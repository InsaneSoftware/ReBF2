#include "x86.h"
#include "intrinsics.h"
void fn_020be364(X86 *RECOMP_CTX c) {
    {   /* 020be364 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be364u; recomp_jump(c, 0x20be365u); return;
}

void fn_020be365(X86 *RECOMP_CTX c) {
    {   /* 020be365 CALL 0x20bde60 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be36au);
        recomp_call(c, 0x20bde60u);
    }
    c->eip = 0x20be365u; recomp_jump(c, 0x20be36au); return;
}

void fn_020be36a(X86 *RECOMP_CTX c) {
    {   /* 020be36a ADD ESP,0x14 */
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
    c->eip = 0x20be36au; recomp_jump(c, 0x20be36du); return;
}

void fn_020be36d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 020be36d MOV EDX,dword ptr [EAX] */
    c->eip = 0x20be36du; recomp_jump(c, 0x20be36fu); return;
}

void fn_020be36f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 020be36f MOV dword ptr [EBP + -0x10],EDX */
    c->eip = 0x20be36fu; recomp_jump(c, 0x20be372u); return;
}

void fn_020be372(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be372 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be372u; recomp_jump(c, 0x20be375u); return;
}

void fn_020be375(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 020be375 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x20be375u; recomp_jump(c, 0x20be378u); return;
}

void fn_020be378(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 020be378 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be378u; recomp_jump(c, 0x20be37bu); return;
}

void fn_020be37b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 020be37b MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x20be37bu; recomp_jump(c, 0x20be37eu); return;
}

void fn_020be37e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be37e MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be37eu; recomp_jump(c, 0x20be381u); return;
}

void fn_020be381(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 020be381 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x20be381u; recomp_jump(c, 0x20be384u); return;
}

void fn_020be384(X86 *RECOMP_CTX c) {
    {   /* 020be384 SUB ESP,0x10 */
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
    c->eip = 0x20be384u; recomp_jump(c, 0x20be387u); return;
}

void fn_020be387(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be387 MOV ECX,ESP */
    c->eip = 0x20be387u; recomp_jump(c, 0x20be389u); return;
}

void fn_020be389(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 020be389 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x20be389u; recomp_jump(c, 0x20be38cu); return;
}

void fn_020be38c(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be38c MOV dword ptr [ECX],EDX */
    c->eip = 0x20be38cu; recomp_jump(c, 0x20be38eu); return;
}

void fn_020be38e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 020be38e MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x20be38eu; recomp_jump(c, 0x20be391u); return;
}

void fn_020be391(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be391 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be391u; recomp_jump(c, 0x20be394u); return;
}

void fn_020be394(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 020be394 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x20be394u; recomp_jump(c, 0x20be397u); return;
}

void fn_020be397(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be397 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be397u; recomp_jump(c, 0x20be39au); return;
}

void fn_020be39a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 020be39a MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x20be39au; recomp_jump(c, 0x20be39du); return;
}

void fn_020be39d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be39d MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be39du; recomp_jump(c, 0x20be3a0u); return;
}

void fn_020be3a0(X86 *RECOMP_CTX c) {
    {   /* 020be3a0 SUB ESP,0x10 */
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
    c->eip = 0x20be3a0u; recomp_jump(c, 0x20be3a3u); return;
}

void fn_020be3a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be3a3 MOV ECX,ESP */
    c->eip = 0x20be3a3u; recomp_jump(c, 0x20be3a5u); return;
}

void fn_020be3a5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 020be3a5 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x20be3a5u; recomp_jump(c, 0x20be3a8u); return;
}

void fn_020be3a8(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be3a8 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be3a8u; recomp_jump(c, 0x20be3aau); return;
}

void fn_020be3aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 020be3aa MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x20be3aau; recomp_jump(c, 0x20be3adu); return;
}

void fn_020be3ad(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be3ad MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be3adu; recomp_jump(c, 0x20be3b0u); return;
}

void fn_020be3b0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 020be3b0 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x20be3b0u; recomp_jump(c, 0x20be3b3u); return;
}

void fn_020be3b3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be3b3 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be3b3u; recomp_jump(c, 0x20be3b6u); return;
}

void fn_020be3b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 020be3b6 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x20be3b6u; recomp_jump(c, 0x20be3b9u); return;
}

void fn_020be3b9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be3b9 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be3b9u; recomp_jump(c, 0x20be3bcu); return;
}

void fn_020be3bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 020be3bc LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0x20be3bcu; recomp_jump(c, 0x20be3c2u); return;
}

void fn_020be3c2(X86 *RECOMP_CTX c) {
    {   /* 020be3c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be3c2u; recomp_jump(c, 0x20be3c3u); return;
}

void fn_020be3c3(X86 *RECOMP_CTX c) {
    {   /* 020be3c3 CALL 0x203e0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be3c8u);
        recomp_call(c, 0x203e0f0u);
    }
    c->eip = 0x20be3c3u; recomp_jump(c, 0x20be3c8u); return;
}

void fn_020be3c8(X86 *RECOMP_CTX c) {
    {   /* 020be3c8 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x20be3c8u; recomp_jump(c, 0x20be3cbu); return;
}

void fn_020be3cb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 020be3cb MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x20be3cbu; recomp_jump(c, 0x20be3ceu); return;
}

void fn_020be3ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be3ce MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be3ceu; recomp_jump(c, 0x20be3d0u); return;
}

void fn_020be3d0(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be3d0 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be3d0u; recomp_jump(c, 0x20be3d2u); return;
}

void fn_020be3d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be3d2 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be3d2u; recomp_jump(c, 0x20be3d5u); return;
}

void fn_020be3d5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be3d5 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be3d5u; recomp_jump(c, 0x20be3d8u); return;
}

void fn_020be3d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be3d8 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be3d8u; recomp_jump(c, 0x20be3dbu); return;
}

void fn_020be3db(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be3db MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be3dbu; recomp_jump(c, 0x20be3deu); return;
}

void fn_020be3de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be3de MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be3deu; recomp_jump(c, 0x20be3e1u); return;
}

void fn_020be3e1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be3e1 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be3e1u; recomp_jump(c, 0x20be3e4u); return;
}

void fn_020be3e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020be3e4 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20be3e4u; recomp_jump(c, 0x20be3e7u); return;
}

void fn_020be3e7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020be3e7 MOV ESP,EBP */
    c->eip = 0x20be3e7u; recomp_jump(c, 0x20be3e9u); return;
}

void fn_020be3e9(X86 *RECOMP_CTX c) {
    {   /* 020be3e9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20be3e9u; recomp_jump(c, 0x20be3eau); return;
}

void fn_020be3ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020be3ea RET */
}

void fn_020be410(X86 *RECOMP_CTX c) {
    {   /* 020be410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be410u; recomp_jump(c, 0x20be411u); return;
}

void fn_020be411(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020be411 MOV EBP,ESP */
    c->eip = 0x20be411u; recomp_jump(c, 0x20be413u); return;
}

void fn_020be413(X86 *RECOMP_CTX c) {
    {   /* 020be413 SUB ESP,0xa0 */
        uint32_t a_ = c->r[4], b_ = 0xa0u;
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
    c->eip = 0x20be413u; recomp_jump(c, 0x20be419u); return;
}

void fn_020be419(X86 *RECOMP_CTX c) {
    {   /* 020be419 SUB ESP,0x10 */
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
    c->eip = 0x20be419u; recomp_jump(c, 0x20be41cu); return;
}

void fn_020be41c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be41c MOV EAX,ESP */
    c->eip = 0x20be41cu; recomp_jump(c, 0x20be41eu); return;
}

void fn_020be41e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 020be41e MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x20be41eu; recomp_jump(c, 0x20be421u); return;
}

void fn_020be421(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be421 MOV dword ptr [EAX],ECX */
    c->eip = 0x20be421u; recomp_jump(c, 0x20be423u); return;
}

void fn_020be423(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 020be423 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x20be423u; recomp_jump(c, 0x20be426u); return;
}

void fn_020be426(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be426 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be426u; recomp_jump(c, 0x20be429u); return;
}

void fn_020be429(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 020be429 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x20be429u; recomp_jump(c, 0x20be42cu); return;
}

void fn_020be42c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be42c MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be42cu; recomp_jump(c, 0x20be42fu); return;
}

void fn_020be42f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 020be42f MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x20be42fu; recomp_jump(c, 0x20be432u); return;
}

void fn_020be432(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be432 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be432u; recomp_jump(c, 0x20be435u); return;
}

void fn_020be435(X86 *RECOMP_CTX c) {
    {   /* 020be435 SUB ESP,0x10 */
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
    c->eip = 0x20be435u; recomp_jump(c, 0x20be438u); return;
}

void fn_020be438(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be438 MOV EAX,ESP */
    c->eip = 0x20be438u; recomp_jump(c, 0x20be43au); return;
}

void fn_020be43a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 020be43a MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x20be43au; recomp_jump(c, 0x20be43du); return;
}

void fn_020be43d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be43d MOV dword ptr [EAX],ECX */
    c->eip = 0x20be43du; recomp_jump(c, 0x20be43fu); return;
}

void fn_020be43f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 020be43f MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x20be43fu; recomp_jump(c, 0x20be442u); return;
}

void fn_020be442(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be442 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be442u; recomp_jump(c, 0x20be445u); return;
}

void fn_020be445(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 020be445 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x20be445u; recomp_jump(c, 0x20be448u); return;
}

void fn_020be448(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be448 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be448u; recomp_jump(c, 0x20be44bu); return;
}

void fn_020be44b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 020be44b MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x20be44bu; recomp_jump(c, 0x20be44eu); return;
}

void fn_020be44e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be44e MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be44eu; recomp_jump(c, 0x20be451u); return;
}

void fn_020be451(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 020be451 LEA EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x20be451u; recomp_jump(c, 0x20be454u); return;
}

void fn_020be454(X86 *RECOMP_CTX c) {
    {   /* 020be454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be454u; recomp_jump(c, 0x20be455u); return;
}

void fn_020be455(X86 *RECOMP_CTX c) {
    {   /* 020be455 CALL 0x203e180 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be45au);
        recomp_call(c, 0x203e180u);
    }
    c->eip = 0x20be455u; recomp_jump(c, 0x20be45au); return;
}

void fn_020be45a(X86 *RECOMP_CTX c) {
    {   /* 020be45a ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x20be45au; recomp_jump(c, 0x20be45du); return;
}

void fn_020be45d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be45d MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be45du; recomp_jump(c, 0x20be45fu); return;
}

void fn_020be45f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 020be45f MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x20be45fu; recomp_jump(c, 0x20be462u); return;
}

void fn_020be462(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 020be462 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be462u; recomp_jump(c, 0x20be465u); return;
}

void fn_020be465(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 020be465 MOV dword ptr [EBP + -0xc],EDX */
    c->eip = 0x20be465u; recomp_jump(c, 0x20be468u); return;
}

void fn_020be468(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be468 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be468u; recomp_jump(c, 0x20be46bu); return;
}

void fn_020be46b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 020be46b MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x20be46bu; recomp_jump(c, 0x20be46eu); return;
}

void fn_020be46e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 020be46e MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be46eu; recomp_jump(c, 0x20be471u); return;
}

void fn_020be471(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 020be471 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x20be471u; recomp_jump(c, 0x20be474u); return;
}

void fn_020be474(X86 *RECOMP_CTX c) {
    {   /* 020be474 SUB ESP,0x10 */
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
    c->eip = 0x20be474u; recomp_jump(c, 0x20be477u); return;
}

void fn_020be477(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be477 MOV EAX,ESP */
    c->eip = 0x20be477u; recomp_jump(c, 0x20be479u); return;
}

void fn_020be479(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 020be479 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x20be479u; recomp_jump(c, 0x20be47cu); return;
}

void fn_020be47c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be47c MOV dword ptr [EAX],ECX */
    c->eip = 0x20be47cu; recomp_jump(c, 0x20be47eu); return;
}

void fn_020be47e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 020be47e MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x20be47eu; recomp_jump(c, 0x20be481u); return;
}

void fn_020be481(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be481 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be481u; recomp_jump(c, 0x20be484u); return;
}

void fn_020be484(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 020be484 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x20be484u; recomp_jump(c, 0x20be487u); return;
}

void fn_020be487(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be487 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be487u; recomp_jump(c, 0x20be48au); return;
}

void fn_020be48a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 020be48a MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x20be48au; recomp_jump(c, 0x20be48du); return;
}

void fn_020be48d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be48d MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be48du; recomp_jump(c, 0x20be490u); return;
}

void fn_020be490(X86 *RECOMP_CTX c) {
    {   /* 020be490 SUB ESP,0x10 */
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
    c->eip = 0x20be490u; recomp_jump(c, 0x20be493u); return;
}

void fn_020be493(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be493 MOV EAX,ESP */
    c->eip = 0x20be493u; recomp_jump(c, 0x20be495u); return;
}

void fn_020be495(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2172ff8u);  /* 020be495 MOV ECX,dword ptr [0x2172ff8] */
    c->eip = 0x20be495u; recomp_jump(c, 0x20be49bu); return;
}

void fn_020be49b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be49b MOV dword ptr [EAX],ECX */
    c->eip = 0x20be49bu; recomp_jump(c, 0x20be49du); return;
}

void fn_020be49d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2172ffcu);  /* 020be49d MOV EDX,dword ptr [0x2172ffc] */
    c->eip = 0x20be49du; recomp_jump(c, 0x20be4a3u); return;
}

void fn_020be4a3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be4a3 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be4a3u; recomp_jump(c, 0x20be4a6u); return;
}

void fn_020be4a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173000u);  /* 020be4a6 MOV ECX,dword ptr [0x2173000] */
    c->eip = 0x20be4a6u; recomp_jump(c, 0x20be4acu); return;
}

void fn_020be4ac(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be4ac MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be4acu; recomp_jump(c, 0x20be4afu); return;
}

void fn_020be4af(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173004u);  /* 020be4af MOV EDX,dword ptr [0x2173004] */
    c->eip = 0x20be4afu; recomp_jump(c, 0x20be4b5u); return;
}

void fn_020be4b5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be4b5 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be4b5u; recomp_jump(c, 0x20be4b8u); return;
}

void fn_020be4b8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 020be4b8 LEA EAX,dword ptr [EBP + -0x40] */
    c->eip = 0x20be4b8u; recomp_jump(c, 0x20be4bbu); return;
}

void fn_020be4bb(X86 *RECOMP_CTX c) {
    {   /* 020be4bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be4bbu; recomp_jump(c, 0x20be4bcu); return;
}

void fn_020be4bc(X86 *RECOMP_CTX c) {
    {   /* 020be4bc CALL 0x203e120 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be4c1u);
        recomp_call(c, 0x203e120u);
    }
    c->eip = 0x20be4bcu; recomp_jump(c, 0x20be4c1u); return;
}

void fn_020be4c1(X86 *RECOMP_CTX c) {
    {   /* 020be4c1 ADD ESP,0x14 */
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
    c->eip = 0x20be4c1u; recomp_jump(c, 0x20be4c4u); return;
}

void fn_020be4c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be4c4 MOV ECX,ESP */
    c->eip = 0x20be4c4u; recomp_jump(c, 0x20be4c6u); return;
}

void fn_020be4c6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 020be4c6 MOV EDX,dword ptr [EAX] */
    c->eip = 0x20be4c6u; recomp_jump(c, 0x20be4c8u); return;
}

void fn_020be4c8(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be4c8 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be4c8u; recomp_jump(c, 0x20be4cau); return;
}

void fn_020be4ca(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 020be4ca MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be4cau; recomp_jump(c, 0x20be4cdu); return;
}

void fn_020be4cd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 020be4cd MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x20be4cdu; recomp_jump(c, 0x20be4d0u); return;
}

void fn_020be4d0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 020be4d0 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be4d0u; recomp_jump(c, 0x20be4d3u); return;
}

void fn_020be4d3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be4d3 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be4d3u; recomp_jump(c, 0x20be4d6u); return;
}

void fn_020be4d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be4d6 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be4d6u; recomp_jump(c, 0x20be4d9u); return;
}

void fn_020be4d9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be4d9 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be4d9u; recomp_jump(c, 0x20be4dcu); return;
}

void fn_020be4dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 020be4dc LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x20be4dcu; recomp_jump(c, 0x20be4dfu); return;
}

void fn_020be4df(X86 *RECOMP_CTX c) {
    {   /* 020be4df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be4dfu; recomp_jump(c, 0x20be4e0u); return;
}

void fn_020be4e0(X86 *RECOMP_CTX c) {
    {   /* 020be4e0 CALL 0x20bdf00 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be4e5u);
        recomp_call(c, 0x20bdf00u);
    }
    c->eip = 0x20be4e0u; recomp_jump(c, 0x20be4e5u); return;
}

void fn_020be4e5(X86 *RECOMP_CTX c) {
    {   /* 020be4e5 ADD ESP,0x14 */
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
    c->eip = 0x20be4e5u; recomp_jump(c, 0x20be4e8u); return;
}

void fn_020be4e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 020be4e8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x20be4e8u; recomp_jump(c, 0x20be4eau); return;
}

void fn_020be4ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 020be4ea MOV dword ptr [EBP + -0x20],EDX */
    c->eip = 0x20be4eau; recomp_jump(c, 0x20be4edu); return;
}

void fn_020be4ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be4ed MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be4edu; recomp_jump(c, 0x20be4f0u); return;
}

void fn_020be4f0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 020be4f0 MOV dword ptr [EBP + -0x1c],ECX */
    c->eip = 0x20be4f0u; recomp_jump(c, 0x20be4f3u); return;
}

void fn_020be4f3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 020be4f3 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be4f3u; recomp_jump(c, 0x20be4f6u); return;
}

void fn_020be4f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 020be4f6 MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x20be4f6u; recomp_jump(c, 0x20be4f9u); return;
}

void fn_020be4f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be4f9 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be4f9u; recomp_jump(c, 0x20be4fcu); return;
}

void fn_020be4fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 020be4fc MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x20be4fcu; recomp_jump(c, 0x20be4ffu); return;
}

void fn_020be4ff(X86 *RECOMP_CTX c) {
    {   /* 020be4ff SUB ESP,0x10 */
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
    c->eip = 0x20be4ffu; recomp_jump(c, 0x20be502u); return;
}

void fn_020be502(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be502 MOV ECX,ESP */
    c->eip = 0x20be502u; recomp_jump(c, 0x20be504u); return;
}

void fn_020be504(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 020be504 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x20be504u; recomp_jump(c, 0x20be507u); return;
}

void fn_020be507(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be507 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be507u; recomp_jump(c, 0x20be509u); return;
}

void fn_020be509(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 020be509 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x20be509u; recomp_jump(c, 0x20be50cu); return;
}

void fn_020be50c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be50c MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be50cu; recomp_jump(c, 0x20be50fu); return;
}

void fn_020be50f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 020be50f MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x20be50fu; recomp_jump(c, 0x20be512u); return;
}

void fn_020be512(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be512 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be512u; recomp_jump(c, 0x20be515u); return;
}

void fn_020be515(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 020be515 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x20be515u; recomp_jump(c, 0x20be518u); return;
}

void fn_020be518(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be518 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be518u; recomp_jump(c, 0x20be51bu); return;
}

void fn_020be51b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 020be51b LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x20be51bu; recomp_jump(c, 0x20be51eu); return;
}

void fn_020be51e(X86 *RECOMP_CTX c) {
    {   /* 020be51e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be51eu; recomp_jump(c, 0x20be51fu); return;
}

void fn_020be51f(X86 *RECOMP_CTX c) {
    {   /* 020be51f CALL 0x20bded0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be524u);
        recomp_call(c, 0x20bded0u);
    }
    c->eip = 0x20be51fu; recomp_jump(c, 0x20be524u); return;
}

void fn_020be524(X86 *RECOMP_CTX c) {
    {   /* 020be524 ADD ESP,0x4 */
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
    c->eip = 0x20be524u; recomp_jump(c, 0x20be527u); return;
}

void fn_020be527(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be527 MOV EDX,ESP */
    c->eip = 0x20be527u; recomp_jump(c, 0x20be529u); return;
}

void fn_020be529(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be529 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be529u; recomp_jump(c, 0x20be52bu); return;
}

void fn_020be52b(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be52b MOV dword ptr [EDX],ECX */
    c->eip = 0x20be52bu; recomp_jump(c, 0x20be52du); return;
}

void fn_020be52d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be52d MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be52du; recomp_jump(c, 0x20be530u); return;
}

void fn_020be530(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be530 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be530u; recomp_jump(c, 0x20be533u); return;
}

void fn_020be533(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be533 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be533u; recomp_jump(c, 0x20be536u); return;
}

void fn_020be536(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be536 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be536u; recomp_jump(c, 0x20be539u); return;
}

void fn_020be539(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be539 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be539u; recomp_jump(c, 0x20be53cu); return;
}

void fn_020be53c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be53c MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be53cu; recomp_jump(c, 0x20be53fu); return;
}

