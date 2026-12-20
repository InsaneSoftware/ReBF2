#include "x86.h"
#include "intrinsics.h"
void fn_084e08d5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x84e08d5u: {
    c->r[7] = c->r[7];  /* 084e08d5 MOV EDI,EDI */
    c->eip = 0x84e08d5u; recomp_jump(c, 0x84e08d7u); return;
return; }
case 0x84e08d7u: {
    {   /* 084e08d7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e08d7u; recomp_jump(c, 0x84e08d8u); return;
return; }
case 0x84e08d8u: {
    c->r[5] = c->r[4];  /* 084e08d8 MOV EBP,ESP */
    c->eip = 0x84e08d8u; recomp_jump(c, 0x84e08dau); return;
return; }
case 0x84e08dau: {
    {   /* 084e08da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e08dau; recomp_jump(c, 0x84e08dbu); return;
return; }
case 0x84e08dbu: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 084e08db MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x84e08dbu; recomp_jump(c, 0x84e08deu); return;
return; }
case 0x84e08deu: {
    c->r[0] = rd32(c->r[6]);  /* 084e08de MOV EAX,dword ptr [ESI] */
    c->eip = 0x84e08deu; recomp_jump(c, 0x84e08e0u); return;
return; }
case 0x84e08e0u: {
    {   /* 084e08e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e08e0u; recomp_jump(c, 0x84e08e1u); return;
return; }
case 0x84e08e1u: {
    {   /* 084e08e1 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e08e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x84e08e1u; recomp_jump(c, 0x84e08e4u); return;
return; }
case 0x84e08e4u: {
    c->r[0] = rd32(c->r[6]);  /* 084e08e4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x84e08e4u; recomp_jump(c, 0x84e08e6u); return;
return; }
case 0x84e08e6u: {
    {   /* 084e08e6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e08e6u; recomp_jump(c, 0x84e08e8u); return;
return; }
case 0x84e08e8u: {
    {   /* 084e08e8 ADD EAX,0x84 */
        uint32_t a_ = c->r[0], b_ = 0x84u;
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
    c->eip = 0x84e08e8u; recomp_jump(c, 0x84e08edu); return;
return; }
case 0x84e08edu: {
    {   /* 084e08ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e08edu; recomp_jump(c, 0x84e08eeu); return;
return; }
case 0x84e08eeu: {
    {   /* 084e08ee CALL 0x860a1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x84e08f3u);
        recomp_call(c, 0x860a1ecu);
    }
    c->eip = 0x84e08eeu; recomp_jump(c, 0x84e08f3u); return;
return; }
case 0x84e08f3u: {
    recomp_int(c, 3u);  /* 084e08f3 INT3 */
return; }
case 0x84e092du: {
    c->r[7] = c->r[7];  /* 084e092d MOV EDI,EDI */
    c->eip = 0x84e092du; recomp_jump(c, 0x84e092fu); return;
return; }
case 0x84e092fu: {
    {   /* 084e092f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x84e092fu; recomp_jump(c, 0x84e0930u); return;
return; }
case 0x84e0930u: {
    c->r[5] = c->r[4];  /* 084e0930 MOV EBP,ESP */
    c->eip = 0x84e0930u; recomp_jump(c, 0x84e0932u); return;
return; }
case 0x84e0932u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 084e0932 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x84e0932u; recomp_jump(c, 0x84e0935u); return;
return; }
case 0x84e0935u: {
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 084e0935 MOV EAX,dword ptr [EAX + 0x18] */
    c->eip = 0x84e0935u; recomp_jump(c, 0x84e0938u); return;
return; }
case 0x84e0938u: {
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 084e0938 MOV ECX,dword ptr [EAX + 0x1c] */
    c->eip = 0x84e0938u; recomp_jump(c, 0x84e093bu); return;
return; }
case 0x84e093bu: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 084e093b MOV dword ptr [EAX],ECX */
    c->eip = 0x84e093bu; recomp_jump(c, 0x84e093du); return;
return; }
case 0x84e093du: {
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 084e093d MOV ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x84e093du; recomp_jump(c, 0x84e0940u); return;
return; }
case 0x84e0940u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 084e0940 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x84e0940u; recomp_jump(c, 0x84e0943u); return;
return; }
case 0x84e0943u: {
    {   /* 084e0943 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x84e0943u; recomp_jump(c, 0x84e0945u); return;
return; }
case 0x84e0945u: {
    {   /* 084e0945 INC EAX */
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
    c->eip = 0x84e0945u; recomp_jump(c, 0x84e0946u); return;
return; }
case 0x84e0946u: {
    {   /* 084e0946 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x84e0946u; recomp_jump(c, 0x84e0947u); return;
return; }
case 0x84e0947u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 084e0947 RET 0x4 */
return; }
case 0x85bf890u: {
    c->r[0] = rd32(c->r[6]);  /* 085bf890 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bf890u; recomp_jump(c, 0x85bf892u); return;
return; }
case 0x85bf892u: {
    {   /* 085bf892 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf892u; recomp_jump(c, 0x85bf893u); return;
return; }
case 0x85bf893u: {
    {   /* 085bf893 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf893u; recomp_jump(c, 0x85bf895u); return;
return; }
case 0x85bf895u: {
    {   /* 085bf895 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf895u; recomp_jump(c, 0x85bf896u); return;
return; }
case 0x85bf896u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x66u));  /* 085bf896 MOV dword ptr [EAX + 0x14],0x66 */
    c->eip = 0x85bf896u; recomp_jump(c, 0x85bf89du); return;
return; }
default: __builtin_trap(); } }
void fn_085bf89d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bf89du: {
    {   /* 085bf89d CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bf8a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bf89du; recomp_jump(c, 0x85bf8a0u); return;
return; }
case 0x85bf8a0u: {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 085bf8a0 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85bf8a0u; recomp_jump(c, 0x85bf8a6u); return;
return; }
case 0x85bf8a6u: {
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 085bf8a6 MOV ECX,dword ptr [EAX + 0xc] */
    c->eip = 0x85bf8a6u; recomp_jump(c, 0x85bf8a9u); return;
return; }
case 0x85bf8a9u: {
    {   /* 085bf8a9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf8a9u; recomp_jump(c, 0x85bf8abu); return;
return; }
case 0x85bf8abu: {
    {   /* 085bf8ab CMP ECX,EBX */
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
    c->eip = 0x85bf8abu; recomp_jump(c, 0x85bf8adu); return;
return; }
case 0x85bf8adu: {
    if (c->eflags_zf) { c->eip = 0x85bf8adu; recomp_jump(c, 0x85bf8bbu); return; }  /* 085bf8ad JE 0x85bf8bb */
    c->eip = 0x85bf8adu; recomp_jump(c, 0x85bf8afu); return;
return; }
case 0x85bf8afu: {
    c->r[0] = rd32(c->r[6]);  /* 085bf8af MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bf8afu; recomp_jump(c, 0x85bf8b1u); return;
return; }
case 0x85bf8b1u: {
    {   /* 085bf8b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf8b1u; recomp_jump(c, 0x85bf8b2u); return;
return; }
case 0x85bf8b2u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x3du));  /* 085bf8b2 MOV dword ptr [EAX + 0x14],0x3d */
    c->eip = 0x85bf8b2u; recomp_jump(c, 0x85bf8b9u); return;
return; }
case 0x85bf8b9u: {
    {   /* 085bf8b9 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bf8bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bf8b9u; recomp_jump(c, 0x85bf8bbu); return;
return; }
case 0x85bf8bbu: {
    c->r[0] = (c->r[6] + 0xf8u);  /* 085bf8bb LEA EAX,dword ptr [ESI + 0xf8] */
    c->eip = 0x85bf8bbu; recomp_jump(c, 0x85bf8c1u); return;
return; }
case 0x85bf8c1u: {
    c->r[1] = 0x10u;  /* 085bf8c1 MOV ECX,0x10 */
    c->eip = 0x85bf8c1u; recomp_jump(c, 0x85bf8c6u); return;
return; }
case 0x85bf8c6u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x5u) & 0xffu);  /* 085bf8c6 MOV DL,0x5 */
    c->eip = 0x85bf8c6u; recomp_jump(c, 0x85bf8c8u); return;
return; }
case 0x85bf8c8u: {
    c->eip = 0x85bf8c8u; recomp_jump(c, 0x85bf8d0u); return;  /* 085bf8c8 JMP 0x85bf8d0 */
return; }
case 0x85bf8d0u: {
    wr8((c->r[0] + 0xfffffff0u), (uint8_t)((uint8_t)c->r[3]));  /* 085bf8d0 MOV byte ptr [EAX + -0x10],BL */
    c->eip = 0x85bf8d0u; recomp_jump(c, 0x85bf8d3u); return;
return; }
case 0x85bf8d3u: {
    wr8(c->r[0], (uint8_t)(0x1u));  /* 085bf8d3 MOV byte ptr [EAX],0x1 */
    c->eip = 0x85bf8d3u; recomp_jump(c, 0x85bf8d6u); return;
return; }
case 0x85bf8d6u: {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[2]));  /* 085bf8d6 MOV byte ptr [EAX + 0x10],DL */
    c->eip = 0x85bf8d6u; recomp_jump(c, 0x85bf8d9u); return;
return; }
case 0x85bf8d9u: {
    {   /* 085bf8d9 INC EAX */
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
    c->eip = 0x85bf8d9u; recomp_jump(c, 0x85bf8dau); return;
return; }
case 0x85bf8dau: {
    {   /* 085bf8da DEC ECX */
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
    c->eip = 0x85bf8dau; recomp_jump(c, 0x85bf8dbu); return;
return; }
case 0x85bf8dbu: {
    if (!c->eflags_zf) { c->eip = 0x85bf8dbu; recomp_jump(c, 0x85bf8d0u); return; }  /* 085bf8db JNE 0x85bf8d0 */
    c->eip = 0x85bf8dbu; recomp_jump(c, 0x85bf8ddu); return;
return; }
case 0x85bf8ddu: {
    c->r[1] = rd32((c->r[6] + 0x1bcu));  /* 085bf8dd MOV ECX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85bf8ddu; recomp_jump(c, 0x85bf8e3u); return;
return; }
case 0x85bf8e3u: {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[3]));  /* 085bf8e3 MOV dword ptr [ESI + 0x118],EBX */
    c->eip = 0x85bf8e3u; recomp_jump(c, 0x85bf8e9u); return;
return; }
case 0x85bf8e9u: {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 085bf8e9 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x85bf8e9u; recomp_jump(c, 0x85bf8ecu); return;
return; }
case 0x85bf8ecu: {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 085bf8ec MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x85bf8ecu; recomp_jump(c, 0x85bf8f2u); return;
return; }
case 0x85bf8f2u: {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 085bf8f2 MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x85bf8f2u; recomp_jump(c, 0x85bf8f8u); return;
return; }
case 0x85bf8f8u: {
    wr8((c->r[6] + 0x122u), (uint8_t)((uint8_t)c->r[3]));  /* 085bf8f8 MOV byte ptr [ESI + 0x122],BL */
    c->eip = 0x85bf8f8u; recomp_jump(c, 0x85bf8feu); return;
return; }
case 0x85bf8feu: {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[3]));  /* 085bf8fe MOV dword ptr [ESI + 0x128],EBX */
    c->eip = 0x85bf8feu; recomp_jump(c, 0x85bf904u); return;
return; }
case 0x85bf904u: {
    wr8((c->r[6] + 0x12cu), (uint8_t)((uint8_t)c->r[3]));  /* 085bf904 MOV byte ptr [ESI + 0x12c],BL */
    c->eip = 0x85bf904u; recomp_jump(c, 0x85bf90au); return;
return; }
case 0x85bf90au: {
    wr8((c->r[6] + 0x120u), (uint8_t)(0x1u));  /* 085bf90a MOV byte ptr [ESI + 0x120],0x1 */
    c->eip = 0x85bf90au; recomp_jump(c, 0x85bf911u); return;
return; }
case 0x85bf911u: {
    wr8((c->r[6] + 0x121u), (uint8_t)(0x1u));  /* 085bf911 MOV byte ptr [ESI + 0x121],0x1 */
    c->eip = 0x85bf911u; recomp_jump(c, 0x85bf918u); return;
return; }
case 0x85bf918u: {
    wr16((c->r[6] + 0x124u), (uint16_t)(0x1u));  /* 085bf918 MOV word ptr [ESI + 0x124],0x1 */
    c->eip = 0x85bf918u; recomp_jump(c, 0x85bf921u); return;
return; }
case 0x85bf921u: {
    wr16((c->r[6] + 0x126u), (uint16_t)(0x1u));  /* 085bf921 MOV word ptr [ESI + 0x126],0x1 */
    c->eip = 0x85bf921u; recomp_jump(c, 0x85bf92au); return;
return; }
default: __builtin_trap(); } }
void fn_085bf92a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bf92au: {
    wr32((c->r[1] + 0xcu), (uint32_t)(0x1u));  /* 085bf92a MOV dword ptr [ECX + 0xc],0x1 */
    c->eip = 0x85bf92au; recomp_jump(c, 0x85bf931u); return;
return; }
case 0x85bf931u: {
    c->r[0] = 0x1u;  /* 085bf931 MOV EAX,0x1 */
    c->eip = 0x85bf931u; recomp_jump(c, 0x85bf936u); return;
return; }
case 0x85bf936u: {
    {   /* 085bf936 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85bf936u; recomp_jump(c, 0x85bf937u); return;
return; }
case 0x85bf937u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085bf937 RET */
return; }
case 0x85bf940u: {
    c->r[7] = c->r[7];  /* 085bf940 MOV EDI,EDI */
    c->eip = 0x85bf940u; recomp_jump(c, 0x85bf942u); return;
return; }
case 0x85bf942u: {
    {   /* 085bf942 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf942u; recomp_jump(c, 0x85bf943u); return;
return; }
case 0x85bf943u: {
    c->r[5] = c->r[4];  /* 085bf943 MOV EBP,ESP */
    c->eip = 0x85bf943u; recomp_jump(c, 0x85bf945u); return;
return; }
case 0x85bf945u: {
    {   /* 085bf945 SUB ESP,0xc */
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
    c->eip = 0x85bf945u; recomp_jump(c, 0x85bf948u); return;
return; }
case 0x85bf948u: {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 085bf948 MOV EAX,dword ptr [ESI + 0x18] */
    c->eip = 0x85bf948u; recomp_jump(c, 0x85bf94bu); return;
return; }
case 0x85bf94bu: {
    {   /* 085bf94b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf94bu; recomp_jump(c, 0x85bf94cu); return;
return; }
case 0x85bf94cu: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bf94c MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bf94cu; recomp_jump(c, 0x85bf94fu); return;
return; }
case 0x85bf94fu: {
    {   /* 085bf94f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf94fu; recomp_jump(c, 0x85bf951u); return;
return; }
case 0x85bf951u: {
    {   /* 085bf951 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf951u; recomp_jump(c, 0x85bf952u); return;
return; }
case 0x85bf952u: {
    c->r[7] = rd32(c->r[0]);  /* 085bf952 MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bf952u; recomp_jump(c, 0x85bf954u); return;
return; }
case 0x85bf954u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bf954 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bf954u; recomp_jump(c, 0x85bf957u); return;
return; }
case 0x85bf957u: {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[1]));  /* 085bf957 MOV dword ptr [ESI + 0xe0],ECX */
    c->eip = 0x85bf957u; recomp_jump(c, 0x85bf95du); return;
return; }
case 0x85bf95du: {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[2]));  /* 085bf95d MOV dword ptr [ESI + 0xe4],EDX */
    c->eip = 0x85bf95du; recomp_jump(c, 0x85bf963u); return;
return; }
case 0x85bf963u: {
    if (!c->eflags_zf) { c->eip = 0x85bf963u; recomp_jump(c, 0x85bf979u); return; }  /* 085bf963 JNE 0x85bf979 */
    c->eip = 0x85bf963u; recomp_jump(c, 0x85bf965u); return;
return; }
case 0x85bf965u: {
    {   /* 085bf965 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf965u; recomp_jump(c, 0x85bf966u); return;
return; }
case 0x85bf966u: {
    {   /* 085bf966 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bf969u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bf966u; recomp_jump(c, 0x85bf969u); return;
return; }
case 0x85bf969u: {
    {   /* 085bf969 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf969u; recomp_jump(c, 0x85bf96bu); return;
return; }
case 0x85bf96bu: {
    if (c->eflags_zf) { c->eip = 0x85bf96bu; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bf96b JE 0x85bfc0e */
    c->eip = 0x85bf96bu; recomp_jump(c, 0x85bf971u); return;
return; }
case 0x85bf971u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bf971 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bf971u; recomp_jump(c, 0x85bf974u); return;
return; }
case 0x85bf974u: {
    c->r[7] = rd32(c->r[0]);  /* 085bf974 MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bf974u; recomp_jump(c, 0x85bf976u); return;
return; }
case 0x85bf976u: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bf976 MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bf976u; recomp_jump(c, 0x85bf979u); return;
return; }
case 0x85bf979u: {
    {   /* 085bf979 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf979u; recomp_jump(c, 0x85bf97bu); return;
return; }
case 0x85bf97bu: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085bf97b MOV CH,byte ptr [EDI] */
    c->eip = 0x85bf97bu; recomp_jump(c, 0x85bf97du); return;
return; }
case 0x85bf97du: {
    {   /* 085bf97d DEC EBX */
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
    c->eip = 0x85bf97du; recomp_jump(c, 0x85bf97eu); return;
return; }
case 0x85bf97eu: {
    {   /* 085bf97e INC EDI */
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
    c->eip = 0x85bf97eu; recomp_jump(c, 0x85bf97fu); return;
return; }
case 0x85bf97fu: {
    {   /* 085bf97f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf97fu; recomp_jump(c, 0x85bf981u); return;
return; }
case 0x85bf981u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 085bf981 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x85bf981u; recomp_jump(c, 0x85bf984u); return;
return; }
case 0x85bf984u: {
    if (!c->eflags_zf) { c->eip = 0x85bf984u; recomp_jump(c, 0x85bf99au); return; }  /* 085bf984 JNE 0x85bf99a */
    c->eip = 0x85bf984u; recomp_jump(c, 0x85bf986u); return;
return; }
default: __builtin_trap(); } }
void fn_085bf986(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bf986u: {
    {   /* 085bf986 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf986u; recomp_jump(c, 0x85bf987u); return;
return; }
case 0x85bf987u: {
    {   /* 085bf987 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bf98au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bf987u; recomp_jump(c, 0x85bf98au); return;
return; }
case 0x85bf98au: {
    {   /* 085bf98a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf98au; recomp_jump(c, 0x85bf98cu); return;
return; }
case 0x85bf98cu: {
    if (c->eflags_zf) { c->eip = 0x85bf98cu; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bf98c JE 0x85bfc0e */
    c->eip = 0x85bf98cu; recomp_jump(c, 0x85bf992u); return;
return; }
case 0x85bf992u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bf992 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bf992u; recomp_jump(c, 0x85bf995u); return;
return; }
case 0x85bf995u: {
    c->r[7] = rd32(c->r[0]);  /* 085bf995 MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bf995u; recomp_jump(c, 0x85bf997u); return;
return; }
case 0x85bf997u: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bf997 MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bf997u; recomp_jump(c, 0x85bf99au); return;
return; }
case 0x85bf99au: {
    c->r[2] = (uint32_t)(rd8(c->r[7]));  /* 085bf99a MOVZX EDX,byte ptr [EDI] */
    c->eip = 0x85bf99au; recomp_jump(c, 0x85bf99du); return;
return; }
case 0x85bf99du: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 085bf99d MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bf99du; recomp_jump(c, 0x85bf9a0u); return;
return; }
case 0x85bf9a0u: {
    {   /* 085bf9a0 ADD ECX,EDX */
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
    c->eip = 0x85bf9a0u; recomp_jump(c, 0x85bf9a2u); return;
return; }
case 0x85bf9a2u: {
    {   /* 085bf9a2 DEC EBX */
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
    c->eip = 0x85bf9a2u; recomp_jump(c, 0x85bf9a3u); return;
return; }
case 0x85bf9a3u: {
    {   /* 085bf9a3 INC EDI */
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
    c->eip = 0x85bf9a3u; recomp_jump(c, 0x85bf9a4u); return;
return; }
case 0x85bf9a4u: {
    {   /* 085bf9a4 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf9a4u; recomp_jump(c, 0x85bf9a6u); return;
return; }
case 0x85bf9a6u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 085bf9a6 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x85bf9a6u; recomp_jump(c, 0x85bf9a9u); return;
return; }
case 0x85bf9a9u: {
    if (!c->eflags_zf) { c->eip = 0x85bf9a9u; recomp_jump(c, 0x85bf9bfu); return; }  /* 085bf9a9 JNE 0x85bf9bf */
    c->eip = 0x85bf9a9u; recomp_jump(c, 0x85bf9abu); return;
return; }
case 0x85bf9abu: {
    {   /* 085bf9ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf9abu; recomp_jump(c, 0x85bf9acu); return;
return; }
case 0x85bf9acu: {
    {   /* 085bf9ac CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bf9afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bf9acu; recomp_jump(c, 0x85bf9afu); return;
return; }
case 0x85bf9afu: {
    {   /* 085bf9af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf9afu; recomp_jump(c, 0x85bf9b1u); return;
return; }
case 0x85bf9b1u: {
    if (c->eflags_zf) { c->eip = 0x85bf9b1u; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bf9b1 JE 0x85bfc0e */
    c->eip = 0x85bf9b1u; recomp_jump(c, 0x85bf9b7u); return;
return; }
case 0x85bf9b7u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bf9b7 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bf9b7u; recomp_jump(c, 0x85bf9bau); return;
return; }
case 0x85bf9bau: {
    c->r[7] = rd32(c->r[0]);  /* 085bf9ba MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bf9bau; recomp_jump(c, 0x85bf9bcu); return;
return; }
case 0x85bf9bcu: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bf9bc MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bf9bcu; recomp_jump(c, 0x85bf9bfu); return;
return; }
case 0x85bf9bfu: {
    c->r[1] = (uint32_t)(rd8(c->r[7]));  /* 085bf9bf MOVZX ECX,byte ptr [EDI] */
    c->eip = 0x85bf9bfu; recomp_jump(c, 0x85bf9c2u); return;
return; }
case 0x85bf9c2u: {
    {   /* 085bf9c2 DEC EBX */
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
    c->eip = 0x85bf9c2u; recomp_jump(c, 0x85bf9c3u); return;
return; }
case 0x85bf9c3u: {
    {   /* 085bf9c3 INC EDI */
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
    c->eip = 0x85bf9c3u; recomp_jump(c, 0x85bf9c4u); return;
return; }
case 0x85bf9c4u: {
    {   /* 085bf9c4 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf9c4u; recomp_jump(c, 0x85bf9c6u); return;
return; }
case 0x85bf9c6u: {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[1]));  /* 085bf9c6 MOV dword ptr [ESI + 0xd8],ECX */
    c->eip = 0x85bf9c6u; recomp_jump(c, 0x85bf9ccu); return;
return; }
case 0x85bf9ccu: {
    if (!c->eflags_zf) { c->eip = 0x85bf9ccu; recomp_jump(c, 0x85bf9e2u); return; }  /* 085bf9cc JNE 0x85bf9e2 */
    c->eip = 0x85bf9ccu; recomp_jump(c, 0x85bf9ceu); return;
return; }
case 0x85bf9ceu: {
    {   /* 085bf9ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf9ceu; recomp_jump(c, 0x85bf9cfu); return;
return; }
case 0x85bf9cfu: {
    {   /* 085bf9cf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bf9d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bf9cfu; recomp_jump(c, 0x85bf9d2u); return;
return; }
case 0x85bf9d2u: {
    {   /* 085bf9d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf9d2u; recomp_jump(c, 0x85bf9d4u); return;
return; }
case 0x85bf9d4u: {
    if (c->eflags_zf) { c->eip = 0x85bf9d4u; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bf9d4 JE 0x85bfc0e */
    c->eip = 0x85bf9d4u; recomp_jump(c, 0x85bf9dau); return;
return; }
default: __builtin_trap(); } }
void fn_085bf9da(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bf9dau: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bf9da MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bf9dau; recomp_jump(c, 0x85bf9ddu); return;
return; }
case 0x85bf9ddu: {
    c->r[7] = rd32(c->r[0]);  /* 085bf9dd MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bf9ddu; recomp_jump(c, 0x85bf9dfu); return;
return; }
case 0x85bf9dfu: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bf9df MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bf9dfu; recomp_jump(c, 0x85bf9e2u); return;
return; }
case 0x85bf9e2u: {
    {   /* 085bf9e2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf9e2u; recomp_jump(c, 0x85bf9e4u); return;
return; }
case 0x85bf9e4u: {
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085bf9e4 MOV DH,byte ptr [EDI] */
    c->eip = 0x85bf9e4u; recomp_jump(c, 0x85bf9e6u); return;
return; }
case 0x85bf9e6u: {
    {   /* 085bf9e6 DEC EBX */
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
    c->eip = 0x85bf9e6u; recomp_jump(c, 0x85bf9e7u); return;
return; }
case 0x85bf9e7u: {
    {   /* 085bf9e7 INC EDI */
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
    c->eip = 0x85bf9e7u; recomp_jump(c, 0x85bf9e8u); return;
return; }
case 0x85bf9e8u: {
    {   /* 085bf9e8 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf9e8u; recomp_jump(c, 0x85bf9eau); return;
return; }
case 0x85bf9eau: {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[2]));  /* 085bf9ea MOV dword ptr [ESI + 0x20],EDX */
    c->eip = 0x85bf9eau; recomp_jump(c, 0x85bf9edu); return;
return; }
case 0x85bf9edu: {
    if (!c->eflags_zf) { c->eip = 0x85bf9edu; recomp_jump(c, 0x85bfa03u); return; }  /* 085bf9ed JNE 0x85bfa03 */
    c->eip = 0x85bf9edu; recomp_jump(c, 0x85bf9efu); return;
return; }
case 0x85bf9efu: {
    {   /* 085bf9ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bf9efu; recomp_jump(c, 0x85bf9f0u); return;
return; }
case 0x85bf9f0u: {
    {   /* 085bf9f0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bf9f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bf9f0u; recomp_jump(c, 0x85bf9f3u); return;
return; }
case 0x85bf9f3u: {
    {   /* 085bf9f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bf9f3u; recomp_jump(c, 0x85bf9f5u); return;
return; }
case 0x85bf9f5u: {
    if (c->eflags_zf) { c->eip = 0x85bf9f5u; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bf9f5 JE 0x85bfc0e */
    c->eip = 0x85bf9f5u; recomp_jump(c, 0x85bf9fbu); return;
return; }
case 0x85bf9fbu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bf9fb MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bf9fbu; recomp_jump(c, 0x85bf9feu); return;
return; }
case 0x85bf9feu: {
    c->r[7] = rd32(c->r[0]);  /* 085bf9fe MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bf9feu; recomp_jump(c, 0x85bfa00u); return;
return; }
case 0x85bfa00u: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bfa00 MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bfa00u; recomp_jump(c, 0x85bfa03u); return;
return; }
case 0x85bfa03u: {
    c->r[1] = (uint32_t)(rd8(c->r[7]));  /* 085bfa03 MOVZX ECX,byte ptr [EDI] */
    c->eip = 0x85bfa03u; recomp_jump(c, 0x85bfa06u); return;
return; }
case 0x85bfa06u: {
    c->r[2] = rd32((c->r[6] + 0x20u));  /* 085bfa06 MOV EDX,dword ptr [ESI + 0x20] */
    c->eip = 0x85bfa06u; recomp_jump(c, 0x85bfa09u); return;
return; }
case 0x85bfa09u: {
    {   /* 085bfa09 ADD EDX,ECX */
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
    c->eip = 0x85bfa09u; recomp_jump(c, 0x85bfa0bu); return;
return; }
case 0x85bfa0bu: {
    {   /* 085bfa0b DEC EBX */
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
    c->eip = 0x85bfa0bu; recomp_jump(c, 0x85bfa0cu); return;
return; }
case 0x85bfa0cu: {
    {   /* 085bfa0c INC EDI */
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
    c->eip = 0x85bfa0cu; recomp_jump(c, 0x85bfa0du); return;
return; }
case 0x85bfa0du: {
    {   /* 085bfa0d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfa0du; recomp_jump(c, 0x85bfa0fu); return;
return; }
case 0x85bfa0fu: {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[2]));  /* 085bfa0f MOV dword ptr [ESI + 0x20],EDX */
    c->eip = 0x85bfa0fu; recomp_jump(c, 0x85bfa12u); return;
return; }
case 0x85bfa12u: {
    if (!c->eflags_zf) { c->eip = 0x85bfa12u; recomp_jump(c, 0x85bfa28u); return; }  /* 085bfa12 JNE 0x85bfa28 */
    c->eip = 0x85bfa12u; recomp_jump(c, 0x85bfa14u); return;
return; }
case 0x85bfa14u: {
    {   /* 085bfa14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfa14u; recomp_jump(c, 0x85bfa15u); return;
return; }
case 0x85bfa15u: {
    {   /* 085bfa15 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfa18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfa15u; recomp_jump(c, 0x85bfa18u); return;
return; }
case 0x85bfa18u: {
    {   /* 085bfa18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfa18u; recomp_jump(c, 0x85bfa1au); return;
return; }
case 0x85bfa1au: {
    if (c->eflags_zf) { c->eip = 0x85bfa1au; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bfa1a JE 0x85bfc0e */
    c->eip = 0x85bfa1au; recomp_jump(c, 0x85bfa20u); return;
return; }
case 0x85bfa20u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfa20 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfa20u; recomp_jump(c, 0x85bfa23u); return;
return; }
case 0x85bfa23u: {
    c->r[7] = rd32(c->r[0]);  /* 085bfa23 MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bfa23u; recomp_jump(c, 0x85bfa25u); return;
return; }
case 0x85bfa25u: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bfa25 MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bfa25u; recomp_jump(c, 0x85bfa28u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfa28(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfa28u: {
    {   /* 085bfa28 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfa28u; recomp_jump(c, 0x85bfa2au); return;
return; }
case 0x85bfa2au: {
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085bfa2a MOV DH,byte ptr [EDI] */
    c->eip = 0x85bfa2au; recomp_jump(c, 0x85bfa2cu); return;
return; }
case 0x85bfa2cu: {
    {   /* 085bfa2c DEC EBX */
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
    c->eip = 0x85bfa2cu; recomp_jump(c, 0x85bfa2du); return;
return; }
case 0x85bfa2du: {
    {   /* 085bfa2d INC EDI */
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
    c->eip = 0x85bfa2du; recomp_jump(c, 0x85bfa2eu); return;
return; }
case 0x85bfa2eu: {
    {   /* 085bfa2e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfa2eu; recomp_jump(c, 0x85bfa30u); return;
return; }
case 0x85bfa30u: {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[2]));  /* 085bfa30 MOV dword ptr [ESI + 0x1c],EDX */
    c->eip = 0x85bfa30u; recomp_jump(c, 0x85bfa33u); return;
return; }
case 0x85bfa33u: {
    if (!c->eflags_zf) { c->eip = 0x85bfa33u; recomp_jump(c, 0x85bfa49u); return; }  /* 085bfa33 JNE 0x85bfa49 */
    c->eip = 0x85bfa33u; recomp_jump(c, 0x85bfa35u); return;
return; }
case 0x85bfa35u: {
    {   /* 085bfa35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfa35u; recomp_jump(c, 0x85bfa36u); return;
return; }
case 0x85bfa36u: {
    {   /* 085bfa36 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfa39u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfa36u; recomp_jump(c, 0x85bfa39u); return;
return; }
case 0x85bfa39u: {
    {   /* 085bfa39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfa39u; recomp_jump(c, 0x85bfa3bu); return;
return; }
case 0x85bfa3bu: {
    if (c->eflags_zf) { c->eip = 0x85bfa3bu; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bfa3b JE 0x85bfc0e */
    c->eip = 0x85bfa3bu; recomp_jump(c, 0x85bfa41u); return;
return; }
case 0x85bfa41u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfa41 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfa41u; recomp_jump(c, 0x85bfa44u); return;
return; }
case 0x85bfa44u: {
    c->r[7] = rd32(c->r[0]);  /* 085bfa44 MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bfa44u; recomp_jump(c, 0x85bfa46u); return;
return; }
case 0x85bfa46u: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bfa46 MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bfa46u; recomp_jump(c, 0x85bfa49u); return;
return; }
case 0x85bfa49u: {
    c->r[1] = (uint32_t)(rd8(c->r[7]));  /* 085bfa49 MOVZX ECX,byte ptr [EDI] */
    c->eip = 0x85bfa49u; recomp_jump(c, 0x85bfa4cu); return;
return; }
case 0x85bfa4cu: {
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 085bfa4c MOV EDX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85bfa4cu; recomp_jump(c, 0x85bfa4fu); return;
return; }
case 0x85bfa4fu: {
    {   /* 085bfa4f ADD EDX,ECX */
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
    c->eip = 0x85bfa4fu; recomp_jump(c, 0x85bfa51u); return;
return; }
case 0x85bfa51u: {
    {   /* 085bfa51 DEC EBX */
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
    c->eip = 0x85bfa51u; recomp_jump(c, 0x85bfa52u); return;
return; }
case 0x85bfa52u: {
    {   /* 085bfa52 INC EDI */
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
    c->eip = 0x85bfa52u; recomp_jump(c, 0x85bfa53u); return;
return; }
case 0x85bfa53u: {
    {   /* 085bfa53 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfa53u; recomp_jump(c, 0x85bfa55u); return;
return; }
case 0x85bfa55u: {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[2]));  /* 085bfa55 MOV dword ptr [ESI + 0x1c],EDX */
    c->eip = 0x85bfa55u; recomp_jump(c, 0x85bfa58u); return;
return; }
case 0x85bfa58u: {
    if (!c->eflags_zf) { c->eip = 0x85bfa58u; recomp_jump(c, 0x85bfa6eu); return; }  /* 085bfa58 JNE 0x85bfa6e */
    c->eip = 0x85bfa58u; recomp_jump(c, 0x85bfa5au); return;
return; }
case 0x85bfa5au: {
    {   /* 085bfa5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfa5au; recomp_jump(c, 0x85bfa5bu); return;
return; }
case 0x85bfa5bu: {
    {   /* 085bfa5b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfa5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfa5bu; recomp_jump(c, 0x85bfa5eu); return;
return; }
case 0x85bfa5eu: {
    {   /* 085bfa5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfa5eu; recomp_jump(c, 0x85bfa60u); return;
return; }
case 0x85bfa60u: {
    if (c->eflags_zf) { c->eip = 0x85bfa60u; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bfa60 JE 0x85bfc0e */
    c->eip = 0x85bfa60u; recomp_jump(c, 0x85bfa66u); return;
return; }
case 0x85bfa66u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfa66 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfa66u; recomp_jump(c, 0x85bfa69u); return;
return; }
case 0x85bfa69u: {
    c->r[7] = rd32(c->r[0]);  /* 085bfa69 MOV EDI,dword ptr [EAX] */
    c->eip = 0x85bfa69u; recomp_jump(c, 0x85bfa6bu); return;
return; }
case 0x85bfa6bu: {
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 085bfa6b MOV EBX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bfa6bu; recomp_jump(c, 0x85bfa6eu); return;
return; }
case 0x85bfa6eu: {
    c->r[2] = (uint32_t)(rd8(c->r[7]));  /* 085bfa6e MOVZX EDX,byte ptr [EDI] */
    c->eip = 0x85bfa6eu; recomp_jump(c, 0x85bfa71u); return;
return; }
case 0x85bfa71u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfa71 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfa71u; recomp_jump(c, 0x85bfa73u); return;
return; }
case 0x85bfa73u: {
    c->r[1] = rd32((c->r[6] + 0x1a4u));  /* 085bfa73 MOV ECX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x85bfa73u; recomp_jump(c, 0x85bfa79u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfa79(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfa79u: {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[2]));  /* 085bfa79 MOV dword ptr [ESI + 0x24],EDX */
    c->eip = 0x85bfa79u; recomp_jump(c, 0x85bfa7cu); return;
return; }
case 0x85bfa7cu: {
    {   /* 085bfa7c SUB dword ptr [EBP + -0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    c->eip = 0x85bfa7cu; recomp_jump(c, 0x85bfa80u); return;
return; }
case 0x85bfa80u: {
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 085bfa80 MOV EDX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85bfa80u; recomp_jump(c, 0x85bfa83u); return;
return; }
case 0x85bfa83u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085bfa83 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85bfa83u; recomp_jump(c, 0x85bfa86u); return;
return; }
case 0x85bfa86u: {
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 085bfa86 MOV ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x85bfa86u; recomp_jump(c, 0x85bfa89u); return;
return; }
case 0x85bfa89u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 085bfa89 MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x85bfa89u; recomp_jump(c, 0x85bfa8cu); return;
return; }
case 0x85bfa8cu: {
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 085bfa8c MOV EDX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfa8cu; recomp_jump(c, 0x85bfa8fu); return;
return; }
case 0x85bfa8fu: {
    {   /* 085bfa8f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfa8fu; recomp_jump(c, 0x85bfa91u); return;
return; }
case 0x85bfa91u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 085bfa91 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x85bfa91u; recomp_jump(c, 0x85bfa94u); return;
return; }
case 0x85bfa94u: {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[2]));  /* 085bfa94 MOV dword ptr [EAX + 0x24],EDX */
    c->eip = 0x85bfa94u; recomp_jump(c, 0x85bfa97u); return;
return; }
case 0x85bfa97u: {
    {   /* 085bfa97 DEC EBX */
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
    c->eip = 0x85bfa97u; recomp_jump(c, 0x85bfa98u); return;
return; }
case 0x85bfa98u: {
    {   /* 085bfa98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfa98u; recomp_jump(c, 0x85bfa99u); return;
return; }
case 0x85bfa99u: {
    {   /* 085bfa99 INC EDI */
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
    c->eip = 0x85bfa99u; recomp_jump(c, 0x85bfa9au); return;
return; }
case 0x85bfa9au: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x64u));  /* 085bfa9a MOV dword ptr [EAX + 0x14],0x64 */
    c->eip = 0x85bfa9au; recomp_jump(c, 0x85bfaa1u); return;
return; }
case 0x85bfaa1u: {
    {   /* 085bfaa1 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfaa4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfaa1u; recomp_jump(c, 0x85bfaa4u); return;
return; }
case 0x85bfaa4u: {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 085bfaa4 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85bfaa4u; recomp_jump(c, 0x85bfaaau); return;
return; }
case 0x85bfaaau: {
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 085bfaaa MOV ECX,dword ptr [EAX + 0x10] */
    c->eip = 0x85bfaaau; recomp_jump(c, 0x85bfaadu); return;
return; }
case 0x85bfaadu: {
    {   /* 085bfaad TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfaadu; recomp_jump(c, 0x85bfaafu); return;
return; }
case 0x85bfaafu: {
    if (c->eflags_zf) { c->eip = 0x85bfaafu; recomp_jump(c, 0x85bfabdu); return; }  /* 085bfaaf JE 0x85bfabd */
    c->eip = 0x85bfaafu; recomp_jump(c, 0x85bfab1u); return;
return; }
case 0x85bfab1u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfab1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfab1u; recomp_jump(c, 0x85bfab3u); return;
return; }
case 0x85bfab3u: {
    {   /* 085bfab3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfab3u; recomp_jump(c, 0x85bfab4u); return;
return; }
case 0x85bfab4u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x3au));  /* 085bfab4 MOV dword ptr [EAX + 0x14],0x3a */
    c->eip = 0x85bfab4u; recomp_jump(c, 0x85bfabbu); return;
return; }
case 0x85bfabbu: {
    {   /* 085bfabb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bfabdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfabbu; recomp_jump(c, 0x85bfabdu); return;
return; }
case 0x85bfabdu: {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 085bfabd MOV EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x85bfabdu; recomp_jump(c, 0x85bfac0u); return;
return; }
case 0x85bfac0u: {
    {   /* 085bfac0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfac0u; recomp_jump(c, 0x85bfac2u); return;
return; }
case 0x85bfac2u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85bfac2u; recomp_jump(c, 0x85bfad2u); return; }  /* 085bfac2 JBE 0x85bfad2 */
    c->eip = 0x85bfac2u; recomp_jump(c, 0x85bfac4u); return;
return; }
case 0x85bfac4u: {
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 085bfac4 MOV EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85bfac4u; recomp_jump(c, 0x85bfac7u); return;
return; }
case 0x85bfac7u: {
    {   /* 085bfac7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfac7u; recomp_jump(c, 0x85bfac9u); return;
return; }
case 0x85bfac9u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85bfac9u; recomp_jump(c, 0x85bfad2u); return; }  /* 085bfac9 JBE 0x85bfad2 */
    c->eip = 0x85bfac9u; recomp_jump(c, 0x85bfacbu); return;
return; }
case 0x85bfacbu: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085bfacb MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfacbu; recomp_jump(c, 0x85bfaceu); return;
return; }
case 0x85bfaceu: {
    {   /* 085bface TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfaceu; recomp_jump(c, 0x85bfad0u); return;
return; }
case 0x85bfad0u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85bfad0u; recomp_jump(c, 0x85bfadeu); return; }  /* 085bfad0 JG 0x85bfade */
    c->eip = 0x85bfad0u; recomp_jump(c, 0x85bfad2u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfad2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfad2u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfad2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfad2u; recomp_jump(c, 0x85bfad4u); return;
return; }
case 0x85bfad4u: {
    {   /* 085bfad4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfad4u; recomp_jump(c, 0x85bfad5u); return;
return; }
case 0x85bfad5u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x20u));  /* 085bfad5 MOV dword ptr [EAX + 0x14],0x20 */
    c->eip = 0x85bfad5u; recomp_jump(c, 0x85bfadcu); return;
return; }
case 0x85bfadcu: {
    {   /* 085bfadc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bfadeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfadcu; recomp_jump(c, 0x85bfadeu); return;
return; }
case 0x85bfadeu: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085bfade MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfadeu; recomp_jump(c, 0x85bfae1u); return;
return; }
case 0x85bfae1u: {
    c->r[1] = (c->r[0] + c->r[0] * 2u);  /* 085bfae1 LEA ECX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x85bfae1u; recomp_jump(c, 0x85bfae4u); return;
return; }
case 0x85bfae4u: {
    {   /* 085bfae4 CMP dword ptr [EBP + -0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x85bfae4u; recomp_jump(c, 0x85bfae7u); return;
return; }
case 0x85bfae7u: {
    if (c->eflags_zf) { c->eip = 0x85bfae7u; recomp_jump(c, 0x85bfaf5u); return; }  /* 085bfae7 JE 0x85bfaf5 */
    c->eip = 0x85bfae7u; recomp_jump(c, 0x85bfae9u); return;
return; }
case 0x85bfae9u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfae9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfae9u; recomp_jump(c, 0x85bfaebu); return;
return; }
case 0x85bfaebu: {
    {   /* 085bfaeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfaebu; recomp_jump(c, 0x85bfaecu); return;
return; }
case 0x85bfaecu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xbu));  /* 085bfaec MOV dword ptr [EAX + 0x14],0xb */
    c->eip = 0x85bfaecu; recomp_jump(c, 0x85bfaf3u); return;
return; }
case 0x85bfaf3u: {
    {   /* 085bfaf3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bfaf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfaf3u; recomp_jump(c, 0x85bfaf5u); return;
return; }
case 0x85bfaf5u: {
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 085bfaf5 MOV EAX,dword ptr [ESI + 0xdc] */
    c->eip = 0x85bfaf5u; recomp_jump(c, 0x85bfafbu); return;
return; }
case 0x85bfafbu: {
    {   /* 085bfafb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfafbu; recomp_jump(c, 0x85bfafdu); return;
return; }
case 0x85bfafdu: {
    if (!c->eflags_zf) { c->eip = 0x85bfafdu; recomp_jump(c, 0x85bfb14u); return; }  /* 085bfafd JNE 0x85bfb14 */
    c->eip = 0x85bfafdu; recomp_jump(c, 0x85bfaffu); return;
return; }
case 0x85bfaffu: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085bfaff MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfaffu; recomp_jump(c, 0x85bfb02u); return;
return; }
case 0x85bfb02u: {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 085bfb02 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x85bfb02u; recomp_jump(c, 0x85bfb05u); return;
return; }
case 0x85bfb05u: {
    c->r[0] = imul2_32_f(c, c->r[0], 0x54u);  /* 085bfb05 IMUL EAX,EAX,0x54 */
    c->eip = 0x85bfb05u; recomp_jump(c, 0x85bfb08u); return;
return; }
case 0x85bfb08u: {
    {   /* 085bfb08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfb08u; recomp_jump(c, 0x85bfb09u); return;
return; }
case 0x85bfb09u: {
    {   /* 085bfb09 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfb09u; recomp_jump(c, 0x85bfb0bu); return;
return; }
case 0x85bfb0bu: {
    {   /* 085bfb0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfb0bu; recomp_jump(c, 0x85bfb0cu); return;
return; }
case 0x85bfb0cu: {
    {   /* 085bfb0c CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bfb0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfb0cu; recomp_jump(c, 0x85bfb0eu); return;
return; }
case 0x85bfb0eu: {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 085bfb0e MOV dword ptr [ESI + 0xdc],EAX */
    c->eip = 0x85bfb0eu; recomp_jump(c, 0x85bfb14u); return;
return; }
case 0x85bfb14u: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085bfb14 MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfb14u; recomp_jump(c, 0x85bfb17u); return;
return; }
case 0x85bfb17u: {
    {   /* 085bfb17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfb17u; recomp_jump(c, 0x85bfb19u); return;
return; }
case 0x85bfb19u: {
    c->r[1] = rd32((c->r[6] + 0xdcu));  /* 085bfb19 MOV ECX,dword ptr [ESI + 0xdc] */
    c->eip = 0x85bfb19u; recomp_jump(c, 0x85bfb1fu); return;
return; }
case 0x85bfb1fu: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 085bfb1f MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x85bfb1fu; recomp_jump(c, 0x85bfb26u); return;
return; }
case 0x85bfb26u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 085bfb26 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x85bfb26u; recomp_jump(c, 0x85bfb29u); return;
return; }
case 0x85bfb29u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85bfb29u; recomp_jump(c, 0x85bfb50u); return; }  /* 085bfb29 JG 0x85bfb50 */
    c->eip = 0x85bfb29u; recomp_jump(c, 0x85bfb2bu); return;
return; }
case 0x85bfb2bu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfb2b MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfb2bu; recomp_jump(c, 0x85bfb2eu); return;
return; }
case 0x85bfb2eu: {
    c->r[2] = rd32((c->r[6] + 0x1bcu));  /* 085bfb2e MOV EDX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85bfb2eu; recomp_jump(c, 0x85bfb34u); return;
return; }
case 0x85bfb34u: {
    wr32((c->r[2] + 0x10u), (uint32_t)(0x1u));  /* 085bfb34 MOV dword ptr [EDX + 0x10],0x1 */
    c->eip = 0x85bfb34u; recomp_jump(c, 0x85bfb3bu); return;
return; }
default: __builtin_trap(); } }
void fn_085bfb3b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfb3bu: {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 085bfb3b MOV dword ptr [EAX],EDI */
    c->eip = 0x85bfb3bu; recomp_jump(c, 0x85bfb3du); return;
return; }
case 0x85bfb3du: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 085bfb3d MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x85bfb3du; recomp_jump(c, 0x85bfb40u); return;
return; }
case 0x85bfb40u: {
    {   /* 085bfb40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85bfb40u; recomp_jump(c, 0x85bfb41u); return;
return; }
case 0x85bfb41u: {
    c->r[0] = 0x1u;  /* 085bfb41 MOV EAX,0x1 */
    c->eip = 0x85bfb41u; recomp_jump(c, 0x85bfb46u); return;
return; }
case 0x85bfb46u: {
    {   /* 085bfb46 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85bfb46u; recomp_jump(c, 0x85bfb47u); return;
return; }
case 0x85bfb47u: {
    c->r[4] = c->r[5];  /* 085bfb47 MOV ESP,EBP */
    c->eip = 0x85bfb47u; recomp_jump(c, 0x85bfb49u); return;
return; }
case 0x85bfb49u: {
    {   /* 085bfb49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85bfb49u; recomp_jump(c, 0x85bfb4au); return;
return; }
case 0x85bfb4au: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085bfb4a RET */
return; }
case 0x85bfb4bu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfb4b MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfb4bu; recomp_jump(c, 0x85bfb4eu); return;
return; }
case 0x85bfb4eu: {
    c->r[7] = c->r[7];  /* 085bfb4e MOV EDI,EDI */
    c->eip = 0x85bfb4eu; recomp_jump(c, 0x85bfb50u); return;
return; }
case 0x85bfb50u: {
    {   /* 085bfb50 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfb50u; recomp_jump(c, 0x85bfb52u); return;
return; }
case 0x85bfb52u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 085bfb52 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x85bfb52u; recomp_jump(c, 0x85bfb55u); return;
return; }
case 0x85bfb55u: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 085bfb55 MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x85bfb55u; recomp_jump(c, 0x85bfb58u); return;
return; }
case 0x85bfb58u: {
    if (!c->eflags_zf) { c->eip = 0x85bfb58u; recomp_jump(c, 0x85bfb71u); return; }  /* 085bfb58 JNE 0x85bfb71 */
    c->eip = 0x85bfb58u; recomp_jump(c, 0x85bfb5au); return;
return; }
case 0x85bfb5au: {
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfb5a MOV EBX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfb5au; recomp_jump(c, 0x85bfb5du); return;
return; }
case 0x85bfb5du: {
    {   /* 085bfb5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfb5du; recomp_jump(c, 0x85bfb5eu); return;
return; }
case 0x85bfb5eu: {
    {   /* 085bfb5e CALL dword ptr [EBX + 0xc] */
        uint32_t t_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfb61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfb5eu; recomp_jump(c, 0x85bfb61u); return;
return; }
case 0x85bfb61u: {
    {   /* 085bfb61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfb61u; recomp_jump(c, 0x85bfb63u); return;
return; }
case 0x85bfb63u: {
    if (c->eflags_zf) { c->eip = 0x85bfb63u; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bfb63 JE 0x85bfc0e */
    c->eip = 0x85bfb63u; recomp_jump(c, 0x85bfb69u); return;
return; }
case 0x85bfb69u: {
    c->r[7] = rd32(c->r[3]);  /* 085bfb69 MOV EDI,dword ptr [EBX] */
    c->eip = 0x85bfb69u; recomp_jump(c, 0x85bfb6bu); return;
return; }
case 0x85bfb6bu: {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 085bfb6b MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x85bfb6bu; recomp_jump(c, 0x85bfb6eu); return;
return; }
case 0x85bfb6eu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfb6e MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfb6eu; recomp_jump(c, 0x85bfb71u); return;
return; }
case 0x85bfb71u: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085bfb71 MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85bfb71u; recomp_jump(c, 0x85bfb74u); return;
return; }
case 0x85bfb74u: {
    {   /* 085bfb74 DEC EBX */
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
    c->eip = 0x85bfb74u; recomp_jump(c, 0x85bfb75u); return;
return; }
case 0x85bfb75u: {
    {   /* 085bfb75 INC EDI */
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
    c->eip = 0x85bfb75u; recomp_jump(c, 0x85bfb76u); return;
return; }
case 0x85bfb76u: {
    {   /* 085bfb76 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfb76u; recomp_jump(c, 0x85bfb78u); return;
return; }
case 0x85bfb78u: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 085bfb78 MOV dword ptr [ECX],EAX */
    c->eip = 0x85bfb78u; recomp_jump(c, 0x85bfb7au); return;
return; }
case 0x85bfb7au: {
    if (!c->eflags_zf) { c->eip = 0x85bfb7au; recomp_jump(c, 0x85bfb93u); return; }  /* 085bfb7a JNE 0x85bfb93 */
    c->eip = 0x85bfb7au; recomp_jump(c, 0x85bfb7cu); return;
return; }
case 0x85bfb7cu: {
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfb7c MOV EBX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfb7cu; recomp_jump(c, 0x85bfb7fu); return;
return; }
case 0x85bfb7fu: {
    {   /* 085bfb7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfb7fu; recomp_jump(c, 0x85bfb80u); return;
return; }
case 0x85bfb80u: {
    {   /* 085bfb80 CALL dword ptr [EBX + 0xc] */
        uint32_t t_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfb83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfb80u; recomp_jump(c, 0x85bfb83u); return;
return; }
case 0x85bfb83u: {
    {   /* 085bfb83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfb83u; recomp_jump(c, 0x85bfb85u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfb85(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfb85u: {
    if (c->eflags_zf) { c->eip = 0x85bfb85u; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bfb85 JE 0x85bfc0e */
    c->eip = 0x85bfb85u; recomp_jump(c, 0x85bfb8bu); return;
return; }
case 0x85bfb8bu: {
    c->r[7] = rd32(c->r[3]);  /* 085bfb8b MOV EDI,dword ptr [EBX] */
    c->eip = 0x85bfb8bu; recomp_jump(c, 0x85bfb8du); return;
return; }
case 0x85bfb8du: {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 085bfb8d MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x85bfb8du; recomp_jump(c, 0x85bfb90u); return;
return; }
case 0x85bfb90u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfb90 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfb90u; recomp_jump(c, 0x85bfb93u); return;
return; }
case 0x85bfb93u: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085bfb93 MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85bfb93u; recomp_jump(c, 0x85bfb96u); return;
return; }
case 0x85bfb96u: {
    c->r[2] = c->r[0];  /* 085bfb96 MOV EDX,EAX */
    c->eip = 0x85bfb96u; recomp_jump(c, 0x85bfb98u); return;
return; }
case 0x85bfb98u: {
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 085bfb98 SAR EDX,0x4 */
    c->eip = 0x85bfb98u; recomp_jump(c, 0x85bfb9bu); return;
return; }
case 0x85bfb9bu: {
    {   /* 085bfb9b DEC EBX */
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
    c->eip = 0x85bfb9bu; recomp_jump(c, 0x85bfb9cu); return;
return; }
case 0x85bfb9cu: {
    {   /* 085bfb9c AND EDX,0xf */
        uint32_t r_ = (c->r[2] & 0xfu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfb9cu; recomp_jump(c, 0x85bfb9fu); return;
return; }
case 0x85bfb9fu: {
    {   /* 085bfb9f AND EAX,0xf */
        uint32_t r_ = (c->r[0] & 0xfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfb9fu; recomp_jump(c, 0x85bfba2u); return;
return; }
case 0x85bfba2u: {
    {   /* 085bfba2 INC EDI */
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
    c->eip = 0x85bfba2u; recomp_jump(c, 0x85bfba3u); return;
return; }
case 0x85bfba3u: {
    {   /* 085bfba3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfba3u; recomp_jump(c, 0x85bfba5u); return;
return; }
case 0x85bfba5u: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 085bfba5 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x85bfba5u; recomp_jump(c, 0x85bfba8u); return;
return; }
case 0x85bfba8u: {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 085bfba8 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x85bfba8u; recomp_jump(c, 0x85bfbabu); return;
return; }
case 0x85bfbabu: {
    if (!c->eflags_zf) { c->eip = 0x85bfbabu; recomp_jump(c, 0x85bfbc0u); return; }  /* 085bfbab JNE 0x85bfbc0 */
    c->eip = 0x85bfbabu; recomp_jump(c, 0x85bfbadu); return;
return; }
case 0x85bfbadu: {
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfbad MOV EBX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfbadu; recomp_jump(c, 0x85bfbb0u); return;
return; }
case 0x85bfbb0u: {
    {   /* 085bfbb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfbb0u; recomp_jump(c, 0x85bfbb1u); return;
return; }
case 0x85bfbb1u: {
    {   /* 085bfbb1 CALL dword ptr [EBX + 0xc] */
        uint32_t t_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfbb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfbb1u; recomp_jump(c, 0x85bfbb4u); return;
return; }
case 0x85bfbb4u: {
    {   /* 085bfbb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfbb4u; recomp_jump(c, 0x85bfbb6u); return;
return; }
case 0x85bfbb6u: {
    if (c->eflags_zf) { c->eip = 0x85bfbb6u; recomp_jump(c, 0x85bfc0eu); return; }  /* 085bfbb6 JE 0x85bfc0e */
    c->eip = 0x85bfbb6u; recomp_jump(c, 0x85bfbb8u); return;
return; }
case 0x85bfbb8u: {
    c->r[7] = rd32(c->r[3]);  /* 085bfbb8 MOV EDI,dword ptr [EBX] */
    c->eip = 0x85bfbb8u; recomp_jump(c, 0x85bfbbau); return;
return; }
case 0x85bfbbau: {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 085bfbba MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x85bfbbau; recomp_jump(c, 0x85bfbbdu); return;
return; }
case 0x85bfbbdu: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfbbd MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfbbdu; recomp_jump(c, 0x85bfbc0u); return;
return; }
case 0x85bfbc0u: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085bfbc0 MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85bfbc0u; recomp_jump(c, 0x85bfbc3u); return;
return; }
case 0x85bfbc3u: {
    c->r[2] = rd32(c->r[1]);  /* 085bfbc3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x85bfbc3u; recomp_jump(c, 0x85bfbc5u); return;
return; }
case 0x85bfbc5u: {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 085bfbc5 MOV dword ptr [ECX + 0x10],EAX */
    c->eip = 0x85bfbc5u; recomp_jump(c, 0x85bfbc8u); return;
return; }
case 0x85bfbc8u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfbc8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfbc8u; recomp_jump(c, 0x85bfbcau); return;
return; }
case 0x85bfbcau: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085bfbca MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85bfbcau; recomp_jump(c, 0x85bfbcdu); return;
return; }
case 0x85bfbcdu: {
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 085bfbcd MOV EDX,dword ptr [ECX + 0x8] */
    c->eip = 0x85bfbcdu; recomp_jump(c, 0x85bfbd0u); return;
return; }
case 0x85bfbd0u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 085bfbd0 MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x85bfbd0u; recomp_jump(c, 0x85bfbd3u); return;
return; }
case 0x85bfbd3u: {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 085bfbd3 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x85bfbd3u; recomp_jump(c, 0x85bfbd6u); return;
return; }
case 0x85bfbd6u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 085bfbd6 MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x85bfbd6u; recomp_jump(c, 0x85bfbd9u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfbd9(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfbd9u: {
    c->r[1] = rd32((c->r[1] + 0x10u));  /* 085bfbd9 MOV ECX,dword ptr [ECX + 0x10] */
    c->eip = 0x85bfbd9u; recomp_jump(c, 0x85bfbdcu); return;
return; }
case 0x85bfbdcu: {
    {   /* 085bfbdc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfbdcu; recomp_jump(c, 0x85bfbdeu); return;
return; }
case 0x85bfbdeu: {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 085bfbde MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x85bfbdeu; recomp_jump(c, 0x85bfbe1u); return;
return; }
case 0x85bfbe1u: {
    {   /* 085bfbe1 DEC EBX */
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
    c->eip = 0x85bfbe1u; recomp_jump(c, 0x85bfbe2u); return;
return; }
case 0x85bfbe2u: {
    {   /* 085bfbe2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfbe2u; recomp_jump(c, 0x85bfbe3u); return;
return; }
case 0x85bfbe3u: {
    {   /* 085bfbe3 INC EDI */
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
    c->eip = 0x85bfbe3u; recomp_jump(c, 0x85bfbe4u); return;
return; }
case 0x85bfbe4u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x65u));  /* 085bfbe4 MOV dword ptr [EAX + 0x14],0x65 */
    c->eip = 0x85bfbe4u; recomp_jump(c, 0x85bfbebu); return;
return; }
case 0x85bfbebu: {
    {   /* 085bfbeb CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfbeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfbebu; recomp_jump(c, 0x85bfbeeu); return;
return; }
case 0x85bfbeeu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 085bfbee MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x85bfbeeu; recomp_jump(c, 0x85bfbf1u); return;
return; }
case 0x85bfbf1u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfbf1 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfbf1u; recomp_jump(c, 0x85bfbf4u); return;
return; }
case 0x85bfbf4u: {
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 085bfbf4 MOV ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfbf4u; recomp_jump(c, 0x85bfbf7u); return;
return; }
case 0x85bfbf7u: {
    {   /* 085bfbf7 INC EAX */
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
    c->eip = 0x85bfbf7u; recomp_jump(c, 0x85bfbf8u); return;
return; }
case 0x85bfbf8u: {
    {   /* 085bfbf8 ADD EDX,0x54 */
        uint32_t a_ = c->r[2], b_ = 0x54u;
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
    c->eip = 0x85bfbf8u; recomp_jump(c, 0x85bfbfbu); return;
return; }
case 0x85bfbfbu: {
    {   /* 085bfbfb CMP EAX,ECX */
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
    c->eip = 0x85bfbfbu; recomp_jump(c, 0x85bfbfdu); return;
return; }
case 0x85bfbfdu: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 085bfbfd MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x85bfbfdu; recomp_jump(c, 0x85bfc00u); return;
return; }
case 0x85bfc00u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 085bfc00 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x85bfc00u; recomp_jump(c, 0x85bfc03u); return;
return; }
case 0x85bfc03u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85bfc03u; recomp_jump(c, 0x85bfb4bu); return; }  /* 085bfc03 JL 0x85bfb4b */
    c->eip = 0x85bfc03u; recomp_jump(c, 0x85bfc09u); return;
return; }
case 0x85bfc09u: {
    c->eip = 0x85bfc09u; recomp_jump(c, 0x85bfb2bu); return;  /* 085bfc09 JMP 0x85bfb2b */
return; }
case 0x85bfc0eu: {
    {   /* 085bfc0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85bfc0eu; recomp_jump(c, 0x85bfc0fu); return;
return; }
case 0x85bfc0fu: {
    {   /* 085bfc0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc0fu; recomp_jump(c, 0x85bfc11u); return;
return; }
case 0x85bfc11u: {
    {   /* 085bfc11 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85bfc11u; recomp_jump(c, 0x85bfc12u); return;
return; }
case 0x85bfc12u: {
    c->r[4] = c->r[5];  /* 085bfc12 MOV ESP,EBP */
    c->eip = 0x85bfc12u; recomp_jump(c, 0x85bfc14u); return;
return; }
case 0x85bfc14u: {
    {   /* 085bfc14 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85bfc14u; recomp_jump(c, 0x85bfc15u); return;
return; }
case 0x85bfc15u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085bfc15 RET */
return; }
case 0x85bfc20u: {
    c->r[7] = c->r[7];  /* 085bfc20 MOV EDI,EDI */
    c->eip = 0x85bfc20u; recomp_jump(c, 0x85bfc22u); return;
return; }
case 0x85bfc22u: {
    {   /* 085bfc22 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfc22u; recomp_jump(c, 0x85bfc23u); return;
return; }
case 0x85bfc23u: {
    c->r[5] = c->r[4];  /* 085bfc23 MOV EBP,ESP */
    c->eip = 0x85bfc23u; recomp_jump(c, 0x85bfc25u); return;
return; }
case 0x85bfc25u: {
    {   /* 085bfc25 SUB ESP,0x1c */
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
    c->eip = 0x85bfc25u; recomp_jump(c, 0x85bfc28u); return;
return; }
case 0x85bfc28u: {
    c->r[1] = rd32((c->r[6] + 0x1bcu));  /* 085bfc28 MOV ECX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85bfc28u; recomp_jump(c, 0x85bfc2eu); return;
return; }
case 0x85bfc2eu: {
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 085bfc2e MOV EDX,dword ptr [ECX + 0x10] */
    c->eip = 0x85bfc2eu; recomp_jump(c, 0x85bfc31u); return;
return; }
case 0x85bfc31u: {
    {   /* 085bfc31 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc31u; recomp_jump(c, 0x85bfc33u); return;
return; }
case 0x85bfc33u: {
    {   /* 085bfc33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfc33u; recomp_jump(c, 0x85bfc34u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfc34(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfc34u: {
    {   /* 085bfc34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfc34u; recomp_jump(c, 0x85bfc35u); return;
return; }
case 0x85bfc35u: {
    c->r[7] = rd32((c->r[6] + 0x18u));  /* 085bfc35 MOV EDI,dword ptr [ESI + 0x18] */
    c->eip = 0x85bfc35u; recomp_jump(c, 0x85bfc38u); return;
return; }
case 0x85bfc38u: {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 085bfc38 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfc38u; recomp_jump(c, 0x85bfc3bu); return;
return; }
case 0x85bfc3bu: {
    c->r[3] = rd32(c->r[7]);  /* 085bfc3b MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfc3bu; recomp_jump(c, 0x85bfc3du); return;
return; }
case 0x85bfc3du: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 085bfc3d MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x85bfc3du; recomp_jump(c, 0x85bfc40u); return;
return; }
case 0x85bfc40u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfc40 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfc40u; recomp_jump(c, 0x85bfc43u); return;
return; }
case 0x85bfc43u: {
    if (!c->eflags_zf) { c->eip = 0x85bfc43u; recomp_jump(c, 0x85bfc54u); return; }  /* 085bfc43 JNE 0x85bfc54 */
    c->eip = 0x85bfc43u; recomp_jump(c, 0x85bfc45u); return;
return; }
case 0x85bfc45u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfc45 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfc45u; recomp_jump(c, 0x85bfc47u); return;
return; }
case 0x85bfc47u: {
    {   /* 085bfc47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfc47u; recomp_jump(c, 0x85bfc48u); return;
return; }
case 0x85bfc48u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x3eu));  /* 085bfc48 MOV dword ptr [EAX + 0x14],0x3e */
    c->eip = 0x85bfc48u; recomp_jump(c, 0x85bfc4fu); return;
return; }
case 0x85bfc4fu: {
    {   /* 085bfc4f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bfc51u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfc4fu; recomp_jump(c, 0x85bfc51u); return;
return; }
case 0x85bfc51u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfc51 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfc51u; recomp_jump(c, 0x85bfc54u); return;
return; }
case 0x85bfc54u: {
    {   /* 085bfc54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc54u; recomp_jump(c, 0x85bfc56u); return;
return; }
case 0x85bfc56u: {
    if (!c->eflags_zf) { c->eip = 0x85bfc56u; recomp_jump(c, 0x85bfc6eu); return; }  /* 085bfc56 JNE 0x85bfc6e */
    c->eip = 0x85bfc56u; recomp_jump(c, 0x85bfc58u); return;
return; }
case 0x85bfc58u: {
    {   /* 085bfc58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfc58u; recomp_jump(c, 0x85bfc59u); return;
return; }
case 0x85bfc59u: {
    {   /* 085bfc59 CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfc5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfc59u; recomp_jump(c, 0x85bfc5cu); return;
return; }
case 0x85bfc5cu: {
    {   /* 085bfc5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc5cu; recomp_jump(c, 0x85bfc5eu); return;
return; }
case 0x85bfc5eu: {
    if (c->eflags_zf) { c->eip = 0x85bfc5eu; recomp_jump(c, 0x85bfe4eu); return; }  /* 085bfc5e JE 0x85bfe4e */
    c->eip = 0x85bfc5eu; recomp_jump(c, 0x85bfc64u); return;
return; }
case 0x85bfc64u: {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 085bfc64 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfc64u; recomp_jump(c, 0x85bfc67u); return;
return; }
case 0x85bfc67u: {
    c->r[3] = rd32(c->r[7]);  /* 085bfc67 MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfc67u; recomp_jump(c, 0x85bfc69u); return;
return; }
case 0x85bfc69u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085bfc69 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85bfc69u; recomp_jump(c, 0x85bfc6cu); return;
return; }
case 0x85bfc6cu: {
    c->r[0] = c->r[2];  /* 085bfc6c MOV EAX,EDX */
    c->eip = 0x85bfc6cu; recomp_jump(c, 0x85bfc6eu); return;
return; }
case 0x85bfc6eu: {
    {   /* 085bfc6e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc6eu; recomp_jump(c, 0x85bfc70u); return;
return; }
case 0x85bfc70u: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8(c->r[3])) & 0xffu) << 8);  /* 085bfc70 MOV CH,byte ptr [EBX] */
    c->eip = 0x85bfc70u; recomp_jump(c, 0x85bfc72u); return;
return; }
case 0x85bfc72u: {
    {   /* 085bfc72 DEC EAX */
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
    c->eip = 0x85bfc72u; recomp_jump(c, 0x85bfc73u); return;
return; }
case 0x85bfc73u: {
    {   /* 085bfc73 INC EBX */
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
    c->eip = 0x85bfc73u; recomp_jump(c, 0x85bfc74u); return;
return; }
case 0x85bfc74u: {
    {   /* 085bfc74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc74u; recomp_jump(c, 0x85bfc76u); return;
return; }
case 0x85bfc76u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 085bfc76 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x85bfc76u; recomp_jump(c, 0x85bfc79u); return;
return; }
case 0x85bfc79u: {
    if (!c->eflags_zf) { c->eip = 0x85bfc79u; recomp_jump(c, 0x85bfc91u); return; }  /* 085bfc79 JNE 0x85bfc91 */
    c->eip = 0x85bfc79u; recomp_jump(c, 0x85bfc7bu); return;
return; }
case 0x85bfc7bu: {
    {   /* 085bfc7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfc7bu; recomp_jump(c, 0x85bfc7cu); return;
return; }
case 0x85bfc7cu: {
    {   /* 085bfc7c CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfc7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfc7cu; recomp_jump(c, 0x85bfc7fu); return;
return; }
case 0x85bfc7fu: {
    {   /* 085bfc7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc7fu; recomp_jump(c, 0x85bfc81u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfc81(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfc81u: {
    if (c->eflags_zf) { c->eip = 0x85bfc81u; recomp_jump(c, 0x85bfe4eu); return; }  /* 085bfc81 JE 0x85bfe4e */
    c->eip = 0x85bfc81u; recomp_jump(c, 0x85bfc87u); return;
return; }
case 0x85bfc87u: {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 085bfc87 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfc87u; recomp_jump(c, 0x85bfc8au); return;
return; }
case 0x85bfc8au: {
    c->r[3] = rd32(c->r[7]);  /* 085bfc8a MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfc8au; recomp_jump(c, 0x85bfc8cu); return;
return; }
case 0x85bfc8cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085bfc8c MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85bfc8cu; recomp_jump(c, 0x85bfc8fu); return;
return; }
case 0x85bfc8fu: {
    c->r[0] = c->r[2];  /* 085bfc8f MOV EAX,EDX */
    c->eip = 0x85bfc8fu; recomp_jump(c, 0x85bfc91u); return;
return; }
case 0x85bfc91u: {
    c->r[1] = (uint32_t)(rd8(c->r[3]));  /* 085bfc91 MOVZX ECX,byte ptr [EBX] */
    c->eip = 0x85bfc91u; recomp_jump(c, 0x85bfc94u); return;
return; }
case 0x85bfc94u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfc94 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfc94u; recomp_jump(c, 0x85bfc97u); return;
return; }
case 0x85bfc97u: {
    {   /* 085bfc97 ADD EDX,ECX */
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
    c->eip = 0x85bfc97u; recomp_jump(c, 0x85bfc99u); return;
return; }
case 0x85bfc99u: {
    {   /* 085bfc99 DEC EAX */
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
    c->eip = 0x85bfc99u; recomp_jump(c, 0x85bfc9au); return;
return; }
case 0x85bfc9au: {
    {   /* 085bfc9a INC EBX */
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
    c->eip = 0x85bfc9au; recomp_jump(c, 0x85bfc9bu); return;
return; }
case 0x85bfc9bu: {
    {   /* 085bfc9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfc9bu; recomp_jump(c, 0x85bfc9du); return;
return; }
case 0x85bfc9du: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 085bfc9d MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x85bfc9du; recomp_jump(c, 0x85bfca0u); return;
return; }
case 0x85bfca0u: {
    if (!c->eflags_zf) { c->eip = 0x85bfca0u; recomp_jump(c, 0x85bfcb8u); return; }  /* 085bfca0 JNE 0x85bfcb8 */
    c->eip = 0x85bfca0u; recomp_jump(c, 0x85bfca2u); return;
return; }
case 0x85bfca2u: {
    {   /* 085bfca2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfca2u; recomp_jump(c, 0x85bfca3u); return;
return; }
case 0x85bfca3u: {
    {   /* 085bfca3 CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfca6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfca3u; recomp_jump(c, 0x85bfca6u); return;
return; }
case 0x85bfca6u: {
    {   /* 085bfca6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfca6u; recomp_jump(c, 0x85bfca8u); return;
return; }
case 0x85bfca8u: {
    if (c->eflags_zf) { c->eip = 0x85bfca8u; recomp_jump(c, 0x85bfe4eu); return; }  /* 085bfca8 JE 0x85bfe4e */
    c->eip = 0x85bfca8u; recomp_jump(c, 0x85bfcaeu); return;
return; }
case 0x85bfcaeu: {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 085bfcae MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfcaeu; recomp_jump(c, 0x85bfcb1u); return;
return; }
case 0x85bfcb1u: {
    c->r[3] = rd32(c->r[7]);  /* 085bfcb1 MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfcb1u; recomp_jump(c, 0x85bfcb3u); return;
return; }
case 0x85bfcb3u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085bfcb3 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85bfcb3u; recomp_jump(c, 0x85bfcb6u); return;
return; }
case 0x85bfcb6u: {
    c->r[0] = c->r[2];  /* 085bfcb6 MOV EAX,EDX */
    c->eip = 0x85bfcb6u; recomp_jump(c, 0x85bfcb8u); return;
return; }
case 0x85bfcb8u: {
    c->r[1] = (uint32_t)(rd8(c->r[3]));  /* 085bfcb8 MOVZX ECX,byte ptr [EBX] */
    c->eip = 0x85bfcb8u; recomp_jump(c, 0x85bfcbbu); return;
return; }
case 0x85bfcbbu: {
    {   /* 085bfcbb DEC EAX */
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
    c->eip = 0x85bfcbbu; recomp_jump(c, 0x85bfcbcu); return;
return; }
case 0x85bfcbcu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfcbc MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfcbcu; recomp_jump(c, 0x85bfcbfu); return;
return; }
case 0x85bfcbfu: {
    c->r[0] = rd32(c->r[6]);  /* 085bfcbf MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfcbfu; recomp_jump(c, 0x85bfcc1u); return;
return; }
case 0x85bfcc1u: {
    {   /* 085bfcc1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfcc1u; recomp_jump(c, 0x85bfcc3u); return;
return; }
case 0x85bfcc3u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x67u));  /* 085bfcc3 MOV dword ptr [EAX + 0x14],0x67 */
    c->eip = 0x85bfcc3u; recomp_jump(c, 0x85bfccau); return;
return; }
case 0x85bfccau: {
    {   /* 085bfcca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfccau; recomp_jump(c, 0x85bfccbu); return;
return; }
case 0x85bfccbu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 085bfccb MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x85bfccbu; recomp_jump(c, 0x85bfcceu); return;
return; }
case 0x85bfcceu: {
    {   /* 085bfcce INC EBX */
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
    c->eip = 0x85bfcceu; recomp_jump(c, 0x85bfccfu); return;
return; }
case 0x85bfccfu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085bfccf MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85bfccfu; recomp_jump(c, 0x85bfcd2u); return;
return; }
case 0x85bfcd2u: {
    {   /* 085bfcd2 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfcd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfcd2u; recomp_jump(c, 0x85bfcd5u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfcd5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfcd5u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 085bfcd5 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x85bfcd5u; recomp_jump(c, 0x85bfcd8u); return;
return; }
case 0x85bfcd8u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfcd8 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfcd8u; recomp_jump(c, 0x85bfcdbu); return;
return; }
case 0x85bfcdbu: {
    c->r[1] = (c->r[0] + c->r[0] + 0x6u);  /* 085bfcdb LEA ECX,dword ptr [EAX + EAX*0x1 + 0x6] */
    c->eip = 0x85bfcdbu; recomp_jump(c, 0x85bfcdfu); return;
return; }
case 0x85bfcdfu: {
    {   /* 085bfcdf CMP EDX,ECX */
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
    c->eip = 0x85bfcdfu; recomp_jump(c, 0x85bfce1u); return;
return; }
case 0x85bfce1u: {
    if (!c->eflags_zf) { c->eip = 0x85bfce1u; recomp_jump(c, 0x85bfcedu); return; }  /* 085bfce1 JNE 0x85bfced */
    c->eip = 0x85bfce1u; recomp_jump(c, 0x85bfce3u); return;
return; }
case 0x85bfce3u: {
    {   /* 085bfce3 CMP EAX,0x1 */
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
    c->eip = 0x85bfce3u; recomp_jump(c, 0x85bfce6u); return;
return; }
case 0x85bfce6u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85bfce6u; recomp_jump(c, 0x85bfcedu); return; }  /* 085bfce6 JL 0x85bfced */
    c->eip = 0x85bfce6u; recomp_jump(c, 0x85bfce8u); return;
return; }
case 0x85bfce8u: {
    {   /* 085bfce8 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfce8u; recomp_jump(c, 0x85bfcebu); return;
return; }
case 0x85bfcebu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85bfcebu; recomp_jump(c, 0x85bfcfcu); return; }  /* 085bfceb JLE 0x85bfcfc */
    c->eip = 0x85bfcebu; recomp_jump(c, 0x85bfcedu); return;
return; }
case 0x85bfcedu: {
    c->r[0] = rd32(c->r[6]);  /* 085bfced MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfcedu; recomp_jump(c, 0x85bfcefu); return;
return; }
case 0x85bfcefu: {
    {   /* 085bfcef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfcefu; recomp_jump(c, 0x85bfcf0u); return;
return; }
case 0x85bfcf0u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xbu));  /* 085bfcf0 MOV dword ptr [EAX + 0x14],0xb */
    c->eip = 0x85bfcf0u; recomp_jump(c, 0x85bfcf7u); return;
return; }
case 0x85bfcf7u: {
    {   /* 085bfcf7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bfcf9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfcf7u; recomp_jump(c, 0x85bfcf9u); return;
return; }
case 0x85bfcf9u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 085bfcf9 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x85bfcf9u; recomp_jump(c, 0x85bfcfcu); return;
return; }
case 0x85bfcfcu: {
    {   /* 085bfcfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfcfcu; recomp_jump(c, 0x85bfcfeu); return;
return; }
case 0x85bfcfeu: {
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[0]));  /* 085bfcfe MOV dword ptr [ESI + 0x14c],EAX */
    c->eip = 0x85bfcfeu; recomp_jump(c, 0x85bfd04u); return;
return; }
case 0x85bfd04u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 085bfd04 MOV dword ptr [EBP + -0x14],0x0 */
    c->eip = 0x85bfd04u; recomp_jump(c, 0x85bfd0bu); return;
return; }
case 0x85bfd0bu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85bfd0bu; recomp_jump(c, 0x85bfdfcu); return; }  /* 085bfd0b JLE 0x85bfdfc */
    c->eip = 0x85bfd0bu; recomp_jump(c, 0x85bfd11u); return;
return; }
case 0x85bfd11u: {
    c->r[2] = (c->r[6] + 0x150u);  /* 085bfd11 LEA EDX,dword ptr [ESI + 0x150] */
    c->eip = 0x85bfd11u; recomp_jump(c, 0x85bfd17u); return;
return; }
case 0x85bfd17u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 085bfd17 MOV dword ptr [EBP + -0xc],EDX */
    c->eip = 0x85bfd17u; recomp_jump(c, 0x85bfd1au); return;
return; }
case 0x85bfd1au: {
    c->r[3] = c->r[3];  /* 085bfd1a LEA EBX,dword ptr [EBX] */
    c->eip = 0x85bfd1au; recomp_jump(c, 0x85bfd20u); return;
return; }
case 0x85bfd20u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfd20 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfd20u; recomp_jump(c, 0x85bfd23u); return;
return; }
case 0x85bfd23u: {
    {   /* 085bfd23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfd23u; recomp_jump(c, 0x85bfd25u); return;
return; }
case 0x85bfd25u: {
    if (!c->eflags_zf) { c->eip = 0x85bfd25u; recomp_jump(c, 0x85bfd3bu); return; }  /* 085bfd25 JNE 0x85bfd3b */
    c->eip = 0x85bfd25u; recomp_jump(c, 0x85bfd27u); return;
return; }
case 0x85bfd27u: {
    {   /* 085bfd27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfd27u; recomp_jump(c, 0x85bfd28u); return;
return; }
case 0x85bfd28u: {
    {   /* 085bfd28 CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfd2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfd28u; recomp_jump(c, 0x85bfd2bu); return;
return; }
case 0x85bfd2bu: {
    {   /* 085bfd2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfd2bu; recomp_jump(c, 0x85bfd2du); return;
return; }
case 0x85bfd2du: {
    if (c->eflags_zf) { c->eip = 0x85bfd2du; recomp_jump(c, 0x85bfe4eu); return; }  /* 085bfd2d JE 0x85bfe4e */
    c->eip = 0x85bfd2du; recomp_jump(c, 0x85bfd33u); return;
return; }
case 0x85bfd33u: {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 085bfd33 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfd33u; recomp_jump(c, 0x85bfd36u); return;
return; }
case 0x85bfd36u: {
    c->r[3] = rd32(c->r[7]);  /* 085bfd36 MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfd36u; recomp_jump(c, 0x85bfd38u); return;
return; }
case 0x85bfd38u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfd38 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfd38u; recomp_jump(c, 0x85bfd3bu); return;
return; }
case 0x85bfd3bu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfd3b MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfd3bu; recomp_jump(c, 0x85bfd3eu); return;
return; }
default: __builtin_trap(); } }
void fn_085bfd3e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfd3eu: {
    c->r[1] = (uint32_t)(rd8(c->r[3]));  /* 085bfd3e MOVZX ECX,byte ptr [EBX] */
    c->eip = 0x85bfd3eu; recomp_jump(c, 0x85bfd41u); return;
return; }
case 0x85bfd41u: {
    {   /* 085bfd41 DEC EAX */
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
    c->eip = 0x85bfd41u; recomp_jump(c, 0x85bfd42u); return;
return; }
case 0x85bfd42u: {
    {   /* 085bfd42 INC EBX */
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
    c->eip = 0x85bfd42u; recomp_jump(c, 0x85bfd43u); return;
return; }
case 0x85bfd43u: {
    {   /* 085bfd43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfd43u; recomp_jump(c, 0x85bfd45u); return;
return; }
case 0x85bfd45u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfd45 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfd45u; recomp_jump(c, 0x85bfd48u); return;
return; }
case 0x85bfd48u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 085bfd48 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x85bfd48u; recomp_jump(c, 0x85bfd4bu); return;
return; }
case 0x85bfd4bu: {
    if (!c->eflags_zf) { c->eip = 0x85bfd4bu; recomp_jump(c, 0x85bfd61u); return; }  /* 085bfd4b JNE 0x85bfd61 */
    c->eip = 0x85bfd4bu; recomp_jump(c, 0x85bfd4du); return;
return; }
case 0x85bfd4du: {
    {   /* 085bfd4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfd4du; recomp_jump(c, 0x85bfd4eu); return;
return; }
case 0x85bfd4eu: {
    {   /* 085bfd4e CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfd51u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfd4eu; recomp_jump(c, 0x85bfd51u); return;
return; }
case 0x85bfd51u: {
    {   /* 085bfd51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfd51u; recomp_jump(c, 0x85bfd53u); return;
return; }
case 0x85bfd53u: {
    if (c->eflags_zf) { c->eip = 0x85bfd53u; recomp_jump(c, 0x85bfe4eu); return; }  /* 085bfd53 JE 0x85bfe4e */
    c->eip = 0x85bfd53u; recomp_jump(c, 0x85bfd59u); return;
return; }
case 0x85bfd59u: {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 085bfd59 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfd59u; recomp_jump(c, 0x85bfd5cu); return;
return; }
case 0x85bfd5cu: {
    c->r[3] = rd32(c->r[7]);  /* 085bfd5c MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfd5cu; recomp_jump(c, 0x85bfd5eu); return;
return; }
case 0x85bfd5eu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085bfd5e MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85bfd5eu; recomp_jump(c, 0x85bfd61u); return;
return; }
case 0x85bfd61u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfd61 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfd61u; recomp_jump(c, 0x85bfd64u); return;
return; }
case 0x85bfd64u: {
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 085bfd64 MOV EDX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfd64u; recomp_jump(c, 0x85bfd67u); return;
return; }
case 0x85bfd67u: {
    c->r[7] = rd32((c->r[6] + 0xdcu));  /* 085bfd67 MOV EDI,dword ptr [ESI + 0xdc] */
    c->eip = 0x85bfd67u; recomp_jump(c, 0x85bfd6du); return;
return; }
case 0x85bfd6du: {
    {   /* 085bfd6d DEC EAX */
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
    c->eip = 0x85bfd6du; recomp_jump(c, 0x85bfd6eu); return;
return; }
case 0x85bfd6eu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfd6e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfd6eu; recomp_jump(c, 0x85bfd71u); return;
return; }
case 0x85bfd71u: {
    c->r[0] = (uint32_t)(rd8(c->r[3]));  /* 085bfd71 MOVZX EAX,byte ptr [EBX] */
    c->eip = 0x85bfd71u; recomp_jump(c, 0x85bfd74u); return;
return; }
case 0x85bfd74u: {
    {   /* 085bfd74 INC EBX */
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
    c->eip = 0x85bfd74u; recomp_jump(c, 0x85bfd75u); return;
return; }
case 0x85bfd75u: {
    {   /* 085bfd75 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfd75u; recomp_jump(c, 0x85bfd77u); return;
return; }
case 0x85bfd77u: {
    {   /* 085bfd77 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfd77u; recomp_jump(c, 0x85bfd79u); return;
return; }
case 0x85bfd79u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 085bfd79 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x85bfd79u; recomp_jump(c, 0x85bfd7cu); return;
return; }
case 0x85bfd7cu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85bfd7cu; recomp_jump(c, 0x85bfd92u); return; }  /* 085bfd7c JLE 0x85bfd92 */
    c->eip = 0x85bfd7cu; recomp_jump(c, 0x85bfd7eu); return;
return; }
case 0x85bfd7eu: {
    c->r[7] = c->r[7];  /* 085bfd7e MOV EDI,EDI */
    c->eip = 0x85bfd7eu; recomp_jump(c, 0x85bfd80u); return;
return; }
case 0x85bfd80u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfd80 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfd80u; recomp_jump(c, 0x85bfd83u); return;
return; }
case 0x85bfd83u: {
    {   /* 085bfd83 CMP EDX,dword ptr [EDI] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfd83u; recomp_jump(c, 0x85bfd85u); return;
return; }
case 0x85bfd85u: {
    if (c->eflags_zf) { c->eip = 0x85bfd85u; recomp_jump(c, 0x85bfda7u); return; }  /* 085bfd85 JE 0x85bfda7 */
    c->eip = 0x85bfd85u; recomp_jump(c, 0x85bfd87u); return;
return; }
case 0x85bfd87u: {
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 085bfd87 MOV EDX,dword ptr [ESI + 0x24] */
    c->eip = 0x85bfd87u; recomp_jump(c, 0x85bfd8au); return;
return; }
case 0x85bfd8au: {
    {   /* 085bfd8a INC ECX */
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
    c->eip = 0x85bfd8au; recomp_jump(c, 0x85bfd8bu); return;
return; }
case 0x85bfd8bu: {
    {   /* 085bfd8b ADD EDI,0x54 */
        uint32_t a_ = c->r[7], b_ = 0x54u;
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
    c->eip = 0x85bfd8bu; recomp_jump(c, 0x85bfd8eu); return;
return; }
default: __builtin_trap(); } }
void fn_085bfd8e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfd8eu: {
    {   /* 085bfd8e CMP ECX,EDX */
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
    c->eip = 0x85bfd8eu; recomp_jump(c, 0x85bfd90u); return;
return; }
case 0x85bfd90u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85bfd90u; recomp_jump(c, 0x85bfd80u); return; }  /* 085bfd90 JL 0x85bfd80 */
    c->eip = 0x85bfd90u; recomp_jump(c, 0x85bfd92u); return;
return; }
case 0x85bfd92u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfd92 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfd92u; recomp_jump(c, 0x85bfd94u); return;
return; }
case 0x85bfd94u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfd94 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfd94u; recomp_jump(c, 0x85bfd97u); return;
return; }
case 0x85bfd97u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x5u));  /* 085bfd97 MOV dword ptr [EAX + 0x14],0x5 */
    c->eip = 0x85bfd97u; recomp_jump(c, 0x85bfd9eu); return;
return; }
case 0x85bfd9eu: {
    {   /* 085bfd9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfd9eu; recomp_jump(c, 0x85bfd9fu); return;
return; }
case 0x85bfd9fu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085bfd9f MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85bfd9fu; recomp_jump(c, 0x85bfda2u); return;
return; }
case 0x85bfda2u: {
    {   /* 085bfda2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85bfda4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfda2u; recomp_jump(c, 0x85bfda4u); return;
return; }
case 0x85bfda4u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 085bfda4 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x85bfda4u; recomp_jump(c, 0x85bfda7u); return;
return; }
case 0x85bfda7u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 085bfda7 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x85bfda7u; recomp_jump(c, 0x85bfdaau); return;
return; }
case 0x85bfdaau: {
    c->r[1] = c->r[0];  /* 085bfdaa MOV ECX,EAX */
    c->eip = 0x85bfdaau; recomp_jump(c, 0x85bfdacu); return;
return; }
case 0x85bfdacu: {
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 085bfdac SAR ECX,0x4 */
    c->eip = 0x85bfdacu; recomp_jump(c, 0x85bfdafu); return;
return; }
case 0x85bfdafu: {
    {   /* 085bfdaf AND EAX,0xf */
        uint32_t r_ = (c->r[0] & 0xfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfdafu; recomp_jump(c, 0x85bfdb2u); return;
return; }
case 0x85bfdb2u: {
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[0]));  /* 085bfdb2 MOV dword ptr [EDI + 0x18],EAX */
    c->eip = 0x85bfdb2u; recomp_jump(c, 0x85bfdb5u); return;
return; }
case 0x85bfdb5u: {
    wr32(c->r[2], (uint32_t)(c->r[7]));  /* 085bfdb5 MOV dword ptr [EDX],EDI */
    c->eip = 0x85bfdb5u; recomp_jump(c, 0x85bfdb7u); return;
return; }
case 0x85bfdb7u: {
    c->r[0] = rd32(c->r[6]);  /* 085bfdb7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfdb7u; recomp_jump(c, 0x85bfdb9u); return;
return; }
case 0x85bfdb9u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 085bfdb9 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x85bfdb9u; recomp_jump(c, 0x85bfdbcu); return;
return; }
case 0x85bfdbcu: {
    {   /* 085bfdbc AND ECX,0xf */
        uint32_t r_ = (c->r[1] & 0xfu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfdbcu; recomp_jump(c, 0x85bfdbfu); return;
return; }
case 0x85bfdbfu: {
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[1]));  /* 085bfdbf MOV dword ptr [EDI + 0x14],ECX */
    c->eip = 0x85bfdbfu; recomp_jump(c, 0x85bfdc2u); return;
return; }
case 0x85bfdc2u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085bfdc2 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85bfdc2u; recomp_jump(c, 0x85bfdc5u); return;
return; }
case 0x85bfdc5u: {
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 085bfdc5 MOV ECX,dword ptr [EDI + 0x14] */
    c->eip = 0x85bfdc5u; recomp_jump(c, 0x85bfdc8u); return;
return; }
case 0x85bfdc8u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 085bfdc8 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x85bfdc8u; recomp_jump(c, 0x85bfdcbu); return;
return; }
case 0x85bfdcbu: {
    c->r[2] = rd32((c->r[7] + 0x18u));  /* 085bfdcb MOV EDX,dword ptr [EDI + 0x18] */
    c->eip = 0x85bfdcbu; recomp_jump(c, 0x85bfdceu); return;
return; }
case 0x85bfdceu: {
    {   /* 085bfdce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfdceu; recomp_jump(c, 0x85bfdd0u); return;
return; }
case 0x85bfdd0u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 085bfdd0 MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x85bfdd0u; recomp_jump(c, 0x85bfdd3u); return;
return; }
case 0x85bfdd3u: {
    {   /* 085bfdd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfdd3u; recomp_jump(c, 0x85bfdd4u); return;
return; }
case 0x85bfdd4u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x68u));  /* 085bfdd4 MOV dword ptr [EAX + 0x14],0x68 */
    c->eip = 0x85bfdd4u; recomp_jump(c, 0x85bfddbu); return;
return; }
case 0x85bfddbu: {
    {   /* 085bfddb CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfddeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfddbu; recomp_jump(c, 0x85bfddeu); return;
return; }
case 0x85bfddeu: {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 085bfdde MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x85bfddeu; recomp_jump(c, 0x85bfde1u); return;
return; }
case 0x85bfde1u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 085bfde1 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x85bfde1u; recomp_jump(c, 0x85bfde4u); return;
return; }
case 0x85bfde4u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 085bfde4 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x85bfde4u; recomp_jump(c, 0x85bfde7u); return;
return; }
case 0x85bfde7u: {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 085bfde7 MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x85bfde7u; recomp_jump(c, 0x85bfdeau); return;
return; }
default: __builtin_trap(); } }
void fn_085bfdea(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfdeau: {
    {   /* 085bfdea INC EAX */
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
    c->eip = 0x85bfdeau; recomp_jump(c, 0x85bfdebu); return;
return; }
case 0x85bfdebu: {
    {   /* 085bfdeb ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    c->eip = 0x85bfdebu; recomp_jump(c, 0x85bfdeeu); return;
return; }
case 0x85bfdeeu: {
    {   /* 085bfdee CMP EAX,ECX */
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
    c->eip = 0x85bfdeeu; recomp_jump(c, 0x85bfdf0u); return;
return; }
case 0x85bfdf0u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 085bfdf0 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x85bfdf0u; recomp_jump(c, 0x85bfdf3u); return;
return; }
case 0x85bfdf3u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 085bfdf3 MOV dword ptr [EBP + -0xc],EDX */
    c->eip = 0x85bfdf3u; recomp_jump(c, 0x85bfdf6u); return;
return; }
case 0x85bfdf6u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85bfdf6u; recomp_jump(c, 0x85bfd20u); return; }  /* 085bfdf6 JL 0x85bfd20 */
    c->eip = 0x85bfdf6u; recomp_jump(c, 0x85bfdfcu); return;
return; }
case 0x85bfdfcu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfdfc MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfdfcu; recomp_jump(c, 0x85bfdffu); return;
return; }
case 0x85bfdffu: {
    {   /* 085bfdff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfdffu; recomp_jump(c, 0x85bfe01u); return;
return; }
case 0x85bfe01u: {
    if (!c->eflags_zf) { c->eip = 0x85bfe01u; recomp_jump(c, 0x85bfe13u); return; }  /* 085bfe01 JNE 0x85bfe13 */
    c->eip = 0x85bfe01u; recomp_jump(c, 0x85bfe03u); return;
return; }
case 0x85bfe03u: {
    {   /* 085bfe03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfe03u; recomp_jump(c, 0x85bfe04u); return;
return; }
case 0x85bfe04u: {
    {   /* 085bfe04 CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfe07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfe04u; recomp_jump(c, 0x85bfe07u); return;
return; }
case 0x85bfe07u: {
    {   /* 085bfe07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe07u; recomp_jump(c, 0x85bfe09u); return;
return; }
case 0x85bfe09u: {
    if (c->eflags_zf) { c->eip = 0x85bfe09u; recomp_jump(c, 0x85bfe4eu); return; }  /* 085bfe09 JE 0x85bfe4e */
    c->eip = 0x85bfe09u; recomp_jump(c, 0x85bfe0bu); return;
return; }
case 0x85bfe0bu: {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 085bfe0b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfe0bu; recomp_jump(c, 0x85bfe0eu); return;
return; }
case 0x85bfe0eu: {
    c->r[3] = rd32(c->r[7]);  /* 085bfe0e MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfe0eu; recomp_jump(c, 0x85bfe10u); return;
return; }
case 0x85bfe10u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfe10 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfe10u; recomp_jump(c, 0x85bfe13u); return;
return; }
case 0x85bfe13u: {
    c->r[1] = (uint32_t)(rd8(c->r[3]));  /* 085bfe13 MOVZX ECX,byte ptr [EBX] */
    c->eip = 0x85bfe13u; recomp_jump(c, 0x85bfe16u); return;
return; }
case 0x85bfe16u: {
    {   /* 085bfe16 DEC EAX */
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
    c->eip = 0x85bfe16u; recomp_jump(c, 0x85bfe17u); return;
return; }
case 0x85bfe17u: {
    {   /* 085bfe17 INC EBX */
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
    c->eip = 0x85bfe17u; recomp_jump(c, 0x85bfe18u); return;
return; }
case 0x85bfe18u: {
    {   /* 085bfe18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe18u; recomp_jump(c, 0x85bfe1au); return;
return; }
case 0x85bfe1au: {
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[1]));  /* 085bfe1a MOV dword ptr [ESI + 0x194],ECX */
    c->eip = 0x85bfe1au; recomp_jump(c, 0x85bfe20u); return;
return; }
case 0x85bfe20u: {
    if (!c->eflags_zf) { c->eip = 0x85bfe20u; recomp_jump(c, 0x85bfe34u); return; }  /* 085bfe20 JNE 0x85bfe34 */
    c->eip = 0x85bfe20u; recomp_jump(c, 0x85bfe22u); return;
return; }
case 0x85bfe22u: {
    {   /* 085bfe22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfe22u; recomp_jump(c, 0x85bfe23u); return;
return; }
case 0x85bfe23u: {
    {   /* 085bfe23 CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfe26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfe23u; recomp_jump(c, 0x85bfe26u); return;
return; }
case 0x85bfe26u: {
    {   /* 085bfe26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe26u; recomp_jump(c, 0x85bfe28u); return;
return; }
case 0x85bfe28u: {
    if (c->eflags_zf) { c->eip = 0x85bfe28u; recomp_jump(c, 0x85bfe4eu); return; }  /* 085bfe28 JE 0x85bfe4e */
    c->eip = 0x85bfe28u; recomp_jump(c, 0x85bfe2au); return;
return; }
case 0x85bfe2au: {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 085bfe2a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfe2au; recomp_jump(c, 0x85bfe2du); return;
return; }
case 0x85bfe2du: {
    c->r[3] = rd32(c->r[7]);  /* 085bfe2d MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfe2du; recomp_jump(c, 0x85bfe2fu); return;
return; }
case 0x85bfe2fu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 085bfe2f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x85bfe2fu; recomp_jump(c, 0x85bfe32u); return;
return; }
case 0x85bfe32u: {
    c->r[0] = c->r[1];  /* 085bfe32 MOV EAX,ECX */
    c->eip = 0x85bfe32u; recomp_jump(c, 0x85bfe34u); return;
return; }
case 0x85bfe34u: {
    c->r[1] = (uint32_t)(rd8(c->r[3]));  /* 085bfe34 MOVZX ECX,byte ptr [EBX] */
    c->eip = 0x85bfe34u; recomp_jump(c, 0x85bfe37u); return;
return; }
case 0x85bfe37u: {
    {   /* 085bfe37 DEC EAX */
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
    c->eip = 0x85bfe37u; recomp_jump(c, 0x85bfe38u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfe38(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfe38u: {
    {   /* 085bfe38 INC EBX */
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
    c->eip = 0x85bfe38u; recomp_jump(c, 0x85bfe39u); return;
return; }
case 0x85bfe39u: {
    {   /* 085bfe39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe39u; recomp_jump(c, 0x85bfe3bu); return;
return; }
case 0x85bfe3bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfe3b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfe3bu; recomp_jump(c, 0x85bfe3eu); return;
return; }
case 0x85bfe3eu: {
    wr32((c->r[6] + 0x198u), (uint32_t)(c->r[1]));  /* 085bfe3e MOV dword ptr [ESI + 0x198],ECX */
    c->eip = 0x85bfe3eu; recomp_jump(c, 0x85bfe44u); return;
return; }
case 0x85bfe44u: {
    if (!c->eflags_zf) { c->eip = 0x85bfe44u; recomp_jump(c, 0x85bfe5eu); return; }  /* 085bfe44 JNE 0x85bfe5e */
    c->eip = 0x85bfe44u; recomp_jump(c, 0x85bfe46u); return;
return; }
case 0x85bfe46u: {
    {   /* 085bfe46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfe46u; recomp_jump(c, 0x85bfe47u); return;
return; }
case 0x85bfe47u: {
    {   /* 085bfe47 CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfe4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfe47u; recomp_jump(c, 0x85bfe4au); return;
return; }
case 0x85bfe4au: {
    {   /* 085bfe4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe4au; recomp_jump(c, 0x85bfe4cu); return;
return; }
case 0x85bfe4cu: {
    if (!c->eflags_zf) { c->eip = 0x85bfe4cu; recomp_jump(c, 0x85bfe56u); return; }  /* 085bfe4c JNE 0x85bfe56 */
    c->eip = 0x85bfe4cu; recomp_jump(c, 0x85bfe4eu); return;
return; }
case 0x85bfe4eu: {
    {   /* 085bfe4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85bfe4eu; recomp_jump(c, 0x85bfe4fu); return;
return; }
case 0x85bfe4fu: {
    {   /* 085bfe4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe4fu; recomp_jump(c, 0x85bfe51u); return;
return; }
case 0x85bfe51u: {
    {   /* 085bfe51 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85bfe51u; recomp_jump(c, 0x85bfe52u); return;
return; }
case 0x85bfe52u: {
    c->r[4] = c->r[5];  /* 085bfe52 MOV ESP,EBP */
    c->eip = 0x85bfe52u; recomp_jump(c, 0x85bfe54u); return;
return; }
case 0x85bfe54u: {
    {   /* 085bfe54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85bfe54u; recomp_jump(c, 0x85bfe55u); return;
return; }
case 0x85bfe55u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085bfe55 RET */
return; }
case 0x85bfe56u: {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 085bfe56 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x85bfe56u; recomp_jump(c, 0x85bfe59u); return;
return; }
case 0x85bfe59u: {
    c->r[3] = rd32(c->r[7]);  /* 085bfe59 MOV EBX,dword ptr [EDI] */
    c->eip = 0x85bfe59u; recomp_jump(c, 0x85bfe5bu); return;
return; }
case 0x85bfe5bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085bfe5b MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85bfe5bu; recomp_jump(c, 0x85bfe5eu); return;
return; }
case 0x85bfe5eu: {
    c->r[0] = (uint32_t)(rd8(c->r[3]));  /* 085bfe5e MOVZX EAX,byte ptr [EBX] */
    c->eip = 0x85bfe5eu; recomp_jump(c, 0x85bfe61u); return;
return; }
case 0x85bfe61u: {
    c->r[2] = rd32((c->r[6] + 0x194u));  /* 085bfe61 MOV EDX,dword ptr [ESI + 0x194] */
    c->eip = 0x85bfe61u; recomp_jump(c, 0x85bfe67u); return;
return; }
case 0x85bfe67u: {
    c->r[1] = c->r[0];  /* 085bfe67 MOV ECX,EAX */
    c->eip = 0x85bfe67u; recomp_jump(c, 0x85bfe69u); return;
return; }
case 0x85bfe69u: {
    {   /* 085bfe69 AND EAX,0xf */
        uint32_t r_ = (c->r[0] & 0xfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe69u; recomp_jump(c, 0x85bfe6cu); return;
return; }
case 0x85bfe6cu: {
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 085bfe6c SAR ECX,0x4 */
    c->eip = 0x85bfe6cu; recomp_jump(c, 0x85bfe6fu); return;
return; }
case 0x85bfe6fu: {
    {   /* 085bfe6f AND ECX,0xf */
        uint32_t r_ = (c->r[1] & 0xfu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfe6fu; recomp_jump(c, 0x85bfe72u); return;
return; }
case 0x85bfe72u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 085bfe72 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x85bfe72u; recomp_jump(c, 0x85bfe75u); return;
return; }
case 0x85bfe75u: {
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[0]));  /* 085bfe75 MOV dword ptr [ESI + 0x1a0],EAX */
    c->eip = 0x85bfe75u; recomp_jump(c, 0x85bfe7bu); return;
return; }
case 0x85bfe7bu: {
    c->r[0] = rd32(c->r[6]);  /* 085bfe7b MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfe7bu; recomp_jump(c, 0x85bfe7du); return;
return; }
case 0x85bfe7du: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085bfe7d MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85bfe7du; recomp_jump(c, 0x85bfe80u); return;
return; }
case 0x85bfe80u: {
    c->r[2] = rd32((c->r[6] + 0x198u));  /* 085bfe80 MOV EDX,dword ptr [ESI + 0x198] */
    c->eip = 0x85bfe80u; recomp_jump(c, 0x85bfe86u); return;
return; }
case 0x85bfe86u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 085bfe86 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x85bfe86u; recomp_jump(c, 0x85bfe89u); return;
return; }
case 0x85bfe89u: {
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[1]));  /* 085bfe89 MOV dword ptr [ESI + 0x19c],ECX */
    c->eip = 0x85bfe89u; recomp_jump(c, 0x85bfe8fu); return;
return; }
case 0x85bfe8fu: {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 085bfe8f MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x85bfe8fu; recomp_jump(c, 0x85bfe92u); return;
return; }
default: __builtin_trap(); } }
void fn_085bfe92(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfe92u: {
    {   /* 085bfe92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfe92u; recomp_jump(c, 0x85bfe94u); return;
return; }
case 0x85bfe94u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 085bfe94 MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x85bfe94u; recomp_jump(c, 0x85bfe97u); return;
return; }
case 0x85bfe97u: {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 085bfe97 MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x85bfe97u; recomp_jump(c, 0x85bfe9au); return;
return; }
case 0x85bfe9au: {
    {   /* 085bfe9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfe9au; recomp_jump(c, 0x85bfe9bu); return;
return; }
case 0x85bfe9bu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x69u));  /* 085bfe9b MOV dword ptr [EAX + 0x14],0x69 */
    c->eip = 0x85bfe9bu; recomp_jump(c, 0x85bfea2u); return;
return; }
case 0x85bfea2u: {
    {   /* 085bfea2 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfea5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfea2u; recomp_jump(c, 0x85bfea5u); return;
return; }
case 0x85bfea5u: {
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 085bfea5 MOV EAX,dword ptr [ESI + 0x94] */
    c->eip = 0x85bfea5u; recomp_jump(c, 0x85bfeabu); return;
return; }
case 0x85bfeabu: {
    c->r[2] = rd32((c->r[6] + 0x1bcu));  /* 085bfeab MOV EDX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85bfeabu; recomp_jump(c, 0x85bfeb1u); return;
return; }
case 0x85bfeb1u: {
    {   /* 085bfeb1 INC EAX */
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
    c->eip = 0x85bfeb1u; recomp_jump(c, 0x85bfeb2u); return;
return; }
case 0x85bfeb2u: {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 085bfeb2 MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x85bfeb2u; recomp_jump(c, 0x85bfeb8u); return;
return; }
case 0x85bfeb8u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085bfeb8 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85bfeb8u; recomp_jump(c, 0x85bfebbu); return;
return; }
case 0x85bfebbu: {
    {   /* 085bfebb INC EBX */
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
    c->eip = 0x85bfebbu; recomp_jump(c, 0x85bfebcu); return;
return; }
case 0x85bfebcu: {
    {   /* 085bfebc DEC EAX */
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
    c->eip = 0x85bfebcu; recomp_jump(c, 0x85bfebdu); return;
return; }
case 0x85bfebdu: {
    wr32((c->r[2] + 0x14u), (uint32_t)(0x0u));  /* 085bfebd MOV dword ptr [EDX + 0x14],0x0 */
    c->eip = 0x85bfebdu; recomp_jump(c, 0x85bfec4u); return;
return; }
case 0x85bfec4u: {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 085bfec4 MOV dword ptr [EDI],EBX */
    c->eip = 0x85bfec4u; recomp_jump(c, 0x85bfec6u); return;
return; }
case 0x85bfec6u: {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 085bfec6 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x85bfec6u; recomp_jump(c, 0x85bfec9u); return;
return; }
case 0x85bfec9u: {
    {   /* 085bfec9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85bfec9u; recomp_jump(c, 0x85bfecau); return;
return; }
case 0x85bfecau: {
    c->r[0] = 0x1u;  /* 085bfeca MOV EAX,0x1 */
    c->eip = 0x85bfecau; recomp_jump(c, 0x85bfecfu); return;
return; }
case 0x85bfecfu: {
    {   /* 085bfecf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85bfecfu; recomp_jump(c, 0x85bfed0u); return;
return; }
case 0x85bfed0u: {
    c->r[4] = c->r[5];  /* 085bfed0 MOV ESP,EBP */
    c->eip = 0x85bfed0u; recomp_jump(c, 0x85bfed2u); return;
return; }
case 0x85bfed2u: {
    {   /* 085bfed2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85bfed2u; recomp_jump(c, 0x85bfed3u); return;
return; }
case 0x85bfed3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085bfed3 RET */
return; }
case 0x85bfee0u: {
    c->r[7] = c->r[7];  /* 085bfee0 MOV EDI,EDI */
    c->eip = 0x85bfee0u; recomp_jump(c, 0x85bfee2u); return;
return; }
case 0x85bfee2u: {
    {   /* 085bfee2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfee2u; recomp_jump(c, 0x85bfee3u); return;
return; }
case 0x85bfee3u: {
    c->r[5] = c->r[4];  /* 085bfee3 MOV EBP,ESP */
    c->eip = 0x85bfee3u; recomp_jump(c, 0x85bfee5u); return;
return; }
case 0x85bfee5u: {
    {   /* 085bfee5 SUB ESP,0x134 */
        uint32_t a_ = c->r[4], b_ = 0x134u;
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
    c->eip = 0x85bfee5u; recomp_jump(c, 0x85bfeebu); return;
return; }
case 0x85bfeebu: {
    c->r[0] = rd32(0x8629890u);  /* 085bfeeb MOV EAX,dword ptr [0x8629890] */
    c->eip = 0x85bfeebu; recomp_jump(c, 0x85bfef0u); return;
return; }
case 0x85bfef0u: {
    {   /* 085bfef0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfef0u; recomp_jump(c, 0x85bfef1u); return;
return; }
case 0x85bfef1u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085bfef1 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85bfef1u; recomp_jump(c, 0x85bfef4u); return;
return; }
case 0x85bfef4u: {
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 085bfef4 MOV EAX,dword ptr [EBX + 0x18] */
    c->eip = 0x85bfef4u; recomp_jump(c, 0x85bfef7u); return;
return; }
case 0x85bfef7u: {
    c->r[6] = rd32(c->r[0]);  /* 085bfef7 MOV ESI,dword ptr [EAX] */
    c->eip = 0x85bfef7u; recomp_jump(c, 0x85bfef9u); return;
return; }
case 0x85bfef9u: {
    {   /* 085bfef9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bfef9u; recomp_jump(c, 0x85bfefau); return;
return; }
default: __builtin_trap(); } }
void fn_085bfefa(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bfefau: {
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 085bfefa MOV EDI,dword ptr [EAX + 0x4] */
    c->eip = 0x85bfefau; recomp_jump(c, 0x85bfefdu); return;
return; }
case 0x85bfefdu: {
    {   /* 085bfefd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfefdu; recomp_jump(c, 0x85bfeffu); return;
return; }
case 0x85bfeffu: {
    wr32((c->r[5] + 0xfffffedcu), (uint32_t)(c->r[0]));  /* 085bfeff MOV dword ptr [EBP + -0x124],EAX */
    c->eip = 0x85bfeffu; recomp_jump(c, 0x85bff05u); return;
return; }
case 0x85bff05u: {
    if (!c->eflags_zf) { c->eip = 0x85bff05u; recomp_jump(c, 0x85bff2eu); return; }  /* 085bff05 JNE 0x85bff2e */
    c->eip = 0x85bff05u; recomp_jump(c, 0x85bff07u); return;
return; }
case 0x85bff07u: {
    {   /* 085bff07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bff07u; recomp_jump(c, 0x85bff08u); return;
return; }
case 0x85bff08u: {
    {   /* 085bff08 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bff0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bff08u; recomp_jump(c, 0x85bff0bu); return;
return; }
case 0x85bff0bu: {
    {   /* 085bff0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bff0bu; recomp_jump(c, 0x85bff0du); return;
return; }
case 0x85bff0du: {
    if (c->eflags_zf) { c->eip = 0x85bff0du; recomp_jump(c, 0x85c0247u); return; }  /* 085bff0d JE 0x85c0247 */
    c->eip = 0x85bff0du; recomp_jump(c, 0x85bff13u); return;
return; }
case 0x85bff13u: {
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 085bff13 MOV EAX,dword ptr [EBP + -0x124] */
    c->eip = 0x85bff13u; recomp_jump(c, 0x85bff19u); return;
return; }
case 0x85bff19u: {
    c->r[1] = rd32(c->r[0]);  /* 085bff19 MOV ECX,dword ptr [EAX] */
    c->eip = 0x85bff19u; recomp_jump(c, 0x85bff1bu); return;
return; }
case 0x85bff1bu: {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 085bff1b MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bff1bu; recomp_jump(c, 0x85bff1eu); return;
return; }
case 0x85bff1eu: {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[1]));  /* 085bff1e MOV dword ptr [EBP + -0x120],ECX */
    c->eip = 0x85bff1eu; recomp_jump(c, 0x85bff24u); return;
return; }
case 0x85bff24u: {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[2]));  /* 085bff24 MOV dword ptr [EBP + -0x11c],EDX */
    c->eip = 0x85bff24u; recomp_jump(c, 0x85bff2au); return;
return; }
case 0x85bff2au: {
    c->r[6] = c->r[1];  /* 085bff2a MOV ESI,ECX */
    c->eip = 0x85bff2au; recomp_jump(c, 0x85bff2cu); return;
return; }
case 0x85bff2cu: {
    c->r[7] = c->r[2];  /* 085bff2c MOV EDI,EDX */
    c->eip = 0x85bff2cu; recomp_jump(c, 0x85bff2eu); return;
return; }
case 0x85bff2eu: {
    {   /* 085bff2e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bff2eu; recomp_jump(c, 0x85bff30u); return;
return; }
case 0x85bff30u: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8(c->r[6])) & 0xffu) << 8);  /* 085bff30 MOV CH,byte ptr [ESI] */
    c->eip = 0x85bff30u; recomp_jump(c, 0x85bff32u); return;
return; }
case 0x85bff32u: {
    {   /* 085bff32 DEC EDI */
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
    c->eip = 0x85bff32u; recomp_jump(c, 0x85bff33u); return;
return; }
case 0x85bff33u: {
    {   /* 085bff33 INC ESI */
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
    c->eip = 0x85bff33u; recomp_jump(c, 0x85bff34u); return;
return; }
case 0x85bff34u: {
    {   /* 085bff34 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bff34u; recomp_jump(c, 0x85bff36u); return;
return; }
case 0x85bff36u: {
    wr32((c->r[5] + 0xfffffed8u), (uint32_t)(c->r[1]));  /* 085bff36 MOV dword ptr [EBP + -0x128],ECX */
    c->eip = 0x85bff36u; recomp_jump(c, 0x85bff3cu); return;
return; }
case 0x85bff3cu: {
    if (!c->eflags_zf) { c->eip = 0x85bff3cu; recomp_jump(c, 0x85bff6bu); return; }  /* 085bff3c JNE 0x85bff6b */
    c->eip = 0x85bff3cu; recomp_jump(c, 0x85bff3eu); return;
return; }
case 0x85bff3eu: {
    {   /* 085bff3e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bff3eu; recomp_jump(c, 0x85bff3fu); return;
return; }
case 0x85bff3fu: {
    {   /* 085bff3f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bff42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bff3fu; recomp_jump(c, 0x85bff42u); return;
return; }
case 0x85bff42u: {
    {   /* 085bff42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bff42u; recomp_jump(c, 0x85bff44u); return;
return; }
case 0x85bff44u: {
    if (c->eflags_zf) { c->eip = 0x85bff44u; recomp_jump(c, 0x85c0247u); return; }  /* 085bff44 JE 0x85c0247 */
    c->eip = 0x85bff44u; recomp_jump(c, 0x85bff4au); return;
return; }
case 0x85bff4au: {
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 085bff4a MOV EAX,dword ptr [EBP + -0x124] */
    c->eip = 0x85bff4au; recomp_jump(c, 0x85bff50u); return;
return; }
case 0x85bff50u: {
    c->r[1] = rd32(c->r[0]);  /* 085bff50 MOV ECX,dword ptr [EAX] */
    c->eip = 0x85bff50u; recomp_jump(c, 0x85bff52u); return;
return; }
case 0x85bff52u: {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 085bff52 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bff52u; recomp_jump(c, 0x85bff55u); return;
return; }
case 0x85bff55u: {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[1]));  /* 085bff55 MOV dword ptr [EBP + -0x120],ECX */
    c->eip = 0x85bff55u; recomp_jump(c, 0x85bff5bu); return;
return; }
case 0x85bff5bu: {
    c->r[6] = c->r[1];  /* 085bff5b MOV ESI,ECX */
    c->eip = 0x85bff5bu; recomp_jump(c, 0x85bff5du); return;
return; }
case 0x85bff5du: {
    c->r[1] = rd32((c->r[5] + 0xfffffed8u));  /* 085bff5d MOV ECX,dword ptr [EBP + -0x128] */
    c->eip = 0x85bff5du; recomp_jump(c, 0x85bff63u); return;
return; }
default: __builtin_trap(); } }
void fn_085bff63(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bff63u: {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[2]));  /* 085bff63 MOV dword ptr [EBP + -0x11c],EDX */
    c->eip = 0x85bff63u; recomp_jump(c, 0x85bff69u); return;
return; }
case 0x85bff69u: {
    c->r[7] = c->r[2];  /* 085bff69 MOV EDI,EDX */
    c->eip = 0x85bff69u; recomp_jump(c, 0x85bff6bu); return;
return; }
case 0x85bff6bu: {
    c->r[2] = (uint32_t)(rd8(c->r[6]));  /* 085bff6b MOVZX EDX,byte ptr [ESI] */
    c->eip = 0x85bff6bu; recomp_jump(c, 0x85bff6eu); return;
return; }
case 0x85bff6eu: {
    {   /* 085bff6e ADD ECX,EDX */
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
    c->eip = 0x85bff6eu; recomp_jump(c, 0x85bff70u); return;
return; }
case 0x85bff70u: {
    {   /* 085bff70 DEC EDI */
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
    c->eip = 0x85bff70u; recomp_jump(c, 0x85bff71u); return;
return; }
case 0x85bff71u: {
    {   /* 085bff71 SUB ECX,0x2 */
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
    c->eip = 0x85bff71u; recomp_jump(c, 0x85bff74u); return;
return; }
case 0x85bff74u: {
    {   /* 085bff74 INC ESI */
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
    c->eip = 0x85bff74u; recomp_jump(c, 0x85bff75u); return;
return; }
case 0x85bff75u: {
    {   /* 085bff75 CMP ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bff75u; recomp_jump(c, 0x85bff78u); return;
return; }
case 0x85bff78u: {
    wr32((c->r[5] + 0xfffffed8u), (uint32_t)(c->r[1]));  /* 085bff78 MOV dword ptr [EBP + -0x128],ECX */
    c->eip = 0x85bff78u; recomp_jump(c, 0x85bff7eu); return;
return; }
case 0x85bff7eu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85bff7eu; recomp_jump(c, 0x85c0219u); return; }  /* 085bff7e JLE 0x85c0219 */
    c->eip = 0x85bff7eu; recomp_jump(c, 0x85bff84u); return;
return; }
case 0x85bff84u: {
    {   /* 085bff84 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bff84u; recomp_jump(c, 0x85bff86u); return;
return; }
case 0x85bff86u: {
    if (!c->eflags_zf) { c->eip = 0x85bff86u; recomp_jump(c, 0x85bffafu); return; }  /* 085bff86 JNE 0x85bffaf */
    c->eip = 0x85bff86u; recomp_jump(c, 0x85bff88u); return;
return; }
case 0x85bff88u: {
    {   /* 085bff88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bff88u; recomp_jump(c, 0x85bff89u); return;
return; }
case 0x85bff89u: {
    {   /* 085bff89 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bff8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bff89u; recomp_jump(c, 0x85bff8cu); return;
return; }
case 0x85bff8cu: {
    {   /* 085bff8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bff8cu; recomp_jump(c, 0x85bff8eu); return;
return; }
case 0x85bff8eu: {
    if (c->eflags_zf) { c->eip = 0x85bff8eu; recomp_jump(c, 0x85c0247u); return; }  /* 085bff8e JE 0x85c0247 */
    c->eip = 0x85bff8eu; recomp_jump(c, 0x85bff94u); return;
return; }
case 0x85bff94u: {
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 085bff94 MOV EAX,dword ptr [EBP + -0x124] */
    c->eip = 0x85bff94u; recomp_jump(c, 0x85bff9au); return;
return; }
case 0x85bff9au: {
    c->r[1] = rd32(c->r[0]);  /* 085bff9a MOV ECX,dword ptr [EAX] */
    c->eip = 0x85bff9au; recomp_jump(c, 0x85bff9cu); return;
return; }
case 0x85bff9cu: {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 085bff9c MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x85bff9cu; recomp_jump(c, 0x85bff9fu); return;
return; }
case 0x85bff9fu: {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[1]));  /* 085bff9f MOV dword ptr [EBP + -0x120],ECX */
    c->eip = 0x85bff9fu; recomp_jump(c, 0x85bffa5u); return;
return; }
case 0x85bffa5u: {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[2]));  /* 085bffa5 MOV dword ptr [EBP + -0x11c],EDX */
    c->eip = 0x85bffa5u; recomp_jump(c, 0x85bffabu); return;
return; }
case 0x85bffabu: {
    c->r[6] = c->r[1];  /* 085bffab MOV ESI,ECX */
    c->eip = 0x85bffabu; recomp_jump(c, 0x85bffadu); return;
return; }
case 0x85bffadu: {
    c->r[7] = c->r[2];  /* 085bffad MOV EDI,EDX */
    c->eip = 0x85bffadu; recomp_jump(c, 0x85bffafu); return;
return; }
case 0x85bffafu: {
    c->r[1] = (uint32_t)(rd8(c->r[6]));  /* 085bffaf MOVZX ECX,byte ptr [ESI] */
    c->eip = 0x85bffafu; recomp_jump(c, 0x85bffb2u); return;
return; }
case 0x85bffb2u: {
    c->r[0] = rd32(c->r[3]);  /* 085bffb2 MOV EAX,dword ptr [EBX] */
    c->eip = 0x85bffb2u; recomp_jump(c, 0x85bffb4u); return;
return; }
case 0x85bffb4u: {
    {   /* 085bffb4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bffb4u; recomp_jump(c, 0x85bffb6u); return;
return; }
case 0x85bffb6u: {
    {   /* 085bffb6 DEC EDI */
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
    c->eip = 0x85bffb6u; recomp_jump(c, 0x85bffb7u); return;
return; }
case 0x85bffb7u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x50u));  /* 085bffb7 MOV dword ptr [EAX + 0x14],0x50 */
    c->eip = 0x85bffb7u; recomp_jump(c, 0x85bffbeu); return;
return; }
case 0x85bffbeu: {
    {   /* 085bffbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bffbeu; recomp_jump(c, 0x85bffbfu); return;
return; }
case 0x85bffbfu: {
    wr32((c->r[5] + 0xfffffeccu), (uint32_t)(c->r[1]));  /* 085bffbf MOV dword ptr [EBP + -0x134],ECX */
    c->eip = 0x85bffbfu; recomp_jump(c, 0x85bffc5u); return;
return; }
case 0x85bffc5u: {
    {   /* 085bffc5 INC ESI */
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
    c->eip = 0x85bffc5u; recomp_jump(c, 0x85bffc6u); return;
return; }
case 0x85bffc6u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085bffc6 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85bffc6u; recomp_jump(c, 0x85bffc9u); return;
return; }
default: __builtin_trap(); } }
void fn_085bffc9(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85bffc9u: {
    {   /* 085bffc9 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bffccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bffc9u; recomp_jump(c, 0x85bffccu); return;
return; }
case 0x85bffccu: {
    c->r[0] = 0x1u;  /* 085bffcc MOV EAX,0x1 */
    c->eip = 0x85bffccu; recomp_jump(c, 0x85bffd1u); return;
return; }
case 0x85bffd1u: {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x0u));  /* 085bffd1 MOV byte ptr [EBP + -0x18],0x0 */
    c->eip = 0x85bffd1u; recomp_jump(c, 0x85bffd5u); return;
return; }
case 0x85bffd5u: {
    wr32((c->r[5] + 0xfffffed4u), (uint32_t)(0x0u));  /* 085bffd5 MOV dword ptr [EBP + -0x12c],0x0 */
    c->eip = 0x85bffd5u; recomp_jump(c, 0x85bffdfu); return;
return; }
case 0x85bffdfu: {
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[0]));  /* 085bffdf MOV dword ptr [EBP + -0x130],EAX */
    c->eip = 0x85bffdfu; recomp_jump(c, 0x85bffe5u); return;
return; }
case 0x85bffe5u: {
    {   /* 085bffe5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bffe5u; recomp_jump(c, 0x85bffe7u); return;
return; }
case 0x85bffe7u: {
    if (!c->eflags_zf) { c->eip = 0x85bffe7u; recomp_jump(c, 0x85c0016u); return; }  /* 085bffe7 JNE 0x85c0016 */
    c->eip = 0x85bffe7u; recomp_jump(c, 0x85bffe9u); return;
return; }
case 0x85bffe9u: {
    c->r[6] = rd32((c->r[5] + 0xfffffedcu));  /* 085bffe9 MOV ESI,dword ptr [EBP + -0x124] */
    c->eip = 0x85bffe9u; recomp_jump(c, 0x85bffefu); return;
return; }
case 0x85bffefu: {
    {   /* 085bffef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85bffefu; recomp_jump(c, 0x85bfff0u); return;
return; }
case 0x85bfff0u: {
    {   /* 085bfff0 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85bfff3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85bfff0u; recomp_jump(c, 0x85bfff3u); return;
return; }
case 0x85bfff3u: {
    {   /* 085bfff3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85bfff3u; recomp_jump(c, 0x85bfff5u); return;
return; }
case 0x85bfff5u: {
    if (c->eflags_zf) { c->eip = 0x85bfff5u; recomp_jump(c, 0x85c0247u); return; }  /* 085bfff5 JE 0x85c0247 */
    c->eip = 0x85bfff5u; recomp_jump(c, 0x85bfffbu); return;
return; }
case 0x85bfffbu: {
    c->r[0] = rd32(c->r[6]);  /* 085bfffb MOV EAX,dword ptr [ESI] */
    c->eip = 0x85bfffbu; recomp_jump(c, 0x85bfffdu); return;
return; }
case 0x85bfffdu: {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 085bfffd MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x85bfffdu; recomp_jump(c, 0x85c0000u); return;
return; }
case 0x85c0000u: {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[0]));  /* 085c0000 MOV dword ptr [EBP + -0x120],EAX */
    c->eip = 0x85c0000u; recomp_jump(c, 0x85c0006u); return;
return; }
case 0x85c0006u: {
    c->r[6] = c->r[0];  /* 085c0006 MOV ESI,EAX */
    c->eip = 0x85c0006u; recomp_jump(c, 0x85c0008u); return;
return; }
case 0x85c0008u: {
    c->r[0] = rd32((c->r[5] + 0xfffffed0u));  /* 085c0008 MOV EAX,dword ptr [EBP + -0x130] */
    c->eip = 0x85c0008u; recomp_jump(c, 0x85c000eu); return;
return; }
case 0x85c000eu: {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[1]));  /* 085c000e MOV dword ptr [EBP + -0x11c],ECX */
    c->eip = 0x85c000eu; recomp_jump(c, 0x85c0014u); return;
return; }
case 0x85c0014u: {
    c->r[7] = c->r[1];  /* 085c0014 MOV EDI,ECX */
    c->eip = 0x85c0014u; recomp_jump(c, 0x85c0016u); return;
return; }
case 0x85c0016u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 085c0016 MOV DL,byte ptr [ESI] */
    c->eip = 0x85c0016u; recomp_jump(c, 0x85c0018u); return;
return; }
case 0x85c0018u: {
    wr8((c->r[5] + c->r[0] + 0xffffffe8u), (uint8_t)((uint8_t)c->r[2]));  /* 085c0018 MOV byte ptr [EBP + EAX*0x1 + -0x18],DL */
    c->eip = 0x85c0018u; recomp_jump(c, 0x85c001cu); return;
return; }
case 0x85c001cu: {
    c->r[1] = (uint32_t)((uint8_t)c->r[2]);  /* 085c001c MOVZX ECX,DL */
    c->eip = 0x85c001cu; recomp_jump(c, 0x85c001fu); return;
return; }
case 0x85c001fu: {
    c->r[2] = rd32((c->r[5] + 0xfffffed4u));  /* 085c001f MOV EDX,dword ptr [EBP + -0x12c] */
    c->eip = 0x85c001fu; recomp_jump(c, 0x85c0025u); return;
return; }
case 0x85c0025u: {
    {   /* 085c0025 DEC EDI */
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
    c->eip = 0x85c0025u; recomp_jump(c, 0x85c0026u); return;
return; }
case 0x85c0026u: {
    {   /* 085c0026 INC ESI */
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
    c->eip = 0x85c0026u; recomp_jump(c, 0x85c0027u); return;
return; }
case 0x85c0027u: {
    {   /* 085c0027 ADD EDX,ECX */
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
    c->eip = 0x85c0027u; recomp_jump(c, 0x85c0029u); return;
return; }
case 0x85c0029u: {
    {   /* 085c0029 INC EAX */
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
    c->eip = 0x85c0029u; recomp_jump(c, 0x85c002au); return;
return; }
case 0x85c002au: {
    {   /* 085c002a CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c002au; recomp_jump(c, 0x85c002du); return;
return; }
case 0x85c002du: {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[7]));  /* 085c002d MOV dword ptr [EBP + -0x11c],EDI */
    c->eip = 0x85c002du; recomp_jump(c, 0x85c0033u); return;
return; }
case 0x85c0033u: {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[6]));  /* 085c0033 MOV dword ptr [EBP + -0x120],ESI */
    c->eip = 0x85c0033u; recomp_jump(c, 0x85c0039u); return;
return; }
case 0x85c0039u: {
    wr32((c->r[5] + 0xfffffed4u), (uint32_t)(c->r[2]));  /* 085c0039 MOV dword ptr [EBP + -0x12c],EDX */
    c->eip = 0x85c0039u; recomp_jump(c, 0x85c003fu); return;
return; }
case 0x85c003fu: {
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[0]));  /* 085c003f MOV dword ptr [EBP + -0x130],EAX */
    c->eip = 0x85c003fu; recomp_jump(c, 0x85c0045u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0045(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0045u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c0045u; recomp_jump(c, 0x85bffe5u); return; }  /* 085c0045 JLE 0x85bffe5 */
    c->eip = 0x85c0045u; recomp_jump(c, 0x85c0047u); return;
return; }
case 0x85c0047u: {
    c->r[0] = rd32((c->r[5] + 0xfffffed8u));  /* 085c0047 MOV EAX,dword ptr [EBP + -0x128] */
    c->eip = 0x85c0047u; recomp_jump(c, 0x85c004du); return;
return; }
case 0x85c004du: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffe9u)));  /* 085c004d MOVZX EDX,byte ptr [EBP + -0x17] */
    c->eip = 0x85c004du; recomp_jump(c, 0x85c0051u); return;
return; }
case 0x85c0051u: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffeau)));  /* 085c0051 MOVZX ECX,byte ptr [EBP + -0x16] */
    c->eip = 0x85c0051u; recomp_jump(c, 0x85c0055u); return;
return; }
case 0x85c0055u: {
    {   /* 085c0055 SUB EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    c->eip = 0x85c0055u; recomp_jump(c, 0x85c0058u); return;
return; }
case 0x85c0058u: {
    wr32((c->r[5] + 0xfffffed8u), (uint32_t)(c->r[0]));  /* 085c0058 MOV dword ptr [EBP + -0x128],EAX */
    c->eip = 0x85c0058u; recomp_jump(c, 0x85c005eu); return;
return; }
case 0x85c005eu: {
    c->r[0] = rd32(c->r[3]);  /* 085c005e MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c005eu; recomp_jump(c, 0x85c0060u); return;
return; }
case 0x85c0060u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c0060 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c0060u; recomp_jump(c, 0x85c0063u); return;
return; }
case 0x85c0063u: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffebu)));  /* 085c0063 MOVZX EDX,byte ptr [EBP + -0x15] */
    c->eip = 0x85c0063u; recomp_jump(c, 0x85c0067u); return;
return; }
case 0x85c0067u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 085c0067 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x85c0067u; recomp_jump(c, 0x85c006au); return;
return; }
case 0x85c006au: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffecu)));  /* 085c006a MOVZX ECX,byte ptr [EBP + -0x14] */
    c->eip = 0x85c006au; recomp_jump(c, 0x85c006eu); return;
return; }
case 0x85c006eu: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 085c006e MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x85c006eu; recomp_jump(c, 0x85c0071u); return;
return; }
case 0x85c0071u: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffedu)));  /* 085c0071 MOVZX EDX,byte ptr [EBP + -0x13] */
    c->eip = 0x85c0071u; recomp_jump(c, 0x85c0075u); return;
return; }
case 0x85c0075u: {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 085c0075 MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x85c0075u; recomp_jump(c, 0x85c0078u); return;
return; }
case 0x85c0078u: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffeeu)));  /* 085c0078 MOVZX ECX,byte ptr [EBP + -0x12] */
    c->eip = 0x85c0078u; recomp_jump(c, 0x85c007cu); return;
return; }
case 0x85c007cu: {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[2]));  /* 085c007c MOV dword ptr [EAX + 0x28],EDX */
    c->eip = 0x85c007cu; recomp_jump(c, 0x85c007fu); return;
return; }
case 0x85c007fu: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffefu)));  /* 085c007f MOVZX EDX,byte ptr [EBP + -0x11] */
    c->eip = 0x85c007fu; recomp_jump(c, 0x85c0083u); return;
return; }
case 0x85c0083u: {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 085c0083 MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x85c0083u; recomp_jump(c, 0x85c0086u); return;
return; }
case 0x85c0086u: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffff0u)));  /* 085c0086 MOVZX ECX,byte ptr [EBP + -0x10] */
    c->eip = 0x85c0086u; recomp_jump(c, 0x85c008au); return;
return; }
case 0x85c008au: {
    {   /* 085c008a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c008au; recomp_jump(c, 0x85c008cu); return;
return; }
case 0x85c008cu: {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[2]));  /* 085c008c MOV dword ptr [EAX + 0x30],EDX */
    c->eip = 0x85c008cu; recomp_jump(c, 0x85c008fu); return;
return; }
case 0x85c008fu: {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 085c008f MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x85c008fu; recomp_jump(c, 0x85c0092u); return;
return; }
case 0x85c0092u: {
    {   /* 085c0092 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0092u; recomp_jump(c, 0x85c0093u); return;
return; }
case 0x85c0093u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x56u));  /* 085c0093 MOV dword ptr [EAX + 0x14],0x56 */
    c->eip = 0x85c0093u; recomp_jump(c, 0x85c009au); return;
return; }
case 0x85c009au: {
    {   /* 085c009a CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c009du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c009au; recomp_jump(c, 0x85c009du); return;
return; }
case 0x85c009du: {
    c->r[0] = rd32(c->r[3]);  /* 085c009d MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c009du; recomp_jump(c, 0x85c009fu); return;
return; }
case 0x85c009fu: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffff1u)));  /* 085c009f MOVZX EDX,byte ptr [EBP + -0xf] */
    c->eip = 0x85c009fu; recomp_jump(c, 0x85c00a3u); return;
return; }
case 0x85c00a3u: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffff2u)));  /* 085c00a3 MOVZX ECX,byte ptr [EBP + -0xe] */
    c->eip = 0x85c00a3u; recomp_jump(c, 0x85c00a7u); return;
return; }
case 0x85c00a7u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c00a7 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c00a7u; recomp_jump(c, 0x85c00aau); return;
return; }
case 0x85c00aau: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffff3u)));  /* 085c00aa MOVZX EDX,byte ptr [EBP + -0xd] */
    c->eip = 0x85c00aau; recomp_jump(c, 0x85c00aeu); return;
return; }
case 0x85c00aeu: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 085c00ae MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x85c00aeu; recomp_jump(c, 0x85c00b1u); return;
return; }
case 0x85c00b1u: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffff4u)));  /* 085c00b1 MOVZX ECX,byte ptr [EBP + -0xc] */
    c->eip = 0x85c00b1u; recomp_jump(c, 0x85c00b5u); return;
return; }
default: __builtin_trap(); } }
void fn_085c00b5(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c00b5u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 085c00b5 MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x85c00b5u; recomp_jump(c, 0x85c00b8u); return;
return; }
case 0x85c00b8u: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffff5u)));  /* 085c00b8 MOVZX EDX,byte ptr [EBP + -0xb] */
    c->eip = 0x85c00b8u; recomp_jump(c, 0x85c00bcu); return;
return; }
case 0x85c00bcu: {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 085c00bc MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x85c00bcu; recomp_jump(c, 0x85c00bfu); return;
return; }
case 0x85c00bfu: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffff6u)));  /* 085c00bf MOVZX ECX,byte ptr [EBP + -0xa] */
    c->eip = 0x85c00bfu; recomp_jump(c, 0x85c00c3u); return;
return; }
case 0x85c00c3u: {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[2]));  /* 085c00c3 MOV dword ptr [EAX + 0x28],EDX */
    c->eip = 0x85c00c3u; recomp_jump(c, 0x85c00c6u); return;
return; }
case 0x85c00c6u: {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffff7u)));  /* 085c00c6 MOVZX EDX,byte ptr [EBP + -0x9] */
    c->eip = 0x85c00c6u; recomp_jump(c, 0x85c00cau); return;
return; }
case 0x85c00cau: {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 085c00ca MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x85c00cau; recomp_jump(c, 0x85c00cdu); return;
return; }
case 0x85c00cdu: {
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffff8u)));  /* 085c00cd MOVZX ECX,byte ptr [EBP + -0x8] */
    c->eip = 0x85c00cdu; recomp_jump(c, 0x85c00d1u); return;
return; }
case 0x85c00d1u: {
    {   /* 085c00d1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c00d1u; recomp_jump(c, 0x85c00d3u); return;
return; }
case 0x85c00d3u: {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[2]));  /* 085c00d3 MOV dword ptr [EAX + 0x30],EDX */
    c->eip = 0x85c00d3u; recomp_jump(c, 0x85c00d6u); return;
return; }
case 0x85c00d6u: {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 085c00d6 MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x85c00d6u; recomp_jump(c, 0x85c00d9u); return;
return; }
case 0x85c00d9u: {
    {   /* 085c00d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c00d9u; recomp_jump(c, 0x85c00dau); return;
return; }
case 0x85c00dau: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x56u));  /* 085c00da MOV dword ptr [EAX + 0x14],0x56 */
    c->eip = 0x85c00dau; recomp_jump(c, 0x85c00e1u); return;
return; }
case 0x85c00e1u: {
    {   /* 085c00e1 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c00e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c00e1u; recomp_jump(c, 0x85c00e4u); return;
return; }
case 0x85c00e4u: {
    c->r[1] = rd32((c->r[5] + 0xfffffed4u));  /* 085c00e4 MOV ECX,dword ptr [EBP + -0x12c] */
    c->eip = 0x85c00e4u; recomp_jump(c, 0x85c00eau); return;
return; }
case 0x85c00eau: {
    {   /* 085c00ea CMP ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c00eau; recomp_jump(c, 0x85c00f0u); return;
return; }
case 0x85c00f0u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c00f0u; recomp_jump(c, 0x85c00fau); return; }  /* 085c00f0 JG 0x85c00fa */
    c->eip = 0x85c00f0u; recomp_jump(c, 0x85c00f2u); return;
return; }
case 0x85c00f2u: {
    {   /* 085c00f2 CMP ECX,dword ptr [EBP + -0x128] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffed8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c00f2u; recomp_jump(c, 0x85c00f8u); return;
return; }
case 0x85c00f8u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c00f8u; recomp_jump(c, 0x85c010cu); return; }  /* 085c00f8 JLE 0x85c010c */
    c->eip = 0x85c00f8u; recomp_jump(c, 0x85c00fau); return;
return; }
case 0x85c00fau: {
    c->r[0] = rd32(c->r[3]);  /* 085c00fa MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c00fau; recomp_jump(c, 0x85c00fcu); return;
return; }
case 0x85c00fcu: {
    {   /* 085c00fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c00fcu; recomp_jump(c, 0x85c00fdu); return;
return; }
case 0x85c00fdu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x8u));  /* 085c00fd MOV dword ptr [EAX + 0x14],0x8 */
    c->eip = 0x85c00fdu; recomp_jump(c, 0x85c0104u); return;
return; }
case 0x85c0104u: {
    {   /* 085c0104 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c0106u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0104u; recomp_jump(c, 0x85c0106u); return;
return; }
case 0x85c0106u: {
    c->r[1] = rd32((c->r[5] + 0xfffffed4u));  /* 085c0106 MOV ECX,dword ptr [EBP + -0x12c] */
    c->eip = 0x85c0106u; recomp_jump(c, 0x85c010cu); return;
return; }
case 0x85c010cu: {
    {   /* 085c010c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c010cu; recomp_jump(c, 0x85c010eu); return;
return; }
case 0x85c010eu: {
    {   /* 085c010e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c010eu; recomp_jump(c, 0x85c0110u); return;
return; }
case 0x85c0110u: {
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[0]));  /* 085c0110 MOV dword ptr [EBP + -0x130],EAX */
    c->eip = 0x85c0110u; recomp_jump(c, 0x85c0116u); return;
return; }
case 0x85c0116u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c0116u; recomp_jump(c, 0x85c0171u); return; }  /* 085c0116 JLE 0x85c0171 */
    c->eip = 0x85c0116u; recomp_jump(c, 0x85c0118u); return;
return; }
case 0x85c0118u: {
    {   /* 085c0118 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0118u; recomp_jump(c, 0x85c011au); return;
return; }
case 0x85c011au: {
    if (!c->eflags_zf) { c->eip = 0x85c011au; recomp_jump(c, 0x85c014fu); return; }  /* 085c011a JNE 0x85c014f */
    c->eip = 0x85c011au; recomp_jump(c, 0x85c011cu); return;
return; }
case 0x85c011cu: {
    c->r[6] = rd32((c->r[5] + 0xfffffedcu));  /* 085c011c MOV ESI,dword ptr [EBP + -0x124] */
    c->eip = 0x85c011cu; recomp_jump(c, 0x85c0122u); return;
return; }
case 0x85c0122u: {
    {   /* 085c0122 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0122u; recomp_jump(c, 0x85c0123u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0123(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0123u: {
    {   /* 085c0123 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0126u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0123u; recomp_jump(c, 0x85c0126u); return;
return; }
case 0x85c0126u: {
    {   /* 085c0126 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0126u; recomp_jump(c, 0x85c0128u); return;
return; }
case 0x85c0128u: {
    if (c->eflags_zf) { c->eip = 0x85c0128u; recomp_jump(c, 0x85c0247u); return; }  /* 085c0128 JE 0x85c0247 */
    c->eip = 0x85c0128u; recomp_jump(c, 0x85c012eu); return;
return; }
case 0x85c012eu: {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 085c012e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c012eu; recomp_jump(c, 0x85c0131u); return;
return; }
case 0x85c0131u: {
    c->r[2] = rd32(c->r[6]);  /* 085c0131 MOV EDX,dword ptr [ESI] */
    c->eip = 0x85c0131u; recomp_jump(c, 0x85c0133u); return;
return; }
case 0x85c0133u: {
    c->r[1] = rd32((c->r[5] + 0xfffffed4u));  /* 085c0133 MOV ECX,dword ptr [EBP + -0x12c] */
    c->eip = 0x85c0133u; recomp_jump(c, 0x85c0139u); return;
return; }
case 0x85c0139u: {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[0]));  /* 085c0139 MOV dword ptr [EBP + -0x11c],EAX */
    c->eip = 0x85c0139u; recomp_jump(c, 0x85c013fu); return;
return; }
case 0x85c013fu: {
    c->r[7] = c->r[0];  /* 085c013f MOV EDI,EAX */
    c->eip = 0x85c013fu; recomp_jump(c, 0x85c0141u); return;
return; }
case 0x85c0141u: {
    c->r[0] = rd32((c->r[5] + 0xfffffed0u));  /* 085c0141 MOV EAX,dword ptr [EBP + -0x130] */
    c->eip = 0x85c0141u; recomp_jump(c, 0x85c0147u); return;
return; }
case 0x85c0147u: {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[2]));  /* 085c0147 MOV dword ptr [EBP + -0x120],EDX */
    c->eip = 0x85c0147u; recomp_jump(c, 0x85c014du); return;
return; }
case 0x85c014du: {
    c->r[6] = c->r[2];  /* 085c014d MOV ESI,EDX */
    c->eip = 0x85c014du; recomp_jump(c, 0x85c014fu); return;
return; }
case 0x85c014fu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 085c014f MOV DL,byte ptr [ESI] */
    c->eip = 0x85c014fu; recomp_jump(c, 0x85c0151u); return;
return; }
case 0x85c0151u: {
    {   /* 085c0151 DEC EDI */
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
    c->eip = 0x85c0151u; recomp_jump(c, 0x85c0152u); return;
return; }
case 0x85c0152u: {
    {   /* 085c0152 INC ESI */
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
    c->eip = 0x85c0152u; recomp_jump(c, 0x85c0153u); return;
return; }
case 0x85c0153u: {
    wr8((c->r[5] + c->r[0] + 0xfffffee8u), (uint8_t)((uint8_t)c->r[2]));  /* 085c0153 MOV byte ptr [EBP + EAX*0x1 + -0x118],DL */
    c->eip = 0x85c0153u; recomp_jump(c, 0x85c015au); return;
return; }
case 0x85c015au: {
    {   /* 085c015a INC EAX */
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
    c->eip = 0x85c015au; recomp_jump(c, 0x85c015bu); return;
return; }
case 0x85c015bu: {
    {   /* 085c015b CMP EAX,ECX */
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
    c->eip = 0x85c015bu; recomp_jump(c, 0x85c015du); return;
return; }
case 0x85c015du: {
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[7]));  /* 085c015d MOV dword ptr [EBP + -0x11c],EDI */
    c->eip = 0x85c015du; recomp_jump(c, 0x85c0163u); return;
return; }
case 0x85c0163u: {
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[6]));  /* 085c0163 MOV dword ptr [EBP + -0x120],ESI */
    c->eip = 0x85c0163u; recomp_jump(c, 0x85c0169u); return;
return; }
case 0x85c0169u: {
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[0]));  /* 085c0169 MOV dword ptr [EBP + -0x130],EAX */
    c->eip = 0x85c0169u; recomp_jump(c, 0x85c016fu); return;
return; }
case 0x85c016fu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c016fu; recomp_jump(c, 0x85c0118u); return; }  /* 085c016f JL 0x85c0118 */
    c->eip = 0x85c016fu; recomp_jump(c, 0x85c0171u); return;
return; }
case 0x85c0171u: {
    c->r[2] = rd32((c->r[5] + 0xfffffed8u));  /* 085c0171 MOV EDX,dword ptr [EBP + -0x128] */
    c->eip = 0x85c0171u; recomp_jump(c, 0x85c0177u); return;
return; }
case 0x85c0177u: {
    c->r[0] = rd32((c->r[5] + 0xfffffeccu));  /* 085c0177 MOV EAX,dword ptr [EBP + -0x134] */
    c->eip = 0x85c0177u; recomp_jump(c, 0x85c017du); return;
return; }
case 0x85c017du: {
    {   /* 085c017d SUB EDX,ECX */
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
    c->eip = 0x85c017du; recomp_jump(c, 0x85c017fu); return;
return; }
case 0x85c017fu: {
    {   /* 085c017f TEST AL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c017fu; recomp_jump(c, 0x85c0181u); return;
return; }
case 0x85c0181u: {
    wr32((c->r[5] + 0xfffffed8u), (uint32_t)(c->r[2]));  /* 085c0181 MOV dword ptr [EBP + -0x128],EDX */
    c->eip = 0x85c0181u; recomp_jump(c, 0x85c0187u); return;
return; }
case 0x85c0187u: {
    if (c->eflags_zf) { c->eip = 0x85c0187u; recomp_jump(c, 0x85c0195u); return; }  /* 085c0187 JE 0x85c0195 */
    c->eip = 0x85c0187u; recomp_jump(c, 0x85c0189u); return;
return; }
case 0x85c0189u: {
    {   /* 085c0189 SUB EAX,0x10 */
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
    c->eip = 0x85c0189u; recomp_jump(c, 0x85c018cu); return;
return; }
case 0x85c018cu: {
    c->r[6] = (c->r[3] + c->r[0] * 4u + 0xc8u);  /* 085c018c LEA ESI,dword ptr [EBX + EAX*0x4 + 0xc8] */
    c->eip = 0x85c018cu; recomp_jump(c, 0x85c0193u); return;
return; }
case 0x85c0193u: {
    c->eip = 0x85c0193u; recomp_jump(c, 0x85c019cu); return;  /* 085c0193 JMP 0x85c019c */
return; }
case 0x85c0195u: {
    c->r[6] = (c->r[3] + c->r[0] * 4u + 0xb8u);  /* 085c0195 LEA ESI,dword ptr [EBX + EAX*0x4 + 0xb8] */
    c->eip = 0x85c0195u; recomp_jump(c, 0x85c019cu); return;
return; }
case 0x85c019cu: {
    {   /* 085c019c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c019cu; recomp_jump(c, 0x85c019eu); return;
return; }
default: __builtin_trap(); } }
void fn_085c019e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c019eu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c019eu; recomp_jump(c, 0x85c01a5u); return; }  /* 085c019e JL 0x85c01a5 */
    c->eip = 0x85c019eu; recomp_jump(c, 0x85c01a0u); return;
return; }
case 0x85c01a0u: {
    {   /* 085c01a0 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c01a0u; recomp_jump(c, 0x85c01a3u); return;
return; }
case 0x85c01a3u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c01a3u; recomp_jump(c, 0x85c01b4u); return; }  /* 085c01a3 JL 0x85c01b4 */
    c->eip = 0x85c01a3u; recomp_jump(c, 0x85c01a5u); return;
return; }
case 0x85c01a5u: {
    c->r[1] = rd32(c->r[3]);  /* 085c01a5 MOV ECX,dword ptr [EBX] */
    c->eip = 0x85c01a5u; recomp_jump(c, 0x85c01a7u); return;
return; }
case 0x85c01a7u: {
    wr32((c->r[1] + 0x14u), (uint32_t)(0x1eu));  /* 085c01a7 MOV dword ptr [ECX + 0x14],0x1e */
    c->eip = 0x85c01a7u; recomp_jump(c, 0x85c01aeu); return;
return; }
case 0x85c01aeu: {
    {   /* 085c01ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c01aeu; recomp_jump(c, 0x85c01afu); return;
return; }
case 0x85c01afu: {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 085c01af MOV dword ptr [ECX + 0x18],EAX */
    c->eip = 0x85c01afu; recomp_jump(c, 0x85c01b2u); return;
return; }
case 0x85c01b2u: {
    {   /* 085c01b2 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c01b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c01b2u; recomp_jump(c, 0x85c01b4u); return;
return; }
case 0x85c01b4u: {
    {   /* 085c01b4 CMP dword ptr [ESI],0x0 */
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
    c->eip = 0x85c01b4u; recomp_jump(c, 0x85c01b7u); return;
return; }
case 0x85c01b7u: {
    if (!c->eflags_zf) { c->eip = 0x85c01b7u; recomp_jump(c, 0x85c01c1u); return; }  /* 085c01b7 JNE 0x85c01c1 */
    c->eip = 0x85c01b7u; recomp_jump(c, 0x85c01b9u); return;
return; }
case 0x85c01b9u: {
    {   /* 085c01b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c01b9u; recomp_jump(c, 0x85c01bau); return;
return; }
case 0x85c01bau: {
    {   /* 085c01ba CALL 0x85c3880 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c01bfu);
        recomp_call(c, 0x85c3880u);
    }
    c->eip = 0x85c01bau; recomp_jump(c, 0x85c01bfu); return;
return; }
case 0x85c01bfu: {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 085c01bf MOV dword ptr [ESI],EAX */
    c->eip = 0x85c01bfu; recomp_jump(c, 0x85c01c1u); return;
return; }
case 0x85c01c1u: {
    c->r[0] = rd32(c->r[6]);  /* 085c01c1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c01c1u; recomp_jump(c, 0x85c01c3u); return;
return; }
case 0x85c01c3u: {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 085c01c3 MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x85c01c3u; recomp_jump(c, 0x85c01c6u); return;
return; }
case 0x85c01c6u: {
    c->r[1] = c->r[0];  /* 085c01c6 MOV ECX,EAX */
    c->eip = 0x85c01c6u; recomp_jump(c, 0x85c01c8u); return;
return; }
case 0x85c01c8u: {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 085c01c8 MOV dword ptr [ECX],EDX */
    c->eip = 0x85c01c8u; recomp_jump(c, 0x85c01cau); return;
return; }
case 0x85c01cau: {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 085c01ca MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x85c01cau; recomp_jump(c, 0x85c01cdu); return;
return; }
case 0x85c01cdu: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 085c01cd MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x85c01cdu; recomp_jump(c, 0x85c01d0u); return;
return; }
case 0x85c01d0u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 085c01d0 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x85c01d0u; recomp_jump(c, 0x85c01d3u); return;
return; }
case 0x85c01d3u: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 085c01d3 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x85c01d3u; recomp_jump(c, 0x85c01d6u); return;
return; }
case 0x85c01d6u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 085c01d6 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x85c01d6u; recomp_jump(c, 0x85c01d9u); return;
return; }
case 0x85c01d9u: {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 085c01d9 MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x85c01d9u; recomp_jump(c, 0x85c01dcu); return;
return; }
case 0x85c01dcu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff8u))) & 0xffu);  /* 085c01dc MOV DL,byte ptr [EBP + -0x8] */
    c->eip = 0x85c01dcu; recomp_jump(c, 0x85c01dfu); return;
return; }
case 0x85c01dfu: {
    c->r[7] = (c->r[0] + 0x11u);  /* 085c01df LEA EDI,dword ptr [EAX + 0x11] */
    c->eip = 0x85c01dfu; recomp_jump(c, 0x85c01e2u); return;
return; }
case 0x85c01e2u: {
    c->r[0] = rd32((c->r[5] + 0xfffffed8u));  /* 085c01e2 MOV EAX,dword ptr [EBP + -0x128] */
    c->eip = 0x85c01e2u; recomp_jump(c, 0x85c01e8u); return;
return; }
case 0x85c01e8u: {
    wr8((c->r[1] + 0x10u), (uint8_t)((uint8_t)c->r[2]));  /* 085c01e8 MOV byte ptr [ECX + 0x10],DL */
    c->eip = 0x85c01e8u; recomp_jump(c, 0x85c01ebu); return;
return; }
case 0x85c01ebu: {
    c->r[1] = 0x40u;  /* 085c01eb MOV ECX,0x40 */
    c->eip = 0x85c01ebu; recomp_jump(c, 0x85c01f0u); return;
return; }
case 0x85c01f0u: {
    c->r[6] = (c->r[5] + 0xfffffee8u);  /* 085c01f0 LEA ESI,dword ptr [EBP + -0x118] */
    c->eip = 0x85c01f0u; recomp_jump(c, 0x85c01f6u); return;
return; }
case 0x85c01f6u: {
    rep_movsd(c);  /* 085c01f6 MOVSD.REP */
    c->eip = 0x85c01f6u; recomp_jump(c, 0x85c01f8u); return;
return; }
case 0x85c01f8u: {
    c->r[7] = rd32((c->r[5] + 0xfffffee4u));  /* 085c01f8 MOV EDI,dword ptr [EBP + -0x11c] */
    c->eip = 0x85c01f8u; recomp_jump(c, 0x85c01feu); return;
return; }
case 0x85c01feu: {
    c->r[6] = rd32((c->r[5] + 0xfffffee0u));  /* 085c01fe MOV ESI,dword ptr [EBP + -0x120] */
    c->eip = 0x85c01feu; recomp_jump(c, 0x85c0204u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0204(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0204u: {
    {   /* 085c0204 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0204u; recomp_jump(c, 0x85c0207u); return;
return; }
case 0x85c0207u: {
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 085c0207 MOV EAX,dword ptr [EBP + -0x124] */
    c->eip = 0x85c0207u; recomp_jump(c, 0x85c020du); return;
return; }
case 0x85c020du: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c020du; recomp_jump(c, 0x85bff84u); return; }  /* 085c020d JG 0x85bff84 */
    c->eip = 0x85c020du; recomp_jump(c, 0x85c0213u); return;
return; }
case 0x85c0213u: {
    c->r[1] = rd32((c->r[5] + 0xfffffed8u));  /* 085c0213 MOV ECX,dword ptr [EBP + -0x128] */
    c->eip = 0x85c0213u; recomp_jump(c, 0x85c0219u); return;
return; }
case 0x85c0219u: {
    {   /* 085c0219 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0219u; recomp_jump(c, 0x85c021bu); return;
return; }
case 0x85c021bu: {
    if (c->eflags_zf) { c->eip = 0x85c021bu; recomp_jump(c, 0x85c022fu); return; }  /* 085c021b JE 0x85c022f */
    c->eip = 0x85c021bu; recomp_jump(c, 0x85c021du); return;
return; }
case 0x85c021du: {
    c->r[0] = rd32(c->r[3]);  /* 085c021d MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c021du; recomp_jump(c, 0x85c021fu); return;
return; }
case 0x85c021fu: {
    {   /* 085c021f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c021fu; recomp_jump(c, 0x85c0220u); return;
return; }
case 0x85c0220u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xbu));  /* 085c0220 MOV dword ptr [EAX + 0x14],0xb */
    c->eip = 0x85c0220u; recomp_jump(c, 0x85c0227u); return;
return; }
case 0x85c0227u: {
    {   /* 085c0227 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c0229u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0227u; recomp_jump(c, 0x85c0229u); return;
return; }
case 0x85c0229u: {
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 085c0229 MOV EAX,dword ptr [EBP + -0x124] */
    c->eip = 0x85c0229u; recomp_jump(c, 0x85c022fu); return;
return; }
case 0x85c022fu: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 085c022f MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x85c022fu; recomp_jump(c, 0x85c0232u); return;
return; }
case 0x85c0232u: {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 085c0232 MOV dword ptr [EAX],ESI */
    c->eip = 0x85c0232u; recomp_jump(c, 0x85c0234u); return;
return; }
case 0x85c0234u: {
    {   /* 085c0234 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0234u; recomp_jump(c, 0x85c0235u); return;
return; }
case 0x85c0235u: {
    c->r[0] = 0x1u;  /* 085c0235 MOV EAX,0x1 */
    c->eip = 0x85c0235u; recomp_jump(c, 0x85c023au); return;
return; }
case 0x85c023au: {
    {   /* 085c023a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c023au; recomp_jump(c, 0x85c023bu); return;
return; }
case 0x85c023bu: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c023b MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c023bu; recomp_jump(c, 0x85c023eu); return;
return; }
case 0x85c023eu: {
    {   /* 085c023e CALL 0x860a5a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0243u);
        recomp_call(c, 0x860a5a9u);
    }
    c->eip = 0x85c023eu; recomp_jump(c, 0x85c0243u); return;
return; }
case 0x85c0243u: {
    c->r[4] = c->r[5];  /* 085c0243 MOV ESP,EBP */
    c->eip = 0x85c0243u; recomp_jump(c, 0x85c0245u); return;
return; }
case 0x85c0245u: {
    {   /* 085c0245 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0245u; recomp_jump(c, 0x85c0246u); return;
return; }
case 0x85c0246u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085c0246 RET */
return; }
case 0x85c0247u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0247 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0247u; recomp_jump(c, 0x85c024au); return;
return; }
case 0x85c024au: {
    {   /* 085c024a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c024au; recomp_jump(c, 0x85c024bu); return;
return; }
case 0x85c024bu: {
    {   /* 085c024b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c024bu; recomp_jump(c, 0x85c024du); return;
return; }
case 0x85c024du: {
    {   /* 085c024d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c024du; recomp_jump(c, 0x85c024eu); return;
return; }
case 0x85c024eu: {
    {   /* 085c024e CALL 0x860a5a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0253u);
        recomp_call(c, 0x860a5a9u);
    }
    c->eip = 0x85c024eu; recomp_jump(c, 0x85c0253u); return;
return; }
case 0x85c0253u: {
    c->r[4] = c->r[5];  /* 085c0253 MOV ESP,EBP */
    c->eip = 0x85c0253u; recomp_jump(c, 0x85c0255u); return;
return; }
case 0x85c0255u: {
    {   /* 085c0255 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0255u; recomp_jump(c, 0x85c0256u); return;
return; }
case 0x85c0256u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085c0256 RET */
return; }
case 0x85c0260u: {
    c->r[7] = c->r[7];  /* 085c0260 MOV EDI,EDI */
    c->eip = 0x85c0260u; recomp_jump(c, 0x85c0262u); return;
return; }
case 0x85c0262u: {
    {   /* 085c0262 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0262u; recomp_jump(c, 0x85c0263u); return;
return; }
case 0x85c0263u: {
    c->r[5] = c->r[4];  /* 085c0263 MOV EBP,ESP */
    c->eip = 0x85c0263u; recomp_jump(c, 0x85c0265u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0265(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0265u: {
    {   /* 085c0265 SUB ESP,0x18 */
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
    c->eip = 0x85c0265u; recomp_jump(c, 0x85c0268u); return;
return; }
case 0x85c0268u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0268 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0268u; recomp_jump(c, 0x85c026bu); return;
return; }
case 0x85c026bu: {
    {   /* 085c026b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c026bu; recomp_jump(c, 0x85c026cu); return;
return; }
case 0x85c026cu: {
    {   /* 085c026c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c026cu; recomp_jump(c, 0x85c026du); return;
return; }
case 0x85c026du: {
    c->r[6] = rd32((c->r[1] + 0x18u));  /* 085c026d MOV ESI,dword ptr [ECX + 0x18] */
    c->eip = 0x85c026du; recomp_jump(c, 0x85c0270u); return;
return; }
case 0x85c0270u: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c0270 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c0270u; recomp_jump(c, 0x85c0273u); return;
return; }
case 0x85c0273u: {
    {   /* 085c0273 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0273u; recomp_jump(c, 0x85c0275u); return;
return; }
case 0x85c0275u: {
    {   /* 085c0275 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0275u; recomp_jump(c, 0x85c0276u); return;
return; }
case 0x85c0276u: {
    c->r[7] = rd32(c->r[6]);  /* 085c0276 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c0276u; recomp_jump(c, 0x85c0278u); return;
return; }
case 0x85c0278u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 085c0278 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x85c0278u; recomp_jump(c, 0x85c027bu); return;
return; }
case 0x85c027bu: {
    if (!c->eflags_zf) { c->eip = 0x85c027bu; recomp_jump(c, 0x85c0291u); return; }  /* 085c027b JNE 0x85c0291 */
    c->eip = 0x85c027bu; recomp_jump(c, 0x85c027du); return;
return; }
case 0x85c027du: {
    {   /* 085c027d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c027du; recomp_jump(c, 0x85c027eu); return;
return; }
case 0x85c027eu: {
    {   /* 085c027e CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0281u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c027eu; recomp_jump(c, 0x85c0281u); return;
return; }
case 0x85c0281u: {
    {   /* 085c0281 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0281u; recomp_jump(c, 0x85c0283u); return;
return; }
case 0x85c0283u: {
    if (c->eflags_zf) { c->eip = 0x85c0283u; recomp_jump(c, 0x85c049eu); return; }  /* 085c0283 JE 0x85c049e */
    c->eip = 0x85c0283u; recomp_jump(c, 0x85c0289u); return;
return; }
case 0x85c0289u: {
    c->r[7] = rd32(c->r[6]);  /* 085c0289 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c0289u; recomp_jump(c, 0x85c028bu); return;
return; }
case 0x85c028bu: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c028b MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c028bu; recomp_jump(c, 0x85c028eu); return;
return; }
case 0x85c028eu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c028e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c028eu; recomp_jump(c, 0x85c0291u); return;
return; }
case 0x85c0291u: {
    {   /* 085c0291 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0291u; recomp_jump(c, 0x85c0293u); return;
return; }
case 0x85c0293u: {
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085c0293 MOV AH,byte ptr [EDI] */
    c->eip = 0x85c0293u; recomp_jump(c, 0x85c0295u); return;
return; }
case 0x85c0295u: {
    {   /* 085c0295 DEC EBX */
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
    c->eip = 0x85c0295u; recomp_jump(c, 0x85c0296u); return;
return; }
case 0x85c0296u: {
    {   /* 085c0296 INC EDI */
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
    c->eip = 0x85c0296u; recomp_jump(c, 0x85c0297u); return;
return; }
case 0x85c0297u: {
    {   /* 085c0297 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0297u; recomp_jump(c, 0x85c0299u); return;
return; }
case 0x85c0299u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c0299 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c0299u; recomp_jump(c, 0x85c029cu); return;
return; }
case 0x85c029cu: {
    if (!c->eflags_zf) { c->eip = 0x85c029cu; recomp_jump(c, 0x85c02b5u); return; }  /* 085c029c JNE 0x85c02b5 */
    c->eip = 0x85c029cu; recomp_jump(c, 0x85c029eu); return;
return; }
case 0x85c029eu: {
    {   /* 085c029e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c029eu; recomp_jump(c, 0x85c029fu); return;
return; }
case 0x85c029fu: {
    {   /* 085c029f CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c02a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c029fu; recomp_jump(c, 0x85c02a2u); return;
return; }
case 0x85c02a2u: {
    {   /* 085c02a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c02a2u; recomp_jump(c, 0x85c02a4u); return;
return; }
case 0x85c02a4u: {
    if (c->eflags_zf) { c->eip = 0x85c02a4u; recomp_jump(c, 0x85c049eu); return; }  /* 085c02a4 JE 0x85c049e */
    c->eip = 0x85c02a4u; recomp_jump(c, 0x85c02aau); return;
return; }
case 0x85c02aau: {
    c->r[7] = rd32(c->r[6]);  /* 085c02aa MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c02aau; recomp_jump(c, 0x85c02acu); return;
return; }
case 0x85c02acu: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c02ac MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c02acu; recomp_jump(c, 0x85c02afu); return;
return; }
case 0x85c02afu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c02af MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c02afu; recomp_jump(c, 0x85c02b2u); return;
return; }
default: __builtin_trap(); } }
void fn_085c02b2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c02b2u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c02b2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c02b2u; recomp_jump(c, 0x85c02b5u); return;
return; }
case 0x85c02b5u: {
    c->r[2] = (uint32_t)(rd8(c->r[7]));  /* 085c02b5 MOVZX EDX,byte ptr [EDI] */
    c->eip = 0x85c02b5u; recomp_jump(c, 0x85c02b8u); return;
return; }
case 0x85c02b8u: {
    {   /* 085c02b8 ADD EAX,EDX */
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
    c->eip = 0x85c02b8u; recomp_jump(c, 0x85c02bau); return;
return; }
case 0x85c02bau: {
    {   /* 085c02ba DEC EBX */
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
    c->eip = 0x85c02bau; recomp_jump(c, 0x85c02bbu); return;
return; }
case 0x85c02bbu: {
    {   /* 085c02bb SUB EAX,0x2 */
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
    c->eip = 0x85c02bbu; recomp_jump(c, 0x85c02beu); return;
return; }
case 0x85c02beu: {
    {   /* 085c02be INC EDI */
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
    c->eip = 0x85c02beu; recomp_jump(c, 0x85c02bfu); return;
return; }
case 0x85c02bfu: {
    {   /* 085c02bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c02bfu; recomp_jump(c, 0x85c02c1u); return;
return; }
case 0x85c02c1u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c02c1 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c02c1u; recomp_jump(c, 0x85c02c4u); return;
return; }
case 0x85c02c4u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c02c4u; recomp_jump(c, 0x85c047du); return; }  /* 085c02c4 JLE 0x85c047d */
    c->eip = 0x85c02c4u; recomp_jump(c, 0x85c02cau); return;
return; }
case 0x85c02cau: {
    c->r[3] = c->r[3];  /* 085c02ca LEA EBX,dword ptr [EBX] */
    c->eip = 0x85c02cau; recomp_jump(c, 0x85c02d0u); return;
return; }
case 0x85c02d0u: {
    {   /* 085c02d0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c02d0u; recomp_jump(c, 0x85c02d2u); return;
return; }
case 0x85c02d2u: {
    if (!c->eflags_zf) { c->eip = 0x85c02d2u; recomp_jump(c, 0x85c02e5u); return; }  /* 085c02d2 JNE 0x85c02e5 */
    c->eip = 0x85c02d2u; recomp_jump(c, 0x85c02d4u); return;
return; }
case 0x85c02d4u: {
    {   /* 085c02d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c02d4u; recomp_jump(c, 0x85c02d5u); return;
return; }
case 0x85c02d5u: {
    {   /* 085c02d5 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c02d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c02d5u; recomp_jump(c, 0x85c02d8u); return;
return; }
case 0x85c02d8u: {
    {   /* 085c02d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c02d8u; recomp_jump(c, 0x85c02dau); return;
return; }
case 0x85c02dau: {
    if (c->eflags_zf) { c->eip = 0x85c02dau; recomp_jump(c, 0x85c049eu); return; }  /* 085c02da JE 0x85c049e */
    c->eip = 0x85c02dau; recomp_jump(c, 0x85c02e0u); return;
return; }
case 0x85c02e0u: {
    c->r[7] = rd32(c->r[6]);  /* 085c02e0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c02e0u; recomp_jump(c, 0x85c02e2u); return;
return; }
case 0x85c02e2u: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c02e2 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c02e2u; recomp_jump(c, 0x85c02e5u); return;
return; }
case 0x85c02e5u: {
    c->r[6] = (uint32_t)(rd8(c->r[7]));  /* 085c02e5 MOVZX ESI,byte ptr [EDI] */
    c->eip = 0x85c02e5u; recomp_jump(c, 0x85c02e8u); return;
return; }
case 0x85c02e8u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 085c02e8 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c02e8u; recomp_jump(c, 0x85c02ebu); return;
return; }
case 0x85c02ebu: {
    c->r[0] = rd32(c->r[2]);  /* 085c02eb MOV EAX,dword ptr [EDX] */
    c->eip = 0x85c02ebu; recomp_jump(c, 0x85c02edu); return;
return; }
case 0x85c02edu: {
    c->r[1] = c->r[6];  /* 085c02ed MOV ECX,ESI */
    c->eip = 0x85c02edu; recomp_jump(c, 0x85c02efu); return;
return; }
case 0x85c02efu: {
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 085c02ef SAR ECX,0x4 */
    c->eip = 0x85c02efu; recomp_jump(c, 0x85c02f2u); return;
return; }
case 0x85c02f2u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x51u));  /* 085c02f2 MOV dword ptr [EAX + 0x14],0x51 */
    c->eip = 0x85c02f2u; recomp_jump(c, 0x85c02f9u); return;
return; }
case 0x85c02f9u: {
    {   /* 085c02f9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c02f9u; recomp_jump(c, 0x85c02fbu); return;
return; }
case 0x85c02fbu: {
    {   /* 085c02fb AND ESI,0xf */
        uint32_t r_ = (c->r[6] & 0xfu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c02fbu; recomp_jump(c, 0x85c02feu); return;
return; }
case 0x85c02feu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 085c02fe MOV dword ptr [EAX + 0x18],ESI */
    c->eip = 0x85c02feu; recomp_jump(c, 0x85c0301u); return;
return; }
case 0x85c0301u: {
    {   /* 085c0301 DEC EBX */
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
    c->eip = 0x85c0301u; recomp_jump(c, 0x85c0302u); return;
return; }
case 0x85c0302u: {
    {   /* 085c0302 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0302u; recomp_jump(c, 0x85c0303u); return;
return; }
case 0x85c0303u: {
    {   /* 085c0303 INC EDI */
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
    c->eip = 0x85c0303u; recomp_jump(c, 0x85c0304u); return;
return; }
case 0x85c0304u: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 085c0304 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x85c0304u; recomp_jump(c, 0x85c0307u); return;
return; }
case 0x85c0307u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 085c0307 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x85c0307u; recomp_jump(c, 0x85c030au); return;
return; }
default: __builtin_trap(); } }
void fn_085c030a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c030au: {
    {   /* 085c030a CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c030du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c030au; recomp_jump(c, 0x85c030du); return;
return; }
case 0x85c030du: {
    {   /* 085c030d CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c030du; recomp_jump(c, 0x85c0310u); return;
return; }
case 0x85c0310u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c0310u; recomp_jump(c, 0x85c0324u); return; }  /* 085c0310 JL 0x85c0324 */
    c->eip = 0x85c0310u; recomp_jump(c, 0x85c0312u); return;
return; }
case 0x85c0312u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0312 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0312u; recomp_jump(c, 0x85c0315u); return;
return; }
case 0x85c0315u: {
    c->r[0] = rd32(c->r[1]);  /* 085c0315 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c0315u; recomp_jump(c, 0x85c0317u); return;
return; }
case 0x85c0317u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x1fu));  /* 085c0317 MOV dword ptr [EAX + 0x14],0x1f */
    c->eip = 0x85c0317u; recomp_jump(c, 0x85c031eu); return;
return; }
case 0x85c031eu: {
    {   /* 085c031e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c031eu; recomp_jump(c, 0x85c031fu); return;
return; }
case 0x85c031fu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 085c031f MOV dword ptr [EAX + 0x18],ESI */
    c->eip = 0x85c031fu; recomp_jump(c, 0x85c0322u); return;
return; }
case 0x85c0322u: {
    {   /* 085c0322 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c0324u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0322u; recomp_jump(c, 0x85c0324u); return;
return; }
case 0x85c0324u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0324 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0324u; recomp_jump(c, 0x85c0327u); return;
return; }
case 0x85c0327u: {
    c->r[0] = rd32((c->r[1] + c->r[6] * 4u + 0xa8u));  /* 085c0327 MOV EAX,dword ptr [ECX + ESI*0x4 + 0xa8] */
    c->eip = 0x85c0327u; recomp_jump(c, 0x85c032eu); return;
return; }
case 0x85c032eu: {
    {   /* 085c032e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c032eu; recomp_jump(c, 0x85c0330u); return;
return; }
case 0x85c0330u: {
    if (!c->eflags_zf) { c->eip = 0x85c0330u; recomp_jump(c, 0x85c0342u); return; }  /* 085c0330 JNE 0x85c0342 */
    c->eip = 0x85c0330u; recomp_jump(c, 0x85c0332u); return;
return; }
case 0x85c0332u: {
    {   /* 085c0332 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0332u; recomp_jump(c, 0x85c0333u); return;
return; }
case 0x85c0333u: {
    {   /* 085c0333 CALL 0x85c3850 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0338u);
        recomp_call(c, 0x85c3850u);
    }
    c->eip = 0x85c0333u; recomp_jump(c, 0x85c0338u); return;
return; }
case 0x85c0338u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0338 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0338u; recomp_jump(c, 0x85c033bu); return;
return; }
case 0x85c033bu: {
    wr32((c->r[1] + c->r[6] * 4u + 0xa8u), (uint32_t)(c->r[0]));  /* 085c033b MOV dword ptr [ECX + ESI*0x4 + 0xa8],EAX */
    c->eip = 0x85c033bu; recomp_jump(c, 0x85c0342u); return;
return; }
case 0x85c0342u: {
    c->r[6] = rd32((c->r[1] + c->r[6] * 4u + 0xa8u));  /* 085c0342 MOV ESI,dword ptr [ECX + ESI*0x4 + 0xa8] */
    c->eip = 0x85c0342u; recomp_jump(c, 0x85c0349u); return;
return; }
case 0x85c0349u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 085c0349 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x85c0349u; recomp_jump(c, 0x85c034cu); return;
return; }
case 0x85c034cu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x8424de0u));  /* 085c034c MOV dword ptr [EBP + -0x10],0x8424de0 */
    c->eip = 0x85c034cu; recomp_jump(c, 0x85c0353u); return;
return; }
case 0x85c0353u: {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 085c0353 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x85c0353u; recomp_jump(c, 0x85c0356u); return;
return; }
case 0x85c0356u: {
    {   /* 085c0356 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0356u; recomp_jump(c, 0x85c0358u); return;
return; }
case 0x85c0358u: {
    if (c->eflags_zf) { c->eip = 0x85c0358u; recomp_jump(c, 0x85c03a3u); return; }  /* 085c0358 JE 0x85c03a3 */
    c->eip = 0x85c0358u; recomp_jump(c, 0x85c035au); return;
return; }
case 0x85c035au: {
    {   /* 085c035a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c035au; recomp_jump(c, 0x85c035cu); return;
return; }
case 0x85c035cu: {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 085c035c MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x85c035cu; recomp_jump(c, 0x85c035fu); return;
return; }
case 0x85c035fu: {
    if (!c->eflags_zf) { c->eip = 0x85c035fu; recomp_jump(c, 0x85c0375u); return; }  /* 085c035f JNE 0x85c0375 */
    c->eip = 0x85c035fu; recomp_jump(c, 0x85c0361u); return;
return; }
case 0x85c0361u: {
    {   /* 085c0361 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0361u; recomp_jump(c, 0x85c0362u); return;
return; }
case 0x85c0362u: {
    {   /* 085c0362 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0365u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0362u; recomp_jump(c, 0x85c0365u); return;
return; }
case 0x85c0365u: {
    {   /* 085c0365 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0365u; recomp_jump(c, 0x85c0367u); return;
return; }
case 0x85c0367u: {
    if (c->eflags_zf) { c->eip = 0x85c0367u; recomp_jump(c, 0x85c049eu); return; }  /* 085c0367 JE 0x85c049e */
    c->eip = 0x85c0367u; recomp_jump(c, 0x85c036du); return;
return; }
case 0x85c036du: {
    c->r[7] = rd32(c->r[6]);  /* 085c036d MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c036du; recomp_jump(c, 0x85c036fu); return;
return; }
case 0x85c036fu: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c036f MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c036fu; recomp_jump(c, 0x85c0372u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0372(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0372u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0372 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0372u; recomp_jump(c, 0x85c0375u); return;
return; }
case 0x85c0375u: {
    {   /* 085c0375 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0375u; recomp_jump(c, 0x85c0377u); return;
return; }
case 0x85c0377u: {
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085c0377 MOV DH,byte ptr [EDI] */
    c->eip = 0x85c0377u; recomp_jump(c, 0x85c0379u); return;
return; }
case 0x85c0379u: {
    {   /* 085c0379 DEC EBX */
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
    c->eip = 0x85c0379u; recomp_jump(c, 0x85c037au); return;
return; }
case 0x85c037au: {
    {   /* 085c037a INC EDI */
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
    c->eip = 0x85c037au; recomp_jump(c, 0x85c037bu); return;
return; }
case 0x85c037bu: {
    {   /* 085c037b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c037bu; recomp_jump(c, 0x85c037du); return;
return; }
case 0x85c037du: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 085c037d MOV dword ptr [EBP + -0xc],EDX */
    c->eip = 0x85c037du; recomp_jump(c, 0x85c0380u); return;
return; }
case 0x85c0380u: {
    if (!c->eflags_zf) { c->eip = 0x85c0380u; recomp_jump(c, 0x85c0396u); return; }  /* 085c0380 JNE 0x85c0396 */
    c->eip = 0x85c0380u; recomp_jump(c, 0x85c0382u); return;
return; }
case 0x85c0382u: {
    {   /* 085c0382 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0382u; recomp_jump(c, 0x85c0383u); return;
return; }
case 0x85c0383u: {
    {   /* 085c0383 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0386u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0383u; recomp_jump(c, 0x85c0386u); return;
return; }
case 0x85c0386u: {
    {   /* 085c0386 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0386u; recomp_jump(c, 0x85c0388u); return;
return; }
case 0x85c0388u: {
    if (c->eflags_zf) { c->eip = 0x85c0388u; recomp_jump(c, 0x85c049eu); return; }  /* 085c0388 JE 0x85c049e */
    c->eip = 0x85c0388u; recomp_jump(c, 0x85c038eu); return;
return; }
case 0x85c038eu: {
    c->r[7] = rd32(c->r[6]);  /* 085c038e MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c038eu; recomp_jump(c, 0x85c0390u); return;
return; }
case 0x85c0390u: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c0390 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c0390u; recomp_jump(c, 0x85c0393u); return;
return; }
case 0x85c0393u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0393 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0393u; recomp_jump(c, 0x85c0396u); return;
return; }
case 0x85c0396u: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085c0396 MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85c0396u; recomp_jump(c, 0x85c0399u); return;
return; }
case 0x85c0399u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 085c0399 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x85c0399u; recomp_jump(c, 0x85c039cu); return;
return; }
case 0x85c039cu: {
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 085c039c MOV ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x85c039cu; recomp_jump(c, 0x85c039fu); return;
return; }
case 0x85c039fu: {
    {   /* 085c039f ADD EDX,EAX */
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
    c->eip = 0x85c039fu; recomp_jump(c, 0x85c03a1u); return;
return; }
case 0x85c03a1u: {
    c->eip = 0x85c03a1u; recomp_jump(c, 0x85c03c1u); return;  /* 085c03a1 JMP 0x85c03c1 */
return; }
case 0x85c03a3u: {
    {   /* 085c03a3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c03a3u; recomp_jump(c, 0x85c03a5u); return;
return; }
case 0x85c03a5u: {
    if (!c->eflags_zf) { c->eip = 0x85c03a5u; recomp_jump(c, 0x85c03beu); return; }  /* 085c03a5 JNE 0x85c03be */
    c->eip = 0x85c03a5u; recomp_jump(c, 0x85c03a7u); return;
return; }
case 0x85c03a7u: {
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 085c03a7 MOV EBX,dword ptr [EBP + -0x8] */
    c->eip = 0x85c03a7u; recomp_jump(c, 0x85c03aau); return;
return; }
case 0x85c03aau: {
    {   /* 085c03aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c03aau; recomp_jump(c, 0x85c03abu); return;
return; }
case 0x85c03abu: {
    {   /* 085c03ab CALL dword ptr [EBX + 0xc] */
        uint32_t t_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c03aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c03abu; recomp_jump(c, 0x85c03aeu); return;
return; }
case 0x85c03aeu: {
    {   /* 085c03ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c03aeu; recomp_jump(c, 0x85c03b0u); return;
return; }
case 0x85c03b0u: {
    if (c->eflags_zf) { c->eip = 0x85c03b0u; recomp_jump(c, 0x85c049eu); return; }  /* 085c03b0 JE 0x85c049e */
    c->eip = 0x85c03b0u; recomp_jump(c, 0x85c03b6u); return;
return; }
case 0x85c03b6u: {
    c->r[7] = rd32(c->r[3]);  /* 085c03b6 MOV EDI,dword ptr [EBX] */
    c->eip = 0x85c03b6u; recomp_jump(c, 0x85c03b8u); return;
return; }
case 0x85c03b8u: {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 085c03b8 MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x85c03b8u; recomp_jump(c, 0x85c03bbu); return;
return; }
case 0x85c03bbu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c03bb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c03bbu; recomp_jump(c, 0x85c03beu); return;
return; }
case 0x85c03beu: {
    c->r[2] = (uint32_t)(rd8(c->r[7]));  /* 085c03be MOVZX EDX,byte ptr [EDI] */
    c->eip = 0x85c03beu; recomp_jump(c, 0x85c03c1u); return;
return; }
case 0x85c03c1u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 085c03c1 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x85c03c1u; recomp_jump(c, 0x85c03c4u); return;
return; }
default: __builtin_trap(); } }
void fn_085c03c4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c03c4u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 085c03c4 MOV dword ptr [EBP + -0xc],EDX */
    c->eip = 0x85c03c4u; recomp_jump(c, 0x85c03c7u); return;
return; }
case 0x85c03c7u: {
    c->r[2] = rd32(c->r[0]);  /* 085c03c7 MOV EDX,dword ptr [EAX] */
    c->eip = 0x85c03c7u; recomp_jump(c, 0x85c03c9u); return;
return; }
case 0x85c03c9u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffff4u))) & 0xffffu);  /* 085c03c9 MOV AX,word ptr [EBP + -0xc] */
    c->eip = 0x85c03c9u; recomp_jump(c, 0x85c03cdu); return;
return; }
case 0x85c03cdu: {
    wr16((c->r[6] + c->r[2] * 2u), (uint16_t)((uint16_t)c->r[0]));  /* 085c03cd MOV word ptr [ESI + EDX*0x2],AX */
    c->eip = 0x85c03cdu; recomp_jump(c, 0x85c03d1u); return;
return; }
case 0x85c03d1u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 085c03d1 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x85c03d1u; recomp_jump(c, 0x85c03d4u); return;
return; }
case 0x85c03d4u: {
    {   /* 085c03d4 DEC EBX */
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
    c->eip = 0x85c03d4u; recomp_jump(c, 0x85c03d5u); return;
return; }
case 0x85c03d5u: {
    {   /* 085c03d5 ADD EAX,0x4 */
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
    c->eip = 0x85c03d5u; recomp_jump(c, 0x85c03d8u); return;
return; }
case 0x85c03d8u: {
    {   /* 085c03d8 INC EDI */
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
    c->eip = 0x85c03d8u; recomp_jump(c, 0x85c03d9u); return;
return; }
case 0x85c03d9u: {
    {   /* 085c03d9 CMP EAX,0x8424ee0 */
        uint32_t a_ = c->r[0], b_ = 0x8424ee0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c03d9u; recomp_jump(c, 0x85c03deu); return;
return; }
case 0x85c03deu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 085c03de MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x85c03deu; recomp_jump(c, 0x85c03e1u); return;
return; }
case 0x85c03e1u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c03e1u; recomp_jump(c, 0x85c0353u); return; }  /* 085c03e1 JL 0x85c0353 */
    c->eip = 0x85c03e1u; recomp_jump(c, 0x85c03e7u); return;
return; }
case 0x85c03e7u: {
    c->r[2] = rd32(c->r[1]);  /* 085c03e7 MOV EDX,dword ptr [ECX] */
    c->eip = 0x85c03e7u; recomp_jump(c, 0x85c03e9u); return;
return; }
case 0x85c03e9u: {
    {   /* 085c03e9 CMP dword ptr [EDX + 0x68],0x2 */
        uint32_t ad_ = (c->r[2] + 0x68u);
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
    c->eip = 0x85c03e9u; recomp_jump(c, 0x85c03edu); return;
return; }
case 0x85c03edu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c03edu; recomp_jump(c, 0x85c0452u); return; }  /* 085c03ed JL 0x85c0452 */
    c->eip = 0x85c03edu; recomp_jump(c, 0x85c03efu); return;
return; }
case 0x85c03efu: {
    {   /* 085c03ef ADD ESI,0x4 */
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
    c->eip = 0x85c03efu; recomp_jump(c, 0x85c03f2u); return;
return; }
case 0x85c03f2u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x8u));  /* 085c03f2 MOV dword ptr [EBP + -0x10],0x8 */
    c->eip = 0x85c03f2u; recomp_jump(c, 0x85c03f9u); return;
return; }
case 0x85c03f9u: {
    c->eip = 0x85c03f9u; recomp_jump(c, 0x85c0400u); return;  /* 085c03f9 JMP 0x85c0400 */
return; }
case 0x85c03fbu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c03fb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c03fbu; recomp_jump(c, 0x85c03feu); return;
return; }
case 0x85c03feu: {
    c->r[7] = c->r[7];  /* 085c03fe MOV EDI,EDI */
    c->eip = 0x85c03feu; recomp_jump(c, 0x85c0400u); return;
return; }
case 0x85c0400u: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0xfffffffcu)));  /* 085c0400 MOVZX EDX,word ptr [ESI + -0x4] */
    c->eip = 0x85c0400u; recomp_jump(c, 0x85c0404u); return;
return; }
case 0x85c0404u: {
    c->r[0] = rd32(c->r[1]);  /* 085c0404 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c0404u; recomp_jump(c, 0x85c0406u); return;
return; }
case 0x85c0406u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c0406 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c0406u; recomp_jump(c, 0x85c0409u); return;
return; }
case 0x85c0409u: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0xfffffffeu)));  /* 085c0409 MOVZX EDX,word ptr [ESI + -0x2] */
    c->eip = 0x85c0409u; recomp_jump(c, 0x85c040du); return;
return; }
case 0x85c040du: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 085c040d MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x85c040du; recomp_jump(c, 0x85c0410u); return;
return; }
case 0x85c0410u: {
    c->r[2] = (uint32_t)(rd16(c->r[6]));  /* 085c0410 MOVZX EDX,word ptr [ESI] */
    c->eip = 0x85c0410u; recomp_jump(c, 0x85c0413u); return;
return; }
case 0x85c0413u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 085c0413 MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x85c0413u; recomp_jump(c, 0x85c0416u); return;
return; }
case 0x85c0416u: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0x2u)));  /* 085c0416 MOVZX EDX,word ptr [ESI + 0x2] */
    c->eip = 0x85c0416u; recomp_jump(c, 0x85c041au); return;
return; }
case 0x85c041au: {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[2]));  /* 085c041a MOV dword ptr [EAX + 0x24],EDX */
    c->eip = 0x85c041au; recomp_jump(c, 0x85c041du); return;
return; }
case 0x85c041du: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0x4u)));  /* 085c041d MOVZX EDX,word ptr [ESI + 0x4] */
    c->eip = 0x85c041du; recomp_jump(c, 0x85c0421u); return;
return; }
case 0x85c0421u: {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[2]));  /* 085c0421 MOV dword ptr [EAX + 0x28],EDX */
    c->eip = 0x85c0421u; recomp_jump(c, 0x85c0424u); return;
return; }
case 0x85c0424u: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0x6u)));  /* 085c0424 MOVZX EDX,word ptr [ESI + 0x6] */
    c->eip = 0x85c0424u; recomp_jump(c, 0x85c0428u); return;
return; }
case 0x85c0428u: {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[2]));  /* 085c0428 MOV dword ptr [EAX + 0x2c],EDX */
    c->eip = 0x85c0428u; recomp_jump(c, 0x85c042bu); return;
return; }
default: __builtin_trap(); } }
void fn_085c042b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c042bu: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0x8u)));  /* 085c042b MOVZX EDX,word ptr [ESI + 0x8] */
    c->eip = 0x85c042bu; recomp_jump(c, 0x85c042fu); return;
return; }
case 0x85c042fu: {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[2]));  /* 085c042f MOV dword ptr [EAX + 0x30],EDX */
    c->eip = 0x85c042fu; recomp_jump(c, 0x85c0432u); return;
return; }
case 0x85c0432u: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0xau)));  /* 085c0432 MOVZX EDX,word ptr [ESI + 0xa] */
    c->eip = 0x85c0432u; recomp_jump(c, 0x85c0436u); return;
return; }
case 0x85c0436u: {
    {   /* 085c0436 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0436u; recomp_jump(c, 0x85c0438u); return;
return; }
case 0x85c0438u: {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[2]));  /* 085c0438 MOV dword ptr [EAX + 0x34],EDX */
    c->eip = 0x85c0438u; recomp_jump(c, 0x85c043bu); return;
return; }
case 0x85c043bu: {
    {   /* 085c043b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c043bu; recomp_jump(c, 0x85c043cu); return;
return; }
case 0x85c043cu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x5du));  /* 085c043c MOV dword ptr [EAX + 0x14],0x5d */
    c->eip = 0x85c043cu; recomp_jump(c, 0x85c0443u); return;
return; }
case 0x85c0443u: {
    {   /* 085c0443 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0446u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0443u; recomp_jump(c, 0x85c0446u); return;
return; }
case 0x85c0446u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 085c0446 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x85c0446u; recomp_jump(c, 0x85c0449u); return;
return; }
case 0x85c0449u: {
    {   /* 085c0449 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    c->eip = 0x85c0449u; recomp_jump(c, 0x85c044cu); return;
return; }
case 0x85c044cu: {
    {   /* 085c044c DEC EAX */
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
    c->eip = 0x85c044cu; recomp_jump(c, 0x85c044du); return;
return; }
case 0x85c044du: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 085c044d MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x85c044du; recomp_jump(c, 0x85c0450u); return;
return; }
case 0x85c0450u: {
    if (!c->eflags_zf) { c->eip = 0x85c0450u; recomp_jump(c, 0x85c03fbu); return; }  /* 085c0450 JNE 0x85c03fb */
    c->eip = 0x85c0450u; recomp_jump(c, 0x85c0452u); return;
return; }
case 0x85c0452u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0452 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0452u; recomp_jump(c, 0x85c0455u); return;
return; }
case 0x85c0455u: {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 085c0455 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x85c0455u; recomp_jump(c, 0x85c0458u); return;
return; }
case 0x85c0458u: {
    {   /* 085c0458 SUB ECX,0x41 */
        uint32_t a_ = c->r[1], b_ = 0x41u;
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
    c->eip = 0x85c0458u; recomp_jump(c, 0x85c045bu); return;
return; }
case 0x85c045bu: {
    {   /* 085c045b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c045bu; recomp_jump(c, 0x85c045du); return;
return; }
case 0x85c045du: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 085c045d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x85c045du; recomp_jump(c, 0x85c0460u); return;
return; }
case 0x85c0460u: {
    if (c->eflags_zf) { c->eip = 0x85c0460u; recomp_jump(c, 0x85c046au); return; }  /* 085c0460 JE 0x85c046a */
    c->eip = 0x85c0460u; recomp_jump(c, 0x85c0462u); return;
return; }
case 0x85c0462u: {
    c->r[0] = c->r[1];  /* 085c0462 MOV EAX,ECX */
    c->eip = 0x85c0462u; recomp_jump(c, 0x85c0464u); return;
return; }
case 0x85c0464u: {
    {   /* 085c0464 SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    c->eip = 0x85c0464u; recomp_jump(c, 0x85c0467u); return;
return; }
case 0x85c0467u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c0467 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c0467u; recomp_jump(c, 0x85c046au); return;
return; }
case 0x85c046au: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c046a MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c046au; recomp_jump(c, 0x85c046du); return;
return; }
case 0x85c046du: {
    {   /* 085c046d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c046du; recomp_jump(c, 0x85c046fu); return;
return; }
case 0x85c046fu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c046f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c046fu; recomp_jump(c, 0x85c0472u); return;
return; }
case 0x85c0472u: {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 085c0472 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x85c0472u; recomp_jump(c, 0x85c0475u); return;
return; }
case 0x85c0475u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c0475u; recomp_jump(c, 0x85c02d0u); return; }  /* 085c0475 JG 0x85c02d0 */
    c->eip = 0x85c0475u; recomp_jump(c, 0x85c047bu); return;
return; }
case 0x85c047bu: {
    {   /* 085c047b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c047bu; recomp_jump(c, 0x85c047du); return;
return; }
case 0x85c047du: {
    if (c->eflags_zf) { c->eip = 0x85c047du; recomp_jump(c, 0x85c048bu); return; }  /* 085c047d JE 0x85c048b */
    c->eip = 0x85c047du; recomp_jump(c, 0x85c047fu); return;
return; }
case 0x85c047fu: {
    c->r[0] = rd32(c->r[1]);  /* 085c047f MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c047fu; recomp_jump(c, 0x85c0481u); return;
return; }
case 0x85c0481u: {
    {   /* 085c0481 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0481u; recomp_jump(c, 0x85c0482u); return;
return; }
case 0x85c0482u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xbu));  /* 085c0482 MOV dword ptr [EAX + 0x14],0xb */
    c->eip = 0x85c0482u; recomp_jump(c, 0x85c0489u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0489(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0489u: {
    {   /* 085c0489 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c048bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0489u; recomp_jump(c, 0x85c048bu); return;
return; }
case 0x85c048bu: {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 085c048b MOV dword ptr [ESI],EDI */
    c->eip = 0x85c048bu; recomp_jump(c, 0x85c048du); return;
return; }
case 0x85c048du: {
    {   /* 085c048d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c048du; recomp_jump(c, 0x85c048eu); return;
return; }
case 0x85c048eu: {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 085c048e MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x85c048eu; recomp_jump(c, 0x85c0491u); return;
return; }
case 0x85c0491u: {
    {   /* 085c0491 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0491u; recomp_jump(c, 0x85c0492u); return;
return; }
case 0x85c0492u: {
    c->r[0] = 0x1u;  /* 085c0492 MOV EAX,0x1 */
    c->eip = 0x85c0492u; recomp_jump(c, 0x85c0497u); return;
return; }
case 0x85c0497u: {
    {   /* 085c0497 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0497u; recomp_jump(c, 0x85c0498u); return;
return; }
case 0x85c0498u: {
    c->r[4] = c->r[5];  /* 085c0498 MOV ESP,EBP */
    c->eip = 0x85c0498u; recomp_jump(c, 0x85c049au); return;
return; }
case 0x85c049au: {
    {   /* 085c049a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c049au; recomp_jump(c, 0x85c049bu); return;
return; }
case 0x85c049bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c049b RET 0x4 */
return; }
case 0x85c049eu: {
    {   /* 085c049e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c049eu; recomp_jump(c, 0x85c049fu); return;
return; }
case 0x85c049fu: {
    {   /* 085c049f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c049fu; recomp_jump(c, 0x85c04a0u); return;
return; }
case 0x85c04a0u: {
    {   /* 085c04a0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c04a0u; recomp_jump(c, 0x85c04a2u); return;
return; }
case 0x85c04a2u: {
    {   /* 085c04a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c04a2u; recomp_jump(c, 0x85c04a3u); return;
return; }
case 0x85c04a3u: {
    c->r[4] = c->r[5];  /* 085c04a3 MOV ESP,EBP */
    c->eip = 0x85c04a3u; recomp_jump(c, 0x85c04a5u); return;
return; }
case 0x85c04a5u: {
    {   /* 085c04a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c04a5u; recomp_jump(c, 0x85c04a6u); return;
return; }
case 0x85c04a6u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c04a6 RET 0x4 */
return; }
case 0x85c04b0u: {
    c->r[7] = c->r[7];  /* 085c04b0 MOV EDI,EDI */
    c->eip = 0x85c04b0u; recomp_jump(c, 0x85c04b2u); return;
return; }
case 0x85c04b2u: {
    {   /* 085c04b2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c04b2u; recomp_jump(c, 0x85c04b3u); return;
return; }
case 0x85c04b3u: {
    c->r[5] = c->r[4];  /* 085c04b3 MOV EBP,ESP */
    c->eip = 0x85c04b3u; recomp_jump(c, 0x85c04b5u); return;
return; }
case 0x85c04b5u: {
    {   /* 085c04b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c04b5u; recomp_jump(c, 0x85c04b6u); return;
return; }
case 0x85c04b6u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c04b6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c04b6u; recomp_jump(c, 0x85c04b9u); return;
return; }
case 0x85c04b9u: {
    {   /* 085c04b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c04b9u; recomp_jump(c, 0x85c04bau); return;
return; }
case 0x85c04bau: {
    {   /* 085c04ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c04bau; recomp_jump(c, 0x85c04bbu); return;
return; }
case 0x85c04bbu: {
    c->r[6] = rd32((c->r[1] + 0x18u));  /* 085c04bb MOV ESI,dword ptr [ECX + 0x18] */
    c->eip = 0x85c04bbu; recomp_jump(c, 0x85c04beu); return;
return; }
case 0x85c04beu: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c04be MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c04beu; recomp_jump(c, 0x85c04c1u); return;
return; }
case 0x85c04c1u: {
    {   /* 085c04c1 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c04c1u; recomp_jump(c, 0x85c04c3u); return;
return; }
case 0x85c04c3u: {
    {   /* 085c04c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c04c3u; recomp_jump(c, 0x85c04c4u); return;
return; }
case 0x85c04c4u: {
    c->r[7] = rd32(c->r[6]);  /* 085c04c4 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c04c4u; recomp_jump(c, 0x85c04c6u); return;
return; }
case 0x85c04c6u: {
    if (!c->eflags_zf) { c->eip = 0x85c04c6u; recomp_jump(c, 0x85c04d8u); return; }  /* 085c04c6 JNE 0x85c04d8 */
    c->eip = 0x85c04c6u; recomp_jump(c, 0x85c04c8u); return;
return; }
case 0x85c04c8u: {
    {   /* 085c04c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c04c8u; recomp_jump(c, 0x85c04c9u); return;
return; }
case 0x85c04c9u: {
    {   /* 085c04c9 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c04ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c04c9u; recomp_jump(c, 0x85c04ccu); return;
return; }
default: __builtin_trap(); } }
void fn_085c04cc(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c04ccu: {
    {   /* 085c04cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c04ccu; recomp_jump(c, 0x85c04ceu); return;
return; }
case 0x85c04ceu: {
    if (c->eflags_zf) { c->eip = 0x85c04ceu; recomp_jump(c, 0x85c053cu); return; }  /* 085c04ce JE 0x85c053c */
    c->eip = 0x85c04ceu; recomp_jump(c, 0x85c04d0u); return;
return; }
case 0x85c04d0u: {
    c->r[7] = rd32(c->r[6]);  /* 085c04d0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c04d0u; recomp_jump(c, 0x85c04d2u); return;
return; }
case 0x85c04d2u: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c04d2 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c04d2u; recomp_jump(c, 0x85c04d5u); return;
return; }
case 0x85c04d5u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c04d5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c04d5u; recomp_jump(c, 0x85c04d8u); return;
return; }
case 0x85c04d8u: {
    {   /* 085c04d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c04d8u; recomp_jump(c, 0x85c04dau); return;
return; }
case 0x85c04dau: {
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085c04da MOV AH,byte ptr [EDI] */
    c->eip = 0x85c04dau; recomp_jump(c, 0x85c04dcu); return;
return; }
case 0x85c04dcu: {
    {   /* 085c04dc DEC EBX */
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
    c->eip = 0x85c04dcu; recomp_jump(c, 0x85c04ddu); return;
return; }
case 0x85c04ddu: {
    {   /* 085c04dd INC EDI */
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
    c->eip = 0x85c04ddu; recomp_jump(c, 0x85c04deu); return;
return; }
case 0x85c04deu: {
    {   /* 085c04de TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c04deu; recomp_jump(c, 0x85c04e0u); return;
return; }
case 0x85c04e0u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c04e0 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c04e0u; recomp_jump(c, 0x85c04e3u); return;
return; }
case 0x85c04e3u: {
    if (!c->eflags_zf) { c->eip = 0x85c04e3u; recomp_jump(c, 0x85c04f8u); return; }  /* 085c04e3 JNE 0x85c04f8 */
    c->eip = 0x85c04e3u; recomp_jump(c, 0x85c04e5u); return;
return; }
case 0x85c04e5u: {
    {   /* 085c04e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c04e5u; recomp_jump(c, 0x85c04e6u); return;
return; }
case 0x85c04e6u: {
    {   /* 085c04e6 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c04e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c04e6u; recomp_jump(c, 0x85c04e9u); return;
return; }
case 0x85c04e9u: {
    {   /* 085c04e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c04e9u; recomp_jump(c, 0x85c04ebu); return;
return; }
case 0x85c04ebu: {
    if (c->eflags_zf) { c->eip = 0x85c04ebu; recomp_jump(c, 0x85c053cu); return; }  /* 085c04eb JE 0x85c053c */
    c->eip = 0x85c04ebu; recomp_jump(c, 0x85c04edu); return;
return; }
case 0x85c04edu: {
    c->r[7] = rd32(c->r[6]);  /* 085c04ed MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c04edu; recomp_jump(c, 0x85c04efu); return;
return; }
case 0x85c04efu: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c04ef MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c04efu; recomp_jump(c, 0x85c04f2u); return;
return; }
case 0x85c04f2u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c04f2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c04f2u; recomp_jump(c, 0x85c04f5u); return;
return; }
case 0x85c04f5u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c04f5 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c04f5u; recomp_jump(c, 0x85c04f8u); return;
return; }
case 0x85c04f8u: {
    c->r[2] = (uint32_t)(rd8(c->r[7]));  /* 085c04f8 MOVZX EDX,byte ptr [EDI] */
    c->eip = 0x85c04f8u; recomp_jump(c, 0x85c04fbu); return;
return; }
case 0x85c04fbu: {
    {   /* 085c04fb DEC EBX */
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
    c->eip = 0x85c04fbu; recomp_jump(c, 0x85c04fcu); return;
return; }
case 0x85c04fcu: {
    {   /* 085c04fc ADD EAX,EDX */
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
    c->eip = 0x85c04fcu; recomp_jump(c, 0x85c04feu); return;
return; }
case 0x85c04feu: {
    {   /* 085c04fe INC EDI */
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
    c->eip = 0x85c04feu; recomp_jump(c, 0x85c04ffu); return;
return; }
case 0x85c04ffu: {
    {   /* 085c04ff CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c04ffu; recomp_jump(c, 0x85c0502u); return;
return; }
case 0x85c0502u: {
    if (c->eflags_zf) { c->eip = 0x85c0502u; recomp_jump(c, 0x85c0513u); return; }  /* 085c0502 JE 0x85c0513 */
    c->eip = 0x85c0502u; recomp_jump(c, 0x85c0504u); return;
return; }
case 0x85c0504u: {
    c->r[0] = rd32(c->r[1]);  /* 085c0504 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c0504u; recomp_jump(c, 0x85c0506u); return;
return; }
case 0x85c0506u: {
    {   /* 085c0506 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0506u; recomp_jump(c, 0x85c0507u); return;
return; }
case 0x85c0507u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xbu));  /* 085c0507 MOV dword ptr [EAX + 0x14],0xb */
    c->eip = 0x85c0507u; recomp_jump(c, 0x85c050eu); return;
return; }
case 0x85c050eu: {
    {   /* 085c050e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c0510u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c050eu; recomp_jump(c, 0x85c0510u); return;
return; }
case 0x85c0510u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0510 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0510u; recomp_jump(c, 0x85c0513u); return;
return; }
case 0x85c0513u: {
    {   /* 085c0513 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0513u; recomp_jump(c, 0x85c0515u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0515(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0515u: {
    if (!c->eflags_zf) { c->eip = 0x85c0515u; recomp_jump(c, 0x85c0527u); return; }  /* 085c0515 JNE 0x85c0527 */
    c->eip = 0x85c0515u; recomp_jump(c, 0x85c0517u); return;
return; }
case 0x85c0517u: {
    {   /* 085c0517 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0517u; recomp_jump(c, 0x85c0518u); return;
return; }
case 0x85c0518u: {
    {   /* 085c0518 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c051bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0518u; recomp_jump(c, 0x85c051bu); return;
return; }
case 0x85c051bu: {
    {   /* 085c051b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c051bu; recomp_jump(c, 0x85c051du); return;
return; }
case 0x85c051du: {
    if (c->eflags_zf) { c->eip = 0x85c051du; recomp_jump(c, 0x85c053cu); return; }  /* 085c051d JE 0x85c053c */
    c->eip = 0x85c051du; recomp_jump(c, 0x85c051fu); return;
return; }
case 0x85c051fu: {
    c->r[7] = rd32(c->r[6]);  /* 085c051f MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c051fu; recomp_jump(c, 0x85c0521u); return;
return; }
case 0x85c0521u: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c0521 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c0521u; recomp_jump(c, 0x85c0524u); return;
return; }
case 0x85c0524u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0524 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0524u; recomp_jump(c, 0x85c0527u); return;
return; }
case 0x85c0527u: {
    {   /* 085c0527 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0527u; recomp_jump(c, 0x85c0529u); return;
return; }
case 0x85c0529u: {
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085c0529 MOV AH,byte ptr [EDI] */
    c->eip = 0x85c0529u; recomp_jump(c, 0x85c052bu); return;
return; }
case 0x85c052bu: {
    {   /* 085c052b DEC EBX */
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
    c->eip = 0x85c052bu; recomp_jump(c, 0x85c052cu); return;
return; }
case 0x85c052cu: {
    {   /* 085c052c INC EDI */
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
    c->eip = 0x85c052cu; recomp_jump(c, 0x85c052du); return;
return; }
case 0x85c052du: {
    {   /* 085c052d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c052du; recomp_jump(c, 0x85c052fu); return;
return; }
case 0x85c052fu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c052f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c052fu; recomp_jump(c, 0x85c0532u); return;
return; }
case 0x85c0532u: {
    if (!c->eflags_zf) { c->eip = 0x85c0532u; recomp_jump(c, 0x85c054fu); return; }  /* 085c0532 JNE 0x85c054f */
    c->eip = 0x85c0532u; recomp_jump(c, 0x85c0534u); return;
return; }
case 0x85c0534u: {
    {   /* 085c0534 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0534u; recomp_jump(c, 0x85c0535u); return;
return; }
case 0x85c0535u: {
    {   /* 085c0535 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0538u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0535u; recomp_jump(c, 0x85c0538u); return;
return; }
case 0x85c0538u: {
    {   /* 085c0538 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0538u; recomp_jump(c, 0x85c053au); return;
return; }
case 0x85c053au: {
    if (!c->eflags_zf) { c->eip = 0x85c053au; recomp_jump(c, 0x85c0547u); return; }  /* 085c053a JNE 0x85c0547 */
    c->eip = 0x85c053au; recomp_jump(c, 0x85c053cu); return;
return; }
case 0x85c053cu: {
    {   /* 085c053c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c053cu; recomp_jump(c, 0x85c053du); return;
return; }
case 0x85c053du: {
    {   /* 085c053d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c053du; recomp_jump(c, 0x85c053eu); return;
return; }
case 0x85c053eu: {
    {   /* 085c053e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c053eu; recomp_jump(c, 0x85c0540u); return;
return; }
case 0x85c0540u: {
    {   /* 085c0540 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0540u; recomp_jump(c, 0x85c0541u); return;
return; }
case 0x85c0541u: {
    c->r[4] = c->r[5];  /* 085c0541 MOV ESP,EBP */
    c->eip = 0x85c0541u; recomp_jump(c, 0x85c0543u); return;
return; }
case 0x85c0543u: {
    {   /* 085c0543 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0543u; recomp_jump(c, 0x85c0544u); return;
return; }
case 0x85c0544u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0544 RET 0x4 */
return; }
case 0x85c0547u: {
    c->r[7] = rd32(c->r[6]);  /* 085c0547 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c0547u; recomp_jump(c, 0x85c0549u); return;
return; }
case 0x85c0549u: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c0549 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c0549u; recomp_jump(c, 0x85c054cu); return;
return; }
case 0x85c054cu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c054c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c054cu; recomp_jump(c, 0x85c054fu); return;
return; }
case 0x85c054fu: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085c054f MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85c054fu; recomp_jump(c, 0x85c0552u); return;
return; }
case 0x85c0552u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0552 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0552u; recomp_jump(c, 0x85c0555u); return;
return; }
case 0x85c0555u: {
    {   /* 085c0555 ADD EDX,EAX */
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
    c->eip = 0x85c0555u; recomp_jump(c, 0x85c0557u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0557(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0557u: {
    c->r[0] = rd32(c->r[1]);  /* 085c0557 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c0557u; recomp_jump(c, 0x85c0559u); return;
return; }
case 0x85c0559u: {
    {   /* 085c0559 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0559u; recomp_jump(c, 0x85c055bu); return;
return; }
case 0x85c055bu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x52u));  /* 085c055b MOV dword ptr [EAX + 0x14],0x52 */
    c->eip = 0x85c055bu; recomp_jump(c, 0x85c0562u); return;
return; }
case 0x85c0562u: {
    {   /* 085c0562 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0562u; recomp_jump(c, 0x85c0563u); return;
return; }
case 0x85c0563u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085c0563 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85c0563u; recomp_jump(c, 0x85c0566u); return;
return; }
case 0x85c0566u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c0566 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c0566u; recomp_jump(c, 0x85c0569u); return;
return; }
case 0x85c0569u: {
    {   /* 085c0569 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c056cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0569u; recomp_jump(c, 0x85c056cu); return;
return; }
case 0x85c056cu: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c056c MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c056cu; recomp_jump(c, 0x85c056fu); return;
return; }
case 0x85c056fu: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 085c056f MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c056fu; recomp_jump(c, 0x85c0572u); return;
return; }
case 0x85c0572u: {
    {   /* 085c0572 INC EDI */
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
    c->eip = 0x85c0572u; recomp_jump(c, 0x85c0573u); return;
return; }
case 0x85c0573u: {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 085c0573 MOV dword ptr [ESI],EDI */
    c->eip = 0x85c0573u; recomp_jump(c, 0x85c0575u); return;
return; }
case 0x85c0575u: {
    {   /* 085c0575 DEC EBX */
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
    c->eip = 0x85c0575u; recomp_jump(c, 0x85c0576u); return;
return; }
case 0x85c0576u: {
    {   /* 085c0576 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0576u; recomp_jump(c, 0x85c0577u); return;
return; }
case 0x85c0577u: {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 085c0577 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x85c0577u; recomp_jump(c, 0x85c057au); return;
return; }
case 0x85c057au: {
    {   /* 085c057a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c057au; recomp_jump(c, 0x85c057bu); return;
return; }
case 0x85c057bu: {
    wr32((c->r[2] + 0x118u), (uint32_t)(c->r[1]));  /* 085c057b MOV dword ptr [EDX + 0x118],ECX */
    c->eip = 0x85c057bu; recomp_jump(c, 0x85c0581u); return;
return; }
case 0x85c0581u: {
    c->r[0] = 0x1u;  /* 085c0581 MOV EAX,0x1 */
    c->eip = 0x85c0581u; recomp_jump(c, 0x85c0586u); return;
return; }
case 0x85c0586u: {
    {   /* 085c0586 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0586u; recomp_jump(c, 0x85c0587u); return;
return; }
case 0x85c0587u: {
    c->r[4] = c->r[5];  /* 085c0587 MOV ESP,EBP */
    c->eip = 0x85c0587u; recomp_jump(c, 0x85c0589u); return;
return; }
case 0x85c0589u: {
    {   /* 085c0589 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0589u; recomp_jump(c, 0x85c058au); return;
return; }
case 0x85c058au: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c058a RET 0x4 */
return; }
case 0x85c09b0u: {
    c->r[7] = c->r[7];  /* 085c09b0 MOV EDI,EDI */
    c->eip = 0x85c09b0u; recomp_jump(c, 0x85c09b2u); return;
return; }
case 0x85c09b2u: {
    {   /* 085c09b2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c09b2u; recomp_jump(c, 0x85c09b3u); return;
return; }
case 0x85c09b3u: {
    c->r[5] = c->r[4];  /* 085c09b3 MOV EBP,ESP */
    c->eip = 0x85c09b3u; recomp_jump(c, 0x85c09b5u); return;
return; }
case 0x85c09b5u: {
    {   /* 085c09b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c09b5u; recomp_jump(c, 0x85c09b6u); return;
return; }
case 0x85c09b6u: {
    {   /* 085c09b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c09b6u; recomp_jump(c, 0x85c09b7u); return;
return; }
case 0x85c09b7u: {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 085c09b7 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c09b7u; recomp_jump(c, 0x85c09bau); return;
return; }
case 0x85c09bau: {
    {   /* 085c09ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c09bau; recomp_jump(c, 0x85c09bbu); return;
return; }
case 0x85c09bbu: {
    c->r[6] = rd32((c->r[3] + 0x18u));  /* 085c09bb MOV ESI,dword ptr [EBX + 0x18] */
    c->eip = 0x85c09bbu; recomp_jump(c, 0x85c09beu); return;
return; }
case 0x85c09beu: {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 085c09be MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c09beu; recomp_jump(c, 0x85c09c1u); return;
return; }
case 0x85c09c1u: {
    {   /* 085c09c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c09c1u; recomp_jump(c, 0x85c09c3u); return;
return; }
case 0x85c09c3u: {
    {   /* 085c09c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c09c3u; recomp_jump(c, 0x85c09c4u); return;
return; }
default: __builtin_trap(); } }
void fn_085c09c4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c09c4u: {
    c->r[7] = rd32(c->r[6]);  /* 085c09c4 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c09c4u; recomp_jump(c, 0x85c09c6u); return;
return; }
case 0x85c09c6u: {
    if (!c->eflags_zf) { c->eip = 0x85c09c6u; recomp_jump(c, 0x85c09d8u); return; }  /* 085c09c6 JNE 0x85c09d8 */
    c->eip = 0x85c09c6u; recomp_jump(c, 0x85c09c8u); return;
return; }
case 0x85c09c8u: {
    {   /* 085c09c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c09c8u; recomp_jump(c, 0x85c09c9u); return;
return; }
case 0x85c09c9u: {
    {   /* 085c09c9 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c09ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c09c9u; recomp_jump(c, 0x85c09ccu); return;
return; }
case 0x85c09ccu: {
    {   /* 085c09cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c09ccu; recomp_jump(c, 0x85c09ceu); return;
return; }
case 0x85c09ceu: {
    if (c->eflags_zf) { c->eip = 0x85c09ceu; recomp_jump(c, 0x85c09f0u); return; }  /* 085c09ce JE 0x85c09f0 */
    c->eip = 0x85c09ceu; recomp_jump(c, 0x85c09d0u); return;
return; }
case 0x85c09d0u: {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 085c09d0 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c09d0u; recomp_jump(c, 0x85c09d3u); return;
return; }
case 0x85c09d3u: {
    c->r[7] = rd32(c->r[6]);  /* 085c09d3 MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c09d3u; recomp_jump(c, 0x85c09d5u); return;
return; }
case 0x85c09d5u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 085c09d5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x85c09d5u; recomp_jump(c, 0x85c09d8u); return;
return; }
case 0x85c09d8u: {
    {   /* 085c09d8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c09d8u; recomp_jump(c, 0x85c09dau); return;
return; }
case 0x85c09dau: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8(c->r[7])) & 0xffu) << 8);  /* 085c09da MOV CH,byte ptr [EDI] */
    c->eip = 0x85c09dau; recomp_jump(c, 0x85c09dcu); return;
return; }
case 0x85c09dcu: {
    {   /* 085c09dc DEC EAX */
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
    c->eip = 0x85c09dcu; recomp_jump(c, 0x85c09ddu); return;
return; }
case 0x85c09ddu: {
    {   /* 085c09dd INC EDI */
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
    c->eip = 0x85c09ddu; recomp_jump(c, 0x85c09deu); return;
return; }
case 0x85c09deu: {
    {   /* 085c09de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c09deu; recomp_jump(c, 0x85c09e0u); return;
return; }
case 0x85c09e0u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 085c09e0 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x85c09e0u; recomp_jump(c, 0x85c09e3u); return;
return; }
case 0x85c09e3u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 085c09e3 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x85c09e3u; recomp_jump(c, 0x85c09e6u); return;
return; }
case 0x85c09e6u: {
    if (!c->eflags_zf) { c->eip = 0x85c09e6u; recomp_jump(c, 0x85c0a03u); return; }  /* 085c09e6 JNE 0x85c0a03 */
    c->eip = 0x85c09e6u; recomp_jump(c, 0x85c09e8u); return;
return; }
case 0x85c09e8u: {
    {   /* 085c09e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c09e8u; recomp_jump(c, 0x85c09e9u); return;
return; }
case 0x85c09e9u: {
    {   /* 085c09e9 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c09ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c09e9u; recomp_jump(c, 0x85c09ecu); return;
return; }
case 0x85c09ecu: {
    {   /* 085c09ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c09ecu; recomp_jump(c, 0x85c09eeu); return;
return; }
case 0x85c09eeu: {
    if (!c->eflags_zf) { c->eip = 0x85c09eeu; recomp_jump(c, 0x85c09fbu); return; }  /* 085c09ee JNE 0x85c09fb */
    c->eip = 0x85c09eeu; recomp_jump(c, 0x85c09f0u); return;
return; }
case 0x85c09f0u: {
    {   /* 085c09f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c09f0u; recomp_jump(c, 0x85c09f1u); return;
return; }
case 0x85c09f1u: {
    {   /* 085c09f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c09f1u; recomp_jump(c, 0x85c09f2u); return;
return; }
case 0x85c09f2u: {
    {   /* 085c09f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c09f2u; recomp_jump(c, 0x85c09f4u); return;
return; }
case 0x85c09f4u: {
    {   /* 085c09f4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c09f4u; recomp_jump(c, 0x85c09f5u); return;
return; }
case 0x85c09f5u: {
    c->r[4] = c->r[5];  /* 085c09f5 MOV ESP,EBP */
    c->eip = 0x85c09f5u; recomp_jump(c, 0x85c09f7u); return;
return; }
case 0x85c09f7u: {
    {   /* 085c09f7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c09f7u; recomp_jump(c, 0x85c09f8u); return;
return; }
case 0x85c09f8u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c09f8 RET 0x4 */
return; }
case 0x85c09fbu: {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 085c09fb MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c09fbu; recomp_jump(c, 0x85c09feu); return;
return; }
case 0x85c09feu: {
    c->r[7] = rd32(c->r[6]);  /* 085c09fe MOV EDI,dword ptr [ESI] */
    c->eip = 0x85c09feu; recomp_jump(c, 0x85c0a00u); return;
return; }
case 0x85c0a00u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 085c0a00 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x85c0a00u; recomp_jump(c, 0x85c0a03u); return;
return; }
case 0x85c0a03u: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085c0a03 MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85c0a03u; recomp_jump(c, 0x85c0a06u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0a06(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0a06u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0a06 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0a06u; recomp_jump(c, 0x85c0a09u); return;
return; }
case 0x85c0a09u: {
    c->r[2] = rd32((c->r[3] + 0x1a4u));  /* 085c0a09 MOV EDX,dword ptr [EBX + 0x1a4] */
    c->eip = 0x85c0a09u; recomp_jump(c, 0x85c0a0fu); return;
return; }
case 0x85c0a0fu: {
    c->r[1] = (c->r[1] + c->r[0] + 0xfffffffeu);  /* 085c0a0f LEA ECX,dword ptr [ECX + EAX*0x1 + -0x2] */
    c->eip = 0x85c0a0fu; recomp_jump(c, 0x85c0a13u); return;
return; }
case 0x85c0a13u: {
    c->r[0] = rd32(c->r[3]);  /* 085c0a13 MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c0a13u; recomp_jump(c, 0x85c0a15u); return;
return; }
case 0x85c0a15u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x5bu));  /* 085c0a15 MOV dword ptr [EAX + 0x14],0x5b */
    c->eip = 0x85c0a15u; recomp_jump(c, 0x85c0a1cu); return;
return; }
case 0x85c0a1cu: {
    {   /* 085c0a1c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a1cu; recomp_jump(c, 0x85c0a1eu); return;
return; }
case 0x85c0a1eu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c0a1e MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c0a1eu; recomp_jump(c, 0x85c0a21u); return;
return; }
case 0x85c0a21u: {
    {   /* 085c0a21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a21u; recomp_jump(c, 0x85c0a22u); return;
return; }
case 0x85c0a22u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 085c0a22 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x85c0a22u; recomp_jump(c, 0x85c0a25u); return;
return; }
case 0x85c0a25u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 085c0a25 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x85c0a25u; recomp_jump(c, 0x85c0a28u); return;
return; }
case 0x85c0a28u: {
    {   /* 085c0a28 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0a2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0a28u; recomp_jump(c, 0x85c0a2bu); return;
return; }
case 0x85c0a2bu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c0a2b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0a2bu; recomp_jump(c, 0x85c0a2eu); return;
return; }
case 0x85c0a2eu: {
    {   /* 085c0a2e INC EDI */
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
    c->eip = 0x85c0a2eu; recomp_jump(c, 0x85c0a2fu); return;
return; }
case 0x85c0a2fu: {
    {   /* 085c0a2f DEC EAX */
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
    c->eip = 0x85c0a2fu; recomp_jump(c, 0x85c0a30u); return;
return; }
case 0x85c0a30u: {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 085c0a30 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x85c0a30u; recomp_jump(c, 0x85c0a33u); return;
return; }
case 0x85c0a33u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0a33 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0a33u; recomp_jump(c, 0x85c0a36u); return;
return; }
case 0x85c0a36u: {
    {   /* 085c0a36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0a36u; recomp_jump(c, 0x85c0a38u); return;
return; }
case 0x85c0a38u: {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 085c0a38 MOV dword ptr [ESI],EDI */
    c->eip = 0x85c0a38u; recomp_jump(c, 0x85c0a3au); return;
return; }
case 0x85c0a3au: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c0a3au; recomp_jump(c, 0x85c0a44u); return; }  /* 085c0a3a JLE 0x85c0a44 */
    c->eip = 0x85c0a3au; recomp_jump(c, 0x85c0a3cu); return;
return; }
case 0x85c0a3cu: {
    c->r[1] = rd32((c->r[3] + 0x18u));  /* 085c0a3c MOV ECX,dword ptr [EBX + 0x18] */
    c->eip = 0x85c0a3cu; recomp_jump(c, 0x85c0a3fu); return;
return; }
case 0x85c0a3fu: {
    {   /* 085c0a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a3fu; recomp_jump(c, 0x85c0a40u); return;
return; }
case 0x85c0a40u: {
    {   /* 085c0a40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a40u; recomp_jump(c, 0x85c0a41u); return;
return; }
case 0x85c0a41u: {
    {   /* 085c0a41 CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0a44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0a41u; recomp_jump(c, 0x85c0a44u); return;
return; }
case 0x85c0a44u: {
    {   /* 085c0a44 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0a44u; recomp_jump(c, 0x85c0a45u); return;
return; }
case 0x85c0a45u: {
    {   /* 085c0a45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0a45u; recomp_jump(c, 0x85c0a46u); return;
return; }
case 0x85c0a46u: {
    c->r[0] = 0x1u;  /* 085c0a46 MOV EAX,0x1 */
    c->eip = 0x85c0a46u; recomp_jump(c, 0x85c0a4bu); return;
return; }
case 0x85c0a4bu: {
    {   /* 085c0a4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0a4bu; recomp_jump(c, 0x85c0a4cu); return;
return; }
case 0x85c0a4cu: {
    c->r[4] = c->r[5];  /* 085c0a4c MOV ESP,EBP */
    c->eip = 0x85c0a4cu; recomp_jump(c, 0x85c0a4eu); return;
return; }
case 0x85c0a4eu: {
    {   /* 085c0a4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0a4eu; recomp_jump(c, 0x85c0a4fu); return;
return; }
case 0x85c0a4fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0a4f RET 0x4 */
return; }
case 0x85c0a60u: {
    c->r[7] = c->r[7];  /* 085c0a60 MOV EDI,EDI */
    c->eip = 0x85c0a60u; recomp_jump(c, 0x85c0a62u); return;
return; }
case 0x85c0a62u: {
    {   /* 085c0a62 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a62u; recomp_jump(c, 0x85c0a63u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0a63(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0a63u: {
    c->r[5] = c->r[4];  /* 085c0a63 MOV EBP,ESP */
    c->eip = 0x85c0a63u; recomp_jump(c, 0x85c0a65u); return;
return; }
case 0x85c0a65u: {
    {   /* 085c0a65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a65u; recomp_jump(c, 0x85c0a66u); return;
return; }
case 0x85c0a66u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0a66 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0a66u; recomp_jump(c, 0x85c0a69u); return;
return; }
case 0x85c0a69u: {
    {   /* 085c0a69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a69u; recomp_jump(c, 0x85c0a6au); return;
return; }
case 0x85c0a6au: {
    c->r[3] = rd32((c->r[1] + 0x18u));  /* 085c0a6a MOV EBX,dword ptr [ECX + 0x18] */
    c->eip = 0x85c0a6au; recomp_jump(c, 0x85c0a6du); return;
return; }
case 0x85c0a6du: {
    {   /* 085c0a6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a6du; recomp_jump(c, 0x85c0a6eu); return;
return; }
case 0x85c0a6eu: {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 085c0a6e MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x85c0a6eu; recomp_jump(c, 0x85c0a71u); return;
return; }
case 0x85c0a71u: {
    {   /* 085c0a71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a71u; recomp_jump(c, 0x85c0a72u); return;
return; }
case 0x85c0a72u: {
    c->r[7] = rd32(c->r[3]);  /* 085c0a72 MOV EDI,dword ptr [EBX] */
    c->eip = 0x85c0a72u; recomp_jump(c, 0x85c0a74u); return;
return; }
case 0x85c0a74u: {
    {   /* 085c0a74 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0a74u; recomp_jump(c, 0x85c0a76u); return;
return; }
case 0x85c0a76u: {
    if (!c->eflags_zf) { c->eip = 0x85c0a76u; recomp_jump(c, 0x85c0a8cu); return; }  /* 085c0a76 JNE 0x85c0a8c */
    c->eip = 0x85c0a76u; recomp_jump(c, 0x85c0a78u); return;
return; }
case 0x85c0a78u: {
    {   /* 085c0a78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0a78u; recomp_jump(c, 0x85c0a79u); return;
return; }
case 0x85c0a79u: {
    {   /* 085c0a79 CALL dword ptr [EBX + 0xc] */
        uint32_t t_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0a7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0a79u; recomp_jump(c, 0x85c0a7cu); return;
return; }
case 0x85c0a7cu: {
    {   /* 085c0a7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0a7cu; recomp_jump(c, 0x85c0a7eu); return;
return; }
case 0x85c0a7eu: {
    if (c->eflags_zf) { c->eip = 0x85c0a7eu; recomp_jump(c, 0x85c0b0du); return; }  /* 085c0a7e JE 0x85c0b0d */
    c->eip = 0x85c0a7eu; recomp_jump(c, 0x85c0a84u); return;
return; }
case 0x85c0a84u: {
    c->r[7] = rd32(c->r[3]);  /* 085c0a84 MOV EDI,dword ptr [EBX] */
    c->eip = 0x85c0a84u; recomp_jump(c, 0x85c0a86u); return;
return; }
case 0x85c0a86u: {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 085c0a86 MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x85c0a86u; recomp_jump(c, 0x85c0a89u); return;
return; }
case 0x85c0a89u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0a89 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0a89u; recomp_jump(c, 0x85c0a8cu); return;
return; }
case 0x85c0a8cu: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085c0a8c MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85c0a8cu; recomp_jump(c, 0x85c0a8fu); return;
return; }
case 0x85c0a8fu: {
    {   /* 085c0a8f DEC ESI */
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
    c->eip = 0x85c0a8fu; recomp_jump(c, 0x85c0a90u); return;
return; }
case 0x85c0a90u: {
    {   /* 085c0a90 INC EDI */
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
    c->eip = 0x85c0a90u; recomp_jump(c, 0x85c0a91u); return;
return; }
case 0x85c0a91u: {
    {   /* 085c0a91 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0a91u; recomp_jump(c, 0x85c0a96u); return;
return; }
case 0x85c0a96u: {
    if (c->eflags_zf) { c->eip = 0x85c0a96u; recomp_jump(c, 0x85c0ad2u); return; }  /* 085c0a96 JE 0x85c0ad2 */
    c->eip = 0x85c0a96u; recomp_jump(c, 0x85c0a98u); return;
return; }
case 0x85c0a98u: {
    c->eip = 0x85c0a98u; recomp_jump(c, 0x85c0aa0u); return;  /* 085c0a98 JMP 0x85c0aa0 */
return; }
case 0x85c0aa0u: {
    c->r[0] = rd32((c->r[1] + 0x1bcu));  /* 085c0aa0 MOV EAX,dword ptr [ECX + 0x1bc] */
    c->eip = 0x85c0aa0u; recomp_jump(c, 0x85c0aa6u); return;
return; }
case 0x85c0aa6u: {
    c->r[2] = rd32((c->r[0] + 0x18u));  /* 085c0aa6 MOV EDX,dword ptr [EAX + 0x18] */
    c->eip = 0x85c0aa6u; recomp_jump(c, 0x85c0aa9u); return;
return; }
case 0x85c0aa9u: {
    {   /* 085c0aa9 INC EDX */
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
    c->eip = 0x85c0aa9u; recomp_jump(c, 0x85c0aaau); return;
return; }
case 0x85c0aaau: {
    {   /* 085c0aaa TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0aaau; recomp_jump(c, 0x85c0aacu); return;
return; }
case 0x85c0aacu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c0aac MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c0aacu; recomp_jump(c, 0x85c0aafu); return;
return; }
case 0x85c0aafu: {
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 085c0aaf MOV dword ptr [EBX],EDI */
    c->eip = 0x85c0aafu; recomp_jump(c, 0x85c0ab1u); return;
return; }
case 0x85c0ab1u: {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[6]));  /* 085c0ab1 MOV dword ptr [EBX + 0x4],ESI */
    c->eip = 0x85c0ab1u; recomp_jump(c, 0x85c0ab4u); return;
return; }
case 0x85c0ab4u: {
    if (!c->eflags_zf) { c->eip = 0x85c0ab4u; recomp_jump(c, 0x85c0ac6u); return; }  /* 085c0ab4 JNE 0x85c0ac6 */
    c->eip = 0x85c0ab4u; recomp_jump(c, 0x85c0ab6u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0ab6(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0ab6u: {
    {   /* 085c0ab6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0ab6u; recomp_jump(c, 0x85c0ab7u); return;
return; }
case 0x85c0ab7u: {
    {   /* 085c0ab7 CALL dword ptr [EBX + 0xc] */
        uint32_t t_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0abau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0ab7u; recomp_jump(c, 0x85c0abau); return;
return; }
case 0x85c0abau: {
    {   /* 085c0aba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0abau; recomp_jump(c, 0x85c0abcu); return;
return; }
case 0x85c0abcu: {
    if (c->eflags_zf) { c->eip = 0x85c0abcu; recomp_jump(c, 0x85c0b0du); return; }  /* 085c0abc JE 0x85c0b0d */
    c->eip = 0x85c0abcu; recomp_jump(c, 0x85c0abeu); return;
return; }
case 0x85c0abeu: {
    c->r[7] = rd32(c->r[3]);  /* 085c0abe MOV EDI,dword ptr [EBX] */
    c->eip = 0x85c0abeu; recomp_jump(c, 0x85c0ac0u); return;
return; }
case 0x85c0ac0u: {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 085c0ac0 MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x85c0ac0u; recomp_jump(c, 0x85c0ac3u); return;
return; }
case 0x85c0ac3u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0ac3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0ac3u; recomp_jump(c, 0x85c0ac6u); return;
return; }
case 0x85c0ac6u: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085c0ac6 MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85c0ac6u; recomp_jump(c, 0x85c0ac9u); return;
return; }
case 0x85c0ac9u: {
    {   /* 085c0ac9 DEC ESI */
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
    c->eip = 0x85c0ac9u; recomp_jump(c, 0x85c0acau); return;
return; }
case 0x85c0acau: {
    {   /* 085c0aca INC EDI */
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
    c->eip = 0x85c0acau; recomp_jump(c, 0x85c0acbu); return;
return; }
case 0x85c0acbu: {
    {   /* 085c0acb CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0acbu; recomp_jump(c, 0x85c0ad0u); return;
return; }
case 0x85c0ad0u: {
    if (!c->eflags_zf) { c->eip = 0x85c0ad0u; recomp_jump(c, 0x85c0aa0u); return; }  /* 085c0ad0 JNE 0x85c0aa0 */
    c->eip = 0x85c0ad0u; recomp_jump(c, 0x85c0ad2u); return;
return; }
case 0x85c0ad2u: {
    {   /* 085c0ad2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0ad2u; recomp_jump(c, 0x85c0ad4u); return;
return; }
case 0x85c0ad4u: {
    if (!c->eflags_zf) { c->eip = 0x85c0ad4u; recomp_jump(c, 0x85c0ae6u); return; }  /* 085c0ad4 JNE 0x85c0ae6 */
    c->eip = 0x85c0ad4u; recomp_jump(c, 0x85c0ad6u); return;
return; }
case 0x85c0ad6u: {
    {   /* 085c0ad6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0ad6u; recomp_jump(c, 0x85c0ad7u); return;
return; }
case 0x85c0ad7u: {
    {   /* 085c0ad7 CALL dword ptr [EBX + 0xc] */
        uint32_t t_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0adau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0ad7u; recomp_jump(c, 0x85c0adau); return;
return; }
case 0x85c0adau: {
    {   /* 085c0ada TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0adau; recomp_jump(c, 0x85c0adcu); return;
return; }
case 0x85c0adcu: {
    if (c->eflags_zf) { c->eip = 0x85c0adcu; recomp_jump(c, 0x85c0b0du); return; }  /* 085c0adc JE 0x85c0b0d */
    c->eip = 0x85c0adcu; recomp_jump(c, 0x85c0adeu); return;
return; }
case 0x85c0adeu: {
    c->r[7] = rd32(c->r[3]);  /* 085c0ade MOV EDI,dword ptr [EBX] */
    c->eip = 0x85c0adeu; recomp_jump(c, 0x85c0ae0u); return;
return; }
case 0x85c0ae0u: {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 085c0ae0 MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x85c0ae0u; recomp_jump(c, 0x85c0ae3u); return;
return; }
case 0x85c0ae3u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0ae3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0ae3u; recomp_jump(c, 0x85c0ae6u); return;
return; }
case 0x85c0ae6u: {
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 085c0ae6 MOVZX EAX,byte ptr [EDI] */
    c->eip = 0x85c0ae6u; recomp_jump(c, 0x85c0ae9u); return;
return; }
case 0x85c0ae9u: {
    {   /* 085c0ae9 DEC ESI */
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
    c->eip = 0x85c0ae9u; recomp_jump(c, 0x85c0aeau); return;
return; }
case 0x85c0aeau: {
    {   /* 085c0aea INC EDI */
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
    c->eip = 0x85c0aeau; recomp_jump(c, 0x85c0aebu); return;
return; }
case 0x85c0aebu: {
    {   /* 085c0aeb CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0aebu; recomp_jump(c, 0x85c0af0u); return;
return; }
case 0x85c0af0u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c0af0 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c0af0u; recomp_jump(c, 0x85c0af3u); return;
return; }
case 0x85c0af3u: {
    if (c->eflags_zf) { c->eip = 0x85c0af3u; recomp_jump(c, 0x85c0ad2u); return; }  /* 085c0af3 JE 0x85c0ad2 */
    c->eip = 0x85c0af3u; recomp_jump(c, 0x85c0af5u); return;
return; }
case 0x85c0af5u: {
    {   /* 085c0af5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0af5u; recomp_jump(c, 0x85c0af7u); return;
return; }
case 0x85c0af7u: {
    if (!c->eflags_zf) { c->eip = 0x85c0af7u; recomp_jump(c, 0x85c0b18u); return; }  /* 085c0af7 JNE 0x85c0b18 */
    c->eip = 0x85c0af7u; recomp_jump(c, 0x85c0af9u); return;
return; }
case 0x85c0af9u: {
    c->r[0] = rd32((c->r[1] + 0x1bcu));  /* 085c0af9 MOV EAX,dword ptr [ECX + 0x1bc] */
    c->eip = 0x85c0af9u; recomp_jump(c, 0x85c0affu); return;
return; }
case 0x85c0affu: {
    {   /* 085c0aff ADD dword ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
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
    c->eip = 0x85c0affu; recomp_jump(c, 0x85c0b03u); return;
return; }
case 0x85c0b03u: {
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 085c0b03 MOV dword ptr [EBX],EDI */
    c->eip = 0x85c0b03u; recomp_jump(c, 0x85c0b05u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0b05(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0b05u: {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[6]));  /* 085c0b05 MOV dword ptr [EBX + 0x4],ESI */
    c->eip = 0x85c0b05u; recomp_jump(c, 0x85c0b08u); return;
return; }
case 0x85c0b08u: {
    c->eip = 0x85c0b08u; recomp_jump(c, 0x85c0a74u); return;  /* 085c0b08 JMP 0x85c0a74 */
return; }
case 0x85c0b0du: {
    {   /* 085c0b0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0b0du; recomp_jump(c, 0x85c0b0eu); return;
return; }
case 0x85c0b0eu: {
    {   /* 085c0b0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0b0eu; recomp_jump(c, 0x85c0b0fu); return;
return; }
case 0x85c0b0fu: {
    {   /* 085c0b0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0b0fu; recomp_jump(c, 0x85c0b11u); return;
return; }
case 0x85c0b11u: {
    {   /* 085c0b11 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0b11u; recomp_jump(c, 0x85c0b12u); return;
return; }
case 0x85c0b12u: {
    c->r[4] = c->r[5];  /* 085c0b12 MOV ESP,EBP */
    c->eip = 0x85c0b12u; recomp_jump(c, 0x85c0b14u); return;
return; }
case 0x85c0b14u: {
    {   /* 085c0b14 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0b14u; recomp_jump(c, 0x85c0b15u); return;
return; }
case 0x85c0b15u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0b15 RET 0x4 */
return; }
case 0x85c0b18u: {
    c->r[2] = rd32((c->r[1] + 0x1bcu));  /* 085c0b18 MOV EDX,dword ptr [ECX + 0x1bc] */
    c->eip = 0x85c0b18u; recomp_jump(c, 0x85c0b1eu); return;
return; }
case 0x85c0b1eu: {
    c->r[2] = rd32((c->r[2] + 0x18u));  /* 085c0b1e MOV EDX,dword ptr [EDX + 0x18] */
    c->eip = 0x85c0b1eu; recomp_jump(c, 0x85c0b21u); return;
return; }
case 0x85c0b21u: {
    {   /* 085c0b21 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0b21u; recomp_jump(c, 0x85c0b23u); return;
return; }
case 0x85c0b23u: {
    if (c->eflags_zf) { c->eip = 0x85c0b23u; recomp_jump(c, 0x85c0b53u); return; }  /* 085c0b23 JE 0x85c0b53 */
    c->eip = 0x85c0b23u; recomp_jump(c, 0x85c0b25u); return;
return; }
case 0x85c0b25u: {
    c->r[0] = rd32(c->r[1]);  /* 085c0b25 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c0b25u; recomp_jump(c, 0x85c0b27u); return;
return; }
case 0x85c0b27u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x74u));  /* 085c0b27 MOV dword ptr [EAX + 0x14],0x74 */
    c->eip = 0x85c0b27u; recomp_jump(c, 0x85c0b2eu); return;
return; }
case 0x85c0b2eu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c0b2e MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c0b2eu; recomp_jump(c, 0x85c0b31u); return;
return; }
case 0x85c0b31u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0b31 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0b31u; recomp_jump(c, 0x85c0b34u); return;
return; }
case 0x85c0b34u: {
    {   /* 085c0b34 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b34u; recomp_jump(c, 0x85c0b36u); return;
return; }
case 0x85c0b36u: {
    {   /* 085c0b36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b36u; recomp_jump(c, 0x85c0b37u); return;
return; }
case 0x85c0b37u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 085c0b37 MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x85c0b37u; recomp_jump(c, 0x85c0b3au); return;
return; }
case 0x85c0b3au: {
    {   /* 085c0b3a CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0b3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0b3au; recomp_jump(c, 0x85c0b3du); return;
return; }
case 0x85c0b3du: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c0b3d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0b3du; recomp_jump(c, 0x85c0b40u); return;
return; }
case 0x85c0b40u: {
    c->r[1] = rd32((c->r[0] + 0x1bcu));  /* 085c0b40 MOV ECX,dword ptr [EAX + 0x1bc] */
    c->eip = 0x85c0b40u; recomp_jump(c, 0x85c0b46u); return;
return; }
case 0x85c0b46u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0b46 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0b46u; recomp_jump(c, 0x85c0b49u); return;
return; }
case 0x85c0b49u: {
    wr32((c->r[1] + 0x18u), (uint32_t)(0x0u));  /* 085c0b49 MOV dword ptr [ECX + 0x18],0x0 */
    c->eip = 0x85c0b49u; recomp_jump(c, 0x85c0b50u); return;
return; }
case 0x85c0b50u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0b50 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0b50u; recomp_jump(c, 0x85c0b53u); return;
return; }
case 0x85c0b53u: {
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 085c0b53 MOV dword ptr [EBX],EDI */
    c->eip = 0x85c0b53u; recomp_jump(c, 0x85c0b55u); return;
return; }
case 0x85c0b55u: {
    {   /* 085c0b55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0b55u; recomp_jump(c, 0x85c0b56u); return;
return; }
case 0x85c0b56u: {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[6]));  /* 085c0b56 MOV dword ptr [EBX + 0x4],ESI */
    c->eip = 0x85c0b56u; recomp_jump(c, 0x85c0b59u); return;
return; }
case 0x85c0b59u: {
    {   /* 085c0b59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0b59u; recomp_jump(c, 0x85c0b5au); return;
return; }
case 0x85c0b5au: {
    wr32((c->r[1] + 0x1a4u), (uint32_t)(c->r[0]));  /* 085c0b5a MOV dword ptr [ECX + 0x1a4],EAX */
    c->eip = 0x85c0b5au; recomp_jump(c, 0x85c0b60u); return;
return; }
case 0x85c0b60u: {
    c->r[0] = 0x1u;  /* 085c0b60 MOV EAX,0x1 */
    c->eip = 0x85c0b60u; recomp_jump(c, 0x85c0b65u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0b65(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0b65u: {
    {   /* 085c0b65 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0b65u; recomp_jump(c, 0x85c0b66u); return;
return; }
case 0x85c0b66u: {
    c->r[4] = c->r[5];  /* 085c0b66 MOV ESP,EBP */
    c->eip = 0x85c0b66u; recomp_jump(c, 0x85c0b68u); return;
return; }
case 0x85c0b68u: {
    {   /* 085c0b68 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0b68u; recomp_jump(c, 0x85c0b69u); return;
return; }
case 0x85c0b69u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0b69 RET 0x4 */
return; }
case 0x85c0b80u: {
    c->r[7] = c->r[7];  /* 085c0b80 MOV EDI,EDI */
    c->eip = 0x85c0b80u; recomp_jump(c, 0x85c0b82u); return;
return; }
case 0x85c0b82u: {
    {   /* 085c0b82 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b82u; recomp_jump(c, 0x85c0b83u); return;
return; }
case 0x85c0b83u: {
    c->r[5] = c->r[4];  /* 085c0b83 MOV EBP,ESP */
    c->eip = 0x85c0b83u; recomp_jump(c, 0x85c0b85u); return;
return; }
case 0x85c0b85u: {
    {   /* 085c0b85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b85u; recomp_jump(c, 0x85c0b86u); return;
return; }
case 0x85c0b86u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0b86 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0b86u; recomp_jump(c, 0x85c0b89u); return;
return; }
case 0x85c0b89u: {
    {   /* 085c0b89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b89u; recomp_jump(c, 0x85c0b8au); return;
return; }
case 0x85c0b8au: {
    {   /* 085c0b8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b8au; recomp_jump(c, 0x85c0b8bu); return;
return; }
case 0x85c0b8bu: {
    c->r[6] = rd32((c->r[1] + 0x18u));  /* 085c0b8b MOV ESI,dword ptr [ECX + 0x18] */
    c->eip = 0x85c0b8bu; recomp_jump(c, 0x85c0b8eu); return;
return; }
case 0x85c0b8eu: {
    c->r[3] = rd32(c->r[6]);  /* 085c0b8e MOV EBX,dword ptr [ESI] */
    c->eip = 0x85c0b8eu; recomp_jump(c, 0x85c0b90u); return;
return; }
case 0x85c0b90u: {
    {   /* 085c0b90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b90u; recomp_jump(c, 0x85c0b91u); return;
return; }
case 0x85c0b91u: {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 085c0b91 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x85c0b91u; recomp_jump(c, 0x85c0b94u); return;
return; }
case 0x85c0b94u: {
    {   /* 085c0b94 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0b94u; recomp_jump(c, 0x85c0b96u); return;
return; }
case 0x85c0b96u: {
    if (!c->eflags_zf) { c->eip = 0x85c0b96u; recomp_jump(c, 0x85c0ba8u); return; }  /* 085c0b96 JNE 0x85c0ba8 */
    c->eip = 0x85c0b96u; recomp_jump(c, 0x85c0b98u); return;
return; }
case 0x85c0b98u: {
    {   /* 085c0b98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0b98u; recomp_jump(c, 0x85c0b99u); return;
return; }
case 0x85c0b99u: {
    {   /* 085c0b99 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0b9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0b99u; recomp_jump(c, 0x85c0b9cu); return;
return; }
case 0x85c0b9cu: {
    {   /* 085c0b9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0b9cu; recomp_jump(c, 0x85c0b9eu); return;
return; }
case 0x85c0b9eu: {
    if (c->eflags_zf) { c->eip = 0x85c0b9eu; recomp_jump(c, 0x85c0bbcu); return; }  /* 085c0b9e JE 0x85c0bbc */
    c->eip = 0x85c0b9eu; recomp_jump(c, 0x85c0ba0u); return;
return; }
case 0x85c0ba0u: {
    c->r[3] = rd32(c->r[6]);  /* 085c0ba0 MOV EBX,dword ptr [ESI] */
    c->eip = 0x85c0ba0u; recomp_jump(c, 0x85c0ba2u); return;
return; }
case 0x85c0ba2u: {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 085c0ba2 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x85c0ba2u; recomp_jump(c, 0x85c0ba5u); return;
return; }
case 0x85c0ba5u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0ba5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0ba5u; recomp_jump(c, 0x85c0ba8u); return;
return; }
case 0x85c0ba8u: {
    c->r[2] = (uint32_t)(rd8(c->r[3]));  /* 085c0ba8 MOVZX EDX,byte ptr [EBX] */
    c->eip = 0x85c0ba8u; recomp_jump(c, 0x85c0babu); return;
return; }
case 0x85c0babu: {
    {   /* 085c0bab DEC EDI */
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
    c->eip = 0x85c0babu; recomp_jump(c, 0x85c0bacu); return;
return; }
case 0x85c0bacu: {
    {   /* 085c0bac INC EBX */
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
    c->eip = 0x85c0bacu; recomp_jump(c, 0x85c0badu); return;
return; }
case 0x85c0badu: {
    {   /* 085c0bad TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0badu; recomp_jump(c, 0x85c0bafu); return;
return; }
case 0x85c0bafu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085c0baf MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85c0bafu; recomp_jump(c, 0x85c0bb2u); return;
return; }
case 0x85c0bb2u: {
    if (!c->eflags_zf) { c->eip = 0x85c0bb2u; recomp_jump(c, 0x85c0bd2u); return; }  /* 085c0bb2 JNE 0x85c0bd2 */
    c->eip = 0x85c0bb2u; recomp_jump(c, 0x85c0bb4u); return;
return; }
case 0x85c0bb4u: {
    {   /* 085c0bb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0bb4u; recomp_jump(c, 0x85c0bb5u); return;
return; }
case 0x85c0bb5u: {
    {   /* 085c0bb5 CALL dword ptr [ESI + 0xc] */
        uint32_t t_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0bb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0bb5u; recomp_jump(c, 0x85c0bb8u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0bb8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0bb8u: {
    {   /* 085c0bb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0bb8u; recomp_jump(c, 0x85c0bbau); return;
return; }
case 0x85c0bbau: {
    if (!c->eflags_zf) { c->eip = 0x85c0bbau; recomp_jump(c, 0x85c0bc7u); return; }  /* 085c0bba JNE 0x85c0bc7 */
    c->eip = 0x85c0bbau; recomp_jump(c, 0x85c0bbcu); return;
return; }
case 0x85c0bbcu: {
    {   /* 085c0bbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0bbcu; recomp_jump(c, 0x85c0bbdu); return;
return; }
case 0x85c0bbdu: {
    {   /* 085c0bbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0bbdu; recomp_jump(c, 0x85c0bbeu); return;
return; }
case 0x85c0bbeu: {
    {   /* 085c0bbe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0bbeu; recomp_jump(c, 0x85c0bc0u); return;
return; }
case 0x85c0bc0u: {
    {   /* 085c0bc0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0bc0u; recomp_jump(c, 0x85c0bc1u); return;
return; }
case 0x85c0bc1u: {
    c->r[4] = c->r[5];  /* 085c0bc1 MOV ESP,EBP */
    c->eip = 0x85c0bc1u; recomp_jump(c, 0x85c0bc3u); return;
return; }
case 0x85c0bc3u: {
    {   /* 085c0bc3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0bc3u; recomp_jump(c, 0x85c0bc4u); return;
return; }
case 0x85c0bc4u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0bc4 RET 0x4 */
return; }
case 0x85c0bc7u: {
    c->r[3] = rd32(c->r[6]);  /* 085c0bc7 MOV EBX,dword ptr [ESI] */
    c->eip = 0x85c0bc7u; recomp_jump(c, 0x85c0bc9u); return;
return; }
case 0x85c0bc9u: {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 085c0bc9 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x85c0bc9u; recomp_jump(c, 0x85c0bccu); return;
return; }
case 0x85c0bccu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0bcc MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0bccu; recomp_jump(c, 0x85c0bcfu); return;
return; }
case 0x85c0bcfu: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0bcf MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0bcfu; recomp_jump(c, 0x85c0bd2u); return;
return; }
case 0x85c0bd2u: {
    c->r[0] = (uint32_t)(rd8(c->r[3]));  /* 085c0bd2 MOVZX EAX,byte ptr [EBX] */
    c->eip = 0x85c0bd2u; recomp_jump(c, 0x85c0bd5u); return;
return; }
case 0x85c0bd5u: {
    {   /* 085c0bd5 DEC EDI */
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
    c->eip = 0x85c0bd5u; recomp_jump(c, 0x85c0bd6u); return;
return; }
case 0x85c0bd6u: {
    {   /* 085c0bd6 INC EBX */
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
    c->eip = 0x85c0bd6u; recomp_jump(c, 0x85c0bd7u); return;
return; }
case 0x85c0bd7u: {
    {   /* 085c0bd7 CMP EDX,0xff */
        uint32_t a_ = c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0bd7u; recomp_jump(c, 0x85c0bddu); return;
return; }
case 0x85c0bddu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c0bdd MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c0bddu; recomp_jump(c, 0x85c0be0u); return;
return; }
case 0x85c0be0u: {
    if (!c->eflags_zf) { c->eip = 0x85c0be0u; recomp_jump(c, 0x85c0be9u); return; }  /* 085c0be0 JNE 0x85c0be9 */
    c->eip = 0x85c0be0u; recomp_jump(c, 0x85c0be2u); return;
return; }
case 0x85c0be2u: {
    {   /* 085c0be2 CMP EAX,0xd8 */
        uint32_t a_ = c->r[0], b_ = 0xd8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0be2u; recomp_jump(c, 0x85c0be7u); return;
return; }
case 0x85c0be7u: {
    if (c->eflags_zf) { c->eip = 0x85c0be7u; recomp_jump(c, 0x85c0c04u); return; }  /* 085c0be7 JE 0x85c0c04 */
    c->eip = 0x85c0be7u; recomp_jump(c, 0x85c0be9u); return;
return; }
case 0x85c0be9u: {
    c->r[0] = rd32(c->r[1]);  /* 085c0be9 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c0be9u; recomp_jump(c, 0x85c0bebu); return;
return; }
case 0x85c0bebu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x35u));  /* 085c0beb MOV dword ptr [EAX + 0x14],0x35 */
    c->eip = 0x85c0bebu; recomp_jump(c, 0x85c0bf2u); return;
return; }
case 0x85c0bf2u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c0bf2 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c0bf2u; recomp_jump(c, 0x85c0bf5u); return;
return; }
case 0x85c0bf5u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0bf5 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0bf5u; recomp_jump(c, 0x85c0bf8u); return;
return; }
case 0x85c0bf8u: {
    {   /* 085c0bf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0bf8u; recomp_jump(c, 0x85c0bf9u); return;
return; }
case 0x85c0bf9u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 085c0bf9 MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x85c0bf9u; recomp_jump(c, 0x85c0bfcu); return;
return; }
case 0x85c0bfcu: {
    {   /* 085c0bfc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c0bfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0bfcu; recomp_jump(c, 0x85c0bfeu); return;
return; }
case 0x85c0bfeu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c0bfe MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0bfeu; recomp_jump(c, 0x85c0c01u); return;
return; }
case 0x85c0c01u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c0c01 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c0c01u; recomp_jump(c, 0x85c0c04u); return;
return; }
case 0x85c0c04u: {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 085c0c04 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x85c0c04u; recomp_jump(c, 0x85c0c07u); return;
return; }
case 0x85c0c07u: {
    {   /* 085c0c07 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0c07u; recomp_jump(c, 0x85c0c08u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0c08(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0c08u: {
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 085c0c08 MOV dword ptr [ESI],EBX */
    c->eip = 0x85c0c08u; recomp_jump(c, 0x85c0c0au); return;
return; }
case 0x85c0c0au: {
    {   /* 085c0c0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0c0au; recomp_jump(c, 0x85c0c0bu); return;
return; }
case 0x85c0c0bu: {
    wr32((c->r[1] + 0x1a4u), (uint32_t)(c->r[0]));  /* 085c0c0b MOV dword ptr [ECX + 0x1a4],EAX */
    c->eip = 0x85c0c0bu; recomp_jump(c, 0x85c0c11u); return;
return; }
case 0x85c0c11u: {
    c->r[0] = 0x1u;  /* 085c0c11 MOV EAX,0x1 */
    c->eip = 0x85c0c11u; recomp_jump(c, 0x85c0c16u); return;
return; }
case 0x85c0c16u: {
    {   /* 085c0c16 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0c16u; recomp_jump(c, 0x85c0c17u); return;
return; }
case 0x85c0c17u: {
    c->r[4] = c->r[5];  /* 085c0c17 MOV ESP,EBP */
    c->eip = 0x85c0c17u; recomp_jump(c, 0x85c0c19u); return;
return; }
case 0x85c0c19u: {
    {   /* 085c0c19 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0c19u; recomp_jump(c, 0x85c0c1au); return;
return; }
case 0x85c0c1au: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0c1a RET 0x4 */
return; }
case 0x85c0c30u: {
    c->r[7] = c->r[7];  /* 085c0c30 MOV EDI,EDI */
    c->eip = 0x85c0c30u; recomp_jump(c, 0x85c0c32u); return;
return; }
case 0x85c0c32u: {
    {   /* 085c0c32 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0c32u; recomp_jump(c, 0x85c0c33u); return;
return; }
case 0x85c0c33u: {
    c->r[5] = c->r[4];  /* 085c0c33 MOV EBP,ESP */
    c->eip = 0x85c0c33u; recomp_jump(c, 0x85c0c35u); return;
return; }
case 0x85c0c35u: {
    {   /* 085c0c35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0c35u; recomp_jump(c, 0x85c0c36u); return;
return; }
case 0x85c0c36u: {
    {   /* 085c0c36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0c36u; recomp_jump(c, 0x85c0c37u); return;
return; }
case 0x85c0c37u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c0c37 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0c37u; recomp_jump(c, 0x85c0c3au); return;
return; }
case 0x85c0c3au: {
    {   /* 085c0c3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0c3au; recomp_jump(c, 0x85c0c3bu); return;
return; }
case 0x85c0c3bu: {
    {   /* 085c0c3b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0c3bu; recomp_jump(c, 0x85c0c3du); return;
return; }
case 0x85c0c3du: {
    c->r[1] = c->r[1];  /* 085c0c3d LEA ECX,dword ptr [ECX] */
    c->eip = 0x85c0c3du; recomp_jump(c, 0x85c0c40u); return;
return; }
case 0x85c0c40u: {
    {   /* 085c0c40 CMP dword ptr [ESI + 0x1a4],EDI */
        uint32_t ad_ = (c->r[6] + 0x1a4u);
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
    c->eip = 0x85c0c40u; recomp_jump(c, 0x85c0c46u); return;
return; }
case 0x85c0c46u: {
    if (!c->eflags_zf) { c->eip = 0x85c0c46u; recomp_jump(c, 0x85c0c64u); return; }  /* 085c0c46 JNE 0x85c0c64 */
    c->eip = 0x85c0c46u; recomp_jump(c, 0x85c0c48u); return;
return; }
case 0x85c0c48u: {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 085c0c48 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c0c48u; recomp_jump(c, 0x85c0c4eu); return;
return; }
case 0x85c0c4eu: {
    {   /* 085c0c4e CMP dword ptr [EAX + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    c->eip = 0x85c0c4eu; recomp_jump(c, 0x85c0c51u); return;
return; }
case 0x85c0c51u: {
    {   /* 085c0c51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0c51u; recomp_jump(c, 0x85c0c52u); return;
return; }
case 0x85c0c52u: {
    if (!c->eflags_zf) { c->eip = 0x85c0c52u; recomp_jump(c, 0x85c0c5bu); return; }  /* 085c0c52 JNE 0x85c0c5b */
    c->eip = 0x85c0c52u; recomp_jump(c, 0x85c0c54u); return;
return; }
case 0x85c0c54u: {
    {   /* 085c0c54 CALL 0x85c0b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0c59u);
        recomp_call(c, 0x85c0b80u);
    }
    c->eip = 0x85c0c54u; recomp_jump(c, 0x85c0c59u); return;
return; }
case 0x85c0c59u: {
    c->eip = 0x85c0c59u; recomp_jump(c, 0x85c0c60u); return;  /* 085c0c59 JMP 0x85c0c60 */
return; }
case 0x85c0c5bu: {
    {   /* 085c0c5b CALL 0x85c0a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0c60u);
        recomp_call(c, 0x85c0a60u);
    }
    c->eip = 0x85c0c5bu; recomp_jump(c, 0x85c0c60u); return;
return; }
case 0x85c0c60u: {
    {   /* 085c0c60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0c60u; recomp_jump(c, 0x85c0c62u); return;
return; }
case 0x85c0c62u: {
    if (c->eflags_zf) { c->eip = 0x85c0c62u; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0c62 JE 0x85c0cac */
    c->eip = 0x85c0c62u; recomp_jump(c, 0x85c0c64u); return;
return; }
case 0x85c0c64u: {
    c->r[0] = rd32((c->r[6] + 0x1a4u));  /* 085c0c64 MOV EAX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x85c0c64u; recomp_jump(c, 0x85c0c6au); return;
return; }
case 0x85c0c6au: {
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 085c0c6a LEA ECX,dword ptr [EAX + -0x1] */
    c->eip = 0x85c0c6au; recomp_jump(c, 0x85c0c6du); return;
return; }
case 0x85c0c6du: {
    {   /* 085c0c6d CMP ECX,0xfd */
        uint32_t a_ = c->r[1], b_ = 0xfdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0c6du; recomp_jump(c, 0x85c0c73u); return;
return; }
case 0x85c0c73u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x85c0c73u; recomp_jump(c, 0x85c0da1u); return; }  /* 085c0c73 JA 0x85c0da1 */
    c->eip = 0x85c0c73u; recomp_jump(c, 0x85c0c79u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0c79(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0c79u: {
    c->r[1] = (uint32_t)(rd8((c->r[1] + 0x85c0e3cu)));  /* 085c0c79 MOVZX ECX,byte ptr [ECX + 0x85c0e3c] */
    c->eip = 0x85c0c79u; recomp_jump(c, 0x85c0c80u); return;
return; }
case 0x85c0c80u: {
    {   /* 085c0c80 JMP dword ptr [ECX*0x4 + 0x85c0dfc] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x85c0dfcu));
        switch (t_) {
        case 0x85c0c87u: recomp_jump(c,0x085c0c87u); return;
        case 0x85c0c8eu: recomp_jump(c,0x085c0c8eu); return;
        case 0x85c0c94u: recomp_jump(c,0x085c0c94u); return;
        case 0x85c0c98u: recomp_jump(c,0x085c0c98u); return;
        case 0x85c0cb5u: recomp_jump(c,0x085c0cb5u); return;
        case 0x85c0cd3u: recomp_jump(c,0x085c0cd3u); return;
        case 0x85c0cedu: recomp_jump(c,0x085c0cedu); return;
        case 0x85c0d03u: recomp_jump(c,0x085c0d03u); return;
        case 0x85c0d18u: recomp_jump(c,0x085c0d18u); return;
        case 0x85c0d2du: recomp_jump(c,0x085c0d2du); return;
        case 0x85c0d4eu: recomp_jump(c,0x085c0d4eu); return;
        case 0x85c0d6bu: recomp_jump(c,0x085c0d6bu); return;
        case 0x85c0d88u: recomp_jump(c,0x085c0d88u); return;
        case 0x85c0da1u: recomp_jump(c,0x085c0da1u); return;
        case 0x85c0dbbu: recomp_jump(c,0x085c0dbbu); return;
        case 0x85c0ddau: recomp_jump(c,0x085c0ddau); return;
        default: c->eip = 0x85c0c80u; recomp_jump(c, t_); return;
        }
    }
return; }
case 0x85c0c87u: {
    {   /* 085c0c87 CALL 0x85bf890 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0c8cu);
        recomp_call(c, 0x85bf890u);
    }
    c->eip = 0x85c0c87u; recomp_jump(c, 0x85c0c8cu); return;
return; }
case 0x85c0c8cu: {
    c->eip = 0x85c0c8cu; recomp_jump(c, 0x85c0cc4u); return;  /* 085c0c8c JMP 0x85c0cc4 */
return; }
case 0x85c0c8eu: {
    {   /* 085c0c8e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0c8eu; recomp_jump(c, 0x85c0c90u); return;
return; }
case 0x85c0c90u: {
    {   /* 085c0c90 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0c90u; recomp_jump(c, 0x85c0c92u); return;
return; }
case 0x85c0c92u: {
    c->eip = 0x85c0c92u; recomp_jump(c, 0x85c0cbfu); return;  /* 085c0c92 JMP 0x85c0cbf */
return; }
case 0x85c0c94u: {
    {   /* 085c0c94 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0c94u; recomp_jump(c, 0x85c0c96u); return;
return; }
case 0x85c0c96u: {
    c->eip = 0x85c0c96u; recomp_jump(c, 0x85c0cbau); return;  /* 085c0c96 JMP 0x85c0cba */
return; }
case 0x85c0c98u: {
    c->r[2] = 0x1u;  /* 085c0c98 MOV EDX,0x1 */
    c->eip = 0x85c0c98u; recomp_jump(c, 0x85c0c9du); return;
return; }
case 0x85c0c9du: {
    {   /* 085c0c9d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0c9du; recomp_jump(c, 0x85c0c9fu); return;
return; }
case 0x85c0c9fu: {
    {   /* 085c0c9f CALL 0x85bf940 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0ca4u);
        recomp_call(c, 0x85bf940u);
    }
    c->eip = 0x85c0c9fu; recomp_jump(c, 0x85c0ca4u); return;
return; }
case 0x85c0ca4u: {
    {   /* 085c0ca4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0ca4u; recomp_jump(c, 0x85c0ca6u); return;
return; }
case 0x85c0ca6u: {
    if (!c->eflags_zf) { c->eip = 0x85c0ca6u; recomp_jump(c, 0x85c0db0u); return; }  /* 085c0ca6 JNE 0x85c0db0 */
    c->eip = 0x85c0ca6u; recomp_jump(c, 0x85c0cacu); return;
return; }
case 0x85c0cacu: {
    {   /* 085c0cac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0cacu; recomp_jump(c, 0x85c0cadu); return;
return; }
case 0x85c0cadu: {
    {   /* 085c0cad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0cadu; recomp_jump(c, 0x85c0caeu); return;
return; }
case 0x85c0caeu: {
    {   /* 085c0cae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0caeu; recomp_jump(c, 0x85c0cb0u); return;
return; }
case 0x85c0cb0u: {
    {   /* 085c0cb0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0cb0u; recomp_jump(c, 0x85c0cb1u); return;
return; }
case 0x85c0cb1u: {
    {   /* 085c0cb1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0cb1u; recomp_jump(c, 0x85c0cb2u); return;
return; }
case 0x85c0cb2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0cb2 RET 0x4 */
return; }
case 0x85c0cb5u: {
    c->r[2] = 0x1u;  /* 085c0cb5 MOV EDX,0x1 */
    c->eip = 0x85c0cb5u; recomp_jump(c, 0x85c0cbau); return;
return; }
case 0x85c0cbau: {
    c->r[1] = 0x1u;  /* 085c0cba MOV ECX,0x1 */
    c->eip = 0x85c0cbau; recomp_jump(c, 0x85c0cbfu); return;
return; }
case 0x85c0cbfu: {
    {   /* 085c0cbf CALL 0x85bf940 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0cc4u);
        recomp_call(c, 0x85bf940u);
    }
    c->eip = 0x85c0cbfu; recomp_jump(c, 0x85c0cc4u); return;
return; }
case 0x85c0cc4u: {
    {   /* 085c0cc4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0cc4u; recomp_jump(c, 0x85c0cc6u); return;
return; }
case 0x85c0cc6u: {
    if (c->eflags_zf) { c->eip = 0x85c0cc6u; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0cc6 JE 0x85c0cac */
    c->eip = 0x85c0cc6u; recomp_jump(c, 0x85c0cc8u); return;
return; }
case 0x85c0cc8u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0cc8 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0cc8u; recomp_jump(c, 0x85c0cceu); return;
return; }
case 0x85c0cceu: {
    c->eip = 0x85c0cceu; recomp_jump(c, 0x85c0c40u); return;  /* 085c0cce JMP 0x85c0c40 */
return; }
case 0x85c0cd3u: {
    c->r[1] = rd32(c->r[6]);  /* 085c0cd3 MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c0cd3u; recomp_jump(c, 0x85c0cd5u); return;
return; }
case 0x85c0cd5u: {
    wr32((c->r[1] + 0x14u), (uint32_t)(0x3cu));  /* 085c0cd5 MOV dword ptr [ECX + 0x14],0x3c */
    c->eip = 0x85c0cd5u; recomp_jump(c, 0x85c0cdcu); return;
return; }
case 0x85c0cdcu: {
    {   /* 085c0cdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0cdcu; recomp_jump(c, 0x85c0cddu); return;
return; }
case 0x85c0cddu: {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 085c0cdd MOV dword ptr [ECX + 0x18],EAX */
    c->eip = 0x85c0cddu; recomp_jump(c, 0x85c0ce0u); return;
return; }
case 0x85c0ce0u: {
    {   /* 085c0ce0 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c0ce2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0ce0u; recomp_jump(c, 0x85c0ce2u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0ce2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0ce2u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0ce2 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0ce2u; recomp_jump(c, 0x85c0ce8u); return;
return; }
case 0x85c0ce8u: {
    c->eip = 0x85c0ce8u; recomp_jump(c, 0x85c0c40u); return;  /* 085c0ce8 JMP 0x85c0c40 */
return; }
case 0x85c0cedu: {
    c->r[3] = c->r[6];  /* 085c0ced MOV EBX,ESI */
    c->eip = 0x85c0cedu; recomp_jump(c, 0x85c0cefu); return;
return; }
case 0x85c0cefu: {
    {   /* 085c0cef CALL 0x85bfee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0cf4u);
        recomp_call(c, 0x85bfee0u);
    }
    c->eip = 0x85c0cefu; recomp_jump(c, 0x85c0cf4u); return;
return; }
case 0x85c0cf4u: {
    {   /* 085c0cf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0cf4u; recomp_jump(c, 0x85c0cf6u); return;
return; }
case 0x85c0cf6u: {
    if (c->eflags_zf) { c->eip = 0x85c0cf6u; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0cf6 JE 0x85c0cac */
    c->eip = 0x85c0cf6u; recomp_jump(c, 0x85c0cf8u); return;
return; }
case 0x85c0cf8u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0cf8 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0cf8u; recomp_jump(c, 0x85c0cfeu); return;
return; }
case 0x85c0cfeu: {
    c->eip = 0x85c0cfeu; recomp_jump(c, 0x85c0c40u); return;  /* 085c0cfe JMP 0x85c0c40 */
return; }
case 0x85c0d03u: {
    {   /* 085c0d03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0d03u; recomp_jump(c, 0x85c0d04u); return;
return; }
case 0x85c0d04u: {
    {   /* 085c0d04 CALL 0x85c0260 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0d09u);
        recomp_call(c, 0x85c0260u);
    }
    c->eip = 0x85c0d04u; recomp_jump(c, 0x85c0d09u); return;
return; }
case 0x85c0d09u: {
    {   /* 085c0d09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0d09u; recomp_jump(c, 0x85c0d0bu); return;
return; }
case 0x85c0d0bu: {
    if (c->eflags_zf) { c->eip = 0x85c0d0bu; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0d0b JE 0x85c0cac */
    c->eip = 0x85c0d0bu; recomp_jump(c, 0x85c0d0du); return;
return; }
case 0x85c0d0du: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0d0d MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0d0du; recomp_jump(c, 0x85c0d13u); return;
return; }
case 0x85c0d13u: {
    c->eip = 0x85c0d13u; recomp_jump(c, 0x85c0c40u); return;  /* 085c0d13 JMP 0x85c0c40 */
return; }
case 0x85c0d18u: {
    {   /* 085c0d18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0d18u; recomp_jump(c, 0x85c0d19u); return;
return; }
case 0x85c0d19u: {
    {   /* 085c0d19 CALL 0x85c04b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0d1eu);
        recomp_call(c, 0x85c04b0u);
    }
    c->eip = 0x85c0d19u; recomp_jump(c, 0x85c0d1eu); return;
return; }
case 0x85c0d1eu: {
    {   /* 085c0d1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0d1eu; recomp_jump(c, 0x85c0d20u); return;
return; }
case 0x85c0d20u: {
    if (c->eflags_zf) { c->eip = 0x85c0d20u; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0d20 JE 0x85c0cac */
    c->eip = 0x85c0d20u; recomp_jump(c, 0x85c0d22u); return;
return; }
case 0x85c0d22u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0d22 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0d22u; recomp_jump(c, 0x85c0d28u); return;
return; }
case 0x85c0d28u: {
    c->eip = 0x85c0d28u; recomp_jump(c, 0x85c0c40u); return;  /* 085c0d28 JMP 0x85c0c40 */
return; }
case 0x85c0d2du: {
    c->r[2] = rd32((c->r[6] + 0x1bcu));  /* 085c0d2d MOV EDX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c0d2du; recomp_jump(c, 0x85c0d33u); return;
return; }
case 0x85c0d33u: {
    {   /* 085c0d33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0d33u; recomp_jump(c, 0x85c0d34u); return;
return; }
case 0x85c0d34u: {
    {   /* 085c0d34 CALL dword ptr [EDX + EAX*0x4 + -0x360] */
        uint32_t t_ = rd32((c->r[2] + c->r[0] * 4u + 0xfffffca0u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0d3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0d34u; recomp_jump(c, 0x85c0d3bu); return;
return; }
case 0x85c0d3bu: {
    {   /* 085c0d3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0d3bu; recomp_jump(c, 0x85c0d3du); return;
return; }
case 0x85c0d3du: {
    if (c->eflags_zf) { c->eip = 0x85c0d3du; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0d3d JE 0x85c0cac */
    c->eip = 0x85c0d3du; recomp_jump(c, 0x85c0d43u); return;
return; }
case 0x85c0d43u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0d43 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0d43u; recomp_jump(c, 0x85c0d49u); return;
return; }
case 0x85c0d49u: {
    c->eip = 0x85c0d49u; recomp_jump(c, 0x85c0c40u); return;  /* 085c0d49 JMP 0x85c0c40 */
return; }
case 0x85c0d4eu: {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 085c0d4e MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c0d4eu; recomp_jump(c, 0x85c0d54u); return;
return; }
case 0x85c0d54u: {
    {   /* 085c0d54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0d54u; recomp_jump(c, 0x85c0d55u); return;
return; }
case 0x85c0d55u: {
    {   /* 085c0d55 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0d58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0d55u; recomp_jump(c, 0x85c0d58u); return;
return; }
case 0x85c0d58u: {
    {   /* 085c0d58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0d58u; recomp_jump(c, 0x85c0d5au); return;
return; }
case 0x85c0d5au: {
    if (c->eflags_zf) { c->eip = 0x85c0d5au; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0d5a JE 0x85c0cac */
    c->eip = 0x85c0d5au; recomp_jump(c, 0x85c0d60u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0d60(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0d60u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0d60 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0d60u; recomp_jump(c, 0x85c0d66u); return;
return; }
case 0x85c0d66u: {
    c->eip = 0x85c0d66u; recomp_jump(c, 0x85c0c40u); return;  /* 085c0d66 JMP 0x85c0c40 */
return; }
case 0x85c0d6bu: {
    c->r[1] = rd32(c->r[6]);  /* 085c0d6b MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c0d6bu; recomp_jump(c, 0x85c0d6du); return;
return; }
case 0x85c0d6du: {
    {   /* 085c0d6d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0d6du; recomp_jump(c, 0x85c0d6fu); return;
return; }
case 0x85c0d6fu: {
    wr32((c->r[1] + 0x14u), (uint32_t)(0x5cu));  /* 085c0d6f MOV dword ptr [ECX + 0x14],0x5c */
    c->eip = 0x85c0d6fu; recomp_jump(c, 0x85c0d76u); return;
return; }
case 0x85c0d76u: {
    {   /* 085c0d76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0d76u; recomp_jump(c, 0x85c0d77u); return;
return; }
case 0x85c0d77u: {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 085c0d77 MOV dword ptr [ECX + 0x18],EAX */
    c->eip = 0x85c0d77u; recomp_jump(c, 0x85c0d7au); return;
return; }
case 0x85c0d7au: {
    {   /* 085c0d7a CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0d7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0d7au; recomp_jump(c, 0x85c0d7du); return;
return; }
case 0x85c0d7du: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0d7d MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0d7du; recomp_jump(c, 0x85c0d83u); return;
return; }
case 0x85c0d83u: {
    c->eip = 0x85c0d83u; recomp_jump(c, 0x85c0c40u); return;  /* 085c0d83 JMP 0x85c0c40 */
return; }
case 0x85c0d88u: {
    {   /* 085c0d88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0d88u; recomp_jump(c, 0x85c0d89u); return;
return; }
case 0x85c0d89u: {
    {   /* 085c0d89 CALL 0x85c09b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0d8eu);
        recomp_call(c, 0x85c09b0u);
    }
    c->eip = 0x85c0d89u; recomp_jump(c, 0x85c0d8eu); return;
return; }
case 0x85c0d8eu: {
    {   /* 085c0d8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0d8eu; recomp_jump(c, 0x85c0d90u); return;
return; }
case 0x85c0d90u: {
    if (c->eflags_zf) { c->eip = 0x85c0d90u; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0d90 JE 0x85c0cac */
    c->eip = 0x85c0d90u; recomp_jump(c, 0x85c0d96u); return;
return; }
case 0x85c0d96u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0d96 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0d96u; recomp_jump(c, 0x85c0d9cu); return;
return; }
case 0x85c0d9cu: {
    c->eip = 0x85c0d9cu; recomp_jump(c, 0x85c0c40u); return;  /* 085c0d9c JMP 0x85c0c40 */
return; }
case 0x85c0da1u: {
    c->r[1] = rd32(c->r[6]);  /* 085c0da1 MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c0da1u; recomp_jump(c, 0x85c0da3u); return;
return; }
case 0x85c0da3u: {
    wr32((c->r[1] + 0x14u), (uint32_t)(0x44u));  /* 085c0da3 MOV dword ptr [ECX + 0x14],0x44 */
    c->eip = 0x85c0da3u; recomp_jump(c, 0x85c0daau); return;
return; }
case 0x85c0daau: {
    {   /* 085c0daa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0daau; recomp_jump(c, 0x85c0dabu); return;
return; }
case 0x85c0dabu: {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 085c0dab MOV dword ptr [ECX + 0x18],EAX */
    c->eip = 0x85c0dabu; recomp_jump(c, 0x85c0daeu); return;
return; }
case 0x85c0daeu: {
    {   /* 085c0dae CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c0db0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0daeu; recomp_jump(c, 0x85c0db0u); return;
return; }
case 0x85c0db0u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0db0 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0db0u; recomp_jump(c, 0x85c0db6u); return;
return; }
case 0x85c0db6u: {
    c->eip = 0x85c0db6u; recomp_jump(c, 0x85c0c40u); return;  /* 085c0db6 JMP 0x85c0c40 */
return; }
case 0x85c0dbbu: {
    {   /* 085c0dbb CALL 0x85bfc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0dc0u);
        recomp_call(c, 0x85bfc20u);
    }
    c->eip = 0x85c0dbbu; recomp_jump(c, 0x85c0dc0u); return;
return; }
case 0x85c0dc0u: {
    {   /* 085c0dc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0dc0u; recomp_jump(c, 0x85c0dc2u); return;
return; }
case 0x85c0dc2u: {
    if (c->eflags_zf) { c->eip = 0x85c0dc2u; recomp_jump(c, 0x85c0cacu); return; }  /* 085c0dc2 JE 0x85c0cac */
    c->eip = 0x85c0dc2u; recomp_jump(c, 0x85c0dc8u); return;
return; }
case 0x85c0dc8u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0dc8 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0dc8u; recomp_jump(c, 0x85c0dceu); return;
return; }
case 0x85c0dceu: {
    {   /* 085c0dce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0dceu; recomp_jump(c, 0x85c0dcfu); return;
return; }
case 0x85c0dcfu: {
    {   /* 085c0dcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0dcfu; recomp_jump(c, 0x85c0dd0u); return;
return; }
case 0x85c0dd0u: {
    c->r[0] = 0x1u;  /* 085c0dd0 MOV EAX,0x1 */
    c->eip = 0x85c0dd0u; recomp_jump(c, 0x85c0dd5u); return;
return; }
case 0x85c0dd5u: {
    {   /* 085c0dd5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0dd5u; recomp_jump(c, 0x85c0dd6u); return;
return; }
case 0x85c0dd6u: {
    {   /* 085c0dd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0dd6u; recomp_jump(c, 0x85c0dd7u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0dd7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0dd7u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0dd7 RET 0x4 */
return; }
case 0x85c0ddau: {
    c->r[0] = rd32(c->r[6]);  /* 085c0dda MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c0ddau; recomp_jump(c, 0x85c0ddcu); return;
return; }
case 0x85c0ddcu: {
    {   /* 085c0ddc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0ddcu; recomp_jump(c, 0x85c0ddeu); return;
return; }
case 0x85c0ddeu: {
    {   /* 085c0dde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0ddeu; recomp_jump(c, 0x85c0ddfu); return;
return; }
case 0x85c0ddfu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x55u));  /* 085c0ddf MOV dword ptr [EAX + 0x14],0x55 */
    c->eip = 0x85c0ddfu; recomp_jump(c, 0x85c0de6u); return;
return; }
case 0x85c0de6u: {
    {   /* 085c0de6 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0de9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0de6u; recomp_jump(c, 0x85c0de9u); return;
return; }
case 0x85c0de9u: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 085c0de9 MOV dword ptr [ESI + 0x1a4],EDI */
    c->eip = 0x85c0de9u; recomp_jump(c, 0x85c0defu); return;
return; }
case 0x85c0defu: {
    {   /* 085c0def POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0defu; recomp_jump(c, 0x85c0df0u); return;
return; }
case 0x85c0df0u: {
    {   /* 085c0df0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0df0u; recomp_jump(c, 0x85c0df1u); return;
return; }
case 0x85c0df1u: {
    c->r[0] = 0x2u;  /* 085c0df1 MOV EAX,0x2 */
    c->eip = 0x85c0df1u; recomp_jump(c, 0x85c0df6u); return;
return; }
case 0x85c0df6u: {
    {   /* 085c0df6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c0df6u; recomp_jump(c, 0x85c0df7u); return;
return; }
case 0x85c0df7u: {
    {   /* 085c0df7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0df7u; recomp_jump(c, 0x85c0df8u); return;
return; }
case 0x85c0df8u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0df8 RET 0x4 */
return; }
case 0x85c0f40u: {
    c->r[7] = c->r[7];  /* 085c0f40 MOV EDI,EDI */
    c->eip = 0x85c0f40u; recomp_jump(c, 0x85c0f42u); return;
return; }
case 0x85c0f42u: {
    {   /* 085c0f42 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0f42u; recomp_jump(c, 0x85c0f43u); return;
return; }
case 0x85c0f43u: {
    c->r[5] = c->r[4];  /* 085c0f43 MOV EBP,ESP */
    c->eip = 0x85c0f43u; recomp_jump(c, 0x85c0f45u); return;
return; }
case 0x85c0f45u: {
    {   /* 085c0f45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0f45u; recomp_jump(c, 0x85c0f46u); return;
return; }
case 0x85c0f46u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c0f46 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c0f46u; recomp_jump(c, 0x85c0f49u); return;
return; }
case 0x85c0f49u: {
    c->r[0] = rd32((c->r[6] + 0x1a4u));  /* 085c0f49 MOV EAX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x85c0f49u; recomp_jump(c, 0x85c0f4fu); return;
return; }
case 0x85c0f4fu: {
    {   /* 085c0f4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0f4fu; recomp_jump(c, 0x85c0f51u); return;
return; }
case 0x85c0f51u: {
    if (!c->eflags_zf) { c->eip = 0x85c0f51u; recomp_jump(c, 0x85c0f5du); return; }  /* 085c0f51 JNE 0x85c0f5d */
    c->eip = 0x85c0f51u; recomp_jump(c, 0x85c0f53u); return;
return; }
case 0x85c0f53u: {
    {   /* 085c0f53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0f53u; recomp_jump(c, 0x85c0f54u); return;
return; }
case 0x85c0f54u: {
    {   /* 085c0f54 CALL 0x85c0a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c0f59u);
        recomp_call(c, 0x85c0a60u);
    }
    c->eip = 0x85c0f54u; recomp_jump(c, 0x85c0f59u); return;
return; }
case 0x85c0f59u: {
    {   /* 085c0f59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0f59u; recomp_jump(c, 0x85c0f5bu); return;
return; }
case 0x85c0f5bu: {
    if (c->eflags_zf) { c->eip = 0x85c0f5bu; recomp_jump(c, 0x85c0fbdu); return; }  /* 085c0f5b JE 0x85c0fbd */
    c->eip = 0x85c0f5bu; recomp_jump(c, 0x85c0f5du); return;
return; }
case 0x85c0f5du: {
    c->r[1] = rd32((c->r[6] + 0x1bcu));  /* 085c0f5d MOV ECX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c0f5du; recomp_jump(c, 0x85c0f63u); return;
return; }
case 0x85c0f63u: {
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 085c0f63 MOV EAX,dword ptr [ECX + 0x14] */
    c->eip = 0x85c0f63u; recomp_jump(c, 0x85c0f66u); return;
return; }
case 0x85c0f66u: {
    {   /* 085c0f66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0f66u; recomp_jump(c, 0x85c0f67u); return;
return; }
case 0x85c0f67u: {
    c->r[7] = rd32((c->r[6] + 0x1a4u));  /* 085c0f67 MOV EDI,dword ptr [ESI + 0x1a4] */
    c->eip = 0x85c0f67u; recomp_jump(c, 0x85c0f6du); return;
return; }
case 0x85c0f6du: {
    c->r[2] = (c->r[0] + 0xd0u);  /* 085c0f6d LEA EDX,dword ptr [EAX + 0xd0] */
    c->eip = 0x85c0f6du; recomp_jump(c, 0x85c0f73u); return;
return; }
case 0x85c0f73u: {
    {   /* 085c0f73 CMP EDI,EDX */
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
    c->eip = 0x85c0f73u; recomp_jump(c, 0x85c0f75u); return;
return; }
case 0x85c0f75u: {
    {   /* 085c0f75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c0f75u; recomp_jump(c, 0x85c0f76u); return;
return; }
default: __builtin_trap(); } }
void fn_085c0f76(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c0f76u: {
    if (!c->eflags_zf) { c->eip = 0x85c0f76u; recomp_jump(c, 0x85c0fb1u); return; }  /* 085c0f76 JNE 0x85c0fb1 */
    c->eip = 0x85c0f76u; recomp_jump(c, 0x85c0f78u); return;
return; }
case 0x85c0f78u: {
    c->r[0] = rd32(c->r[6]);  /* 085c0f78 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c0f78u; recomp_jump(c, 0x85c0f7au); return;
return; }
case 0x85c0f7au: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x62u));  /* 085c0f7a MOV dword ptr [EAX + 0x14],0x62 */
    c->eip = 0x85c0f7au; recomp_jump(c, 0x85c0f81u); return;
return; }
case 0x85c0f81u: {
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 085c0f81 MOV ECX,dword ptr [ECX + 0x14] */
    c->eip = 0x85c0f81u; recomp_jump(c, 0x85c0f84u); return;
return; }
case 0x85c0f84u: {
    {   /* 085c0f84 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0f84u; recomp_jump(c, 0x85c0f86u); return;
return; }
case 0x85c0f86u: {
    {   /* 085c0f86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0f86u; recomp_jump(c, 0x85c0f87u); return;
return; }
case 0x85c0f87u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085c0f87 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85c0f87u; recomp_jump(c, 0x85c0f8au); return;
return; }
case 0x85c0f8au: {
    {   /* 085c0f8a CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0f8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0f8au; recomp_jump(c, 0x85c0f8du); return;
return; }
case 0x85c0f8du: {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(0x0u));  /* 085c0f8d MOV dword ptr [ESI + 0x1a4],0x0 */
    c->eip = 0x85c0f8du; recomp_jump(c, 0x85c0f97u); return;
return; }
case 0x85c0f97u: {
    c->r[6] = rd32((c->r[6] + 0x1bcu));  /* 085c0f97 MOV ESI,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c0f97u; recomp_jump(c, 0x85c0f9du); return;
return; }
case 0x85c0f9du: {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 085c0f9d MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x85c0f9du; recomp_jump(c, 0x85c0fa0u); return;
return; }
case 0x85c0fa0u: {
    {   /* 085c0fa0 INC EAX */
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
    c->eip = 0x85c0fa0u; recomp_jump(c, 0x85c0fa1u); return;
return; }
case 0x85c0fa1u: {
    {   /* 085c0fa1 AND EAX,0x7 */
        uint32_t r_ = (c->r[0] & 0x7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0fa1u; recomp_jump(c, 0x85c0fa4u); return;
return; }
case 0x85c0fa4u: {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 085c0fa4 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x85c0fa4u; recomp_jump(c, 0x85c0fa7u); return;
return; }
case 0x85c0fa7u: {
    c->r[0] = 0x1u;  /* 085c0fa7 MOV EAX,0x1 */
    c->eip = 0x85c0fa7u; recomp_jump(c, 0x85c0facu); return;
return; }
case 0x85c0facu: {
    {   /* 085c0fac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0facu; recomp_jump(c, 0x85c0fadu); return;
return; }
case 0x85c0fadu: {
    {   /* 085c0fad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0fadu; recomp_jump(c, 0x85c0faeu); return;
return; }
case 0x85c0faeu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0fae RET 0x4 */
return; }
case 0x85c0fb1u: {
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 085c0fb1 MOV EDX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c0fb1u; recomp_jump(c, 0x85c0fb4u); return;
return; }
case 0x85c0fb4u: {
    {   /* 085c0fb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0fb4u; recomp_jump(c, 0x85c0fb5u); return;
return; }
case 0x85c0fb5u: {
    {   /* 085c0fb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c0fb5u; recomp_jump(c, 0x85c0fb6u); return;
return; }
case 0x85c0fb6u: {
    {   /* 085c0fb6 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c0fb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c0fb6u; recomp_jump(c, 0x85c0fb9u); return;
return; }
case 0x85c0fb9u: {
    {   /* 085c0fb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0fb9u; recomp_jump(c, 0x85c0fbbu); return;
return; }
case 0x85c0fbbu: {
    if (!c->eflags_zf) { c->eip = 0x85c0fbbu; recomp_jump(c, 0x85c0f97u); return; }  /* 085c0fbb JNE 0x85c0f97 */
    c->eip = 0x85c0fbbu; recomp_jump(c, 0x85c0fbdu); return;
return; }
case 0x85c0fbdu: {
    {   /* 085c0fbd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c0fbdu; recomp_jump(c, 0x85c0fbfu); return;
return; }
case 0x85c0fbfu: {
    {   /* 085c0fbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c0fbfu; recomp_jump(c, 0x85c0fc0u); return;
return; }
case 0x85c0fc0u: {
    {   /* 085c0fc0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c0fc0u; recomp_jump(c, 0x85c0fc1u); return;
return; }
case 0x85c0fc1u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c0fc1 RET 0x4 */
return; }
case 0x85c10d0u: {
    c->r[7] = c->r[7];  /* 085c10d0 MOV EDI,EDI */
    c->eip = 0x85c10d0u; recomp_jump(c, 0x85c10d2u); return;
return; }
case 0x85c10d2u: {
    {   /* 085c10d2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c10d2u; recomp_jump(c, 0x85c10d3u); return;
return; }
case 0x85c10d3u: {
    c->r[5] = c->r[4];  /* 085c10d3 MOV EBP,ESP */
    c->eip = 0x85c10d3u; recomp_jump(c, 0x85c10d5u); return;
return; }
case 0x85c10d5u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c10d5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c10d5u; recomp_jump(c, 0x85c10d8u); return;
return; }
default: __builtin_trap(); } }
void fn_085c10d8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c10d8u: {
    c->r[0] = rd32((c->r[1] + 0x1bcu));  /* 085c10d8 MOV EAX,dword ptr [ECX + 0x1bc] */
    c->eip = 0x85c10d8u; recomp_jump(c, 0x85c10deu); return;
return; }
case 0x85c10deu: {
    {   /* 085c10de XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c10deu; recomp_jump(c, 0x85c10e0u); return;
return; }
case 0x85c10e0u: {
    wr32((c->r[1] + 0xdcu), (uint32_t)(c->r[2]));  /* 085c10e0 MOV dword ptr [ECX + 0xdc],EDX */
    c->eip = 0x85c10e0u; recomp_jump(c, 0x85c10e6u); return;
return; }
case 0x85c10e6u: {
    wr32((c->r[1] + 0x94u), (uint32_t)(c->r[2]));  /* 085c10e6 MOV dword ptr [ECX + 0x94],EDX */
    c->eip = 0x85c10e6u; recomp_jump(c, 0x85c10ecu); return;
return; }
case 0x85c10ecu: {
    wr32((c->r[1] + 0x1a4u), (uint32_t)(c->r[2]));  /* 085c10ec MOV dword ptr [ECX + 0x1a4],EDX */
    c->eip = 0x85c10ecu; recomp_jump(c, 0x85c10f2u); return;
return; }
case 0x85c10f2u: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 085c10f2 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x85c10f2u; recomp_jump(c, 0x85c10f5u); return;
return; }
case 0x85c10f5u: {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 085c10f5 MOV dword ptr [EAX + 0x10],EDX */
    c->eip = 0x85c10f5u; recomp_jump(c, 0x85c10f8u); return;
return; }
case 0x85c10f8u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 085c10f8 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x85c10f8u; recomp_jump(c, 0x85c10fbu); return;
return; }
case 0x85c10fbu: {
    wr32((c->r[0] + 0xa4u), (uint32_t)(c->r[2]));  /* 085c10fb MOV dword ptr [EAX + 0xa4],EDX */
    c->eip = 0x85c10fbu; recomp_jump(c, 0x85c1101u); return;
return; }
case 0x85c1101u: {
    {   /* 085c1101 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c1101u; recomp_jump(c, 0x85c1102u); return;
return; }
case 0x85c1102u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c1102 RET 0x4 */
return; }
case 0x85c11a0u: {
    c->r[7] = c->r[7];  /* 085c11a0 MOV EDI,EDI */
    c->eip = 0x85c11a0u; recomp_jump(c, 0x85c11a2u); return;
return; }
case 0x85c11a2u: {
    {   /* 085c11a2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11a2u; recomp_jump(c, 0x85c11a3u); return;
return; }
case 0x85c11a3u: {
    c->r[5] = c->r[4];  /* 085c11a3 MOV EBP,ESP */
    c->eip = 0x85c11a3u; recomp_jump(c, 0x85c11a5u); return;
return; }
case 0x85c11a5u: {
    {   /* 085c11a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11a5u; recomp_jump(c, 0x85c11a6u); return;
return; }
case 0x85c11a6u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c11a6 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c11a6u; recomp_jump(c, 0x85c11a9u); return;
return; }
case 0x85c11a9u: {
    c->r[0] = rd32(c->r[6]);  /* 085c11a9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c11a9u; recomp_jump(c, 0x85c11abu); return;
return; }
case 0x85c11abu: {
    {   /* 085c11ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11abu; recomp_jump(c, 0x85c11acu); return;
return; }
case 0x85c11acu: {
    {   /* 085c11ac CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c11afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c11acu; recomp_jump(c, 0x85c11afu); return;
return; }
case 0x85c11afu: {
    {   /* 085c11af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11afu; recomp_jump(c, 0x85c11b0u); return;
return; }
case 0x85c11b0u: {
    {   /* 085c11b0 CALL 0x85c3820 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c11b5u);
        recomp_call(c, 0x85c3820u);
    }
    c->eip = 0x85c11b0u; recomp_jump(c, 0x85c11b5u); return;
return; }
case 0x85c11b5u: {
    {   /* 085c11b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11b5u; recomp_jump(c, 0x85c11b7u); return;
return; }
case 0x85c11b7u: {
    {   /* 085c11b7 CALL 0x860a4d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c11bcu);
        recomp_call(c, 0x860a4d0u);
    }
    c->eip = 0x85c11b7u; recomp_jump(c, 0x85c11bcu); return;
return; }
case 0x85c11bcu: {
    recomp_int(c, 3u);  /* 085c11bc INT3 */
return; }
case 0x85c11d0u: {
    c->r[7] = c->r[7];  /* 085c11d0 MOV EDI,EDI */
    c->eip = 0x85c11d0u; recomp_jump(c, 0x85c11d2u); return;
return; }
case 0x85c11d2u: {
    {   /* 085c11d2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11d2u; recomp_jump(c, 0x85c11d3u); return;
return; }
case 0x85c11d3u: {
    c->r[5] = c->r[4];  /* 085c11d3 MOV EBP,ESP */
    c->eip = 0x85c11d3u; recomp_jump(c, 0x85c11d5u); return;
return; }
case 0x85c11d5u: {
    {   /* 085c11d5 SUB ESP,0xcc */
        uint32_t a_ = c->r[4], b_ = 0xccu;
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
    c->eip = 0x85c11d5u; recomp_jump(c, 0x85c11dbu); return;
return; }
case 0x85c11dbu: {
    c->r[0] = rd32(0x8629890u);  /* 085c11db MOV EAX,dword ptr [0x8629890] */
    c->eip = 0x85c11dbu; recomp_jump(c, 0x85c11e0u); return;
return; }
case 0x85c11e0u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c11e0 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c11e0u; recomp_jump(c, 0x85c11e3u); return;
return; }
case 0x85c11e3u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c11e3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c11e3u; recomp_jump(c, 0x85c11e6u); return;
return; }
case 0x85c11e6u: {
    c->r[1] = rd32(c->r[0]);  /* 085c11e6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x85c11e6u; recomp_jump(c, 0x85c11e8u); return;
return; }
default: __builtin_trap(); } }
void fn_085c11e8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c11e8u: {
    c->r[2] = (c->r[5] + 0xffffff34u);  /* 085c11e8 LEA EDX,dword ptr [EBP + -0xcc] */
    c->eip = 0x85c11e8u; recomp_jump(c, 0x85c11eeu); return;
return; }
case 0x85c11eeu: {
    {   /* 085c11ee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11eeu; recomp_jump(c, 0x85c11efu); return;
return; }
case 0x85c11efu: {
    {   /* 085c11ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c11efu; recomp_jump(c, 0x85c11f0u); return;
return; }
case 0x85c11f0u: {
    {   /* 085c11f0 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85c11f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c11f0u; recomp_jump(c, 0x85c11f3u); return;
return; }
case 0x85c11f3u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c11f3 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c11f3u; recomp_jump(c, 0x85c11f6u); return;
return; }
case 0x85c11f6u: {
    {   /* 085c11f6 CALL 0x860a5a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c11fbu);
        recomp_call(c, 0x860a5a9u);
    }
    c->eip = 0x85c11f6u; recomp_jump(c, 0x85c11fbu); return;
return; }
case 0x85c11fbu: {
    c->r[4] = c->r[5];  /* 085c11fb MOV ESP,EBP */
    c->eip = 0x85c11fbu; recomp_jump(c, 0x85c11fdu); return;
return; }
case 0x85c11fdu: {
    {   /* 085c11fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c11fdu; recomp_jump(c, 0x85c11feu); return;
return; }
case 0x85c11feu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c11fe RET 0x4 */
return; }
case 0x85c1210u: {
    c->r[7] = c->r[7];  /* 085c1210 MOV EDI,EDI */
    c->eip = 0x85c1210u; recomp_jump(c, 0x85c1212u); return;
return; }
case 0x85c1212u: {
    {   /* 085c1212 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1212u; recomp_jump(c, 0x85c1213u); return;
return; }
case 0x85c1213u: {
    c->r[5] = c->r[4];  /* 085c1213 MOV EBP,ESP */
    c->eip = 0x85c1213u; recomp_jump(c, 0x85c1215u); return;
return; }
case 0x85c1215u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 085c1215 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c1215u; recomp_jump(c, 0x85c1218u); return;
return; }
case 0x85c1218u: {
    {   /* 085c1218 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c1218u; recomp_jump(c, 0x85c121au); return;
return; }
case 0x85c121au: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c121a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c121au; recomp_jump(c, 0x85c121du); return;
return; }
case 0x85c121du: {
    {   /* 085c121d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c121du; recomp_jump(c, 0x85c121eu); return;
return; }
case 0x85c121eu: {
    c->r[6] = rd32(c->r[1]);  /* 085c121e MOV ESI,dword ptr [ECX] */
    c->eip = 0x85c121eu; recomp_jump(c, 0x85c1220u); return;
return; }
case 0x85c1220u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x85c1220u; recomp_jump(c, 0x85c123bu); return; }  /* 085c1220 JGE 0x85c123b */
    c->eip = 0x85c1220u; recomp_jump(c, 0x85c1222u); return;
return; }
case 0x85c1222u: {
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 085c1222 MOV EAX,dword ptr [ESI + 0x6c] */
    c->eip = 0x85c1222u; recomp_jump(c, 0x85c1225u); return;
return; }
case 0x85c1225u: {
    {   /* 085c1225 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c1225u; recomp_jump(c, 0x85c1227u); return;
return; }
case 0x85c1227u: {
    if (c->eflags_zf) { c->eip = 0x85c1227u; recomp_jump(c, 0x85c122fu); return; }  /* 085c1227 JE 0x85c122f */
    c->eip = 0x85c1227u; recomp_jump(c, 0x85c1229u); return;
return; }
case 0x85c1229u: {
    {   /* 085c1229 CMP dword ptr [ESI + 0x68],0x3 */
        uint32_t ad_ = (c->r[6] + 0x68u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c1229u; recomp_jump(c, 0x85c122du); return;
return; }
case 0x85c122du: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c122du; recomp_jump(c, 0x85c1233u); return; }  /* 085c122d JL 0x85c1233 */
    c->eip = 0x85c122du; recomp_jump(c, 0x85c122fu); return;
return; }
case 0x85c122fu: {
    {   /* 085c122f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c122fu; recomp_jump(c, 0x85c1230u); return;
return; }
case 0x85c1230u: {
    {   /* 085c1230 CALL dword ptr [ESI + 0x8] */
        uint32_t t_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c1233u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c1230u; recomp_jump(c, 0x85c1233u); return;
return; }
case 0x85c1233u: {
    {   /* 085c1233 INC dword ptr [ESI + 0x6c] */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    c->eip = 0x85c1233u; recomp_jump(c, 0x85c1236u); return;
return; }
case 0x85c1236u: {
    {   /* 085c1236 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c1236u; recomp_jump(c, 0x85c1237u); return;
return; }
case 0x85c1237u: {
    {   /* 085c1237 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c1237u; recomp_jump(c, 0x85c1238u); return;
return; }
case 0x85c1238u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c1238 RET 0x8 */
return; }
case 0x85c123bu: {
    {   /* 085c123b CMP dword ptr [ESI + 0x68],EAX */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    c->eip = 0x85c123bu; recomp_jump(c, 0x85c123eu); return;
return; }
case 0x85c123eu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c123eu; recomp_jump(c, 0x85c1244u); return; }  /* 085c123e JL 0x85c1244 */
    c->eip = 0x85c123eu; recomp_jump(c, 0x85c1240u); return;
return; }
case 0x85c1240u: {
    {   /* 085c1240 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1240u; recomp_jump(c, 0x85c1241u); return;
return; }
default: __builtin_trap(); } }
void fn_085c1241(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c1241u: {
    {   /* 085c1241 CALL dword ptr [ESI + 0x8] */
        uint32_t t_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c1244u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c1241u; recomp_jump(c, 0x85c1244u); return;
return; }
case 0x85c1244u: {
    {   /* 085c1244 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c1244u; recomp_jump(c, 0x85c1245u); return;
return; }
case 0x85c1245u: {
    {   /* 085c1245 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c1245u; recomp_jump(c, 0x85c1246u); return;
return; }
case 0x85c1246u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c1246 RET 0x8 */
return; }
case 0x85c1250u: {
    c->r[7] = c->r[7];  /* 085c1250 MOV EDI,EDI */
    c->eip = 0x85c1250u; recomp_jump(c, 0x85c1252u); return;
return; }
case 0x85c1252u: {
    {   /* 085c1252 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1252u; recomp_jump(c, 0x85c1253u); return;
return; }
case 0x85c1253u: {
    c->r[5] = c->r[4];  /* 085c1253 MOV EBP,ESP */
    c->eip = 0x85c1253u; recomp_jump(c, 0x85c1255u); return;
return; }
case 0x85c1255u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c1255 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c1255u; recomp_jump(c, 0x85c1258u); return;
return; }
case 0x85c1258u: {
    c->r[0] = rd32(c->r[0]);  /* 085c1258 MOV EAX,dword ptr [EAX] */
    c->eip = 0x85c1258u; recomp_jump(c, 0x85c125au); return;
return; }
case 0x85c125au: {
    {   /* 085c125a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c125au; recomp_jump(c, 0x85c125cu); return;
return; }
case 0x85c125cu: {
    wr32((c->r[0] + 0x6cu), (uint32_t)(c->r[1]));  /* 085c125c MOV dword ptr [EAX + 0x6c],ECX */
    c->eip = 0x85c125cu; recomp_jump(c, 0x85c125fu); return;
return; }
case 0x85c125fu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 085c125f MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x85c125fu; recomp_jump(c, 0x85c1262u); return;
return; }
case 0x85c1262u: {
    {   /* 085c1262 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c1262u; recomp_jump(c, 0x85c1263u); return;
return; }
case 0x85c1263u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c1263 RET 0x4 */
return; }
case 0x85c12a0u: {
    c->r[7] = c->r[7];  /* 085c12a0 MOV EDI,EDI */
    c->eip = 0x85c12a0u; recomp_jump(c, 0x85c12a2u); return;
return; }
case 0x85c12a2u: {
    {   /* 085c12a2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c12a2u; recomp_jump(c, 0x85c12a3u); return;
return; }
case 0x85c12a3u: {
    c->r[5] = c->r[4];  /* 085c12a3 MOV EBP,ESP */
    c->eip = 0x85c12a3u; recomp_jump(c, 0x85c12a5u); return;
return; }
case 0x85c12a5u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c12a5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c12a5u; recomp_jump(c, 0x85c12a8u); return;
return; }
case 0x85c12a8u: {
    c->r[0] = rd32(c->r[0]);  /* 085c12a8 MOV EAX,dword ptr [EAX] */
    c->eip = 0x85c12a8u; recomp_jump(c, 0x85c12aau); return;
return; }
case 0x85c12aau: {
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 085c12aa MOV ECX,dword ptr [EAX + 0x14] */
    c->eip = 0x85c12aau; recomp_jump(c, 0x85c12adu); return;
return; }
case 0x85c12adu: {
    {   /* 085c12ad TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12adu; recomp_jump(c, 0x85c12afu); return;
return; }
case 0x85c12afu: {
    {   /* 085c12af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c12afu; recomp_jump(c, 0x85c12b0u); return;
return; }
case 0x85c12b0u: {
    {   /* 085c12b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c12b0u; recomp_jump(c, 0x85c12b1u); return;
return; }
case 0x85c12b1u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c12b1u; recomp_jump(c, 0x85c12c0u); return; }  /* 085c12b1 JLE 0x85c12c0 */
    c->eip = 0x85c12b1u; recomp_jump(c, 0x85c12b3u); return;
return; }
case 0x85c12b3u: {
    {   /* 085c12b3 CMP ECX,dword ptr [EAX + 0x74] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x74u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12b3u; recomp_jump(c, 0x85c12b6u); return;
return; }
case 0x85c12b6u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c12b6u; recomp_jump(c, 0x85c12c0u); return; }  /* 085c12b6 JG 0x85c12c0 */
    c->eip = 0x85c12b6u; recomp_jump(c, 0x85c12b8u); return;
return; }
case 0x85c12b8u: {
    c->r[2] = rd32((c->r[0] + 0x70u));  /* 085c12b8 MOV EDX,dword ptr [EAX + 0x70] */
    c->eip = 0x85c12b8u; recomp_jump(c, 0x85c12bbu); return;
return; }
case 0x85c12bbu: {
    c->r[2] = rd32((c->r[2] + c->r[1] * 4u));  /* 085c12bb MOV EDX,dword ptr [EDX + ECX*0x4] */
    c->eip = 0x85c12bbu; recomp_jump(c, 0x85c12beu); return;
return; }
case 0x85c12beu: {
    c->eip = 0x85c12beu; recomp_jump(c, 0x85c12ddu); return;  /* 085c12be JMP 0x85c12dd */
return; }
case 0x85c12c0u: {
    c->r[6] = rd32((c->r[0] + 0x78u));  /* 085c12c0 MOV ESI,dword ptr [EAX + 0x78] */
    c->eip = 0x85c12c0u; recomp_jump(c, 0x85c12c3u); return;
return; }
case 0x85c12c3u: {
    {   /* 085c12c3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12c3u; recomp_jump(c, 0x85c12c5u); return;
return; }
case 0x85c12c5u: {
    if (c->eflags_zf) { c->eip = 0x85c12c5u; recomp_jump(c, 0x85c12e1u); return; }  /* 085c12c5 JE 0x85c12e1 */
    c->eip = 0x85c12c5u; recomp_jump(c, 0x85c12c7u); return;
return; }
default: __builtin_trap(); } }
void fn_085c12c7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c12c7u: {
    c->r[2] = rd32((c->r[0] + 0x7cu));  /* 085c12c7 MOV EDX,dword ptr [EAX + 0x7c] */
    c->eip = 0x85c12c7u; recomp_jump(c, 0x85c12cau); return;
return; }
case 0x85c12cau: {
    {   /* 085c12ca CMP ECX,EDX */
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
    c->eip = 0x85c12cau; recomp_jump(c, 0x85c12ccu); return;
return; }
case 0x85c12ccu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c12ccu; recomp_jump(c, 0x85c12e1u); return; }  /* 085c12cc JL 0x85c12e1 */
    c->eip = 0x85c12ccu; recomp_jump(c, 0x85c12ceu); return;
return; }
case 0x85c12ceu: {
    {   /* 085c12ce CMP ECX,dword ptr [EAX + 0x80] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12ceu; recomp_jump(c, 0x85c12d4u); return;
return; }
case 0x85c12d4u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c12d4u; recomp_jump(c, 0x85c12e1u); return; }  /* 085c12d4 JG 0x85c12e1 */
    c->eip = 0x85c12d4u; recomp_jump(c, 0x85c12d6u); return;
return; }
case 0x85c12d6u: {
    c->r[7] = c->r[1];  /* 085c12d6 MOV EDI,ECX */
    c->eip = 0x85c12d6u; recomp_jump(c, 0x85c12d8u); return;
return; }
case 0x85c12d8u: {
    {   /* 085c12d8 SUB EDI,EDX */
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
    c->eip = 0x85c12d8u; recomp_jump(c, 0x85c12dau); return;
return; }
case 0x85c12dau: {
    c->r[2] = rd32((c->r[6] + c->r[7] * 4u));  /* 085c12da MOV EDX,dword ptr [ESI + EDI*0x4] */
    c->eip = 0x85c12dau; recomp_jump(c, 0x85c12ddu); return;
return; }
case 0x85c12ddu: {
    {   /* 085c12dd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12ddu; recomp_jump(c, 0x85c12dfu); return;
return; }
case 0x85c12dfu: {
    if (!c->eflags_zf) { c->eip = 0x85c12dfu; recomp_jump(c, 0x85c12e9u); return; }  /* 085c12df JNE 0x85c12e9 */
    c->eip = 0x85c12dfu; recomp_jump(c, 0x85c12e1u); return;
return; }
case 0x85c12e1u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085c12e1 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85c12e1u; recomp_jump(c, 0x85c12e4u); return;
return; }
case 0x85c12e4u: {
    c->r[1] = rd32((c->r[0] + 0x70u));  /* 085c12e4 MOV ECX,dword ptr [EAX + 0x70] */
    c->eip = 0x85c12e4u; recomp_jump(c, 0x85c12e7u); return;
return; }
case 0x85c12e7u: {
    c->r[2] = rd32(c->r[1]);  /* 085c12e7 MOV EDX,dword ptr [ECX] */
    c->eip = 0x85c12e7u; recomp_jump(c, 0x85c12e9u); return;
return; }
case 0x85c12e9u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[2])) & 0xffu);  /* 085c12e9 MOV CL,byte ptr [EDX] */
    c->eip = 0x85c12e9u; recomp_jump(c, 0x85c12ebu); return;
return; }
case 0x85c12ebu: {
    {   /* 085c12eb TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12ebu; recomp_jump(c, 0x85c12edu); return;
return; }
case 0x85c12edu: {
    c->r[6] = c->r[2];  /* 085c12ed MOV ESI,EDX */
    c->eip = 0x85c12edu; recomp_jump(c, 0x85c12efu); return;
return; }
case 0x85c12efu: {
    if (c->eflags_zf) { c->eip = 0x85c12efu; recomp_jump(c, 0x85c12fdu); return; }  /* 085c12ef JE 0x85c12fd */
    c->eip = 0x85c12efu; recomp_jump(c, 0x85c12f1u); return;
return; }
case 0x85c12f1u: {
    {   /* 085c12f1 INC ESI */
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
    c->eip = 0x85c12f1u; recomp_jump(c, 0x85c12f2u); return;
return; }
case 0x85c12f2u: {
    {   /* 085c12f2 CMP CL,0x25 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12f2u; recomp_jump(c, 0x85c12f5u); return;
return; }
case 0x85c12f5u: {
    if (c->eflags_zf) { c->eip = 0x85c12f5u; recomp_jump(c, 0x85c1335u); return; }  /* 085c12f5 JE 0x85c1335 */
    c->eip = 0x85c12f5u; recomp_jump(c, 0x85c12f7u); return;
return; }
case 0x85c12f7u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 085c12f7 MOV CL,byte ptr [ESI] */
    c->eip = 0x85c12f7u; recomp_jump(c, 0x85c12f9u); return;
return; }
case 0x85c12f9u: {
    {   /* 085c12f9 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c12f9u; recomp_jump(c, 0x85c12fbu); return;
return; }
case 0x85c12fbu: {
    if (!c->eflags_zf) { c->eip = 0x85c12fbu; recomp_jump(c, 0x85c12f1u); return; }  /* 085c12fb JNE 0x85c12f1 */
    c->eip = 0x85c12fbu; recomp_jump(c, 0x85c12fdu); return;
return; }
case 0x85c12fdu: {
    c->r[1] = rd32((c->r[0] + 0x34u));  /* 085c12fd MOV ECX,dword ptr [EAX + 0x34] */
    c->eip = 0x85c12fdu; recomp_jump(c, 0x85c1300u); return;
return; }
case 0x85c1300u: {
    {   /* 085c1300 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1300u; recomp_jump(c, 0x85c1301u); return;
return; }
case 0x85c1301u: {
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 085c1301 MOV ECX,dword ptr [EAX + 0x30] */
    c->eip = 0x85c1301u; recomp_jump(c, 0x85c1304u); return;
return; }
case 0x85c1304u: {
    {   /* 085c1304 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1304u; recomp_jump(c, 0x85c1305u); return;
return; }
case 0x85c1305u: {
    c->r[1] = rd32((c->r[0] + 0x2cu));  /* 085c1305 MOV ECX,dword ptr [EAX + 0x2c] */
    c->eip = 0x85c1305u; recomp_jump(c, 0x85c1308u); return;
return; }
case 0x85c1308u: {
    {   /* 085c1308 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1308u; recomp_jump(c, 0x85c1309u); return;
return; }
case 0x85c1309u: {
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 085c1309 MOV ECX,dword ptr [EAX + 0x28] */
    c->eip = 0x85c1309u; recomp_jump(c, 0x85c130cu); return;
return; }
case 0x85c130cu: {
    {   /* 085c130c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c130cu; recomp_jump(c, 0x85c130du); return;
return; }
case 0x85c130du: {
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 085c130d MOV ECX,dword ptr [EAX + 0x24] */
    c->eip = 0x85c130du; recomp_jump(c, 0x85c1310u); return;
return; }
default: __builtin_trap(); } }
void fn_085c1310(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c1310u: {
    {   /* 085c1310 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1310u; recomp_jump(c, 0x85c1311u); return;
return; }
case 0x85c1311u: {
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 085c1311 MOV ECX,dword ptr [EAX + 0x20] */
    c->eip = 0x85c1311u; recomp_jump(c, 0x85c1314u); return;
return; }
case 0x85c1314u: {
    {   /* 085c1314 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1314u; recomp_jump(c, 0x85c1315u); return;
return; }
case 0x85c1315u: {
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 085c1315 MOV ECX,dword ptr [EAX + 0x1c] */
    c->eip = 0x85c1315u; recomp_jump(c, 0x85c1318u); return;
return; }
case 0x85c1318u: {
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 085c1318 MOV EAX,dword ptr [EAX + 0x18] */
    c->eip = 0x85c1318u; recomp_jump(c, 0x85c131bu); return;
return; }
case 0x85c131bu: {
    {   /* 085c131b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c131bu; recomp_jump(c, 0x85c131cu); return;
return; }
case 0x85c131cu: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 085c131c MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c131cu; recomp_jump(c, 0x85c131fu); return;
return; }
case 0x85c131fu: {
    {   /* 085c131f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c131fu; recomp_jump(c, 0x85c1320u); return;
return; }
case 0x85c1320u: {
    {   /* 085c1320 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1320u; recomp_jump(c, 0x85c1321u); return;
return; }
case 0x85c1321u: {
    {   /* 085c1321 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1321u; recomp_jump(c, 0x85c1326u); return;
return; }
case 0x85c1326u: {
    {   /* 085c1326 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1326u; recomp_jump(c, 0x85c1327u); return;
return; }
case 0x85c1327u: {
    {   /* 085c1327 CALL 0x85c126b */
        c->r[4] -= 4; wr32(c->r[4], 0x85c132cu);
        recomp_call(c, 0x85c126bu);
    }
    c->eip = 0x85c1327u; recomp_jump(c, 0x85c132cu); return;
return; }
case 0x85c132cu: {
    {   /* 085c132c ADD ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    c->eip = 0x85c132cu; recomp_jump(c, 0x85c132fu); return;
return; }
case 0x85c132fu: {
    {   /* 085c132f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c132fu; recomp_jump(c, 0x85c1330u); return;
return; }
case 0x85c1330u: {
    {   /* 085c1330 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c1330u; recomp_jump(c, 0x85c1331u); return;
return; }
case 0x85c1331u: {
    {   /* 085c1331 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c1331u; recomp_jump(c, 0x85c1332u); return;
return; }
case 0x85c1332u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c1332 RET 0x8 */
return; }
case 0x85c1335u: {
    {   /* 085c1335 CMP byte ptr [ESI],0x73 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd8(ad_), b_ = 0x73u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c1335u; recomp_jump(c, 0x85c1338u); return;
return; }
case 0x85c1338u: {
    if (!c->eflags_zf) { c->eip = 0x85c1338u; recomp_jump(c, 0x85c12fdu); return; }  /* 085c1338 JNE 0x85c12fd */
    c->eip = 0x85c1338u; recomp_jump(c, 0x85c133au); return;
return; }
case 0x85c133au: {
    {   /* 085c133a ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    c->eip = 0x85c133au; recomp_jump(c, 0x85c133du); return;
return; }
case 0x85c133du: {
    {   /* 085c133d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c133du; recomp_jump(c, 0x85c133eu); return;
return; }
case 0x85c133eu: {
    {   /* 085c133e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c133eu; recomp_jump(c, 0x85c133fu); return;
return; }
case 0x85c133fu: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 085c133f MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c133fu; recomp_jump(c, 0x85c1342u); return;
return; }
case 0x85c1342u: {
    {   /* 085c1342 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1342u; recomp_jump(c, 0x85c1347u); return;
return; }
case 0x85c1347u: {
    {   /* 085c1347 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c1347u; recomp_jump(c, 0x85c1348u); return;
return; }
case 0x85c1348u: {
    {   /* 085c1348 CALL 0x85c126b */
        c->r[4] -= 4; wr32(c->r[4], 0x85c134du);
        recomp_call(c, 0x85c126bu);
    }
    c->eip = 0x85c1348u; recomp_jump(c, 0x85c134du); return;
return; }
case 0x85c134du: {
    {   /* 085c134d ADD ESP,0x10 */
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
    c->eip = 0x85c134du; recomp_jump(c, 0x85c1350u); return;
return; }
case 0x85c1350u: {
    {   /* 085c1350 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c1350u; recomp_jump(c, 0x85c1351u); return;
return; }
case 0x85c1351u: {
    {   /* 085c1351 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c1351u; recomp_jump(c, 0x85c1352u); return;
return; }
case 0x85c1352u: {
    {   /* 085c1352 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c1352u; recomp_jump(c, 0x85c1353u); return;
return; }
case 0x85c1353u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c1353 RET 0x8 */
return; }
case 0x85c2600u: {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 085c2600 MOV EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x85c2600u; recomp_jump(c, 0x85c2603u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2603(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2603u: {
    c->r[1] = 0xffdcu;  /* 085c2603 MOV ECX,0xffdc */
    c->eip = 0x85c2603u; recomp_jump(c, 0x85c2608u); return;
return; }
case 0x85c2608u: {
    {   /* 085c2608 CMP EAX,ECX */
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
    c->eip = 0x85c2608u; recomp_jump(c, 0x85c260au); return;
return; }
case 0x85c260au: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c260au; recomp_jump(c, 0x85c2611u); return; }  /* 085c260a JG 0x85c2611 */
    c->eip = 0x85c260au; recomp_jump(c, 0x85c260cu); return;
return; }
case 0x85c260cu: {
    {   /* 085c260c CMP dword ptr [ESI + 0x1c],ECX */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    c->eip = 0x85c260cu; recomp_jump(c, 0x85c260fu); return;
return; }
case 0x85c260fu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c260fu; recomp_jump(c, 0x85c2620u); return; }  /* 085c260f JLE 0x85c2620 */
    c->eip = 0x85c260fu; recomp_jump(c, 0x85c2611u); return;
return; }
case 0x85c2611u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2611 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2611u; recomp_jump(c, 0x85c2613u); return;
return; }
case 0x85c2613u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x29u));  /* 085c2613 MOV dword ptr [EAX + 0x14],0x29 */
    c->eip = 0x85c2613u; recomp_jump(c, 0x85c261au); return;
return; }
case 0x85c261au: {
    {   /* 085c261a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c261au; recomp_jump(c, 0x85c261bu); return;
return; }
case 0x85c261bu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085c261b MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85c261bu; recomp_jump(c, 0x85c261eu); return;
return; }
case 0x85c261eu: {
    {   /* 085c261e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2620u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c261eu; recomp_jump(c, 0x85c2620u); return;
return; }
case 0x85c2620u: {
    c->r[1] = rd32((c->r[6] + 0xd8u));  /* 085c2620 MOV ECX,dword ptr [ESI + 0xd8] */
    c->eip = 0x85c2620u; recomp_jump(c, 0x85c2626u); return;
return; }
case 0x85c2626u: {
    {   /* 085c2626 CMP ECX,0x8 */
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
    c->eip = 0x85c2626u; recomp_jump(c, 0x85c2629u); return;
return; }
case 0x85c2629u: {
    if (c->eflags_zf) { c->eip = 0x85c2629u; recomp_jump(c, 0x85c263au); return; }  /* 085c2629 JE 0x85c263a */
    c->eip = 0x85c2629u; recomp_jump(c, 0x85c262bu); return;
return; }
case 0x85c262bu: {
    c->r[0] = rd32(c->r[6]);  /* 085c262b MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c262bu; recomp_jump(c, 0x85c262du); return;
return; }
case 0x85c262du: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xfu));  /* 085c262d MOV dword ptr [EAX + 0x14],0xf */
    c->eip = 0x85c262du; recomp_jump(c, 0x85c2634u); return;
return; }
case 0x85c2634u: {
    {   /* 085c2634 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2634u; recomp_jump(c, 0x85c2635u); return;
return; }
case 0x85c2635u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085c2635 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85c2635u; recomp_jump(c, 0x85c2638u); return;
return; }
case 0x85c2638u: {
    {   /* 085c2638 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c263au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2638u; recomp_jump(c, 0x85c263au); return;
return; }
case 0x85c263au: {
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 085c263a MOV ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x85c263au; recomp_jump(c, 0x85c263du); return;
return; }
case 0x85c263du: {
    {   /* 085c263d CMP ECX,0xa */
        uint32_t a_ = c->r[1], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c263du; recomp_jump(c, 0x85c2640u); return;
return; }
case 0x85c2640u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2640u; recomp_jump(c, 0x85c2658u); return; }  /* 085c2640 JLE 0x85c2658 */
    c->eip = 0x85c2640u; recomp_jump(c, 0x85c2642u); return;
return; }
case 0x85c2642u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2642 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2642u; recomp_jump(c, 0x85c2644u); return;
return; }
case 0x85c2644u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x1au));  /* 085c2644 MOV dword ptr [EAX + 0x14],0x1a */
    c->eip = 0x85c2644u; recomp_jump(c, 0x85c264bu); return;
return; }
case 0x85c264bu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085c264b MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85c264bu; recomp_jump(c, 0x85c264eu); return;
return; }
case 0x85c264eu: {
    {   /* 085c264e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c264eu; recomp_jump(c, 0x85c264fu); return;
return; }
case 0x85c264fu: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(0xau));  /* 085c264f MOV dword ptr [EAX + 0x1c],0xa */
    c->eip = 0x85c264fu; recomp_jump(c, 0x85c2656u); return;
return; }
case 0x85c2656u: {
    {   /* 085c2656 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2658u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2656u; recomp_jump(c, 0x85c2658u); return;
return; }
case 0x85c2658u: {
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 085c2658 MOV ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x85c2658u; recomp_jump(c, 0x85c265bu); return;
return; }
case 0x85c265bu: {
    c->r[0] = 0x1u;  /* 085c265b MOV EAX,0x1 */
    c->eip = 0x85c265bu; recomp_jump(c, 0x85c2660u); return;
return; }
case 0x85c2660u: {
    {   /* 085c2660 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2660u; recomp_jump(c, 0x85c2661u); return;
return; }
case 0x85c2661u: {
    {   /* 085c2661 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2661u; recomp_jump(c, 0x85c2663u); return;
return; }
case 0x85c2663u: {
    {   /* 085c2663 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2663u; recomp_jump(c, 0x85c2665u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2665(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2665u: {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[0]));  /* 085c2665 MOV dword ptr [ESI + 0x138],EAX */
    c->eip = 0x85c2665u; recomp_jump(c, 0x85c266bu); return;
return; }
case 0x85c266bu: {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[0]));  /* 085c266b MOV dword ptr [ESI + 0x13c],EAX */
    c->eip = 0x85c266bu; recomp_jump(c, 0x85c2671u); return;
return; }
case 0x85c2671u: {
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 085c2671 MOV EAX,dword ptr [ESI + 0xdc] */
    c->eip = 0x85c2671u; recomp_jump(c, 0x85c2677u); return;
return; }
case 0x85c2677u: {
    {   /* 085c2677 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2677u; recomp_jump(c, 0x85c2678u); return;
return; }
case 0x85c2678u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2678u; recomp_jump(c, 0x85c26d7u); return; }  /* 085c2678 JLE 0x85c26d7 */
    c->eip = 0x85c2678u; recomp_jump(c, 0x85c267au); return;
return; }
case 0x85c267au: {
    c->r[7] = (c->r[0] + 0xcu);  /* 085c267a LEA EDI,dword ptr [EAX + 0xc] */
    c->eip = 0x85c267au; recomp_jump(c, 0x85c267du); return;
return; }
case 0x85c267du: {
    c->r[1] = c->r[1];  /* 085c267d LEA ECX,dword ptr [ECX] */
    c->eip = 0x85c267du; recomp_jump(c, 0x85c2680u); return;
return; }
case 0x85c2680u: {
    c->r[0] = rd32((c->r[7] + 0xfffffffcu));  /* 085c2680 MOV EAX,dword ptr [EDI + -0x4] */
    c->eip = 0x85c2680u; recomp_jump(c, 0x85c2683u); return;
return; }
case 0x85c2683u: {
    {   /* 085c2683 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2683u; recomp_jump(c, 0x85c2685u); return;
return; }
case 0x85c2685u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2685u; recomp_jump(c, 0x85c2697u); return; }  /* 085c2685 JLE 0x85c2697 */
    c->eip = 0x85c2685u; recomp_jump(c, 0x85c2687u); return;
return; }
case 0x85c2687u: {
    {   /* 085c2687 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2687u; recomp_jump(c, 0x85c268au); return;
return; }
case 0x85c268au: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c268au; recomp_jump(c, 0x85c2697u); return; }  /* 085c268a JG 0x85c2697 */
    c->eip = 0x85c268au; recomp_jump(c, 0x85c268cu); return;
return; }
case 0x85c268cu: {
    c->r[0] = rd32(c->r[7]);  /* 085c268c MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c268cu; recomp_jump(c, 0x85c268eu); return;
return; }
case 0x85c268eu: {
    {   /* 085c268e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c268eu; recomp_jump(c, 0x85c2690u); return;
return; }
case 0x85c2690u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2690u; recomp_jump(c, 0x85c2697u); return; }  /* 085c2690 JLE 0x85c2697 */
    c->eip = 0x85c2690u; recomp_jump(c, 0x85c2692u); return;
return; }
case 0x85c2692u: {
    {   /* 085c2692 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2692u; recomp_jump(c, 0x85c2695u); return;
return; }
case 0x85c2695u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2695u; recomp_jump(c, 0x85c26a3u); return; }  /* 085c2695 JLE 0x85c26a3 */
    c->eip = 0x85c2695u; recomp_jump(c, 0x85c2697u); return;
return; }
case 0x85c2697u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2697 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2697u; recomp_jump(c, 0x85c2699u); return;
return; }
case 0x85c2699u: {
    {   /* 085c2699 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2699u; recomp_jump(c, 0x85c269au); return;
return; }
case 0x85c269au: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x12u));  /* 085c269a MOV dword ptr [EAX + 0x14],0x12 */
    c->eip = 0x85c269au; recomp_jump(c, 0x85c26a1u); return;
return; }
case 0x85c26a1u: {
    {   /* 085c26a1 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c26a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c26a1u; recomp_jump(c, 0x85c26a3u); return;
return; }
case 0x85c26a3u: {
    c->r[0] = rd32((c->r[6] + 0x138u));  /* 085c26a3 MOV EAX,dword ptr [ESI + 0x138] */
    c->eip = 0x85c26a3u; recomp_jump(c, 0x85c26a9u); return;
return; }
case 0x85c26a9u: {
    c->r[1] = rd32((c->r[7] + 0xfffffffcu));  /* 085c26a9 MOV ECX,dword ptr [EDI + -0x4] */
    c->eip = 0x85c26a9u; recomp_jump(c, 0x85c26acu); return;
return; }
case 0x85c26acu: {
    {   /* 085c26ac CMP EAX,ECX */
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
    c->eip = 0x85c26acu; recomp_jump(c, 0x85c26aeu); return;
return; }
case 0x85c26aeu: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c26aeu; recomp_jump(c, 0x85c26b2u); return; }  /* 085c26ae JG 0x85c26b2 */
    c->eip = 0x85c26aeu; recomp_jump(c, 0x85c26b0u); return;
return; }
case 0x85c26b0u: {
    c->r[0] = c->r[1];  /* 085c26b0 MOV EAX,ECX */
    c->eip = 0x85c26b0u; recomp_jump(c, 0x85c26b2u); return;
return; }
case 0x85c26b2u: {
    c->r[1] = rd32(c->r[7]);  /* 085c26b2 MOV ECX,dword ptr [EDI] */
    c->eip = 0x85c26b2u; recomp_jump(c, 0x85c26b4u); return;
return; }
case 0x85c26b4u: {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[0]));  /* 085c26b4 MOV dword ptr [ESI + 0x138],EAX */
    c->eip = 0x85c26b4u; recomp_jump(c, 0x85c26bau); return;
return; }
case 0x85c26bau: {
    c->r[0] = rd32((c->r[6] + 0x13cu));  /* 085c26ba MOV EAX,dword ptr [ESI + 0x13c] */
    c->eip = 0x85c26bau; recomp_jump(c, 0x85c26c0u); return;
return; }
case 0x85c26c0u: {
    {   /* 085c26c0 CMP EAX,ECX */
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
    c->eip = 0x85c26c0u; recomp_jump(c, 0x85c26c2u); return;
return; }
case 0x85c26c2u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c26c2u; recomp_jump(c, 0x85c26c6u); return; }  /* 085c26c2 JG 0x85c26c6 */
    c->eip = 0x85c26c2u; recomp_jump(c, 0x85c26c4u); return;
return; }
case 0x85c26c4u: {
    c->r[0] = c->r[1];  /* 085c26c4 MOV EAX,ECX */
    c->eip = 0x85c26c4u; recomp_jump(c, 0x85c26c6u); return;
return; }
default: __builtin_trap(); } }
void fn_085c26c6(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c26c6u: {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[0]));  /* 085c26c6 MOV dword ptr [ESI + 0x13c],EAX */
    c->eip = 0x85c26c6u; recomp_jump(c, 0x85c26ccu); return;
return; }
case 0x85c26ccu: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085c26cc MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85c26ccu; recomp_jump(c, 0x85c26cfu); return;
return; }
case 0x85c26cfu: {
    {   /* 085c26cf INC EBX */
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
    c->eip = 0x85c26cfu; recomp_jump(c, 0x85c26d0u); return;
return; }
case 0x85c26d0u: {
    {   /* 085c26d0 ADD EDI,0x54 */
        uint32_t a_ = c->r[7], b_ = 0x54u;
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
    c->eip = 0x85c26d0u; recomp_jump(c, 0x85c26d3u); return;
return; }
case 0x85c26d3u: {
    {   /* 085c26d3 CMP EBX,EAX */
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
    c->eip = 0x85c26d3u; recomp_jump(c, 0x85c26d5u); return;
return; }
case 0x85c26d5u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c26d5u; recomp_jump(c, 0x85c2680u); return; }  /* 085c26d5 JL 0x85c2680 */
    c->eip = 0x85c26d5u; recomp_jump(c, 0x85c26d7u); return;
return; }
case 0x85c26d7u: {
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 085c26d7 MOV ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x85c26d7u; recomp_jump(c, 0x85c26dau); return;
return; }
case 0x85c26dau: {
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 085c26da MOV EAX,dword ptr [ESI + 0xdc] */
    c->eip = 0x85c26dau; recomp_jump(c, 0x85c26e0u); return;
return; }
case 0x85c26e0u: {
    {   /* 085c26e0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c26e0u; recomp_jump(c, 0x85c26e2u); return;
return; }
case 0x85c26e2u: {
    {   /* 085c26e2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c26e2u; recomp_jump(c, 0x85c26e4u); return;
return; }
case 0x85c26e4u: {
    wr32((c->r[6] + 0x140u), (uint32_t)(0x8u));  /* 085c26e4 MOV dword ptr [ESI + 0x140],0x8 */
    c->eip = 0x85c26e4u; recomp_jump(c, 0x85c26eeu); return;
return; }
case 0x85c26eeu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c26eeu; recomp_jump(c, 0x85c2785u); return; }  /* 085c26ee JLE 0x85c2785 */
    c->eip = 0x85c26eeu; recomp_jump(c, 0x85c26f4u); return;
return; }
case 0x85c26f4u: {
    c->r[7] = (c->r[0] + 0x1cu);  /* 085c26f4 LEA EDI,dword ptr [EAX + 0x1c] */
    c->eip = 0x85c26f4u; recomp_jump(c, 0x85c26f7u); return;
return; }
case 0x85c26f7u: {
    c->eip = 0x85c26f7u; recomp_jump(c, 0x85c2700u); return;  /* 085c26f7 JMP 0x85c2700 */
return; }
case 0x85c2700u: {
    c->r[1] = rd32((c->r[7] + 0xffffffecu));  /* 085c2700 MOV ECX,dword ptr [EDI + -0x14] */
    c->eip = 0x85c2700u; recomp_jump(c, 0x85c2703u); return;
return; }
case 0x85c2703u: {
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[6] + 0x1cu)));  /* 085c2703 IMUL ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85c2703u; recomp_jump(c, 0x85c2707u); return;
return; }
case 0x85c2707u: {
    c->r[0] = rd32((c->r[6] + 0x138u));  /* 085c2707 MOV EAX,dword ptr [ESI + 0x138] */
    c->eip = 0x85c2707u; recomp_jump(c, 0x85c270du); return;
return; }
case 0x85c270du: {
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 085c270d SHL EAX,0x3 */
    c->eip = 0x85c270du; recomp_jump(c, 0x85c2710u); return;
return; }
case 0x85c2710u: {
    {   /* 085c2710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2710u; recomp_jump(c, 0x85c2711u); return;
return; }
case 0x85c2711u: {
    {   /* 085c2711 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2711u; recomp_jump(c, 0x85c2712u); return;
return; }
case 0x85c2712u: {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x8u));  /* 085c2712 MOV dword ptr [EDI + 0x8],0x8 */
    c->eip = 0x85c2712u; recomp_jump(c, 0x85c2719u); return;
return; }
case 0x85c2719u: {
    {   /* 085c2719 CALL 0x85c38b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c271eu);
        recomp_call(c, 0x85c38b0u);
    }
    c->eip = 0x85c2719u; recomp_jump(c, 0x85c271eu); return;
return; }
case 0x85c271eu: {
    c->r[2] = rd32((c->r[6] + 0x13cu));  /* 085c271e MOV EDX,dword ptr [ESI + 0x13c] */
    c->eip = 0x85c271eu; recomp_jump(c, 0x85c2724u); return;
return; }
case 0x85c2724u: {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 085c2724 MOV dword ptr [EDI],EAX */
    c->eip = 0x85c2724u; recomp_jump(c, 0x85c2726u); return;
return; }
case 0x85c2726u: {
    c->r[0] = rd32((c->r[7] + 0xfffffff0u));  /* 085c2726 MOV EAX,dword ptr [EDI + -0x10] */
    c->eip = 0x85c2726u; recomp_jump(c, 0x85c2729u); return;
return; }
case 0x85c2729u: {
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[6] + 0x20u)));  /* 085c2729 IMUL EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x85c2729u; recomp_jump(c, 0x85c272du); return;
return; }
case 0x85c272du: {
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 085c272d SHL EDX,0x3 */
    c->eip = 0x85c272du; recomp_jump(c, 0x85c2730u); return;
return; }
case 0x85c2730u: {
    {   /* 085c2730 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2730u; recomp_jump(c, 0x85c2731u); return;
return; }
case 0x85c2731u: {
    {   /* 085c2731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2731u; recomp_jump(c, 0x85c2732u); return;
return; }
case 0x85c2732u: {
    {   /* 085c2732 CALL 0x85c38b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2737u);
        recomp_call(c, 0x85c38b0u);
    }
    c->eip = 0x85c2732u; recomp_jump(c, 0x85c2737u); return;
return; }
case 0x85c2737u: {
    c->r[2] = rd32((c->r[7] + 0xffffffecu));  /* 085c2737 MOV EDX,dword ptr [EDI + -0x14] */
    c->eip = 0x85c2737u; recomp_jump(c, 0x85c273au); return;
return; }
case 0x85c273au: {
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[6] + 0x1cu)));  /* 085c273a IMUL EDX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85c273au; recomp_jump(c, 0x85c273eu); return;
return; }
default: __builtin_trap(); } }
void fn_085c273e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c273eu: {
    c->r[1] = rd32((c->r[6] + 0x138u));  /* 085c273e MOV ECX,dword ptr [ESI + 0x138] */
    c->eip = 0x85c273eu; recomp_jump(c, 0x85c2744u); return;
return; }
case 0x85c2744u: {
    {   /* 085c2744 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2744u; recomp_jump(c, 0x85c2745u); return;
return; }
case 0x85c2745u: {
    {   /* 085c2745 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2745u; recomp_jump(c, 0x85c2746u); return;
return; }
case 0x85c2746u: {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 085c2746 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x85c2746u; recomp_jump(c, 0x85c2749u); return;
return; }
case 0x85c2749u: {
    {   /* 085c2749 CALL 0x85c38b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c274eu);
        recomp_call(c, 0x85c38b0u);
    }
    c->eip = 0x85c2749u; recomp_jump(c, 0x85c274eu); return;
return; }
case 0x85c274eu: {
    c->r[1] = rd32((c->r[7] + 0xfffffff0u));  /* 085c274e MOV ECX,dword ptr [EDI + -0x10] */
    c->eip = 0x85c274eu; recomp_jump(c, 0x85c2751u); return;
return; }
case 0x85c2751u: {
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[6] + 0x20u)));  /* 085c2751 IMUL ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x85c2751u; recomp_jump(c, 0x85c2755u); return;
return; }
case 0x85c2755u: {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 085c2755 MOV dword ptr [EDI + 0xc],EAX */
    c->eip = 0x85c2755u; recomp_jump(c, 0x85c2758u); return;
return; }
case 0x85c2758u: {
    c->r[0] = rd32((c->r[6] + 0x13cu));  /* 085c2758 MOV EAX,dword ptr [ESI + 0x13c] */
    c->eip = 0x85c2758u; recomp_jump(c, 0x85c275eu); return;
return; }
case 0x85c275eu: {
    {   /* 085c275e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c275eu; recomp_jump(c, 0x85c275fu); return;
return; }
case 0x85c275fu: {
    {   /* 085c275f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c275fu; recomp_jump(c, 0x85c2760u); return;
return; }
case 0x85c2760u: {
    {   /* 085c2760 CALL 0x85c38b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2765u);
        recomp_call(c, 0x85c38b0u);
    }
    c->eip = 0x85c2760u; recomp_jump(c, 0x85c2765u); return;
return; }
case 0x85c2765u: {
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 085c2765 MOV dword ptr [EDI + 0x10],EAX */
    c->eip = 0x85c2765u; recomp_jump(c, 0x85c2768u); return;
return; }
case 0x85c2768u: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085c2768 MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85c2768u; recomp_jump(c, 0x85c276bu); return;
return; }
case 0x85c276bu: {
    wr32((c->r[7] + 0x14u), (uint32_t)(0x1u));  /* 085c276b MOV dword ptr [EDI + 0x14],0x1 */
    c->eip = 0x85c276bu; recomp_jump(c, 0x85c2772u); return;
return; }
case 0x85c2772u: {
    wr32((c->r[7] + 0x30u), (uint32_t)(0x0u));  /* 085c2772 MOV dword ptr [EDI + 0x30],0x0 */
    c->eip = 0x85c2772u; recomp_jump(c, 0x85c2779u); return;
return; }
case 0x85c2779u: {
    {   /* 085c2779 INC EBX */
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
    c->eip = 0x85c2779u; recomp_jump(c, 0x85c277au); return;
return; }
case 0x85c277au: {
    {   /* 085c277a ADD EDI,0x54 */
        uint32_t a_ = c->r[7], b_ = 0x54u;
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
    c->eip = 0x85c277au; recomp_jump(c, 0x85c277du); return;
return; }
case 0x85c277du: {
    {   /* 085c277d CMP EBX,EAX */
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
    c->eip = 0x85c277du; recomp_jump(c, 0x85c277fu); return;
return; }
case 0x85c277fu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c277fu; recomp_jump(c, 0x85c2700u); return; }  /* 085c277f JL 0x85c2700 */
    c->eip = 0x85c277fu; recomp_jump(c, 0x85c2785u); return;
return; }
case 0x85c2785u: {
    c->r[2] = rd32((c->r[6] + 0x13cu));  /* 085c2785 MOV EDX,dword ptr [ESI + 0x13c] */
    c->eip = 0x85c2785u; recomp_jump(c, 0x85c278bu); return;
return; }
case 0x85c278bu: {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 085c278b MOV EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x85c278bu; recomp_jump(c, 0x85c278eu); return;
return; }
case 0x85c278eu: {
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 085c278e SHL EDX,0x3 */
    c->eip = 0x85c278eu; recomp_jump(c, 0x85c2791u); return;
return; }
case 0x85c2791u: {
    {   /* 085c2791 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2791u; recomp_jump(c, 0x85c2792u); return;
return; }
case 0x85c2792u: {
    {   /* 085c2792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2792u; recomp_jump(c, 0x85c2793u); return;
return; }
case 0x85c2793u: {
    {   /* 085c2793 CALL 0x85c38b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2798u);
        recomp_call(c, 0x85c38b0u);
    }
    c->eip = 0x85c2793u; recomp_jump(c, 0x85c2798u); return;
return; }
case 0x85c2798u: {
    c->r[1] = rd32((c->r[6] + 0x14cu));  /* 085c2798 MOV ECX,dword ptr [ESI + 0x14c] */
    c->eip = 0x85c2798u; recomp_jump(c, 0x85c279eu); return;
return; }
case 0x85c279eu: {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 085c279e MOV dword ptr [ESI + 0x144],EAX */
    c->eip = 0x85c279eu; recomp_jump(c, 0x85c27a4u); return;
return; }
case 0x85c27a4u: {
    {   /* 085c27a4 CMP ECX,dword ptr [ESI + 0x24] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x24u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c27a4u; recomp_jump(c, 0x85c27a7u); return;
return; }
case 0x85c27a7u: {
    {   /* 085c27a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c27a7u; recomp_jump(c, 0x85c27a8u); return;
return; }
case 0x85c27a8u: {
    {   /* 085c27a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c27a8u; recomp_jump(c, 0x85c27a9u); return;
return; }
case 0x85c27a9u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c27a9u; recomp_jump(c, 0x85c27c3u); return; }  /* 085c27a9 JL 0x85c27c3 */
    c->eip = 0x85c27a9u; recomp_jump(c, 0x85c27abu); return;
return; }
default: __builtin_trap(); } }
void fn_085c27ab(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c27abu: {
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 085c27ab MOV EAX,dword ptr [ESI + 0xe0] */
    c->eip = 0x85c27abu; recomp_jump(c, 0x85c27b1u); return;
return; }
case 0x85c27b1u: {
    {   /* 085c27b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c27b1u; recomp_jump(c, 0x85c27b3u); return;
return; }
case 0x85c27b3u: {
    if (!c->eflags_zf) { c->eip = 0x85c27b3u; recomp_jump(c, 0x85c27c3u); return; }  /* 085c27b3 JNE 0x85c27c3 */
    c->eip = 0x85c27b3u; recomp_jump(c, 0x85c27b5u); return;
return; }
case 0x85c27b5u: {
    c->r[2] = rd32((c->r[6] + 0x1b8u));  /* 085c27b5 MOV EDX,dword ptr [ESI + 0x1b8] */
    c->eip = 0x85c27b5u; recomp_jump(c, 0x85c27bbu); return;
return; }
case 0x85c27bbu: {
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 085c27bb MOV dword ptr [EDX + 0x10],0x0 */
    c->eip = 0x85c27bbu; recomp_jump(c, 0x85c27c2u); return;
return; }
case 0x85c27c2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085c27c2 RET */
return; }
case 0x85c27c3u: {
    c->r[0] = rd32((c->r[6] + 0x1b8u));  /* 085c27c3 MOV EAX,dword ptr [ESI + 0x1b8] */
    c->eip = 0x85c27c3u; recomp_jump(c, 0x85c27c9u); return;
return; }
case 0x85c27c9u: {
    wr32((c->r[0] + 0x10u), (uint32_t)(0x1u));  /* 085c27c9 MOV dword ptr [EAX + 0x10],0x1 */
    c->eip = 0x85c27c9u; recomp_jump(c, 0x85c27d0u); return;
return; }
case 0x85c27d0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085c27d0 RET */
return; }
case 0x85c27e0u: {
    c->r[7] = c->r[7];  /* 085c27e0 MOV EDI,EDI */
    c->eip = 0x85c27e0u; recomp_jump(c, 0x85c27e2u); return;
return; }
case 0x85c27e2u: {
    {   /* 085c27e2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c27e2u; recomp_jump(c, 0x85c27e3u); return;
return; }
case 0x85c27e3u: {
    c->r[5] = c->r[4];  /* 085c27e3 MOV EBP,ESP */
    c->eip = 0x85c27e3u; recomp_jump(c, 0x85c27e5u); return;
return; }
case 0x85c27e5u: {
    {   /* 085c27e5 SUB ESP,0x8 */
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
    c->eip = 0x85c27e5u; recomp_jump(c, 0x85c27e8u); return;
return; }
case 0x85c27e8u: {
    c->r[1] = rd32((c->r[6] + 0x14cu));  /* 085c27e8 MOV ECX,dword ptr [ESI + 0x14c] */
    c->eip = 0x85c27e8u; recomp_jump(c, 0x85c27eeu); return;
return; }
case 0x85c27eeu: {
    {   /* 085c27ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c27eeu; recomp_jump(c, 0x85c27efu); return;
return; }
case 0x85c27efu: {
    c->r[3] = 0x1u;  /* 085c27ef MOV EBX,0x1 */
    c->eip = 0x85c27efu; recomp_jump(c, 0x85c27f4u); return;
return; }
case 0x85c27f4u: {
    {   /* 085c27f4 CMP ECX,EBX */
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
    c->eip = 0x85c27f4u; recomp_jump(c, 0x85c27f6u); return;
return; }
case 0x85c27f6u: {
    {   /* 085c27f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c27f6u; recomp_jump(c, 0x85c27f7u); return;
return; }
case 0x85c27f7u: {
    if (!c->eflags_zf) { c->eip = 0x85c27f7u; recomp_jump(c, 0x85c2849u); return; }  /* 085c27f7 JNE 0x85c2849 */
    c->eip = 0x85c27f7u; recomp_jump(c, 0x85c27f9u); return;
return; }
case 0x85c27f9u: {
    c->r[1] = rd32((c->r[6] + 0x150u));  /* 085c27f9 MOV ECX,dword ptr [ESI + 0x150] */
    c->eip = 0x85c27f9u; recomp_jump(c, 0x85c27ffu); return;
return; }
case 0x85c27ffu: {
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 085c27ff MOV EAX,dword ptr [ECX + 0x1c] */
    c->eip = 0x85c27ffu; recomp_jump(c, 0x85c2802u); return;
return; }
case 0x85c2802u: {
    c->r[2] = rd32((c->r[1] + 0x24u));  /* 085c2802 MOV EDX,dword ptr [ECX + 0x24] */
    c->eip = 0x85c2802u; recomp_jump(c, 0x85c2805u); return;
return; }
case 0x85c2805u: {
    c->r[7] = rd32((c->r[1] + 0xcu));  /* 085c2805 MOV EDI,dword ptr [ECX + 0xc] */
    c->eip = 0x85c2805u; recomp_jump(c, 0x85c2808u); return;
return; }
case 0x85c2808u: {
    wr32((c->r[6] + 0x160u), (uint32_t)(c->r[0]));  /* 085c2808 MOV dword ptr [ESI + 0x160],EAX */
    c->eip = 0x85c2808u; recomp_jump(c, 0x85c280eu); return;
return; }
case 0x85c280eu: {
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 085c280e MOV EAX,dword ptr [ECX + 0x20] */
    c->eip = 0x85c280eu; recomp_jump(c, 0x85c2811u); return;
return; }
case 0x85c2811u: {
    wr32((c->r[1] + 0x40u), (uint32_t)(c->r[2]));  /* 085c2811 MOV dword ptr [ECX + 0x40],EDX */
    c->eip = 0x85c2811u; recomp_jump(c, 0x85c2814u); return;
return; }
case 0x85c2814u: {
    {   /* 085c2814 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2814u; recomp_jump(c, 0x85c2816u); return;
return; }
case 0x85c2816u: {
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[0]));  /* 085c2816 MOV dword ptr [ESI + 0x164],EAX */
    c->eip = 0x85c2816u; recomp_jump(c, 0x85c281cu); return;
return; }
case 0x85c281cu: {
    div32(c, (uint32_t)(c->r[7]), 0x85c281cu);  /* 085c281c DIV EDI */
    c->eip = 0x85c281cu; recomp_jump(c, 0x85c281eu); return;
return; }
case 0x85c281eu: {
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[3]));  /* 085c281e MOV dword ptr [ECX + 0x34],EBX */
    c->eip = 0x85c281eu; recomp_jump(c, 0x85c2821u); return;
return; }
case 0x85c2821u: {
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[3]));  /* 085c2821 MOV dword ptr [ECX + 0x38],EBX */
    c->eip = 0x85c2821u; recomp_jump(c, 0x85c2824u); return;
return; }
case 0x85c2824u: {
    wr32((c->r[1] + 0x3cu), (uint32_t)(c->r[3]));  /* 085c2824 MOV dword ptr [ECX + 0x3c],EBX */
    c->eip = 0x85c2824u; recomp_jump(c, 0x85c2827u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2827(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2827u: {
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[3]));  /* 085c2827 MOV dword ptr [ECX + 0x44],EBX */
    c->eip = 0x85c2827u; recomp_jump(c, 0x85c282au); return;
return; }
case 0x85c282au: {
    {   /* 085c282a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c282au; recomp_jump(c, 0x85c282cu); return;
return; }
case 0x85c282cu: {
    if (!c->eflags_zf) { c->eip = 0x85c282cu; recomp_jump(c, 0x85c2830u); return; }  /* 085c282c JNE 0x85c2830 */
    c->eip = 0x85c282cu; recomp_jump(c, 0x85c282eu); return;
return; }
case 0x85c282eu: {
    c->r[2] = c->r[7];  /* 085c282e MOV EDX,EDI */
    c->eip = 0x85c282eu; recomp_jump(c, 0x85c2830u); return;
return; }
case 0x85c2830u: {
    {   /* 085c2830 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2830u; recomp_jump(c, 0x85c2831u); return;
return; }
case 0x85c2831u: {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[3]));  /* 085c2831 MOV dword ptr [ESI + 0x168],EBX */
    c->eip = 0x85c2831u; recomp_jump(c, 0x85c2837u); return;
return; }
case 0x85c2837u: {
    wr32((c->r[1] + 0x48u), (uint32_t)(c->r[2]));  /* 085c2837 MOV dword ptr [ECX + 0x48],EDX */
    c->eip = 0x85c2837u; recomp_jump(c, 0x85c283au); return;
return; }
case 0x85c283au: {
    wr32((c->r[6] + 0x16cu), (uint32_t)(0x0u));  /* 085c283a MOV dword ptr [ESI + 0x16c],0x0 */
    c->eip = 0x85c283au; recomp_jump(c, 0x85c2844u); return;
return; }
case 0x85c2844u: {
    {   /* 085c2844 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2844u; recomp_jump(c, 0x85c2845u); return;
return; }
case 0x85c2845u: {
    c->r[4] = c->r[5];  /* 085c2845 MOV ESP,EBP */
    c->eip = 0x85c2845u; recomp_jump(c, 0x85c2847u); return;
return; }
case 0x85c2847u: {
    {   /* 085c2847 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2847u; recomp_jump(c, 0x85c2848u); return;
return; }
case 0x85c2848u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085c2848 RET */
return; }
case 0x85c2849u: {
    {   /* 085c2849 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2849u; recomp_jump(c, 0x85c284bu); return;
return; }
case 0x85c284bu: {
    {   /* 085c284b CMP ECX,EDI */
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
    c->eip = 0x85c284bu; recomp_jump(c, 0x85c284du); return;
return; }
case 0x85c284du: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c284du; recomp_jump(c, 0x85c2854u); return; }  /* 085c284d JLE 0x85c2854 */
    c->eip = 0x85c284du; recomp_jump(c, 0x85c284fu); return;
return; }
case 0x85c284fu: {
    {   /* 085c284f CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c284fu; recomp_jump(c, 0x85c2852u); return;
return; }
case 0x85c2852u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2852u; recomp_jump(c, 0x85c286au); return; }  /* 085c2852 JLE 0x85c286a */
    c->eip = 0x85c2852u; recomp_jump(c, 0x85c2854u); return;
return; }
case 0x85c2854u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2854 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2854u; recomp_jump(c, 0x85c2856u); return;
return; }
case 0x85c2856u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x1au));  /* 085c2856 MOV dword ptr [EAX + 0x14],0x1a */
    c->eip = 0x85c2856u; recomp_jump(c, 0x85c285du); return;
return; }
case 0x85c285du: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085c285d MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85c285du; recomp_jump(c, 0x85c2860u); return;
return; }
case 0x85c2860u: {
    {   /* 085c2860 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2860u; recomp_jump(c, 0x85c2861u); return;
return; }
case 0x85c2861u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x4u));  /* 085c2861 MOV dword ptr [EAX + 0x1c],0x4 */
    c->eip = 0x85c2861u; recomp_jump(c, 0x85c2868u); return;
return; }
case 0x85c2868u: {
    {   /* 085c2868 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c286au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2868u; recomp_jump(c, 0x85c286au); return;
return; }
case 0x85c286au: {
    c->r[0] = rd32((c->r[6] + 0x138u));  /* 085c286a MOV EAX,dword ptr [ESI + 0x138] */
    c->eip = 0x85c286au; recomp_jump(c, 0x85c2870u); return;
return; }
case 0x85c2870u: {
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 085c2870 MOV ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85c2870u; recomp_jump(c, 0x85c2873u); return;
return; }
case 0x85c2873u: {
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 085c2873 SHL EAX,0x3 */
    c->eip = 0x85c2873u; recomp_jump(c, 0x85c2876u); return;
return; }
case 0x85c2876u: {
    {   /* 085c2876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2876u; recomp_jump(c, 0x85c2877u); return;
return; }
case 0x85c2877u: {
    {   /* 085c2877 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2877u; recomp_jump(c, 0x85c2878u); return;
return; }
case 0x85c2878u: {
    {   /* 085c2878 CALL 0x85c38b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c287du);
        recomp_call(c, 0x85c38b0u);
    }
    c->eip = 0x85c2878u; recomp_jump(c, 0x85c287du); return;
return; }
case 0x85c287du: {
    c->r[2] = rd32((c->r[6] + 0x13cu));  /* 085c287d MOV EDX,dword ptr [ESI + 0x13c] */
    c->eip = 0x85c287du; recomp_jump(c, 0x85c2883u); return;
return; }
case 0x85c2883u: {
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 085c2883 SHL EDX,0x3 */
    c->eip = 0x85c2883u; recomp_jump(c, 0x85c2886u); return;
return; }
case 0x85c2886u: {
    wr32((c->r[6] + 0x160u), (uint32_t)(c->r[0]));  /* 085c2886 MOV dword ptr [ESI + 0x160],EAX */
    c->eip = 0x85c2886u; recomp_jump(c, 0x85c288cu); return;
return; }
default: __builtin_trap(); } }
void fn_085c288c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c288cu: {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 085c288c MOV EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x85c288cu; recomp_jump(c, 0x85c288fu); return;
return; }
case 0x85c288fu: {
    {   /* 085c288f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c288fu; recomp_jump(c, 0x85c2890u); return;
return; }
case 0x85c2890u: {
    {   /* 085c2890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2890u; recomp_jump(c, 0x85c2891u); return;
return; }
case 0x85c2891u: {
    {   /* 085c2891 CALL 0x85c38b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2896u);
        recomp_call(c, 0x85c38b0u);
    }
    c->eip = 0x85c2891u; recomp_jump(c, 0x85c2896u); return;
return; }
case 0x85c2896u: {
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[0]));  /* 085c2896 MOV dword ptr [ESI + 0x164],EAX */
    c->eip = 0x85c2896u; recomp_jump(c, 0x85c289cu); return;
return; }
case 0x85c289cu: {
    {   /* 085c289c CMP dword ptr [ESI + 0x14c],EDI */
        uint32_t ad_ = (c->r[6] + 0x14cu);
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
    c->eip = 0x85c289cu; recomp_jump(c, 0x85c28a2u); return;
return; }
case 0x85c28a2u: {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[7]));  /* 085c28a2 MOV dword ptr [ESI + 0x168],EDI */
    c->eip = 0x85c28a2u; recomp_jump(c, 0x85c28a8u); return;
return; }
case 0x85c28a8u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 085c28a8 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x85c28a8u; recomp_jump(c, 0x85c28abu); return;
return; }
case 0x85c28abu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c28abu; recomp_jump(c, 0x85c295eu); return; }  /* 085c28ab JLE 0x85c295e */
    c->eip = 0x85c28abu; recomp_jump(c, 0x85c28b1u); return;
return; }
case 0x85c28b1u: {
    c->r[1] = (c->r[6] + 0x150u);  /* 085c28b1 LEA ECX,dword ptr [ESI + 0x150] */
    c->eip = 0x85c28b1u; recomp_jump(c, 0x85c28b7u); return;
return; }
case 0x85c28b7u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 085c28b7 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x85c28b7u; recomp_jump(c, 0x85c28bau); return;
return; }
case 0x85c28bau: {
    c->r[3] = c->r[3];  /* 085c28ba LEA EBX,dword ptr [EBX] */
    c->eip = 0x85c28bau; recomp_jump(c, 0x85c28c0u); return;
return; }
case 0x85c28c0u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 085c28c0 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x85c28c0u; recomp_jump(c, 0x85c28c3u); return;
return; }
case 0x85c28c3u: {
    c->r[1] = rd32(c->r[2]);  /* 085c28c3 MOV ECX,dword ptr [EDX] */
    c->eip = 0x85c28c3u; recomp_jump(c, 0x85c28c5u); return;
return; }
case 0x85c28c5u: {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 085c28c5 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x85c28c5u; recomp_jump(c, 0x85c28c8u); return;
return; }
case 0x85c28c8u: {
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 085c28c8 MOV EAX,dword ptr [ECX + 0x24] */
    c->eip = 0x85c28c8u; recomp_jump(c, 0x85c28cbu); return;
return; }
case 0x85c28cbu: {
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 085c28cb IMUL EAX,EDI */
    c->eip = 0x85c28cbu; recomp_jump(c, 0x85c28ceu); return;
return; }
case 0x85c28ceu: {
    c->r[3] = rd32((c->r[1] + 0xcu));  /* 085c28ce MOV EBX,dword ptr [ECX + 0xc] */
    c->eip = 0x85c28ceu; recomp_jump(c, 0x85c28d1u); return;
return; }
case 0x85c28d1u: {
    wr32((c->r[1] + 0x40u), (uint32_t)(c->r[0]));  /* 085c28d1 MOV dword ptr [ECX + 0x40],EAX */
    c->eip = 0x85c28d1u; recomp_jump(c, 0x85c28d4u); return;
return; }
case 0x85c28d4u: {
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 085c28d4 MOV EAX,dword ptr [ECX + 0x1c] */
    c->eip = 0x85c28d4u; recomp_jump(c, 0x85c28d7u); return;
return; }
case 0x85c28d7u: {
    {   /* 085c28d7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c28d7u; recomp_jump(c, 0x85c28d9u); return;
return; }
case 0x85c28d9u: {
    div32(c, (uint32_t)(c->r[7]), 0x85c28d9u);  /* 085c28d9 DIV EDI */
    c->eip = 0x85c28d9u; recomp_jump(c, 0x85c28dbu); return;
return; }
case 0x85c28dbu: {
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[3]));  /* 085c28db MOV dword ptr [ECX + 0x38],EBX */
    c->eip = 0x85c28dbu; recomp_jump(c, 0x85c28deu); return;
return; }
case 0x85c28deu: {
    c->r[3] = imul2_32_f(c, c->r[3], c->r[7]);  /* 085c28de IMUL EBX,EDI */
    c->eip = 0x85c28deu; recomp_jump(c, 0x85c28e1u); return;
return; }
case 0x85c28e1u: {
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[7]));  /* 085c28e1 MOV dword ptr [ECX + 0x34],EDI */
    c->eip = 0x85c28e1u; recomp_jump(c, 0x85c28e4u); return;
return; }
case 0x85c28e4u: {
    wr32((c->r[1] + 0x3cu), (uint32_t)(c->r[3]));  /* 085c28e4 MOV dword ptr [ECX + 0x3c],EBX */
    c->eip = 0x85c28e4u; recomp_jump(c, 0x85c28e7u); return;
return; }
case 0x85c28e7u: {
    {   /* 085c28e7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c28e7u; recomp_jump(c, 0x85c28e9u); return;
return; }
case 0x85c28e9u: {
    if (!c->eflags_zf) { c->eip = 0x85c28e9u; recomp_jump(c, 0x85c28edu); return; }  /* 085c28e9 JNE 0x85c28ed */
    c->eip = 0x85c28e9u; recomp_jump(c, 0x85c28ebu); return;
return; }
case 0x85c28ebu: {
    c->r[2] = c->r[7];  /* 085c28eb MOV EDX,EDI */
    c->eip = 0x85c28ebu; recomp_jump(c, 0x85c28edu); return;
return; }
case 0x85c28edu: {
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 085c28ed MOV EAX,dword ptr [ECX + 0x20] */
    c->eip = 0x85c28edu; recomp_jump(c, 0x85c28f0u); return;
return; }
case 0x85c28f0u: {
    c->r[7] = rd32((c->r[1] + 0xcu));  /* 085c28f0 MOV EDI,dword ptr [ECX + 0xc] */
    c->eip = 0x85c28f0u; recomp_jump(c, 0x85c28f3u); return;
return; }
case 0x85c28f3u: {
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[2]));  /* 085c28f3 MOV dword ptr [ECX + 0x44],EDX */
    c->eip = 0x85c28f3u; recomp_jump(c, 0x85c28f6u); return;
return; }
default: __builtin_trap(); } }
void fn_085c28f6(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c28f6u: {
    {   /* 085c28f6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c28f6u; recomp_jump(c, 0x85c28f8u); return;
return; }
case 0x85c28f8u: {
    div32(c, (uint32_t)(c->r[7]), 0x85c28f8u);  /* 085c28f8 DIV EDI */
    c->eip = 0x85c28f8u; recomp_jump(c, 0x85c28fau); return;
return; }
case 0x85c28fau: {
    {   /* 085c28fa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c28fau; recomp_jump(c, 0x85c28fcu); return;
return; }
case 0x85c28fcu: {
    if (!c->eflags_zf) { c->eip = 0x85c28fcu; recomp_jump(c, 0x85c2900u); return; }  /* 085c28fc JNE 0x85c2900 */
    c->eip = 0x85c28fcu; recomp_jump(c, 0x85c28feu); return;
return; }
case 0x85c28feu: {
    c->r[2] = c->r[7];  /* 085c28fe MOV EDX,EDI */
    c->eip = 0x85c28feu; recomp_jump(c, 0x85c2900u); return;
return; }
case 0x85c2900u: {
    wr32((c->r[1] + 0x48u), (uint32_t)(c->r[2]));  /* 085c2900 MOV dword ptr [ECX + 0x48],EDX */
    c->eip = 0x85c2900u; recomp_jump(c, 0x85c2903u); return;
return; }
case 0x85c2903u: {
    c->r[1] = rd32((c->r[6] + 0x168u));  /* 085c2903 MOV ECX,dword ptr [ESI + 0x168] */
    c->eip = 0x85c2903u; recomp_jump(c, 0x85c2909u); return;
return; }
case 0x85c2909u: {
    {   /* 085c2909 ADD ECX,EBX */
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
    c->eip = 0x85c2909u; recomp_jump(c, 0x85c290bu); return;
return; }
case 0x85c290bu: {
    {   /* 085c290b CMP ECX,0xa */
        uint32_t a_ = c->r[1], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c290bu; recomp_jump(c, 0x85c290eu); return;
return; }
case 0x85c290eu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c290eu; recomp_jump(c, 0x85c291cu); return; }  /* 085c290e JLE 0x85c291c */
    c->eip = 0x85c290eu; recomp_jump(c, 0x85c2910u); return;
return; }
case 0x85c2910u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2910 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2910u; recomp_jump(c, 0x85c2912u); return;
return; }
case 0x85c2912u: {
    {   /* 085c2912 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2912u; recomp_jump(c, 0x85c2913u); return;
return; }
case 0x85c2913u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xdu));  /* 085c2913 MOV dword ptr [EAX + 0x14],0xd */
    c->eip = 0x85c2913u; recomp_jump(c, 0x85c291au); return;
return; }
case 0x85c291au: {
    {   /* 085c291a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c291cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c291au; recomp_jump(c, 0x85c291cu); return;
return; }
case 0x85c291cu: {
    {   /* 085c291c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c291cu; recomp_jump(c, 0x85c291eu); return;
return; }
case 0x85c291eu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c291eu; recomp_jump(c, 0x85c2940u); return; }  /* 085c291e JLE 0x85c2940 */
    c->eip = 0x85c291eu; recomp_jump(c, 0x85c2920u); return;
return; }
case 0x85c2920u: {
    c->r[2] = rd32((c->r[6] + 0x168u));  /* 085c2920 MOV EDX,dword ptr [ESI + 0x168] */
    c->eip = 0x85c2920u; recomp_jump(c, 0x85c2926u); return;
return; }
case 0x85c2926u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2926 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2926u; recomp_jump(c, 0x85c2929u); return;
return; }
case 0x85c2929u: {
    wr32((c->r[6] + c->r[2] * 4u + 0x16cu), (uint32_t)(c->r[0]));  /* 085c2929 MOV dword ptr [ESI + EDX*0x4 + 0x16c],EAX */
    c->eip = 0x85c2929u; recomp_jump(c, 0x85c2930u); return;
return; }
case 0x85c2930u: {
    c->r[1] = rd32((c->r[6] + 0x168u));  /* 085c2930 MOV ECX,dword ptr [ESI + 0x168] */
    c->eip = 0x85c2930u; recomp_jump(c, 0x85c2936u); return;
return; }
case 0x85c2936u: {
    {   /* 085c2936 INC ECX */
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
    c->eip = 0x85c2936u; recomp_jump(c, 0x85c2937u); return;
return; }
case 0x85c2937u: {
    {   /* 085c2937 DEC EBX */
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
    c->eip = 0x85c2937u; recomp_jump(c, 0x85c2938u); return;
return; }
case 0x85c2938u: {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[1]));  /* 085c2938 MOV dword ptr [ESI + 0x168],ECX */
    c->eip = 0x85c2938u; recomp_jump(c, 0x85c293eu); return;
return; }
case 0x85c293eu: {
    if (!c->eflags_zf) { c->eip = 0x85c293eu; recomp_jump(c, 0x85c2920u); return; }  /* 085c293e JNE 0x85c2920 */
    c->eip = 0x85c293eu; recomp_jump(c, 0x85c2940u); return;
return; }
case 0x85c2940u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2940 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2940u; recomp_jump(c, 0x85c2943u); return;
return; }
case 0x85c2943u: {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 085c2943 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x85c2943u; recomp_jump(c, 0x85c2946u); return;
return; }
case 0x85c2946u: {
    c->r[1] = rd32((c->r[6] + 0x14cu));  /* 085c2946 MOV ECX,dword ptr [ESI + 0x14c] */
    c->eip = 0x85c2946u; recomp_jump(c, 0x85c294cu); return;
return; }
case 0x85c294cu: {
    {   /* 085c294c INC EAX */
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
    c->eip = 0x85c294cu; recomp_jump(c, 0x85c294du); return;
return; }
case 0x85c294du: {
    {   /* 085c294d ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    c->eip = 0x85c294du; recomp_jump(c, 0x85c2950u); return;
return; }
case 0x85c2950u: {
    {   /* 085c2950 CMP EAX,ECX */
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
    c->eip = 0x85c2950u; recomp_jump(c, 0x85c2952u); return;
return; }
case 0x85c2952u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c2952 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c2952u; recomp_jump(c, 0x85c2955u); return;
return; }
case 0x85c2955u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 085c2955 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x85c2955u; recomp_jump(c, 0x85c2958u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2958(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2958u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2958u; recomp_jump(c, 0x85c28c0u); return; }  /* 085c2958 JL 0x85c28c0 */
    c->eip = 0x85c2958u; recomp_jump(c, 0x85c295eu); return;
return; }
case 0x85c295eu: {
    {   /* 085c295e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c295eu; recomp_jump(c, 0x85c295fu); return;
return; }
case 0x85c295fu: {
    {   /* 085c295f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c295fu; recomp_jump(c, 0x85c2960u); return;
return; }
case 0x85c2960u: {
    c->r[4] = c->r[5];  /* 085c2960 MOV ESP,EBP */
    c->eip = 0x85c2960u; recomp_jump(c, 0x85c2962u); return;
return; }
case 0x85c2962u: {
    {   /* 085c2962 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2962u; recomp_jump(c, 0x85c2963u); return;
return; }
case 0x85c2963u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085c2963 RET */
return; }
case 0x85c2970u: {
    c->r[7] = c->r[7];  /* 085c2970 MOV EDI,EDI */
    c->eip = 0x85c2970u; recomp_jump(c, 0x85c2972u); return;
return; }
case 0x85c2972u: {
    {   /* 085c2972 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2972u; recomp_jump(c, 0x85c2973u); return;
return; }
case 0x85c2973u: {
    c->r[5] = c->r[4];  /* 085c2973 MOV EBP,ESP */
    c->eip = 0x85c2973u; recomp_jump(c, 0x85c2975u); return;
return; }
case 0x85c2975u: {
    {   /* 085c2975 SUB ESP,0xc */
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
    c->eip = 0x85c2975u; recomp_jump(c, 0x85c2978u); return;
return; }
case 0x85c2978u: {
    c->r[0] = rd32((c->r[3] + 0x14cu));  /* 085c2978 MOV EAX,dword ptr [EBX + 0x14c] */
    c->eip = 0x85c2978u; recomp_jump(c, 0x85c297eu); return;
return; }
case 0x85c297eu: {
    {   /* 085c297e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c297eu; recomp_jump(c, 0x85c2980u); return;
return; }
case 0x85c2980u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 085c2980 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x85c2980u; recomp_jump(c, 0x85c2987u); return;
return; }
case 0x85c2987u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2987u; recomp_jump(c, 0x85c2a08u); return; }  /* 085c2987 JLE 0x85c2a08 */
    c->eip = 0x85c2987u; recomp_jump(c, 0x85c2989u); return;
return; }
case 0x85c2989u: {
    c->r[0] = (c->r[3] + 0x150u);  /* 085c2989 LEA EAX,dword ptr [EBX + 0x150] */
    c->eip = 0x85c2989u; recomp_jump(c, 0x85c298fu); return;
return; }
case 0x85c298fu: {
    {   /* 085c298f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c298fu; recomp_jump(c, 0x85c2990u); return;
return; }
case 0x85c2990u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c2990 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c2990u; recomp_jump(c, 0x85c2993u); return;
return; }
case 0x85c2993u: {
    {   /* 085c2993 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2993u; recomp_jump(c, 0x85c2994u); return;
return; }
case 0x85c2994u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2994 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2994u; recomp_jump(c, 0x85c2997u); return;
return; }
case 0x85c2997u: {
    c->r[0] = rd32(c->r[1]);  /* 085c2997 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c2997u; recomp_jump(c, 0x85c2999u); return;
return; }
case 0x85c2999u: {
    c->r[1] = rd32((c->r[0] + 0x4cu));  /* 085c2999 MOV ECX,dword ptr [EAX + 0x4c] */
    c->eip = 0x85c2999u; recomp_jump(c, 0x85c299cu); return;
return; }
case 0x85c299cu: {
    {   /* 085c299c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c299cu; recomp_jump(c, 0x85c299eu); return;
return; }
case 0x85c299eu: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 085c299e MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x85c299eu; recomp_jump(c, 0x85c29a1u); return;
return; }
case 0x85c29a1u: {
    if (!c->eflags_zf) { c->eip = 0x85c29a1u; recomp_jump(c, 0x85c29ecu); return; }  /* 085c29a1 JNE 0x85c29ec */
    c->eip = 0x85c29a1u; recomp_jump(c, 0x85c29a3u); return;
return; }
case 0x85c29a3u: {
    c->r[6] = rd32((c->r[0] + 0x10u));  /* 085c29a3 MOV ESI,dword ptr [EAX + 0x10] */
    c->eip = 0x85c29a3u; recomp_jump(c, 0x85c29a6u); return;
return; }
case 0x85c29a6u: {
    {   /* 085c29a6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c29a6u; recomp_jump(c, 0x85c29a8u); return;
return; }
case 0x85c29a8u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c29a8u; recomp_jump(c, 0x85c29bau); return; }  /* 085c29a8 JL 0x85c29ba */
    c->eip = 0x85c29a8u; recomp_jump(c, 0x85c29aau); return;
return; }
case 0x85c29aau: {
    {   /* 085c29aa CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c29aau; recomp_jump(c, 0x85c29adu); return;
return; }
case 0x85c29adu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x85c29adu; recomp_jump(c, 0x85c29bau); return; }  /* 085c29ad JGE 0x85c29ba */
    c->eip = 0x85c29adu; recomp_jump(c, 0x85c29afu); return;
return; }
case 0x85c29afu: {
    c->r[0] = rd32((c->r[3] + c->r[6] * 4u + 0xa8u));  /* 085c29af MOV EAX,dword ptr [EBX + ESI*0x4 + 0xa8] */
    c->eip = 0x85c29afu; recomp_jump(c, 0x85c29b6u); return;
return; }
case 0x85c29b6u: {
    {   /* 085c29b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c29b6u; recomp_jump(c, 0x85c29b8u); return;
return; }
case 0x85c29b8u: {
    if (!c->eflags_zf) { c->eip = 0x85c29b8u; recomp_jump(c, 0x85c29c9u); return; }  /* 085c29b8 JNE 0x85c29c9 */
    c->eip = 0x85c29b8u; recomp_jump(c, 0x85c29bau); return;
return; }
default: __builtin_trap(); } }
void fn_085c29ba(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c29bau: {
    c->r[0] = rd32(c->r[3]);  /* 085c29ba MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c29bau; recomp_jump(c, 0x85c29bcu); return;
return; }
case 0x85c29bcu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x34u));  /* 085c29bc MOV dword ptr [EAX + 0x14],0x34 */
    c->eip = 0x85c29bcu; recomp_jump(c, 0x85c29c3u); return;
return; }
case 0x85c29c3u: {
    {   /* 085c29c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c29c3u; recomp_jump(c, 0x85c29c4u); return;
return; }
case 0x85c29c4u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 085c29c4 MOV dword ptr [EAX + 0x18],ESI */
    c->eip = 0x85c29c4u; recomp_jump(c, 0x85c29c7u); return;
return; }
case 0x85c29c7u: {
    {   /* 085c29c7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c29c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c29c7u; recomp_jump(c, 0x85c29c9u); return;
return; }
case 0x85c29c9u: {
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 085c29c9 MOV EDX,dword ptr [EBX + 0x4] */
    c->eip = 0x85c29c9u; recomp_jump(c, 0x85c29ccu); return;
return; }
case 0x85c29ccu: {
    {   /* 085c29cc PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c29ccu; recomp_jump(c, 0x85c29d1u); return;
return; }
case 0x85c29d1u: {
    {   /* 085c29d1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c29d1u; recomp_jump(c, 0x85c29d3u); return;
return; }
case 0x85c29d3u: {
    {   /* 085c29d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c29d3u; recomp_jump(c, 0x85c29d4u); return;
return; }
case 0x85c29d4u: {
    {   /* 085c29d4 CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c29d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c29d4u; recomp_jump(c, 0x85c29d6u); return;
return; }
case 0x85c29d6u: {
    c->r[6] = rd32((c->r[3] + c->r[6] * 4u + 0xa8u));  /* 085c29d6 MOV ESI,dword ptr [EBX + ESI*0x4 + 0xa8] */
    c->eip = 0x85c29d6u; recomp_jump(c, 0x85c29ddu); return;
return; }
case 0x85c29ddu: {
    c->r[1] = 0x21u;  /* 085c29dd MOV ECX,0x21 */
    c->eip = 0x85c29ddu; recomp_jump(c, 0x85c29e2u); return;
return; }
case 0x85c29e2u: {
    c->r[7] = c->r[0];  /* 085c29e2 MOV EDI,EAX */
    c->eip = 0x85c29e2u; recomp_jump(c, 0x85c29e4u); return;
return; }
case 0x85c29e4u: {
    rep_movsd(c);  /* 085c29e4 MOVSD.REP */
    c->eip = 0x85c29e4u; recomp_jump(c, 0x85c29e6u); return;
return; }
case 0x85c29e6u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 085c29e6 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x85c29e6u; recomp_jump(c, 0x85c29e9u); return;
return; }
case 0x85c29e9u: {
    wr32((c->r[1] + 0x4cu), (uint32_t)(c->r[0]));  /* 085c29e9 MOV dword ptr [ECX + 0x4c],EAX */
    c->eip = 0x85c29e9u; recomp_jump(c, 0x85c29ecu); return;
return; }
case 0x85c29ecu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 085c29ec MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x85c29ecu; recomp_jump(c, 0x85c29efu); return;
return; }
case 0x85c29efu: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c29ef MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c29efu; recomp_jump(c, 0x85c29f2u); return;
return; }
case 0x85c29f2u: {
    c->r[1] = rd32((c->r[3] + 0x14cu));  /* 085c29f2 MOV ECX,dword ptr [EBX + 0x14c] */
    c->eip = 0x85c29f2u; recomp_jump(c, 0x85c29f8u); return;
return; }
case 0x85c29f8u: {
    {   /* 085c29f8 INC EAX */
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
    c->eip = 0x85c29f8u; recomp_jump(c, 0x85c29f9u); return;
return; }
case 0x85c29f9u: {
    {   /* 085c29f9 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    c->eip = 0x85c29f9u; recomp_jump(c, 0x85c29fcu); return;
return; }
case 0x85c29fcu: {
    {   /* 085c29fc CMP EAX,ECX */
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
    c->eip = 0x85c29fcu; recomp_jump(c, 0x85c29feu); return;
return; }
case 0x85c29feu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 085c29fe MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x85c29feu; recomp_jump(c, 0x85c2a01u); return;
return; }
case 0x85c2a01u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085c2a01 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85c2a01u; recomp_jump(c, 0x85c2a04u); return;
return; }
case 0x85c2a04u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2a04u; recomp_jump(c, 0x85c2994u); return; }  /* 085c2a04 JL 0x85c2994 */
    c->eip = 0x85c2a04u; recomp_jump(c, 0x85c2a06u); return;
return; }
case 0x85c2a06u: {
    {   /* 085c2a06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2a06u; recomp_jump(c, 0x85c2a07u); return;
return; }
case 0x85c2a07u: {
    {   /* 085c2a07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2a07u; recomp_jump(c, 0x85c2a08u); return;
return; }
case 0x85c2a08u: {
    c->r[4] = c->r[5];  /* 085c2a08 MOV ESP,EBP */
    c->eip = 0x85c2a08u; recomp_jump(c, 0x85c2a0au); return;
return; }
case 0x85c2a0au: {
    {   /* 085c2a0a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2a0au; recomp_jump(c, 0x85c2a0bu); return;
return; }
case 0x85c2a0bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 085c2a0b RET */
return; }
case 0x85c2a20u: {
    c->r[7] = c->r[7];  /* 085c2a20 MOV EDI,EDI */
    c->eip = 0x85c2a20u; recomp_jump(c, 0x85c2a22u); return;
return; }
case 0x85c2a22u: {
    {   /* 085c2a22 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a22u; recomp_jump(c, 0x85c2a23u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2a23(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2a23u: {
    c->r[5] = c->r[4];  /* 085c2a23 MOV EBP,ESP */
    c->eip = 0x85c2a23u; recomp_jump(c, 0x85c2a25u); return;
return; }
case 0x85c2a25u: {
    {   /* 085c2a25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a25u; recomp_jump(c, 0x85c2a26u); return;
return; }
case 0x85c2a26u: {
    {   /* 085c2a26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a26u; recomp_jump(c, 0x85c2a27u); return;
return; }
case 0x85c2a27u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c2a27 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2a27u; recomp_jump(c, 0x85c2a2au); return;
return; }
case 0x85c2a2au: {
    {   /* 085c2a2a CALL 0x85c27e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2a2fu);
        recomp_call(c, 0x85c27e0u);
    }
    c->eip = 0x85c2a2au; recomp_jump(c, 0x85c2a2fu); return;
return; }
case 0x85c2a2fu: {
    c->r[3] = c->r[6];  /* 085c2a2f MOV EBX,ESI */
    c->eip = 0x85c2a2fu; recomp_jump(c, 0x85c2a31u); return;
return; }
case 0x85c2a31u: {
    {   /* 085c2a31 CALL 0x85c2970 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2a36u);
        recomp_call(c, 0x85c2970u);
    }
    c->eip = 0x85c2a31u; recomp_jump(c, 0x85c2a36u); return;
return; }
case 0x85c2a36u: {
    c->r[0] = rd32((c->r[6] + 0x1c0u));  /* 085c2a36 MOV EAX,dword ptr [ESI + 0x1c0] */
    c->eip = 0x85c2a36u; recomp_jump(c, 0x85c2a3cu); return;
return; }
case 0x85c2a3cu: {
    {   /* 085c2a3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a3cu; recomp_jump(c, 0x85c2a3du); return;
return; }
case 0x85c2a3du: {
    {   /* 085c2a3d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2a3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2a3du; recomp_jump(c, 0x85c2a3fu); return;
return; }
case 0x85c2a3fu: {
    c->r[1] = rd32((c->r[6] + 0x1b0u));  /* 085c2a3f MOV ECX,dword ptr [ESI + 0x1b0] */
    c->eip = 0x85c2a3fu; recomp_jump(c, 0x85c2a45u); return;
return; }
case 0x85c2a45u: {
    {   /* 085c2a45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a45u; recomp_jump(c, 0x85c2a46u); return;
return; }
case 0x85c2a46u: {
    {   /* 085c2a46 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2a48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2a46u; recomp_jump(c, 0x85c2a48u); return;
return; }
case 0x85c2a48u: {
    c->r[2] = rd32((c->r[6] + 0x1b0u));  /* 085c2a48 MOV EDX,dword ptr [ESI + 0x1b0] */
    c->eip = 0x85c2a48u; recomp_jump(c, 0x85c2a4eu); return;
return; }
case 0x85c2a4eu: {
    c->r[0] = rd32((c->r[6] + 0x1b8u));  /* 085c2a4e MOV EAX,dword ptr [ESI + 0x1b8] */
    c->eip = 0x85c2a4eu; recomp_jump(c, 0x85c2a54u); return;
return; }
case 0x85c2a54u: {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 085c2a54 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x85c2a54u; recomp_jump(c, 0x85c2a57u); return;
return; }
case 0x85c2a57u: {
    {   /* 085c2a57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2a57u; recomp_jump(c, 0x85c2a58u); return;
return; }
case 0x85c2a58u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 085c2a58 MOV dword ptr [EAX],ECX */
    c->eip = 0x85c2a58u; recomp_jump(c, 0x85c2a5au); return;
return; }
case 0x85c2a5au: {
    {   /* 085c2a5a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2a5au; recomp_jump(c, 0x85c2a5bu); return;
return; }
case 0x85c2a5bu: {
    {   /* 085c2a5b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2a5bu; recomp_jump(c, 0x85c2a5cu); return;
return; }
case 0x85c2a5cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2a5c RET 0x4 */
return; }
case 0x85c2a70u: {
    c->r[7] = c->r[7];  /* 085c2a70 MOV EDI,EDI */
    c->eip = 0x85c2a70u; recomp_jump(c, 0x85c2a72u); return;
return; }
case 0x85c2a72u: {
    {   /* 085c2a72 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a72u; recomp_jump(c, 0x85c2a73u); return;
return; }
case 0x85c2a73u: {
    c->r[5] = c->r[4];  /* 085c2a73 MOV EBP,ESP */
    c->eip = 0x85c2a73u; recomp_jump(c, 0x85c2a75u); return;
return; }
case 0x85c2a75u: {
    {   /* 085c2a75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a75u; recomp_jump(c, 0x85c2a76u); return;
return; }
case 0x85c2a76u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c2a76 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2a76u; recomp_jump(c, 0x85c2a79u); return;
return; }
case 0x85c2a79u: {
    {   /* 085c2a79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a79u; recomp_jump(c, 0x85c2a7au); return;
return; }
case 0x85c2a7au: {
    c->r[7] = rd32((c->r[6] + 0x1b8u));  /* 085c2a7a MOV EDI,dword ptr [ESI + 0x1b8] */
    c->eip = 0x85c2a7au; recomp_jump(c, 0x85c2a80u); return;
return; }
case 0x85c2a80u: {
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 085c2a80 MOV EAX,dword ptr [EDI + 0x14] */
    c->eip = 0x85c2a80u; recomp_jump(c, 0x85c2a83u); return;
return; }
case 0x85c2a83u: {
    {   /* 085c2a83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2a83u; recomp_jump(c, 0x85c2a85u); return;
return; }
case 0x85c2a85u: {
    if (c->eflags_zf) { c->eip = 0x85c2a85u; recomp_jump(c, 0x85c2a92u); return; }  /* 085c2a85 JE 0x85c2a92 */
    c->eip = 0x85c2a85u; recomp_jump(c, 0x85c2a87u); return;
return; }
case 0x85c2a87u: {
    {   /* 085c2a87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2a87u; recomp_jump(c, 0x85c2a88u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2a88(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2a88u: {
    c->r[0] = 0x2u;  /* 085c2a88 MOV EAX,0x2 */
    c->eip = 0x85c2a88u; recomp_jump(c, 0x85c2a8du); return;
return; }
case 0x85c2a8du: {
    {   /* 085c2a8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2a8du; recomp_jump(c, 0x85c2a8eu); return;
return; }
case 0x85c2a8eu: {
    {   /* 085c2a8e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2a8eu; recomp_jump(c, 0x85c2a8fu); return;
return; }
case 0x85c2a8fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2a8f RET 0x4 */
return; }
case 0x85c2a92u: {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 085c2a92 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c2a92u; recomp_jump(c, 0x85c2a98u); return;
return; }
case 0x85c2a98u: {
    {   /* 085c2a98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a98u; recomp_jump(c, 0x85c2a99u); return;
return; }
case 0x85c2a99u: {
    {   /* 085c2a99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2a99u; recomp_jump(c, 0x85c2a9au); return;
return; }
case 0x85c2a9au: {
    {   /* 085c2a9a CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c2a9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2a9au; recomp_jump(c, 0x85c2a9du); return;
return; }
case 0x85c2a9du: {
    c->r[3] = c->r[0];  /* 085c2a9d MOV EBX,EAX */
    c->eip = 0x85c2a9du; recomp_jump(c, 0x85c2a9fu); return;
return; }
case 0x85c2a9fu: {
    {   /* 085c2a9f DEC EAX */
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
    c->eip = 0x85c2a9fu; recomp_jump(c, 0x85c2aa0u); return;
return; }
case 0x85c2aa0u: {
    if (c->eflags_zf) { c->eip = 0x85c2aa0u; recomp_jump(c, 0x85c2af6u); return; }  /* 085c2aa0 JE 0x85c2af6 */
    c->eip = 0x85c2aa0u; recomp_jump(c, 0x85c2aa2u); return;
return; }
case 0x85c2aa2u: {
    {   /* 085c2aa2 DEC EAX */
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
    c->eip = 0x85c2aa2u; recomp_jump(c, 0x85c2aa3u); return;
return; }
case 0x85c2aa3u: {
    if (!c->eflags_zf) { c->eip = 0x85c2aa3u; recomp_jump(c, 0x85c2b2bu); return; }  /* 085c2aa3 JNE 0x85c2b2b */
    c->eip = 0x85c2aa3u; recomp_jump(c, 0x85c2aa9u); return;
return; }
case 0x85c2aa9u: {
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 085c2aa9 MOV EAX,dword ptr [EDI + 0x18] */
    c->eip = 0x85c2aa9u; recomp_jump(c, 0x85c2aacu); return;
return; }
case 0x85c2aacu: {
    {   /* 085c2aac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2aacu; recomp_jump(c, 0x85c2aaeu); return;
return; }
case 0x85c2aaeu: {
    wr32((c->r[7] + 0x14u), (uint32_t)(0x1u));  /* 085c2aae MOV dword ptr [EDI + 0x14],0x1 */
    c->eip = 0x85c2aaeu; recomp_jump(c, 0x85c2ab5u); return;
return; }
case 0x85c2ab5u: {
    if (c->eflags_zf) { c->eip = 0x85c2ab5u; recomp_jump(c, 0x85c2ad9u); return; }  /* 085c2ab5 JE 0x85c2ad9 */
    c->eip = 0x85c2ab5u; recomp_jump(c, 0x85c2ab7u); return;
return; }
case 0x85c2ab7u: {
    c->r[1] = rd32((c->r[6] + 0x1bcu));  /* 085c2ab7 MOV ECX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c2ab7u; recomp_jump(c, 0x85c2abdu); return;
return; }
case 0x85c2abdu: {
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 085c2abd MOV EAX,dword ptr [ECX + 0x10] */
    c->eip = 0x85c2abdu; recomp_jump(c, 0x85c2ac0u); return;
return; }
case 0x85c2ac0u: {
    {   /* 085c2ac0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2ac0u; recomp_jump(c, 0x85c2ac2u); return;
return; }
case 0x85c2ac2u: {
    if (c->eflags_zf) { c->eip = 0x85c2ac2u; recomp_jump(c, 0x85c2b2bu); return; }  /* 085c2ac2 JE 0x85c2b2b */
    c->eip = 0x85c2ac2u; recomp_jump(c, 0x85c2ac4u); return;
return; }
case 0x85c2ac4u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2ac4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2ac4u; recomp_jump(c, 0x85c2ac6u); return;
return; }
case 0x85c2ac6u: {
    {   /* 085c2ac6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ac6u; recomp_jump(c, 0x85c2ac7u); return;
return; }
case 0x85c2ac7u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x3bu));  /* 085c2ac7 MOV dword ptr [EAX + 0x14],0x3b */
    c->eip = 0x85c2ac7u; recomp_jump(c, 0x85c2aceu); return;
return; }
case 0x85c2aceu: {
    {   /* 085c2ace CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2ad0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2aceu; recomp_jump(c, 0x85c2ad0u); return;
return; }
case 0x85c2ad0u: {
    c->r[0] = c->r[3];  /* 085c2ad0 MOV EAX,EBX */
    c->eip = 0x85c2ad0u; recomp_jump(c, 0x85c2ad2u); return;
return; }
case 0x85c2ad2u: {
    {   /* 085c2ad2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2ad2u; recomp_jump(c, 0x85c2ad3u); return;
return; }
case 0x85c2ad3u: {
    {   /* 085c2ad3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2ad3u; recomp_jump(c, 0x85c2ad4u); return;
return; }
case 0x85c2ad4u: {
    {   /* 085c2ad4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2ad4u; recomp_jump(c, 0x85c2ad5u); return;
return; }
case 0x85c2ad5u: {
    {   /* 085c2ad5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2ad5u; recomp_jump(c, 0x85c2ad6u); return;
return; }
case 0x85c2ad6u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2ad6 RET 0x4 */
return; }
case 0x85c2ad9u: {
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 085c2ad9 MOV EAX,dword ptr [ESI + 0x94] */
    c->eip = 0x85c2ad9u; recomp_jump(c, 0x85c2adfu); return;
return; }
default: __builtin_trap(); } }
void fn_085c2adf(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2adfu: {
    {   /* 085c2adf CMP dword ptr [ESI + 0x9c],EAX */
        uint32_t ad_ = (c->r[6] + 0x9cu);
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
    c->eip = 0x85c2adfu; recomp_jump(c, 0x85c2ae5u); return;
return; }
case 0x85c2ae5u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c2ae5u; recomp_jump(c, 0x85c2b2bu); return; }  /* 085c2ae5 JLE 0x85c2b2b */
    c->eip = 0x85c2ae5u; recomp_jump(c, 0x85c2ae7u); return;
return; }
case 0x85c2ae7u: {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 085c2ae7 MOV dword ptr [ESI + 0x9c],EAX */
    c->eip = 0x85c2ae7u; recomp_jump(c, 0x85c2aedu); return;
return; }
case 0x85c2aedu: {
    c->r[0] = c->r[3];  /* 085c2aed MOV EAX,EBX */
    c->eip = 0x85c2aedu; recomp_jump(c, 0x85c2aefu); return;
return; }
case 0x85c2aefu: {
    {   /* 085c2aef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2aefu; recomp_jump(c, 0x85c2af0u); return;
return; }
case 0x85c2af0u: {
    {   /* 085c2af0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2af0u; recomp_jump(c, 0x85c2af1u); return;
return; }
case 0x85c2af1u: {
    {   /* 085c2af1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2af1u; recomp_jump(c, 0x85c2af2u); return;
return; }
case 0x85c2af2u: {
    {   /* 085c2af2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2af2u; recomp_jump(c, 0x85c2af3u); return;
return; }
case 0x85c2af3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2af3 RET 0x4 */
return; }
case 0x85c2af6u: {
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 085c2af6 MOV EAX,dword ptr [EDI + 0x18] */
    c->eip = 0x85c2af6u; recomp_jump(c, 0x85c2af9u); return;
return; }
case 0x85c2af9u: {
    {   /* 085c2af9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2af9u; recomp_jump(c, 0x85c2afbu); return;
return; }
case 0x85c2afbu: {
    if (c->eflags_zf) { c->eip = 0x85c2afbu; recomp_jump(c, 0x85c2b12u); return; }  /* 085c2afb JE 0x85c2b12 */
    c->eip = 0x85c2afbu; recomp_jump(c, 0x85c2afdu); return;
return; }
case 0x85c2afdu: {
    {   /* 085c2afd CALL 0x85c2600 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2b02u);
        recomp_call(c, 0x85c2600u);
    }
    c->eip = 0x85c2afdu; recomp_jump(c, 0x85c2b02u); return;
return; }
case 0x85c2b02u: {
    c->r[0] = c->r[3];  /* 085c2b02 MOV EAX,EBX */
    c->eip = 0x85c2b02u; recomp_jump(c, 0x85c2b04u); return;
return; }
case 0x85c2b04u: {
    {   /* 085c2b04 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2b04u; recomp_jump(c, 0x85c2b05u); return;
return; }
case 0x85c2b05u: {
    wr32((c->r[7] + 0x18u), (uint32_t)(0x0u));  /* 085c2b05 MOV dword ptr [EDI + 0x18],0x0 */
    c->eip = 0x85c2b05u; recomp_jump(c, 0x85c2b0cu); return;
return; }
case 0x85c2b0cu: {
    {   /* 085c2b0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2b0cu; recomp_jump(c, 0x85c2b0du); return;
return; }
case 0x85c2b0du: {
    {   /* 085c2b0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2b0du; recomp_jump(c, 0x85c2b0eu); return;
return; }
case 0x85c2b0eu: {
    {   /* 085c2b0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2b0eu; recomp_jump(c, 0x85c2b0fu); return;
return; }
case 0x85c2b0fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2b0f RET 0x4 */
return; }
case 0x85c2b12u: {
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 085c2b12 MOV EAX,dword ptr [EDI + 0x10] */
    c->eip = 0x85c2b12u; recomp_jump(c, 0x85c2b15u); return;
return; }
case 0x85c2b15u: {
    {   /* 085c2b15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2b15u; recomp_jump(c, 0x85c2b17u); return;
return; }
case 0x85c2b17u: {
    if (!c->eflags_zf) { c->eip = 0x85c2b17u; recomp_jump(c, 0x85c2b25u); return; }  /* 085c2b17 JNE 0x85c2b25 */
    c->eip = 0x85c2b17u; recomp_jump(c, 0x85c2b19u); return;
return; }
case 0x85c2b19u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2b19 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2b19u; recomp_jump(c, 0x85c2b1bu); return;
return; }
case 0x85c2b1bu: {
    {   /* 085c2b1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2b1bu; recomp_jump(c, 0x85c2b1cu); return;
return; }
case 0x85c2b1cu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x23u));  /* 085c2b1c MOV dword ptr [EAX + 0x14],0x23 */
    c->eip = 0x85c2b1cu; recomp_jump(c, 0x85c2b23u); return;
return; }
case 0x85c2b23u: {
    {   /* 085c2b23 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2b25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2b23u; recomp_jump(c, 0x85c2b25u); return;
return; }
case 0x85c2b25u: {
    {   /* 085c2b25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2b25u; recomp_jump(c, 0x85c2b26u); return;
return; }
case 0x85c2b26u: {
    {   /* 085c2b26 CALL 0x85c2a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2b2bu);
        recomp_call(c, 0x85c2a20u);
    }
    c->eip = 0x85c2b26u; recomp_jump(c, 0x85c2b2bu); return;
return; }
case 0x85c2b2bu: {
    c->r[0] = c->r[3];  /* 085c2b2b MOV EAX,EBX */
    c->eip = 0x85c2b2bu; recomp_jump(c, 0x85c2b2du); return;
return; }
case 0x85c2b2du: {
    {   /* 085c2b2d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2b2du; recomp_jump(c, 0x85c2b2eu); return;
return; }
case 0x85c2b2eu: {
    {   /* 085c2b2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2b2eu; recomp_jump(c, 0x85c2b2fu); return;
return; }
default: __builtin_trap(); } }
void fn_085c2b2f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2b2fu: {
    {   /* 085c2b2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2b2fu; recomp_jump(c, 0x85c2b30u); return;
return; }
case 0x85c2b30u: {
    {   /* 085c2b30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2b30u; recomp_jump(c, 0x85c2b31u); return;
return; }
case 0x85c2b31u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2b31 RET 0x4 */
return; }
case 0x85c2b40u: {
    c->r[7] = c->r[7];  /* 085c2b40 MOV EDI,EDI */
    c->eip = 0x85c2b40u; recomp_jump(c, 0x85c2b42u); return;
return; }
case 0x85c2b42u: {
    {   /* 085c2b42 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2b42u; recomp_jump(c, 0x85c2b43u); return;
return; }
case 0x85c2b43u: {
    c->r[5] = c->r[4];  /* 085c2b43 MOV EBP,ESP */
    c->eip = 0x85c2b43u; recomp_jump(c, 0x85c2b45u); return;
return; }
case 0x85c2b45u: {
    {   /* 085c2b45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2b45u; recomp_jump(c, 0x85c2b46u); return;
return; }
case 0x85c2b46u: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c2b46 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2b46u; recomp_jump(c, 0x85c2b49u); return;
return; }
case 0x85c2b49u: {
    c->r[0] = rd32((c->r[6] + 0x1b8u));  /* 085c2b49 MOV EAX,dword ptr [ESI + 0x1b8] */
    c->eip = 0x85c2b49u; recomp_jump(c, 0x85c2b4fu); return;
return; }
case 0x85c2b4fu: {
    wr32(c->r[0], (uint32_t)(0x85c2a70u));  /* 085c2b4f MOV dword ptr [EAX],0x85c2a70 */
    c->eip = 0x85c2b4fu; recomp_jump(c, 0x85c2b55u); return;
return; }
case 0x85c2b55u: {
    wr32((c->r[0] + 0x10u), (uint32_t)(0x0u));  /* 085c2b55 MOV dword ptr [EAX + 0x10],0x0 */
    c->eip = 0x85c2b55u; recomp_jump(c, 0x85c2b5cu); return;
return; }
case 0x85c2b5cu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x0u));  /* 085c2b5c MOV dword ptr [EAX + 0x14],0x0 */
    c->eip = 0x85c2b5cu; recomp_jump(c, 0x85c2b63u); return;
return; }
case 0x85c2b63u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(0x1u));  /* 085c2b63 MOV dword ptr [EAX + 0x18],0x1 */
    c->eip = 0x85c2b63u; recomp_jump(c, 0x85c2b6au); return;
return; }
case 0x85c2b6au: {
    c->r[0] = rd32(c->r[6]);  /* 085c2b6a MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2b6au; recomp_jump(c, 0x85c2b6cu); return;
return; }
case 0x85c2b6cu: {
    {   /* 085c2b6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2b6cu; recomp_jump(c, 0x85c2b6du); return;
return; }
case 0x85c2b6du: {
    {   /* 085c2b6d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c2b70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2b6du; recomp_jump(c, 0x85c2b70u); return;
return; }
case 0x85c2b70u: {
    c->r[1] = rd32((c->r[6] + 0x1bcu));  /* 085c2b70 MOV ECX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x85c2b70u; recomp_jump(c, 0x85c2b76u); return;
return; }
case 0x85c2b76u: {
    {   /* 085c2b76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2b76u; recomp_jump(c, 0x85c2b77u); return;
return; }
case 0x85c2b77u: {
    {   /* 085c2b77 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2b79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2b77u; recomp_jump(c, 0x85c2b79u); return;
return; }
case 0x85c2b79u: {
    wr32((c->r[6] + 0xa4u), (uint32_t)(0x0u));  /* 085c2b79 MOV dword ptr [ESI + 0xa4],0x0 */
    c->eip = 0x85c2b79u; recomp_jump(c, 0x85c2b83u); return;
return; }
case 0x85c2b83u: {
    {   /* 085c2b83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2b83u; recomp_jump(c, 0x85c2b84u); return;
return; }
case 0x85c2b84u: {
    {   /* 085c2b84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2b84u; recomp_jump(c, 0x85c2b85u); return;
return; }
case 0x85c2b85u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2b85 RET 0x4 */
return; }
case 0x85c2b90u: {
    c->r[7] = c->r[7];  /* 085c2b90 MOV EDI,EDI */
    c->eip = 0x85c2b90u; recomp_jump(c, 0x85c2b92u); return;
return; }
case 0x85c2b92u: {
    {   /* 085c2b92 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2b92u; recomp_jump(c, 0x85c2b93u); return;
return; }
case 0x85c2b93u: {
    c->r[5] = c->r[4];  /* 085c2b93 MOV EBP,ESP */
    c->eip = 0x85c2b93u; recomp_jump(c, 0x85c2b95u); return;
return; }
case 0x85c2b95u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c2b95 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2b95u; recomp_jump(c, 0x85c2b98u); return;
return; }
case 0x85c2b98u: {
    c->r[1] = rd32((c->r[0] + 0x1b8u));  /* 085c2b98 MOV ECX,dword ptr [EAX + 0x1b8] */
    c->eip = 0x85c2b98u; recomp_jump(c, 0x85c2b9eu); return;
return; }
case 0x85c2b9eu: {
    wr32(c->r[1], (uint32_t)(0x85c2a70u));  /* 085c2b9e MOV dword ptr [ECX],0x85c2a70 */
    c->eip = 0x85c2b9eu; recomp_jump(c, 0x85c2ba4u); return;
return; }
case 0x85c2ba4u: {
    {   /* 085c2ba4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2ba4u; recomp_jump(c, 0x85c2ba5u); return;
return; }
case 0x85c2ba5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c2ba5 RET 0x4 */
return; }
case 0x85c2c10u: {
    c->r[7] = c->r[7];  /* 085c2c10 MOV EDI,EDI */
    c->eip = 0x85c2c10u; recomp_jump(c, 0x85c2c12u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2c12(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2c12u: {
    {   /* 085c2c12 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2c12u; recomp_jump(c, 0x85c2c13u); return;
return; }
case 0x85c2c13u: {
    c->r[5] = c->r[4];  /* 085c2c13 MOV EBP,ESP */
    c->eip = 0x85c2c13u; recomp_jump(c, 0x85c2c15u); return;
return; }
case 0x85c2c15u: {
    {   /* 085c2c15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2c15u; recomp_jump(c, 0x85c2c16u); return;
return; }
case 0x85c2c16u: {
    {   /* 085c2c16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2c16u; recomp_jump(c, 0x85c2c17u); return;
return; }
case 0x85c2c17u: {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 085c2c17 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2c17u; recomp_jump(c, 0x85c2c1au); return;
return; }
case 0x85c2c1au: {
    {   /* 085c2c1a CMP EBX,0x3b9ac9f0 */
        uint32_t a_ = c->r[3], b_ = 0x3b9ac9f0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2c1au; recomp_jump(c, 0x85c2c20u); return;
return; }
case 0x85c2c20u: {
    {   /* 085c2c20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2c20u; recomp_jump(c, 0x85c2c21u); return;
return; }
case 0x85c2c21u: {
    {   /* 085c2c21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2c21u; recomp_jump(c, 0x85c2c22u); return;
return; }
case 0x85c2c22u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 085c2c22 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2c22u; recomp_jump(c, 0x85c2c25u); return;
return; }
case 0x85c2c25u: {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 085c2c25 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x85c2c25u; recomp_jump(c, 0x85c2c28u); return;
return; }
case 0x85c2c28u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c2c28 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c2c28u; recomp_jump(c, 0x85c2c2bu); return;
return; }
case 0x85c2c2bu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2c2bu; recomp_jump(c, 0x85c2c40u); return; }  /* 085c2c2b JBE 0x85c2c40 */
    c->eip = 0x85c2c2bu; recomp_jump(c, 0x85c2c2du); return;
return; }
case 0x85c2c2du: {
    c->r[0] = rd32(c->r[7]);  /* 085c2c2d MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c2c2du; recomp_jump(c, 0x85c2c2fu); return;
return; }
case 0x85c2c2fu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x36u));  /* 085c2c2f MOV dword ptr [EAX + 0x14],0x36 */
    c->eip = 0x85c2c2fu; recomp_jump(c, 0x85c2c36u); return;
return; }
case 0x85c2c36u: {
    {   /* 085c2c36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2c36u; recomp_jump(c, 0x85c2c37u); return;
return; }
case 0x85c2c37u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(0x1u));  /* 085c2c37 MOV dword ptr [EAX + 0x18],0x1 */
    c->eip = 0x85c2c37u; recomp_jump(c, 0x85c2c3eu); return;
return; }
case 0x85c2c3eu: {
    {   /* 085c2c3e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2c40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2c3eu; recomp_jump(c, 0x85c2c40u); return;
return; }
case 0x85c2c40u: {
    c->r[0] = c->r[3];  /* 085c2c40 MOV EAX,EBX */
    c->eip = 0x85c2c40u; recomp_jump(c, 0x85c2c42u); return;
return; }
case 0x85c2c42u: {
    {   /* 085c2c42 AND EAX,0x7 */
        uint32_t r_ = (c->r[0] & 0x7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2c42u; recomp_jump(c, 0x85c2c45u); return;
return; }
case 0x85c2c45u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2c45u; recomp_jump(c, 0x85c2c53u); return; }  /* 085c2c45 JBE 0x85c2c53 */
    c->eip = 0x85c2c45u; recomp_jump(c, 0x85c2c47u); return;
return; }
case 0x85c2c47u: {
    c->r[1] = 0x8u;  /* 085c2c47 MOV ECX,0x8 */
    c->eip = 0x85c2c47u; recomp_jump(c, 0x85c2c4cu); return;
return; }
case 0x85c2c4cu: {
    {   /* 085c2c4c SUB ECX,EAX */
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
    c->eip = 0x85c2c4cu; recomp_jump(c, 0x85c2c4eu); return;
return; }
case 0x85c2c4eu: {
    {   /* 085c2c4e ADD EBX,ECX */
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
    c->eip = 0x85c2c4eu; recomp_jump(c, 0x85c2c50u); return;
return; }
case 0x85c2c50u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 085c2c50 MOV dword ptr [EBP + 0x10],EBX */
    c->eip = 0x85c2c50u; recomp_jump(c, 0x85c2c53u); return;
return; }
case 0x85c2c53u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 085c2c53 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2c53u; recomp_jump(c, 0x85c2c56u); return;
return; }
case 0x85c2c56u: {
    {   /* 085c2c56 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2c56u; recomp_jump(c, 0x85c2c58u); return;
return; }
case 0x85c2c58u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2c58u; recomp_jump(c, 0x85c2c5fu); return; }  /* 085c2c58 JL 0x85c2c5f */
    c->eip = 0x85c2c58u; recomp_jump(c, 0x85c2c5au); return;
return; }
case 0x85c2c5au: {
    {   /* 085c2c5a CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2c5au; recomp_jump(c, 0x85c2c5du); return;
return; }
case 0x85c2c5du: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2c5du; recomp_jump(c, 0x85c2c6eu); return; }  /* 085c2c5d JL 0x85c2c6e */
    c->eip = 0x85c2c5du; recomp_jump(c, 0x85c2c5fu); return;
return; }
case 0x85c2c5fu: {
    c->r[0] = rd32(c->r[7]);  /* 085c2c5f MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c2c5fu; recomp_jump(c, 0x85c2c61u); return;
return; }
case 0x85c2c61u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xeu));  /* 085c2c61 MOV dword ptr [EAX + 0x14],0xe */
    c->eip = 0x85c2c61u; recomp_jump(c, 0x85c2c68u); return;
return; }
case 0x85c2c68u: {
    {   /* 085c2c68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2c68u; recomp_jump(c, 0x85c2c69u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2c69(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2c69u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 085c2c69 MOV dword ptr [EAX + 0x18],ESI */
    c->eip = 0x85c2c69u; recomp_jump(c, 0x85c2c6cu); return;
return; }
case 0x85c2c6cu: {
    {   /* 085c2c6c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2c6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2c6cu; recomp_jump(c, 0x85c2c6eu); return;
return; }
case 0x85c2c6eu: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2c6e MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2c6eu; recomp_jump(c, 0x85c2c71u); return;
return; }
case 0x85c2c71u: {
    c->r[0] = rd32((c->r[2] + c->r[6] * 4u + 0x34u));  /* 085c2c71 MOV EAX,dword ptr [EDX + ESI*0x4 + 0x34] */
    c->eip = 0x85c2c71u; recomp_jump(c, 0x85c2c75u); return;
return; }
case 0x85c2c75u: {
    {   /* 085c2c75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2c75u; recomp_jump(c, 0x85c2c77u); return;
return; }
case 0x85c2c77u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 085c2c77 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x85c2c77u; recomp_jump(c, 0x85c2c7eu); return;
return; }
case 0x85c2c7eu: {
    if (c->eflags_zf) { c->eip = 0x85c2c7eu; recomp_jump(c, 0x85c2c92u); return; }  /* 085c2c7e JE 0x85c2c92 */
    c->eip = 0x85c2c7eu; recomp_jump(c, 0x85c2c80u); return;
return; }
case 0x85c2c80u: {
    {   /* 085c2c80 CMP dword ptr [EAX + 0x8],EBX */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    c->eip = 0x85c2c80u; recomp_jump(c, 0x85c2c83u); return;
return; }
case 0x85c2c83u: {
    if (!c->eflags_cf) { c->eip = 0x85c2c83u; recomp_jump(c, 0x85c2d27u); return; }  /* 085c2c83 JAE 0x85c2d27 */
    c->eip = 0x85c2c83u; recomp_jump(c, 0x85c2c89u); return;
return; }
case 0x85c2c89u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 085c2c89 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x85c2c89u; recomp_jump(c, 0x85c2c8cu); return;
return; }
case 0x85c2c8cu: {
    c->r[0] = rd32(c->r[0]);  /* 085c2c8c MOV EAX,dword ptr [EAX] */
    c->eip = 0x85c2c8cu; recomp_jump(c, 0x85c2c8eu); return;
return; }
case 0x85c2c8eu: {
    {   /* 085c2c8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2c8eu; recomp_jump(c, 0x85c2c90u); return;
return; }
case 0x85c2c90u: {
    if (!c->eflags_zf) { c->eip = 0x85c2c90u; recomp_jump(c, 0x85c2c80u); return; }  /* 085c2c90 JNE 0x85c2c80 */
    c->eip = 0x85c2c90u; recomp_jump(c, 0x85c2c92u); return;
return; }
case 0x85c2c92u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c2c92 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2c92u; recomp_jump(c, 0x85c2c95u); return;
return; }
case 0x85c2c95u: {
    {   /* 085c2c95 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    c->eip = 0x85c2c95u; recomp_jump(c, 0x85c2c98u); return;
return; }
case 0x85c2c98u: {
    {   /* 085c2c98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2c98u; recomp_jump(c, 0x85c2c9au); return;
return; }
case 0x85c2c9au: {
    if (!c->eflags_zf) { c->eip = 0x85c2c9au; recomp_jump(c, 0x85c2ca5u); return; }  /* 085c2c9a JNE 0x85c2ca5 */
    c->eip = 0x85c2c9au; recomp_jump(c, 0x85c2c9cu); return;
return; }
case 0x85c2c9cu: {
    c->r[6] = rd32((c->r[6] * 4u + 0x8424dd0u));  /* 085c2c9c MOV ESI,dword ptr [ESI*0x4 + 0x8424dd0] */
    c->eip = 0x85c2c9cu; recomp_jump(c, 0x85c2ca3u); return;
return; }
case 0x85c2ca3u: {
    c->eip = 0x85c2ca3u; recomp_jump(c, 0x85c2cacu); return;  /* 085c2ca3 JMP 0x85c2cac */
return; }
case 0x85c2ca5u: {
    c->r[6] = rd32((c->r[6] * 4u + 0x8424dd8u));  /* 085c2ca5 MOV ESI,dword ptr [ESI*0x4 + 0x8424dd8] */
    c->eip = 0x85c2ca5u; recomp_jump(c, 0x85c2cacu); return;
return; }
case 0x85c2cacu: {
    c->r[0] = 0x3b9aca00u;  /* 085c2cac MOV EAX,0x3b9aca00 */
    c->eip = 0x85c2cacu; recomp_jump(c, 0x85c2cb1u); return;
return; }
case 0x85c2cb1u: {
    {   /* 085c2cb1 SUB EAX,EBX */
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
    c->eip = 0x85c2cb1u; recomp_jump(c, 0x85c2cb3u); return;
return; }
case 0x85c2cb3u: {
    {   /* 085c2cb3 CMP ESI,EAX */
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
    c->eip = 0x85c2cb3u; recomp_jump(c, 0x85c2cb5u); return;
return; }
case 0x85c2cb5u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2cb5u; recomp_jump(c, 0x85c2cb9u); return; }  /* 085c2cb5 JBE 0x85c2cb9 */
    c->eip = 0x85c2cb5u; recomp_jump(c, 0x85c2cb7u); return;
return; }
case 0x85c2cb7u: {
    c->r[6] = c->r[0];  /* 085c2cb7 MOV ESI,EAX */
    c->eip = 0x85c2cb7u; recomp_jump(c, 0x85c2cb9u); return;
return; }
case 0x85c2cb9u: {
    c->r[0] = (c->r[6] + c->r[3]);  /* 085c2cb9 LEA EAX,dword ptr [ESI + EBX*0x1] */
    c->eip = 0x85c2cb9u; recomp_jump(c, 0x85c2cbcu); return;
return; }
case 0x85c2cbcu: {
    {   /* 085c2cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2cbcu; recomp_jump(c, 0x85c2cbdu); return;
return; }
case 0x85c2cbdu: {
    {   /* 085c2cbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2cbdu; recomp_jump(c, 0x85c2cbeu); return;
return; }
case 0x85c2cbeu: {
    {   /* 085c2cbe CALL 0x85cab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2cc3u);
        recomp_call(c, 0x85cab60u);
    }
    c->eip = 0x85c2cbeu; recomp_jump(c, 0x85c2cc3u); return;
return; }
case 0x85c2cc3u: {
    {   /* 085c2cc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2cc3u; recomp_jump(c, 0x85c2cc5u); return;
return; }
case 0x85c2cc5u: {
    if (!c->eflags_zf) { c->eip = 0x85c2cc5u; recomp_jump(c, 0x85c2cefu); return; }  /* 085c2cc5 JNE 0x85c2cef */
    c->eip = 0x85c2cc5u; recomp_jump(c, 0x85c2cc7u); return;
return; }
case 0x85c2cc7u: {
    c->r[6] = shr32_f(c, c->r[6], 0x1u);  /* 085c2cc7 SHR ESI,0x1 */
    c->eip = 0x85c2cc7u; recomp_jump(c, 0x85c2cc9u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2cc9(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2cc9u: {
    {   /* 085c2cc9 CMP ESI,0x32 */
        uint32_t a_ = c->r[6], b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2cc9u; recomp_jump(c, 0x85c2cccu); return;
return; }
case 0x85c2cccu: {
    if (!c->eflags_cf) { c->eip = 0x85c2cccu; recomp_jump(c, 0x85c2ce1u); return; }  /* 085c2ccc JAE 0x85c2ce1 */
    c->eip = 0x85c2cccu; recomp_jump(c, 0x85c2cceu); return;
return; }
case 0x85c2cceu: {
    c->r[0] = rd32(c->r[7]);  /* 085c2cce MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c2cceu; recomp_jump(c, 0x85c2cd0u); return;
return; }
case 0x85c2cd0u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x36u));  /* 085c2cd0 MOV dword ptr [EAX + 0x14],0x36 */
    c->eip = 0x85c2cd0u; recomp_jump(c, 0x85c2cd7u); return;
return; }
case 0x85c2cd7u: {
    {   /* 085c2cd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2cd7u; recomp_jump(c, 0x85c2cd8u); return;
return; }
case 0x85c2cd8u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(0x2u));  /* 085c2cd8 MOV dword ptr [EAX + 0x18],0x2 */
    c->eip = 0x85c2cd8u; recomp_jump(c, 0x85c2cdfu); return;
return; }
case 0x85c2cdfu: {
    {   /* 085c2cdf CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2ce1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2cdfu; recomp_jump(c, 0x85c2ce1u); return;
return; }
case 0x85c2ce1u: {
    c->r[1] = (c->r[6] + c->r[3]);  /* 085c2ce1 LEA ECX,dword ptr [ESI + EBX*0x1] */
    c->eip = 0x85c2ce1u; recomp_jump(c, 0x85c2ce4u); return;
return; }
case 0x85c2ce4u: {
    {   /* 085c2ce4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ce4u; recomp_jump(c, 0x85c2ce5u); return;
return; }
case 0x85c2ce5u: {
    {   /* 085c2ce5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ce5u; recomp_jump(c, 0x85c2ce6u); return;
return; }
case 0x85c2ce6u: {
    {   /* 085c2ce6 CALL 0x85cab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2cebu);
        recomp_call(c, 0x85cab60u);
    }
    c->eip = 0x85c2ce6u; recomp_jump(c, 0x85c2cebu); return;
return; }
case 0x85c2cebu: {
    {   /* 085c2ceb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2cebu; recomp_jump(c, 0x85c2cedu); return;
return; }
case 0x85c2cedu: {
    if (c->eflags_zf) { c->eip = 0x85c2cedu; recomp_jump(c, 0x85c2cc7u); return; }  /* 085c2ced JE 0x85c2cc7 */
    c->eip = 0x85c2cedu; recomp_jump(c, 0x85c2cefu); return;
return; }
case 0x85c2cefu: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2cef MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2cefu; recomp_jump(c, 0x85c2cf2u); return;
return; }
case 0x85c2cf2u: {
    c->r[7] = rd32((c->r[1] + 0x4cu));  /* 085c2cf2 MOV EDI,dword ptr [ECX + 0x4c] */
    c->eip = 0x85c2cf2u; recomp_jump(c, 0x85c2cf5u); return;
return; }
case 0x85c2cf5u: {
    c->r[2] = (c->r[6] + c->r[3]);  /* 085c2cf5 LEA EDX,dword ptr [ESI + EBX*0x1] */
    c->eip = 0x85c2cf5u; recomp_jump(c, 0x85c2cf8u); return;
return; }
case 0x85c2cf8u: {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 085c2cf8 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2cf8u; recomp_jump(c, 0x85c2cfbu); return;
return; }
case 0x85c2cfbu: {
    {   /* 085c2cfb ADD EDI,EDX */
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
    c->eip = 0x85c2cfbu; recomp_jump(c, 0x85c2cfdu); return;
return; }
case 0x85c2cfdu: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 085c2cfd MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2cfdu; recomp_jump(c, 0x85c2d00u); return;
return; }
case 0x85c2d00u: {
    {   /* 085c2d00 ADD ESI,EDX */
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
    c->eip = 0x85c2d00u; recomp_jump(c, 0x85c2d02u); return;
return; }
case 0x85c2d02u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 085c2d02 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2d02u; recomp_jump(c, 0x85c2d05u); return;
return; }
case 0x85c2d05u: {
    {   /* 085c2d05 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2d05u; recomp_jump(c, 0x85c2d07u); return;
return; }
case 0x85c2d07u: {
    wr32((c->r[1] + 0x4cu), (uint32_t)(c->r[7]));  /* 085c2d07 MOV dword ptr [ECX + 0x4c],EDI */
    c->eip = 0x85c2d07u; recomp_jump(c, 0x85c2d0au); return;
return; }
case 0x85c2d0au: {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 085c2d0a MOV dword ptr [EAX],0x0 */
    c->eip = 0x85c2d0au; recomp_jump(c, 0x85c2d10u); return;
return; }
case 0x85c2d10u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x0u));  /* 085c2d10 MOV dword ptr [EAX + 0x4],0x0 */
    c->eip = 0x85c2d10u; recomp_jump(c, 0x85c2d17u); return;
return; }
case 0x85c2d17u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[6]));  /* 085c2d17 MOV dword ptr [EAX + 0x8],ESI */
    c->eip = 0x85c2d17u; recomp_jump(c, 0x85c2d1au); return;
return; }
case 0x85c2d1au: {
    if (!c->eflags_zf) { c->eip = 0x85c2d1au; recomp_jump(c, 0x85c2d25u); return; }  /* 085c2d1a JNE 0x85c2d25 */
    c->eip = 0x85c2d1au; recomp_jump(c, 0x85c2d1cu); return;
return; }
case 0x85c2d1cu: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 085c2d1c MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2d1cu; recomp_jump(c, 0x85c2d1fu); return;
return; }
case 0x85c2d1fu: {
    wr32((c->r[1] + c->r[2] * 4u + 0x34u), (uint32_t)(c->r[0]));  /* 085c2d1f MOV dword ptr [ECX + EDX*0x4 + 0x34],EAX */
    c->eip = 0x85c2d1fu; recomp_jump(c, 0x85c2d23u); return;
return; }
case 0x85c2d23u: {
    c->eip = 0x85c2d23u; recomp_jump(c, 0x85c2d27u); return;  /* 085c2d23 JMP 0x85c2d27 */
return; }
case 0x85c2d25u: {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 085c2d25 MOV dword ptr [EDX],EAX */
    c->eip = 0x85c2d25u; recomp_jump(c, 0x85c2d27u); return;
return; }
case 0x85c2d27u: {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 085c2d27 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x85c2d27u; recomp_jump(c, 0x85c2d2au); return;
return; }
default: __builtin_trap(); } }
void fn_085c2d2a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2d2au: {
    c->r[2] = (c->r[1] + c->r[0] + 0x10u);  /* 085c2d2a LEA EDX,dword ptr [ECX + EAX*0x1 + 0x10] */
    c->eip = 0x85c2d2au; recomp_jump(c, 0x85c2d2eu); return;
return; }
case 0x85c2d2eu: {
    {   /* 085c2d2e ADD ECX,EBX */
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
    c->eip = 0x85c2d2eu; recomp_jump(c, 0x85c2d30u); return;
return; }
case 0x85c2d30u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 085c2d30 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x85c2d30u; recomp_jump(c, 0x85c2d33u); return;
return; }
case 0x85c2d33u: {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 085c2d33 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x85c2d33u; recomp_jump(c, 0x85c2d36u); return;
return; }
case 0x85c2d36u: {
    {   /* 085c2d36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2d36u; recomp_jump(c, 0x85c2d37u); return;
return; }
case 0x85c2d37u: {
    {   /* 085c2d37 SUB ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    c->eip = 0x85c2d37u; recomp_jump(c, 0x85c2d39u); return;
return; }
case 0x85c2d39u: {
    {   /* 085c2d39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2d39u; recomp_jump(c, 0x85c2d3au); return;
return; }
case 0x85c2d3au: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 085c2d3a MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x85c2d3au; recomp_jump(c, 0x85c2d3du); return;
return; }
case 0x85c2d3du: {
    c->r[0] = c->r[2];  /* 085c2d3d MOV EAX,EDX */
    c->eip = 0x85c2d3du; recomp_jump(c, 0x85c2d3fu); return;
return; }
case 0x85c2d3fu: {
    {   /* 085c2d3f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2d3fu; recomp_jump(c, 0x85c2d40u); return;
return; }
case 0x85c2d40u: {
    c->r[4] = c->r[5];  /* 085c2d40 MOV ESP,EBP */
    c->eip = 0x85c2d40u; recomp_jump(c, 0x85c2d42u); return;
return; }
case 0x85c2d42u: {
    {   /* 085c2d42 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2d42u; recomp_jump(c, 0x85c2d43u); return;
return; }
case 0x85c2d43u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 085c2d43 RET 0xc */
return; }
case 0x85c2d50u: {
    c->r[7] = c->r[7];  /* 085c2d50 MOV EDI,EDI */
    c->eip = 0x85c2d50u; recomp_jump(c, 0x85c2d52u); return;
return; }
case 0x85c2d52u: {
    {   /* 085c2d52 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2d52u; recomp_jump(c, 0x85c2d53u); return;
return; }
case 0x85c2d53u: {
    c->r[5] = c->r[4];  /* 085c2d53 MOV EBP,ESP */
    c->eip = 0x85c2d53u; recomp_jump(c, 0x85c2d55u); return;
return; }
case 0x85c2d55u: {
    {   /* 085c2d55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2d55u; recomp_jump(c, 0x85c2d56u); return;
return; }
case 0x85c2d56u: {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 085c2d56 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2d56u; recomp_jump(c, 0x85c2d59u); return;
return; }
case 0x85c2d59u: {
    {   /* 085c2d59 CMP EBX,0x3b9ac9f0 */
        uint32_t a_ = c->r[3], b_ = 0x3b9ac9f0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2d59u; recomp_jump(c, 0x85c2d5fu); return;
return; }
case 0x85c2d5fu: {
    {   /* 085c2d5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2d5fu; recomp_jump(c, 0x85c2d60u); return;
return; }
case 0x85c2d60u: {
    {   /* 085c2d60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2d60u; recomp_jump(c, 0x85c2d61u); return;
return; }
case 0x85c2d61u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 085c2d61 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2d61u; recomp_jump(c, 0x85c2d64u); return;
return; }
case 0x85c2d64u: {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 085c2d64 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x85c2d64u; recomp_jump(c, 0x85c2d67u); return;
return; }
case 0x85c2d67u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 085c2d67 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x85c2d67u; recomp_jump(c, 0x85c2d6au); return;
return; }
case 0x85c2d6au: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2d6au; recomp_jump(c, 0x85c2d7fu); return; }  /* 085c2d6a JBE 0x85c2d7f */
    c->eip = 0x85c2d6au; recomp_jump(c, 0x85c2d6cu); return;
return; }
case 0x85c2d6cu: {
    c->r[0] = rd32(c->r[7]);  /* 085c2d6c MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c2d6cu; recomp_jump(c, 0x85c2d6eu); return;
return; }
case 0x85c2d6eu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x36u));  /* 085c2d6e MOV dword ptr [EAX + 0x14],0x36 */
    c->eip = 0x85c2d6eu; recomp_jump(c, 0x85c2d75u); return;
return; }
case 0x85c2d75u: {
    {   /* 085c2d75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2d75u; recomp_jump(c, 0x85c2d76u); return;
return; }
case 0x85c2d76u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(0x3u));  /* 085c2d76 MOV dword ptr [EAX + 0x18],0x3 */
    c->eip = 0x85c2d76u; recomp_jump(c, 0x85c2d7du); return;
return; }
case 0x85c2d7du: {
    {   /* 085c2d7d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2d7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2d7du; recomp_jump(c, 0x85c2d7fu); return;
return; }
case 0x85c2d7fu: {
    c->r[0] = c->r[3];  /* 085c2d7f MOV EAX,EBX */
    c->eip = 0x85c2d7fu; recomp_jump(c, 0x85c2d81u); return;
return; }
case 0x85c2d81u: {
    {   /* 085c2d81 AND EAX,0x7 */
        uint32_t r_ = (c->r[0] & 0x7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2d81u; recomp_jump(c, 0x85c2d84u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2d84(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2d84u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2d84u; recomp_jump(c, 0x85c2d8fu); return; }  /* 085c2d84 JBE 0x85c2d8f */
    c->eip = 0x85c2d84u; recomp_jump(c, 0x85c2d86u); return;
return; }
case 0x85c2d86u: {
    c->r[1] = 0x8u;  /* 085c2d86 MOV ECX,0x8 */
    c->eip = 0x85c2d86u; recomp_jump(c, 0x85c2d8bu); return;
return; }
case 0x85c2d8bu: {
    {   /* 085c2d8b SUB ECX,EAX */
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
    c->eip = 0x85c2d8bu; recomp_jump(c, 0x85c2d8du); return;
return; }
case 0x85c2d8du: {
    {   /* 085c2d8d ADD EBX,ECX */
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
    c->eip = 0x85c2d8du; recomp_jump(c, 0x85c2d8fu); return;
return; }
case 0x85c2d8fu: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 085c2d8f MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2d8fu; recomp_jump(c, 0x85c2d92u); return;
return; }
case 0x85c2d92u: {
    {   /* 085c2d92 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2d92u; recomp_jump(c, 0x85c2d94u); return;
return; }
case 0x85c2d94u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2d94u; recomp_jump(c, 0x85c2d9bu); return; }  /* 085c2d94 JL 0x85c2d9b */
    c->eip = 0x85c2d94u; recomp_jump(c, 0x85c2d96u); return;
return; }
case 0x85c2d96u: {
    {   /* 085c2d96 CMP ECX,0x2 */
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
    c->eip = 0x85c2d96u; recomp_jump(c, 0x85c2d99u); return;
return; }
case 0x85c2d99u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2d99u; recomp_jump(c, 0x85c2daau); return; }  /* 085c2d99 JL 0x85c2daa */
    c->eip = 0x85c2d99u; recomp_jump(c, 0x85c2d9bu); return;
return; }
case 0x85c2d9bu: {
    c->r[0] = rd32(c->r[7]);  /* 085c2d9b MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c2d9bu; recomp_jump(c, 0x85c2d9du); return;
return; }
case 0x85c2d9du: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xeu));  /* 085c2d9d MOV dword ptr [EAX + 0x14],0xe */
    c->eip = 0x85c2d9du; recomp_jump(c, 0x85c2da4u); return;
return; }
case 0x85c2da4u: {
    {   /* 085c2da4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2da4u; recomp_jump(c, 0x85c2da5u); return;
return; }
case 0x85c2da5u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 085c2da5 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x85c2da5u; recomp_jump(c, 0x85c2da8u); return;
return; }
case 0x85c2da8u: {
    {   /* 085c2da8 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2daau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2da8u; recomp_jump(c, 0x85c2daau); return;
return; }
case 0x85c2daau: {
    c->r[2] = (c->r[3] + 0x10u);  /* 085c2daa LEA EDX,dword ptr [EBX + 0x10] */
    c->eip = 0x85c2daau; recomp_jump(c, 0x85c2dadu); return;
return; }
case 0x85c2dadu: {
    {   /* 085c2dad PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2dadu; recomp_jump(c, 0x85c2daeu); return;
return; }
case 0x85c2daeu: {
    {   /* 085c2dae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2daeu; recomp_jump(c, 0x85c2dafu); return;
return; }
case 0x85c2dafu: {
    {   /* 085c2daf CALL 0x85cab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2db4u);
        recomp_call(c, 0x85cab60u);
    }
    c->eip = 0x85c2dafu; recomp_jump(c, 0x85c2db4u); return;
return; }
case 0x85c2db4u: {
    c->r[6] = c->r[0];  /* 085c2db4 MOV ESI,EAX */
    c->eip = 0x85c2db4u; recomp_jump(c, 0x85c2db6u); return;
return; }
case 0x85c2db6u: {
    {   /* 085c2db6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2db6u; recomp_jump(c, 0x85c2db8u); return;
return; }
case 0x85c2db8u: {
    if (!c->eflags_zf) { c->eip = 0x85c2db8u; recomp_jump(c, 0x85c2dcdu); return; }  /* 085c2db8 JNE 0x85c2dcd */
    c->eip = 0x85c2db8u; recomp_jump(c, 0x85c2dbau); return;
return; }
case 0x85c2dbau: {
    c->r[0] = rd32(c->r[7]);  /* 085c2dba MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c2dbau; recomp_jump(c, 0x85c2dbcu); return;
return; }
case 0x85c2dbcu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x36u));  /* 085c2dbc MOV dword ptr [EAX + 0x14],0x36 */
    c->eip = 0x85c2dbcu; recomp_jump(c, 0x85c2dc3u); return;
return; }
case 0x85c2dc3u: {
    {   /* 085c2dc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2dc3u; recomp_jump(c, 0x85c2dc4u); return;
return; }
case 0x85c2dc4u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(0x4u));  /* 085c2dc4 MOV dword ptr [EAX + 0x18],0x4 */
    c->eip = 0x85c2dc4u; recomp_jump(c, 0x85c2dcbu); return;
return; }
case 0x85c2dcbu: {
    {   /* 085c2dcb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2dcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2dcbu; recomp_jump(c, 0x85c2dcdu); return;
return; }
case 0x85c2dcdu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c2dcd MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2dcdu; recomp_jump(c, 0x85c2dd0u); return;
return; }
case 0x85c2dd0u: {
    c->r[2] = rd32((c->r[0] + 0x4cu));  /* 085c2dd0 MOV EDX,dword ptr [EAX + 0x4c] */
    c->eip = 0x85c2dd0u; recomp_jump(c, 0x85c2dd3u); return;
return; }
case 0x85c2dd3u: {
    c->r[1] = (c->r[3] + 0x10u);  /* 085c2dd3 LEA ECX,dword ptr [EBX + 0x10] */
    c->eip = 0x85c2dd3u; recomp_jump(c, 0x85c2dd6u); return;
return; }
case 0x85c2dd6u: {
    {   /* 085c2dd6 ADD EDX,ECX */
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
    c->eip = 0x85c2dd6u; recomp_jump(c, 0x85c2dd8u); return;
return; }
case 0x85c2dd8u: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 085c2dd8 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2dd8u; recomp_jump(c, 0x85c2ddbu); return;
return; }
case 0x85c2ddbu: {
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[2]));  /* 085c2ddb MOV dword ptr [EAX + 0x4c],EDX */
    c->eip = 0x85c2ddbu; recomp_jump(c, 0x85c2ddeu); return;
return; }
default: __builtin_trap(); } }
void fn_085c2dde(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2ddeu: {
    c->r[2] = rd32((c->r[0] + c->r[1] * 4u + 0x3cu));  /* 085c2dde MOV EDX,dword ptr [EAX + ECX*0x4 + 0x3c] */
    c->eip = 0x85c2ddeu; recomp_jump(c, 0x85c2de2u); return;
return; }
case 0x85c2de2u: {
    wr32((c->r[0] + c->r[1] * 4u + 0x3cu), (uint32_t)(c->r[6]));  /* 085c2de2 MOV dword ptr [EAX + ECX*0x4 + 0x3c],ESI */
    c->eip = 0x85c2de2u; recomp_jump(c, 0x85c2de6u); return;
return; }
case 0x85c2de6u: {
    {   /* 085c2de6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2de6u; recomp_jump(c, 0x85c2de7u); return;
return; }
case 0x85c2de7u: {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 085c2de7 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x85c2de7u; recomp_jump(c, 0x85c2deau); return;
return; }
case 0x85c2deau: {
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 085c2dea MOV dword ptr [ESI],EDX */
    c->eip = 0x85c2deau; recomp_jump(c, 0x85c2decu); return;
return; }
case 0x85c2decu: {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 085c2dec MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x85c2decu; recomp_jump(c, 0x85c2df3u); return;
return; }
case 0x85c2df3u: {
    c->r[0] = (c->r[6] + 0x10u);  /* 085c2df3 LEA EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c2df3u; recomp_jump(c, 0x85c2df6u); return;
return; }
case 0x85c2df6u: {
    {   /* 085c2df6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2df6u; recomp_jump(c, 0x85c2df7u); return;
return; }
case 0x85c2df7u: {
    {   /* 085c2df7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2df7u; recomp_jump(c, 0x85c2df8u); return;
return; }
case 0x85c2df8u: {
    {   /* 085c2df8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2df8u; recomp_jump(c, 0x85c2df9u); return;
return; }
case 0x85c2df9u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 085c2df9 RET 0xc */
return; }
case 0x85c2e10u: {
    c->r[7] = c->r[7];  /* 085c2e10 MOV EDI,EDI */
    c->eip = 0x85c2e10u; recomp_jump(c, 0x85c2e12u); return;
return; }
case 0x85c2e12u: {
    {   /* 085c2e12 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e12u; recomp_jump(c, 0x85c2e13u); return;
return; }
case 0x85c2e13u: {
    c->r[5] = c->r[4];  /* 085c2e13 MOV EBP,ESP */
    c->eip = 0x85c2e13u; recomp_jump(c, 0x85c2e15u); return;
return; }
case 0x85c2e15u: {
    {   /* 085c2e15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e15u; recomp_jump(c, 0x85c2e16u); return;
return; }
case 0x85c2e16u: {
    {   /* 085c2e16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e16u; recomp_jump(c, 0x85c2e17u); return;
return; }
case 0x85c2e17u: {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 085c2e17 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2e17u; recomp_jump(c, 0x85c2e1au); return;
return; }
case 0x85c2e1au: {
    {   /* 085c2e1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e1au; recomp_jump(c, 0x85c2e1bu); return;
return; }
case 0x85c2e1bu: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c2e1b MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2e1bu; recomp_jump(c, 0x85c2e1eu); return;
return; }
case 0x85c2e1eu: {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 085c2e1e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c2e1eu; recomp_jump(c, 0x85c2e21u); return;
return; }
case 0x85c2e21u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c2e21 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c2e21u; recomp_jump(c, 0x85c2e24u); return;
return; }
case 0x85c2e24u: {
    {   /* 085c2e24 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2e24u; recomp_jump(c, 0x85c2e26u); return;
return; }
case 0x85c2e26u: {
    c->r[0] = 0x3b9ac9f0u;  /* 085c2e26 MOV EAX,0x3b9ac9f0 */
    c->eip = 0x85c2e26u; recomp_jump(c, 0x85c2e2bu); return;
return; }
case 0x85c2e2bu: {
    div32(c, (uint32_t)(c->r[3]), 0x85c2e2bu);  /* 085c2e2b DIV EBX */
    c->eip = 0x85c2e2bu; recomp_jump(c, 0x85c2e2du); return;
return; }
case 0x85c2e2du: {
    {   /* 085c2e2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e2du; recomp_jump(c, 0x85c2e2eu); return;
return; }
case 0x85c2e2eu: {
    c->r[7] = c->r[0];  /* 085c2e2e MOV EDI,EAX */
    c->eip = 0x85c2e2eu; recomp_jump(c, 0x85c2e30u); return;
return; }
case 0x85c2e30u: {
    {   /* 085c2e30 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2e30u; recomp_jump(c, 0x85c2e32u); return;
return; }
case 0x85c2e32u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c2e32u; recomp_jump(c, 0x85c2e40u); return; }  /* 085c2e32 JG 0x85c2e40 */
    c->eip = 0x85c2e32u; recomp_jump(c, 0x85c2e34u); return;
return; }
case 0x85c2e34u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2e34 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2e34u; recomp_jump(c, 0x85c2e36u); return;
return; }
case 0x85c2e36u: {
    {   /* 085c2e36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e36u; recomp_jump(c, 0x85c2e37u); return;
return; }
case 0x85c2e37u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x46u));  /* 085c2e37 MOV dword ptr [EAX + 0x14],0x46 */
    c->eip = 0x85c2e37u; recomp_jump(c, 0x85c2e3eu); return;
return; }
case 0x85c2e3eu: {
    {   /* 085c2e3e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2e40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2e3eu; recomp_jump(c, 0x85c2e40u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2e40(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2e40u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 085c2e40 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c2e40u; recomp_jump(c, 0x85c2e43u); return;
return; }
case 0x85c2e43u: {
    {   /* 085c2e43 CMP EDI,EAX */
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
    c->eip = 0x85c2e43u; recomp_jump(c, 0x85c2e45u); return;
return; }
case 0x85c2e45u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2e45u; recomp_jump(c, 0x85c2e49u); return; }  /* 085c2e45 JL 0x85c2e49 */
    c->eip = 0x85c2e45u; recomp_jump(c, 0x85c2e47u); return;
return; }
case 0x85c2e47u: {
    c->r[7] = c->r[0];  /* 085c2e47 MOV EDI,EAX */
    c->eip = 0x85c2e47u; recomp_jump(c, 0x85c2e49u); return;
return; }
case 0x85c2e49u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2e49 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2e49u; recomp_jump(c, 0x85c2e4cu); return;
return; }
case 0x85c2e4cu: {
    c->r[2] = c->r[0] * 4u;  /* 085c2e4c LEA EDX,dword ptr [EAX*0x4] */
    c->eip = 0x85c2e4cu; recomp_jump(c, 0x85c2e53u); return;
return; }
case 0x85c2e53u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 085c2e53 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2e53u; recomp_jump(c, 0x85c2e56u); return;
return; }
case 0x85c2e56u: {
    {   /* 085c2e56 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e56u; recomp_jump(c, 0x85c2e57u); return;
return; }
case 0x85c2e57u: {
    {   /* 085c2e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e57u; recomp_jump(c, 0x85c2e58u); return;
return; }
case 0x85c2e58u: {
    {   /* 085c2e58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e58u; recomp_jump(c, 0x85c2e59u); return;
return; }
case 0x85c2e59u: {
    wr32((c->r[1] + 0x50u), (uint32_t)(c->r[7]));  /* 085c2e59 MOV dword ptr [ECX + 0x50],EDI */
    c->eip = 0x85c2e59u; recomp_jump(c, 0x85c2e5cu); return;
return; }
case 0x85c2e5cu: {
    {   /* 085c2e5c CALL 0x85c2c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2e61u);
        recomp_call(c, 0x85c2c10u);
    }
    c->eip = 0x85c2e5cu; recomp_jump(c, 0x85c2e61u); return;
return; }
case 0x85c2e61u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 085c2e61 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c2e61u; recomp_jump(c, 0x85c2e64u); return;
return; }
case 0x85c2e64u: {
    {   /* 085c2e64 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2e64u; recomp_jump(c, 0x85c2e66u); return;
return; }
case 0x85c2e66u: {
    {   /* 085c2e66 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2e66u; recomp_jump(c, 0x85c2e68u); return;
return; }
case 0x85c2e68u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 085c2e68 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x85c2e68u; recomp_jump(c, 0x85c2e6bu); return;
return; }
case 0x85c2e6bu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2e6bu; recomp_jump(c, 0x85c2ea8u); return; }  /* 085c2e6b JBE 0x85c2ea8 */
    c->eip = 0x85c2e6bu; recomp_jump(c, 0x85c2e6du); return;
return; }
case 0x85c2e6du: {
    c->r[1] = c->r[1];  /* 085c2e6d LEA ECX,dword ptr [ECX] */
    c->eip = 0x85c2e6du; recomp_jump(c, 0x85c2e70u); return;
return; }
case 0x85c2e70u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 085c2e70 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c2e70u; recomp_jump(c, 0x85c2e73u); return;
return; }
case 0x85c2e73u: {
    {   /* 085c2e73 SUB EAX,ESI */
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
    c->eip = 0x85c2e73u; recomp_jump(c, 0x85c2e75u); return;
return; }
case 0x85c2e75u: {
    {   /* 085c2e75 CMP EDI,EAX */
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
    c->eip = 0x85c2e75u; recomp_jump(c, 0x85c2e77u); return;
return; }
case 0x85c2e77u: {
    if (c->eflags_cf) { c->eip = 0x85c2e77u; recomp_jump(c, 0x85c2e7bu); return; }  /* 085c2e77 JB 0x85c2e7b */
    c->eip = 0x85c2e77u; recomp_jump(c, 0x85c2e79u); return;
return; }
case 0x85c2e79u: {
    c->r[7] = c->r[0];  /* 085c2e79 MOV EDI,EAX */
    c->eip = 0x85c2e79u; recomp_jump(c, 0x85c2e7bu); return;
return; }
case 0x85c2e7bu: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 085c2e7b MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2e7bu; recomp_jump(c, 0x85c2e7eu); return;
return; }
case 0x85c2e7eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c2e7e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2e7eu; recomp_jump(c, 0x85c2e81u); return;
return; }
case 0x85c2e81u: {
    c->r[1] = c->r[7];  /* 085c2e81 MOV ECX,EDI */
    c->eip = 0x85c2e81u; recomp_jump(c, 0x85c2e83u); return;
return; }
case 0x85c2e83u: {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[3]);  /* 085c2e83 IMUL ECX,EBX */
    c->eip = 0x85c2e83u; recomp_jump(c, 0x85c2e86u); return;
return; }
case 0x85c2e86u: {
    {   /* 085c2e86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e86u; recomp_jump(c, 0x85c2e87u); return;
return; }
case 0x85c2e87u: {
    {   /* 085c2e87 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e87u; recomp_jump(c, 0x85c2e88u); return;
return; }
case 0x85c2e88u: {
    {   /* 085c2e88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2e88u; recomp_jump(c, 0x85c2e89u); return;
return; }
case 0x85c2e89u: {
    {   /* 085c2e89 CALL 0x85c2d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2e8eu);
        recomp_call(c, 0x85c2d50u);
    }
    c->eip = 0x85c2e89u; recomp_jump(c, 0x85c2e8eu); return;
return; }
case 0x85c2e8eu: {
    {   /* 085c2e8e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2e8eu; recomp_jump(c, 0x85c2e90u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2e90(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2e90u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2e90u; recomp_jump(c, 0x85c2ea0u); return; }  /* 085c2e90 JBE 0x85c2ea0 */
    c->eip = 0x85c2e90u; recomp_jump(c, 0x85c2e92u); return;
return; }
case 0x85c2e92u: {
    c->r[1] = c->r[7];  /* 085c2e92 MOV ECX,EDI */
    c->eip = 0x85c2e92u; recomp_jump(c, 0x85c2e94u); return;
return; }
case 0x85c2e94u: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 085c2e94 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2e94u; recomp_jump(c, 0x85c2e97u); return;
return; }
case 0x85c2e97u: {
    wr32((c->r[2] + c->r[6] * 4u), (uint32_t)(c->r[0]));  /* 085c2e97 MOV dword ptr [EDX + ESI*0x4],EAX */
    c->eip = 0x85c2e97u; recomp_jump(c, 0x85c2e9au); return;
return; }
case 0x85c2e9au: {
    {   /* 085c2e9a INC ESI */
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
    c->eip = 0x85c2e9au; recomp_jump(c, 0x85c2e9bu); return;
return; }
case 0x85c2e9bu: {
    {   /* 085c2e9b ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    c->eip = 0x85c2e9bu; recomp_jump(c, 0x85c2e9du); return;
return; }
case 0x85c2e9du: {
    {   /* 085c2e9d DEC ECX */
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
    c->eip = 0x85c2e9du; recomp_jump(c, 0x85c2e9eu); return;
return; }
case 0x85c2e9eu: {
    if (!c->eflags_zf) { c->eip = 0x85c2e9eu; recomp_jump(c, 0x85c2e94u); return; }  /* 085c2e9e JNE 0x85c2e94 */
    c->eip = 0x85c2e9eu; recomp_jump(c, 0x85c2ea0u); return;
return; }
case 0x85c2ea0u: {
    {   /* 085c2ea0 CMP ESI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2ea0u; recomp_jump(c, 0x85c2ea3u); return;
return; }
case 0x85c2ea3u: {
    if (c->eflags_cf) { c->eip = 0x85c2ea3u; recomp_jump(c, 0x85c2e70u); return; }  /* 085c2ea3 JB 0x85c2e70 */
    c->eip = 0x85c2ea3u; recomp_jump(c, 0x85c2ea5u); return;
return; }
case 0x85c2ea5u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 085c2ea5 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2ea5u; recomp_jump(c, 0x85c2ea8u); return;
return; }
case 0x85c2ea8u: {
    {   /* 085c2ea8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2ea8u; recomp_jump(c, 0x85c2ea9u); return;
return; }
case 0x85c2ea9u: {
    {   /* 085c2ea9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2ea9u; recomp_jump(c, 0x85c2eaau); return;
return; }
case 0x85c2eaau: {
    {   /* 085c2eaa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2eaau; recomp_jump(c, 0x85c2eabu); return;
return; }
case 0x85c2eabu: {
    c->r[4] = c->r[5];  /* 085c2eab MOV ESP,EBP */
    c->eip = 0x85c2eabu; recomp_jump(c, 0x85c2eadu); return;
return; }
case 0x85c2eadu: {
    {   /* 085c2ead POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2eadu; recomp_jump(c, 0x85c2eaeu); return;
return; }
case 0x85c2eaeu: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 085c2eae RET 0x10 */
return; }
case 0x85c2ec0u: {
    c->r[7] = c->r[7];  /* 085c2ec0 MOV EDI,EDI */
    c->eip = 0x85c2ec0u; recomp_jump(c, 0x85c2ec2u); return;
return; }
case 0x85c2ec2u: {
    {   /* 085c2ec2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ec2u; recomp_jump(c, 0x85c2ec3u); return;
return; }
case 0x85c2ec3u: {
    c->r[5] = c->r[4];  /* 085c2ec3 MOV EBP,ESP */
    c->eip = 0x85c2ec3u; recomp_jump(c, 0x85c2ec5u); return;
return; }
case 0x85c2ec5u: {
    {   /* 085c2ec5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ec5u; recomp_jump(c, 0x85c2ec6u); return;
return; }
case 0x85c2ec6u: {
    {   /* 085c2ec6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ec6u; recomp_jump(c, 0x85c2ec7u); return;
return; }
case 0x85c2ec7u: {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 085c2ec7 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2ec7u; recomp_jump(c, 0x85c2ecau); return;
return; }
case 0x85c2ecau: {
    {   /* 085c2eca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ecau; recomp_jump(c, 0x85c2ecbu); return;
return; }
case 0x85c2ecbu: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c2ecb MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2ecbu; recomp_jump(c, 0x85c2eceu); return;
return; }
case 0x85c2eceu: {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 085c2ece MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c2eceu; recomp_jump(c, 0x85c2ed1u); return;
return; }
case 0x85c2ed1u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c2ed1 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c2ed1u; recomp_jump(c, 0x85c2ed4u); return;
return; }
case 0x85c2ed4u: {
    c->r[3] = shl32_f(c, c->r[3], 0x7u);  /* 085c2ed4 SHL EBX,0x7 */
    c->eip = 0x85c2ed4u; recomp_jump(c, 0x85c2ed7u); return;
return; }
case 0x85c2ed7u: {
    {   /* 085c2ed7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2ed7u; recomp_jump(c, 0x85c2ed9u); return;
return; }
case 0x85c2ed9u: {
    c->r[0] = 0x3b9ac9f0u;  /* 085c2ed9 MOV EAX,0x3b9ac9f0 */
    c->eip = 0x85c2ed9u; recomp_jump(c, 0x85c2edeu); return;
return; }
case 0x85c2edeu: {
    div32(c, (uint32_t)(c->r[3]), 0x85c2edeu);  /* 085c2ede DIV EBX */
    c->eip = 0x85c2edeu; recomp_jump(c, 0x85c2ee0u); return;
return; }
case 0x85c2ee0u: {
    {   /* 085c2ee0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ee0u; recomp_jump(c, 0x85c2ee1u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2ee1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2ee1u: {
    c->r[7] = c->r[0];  /* 085c2ee1 MOV EDI,EAX */
    c->eip = 0x85c2ee1u; recomp_jump(c, 0x85c2ee3u); return;
return; }
case 0x85c2ee3u: {
    {   /* 085c2ee3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2ee3u; recomp_jump(c, 0x85c2ee5u); return;
return; }
case 0x85c2ee5u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c2ee5u; recomp_jump(c, 0x85c2ef3u); return; }  /* 085c2ee5 JG 0x85c2ef3 */
    c->eip = 0x85c2ee5u; recomp_jump(c, 0x85c2ee7u); return;
return; }
case 0x85c2ee7u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2ee7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2ee7u; recomp_jump(c, 0x85c2ee9u); return;
return; }
case 0x85c2ee9u: {
    {   /* 085c2ee9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ee9u; recomp_jump(c, 0x85c2eeau); return;
return; }
case 0x85c2eeau: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x46u));  /* 085c2eea MOV dword ptr [EAX + 0x14],0x46 */
    c->eip = 0x85c2eeau; recomp_jump(c, 0x85c2ef1u); return;
return; }
case 0x85c2ef1u: {
    {   /* 085c2ef1 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2ef3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2ef1u; recomp_jump(c, 0x85c2ef3u); return;
return; }
case 0x85c2ef3u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 085c2ef3 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c2ef3u; recomp_jump(c, 0x85c2ef6u); return;
return; }
case 0x85c2ef6u: {
    {   /* 085c2ef6 CMP EDI,EAX */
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
    c->eip = 0x85c2ef6u; recomp_jump(c, 0x85c2ef8u); return;
return; }
case 0x85c2ef8u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c2ef8u; recomp_jump(c, 0x85c2efcu); return; }  /* 085c2ef8 JL 0x85c2efc */
    c->eip = 0x85c2ef8u; recomp_jump(c, 0x85c2efau); return;
return; }
case 0x85c2efau: {
    c->r[7] = c->r[0];  /* 085c2efa MOV EDI,EAX */
    c->eip = 0x85c2efau; recomp_jump(c, 0x85c2efcu); return;
return; }
case 0x85c2efcu: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2efc MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2efcu; recomp_jump(c, 0x85c2effu); return;
return; }
case 0x85c2effu: {
    c->r[2] = c->r[0] * 4u;  /* 085c2eff LEA EDX,dword ptr [EAX*0x4] */
    c->eip = 0x85c2effu; recomp_jump(c, 0x85c2f06u); return;
return; }
case 0x85c2f06u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 085c2f06 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2f06u; recomp_jump(c, 0x85c2f09u); return;
return; }
case 0x85c2f09u: {
    {   /* 085c2f09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f09u; recomp_jump(c, 0x85c2f0au); return;
return; }
case 0x85c2f0au: {
    {   /* 085c2f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f0au; recomp_jump(c, 0x85c2f0bu); return;
return; }
case 0x85c2f0bu: {
    {   /* 085c2f0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f0bu; recomp_jump(c, 0x85c2f0cu); return;
return; }
case 0x85c2f0cu: {
    wr32((c->r[1] + 0x50u), (uint32_t)(c->r[7]));  /* 085c2f0c MOV dword ptr [ECX + 0x50],EDI */
    c->eip = 0x85c2f0cu; recomp_jump(c, 0x85c2f0fu); return;
return; }
case 0x85c2f0fu: {
    {   /* 085c2f0f CALL 0x85c2c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2f14u);
        recomp_call(c, 0x85c2c10u);
    }
    c->eip = 0x85c2f0fu; recomp_jump(c, 0x85c2f14u); return;
return; }
case 0x85c2f14u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 085c2f14 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c2f14u; recomp_jump(c, 0x85c2f17u); return;
return; }
case 0x85c2f17u: {
    {   /* 085c2f17 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2f17u; recomp_jump(c, 0x85c2f19u); return;
return; }
case 0x85c2f19u: {
    {   /* 085c2f19 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2f19u; recomp_jump(c, 0x85c2f1bu); return;
return; }
case 0x85c2f1bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c2f1b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c2f1bu; recomp_jump(c, 0x85c2f1eu); return;
return; }
case 0x85c2f1eu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2f1eu; recomp_jump(c, 0x85c2f5cu); return; }  /* 085c2f1e JBE 0x85c2f5c */
    c->eip = 0x85c2f1eu; recomp_jump(c, 0x85c2f20u); return;
return; }
case 0x85c2f20u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 085c2f20 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c2f20u; recomp_jump(c, 0x85c2f23u); return;
return; }
case 0x85c2f23u: {
    {   /* 085c2f23 SUB EAX,ESI */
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
    c->eip = 0x85c2f23u; recomp_jump(c, 0x85c2f25u); return;
return; }
case 0x85c2f25u: {
    {   /* 085c2f25 CMP EDI,EAX */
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
    c->eip = 0x85c2f25u; recomp_jump(c, 0x85c2f27u); return;
return; }
case 0x85c2f27u: {
    if (c->eflags_cf) { c->eip = 0x85c2f27u; recomp_jump(c, 0x85c2f2bu); return; }  /* 085c2f27 JB 0x85c2f2b */
    c->eip = 0x85c2f27u; recomp_jump(c, 0x85c2f29u); return;
return; }
case 0x85c2f29u: {
    c->r[7] = c->r[0];  /* 085c2f29 MOV EDI,EAX */
    c->eip = 0x85c2f29u; recomp_jump(c, 0x85c2f2bu); return;
return; }
case 0x85c2f2bu: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 085c2f2b MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2f2bu; recomp_jump(c, 0x85c2f2eu); return;
return; }
case 0x85c2f2eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c2f2e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2f2eu; recomp_jump(c, 0x85c2f31u); return;
return; }
case 0x85c2f31u: {
    c->r[1] = c->r[7];  /* 085c2f31 MOV ECX,EDI */
    c->eip = 0x85c2f31u; recomp_jump(c, 0x85c2f33u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2f33(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2f33u: {
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[5] + 0x10u)));  /* 085c2f33 IMUL ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2f33u; recomp_jump(c, 0x85c2f37u); return;
return; }
case 0x85c2f37u: {
    c->r[1] = shl32_f(c, c->r[1], 0x7u);  /* 085c2f37 SHL ECX,0x7 */
    c->eip = 0x85c2f37u; recomp_jump(c, 0x85c2f3au); return;
return; }
case 0x85c2f3au: {
    {   /* 085c2f3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f3au; recomp_jump(c, 0x85c2f3bu); return;
return; }
case 0x85c2f3bu: {
    {   /* 085c2f3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f3bu; recomp_jump(c, 0x85c2f3cu); return;
return; }
case 0x85c2f3cu: {
    {   /* 085c2f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f3cu; recomp_jump(c, 0x85c2f3du); return;
return; }
case 0x85c2f3du: {
    {   /* 085c2f3d CALL 0x85c2d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2f42u);
        recomp_call(c, 0x85c2d50u);
    }
    c->eip = 0x85c2f3du; recomp_jump(c, 0x85c2f42u); return;
return; }
case 0x85c2f42u: {
    {   /* 085c2f42 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2f42u; recomp_jump(c, 0x85c2f44u); return;
return; }
case 0x85c2f44u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c2f44u; recomp_jump(c, 0x85c2f54u); return; }  /* 085c2f44 JBE 0x85c2f54 */
    c->eip = 0x85c2f44u; recomp_jump(c, 0x85c2f46u); return;
return; }
case 0x85c2f46u: {
    c->r[1] = c->r[7];  /* 085c2f46 MOV ECX,EDI */
    c->eip = 0x85c2f46u; recomp_jump(c, 0x85c2f48u); return;
return; }
case 0x85c2f48u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2f48 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2f48u; recomp_jump(c, 0x85c2f4bu); return;
return; }
case 0x85c2f4bu: {
    wr32((c->r[2] + c->r[6] * 4u), (uint32_t)(c->r[0]));  /* 085c2f4b MOV dword ptr [EDX + ESI*0x4],EAX */
    c->eip = 0x85c2f4bu; recomp_jump(c, 0x85c2f4eu); return;
return; }
case 0x85c2f4eu: {
    {   /* 085c2f4e INC ESI */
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
    c->eip = 0x85c2f4eu; recomp_jump(c, 0x85c2f4fu); return;
return; }
case 0x85c2f4fu: {
    {   /* 085c2f4f ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    c->eip = 0x85c2f4fu; recomp_jump(c, 0x85c2f51u); return;
return; }
case 0x85c2f51u: {
    {   /* 085c2f51 DEC ECX */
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
    c->eip = 0x85c2f51u; recomp_jump(c, 0x85c2f52u); return;
return; }
case 0x85c2f52u: {
    if (!c->eflags_zf) { c->eip = 0x85c2f52u; recomp_jump(c, 0x85c2f48u); return; }  /* 085c2f52 JNE 0x85c2f48 */
    c->eip = 0x85c2f52u; recomp_jump(c, 0x85c2f54u); return;
return; }
case 0x85c2f54u: {
    {   /* 085c2f54 CMP ESI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2f54u; recomp_jump(c, 0x85c2f57u); return;
return; }
case 0x85c2f57u: {
    if (c->eflags_cf) { c->eip = 0x85c2f57u; recomp_jump(c, 0x85c2f20u); return; }  /* 085c2f57 JB 0x85c2f20 */
    c->eip = 0x85c2f57u; recomp_jump(c, 0x85c2f59u); return;
return; }
case 0x85c2f59u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c2f59 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c2f59u; recomp_jump(c, 0x85c2f5cu); return;
return; }
case 0x85c2f5cu: {
    {   /* 085c2f5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2f5cu; recomp_jump(c, 0x85c2f5du); return;
return; }
case 0x85c2f5du: {
    {   /* 085c2f5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2f5du; recomp_jump(c, 0x85c2f5eu); return;
return; }
case 0x85c2f5eu: {
    {   /* 085c2f5e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2f5eu; recomp_jump(c, 0x85c2f5fu); return;
return; }
case 0x85c2f5fu: {
    c->r[4] = c->r[5];  /* 085c2f5f MOV ESP,EBP */
    c->eip = 0x85c2f5fu; recomp_jump(c, 0x85c2f61u); return;
return; }
case 0x85c2f61u: {
    {   /* 085c2f61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2f61u; recomp_jump(c, 0x85c2f62u); return;
return; }
case 0x85c2f62u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 085c2f62 RET 0x10 */
return; }
case 0x85c2f70u: {
    c->r[7] = c->r[7];  /* 085c2f70 MOV EDI,EDI */
    c->eip = 0x85c2f70u; recomp_jump(c, 0x85c2f72u); return;
return; }
case 0x85c2f72u: {
    {   /* 085c2f72 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f72u; recomp_jump(c, 0x85c2f73u); return;
return; }
case 0x85c2f73u: {
    c->r[5] = c->r[4];  /* 085c2f73 MOV EBP,ESP */
    c->eip = 0x85c2f73u; recomp_jump(c, 0x85c2f75u); return;
return; }
case 0x85c2f75u: {
    {   /* 085c2f75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f75u; recomp_jump(c, 0x85c2f76u); return;
return; }
case 0x85c2f76u: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 085c2f76 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2f76u; recomp_jump(c, 0x85c2f79u); return;
return; }
case 0x85c2f79u: {
    {   /* 085c2f79 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2f79u; recomp_jump(c, 0x85c2f7cu); return;
return; }
case 0x85c2f7cu: {
    {   /* 085c2f7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f7cu; recomp_jump(c, 0x85c2f7du); return;
return; }
case 0x85c2f7du: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c2f7d MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2f7du; recomp_jump(c, 0x85c2f80u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2f80(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2f80u: {
    {   /* 085c2f80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f80u; recomp_jump(c, 0x85c2f81u); return;
return; }
case 0x85c2f81u: {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 085c2f81 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x85c2f81u; recomp_jump(c, 0x85c2f84u); return;
return; }
case 0x85c2f84u: {
    if (c->eflags_zf) { c->eip = 0x85c2f84u; recomp_jump(c, 0x85c2f95u); return; }  /* 085c2f84 JE 0x85c2f95 */
    c->eip = 0x85c2f84u; recomp_jump(c, 0x85c2f86u); return;
return; }
case 0x85c2f86u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2f86 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2f86u; recomp_jump(c, 0x85c2f88u); return;
return; }
case 0x85c2f88u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xeu));  /* 085c2f88 MOV dword ptr [EAX + 0x14],0xe */
    c->eip = 0x85c2f88u; recomp_jump(c, 0x85c2f8fu); return;
return; }
case 0x85c2f8fu: {
    {   /* 085c2f8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f8fu; recomp_jump(c, 0x85c2f90u); return;
return; }
case 0x85c2f90u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 085c2f90 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x85c2f90u; recomp_jump(c, 0x85c2f93u); return;
return; }
case 0x85c2f93u: {
    {   /* 085c2f93 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c2f95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c2f93u; recomp_jump(c, 0x85c2f95u); return;
return; }
case 0x85c2f95u: {
    {   /* 085c2f95 PUSH 0x248 */
        uint32_t v_ = 0x248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f95u; recomp_jump(c, 0x85c2f9au); return;
return; }
case 0x85c2f9au: {
    {   /* 085c2f9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f9au; recomp_jump(c, 0x85c2f9bu); return;
return; }
case 0x85c2f9bu: {
    {   /* 085c2f9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2f9bu; recomp_jump(c, 0x85c2f9cu); return;
return; }
case 0x85c2f9cu: {
    {   /* 085c2f9c CALL 0x85c2c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c2fa1u);
        recomp_call(c, 0x85c2c10u);
    }
    c->eip = 0x85c2f9cu; recomp_jump(c, 0x85c2fa1u); return;
return; }
case 0x85c2fa1u: {
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 085c2fa1 MOV ECX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c2fa1u; recomp_jump(c, 0x85c2fa4u); return;
return; }
case 0x85c2fa4u: {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 085c2fa4 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c2fa4u; recomp_jump(c, 0x85c2fa7u); return;
return; }
case 0x85c2fa7u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 085c2fa7 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x85c2fa7u; recomp_jump(c, 0x85c2faau); return;
return; }
case 0x85c2faau: {
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 085c2faa MOV ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0x85c2faau; recomp_jump(c, 0x85c2fadu); return;
return; }
case 0x85c2fadu: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 085c2fad MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x85c2fadu; recomp_jump(c, 0x85c2fb0u); return;
return; }
case 0x85c2fb0u: {
    c->r[1] = rd32((c->r[7] + 0x44u));  /* 085c2fb0 MOV ECX,dword ptr [EDI + 0x44] */
    c->eip = 0x85c2fb0u; recomp_jump(c, 0x85c2fb3u); return;
return; }
case 0x85c2fb3u: {
    wr32((c->r[7] + 0x44u), (uint32_t)(c->r[0]));  /* 085c2fb3 MOV dword ptr [EDI + 0x44],EAX */
    c->eip = 0x85c2fb3u; recomp_jump(c, 0x85c2fb6u); return;
return; }
case 0x85c2fb6u: {
    {   /* 085c2fb6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c2fb6u; recomp_jump(c, 0x85c2fb7u); return;
return; }
case 0x85c2fb7u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 085c2fb7 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x85c2fb7u; recomp_jump(c, 0x85c2fbau); return;
return; }
case 0x85c2fbau: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 085c2fba MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c2fbau; recomp_jump(c, 0x85c2fbdu); return;
return; }
case 0x85c2fbdu: {
    {   /* 085c2fbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c2fbdu; recomp_jump(c, 0x85c2fbeu); return;
return; }
case 0x85c2fbeu: {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 085c2fbe MOV dword ptr [EAX],0x0 */
    c->eip = 0x85c2fbeu; recomp_jump(c, 0x85c2fc4u); return;
return; }
case 0x85c2fc4u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 085c2fc4 MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x85c2fc4u; recomp_jump(c, 0x85c2fc7u); return;
return; }
case 0x85c2fc7u: {
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 085c2fc7 MOV dword ptr [EAX + 0x28],0x0 */
    c->eip = 0x85c2fc7u; recomp_jump(c, 0x85c2fceu); return;
return; }
case 0x85c2fceu: {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 085c2fce MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x85c2fceu; recomp_jump(c, 0x85c2fd1u); return;
return; }
case 0x85c2fd1u: {
    {   /* 085c2fd1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c2fd1u; recomp_jump(c, 0x85c2fd2u); return;
return; }
case 0x85c2fd2u: {
    {   /* 085c2fd2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c2fd2u; recomp_jump(c, 0x85c2fd3u); return;
return; }
case 0x85c2fd3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 085c2fd3 RET 0x18 */
return; }
case 0x85c2fe0u: {
    c->r[7] = c->r[7];  /* 085c2fe0 MOV EDI,EDI */
    c->eip = 0x85c2fe0u; recomp_jump(c, 0x85c2fe2u); return;
return; }
case 0x85c2fe2u: {
    {   /* 085c2fe2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2fe2u; recomp_jump(c, 0x85c2fe3u); return;
return; }
default: __builtin_trap(); } }
void fn_085c2fe3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c2fe3u: {
    c->r[5] = c->r[4];  /* 085c2fe3 MOV EBP,ESP */
    c->eip = 0x85c2fe3u; recomp_jump(c, 0x85c2fe5u); return;
return; }
case 0x85c2fe5u: {
    {   /* 085c2fe5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2fe5u; recomp_jump(c, 0x85c2fe6u); return;
return; }
case 0x85c2fe6u: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 085c2fe6 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c2fe6u; recomp_jump(c, 0x85c2fe9u); return;
return; }
case 0x85c2fe9u: {
    {   /* 085c2fe9 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c2fe9u; recomp_jump(c, 0x85c2fecu); return;
return; }
case 0x85c2fecu: {
    {   /* 085c2fec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2fecu; recomp_jump(c, 0x85c2fedu); return;
return; }
case 0x85c2fedu: {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 085c2fed MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c2fedu; recomp_jump(c, 0x85c2ff0u); return;
return; }
case 0x85c2ff0u: {
    {   /* 085c2ff0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2ff0u; recomp_jump(c, 0x85c2ff1u); return;
return; }
case 0x85c2ff1u: {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 085c2ff1 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x85c2ff1u; recomp_jump(c, 0x85c2ff4u); return;
return; }
case 0x85c2ff4u: {
    if (c->eflags_zf) { c->eip = 0x85c2ff4u; recomp_jump(c, 0x85c3005u); return; }  /* 085c2ff4 JE 0x85c3005 */
    c->eip = 0x85c2ff4u; recomp_jump(c, 0x85c2ff6u); return;
return; }
case 0x85c2ff6u: {
    c->r[0] = rd32(c->r[6]);  /* 085c2ff6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c2ff6u; recomp_jump(c, 0x85c2ff8u); return;
return; }
case 0x85c2ff8u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xeu));  /* 085c2ff8 MOV dword ptr [EAX + 0x14],0xe */
    c->eip = 0x85c2ff8u; recomp_jump(c, 0x85c2fffu); return;
return; }
case 0x85c2fffu: {
    {   /* 085c2fff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c2fffu; recomp_jump(c, 0x85c3000u); return;
return; }
case 0x85c3000u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 085c3000 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x85c3000u; recomp_jump(c, 0x85c3003u); return;
return; }
case 0x85c3003u: {
    {   /* 085c3003 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c3005u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c3003u; recomp_jump(c, 0x85c3005u); return;
return; }
case 0x85c3005u: {
    {   /* 085c3005 PUSH 0x248 */
        uint32_t v_ = 0x248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3005u; recomp_jump(c, 0x85c300au); return;
return; }
case 0x85c300au: {
    {   /* 085c300a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c300au; recomp_jump(c, 0x85c300bu); return;
return; }
case 0x85c300bu: {
    {   /* 085c300b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c300bu; recomp_jump(c, 0x85c300cu); return;
return; }
case 0x85c300cu: {
    {   /* 085c300c CALL 0x85c2c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c3011u);
        recomp_call(c, 0x85c2c10u);
    }
    c->eip = 0x85c300cu; recomp_jump(c, 0x85c3011u); return;
return; }
case 0x85c3011u: {
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 085c3011 MOV ECX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c3011u; recomp_jump(c, 0x85c3014u); return;
return; }
case 0x85c3014u: {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 085c3014 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c3014u; recomp_jump(c, 0x85c3017u); return;
return; }
case 0x85c3017u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 085c3017 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x85c3017u; recomp_jump(c, 0x85c301au); return;
return; }
case 0x85c301au: {
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 085c301a MOV ECX,dword ptr [EBP + 0x1c] */
    c->eip = 0x85c301au; recomp_jump(c, 0x85c301du); return;
return; }
case 0x85c301du: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 085c301d MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x85c301du; recomp_jump(c, 0x85c3020u); return;
return; }
case 0x85c3020u: {
    c->r[1] = rd32((c->r[7] + 0x48u));  /* 085c3020 MOV ECX,dword ptr [EDI + 0x48] */
    c->eip = 0x85c3020u; recomp_jump(c, 0x85c3023u); return;
return; }
case 0x85c3023u: {
    wr32((c->r[7] + 0x48u), (uint32_t)(c->r[0]));  /* 085c3023 MOV dword ptr [EDI + 0x48],EAX */
    c->eip = 0x85c3023u; recomp_jump(c, 0x85c3026u); return;
return; }
case 0x85c3026u: {
    {   /* 085c3026 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c3026u; recomp_jump(c, 0x85c3027u); return;
return; }
case 0x85c3027u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 085c3027 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x85c3027u; recomp_jump(c, 0x85c302au); return;
return; }
case 0x85c302au: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 085c302a MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c302au; recomp_jump(c, 0x85c302du); return;
return; }
case 0x85c302du: {
    {   /* 085c302d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c302du; recomp_jump(c, 0x85c302eu); return;
return; }
case 0x85c302eu: {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 085c302e MOV dword ptr [EAX],0x0 */
    c->eip = 0x85c302eu; recomp_jump(c, 0x85c3034u); return;
return; }
case 0x85c3034u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 085c3034 MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x85c3034u; recomp_jump(c, 0x85c3037u); return;
return; }
case 0x85c3037u: {
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 085c3037 MOV dword ptr [EAX + 0x28],0x0 */
    c->eip = 0x85c3037u; recomp_jump(c, 0x85c303eu); return;
return; }
default: __builtin_trap(); } }
void fn_085c303e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c303eu: {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 085c303e MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x85c303eu; recomp_jump(c, 0x85c3041u); return;
return; }
case 0x85c3041u: {
    {   /* 085c3041 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c3041u; recomp_jump(c, 0x85c3042u); return;
return; }
case 0x85c3042u: {
    {   /* 085c3042 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c3042u; recomp_jump(c, 0x85c3043u); return;
return; }
case 0x85c3043u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 085c3043 RET 0x18 */
return; }
case 0x85c3050u: {
    c->r[7] = c->r[7];  /* 085c3050 MOV EDI,EDI */
    c->eip = 0x85c3050u; recomp_jump(c, 0x85c3052u); return;
return; }
case 0x85c3052u: {
    {   /* 085c3052 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3052u; recomp_jump(c, 0x85c3053u); return;
return; }
case 0x85c3053u: {
    c->r[5] = c->r[4];  /* 085c3053 MOV EBP,ESP */
    c->eip = 0x85c3053u; recomp_jump(c, 0x85c3055u); return;
return; }
case 0x85c3055u: {
    {   /* 085c3055 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3055u; recomp_jump(c, 0x85c3056u); return;
return; }
case 0x85c3056u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c3056 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3056u; recomp_jump(c, 0x85c3059u); return;
return; }
case 0x85c3059u: {
    {   /* 085c3059 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3059u; recomp_jump(c, 0x85c305au); return;
return; }
case 0x85c305au: {
    {   /* 085c305a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c305au; recomp_jump(c, 0x85c305bu); return;
return; }
case 0x85c305bu: {
    {   /* 085c305b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c305bu; recomp_jump(c, 0x85c305cu); return;
return; }
case 0x85c305cu: {
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 085c305c MOV EDI,dword ptr [EAX + 0x4] */
    c->eip = 0x85c305cu; recomp_jump(c, 0x85c305fu); return;
return; }
case 0x85c305fu: {
    c->r[0] = rd32((c->r[7] + 0x44u));  /* 085c305f MOV EAX,dword ptr [EDI + 0x44] */
    c->eip = 0x85c305fu; recomp_jump(c, 0x85c3062u); return;
return; }
case 0x85c3062u: {
    {   /* 085c3062 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3062u; recomp_jump(c, 0x85c3064u); return;
return; }
case 0x85c3064u: {
    {   /* 085c3064 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3064u; recomp_jump(c, 0x85c3066u); return;
return; }
case 0x85c3066u: {
    {   /* 085c3066 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3066u; recomp_jump(c, 0x85c3068u); return;
return; }
case 0x85c3068u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 085c3068 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x85c3068u; recomp_jump(c, 0x85c306bu); return;
return; }
case 0x85c306bu: {
    if (c->eflags_zf) { c->eip = 0x85c306bu; recomp_jump(c, 0x85c308fu); return; }  /* 085c306b JE 0x85c308f */
    c->eip = 0x85c306bu; recomp_jump(c, 0x85c306du); return;
return; }
case 0x85c306du: {
    c->r[1] = c->r[1];  /* 085c306d LEA ECX,dword ptr [ECX] */
    c->eip = 0x85c306du; recomp_jump(c, 0x85c3070u); return;
return; }
case 0x85c3070u: {
    {   /* 085c3070 CMP dword ptr [EAX],0x0 */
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
    c->eip = 0x85c3070u; recomp_jump(c, 0x85c3073u); return;
return; }
case 0x85c3073u: {
    if (!c->eflags_zf) { c->eip = 0x85c3073u; recomp_jump(c, 0x85c3088u); return; }  /* 085c3073 JNE 0x85c3088 */
    c->eip = 0x85c3073u; recomp_jump(c, 0x85c3075u); return;
return; }
case 0x85c3075u: {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 085c3075 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x85c3075u; recomp_jump(c, 0x85c3078u); return;
return; }
case 0x85c3078u: {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 085c3078 MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x85c3078u; recomp_jump(c, 0x85c307bu); return;
return; }
case 0x85c307bu: {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 085c307b IMUL EDX,ECX */
    c->eip = 0x85c307bu; recomp_jump(c, 0x85c307eu); return;
return; }
case 0x85c307eu: {
    {   /* 085c307e ADD ESI,EDX */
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
    c->eip = 0x85c307eu; recomp_jump(c, 0x85c3080u); return;
return; }
case 0x85c3080u: {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 085c3080 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x85c3080u; recomp_jump(c, 0x85c3083u); return;
return; }
case 0x85c3083u: {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 085c3083 IMUL EDX,ECX */
    c->eip = 0x85c3083u; recomp_jump(c, 0x85c3086u); return;
return; }
case 0x85c3086u: {
    {   /* 085c3086 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    c->eip = 0x85c3086u; recomp_jump(c, 0x85c3088u); return;
return; }
case 0x85c3088u: {
    c->r[0] = rd32((c->r[0] + 0x2cu));  /* 085c3088 MOV EAX,dword ptr [EAX + 0x2c] */
    c->eip = 0x85c3088u; recomp_jump(c, 0x85c308bu); return;
return; }
case 0x85c308bu: {
    {   /* 085c308b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c308bu; recomp_jump(c, 0x85c308du); return;
return; }
case 0x85c308du: {
    if (!c->eflags_zf) { c->eip = 0x85c308du; recomp_jump(c, 0x85c3070u); return; }  /* 085c308d JNE 0x85c3070 */
    c->eip = 0x85c308du; recomp_jump(c, 0x85c308fu); return;
return; }
default: __builtin_trap(); } }
void fn_085c308f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c308fu: {
    c->r[0] = rd32((c->r[7] + 0x48u));  /* 085c308f MOV EAX,dword ptr [EDI + 0x48] */
    c->eip = 0x85c308fu; recomp_jump(c, 0x85c3092u); return;
return; }
case 0x85c3092u: {
    {   /* 085c3092 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3092u; recomp_jump(c, 0x85c3094u); return;
return; }
case 0x85c3094u: {
    if (c->eflags_zf) { c->eip = 0x85c3094u; recomp_jump(c, 0x85c30bbu); return; }  /* 085c3094 JE 0x85c30bb */
    c->eip = 0x85c3094u; recomp_jump(c, 0x85c3096u); return;
return; }
case 0x85c3096u: {
    {   /* 085c3096 CMP dword ptr [EAX],0x0 */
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
    c->eip = 0x85c3096u; recomp_jump(c, 0x85c3099u); return;
return; }
case 0x85c3099u: {
    if (!c->eflags_zf) { c->eip = 0x85c3099u; recomp_jump(c, 0x85c30b4u); return; }  /* 085c3099 JNE 0x85c30b4 */
    c->eip = 0x85c3099u; recomp_jump(c, 0x85c309bu); return;
return; }
case 0x85c309bu: {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 085c309b MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x85c309bu; recomp_jump(c, 0x85c309eu); return;
return; }
case 0x85c309eu: {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 085c309e MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x85c309eu; recomp_jump(c, 0x85c30a1u); return;
return; }
case 0x85c30a1u: {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 085c30a1 IMUL EDX,ECX */
    c->eip = 0x85c30a1u; recomp_jump(c, 0x85c30a4u); return;
return; }
case 0x85c30a4u: {
    c->r[2] = shl32_f(c, c->r[2], 0x7u);  /* 085c30a4 SHL EDX,0x7 */
    c->eip = 0x85c30a4u; recomp_jump(c, 0x85c30a7u); return;
return; }
case 0x85c30a7u: {
    {   /* 085c30a7 ADD ESI,EDX */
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
    c->eip = 0x85c30a7u; recomp_jump(c, 0x85c30a9u); return;
return; }
case 0x85c30a9u: {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 085c30a9 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x85c30a9u; recomp_jump(c, 0x85c30acu); return;
return; }
case 0x85c30acu: {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 085c30ac IMUL EDX,ECX */
    c->eip = 0x85c30acu; recomp_jump(c, 0x85c30afu); return;
return; }
case 0x85c30afu: {
    c->r[2] = shl32_f(c, c->r[2], 0x7u);  /* 085c30af SHL EDX,0x7 */
    c->eip = 0x85c30afu; recomp_jump(c, 0x85c30b2u); return;
return; }
case 0x85c30b2u: {
    {   /* 085c30b2 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    c->eip = 0x85c30b2u; recomp_jump(c, 0x85c30b4u); return;
return; }
case 0x85c30b4u: {
    c->r[0] = rd32((c->r[0] + 0x2cu));  /* 085c30b4 MOV EAX,dword ptr [EAX + 0x2c] */
    c->eip = 0x85c30b4u; recomp_jump(c, 0x85c30b7u); return;
return; }
case 0x85c30b7u: {
    {   /* 085c30b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c30b7u; recomp_jump(c, 0x85c30b9u); return;
return; }
case 0x85c30b9u: {
    if (!c->eflags_zf) { c->eip = 0x85c30b9u; recomp_jump(c, 0x85c3096u); return; }  /* 085c30b9 JNE 0x85c3096 */
    c->eip = 0x85c30b9u; recomp_jump(c, 0x85c30bbu); return;
return; }
case 0x85c30bbu: {
    {   /* 085c30bb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c30bbu; recomp_jump(c, 0x85c30bdu); return;
return; }
case 0x85c30bdu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c30bdu; recomp_jump(c, 0x85c31d8u); return; }  /* 085c30bd JLE 0x85c31d8 */
    c->eip = 0x85c30bdu; recomp_jump(c, 0x85c30c3u); return;
return; }
case 0x85c30c3u: {
    c->r[0] = rd32((c->r[7] + 0x4cu));  /* 085c30c3 MOV EAX,dword ptr [EDI + 0x4c] */
    c->eip = 0x85c30c3u; recomp_jump(c, 0x85c30c6u); return;
return; }
case 0x85c30c6u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c30c6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c30c6u; recomp_jump(c, 0x85c30c9u); return;
return; }
case 0x85c30c9u: {
    {   /* 085c30c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c30c9u; recomp_jump(c, 0x85c30cau); return;
return; }
case 0x85c30cau: {
    {   /* 085c30ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c30cau; recomp_jump(c, 0x85c30cbu); return;
return; }
case 0x85c30cbu: {
    {   /* 085c30cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c30cbu; recomp_jump(c, 0x85c30ccu); return;
return; }
case 0x85c30ccu: {
    {   /* 085c30cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c30ccu; recomp_jump(c, 0x85c30cdu); return;
return; }
case 0x85c30cdu: {
    {   /* 085c30cd CALL 0x85cabd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c30d2u);
        recomp_call(c, 0x85cabd0u);
    }
    c->eip = 0x85c30cdu; recomp_jump(c, 0x85c30d2u); return;
return; }
case 0x85c30d2u: {
    {   /* 085c30d2 CMP EAX,EBX */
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
    c->eip = 0x85c30d2u; recomp_jump(c, 0x85c30d4u); return;
return; }
case 0x85c30d4u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c30d4u; recomp_jump(c, 0x85c30ddu); return; }  /* 085c30d4 JL 0x85c30dd */
    c->eip = 0x85c30d4u; recomp_jump(c, 0x85c30d6u); return;
return; }
case 0x85c30d6u: {
    c->r[3] = 0x3b9aca00u;  /* 085c30d6 MOV EBX,0x3b9aca00 */
    c->eip = 0x85c30d6u; recomp_jump(c, 0x85c30dbu); return;
return; }
case 0x85c30dbu: {
    c->eip = 0x85c30dbu; recomp_jump(c, 0x85c30ebu); return;  /* 085c30db JMP 0x85c30eb */
return; }
case 0x85c30ddu: {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 085c30dd CDQ */
    c->eip = 0x85c30ddu; recomp_jump(c, 0x85c30deu); return;
return; }
case 0x85c30deu: {
    idiv32(c, (uint32_t)(c->r[6]), 0x85c30deu);  /* 085c30de IDIV ESI */
    c->eip = 0x85c30deu; recomp_jump(c, 0x85c30e0u); return;
return; }
default: __builtin_trap(); } }
void fn_085c30e0(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c30e0u: {
    c->r[3] = c->r[0];  /* 085c30e0 MOV EBX,EAX */
    c->eip = 0x85c30e0u; recomp_jump(c, 0x85c30e2u); return;
return; }
case 0x85c30e2u: {
    {   /* 085c30e2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c30e2u; recomp_jump(c, 0x85c30e4u); return;
return; }
case 0x85c30e4u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c30e4u; recomp_jump(c, 0x85c30ebu); return; }  /* 085c30e4 JG 0x85c30eb */
    c->eip = 0x85c30e4u; recomp_jump(c, 0x85c30e6u); return;
return; }
case 0x85c30e6u: {
    c->r[3] = 0x1u;  /* 085c30e6 MOV EBX,0x1 */
    c->eip = 0x85c30e6u; recomp_jump(c, 0x85c30ebu); return;
return; }
case 0x85c30ebu: {
    c->r[6] = rd32((c->r[7] + 0x44u));  /* 085c30eb MOV ESI,dword ptr [EDI + 0x44] */
    c->eip = 0x85c30ebu; recomp_jump(c, 0x85c30eeu); return;
return; }
case 0x85c30eeu: {
    {   /* 085c30ee TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c30eeu; recomp_jump(c, 0x85c30f0u); return;
return; }
case 0x85c30f0u: {
    if (c->eflags_zf) { c->eip = 0x85c30f0u; recomp_jump(c, 0x85c3161u); return; }  /* 085c30f0 JE 0x85c3161 */
    c->eip = 0x85c30f0u; recomp_jump(c, 0x85c30f2u); return;
return; }
case 0x85c30f2u: {
    {   /* 085c30f2 CMP dword ptr [ESI],0x0 */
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
    c->eip = 0x85c30f2u; recomp_jump(c, 0x85c30f5u); return;
return; }
case 0x85c30f5u: {
    if (!c->eflags_zf) { c->eip = 0x85c30f5u; recomp_jump(c, 0x85c315au); return; }  /* 085c30f5 JNE 0x85c315a */
    c->eip = 0x85c30f5u; recomp_jump(c, 0x85c30f7u); return;
return; }
case 0x85c30f7u: {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 085c30f7 MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x85c30f7u; recomp_jump(c, 0x85c30fau); return;
return; }
case 0x85c30fau: {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 085c30fa MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x85c30fau; recomp_jump(c, 0x85c30fdu); return;
return; }
case 0x85c30fdu: {
    {   /* 085c30fd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c30fdu; recomp_jump(c, 0x85c30ffu); return;
return; }
case 0x85c30ffu: {
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 085c30ff LEA EAX,dword ptr [EDI + -0x1] */
    c->eip = 0x85c30ffu; recomp_jump(c, 0x85c3102u); return;
return; }
case 0x85c3102u: {
    div32(c, (uint32_t)(c->r[1]), 0x85c3102u);  /* 085c3102 DIV ECX */
    c->eip = 0x85c3102u; recomp_jump(c, 0x85c3104u); return;
return; }
case 0x85c3104u: {
    {   /* 085c3104 INC EAX */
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
    c->eip = 0x85c3104u; recomp_jump(c, 0x85c3105u); return;
return; }
case 0x85c3105u: {
    {   /* 085c3105 CMP EAX,EBX */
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
    c->eip = 0x85c3105u; recomp_jump(c, 0x85c3107u); return;
return; }
case 0x85c3107u: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c3107u; recomp_jump(c, 0x85c310eu); return; }  /* 085c3107 JG 0x85c310e */
    c->eip = 0x85c3107u; recomp_jump(c, 0x85c3109u); return;
return; }
case 0x85c3109u: {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 085c3109 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x85c3109u; recomp_jump(c, 0x85c310cu); return;
return; }
case 0x85c310cu: {
    c->eip = 0x85c310cu; recomp_jump(c, 0x85c312fu); return;  /* 085c310c JMP 0x85c312f */
return; }
case 0x85c310eu: {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 085c310e MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c310eu; recomp_jump(c, 0x85c3111u); return;
return; }
case 0x85c3111u: {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[3]);  /* 085c3111 IMUL ECX,EBX */
    c->eip = 0x85c3111u; recomp_jump(c, 0x85c3114u); return;
return; }
case 0x85c3114u: {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[7]);  /* 085c3114 IMUL EDX,EDI */
    c->eip = 0x85c3114u; recomp_jump(c, 0x85c3117u); return;
return; }
case 0x85c3117u: {
    {   /* 085c3117 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3117u; recomp_jump(c, 0x85c3118u); return;
return; }
case 0x85c3118u: {
    c->r[0] = (c->r[6] + 0x30u);  /* 085c3118 LEA EAX,dword ptr [ESI + 0x30] */
    c->eip = 0x85c3118u; recomp_jump(c, 0x85c311bu); return;
return; }
case 0x85c311bu: {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[1]));  /* 085c311b MOV dword ptr [ESI + 0x10],ECX */
    c->eip = 0x85c311bu; recomp_jump(c, 0x85c311eu); return;
return; }
case 0x85c311eu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c311e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c311eu; recomp_jump(c, 0x85c3121u); return;
return; }
case 0x85c3121u: {
    {   /* 085c3121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3121u; recomp_jump(c, 0x85c3122u); return;
return; }
case 0x85c3122u: {
    {   /* 085c3122 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3122u; recomp_jump(c, 0x85c3123u); return;
return; }
case 0x85c3123u: {
    {   /* 085c3123 CALL 0x85cad00 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c3128u);
        recomp_call(c, 0x85cad00u);
    }
    c->eip = 0x85c3123u; recomp_jump(c, 0x85c3128u); return;
return; }
case 0x85c3128u: {
    wr32((c->r[6] + 0x28u), (uint32_t)(0x1u));  /* 085c3128 MOV dword ptr [ESI + 0x28],0x1 */
    c->eip = 0x85c3128u; recomp_jump(c, 0x85c312fu); return;
return; }
case 0x85c312fu: {
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 085c312f MOV EDX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c312fu; recomp_jump(c, 0x85c3132u); return;
return; }
case 0x85c3132u: {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 085c3132 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c3132u; recomp_jump(c, 0x85c3135u); return;
return; }
default: __builtin_trap(); } }
void fn_085c3135(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c3135u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c3135 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3135u; recomp_jump(c, 0x85c3138u); return;
return; }
case 0x85c3138u: {
    {   /* 085c3138 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3138u; recomp_jump(c, 0x85c3139u); return;
return; }
case 0x85c3139u: {
    {   /* 085c3139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3139u; recomp_jump(c, 0x85c313au); return;
return; }
case 0x85c313au: {
    {   /* 085c313a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c313au; recomp_jump(c, 0x85c313cu); return;
return; }
case 0x85c313cu: {
    {   /* 085c313c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c313cu; recomp_jump(c, 0x85c313du); return;
return; }
case 0x85c313du: {
    {   /* 085c313d CALL 0x85c2e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c3142u);
        recomp_call(c, 0x85c2e10u);
    }
    c->eip = 0x85c313du; recomp_jump(c, 0x85c3142u); return;
return; }
case 0x85c3142u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c3142 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c3142u; recomp_jump(c, 0x85c3145u); return;
return; }
case 0x85c3145u: {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 085c3145 MOV dword ptr [ESI],EAX */
    c->eip = 0x85c3145u; recomp_jump(c, 0x85c3147u); return;
return; }
case 0x85c3147u: {
    c->r[0] = rd32((c->r[2] + 0x50u));  /* 085c3147 MOV EAX,dword ptr [EDX + 0x50] */
    c->eip = 0x85c3147u; recomp_jump(c, 0x85c314au); return;
return; }
case 0x85c314au: {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 085c314a MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x85c314au; recomp_jump(c, 0x85c314du); return;
return; }
case 0x85c314du: {
    {   /* 085c314d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c314du; recomp_jump(c, 0x85c314fu); return;
return; }
case 0x85c314fu: {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 085c314f MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x85c314fu; recomp_jump(c, 0x85c3152u); return;
return; }
case 0x85c3152u: {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 085c3152 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x85c3152u; recomp_jump(c, 0x85c3155u); return;
return; }
case 0x85c3155u: {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 085c3155 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x85c3155u; recomp_jump(c, 0x85c3158u); return;
return; }
case 0x85c3158u: {
    c->r[7] = c->r[2];  /* 085c3158 MOV EDI,EDX */
    c->eip = 0x85c3158u; recomp_jump(c, 0x85c315au); return;
return; }
case 0x85c315au: {
    c->r[6] = rd32((c->r[6] + 0x2cu));  /* 085c315a MOV ESI,dword ptr [ESI + 0x2c] */
    c->eip = 0x85c315au; recomp_jump(c, 0x85c315du); return;
return; }
case 0x85c315du: {
    {   /* 085c315d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c315du; recomp_jump(c, 0x85c315fu); return;
return; }
case 0x85c315fu: {
    if (!c->eflags_zf) { c->eip = 0x85c315fu; recomp_jump(c, 0x85c30f2u); return; }  /* 085c315f JNE 0x85c30f2 */
    c->eip = 0x85c315fu; recomp_jump(c, 0x85c3161u); return;
return; }
case 0x85c3161u: {
    c->r[6] = rd32((c->r[7] + 0x48u));  /* 085c3161 MOV ESI,dword ptr [EDI + 0x48] */
    c->eip = 0x85c3161u; recomp_jump(c, 0x85c3164u); return;
return; }
case 0x85c3164u: {
    {   /* 085c3164 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3164u; recomp_jump(c, 0x85c3166u); return;
return; }
case 0x85c3166u: {
    if (c->eflags_zf) { c->eip = 0x85c3166u; recomp_jump(c, 0x85c31d8u); return; }  /* 085c3166 JE 0x85c31d8 */
    c->eip = 0x85c3166u; recomp_jump(c, 0x85c3168u); return;
return; }
case 0x85c3168u: {
    {   /* 085c3168 CMP dword ptr [ESI],0x0 */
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
    c->eip = 0x85c3168u; recomp_jump(c, 0x85c316bu); return;
return; }
case 0x85c316bu: {
    if (!c->eflags_zf) { c->eip = 0x85c316bu; recomp_jump(c, 0x85c31d1u); return; }  /* 085c316b JNE 0x85c31d1 */
    c->eip = 0x85c316bu; recomp_jump(c, 0x85c316du); return;
return; }
case 0x85c316du: {
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 085c316d MOV EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x85c316du; recomp_jump(c, 0x85c3170u); return;
return; }
case 0x85c3170u: {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 085c3170 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x85c3170u; recomp_jump(c, 0x85c3173u); return;
return; }
case 0x85c3173u: {
    {   /* 085c3173 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3173u; recomp_jump(c, 0x85c3175u); return;
return; }
case 0x85c3175u: {
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 085c3175 LEA EAX,dword ptr [EDI + -0x1] */
    c->eip = 0x85c3175u; recomp_jump(c, 0x85c3178u); return;
return; }
case 0x85c3178u: {
    div32(c, (uint32_t)(c->r[1]), 0x85c3178u);  /* 085c3178 DIV ECX */
    c->eip = 0x85c3178u; recomp_jump(c, 0x85c317au); return;
return; }
case 0x85c317au: {
    {   /* 085c317a INC EAX */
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
    c->eip = 0x85c317au; recomp_jump(c, 0x85c317bu); return;
return; }
case 0x85c317bu: {
    {   /* 085c317b CMP EAX,EBX */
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
    c->eip = 0x85c317bu; recomp_jump(c, 0x85c317du); return;
return; }
case 0x85c317du: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x85c317du; recomp_jump(c, 0x85c3184u); return; }  /* 085c317d JG 0x85c3184 */
    c->eip = 0x85c317du; recomp_jump(c, 0x85c317fu); return;
return; }
case 0x85c317fu: {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 085c317f MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x85c317fu; recomp_jump(c, 0x85c3182u); return;
return; }
default: __builtin_trap(); } }
void fn_085c3182(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c3182u: {
    c->eip = 0x85c3182u; recomp_jump(c, 0x85c31a8u); return;  /* 085c3182 JMP 0x85c31a8 */
return; }
case 0x85c3184u: {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[3]);  /* 085c3184 IMUL ECX,EBX */
    c->eip = 0x85c3184u; recomp_jump(c, 0x85c3187u); return;
return; }
case 0x85c3187u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c3187 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3187u; recomp_jump(c, 0x85c318au); return;
return; }
case 0x85c318au: {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[1]));  /* 085c318a MOV dword ptr [ESI + 0x10],ECX */
    c->eip = 0x85c318au; recomp_jump(c, 0x85c318du); return;
return; }
case 0x85c318du: {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 085c318d MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c318du; recomp_jump(c, 0x85c3190u); return;
return; }
case 0x85c3190u: {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[7]);  /* 085c3190 IMUL ECX,EDI */
    c->eip = 0x85c3190u; recomp_jump(c, 0x85c3193u); return;
return; }
case 0x85c3193u: {
    c->r[1] = shl32_f(c, c->r[1], 0x7u);  /* 085c3193 SHL ECX,0x7 */
    c->eip = 0x85c3193u; recomp_jump(c, 0x85c3196u); return;
return; }
case 0x85c3196u: {
    {   /* 085c3196 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3196u; recomp_jump(c, 0x85c3197u); return;
return; }
case 0x85c3197u: {
    c->r[2] = (c->r[6] + 0x30u);  /* 085c3197 LEA EDX,dword ptr [ESI + 0x30] */
    c->eip = 0x85c3197u; recomp_jump(c, 0x85c319au); return;
return; }
case 0x85c319au: {
    {   /* 085c319a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c319au; recomp_jump(c, 0x85c319bu); return;
return; }
case 0x85c319bu: {
    {   /* 085c319b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c319bu; recomp_jump(c, 0x85c319cu); return;
return; }
case 0x85c319cu: {
    {   /* 085c319c CALL 0x85cad00 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c31a1u);
        recomp_call(c, 0x85cad00u);
    }
    c->eip = 0x85c319cu; recomp_jump(c, 0x85c31a1u); return;
return; }
case 0x85c31a1u: {
    wr32((c->r[6] + 0x28u), (uint32_t)(0x1u));  /* 085c31a1 MOV dword ptr [ESI + 0x28],0x1 */
    c->eip = 0x85c31a1u; recomp_jump(c, 0x85c31a8u); return;
return; }
case 0x85c31a8u: {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 085c31a8 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c31a8u; recomp_jump(c, 0x85c31abu); return;
return; }
case 0x85c31abu: {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 085c31ab MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c31abu; recomp_jump(c, 0x85c31aeu); return;
return; }
case 0x85c31aeu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c31ae MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c31aeu; recomp_jump(c, 0x85c31b1u); return;
return; }
case 0x85c31b1u: {
    {   /* 085c31b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c31b1u; recomp_jump(c, 0x85c31b2u); return;
return; }
case 0x85c31b2u: {
    {   /* 085c31b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c31b2u; recomp_jump(c, 0x85c31b3u); return;
return; }
case 0x85c31b3u: {
    {   /* 085c31b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c31b3u; recomp_jump(c, 0x85c31b5u); return;
return; }
case 0x85c31b5u: {
    {   /* 085c31b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c31b5u; recomp_jump(c, 0x85c31b6u); return;
return; }
case 0x85c31b6u: {
    {   /* 085c31b6 CALL 0x85c2ec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c31bbu);
        recomp_call(c, 0x85c2ec0u);
    }
    c->eip = 0x85c31b6u; recomp_jump(c, 0x85c31bbu); return;
return; }
case 0x85c31bbu: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085c31bb MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c31bbu; recomp_jump(c, 0x85c31beu); return;
return; }
case 0x85c31beu: {
    c->r[2] = rd32((c->r[1] + 0x50u));  /* 085c31be MOV EDX,dword ptr [ECX + 0x50] */
    c->eip = 0x85c31beu; recomp_jump(c, 0x85c31c1u); return;
return; }
case 0x85c31c1u: {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 085c31c1 MOV dword ptr [ESI],EAX */
    c->eip = 0x85c31c1u; recomp_jump(c, 0x85c31c3u); return;
return; }
case 0x85c31c3u: {
    {   /* 085c31c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c31c3u; recomp_jump(c, 0x85c31c5u); return;
return; }
case 0x85c31c5u: {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[2]));  /* 085c31c5 MOV dword ptr [ESI + 0x14],EDX */
    c->eip = 0x85c31c5u; recomp_jump(c, 0x85c31c8u); return;
return; }
case 0x85c31c8u: {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 085c31c8 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x85c31c8u; recomp_jump(c, 0x85c31cbu); return;
return; }
case 0x85c31cbu: {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 085c31cb MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x85c31cbu; recomp_jump(c, 0x85c31ceu); return;
return; }
case 0x85c31ceu: {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 085c31ce MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x85c31ceu; recomp_jump(c, 0x85c31d1u); return;
return; }
case 0x85c31d1u: {
    c->r[6] = rd32((c->r[6] + 0x2cu));  /* 085c31d1 MOV ESI,dword ptr [ESI + 0x2c] */
    c->eip = 0x85c31d1u; recomp_jump(c, 0x85c31d4u); return;
return; }
case 0x85c31d4u: {
    {   /* 085c31d4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c31d4u; recomp_jump(c, 0x85c31d6u); return;
return; }
case 0x85c31d6u: {
    if (!c->eflags_zf) { c->eip = 0x85c31d6u; recomp_jump(c, 0x85c3168u); return; }  /* 085c31d6 JNE 0x85c3168 */
    c->eip = 0x85c31d6u; recomp_jump(c, 0x85c31d8u); return;
return; }
default: __builtin_trap(); } }
void fn_085c31d8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c31d8u: {
    {   /* 085c31d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c31d8u; recomp_jump(c, 0x85c31d9u); return;
return; }
case 0x85c31d9u: {
    {   /* 085c31d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c31d9u; recomp_jump(c, 0x85c31dau); return;
return; }
case 0x85c31dau: {
    {   /* 085c31da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c31dau; recomp_jump(c, 0x85c31dbu); return;
return; }
case 0x85c31dbu: {
    c->r[4] = c->r[5];  /* 085c31db MOV ESP,EBP */
    c->eip = 0x85c31dbu; recomp_jump(c, 0x85c31ddu); return;
return; }
case 0x85c31ddu: {
    {   /* 085c31dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c31ddu; recomp_jump(c, 0x85c31deu); return;
return; }
case 0x85c31deu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c31de RET 0x4 */
return; }
case 0x85c31f0u: {
    c->r[7] = c->r[7];  /* 085c31f0 MOV EDI,EDI */
    c->eip = 0x85c31f0u; recomp_jump(c, 0x85c31f2u); return;
return; }
case 0x85c31f2u: {
    {   /* 085c31f2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c31f2u; recomp_jump(c, 0x85c31f3u); return;
return; }
case 0x85c31f3u: {
    c->r[5] = c->r[4];  /* 085c31f3 MOV EBP,ESP */
    c->eip = 0x85c31f3u; recomp_jump(c, 0x85c31f5u); return;
return; }
case 0x85c31f5u: {
    {   /* 085c31f5 SUB ESP,0x8 */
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
    c->eip = 0x85c31f5u; recomp_jump(c, 0x85c31f8u); return;
return; }
case 0x85c31f8u: {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 085c31f8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c31f8u; recomp_jump(c, 0x85c31fbu); return;
return; }
case 0x85c31fbu: {
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 085c31fb MOV EDX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c31fbu; recomp_jump(c, 0x85c31feu); return;
return; }
case 0x85c31feu: {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 085c31fe IMUL EDX,EAX */
    c->eip = 0x85c31feu; recomp_jump(c, 0x85c3201u); return;
return; }
case 0x85c3201u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 085c3201 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x85c3201u; recomp_jump(c, 0x85c3204u); return;
return; }
case 0x85c3204u: {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 085c3204 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c3204u; recomp_jump(c, 0x85c3207u); return;
return; }
case 0x85c3207u: {
    {   /* 085c3207 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3207u; recomp_jump(c, 0x85c3208u); return;
return; }
case 0x85c3208u: {
    {   /* 085c3208 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3208u; recomp_jump(c, 0x85c320au); return;
return; }
case 0x85c320au: {
    {   /* 085c320a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c320au; recomp_jump(c, 0x85c320cu); return;
return; }
case 0x85c320cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085c320c MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85c320cu; recomp_jump(c, 0x85c320fu); return;
return; }
case 0x85c320fu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c320fu; recomp_jump(c, 0x85c3288u); return; }  /* 085c320f JLE 0x85c3288 */
    c->eip = 0x85c320fu; recomp_jump(c, 0x85c3211u); return;
return; }
case 0x85c3211u: {
    {   /* 085c3211 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3211u; recomp_jump(c, 0x85c3212u); return;
return; }
case 0x85c3212u: {
    c->eip = 0x85c3212u; recomp_jump(c, 0x85c3217u); return;  /* 085c3212 JMP 0x85c3217 */
return; }
case 0x85c3214u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c3214 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c3214u; recomp_jump(c, 0x85c3217u); return;
return; }
case 0x85c3217u: {
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 085c3217 MOV ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x85c3217u; recomp_jump(c, 0x85c321au); return;
return; }
case 0x85c321au: {
    {   /* 085c321a SUB EAX,EDI */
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
    c->eip = 0x85c321au; recomp_jump(c, 0x85c321cu); return;
return; }
case 0x85c321cu: {
    {   /* 085c321c CMP ECX,EAX */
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
    c->eip = 0x85c321cu; recomp_jump(c, 0x85c321eu); return;
return; }
case 0x85c321eu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x85c321eu; recomp_jump(c, 0x85c3222u); return; }  /* 085c321e JGE 0x85c3222 */
    c->eip = 0x85c321eu; recomp_jump(c, 0x85c3220u); return;
return; }
case 0x85c3220u: {
    c->r[0] = c->r[1];  /* 085c3220 MOV EAX,ECX */
    c->eip = 0x85c3220u; recomp_jump(c, 0x85c3222u); return;
return; }
case 0x85c3222u: {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 085c3222 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c3222u; recomp_jump(c, 0x85c3225u); return;
return; }
case 0x85c3225u: {
    c->r[3] = rd32((c->r[6] + 0x1cu));  /* 085c3225 MOV EBX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85c3225u; recomp_jump(c, 0x85c3228u); return;
return; }
case 0x85c3228u: {
    {   /* 085c3228 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    c->eip = 0x85c3228u; recomp_jump(c, 0x85c322au); return;
return; }
case 0x85c322au: {
    {   /* 085c322a SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x85c322au; recomp_jump(c, 0x85c322cu); return;
return; }
default: __builtin_trap(); } }
void fn_085c322c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c322cu: {
    {   /* 085c322c CMP EAX,EBX */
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
    c->eip = 0x85c322cu; recomp_jump(c, 0x85c322eu); return;
return; }
case 0x85c322eu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c322eu; recomp_jump(c, 0x85c3232u); return; }  /* 085c322e JL 0x85c3232 */
    c->eip = 0x85c322eu; recomp_jump(c, 0x85c3230u); return;
return; }
case 0x85c3230u: {
    c->r[0] = c->r[3];  /* 085c3230 MOV EAX,EBX */
    c->eip = 0x85c3230u; recomp_jump(c, 0x85c3232u); return;
return; }
case 0x85c3232u: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c3232 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c3232u; recomp_jump(c, 0x85c3235u); return;
return; }
case 0x85c3235u: {
    {   /* 085c3235 SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x85c3235u; recomp_jump(c, 0x85c3237u); return;
return; }
case 0x85c3237u: {
    {   /* 085c3237 CMP EAX,EBX */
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
    c->eip = 0x85c3237u; recomp_jump(c, 0x85c3239u); return;
return; }
case 0x85c3239u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c3239u; recomp_jump(c, 0x85c323du); return; }  /* 085c3239 JL 0x85c323d */
    c->eip = 0x85c3239u; recomp_jump(c, 0x85c323bu); return;
return; }
case 0x85c323bu: {
    c->r[0] = c->r[3];  /* 085c323b MOV EAX,EBX */
    c->eip = 0x85c323bu; recomp_jump(c, 0x85c323du); return;
return; }
case 0x85c323du: {
    {   /* 085c323d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c323du; recomp_jump(c, 0x85c323fu); return;
return; }
case 0x85c323fu: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c323fu; recomp_jump(c, 0x85c3287u); return; }  /* 085c323f JLE 0x85c3287 */
    c->eip = 0x85c323fu; recomp_jump(c, 0x85c3241u); return;
return; }
case 0x85c3241u: {
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xfffffff8u)));  /* 085c3241 IMUL EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x85c3241u; recomp_jump(c, 0x85c3245u); return;
return; }
case 0x85c3245u: {
    c->r[3] = c->r[0];  /* 085c3245 MOV EBX,EAX */
    c->eip = 0x85c3245u; recomp_jump(c, 0x85c3247u); return;
return; }
case 0x85c3247u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 085c3247 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c3247u; recomp_jump(c, 0x85c324au); return;
return; }
case 0x85c324au: {
    {   /* 085c324a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c324au; recomp_jump(c, 0x85c324cu); return;
return; }
case 0x85c324cu: {
    {   /* 085c324c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c324cu; recomp_jump(c, 0x85c324du); return;
return; }
case 0x85c324du: {
    {   /* 085c324d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c324du; recomp_jump(c, 0x85c324eu); return;
return; }
case 0x85c324eu: {
    if (c->eflags_zf) { c->eip = 0x85c324eu; recomp_jump(c, 0x85c3263u); return; }  /* 085c324e JE 0x85c3263 */
    c->eip = 0x85c324eu; recomp_jump(c, 0x85c3250u); return;
return; }
case 0x85c3250u: {
    c->r[0] = rd32(c->r[6]);  /* 085c3250 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c3250u; recomp_jump(c, 0x85c3252u); return;
return; }
case 0x85c3252u: {
    c->r[1] = rd32((c->r[0] + c->r[7] * 4u));  /* 085c3252 MOV ECX,dword ptr [EAX + EDI*0x4] */
    c->eip = 0x85c3252u; recomp_jump(c, 0x85c3255u); return;
return; }
case 0x85c3255u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c3255 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3255u; recomp_jump(c, 0x85c3258u); return;
return; }
case 0x85c3258u: {
    {   /* 085c3258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3258u; recomp_jump(c, 0x85c3259u); return;
return; }
case 0x85c3259u: {
    c->r[2] = (c->r[6] + 0x30u);  /* 085c3259 LEA EDX,dword ptr [ESI + 0x30] */
    c->eip = 0x85c3259u; recomp_jump(c, 0x85c325cu); return;
return; }
case 0x85c325cu: {
    {   /* 085c325c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c325cu; recomp_jump(c, 0x85c325du); return;
return; }
case 0x85c325du: {
    {   /* 085c325d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c325du; recomp_jump(c, 0x85c325eu); return;
return; }
case 0x85c325eu: {
    {   /* 085c325e CALL dword ptr [ESI + 0x34] */
        uint32_t t_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c3261u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c325eu; recomp_jump(c, 0x85c3261u); return;
return; }
case 0x85c3261u: {
    c->eip = 0x85c3261u; recomp_jump(c, 0x85c3273u); return;  /* 085c3261 JMP 0x85c3273 */
return; }
case 0x85c3263u: {
    c->r[1] = rd32(c->r[6]);  /* 085c3263 MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c3263u; recomp_jump(c, 0x85c3265u); return;
return; }
case 0x85c3265u: {
    c->r[2] = rd32((c->r[1] + c->r[7] * 4u));  /* 085c3265 MOV EDX,dword ptr [ECX + EDI*0x4] */
    c->eip = 0x85c3265u; recomp_jump(c, 0x85c3268u); return;
return; }
case 0x85c3268u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c3268 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3268u; recomp_jump(c, 0x85c326bu); return;
return; }
case 0x85c326bu: {
    {   /* 085c326b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c326bu; recomp_jump(c, 0x85c326cu); return;
return; }
case 0x85c326cu: {
    c->r[0] = (c->r[6] + 0x30u);  /* 085c326c LEA EAX,dword ptr [ESI + 0x30] */
    c->eip = 0x85c326cu; recomp_jump(c, 0x85c326fu); return;
return; }
case 0x85c326fu: {
    {   /* 085c326f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c326fu; recomp_jump(c, 0x85c3270u); return;
return; }
default: __builtin_trap(); } }
void fn_085c3270(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c3270u: {
    {   /* 085c3270 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3270u; recomp_jump(c, 0x85c3271u); return;
return; }
case 0x85c3271u: {
    {   /* 085c3271 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c3273u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c3271u; recomp_jump(c, 0x85c3273u); return;
return; }
case 0x85c3273u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c3273 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c3273u; recomp_jump(c, 0x85c3276u); return;
return; }
case 0x85c3276u: {
    c->r[2] = rd32((c->r[6] + 0x14u));  /* 085c3276 MOV EDX,dword ptr [ESI + 0x14] */
    c->eip = 0x85c3276u; recomp_jump(c, 0x85c3279u); return;
return; }
case 0x85c3279u: {
    {   /* 085c3279 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    c->eip = 0x85c3279u; recomp_jump(c, 0x85c327bu); return;
return; }
case 0x85c327bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c327b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c327bu; recomp_jump(c, 0x85c327eu); return;
return; }
case 0x85c327eu: {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 085c327e MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c327eu; recomp_jump(c, 0x85c3281u); return;
return; }
case 0x85c3281u: {
    {   /* 085c3281 ADD EDI,EDX */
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
    c->eip = 0x85c3281u; recomp_jump(c, 0x85c3283u); return;
return; }
case 0x85c3283u: {
    {   /* 085c3283 CMP EDI,EAX */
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
    c->eip = 0x85c3283u; recomp_jump(c, 0x85c3285u); return;
return; }
case 0x85c3285u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c3285u; recomp_jump(c, 0x85c3214u); return; }  /* 085c3285 JL 0x85c3214 */
    c->eip = 0x85c3285u; recomp_jump(c, 0x85c3287u); return;
return; }
case 0x85c3287u: {
    {   /* 085c3287 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c3287u; recomp_jump(c, 0x85c3288u); return;
return; }
case 0x85c3288u: {
    {   /* 085c3288 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c3288u; recomp_jump(c, 0x85c3289u); return;
return; }
case 0x85c3289u: {
    c->r[4] = c->r[5];  /* 085c3289 MOV ESP,EBP */
    c->eip = 0x85c3289u; recomp_jump(c, 0x85c328bu); return;
return; }
case 0x85c328bu: {
    {   /* 085c328b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c328bu; recomp_jump(c, 0x85c328cu); return;
return; }
case 0x85c328cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c328c RET 0x8 */
return; }
case 0x85c32a0u: {
    c->r[7] = c->r[7];  /* 085c32a0 MOV EDI,EDI */
    c->eip = 0x85c32a0u; recomp_jump(c, 0x85c32a2u); return;
return; }
case 0x85c32a2u: {
    {   /* 085c32a2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c32a2u; recomp_jump(c, 0x85c32a3u); return;
return; }
case 0x85c32a3u: {
    c->r[5] = c->r[4];  /* 085c32a3 MOV EBP,ESP */
    c->eip = 0x85c32a3u; recomp_jump(c, 0x85c32a5u); return;
return; }
case 0x85c32a5u: {
    {   /* 085c32a5 SUB ESP,0x8 */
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
    c->eip = 0x85c32a5u; recomp_jump(c, 0x85c32a8u); return;
return; }
case 0x85c32a8u: {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 085c32a8 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c32a8u; recomp_jump(c, 0x85c32abu); return;
return; }
case 0x85c32abu: {
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 085c32ab MOV EDX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c32abu; recomp_jump(c, 0x85c32aeu); return;
return; }
case 0x85c32aeu: {
    c->r[0] = shl32_f(c, c->r[0], 0x7u);  /* 085c32ae SHL EAX,0x7 */
    c->eip = 0x85c32aeu; recomp_jump(c, 0x85c32b1u); return;
return; }
case 0x85c32b1u: {
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 085c32b1 IMUL EDX,EAX */
    c->eip = 0x85c32b1u; recomp_jump(c, 0x85c32b4u); return;
return; }
case 0x85c32b4u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 085c32b4 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x85c32b4u; recomp_jump(c, 0x85c32b7u); return;
return; }
case 0x85c32b7u: {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 085c32b7 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c32b7u; recomp_jump(c, 0x85c32bau); return;
return; }
case 0x85c32bau: {
    {   /* 085c32ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c32bau; recomp_jump(c, 0x85c32bbu); return;
return; }
case 0x85c32bbu: {
    {   /* 085c32bb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c32bbu; recomp_jump(c, 0x85c32bdu); return;
return; }
case 0x85c32bdu: {
    {   /* 085c32bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c32bdu; recomp_jump(c, 0x85c32bfu); return;
return; }
case 0x85c32bfu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 085c32bf MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x85c32bfu; recomp_jump(c, 0x85c32c2u); return;
return; }
case 0x85c32c2u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c32c2u; recomp_jump(c, 0x85c3341u); return; }  /* 085c32c2 JLE 0x85c3341 */
    c->eip = 0x85c32c2u; recomp_jump(c, 0x85c32c4u); return;
return; }
case 0x85c32c4u: {
    {   /* 085c32c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c32c4u; recomp_jump(c, 0x85c32c5u); return;
return; }
case 0x85c32c5u: {
    c->eip = 0x85c32c5u; recomp_jump(c, 0x85c32d0u); return;  /* 085c32c5 JMP 0x85c32d0 */
return; }
default: __builtin_trap(); } }
void fn_085c32c7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c32c7u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 085c32c7 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c32c7u; recomp_jump(c, 0x85c32cau); return;
return; }
case 0x85c32cau: {
    c->r[3] = c->r[3];  /* 085c32ca LEA EBX,dword ptr [EBX] */
    c->eip = 0x85c32cau; recomp_jump(c, 0x85c32d0u); return;
return; }
case 0x85c32d0u: {
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 085c32d0 MOV ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x85c32d0u; recomp_jump(c, 0x85c32d3u); return;
return; }
case 0x85c32d3u: {
    {   /* 085c32d3 SUB EAX,EDI */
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
    c->eip = 0x85c32d3u; recomp_jump(c, 0x85c32d5u); return;
return; }
case 0x85c32d5u: {
    {   /* 085c32d5 CMP ECX,EAX */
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
    c->eip = 0x85c32d5u; recomp_jump(c, 0x85c32d7u); return;
return; }
case 0x85c32d7u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x85c32d7u; recomp_jump(c, 0x85c32dbu); return; }  /* 085c32d7 JGE 0x85c32db */
    c->eip = 0x85c32d7u; recomp_jump(c, 0x85c32d9u); return;
return; }
case 0x85c32d9u: {
    c->r[0] = c->r[1];  /* 085c32d9 MOV EAX,ECX */
    c->eip = 0x85c32d9u; recomp_jump(c, 0x85c32dbu); return;
return; }
case 0x85c32dbu: {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 085c32db MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c32dbu; recomp_jump(c, 0x85c32deu); return;
return; }
case 0x85c32deu: {
    c->r[3] = rd32((c->r[6] + 0x1cu));  /* 085c32de MOV EBX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85c32deu; recomp_jump(c, 0x85c32e1u); return;
return; }
case 0x85c32e1u: {
    {   /* 085c32e1 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    c->eip = 0x85c32e1u; recomp_jump(c, 0x85c32e3u); return;
return; }
case 0x85c32e3u: {
    {   /* 085c32e3 SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x85c32e3u; recomp_jump(c, 0x85c32e5u); return;
return; }
case 0x85c32e5u: {
    {   /* 085c32e5 CMP EAX,EBX */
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
    c->eip = 0x85c32e5u; recomp_jump(c, 0x85c32e7u); return;
return; }
case 0x85c32e7u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c32e7u; recomp_jump(c, 0x85c32ebu); return; }  /* 085c32e7 JL 0x85c32eb */
    c->eip = 0x85c32e7u; recomp_jump(c, 0x85c32e9u); return;
return; }
case 0x85c32e9u: {
    c->r[0] = c->r[3];  /* 085c32e9 MOV EAX,EBX */
    c->eip = 0x85c32e9u; recomp_jump(c, 0x85c32ebu); return;
return; }
case 0x85c32ebu: {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 085c32eb MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x85c32ebu; recomp_jump(c, 0x85c32eeu); return;
return; }
case 0x85c32eeu: {
    {   /* 085c32ee SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x85c32eeu; recomp_jump(c, 0x85c32f0u); return;
return; }
case 0x85c32f0u: {
    {   /* 085c32f0 CMP EAX,EBX */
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
    c->eip = 0x85c32f0u; recomp_jump(c, 0x85c32f2u); return;
return; }
case 0x85c32f2u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c32f2u; recomp_jump(c, 0x85c32f6u); return; }  /* 085c32f2 JL 0x85c32f6 */
    c->eip = 0x85c32f2u; recomp_jump(c, 0x85c32f4u); return;
return; }
case 0x85c32f4u: {
    c->r[0] = c->r[3];  /* 085c32f4 MOV EAX,EBX */
    c->eip = 0x85c32f4u; recomp_jump(c, 0x85c32f6u); return;
return; }
case 0x85c32f6u: {
    {   /* 085c32f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c32f6u; recomp_jump(c, 0x85c32f8u); return;
return; }
case 0x85c32f8u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x85c32f8u; recomp_jump(c, 0x85c3340u); return; }  /* 085c32f8 JLE 0x85c3340 */
    c->eip = 0x85c32f8u; recomp_jump(c, 0x85c32fau); return;
return; }
case 0x85c32fau: {
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xfffffff8u)));  /* 085c32fa IMUL EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x85c32fau; recomp_jump(c, 0x85c32feu); return;
return; }
case 0x85c32feu: {
    c->r[3] = c->r[0];  /* 085c32fe MOV EBX,EAX */
    c->eip = 0x85c32feu; recomp_jump(c, 0x85c3300u); return;
return; }
case 0x85c3300u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 085c3300 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c3300u; recomp_jump(c, 0x85c3303u); return;
return; }
case 0x85c3303u: {
    {   /* 085c3303 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3303u; recomp_jump(c, 0x85c3305u); return;
return; }
case 0x85c3305u: {
    {   /* 085c3305 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3305u; recomp_jump(c, 0x85c3306u); return;
return; }
case 0x85c3306u: {
    {   /* 085c3306 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3306u; recomp_jump(c, 0x85c3307u); return;
return; }
case 0x85c3307u: {
    if (c->eflags_zf) { c->eip = 0x85c3307u; recomp_jump(c, 0x85c331cu); return; }  /* 085c3307 JE 0x85c331c */
    c->eip = 0x85c3307u; recomp_jump(c, 0x85c3309u); return;
return; }
case 0x85c3309u: {
    c->r[0] = rd32(c->r[6]);  /* 085c3309 MOV EAX,dword ptr [ESI] */
    c->eip = 0x85c3309u; recomp_jump(c, 0x85c330bu); return;
return; }
case 0x85c330bu: {
    c->r[1] = rd32((c->r[0] + c->r[7] * 4u));  /* 085c330b MOV ECX,dword ptr [EAX + EDI*0x4] */
    c->eip = 0x85c330bu; recomp_jump(c, 0x85c330eu); return;
return; }
case 0x85c330eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c330e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c330eu; recomp_jump(c, 0x85c3311u); return;
return; }
case 0x85c3311u: {
    {   /* 085c3311 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3311u; recomp_jump(c, 0x85c3312u); return;
return; }
default: __builtin_trap(); } }
void fn_085c3312(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c3312u: {
    c->r[2] = (c->r[6] + 0x30u);  /* 085c3312 LEA EDX,dword ptr [ESI + 0x30] */
    c->eip = 0x85c3312u; recomp_jump(c, 0x85c3315u); return;
return; }
case 0x85c3315u: {
    {   /* 085c3315 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3315u; recomp_jump(c, 0x85c3316u); return;
return; }
case 0x85c3316u: {
    {   /* 085c3316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3316u; recomp_jump(c, 0x85c3317u); return;
return; }
case 0x85c3317u: {
    {   /* 085c3317 CALL dword ptr [ESI + 0x34] */
        uint32_t t_ = rd32((c->r[6] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c331au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c3317u; recomp_jump(c, 0x85c331au); return;
return; }
case 0x85c331au: {
    c->eip = 0x85c331au; recomp_jump(c, 0x85c332cu); return;  /* 085c331a JMP 0x85c332c */
return; }
case 0x85c331cu: {
    c->r[1] = rd32(c->r[6]);  /* 085c331c MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c331cu; recomp_jump(c, 0x85c331eu); return;
return; }
case 0x85c331eu: {
    c->r[2] = rd32((c->r[1] + c->r[7] * 4u));  /* 085c331e MOV EDX,dword ptr [ECX + EDI*0x4] */
    c->eip = 0x85c331eu; recomp_jump(c, 0x85c3321u); return;
return; }
case 0x85c3321u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c3321 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3321u; recomp_jump(c, 0x85c3324u); return;
return; }
case 0x85c3324u: {
    {   /* 085c3324 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3324u; recomp_jump(c, 0x85c3325u); return;
return; }
case 0x85c3325u: {
    c->r[0] = (c->r[6] + 0x30u);  /* 085c3325 LEA EAX,dword ptr [ESI + 0x30] */
    c->eip = 0x85c3325u; recomp_jump(c, 0x85c3328u); return;
return; }
case 0x85c3328u: {
    {   /* 085c3328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3328u; recomp_jump(c, 0x85c3329u); return;
return; }
case 0x85c3329u: {
    {   /* 085c3329 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3329u; recomp_jump(c, 0x85c332au); return;
return; }
case 0x85c332au: {
    {   /* 085c332a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c332cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c332au; recomp_jump(c, 0x85c332cu); return;
return; }
case 0x85c332cu: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 085c332c MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x85c332cu; recomp_jump(c, 0x85c332fu); return;
return; }
case 0x85c332fu: {
    c->r[2] = rd32((c->r[6] + 0x14u));  /* 085c332f MOV EDX,dword ptr [ESI + 0x14] */
    c->eip = 0x85c332fu; recomp_jump(c, 0x85c3332u); return;
return; }
case 0x85c3332u: {
    {   /* 085c3332 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    c->eip = 0x85c3332u; recomp_jump(c, 0x85c3334u); return;
return; }
case 0x85c3334u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085c3334 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85c3334u; recomp_jump(c, 0x85c3337u); return;
return; }
case 0x85c3337u: {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 085c3337 MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c3337u; recomp_jump(c, 0x85c333au); return;
return; }
case 0x85c333au: {
    {   /* 085c333a ADD EDI,EDX */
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
    c->eip = 0x85c333au; recomp_jump(c, 0x85c333cu); return;
return; }
case 0x85c333cu: {
    {   /* 085c333c CMP EDI,EAX */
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
    c->eip = 0x85c333cu; recomp_jump(c, 0x85c333eu); return;
return; }
case 0x85c333eu: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c333eu; recomp_jump(c, 0x85c32c7u); return; }  /* 085c333e JL 0x85c32c7 */
    c->eip = 0x85c333eu; recomp_jump(c, 0x85c3340u); return;
return; }
case 0x85c3340u: {
    {   /* 085c3340 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c3340u; recomp_jump(c, 0x85c3341u); return;
return; }
case 0x85c3341u: {
    {   /* 085c3341 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c3341u; recomp_jump(c, 0x85c3342u); return;
return; }
case 0x85c3342u: {
    c->r[4] = c->r[5];  /* 085c3342 MOV ESP,EBP */
    c->eip = 0x85c3342u; recomp_jump(c, 0x85c3344u); return;
return; }
case 0x85c3344u: {
    {   /* 085c3344 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c3344u; recomp_jump(c, 0x85c3345u); return;
return; }
case 0x85c3345u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c3345 RET 0x8 */
return; }
case 0x85c3350u: {
    c->r[7] = c->r[7];  /* 085c3350 MOV EDI,EDI */
    c->eip = 0x85c3350u; recomp_jump(c, 0x85c3352u); return;
return; }
case 0x85c3352u: {
    {   /* 085c3352 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3352u; recomp_jump(c, 0x85c3353u); return;
return; }
case 0x85c3353u: {
    c->r[5] = c->r[4];  /* 085c3353 MOV EBP,ESP */
    c->eip = 0x85c3353u; recomp_jump(c, 0x85c3355u); return;
return; }
case 0x85c3355u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 085c3355 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c3355u; recomp_jump(c, 0x85c3358u); return;
return; }
case 0x85c3358u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 085c3358 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c3358u; recomp_jump(c, 0x85c335bu); return;
return; }
case 0x85c335bu: {
    {   /* 085c335b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c335bu; recomp_jump(c, 0x85c335cu); return;
return; }
default: __builtin_trap(); } }
void fn_085c335c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c335cu: {
    {   /* 085c335c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c335cu; recomp_jump(c, 0x85c335du); return;
return; }
case 0x85c335du: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 085c335d MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x85c335du; recomp_jump(c, 0x85c3360u); return;
return; }
case 0x85c3360u: {
    c->r[3] = (c->r[1] + c->r[0]);  /* 085c3360 LEA EBX,dword ptr [ECX + EAX*0x1] */
    c->eip = 0x85c3360u; recomp_jump(c, 0x85c3363u); return;
return; }
case 0x85c3363u: {
    {   /* 085c3363 CMP EBX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3363u; recomp_jump(c, 0x85c3366u); return;
return; }
case 0x85c3366u: {
    {   /* 085c3366 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3366u; recomp_jump(c, 0x85c3367u); return;
return; }
case 0x85c3367u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x85c3367u; recomp_jump(c, 0x85c3373u); return; }  /* 085c3367 JA 0x85c3373 */
    c->eip = 0x85c3367u; recomp_jump(c, 0x85c3369u); return;
return; }
case 0x85c3369u: {
    {   /* 085c3369 CMP EAX,dword ptr [ESI + 0xc] */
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
    c->eip = 0x85c3369u; recomp_jump(c, 0x85c336cu); return;
return; }
case 0x85c336cu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x85c336cu; recomp_jump(c, 0x85c3373u); return; }  /* 085c336c JA 0x85c3373 */
    c->eip = 0x85c336cu; recomp_jump(c, 0x85c336eu); return;
return; }
case 0x85c336eu: {
    {   /* 085c336e CMP dword ptr [ESI],0x0 */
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
    c->eip = 0x85c336eu; recomp_jump(c, 0x85c3371u); return;
return; }
case 0x85c3371u: {
    if (!c->eflags_zf) { c->eip = 0x85c3371u; recomp_jump(c, 0x85c3384u); return; }  /* 085c3371 JNE 0x85c3384 */
    c->eip = 0x85c3371u; recomp_jump(c, 0x85c3373u); return;
return; }
case 0x85c3373u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 085c3373 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3373u; recomp_jump(c, 0x85c3376u); return;
return; }
case 0x85c3376u: {
    c->r[0] = rd32(c->r[7]);  /* 085c3376 MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c3376u; recomp_jump(c, 0x85c3378u); return;
return; }
case 0x85c3378u: {
    {   /* 085c3378 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3378u; recomp_jump(c, 0x85c3379u); return;
return; }
case 0x85c3379u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x16u));  /* 085c3379 MOV dword ptr [EAX + 0x14],0x16 */
    c->eip = 0x85c3379u; recomp_jump(c, 0x85c3380u); return;
return; }
case 0x85c3380u: {
    {   /* 085c3380 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c3382u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c3380u; recomp_jump(c, 0x85c3382u); return;
return; }
case 0x85c3382u: {
    c->eip = 0x85c3382u; recomp_jump(c, 0x85c3387u); return;  /* 085c3382 JMP 0x85c3387 */
return; }
case 0x85c3384u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 085c3384 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3384u; recomp_jump(c, 0x85c3387u); return;
return; }
case 0x85c3387u: {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 085c3387 MOV EAX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c3387u; recomp_jump(c, 0x85c338au); return;
return; }
case 0x85c338au: {
    {   /* 085c338a CMP dword ptr [EBP + 0x10],EAX */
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
    c->eip = 0x85c338au; recomp_jump(c, 0x85c338du); return;
return; }
case 0x85c338du: {
    if (c->eflags_cf) { c->eip = 0x85c338du; recomp_jump(c, 0x85c3398u); return; }  /* 085c338d JB 0x85c3398 */
    c->eip = 0x85c338du; recomp_jump(c, 0x85c338fu); return;
return; }
case 0x85c338fu: {
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 085c338f MOV EDX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c338fu; recomp_jump(c, 0x85c3392u); return;
return; }
case 0x85c3392u: {
    {   /* 085c3392 ADD EDX,EAX */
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
    c->eip = 0x85c3392u; recomp_jump(c, 0x85c3394u); return;
return; }
case 0x85c3394u: {
    {   /* 085c3394 CMP EBX,EDX */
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
    c->eip = 0x85c3394u; recomp_jump(c, 0x85c3396u); return;
return; }
case 0x85c3396u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c3396u; recomp_jump(c, 0x85c33dfu); return; }  /* 085c3396 JBE 0x85c33df */
    c->eip = 0x85c3396u; recomp_jump(c, 0x85c3398u); return;
return; }
case 0x85c3398u: {
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 085c3398 MOV EAX,dword ptr [ESI + 0x28] */
    c->eip = 0x85c3398u; recomp_jump(c, 0x85c339bu); return;
return; }
case 0x85c339bu: {
    {   /* 085c339b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c339bu; recomp_jump(c, 0x85c339du); return;
return; }
case 0x85c339du: {
    if (!c->eflags_zf) { c->eip = 0x85c339du; recomp_jump(c, 0x85c33abu); return; }  /* 085c339d JNE 0x85c33ab */
    c->eip = 0x85c339du; recomp_jump(c, 0x85c339fu); return;
return; }
case 0x85c339fu: {
    c->r[0] = rd32(c->r[7]);  /* 085c339f MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c339fu; recomp_jump(c, 0x85c33a1u); return;
return; }
case 0x85c33a1u: {
    {   /* 085c33a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c33a1u; recomp_jump(c, 0x85c33a2u); return;
return; }
case 0x85c33a2u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x45u));  /* 085c33a2 MOV dword ptr [EAX + 0x14],0x45 */
    c->eip = 0x85c33a2u; recomp_jump(c, 0x85c33a9u); return;
return; }
case 0x85c33a9u: {
    {   /* 085c33a9 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c33abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c33a9u; recomp_jump(c, 0x85c33abu); return;
return; }
case 0x85c33abu: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085c33ab MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85c33abu; recomp_jump(c, 0x85c33aeu); return;
return; }
default: __builtin_trap(); } }
void fn_085c33ae(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c33aeu: {
    {   /* 085c33ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c33aeu; recomp_jump(c, 0x85c33b0u); return;
return; }
case 0x85c33b0u: {
    if (c->eflags_zf) { c->eip = 0x85c33b0u; recomp_jump(c, 0x85c33c1u); return; }  /* 085c33b0 JE 0x85c33c1 */
    c->eip = 0x85c33b0u; recomp_jump(c, 0x85c33b2u); return;
return; }
case 0x85c33b2u: {
    {   /* 085c33b2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c33b2u; recomp_jump(c, 0x85c33b4u); return;
return; }
case 0x85c33b4u: {
    {   /* 085c33b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c33b4u; recomp_jump(c, 0x85c33b5u); return;
return; }
case 0x85c33b5u: {
    {   /* 085c33b5 CALL 0x85c31f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c33bau);
        recomp_call(c, 0x85c31f0u);
    }
    c->eip = 0x85c33b5u; recomp_jump(c, 0x85c33bau); return;
return; }
case 0x85c33bau: {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x0u));  /* 085c33ba MOV dword ptr [ESI + 0x24],0x0 */
    c->eip = 0x85c33bau; recomp_jump(c, 0x85c33c1u); return;
return; }
case 0x85c33c1u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 085c33c1 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c33c1u; recomp_jump(c, 0x85c33c4u); return;
return; }
case 0x85c33c4u: {
    {   /* 085c33c4 CMP EAX,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c33c4u; recomp_jump(c, 0x85c33c7u); return;
return; }
case 0x85c33c7u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x85c33c7u; recomp_jump(c, 0x85c33d4u); return; }  /* 085c33c7 JA 0x85c33d4 */
    c->eip = 0x85c33c7u; recomp_jump(c, 0x85c33c9u); return;
return; }
case 0x85c33c9u: {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 085c33c9 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c33c9u; recomp_jump(c, 0x85c33ccu); return;
return; }
case 0x85c33ccu: {
    c->r[0] = c->r[3];  /* 085c33cc MOV EAX,EBX */
    c->eip = 0x85c33ccu; recomp_jump(c, 0x85c33ceu); return;
return; }
case 0x85c33ceu: {
    {   /* 085c33ce SUB EAX,ECX */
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
    c->eip = 0x85c33ceu; recomp_jump(c, 0x85c33d0u); return;
return; }
case 0x85c33d0u: {
    if (!c->eflags_sf) { c->eip = 0x85c33d0u; recomp_jump(c, 0x85c33d4u); return; }  /* 085c33d0 JNS 0x85c33d4 */
    c->eip = 0x85c33d0u; recomp_jump(c, 0x85c33d2u); return;
return; }
case 0x85c33d2u: {
    {   /* 085c33d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c33d2u; recomp_jump(c, 0x85c33d4u); return;
return; }
case 0x85c33d4u: {
    {   /* 085c33d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c33d4u; recomp_jump(c, 0x85c33d6u); return;
return; }
case 0x85c33d6u: {
    {   /* 085c33d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c33d6u; recomp_jump(c, 0x85c33d7u); return;
return; }
case 0x85c33d7u: {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 085c33d7 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x85c33d7u; recomp_jump(c, 0x85c33dau); return;
return; }
case 0x85c33dau: {
    {   /* 085c33da CALL 0x85c31f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c33dfu);
        recomp_call(c, 0x85c31f0u);
    }
    c->eip = 0x85c33dau; recomp_jump(c, 0x85c33dfu); return;
return; }
case 0x85c33dfu: {
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 085c33df MOV EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x85c33dfu; recomp_jump(c, 0x85c33e2u); return;
return; }
case 0x85c33e2u: {
    {   /* 085c33e2 CMP EAX,EBX */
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
    c->eip = 0x85c33e2u; recomp_jump(c, 0x85c33e4u); return;
return; }
case 0x85c33e4u: {
    if (!c->eflags_cf) { c->eip = 0x85c33e4u; recomp_jump(c, 0x85c343bu); return; }  /* 085c33e4 JAE 0x85c343b */
    c->eip = 0x85c33e4u; recomp_jump(c, 0x85c33e6u); return;
return; }
case 0x85c33e6u: {
    {   /* 085c33e6 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c33e6u; recomp_jump(c, 0x85c33e9u); return;
return; }
case 0x85c33e9u: {
    if (!c->eflags_cf) { c->eip = 0x85c33e9u; recomp_jump(c, 0x85c3403u); return; }  /* 085c33e9 JAE 0x85c3403 */
    c->eip = 0x85c33e9u; recomp_jump(c, 0x85c33ebu); return;
return; }
case 0x85c33ebu: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 085c33eb MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c33ebu; recomp_jump(c, 0x85c33eeu); return;
return; }
case 0x85c33eeu: {
    {   /* 085c33ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c33eeu; recomp_jump(c, 0x85c33f0u); return;
return; }
case 0x85c33f0u: {
    if (c->eflags_zf) { c->eip = 0x85c33f0u; recomp_jump(c, 0x85c33feu); return; }  /* 085c33f0 JE 0x85c33fe */
    c->eip = 0x85c33f0u; recomp_jump(c, 0x85c33f2u); return;
return; }
case 0x85c33f2u: {
    c->r[0] = rd32(c->r[7]);  /* 085c33f2 MOV EAX,dword ptr [EDI] */
    c->eip = 0x85c33f2u; recomp_jump(c, 0x85c33f4u); return;
return; }
case 0x85c33f4u: {
    {   /* 085c33f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c33f4u; recomp_jump(c, 0x85c33f5u); return;
return; }
case 0x85c33f5u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x16u));  /* 085c33f5 MOV dword ptr [EAX + 0x14],0x16 */
    c->eip = 0x85c33f5u; recomp_jump(c, 0x85c33fcu); return;
return; }
case 0x85c33fcu: {
    {   /* 085c33fc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c33feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c33fcu; recomp_jump(c, 0x85c33feu); return;
return; }
case 0x85c33feu: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 085c33fe MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x85c33feu; recomp_jump(c, 0x85c3401u); return;
return; }
case 0x85c3401u: {
    c->eip = 0x85c3401u; recomp_jump(c, 0x85c3405u); return;  /* 085c3401 JMP 0x85c3405 */
return; }
default: __builtin_trap(); } }
void fn_085c3403(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c3403u: {
    c->r[7] = c->r[0];  /* 085c3403 MOV EDI,EAX */
    c->eip = 0x85c3403u; recomp_jump(c, 0x85c3405u); return;
return; }
case 0x85c3405u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 085c3405 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c3405u; recomp_jump(c, 0x85c3408u); return;
return; }
case 0x85c3408u: {
    {   /* 085c3408 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3408u; recomp_jump(c, 0x85c340au); return;
return; }
case 0x85c340au: {
    if (c->eflags_zf) { c->eip = 0x85c340au; recomp_jump(c, 0x85c340fu); return; }  /* 085c340a JE 0x85c340f */
    c->eip = 0x85c340au; recomp_jump(c, 0x85c340cu); return;
return; }
case 0x85c340cu: {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 085c340c MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x85c340cu; recomp_jump(c, 0x85c340fu); return;
return; }
case 0x85c340fu: {
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 085c340f MOV ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x85c340fu; recomp_jump(c, 0x85c3412u); return;
return; }
case 0x85c3412u: {
    {   /* 085c3412 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3412u; recomp_jump(c, 0x85c3414u); return;
return; }
case 0x85c3414u: {
    if (c->eflags_zf) { c->eip = 0x85c3414u; recomp_jump(c, 0x85c345du); return; }  /* 085c3414 JE 0x85c345d */
    c->eip = 0x85c3414u; recomp_jump(c, 0x85c3416u); return;
return; }
case 0x85c3416u: {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 085c3416 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c3416u; recomp_jump(c, 0x85c3419u); return;
return; }
case 0x85c3419u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 085c3419 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x85c3419u; recomp_jump(c, 0x85c341cu); return;
return; }
case 0x85c341cu: {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 085c341c MOV EAX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c341cu; recomp_jump(c, 0x85c341fu); return;
return; }
case 0x85c341fu: {
    {   /* 085c341f SUB EDI,EAX */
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
    c->eip = 0x85c341fu; recomp_jump(c, 0x85c3421u); return;
return; }
case 0x85c3421u: {
    {   /* 085c3421 SUB EBX,EAX */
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
    c->eip = 0x85c3421u; recomp_jump(c, 0x85c3423u); return;
return; }
case 0x85c3423u: {
    {   /* 085c3423 CMP EDI,EBX */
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
    c->eip = 0x85c3423u; recomp_jump(c, 0x85c3425u); return;
return; }
case 0x85c3425u: {
    if (!c->eflags_cf) { c->eip = 0x85c3425u; recomp_jump(c, 0x85c343bu); return; }  /* 085c3425 JAE 0x85c343b */
    c->eip = 0x85c3425u; recomp_jump(c, 0x85c3427u); return;
return; }
case 0x85c3427u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c3427 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3427u; recomp_jump(c, 0x85c342au); return;
return; }
case 0x85c342au: {
    c->r[2] = rd32(c->r[6]);  /* 085c342a MOV EDX,dword ptr [ESI] */
    c->eip = 0x85c342au; recomp_jump(c, 0x85c342cu); return;
return; }
case 0x85c342cu: {
    c->r[0] = rd32((c->r[2] + c->r[7] * 4u));  /* 085c342c MOV EAX,dword ptr [EDX + EDI*0x4] */
    c->eip = 0x85c342cu; recomp_jump(c, 0x85c342fu); return;
return; }
case 0x85c342fu: {
    {   /* 085c342f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c342fu; recomp_jump(c, 0x85c3430u); return;
return; }
case 0x85c3430u: {
    {   /* 085c3430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3430u; recomp_jump(c, 0x85c3431u); return;
return; }
case 0x85c3431u: {
    {   /* 085c3431 CALL 0x85c3990 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c3436u);
        recomp_call(c, 0x85c3990u);
    }
    c->eip = 0x85c3431u; recomp_jump(c, 0x85c3436u); return;
return; }
case 0x85c3436u: {
    {   /* 085c3436 INC EDI */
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
    c->eip = 0x85c3436u; recomp_jump(c, 0x85c3437u); return;
return; }
case 0x85c3437u: {
    {   /* 085c3437 CMP EDI,EBX */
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
    c->eip = 0x85c3437u; recomp_jump(c, 0x85c3439u); return;
return; }
case 0x85c3439u: {
    if (c->eflags_cf) { c->eip = 0x85c3439u; recomp_jump(c, 0x85c3427u); return; }  /* 085c3439 JB 0x85c3427 */
    c->eip = 0x85c3439u; recomp_jump(c, 0x85c343bu); return;
return; }
case 0x85c343bu: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 085c343b MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c343bu; recomp_jump(c, 0x85c343eu); return;
return; }
case 0x85c343eu: {
    {   /* 085c343e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c343eu; recomp_jump(c, 0x85c3440u); return;
return; }
case 0x85c3440u: {
    if (c->eflags_zf) { c->eip = 0x85c3440u; recomp_jump(c, 0x85c3449u); return; }  /* 085c3440 JE 0x85c3449 */
    c->eip = 0x85c3440u; recomp_jump(c, 0x85c3442u); return;
return; }
case 0x85c3442u: {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x1u));  /* 085c3442 MOV dword ptr [ESI + 0x24],0x1 */
    c->eip = 0x85c3442u; recomp_jump(c, 0x85c3449u); return;
return; }
case 0x85c3449u: {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 085c3449 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c3449u; recomp_jump(c, 0x85c344cu); return;
return; }
case 0x85c344cu: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 085c344c MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c344cu; recomp_jump(c, 0x85c344fu); return;
return; }
case 0x85c344fu: {
    {   /* 085c344f SUB EAX,ECX */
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
    c->eip = 0x85c344fu; recomp_jump(c, 0x85c3451u); return;
return; }
case 0x85c3451u: {
    c->r[1] = rd32(c->r[6]);  /* 085c3451 MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c3451u; recomp_jump(c, 0x85c3453u); return;
return; }
default: __builtin_trap(); } }
void fn_085c3453(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c3453u: {
    {   /* 085c3453 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c3453u; recomp_jump(c, 0x85c3454u); return;
return; }
case 0x85c3454u: {
    {   /* 085c3454 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c3454u; recomp_jump(c, 0x85c3455u); return;
return; }
case 0x85c3455u: {
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 085c3455 LEA EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x85c3455u; recomp_jump(c, 0x85c3458u); return;
return; }
case 0x85c3458u: {
    {   /* 085c3458 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c3458u; recomp_jump(c, 0x85c3459u); return;
return; }
case 0x85c3459u: {
    {   /* 085c3459 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c3459u; recomp_jump(c, 0x85c345au); return;
return; }
case 0x85c345au: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 085c345a RET 0x14 */
return; }
case 0x85c345du: {
    {   /* 085c345d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c345du; recomp_jump(c, 0x85c345fu); return;
return; }
case 0x85c345fu: {
    if (!c->eflags_zf) { c->eip = 0x85c345fu; recomp_jump(c, 0x85c3442u); return; }  /* 085c345f JNE 0x85c3442 */
    c->eip = 0x85c345fu; recomp_jump(c, 0x85c3461u); return;
return; }
case 0x85c3461u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 085c3461 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c3461u; recomp_jump(c, 0x85c3464u); return;
return; }
case 0x85c3464u: {
    c->r[0] = rd32(c->r[1]);  /* 085c3464 MOV EAX,dword ptr [ECX] */
    c->eip = 0x85c3464u; recomp_jump(c, 0x85c3466u); return;
return; }
case 0x85c3466u: {
    {   /* 085c3466 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3466u; recomp_jump(c, 0x85c3467u); return;
return; }
case 0x85c3467u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x16u));  /* 085c3467 MOV dword ptr [EAX + 0x14],0x16 */
    c->eip = 0x85c3467u; recomp_jump(c, 0x85c346eu); return;
return; }
case 0x85c346eu: {
    {   /* 085c346e CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c3470u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c346eu; recomp_jump(c, 0x85c3470u); return;
return; }
case 0x85c3470u: {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 085c3470 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c3470u; recomp_jump(c, 0x85c3473u); return;
return; }
case 0x85c3473u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 085c3473 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c3473u; recomp_jump(c, 0x85c3476u); return;
return; }
case 0x85c3476u: {
    {   /* 085c3476 SUB EAX,ECX */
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
    c->eip = 0x85c3476u; recomp_jump(c, 0x85c3478u); return;
return; }
case 0x85c3478u: {
    c->r[1] = rd32(c->r[6]);  /* 085c3478 MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c3478u; recomp_jump(c, 0x85c347au); return;
return; }
case 0x85c347au: {
    {   /* 085c347a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c347au; recomp_jump(c, 0x85c347bu); return;
return; }
case 0x85c347bu: {
    {   /* 085c347b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c347bu; recomp_jump(c, 0x85c347cu); return;
return; }
case 0x85c347cu: {
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 085c347c LEA EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x85c347cu; recomp_jump(c, 0x85c347fu); return;
return; }
case 0x85c347fu: {
    {   /* 085c347f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c347fu; recomp_jump(c, 0x85c3480u); return;
return; }
case 0x85c3480u: {
    {   /* 085c3480 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c3480u; recomp_jump(c, 0x85c3481u); return;
return; }
case 0x85c3481u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 085c3481 RET 0x14 */
return; }
case 0x85c3490u: {
    c->r[7] = c->r[7];  /* 085c3490 MOV EDI,EDI */
    c->eip = 0x85c3490u; recomp_jump(c, 0x85c3492u); return;
return; }
case 0x85c3492u: {
    {   /* 085c3492 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3492u; recomp_jump(c, 0x85c3493u); return;
return; }
case 0x85c3493u: {
    c->r[5] = c->r[4];  /* 085c3493 MOV EBP,ESP */
    c->eip = 0x85c3493u; recomp_jump(c, 0x85c3495u); return;
return; }
case 0x85c3495u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 085c3495 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c3495u; recomp_jump(c, 0x85c3498u); return;
return; }
case 0x85c3498u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 085c3498 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c3498u; recomp_jump(c, 0x85c349bu); return;
return; }
case 0x85c349bu: {
    {   /* 085c349b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c349bu; recomp_jump(c, 0x85c349cu); return;
return; }
case 0x85c349cu: {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 085c349c MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c349cu; recomp_jump(c, 0x85c349fu); return;
return; }
case 0x85c349fu: {
    {   /* 085c349f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c349fu; recomp_jump(c, 0x85c34a0u); return;
return; }
case 0x85c34a0u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 085c34a0 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x85c34a0u; recomp_jump(c, 0x85c34a3u); return;
return; }
default: __builtin_trap(); } }
void fn_085c34a3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c34a3u: {
    {   /* 085c34a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c34a3u; recomp_jump(c, 0x85c34a4u); return;
return; }
case 0x85c34a4u: {
    c->r[7] = (c->r[1] + c->r[0]);  /* 085c34a4 LEA EDI,dword ptr [ECX + EAX*0x1] */
    c->eip = 0x85c34a4u; recomp_jump(c, 0x85c34a7u); return;
return; }
case 0x85c34a7u: {
    {   /* 085c34a7 CMP EDI,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c34a7u; recomp_jump(c, 0x85c34aau); return;
return; }
case 0x85c34aau: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[7]));  /* 085c34aa MOV dword ptr [EBP + 0x14],EDI */
    c->eip = 0x85c34aau; recomp_jump(c, 0x85c34adu); return;
return; }
case 0x85c34adu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x85c34adu; recomp_jump(c, 0x85c34b9u); return; }  /* 085c34ad JA 0x85c34b9 */
    c->eip = 0x85c34adu; recomp_jump(c, 0x85c34afu); return;
return; }
case 0x85c34afu: {
    {   /* 085c34af CMP EAX,dword ptr [ESI + 0xc] */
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
    c->eip = 0x85c34afu; recomp_jump(c, 0x85c34b2u); return;
return; }
case 0x85c34b2u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x85c34b2u; recomp_jump(c, 0x85c34b9u); return; }  /* 085c34b2 JA 0x85c34b9 */
    c->eip = 0x85c34b2u; recomp_jump(c, 0x85c34b4u); return;
return; }
case 0x85c34b4u: {
    {   /* 085c34b4 CMP dword ptr [ESI],0x0 */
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
    c->eip = 0x85c34b4u; recomp_jump(c, 0x85c34b7u); return;
return; }
case 0x85c34b7u: {
    if (!c->eflags_zf) { c->eip = 0x85c34b7u; recomp_jump(c, 0x85c34c5u); return; }  /* 085c34b7 JNE 0x85c34c5 */
    c->eip = 0x85c34b7u; recomp_jump(c, 0x85c34b9u); return;
return; }
case 0x85c34b9u: {
    c->r[0] = rd32(c->r[3]);  /* 085c34b9 MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c34b9u; recomp_jump(c, 0x85c34bbu); return;
return; }
case 0x85c34bbu: {
    {   /* 085c34bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c34bbu; recomp_jump(c, 0x85c34bcu); return;
return; }
case 0x85c34bcu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x16u));  /* 085c34bc MOV dword ptr [EAX + 0x14],0x16 */
    c->eip = 0x85c34bcu; recomp_jump(c, 0x85c34c3u); return;
return; }
case 0x85c34c3u: {
    {   /* 085c34c3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c34c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c34c3u; recomp_jump(c, 0x85c34c5u); return;
return; }
case 0x85c34c5u: {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 085c34c5 MOV EAX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c34c5u; recomp_jump(c, 0x85c34c8u); return;
return; }
case 0x85c34c8u: {
    {   /* 085c34c8 CMP dword ptr [EBP + 0x10],EAX */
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
    c->eip = 0x85c34c8u; recomp_jump(c, 0x85c34cbu); return;
return; }
case 0x85c34cbu: {
    if (c->eflags_cf) { c->eip = 0x85c34cbu; recomp_jump(c, 0x85c34d6u); return; }  /* 085c34cb JB 0x85c34d6 */
    c->eip = 0x85c34cbu; recomp_jump(c, 0x85c34cdu); return;
return; }
case 0x85c34cdu: {
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 085c34cd MOV EDX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c34cdu; recomp_jump(c, 0x85c34d0u); return;
return; }
case 0x85c34d0u: {
    {   /* 085c34d0 ADD EDX,EAX */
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
    c->eip = 0x85c34d0u; recomp_jump(c, 0x85c34d2u); return;
return; }
case 0x85c34d2u: {
    {   /* 085c34d2 CMP EDI,EDX */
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
    c->eip = 0x85c34d2u; recomp_jump(c, 0x85c34d4u); return;
return; }
case 0x85c34d4u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x85c34d4u; recomp_jump(c, 0x85c351du); return; }  /* 085c34d4 JBE 0x85c351d */
    c->eip = 0x85c34d4u; recomp_jump(c, 0x85c34d6u); return;
return; }
case 0x85c34d6u: {
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 085c34d6 MOV EAX,dword ptr [ESI + 0x28] */
    c->eip = 0x85c34d6u; recomp_jump(c, 0x85c34d9u); return;
return; }
case 0x85c34d9u: {
    {   /* 085c34d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c34d9u; recomp_jump(c, 0x85c34dbu); return;
return; }
case 0x85c34dbu: {
    if (!c->eflags_zf) { c->eip = 0x85c34dbu; recomp_jump(c, 0x85c34e9u); return; }  /* 085c34db JNE 0x85c34e9 */
    c->eip = 0x85c34dbu; recomp_jump(c, 0x85c34ddu); return;
return; }
case 0x85c34ddu: {
    c->r[0] = rd32(c->r[3]);  /* 085c34dd MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c34ddu; recomp_jump(c, 0x85c34dfu); return;
return; }
case 0x85c34dfu: {
    {   /* 085c34df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c34dfu; recomp_jump(c, 0x85c34e0u); return;
return; }
case 0x85c34e0u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x45u));  /* 085c34e0 MOV dword ptr [EAX + 0x14],0x45 */
    c->eip = 0x85c34e0u; recomp_jump(c, 0x85c34e7u); return;
return; }
case 0x85c34e7u: {
    {   /* 085c34e7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c34e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c34e7u; recomp_jump(c, 0x85c34e9u); return;
return; }
case 0x85c34e9u: {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 085c34e9 MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x85c34e9u; recomp_jump(c, 0x85c34ecu); return;
return; }
case 0x85c34ecu: {
    {   /* 085c34ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c34ecu; recomp_jump(c, 0x85c34eeu); return;
return; }
case 0x85c34eeu: {
    if (c->eflags_zf) { c->eip = 0x85c34eeu; recomp_jump(c, 0x85c34ffu); return; }  /* 085c34ee JE 0x85c34ff */
    c->eip = 0x85c34eeu; recomp_jump(c, 0x85c34f0u); return;
return; }
case 0x85c34f0u: {
    {   /* 085c34f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c34f0u; recomp_jump(c, 0x85c34f2u); return;
return; }
case 0x85c34f2u: {
    {   /* 085c34f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c34f2u; recomp_jump(c, 0x85c34f3u); return;
return; }
default: __builtin_trap(); } }
void fn_085c34f3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c34f3u: {
    {   /* 085c34f3 CALL 0x85c32a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c34f8u);
        recomp_call(c, 0x85c32a0u);
    }
    c->eip = 0x85c34f3u; recomp_jump(c, 0x85c34f8u); return;
return; }
case 0x85c34f8u: {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x0u));  /* 085c34f8 MOV dword ptr [ESI + 0x24],0x0 */
    c->eip = 0x85c34f8u; recomp_jump(c, 0x85c34ffu); return;
return; }
case 0x85c34ffu: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 085c34ff MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c34ffu; recomp_jump(c, 0x85c3502u); return;
return; }
case 0x85c3502u: {
    {   /* 085c3502 CMP EAX,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3502u; recomp_jump(c, 0x85c3505u); return;
return; }
case 0x85c3505u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x85c3505u; recomp_jump(c, 0x85c3512u); return; }  /* 085c3505 JA 0x85c3512 */
    c->eip = 0x85c3505u; recomp_jump(c, 0x85c3507u); return;
return; }
case 0x85c3507u: {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 085c3507 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x85c3507u; recomp_jump(c, 0x85c350au); return;
return; }
case 0x85c350au: {
    c->r[0] = c->r[7];  /* 085c350a MOV EAX,EDI */
    c->eip = 0x85c350au; recomp_jump(c, 0x85c350cu); return;
return; }
case 0x85c350cu: {
    {   /* 085c350c SUB EAX,ECX */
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
    c->eip = 0x85c350cu; recomp_jump(c, 0x85c350eu); return;
return; }
case 0x85c350eu: {
    if (!c->eflags_sf) { c->eip = 0x85c350eu; recomp_jump(c, 0x85c3512u); return; }  /* 085c350e JNS 0x85c3512 */
    c->eip = 0x85c350eu; recomp_jump(c, 0x85c3510u); return;
return; }
case 0x85c3510u: {
    {   /* 085c3510 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3510u; recomp_jump(c, 0x85c3512u); return;
return; }
case 0x85c3512u: {
    {   /* 085c3512 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3512u; recomp_jump(c, 0x85c3514u); return;
return; }
case 0x85c3514u: {
    {   /* 085c3514 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3514u; recomp_jump(c, 0x85c3515u); return;
return; }
case 0x85c3515u: {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 085c3515 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x85c3515u; recomp_jump(c, 0x85c3518u); return;
return; }
case 0x85c3518u: {
    {   /* 085c3518 CALL 0x85c32a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c351du);
        recomp_call(c, 0x85c32a0u);
    }
    c->eip = 0x85c3518u; recomp_jump(c, 0x85c351du); return;
return; }
case 0x85c351du: {
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 085c351d MOV EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x85c351du; recomp_jump(c, 0x85c3520u); return;
return; }
case 0x85c3520u: {
    {   /* 085c3520 CMP EDI,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3520u; recomp_jump(c, 0x85c3523u); return;
return; }
case 0x85c3523u: {
    if (!c->eflags_cf) { c->eip = 0x85c3523u; recomp_jump(c, 0x85c3584u); return; }  /* 085c3523 JAE 0x85c3584 */
    c->eip = 0x85c3523u; recomp_jump(c, 0x85c3525u); return;
return; }
case 0x85c3525u: {
    {   /* 085c3525 CMP EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3525u; recomp_jump(c, 0x85c3528u); return;
return; }
case 0x85c3528u: {
    if (!c->eflags_cf) { c->eip = 0x85c3528u; recomp_jump(c, 0x85c3540u); return; }  /* 085c3528 JAE 0x85c3540 */
    c->eip = 0x85c3528u; recomp_jump(c, 0x85c352au); return;
return; }
case 0x85c352au: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 085c352a MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c352au; recomp_jump(c, 0x85c352du); return;
return; }
case 0x85c352du: {
    {   /* 085c352d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c352du; recomp_jump(c, 0x85c352fu); return;
return; }
case 0x85c352fu: {
    if (c->eflags_zf) { c->eip = 0x85c352fu; recomp_jump(c, 0x85c353du); return; }  /* 085c352f JE 0x85c353d */
    c->eip = 0x85c352fu; recomp_jump(c, 0x85c3531u); return;
return; }
case 0x85c3531u: {
    c->r[0] = rd32(c->r[3]);  /* 085c3531 MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c3531u; recomp_jump(c, 0x85c3533u); return;
return; }
case 0x85c3533u: {
    {   /* 085c3533 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3533u; recomp_jump(c, 0x85c3534u); return;
return; }
case 0x85c3534u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x16u));  /* 085c3534 MOV dword ptr [EAX + 0x14],0x16 */
    c->eip = 0x85c3534u; recomp_jump(c, 0x85c353bu); return;
return; }
case 0x85c353bu: {
    {   /* 085c353b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c353du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c353bu; recomp_jump(c, 0x85c353du); return;
return; }
case 0x85c353du: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 085c353d MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x85c353du; recomp_jump(c, 0x85c3540u); return;
return; }
case 0x85c3540u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 085c3540 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c3540u; recomp_jump(c, 0x85c3543u); return;
return; }
case 0x85c3543u: {
    {   /* 085c3543 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3543u; recomp_jump(c, 0x85c3545u); return;
return; }
case 0x85c3545u: {
    if (c->eflags_zf) { c->eip = 0x85c3545u; recomp_jump(c, 0x85c354du); return; }  /* 085c3545 JE 0x85c354d */
    c->eip = 0x85c3545u; recomp_jump(c, 0x85c3547u); return;
return; }
case 0x85c3547u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 085c3547 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c3547u; recomp_jump(c, 0x85c354au); return;
return; }
case 0x85c354au: {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[1]));  /* 085c354a MOV dword ptr [ESI + 0x1c],ECX */
    c->eip = 0x85c354au; recomp_jump(c, 0x85c354du); return;
return; }
default: __builtin_trap(); } }
void fn_085c354d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c354du: {
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 085c354d MOV ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x85c354du; recomp_jump(c, 0x85c3550u); return;
return; }
case 0x85c3550u: {
    {   /* 085c3550 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3550u; recomp_jump(c, 0x85c3552u); return;
return; }
case 0x85c3552u: {
    if (c->eflags_zf) { c->eip = 0x85c3552u; recomp_jump(c, 0x85c35a6u); return; }  /* 085c3552 JE 0x85c35a6 */
    c->eip = 0x85c3552u; recomp_jump(c, 0x85c3554u); return;
return; }
case 0x85c3554u: {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 085c3554 MOV EAX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c3554u; recomp_jump(c, 0x85c3557u); return;
return; }
case 0x85c3557u: {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 085c3557 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c3557u; recomp_jump(c, 0x85c355au); return;
return; }
case 0x85c355au: {
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 085c355a MOV EBX,dword ptr [ESI + 0x8] */
    c->eip = 0x85c355au; recomp_jump(c, 0x85c355du); return;
return; }
case 0x85c355du: {
    {   /* 085c355d SUB ECX,EAX */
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
    c->eip = 0x85c355du; recomp_jump(c, 0x85c355fu); return;
return; }
case 0x85c355fu: {
    {   /* 085c355f SUB EDI,EAX */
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
    c->eip = 0x85c355fu; recomp_jump(c, 0x85c3561u); return;
return; }
case 0x85c3561u: {
    c->r[3] = shl32_f(c, c->r[3], 0x7u);  /* 085c3561 SHL EBX,0x7 */
    c->eip = 0x85c3561u; recomp_jump(c, 0x85c3564u); return;
return; }
case 0x85c3564u: {
    {   /* 085c3564 CMP EDI,ECX */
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
    c->eip = 0x85c3564u; recomp_jump(c, 0x85c3566u); return;
return; }
case 0x85c3566u: {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 085c3566 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x85c3566u; recomp_jump(c, 0x85c3569u); return;
return; }
case 0x85c3569u: {
    if (!c->eflags_cf) { c->eip = 0x85c3569u; recomp_jump(c, 0x85c3584u); return; }  /* 085c3569 JAE 0x85c3584 */
    c->eip = 0x85c3569u; recomp_jump(c, 0x85c356bu); return;
return; }
case 0x85c356bu: {
    c->eip = 0x85c356bu; recomp_jump(c, 0x85c3570u); return;  /* 085c356b JMP 0x85c3570 */
return; }
case 0x85c3570u: {
    c->r[2] = rd32(c->r[6]);  /* 085c3570 MOV EDX,dword ptr [ESI] */
    c->eip = 0x85c3570u; recomp_jump(c, 0x85c3572u); return;
return; }
case 0x85c3572u: {
    c->r[0] = rd32((c->r[2] + c->r[7] * 4u));  /* 085c3572 MOV EAX,dword ptr [EDX + EDI*0x4] */
    c->eip = 0x85c3572u; recomp_jump(c, 0x85c3575u); return;
return; }
case 0x85c3575u: {
    {   /* 085c3575 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3575u; recomp_jump(c, 0x85c3576u); return;
return; }
case 0x85c3576u: {
    {   /* 085c3576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3576u; recomp_jump(c, 0x85c3577u); return;
return; }
case 0x85c3577u: {
    {   /* 085c3577 CALL 0x85c3990 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c357cu);
        recomp_call(c, 0x85c3990u);
    }
    c->eip = 0x85c3577u; recomp_jump(c, 0x85c357cu); return;
return; }
case 0x85c357cu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 085c357c MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x85c357cu; recomp_jump(c, 0x85c357fu); return;
return; }
case 0x85c357fu: {
    {   /* 085c357f INC EDI */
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
    c->eip = 0x85c357fu; recomp_jump(c, 0x85c3580u); return;
return; }
case 0x85c3580u: {
    {   /* 085c3580 CMP EDI,EAX */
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
    c->eip = 0x85c3580u; recomp_jump(c, 0x85c3582u); return;
return; }
case 0x85c3582u: {
    if (c->eflags_cf) { c->eip = 0x85c3582u; recomp_jump(c, 0x85c3570u); return; }  /* 085c3582 JB 0x85c3570 */
    c->eip = 0x85c3582u; recomp_jump(c, 0x85c3584u); return;
return; }
case 0x85c3584u: {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 085c3584 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x85c3584u; recomp_jump(c, 0x85c3587u); return;
return; }
case 0x85c3587u: {
    {   /* 085c3587 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3587u; recomp_jump(c, 0x85c3589u); return;
return; }
case 0x85c3589u: {
    if (c->eflags_zf) { c->eip = 0x85c3589u; recomp_jump(c, 0x85c3592u); return; }  /* 085c3589 JE 0x85c3592 */
    c->eip = 0x85c3589u; recomp_jump(c, 0x85c358bu); return;
return; }
case 0x85c358bu: {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x1u));  /* 085c358b MOV dword ptr [ESI + 0x24],0x1 */
    c->eip = 0x85c358bu; recomp_jump(c, 0x85c3592u); return;
return; }
case 0x85c3592u: {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 085c3592 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c3592u; recomp_jump(c, 0x85c3595u); return;
return; }
case 0x85c3595u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 085c3595 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c3595u; recomp_jump(c, 0x85c3598u); return;
return; }
case 0x85c3598u: {
    {   /* 085c3598 SUB EAX,ECX */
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
    c->eip = 0x85c3598u; recomp_jump(c, 0x85c359au); return;
return; }
case 0x85c359au: {
    c->r[1] = rd32(c->r[6]);  /* 085c359a MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c359au; recomp_jump(c, 0x85c359cu); return;
return; }
case 0x85c359cu: {
    {   /* 085c359c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c359cu; recomp_jump(c, 0x85c359du); return;
return; }
case 0x85c359du: {
    {   /* 085c359d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c359du; recomp_jump(c, 0x85c359eu); return;
return; }
default: __builtin_trap(); } }
void fn_085c359e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c359eu: {
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 085c359e LEA EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x85c359eu; recomp_jump(c, 0x85c35a1u); return;
return; }
case 0x85c35a1u: {
    {   /* 085c35a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c35a1u; recomp_jump(c, 0x85c35a2u); return;
return; }
case 0x85c35a2u: {
    {   /* 085c35a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c35a2u; recomp_jump(c, 0x85c35a3u); return;
return; }
case 0x85c35a3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 085c35a3 RET 0x14 */
return; }
case 0x85c35a6u: {
    {   /* 085c35a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c35a6u; recomp_jump(c, 0x85c35a8u); return;
return; }
case 0x85c35a8u: {
    if (!c->eflags_zf) { c->eip = 0x85c35a8u; recomp_jump(c, 0x85c358bu); return; }  /* 085c35a8 JNE 0x85c358b */
    c->eip = 0x85c35a8u; recomp_jump(c, 0x85c35aau); return;
return; }
case 0x85c35aau: {
    c->r[0] = rd32(c->r[3]);  /* 085c35aa MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c35aau; recomp_jump(c, 0x85c35acu); return;
return; }
case 0x85c35acu: {
    {   /* 085c35ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c35acu; recomp_jump(c, 0x85c35adu); return;
return; }
case 0x85c35adu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x16u));  /* 085c35ad MOV dword ptr [EAX + 0x14],0x16 */
    c->eip = 0x85c35adu; recomp_jump(c, 0x85c35b4u); return;
return; }
case 0x85c35b4u: {
    {   /* 085c35b4 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c35b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c35b4u; recomp_jump(c, 0x85c35b6u); return;
return; }
case 0x85c35b6u: {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 085c35b6 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x85c35b6u; recomp_jump(c, 0x85c35b9u); return;
return; }
case 0x85c35b9u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 085c35b9 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x85c35b9u; recomp_jump(c, 0x85c35bcu); return;
return; }
case 0x85c35bcu: {
    {   /* 085c35bc SUB EAX,ECX */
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
    c->eip = 0x85c35bcu; recomp_jump(c, 0x85c35beu); return;
return; }
case 0x85c35beu: {
    c->r[1] = rd32(c->r[6]);  /* 085c35be MOV ECX,dword ptr [ESI] */
    c->eip = 0x85c35beu; recomp_jump(c, 0x85c35c0u); return;
return; }
case 0x85c35c0u: {
    {   /* 085c35c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c35c0u; recomp_jump(c, 0x85c35c1u); return;
return; }
case 0x85c35c1u: {
    {   /* 085c35c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c35c1u; recomp_jump(c, 0x85c35c2u); return;
return; }
case 0x85c35c2u: {
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 085c35c2 LEA EAX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x85c35c2u; recomp_jump(c, 0x85c35c5u); return;
return; }
case 0x85c35c5u: {
    {   /* 085c35c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c35c5u; recomp_jump(c, 0x85c35c6u); return;
return; }
case 0x85c35c6u: {
    {   /* 085c35c6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c35c6u; recomp_jump(c, 0x85c35c7u); return;
return; }
case 0x85c35c7u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 085c35c7 RET 0x14 */
return; }
case 0x85c35d0u: {
    c->r[7] = c->r[7];  /* 085c35d0 MOV EDI,EDI */
    c->eip = 0x85c35d0u; recomp_jump(c, 0x85c35d2u); return;
return; }
case 0x85c35d2u: {
    {   /* 085c35d2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c35d2u; recomp_jump(c, 0x85c35d3u); return;
return; }
case 0x85c35d3u: {
    c->r[5] = c->r[4];  /* 085c35d3 MOV EBP,ESP */
    c->eip = 0x85c35d3u; recomp_jump(c, 0x85c35d5u); return;
return; }
case 0x85c35d5u: {
    {   /* 085c35d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c35d5u; recomp_jump(c, 0x85c35d6u); return;
return; }
case 0x85c35d6u: {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 085c35d6 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c35d6u; recomp_jump(c, 0x85c35d9u); return;
return; }
case 0x85c35d9u: {
    {   /* 085c35d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c35d9u; recomp_jump(c, 0x85c35dau); return;
return; }
case 0x85c35dau: {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 085c35da MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x85c35dau; recomp_jump(c, 0x85c35ddu); return;
return; }
case 0x85c35ddu: {
    {   /* 085c35dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c35ddu; recomp_jump(c, 0x85c35deu); return;
return; }
case 0x85c35deu: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 085c35de MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x85c35deu; recomp_jump(c, 0x85c35e1u); return;
return; }
case 0x85c35e1u: {
    {   /* 085c35e1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c35e1u; recomp_jump(c, 0x85c35e3u); return;
return; }
case 0x85c35e3u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c35e3u; recomp_jump(c, 0x85c35eau); return; }  /* 085c35e3 JL 0x85c35ea */
    c->eip = 0x85c35e3u; recomp_jump(c, 0x85c35e5u); return;
return; }
case 0x85c35e5u: {
    {   /* 085c35e5 CMP EDI,0x2 */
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
    c->eip = 0x85c35e5u; recomp_jump(c, 0x85c35e8u); return;
return; }
default: __builtin_trap(); } }
void fn_085c35e8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c35e8u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x85c35e8u; recomp_jump(c, 0x85c35f9u); return; }  /* 085c35e8 JL 0x85c35f9 */
    c->eip = 0x85c35e8u; recomp_jump(c, 0x85c35eau); return;
return; }
case 0x85c35eau: {
    c->r[0] = rd32(c->r[3]);  /* 085c35ea MOV EAX,dword ptr [EBX] */
    c->eip = 0x85c35eau; recomp_jump(c, 0x85c35ecu); return;
return; }
case 0x85c35ecu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0xeu));  /* 085c35ec MOV dword ptr [EAX + 0x14],0xe */
    c->eip = 0x85c35ecu; recomp_jump(c, 0x85c35f3u); return;
return; }
case 0x85c35f3u: {
    {   /* 085c35f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c35f3u; recomp_jump(c, 0x85c35f4u); return;
return; }
case 0x85c35f4u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[7]));  /* 085c35f4 MOV dword ptr [EAX + 0x18],EDI */
    c->eip = 0x85c35f4u; recomp_jump(c, 0x85c35f7u); return;
return; }
case 0x85c35f7u: {
    {   /* 085c35f7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85c35f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c35f7u; recomp_jump(c, 0x85c35f9u); return;
return; }
case 0x85c35f9u: {
    {   /* 085c35f9 CMP EDI,0x1 */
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
    c->eip = 0x85c35f9u; recomp_jump(c, 0x85c35fcu); return;
return; }
case 0x85c35fcu: {
    if (!c->eflags_zf) { c->eip = 0x85c35fcu; recomp_jump(c, 0x85c364fu); return; }  /* 085c35fc JNE 0x85c364f */
    c->eip = 0x85c35fcu; recomp_jump(c, 0x85c35feu); return;
return; }
case 0x85c35feu: {
    c->r[7] = rd32((c->r[6] + 0x44u));  /* 085c35fe MOV EDI,dword ptr [ESI + 0x44] */
    c->eip = 0x85c35feu; recomp_jump(c, 0x85c3601u); return;
return; }
case 0x85c3601u: {
    {   /* 085c3601 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3601u; recomp_jump(c, 0x85c3603u); return;
return; }
case 0x85c3603u: {
    {   /* 085c3603 CMP EDI,EAX */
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
    c->eip = 0x85c3603u; recomp_jump(c, 0x85c3605u); return;
return; }
case 0x85c3605u: {
    if (c->eflags_zf) { c->eip = 0x85c3605u; recomp_jump(c, 0x85c3620u); return; }  /* 085c3605 JE 0x85c3620 */
    c->eip = 0x85c3605u; recomp_jump(c, 0x85c3607u); return;
return; }
case 0x85c3607u: {
    {   /* 085c3607 CMP dword ptr [EDI + 0x28],EAX */
        uint32_t ad_ = (c->r[7] + 0x28u);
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
    c->eip = 0x85c3607u; recomp_jump(c, 0x85c360au); return;
return; }
case 0x85c360au: {
    if (c->eflags_zf) { c->eip = 0x85c360au; recomp_jump(c, 0x85c3619u); return; }  /* 085c360a JE 0x85c3619 */
    c->eip = 0x85c360au; recomp_jump(c, 0x85c360cu); return;
return; }
case 0x85c360cu: {
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 085c360c MOV dword ptr [EDI + 0x28],EAX */
    c->eip = 0x85c360cu; recomp_jump(c, 0x85c360fu); return;
return; }
case 0x85c360fu: {
    c->r[0] = (c->r[7] + 0x30u);  /* 085c360f LEA EAX,dword ptr [EDI + 0x30] */
    c->eip = 0x85c360fu; recomp_jump(c, 0x85c3612u); return;
return; }
case 0x85c3612u: {
    {   /* 085c3612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3612u; recomp_jump(c, 0x85c3613u); return;
return; }
case 0x85c3613u: {
    {   /* 085c3613 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3613u; recomp_jump(c, 0x85c3614u); return;
return; }
case 0x85c3614u: {
    {   /* 085c3614 CALL dword ptr [EDI + 0x38] */
        uint32_t t_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c3617u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c3614u; recomp_jump(c, 0x85c3617u); return;
return; }
case 0x85c3617u: {
    {   /* 085c3617 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3617u; recomp_jump(c, 0x85c3619u); return;
return; }
case 0x85c3619u: {
    c->r[7] = rd32((c->r[7] + 0x2cu));  /* 085c3619 MOV EDI,dword ptr [EDI + 0x2c] */
    c->eip = 0x85c3619u; recomp_jump(c, 0x85c361cu); return;
return; }
case 0x85c361cu: {
    {   /* 085c361c CMP EDI,EAX */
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
    c->eip = 0x85c361cu; recomp_jump(c, 0x85c361eu); return;
return; }
case 0x85c361eu: {
    if (!c->eflags_zf) { c->eip = 0x85c361eu; recomp_jump(c, 0x85c3607u); return; }  /* 085c361e JNE 0x85c3607 */
    c->eip = 0x85c361eu; recomp_jump(c, 0x85c3620u); return;
return; }
case 0x85c3620u: {
    c->r[7] = rd32((c->r[6] + 0x48u));  /* 085c3620 MOV EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x85c3620u; recomp_jump(c, 0x85c3623u); return;
return; }
case 0x85c3623u: {
    {   /* 085c3623 CMP EDI,EAX */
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
    c->eip = 0x85c3623u; recomp_jump(c, 0x85c3625u); return;
return; }
case 0x85c3625u: {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 085c3625 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x85c3625u; recomp_jump(c, 0x85c3628u); return;
return; }
case 0x85c3628u: {
    if (c->eflags_zf) { c->eip = 0x85c3628u; recomp_jump(c, 0x85c3649u); return; }  /* 085c3628 JE 0x85c3649 */
    c->eip = 0x85c3628u; recomp_jump(c, 0x85c362au); return;
return; }
case 0x85c362au: {
    c->r[3] = c->r[3];  /* 085c362a LEA EBX,dword ptr [EBX] */
    c->eip = 0x85c362au; recomp_jump(c, 0x85c3630u); return;
return; }
case 0x85c3630u: {
    {   /* 085c3630 CMP dword ptr [EDI + 0x28],EAX */
        uint32_t ad_ = (c->r[7] + 0x28u);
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
    c->eip = 0x85c3630u; recomp_jump(c, 0x85c3633u); return;
return; }
case 0x85c3633u: {
    if (c->eflags_zf) { c->eip = 0x85c3633u; recomp_jump(c, 0x85c3642u); return; }  /* 085c3633 JE 0x85c3642 */
    c->eip = 0x85c3633u; recomp_jump(c, 0x85c3635u); return;
return; }
case 0x85c3635u: {
    c->r[1] = (c->r[7] + 0x30u);  /* 085c3635 LEA ECX,dword ptr [EDI + 0x30] */
    c->eip = 0x85c3635u; recomp_jump(c, 0x85c3638u); return;
return; }
case 0x85c3638u: {
    {   /* 085c3638 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3638u; recomp_jump(c, 0x85c3639u); return;
return; }
default: __builtin_trap(); } }
void fn_085c3639(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c3639u: {
    {   /* 085c3639 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3639u; recomp_jump(c, 0x85c363au); return;
return; }
case 0x85c363au: {
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 085c363a MOV dword ptr [EDI + 0x28],EAX */
    c->eip = 0x85c363au; recomp_jump(c, 0x85c363du); return;
return; }
case 0x85c363du: {
    {   /* 085c363d CALL dword ptr [EDI + 0x38] */
        uint32_t t_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x85c3640u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85c363du; recomp_jump(c, 0x85c3640u); return;
return; }
case 0x85c3640u: {
    {   /* 085c3640 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3640u; recomp_jump(c, 0x85c3642u); return;
return; }
case 0x85c3642u: {
    c->r[7] = rd32((c->r[7] + 0x2cu));  /* 085c3642 MOV EDI,dword ptr [EDI + 0x2c] */
    c->eip = 0x85c3642u; recomp_jump(c, 0x85c3645u); return;
return; }
case 0x85c3645u: {
    {   /* 085c3645 CMP EDI,EAX */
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
    c->eip = 0x85c3645u; recomp_jump(c, 0x85c3647u); return;
return; }
case 0x85c3647u: {
    if (!c->eflags_zf) { c->eip = 0x85c3647u; recomp_jump(c, 0x85c3630u); return; }  /* 085c3647 JNE 0x85c3630 */
    c->eip = 0x85c3647u; recomp_jump(c, 0x85c3649u); return;
return; }
case 0x85c3649u: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 085c3649 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x85c3649u; recomp_jump(c, 0x85c364cu); return;
return; }
case 0x85c364cu: {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 085c364c MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x85c364cu; recomp_jump(c, 0x85c364fu); return;
return; }
case 0x85c364fu: {
    c->r[0] = rd32((c->r[6] + c->r[7] * 4u + 0x3cu));  /* 085c364f MOV EAX,dword ptr [ESI + EDI*0x4 + 0x3c] */
    c->eip = 0x85c364fu; recomp_jump(c, 0x85c3653u); return;
return; }
case 0x85c3653u: {
    {   /* 085c3653 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c3653u; recomp_jump(c, 0x85c3655u); return;
return; }
case 0x85c3655u: {
    wr32((c->r[6] + c->r[7] * 4u + 0x3cu), (uint32_t)(0x0u));  /* 085c3655 MOV dword ptr [ESI + EDI*0x4 + 0x3c],0x0 */
    c->eip = 0x85c3655u; recomp_jump(c, 0x85c365du); return;
return; }
case 0x85c365du: {
    if (c->eflags_zf) { c->eip = 0x85c365du; recomp_jump(c, 0x85c3688u); return; }  /* 085c365d JE 0x85c3688 */
    c->eip = 0x85c365du; recomp_jump(c, 0x85c365fu); return;
return; }
case 0x85c365fu: {
    ;  /* 085c365f NOP */
    c->eip = 0x85c365fu; recomp_jump(c, 0x85c3660u); return;
return; }
case 0x85c3660u: {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 085c3660 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x85c3660u; recomp_jump(c, 0x85c3663u); return;
return; }
case 0x85c3663u: {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 085c3663 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x85c3663u; recomp_jump(c, 0x85c3666u); return;
return; }
case 0x85c3666u: {
    c->r[7] = rd32(c->r[0]);  /* 085c3666 MOV EDI,dword ptr [EAX] */
    c->eip = 0x85c3666u; recomp_jump(c, 0x85c3668u); return;
return; }
case 0x85c3668u: {
    c->r[3] = (c->r[2] + c->r[1] + 0x10u);  /* 085c3668 LEA EBX,dword ptr [EDX + ECX*0x1 + 0x10] */
    c->eip = 0x85c3668u; recomp_jump(c, 0x85c366cu); return;
return; }
case 0x85c366cu: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 085c366c MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c366cu; recomp_jump(c, 0x85c366fu); return;
return; }
case 0x85c366fu: {
    {   /* 085c366f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c366fu; recomp_jump(c, 0x85c3670u); return;
return; }
case 0x85c3670u: {
    {   /* 085c3670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3670u; recomp_jump(c, 0x85c3671u); return;
return; }
case 0x85c3671u: {
    {   /* 085c3671 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3671u; recomp_jump(c, 0x85c3672u); return;
return; }
case 0x85c3672u: {
    {   /* 085c3672 CALL 0x85caba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c3677u);
        recomp_call(c, 0x85caba0u);
    }
    c->eip = 0x85c3672u; recomp_jump(c, 0x85c3677u); return;
return; }
case 0x85c3677u: {
    c->r[2] = rd32((c->r[6] + 0x4cu));  /* 085c3677 MOV EDX,dword ptr [ESI + 0x4c] */
    c->eip = 0x85c3677u; recomp_jump(c, 0x85c367au); return;
return; }
case 0x85c367au: {
    {   /* 085c367a SUB EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    c->eip = 0x85c367au; recomp_jump(c, 0x85c367cu); return;
return; }
case 0x85c367cu: {
    {   /* 085c367c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c367cu; recomp_jump(c, 0x85c367eu); return;
return; }
case 0x85c367eu: {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[2]));  /* 085c367e MOV dword ptr [ESI + 0x4c],EDX */
    c->eip = 0x85c367eu; recomp_jump(c, 0x85c3681u); return;
return; }
case 0x85c3681u: {
    c->r[0] = c->r[7];  /* 085c3681 MOV EAX,EDI */
    c->eip = 0x85c3681u; recomp_jump(c, 0x85c3683u); return;
return; }
case 0x85c3683u: {
    if (!c->eflags_zf) { c->eip = 0x85c3683u; recomp_jump(c, 0x85c3660u); return; }  /* 085c3683 JNE 0x85c3660 */
    c->eip = 0x85c3683u; recomp_jump(c, 0x85c3685u); return;
return; }
case 0x85c3685u: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 085c3685 MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x85c3685u; recomp_jump(c, 0x85c3688u); return;
return; }
case 0x85c3688u: {
    c->r[0] = rd32((c->r[6] + c->r[7] * 4u + 0x34u));  /* 085c3688 MOV EAX,dword ptr [ESI + EDI*0x4 + 0x34] */
    c->eip = 0x85c3688u; recomp_jump(c, 0x85c368cu); return;
return; }
case 0x85c368cu: {
    {   /* 085c368c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c368cu; recomp_jump(c, 0x85c368eu); return;
return; }
default: __builtin_trap(); } }
void fn_085c368e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c368eu: {
    wr32((c->r[6] + c->r[7] * 4u + 0x34u), (uint32_t)(0x0u));  /* 085c368e MOV dword ptr [ESI + EDI*0x4 + 0x34],0x0 */
    c->eip = 0x85c368eu; recomp_jump(c, 0x85c3696u); return;
return; }
case 0x85c3696u: {
    if (c->eflags_zf) { c->eip = 0x85c3696u; recomp_jump(c, 0x85c36bdu); return; }  /* 085c3696 JE 0x85c36bd */
    c->eip = 0x85c3696u; recomp_jump(c, 0x85c3698u); return;
return; }
case 0x85c3698u: {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 085c3698 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x85c3698u; recomp_jump(c, 0x85c369bu); return;
return; }
case 0x85c369bu: {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 085c369b MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x85c369bu; recomp_jump(c, 0x85c369eu); return;
return; }
case 0x85c369eu: {
    c->r[7] = rd32(c->r[0]);  /* 085c369e MOV EDI,dword ptr [EAX] */
    c->eip = 0x85c369eu; recomp_jump(c, 0x85c36a0u); return;
return; }
case 0x85c36a0u: {
    c->r[3] = (c->r[1] + c->r[2] + 0x10u);  /* 085c36a0 LEA EBX,dword ptr [ECX + EDX*0x1 + 0x10] */
    c->eip = 0x85c36a0u; recomp_jump(c, 0x85c36a4u); return;
return; }
case 0x85c36a4u: {
    {   /* 085c36a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36a4u; recomp_jump(c, 0x85c36a5u); return;
return; }
case 0x85c36a5u: {
    {   /* 085c36a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36a5u; recomp_jump(c, 0x85c36a6u); return;
return; }
case 0x85c36a6u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085c36a6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85c36a6u; recomp_jump(c, 0x85c36a9u); return;
return; }
case 0x85c36a9u: {
    {   /* 085c36a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36a9u; recomp_jump(c, 0x85c36aau); return;
return; }
case 0x85c36aau: {
    {   /* 085c36aa CALL 0x85caba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c36afu);
        recomp_call(c, 0x85caba0u);
    }
    c->eip = 0x85c36aau; recomp_jump(c, 0x85c36afu); return;
return; }
case 0x85c36afu: {
    c->r[2] = rd32((c->r[6] + 0x4cu));  /* 085c36af MOV EDX,dword ptr [ESI + 0x4c] */
    c->eip = 0x85c36afu; recomp_jump(c, 0x85c36b2u); return;
return; }
case 0x85c36b2u: {
    {   /* 085c36b2 SUB EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    c->eip = 0x85c36b2u; recomp_jump(c, 0x85c36b4u); return;
return; }
case 0x85c36b4u: {
    {   /* 085c36b4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c36b4u; recomp_jump(c, 0x85c36b6u); return;
return; }
case 0x85c36b6u: {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[2]));  /* 085c36b6 MOV dword ptr [ESI + 0x4c],EDX */
    c->eip = 0x85c36b6u; recomp_jump(c, 0x85c36b9u); return;
return; }
case 0x85c36b9u: {
    c->r[0] = c->r[7];  /* 085c36b9 MOV EAX,EDI */
    c->eip = 0x85c36b9u; recomp_jump(c, 0x85c36bbu); return;
return; }
case 0x85c36bbu: {
    if (!c->eflags_zf) { c->eip = 0x85c36bbu; recomp_jump(c, 0x85c3698u); return; }  /* 085c36bb JNE 0x85c3698 */
    c->eip = 0x85c36bbu; recomp_jump(c, 0x85c36bdu); return;
return; }
case 0x85c36bdu: {
    {   /* 085c36bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c36bdu; recomp_jump(c, 0x85c36beu); return;
return; }
case 0x85c36beu: {
    {   /* 085c36be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c36beu; recomp_jump(c, 0x85c36bfu); return;
return; }
case 0x85c36bfu: {
    {   /* 085c36bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85c36bfu; recomp_jump(c, 0x85c36c0u); return;
return; }
case 0x85c36c0u: {
    {   /* 085c36c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c36c0u; recomp_jump(c, 0x85c36c1u); return;
return; }
case 0x85c36c1u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c36c1 RET 0x8 */
return; }
case 0x85c36d0u: {
    c->r[7] = c->r[7];  /* 085c36d0 MOV EDI,EDI */
    c->eip = 0x85c36d0u; recomp_jump(c, 0x85c36d2u); return;
return; }
case 0x85c36d2u: {
    {   /* 085c36d2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36d2u; recomp_jump(c, 0x85c36d3u); return;
return; }
case 0x85c36d3u: {
    c->r[5] = c->r[4];  /* 085c36d3 MOV EBP,ESP */
    c->eip = 0x85c36d3u; recomp_jump(c, 0x85c36d5u); return;
return; }
case 0x85c36d5u: {
    {   /* 085c36d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36d5u; recomp_jump(c, 0x85c36d6u); return;
return; }
case 0x85c36d6u: {
    {   /* 085c36d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36d6u; recomp_jump(c, 0x85c36d7u); return;
return; }
case 0x85c36d7u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 085c36d7 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c36d7u; recomp_jump(c, 0x85c36dau); return;
return; }
case 0x85c36dau: {
    c->r[6] = 0x1u;  /* 085c36da MOV ESI,0x1 */
    c->eip = 0x85c36dau; recomp_jump(c, 0x85c36dfu); return;
return; }
case 0x85c36dfu: {
    ;  /* 085c36df NOP */
    c->eip = 0x85c36dfu; recomp_jump(c, 0x85c36e0u); return;
return; }
case 0x85c36e0u: {
    {   /* 085c36e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36e0u; recomp_jump(c, 0x85c36e1u); return;
return; }
case 0x85c36e1u: {
    {   /* 085c36e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36e1u; recomp_jump(c, 0x85c36e2u); return;
return; }
default: __builtin_trap(); } }
void fn_085c36e2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85c36e2u: {
    {   /* 085c36e2 CALL 0x85c35d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c36e7u);
        recomp_call(c, 0x85c35d0u);
    }
    c->eip = 0x85c36e2u; recomp_jump(c, 0x85c36e7u); return;
return; }
case 0x85c36e7u: {
    {   /* 085c36e7 DEC ESI */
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
    c->eip = 0x85c36e7u; recomp_jump(c, 0x85c36e8u); return;
return; }
case 0x85c36e8u: {
    if (!c->eflags_sf) { c->eip = 0x85c36e8u; recomp_jump(c, 0x85c36e0u); return; }  /* 085c36e8 JNS 0x85c36e0 */
    c->eip = 0x85c36e8u; recomp_jump(c, 0x85c36eau); return;
return; }
case 0x85c36eau: {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 085c36ea MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x85c36eau; recomp_jump(c, 0x85c36edu); return;
return; }
case 0x85c36edu: {
    {   /* 085c36ed PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36edu; recomp_jump(c, 0x85c36efu); return;
return; }
case 0x85c36efu: {
    {   /* 085c36ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36efu; recomp_jump(c, 0x85c36f0u); return;
return; }
case 0x85c36f0u: {
    {   /* 085c36f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36f0u; recomp_jump(c, 0x85c36f1u); return;
return; }
case 0x85c36f1u: {
    {   /* 085c36f1 CALL 0x85caba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c36f6u);
        recomp_call(c, 0x85caba0u);
    }
    c->eip = 0x85c36f1u; recomp_jump(c, 0x85c36f6u); return;
return; }
case 0x85c36f6u: {
    {   /* 085c36f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c36f6u; recomp_jump(c, 0x85c36f7u); return;
return; }
case 0x85c36f7u: {
    wr32((c->r[7] + 0x4u), (uint32_t)(0x0u));  /* 085c36f7 MOV dword ptr [EDI + 0x4],0x0 */
    c->eip = 0x85c36f7u; recomp_jump(c, 0x85c36feu); return;
return; }
case 0x85c36feu: {
    {   /* 085c36fe CALL 0x85c9e20 */
        c->r[4] -= 4; wr32(c->r[4], 0x85c3703u);
        recomp_call(c, 0x85c9e20u);
    }
    c->eip = 0x85c36feu; recomp_jump(c, 0x85c3703u); return;
return; }
case 0x85c3703u: {
    {   /* 085c3703 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c3703u; recomp_jump(c, 0x85c3704u); return;
return; }
case 0x85c3704u: {
    {   /* 085c3704 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85c3704u; recomp_jump(c, 0x85c3705u); return;
return; }
case 0x85c3705u: {
    {   /* 085c3705 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c3705u; recomp_jump(c, 0x85c3706u); return;
return; }
case 0x85c3706u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 085c3706 RET 0x4 */
return; }
case 0x85c3990u: {
    c->r[7] = c->r[7];  /* 085c3990 MOV EDI,EDI */
    c->eip = 0x85c3990u; recomp_jump(c, 0x85c3992u); return;
return; }
case 0x85c3992u: {
    {   /* 085c3992 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c3992u; recomp_jump(c, 0x85c3993u); return;
return; }
case 0x85c3993u: {
    c->r[5] = c->r[4];  /* 085c3993 MOV EBP,ESP */
    c->eip = 0x85c3993u; recomp_jump(c, 0x85c3995u); return;
return; }
case 0x85c3995u: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 085c3995 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x85c3995u; recomp_jump(c, 0x85c3998u); return;
return; }
case 0x85c3998u: {
    c->r[2] = c->r[1];  /* 085c3998 MOV EDX,ECX */
    c->eip = 0x85c3998u; recomp_jump(c, 0x85c399au); return;
return; }
case 0x85c399au: {
    {   /* 085c399a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85c399au; recomp_jump(c, 0x85c399bu); return;
return; }
case 0x85c399bu: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 085c399b MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x85c399bu; recomp_jump(c, 0x85c399eu); return;
return; }
case 0x85c399eu: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 085c399e SHR ECX,0x2 */
    c->eip = 0x85c399eu; recomp_jump(c, 0x85c39a1u); return;
return; }
case 0x85c39a1u: {
    {   /* 085c39a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c39a1u; recomp_jump(c, 0x85c39a3u); return;
return; }
case 0x85c39a3u: {
    rep_stosd(c);  /* 085c39a3 STOSD.REP */
    c->eip = 0x85c39a3u; recomp_jump(c, 0x85c39a5u); return;
return; }
case 0x85c39a5u: {
    c->r[1] = c->r[2];  /* 085c39a5 MOV ECX,EDX */
    c->eip = 0x85c39a5u; recomp_jump(c, 0x85c39a7u); return;
return; }
case 0x85c39a7u: {
    {   /* 085c39a7 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85c39a7u; recomp_jump(c, 0x85c39aau); return;
return; }
case 0x85c39aau: {
    rep_stosb(c);  /* 085c39aa STOSB.REP */
    c->eip = 0x85c39aau; recomp_jump(c, 0x85c39acu); return;
return; }
case 0x85c39acu: {
    {   /* 085c39ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85c39acu; recomp_jump(c, 0x85c39adu); return;
return; }
case 0x85c39adu: {
    {   /* 085c39ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85c39adu; recomp_jump(c, 0x85c39aeu); return;
return; }
case 0x85c39aeu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 085c39ae RET 0x8 */
return; }
case 0x85caba0u: {
    c->r[7] = c->r[7];  /* 085caba0 MOV EDI,EDI */
    c->eip = 0x85caba0u; recomp_jump(c, 0x85caba2u); return;
return; }
default: __builtin_trap(); } }
void fn_085caba2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85caba2u: {
    {   /* 085caba2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85caba2u; recomp_jump(c, 0x85caba3u); return;
return; }
case 0x85caba3u: {
    c->r[5] = c->r[4];  /* 085caba3 MOV EBP,ESP */
    c->eip = 0x85caba3u; recomp_jump(c, 0x85caba5u); return;
return; }
case 0x85caba5u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 085caba5 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x85caba5u; recomp_jump(c, 0x85caba8u); return;
return; }
case 0x85caba8u: {
    {   /* 085caba8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85caba8u; recomp_jump(c, 0x85cabaau); return;
return; }
case 0x85cabaau: {
    if (c->eflags_zf) { c->eip = 0x85cabaau; recomp_jump(c, 0x85cabbbu); return; }  /* 085cabaa JE 0x85cabbb */
    c->eip = 0x85cabaau; recomp_jump(c, 0x85cabacu); return;
return; }
case 0x85cabacu: {
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0xffffffffu)));  /* 085cabac MOVZX ECX,byte ptr [EAX + -0x1] */
    c->eip = 0x85cabacu; recomp_jump(c, 0x85cabb0u); return;
return; }
case 0x85cabb0u: {
    {   /* 085cabb0 SUB EAX,ECX */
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
    c->eip = 0x85cabb0u; recomp_jump(c, 0x85cabb2u); return;
return; }
case 0x85cabb2u: {
    {   /* 085cabb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cabb2u; recomp_jump(c, 0x85cabb3u); return;
return; }
case 0x85cabb3u: {
    {   /* 085cabb3 CALL 0x860a144 */
        c->r[4] -= 4; wr32(c->r[4], 0x85cabb8u);
        recomp_call(c, 0x860a144u);
    }
    c->eip = 0x85cabb3u; recomp_jump(c, 0x85cabb8u); return;
return; }
case 0x85cabb8u: {
    {   /* 085cabb8 ADD ESP,0x4 */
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
    c->eip = 0x85cabb8u; recomp_jump(c, 0x85cabbbu); return;
return; }
case 0x85cabbbu: {
    {   /* 085cabbb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85cabbbu; recomp_jump(c, 0x85cabbcu); return;
return; }
case 0x85cabbcu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 085cabbc RET 0xc */
return; }
case 0x85cabd0u: {
    c->r[7] = c->r[7];  /* 085cabd0 MOV EDI,EDI */
    c->eip = 0x85cabd0u; recomp_jump(c, 0x85cabd2u); return;
return; }
case 0x85cabd2u: {
    {   /* 085cabd2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cabd2u; recomp_jump(c, 0x85cabd3u); return;
return; }
case 0x85cabd3u: {
    c->r[5] = c->r[4];  /* 085cabd3 MOV EBP,ESP */
    c->eip = 0x85cabd3u; recomp_jump(c, 0x85cabd5u); return;
return; }
case 0x85cabd5u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 085cabd5 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x85cabd5u; recomp_jump(c, 0x85cabd8u); return;
return; }
case 0x85cabd8u: {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 085cabd8 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x85cabd8u; recomp_jump(c, 0x85cabdbu); return;
return; }
case 0x85cabdbu: {
    c->r[0] = rd32((c->r[1] + 0x2cu));  /* 085cabdb MOV EAX,dword ptr [ECX + 0x2c] */
    c->eip = 0x85cabdbu; recomp_jump(c, 0x85cabdeu); return;
return; }
case 0x85cabdeu: {
    {   /* 085cabde SUB EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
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
    c->eip = 0x85cabdeu; recomp_jump(c, 0x85cabe1u); return;
return; }
case 0x85cabe1u: {
    {   /* 085cabe1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85cabe1u; recomp_jump(c, 0x85cabe2u); return;
return; }
case 0x85cabe2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 085cabe2 RET 0x10 */
return; }
case 0x85cad00u: {
    c->r[7] = c->r[7];  /* 085cad00 MOV EDI,EDI */
    c->eip = 0x85cad00u; recomp_jump(c, 0x85cad02u); return;
return; }
case 0x85cad02u: {
    {   /* 085cad02 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad02u; recomp_jump(c, 0x85cad03u); return;
return; }
case 0x85cad03u: {
    c->r[5] = c->r[4];  /* 085cad03 MOV EBP,ESP */
    c->eip = 0x85cad03u; recomp_jump(c, 0x85cad05u); return;
return; }
case 0x85cad05u: {
    {   /* 085cad05 SUB ESP,0x108 */
        uint32_t a_ = c->r[4], b_ = 0x108u;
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
    c->eip = 0x85cad05u; recomp_jump(c, 0x85cad0bu); return;
return; }
case 0x85cad0bu: {
    c->r[0] = rd32(0x8629890u);  /* 085cad0b MOV EAX,dword ptr [0x8629890] */
    c->eip = 0x85cad0bu; recomp_jump(c, 0x85cad10u); return;
return; }
case 0x85cad10u: {
    {   /* 085cad10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad10u; recomp_jump(c, 0x85cad11u); return;
return; }
case 0x85cad11u: {
    {   /* 085cad11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad11u; recomp_jump(c, 0x85cad12u); return;
return; }
case 0x85cad12u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 085cad12 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x85cad12u; recomp_jump(c, 0x85cad15u); return;
return; }
case 0x85cad15u: {
    {   /* 085cad15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad15u; recomp_jump(c, 0x85cad16u); return;
return; }
case 0x85cad16u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 085cad16 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x85cad16u; recomp_jump(c, 0x85cad19u); return;
return; }
case 0x85cad19u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 085cad19 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x85cad19u; recomp_jump(c, 0x85cad1cu); return;
return; }
default: __builtin_trap(); } }
void fn_085cad1c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85cad1cu: {
    {   /* 085cad1c PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad1cu; recomp_jump(c, 0x85cad21u); return;
return; }
case 0x85cad21u: {
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 085cad21 LEA EAX,dword ptr [EBP + -0x108] */
    c->eip = 0x85cad21u; recomp_jump(c, 0x85cad27u); return;
return; }
case 0x85cad27u: {
    {   /* 085cad27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad27u; recomp_jump(c, 0x85cad28u); return;
return; }
case 0x85cad28u: {
    {   /* 085cad28 PUSH 0x84251b0 */
        uint32_t v_ = 0x84251b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad28u; recomp_jump(c, 0x85cad2du); return;
return; }
case 0x85cad2du: {
    {   /* 085cad2d CALL dword ptr [0x840113c] */
        uint32_t t_ = rd32(0x840113cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85cad33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85cad2du; recomp_jump(c, 0x85cad33u); return;
return; }
case 0x85cad33u: {
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 085cad33 LEA ECX,dword ptr [EBP + -0x108] */
    c->eip = 0x85cad33u; recomp_jump(c, 0x85cad39u); return;
return; }
case 0x85cad39u: {
    {   /* 085cad39 PUSH 0x84251a8 */
        uint32_t v_ = 0x84251a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad39u; recomp_jump(c, 0x85cad3eu); return;
return; }
case 0x85cad3eu: {
    {   /* 085cad3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad3eu; recomp_jump(c, 0x85cad3fu); return;
return; }
case 0x85cad3fu: {
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)(0x0u));  /* 085cad3f MOV byte ptr [EBP + -0x5],0x0 */
    c->eip = 0x85cad3fu; recomp_jump(c, 0x85cad43u); return;
return; }
case 0x85cad43u: {
    {   /* 085cad43 CALL 0x860a4dc */
        c->r[4] -= 4; wr32(c->r[4], 0x85cad48u);
        recomp_call(c, 0x860a4dcu);
    }
    c->eip = 0x85cad43u; recomp_jump(c, 0x85cad48u); return;
return; }
case 0x85cad48u: {
    c->r[3] = c->r[0];  /* 085cad48 MOV EBX,EAX */
    c->eip = 0x85cad48u; recomp_jump(c, 0x85cad4au); return;
return; }
case 0x85cad4au: {
    {   /* 085cad4a ADD ESP,0x8 */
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
    c->eip = 0x85cad4au; recomp_jump(c, 0x85cad4du); return;
return; }
case 0x85cad4du: {
    {   /* 085cad4d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85cad4du; recomp_jump(c, 0x85cad4fu); return;
return; }
case 0x85cad4fu: {
    if (c->eflags_zf) { c->eip = 0x85cad4fu; recomp_jump(c, 0x85cad88u); return; }  /* 085cad4f JE 0x85cad88 */
    c->eip = 0x85cad4fu; recomp_jump(c, 0x85cad51u); return;
return; }
case 0x85cad51u: {
    {   /* 085cad51 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad51u; recomp_jump(c, 0x85cad53u); return;
return; }
case 0x85cad53u: {
    {   /* 085cad53 PUSH 0x4000100 */
        uint32_t v_ = 0x4000100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad53u; recomp_jump(c, 0x85cad58u); return;
return; }
case 0x85cad58u: {
    {   /* 085cad58 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad58u; recomp_jump(c, 0x85cad5au); return;
return; }
case 0x85cad5au: {
    {   /* 085cad5a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad5au; recomp_jump(c, 0x85cad5cu); return;
return; }
case 0x85cad5cu: {
    {   /* 085cad5c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad5cu; recomp_jump(c, 0x85cad5eu); return;
return; }
case 0x85cad5eu: {
    {   /* 085cad5e PUSH 0x10000000 */
        uint32_t v_ = 0x10000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad5eu; recomp_jump(c, 0x85cad63u); return;
return; }
case 0x85cad63u: {
    {   /* 085cad63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cad63u; recomp_jump(c, 0x85cad64u); return;
return; }
case 0x85cad64u: {
    {   /* 085cad64 CALL dword ptr [0x84010d8] */
        uint32_t t_ = rd32(0x84010d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x85cad6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85cad64u; recomp_jump(c, 0x85cad6au); return;
return; }
case 0x85cad6au: {
    {   /* 085cad6a CMP EAX,-0x1 */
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
    c->eip = 0x85cad6au; recomp_jump(c, 0x85cad6du); return;
return; }
case 0x85cad6du: {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 085cad6d MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x85cad6du; recomp_jump(c, 0x85cad70u); return;
return; }
case 0x85cad70u: {
    if (c->eflags_zf) { c->eip = 0x85cad70u; recomp_jump(c, 0x85cad88u); return; }  /* 085cad70 JE 0x85cad88 */
    c->eip = 0x85cad70u; recomp_jump(c, 0x85cad72u); return;
return; }
case 0x85cad72u: {
    wr32(c->r[6], (uint32_t)(0x85cabf0u));  /* 085cad72 MOV dword ptr [ESI],0x85cabf0 */
    c->eip = 0x85cad72u; recomp_jump(c, 0x85cad78u); return;
return; }
case 0x85cad78u: {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x85cac60u));  /* 085cad78 MOV dword ptr [ESI + 0x4],0x85cac60 */
    c->eip = 0x85cad78u; recomp_jump(c, 0x85cad7fu); return;
return; }
case 0x85cad7fu: {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x85cacd0u));  /* 085cad7f MOV dword ptr [ESI + 0x8],0x85cacd0 */
    c->eip = 0x85cad7fu; recomp_jump(c, 0x85cad86u); return;
return; }
case 0x85cad86u: {
    c->eip = 0x85cad86u; recomp_jump(c, 0x85cadbcu); return;  /* 085cad86 JMP 0x85cadbc */
return; }
case 0x85cad88u: {
    c->r[2] = rd32(c->r[7]);  /* 085cad88 MOV EDX,dword ptr [EDI] */
    c->eip = 0x85cad88u; recomp_jump(c, 0x85cad8au); return;
return; }
case 0x85cad8au: {
    wr32((c->r[2] + 0x14u), (uint32_t)(0x3fu));  /* 085cad8a MOV dword ptr [EDX + 0x14],0x3f */
    c->eip = 0x85cad8au; recomp_jump(c, 0x85cad91u); return;
return; }
case 0x85cad91u: {
    c->r[0] = rd32(c->r[7]);  /* 085cad91 MOV EAX,dword ptr [EDI] */
    c->eip = 0x85cad91u; recomp_jump(c, 0x85cad93u); return;
return; }
default: __builtin_trap(); } }
void fn_085cad93(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x85cad93u: {
    c->r[2] = 0x8423265u;  /* 085cad93 MOV EDX,0x8423265 */
    c->eip = 0x85cad93u; recomp_jump(c, 0x85cad98u); return;
return; }
case 0x85cad98u: {
    c->r[6] = 0x50u;  /* 085cad98 MOV ESI,0x50 */
    c->eip = 0x85cad98u; recomp_jump(c, 0x85cad9du); return;
return; }
case 0x85cad9du: {
    {   /* 085cad9d ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    c->eip = 0x85cad9du; recomp_jump(c, 0x85cada0u); return;
return; }
case 0x85cada0u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[2])) & 0xffu);  /* 085cada0 MOV CL,byte ptr [EDX] */
    c->eip = 0x85cada0u; recomp_jump(c, 0x85cada2u); return;
return; }
case 0x85cada2u: {
    {   /* 085cada2 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85cada2u; recomp_jump(c, 0x85cada4u); return;
return; }
case 0x85cada4u: {
    if (c->eflags_zf) { c->eip = 0x85cada4u; recomp_jump(c, 0x85cadafu); return; }  /* 085cada4 JE 0x85cadaf */
    c->eip = 0x85cada4u; recomp_jump(c, 0x85cada6u); return;
return; }
case 0x85cada6u: {
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 085cada6 MOV byte ptr [EAX],CL */
    c->eip = 0x85cada6u; recomp_jump(c, 0x85cada8u); return;
return; }
case 0x85cada8u: {
    {   /* 085cada8 INC EAX */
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
    c->eip = 0x85cada8u; recomp_jump(c, 0x85cada9u); return;
return; }
case 0x85cada9u: {
    {   /* 085cada9 INC EDX */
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
    c->eip = 0x85cada9u; recomp_jump(c, 0x85cadaau); return;
return; }
case 0x85cadaau: {
    {   /* 085cadaa DEC ESI */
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
    c->eip = 0x85cadaau; recomp_jump(c, 0x85cadabu); return;
return; }
case 0x85cadabu: {
    if (!c->eflags_zf) { c->eip = 0x85cadabu; recomp_jump(c, 0x85cada0u); return; }  /* 085cadab JNE 0x85cada0 */
    c->eip = 0x85cadabu; recomp_jump(c, 0x85cadadu); return;
return; }
case 0x85cadadu: {
    c->eip = 0x85cadadu; recomp_jump(c, 0x85cadb3u); return;  /* 085cadad JMP 0x85cadb3 */
return; }
case 0x85cadafu: {
    {   /* 085cadaf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85cadafu; recomp_jump(c, 0x85cadb1u); return;
return; }
case 0x85cadb1u: {
    if (!c->eflags_zf) { c->eip = 0x85cadb1u; recomp_jump(c, 0x85cadb4u); return; }  /* 085cadb1 JNE 0x85cadb4 */
    c->eip = 0x85cadb1u; recomp_jump(c, 0x85cadb3u); return;
return; }
case 0x85cadb3u: {
    {   /* 085cadb3 DEC EAX */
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
    c->eip = 0x85cadb3u; recomp_jump(c, 0x85cadb4u); return;
return; }
case 0x85cadb4u: {
    wr8(c->r[0], (uint8_t)(0x0u));  /* 085cadb4 MOV byte ptr [EAX],0x0 */
    c->eip = 0x85cadb4u; recomp_jump(c, 0x85cadb7u); return;
return; }
case 0x85cadb7u: {
    c->r[0] = rd32(c->r[7]);  /* 085cadb7 MOV EAX,dword ptr [EDI] */
    c->eip = 0x85cadb7u; recomp_jump(c, 0x85cadb9u); return;
return; }
case 0x85cadb9u: {
    {   /* 085cadb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cadb9u; recomp_jump(c, 0x85cadbau); return;
return; }
case 0x85cadbau: {
    {   /* 085cadba CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x85cadbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x85cadbau; recomp_jump(c, 0x85cadbcu); return;
return; }
case 0x85cadbcu: {
    {   /* 085cadbc TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x85cadbcu; recomp_jump(c, 0x85cadbeu); return;
return; }
case 0x85cadbeu: {
    if (c->eflags_zf) { c->eip = 0x85cadbeu; recomp_jump(c, 0x85cadc9u); return; }  /* 085cadbe JE 0x85cadc9 */
    c->eip = 0x85cadbeu; recomp_jump(c, 0x85cadc0u); return;
return; }
case 0x85cadc0u: {
    {   /* 085cadc0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x85cadc0u; recomp_jump(c, 0x85cadc1u); return;
return; }
case 0x85cadc1u: {
    {   /* 085cadc1 CALL 0x860a144 */
        c->r[4] -= 4; wr32(c->r[4], 0x85cadc6u);
        recomp_call(c, 0x860a144u);
    }
    c->eip = 0x85cadc1u; recomp_jump(c, 0x85cadc6u); return;
return; }
case 0x85cadc6u: {
    {   /* 085cadc6 ADD ESP,0x4 */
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
    c->eip = 0x85cadc6u; recomp_jump(c, 0x85cadc9u); return;
return; }
case 0x85cadc9u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 085cadc9 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x85cadc9u; recomp_jump(c, 0x85cadccu); return;
return; }
case 0x85cadccu: {
    {   /* 085cadcc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x85cadccu; recomp_jump(c, 0x85cadcdu); return;
return; }
case 0x85cadcdu: {
    {   /* 085cadcd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x85cadcdu; recomp_jump(c, 0x85cadceu); return;
return; }
case 0x85cadceu: {
    {   /* 085cadce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x85cadceu; recomp_jump(c, 0x85cadcfu); return;
return; }
case 0x85cadcfu: {
    {   /* 085cadcf CALL 0x860a5a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85cadd4u);
        recomp_call(c, 0x860a5a9u);
    }
    c->eip = 0x85cadcfu; recomp_jump(c, 0x85cadd4u); return;
return; }
case 0x85cadd4u: {
    c->r[4] = c->r[5];  /* 085cadd4 MOV ESP,EBP */
    c->eip = 0x85cadd4u; recomp_jump(c, 0x85cadd6u); return;
return; }
case 0x85cadd6u: {
    {   /* 085cadd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x85cadd6u; recomp_jump(c, 0x85cadd7u); return;
return; }
case 0x85cadd7u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 085cadd7 RET 0xc */
return; }
default: __builtin_trap(); } }
void fn_0860a4d0(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860a4d0u: {
L_0860a4d0: ;
    {   /* 0860a4d0 JMP dword ptr [0x84011b4] */
        uint32_t t_ = rd32(0x84011b4u);
        if (t_ >= 0x860a4d0u && t_ < 0x860a4d6u) {
        switch (t_) {
        case 0x860a4d0u: RECOMP_BACKEDGE(c); goto L_0860a4d0;
        default: break;
        }
        }
        c->eip = 0x860a4d0u; recomp_jump(c, t_); return;
    }
return; }
case 0x860a4dcu: {
L_0860a4dc: ;
    {   /* 0860a4dc JMP dword ptr [0x84011b0] */
        uint32_t t_ = rd32(0x84011b0u);
        if (t_ >= 0x860a4dcu && t_ < 0x860a4e2u) {
        switch (t_) {
        case 0x860a4dcu: RECOMP_BACKEDGE(c); goto L_0860a4dc;
        default: break;
        }
        }
        c->eip = 0x860a4dcu; recomp_jump(c, t_); return;
    }
return; }
default: __builtin_trap(); } }