void fn_020be53f(X86 *RECOMP_CTX c) {
    {   /* 020be53f SUB ESP,0x10 */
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
    c->eip = 0x20be53fu; recomp_jump(c, 0x20be542u); return;
}

void fn_020be542(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be542 MOV ECX,ESP */
    c->eip = 0x20be542u; recomp_jump(c, 0x20be544u); return;
}

void fn_020be544(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 020be544 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x20be544u; recomp_jump(c, 0x20be547u); return;
}

void fn_020be547(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be547 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be547u; recomp_jump(c, 0x20be549u); return;
}

void fn_020be549(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 020be549 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x20be549u; recomp_jump(c, 0x20be54cu); return;
}

void fn_020be54c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be54c MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be54cu; recomp_jump(c, 0x20be54fu); return;
}

void fn_020be54f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 020be54f MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x20be54fu; recomp_jump(c, 0x20be552u); return;
}

void fn_020be552(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be552 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be552u; recomp_jump(c, 0x20be555u); return;
}

void fn_020be555(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 020be555 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x20be555u; recomp_jump(c, 0x20be558u); return;
}

void fn_020be558(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be558 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be558u; recomp_jump(c, 0x20be55bu); return;
}

void fn_020be55b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 020be55b LEA ECX,dword ptr [EBP + -0x70] */
    c->eip = 0x20be55bu; recomp_jump(c, 0x20be55eu); return;
}

void fn_020be55e(X86 *RECOMP_CTX c) {
    {   /* 020be55e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be55eu; recomp_jump(c, 0x20be55fu); return;
}

void fn_020be55f(X86 *RECOMP_CTX c) {
    {   /* 020be55f CALL 0x203e0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be564u);
        recomp_call(c, 0x203e0f0u);
    }
    c->eip = 0x20be55fu; recomp_jump(c, 0x20be564u); return;
}

void fn_020be564(X86 *RECOMP_CTX c) {
    {   /* 020be564 ADD ESP,0x14 */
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
    c->eip = 0x20be564u; recomp_jump(c, 0x20be567u); return;
}

void fn_020be567(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be567 MOV EDX,ESP */
    c->eip = 0x20be567u; recomp_jump(c, 0x20be569u); return;
}

void fn_020be569(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be569 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be569u; recomp_jump(c, 0x20be56bu); return;
}

void fn_020be56b(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be56b MOV dword ptr [EDX],ECX */
    c->eip = 0x20be56bu; recomp_jump(c, 0x20be56du); return;
}

void fn_020be56d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be56d MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be56du; recomp_jump(c, 0x20be570u); return;
}

void fn_020be570(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be570 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be570u; recomp_jump(c, 0x20be573u); return;
}

void fn_020be573(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be573 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be573u; recomp_jump(c, 0x20be576u); return;
}

void fn_020be576(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be576 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be576u; recomp_jump(c, 0x20be579u); return;
}

void fn_020be579(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be579 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be579u; recomp_jump(c, 0x20be57cu); return;
}

void fn_020be57c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be57c MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be57cu; recomp_jump(c, 0x20be57fu); return;
}

void fn_020be57f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 020be57f LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x20be57fu; recomp_jump(c, 0x20be582u); return;
}

void fn_020be582(X86 *RECOMP_CTX c) {
    {   /* 020be582 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be582u; recomp_jump(c, 0x20be583u); return;
}

void fn_020be583(X86 *RECOMP_CTX c) {
    {   /* 020be583 CALL 0x20bde60 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be588u);
        recomp_call(c, 0x20bde60u);
    }
    c->eip = 0x20be583u; recomp_jump(c, 0x20be588u); return;
}

void fn_020be588(X86 *RECOMP_CTX c) {
    {   /* 020be588 ADD ESP,0x4 */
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
    c->eip = 0x20be588u; recomp_jump(c, 0x20be58bu); return;
}

void fn_020be58b(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be58b MOV EDX,ESP */
    c->eip = 0x20be58bu; recomp_jump(c, 0x20be58du); return;
}

void fn_020be58d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be58d MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be58du; recomp_jump(c, 0x20be58fu); return;
}

void fn_020be58f(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be58f MOV dword ptr [EDX],ECX */
    c->eip = 0x20be58fu; recomp_jump(c, 0x20be591u); return;
}

void fn_020be591(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be591 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be591u; recomp_jump(c, 0x20be594u); return;
}

void fn_020be594(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be594 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be594u; recomp_jump(c, 0x20be597u); return;
}

void fn_020be597(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be597 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be597u; recomp_jump(c, 0x20be59au); return;
}

void fn_020be59a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be59a MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be59au; recomp_jump(c, 0x20be59du); return;
}

void fn_020be59d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be59d MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be59du; recomp_jump(c, 0x20be5a0u); return;
}

void fn_020be5a0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be5a0 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be5a0u; recomp_jump(c, 0x20be5a3u); return;
}

void fn_020be5a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 020be5a3 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x20be5a3u; recomp_jump(c, 0x20be5a9u); return;
}

void fn_020be5a9(X86 *RECOMP_CTX c) {
    {   /* 020be5a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be5a9u; recomp_jump(c, 0x20be5aau); return;
}

void fn_020be5aa(X86 *RECOMP_CTX c) {
    {   /* 020be5aa CALL 0x20bded0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be5afu);
        recomp_call(c, 0x20bded0u);
    }
    c->eip = 0x20be5aau; recomp_jump(c, 0x20be5afu); return;
}

void fn_020be5af(X86 *RECOMP_CTX c) {
    {   /* 020be5af ADD ESP,0x4 */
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
    c->eip = 0x20be5afu; recomp_jump(c, 0x20be5b2u); return;
}

void fn_020be5b2(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be5b2 MOV EDX,ESP */
    c->eip = 0x20be5b2u; recomp_jump(c, 0x20be5b4u); return;
}

void fn_020be5b4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be5b4 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be5b4u; recomp_jump(c, 0x20be5b6u); return;
}

void fn_020be5b6(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be5b6 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be5b6u; recomp_jump(c, 0x20be5b8u); return;
}

void fn_020be5b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be5b8 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be5b8u; recomp_jump(c, 0x20be5bbu); return;
}

void fn_020be5bb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be5bb MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be5bbu; recomp_jump(c, 0x20be5beu); return;
}

void fn_020be5be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be5be MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be5beu; recomp_jump(c, 0x20be5c1u); return;
}

void fn_020be5c1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be5c1 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be5c1u; recomp_jump(c, 0x20be5c4u); return;
}

void fn_020be5c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be5c4 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be5c4u; recomp_jump(c, 0x20be5c7u); return;
}

void fn_020be5c7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be5c7 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be5c7u; recomp_jump(c, 0x20be5cau); return;
}

void fn_020be5ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 020be5ca LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0x20be5cau; recomp_jump(c, 0x20be5d0u); return;
}

void fn_020be5d0(X86 *RECOMP_CTX c) {
    {   /* 020be5d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be5d0u; recomp_jump(c, 0x20be5d1u); return;
}

void fn_020be5d1(X86 *RECOMP_CTX c) {
    {   /* 020be5d1 CALL 0x203e150 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be5d6u);
        recomp_call(c, 0x203e150u);
    }
    c->eip = 0x20be5d1u; recomp_jump(c, 0x20be5d6u); return;
}

void fn_020be5d6(X86 *RECOMP_CTX c) {
    {   /* 020be5d6 ADD ESP,0x14 */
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
    c->eip = 0x20be5d6u; recomp_jump(c, 0x20be5d9u); return;
}

void fn_020be5d9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 020be5d9 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x20be5d9u; recomp_jump(c, 0x20be5dcu); return;
}

void fn_020be5dc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be5dc MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be5dcu; recomp_jump(c, 0x20be5deu); return;
}

void fn_020be5de(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be5de MOV dword ptr [EDX],ECX */
    c->eip = 0x20be5deu; recomp_jump(c, 0x20be5e0u); return;
}

void fn_020be5e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be5e0 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be5e0u; recomp_jump(c, 0x20be5e3u); return;
}

void fn_020be5e3(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be5e3 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be5e3u; recomp_jump(c, 0x20be5e6u); return;
}

void fn_020be5e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be5e6 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be5e6u; recomp_jump(c, 0x20be5e9u); return;
}

void fn_020be5e9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be5e9 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be5e9u; recomp_jump(c, 0x20be5ecu); return;
}

void fn_020be5ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be5ec MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be5ecu; recomp_jump(c, 0x20be5efu); return;
}

void fn_020be5ef(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be5ef MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be5efu; recomp_jump(c, 0x20be5f2u); return;
}

void fn_020be5f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020be5f2 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20be5f2u; recomp_jump(c, 0x20be5f5u); return;
}

void fn_020be5f5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020be5f5 MOV ESP,EBP */
    c->eip = 0x20be5f5u; recomp_jump(c, 0x20be5f7u); return;
}

void fn_020be5f7(X86 *RECOMP_CTX c) {
    {   /* 020be5f7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20be5f7u; recomp_jump(c, 0x20be5f8u); return;
}

void fn_020be5f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020be5f8 RET */
}

void fn_020be620(X86 *RECOMP_CTX c) {
    {   /* 020be620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be620u; recomp_jump(c, 0x20be621u); return;
}

void fn_020be621(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020be621 MOV EBP,ESP */
    c->eip = 0x20be621u; recomp_jump(c, 0x20be623u); return;
}

void fn_020be623(X86 *RECOMP_CTX c) {
    {   /* 020be623 SUB ESP,0xa0 */
        uint32_t a_ = c->r[4], b_ = 0xa0u;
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
    c->eip = 0x20be623u; recomp_jump(c, 0x20be629u); return;
}

void fn_020be629(X86 *RECOMP_CTX c) {
    {   /* 020be629 SUB ESP,0x10 */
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
    c->eip = 0x20be629u; recomp_jump(c, 0x20be62cu); return;
}

void fn_020be62c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be62c MOV EAX,ESP */
    c->eip = 0x20be62cu; recomp_jump(c, 0x20be62eu); return;
}

void fn_020be62e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173008u);  /* 020be62e MOV ECX,dword ptr [0x2173008] */
    c->eip = 0x20be62eu; recomp_jump(c, 0x20be634u); return;
}

void fn_020be634(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be634 MOV dword ptr [EAX],ECX */
    c->eip = 0x20be634u; recomp_jump(c, 0x20be636u); return;
}

void fn_020be636(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x217300cu);  /* 020be636 MOV EDX,dword ptr [0x217300c] */
    c->eip = 0x20be636u; recomp_jump(c, 0x20be63cu); return;
}

void fn_020be63c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be63c MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be63cu; recomp_jump(c, 0x20be63fu); return;
}

void fn_020be63f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173010u);  /* 020be63f MOV ECX,dword ptr [0x2173010] */
    c->eip = 0x20be63fu; recomp_jump(c, 0x20be645u); return;
}

void fn_020be645(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be645 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be645u; recomp_jump(c, 0x20be648u); return;
}

void fn_020be648(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173014u);  /* 020be648 MOV EDX,dword ptr [0x2173014] */
    c->eip = 0x20be648u; recomp_jump(c, 0x20be64eu); return;
}

void fn_020be64e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be64e MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be64eu; recomp_jump(c, 0x20be651u); return;
}

void fn_020be651(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 020be651 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x20be651u; recomp_jump(c, 0x20be654u); return;
}

void fn_020be654(X86 *RECOMP_CTX c) {
    {   /* 020be654 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be654u; recomp_jump(c, 0x20be655u); return;
}

void fn_020be655(X86 *RECOMP_CTX c) {
    {   /* 020be655 CALL 0x20bdf00 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be65au);
        recomp_call(c, 0x20bdf00u);
    }
    c->eip = 0x20be655u; recomp_jump(c, 0x20be65au); return;
}

void fn_020be65a(X86 *RECOMP_CTX c) {
    {   /* 020be65a ADD ESP,0x14 */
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
    c->eip = 0x20be65au; recomp_jump(c, 0x20be65du); return;
}

void fn_020be65d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be65d MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be65du; recomp_jump(c, 0x20be65fu); return;
}

void fn_020be65f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 020be65f MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x20be65fu; recomp_jump(c, 0x20be662u); return;
}

void fn_020be662(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 020be662 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be662u; recomp_jump(c, 0x20be665u); return;
}

void fn_020be665(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 020be665 MOV dword ptr [EBP + -0xc],EDX */
    c->eip = 0x20be665u; recomp_jump(c, 0x20be668u); return;
}

void fn_020be668(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be668 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be668u; recomp_jump(c, 0x20be66bu); return;
}

void fn_020be66b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 020be66b MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x20be66bu; recomp_jump(c, 0x20be66eu); return;
}

void fn_020be66e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 020be66e MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be66eu; recomp_jump(c, 0x20be671u); return;
}

void fn_020be671(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 020be671 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x20be671u; recomp_jump(c, 0x20be674u); return;
}

void fn_020be674(X86 *RECOMP_CTX c) {
    {   /* 020be674 SUB ESP,0x10 */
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
    c->eip = 0x20be674u; recomp_jump(c, 0x20be677u); return;
}

void fn_020be677(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be677 MOV EAX,ESP */
    c->eip = 0x20be677u; recomp_jump(c, 0x20be679u); return;
}

void fn_020be679(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173018u);  /* 020be679 MOV ECX,dword ptr [0x2173018] */
    c->eip = 0x20be679u; recomp_jump(c, 0x20be67fu); return;
}

void fn_020be67f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be67f MOV dword ptr [EAX],ECX */
    c->eip = 0x20be67fu; recomp_jump(c, 0x20be681u); return;
}

void fn_020be681(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x217301cu);  /* 020be681 MOV EDX,dword ptr [0x217301c] */
    c->eip = 0x20be681u; recomp_jump(c, 0x20be687u); return;
}

void fn_020be687(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be687 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be687u; recomp_jump(c, 0x20be68au); return;
}

void fn_020be68a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173020u);  /* 020be68a MOV ECX,dword ptr [0x2173020] */
    c->eip = 0x20be68au; recomp_jump(c, 0x20be690u); return;
}

void fn_020be690(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be690 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be690u; recomp_jump(c, 0x20be693u); return;
}

void fn_020be693(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173024u);  /* 020be693 MOV EDX,dword ptr [0x2173024] */
    c->eip = 0x20be693u; recomp_jump(c, 0x20be699u); return;
}

void fn_020be699(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be699 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be699u; recomp_jump(c, 0x20be69cu); return;
}

void fn_020be69c(X86 *RECOMP_CTX c) {
    {   /* 020be69c SUB ESP,0x10 */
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
    c->eip = 0x20be69cu; recomp_jump(c, 0x20be69fu); return;
}

void fn_020be69f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be69f MOV EAX,ESP */
    c->eip = 0x20be69fu; recomp_jump(c, 0x20be6a1u); return;
}

void fn_020be6a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 020be6a1 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x20be6a1u; recomp_jump(c, 0x20be6a4u); return;
}

void fn_020be6a4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be6a4 MOV dword ptr [EAX],ECX */
    c->eip = 0x20be6a4u; recomp_jump(c, 0x20be6a6u); return;
}

void fn_020be6a6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 020be6a6 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x20be6a6u; recomp_jump(c, 0x20be6a9u); return;
}

void fn_020be6a9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be6a9 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be6a9u; recomp_jump(c, 0x20be6acu); return;
}

void fn_020be6ac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 020be6ac MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x20be6acu; recomp_jump(c, 0x20be6afu); return;
}

void fn_020be6af(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be6af MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be6afu; recomp_jump(c, 0x20be6b2u); return;
}

void fn_020be6b2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 020be6b2 MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x20be6b2u; recomp_jump(c, 0x20be6b5u); return;
}

void fn_020be6b5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be6b5 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be6b5u; recomp_jump(c, 0x20be6b8u); return;
}

void fn_020be6b8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 020be6b8 LEA EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x20be6b8u; recomp_jump(c, 0x20be6bbu); return;
}

void fn_020be6bb(X86 *RECOMP_CTX c) {
    {   /* 020be6bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be6bbu; recomp_jump(c, 0x20be6bcu); return;
}

void fn_020be6bc(X86 *RECOMP_CTX c) {
    {   /* 020be6bc CALL 0x203e120 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be6c1u);
        recomp_call(c, 0x203e120u);
    }
    c->eip = 0x20be6bcu; recomp_jump(c, 0x20be6c1u); return;
}

void fn_020be6c1(X86 *RECOMP_CTX c) {
    {   /* 020be6c1 ADD ESP,0x14 */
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
    c->eip = 0x20be6c1u; recomp_jump(c, 0x20be6c4u); return;
}

void fn_020be6c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be6c4 MOV ECX,ESP */
    c->eip = 0x20be6c4u; recomp_jump(c, 0x20be6c6u); return;
}

void fn_020be6c6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 020be6c6 MOV EDX,dword ptr [EAX] */
    c->eip = 0x20be6c6u; recomp_jump(c, 0x20be6c8u); return;
}

void fn_020be6c8(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be6c8 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be6c8u; recomp_jump(c, 0x20be6cau); return;
}

void fn_020be6ca(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 020be6ca MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be6cau; recomp_jump(c, 0x20be6cdu); return;
}

void fn_020be6cd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 020be6cd MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x20be6cdu; recomp_jump(c, 0x20be6d0u); return;
}

void fn_020be6d0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 020be6d0 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be6d0u; recomp_jump(c, 0x20be6d3u); return;
}

void fn_020be6d3(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be6d3 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be6d3u; recomp_jump(c, 0x20be6d6u); return;
}

void fn_020be6d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be6d6 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be6d6u; recomp_jump(c, 0x20be6d9u); return;
}

void fn_020be6d9(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be6d9 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be6d9u; recomp_jump(c, 0x20be6dcu); return;
}

void fn_020be6dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 020be6dc LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x20be6dcu; recomp_jump(c, 0x20be6dfu); return;
}

void fn_020be6df(X86 *RECOMP_CTX c) {
    {   /* 020be6df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be6dfu; recomp_jump(c, 0x20be6e0u); return;
}

void fn_020be6e0(X86 *RECOMP_CTX c) {
    {   /* 020be6e0 CALL 0x20bdf00 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be6e5u);
        recomp_call(c, 0x20bdf00u);
    }
    c->eip = 0x20be6e0u; recomp_jump(c, 0x20be6e5u); return;
}

void fn_020be6e5(X86 *RECOMP_CTX c) {
    {   /* 020be6e5 ADD ESP,0x4 */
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
    c->eip = 0x20be6e5u; recomp_jump(c, 0x20be6e8u); return;
}

void fn_020be6e8(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be6e8 MOV EDX,ESP */
    c->eip = 0x20be6e8u; recomp_jump(c, 0x20be6eau); return;
}

void fn_020be6ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be6ea MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be6eau; recomp_jump(c, 0x20be6ecu); return;
}

void fn_020be6ec(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be6ec MOV dword ptr [EDX],ECX */
    c->eip = 0x20be6ecu; recomp_jump(c, 0x20be6eeu); return;
}

void fn_020be6ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be6ee MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be6eeu; recomp_jump(c, 0x20be6f1u); return;
}

void fn_020be6f1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be6f1 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be6f1u; recomp_jump(c, 0x20be6f4u); return;
}

void fn_020be6f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be6f4 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be6f4u; recomp_jump(c, 0x20be6f7u); return;
}

void fn_020be6f7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be6f7 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be6f7u; recomp_jump(c, 0x20be6fau); return;
}

void fn_020be6fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be6fa MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be6fau; recomp_jump(c, 0x20be6fdu); return;
}

void fn_020be6fd(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be6fd MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be6fdu; recomp_jump(c, 0x20be700u); return;
}

void fn_020be700(X86 *RECOMP_CTX c) {
    {   /* 020be700 SUB ESP,0x10 */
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
    c->eip = 0x20be700u; recomp_jump(c, 0x20be703u); return;
}

void fn_020be703(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be703 MOV ECX,ESP */
    c->eip = 0x20be703u; recomp_jump(c, 0x20be705u); return;
}

void fn_020be705(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173018u);  /* 020be705 MOV EDX,dword ptr [0x2173018] */
    c->eip = 0x20be705u; recomp_jump(c, 0x20be70bu); return;
}

void fn_020be70b(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be70b MOV dword ptr [ECX],EDX */
    c->eip = 0x20be70bu; recomp_jump(c, 0x20be70du); return;
}

void fn_020be70d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x217301cu);  /* 020be70d MOV EAX,dword ptr [0x217301c] */
    c->eip = 0x20be70du; recomp_jump(c, 0x20be712u); return;
}

void fn_020be712(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be712 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be712u; recomp_jump(c, 0x20be715u); return;
}

void fn_020be715(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173020u);  /* 020be715 MOV EDX,dword ptr [0x2173020] */
    c->eip = 0x20be715u; recomp_jump(c, 0x20be71bu); return;
}

void fn_020be71b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be71b MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be71bu; recomp_jump(c, 0x20be71eu); return;
}

void fn_020be71e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x2173024u);  /* 020be71e MOV EAX,dword ptr [0x2173024] */
    c->eip = 0x20be71eu; recomp_jump(c, 0x20be723u); return;
}

void fn_020be723(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be723 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be723u; recomp_jump(c, 0x20be726u); return;
}

void fn_020be726(X86 *RECOMP_CTX c) {
    {   /* 020be726 SUB ESP,0x10 */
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
    c->eip = 0x20be726u; recomp_jump(c, 0x20be729u); return;
}

void fn_020be729(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be729 MOV ECX,ESP */
    c->eip = 0x20be729u; recomp_jump(c, 0x20be72bu); return;
}

void fn_020be72b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 020be72b MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x20be72bu; recomp_jump(c, 0x20be72eu); return;
}

void fn_020be72e(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be72e MOV dword ptr [ECX],EDX */
    c->eip = 0x20be72eu; recomp_jump(c, 0x20be730u); return;
}

void fn_020be730(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 020be730 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x20be730u; recomp_jump(c, 0x20be733u); return;
}

void fn_020be733(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be733 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be733u; recomp_jump(c, 0x20be736u); return;
}

void fn_020be736(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 020be736 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x20be736u; recomp_jump(c, 0x20be739u); return;
}

void fn_020be739(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be739 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be739u; recomp_jump(c, 0x20be73cu); return;
}

void fn_020be73c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 020be73c MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x20be73cu; recomp_jump(c, 0x20be73fu); return;
}

void fn_020be73f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be73f MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be73fu; recomp_jump(c, 0x20be742u); return;
}

void fn_020be742(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 020be742 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x20be742u; recomp_jump(c, 0x20be745u); return;
}

void fn_020be745(X86 *RECOMP_CTX c) {
    {   /* 020be745 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be745u; recomp_jump(c, 0x20be746u); return;
}

void fn_020be746(X86 *RECOMP_CTX c) {
    {   /* 020be746 CALL 0x203e0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be74bu);
        recomp_call(c, 0x203e0f0u);
    }
    c->eip = 0x20be746u; recomp_jump(c, 0x20be74bu); return;
}

void fn_020be74b(X86 *RECOMP_CTX c) {
    {   /* 020be74b ADD ESP,0x14 */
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
    c->eip = 0x20be74bu; recomp_jump(c, 0x20be74eu); return;
}

void fn_020be74e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be74e MOV EDX,ESP */
    c->eip = 0x20be74eu; recomp_jump(c, 0x20be750u); return;
}

void fn_020be750(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be750 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be750u; recomp_jump(c, 0x20be752u); return;
}

void fn_020be752(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be752 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be752u; recomp_jump(c, 0x20be754u); return;
}

void fn_020be754(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be754 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be754u; recomp_jump(c, 0x20be757u); return;
}

void fn_020be757(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be757 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be757u; recomp_jump(c, 0x20be75au); return;
}

void fn_020be75a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be75a MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be75au; recomp_jump(c, 0x20be75du); return;
}

void fn_020be75d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be75d MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be75du; recomp_jump(c, 0x20be760u); return;
}

void fn_020be760(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be760 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be760u; recomp_jump(c, 0x20be763u); return;
}

void fn_020be763(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be763 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be763u; recomp_jump(c, 0x20be766u); return;
}

void fn_020be766(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 020be766 LEA ECX,dword ptr [EBP + -0x60] */
    c->eip = 0x20be766u; recomp_jump(c, 0x20be769u); return;
}

void fn_020be769(X86 *RECOMP_CTX c) {
    {   /* 020be769 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be769u; recomp_jump(c, 0x20be76au); return;
}

void fn_020be76a(X86 *RECOMP_CTX c) {
    {   /* 020be76a CALL 0x20bdf00 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be76fu);
        recomp_call(c, 0x20bdf00u);
    }
    c->eip = 0x20be76au; recomp_jump(c, 0x20be76fu); return;
}

void fn_020be76f(X86 *RECOMP_CTX c) {
    {   /* 020be76f ADD ESP,0x4 */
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
    c->eip = 0x20be76fu; recomp_jump(c, 0x20be772u); return;
}

void fn_020be772(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be772 MOV EDX,ESP */
    c->eip = 0x20be772u; recomp_jump(c, 0x20be774u); return;
}

void fn_020be774(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be774 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be774u; recomp_jump(c, 0x20be776u); return;
}

void fn_020be776(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be776 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be776u; recomp_jump(c, 0x20be778u); return;
}

void fn_020be778(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be778 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be778u; recomp_jump(c, 0x20be77bu); return;
}

void fn_020be77b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be77b MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be77bu; recomp_jump(c, 0x20be77eu); return;
}

void fn_020be77e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be77e MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be77eu; recomp_jump(c, 0x20be781u); return;
}

void fn_020be781(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be781 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be781u; recomp_jump(c, 0x20be784u); return;
}

void fn_020be784(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be784 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be784u; recomp_jump(c, 0x20be787u); return;
}

void fn_020be787(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be787 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be787u; recomp_jump(c, 0x20be78au); return;
}

void fn_020be78a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 020be78a LEA ECX,dword ptr [EBP + -0x70] */
    c->eip = 0x20be78au; recomp_jump(c, 0x20be78du); return;
}

void fn_020be78d(X86 *RECOMP_CTX c) {
    {   /* 020be78d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be78du; recomp_jump(c, 0x20be78eu); return;
}

void fn_020be78e(X86 *RECOMP_CTX c) {
    {   /* 020be78e CALL 0x203e0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be793u);
        recomp_call(c, 0x203e0f0u);
    }
    c->eip = 0x20be78eu; recomp_jump(c, 0x20be793u); return;
}

void fn_020be793(X86 *RECOMP_CTX c) {
    {   /* 020be793 ADD ESP,0x14 */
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
    c->eip = 0x20be793u; recomp_jump(c, 0x20be796u); return;
}

void fn_020be796(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be796 MOV EDX,ESP */
    c->eip = 0x20be796u; recomp_jump(c, 0x20be798u); return;
}

void fn_020be798(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be798 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be798u; recomp_jump(c, 0x20be79au); return;
}

void fn_020be79a(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be79a MOV dword ptr [EDX],ECX */
    c->eip = 0x20be79au; recomp_jump(c, 0x20be79cu); return;
}

void fn_020be79c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be79c MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be79cu; recomp_jump(c, 0x20be79fu); return;
}

void fn_020be79f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be79f MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be79fu; recomp_jump(c, 0x20be7a2u); return;
}

void fn_020be7a2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be7a2 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be7a2u; recomp_jump(c, 0x20be7a5u); return;
}

void fn_020be7a5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be7a5 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be7a5u; recomp_jump(c, 0x20be7a8u); return;
}

void fn_020be7a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be7a8 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be7a8u; recomp_jump(c, 0x20be7abu); return;
}

void fn_020be7ab(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be7ab MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be7abu; recomp_jump(c, 0x20be7aeu); return;
}

void fn_020be7ae(X86 *RECOMP_CTX c) {
    {   /* 020be7ae SUB ESP,0x10 */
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
    c->eip = 0x20be7aeu; recomp_jump(c, 0x20be7b1u); return;
}

void fn_020be7b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be7b1 MOV ECX,ESP */
    c->eip = 0x20be7b1u; recomp_jump(c, 0x20be7b3u); return;
}

void fn_020be7b3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 020be7b3 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x20be7b3u; recomp_jump(c, 0x20be7b6u); return;
}

void fn_020be7b6(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be7b6 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be7b6u; recomp_jump(c, 0x20be7b8u); return;
}

void fn_020be7b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 020be7b8 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x20be7b8u; recomp_jump(c, 0x20be7bbu); return;
}

void fn_020be7bb(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be7bb MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be7bbu; recomp_jump(c, 0x20be7beu); return;
}

void fn_020be7be(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 020be7be MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x20be7beu; recomp_jump(c, 0x20be7c1u); return;
}

void fn_020be7c1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be7c1 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be7c1u; recomp_jump(c, 0x20be7c4u); return;
}

void fn_020be7c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 020be7c4 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x20be7c4u; recomp_jump(c, 0x20be7c7u); return;
}

void fn_020be7c7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be7c7 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be7c7u; recomp_jump(c, 0x20be7cau); return;
}

void fn_020be7ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 020be7ca LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x20be7cau; recomp_jump(c, 0x20be7cdu); return;
}

void fn_020be7cd(X86 *RECOMP_CTX c) {
    {   /* 020be7cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be7cdu; recomp_jump(c, 0x20be7ceu); return;
}

void fn_020be7ce(X86 *RECOMP_CTX c) {
    {   /* 020be7ce CALL 0x203e180 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be7d3u);
        recomp_call(c, 0x203e180u);
    }
    c->eip = 0x20be7ceu; recomp_jump(c, 0x20be7d3u); return;
}

void fn_020be7d3(X86 *RECOMP_CTX c) {
    {   /* 020be7d3 ADD ESP,0x14 */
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
    c->eip = 0x20be7d3u; recomp_jump(c, 0x20be7d6u); return;
}

void fn_020be7d6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be7d6 MOV EDX,ESP */
    c->eip = 0x20be7d6u; recomp_jump(c, 0x20be7d8u); return;
}

void fn_020be7d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be7d8 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be7d8u; recomp_jump(c, 0x20be7dau); return;
}

void fn_020be7da(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be7da MOV dword ptr [EDX],ECX */
    c->eip = 0x20be7dau; recomp_jump(c, 0x20be7dcu); return;
}

void fn_020be7dc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be7dc MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be7dcu; recomp_jump(c, 0x20be7dfu); return;
}

void fn_020be7df(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be7df MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be7dfu; recomp_jump(c, 0x20be7e2u); return;
}

void fn_020be7e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be7e2 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be7e2u; recomp_jump(c, 0x20be7e5u); return;
}

void fn_020be7e5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be7e5 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be7e5u; recomp_jump(c, 0x20be7e8u); return;
}

void fn_020be7e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be7e8 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be7e8u; recomp_jump(c, 0x20be7ebu); return;
}

void fn_020be7eb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be7eb MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be7ebu; recomp_jump(c, 0x20be7eeu); return;
}

void fn_020be7ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 020be7ee LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x20be7eeu; recomp_jump(c, 0x20be7f4u); return;
}

void fn_020be7f4(X86 *RECOMP_CTX c) {
    {   /* 020be7f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be7f4u; recomp_jump(c, 0x20be7f5u); return;
}

void fn_020be7f5(X86 *RECOMP_CTX c) {
    {   /* 020be7f5 CALL 0x20bde60 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be7fau);
        recomp_call(c, 0x20bde60u);
    }
    c->eip = 0x20be7f5u; recomp_jump(c, 0x20be7fau); return;
}

void fn_020be7fa(X86 *RECOMP_CTX c) {
    {   /* 020be7fa ADD ESP,0x14 */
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
    c->eip = 0x20be7fau; recomp_jump(c, 0x20be7fdu); return;
}

void fn_020be7fd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 020be7fd MOV EDX,dword ptr [EAX] */
    c->eip = 0x20be7fdu; recomp_jump(c, 0x20be7ffu); return;
}

void fn_020be7ff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 020be7ff MOV dword ptr [EBP + -0x10],EDX */
    c->eip = 0x20be7ffu; recomp_jump(c, 0x20be802u); return;
}

void fn_020be802(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be802 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be802u; recomp_jump(c, 0x20be805u); return;
}

void fn_020be805(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 020be805 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x20be805u; recomp_jump(c, 0x20be808u); return;
}

void fn_020be808(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 020be808 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be808u; recomp_jump(c, 0x20be80bu); return;
}

void fn_020be80b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 020be80b MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x20be80bu; recomp_jump(c, 0x20be80eu); return;
}

void fn_020be80e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be80e MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be80eu; recomp_jump(c, 0x20be811u); return;
}

void fn_020be811(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 020be811 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x20be811u; recomp_jump(c, 0x20be814u); return;
}

void fn_020be814(X86 *RECOMP_CTX c) {
    {   /* 020be814 SUB ESP,0x10 */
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
    c->eip = 0x20be814u; recomp_jump(c, 0x20be817u); return;
}

void fn_020be817(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be817 MOV ECX,ESP */
    c->eip = 0x20be817u; recomp_jump(c, 0x20be819u); return;
}

void fn_020be819(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 020be819 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x20be819u; recomp_jump(c, 0x20be81cu); return;
}

void fn_020be81c(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be81c MOV dword ptr [ECX],EDX */
    c->eip = 0x20be81cu; recomp_jump(c, 0x20be81eu); return;
}

void fn_020be81e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 020be81e MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x20be81eu; recomp_jump(c, 0x20be821u); return;
}

void fn_020be821(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be821 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be821u; recomp_jump(c, 0x20be824u); return;
}

void fn_020be824(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 020be824 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x20be824u; recomp_jump(c, 0x20be827u); return;
}

void fn_020be827(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be827 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be827u; recomp_jump(c, 0x20be82au); return;
}

void fn_020be82a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 020be82a MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x20be82au; recomp_jump(c, 0x20be82du); return;
}

void fn_020be82d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be82d MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be82du; recomp_jump(c, 0x20be830u); return;
}

void fn_020be830(X86 *RECOMP_CTX c) {
    {   /* 020be830 SUB ESP,0x10 */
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
    c->eip = 0x20be830u; recomp_jump(c, 0x20be833u); return;
}

void fn_020be833(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be833 MOV ECX,ESP */
    c->eip = 0x20be833u; recomp_jump(c, 0x20be835u); return;
}

void fn_020be835(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 020be835 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x20be835u; recomp_jump(c, 0x20be838u); return;
}

void fn_020be838(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be838 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be838u; recomp_jump(c, 0x20be83au); return;
}

void fn_020be83a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 020be83a MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x20be83au; recomp_jump(c, 0x20be83du); return;
}

void fn_020be83d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be83d MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be83du; recomp_jump(c, 0x20be840u); return;
}

void fn_020be840(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 020be840 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x20be840u; recomp_jump(c, 0x20be843u); return;
}

void fn_020be843(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be843 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be843u; recomp_jump(c, 0x20be846u); return;
}

void fn_020be846(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 020be846 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x20be846u; recomp_jump(c, 0x20be849u); return;
}

void fn_020be849(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be849 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be849u; recomp_jump(c, 0x20be84cu); return;
}

void fn_020be84c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 020be84c LEA ECX,dword ptr [EBP + -0xa0] */
    c->eip = 0x20be84cu; recomp_jump(c, 0x20be852u); return;
}

void fn_020be852(X86 *RECOMP_CTX c) {
    {   /* 020be852 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be852u; recomp_jump(c, 0x20be853u); return;
}

void fn_020be853(X86 *RECOMP_CTX c) {
    {   /* 020be853 CALL 0x203e0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be858u);
        recomp_call(c, 0x203e0f0u);
    }
    c->eip = 0x20be853u; recomp_jump(c, 0x20be858u); return;
}

void fn_020be858(X86 *RECOMP_CTX c) {
    {   /* 020be858 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x20be858u; recomp_jump(c, 0x20be85bu); return;
}

void fn_020be85b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 020be85b MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x20be85bu; recomp_jump(c, 0x20be85eu); return;
}

void fn_020be85e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be85e MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be85eu; recomp_jump(c, 0x20be860u); return;
}

void fn_020be860(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be860 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be860u; recomp_jump(c, 0x20be862u); return;
}

void fn_020be862(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be862 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be862u; recomp_jump(c, 0x20be865u); return;
}

void fn_020be865(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be865 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be865u; recomp_jump(c, 0x20be868u); return;
}

void fn_020be868(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be868 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be868u; recomp_jump(c, 0x20be86bu); return;
}

void fn_020be86b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be86b MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be86bu; recomp_jump(c, 0x20be86eu); return;
}

void fn_020be86e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be86e MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be86eu; recomp_jump(c, 0x20be871u); return;
}

void fn_020be871(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be871 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be871u; recomp_jump(c, 0x20be874u); return;
}

void fn_020be874(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020be874 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20be874u; recomp_jump(c, 0x20be877u); return;
}

void fn_020be877(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020be877 MOV ESP,EBP */
    c->eip = 0x20be877u; recomp_jump(c, 0x20be879u); return;
}

void fn_020be879(X86 *RECOMP_CTX c) {
    {   /* 020be879 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20be879u; recomp_jump(c, 0x20be87au); return;
}

void fn_020be87a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020be87a RET */
}

void fn_020be8a0(X86 *RECOMP_CTX c) {
    {   /* 020be8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be8a0u; recomp_jump(c, 0x20be8a1u); return;
}

void fn_020be8a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020be8a1 MOV EBP,ESP */
    c->eip = 0x20be8a1u; recomp_jump(c, 0x20be8a3u); return;
}

void fn_020be8a3(X86 *RECOMP_CTX c) {
    {   /* 020be8a3 SUB ESP,0x50 */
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
    c->eip = 0x20be8a3u; recomp_jump(c, 0x20be8a6u); return;
}

void fn_020be8a6(X86 *RECOMP_CTX c) {
    {   /* 020be8a6 SUB ESP,0x10 */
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
    c->eip = 0x20be8a6u; recomp_jump(c, 0x20be8a9u); return;
}

void fn_020be8a9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be8a9 MOV EAX,ESP */
    c->eip = 0x20be8a9u; recomp_jump(c, 0x20be8abu); return;
}

void fn_020be8ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 020be8ab MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x20be8abu; recomp_jump(c, 0x20be8aeu); return;
}

void fn_020be8ae(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be8ae MOV dword ptr [EAX],ECX */
    c->eip = 0x20be8aeu; recomp_jump(c, 0x20be8b0u); return;
}

void fn_020be8b0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 020be8b0 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x20be8b0u; recomp_jump(c, 0x20be8b3u); return;
}

void fn_020be8b3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be8b3 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be8b3u; recomp_jump(c, 0x20be8b6u); return;
}

void fn_020be8b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 020be8b6 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x20be8b6u; recomp_jump(c, 0x20be8b9u); return;
}

void fn_020be8b9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be8b9 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be8b9u; recomp_jump(c, 0x20be8bcu); return;
}

void fn_020be8bc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 020be8bc MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x20be8bcu; recomp_jump(c, 0x20be8bfu); return;
}

void fn_020be8bf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be8bf MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be8bfu; recomp_jump(c, 0x20be8c2u); return;
}

void fn_020be8c2(X86 *RECOMP_CTX c) {
    {   /* 020be8c2 SUB ESP,0x10 */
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
    c->eip = 0x20be8c2u; recomp_jump(c, 0x20be8c5u); return;
}

void fn_020be8c5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020be8c5 MOV EAX,ESP */
    c->eip = 0x20be8c5u; recomp_jump(c, 0x20be8c7u); return;
}

void fn_020be8c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173018u);  /* 020be8c7 MOV ECX,dword ptr [0x2173018] */
    c->eip = 0x20be8c7u; recomp_jump(c, 0x20be8cdu); return;
}

void fn_020be8cd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020be8cd MOV dword ptr [EAX],ECX */
    c->eip = 0x20be8cdu; recomp_jump(c, 0x20be8cfu); return;
}

void fn_020be8cf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x217301cu);  /* 020be8cf MOV EDX,dword ptr [0x217301c] */
    c->eip = 0x20be8cfu; recomp_jump(c, 0x20be8d5u); return;
}

void fn_020be8d5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020be8d5 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20be8d5u; recomp_jump(c, 0x20be8d8u); return;
}

void fn_020be8d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173020u);  /* 020be8d8 MOV ECX,dword ptr [0x2173020] */
    c->eip = 0x20be8d8u; recomp_jump(c, 0x20be8deu); return;
}

void fn_020be8de(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020be8de MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20be8deu; recomp_jump(c, 0x20be8e1u); return;
}

void fn_020be8e1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173024u);  /* 020be8e1 MOV EDX,dword ptr [0x2173024] */
    c->eip = 0x20be8e1u; recomp_jump(c, 0x20be8e7u); return;
}

void fn_020be8e7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020be8e7 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20be8e7u; recomp_jump(c, 0x20be8eau); return;
}

void fn_020be8ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 020be8ea LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x20be8eau; recomp_jump(c, 0x20be8edu); return;
}

void fn_020be8ed(X86 *RECOMP_CTX c) {
    {   /* 020be8ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be8edu; recomp_jump(c, 0x20be8eeu); return;
}

void fn_020be8ee(X86 *RECOMP_CTX c) {
    {   /* 020be8ee CALL 0x203e120 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be8f3u);
        recomp_call(c, 0x203e120u);
    }
    c->eip = 0x20be8eeu; recomp_jump(c, 0x20be8f3u); return;
}

void fn_020be8f3(X86 *RECOMP_CTX c) {
    {   /* 020be8f3 ADD ESP,0x14 */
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
    c->eip = 0x20be8f3u; recomp_jump(c, 0x20be8f6u); return;
}

void fn_020be8f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be8f6 MOV ECX,ESP */
    c->eip = 0x20be8f6u; recomp_jump(c, 0x20be8f8u); return;
}

void fn_020be8f8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 020be8f8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x20be8f8u; recomp_jump(c, 0x20be8fau); return;
}

void fn_020be8fa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be8fa MOV dword ptr [ECX],EDX */
    c->eip = 0x20be8fau; recomp_jump(c, 0x20be8fcu); return;
}

void fn_020be8fc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 020be8fc MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be8fcu; recomp_jump(c, 0x20be8ffu); return;
}

void fn_020be8ff(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 020be8ff MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x20be8ffu; recomp_jump(c, 0x20be902u); return;
}

void fn_020be902(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 020be902 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be902u; recomp_jump(c, 0x20be905u); return;
}

void fn_020be905(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be905 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be905u; recomp_jump(c, 0x20be908u); return;
}

void fn_020be908(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be908 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be908u; recomp_jump(c, 0x20be90bu); return;
}

void fn_020be90b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be90b MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be90bu; recomp_jump(c, 0x20be90eu); return;
}

void fn_020be90e(X86 *RECOMP_CTX c) {
    {   /* 020be90e SUB ESP,0x10 */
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
    c->eip = 0x20be90eu; recomp_jump(c, 0x20be911u); return;
}

void fn_020be911(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be911 MOV ECX,ESP */
    c->eip = 0x20be911u; recomp_jump(c, 0x20be913u); return;
}

void fn_020be913(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 020be913 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x20be913u; recomp_jump(c, 0x20be916u); return;
}

void fn_020be916(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be916 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be916u; recomp_jump(c, 0x20be918u); return;
}

void fn_020be918(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 020be918 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x20be918u; recomp_jump(c, 0x20be91bu); return;
}

void fn_020be91b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be91b MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be91bu; recomp_jump(c, 0x20be91eu); return;
}

void fn_020be91e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 020be91e MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x20be91eu; recomp_jump(c, 0x20be921u); return;
}

void fn_020be921(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be921 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be921u; recomp_jump(c, 0x20be924u); return;
}

void fn_020be924(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 020be924 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x20be924u; recomp_jump(c, 0x20be927u); return;
}

void fn_020be927(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be927 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be927u; recomp_jump(c, 0x20be92au); return;
}

void fn_020be92a(X86 *RECOMP_CTX c) {
    {   /* 020be92a SUB ESP,0x10 */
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
    c->eip = 0x20be92au; recomp_jump(c, 0x20be92du); return;
}

void fn_020be92d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be92d MOV ECX,ESP */
    c->eip = 0x20be92du; recomp_jump(c, 0x20be92fu); return;
}

void fn_020be92f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173018u);  /* 020be92f MOV EDX,dword ptr [0x2173018] */
    c->eip = 0x20be92fu; recomp_jump(c, 0x20be935u); return;
}

void fn_020be935(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be935 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be935u; recomp_jump(c, 0x20be937u); return;
}

void fn_020be937(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x217301cu);  /* 020be937 MOV EAX,dword ptr [0x217301c] */
    c->eip = 0x20be937u; recomp_jump(c, 0x20be93cu); return;
}

void fn_020be93c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be93c MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be93cu; recomp_jump(c, 0x20be93fu); return;
}

void fn_020be93f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173020u);  /* 020be93f MOV EDX,dword ptr [0x2173020] */
    c->eip = 0x20be93fu; recomp_jump(c, 0x20be945u); return;
}

void fn_020be945(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be945 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be945u; recomp_jump(c, 0x20be948u); return;
}

void fn_020be948(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x2173024u);  /* 020be948 MOV EAX,dword ptr [0x2173024] */
    c->eip = 0x20be948u; recomp_jump(c, 0x20be94du); return;
}

void fn_020be94d(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be94d MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be94du; recomp_jump(c, 0x20be950u); return;
}

void fn_020be950(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 020be950 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x20be950u; recomp_jump(c, 0x20be953u); return;
}

void fn_020be953(X86 *RECOMP_CTX c) {
    {   /* 020be953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be953u; recomp_jump(c, 0x20be954u); return;
}

void fn_020be954(X86 *RECOMP_CTX c) {
    {   /* 020be954 CALL 0x203e0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be959u);
        recomp_call(c, 0x203e0f0u);
    }
    c->eip = 0x20be954u; recomp_jump(c, 0x20be959u); return;
}

void fn_020be959(X86 *RECOMP_CTX c) {
    {   /* 020be959 ADD ESP,0x14 */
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
    c->eip = 0x20be959u; recomp_jump(c, 0x20be95cu); return;
}

void fn_020be95c(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be95c MOV EDX,ESP */
    c->eip = 0x20be95cu; recomp_jump(c, 0x20be95eu); return;
}

void fn_020be95e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be95e MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be95eu; recomp_jump(c, 0x20be960u); return;
}

void fn_020be960(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be960 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be960u; recomp_jump(c, 0x20be962u); return;
}

void fn_020be962(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be962 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be962u; recomp_jump(c, 0x20be965u); return;
}

void fn_020be965(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be965 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be965u; recomp_jump(c, 0x20be968u); return;
}

void fn_020be968(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be968 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be968u; recomp_jump(c, 0x20be96bu); return;
}

void fn_020be96b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be96b MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be96bu; recomp_jump(c, 0x20be96eu); return;
}

void fn_020be96e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be96e MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be96eu; recomp_jump(c, 0x20be971u); return;
}

void fn_020be971(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be971 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be971u; recomp_jump(c, 0x20be974u); return;
}

void fn_020be974(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 020be974 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x20be974u; recomp_jump(c, 0x20be977u); return;
}

void fn_020be977(X86 *RECOMP_CTX c) {
    {   /* 020be977 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be977u; recomp_jump(c, 0x20be978u); return;
}

void fn_020be978(X86 *RECOMP_CTX c) {
    {   /* 020be978 CALL 0x203e1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be97du);
        recomp_call(c, 0x203e1c0u);
    }
    c->eip = 0x20be978u; recomp_jump(c, 0x20be97du); return;
}

void fn_020be97d(X86 *RECOMP_CTX c) {
    {   /* 020be97d ADD ESP,0x14 */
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
    c->eip = 0x20be97du; recomp_jump(c, 0x20be980u); return;
}

void fn_020be980(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be980 MOV EDX,ESP */
    c->eip = 0x20be980u; recomp_jump(c, 0x20be982u); return;
}

void fn_020be982(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be982 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be982u; recomp_jump(c, 0x20be984u); return;
}

void fn_020be984(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be984 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be984u; recomp_jump(c, 0x20be986u); return;
}

void fn_020be986(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be986 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be986u; recomp_jump(c, 0x20be989u); return;
}

void fn_020be989(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be989 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be989u; recomp_jump(c, 0x20be98cu); return;
}

void fn_020be98c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be98c MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be98cu; recomp_jump(c, 0x20be98fu); return;
}

void fn_020be98f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be98f MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be98fu; recomp_jump(c, 0x20be992u); return;
}

void fn_020be992(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be992 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be992u; recomp_jump(c, 0x20be995u); return;
}

void fn_020be995(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be995 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be995u; recomp_jump(c, 0x20be998u); return;
}

void fn_020be998(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 020be998 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x20be998u; recomp_jump(c, 0x20be99bu); return;
}

void fn_020be99b(X86 *RECOMP_CTX c) {
    {   /* 020be99b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be99bu; recomp_jump(c, 0x20be99cu); return;
}

void fn_020be99c(X86 *RECOMP_CTX c) {
    {   /* 020be99c CALL 0x20bde60 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be9a1u);
        recomp_call(c, 0x20bde60u);
    }
    c->eip = 0x20be99cu; recomp_jump(c, 0x20be9a1u); return;
}

void fn_020be9a1(X86 *RECOMP_CTX c) {
    {   /* 020be9a1 ADD ESP,0x4 */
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
    c->eip = 0x20be9a1u; recomp_jump(c, 0x20be9a4u); return;
}

void fn_020be9a4(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020be9a4 MOV EDX,ESP */
    c->eip = 0x20be9a4u; recomp_jump(c, 0x20be9a6u); return;
}

void fn_020be9a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be9a6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be9a6u; recomp_jump(c, 0x20be9a8u); return;
}

void fn_020be9a8(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be9a8 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be9a8u; recomp_jump(c, 0x20be9aau); return;
}

void fn_020be9aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be9aa MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be9aau; recomp_jump(c, 0x20be9adu); return;
}

void fn_020be9ad(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be9ad MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be9adu; recomp_jump(c, 0x20be9b0u); return;
}

void fn_020be9b0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be9b0 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be9b0u; recomp_jump(c, 0x20be9b3u); return;
}

void fn_020be9b3(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be9b3 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be9b3u; recomp_jump(c, 0x20be9b6u); return;
}

void fn_020be9b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020be9b6 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20be9b6u; recomp_jump(c, 0x20be9b9u); return;
}

void fn_020be9b9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020be9b9 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20be9b9u; recomp_jump(c, 0x20be9bcu); return;
}

void fn_020be9bc(X86 *RECOMP_CTX c) {
    {   /* 020be9bc SUB ESP,0x10 */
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
    c->eip = 0x20be9bcu; recomp_jump(c, 0x20be9bfu); return;
}

void fn_020be9bf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020be9bf MOV ECX,ESP */
    c->eip = 0x20be9bfu; recomp_jump(c, 0x20be9c1u); return;
}

void fn_020be9c1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173028u);  /* 020be9c1 MOV EDX,dword ptr [0x2173028] */
    c->eip = 0x20be9c1u; recomp_jump(c, 0x20be9c7u); return;
}

void fn_020be9c7(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020be9c7 MOV dword ptr [ECX],EDX */
    c->eip = 0x20be9c7u; recomp_jump(c, 0x20be9c9u); return;
}

void fn_020be9c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x217302cu);  /* 020be9c9 MOV EAX,dword ptr [0x217302c] */
    c->eip = 0x20be9c9u; recomp_jump(c, 0x20be9ceu); return;
}

void fn_020be9ce(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020be9ce MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20be9ceu; recomp_jump(c, 0x20be9d1u); return;
}

void fn_020be9d1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173030u);  /* 020be9d1 MOV EDX,dword ptr [0x2173030] */
    c->eip = 0x20be9d1u; recomp_jump(c, 0x20be9d7u); return;
}

void fn_020be9d7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020be9d7 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20be9d7u; recomp_jump(c, 0x20be9dau); return;
}

void fn_020be9da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x2173034u);  /* 020be9da MOV EAX,dword ptr [0x2173034] */
    c->eip = 0x20be9dau; recomp_jump(c, 0x20be9dfu); return;
}

void fn_020be9df(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020be9df MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20be9dfu; recomp_jump(c, 0x20be9e2u); return;
}

void fn_020be9e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 020be9e2 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x20be9e2u; recomp_jump(c, 0x20be9e5u); return;
}

void fn_020be9e5(X86 *RECOMP_CTX c) {
    {   /* 020be9e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20be9e5u; recomp_jump(c, 0x20be9e6u); return;
}

void fn_020be9e6(X86 *RECOMP_CTX c) {
    {   /* 020be9e6 CALL 0x203e180 */
        c->r[4] -= 4; wr32(c->r[4], 0x20be9ebu);
        recomp_call(c, 0x203e180u);
    }
    c->eip = 0x20be9e6u; recomp_jump(c, 0x20be9ebu); return;
}

void fn_020be9eb(X86 *RECOMP_CTX c) {
    {   /* 020be9eb ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x20be9ebu; recomp_jump(c, 0x20be9eeu); return;
}

void fn_020be9ee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 020be9ee MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x20be9eeu; recomp_jump(c, 0x20be9f1u); return;
}

void fn_020be9f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020be9f1 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20be9f1u; recomp_jump(c, 0x20be9f3u); return;
}

void fn_020be9f3(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020be9f3 MOV dword ptr [EDX],ECX */
    c->eip = 0x20be9f3u; recomp_jump(c, 0x20be9f5u); return;
}

void fn_020be9f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020be9f5 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20be9f5u; recomp_jump(c, 0x20be9f8u); return;
}

void fn_020be9f8(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020be9f8 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20be9f8u; recomp_jump(c, 0x20be9fbu); return;
}

void fn_020be9fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020be9fb MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20be9fbu; recomp_jump(c, 0x20be9feu); return;
}

void fn_020be9fe(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020be9fe MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20be9feu; recomp_jump(c, 0x20bea01u); return;
}

void fn_020bea01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020bea01 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20bea01u; recomp_jump(c, 0x20bea04u); return;
}

void fn_020bea04(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020bea04 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20bea04u; recomp_jump(c, 0x20bea07u); return;
}

void fn_020bea07(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bea07 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bea07u; recomp_jump(c, 0x20bea0au); return;
}

void fn_020bea0a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020bea0a MOV ESP,EBP */
    c->eip = 0x20bea0au; recomp_jump(c, 0x20bea0cu); return;
}

void fn_020bea0c(X86 *RECOMP_CTX c) {
    {   /* 020bea0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20bea0cu; recomp_jump(c, 0x20bea0du); return;
}

void fn_020bea0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020bea0d RET */
}

void fn_020bea30(X86 *RECOMP_CTX c) {
    {   /* 020bea30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20bea30u; recomp_jump(c, 0x20bea31u); return;
}

void fn_020bea31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020bea31 MOV EBP,ESP */
    c->eip = 0x20bea31u; recomp_jump(c, 0x20bea33u); return;
}

void fn_020bea33(X86 *RECOMP_CTX c) {
    {   /* 020bea33 SUB ESP,0x50 */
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
    c->eip = 0x20bea33u; recomp_jump(c, 0x20bea36u); return;
}

void fn_020bea36(X86 *RECOMP_CTX c) {
    {   /* 020bea36 SUB ESP,0x10 */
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
    c->eip = 0x20bea36u; recomp_jump(c, 0x20bea39u); return;
}

void fn_020bea39(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020bea39 MOV EAX,ESP */
    c->eip = 0x20bea39u; recomp_jump(c, 0x20bea3bu); return;
}

void fn_020bea3b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 020bea3b MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x20bea3bu; recomp_jump(c, 0x20bea3eu); return;
}

void fn_020bea3e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020bea3e MOV dword ptr [EAX],ECX */
    c->eip = 0x20bea3eu; recomp_jump(c, 0x20bea40u); return;
}

void fn_020bea40(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 020bea40 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x20bea40u; recomp_jump(c, 0x20bea43u); return;
}

void fn_020bea43(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020bea43 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20bea43u; recomp_jump(c, 0x20bea46u); return;
}

void fn_020bea46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 020bea46 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x20bea46u; recomp_jump(c, 0x20bea49u); return;
}

void fn_020bea49(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020bea49 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20bea49u; recomp_jump(c, 0x20bea4cu); return;
}

void fn_020bea4c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 020bea4c MOV EDX,dword ptr [EBP + 0x18] */
    c->eip = 0x20bea4cu; recomp_jump(c, 0x20bea4fu); return;
}

void fn_020bea4f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020bea4f MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20bea4fu; recomp_jump(c, 0x20bea52u); return;
}

void fn_020bea52(X86 *RECOMP_CTX c) {
    {   /* 020bea52 SUB ESP,0x10 */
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
    c->eip = 0x20bea52u; recomp_jump(c, 0x20bea55u); return;
}

void fn_020bea55(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[4];  /* 020bea55 MOV EAX,ESP */
    c->eip = 0x20bea55u; recomp_jump(c, 0x20bea57u); return;
}

void fn_020bea57(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2172ff8u);  /* 020bea57 MOV ECX,dword ptr [0x2172ff8] */
    c->eip = 0x20bea57u; recomp_jump(c, 0x20bea5du); return;
}

void fn_020bea5d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 020bea5d MOV dword ptr [EAX],ECX */
    c->eip = 0x20bea5du; recomp_jump(c, 0x20bea5fu); return;
}

void fn_020bea5f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2172ffcu);  /* 020bea5f MOV EDX,dword ptr [0x2172ffc] */
    c->eip = 0x20bea5fu; recomp_jump(c, 0x20bea65u); return;
}

void fn_020bea65(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 020bea65 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x20bea65u; recomp_jump(c, 0x20bea68u); return;
}

void fn_020bea68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x2173000u);  /* 020bea68 MOV ECX,dword ptr [0x2173000] */
    c->eip = 0x20bea68u; recomp_jump(c, 0x20bea6eu); return;
}

void fn_020bea6e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 020bea6e MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x20bea6eu; recomp_jump(c, 0x20bea71u); return;
}

void fn_020bea71(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173004u);  /* 020bea71 MOV EDX,dword ptr [0x2173004] */
    c->eip = 0x20bea71u; recomp_jump(c, 0x20bea77u); return;
}

void fn_020bea77(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 020bea77 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x20bea77u; recomp_jump(c, 0x20bea7au); return;
}

void fn_020bea7a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 020bea7a LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x20bea7au; recomp_jump(c, 0x20bea7du); return;
}

void fn_020bea7d(X86 *RECOMP_CTX c) {
    {   /* 020bea7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20bea7du; recomp_jump(c, 0x20bea7eu); return;
}

void fn_020bea7e(X86 *RECOMP_CTX c) {
    {   /* 020bea7e CALL 0x203e120 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bea83u);
        recomp_call(c, 0x203e120u);
    }
    c->eip = 0x20bea7eu; recomp_jump(c, 0x20bea83u); return;
}

void fn_020bea83(X86 *RECOMP_CTX c) {
    {   /* 020bea83 ADD ESP,0x14 */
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
    c->eip = 0x20bea83u; recomp_jump(c, 0x20bea86u); return;
}

void fn_020bea86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020bea86 MOV ECX,ESP */
    c->eip = 0x20bea86u; recomp_jump(c, 0x20bea88u); return;
}

void fn_020bea88(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 020bea88 MOV EDX,dword ptr [EAX] */
    c->eip = 0x20bea88u; recomp_jump(c, 0x20bea8au); return;
}

void fn_020bea8a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020bea8a MOV dword ptr [ECX],EDX */
    c->eip = 0x20bea8au; recomp_jump(c, 0x20bea8cu); return;
}

void fn_020bea8c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 020bea8c MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x20bea8cu; recomp_jump(c, 0x20bea8fu); return;
}

void fn_020bea8f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 020bea8f MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x20bea8fu; recomp_jump(c, 0x20bea92u); return;
}

void fn_020bea92(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 020bea92 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x20bea92u; recomp_jump(c, 0x20bea95u); return;
}

void fn_020bea95(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020bea95 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20bea95u; recomp_jump(c, 0x20bea98u); return;
}

void fn_020bea98(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020bea98 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20bea98u; recomp_jump(c, 0x20bea9bu); return;
}

void fn_020bea9b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020bea9b MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20bea9bu; recomp_jump(c, 0x20bea9eu); return;
}

void fn_020bea9e(X86 *RECOMP_CTX c) {
    {   /* 020bea9e SUB ESP,0x10 */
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
    c->eip = 0x20bea9eu; recomp_jump(c, 0x20beaa1u); return;
}

void fn_020beaa1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020beaa1 MOV ECX,ESP */
    c->eip = 0x20beaa1u; recomp_jump(c, 0x20beaa3u); return;
}

void fn_020beaa3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 020beaa3 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x20beaa3u; recomp_jump(c, 0x20beaa6u); return;
}

void fn_020beaa6(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020beaa6 MOV dword ptr [ECX],EDX */
    c->eip = 0x20beaa6u; recomp_jump(c, 0x20beaa8u); return;
}

void fn_020beaa8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 020beaa8 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x20beaa8u; recomp_jump(c, 0x20beaabu); return;
}

void fn_020beaab(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020beaab MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20beaabu; recomp_jump(c, 0x20beaaeu); return;
}

void fn_020beaae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 020beaae MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x20beaaeu; recomp_jump(c, 0x20beab1u); return;
}

void fn_020beab1(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020beab1 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20beab1u; recomp_jump(c, 0x20beab4u); return;
}

void fn_020beab4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 020beab4 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x20beab4u; recomp_jump(c, 0x20beab7u); return;
}

void fn_020beab7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020beab7 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20beab7u; recomp_jump(c, 0x20beabau); return;
}

void fn_020beaba(X86 *RECOMP_CTX c) {
    {   /* 020beaba SUB ESP,0x10 */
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
    c->eip = 0x20beabau; recomp_jump(c, 0x20beabdu); return;
}

void fn_020beabd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020beabd MOV ECX,ESP */
    c->eip = 0x20beabdu; recomp_jump(c, 0x20beabfu); return;
}

void fn_020beabf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2172ff8u);  /* 020beabf MOV EDX,dword ptr [0x2172ff8] */
    c->eip = 0x20beabfu; recomp_jump(c, 0x20beac5u); return;
}

void fn_020beac5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020beac5 MOV dword ptr [ECX],EDX */
    c->eip = 0x20beac5u; recomp_jump(c, 0x20beac7u); return;
}

void fn_020beac7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x2172ffcu);  /* 020beac7 MOV EAX,dword ptr [0x2172ffc] */
    c->eip = 0x20beac7u; recomp_jump(c, 0x20beaccu); return;
}

void fn_020beacc(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020beacc MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20beaccu; recomp_jump(c, 0x20beacfu); return;
}

void fn_020beacf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173000u);  /* 020beacf MOV EDX,dword ptr [0x2173000] */
    c->eip = 0x20beacfu; recomp_jump(c, 0x20bead5u); return;
}

void fn_020bead5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020bead5 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20bead5u; recomp_jump(c, 0x20bead8u); return;
}

void fn_020bead8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x2173004u);  /* 020bead8 MOV EAX,dword ptr [0x2173004] */
    c->eip = 0x20bead8u; recomp_jump(c, 0x20beaddu); return;
}

void fn_020beadd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020beadd MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20beaddu; recomp_jump(c, 0x20beae0u); return;
}

void fn_020beae0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 020beae0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x20beae0u; recomp_jump(c, 0x20beae3u); return;
}

void fn_020beae3(X86 *RECOMP_CTX c) {
    {   /* 020beae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20beae3u; recomp_jump(c, 0x20beae4u); return;
}

void fn_020beae4(X86 *RECOMP_CTX c) {
    {   /* 020beae4 CALL 0x203e0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20beae9u);
        recomp_call(c, 0x203e0f0u);
    }
    c->eip = 0x20beae4u; recomp_jump(c, 0x20beae9u); return;
}

void fn_020beae9(X86 *RECOMP_CTX c) {
    {   /* 020beae9 ADD ESP,0x14 */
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
    c->eip = 0x20beae9u; recomp_jump(c, 0x20beaecu); return;
}

void fn_020beaec(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020beaec MOV EDX,ESP */
    c->eip = 0x20beaecu; recomp_jump(c, 0x20beaeeu); return;
}

void fn_020beaee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020beaee MOV ECX,dword ptr [EAX] */
    c->eip = 0x20beaeeu; recomp_jump(c, 0x20beaf0u); return;
}

void fn_020beaf0(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020beaf0 MOV dword ptr [EDX],ECX */
    c->eip = 0x20beaf0u; recomp_jump(c, 0x20beaf2u); return;
}

void fn_020beaf2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020beaf2 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20beaf2u; recomp_jump(c, 0x20beaf5u); return;
}

void fn_020beaf5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020beaf5 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20beaf5u; recomp_jump(c, 0x20beaf8u); return;
}

void fn_020beaf8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020beaf8 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20beaf8u; recomp_jump(c, 0x20beafbu); return;
}

void fn_020beafb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020beafb MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20beafbu; recomp_jump(c, 0x20beafeu); return;
}

void fn_020beafe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020beafe MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20beafeu; recomp_jump(c, 0x20beb01u); return;
}

void fn_020beb01(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020beb01 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20beb01u; recomp_jump(c, 0x20beb04u); return;
}

void fn_020beb04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 020beb04 LEA ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x20beb04u; recomp_jump(c, 0x20beb07u); return;
}

void fn_020beb07(X86 *RECOMP_CTX c) {
    {   /* 020beb07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20beb07u; recomp_jump(c, 0x20beb08u); return;
}

void fn_020beb08(X86 *RECOMP_CTX c) {
    {   /* 020beb08 CALL 0x203e1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x20beb0du);
        recomp_call(c, 0x203e1c0u);
    }
    c->eip = 0x20beb08u; recomp_jump(c, 0x20beb0du); return;
}

void fn_020beb0d(X86 *RECOMP_CTX c) {
    {   /* 020beb0d ADD ESP,0x14 */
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
    c->eip = 0x20beb0du; recomp_jump(c, 0x20beb10u); return;
}

void fn_020beb10(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020beb10 MOV EDX,ESP */
    c->eip = 0x20beb10u; recomp_jump(c, 0x20beb12u); return;
}

void fn_020beb12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020beb12 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20beb12u; recomp_jump(c, 0x20beb14u); return;
}

void fn_020beb14(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020beb14 MOV dword ptr [EDX],ECX */
    c->eip = 0x20beb14u; recomp_jump(c, 0x20beb16u); return;
}

void fn_020beb16(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020beb16 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20beb16u; recomp_jump(c, 0x20beb19u); return;
}

void fn_020beb19(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020beb19 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20beb19u; recomp_jump(c, 0x20beb1cu); return;
}

void fn_020beb1c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020beb1c MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20beb1cu; recomp_jump(c, 0x20beb1fu); return;
}

void fn_020beb1f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020beb1f MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20beb1fu; recomp_jump(c, 0x20beb22u); return;
}

void fn_020beb22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020beb22 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20beb22u; recomp_jump(c, 0x20beb25u); return;
}

void fn_020beb25(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020beb25 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20beb25u; recomp_jump(c, 0x20beb28u); return;
}

void fn_020beb28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 020beb28 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x20beb28u; recomp_jump(c, 0x20beb2bu); return;
}

void fn_020beb2b(X86 *RECOMP_CTX c) {
    {   /* 020beb2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20beb2bu; recomp_jump(c, 0x20beb2cu); return;
}

void fn_020beb2c(X86 *RECOMP_CTX c) {
    {   /* 020beb2c CALL 0x20bde60 */
        c->r[4] -= 4; wr32(c->r[4], 0x20beb31u);
        recomp_call(c, 0x20bde60u);
    }
    c->eip = 0x20beb2cu; recomp_jump(c, 0x20beb31u); return;
}

void fn_020beb31(X86 *RECOMP_CTX c) {
    {   /* 020beb31 ADD ESP,0x4 */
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
    c->eip = 0x20beb31u; recomp_jump(c, 0x20beb34u); return;
}

void fn_020beb34(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[4];  /* 020beb34 MOV EDX,ESP */
    c->eip = 0x20beb34u; recomp_jump(c, 0x20beb36u); return;
}

void fn_020beb36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020beb36 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20beb36u; recomp_jump(c, 0x20beb38u); return;
}

void fn_020beb38(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020beb38 MOV dword ptr [EDX],ECX */
    c->eip = 0x20beb38u; recomp_jump(c, 0x20beb3au); return;
}

void fn_020beb3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020beb3a MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20beb3au; recomp_jump(c, 0x20beb3du); return;
}

void fn_020beb3d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020beb3d MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20beb3du; recomp_jump(c, 0x20beb40u); return;
}

void fn_020beb40(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020beb40 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20beb40u; recomp_jump(c, 0x20beb43u); return;
}

void fn_020beb43(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020beb43 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20beb43u; recomp_jump(c, 0x20beb46u); return;
}

void fn_020beb46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020beb46 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20beb46u; recomp_jump(c, 0x20beb49u); return;
}

void fn_020beb49(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020beb49 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20beb49u; recomp_jump(c, 0x20beb4cu); return;
}

void fn_020beb4c(X86 *RECOMP_CTX c) {
    {   /* 020beb4c SUB ESP,0x10 */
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
    c->eip = 0x20beb4cu; recomp_jump(c, 0x20beb4fu); return;
}

void fn_020beb4f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 020beb4f MOV ECX,ESP */
    c->eip = 0x20beb4fu; recomp_jump(c, 0x20beb51u); return;
}

void fn_020beb51(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173008u);  /* 020beb51 MOV EDX,dword ptr [0x2173008] */
    c->eip = 0x20beb51u; recomp_jump(c, 0x20beb57u); return;
}

void fn_020beb57(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 020beb57 MOV dword ptr [ECX],EDX */
    c->eip = 0x20beb57u; recomp_jump(c, 0x20beb59u); return;
}

void fn_020beb59(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x217300cu);  /* 020beb59 MOV EAX,dword ptr [0x217300c] */
    c->eip = 0x20beb59u; recomp_jump(c, 0x20beb5eu); return;
}

void fn_020beb5e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 020beb5e MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x20beb5eu; recomp_jump(c, 0x20beb61u); return;
}

void fn_020beb61(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x2173010u);  /* 020beb61 MOV EDX,dword ptr [0x2173010] */
    c->eip = 0x20beb61u; recomp_jump(c, 0x20beb67u); return;
}

void fn_020beb67(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 020beb67 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x20beb67u; recomp_jump(c, 0x20beb6au); return;
}

void fn_020beb6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x2173014u);  /* 020beb6a MOV EAX,dword ptr [0x2173014] */
    c->eip = 0x20beb6au; recomp_jump(c, 0x20beb6fu); return;
}

void fn_020beb6f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 020beb6f MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x20beb6fu; recomp_jump(c, 0x20beb72u); return;
}

void fn_020beb72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 020beb72 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x20beb72u; recomp_jump(c, 0x20beb75u); return;
}

void fn_020beb75(X86 *RECOMP_CTX c) {
    {   /* 020beb75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20beb75u; recomp_jump(c, 0x20beb76u); return;
}

void fn_020beb76(X86 *RECOMP_CTX c) {
    {   /* 020beb76 CALL 0x203e180 */
        c->r[4] -= 4; wr32(c->r[4], 0x20beb7bu);
        recomp_call(c, 0x203e180u);
    }
    c->eip = 0x20beb76u; recomp_jump(c, 0x20beb7bu); return;
}

void fn_020beb7b(X86 *RECOMP_CTX c) {
    {   /* 020beb7b ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    c->eip = 0x20beb7bu; recomp_jump(c, 0x20beb7eu); return;
}

void fn_020beb7e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 020beb7e MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x20beb7eu; recomp_jump(c, 0x20beb81u); return;
}

void fn_020beb81(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 020beb81 MOV ECX,dword ptr [EAX] */
    c->eip = 0x20beb81u; recomp_jump(c, 0x20beb83u); return;
}

void fn_020beb83(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 020beb83 MOV dword ptr [EDX],ECX */
    c->eip = 0x20beb83u; recomp_jump(c, 0x20beb85u); return;
}

void fn_020beb85(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 020beb85 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x20beb85u; recomp_jump(c, 0x20beb88u); return;
}

void fn_020beb88(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 020beb88 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x20beb88u; recomp_jump(c, 0x20beb8bu); return;
}

void fn_020beb8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 020beb8b MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x20beb8bu; recomp_jump(c, 0x20beb8eu); return;
}

void fn_020beb8e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 020beb8e MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x20beb8eu; recomp_jump(c, 0x20beb91u); return;
}

void fn_020beb91(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 020beb91 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x20beb91u; recomp_jump(c, 0x20beb94u); return;
}

void fn_020beb94(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 020beb94 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x20beb94u; recomp_jump(c, 0x20beb97u); return;
}

void fn_020beb97(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020beb97 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20beb97u; recomp_jump(c, 0x20beb9au); return;
}

void fn_020beb9a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020beb9a MOV ESP,EBP */
    c->eip = 0x20beb9au; recomp_jump(c, 0x20beb9cu); return;
}

void fn_020beb9c(X86 *RECOMP_CTX c) {
    {   /* 020beb9c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20beb9cu; recomp_jump(c, 0x20beb9du); return;
}

void fn_020beb9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020beb9d RET */
}

void fn_020bebc0(X86 *RECOMP_CTX c) {
    {   /* 020bebc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20bebc0u; recomp_jump(c, 0x20bebc1u); return;
}

void fn_020bebc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020bebc1 MOV EBP,ESP */
    c->eip = 0x20bebc1u; recomp_jump(c, 0x20bebc3u); return;
}

void fn_020bebc3(X86 *RECOMP_CTX c) {
    {   /* 020bebc3 SUB ESP,0x20 */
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
    c->eip = 0x20bebc3u; recomp_jump(c, 0x20bebc6u); return;
}

void fn_020bebc6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bebc6 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bebc6u; recomp_jump(c, 0x20bebc9u); return;
}

void fn_020bebc9(X86 *RECOMP_CTX c) {
    {   /* 020bebc9 SUB ESP,0x8 */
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
    c->eip = 0x20bebc9u; recomp_jump(c, 0x20bebccu); return;
}

void fn_020bebcc(X86 *RECOMP_CTX c) {
    {   /* 020bebcc FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bebccu; recomp_jump(c, 0x20bebcfu); return;
}

void fn_020bebcf(X86 *RECOMP_CTX c) {
    {   /* 020bebcf CALL 0x20c738a */
        c->r[4] -= 4; wr32(c->r[4], 0x20bebd4u);
        recomp_call(c, 0x20c738au);
    }
    c->eip = 0x20bebcfu; recomp_jump(c, 0x20bebd4u); return;
}

void fn_020bebd4(X86 *RECOMP_CTX c) {
    {   /* 020bebd4 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bebd4u; recomp_jump(c, 0x20bebd7u); return;
}

void fn_020bebd7(X86 *RECOMP_CTX c) {
    {   /* 020bebd7 ADD ESP,0x8 */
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
    c->eip = 0x20bebd7u; recomp_jump(c, 0x20bebdau); return;
}

void fn_020bebda(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bebda FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bebdau; recomp_jump(c, 0x20bebddu); return;
}

void fn_020bebdd(X86 *RECOMP_CTX c) {
    {   /* 020bebdd SUB ESP,0x8 */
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
    c->eip = 0x20bebddu; recomp_jump(c, 0x20bebe0u); return;
}

void fn_020bebe0(X86 *RECOMP_CTX c) {
    {   /* 020bebe0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bebe0u; recomp_jump(c, 0x20bebe3u); return;
}

void fn_020bebe3(X86 *RECOMP_CTX c) {
    {   /* 020bebe3 CALL 0x20c7596 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bebe8u);
        recomp_call(c, 0x20c7596u);
    }
    c->eip = 0x20bebe3u; recomp_jump(c, 0x20bebe8u); return;
}

void fn_020bebe8(X86 *RECOMP_CTX c) {
    {   /* 020bebe8 ADD ESP,0x8 */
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
    c->eip = 0x20bebe8u; recomp_jump(c, 0x20bebebu); return;
}

void fn_020bebeb(X86 *RECOMP_CTX c) {
    {   /* 020bebeb FMUL double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bebebu; recomp_jump(c, 0x20bebeeu); return;
}

void fn_020bebee(X86 *RECOMP_CTX c) {
    {   /* 020bebee FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bebeeu; recomp_jump(c, 0x20bebf1u); return;
}

void fn_020bebf1(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bebf1 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bebf1u; recomp_jump(c, 0x20bebf4u); return;
}

void fn_020bebf4(X86 *RECOMP_CTX c) {
    {   /* 020bebf4 SUB ESP,0x8 */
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
    c->eip = 0x20bebf4u; recomp_jump(c, 0x20bebf7u); return;
}

void fn_020bebf7(X86 *RECOMP_CTX c) {
    {   /* 020bebf7 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bebf7u; recomp_jump(c, 0x20bebfau); return;
}

void fn_020bebfa(X86 *RECOMP_CTX c) {
    {   /* 020bebfa CALL 0x20c7384 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bebffu);
        recomp_call(c, 0x20c7384u);
    }
    c->eip = 0x20bebfau; recomp_jump(c, 0x20bebffu); return;
}

void fn_020bebff(X86 *RECOMP_CTX c) {
    {   /* 020bebff ADD ESP,0x8 */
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
    c->eip = 0x20bebffu; recomp_jump(c, 0x20bec02u); return;
}

void fn_020bec02(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 020bec02 FCHS */
    c->eip = 0x20bec02u; recomp_jump(c, 0x20bec04u); return;
}

void fn_020bec04(X86 *RECOMP_CTX c) {
    {   /* 020bec04 FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec04u; recomp_jump(c, 0x20bec07u); return;
}

void fn_020bec07(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bec07 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bec07u; recomp_jump(c, 0x20bec0au); return;
}

void fn_020bec0a(X86 *RECOMP_CTX c) {
    {   /* 020bec0a SUB ESP,0x8 */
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
    c->eip = 0x20bec0au; recomp_jump(c, 0x20bec0du); return;
}

void fn_020bec0d(X86 *RECOMP_CTX c) {
    {   /* 020bec0d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec0du; recomp_jump(c, 0x20bec10u); return;
}

void fn_020bec10(X86 *RECOMP_CTX c) {
    {   /* 020bec10 CALL 0x20c759c */
        c->r[4] -= 4; wr32(c->r[4], 0x20bec15u);
        recomp_call(c, 0x20c759cu);
    }
    c->eip = 0x20bec10u; recomp_jump(c, 0x20bec15u); return;
}

void fn_020bec15(X86 *RECOMP_CTX c) {
    {   /* 020bec15 ADD ESP,0x8 */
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
    c->eip = 0x20bec15u; recomp_jump(c, 0x20bec18u); return;
}

void fn_020bec18(X86 *RECOMP_CTX c) {
    {   /* 020bec18 FMUL double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bec18u; recomp_jump(c, 0x20bec1bu); return;
}

void fn_020bec1b(X86 *RECOMP_CTX c) {
    {   /* 020bec1b FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec1bu; recomp_jump(c, 0x20bec1eu); return;
}

void fn_020bec1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bec1e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bec1eu; recomp_jump(c, 0x20bec21u); return;
}

void fn_020bec21(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bec21 FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bec21u; recomp_jump(c, 0x20bec24u); return;
}

void fn_020bec24(X86 *RECOMP_CTX c) {
    {   /* 020bec24 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec24u; recomp_jump(c, 0x20bec26u); return;
}

void fn_020bec26(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 020bec26 FLD double ptr [EBP + -0x8] */
    c->eip = 0x20bec26u; recomp_jump(c, 0x20bec29u); return;
}

void fn_020bec29(X86 *RECOMP_CTX c) {
    {   /* 020bec29 FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec29u; recomp_jump(c, 0x20bec2cu); return;
}

void fn_020bec2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bec2c MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bec2cu; recomp_jump(c, 0x20bec2fu); return;
}

void fn_020bec2f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020bec2f MOV ESP,EBP */
    c->eip = 0x20bec2fu; recomp_jump(c, 0x20bec31u); return;
}

void fn_020bec31(X86 *RECOMP_CTX c) {
    {   /* 020bec31 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20bec31u; recomp_jump(c, 0x20bec32u); return;
}

void fn_020bec32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020bec32 RET */
}

void fn_020bec60(X86 *RECOMP_CTX c) {
    {   /* 020bec60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20bec60u; recomp_jump(c, 0x20bec61u); return;
}

void fn_020bec61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020bec61 MOV EBP,ESP */
    c->eip = 0x20bec61u; recomp_jump(c, 0x20bec63u); return;
}

void fn_020bec63(X86 *RECOMP_CTX c) {
    {   /* 020bec63 SUB ESP,0x20 */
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
    c->eip = 0x20bec63u; recomp_jump(c, 0x20bec66u); return;
}

void fn_020bec66(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bec66 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bec66u; recomp_jump(c, 0x20bec69u); return;
}

void fn_020bec69(X86 *RECOMP_CTX c) {
    {   /* 020bec69 SUB ESP,0x8 */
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
    c->eip = 0x20bec69u; recomp_jump(c, 0x20bec6cu); return;
}

void fn_020bec6c(X86 *RECOMP_CTX c) {
    {   /* 020bec6c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec6cu; recomp_jump(c, 0x20bec6fu); return;
}

void fn_020bec6f(X86 *RECOMP_CTX c) {
    {   /* 020bec6f CALL 0x20c738a */
        c->r[4] -= 4; wr32(c->r[4], 0x20bec74u);
        recomp_call(c, 0x20c738au);
    }
    c->eip = 0x20bec6fu; recomp_jump(c, 0x20bec74u); return;
}

void fn_020bec74(X86 *RECOMP_CTX c) {
    {   /* 020bec74 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec74u; recomp_jump(c, 0x20bec77u); return;
}

void fn_020bec77(X86 *RECOMP_CTX c) {
    {   /* 020bec77 ADD ESP,0x8 */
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
    c->eip = 0x20bec77u; recomp_jump(c, 0x20bec7au); return;
}

void fn_020bec7a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bec7a FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bec7au; recomp_jump(c, 0x20bec7du); return;
}

void fn_020bec7d(X86 *RECOMP_CTX c) {
    {   /* 020bec7d SUB ESP,0x8 */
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
    c->eip = 0x20bec7du; recomp_jump(c, 0x20bec80u); return;
}

void fn_020bec80(X86 *RECOMP_CTX c) {
    {   /* 020bec80 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec80u; recomp_jump(c, 0x20bec83u); return;
}

void fn_020bec83(X86 *RECOMP_CTX c) {
    {   /* 020bec83 CALL 0x20c7596 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bec88u);
        recomp_call(c, 0x20c7596u);
    }
    c->eip = 0x20bec83u; recomp_jump(c, 0x20bec88u); return;
}

void fn_020bec88(X86 *RECOMP_CTX c) {
    {   /* 020bec88 ADD ESP,0x8 */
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
    c->eip = 0x20bec88u; recomp_jump(c, 0x20bec8bu); return;
}

void fn_020bec8b(X86 *RECOMP_CTX c) {
    {   /* 020bec8b FMUL double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bec8bu; recomp_jump(c, 0x20bec8eu); return;
}

void fn_020bec8e(X86 *RECOMP_CTX c) {
    {   /* 020bec8e FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec8eu; recomp_jump(c, 0x20bec91u); return;
}

void fn_020bec91(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bec91 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bec91u; recomp_jump(c, 0x20bec94u); return;
}

void fn_020bec94(X86 *RECOMP_CTX c) {
    {   /* 020bec94 SUB ESP,0x8 */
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
    c->eip = 0x20bec94u; recomp_jump(c, 0x20bec97u); return;
}

void fn_020bec97(X86 *RECOMP_CTX c) {
    {   /* 020bec97 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec97u; recomp_jump(c, 0x20bec9au); return;
}

void fn_020bec9a(X86 *RECOMP_CTX c) {
    {   /* 020bec9a CALL 0x20c7384 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bec9fu);
        recomp_call(c, 0x20c7384u);
    }
    c->eip = 0x20bec9au; recomp_jump(c, 0x20bec9fu); return;
}

void fn_020bec9f(X86 *RECOMP_CTX c) {
    {   /* 020bec9f FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bec9fu; recomp_jump(c, 0x20beca2u); return;
}

void fn_020beca2(X86 *RECOMP_CTX c) {
    {   /* 020beca2 ADD ESP,0x8 */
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
    c->eip = 0x20beca2u; recomp_jump(c, 0x20beca5u); return;
}

void fn_020beca5(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020beca5 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20beca5u; recomp_jump(c, 0x20beca8u); return;
}

void fn_020beca8(X86 *RECOMP_CTX c) {
    {   /* 020beca8 SUB ESP,0x8 */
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
    c->eip = 0x20beca8u; recomp_jump(c, 0x20becabu); return;
}

void fn_020becab(X86 *RECOMP_CTX c) {
    {   /* 020becab FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20becabu; recomp_jump(c, 0x20becaeu); return;
}

void fn_020becae(X86 *RECOMP_CTX c) {
    {   /* 020becae CALL 0x20c759c */
        c->r[4] -= 4; wr32(c->r[4], 0x20becb3u);
        recomp_call(c, 0x20c759cu);
    }
    c->eip = 0x20becaeu; recomp_jump(c, 0x20becb3u); return;
}

void fn_020becb3(X86 *RECOMP_CTX c) {
    {   /* 020becb3 ADD ESP,0x8 */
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
    c->eip = 0x20becb3u; recomp_jump(c, 0x20becb6u); return;
}

void fn_020becb6(X86 *RECOMP_CTX c) {
    {   /* 020becb6 FMUL double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20becb6u; recomp_jump(c, 0x20becb9u); return;
}

void fn_020becb9(X86 *RECOMP_CTX c) {
    {   /* 020becb9 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20becb9u; recomp_jump(c, 0x20becbcu); return;
}

void fn_020becbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020becbc MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20becbcu; recomp_jump(c, 0x20becbfu); return;
}

void fn_020becbf(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020becbf FLD double ptr [EBP + -0x10] */
    c->eip = 0x20becbfu; recomp_jump(c, 0x20becc2u); return;
}

void fn_020becc2(X86 *RECOMP_CTX c) {
    {   /* 020becc2 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20becc2u; recomp_jump(c, 0x20becc4u); return;
}

void fn_020becc4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 020becc4 FLD double ptr [EBP + -0x8] */
    c->eip = 0x20becc4u; recomp_jump(c, 0x20becc7u); return;
}

void fn_020becc7(X86 *RECOMP_CTX c) {
    {   /* 020becc7 FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20becc7u; recomp_jump(c, 0x20beccau); return;
}

void fn_020becca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020becca MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20beccau; recomp_jump(c, 0x20beccdu); return;
}

void fn_020beccd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020beccd MOV ESP,EBP */
    c->eip = 0x20beccdu; recomp_jump(c, 0x20beccfu); return;
}

void fn_020beccf(X86 *RECOMP_CTX c) {
    {   /* 020beccf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20beccfu; recomp_jump(c, 0x20becd0u); return;
}

void fn_020becd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020becd0 RET */
}

void fn_020bed00(X86 *RECOMP_CTX c) {
    {   /* 020bed00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20bed00u; recomp_jump(c, 0x20bed01u); return;
}

void fn_020bed01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020bed01 MOV EBP,ESP */
    c->eip = 0x20bed01u; recomp_jump(c, 0x20bed03u); return;
}

void fn_020bed03(X86 *RECOMP_CTX c) {
    {   /* 020bed03 SUB ESP,0x18 */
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
    c->eip = 0x20bed03u; recomp_jump(c, 0x20bed06u); return;
}

void fn_020bed06(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bed06 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bed06u; recomp_jump(c, 0x20bed09u); return;
}

void fn_020bed09(X86 *RECOMP_CTX c) {
    {   /* 020bed09 SUB ESP,0x8 */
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
    c->eip = 0x20bed09u; recomp_jump(c, 0x20bed0cu); return;
}

void fn_020bed0c(X86 *RECOMP_CTX c) {
    {   /* 020bed0c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed0cu; recomp_jump(c, 0x20bed0fu); return;
}

void fn_020bed0f(X86 *RECOMP_CTX c) {
    {   /* 020bed0f CALL 0x20c7396 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bed14u);
        recomp_call(c, 0x20c7396u);
    }
    c->eip = 0x20bed0fu; recomp_jump(c, 0x20bed14u); return;
}

void fn_020bed14(X86 *RECOMP_CTX c) {
    {   /* 020bed14 ADD ESP,0x8 */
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
    c->eip = 0x20bed14u; recomp_jump(c, 0x20bed17u); return;
}

void fn_020bed17(X86 *RECOMP_CTX c) {
    {   /* 020bed17 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed17u; recomp_jump(c, 0x20bed1au); return;
}

void fn_020bed1a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bed1a FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bed1au; recomp_jump(c, 0x20bed1du); return;
}

void fn_020bed1d(X86 *RECOMP_CTX c) {
    {   /* 020bed1d SUB ESP,0x8 */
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
    c->eip = 0x20bed1du; recomp_jump(c, 0x20bed20u); return;
}

void fn_020bed20(X86 *RECOMP_CTX c) {
    {   /* 020bed20 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed20u; recomp_jump(c, 0x20bed23u); return;
}

void fn_020bed23(X86 *RECOMP_CTX c) {
    {   /* 020bed23 CALL 0x20c738a */
        c->r[4] -= 4; wr32(c->r[4], 0x20bed28u);
        recomp_call(c, 0x20c738au);
    }
    c->eip = 0x20bed23u; recomp_jump(c, 0x20bed28u); return;
}

void fn_020bed28(X86 *RECOMP_CTX c) {
    {   /* 020bed28 ADD ESP,0x8 */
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
    c->eip = 0x20bed28u; recomp_jump(c, 0x20bed2bu); return;
}

void fn_020bed2b(X86 *RECOMP_CTX c) {
    {   /* 020bed2b FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bed2bu; recomp_jump(c, 0x20bed2eu); return;
}

void fn_020bed2e(X86 *RECOMP_CTX c) {
    {   /* 020bed2e FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed2eu; recomp_jump(c, 0x20bed31u); return;
}

void fn_020bed31(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bed31 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bed31u; recomp_jump(c, 0x20bed34u); return;
}

void fn_020bed34(X86 *RECOMP_CTX c) {
    {   /* 020bed34 SUB ESP,0x8 */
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
    c->eip = 0x20bed34u; recomp_jump(c, 0x20bed37u); return;
}

void fn_020bed37(X86 *RECOMP_CTX c) {
    {   /* 020bed37 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed37u; recomp_jump(c, 0x20bed3au); return;
}

void fn_020bed3a(X86 *RECOMP_CTX c) {
    {   /* 020bed3a CALL 0x20c7384 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bed3fu);
        recomp_call(c, 0x20c7384u);
    }
    c->eip = 0x20bed3au; recomp_jump(c, 0x20bed3fu); return;
}

void fn_020bed3f(X86 *RECOMP_CTX c) {
    {   /* 020bed3f ADD ESP,0x8 */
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
    c->eip = 0x20bed3fu; recomp_jump(c, 0x20bed42u); return;
}

void fn_020bed42(X86 *RECOMP_CTX c) {
    {   /* 020bed42 FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bed42u; recomp_jump(c, 0x20bed45u); return;
}

void fn_020bed45(X86 *RECOMP_CTX c) {
    {   /* 020bed45 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed45u; recomp_jump(c, 0x20bed48u); return;
}

void fn_020bed48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bed48 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bed48u; recomp_jump(c, 0x20bed4bu); return;
}

void fn_020bed4b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 020bed4b FLD double ptr [EBP + -0x18] */
    c->eip = 0x20bed4bu; recomp_jump(c, 0x20bed4eu); return;
}

void fn_020bed4e(X86 *RECOMP_CTX c) {
    {   /* 020bed4e FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed4eu; recomp_jump(c, 0x20bed50u); return;
}

void fn_020bed50(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bed50 FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bed50u; recomp_jump(c, 0x20bed53u); return;
}

void fn_020bed53(X86 *RECOMP_CTX c) {
    {   /* 020bed53 FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bed53u; recomp_jump(c, 0x20bed56u); return;
}

void fn_020bed56(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bed56 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bed56u; recomp_jump(c, 0x20bed59u); return;
}

void fn_020bed59(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020bed59 MOV ESP,EBP */
    c->eip = 0x20bed59u; recomp_jump(c, 0x20bed5bu); return;
}

void fn_020bed5b(X86 *RECOMP_CTX c) {
    {   /* 020bed5b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20bed5bu; recomp_jump(c, 0x20bed5cu); return;
}

void fn_020bed5c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020bed5c RET */
}

void fn_020beda0(X86 *RECOMP_CTX c) {
    {   /* 020beda0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20beda0u; recomp_jump(c, 0x20beda1u); return;
}

void fn_020beda1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020beda1 MOV EBP,ESP */
    c->eip = 0x20beda1u; recomp_jump(c, 0x20beda3u); return;
}

void fn_020beda3(X86 *RECOMP_CTX c) {
    {   /* 020beda3 SUB ESP,0x20 */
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
    c->eip = 0x20beda3u; recomp_jump(c, 0x20beda6u); return;
}

void fn_020beda6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020beda6 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20beda6u; recomp_jump(c, 0x20beda9u); return;
}

void fn_020beda9(X86 *RECOMP_CTX c) {
    {   /* 020beda9 SUB ESP,0x8 */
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
    c->eip = 0x20beda9u; recomp_jump(c, 0x20bedacu); return;
}

void fn_020bedac(X86 *RECOMP_CTX c) {
    {   /* 020bedac FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bedacu; recomp_jump(c, 0x20bedafu); return;
}

void fn_020bedaf(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bedaf FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bedafu; recomp_jump(c, 0x20bedb2u); return;
}

void fn_020bedb2(X86 *RECOMP_CTX c) {
    {   /* 020bedb2 SUB ESP,0x8 */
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
    c->eip = 0x20bedb2u; recomp_jump(c, 0x20bedb5u); return;
}

void fn_020bedb5(X86 *RECOMP_CTX c) {
    {   /* 020bedb5 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bedb5u; recomp_jump(c, 0x20bedb8u); return;
}

void fn_020bedb8(X86 *RECOMP_CTX c) {
    {   /* 020bedb8 CALL dword ptr [0x20c818c] */
        uint32_t t_ = rd32(0x20c818cu);
        c->r[4] -= 4; wr32(c->r[4], 0x20bedbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x20bedb8u; recomp_jump(c, 0x20bedbeu); return;
}

void fn_020bedbe(X86 *RECOMP_CTX c) {
    {   /* 020bedbe ADD ESP,0x10 */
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
    c->eip = 0x20bedbeu; recomp_jump(c, 0x20bedc1u); return;
}

void fn_020bedc1(X86 *RECOMP_CTX c) {
    {   /* 020bedc1 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bedc1u; recomp_jump(c, 0x20bedc4u); return;
}

void fn_020bedc4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bedc4 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bedc4u; recomp_jump(c, 0x20bedc7u); return;
}

void fn_020bedc7(X86 *RECOMP_CTX c) {
    {   /* 020bedc7 SUB ESP,0x8 */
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
    c->eip = 0x20bedc7u; recomp_jump(c, 0x20bedcau); return;
}

void fn_020bedca(X86 *RECOMP_CTX c) {
    {   /* 020bedca FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bedcau; recomp_jump(c, 0x20bedcdu); return;
}

void fn_020bedcd(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bedcd FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bedcdu; recomp_jump(c, 0x20bedd0u); return;
}

void fn_020bedd0(X86 *RECOMP_CTX c) {
    {   /* 020bedd0 SUB ESP,0x8 */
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
    c->eip = 0x20bedd0u; recomp_jump(c, 0x20bedd3u); return;
}

void fn_020bedd3(X86 *RECOMP_CTX c) {
    {   /* 020bedd3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bedd3u; recomp_jump(c, 0x20bedd6u); return;
}

void fn_020bedd6(X86 *RECOMP_CTX c) {
    {   /* 020bedd6 CALL 0x20c739c */
        c->r[4] -= 4; wr32(c->r[4], 0x20beddbu);
        recomp_call(c, 0x20c739cu);
    }
    c->eip = 0x20bedd6u; recomp_jump(c, 0x20beddbu); return;
}

void fn_020beddb(X86 *RECOMP_CTX c) {
    {   /* 020beddb FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20beddbu; recomp_jump(c, 0x20beddeu); return;
}

void fn_020bedde(X86 *RECOMP_CTX c) {
    {   /* 020bedde ADD ESP,0x10 */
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
    c->eip = 0x20beddeu; recomp_jump(c, 0x20bede1u); return;
}

void fn_020bede1(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x20c8370u));  /* 020bede1 FLD double ptr [0x20c8370] */
    c->eip = 0x20bede1u; recomp_jump(c, 0x20bede7u); return;
}

void fn_020bede7(X86 *RECOMP_CTX c) {
    {   /* 020bede7 SUB ESP,0x8 */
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
    c->eip = 0x20bede7u; recomp_jump(c, 0x20bedeau); return;
}

void fn_020bedea(X86 *RECOMP_CTX c) {
    {   /* 020bedea FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bedeau; recomp_jump(c, 0x20bededu); return;
}

void fn_020beded(X86 *RECOMP_CTX c) {
    {   /* 020beded CALL 0x20c7390 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bedf2u);
        recomp_call(c, 0x20c7390u);
    }
    c->eip = 0x20bededu; recomp_jump(c, 0x20bedf2u); return;
}

void fn_020bedf2(X86 *RECOMP_CTX c) {
    {   /* 020bedf2 ADD ESP,0x8 */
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
    c->eip = 0x20bedf2u; recomp_jump(c, 0x20bedf5u); return;
}

void fn_020bedf5(X86 *RECOMP_CTX c) {
    {   /* 020bedf5 FDIVR double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    c->eip = 0x20bedf5u; recomp_jump(c, 0x20bedf8u); return;
}

void fn_020bedf8(X86 *RECOMP_CTX c) {
    {   /* 020bedf8 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bedf8u; recomp_jump(c, 0x20bedfbu); return;
}

void fn_020bedfb(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 020bedfb FLD double ptr [EBP + -0x8] */
    c->eip = 0x20bedfbu; recomp_jump(c, 0x20bedfeu); return;
}

void fn_020bedfe(X86 *RECOMP_CTX c) {
    {   /* 020bedfe SUB ESP,0x8 */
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
    c->eip = 0x20bedfeu; recomp_jump(c, 0x20bee01u); return;
}

void fn_020bee01(X86 *RECOMP_CTX c) {
    {   /* 020bee01 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee01u; recomp_jump(c, 0x20bee04u); return;
}

void fn_020bee04(X86 *RECOMP_CTX c) {
    {   /* 020bee04 CALL 0x20c75b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bee09u);
        recomp_call(c, 0x20c75b4u);
    }
    c->eip = 0x20bee04u; recomp_jump(c, 0x20bee09u); return;
}

void fn_020bee09(X86 *RECOMP_CTX c) {
    {   /* 020bee09 ADD ESP,0x8 */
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
    c->eip = 0x20bee09u; recomp_jump(c, 0x20bee0cu); return;
}

void fn_020bee0c(X86 *RECOMP_CTX c) {
    {   /* 020bee0c FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee0cu; recomp_jump(c, 0x20bee0fu); return;
}

void fn_020bee0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bee0f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bee0fu; recomp_jump(c, 0x20bee12u); return;
}

void fn_020bee12(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 020bee12 FLD double ptr [EBP + -0x18] */
    c->eip = 0x20bee12u; recomp_jump(c, 0x20bee15u); return;
}

void fn_020bee15(X86 *RECOMP_CTX c) {
    {   /* 020bee15 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee15u; recomp_jump(c, 0x20bee17u); return;
}

void fn_020bee17(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bee17 FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bee17u; recomp_jump(c, 0x20bee1au); return;
}

void fn_020bee1a(X86 *RECOMP_CTX c) {
    {   /* 020bee1a FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee1au; recomp_jump(c, 0x20bee1du); return;
}

void fn_020bee1d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bee1d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bee1du; recomp_jump(c, 0x20bee20u); return;
}

void fn_020bee20(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020bee20 MOV ESP,EBP */
    c->eip = 0x20bee20u; recomp_jump(c, 0x20bee22u); return;
}

void fn_020bee22(X86 *RECOMP_CTX c) {
    {   /* 020bee22 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20bee22u; recomp_jump(c, 0x20bee23u); return;
}

void fn_020bee23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020bee23 RET */
}

void fn_020bee50(X86 *RECOMP_CTX c) {
    {   /* 020bee50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20bee50u; recomp_jump(c, 0x20bee51u); return;
}

void fn_020bee51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020bee51 MOV EBP,ESP */
    c->eip = 0x20bee51u; recomp_jump(c, 0x20bee53u); return;
}

void fn_020bee53(X86 *RECOMP_CTX c) {
    {   /* 020bee53 SUB ESP,0x20 */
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
    c->eip = 0x20bee53u; recomp_jump(c, 0x20bee56u); return;
}

void fn_020bee56(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bee56 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bee56u; recomp_jump(c, 0x20bee59u); return;
}

void fn_020bee59(X86 *RECOMP_CTX c) {
    {   /* 020bee59 SUB ESP,0x8 */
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
    c->eip = 0x20bee59u; recomp_jump(c, 0x20bee5cu); return;
}

void fn_020bee5c(X86 *RECOMP_CTX c) {
    {   /* 020bee5c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee5cu; recomp_jump(c, 0x20bee5fu); return;
}

void fn_020bee5f(X86 *RECOMP_CTX c) {
    {   /* 020bee5f CALL 0x20c7384 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bee64u);
        recomp_call(c, 0x20c7384u);
    }
    c->eip = 0x20bee5fu; recomp_jump(c, 0x20bee64u); return;
}

void fn_020bee64(X86 *RECOMP_CTX c) {
    {   /* 020bee64 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee64u; recomp_jump(c, 0x20bee67u); return;
}

void fn_020bee67(X86 *RECOMP_CTX c) {
    {   /* 020bee67 ADD ESP,0x8 */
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
    c->eip = 0x20bee67u; recomp_jump(c, 0x20bee6au); return;
}

void fn_020bee6a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bee6a FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bee6au; recomp_jump(c, 0x20bee6du); return;
}

void fn_020bee6d(X86 *RECOMP_CTX c) {
    {   /* 020bee6d SUB ESP,0x8 */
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
    c->eip = 0x20bee6du; recomp_jump(c, 0x20bee70u); return;
}

void fn_020bee70(X86 *RECOMP_CTX c) {
    {   /* 020bee70 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee70u; recomp_jump(c, 0x20bee73u); return;
}

void fn_020bee73(X86 *RECOMP_CTX c) {
    {   /* 020bee73 CALL 0x20c7596 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bee78u);
        recomp_call(c, 0x20c7596u);
    }
    c->eip = 0x20bee73u; recomp_jump(c, 0x20bee78u); return;
}

void fn_020bee78(X86 *RECOMP_CTX c) {
    {   /* 020bee78 ADD ESP,0x8 */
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
    c->eip = 0x20bee78u; recomp_jump(c, 0x20bee7bu); return;
}

void fn_020bee7b(X86 *RECOMP_CTX c) {
    {   /* 020bee7b FMUL double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bee7bu; recomp_jump(c, 0x20bee7eu); return;
}

void fn_020bee7e(X86 *RECOMP_CTX c) {
    {   /* 020bee7e FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee7eu; recomp_jump(c, 0x20bee81u); return;
}

void fn_020bee81(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bee81 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bee81u; recomp_jump(c, 0x20bee84u); return;
}

void fn_020bee84(X86 *RECOMP_CTX c) {
    {   /* 020bee84 SUB ESP,0x8 */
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
    c->eip = 0x20bee84u; recomp_jump(c, 0x20bee87u); return;
}

void fn_020bee87(X86 *RECOMP_CTX c) {
    {   /* 020bee87 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee87u; recomp_jump(c, 0x20bee8au); return;
}

void fn_020bee8a(X86 *RECOMP_CTX c) {
    {   /* 020bee8a CALL 0x20c738a */
        c->r[4] -= 4; wr32(c->r[4], 0x20bee8fu);
        recomp_call(c, 0x20c738au);
    }
    c->eip = 0x20bee8au; recomp_jump(c, 0x20bee8fu); return;
}

void fn_020bee8f(X86 *RECOMP_CTX c) {
    {   /* 020bee8f FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee8fu; recomp_jump(c, 0x20bee92u); return;
}

void fn_020bee92(X86 *RECOMP_CTX c) {
    {   /* 020bee92 ADD ESP,0x8 */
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
    c->eip = 0x20bee92u; recomp_jump(c, 0x20bee95u); return;
}

void fn_020bee95(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bee95 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bee95u; recomp_jump(c, 0x20bee98u); return;
}

void fn_020bee98(X86 *RECOMP_CTX c) {
    {   /* 020bee98 SUB ESP,0x8 */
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
    c->eip = 0x20bee98u; recomp_jump(c, 0x20bee9bu); return;
}

void fn_020bee9b(X86 *RECOMP_CTX c) {
    {   /* 020bee9b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bee9bu; recomp_jump(c, 0x20bee9eu); return;
}

void fn_020bee9e(X86 *RECOMP_CTX c) {
    {   /* 020bee9e CALL 0x20c759c */
        c->r[4] -= 4; wr32(c->r[4], 0x20beea3u);
        recomp_call(c, 0x20c759cu);
    }
    c->eip = 0x20bee9eu; recomp_jump(c, 0x20beea3u); return;
}

void fn_020beea3(X86 *RECOMP_CTX c) {
    {   /* 020beea3 ADD ESP,0x8 */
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
    c->eip = 0x20beea3u; recomp_jump(c, 0x20beea6u); return;
}

void fn_020beea6(X86 *RECOMP_CTX c) {
    {   /* 020beea6 FMUL double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20beea6u; recomp_jump(c, 0x20beea9u); return;
}

void fn_020beea9(X86 *RECOMP_CTX c) {
    {   /* 020beea9 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20beea9u; recomp_jump(c, 0x20beeacu); return;
}

void fn_020beeac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020beeac MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20beeacu; recomp_jump(c, 0x20beeafu); return;
}

void fn_020beeaf(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020beeaf FLD double ptr [EBP + -0x10] */
    c->eip = 0x20beeafu; recomp_jump(c, 0x20beeb2u); return;
}

void fn_020beeb2(X86 *RECOMP_CTX c) {
    {   /* 020beeb2 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20beeb2u; recomp_jump(c, 0x20beeb4u); return;
}

void fn_020beeb4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 020beeb4 FLD double ptr [EBP + -0x8] */
    c->eip = 0x20beeb4u; recomp_jump(c, 0x20beeb7u); return;
}

void fn_020beeb7(X86 *RECOMP_CTX c) {
    {   /* 020beeb7 FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20beeb7u; recomp_jump(c, 0x20beebau); return;
}

void fn_020beeba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020beeba MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20beebau; recomp_jump(c, 0x20beebdu); return;
}

void fn_020beebd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020beebd MOV ESP,EBP */
    c->eip = 0x20beebdu; recomp_jump(c, 0x20beebfu); return;
}

void fn_020beebf(X86 *RECOMP_CTX c) {
    {   /* 020beebf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20beebfu; recomp_jump(c, 0x20beec0u); return;
}

void fn_020beec0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020beec0 RET */
}

void fn_020beef0(X86 *RECOMP_CTX c) {
    {   /* 020beef0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20beef0u; recomp_jump(c, 0x20beef1u); return;
}

void fn_020beef1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020beef1 MOV EBP,ESP */
    c->eip = 0x20beef1u; recomp_jump(c, 0x20beef3u); return;
}

void fn_020beef3(X86 *RECOMP_CTX c) {
    {   /* 020beef3 SUB ESP,0x20 */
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
    c->eip = 0x20beef3u; recomp_jump(c, 0x20beef6u); return;
}

void fn_020beef6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020beef6 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20beef6u; recomp_jump(c, 0x20beef9u); return;
}

void fn_020beef9(X86 *RECOMP_CTX c) {
    {   /* 020beef9 SUB ESP,0x8 */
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
    c->eip = 0x20beef9u; recomp_jump(c, 0x20beefcu); return;
}

void fn_020beefc(X86 *RECOMP_CTX c) {
    {   /* 020beefc FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20beefcu; recomp_jump(c, 0x20beeffu); return;
}

void fn_020beeff(X86 *RECOMP_CTX c) {
    {   /* 020beeff CALL 0x20c738a */
        c->r[4] -= 4; wr32(c->r[4], 0x20bef04u);
        recomp_call(c, 0x20c738au);
    }
    c->eip = 0x20beeffu; recomp_jump(c, 0x20bef04u); return;
}

void fn_020bef04(X86 *RECOMP_CTX c) {
    {   /* 020bef04 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef04u; recomp_jump(c, 0x20bef07u); return;
}

void fn_020bef07(X86 *RECOMP_CTX c) {
    {   /* 020bef07 ADD ESP,0x8 */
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
    c->eip = 0x20bef07u; recomp_jump(c, 0x20bef0au); return;
}

void fn_020bef0a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bef0a FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bef0au; recomp_jump(c, 0x20bef0du); return;
}

void fn_020bef0d(X86 *RECOMP_CTX c) {
    {   /* 020bef0d SUB ESP,0x8 */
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
    c->eip = 0x20bef0du; recomp_jump(c, 0x20bef10u); return;
}

void fn_020bef10(X86 *RECOMP_CTX c) {
    {   /* 020bef10 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef10u; recomp_jump(c, 0x20bef13u); return;
}

void fn_020bef13(X86 *RECOMP_CTX c) {
    {   /* 020bef13 CALL 0x20c759c */
        c->r[4] -= 4; wr32(c->r[4], 0x20bef18u);
        recomp_call(c, 0x20c759cu);
    }
    c->eip = 0x20bef13u; recomp_jump(c, 0x20bef18u); return;
}

void fn_020bef18(X86 *RECOMP_CTX c) {
    {   /* 020bef18 ADD ESP,0x8 */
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
    c->eip = 0x20bef18u; recomp_jump(c, 0x20bef1bu); return;
}

void fn_020bef1b(X86 *RECOMP_CTX c) {
    {   /* 020bef1b FMUL double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bef1bu; recomp_jump(c, 0x20bef1eu); return;
}

void fn_020bef1e(X86 *RECOMP_CTX c) {
    {   /* 020bef1e FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef1eu; recomp_jump(c, 0x20bef21u); return;
}

void fn_020bef21(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bef21 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bef21u; recomp_jump(c, 0x20bef24u); return;
}

void fn_020bef24(X86 *RECOMP_CTX c) {
    {   /* 020bef24 SUB ESP,0x8 */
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
    c->eip = 0x20bef24u; recomp_jump(c, 0x20bef27u); return;
}

void fn_020bef27(X86 *RECOMP_CTX c) {
    {   /* 020bef27 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef27u; recomp_jump(c, 0x20bef2au); return;
}

void fn_020bef2a(X86 *RECOMP_CTX c) {
    {   /* 020bef2a CALL 0x20c7384 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bef2fu);
        recomp_call(c, 0x20c7384u);
    }
    c->eip = 0x20bef2au; recomp_jump(c, 0x20bef2fu); return;
}

void fn_020bef2f(X86 *RECOMP_CTX c) {
    {   /* 020bef2f FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef2fu; recomp_jump(c, 0x20bef32u); return;
}

void fn_020bef32(X86 *RECOMP_CTX c) {
    {   /* 020bef32 ADD ESP,0x8 */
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
    c->eip = 0x20bef32u; recomp_jump(c, 0x20bef35u); return;
}

void fn_020bef35(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bef35 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bef35u; recomp_jump(c, 0x20bef38u); return;
}

void fn_020bef38(X86 *RECOMP_CTX c) {
    {   /* 020bef38 SUB ESP,0x8 */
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
    c->eip = 0x20bef38u; recomp_jump(c, 0x20bef3bu); return;
}

void fn_020bef3b(X86 *RECOMP_CTX c) {
    {   /* 020bef3b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef3bu; recomp_jump(c, 0x20bef3eu); return;
}

void fn_020bef3e(X86 *RECOMP_CTX c) {
    {   /* 020bef3e CALL 0x20c7596 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bef43u);
        recomp_call(c, 0x20c7596u);
    }
    c->eip = 0x20bef3eu; recomp_jump(c, 0x20bef43u); return;
}

void fn_020bef43(X86 *RECOMP_CTX c) {
    {   /* 020bef43 ADD ESP,0x8 */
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
    c->eip = 0x20bef43u; recomp_jump(c, 0x20bef46u); return;
}

void fn_020bef46(X86 *RECOMP_CTX c) {
    {   /* 020bef46 FMUL double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bef46u; recomp_jump(c, 0x20bef49u); return;
}

void fn_020bef49(X86 *RECOMP_CTX c) {
    {   /* 020bef49 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef49u; recomp_jump(c, 0x20bef4cu); return;
}

void fn_020bef4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bef4c MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bef4cu; recomp_jump(c, 0x20bef4fu); return;
}

void fn_020bef4f(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bef4f FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bef4fu; recomp_jump(c, 0x20bef52u); return;
}

void fn_020bef52(X86 *RECOMP_CTX c) {
    {   /* 020bef52 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef52u; recomp_jump(c, 0x20bef54u); return;
}

void fn_020bef54(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 020bef54 FLD double ptr [EBP + -0x8] */
    c->eip = 0x20bef54u; recomp_jump(c, 0x20bef57u); return;
}

void fn_020bef57(X86 *RECOMP_CTX c) {
    {   /* 020bef57 FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bef57u; recomp_jump(c, 0x20bef5au); return;
}

void fn_020bef5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bef5a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bef5au; recomp_jump(c, 0x20bef5du); return;
}

void fn_020bef5d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020bef5d MOV ESP,EBP */
    c->eip = 0x20bef5du; recomp_jump(c, 0x20bef5fu); return;
}

void fn_020bef5f(X86 *RECOMP_CTX c) {
    {   /* 020bef5f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20bef5fu; recomp_jump(c, 0x20bef60u); return;
}

void fn_020bef60(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020bef60 RET */
}

void fn_020befb0(X86 *RECOMP_CTX c) {
    {   /* 020befb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20befb0u; recomp_jump(c, 0x20befb1u); return;
}

void fn_020befb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020befb1 MOV EBP,ESP */
    c->eip = 0x20befb1u; recomp_jump(c, 0x20befb3u); return;
}

void fn_020befb3(X86 *RECOMP_CTX c) {
    {   /* 020befb3 SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    c->eip = 0x20befb3u; recomp_jump(c, 0x20befb6u); return;
}

void fn_020befb6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020befb6 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20befb6u; recomp_jump(c, 0x20befb9u); return;
}

void fn_020befb9(X86 *RECOMP_CTX c) {
    {   /* 020befb9 SUB ESP,0x8 */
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
    c->eip = 0x20befb9u; recomp_jump(c, 0x20befbcu); return;
}

void fn_020befbc(X86 *RECOMP_CTX c) {
    {   /* 020befbc FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20befbcu; recomp_jump(c, 0x20befbfu); return;
}

void fn_020befbf(X86 *RECOMP_CTX c) {
    {   /* 020befbf CALL 0x20c7384 */
        c->r[4] -= 4; wr32(c->r[4], 0x20befc4u);
        recomp_call(c, 0x20c7384u);
    }
    c->eip = 0x20befbfu; recomp_jump(c, 0x20befc4u); return;
}

void fn_020befc4(X86 *RECOMP_CTX c) {
    {   /* 020befc4 ADD ESP,0x8 */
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
    c->eip = 0x20befc4u; recomp_jump(c, 0x20befc7u); return;
}

void fn_020befc7(X86 *RECOMP_CTX c) {
    {   /* 020befc7 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20befc7u; recomp_jump(c, 0x20befcau); return;
}

void fn_020befca(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020befca FLD double ptr [EBP + 0xc] */
    c->eip = 0x20befcau; recomp_jump(c, 0x20befcdu); return;
}

void fn_020befcd(X86 *RECOMP_CTX c) {
    {   /* 020befcd SUB ESP,0x8 */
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
    c->eip = 0x20befcdu; recomp_jump(c, 0x20befd0u); return;
}

void fn_020befd0(X86 *RECOMP_CTX c) {
    {   /* 020befd0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20befd0u; recomp_jump(c, 0x20befd3u); return;
}

void fn_020befd3(X86 *RECOMP_CTX c) {
    {   /* 020befd3 CALL 0x20c738a */
        c->r[4] -= 4; wr32(c->r[4], 0x20befd8u);
        recomp_call(c, 0x20c738au);
    }
    c->eip = 0x20befd3u; recomp_jump(c, 0x20befd8u); return;
}

void fn_020befd8(X86 *RECOMP_CTX c) {
    {   /* 020befd8 ADD ESP,0x8 */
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
    c->eip = 0x20befd8u; recomp_jump(c, 0x20befdbu); return;
}

void fn_020befdb(X86 *RECOMP_CTX c) {
    {   /* 020befdb FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20befdbu; recomp_jump(c, 0x20befdeu); return;
}

void fn_020befde(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020befde FLD double ptr [EBP + 0x14] */
    c->eip = 0x20befdeu; recomp_jump(c, 0x20befe1u); return;
}

void fn_020befe1(X86 *RECOMP_CTX c) {
    {   /* 020befe1 SUB ESP,0x8 */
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
    c->eip = 0x20befe1u; recomp_jump(c, 0x20befe4u); return;
}

void fn_020befe4(X86 *RECOMP_CTX c) {
    {   /* 020befe4 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20befe4u; recomp_jump(c, 0x20befe7u); return;
}

void fn_020befe7(X86 *RECOMP_CTX c) {
    {   /* 020befe7 CALL 0x20c759c */
        c->r[4] -= 4; wr32(c->r[4], 0x20befecu);
        recomp_call(c, 0x20c759cu);
    }
    c->eip = 0x20befe7u; recomp_jump(c, 0x20befecu); return;
}

void fn_020befec(X86 *RECOMP_CTX c) {
    {   /* 020befec ADD ESP,0x8 */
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
    c->eip = 0x20befecu; recomp_jump(c, 0x20befefu); return;
}

void fn_020befef(X86 *RECOMP_CTX c) {
    {   /* 020befef FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20befefu; recomp_jump(c, 0x20beff2u); return;
}

void fn_020beff2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020beff2 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20beff2u; recomp_jump(c, 0x20beff5u); return;
}

void fn_020beff5(X86 *RECOMP_CTX c) {
    {   /* 020beff5 SUB ESP,0x8 */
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
    c->eip = 0x20beff5u; recomp_jump(c, 0x20beff8u); return;
}

void fn_020beff8(X86 *RECOMP_CTX c) {
    {   /* 020beff8 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20beff8u; recomp_jump(c, 0x20beffbu); return;
}

void fn_020beffb(X86 *RECOMP_CTX c) {
    {   /* 020beffb CALL 0x20c7596 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bf000u);
        recomp_call(c, 0x20c7596u);
    }
    c->eip = 0x20beffbu; recomp_jump(c, 0x20bf000u); return;
}

void fn_020bf000(X86 *RECOMP_CTX c) {
    {   /* 020bf000 ADD ESP,0x8 */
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
    c->eip = 0x20bf000u; recomp_jump(c, 0x20bf003u); return;
}

void fn_020bf003(X86 *RECOMP_CTX c) {
    {   /* 020bf003 FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf003u; recomp_jump(c, 0x20bf006u); return;
}

void fn_020bf006(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 020bf006 FLD double ptr [EBP + -0x28] */
    c->eip = 0x20bf006u; recomp_jump(c, 0x20bf009u); return;
}

void fn_020bf009(X86 *RECOMP_CTX c) {
    {   /* 020bf009 FMUL double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf009u; recomp_jump(c, 0x20bf00cu); return;
}

void fn_020bf00c(X86 *RECOMP_CTX c) {
    {   /* 020bf00c FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf00cu; recomp_jump(c, 0x20bf00fu); return;
}

void fn_020bf00f(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bf00f FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bf00fu; recomp_jump(c, 0x20bf012u); return;
}

void fn_020bf012(X86 *RECOMP_CTX c) {
    {   /* 020bf012 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf012u; recomp_jump(c, 0x20bf015u); return;
}

void fn_020bf015(X86 *RECOMP_CTX c) {
    {   /* 020bf015 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf015u; recomp_jump(c, 0x20bf018u); return;
}

void fn_020bf018(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bf018 FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bf018u; recomp_jump(c, 0x20bf01bu); return;
}

void fn_020bf01b(X86 *RECOMP_CTX c) {
    {   /* 020bf01b FMUL double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf01bu; recomp_jump(c, 0x20bf01eu); return;
}

void fn_020bf01e(X86 *RECOMP_CTX c) {
    {   /* 020bf01e FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf01eu; recomp_jump(c, 0x20bf021u); return;
}

void fn_020bf021(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 020bf021 FLD double ptr [EBP + -0x28] */
    c->eip = 0x20bf021u; recomp_jump(c, 0x20bf024u); return;
}

void fn_020bf024(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 020bf024 FCHS */
    c->eip = 0x20bf024u; recomp_jump(c, 0x20bf026u); return;
}

void fn_020bf026(X86 *RECOMP_CTX c) {
    {   /* 020bf026 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf026u; recomp_jump(c, 0x20bf029u); return;
}

void fn_020bf029(X86 *RECOMP_CTX c) {
    {   /* 020bf029 FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf029u; recomp_jump(c, 0x20bf02cu); return;
}

void fn_020bf02c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 020bf02c FLD double ptr [EBP + -0x8] */
    c->eip = 0x20bf02cu; recomp_jump(c, 0x20bf02fu); return;
}

void fn_020bf02f(X86 *RECOMP_CTX c) {
    {   /* 020bf02f FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf02fu; recomp_jump(c, 0x20bf032u); return;
}

void fn_020bf032(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffc8u)));  /* 020bf032 FLD double ptr [EBP + -0x38] */
    c->eip = 0x20bf032u; recomp_jump(c, 0x20bf035u); return;
}

void fn_020bf035(X86 *RECOMP_CTX c) {
    {   /* 020bf035 FMUL double ptr [EBP + -0x38] */
        double v_ = rdf64((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf035u; recomp_jump(c, 0x20bf038u); return;
}

void fn_020bf038(X86 *RECOMP_CTX c) {
    {   /* 020bf038 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x20bf038u; recomp_jump(c, 0x20bf03au); return;
}

void fn_020bf03a(X86 *RECOMP_CTX c) {
    {   /* 020bf03a FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf03au; recomp_jump(c, 0x20bf03du); return;
}

void fn_020bf03d(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd0u)));  /* 020bf03d FLD double ptr [EBP + -0x30] */
    c->eip = 0x20bf03du; recomp_jump(c, 0x20bf040u); return;
}

void fn_020bf040(X86 *RECOMP_CTX c) {
    {   /* 020bf040 FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf040u; recomp_jump(c, 0x20bf043u); return;
}

void fn_020bf043(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 020bf043 FLD double ptr [EBP + -0x18] */
    c->eip = 0x20bf043u; recomp_jump(c, 0x20bf046u); return;
}

void fn_020bf046(X86 *RECOMP_CTX c) {
    {   /* 020bf046 FMUL double ptr [EBP + -0x38] */
        double v_ = rdf64((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf046u; recomp_jump(c, 0x20bf049u); return;
}

void fn_020bf049(X86 *RECOMP_CTX c) {
    {   /* 020bf049 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x20bf049u; recomp_jump(c, 0x20bf04bu); return;
}

void fn_020bf04b(X86 *RECOMP_CTX c) {
    {   /* 020bf04b FDIV double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x20bf04bu; recomp_jump(c, 0x20bf04eu); return;
}

void fn_020bf04e(X86 *RECOMP_CTX c) {
    {   /* 020bf04e FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf04eu; recomp_jump(c, 0x20bf051u); return;
}

void fn_020bf051(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 020bf051 FLD double ptr [EBP + -0x18] */
    c->eip = 0x20bf051u; recomp_jump(c, 0x20bf054u); return;
}

void fn_020bf054(X86 *RECOMP_CTX c) {
    {   /* 020bf054 FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf054u; recomp_jump(c, 0x20bf057u); return;
}

void fn_020bf057(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd0u)));  /* 020bf057 FLD double ptr [EBP + -0x30] */
    c->eip = 0x20bf057u; recomp_jump(c, 0x20bf05au); return;
}

void fn_020bf05a(X86 *RECOMP_CTX c) {
    {   /* 020bf05a FMUL double ptr [EBP + -0x38] */
        double v_ = rdf64((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf05au; recomp_jump(c, 0x20bf05du); return;
}

void fn_020bf05d(X86 *RECOMP_CTX c) {
    {   /* 020bf05d FSUBP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) - ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x20bf05du; recomp_jump(c, 0x20bf05fu); return;
}

void fn_020bf05f(X86 *RECOMP_CTX c) {
    {   /* 020bf05f FDIV double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x20bf05fu; recomp_jump(c, 0x20bf062u); return;
}

void fn_020bf062(X86 *RECOMP_CTX c) {
    {   /* 020bf062 FSTP double ptr [EBP + -0x50] */
        wrf64((c->r[5] + 0xffffffb0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf062u; recomp_jump(c, 0x20bf065u); return;
}

void fn_020bf065(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bf065 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bf065u; recomp_jump(c, 0x20bf068u); return;
}

void fn_020bf068(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffa8u)));  /* 020bf068 FLD double ptr [EBP + -0x58] */
    c->eip = 0x20bf068u; recomp_jump(c, 0x20bf06bu); return;
}

void fn_020bf06b(X86 *RECOMP_CTX c) {
    {   /* 020bf06b FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf06bu; recomp_jump(c, 0x20bf06du); return;
}

void fn_020bf06d(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffb0u)));  /* 020bf06d FLD double ptr [EBP + -0x50] */
    c->eip = 0x20bf06du; recomp_jump(c, 0x20bf070u); return;
}

void fn_020bf070(X86 *RECOMP_CTX c) {
    {   /* 020bf070 FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf070u; recomp_jump(c, 0x20bf073u); return;
}

void fn_020bf073(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bf073 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bf073u; recomp_jump(c, 0x20bf076u); return;
}

void fn_020bf076(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020bf076 MOV ESP,EBP */
    c->eip = 0x20bf076u; recomp_jump(c, 0x20bf078u); return;
}

void fn_020bf078(X86 *RECOMP_CTX c) {
    {   /* 020bf078 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20bf078u; recomp_jump(c, 0x20bf079u); return;
}

void fn_020bf079(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020bf079 RET */
}

void fn_020bf0a0(X86 *RECOMP_CTX c) {
    {   /* 020bf0a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20bf0a0u; recomp_jump(c, 0x20bf0a1u); return;
}

void fn_020bf0a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 020bf0a1 MOV EBP,ESP */
    c->eip = 0x20bf0a1u; recomp_jump(c, 0x20bf0a3u); return;
}

void fn_020bf0a3(X86 *RECOMP_CTX c) {
    {   /* 020bf0a3 SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    c->eip = 0x20bf0a3u; recomp_jump(c, 0x20bf0a6u); return;
}

void fn_020bf0a6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bf0a6 FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bf0a6u; recomp_jump(c, 0x20bf0a9u); return;
}

void fn_020bf0a9(X86 *RECOMP_CTX c) {
    {   /* 020bf0a9 SUB ESP,0x8 */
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
    c->eip = 0x20bf0a9u; recomp_jump(c, 0x20bf0acu); return;
}

void fn_020bf0ac(X86 *RECOMP_CTX c) {
    {   /* 020bf0ac FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0acu; recomp_jump(c, 0x20bf0afu); return;
}

void fn_020bf0af(X86 *RECOMP_CTX c) {
    {   /* 020bf0af CALL 0x20c7384 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bf0b4u);
        recomp_call(c, 0x20c7384u);
    }
    c->eip = 0x20bf0afu; recomp_jump(c, 0x20bf0b4u); return;
}

void fn_020bf0b4(X86 *RECOMP_CTX c) {
    {   /* 020bf0b4 ADD ESP,0x8 */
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
    c->eip = 0x20bf0b4u; recomp_jump(c, 0x20bf0b7u); return;
}

void fn_020bf0b7(X86 *RECOMP_CTX c) {
    {   /* 020bf0b7 FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0b7u; recomp_jump(c, 0x20bf0bau); return;
}

void fn_020bf0ba(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 020bf0ba FLD double ptr [EBP + 0x14] */
    c->eip = 0x20bf0bau; recomp_jump(c, 0x20bf0bdu); return;
}

void fn_020bf0bd(X86 *RECOMP_CTX c) {
    {   /* 020bf0bd SUB ESP,0x8 */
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
    c->eip = 0x20bf0bdu; recomp_jump(c, 0x20bf0c0u); return;
}

void fn_020bf0c0(X86 *RECOMP_CTX c) {
    {   /* 020bf0c0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0c0u; recomp_jump(c, 0x20bf0c3u); return;
}

void fn_020bf0c3(X86 *RECOMP_CTX c) {
    {   /* 020bf0c3 CALL 0x20c738a */
        c->r[4] -= 4; wr32(c->r[4], 0x20bf0c8u);
        recomp_call(c, 0x20c738au);
    }
    c->eip = 0x20bf0c3u; recomp_jump(c, 0x20bf0c8u); return;
}

void fn_020bf0c8(X86 *RECOMP_CTX c) {
    {   /* 020bf0c8 ADD ESP,0x8 */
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
    c->eip = 0x20bf0c8u; recomp_jump(c, 0x20bf0cbu); return;
}

void fn_020bf0cb(X86 *RECOMP_CTX c) {
    {   /* 020bf0cb FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0cbu; recomp_jump(c, 0x20bf0ceu); return;
}

void fn_020bf0ce(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bf0ce FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bf0ceu; recomp_jump(c, 0x20bf0d1u); return;
}

void fn_020bf0d1(X86 *RECOMP_CTX c) {
    {   /* 020bf0d1 SUB ESP,0x8 */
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
    c->eip = 0x20bf0d1u; recomp_jump(c, 0x20bf0d4u); return;
}

void fn_020bf0d4(X86 *RECOMP_CTX c) {
    {   /* 020bf0d4 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0d4u; recomp_jump(c, 0x20bf0d7u); return;
}

void fn_020bf0d7(X86 *RECOMP_CTX c) {
    {   /* 020bf0d7 CALL 0x20c759c */
        c->r[4] -= 4; wr32(c->r[4], 0x20bf0dcu);
        recomp_call(c, 0x20c759cu);
    }
    c->eip = 0x20bf0d7u; recomp_jump(c, 0x20bf0dcu); return;
}

void fn_020bf0dc(X86 *RECOMP_CTX c) {
    {   /* 020bf0dc ADD ESP,0x8 */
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
    c->eip = 0x20bf0dcu; recomp_jump(c, 0x20bf0dfu); return;
}

void fn_020bf0df(X86 *RECOMP_CTX c) {
    {   /* 020bf0df FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0dfu; recomp_jump(c, 0x20bf0e2u); return;
}

void fn_020bf0e2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 020bf0e2 FLD double ptr [EBP + 0xc] */
    c->eip = 0x20bf0e2u; recomp_jump(c, 0x20bf0e5u); return;
}

void fn_020bf0e5(X86 *RECOMP_CTX c) {
    {   /* 020bf0e5 SUB ESP,0x8 */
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
    c->eip = 0x20bf0e5u; recomp_jump(c, 0x20bf0e8u); return;
}

void fn_020bf0e8(X86 *RECOMP_CTX c) {
    {   /* 020bf0e8 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0e8u; recomp_jump(c, 0x20bf0ebu); return;
}

void fn_020bf0eb(X86 *RECOMP_CTX c) {
    {   /* 020bf0eb CALL 0x20c7596 */
        c->r[4] -= 4; wr32(c->r[4], 0x20bf0f0u);
        recomp_call(c, 0x20c7596u);
    }
    c->eip = 0x20bf0ebu; recomp_jump(c, 0x20bf0f0u); return;
}

void fn_020bf0f0(X86 *RECOMP_CTX c) {
    {   /* 020bf0f0 ADD ESP,0x8 */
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
    c->eip = 0x20bf0f0u; recomp_jump(c, 0x20bf0f3u); return;
}

void fn_020bf0f3(X86 *RECOMP_CTX c) {
    {   /* 020bf0f3 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0f3u; recomp_jump(c, 0x20bf0f6u); return;
}

void fn_020bf0f6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 020bf0f6 FLD double ptr [EBP + -0x18] */
    c->eip = 0x20bf0f6u; recomp_jump(c, 0x20bf0f9u); return;
}

void fn_020bf0f9(X86 *RECOMP_CTX c) {
    {   /* 020bf0f9 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf0f9u; recomp_jump(c, 0x20bf0fcu); return;
}

void fn_020bf0fc(X86 *RECOMP_CTX c) {
    {   /* 020bf0fc FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf0fcu; recomp_jump(c, 0x20bf0ffu); return;
}

void fn_020bf0ff(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd0u)));  /* 020bf0ff FLD double ptr [EBP + -0x30] */
    c->eip = 0x20bf0ffu; recomp_jump(c, 0x20bf102u); return;
}

void fn_020bf102(X86 *RECOMP_CTX c) {
    {   /* 020bf102 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf102u; recomp_jump(c, 0x20bf105u); return;
}

void fn_020bf105(X86 *RECOMP_CTX c) {
    {   /* 020bf105 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf105u; recomp_jump(c, 0x20bf108u); return;
}

void fn_020bf108(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 020bf108 FLD double ptr [EBP + -0x18] */
    c->eip = 0x20bf108u; recomp_jump(c, 0x20bf10bu); return;
}

void fn_020bf10b(X86 *RECOMP_CTX c) {
    {   /* 020bf10b FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf10bu; recomp_jump(c, 0x20bf10eu); return;
}

void fn_020bf10e(X86 *RECOMP_CTX c) {
    {   /* 020bf10e FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf10eu; recomp_jump(c, 0x20bf111u); return;
}

void fn_020bf111(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd0u)));  /* 020bf111 FLD double ptr [EBP + -0x30] */
    c->eip = 0x20bf111u; recomp_jump(c, 0x20bf114u); return;
}

void fn_020bf114(X86 *RECOMP_CTX c) {
    {   /* 020bf114 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf114u; recomp_jump(c, 0x20bf117u); return;
}

void fn_020bf117(X86 *RECOMP_CTX c) {
    {   /* 020bf117 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf117u; recomp_jump(c, 0x20bf11au); return;
}

void fn_020bf11a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 020bf11a FLD double ptr [EBP + -0x8] */
    c->eip = 0x20bf11au; recomp_jump(c, 0x20bf11du); return;
}

void fn_020bf11d(X86 *RECOMP_CTX c) {
    {   /* 020bf11d FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf11du; recomp_jump(c, 0x20bf120u); return;
}

void fn_020bf120(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 020bf120 FLD double ptr [EBP + -0x28] */
    c->eip = 0x20bf120u; recomp_jump(c, 0x20bf123u); return;
}

void fn_020bf123(X86 *RECOMP_CTX c) {
    {   /* 020bf123 FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf123u; recomp_jump(c, 0x20bf126u); return;
}

void fn_020bf126(X86 *RECOMP_CTX c) {
    {   /* 020bf126 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x20bf126u; recomp_jump(c, 0x20bf128u); return;
}

void fn_020bf128(X86 *RECOMP_CTX c) {
    {   /* 020bf128 FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf128u; recomp_jump(c, 0x20bf12bu); return;
}

void fn_020bf12b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 020bf12b FLD double ptr [EBP + -0x20] */
    c->eip = 0x20bf12bu; recomp_jump(c, 0x20bf12eu); return;
}

void fn_020bf12e(X86 *RECOMP_CTX c) {
    {   /* 020bf12e FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf12eu; recomp_jump(c, 0x20bf131u); return;
}

void fn_020bf131(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bf131 FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bf131u; recomp_jump(c, 0x20bf134u); return;
}

void fn_020bf134(X86 *RECOMP_CTX c) {
    {   /* 020bf134 FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf134u; recomp_jump(c, 0x20bf137u); return;
}

void fn_020bf137(X86 *RECOMP_CTX c) {
    {   /* 020bf137 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x20bf137u; recomp_jump(c, 0x20bf139u); return;
}

void fn_020bf139(X86 *RECOMP_CTX c) {
    {   /* 020bf139 FDIV double ptr [EBP + -0x38] */
        double v_ = rdf64((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x20bf139u; recomp_jump(c, 0x20bf13cu); return;
}

void fn_020bf13c(X86 *RECOMP_CTX c) {
    {   /* 020bf13c FSTP double ptr [EBP + -0x50] */
        wrf64((c->r[5] + 0xffffffb0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf13cu; recomp_jump(c, 0x20bf13fu); return;
}

void fn_020bf13f(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 020bf13f FLD double ptr [EBP + -0x10] */
    c->eip = 0x20bf13fu; recomp_jump(c, 0x20bf142u); return;
}

void fn_020bf142(X86 *RECOMP_CTX c) {
    {   /* 020bf142 FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf142u; recomp_jump(c, 0x20bf145u); return;
}

void fn_020bf145(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 020bf145 FLD double ptr [EBP + -0x20] */
    c->eip = 0x20bf145u; recomp_jump(c, 0x20bf148u); return;
}

void fn_020bf148(X86 *RECOMP_CTX c) {
    {   /* 020bf148 FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x20bf148u; recomp_jump(c, 0x20bf14bu); return;
}

void fn_020bf14b(X86 *RECOMP_CTX c) {
    {   /* 020bf14b FSUBP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) - ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x20bf14bu; recomp_jump(c, 0x20bf14du); return;
}

void fn_020bf14d(X86 *RECOMP_CTX c) {
    {   /* 020bf14d FDIV double ptr [EBP + -0x38] */
        double v_ = rdf64((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x20bf14du; recomp_jump(c, 0x20bf150u); return;
}

void fn_020bf150(X86 *RECOMP_CTX c) {
    {   /* 020bf150 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf150u; recomp_jump(c, 0x20bf153u); return;
}

void fn_020bf153(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bf153 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bf153u; recomp_jump(c, 0x20bf156u); return;
}

void fn_020bf156(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffb0u)));  /* 020bf156 FLD double ptr [EBP + -0x50] */
    c->eip = 0x20bf156u; recomp_jump(c, 0x20bf159u); return;
}

void fn_020bf159(X86 *RECOMP_CTX c) {
    {   /* 020bf159 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf159u; recomp_jump(c, 0x20bf15bu); return;
}

void fn_020bf15b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffb8u)));  /* 020bf15b FLD double ptr [EBP + -0x48] */
    c->eip = 0x20bf15bu; recomp_jump(c, 0x20bf15eu); return;
}

void fn_020bf15e(X86 *RECOMP_CTX c) {
    {   /* 020bf15e FSTP double ptr [EAX + 0x8] */
        wrf64((c->r[0] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x20bf15eu; recomp_jump(c, 0x20bf161u); return;
}

void fn_020bf161(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 020bf161 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x20bf161u; recomp_jump(c, 0x20bf164u); return;
}

void fn_020bf164(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 020bf164 MOV ESP,EBP */
    c->eip = 0x20bf164u; recomp_jump(c, 0x20bf166u); return;
}

void fn_020bf166(X86 *RECOMP_CTX c) {
    {   /* 020bf166 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x20bf166u; recomp_jump(c, 0x20bf167u); return;
}

void fn_020bf167(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 020bf167 RET */
}

void fn_020c7584(X86 *RECOMP_CTX c) {
L_020c7584: ;
    {   /* 020c7584 JMP dword ptr [0x20c8238] */
        uint32_t t_ = rd32(0x20c8238u);
        if (t_ >= 0x20c7584u && t_ < 0x20c758au) {
        switch (t_) {
        case 0x20c7584u: RECOMP_BACKEDGE(c); goto L_020c7584;
        default: break;
        }
        }
        c->eip = 0x20c7584u; recomp_jump(c, t_); return;
    }
}

void fn_020c758a(X86 *RECOMP_CTX c) {
L_020c758a: ;
    {   /* 020c758a JMP dword ptr [0x20c823c] */
        uint32_t t_ = rd32(0x20c823cu);
        if (t_ >= 0x20c758au && t_ < 0x20c7590u) {
        switch (t_) {
        case 0x20c758au: RECOMP_BACKEDGE(c); goto L_020c758a;
        default: break;
        }
        }
        c->eip = 0x20c758au; recomp_jump(c, t_); return;
    }
}

void fn_020c7596(X86 *RECOMP_CTX c) {
L_020c7596: ;
    {   /* 020c7596 JMP dword ptr [0x20c8244] */
        uint32_t t_ = rd32(0x20c8244u);
        if (t_ >= 0x20c7596u && t_ < 0x20c759cu) {
        switch (t_) {
        case 0x20c7596u: RECOMP_BACKEDGE(c); goto L_020c7596;
        default: break;
        }
        }
        c->eip = 0x20c7596u; recomp_jump(c, t_); return;
    }
}

void fn_020c759c(X86 *RECOMP_CTX c) {
L_020c759c: ;
    {   /* 020c759c JMP dword ptr [0x20c8248] */
        uint32_t t_ = rd32(0x20c8248u);
        if (t_ >= 0x20c759cu && t_ < 0x20c75a2u) {
        switch (t_) {
        case 0x20c759cu: RECOMP_BACKEDGE(c); goto L_020c759c;
        default: break;
        }
        }
        c->eip = 0x20c759cu; recomp_jump(c, t_); return;
    }
}

void fn_020c75a2(X86 *RECOMP_CTX c) {
L_020c75a2: ;
    {   /* 020c75a2 JMP dword ptr [0x20c824c] */
        uint32_t t_ = rd32(0x20c824cu);
        if (t_ >= 0x20c75a2u && t_ < 0x20c75a8u) {
        switch (t_) {
        case 0x20c75a2u: RECOMP_BACKEDGE(c); goto L_020c75a2;
        default: break;
        }
        }
        c->eip = 0x20c75a2u; recomp_jump(c, t_); return;
    }
}

void fn_020c75a8(X86 *RECOMP_CTX c) {
L_020c75a8: ;
    {   /* 020c75a8 JMP dword ptr [0x20c8250] */
        uint32_t t_ = rd32(0x20c8250u);
        if (t_ >= 0x20c75a8u && t_ < 0x20c75aeu) {
        switch (t_) {
        case 0x20c75a8u: RECOMP_BACKEDGE(c); goto L_020c75a8;
        default: break;
        }
        }
        c->eip = 0x20c75a8u; recomp_jump(c, t_); return;
    }
}

void fn_020c75ae(X86 *RECOMP_CTX c) {
L_020c75ae: ;
    {   /* 020c75ae JMP dword ptr [0x20c8254] */
        uint32_t t_ = rd32(0x20c8254u);
        if (t_ >= 0x20c75aeu && t_ < 0x20c75b4u) {
        switch (t_) {
        case 0x20c75aeu: RECOMP_BACKEDGE(c); goto L_020c75ae;
        default: break;
        }
        }
        c->eip = 0x20c75aeu; recomp_jump(c, t_); return;
    }
}

void fn_020c75b4(X86 *RECOMP_CTX c) {
L_020c75b4: ;
    {   /* 020c75b4 JMP dword ptr [0x20c8258] */
        uint32_t t_ = rd32(0x20c8258u);
        if (t_ >= 0x20c75b4u && t_ < 0x20c75bau) {
        switch (t_) {
        case 0x20c75b4u: RECOMP_BACKEDGE(c); goto L_020c75b4;
        default: break;
        }
        }
        c->eip = 0x20c75b4u; recomp_jump(c, t_); return;
    }
}

void fn_020c77de(X86 *RECOMP_CTX c) {
    {   /* 020c77de PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20c77deu; recomp_jump(c, 0x20c77e0u); return;
}

void fn_020c77e0(X86 *RECOMP_CTX c) {
    {   /* 020c77e0 PUSH 0x20cbfc0 */
        uint32_t v_ = 0x20cbfc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x20c77e0u; recomp_jump(c, 0x20c77e5u); return;
}

void fn_020c77e5(X86 *RECOMP_CTX c) {
    {   /* 020c77e5 CALL 0x20c7848 */
        c->r[4] -= 4; wr32(c->r[4], 0x20c77eau);
        recomp_call(c, 0x20c7848u);
    }
    c->eip = 0x20c77e5u; recomp_jump(c, 0x20c77eau); return;
}

void fn_020c77ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x20cc0a0u));  /* 020c77ea MOV dword ptr [EBP + -0x1c],0x20cc0a0 */
    c->eip = 0x20c77eau; recomp_jump(c, 0x20c77f1u); return;
}

void fn_020c7894(X86 *RECOMP_CTX c) {
L_020c7894: ;
    {   /* 020c7894 JMP dword ptr [0x20c8268] */
        uint32_t t_ = rd32(0x20c8268u);
        if (t_ >= 0x20c7894u && t_ < 0x20c789au) {
        switch (t_) {
        case 0x20c7894u: RECOMP_BACKEDGE(c); goto L_020c7894;
        default: break;
        }
        }
        c->eip = 0x20c7894u; recomp_jump(c, t_); return;
    }
}
