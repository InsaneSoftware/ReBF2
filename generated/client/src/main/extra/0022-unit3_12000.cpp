#include "x86.h"
#include "intrinsics.h"
void fn_030df4a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x380u), (uint32_t)(c->r[3]));  /* 030df4a9 MOV dword ptr [ESI + 0x380],EBX */
    c->eip = 0x30df4a9u; recomp_jump(c, 0x30df4afu); return;
}

void fn_030df4af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a4u), (uint32_t)(0x2u));  /* 030df4af MOV dword ptr [ESI + 0x3a4],0x2 */
    c->eip = 0x30df4afu; recomp_jump(c, 0x30df4b9u); return;
}

void fn_030df4b9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3a8u), (uint8_t)((uint8_t)c->r[3]));  /* 030df4b9 MOV byte ptr [ESI + 0x3a8],BL */
    c->eip = 0x30df4b9u; recomp_jump(c, 0x30df4bfu); return;
}

void fn_030df4bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3b0u), (uint32_t)(c->r[3]));  /* 030df4bf MOV dword ptr [ESI + 0x3b0],EBX */
    c->eip = 0x30df4bfu; recomp_jump(c, 0x30df4c5u); return;
}

void fn_030df4c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3b4u), (uint32_t)(c->r[3]));  /* 030df4c5 MOV dword ptr [ESI + 0x3b4],EBX */
    c->eip = 0x30df4c5u; recomp_jump(c, 0x30df4cbu); return;
}

void fn_030df4cb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3b8u), (uint8_t)((uint8_t)c->r[3]));  /* 030df4cb MOV byte ptr [ESI + 0x3b8],BL */
    c->eip = 0x30df4cbu; recomp_jump(c, 0x30df4d1u); return;
}

void fn_030df4d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3bcu), (uint32_t)(c->r[3]));  /* 030df4d1 MOV dword ptr [ESI + 0x3bc],EBX */
    c->eip = 0x30df4d1u; recomp_jump(c, 0x30df4d7u); return;
}

void fn_030df4d7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3c4u), (uint8_t)(0x1u));  /* 030df4d7 MOV byte ptr [ESI + 0x3c4],0x1 */
    c->eip = 0x30df4d7u; recomp_jump(c, 0x30df4deu); return;
}

void fn_030df4de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c8u), (uint32_t)(c->r[3]));  /* 030df4de MOV dword ptr [ESI + 0x3c8],EBX */
    c->eip = 0x30df4deu; recomp_jump(c, 0x30df4e4u); return;
}

void fn_030df4e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d8u), (uint32_t)(c->r[3]));  /* 030df4e4 MOV dword ptr [ESI + 0x3d8],EBX */
    c->eip = 0x30df4e4u; recomp_jump(c, 0x30df4eau); return;
}

void fn_030df4ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ccu), (uint32_t)(c->r[3]));  /* 030df4ea MOV dword ptr [ESI + 0x3cc],EBX */
    c->eip = 0x30df4eau; recomp_jump(c, 0x30df4f0u); return;
}

void fn_030df4f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3dcu), (uint32_t)(c->r[3]));  /* 030df4f0 MOV dword ptr [ESI + 0x3dc],EBX */
    c->eip = 0x30df4f0u; recomp_jump(c, 0x30df4f6u); return;
}

void fn_030df4f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d0u), (uint32_t)(c->r[3]));  /* 030df4f6 MOV dword ptr [ESI + 0x3d0],EBX */
    c->eip = 0x30df4f6u; recomp_jump(c, 0x30df4fcu); return;
}

void fn_030df4fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e0u), (uint32_t)(c->r[3]));  /* 030df4fc MOV dword ptr [ESI + 0x3e0],EBX */
    c->eip = 0x30df4fcu; recomp_jump(c, 0x30df502u); return;
}

void fn_030df502(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d4u), (uint32_t)(c->r[3]));  /* 030df502 MOV dword ptr [ESI + 0x3d4],EBX */
    c->eip = 0x30df502u; recomp_jump(c, 0x30df508u); return;
}

void fn_030df508(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e4u), (uint32_t)(c->r[3]));  /* 030df508 MOV dword ptr [ESI + 0x3e4],EBX */
    c->eip = 0x30df508u; recomp_jump(c, 0x30df50eu); return;
}

void fn_030df50e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x3d8u);  /* 030df50e LEA EAX,dword ptr [ESI + 0x3d8] */
    c->eip = 0x30df50eu; recomp_jump(c, 0x30df514u); return;
}

void fn_030df514(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030df514 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30df514u; recomp_jump(c, 0x30df517u); return;
}

void fn_030df517(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030df517 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30df517u; recomp_jump(c, 0x30df51au); return;
}

void fn_030df51a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030df51a MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30df51au; recomp_jump(c, 0x30df51du); return;
}

void fn_030df51d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030df51d MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30df51du; recomp_jump(c, 0x30df520u); return;
}

void fn_030df520(X86 *RECOMP_CTX c) {
    {   /* 030df520 ADD EAX,0x10 */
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
    c->eip = 0x30df520u; recomp_jump(c, 0x30df523u); return;
}

void fn_030df523(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030df523 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30df523u; recomp_jump(c, 0x30df526u); return;
}

void fn_030df526(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030df526 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30df526u; recomp_jump(c, 0x30df529u); return;
}

void fn_030df529(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030df529 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30df529u; recomp_jump(c, 0x30df52cu); return;
}

void fn_030df52c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030df52c MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30df52cu; recomp_jump(c, 0x30df52fu); return;
}

void fn_030df52f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x404u), (uint32_t)(c->r[7]));  /* 030df52f MOV dword ptr [ESI + 0x404],EDI */
    c->eip = 0x30df52fu; recomp_jump(c, 0x30df535u); return;
}

void fn_030df535(X86 *RECOMP_CTX c) {
    {   /* 030df535 ADD EAX,0x10 */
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
    c->eip = 0x30df535u; recomp_jump(c, 0x30df538u); return;
}

void fn_030df538(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3f0u), (uint32_t)(c->r[7]));  /* 030df538 MOV dword ptr [ESI + 0x3f0],EDI */
    c->eip = 0x30df538u; recomp_jump(c, 0x30df53eu); return;
}

void fn_030df53e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3dcu), (uint32_t)(c->r[7]));  /* 030df53e MOV dword ptr [ESI + 0x3dc],EDI */
    c->eip = 0x30df53eu; recomp_jump(c, 0x30df544u); return;
}

void fn_030df544(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c8u), (uint32_t)(c->r[7]));  /* 030df544 MOV dword ptr [ESI + 0x3c8],EDI */
    c->eip = 0x30df544u; recomp_jump(c, 0x30df54au); return;
}

void fn_030df54a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x408u), (uint32_t)(c->r[3]));  /* 030df54a MOV dword ptr [ESI + 0x408],EBX */
    c->eip = 0x30df54au; recomp_jump(c, 0x30df550u); return;
}

void fn_030df550(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40cu), (uint32_t)(c->r[3]));  /* 030df550 MOV dword ptr [ESI + 0x40c],EBX */
    c->eip = 0x30df550u; recomp_jump(c, 0x30df556u); return;
}

void fn_030df556(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x410u), (uint32_t)(c->r[3]));  /* 030df556 MOV dword ptr [ESI + 0x410],EBX */
    c->eip = 0x30df556u; recomp_jump(c, 0x30df55cu); return;
}

void fn_030df55c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x414u), (uint32_t)(c->r[3]));  /* 030df55c MOV dword ptr [ESI + 0x414],EBX */
    c->eip = 0x30df55cu; recomp_jump(c, 0x30df562u); return;
}

void fn_030df562(X86 *RECOMP_CTX c) {
    {   /* 030df562 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30df562u; recomp_jump(c, 0x30df565u); return;
}

void fn_030df565(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x418u), (uint32_t)(c->r[3]));  /* 030df565 MOV dword ptr [ESI + 0x418],EBX */
    c->eip = 0x30df565u; recomp_jump(c, 0x30df56bu); return;
}

void fn_030df56b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x41cu), (uint8_t)(0x1u));  /* 030df56b MOV byte ptr [ESI + 0x41c],0x1 */
    c->eip = 0x30df56bu; recomp_jump(c, 0x30df572u); return;
}

void fn_030df572(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x420u), (uint32_t)(c->r[0]));  /* 030df572 MOV dword ptr [ESI + 0x420],EAX */
    c->eip = 0x30df572u; recomp_jump(c, 0x30df578u); return;
}

void fn_030df578(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x424u), (uint32_t)(c->r[0]));  /* 030df578 MOV dword ptr [ESI + 0x424],EAX */
    c->eip = 0x30df578u; recomp_jump(c, 0x30df57eu); return;
}

void fn_030df57e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x428u), (uint32_t)(c->r[3]));  /* 030df57e MOV dword ptr [ESI + 0x428],EBX */
    c->eip = 0x30df57eu; recomp_jump(c, 0x30df584u); return;
}

void fn_030df584(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x42cu), (uint32_t)(c->r[3]));  /* 030df584 MOV dword ptr [ESI + 0x42c],EBX */
    c->eip = 0x30df584u; recomp_jump(c, 0x30df58au); return;
}

void fn_030df58a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x428u);  /* 030df58a LEA EAX,dword ptr [ESI + 0x428] */
    c->eip = 0x30df58au; recomp_jump(c, 0x30df590u); return;
}

void fn_030df590(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 030df590 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x30df590u; recomp_jump(c, 0x30df593u); return;
}

void fn_030df593(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 030df593 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x30df593u; recomp_jump(c, 0x30df596u); return;
}

void fn_030df596(X86 *RECOMP_CTX c) {
    {   /* 030df596 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    c->eip = 0x30df596u; recomp_jump(c, 0x30df599u); return;
}

void fn_030df599(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 030df599 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x30df599u; recomp_jump(c, 0x30df59cu); return;
}

void fn_030df59c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 030df59c MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x30df59cu; recomp_jump(c, 0x30df59fu); return;
}

void fn_030df59f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x440u), (uint32_t)(0xbf800000u));  /* 030df59f MOV dword ptr [ESI + 0x440],0xbf800000 */
    c->eip = 0x30df59fu; recomp_jump(c, 0x30df5a9u); return;
}

void fn_030df5a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44cu), (uint32_t)(c->r[3]));  /* 030df5a9 MOV dword ptr [ESI + 0x44c],EBX */
    c->eip = 0x30df5a9u; recomp_jump(c, 0x30df5afu); return;
}

void fn_030df5af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x450u), (uint32_t)(c->r[3]));  /* 030df5af MOV dword ptr [ESI + 0x450],EBX */
    c->eip = 0x30df5afu; recomp_jump(c, 0x30df5b5u); return;
}

void fn_030df5b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x454u), (uint32_t)(c->r[3]));  /* 030df5b5 MOV dword ptr [ESI + 0x454],EBX */
    c->eip = 0x30df5b5u; recomp_jump(c, 0x30df5bbu); return;
}

void fn_030df5bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x458u), (uint32_t)(0xc000u));  /* 030df5bb MOV dword ptr [ESI + 0x458],0xc000 */
    c->eip = 0x30df5bbu; recomp_jump(c, 0x30df5c5u); return;
}

void fn_030df5c5(X86 *RECOMP_CTX c) {
    {   /* 030df5c5 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    c->eip = 0x30df5c5u; recomp_jump(c, 0x30df5c8u); return;
}

void fn_030df5c8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x40800000u;  /* 030df5c8 MOV EAX,0x40800000 */
    c->eip = 0x30df5c8u; recomp_jump(c, 0x30df5cdu); return;
}

void fn_030df5cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x45cu), (uint32_t)(c->r[0]));  /* 030df5cd MOV dword ptr [ESI + 0x45c],EAX */
    c->eip = 0x30df5cdu; recomp_jump(c, 0x30df5d3u); return;
}

void fn_030df5d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x460u), (uint32_t)(c->r[0]));  /* 030df5d3 MOV dword ptr [ESI + 0x460],EAX */
    c->eip = 0x30df5d3u; recomp_jump(c, 0x30df5d9u); return;
}

void fn_030df5d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x464u), (uint32_t)(0x200u));  /* 030df5d9 MOV dword ptr [ESI + 0x464],0x200 */
    c->eip = 0x30df5d9u; recomp_jump(c, 0x30df5e3u); return;
}

void fn_030df5e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x46cu), (uint32_t)(c->r[3]));  /* 030df5e3 MOV dword ptr [ESI + 0x46c],EBX */
    c->eip = 0x30df5e3u; recomp_jump(c, 0x30df5e9u); return;
}

void fn_030df5e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x474u), (uint32_t)(c->r[3]));  /* 030df5e9 MOV dword ptr [ESI + 0x474],EBX */
    c->eip = 0x30df5e9u; recomp_jump(c, 0x30df5efu); return;
}

void fn_030df5ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x478u), (uint32_t)(c->r[3]));  /* 030df5ef MOV dword ptr [ESI + 0x478],EBX */
    c->eip = 0x30df5efu; recomp_jump(c, 0x30df5f5u); return;
}

void fn_030df5f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x47cu), (uint32_t)(c->r[3]));  /* 030df5f5 MOV dword ptr [ESI + 0x47c],EBX */
    c->eip = 0x30df5f5u; recomp_jump(c, 0x30df5fbu); return;
}

void fn_030df5fb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x480u), (uint8_t)((uint8_t)c->r[3]));  /* 030df5fb MOV byte ptr [ESI + 0x480],BL */
    c->eip = 0x30df5fbu; recomp_jump(c, 0x30df601u); return;
}

void fn_030df601(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x484u), (uint32_t)(c->r[3]));  /* 030df601 MOV dword ptr [ESI + 0x484],EBX */
    c->eip = 0x30df601u; recomp_jump(c, 0x30df607u); return;
}

void fn_030df607(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x489u), (uint8_t)((uint8_t)c->r[3]));  /* 030df607 MOV byte ptr [ESI + 0x489],BL */
    c->eip = 0x30df607u; recomp_jump(c, 0x30df60du); return;
}

void fn_030df60d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48au), (uint8_t)((uint8_t)c->r[3]));  /* 030df60d MOV byte ptr [ESI + 0x48a],BL */
    c->eip = 0x30df60du; recomp_jump(c, 0x30df613u); return;
}

void fn_030df613(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48cu), (uint32_t)(c->r[3]));  /* 030df613 MOV dword ptr [ESI + 0x48c],EBX */
    c->eip = 0x30df613u; recomp_jump(c, 0x30df619u); return;
}

void fn_030df619(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x490u), (uint32_t)(c->r[3]));  /* 030df619 MOV dword ptr [ESI + 0x490],EBX */
    c->eip = 0x30df619u; recomp_jump(c, 0x30df61fu); return;
}

void fn_030df61f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x494u), (uint32_t)(c->r[3]));  /* 030df61f MOV dword ptr [ESI + 0x494],EBX */
    c->eip = 0x30df61fu; recomp_jump(c, 0x30df625u); return;
}

void fn_030df625(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x49cu);  /* 030df625 LEA ECX,dword ptr [ESI + 0x49c] */
    c->eip = 0x30df625u; recomp_jump(c, 0x30df62bu); return;
}

void fn_030df62b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x498u), (uint32_t)(c->r[3]));  /* 030df62b MOV dword ptr [ESI + 0x498],EBX */
    c->eip = 0x30df62bu; recomp_jump(c, 0x30df631u); return;
}

void fn_030df631(X86 *RECOMP_CTX c) {
    {   /* 030df631 CALL 0x30458e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df636u);
        recomp_call(c, 0x30458e0u);
    }
    c->eip = 0x30df631u; recomp_jump(c, 0x30df636u); return;
}

void fn_030df636(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c0u), (uint32_t)(c->r[3]));  /* 030df636 MOV dword ptr [ESI + 0x6c0],EBX */
    c->eip = 0x30df636u; recomp_jump(c, 0x30df63cu); return;
}

void fn_030df63c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3dcccccdu;  /* 030df63c MOV EAX,0x3dcccccd */
    c->eip = 0x30df63cu; recomp_jump(c, 0x30df641u); return;
}

void fn_030df641(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c4u), (uint32_t)(0x41200000u));  /* 030df641 MOV dword ptr [ESI + 0x6c4],0x41200000 */
    c->eip = 0x30df641u; recomp_jump(c, 0x30df64bu); return;
}

void fn_030df64b(X86 *RECOMP_CTX c) {
    {   /* 030df64b PUSH 0x321a30c */
        uint32_t v_ = 0x321a30cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df64bu; recomp_jump(c, 0x30df650u); return;
}

void fn_030df650(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x6d0u);  /* 030df650 LEA ECX,dword ptr [ESI + 0x6d0] */
    c->eip = 0x30df650u; recomp_jump(c, 0x30df656u); return;
}

void fn_030df656(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c8u), (uint32_t)(c->r[0]));  /* 030df656 MOV dword ptr [ESI + 0x6c8],EAX */
    c->eip = 0x30df656u; recomp_jump(c, 0x30df65cu); return;
}

void fn_030df65c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6ccu), (uint32_t)(c->r[0]));  /* 030df65c MOV dword ptr [ESI + 0x6cc],EAX */
    c->eip = 0x30df65cu; recomp_jump(c, 0x30df662u); return;
}

void fn_030df662(X86 *RECOMP_CTX c) {
    {   /* 030df662 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30df668u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df662u; recomp_jump(c, 0x30df668u); return;
}

void fn_030df668(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6ecu), (uint32_t)(c->r[3]));  /* 030df668 MOV dword ptr [ESI + 0x6ec],EBX */
    c->eip = 0x30df668u; recomp_jump(c, 0x30df66eu); return;
}

void fn_030df66e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6f0u), (uint32_t)(c->r[3]));  /* 030df66e MOV dword ptr [ESI + 0x6f0],EBX */
    c->eip = 0x30df66eu; recomp_jump(c, 0x30df674u); return;
}

void fn_030df674(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6f4u), (uint32_t)(c->r[3]));  /* 030df674 MOV dword ptr [ESI + 0x6f4],EBX */
    c->eip = 0x30df674u; recomp_jump(c, 0x30df67au); return;
}

void fn_030df67a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6f8u), (uint32_t)(c->r[3]));  /* 030df67a MOV dword ptr [ESI + 0x6f8],EBX */
    c->eip = 0x30df67au; recomp_jump(c, 0x30df680u); return;
}

void fn_030df680(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x700u), (uint32_t)(0x3f000000u));  /* 030df680 MOV dword ptr [ESI + 0x700],0x3f000000 */
    c->eip = 0x30df680u; recomp_jump(c, 0x30df68au); return;
}

void fn_030df68a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x710u), (uint32_t)(c->r[3]));  /* 030df68a MOV dword ptr [ESI + 0x710],EBX */
    c->eip = 0x30df68au; recomp_jump(c, 0x30df690u); return;
}

void fn_030df690(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x724u), (uint32_t)(c->r[3]));  /* 030df690 MOV dword ptr [ESI + 0x724],EBX */
    c->eip = 0x30df690u; recomp_jump(c, 0x30df696u); return;
}

void fn_030df696(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x72cu), (uint32_t)(c->r[3]));  /* 030df696 MOV dword ptr [ESI + 0x72c],EBX */
    c->eip = 0x30df696u; recomp_jump(c, 0x30df69cu); return;
}

void fn_030df69c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x730u), (uint32_t)(c->r[3]));  /* 030df69c MOV dword ptr [ESI + 0x730],EBX */
    c->eip = 0x30df69cu; recomp_jump(c, 0x30df6a2u); return;
}

void fn_030df6a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x734u), (uint32_t)(c->r[3]));  /* 030df6a2 MOV dword ptr [ESI + 0x734],EBX */
    c->eip = 0x30df6a2u; recomp_jump(c, 0x30df6a8u); return;
}

void fn_030df6a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x738u), (uint32_t)(c->r[3]));  /* 030df6a8 MOV dword ptr [ESI + 0x738],EBX */
    c->eip = 0x30df6a8u; recomp_jump(c, 0x30df6aeu); return;
}

void fn_030df6ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x740u);  /* 030df6ae LEA ECX,dword ptr [ESI + 0x740] */
    c->eip = 0x30df6aeu; recomp_jump(c, 0x30df6b4u); return;
}

void fn_030df6b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x73cu), (uint32_t)(0x3ea3d70au));  /* 030df6b4 MOV dword ptr [ESI + 0x73c],0x3ea3d70a */
    c->eip = 0x30df6b4u; recomp_jump(c, 0x30df6beu); return;
}

void fn_030df6be(X86 *RECOMP_CTX c) {
    {   /* 030df6be CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df6c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df6beu; recomp_jump(c, 0x30df6c4u); return;
}

void fn_030df6c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 030df6c4 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x30df6c4u; recomp_jump(c, 0x30df6cau); return;
}

void fn_030df6ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a8u), (uint32_t)(0x4u));  /* 030df6ca MOV dword ptr [ESI + 0x1a8],0x4 */
    c->eip = 0x30df6cau; recomp_jump(c, 0x30df6d4u); return;
}

void fn_030df6d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[3]));  /* 030df6d4 MOV dword ptr [ESI + 0x1ac],EBX */
    c->eip = 0x30df6d4u; recomp_jump(c, 0x30df6dau); return;
}

void fn_030df6da(X86 *RECOMP_CTX c) {
    {   /* 030df6da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30df6dau; recomp_jump(c, 0x30df6dcu); return;
}

void fn_030df6dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x104u);  /* 030df6dc LEA ECX,dword ptr [ESI + 0x104] */
    c->eip = 0x30df6dcu; recomp_jump(c, 0x30df6e2u); return;
}

void fn_030df6e2(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 030df6e2 MOV dword ptr [ECX],EAX */
    c->eip = 0x30df6e2u; recomp_jump(c, 0x30df6e4u); return;
}

void fn_030df6e4(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 030df6e4 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x30df6e4u; recomp_jump(c, 0x30df6e7u); return;
}

void fn_030df6e7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 030df6e7 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x30df6e7u; recomp_jump(c, 0x30df6eau); return;
}

void fn_030df6ea(X86 *RECOMP_CTX c) {
    {   /* 030df6ea XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30df6eau; recomp_jump(c, 0x30df6ecu); return;
}

void fn_030df6ec(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x110u);  /* 030df6ec LEA EAX,dword ptr [ESI + 0x110] */
    c->eip = 0x30df6ecu; recomp_jump(c, 0x30df6f2u); return;
}

void fn_030df6f2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030df6f2 MOV dword ptr [EAX],EDX */
    c->eip = 0x30df6f2u; recomp_jump(c, 0x30df6f4u); return;
}

void fn_030df6f4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 030df6f4 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x30df6f4u; recomp_jump(c, 0x30df6f7u); return;
}

void fn_030df6f7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 030df6f7 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x30df6f7u; recomp_jump(c, 0x30df6fau); return;
}

void fn_030df6fa(X86 *RECOMP_CTX c) {
    {   /* 030df6fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30df6fau; recomp_jump(c, 0x30df6fcu); return;
}

void fn_030df6fc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x11cu);  /* 030df6fc LEA EDX,dword ptr [ESI + 0x11c] */
    c->eip = 0x30df6fcu; recomp_jump(c, 0x30df702u); return;
}

void fn_030df702(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 030df702 MOV dword ptr [EDX],ECX */
    c->eip = 0x30df702u; recomp_jump(c, 0x30df704u); return;
}

void fn_030df704(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 030df704 MOV dword ptr [EDX + 0x4],ECX */
    c->eip = 0x30df704u; recomp_jump(c, 0x30df707u); return;
}

void fn_030df707(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 030df707 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x30df707u; recomp_jump(c, 0x30df70au); return;
}

void fn_030df70a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x384u), (uint32_t)(c->r[3]));  /* 030df70a MOV dword ptr [ESI + 0x384],EBX */
    c->eip = 0x30df70au; recomp_jump(c, 0x30df710u); return;
}

void fn_030df710(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x388u), (uint32_t)(c->r[3]));  /* 030df710 MOV dword ptr [ESI + 0x388],EBX */
    c->eip = 0x30df710u; recomp_jump(c, 0x30df716u); return;
}

void fn_030df716(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38cu), (uint32_t)(c->r[3]));  /* 030df716 MOV dword ptr [ESI + 0x38c],EBX */
    c->eip = 0x30df716u; recomp_jump(c, 0x30df71cu); return;
}

void fn_030df71c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x390u), (uint32_t)(c->r[3]));  /* 030df71c MOV dword ptr [ESI + 0x390],EBX */
    c->eip = 0x30df71cu; recomp_jump(c, 0x30df722u); return;
}

void fn_030df722(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x394u), (uint32_t)(c->r[3]));  /* 030df722 MOV dword ptr [ESI + 0x394],EBX */
    c->eip = 0x30df722u; recomp_jump(c, 0x30df728u); return;
}

void fn_030df728(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x398u), (uint32_t)(c->r[3]));  /* 030df728 MOV dword ptr [ESI + 0x398],EBX */
    c->eip = 0x30df728u; recomp_jump(c, 0x30df72eu); return;
}

void fn_030df72e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x39cu), (uint32_t)(c->r[3]));  /* 030df72e MOV dword ptr [ESI + 0x39c],EBX */
    c->eip = 0x30df72eu; recomp_jump(c, 0x30df734u); return;
}

void fn_030df734(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a0u), (uint32_t)(c->r[3]));  /* 030df734 MOV dword ptr [ESI + 0x3a0],EBX */
    c->eip = 0x30df734u; recomp_jump(c, 0x30df73au); return;
}

void fn_030df73a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030df73a MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30df73au; recomp_jump(c, 0x30df740u); return;
}

void fn_030df740(X86 *RECOMP_CTX c) {
    {   /* 030df740 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df740u; recomp_jump(c, 0x30df742u); return;
}

void fn_030df742(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 030df742 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30df742u; recomp_jump(c, 0x30df745u); return;
}

void fn_030df745(X86 *RECOMP_CTX c) {
    {   /* 030df745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df745u; recomp_jump(c, 0x30df746u); return;
}

void fn_030df746(X86 *RECOMP_CTX c) {
    {   /* 030df746 CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df74bu);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x30df746u; recomp_jump(c, 0x30df74bu); return;
}

void fn_030df74b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030df74b MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30df74bu; recomp_jump(c, 0x30df751u); return;
}

void fn_030df751(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 030df751 LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30df751u; recomp_jump(c, 0x30df754u); return;
}

void fn_030df754(X86 *RECOMP_CTX c) {
    {   /* 030df754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df754u; recomp_jump(c, 0x30df755u); return;
}

void fn_030df755(X86 *RECOMP_CTX c) {
    {   /* 030df755 CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df75au);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x30df755u; recomp_jump(c, 0x30df75au); return;
}

void fn_030df75a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c0u), (uint32_t)(0xffffffffu));  /* 030df75a MOV dword ptr [ESI + 0x3c0],0xffffffff */
    c->eip = 0x30df75au; recomp_jump(c, 0x30df764u); return;
}

void fn_030df764(X86 *RECOMP_CTX c) {
    c->r[0] = 0x40000000u;  /* 030df764 MOV EAX,0x40000000 */
    c->eip = 0x30df764u; recomp_jump(c, 0x30df769u); return;
}

void fn_030df769(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[0]));  /* 030df769 MOV dword ptr [ESI + 0x324],EAX */
    c->eip = 0x30df769u; recomp_jump(c, 0x30df76fu); return;
}

void fn_030df76f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x328u), (uint32_t)(c->r[0]));  /* 030df76f MOV dword ptr [ESI + 0x328],EAX */
    c->eip = 0x30df76fu; recomp_jump(c, 0x30df775u); return;
}

void fn_030df775(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x330u), (uint32_t)(0x41800000u));  /* 030df775 MOV dword ptr [ESI + 0x330],0x41800000 */
    c->eip = 0x30df775u; recomp_jump(c, 0x30df77fu); return;
}

void fn_030df77f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x32cu), (uint32_t)(0x42000000u));  /* 030df77f MOV dword ptr [ESI + 0x32c],0x42000000 */
    c->eip = 0x30df77fu; recomp_jump(c, 0x30df789u); return;
}

void fn_030df789(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x334u), (uint32_t)(c->r[3]));  /* 030df789 MOV dword ptr [ESI + 0x334],EBX */
    c->eip = 0x30df789u; recomp_jump(c, 0x30df78fu); return;
}

void fn_030df78f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 030df78f MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x30df78fu; recomp_jump(c, 0x30df795u); return;
}

void fn_030df795(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 030df795 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x30df795u; recomp_jump(c, 0x30df79bu); return;
}

void fn_030df79b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 030df79b MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x30df79bu; recomp_jump(c, 0x30df7a1u); return;
}

void fn_030df7a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 030df7a1 MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x30df7a1u; recomp_jump(c, 0x30df7a7u); return;
}

void fn_030df7a7(X86 *RECOMP_CTX c) {
    {   /* 030df7a7 PUSH 0x150 */
        uint32_t v_ = 0x150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df7a7u; recomp_jump(c, 0x30df7acu); return;
}

void fn_030df7ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 030df7ac MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x30df7acu; recomp_jump(c, 0x30df7b2u); return;
}

void fn_030df7b2(X86 *RECOMP_CTX c) {
    {   /* 030df7b2 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df7b7u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30df7b2u; recomp_jump(c, 0x30df7b7u); return;
}

void fn_030df7b7(X86 *RECOMP_CTX c) {
    {   /* 030df7b7 ADD ESP,0x4 */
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
    c->eip = 0x30df7b7u; recomp_jump(c, 0x30df7bau); return;
}

void fn_030df7ba(X86 *RECOMP_CTX c) {
    {   /* 030df7ba CMP EAX,EBX */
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
    c->eip = 0x30df7bau; recomp_jump(c, 0x30df7bcu); return;
}

void fn_030df7bc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30df7bcu; recomp_jump(c, 0x30df7c7u); return; }  /* 030df7bc JE 0x30df7c7 */
    c->eip = 0x30df7bcu; recomp_jump(c, 0x30df7beu); return;
}

void fn_030df7be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030df7be MOV ECX,EAX */
    c->eip = 0x30df7beu; recomp_jump(c, 0x30df7c0u); return;
}

void fn_030df7c0(X86 *RECOMP_CTX c) {
    {   /* 030df7c0 CALL 0x3044270 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df7c5u);
        recomp_call(c, 0x3044270u);
    }
    c->eip = 0x30df7c0u; recomp_jump(c, 0x30df7c5u); return;
}

void fn_030df7c5(X86 *RECOMP_CTX c) {
    c->eip = 0x30df7c5u; recomp_jump(c, 0x30df7c9u); return;  /* 030df7c5 JMP 0x30df7c9 */
}

void fn_030df7c7(X86 *RECOMP_CTX c) {
    {   /* 030df7c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30df7c7u; recomp_jump(c, 0x30df7c9u); return;
}

void fn_030df7c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x498u), (uint32_t)(c->r[0]));  /* 030df7c9 MOV dword ptr [ESI + 0x498],EAX */
    c->eip = 0x30df7c9u; recomp_jump(c, 0x30df7cfu); return;
}

void fn_030df7cf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[7]));  /* 030df7cf MOV dword ptr [EAX + 0x70],EDI */
    c->eip = 0x30df7cfu; recomp_jump(c, 0x30df7d2u); return;
}

void fn_030df7d2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x74u), (uint32_t)(c->r[7]));  /* 030df7d2 MOV dword ptr [EAX + 0x74],EDI */
    c->eip = 0x30df7d2u; recomp_jump(c, 0x30df7d5u); return;
}

void fn_030df7d5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[7]));  /* 030df7d5 MOV dword ptr [EAX + 0x78],EDI */
    c->eip = 0x30df7d5u; recomp_jump(c, 0x30df7d8u); return;
}

void fn_030df7d8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[7]));  /* 030df7d8 MOV dword ptr [EAX + 0x7c],EDI */
    c->eip = 0x30df7d8u; recomp_jump(c, 0x30df7dbu); return;
}

void fn_030df7db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x498u));  /* 030df7db MOV EAX,dword ptr [ESI + 0x498] */
    c->eip = 0x30df7dbu; recomp_jump(c, 0x30df7e1u); return;
}

void fn_030df7e1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(0x42820000u));  /* 030df7e1 MOV dword ptr [EAX + 0x84],0x42820000 */
    c->eip = 0x30df7e1u; recomp_jump(c, 0x30df7ebu); return;
}

void fn_030df7eb(X86 *RECOMP_CTX c) {
    {   /* 030df7eb PUSH 0x321a074 */
        uint32_t v_ = 0x321a074u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df7ebu; recomp_jump(c, 0x30df7f0u); return;
}

void fn_030df7f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df7f0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df7f0u; recomp_jump(c, 0x30df7f3u); return;
}

void fn_030df7f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70cu), (uint32_t)(0x42200000u));  /* 030df7f3 MOV dword ptr [ESI + 0x70c],0x42200000 */
    c->eip = 0x30df7f3u; recomp_jump(c, 0x30df7fdu); return;
}

void fn_030df7fd(X86 *RECOMP_CTX c) {
    {   /* 030df7fd CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30df803u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df7fdu; recomp_jump(c, 0x30df803u); return;
}

void fn_030df803(X86 *RECOMP_CTX c) {
    {   /* 030df803 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df803u; recomp_jump(c, 0x30df804u); return;
}

void fn_030df804(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df804 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df804u; recomp_jump(c, 0x30df807u); return;
}

void fn_030df807(X86 *RECOMP_CTX c) {
    {   /* 030df807 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df807u; recomp_jump(c, 0x30df808u); return;
}

void fn_030df808(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323e408u);  /* 030df808 MOV ECX,dword ptr [0x323e408] */
    c->eip = 0x30df808u; recomp_jump(c, 0x30df80eu); return;
}

void fn_030df80e(X86 *RECOMP_CTX c) {
    {   /* 030df80e CALL 0x3041f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df813u);
        recomp_call(c, 0x3041f20u);
    }
    c->eip = 0x30df80eu; recomp_jump(c, 0x30df813u); return;
}

void fn_030df813(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df813 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df813u; recomp_jump(c, 0x30df816u); return;
}

void fn_030df816(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x714u), (uint32_t)(c->r[0]));  /* 030df816 MOV dword ptr [ESI + 0x714],EAX */
    c->eip = 0x30df816u; recomp_jump(c, 0x30df81cu); return;
}

void fn_030df81c(X86 *RECOMP_CTX c) {
    {   /* 030df81c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df822u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df81cu; recomp_jump(c, 0x30df822u); return;
}

void fn_030df822(X86 *RECOMP_CTX c) {
    {   /* 030df822 PUSH 0x321a074 */
        uint32_t v_ = 0x321a074u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df822u; recomp_jump(c, 0x30df827u); return;
}

void fn_030df827(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df827 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df827u; recomp_jump(c, 0x30df82au); return;
}

void fn_030df82a(X86 *RECOMP_CTX c) {
    {   /* 030df82a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30df830u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df82au; recomp_jump(c, 0x30df830u); return;
}

void fn_030df830(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323e408u);  /* 030df830 MOV ECX,dword ptr [0x323e408] */
    c->eip = 0x30df830u; recomp_jump(c, 0x30df836u); return;
}

void fn_030df836(X86 *RECOMP_CTX c) {
    {   /* 030df836 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df836u; recomp_jump(c, 0x30df837u); return;
}

void fn_030df837(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 030df837 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df837u; recomp_jump(c, 0x30df83au); return;
}

void fn_030df83a(X86 *RECOMP_CTX c) {
    {   /* 030df83a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df83au; recomp_jump(c, 0x30df83bu); return;
}

void fn_030df83b(X86 *RECOMP_CTX c) {
    {   /* 030df83b CALL 0x3041f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df840u);
        recomp_call(c, 0x3041f20u);
    }
    c->eip = 0x30df83bu; recomp_jump(c, 0x30df840u); return;
}

void fn_030df840(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df840 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df840u; recomp_jump(c, 0x30df843u); return;
}

void fn_030df843(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x718u), (uint32_t)(c->r[0]));  /* 030df843 MOV dword ptr [ESI + 0x718],EAX */
    c->eip = 0x30df843u; recomp_jump(c, 0x30df849u); return;
}

void fn_030df849(X86 *RECOMP_CTX c) {
    {   /* 030df849 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df84fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df849u; recomp_jump(c, 0x30df84fu); return;
}

void fn_030df84f(X86 *RECOMP_CTX c) {
    {   /* 030df84f PUSH 0x321a064 */
        uint32_t v_ = 0x321a064u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df84fu; recomp_jump(c, 0x30df854u); return;
}

void fn_030df854(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df854 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df854u; recomp_jump(c, 0x30df857u); return;
}

void fn_030df857(X86 *RECOMP_CTX c) {
    {   /* 030df857 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30df85du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df857u; recomp_jump(c, 0x30df85du); return;
}

void fn_030df85d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323e408u);  /* 030df85d MOV ECX,dword ptr [0x323e408] */
    c->eip = 0x30df85du; recomp_jump(c, 0x30df863u); return;
}

void fn_030df863(X86 *RECOMP_CTX c) {
    {   /* 030df863 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df863u; recomp_jump(c, 0x30df864u); return;
}

void fn_030df864(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 030df864 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df864u; recomp_jump(c, 0x30df867u); return;
}

void fn_030df867(X86 *RECOMP_CTX c) {
    {   /* 030df867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df867u; recomp_jump(c, 0x30df868u); return;
}

void fn_030df868(X86 *RECOMP_CTX c) {
    {   /* 030df868 CALL 0x3041f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df86du);
        recomp_call(c, 0x3041f20u);
    }
    c->eip = 0x30df868u; recomp_jump(c, 0x30df86du); return;
}

void fn_030df86d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df86d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df86du; recomp_jump(c, 0x30df870u); return;
}

void fn_030df870(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x71cu), (uint32_t)(c->r[0]));  /* 030df870 MOV dword ptr [ESI + 0x71c],EAX */
    c->eip = 0x30df870u; recomp_jump(c, 0x30df876u); return;
}

void fn_030df876(X86 *RECOMP_CTX c) {
    {   /* 030df876 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df87cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df876u; recomp_jump(c, 0x30df87cu); return;
}

void fn_030df87c(X86 *RECOMP_CTX c) {
    {   /* 030df87c PUSH 0x321a050 */
        uint32_t v_ = 0x321a050u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df87cu; recomp_jump(c, 0x30df881u); return;
}

void fn_030df881(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df881 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df881u; recomp_jump(c, 0x30df884u); return;
}

void fn_030df884(X86 *RECOMP_CTX c) {
    {   /* 030df884 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30df88au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df884u; recomp_jump(c, 0x30df88au); return;
}

void fn_030df88a(X86 *RECOMP_CTX c) {
    {   /* 030df88a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df88au; recomp_jump(c, 0x30df88bu); return;
}

void fn_030df88b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df88b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df88bu; recomp_jump(c, 0x30df88eu); return;
}

void fn_030df88e(X86 *RECOMP_CTX c) {
    {   /* 030df88e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df88eu; recomp_jump(c, 0x30df88fu); return;
}

void fn_030df88f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323e408u);  /* 030df88f MOV ECX,dword ptr [0x323e408] */
    c->eip = 0x30df88fu; recomp_jump(c, 0x30df895u); return;
}

void fn_030df895(X86 *RECOMP_CTX c) {
    {   /* 030df895 CALL 0x3041f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df89au);
        recomp_call(c, 0x3041f20u);
    }
    c->eip = 0x30df895u; recomp_jump(c, 0x30df89au); return;
}

void fn_030df89a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 030df89a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x30df89au; recomp_jump(c, 0x30df89du); return;
}

void fn_030df89d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x720u), (uint32_t)(c->r[0]));  /* 030df89d MOV dword ptr [ESI + 0x720],EAX */
    c->eip = 0x30df89du; recomp_jump(c, 0x30df8a3u); return;
}

void fn_030df8a3(X86 *RECOMP_CTX c) {
    {   /* 030df8a3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df8a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df8a3u; recomp_jump(c, 0x30df8a9u); return;
}

void fn_030df8a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x704u), (uint32_t)(0xffffffffu));  /* 030df8a9 MOV dword ptr [ESI + 0x704],0xffffffff */
    c->eip = 0x30df8a9u; recomp_jump(c, 0x30df8b3u); return;
}

void fn_030df8b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x708u), (uint32_t)(c->r[3]));  /* 030df8b3 MOV dword ptr [ESI + 0x708],EBX */
    c->eip = 0x30df8b3u; recomp_jump(c, 0x30df8b9u); return;
}

void fn_030df8b9(X86 *RECOMP_CTX c) {
    {   /* 030df8b9 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df8b9u; recomp_jump(c, 0x30df8bbu); return;
}

void fn_030df8bb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x728u), (uint8_t)((uint8_t)c->r[3]));  /* 030df8bb MOV byte ptr [ESI + 0x728],BL */
    c->eip = 0x30df8bbu; recomp_jump(c, 0x30df8c1u); return;
}

void fn_030df8c1(X86 *RECOMP_CTX c) {
    {   /* 030df8c1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df8c6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30df8c1u; recomp_jump(c, 0x30df8c6u); return;
}

void fn_030df8c6(X86 *RECOMP_CTX c) {
    {   /* 030df8c6 ADD ESP,0x4 */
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
    c->eip = 0x30df8c6u; recomp_jump(c, 0x30df8c9u); return;
}

void fn_030df8c9(X86 *RECOMP_CTX c) {
    {   /* 030df8c9 CMP EAX,EBX */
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
    c->eip = 0x30df8c9u; recomp_jump(c, 0x30df8cbu); return;
}

void fn_030df8cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30df8cbu; recomp_jump(c, 0x30df8d6u); return; }  /* 030df8cb JE 0x30df8d6 */
    c->eip = 0x30df8cbu; recomp_jump(c, 0x30df8cdu); return;
}

void fn_030df8cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030df8cd MOV ECX,EAX */
    c->eip = 0x30df8cdu; recomp_jump(c, 0x30df8cfu); return;
}

void fn_030df8cf(X86 *RECOMP_CTX c) {
    {   /* 030df8cf CALL 0x318f8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df8d4u);
        recomp_call(c, 0x318f8a0u);
    }
    c->eip = 0x30df8cfu; recomp_jump(c, 0x30df8d4u); return;
}

void fn_030df8d4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 030df8d4 MOV EBX,EAX */
    c->eip = 0x30df8d4u; recomp_jump(c, 0x30df8d6u); return;
}

void fn_030df8d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x710u));  /* 030df8d6 MOV EAX,dword ptr [ESI + 0x710] */
    c->eip = 0x30df8d6u; recomp_jump(c, 0x30df8dcu); return;
}

void fn_030df8dc(X86 *RECOMP_CTX c) {
    {   /* 030df8dc CMP EBX,EAX */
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
    c->eip = 0x30df8dcu; recomp_jump(c, 0x30df8deu); return;
}

void fn_030df8de(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30df8deu; recomp_jump(c, 0x30df8e9u); return; }  /* 030df8de JE 0x30df8e9 */
    c->eip = 0x30df8deu; recomp_jump(c, 0x30df8e0u); return;
}

void fn_030df8e0(X86 *RECOMP_CTX c) {
    {   /* 030df8e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df8e0u; recomp_jump(c, 0x30df8e1u); return;
}

void fn_030df8e1(X86 *RECOMP_CTX c) {
    {   /* 030df8e1 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df8e6u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30df8e1u; recomp_jump(c, 0x30df8e6u); return;
}

void fn_030df8e6(X86 *RECOMP_CTX c) {
    {   /* 030df8e6 ADD ESP,0x4 */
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
    c->eip = 0x30df8e6u; recomp_jump(c, 0x30df8e9u); return;
}

void fn_030df8e9(X86 *RECOMP_CTX c) {
    {   /* 030df8e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30df8e9u; recomp_jump(c, 0x30df8eau); return;
}

void fn_030df8ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x710u), (uint32_t)(c->r[3]));  /* 030df8ea MOV dword ptr [ESI + 0x710],EBX */
    c->eip = 0x30df8eau; recomp_jump(c, 0x30df8f0u); return;
}

void fn_030df8f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030df8f0 MOV EAX,ESI */
    c->eip = 0x30df8f0u; recomp_jump(c, 0x30df8f2u); return;
}

void fn_030df8f2(X86 *RECOMP_CTX c) {
    {   /* 030df8f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30df8f2u; recomp_jump(c, 0x30df8f3u); return;
}

void fn_030df8f3(X86 *RECOMP_CTX c) {
    {   /* 030df8f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30df8f3u; recomp_jump(c, 0x30df8f4u); return;
}

void fn_030df8f4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030df8f4 MOV ESP,EBP */
    c->eip = 0x30df8f4u; recomp_jump(c, 0x30df8f6u); return;
}

void fn_030df8f6(X86 *RECOMP_CTX c) {
    {   /* 030df8f6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30df8f6u; recomp_jump(c, 0x30df8f7u); return;
}

void fn_030df8f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030df8f7 RET */
}

void fn_030e1160(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 030e1160 MOV EAX,ECX */
    c->eip = 0x30e1160u; recomp_jump(c, 0x30e1162u); return;
}

void fn_030e1162(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030e1162 RET */
}

void fn_030e1760(X86 *RECOMP_CTX c) {
    {   /* 030e1760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e1760u; recomp_jump(c, 0x30e1761u); return;
}

void fn_030e1761(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030e1761 MOV EBP,ESP */
    c->eip = 0x30e1761u; recomp_jump(c, 0x30e1763u); return;
}

void fn_030e1763(X86 *RECOMP_CTX c) {
    {   /* 030e1763 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e1763u; recomp_jump(c, 0x30e1765u); return;
}

void fn_030e1765(X86 *RECOMP_CTX c) {
    {   /* 030e1765 PUSH 0x31c9650 */
        uint32_t v_ = 0x31c9650u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e1765u; recomp_jump(c, 0x30e176au); return;
}

void fn_030e176a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030e176a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30e176au; recomp_jump(c, 0x30e1770u); return;
}

void fn_030e1770(X86 *RECOMP_CTX c) {
    {   /* 030e1770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e1770u; recomp_jump(c, 0x30e1771u); return;
}

void fn_030e1771(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030e1771 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30e1771u; recomp_jump(c, 0x30e1778u); return;
}

void fn_030e1778(X86 *RECOMP_CTX c) {
    {   /* 030e1778 SUB ESP,0x24 */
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
    c->eip = 0x30e1778u; recomp_jump(c, 0x30e177bu); return;
}

void fn_030e177b(X86 *RECOMP_CTX c) {
    {   /* 030e177b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e177bu; recomp_jump(c, 0x30e177cu); return;
}

void fn_030e177c(X86 *RECOMP_CTX c) {
    {   /* 030e177c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e177cu; recomp_jump(c, 0x30e177du); return;
}

void fn_030e177d(X86 *RECOMP_CTX c) {
    {   /* 030e177d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e177du; recomp_jump(c, 0x30e177eu); return;
}

void fn_030e177e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030e177e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30e177eu; recomp_jump(c, 0x30e1781u); return;
}

void fn_030e1781(X86 *RECOMP_CTX c) {
    {   /* 030e1781 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30e1781u; recomp_jump(c, 0x30e1783u); return;
}

void fn_030e1783(X86 *RECOMP_CTX c) {
    {   /* 030e1783 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30e1788u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30e1783u; recomp_jump(c, 0x30e1788u); return;
}

void fn_030e1788(X86 *RECOMP_CTX c) {
    {   /* 030e1788 ADD ESP,0x4 */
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
    c->eip = 0x30e1788u; recomp_jump(c, 0x30e178bu); return;
}

void fn_030e178b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030e178b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30e178bu; recomp_jump(c, 0x30e178eu); return;
}

void fn_030e178e(X86 *RECOMP_CTX c) {
    {   /* 030e178e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30e178eu; recomp_jump(c, 0x30e1790u); return;
}

void fn_030e1790(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030e1790 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30e1790u; recomp_jump(c, 0x30e1793u); return;
}

void fn_030e1793(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030e1793 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30e1793u; recomp_jump(c, 0x30e1796u); return;
}

void fn_030e1796(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030e1796 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30e1796u; recomp_jump(c, 0x30e1799u); return;
}

void fn_030e1799(X86 *RECOMP_CTX c) {
    {   /* 030e1799 CMP EAX,EDX */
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
    c->eip = 0x30e1799u; recomp_jump(c, 0x30e179bu); return;
}

void fn_030e179b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30e179bu; recomp_jump(c, 0x30e179fu); return; }  /* 030e179b JE 0x30e179f */
    c->eip = 0x30e179bu; recomp_jump(c, 0x30e179du); return;
}

void fn_030e179d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030e179d MOV dword ptr [EAX],EDX */
    c->eip = 0x30e179du; recomp_jump(c, 0x30e179fu); return;
}

void fn_030e179f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030e179f MOV EBX,0x1 */
    c->eip = 0x30e179fu; recomp_jump(c, 0x30e17a4u); return;
}

void fn_030e17a4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030e17a4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30e17a4u; recomp_jump(c, 0x30e17a7u); return;
}

void fn_030e17a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030e17a7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30e17a7u; recomp_jump(c, 0x30e17aau); return;
}

void fn_030e17aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030e17aa LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30e17aau; recomp_jump(c, 0x30e17adu); return;
}

void fn_030e17ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030e17ad MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30e17adu; recomp_jump(c, 0x30e17b0u); return;
}

void fn_030e17b0(X86 *RECOMP_CTX c) {
    {   /* 030e17b0 CMP ECX,EDX */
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
    c->eip = 0x30e17b0u; recomp_jump(c, 0x30e17b2u); return;
}

void fn_030e17b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30e17b2u; recomp_jump(c, 0x30e17b6u); return; }  /* 030e17b2 JE 0x30e17b6 */
    c->eip = 0x30e17b2u; recomp_jump(c, 0x30e17b4u); return;
}

void fn_030e17b4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030e17b4 MOV dword ptr [ECX],EDX */
    c->eip = 0x30e17b4u; recomp_jump(c, 0x30e17b6u); return;
}

void fn_030e17b6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030e17b6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30e17b6u; recomp_jump(c, 0x30e17bdu); return;
}

void fn_030e17bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030e17bd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30e17bdu; recomp_jump(c, 0x30e17c0u); return;
}

void fn_030e17c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030e17c0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30e17c0u; recomp_jump(c, 0x30e17c3u); return;
}

void fn_030e17c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030e17c3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30e17c3u; recomp_jump(c, 0x30e17c6u); return;
}

void fn_030e17c6(X86 *RECOMP_CTX c) {
    {   /* 030e17c6 CMP ECX,EDX */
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
    c->eip = 0x30e17c6u; recomp_jump(c, 0x30e17c8u); return;
}

void fn_030e17c8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30e17c8u; recomp_jump(c, 0x30e17ccu); return; }  /* 030e17c8 JE 0x30e17cc */
    c->eip = 0x30e17c8u; recomp_jump(c, 0x30e17cau); return;
}

void fn_030e17ca(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030e17ca MOV dword ptr [ECX],EDX */
    c->eip = 0x30e17cau; recomp_jump(c, 0x30e17ccu); return;
}

void fn_030e17cc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030e17cc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30e17ccu; recomp_jump(c, 0x30e17d3u); return;
}

void fn_030e17d3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 030e17d3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x30e17d3u; recomp_jump(c, 0x30e17d6u); return;
}

void fn_030e17d6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 030e17d6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x30e17d6u; recomp_jump(c, 0x30e17d9u); return;
}

void fn_030e17d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030e17d9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30e17d9u; recomp_jump(c, 0x30e17dcu); return;
}

void fn_030e17dc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030e17dc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30e17dcu; recomp_jump(c, 0x30e17e3u); return;
}

void fn_030e17e3(X86 *RECOMP_CTX c) {
    {   /* 030e17e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30e17e3u; recomp_jump(c, 0x30e17e4u); return;
}

void fn_030e17e4(X86 *RECOMP_CTX c) {
    {   /* 030e17e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30e17e4u; recomp_jump(c, 0x30e17e5u); return;
}

void fn_030e17e5(X86 *RECOMP_CTX c) {
    {   /* 030e17e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30e17e5u; recomp_jump(c, 0x30e17e6u); return;
}

void fn_030e17e6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030e17e6 MOV ESP,EBP */
    c->eip = 0x30e17e6u; recomp_jump(c, 0x30e17e8u); return;
}

void fn_030e17e8(X86 *RECOMP_CTX c) {
    {   /* 030e17e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30e17e8u; recomp_jump(c, 0x30e17e9u); return;
}

void fn_030e17e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030e17e9 RET */
}

void fn_030ea460(X86 *RECOMP_CTX c) {
    {   /* 030ea460 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ea460u; recomp_jump(c, 0x30ea461u); return;
}

void fn_030ea461(X86 *RECOMP_CTX c) {
    {   /* 030ea461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ea461u; recomp_jump(c, 0x30ea462u); return;
}

void fn_030ea462(X86 *RECOMP_CTX c) {
    {   /* 030ea462 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ea462u; recomp_jump(c, 0x30ea463u); return;
}

void fn_030ea463(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030ea463 MOV ESI,ECX */
    c->eip = 0x30ea463u; recomp_jump(c, 0x30ea465u); return;
}

void fn_030ea465(X86 *RECOMP_CTX c) {
    {   /* 030ea465 CALL 0x31924f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea46au);
        recomp_call(c, 0x31924f0u);
    }
    c->eip = 0x30ea465u; recomp_jump(c, 0x30ea46au); return;
}

void fn_030ea46a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321a760u));  /* 030ea46a MOV dword ptr [ESI],0x321a760 */
    c->eip = 0x30ea46au; recomp_jump(c, 0x30ea470u); return;
}

void fn_030ea470(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x321a74cu));  /* 030ea470 MOV dword ptr [ESI + 0xc],0x321a74c */
    c->eip = 0x30ea470u; recomp_jump(c, 0x30ea477u); return;
}

void fn_030ea477(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(0x1u));  /* 030ea477 MOV dword ptr [ESI + 0xc8],0x1 */
    c->eip = 0x30ea477u; recomp_jump(c, 0x30ea481u); return;
}

void fn_030ea481(X86 *RECOMP_CTX c) {
    {   /* 030ea481 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30ea481u; recomp_jump(c, 0x30ea483u); return;
}

void fn_030ea483(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xdcu);  /* 030ea483 LEA EDI,dword ptr [ESI + 0xdc] */
    c->eip = 0x30ea483u; recomp_jump(c, 0x30ea489u); return;
}

void fn_030ea489(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030ea489 MOV ECX,EDI */
    c->eip = 0x30ea489u; recomp_jump(c, 0x30ea48bu); return;
}

void fn_030ea48b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 030ea48b MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x30ea48bu; recomp_jump(c, 0x30ea491u); return;
}

void fn_030ea491(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 030ea491 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x30ea491u; recomp_jump(c, 0x30ea497u); return;
}

void fn_030ea497(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 030ea497 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x30ea497u; recomp_jump(c, 0x30ea49du); return;
}

void fn_030ea49d(X86 *RECOMP_CTX c) {
    {   /* 030ea49d CALL 0x30eb000 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea4a2u);
        recomp_call(c, 0x30eb000u);
    }
    c->eip = 0x30ea49du; recomp_jump(c, 0x30ea4a2u); return;
}

void fn_030ea4a2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea4a2 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30ea4a2u; recomp_jump(c, 0x30ea4a5u); return;
}

void fn_030ea4a5(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 030ea4a5 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x30ea4a5u; recomp_jump(c, 0x30ea4a9u); return;
}

void fn_030ea4a9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4a9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4a9u; recomp_jump(c, 0x30ea4acu); return;
}

void fn_030ea4ac(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea4ac MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30ea4acu; recomp_jump(c, 0x30ea4afu); return;
}

void fn_030ea4af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4af MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4afu; recomp_jump(c, 0x30ea4b2u); return;
}

void fn_030ea4b2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030ea4b2 MOV dword ptr [EAX],EAX */
    c->eip = 0x30ea4b2u; recomp_jump(c, 0x30ea4b4u); return;
}

void fn_030ea4b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4b4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4b4u; recomp_jump(c, 0x30ea4b7u); return;
}

void fn_030ea4b7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030ea4b7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30ea4b7u; recomp_jump(c, 0x30ea4bau); return;
}

void fn_030ea4ba(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030ea4ba MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30ea4bau; recomp_jump(c, 0x30ea4bdu); return;
}

void fn_030ea4bd(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xe8u);  /* 030ea4bd LEA EDI,dword ptr [ESI + 0xe8] */
    c->eip = 0x30ea4bdu; recomp_jump(c, 0x30ea4c3u); return;
}

void fn_030ea4c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030ea4c3 MOV ECX,EDI */
    c->eip = 0x30ea4c3u; recomp_jump(c, 0x30ea4c5u); return;
}

void fn_030ea4c5(X86 *RECOMP_CTX c) {
    {   /* 030ea4c5 CALL 0x30eb100 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea4cau);
        recomp_call(c, 0x30eb100u);
    }
    c->eip = 0x30ea4c5u; recomp_jump(c, 0x30ea4cau); return;
}

void fn_030ea4ca(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea4ca MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30ea4cau; recomp_jump(c, 0x30ea4cdu); return;
}

void fn_030ea4cd(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030ea4cd MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30ea4cdu; recomp_jump(c, 0x30ea4d1u); return;
}

void fn_030ea4d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4d1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4d1u; recomp_jump(c, 0x30ea4d4u); return;
}

void fn_030ea4d4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea4d4 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30ea4d4u; recomp_jump(c, 0x30ea4d7u); return;
}

void fn_030ea4d7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4d7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4d7u; recomp_jump(c, 0x30ea4dau); return;
}

void fn_030ea4da(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030ea4da MOV dword ptr [EAX],EAX */
    c->eip = 0x30ea4dau; recomp_jump(c, 0x30ea4dcu); return;
}

void fn_030ea4dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4dc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4dcu; recomp_jump(c, 0x30ea4dfu); return;
}

void fn_030ea4df(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030ea4df MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30ea4dfu; recomp_jump(c, 0x30ea4e2u); return;
}

void fn_030ea4e2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030ea4e2 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30ea4e2u; recomp_jump(c, 0x30ea4e5u); return;
}

void fn_030ea4e5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xf4u);  /* 030ea4e5 LEA EDI,dword ptr [ESI + 0xf4] */
    c->eip = 0x30ea4e5u; recomp_jump(c, 0x30ea4ebu); return;
}

void fn_030ea4eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030ea4eb MOV ECX,EDI */
    c->eip = 0x30ea4ebu; recomp_jump(c, 0x30ea4edu); return;
}

void fn_030ea4ed(X86 *RECOMP_CTX c) {
    {   /* 030ea4ed CALL 0x30eb100 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea4f2u);
        recomp_call(c, 0x30eb100u);
    }
    c->eip = 0x30ea4edu; recomp_jump(c, 0x30ea4f2u); return;
}

void fn_030ea4f2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea4f2 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30ea4f2u; recomp_jump(c, 0x30ea4f5u); return;
}

void fn_030ea4f5(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030ea4f5 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30ea4f5u; recomp_jump(c, 0x30ea4f9u); return;
}

void fn_030ea4f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4f9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4f9u; recomp_jump(c, 0x30ea4fcu); return;
}

void fn_030ea4fc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea4fc MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30ea4fcu; recomp_jump(c, 0x30ea4ffu); return;
}

void fn_030ea4ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea4ff MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea4ffu; recomp_jump(c, 0x30ea502u); return;
}

void fn_030ea502(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030ea502 MOV dword ptr [EAX],EAX */
    c->eip = 0x30ea502u; recomp_jump(c, 0x30ea504u); return;
}

void fn_030ea504(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea504 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea504u; recomp_jump(c, 0x30ea507u); return;
}

void fn_030ea507(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030ea507 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30ea507u; recomp_jump(c, 0x30ea50au); return;
}

void fn_030ea50a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030ea50a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30ea50au; recomp_jump(c, 0x30ea50du); return;
}

void fn_030ea50d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x100u);  /* 030ea50d LEA EDI,dword ptr [ESI + 0x100] */
    c->eip = 0x30ea50du; recomp_jump(c, 0x30ea513u); return;
}

void fn_030ea513(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030ea513 MOV ECX,EDI */
    c->eip = 0x30ea513u; recomp_jump(c, 0x30ea515u); return;
}

void fn_030ea515(X86 *RECOMP_CTX c) {
    {   /* 030ea515 CALL 0x308a320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea51au);
        recomp_call(c, 0x308a320u);
    }
    c->eip = 0x30ea515u; recomp_jump(c, 0x30ea51au); return;
}

void fn_030ea51a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea51a MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30ea51au; recomp_jump(c, 0x30ea51du); return;
}

void fn_030ea51d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030ea51d MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30ea51du; recomp_jump(c, 0x30ea521u); return;
}

void fn_030ea521(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea521 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea521u; recomp_jump(c, 0x30ea524u); return;
}

void fn_030ea524(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030ea524 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30ea524u; recomp_jump(c, 0x30ea527u); return;
}

void fn_030ea527(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea527 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea527u; recomp_jump(c, 0x30ea52au); return;
}

void fn_030ea52a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030ea52a MOV dword ptr [EAX],EAX */
    c->eip = 0x30ea52au; recomp_jump(c, 0x30ea52cu); return;
}

void fn_030ea52c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ea52c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ea52cu; recomp_jump(c, 0x30ea52fu); return;
}

void fn_030ea52f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030ea52f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30ea52fu; recomp_jump(c, 0x30ea532u); return;
}

void fn_030ea532(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030ea532 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30ea532u; recomp_jump(c, 0x30ea535u); return;
}

void fn_030ea535(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[3]));  /* 030ea535 MOV dword ptr [ESI + 0x10c],EBX */
    c->eip = 0x30ea535u; recomp_jump(c, 0x30ea53bu); return;
}

void fn_030ea53b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[3]));  /* 030ea53b MOV dword ptr [ESI + 0x114],EBX */
    c->eip = 0x30ea53bu; recomp_jump(c, 0x30ea541u); return;
}

void fn_030ea541(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[3]));  /* 030ea541 MOV dword ptr [ESI + 0x118],EBX */
    c->eip = 0x30ea541u; recomp_jump(c, 0x30ea547u); return;
}

void fn_030ea547(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 030ea547 MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x30ea547u; recomp_jump(c, 0x30ea54du); return;
}

void fn_030ea54d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[3]));  /* 030ea54d MOV dword ptr [ESI + 0x120],EBX */
    c->eip = 0x30ea54du; recomp_jump(c, 0x30ea553u); return;
}

void fn_030ea553(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x124u), (uint8_t)((uint8_t)c->r[3]));  /* 030ea553 MOV byte ptr [ESI + 0x124],BL */
    c->eip = 0x30ea553u; recomp_jump(c, 0x30ea559u); return;
}

void fn_030ea559(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x125u), (uint8_t)((uint8_t)c->r[3]));  /* 030ea559 MOV byte ptr [ESI + 0x125],BL */
    c->eip = 0x30ea559u; recomp_jump(c, 0x30ea55fu); return;
}

void fn_030ea55f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x190u), (uint8_t)((uint8_t)c->r[3]));  /* 030ea55f MOV byte ptr [ESI + 0x190],BL */
    c->eip = 0x30ea55fu; recomp_jump(c, 0x30ea565u); return;
}

void fn_030ea565(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x191u), (uint8_t)(0x1u));  /* 030ea565 MOV byte ptr [ESI + 0x191],0x1 */
    c->eip = 0x30ea565u; recomp_jump(c, 0x30ea56cu); return;
}

void fn_030ea56c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x192u), (uint8_t)((uint8_t)c->r[3]));  /* 030ea56c MOV byte ptr [ESI + 0x192],BL */
    c->eip = 0x30ea56cu; recomp_jump(c, 0x30ea572u); return;
}

void fn_030ea572(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x194u), (uint32_t)(0x10u));  /* 030ea572 MOV dword ptr [ESI + 0x194],0x10 */
    c->eip = 0x30ea572u; recomp_jump(c, 0x30ea57cu); return;
}

void fn_030ea57c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x198u), (uint8_t)((uint8_t)c->r[3]));  /* 030ea57c MOV byte ptr [ESI + 0x198],BL */
    c->eip = 0x30ea57cu; recomp_jump(c, 0x30ea582u); return;
}

void fn_030ea582(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x199u), (uint8_t)((uint8_t)c->r[3]));  /* 030ea582 MOV byte ptr [ESI + 0x199],BL */
    c->eip = 0x30ea582u; recomp_jump(c, 0x30ea588u); return;
}

void fn_030ea588(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[3]));  /* 030ea588 MOV dword ptr [ESI + 0x19c],EBX */
    c->eip = 0x30ea588u; recomp_jump(c, 0x30ea58eu); return;
}

void fn_030ea58e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[3]));  /* 030ea58e MOV dword ptr [ESI + 0x1a0],EBX */
    c->eip = 0x30ea58eu; recomp_jump(c, 0x30ea594u); return;
}

void fn_030ea594(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[3]));  /* 030ea594 MOV dword ptr [ESI + 0x1a4],EBX */
    c->eip = 0x30ea594u; recomp_jump(c, 0x30ea59au); return;
}

void fn_030ea59a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[3]));  /* 030ea59a MOV dword ptr [ESI + 0x1a8],EBX */
    c->eip = 0x30ea59au; recomp_jump(c, 0x30ea5a0u); return;
}

void fn_030ea5a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[3]));  /* 030ea5a0 MOV dword ptr [ESI + 0x1ac],EBX */
    c->eip = 0x30ea5a0u; recomp_jump(c, 0x30ea5a6u); return;
}

void fn_030ea5a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[3]));  /* 030ea5a6 MOV dword ptr [ESI + 0x1b0],EBX */
    c->eip = 0x30ea5a6u; recomp_jump(c, 0x30ea5acu); return;
}

void fn_030ea5ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[3]));  /* 030ea5ac MOV dword ptr [ESI + 0x1b4],EBX */
    c->eip = 0x30ea5acu; recomp_jump(c, 0x30ea5b2u); return;
}

void fn_030ea5b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[3]));  /* 030ea5b2 MOV dword ptr [ESI + 0x1b8],EBX */
    c->eip = 0x30ea5b2u; recomp_jump(c, 0x30ea5b8u); return;
}

void fn_030ea5b8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1bcu), (uint8_t)(0x1u));  /* 030ea5b8 MOV byte ptr [ESI + 0x1bc],0x1 */
    c->eip = 0x30ea5b8u; recomp_jump(c, 0x30ea5bfu); return;
}

void fn_030ea5bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[3]));  /* 030ea5bf MOV dword ptr [ESI + 0x1c0],EBX */
    c->eip = 0x30ea5bfu; recomp_jump(c, 0x30ea5c5u); return;
}

void fn_030ea5c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[3]));  /* 030ea5c5 MOV dword ptr [ESI + 0x1c4],EBX */
    c->eip = 0x30ea5c5u; recomp_jump(c, 0x30ea5cbu); return;
}

void fn_030ea5cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[3]));  /* 030ea5cb MOV dword ptr [ESI + 0x1c8],EBX */
    c->eip = 0x30ea5cbu; recomp_jump(c, 0x30ea5d1u); return;
}

void fn_030ea5d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[3]));  /* 030ea5d1 MOV dword ptr [ESI + 0x1cc],EBX */
    c->eip = 0x30ea5d1u; recomp_jump(c, 0x30ea5d7u); return;
}

void fn_030ea5d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[3]));  /* 030ea5d7 MOV dword ptr [ESI + 0x1d0],EBX */
    c->eip = 0x30ea5d7u; recomp_jump(c, 0x30ea5ddu); return;
}

void fn_030ea5dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[3]));  /* 030ea5dd MOV dword ptr [ESI + 0x1d4],EBX */
    c->eip = 0x30ea5ddu; recomp_jump(c, 0x30ea5e3u); return;
}

void fn_030ea5e3(X86 *RECOMP_CTX c) {
    {   /* 030ea5e3 CALL 0x307b220 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea5e8u);
        recomp_call(c, 0x307b220u);
    }
    c->eip = 0x30ea5e3u; recomp_jump(c, 0x30ea5e8u); return;
}

void fn_030ea5e8(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 030ea5e8 FLD float ptr [EAX + 0x8] */
    c->eip = 0x30ea5e8u; recomp_jump(c, 0x30ea5ebu); return;
}

void fn_030ea5eb(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 030ea5eb FLD float ptr [EAX + 0x4] */
    c->eip = 0x30ea5ebu; recomp_jump(c, 0x30ea5eeu); return;
}

void fn_030ea5ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 030ea5ee MOV EAX,dword ptr [EAX] */
    c->eip = 0x30ea5eeu; recomp_jump(c, 0x30ea5f0u); return;
}

void fn_030ea5f0(X86 *RECOMP_CTX c) {
    {   /* 030ea5f0 FSTP float ptr [ESI + 0x1dc] */
        wrf32((c->r[6] + 0x1dcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x30ea5f0u; recomp_jump(c, 0x30ea5f6u); return;
}

void fn_030ea5f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 030ea5f6 MOV dword ptr [ESI + 0x1d8],EAX */
    c->eip = 0x30ea5f6u; recomp_jump(c, 0x30ea5fcu); return;
}

void fn_030ea5fc(X86 *RECOMP_CTX c) {
    {   /* 030ea5fc FSTP float ptr [ESI + 0x1e0] */
        wrf32((c->r[6] + 0x1e0u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x30ea5fcu; recomp_jump(c, 0x30ea602u); return;
}

void fn_030ea602(X86 *RECOMP_CTX c) {
    {   /* 030ea602 CALL 0x307b220 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea607u);
        recomp_call(c, 0x307b220u);
    }
    c->eip = 0x30ea602u; recomp_jump(c, 0x30ea607u); return;
}

void fn_030ea607(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 030ea607 FLD float ptr [EAX + 0x8] */
    c->eip = 0x30ea607u; recomp_jump(c, 0x30ea60au); return;
}

void fn_030ea60a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030ea60a MOV ECX,dword ptr [EAX] */
    c->eip = 0x30ea60au; recomp_jump(c, 0x30ea60cu); return;
}

void fn_030ea60c(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 030ea60c FLD float ptr [EAX + 0x4] */
    c->eip = 0x30ea60cu; recomp_jump(c, 0x30ea60fu); return;
}

void fn_030ea60f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[1]));  /* 030ea60f MOV dword ptr [ESI + 0x1e4],ECX */
    c->eip = 0x30ea60fu; recomp_jump(c, 0x30ea615u); return;
}

void fn_030ea615(X86 *RECOMP_CTX c) {
    {   /* 030ea615 FSTP float ptr [ESI + 0x1e8] */
        wrf32((c->r[6] + 0x1e8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x30ea615u; recomp_jump(c, 0x30ea61bu); return;
}

void fn_030ea61b(X86 *RECOMP_CTX c) {
    {   /* 030ea61b FSTP float ptr [ESI + 0x1ec] */
        wrf32((c->r[6] + 0x1ecu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x30ea61bu; recomp_jump(c, 0x30ea621u); return;
}

void fn_030ea621(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f0u), (uint32_t)(0x3f800000u));  /* 030ea621 MOV dword ptr [ESI + 0x1f0],0x3f800000 */
    c->eip = 0x30ea621u; recomp_jump(c, 0x30ea62bu); return;
}

void fn_030ea62b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[3]));  /* 030ea62b MOV dword ptr [ESI + 0x1f8],EBX */
    c->eip = 0x30ea62bu; recomp_jump(c, 0x30ea631u); return;
}

void fn_030ea631(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x32597f4u);  /* 030ea631 MOV ECX,dword ptr [0x32597f4] */
    c->eip = 0x30ea631u; recomp_jump(c, 0x30ea637u); return;
}

void fn_030ea637(X86 *RECOMP_CTX c) {
    {   /* 030ea637 CMP ECX,EBX */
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
    c->eip = 0x30ea637u; recomp_jump(c, 0x30ea639u); return;
}

void fn_030ea639(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ea639u; recomp_jump(c, 0x30ea65fu); return; }  /* 030ea639 JNE 0x30ea65f */
    c->eip = 0x30ea639u; recomp_jump(c, 0x30ea63bu); return;
}

void fn_030ea63b(X86 *RECOMP_CTX c) {
    {   /* 030ea63b PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ea63bu; recomp_jump(c, 0x30ea63du); return;
}

void fn_030ea63d(X86 *RECOMP_CTX c) {
    {   /* 030ea63d CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea642u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30ea63du; recomp_jump(c, 0x30ea642u); return;
}

void fn_030ea642(X86 *RECOMP_CTX c) {
    {   /* 030ea642 ADD ESP,0x4 */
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
    c->eip = 0x30ea642u; recomp_jump(c, 0x30ea645u); return;
}

void fn_030ea645(X86 *RECOMP_CTX c) {
    {   /* 030ea645 CMP EAX,EBX */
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
    c->eip = 0x30ea645u; recomp_jump(c, 0x30ea647u); return;
}

void fn_030ea647(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ea647u; recomp_jump(c, 0x30ea657u); return; }  /* 030ea647 JE 0x30ea657 */
    c->eip = 0x30ea647u; recomp_jump(c, 0x30ea649u); return;
}

void fn_030ea649(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030ea649 MOV ECX,EAX */
    c->eip = 0x30ea649u; recomp_jump(c, 0x30ea64bu); return;
}

void fn_030ea64b(X86 *RECOMP_CTX c) {
    {   /* 030ea64b CALL 0x3192df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ea650u);
        recomp_call(c, 0x3192df0u);
    }
    c->eip = 0x30ea64bu; recomp_jump(c, 0x30ea650u); return;
}

void fn_030ea650(X86 *RECOMP_CTX c) {
    wr32(0x32597f4u, (uint32_t)(c->r[0]));  /* 030ea650 MOV dword ptr [0x32597f4],EAX */
    c->eip = 0x30ea650u; recomp_jump(c, 0x30ea655u); return;
}

void fn_030ea655(X86 *RECOMP_CTX c) {
    c->eip = 0x30ea655u; recomp_jump(c, 0x30ea663u); return;  /* 030ea655 JMP 0x30ea663 */
}

void fn_030ea657(X86 *RECOMP_CTX c) {
    wr32(0x32597f4u, (uint32_t)(c->r[3]));  /* 030ea657 MOV dword ptr [0x32597f4],EBX */
    c->eip = 0x30ea657u; recomp_jump(c, 0x30ea65du); return;
}

void fn_030ea65d(X86 *RECOMP_CTX c) {
    c->eip = 0x30ea65du; recomp_jump(c, 0x30ea663u); return;  /* 030ea65d JMP 0x30ea663 */
}

void fn_030ea65f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030ea65f MOV EDX,dword ptr [ECX] */
    c->eip = 0x30ea65fu; recomp_jump(c, 0x30ea661u); return;
}

void fn_030ea661(X86 *RECOMP_CTX c) {
    {   /* 030ea661 CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x30ea663u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30ea661u; recomp_jump(c, 0x30ea663u); return;
}

void fn_030ea663(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 030ea663 MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x30ea663u; recomp_jump(c, 0x30ea666u); return;
}

void fn_030ea666(X86 *RECOMP_CTX c) {
    {   /* 030ea666 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30ea666u; recomp_jump(c, 0x30ea668u); return;
}

void fn_030ea668(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[0]));  /* 030ea668 MOV dword ptr [ESI + 0x128],EAX */
    c->eip = 0x30ea668u; recomp_jump(c, 0x30ea66eu); return;
}

void fn_030ea66e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 030ea66e MOV dword ptr [ESI + 0x12c],EAX */
    c->eip = 0x30ea66eu; recomp_jump(c, 0x30ea674u); return;
}

void fn_030ea674(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[0]));  /* 030ea674 MOV dword ptr [ESI + 0x130],EAX */
    c->eip = 0x30ea674u; recomp_jump(c, 0x30ea67au); return;
}

void fn_030ea67a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[0]));  /* 030ea67a MOV dword ptr [ESI + 0x134],EAX */
    c->eip = 0x30ea67au; recomp_jump(c, 0x30ea680u); return;
}

void fn_030ea680(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[0]));  /* 030ea680 MOV dword ptr [ESI + 0x138],EAX */
    c->eip = 0x30ea680u; recomp_jump(c, 0x30ea686u); return;
}

void fn_030ea686(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[0]));  /* 030ea686 MOV dword ptr [ESI + 0x13c],EAX */
    c->eip = 0x30ea686u; recomp_jump(c, 0x30ea68cu); return;
}

void fn_030ea68c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[0]));  /* 030ea68c MOV dword ptr [ESI + 0x140],EAX */
    c->eip = 0x30ea68cu; recomp_jump(c, 0x30ea692u); return;
}

void fn_030ea692(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 030ea692 MOV dword ptr [ESI + 0x144],EAX */
    c->eip = 0x30ea692u; recomp_jump(c, 0x30ea698u); return;
}

void fn_030ea698(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x148u), (uint32_t)(c->r[0]));  /* 030ea698 MOV dword ptr [ESI + 0x148],EAX */
    c->eip = 0x30ea698u; recomp_jump(c, 0x30ea69eu); return;
}

void fn_030ea69e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[0]));  /* 030ea69e MOV dword ptr [ESI + 0x14c],EAX */
    c->eip = 0x30ea69eu; recomp_jump(c, 0x30ea6a4u); return;
}

void fn_030ea6a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 030ea6a4 MOV dword ptr [ESI + 0x150],EAX */
    c->eip = 0x30ea6a4u; recomp_jump(c, 0x30ea6aau); return;
}

void fn_030ea6aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[0]));  /* 030ea6aa MOV dword ptr [ESI + 0x154],EAX */
    c->eip = 0x30ea6aau; recomp_jump(c, 0x30ea6b0u); return;
}

void fn_030ea6b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 030ea6b0 MOV dword ptr [ESI + 0x158],EAX */
    c->eip = 0x30ea6b0u; recomp_jump(c, 0x30ea6b6u); return;
}

void fn_030ea6b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[0]));  /* 030ea6b6 MOV dword ptr [ESI + 0x15c],EAX */
    c->eip = 0x30ea6b6u; recomp_jump(c, 0x30ea6bcu); return;
}

void fn_030ea6bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x160u), (uint32_t)(c->r[0]));  /* 030ea6bc MOV dword ptr [ESI + 0x160],EAX */
    c->eip = 0x30ea6bcu; recomp_jump(c, 0x30ea6c2u); return;
}

void fn_030ea6c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[0]));  /* 030ea6c2 MOV dword ptr [ESI + 0x164],EAX */
    c->eip = 0x30ea6c2u; recomp_jump(c, 0x30ea6c8u); return;
}

void fn_030ea6c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[0]));  /* 030ea6c8 MOV dword ptr [ESI + 0x168],EAX */
    c->eip = 0x30ea6c8u; recomp_jump(c, 0x30ea6ceu); return;
}

void fn_030ea6ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x16cu), (uint32_t)(c->r[0]));  /* 030ea6ce MOV dword ptr [ESI + 0x16c],EAX */
    c->eip = 0x30ea6ceu; recomp_jump(c, 0x30ea6d4u); return;
}

void fn_030ea6d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x170u), (uint32_t)(c->r[0]));  /* 030ea6d4 MOV dword ptr [ESI + 0x170],EAX */
    c->eip = 0x30ea6d4u; recomp_jump(c, 0x30ea6dau); return;
}

void fn_030ea6da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x174u), (uint32_t)(c->r[0]));  /* 030ea6da MOV dword ptr [ESI + 0x174],EAX */
    c->eip = 0x30ea6dau; recomp_jump(c, 0x30ea6e0u); return;
}

void fn_030ea6e0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x178u), (uint32_t)(c->r[0]));  /* 030ea6e0 MOV dword ptr [ESI + 0x178],EAX */
    c->eip = 0x30ea6e0u; recomp_jump(c, 0x30ea6e6u); return;
}

void fn_030ea6e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[0]));  /* 030ea6e6 MOV dword ptr [ESI + 0x17c],EAX */
    c->eip = 0x30ea6e6u; recomp_jump(c, 0x30ea6ecu); return;
}

void fn_030ea6ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x180u), (uint32_t)(c->r[0]));  /* 030ea6ec MOV dword ptr [ESI + 0x180],EAX */
    c->eip = 0x30ea6ecu; recomp_jump(c, 0x30ea6f2u); return;
}

void fn_030ea6f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[0]));  /* 030ea6f2 MOV dword ptr [ESI + 0x184],EAX */
    c->eip = 0x30ea6f2u; recomp_jump(c, 0x30ea6f8u); return;
}

void fn_030ea6f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[0]));  /* 030ea6f8 MOV dword ptr [ESI + 0x188],EAX */
    c->eip = 0x30ea6f8u; recomp_jump(c, 0x30ea6feu); return;
}

void fn_030ea6fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[0]));  /* 030ea6fe MOV dword ptr [ESI + 0x18c],EAX */
    c->eip = 0x30ea6feu; recomp_jump(c, 0x30ea704u); return;
}

void fn_030ea704(X86 *RECOMP_CTX c) {
    {   /* 030ea704 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30ea704u; recomp_jump(c, 0x30ea705u); return;
}

void fn_030ea705(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030ea705 MOV EAX,ESI */
    c->eip = 0x30ea705u; recomp_jump(c, 0x30ea707u); return;
}

void fn_030ea707(X86 *RECOMP_CTX c) {
    {   /* 030ea707 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30ea707u; recomp_jump(c, 0x30ea708u); return;
}

void fn_030ea708(X86 *RECOMP_CTX c) {
    {   /* 030ea708 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30ea708u; recomp_jump(c, 0x30ea709u); return;
}

void fn_030ea709(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030ea709 RET */
}

void fn_030eb000(X86 *RECOMP_CTX c) {
    {   /* 030eb000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb000u; recomp_jump(c, 0x30eb001u); return;
}

void fn_030eb001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030eb001 MOV EBP,ESP */
    c->eip = 0x30eb001u; recomp_jump(c, 0x30eb003u); return;
}

void fn_030eb003(X86 *RECOMP_CTX c) {
    {   /* 030eb003 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb003u; recomp_jump(c, 0x30eb005u); return;
}

void fn_030eb005(X86 *RECOMP_CTX c) {
    {   /* 030eb005 PUSH 0x31c9700 */
        uint32_t v_ = 0x31c9700u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb005u; recomp_jump(c, 0x30eb00au); return;
}

void fn_030eb00a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030eb00a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30eb00au; recomp_jump(c, 0x30eb010u); return;
}

void fn_030eb010(X86 *RECOMP_CTX c) {
    {   /* 030eb010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb010u; recomp_jump(c, 0x30eb011u); return;
}

void fn_030eb011(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030eb011 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30eb011u; recomp_jump(c, 0x30eb018u); return;
}

void fn_030eb018(X86 *RECOMP_CTX c) {
    {   /* 030eb018 SUB ESP,0x24 */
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
    c->eip = 0x30eb018u; recomp_jump(c, 0x30eb01bu); return;
}

void fn_030eb01b(X86 *RECOMP_CTX c) {
    {   /* 030eb01b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb01bu; recomp_jump(c, 0x30eb01cu); return;
}

void fn_030eb01c(X86 *RECOMP_CTX c) {
    {   /* 030eb01c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb01cu; recomp_jump(c, 0x30eb01du); return;
}

void fn_030eb01d(X86 *RECOMP_CTX c) {
    {   /* 030eb01d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb01du; recomp_jump(c, 0x30eb01eu); return;
}

void fn_030eb01e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030eb01e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30eb01eu; recomp_jump(c, 0x30eb021u); return;
}

void fn_030eb021(X86 *RECOMP_CTX c) {
    {   /* 030eb021 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eb021u; recomp_jump(c, 0x30eb023u); return;
}

void fn_030eb023(X86 *RECOMP_CTX c) {
    {   /* 030eb023 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30eb028u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30eb023u; recomp_jump(c, 0x30eb028u); return;
}

void fn_030eb028(X86 *RECOMP_CTX c) {
    {   /* 030eb028 ADD ESP,0x4 */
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
    c->eip = 0x30eb028u; recomp_jump(c, 0x30eb02bu); return;
}

void fn_030eb02b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030eb02b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30eb02bu; recomp_jump(c, 0x30eb02eu); return;
}

void fn_030eb02e(X86 *RECOMP_CTX c) {
    {   /* 030eb02e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30eb02eu; recomp_jump(c, 0x30eb030u); return;
}

void fn_030eb030(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030eb030 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30eb030u; recomp_jump(c, 0x30eb033u); return;
}

void fn_030eb033(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030eb033 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30eb033u; recomp_jump(c, 0x30eb036u); return;
}

void fn_030eb036(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030eb036 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30eb036u; recomp_jump(c, 0x30eb039u); return;
}

void fn_030eb039(X86 *RECOMP_CTX c) {
    {   /* 030eb039 CMP EAX,EDX */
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
    c->eip = 0x30eb039u; recomp_jump(c, 0x30eb03bu); return;
}

void fn_030eb03b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30eb03bu; recomp_jump(c, 0x30eb03fu); return; }  /* 030eb03b JE 0x30eb03f */
    c->eip = 0x30eb03bu; recomp_jump(c, 0x30eb03du); return;
}

void fn_030eb03d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030eb03d MOV dword ptr [EAX],EDX */
    c->eip = 0x30eb03du; recomp_jump(c, 0x30eb03fu); return;
}

void fn_030eb03f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030eb03f MOV EBX,0x1 */
    c->eip = 0x30eb03fu; recomp_jump(c, 0x30eb044u); return;
}

void fn_030eb044(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030eb044 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30eb044u; recomp_jump(c, 0x30eb047u); return;
}

void fn_030eb047(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030eb047 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30eb047u; recomp_jump(c, 0x30eb04au); return;
}

void fn_030eb04a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030eb04a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30eb04au; recomp_jump(c, 0x30eb04du); return;
}

void fn_030eb04d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030eb04d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30eb04du; recomp_jump(c, 0x30eb050u); return;
}

void fn_030eb050(X86 *RECOMP_CTX c) {
    {   /* 030eb050 CMP ECX,EDX */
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
    c->eip = 0x30eb050u; recomp_jump(c, 0x30eb052u); return;
}

void fn_030eb052(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30eb052u; recomp_jump(c, 0x30eb056u); return; }  /* 030eb052 JE 0x30eb056 */
    c->eip = 0x30eb052u; recomp_jump(c, 0x30eb054u); return;
}

void fn_030eb054(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030eb054 MOV dword ptr [ECX],EDX */
    c->eip = 0x30eb054u; recomp_jump(c, 0x30eb056u); return;
}

void fn_030eb056(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030eb056 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30eb056u; recomp_jump(c, 0x30eb05du); return;
}

void fn_030eb05d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030eb05d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30eb05du; recomp_jump(c, 0x30eb060u); return;
}

void fn_030eb060(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030eb060 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30eb060u; recomp_jump(c, 0x30eb063u); return;
}

void fn_030eb063(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030eb063 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30eb063u; recomp_jump(c, 0x30eb066u); return;
}

void fn_030eb066(X86 *RECOMP_CTX c) {
    {   /* 030eb066 CMP ECX,EDX */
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
    c->eip = 0x30eb066u; recomp_jump(c, 0x30eb068u); return;
}

void fn_030eb068(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30eb068u; recomp_jump(c, 0x30eb06cu); return; }  /* 030eb068 JE 0x30eb06c */
    c->eip = 0x30eb068u; recomp_jump(c, 0x30eb06au); return;
}

void fn_030eb06a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030eb06a MOV dword ptr [ECX],EDX */
    c->eip = 0x30eb06au; recomp_jump(c, 0x30eb06cu); return;
}

void fn_030eb06c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030eb06c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30eb06cu; recomp_jump(c, 0x30eb073u); return;
}

void fn_030eb073(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 030eb073 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x30eb073u; recomp_jump(c, 0x30eb076u); return;
}

void fn_030eb076(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 030eb076 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x30eb076u; recomp_jump(c, 0x30eb079u); return;
}

void fn_030eb079(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030eb079 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30eb079u; recomp_jump(c, 0x30eb07cu); return;
}

void fn_030eb07c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030eb07c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30eb07cu; recomp_jump(c, 0x30eb083u); return;
}

void fn_030eb083(X86 *RECOMP_CTX c) {
    {   /* 030eb083 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30eb083u; recomp_jump(c, 0x30eb084u); return;
}

void fn_030eb084(X86 *RECOMP_CTX c) {
    {   /* 030eb084 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30eb084u; recomp_jump(c, 0x30eb085u); return;
}

void fn_030eb085(X86 *RECOMP_CTX c) {
    {   /* 030eb085 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30eb085u; recomp_jump(c, 0x30eb086u); return;
}

void fn_030eb086(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030eb086 MOV ESP,EBP */
    c->eip = 0x30eb086u; recomp_jump(c, 0x30eb088u); return;
}

void fn_030eb088(X86 *RECOMP_CTX c) {
    {   /* 030eb088 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30eb088u; recomp_jump(c, 0x30eb089u); return;
}

void fn_030eb089(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030eb089 RET */
}

void fn_030ebe40(X86 *RECOMP_CTX c) {
    {   /* 030ebe40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ebe40u; recomp_jump(c, 0x30ebe41u); return;
}

void fn_030ebe41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030ebe41 MOV EBP,ESP */
    c->eip = 0x30ebe41u; recomp_jump(c, 0x30ebe43u); return;
}

void fn_030ebe43(X86 *RECOMP_CTX c) {
    {   /* 030ebe43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ebe43u; recomp_jump(c, 0x30ebe44u); return;
}

void fn_030ebe44(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 030ebe44 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x30ebe44u; recomp_jump(c, 0x30ebe47u); return;
}

void fn_030ebe47(X86 *RECOMP_CTX c) {
    {   /* 030ebe47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ebe47u; recomp_jump(c, 0x30ebe48u); return;
}

void fn_030ebe48(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 030ebe48 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x30ebe48u; recomp_jump(c, 0x30ebe4bu); return;
}

void fn_030ebe4b(X86 *RECOMP_CTX c) {
    {   /* 030ebe4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ebe4bu; recomp_jump(c, 0x30ebe4cu); return;
}

void fn_030ebe4c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030ebe4c MOV EDI,ECX */
    c->eip = 0x30ebe4cu; recomp_jump(c, 0x30ebe4eu); return;
}

void fn_030ebe4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ebe4e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ebe4eu; recomp_jump(c, 0x30ebe51u); return;
}

void fn_030ebe51(X86 *RECOMP_CTX c) {
    {   /* 030ebe51 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x30ebe51u; recomp_jump(c, 0x30ebe53u); return;
}

void fn_030ebe53(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebe53u; recomp_jump(c, 0x30ebe8bu); return; }  /* 030ebe53 JNE 0x30ebe8b */
    c->eip = 0x30ebe53u; recomp_jump(c, 0x30ebe55u); return;
}

void fn_030ebe55(X86 *RECOMP_CTX c) {
    {   /* 030ebe55 CMP EBX,EAX */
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
    c->eip = 0x30ebe55u; recomp_jump(c, 0x30ebe57u); return;
}

void fn_030ebe57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebe57u; recomp_jump(c, 0x30ebe8bu); return; }  /* 030ebe57 JNE 0x30ebe8b */
    c->eip = 0x30ebe57u; recomp_jump(c, 0x30ebe59u); return;
}

void fn_030ebe59(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030ebe59 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30ebe59u; recomp_jump(c, 0x30ebe5cu); return;
}

void fn_030ebe5c(X86 *RECOMP_CTX c) {
    {   /* 030ebe5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ebe5cu; recomp_jump(c, 0x30ebe5du); return;
}

void fn_030ebe5d(X86 *RECOMP_CTX c) {
    {   /* 030ebe5d CALL 0x30eb1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ebe62u);
        recomp_call(c, 0x30eb1e0u);
    }
    c->eip = 0x30ebe5du; recomp_jump(c, 0x30ebe62u); return;
}

void fn_030ebe62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ebe62 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ebe62u; recomp_jump(c, 0x30ebe65u); return;
}

void fn_030ebe65(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030ebe65 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30ebe65u; recomp_jump(c, 0x30ebe68u); return;
}

void fn_030ebe68(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ebe68 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ebe68u; recomp_jump(c, 0x30ebe6bu); return;
}

void fn_030ebe6b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030ebe6b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30ebe6bu; recomp_jump(c, 0x30ebe72u); return;
}

void fn_030ebe72(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030ebe72 MOV dword ptr [EAX],EAX */
    c->eip = 0x30ebe72u; recomp_jump(c, 0x30ebe74u); return;
}

void fn_030ebe74(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ebe74 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ebe74u; recomp_jump(c, 0x30ebe77u); return;
}

void fn_030ebe77(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030ebe77 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30ebe77u; recomp_jump(c, 0x30ebe7au); return;
}

void fn_030ebe7a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 030ebe7a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ebe7au; recomp_jump(c, 0x30ebe7du); return;
}

void fn_030ebe7d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030ebe7d MOV EDX,dword ptr [ECX] */
    c->eip = 0x30ebe7du; recomp_jump(c, 0x30ebe7fu); return;
}

void fn_030ebe7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030ebe7f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30ebe7fu; recomp_jump(c, 0x30ebe82u); return;
}

void fn_030ebe82(X86 *RECOMP_CTX c) {
    {   /* 030ebe82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30ebe82u; recomp_jump(c, 0x30ebe83u); return;
}

void fn_030ebe83(X86 *RECOMP_CTX c) {
    {   /* 030ebe83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30ebe83u; recomp_jump(c, 0x30ebe84u); return;
}

void fn_030ebe84(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030ebe84 MOV dword ptr [EAX],EDX */
    c->eip = 0x30ebe84u; recomp_jump(c, 0x30ebe86u); return;
}

void fn_030ebe86(X86 *RECOMP_CTX c) {
    {   /* 030ebe86 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30ebe86u; recomp_jump(c, 0x30ebe87u); return;
}

void fn_030ebe87(X86 *RECOMP_CTX c) {
    {   /* 030ebe87 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30ebe87u; recomp_jump(c, 0x30ebe88u); return;
}

void fn_030ebe88(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030ebe88 RET 0xc */
}

void fn_030ebe8b(X86 *RECOMP_CTX c) {
    {   /* 030ebe8b CMP ESI,EBX */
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
    c->eip = 0x30ebe8bu; recomp_jump(c, 0x30ebe8du); return;
}

void fn_030ebe8d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ebe8du; recomp_jump(c, 0x30ebee7u); return; }  /* 030ebe8d JE 0x30ebee7 */
    c->eip = 0x30ebe8du; recomp_jump(c, 0x30ebe8fu); return;
}

void fn_030ebe8f(X86 *RECOMP_CTX c) {
    ;  /* 030ebe8f NOP */
    c->eip = 0x30ebe8fu; recomp_jump(c, 0x30ebe90u); return;
}

void fn_030ebe90(X86 *RECOMP_CTX c) {
    {   /* 030ebe90 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x30ebe90u; recomp_jump(c, 0x30ebe94u); return;
}

void fn_030ebe94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030ebe94 MOV ECX,ESI */
    c->eip = 0x30ebe94u; recomp_jump(c, 0x30ebe96u); return;
}

void fn_030ebe96(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebe96u; recomp_jump(c, 0x30ebed7u); return; }  /* 030ebe96 JNE 0x30ebed7 */
    c->eip = 0x30ebe96u; recomp_jump(c, 0x30ebe98u); return;
}

void fn_030ebe98(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 030ebe98 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30ebe98u; recomp_jump(c, 0x30ebe9bu); return;
}

void fn_030ebe9b(X86 *RECOMP_CTX c) {
    {   /* 030ebe9b CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30ebe9bu; recomp_jump(c, 0x30ebe9fu); return;
}

void fn_030ebe9f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebe9fu; recomp_jump(c, 0x30ebebcu); return; }  /* 030ebe9f JNE 0x30ebebc */
    c->eip = 0x30ebe9fu; recomp_jump(c, 0x30ebea1u); return;
}

void fn_030ebea1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ebea1 MOV ESI,EAX */
    c->eip = 0x30ebea1u; recomp_jump(c, 0x30ebea3u); return;
}

void fn_030ebea3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030ebea3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30ebea3u; recomp_jump(c, 0x30ebea5u); return;
}

void fn_030ebea5(X86 *RECOMP_CTX c) {
    {   /* 030ebea5 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30ebea5u; recomp_jump(c, 0x30ebea9u); return;
}

void fn_030ebea9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebea9u; recomp_jump(c, 0x30ebed7u); return; }  /* 030ebea9 JNE 0x30ebed7 */
    c->eip = 0x30ebea9u; recomp_jump(c, 0x30ebeabu); return;
}

void fn_030ebeab(X86 *RECOMP_CTX c) {
    c->eip = 0x30ebeabu; recomp_jump(c, 0x30ebeb0u); return;  /* 030ebeab JMP 0x30ebeb0 */
}

void fn_030ebeb0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ebeb0 MOV ESI,EAX */
    c->eip = 0x30ebeb0u; recomp_jump(c, 0x30ebeb2u); return;
}

void fn_030ebeb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030ebeb2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30ebeb2u; recomp_jump(c, 0x30ebeb4u); return;
}

void fn_030ebeb4(X86 *RECOMP_CTX c) {
    {   /* 030ebeb4 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30ebeb4u; recomp_jump(c, 0x30ebeb8u); return;
}

void fn_030ebeb8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ebeb8u; recomp_jump(c, 0x30ebeb0u); return; }  /* 030ebeb8 JE 0x30ebeb0 */
    c->eip = 0x30ebeb8u; recomp_jump(c, 0x30ebebau); return;
}

void fn_030ebeba(X86 *RECOMP_CTX c) {
    c->eip = 0x30ebebau; recomp_jump(c, 0x30ebed7u); return;  /* 030ebeba JMP 0x30ebed7 */
}

void fn_030ebebc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030ebebc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30ebebcu; recomp_jump(c, 0x30ebebfu); return;
}

void fn_030ebebf(X86 *RECOMP_CTX c) {
    {   /* 030ebebf CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30ebebfu; recomp_jump(c, 0x30ebec3u); return;
}

void fn_030ebec3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebec3u; recomp_jump(c, 0x30ebed5u); return; }  /* 030ebec3 JNE 0x30ebed5 */
    c->eip = 0x30ebec3u; recomp_jump(c, 0x30ebec5u); return;
}

void fn_030ebec5(X86 *RECOMP_CTX c) {
    {   /* 030ebec5 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x30ebec5u; recomp_jump(c, 0x30ebec8u); return;
}

void fn_030ebec8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebec8u; recomp_jump(c, 0x30ebed5u); return; }  /* 030ebec8 JNE 0x30ebed5 */
    c->eip = 0x30ebec8u; recomp_jump(c, 0x30ebecau); return;
}

void fn_030ebeca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ebeca MOV ESI,EAX */
    c->eip = 0x30ebecau; recomp_jump(c, 0x30ebeccu); return;
}

void fn_030ebecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030ebecc MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30ebeccu; recomp_jump(c, 0x30ebecfu); return;
}

void fn_030ebecf(X86 *RECOMP_CTX c) {
    {   /* 030ebecf CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30ebecfu; recomp_jump(c, 0x30ebed3u); return;
}

void fn_030ebed3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ebed3u; recomp_jump(c, 0x30ebec5u); return; }  /* 030ebed3 JE 0x30ebec5 */
    c->eip = 0x30ebed3u; recomp_jump(c, 0x30ebed5u); return;
}

void fn_030ebed5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ebed5 MOV ESI,EAX */
    c->eip = 0x30ebed5u; recomp_jump(c, 0x30ebed7u); return;
}

void fn_030ebed7(X86 *RECOMP_CTX c) {
    {   /* 030ebed7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ebed7u; recomp_jump(c, 0x30ebed8u); return;
}

void fn_030ebed8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 030ebed8 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x30ebed8u; recomp_jump(c, 0x30ebedbu); return;
}

void fn_030ebedb(X86 *RECOMP_CTX c) {
    {   /* 030ebedb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ebedbu; recomp_jump(c, 0x30ebedcu); return;
}

void fn_030ebedc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030ebedc MOV ECX,EDI */
    c->eip = 0x30ebedcu; recomp_jump(c, 0x30ebedeu); return;
}

void fn_030ebede(X86 *RECOMP_CTX c) {
    {   /* 030ebede CALL 0x30f63d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ebee3u);
        recomp_call(c, 0x30f63d0u);
    }
    c->eip = 0x30ebedeu; recomp_jump(c, 0x30ebee3u); return;
}

void fn_030ebee3(X86 *RECOMP_CTX c) {
    {   /* 030ebee3 CMP ESI,EBX */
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
    c->eip = 0x30ebee3u; recomp_jump(c, 0x30ebee5u); return;
}

void fn_030ebee5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ebee5u; recomp_jump(c, 0x30ebe90u); return; }  /* 030ebee5 JNE 0x30ebe90 */
    c->eip = 0x30ebee5u; recomp_jump(c, 0x30ebee7u); return;
}

void fn_030ebee7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030ebee7 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30ebee7u; recomp_jump(c, 0x30ebeeau); return;
}

void fn_030ebeea(X86 *RECOMP_CTX c) {
    {   /* 030ebeea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30ebeeau; recomp_jump(c, 0x30ebeebu); return;
}

void fn_030ebeeb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 030ebeeb MOV dword ptr [EAX],ESI */
    c->eip = 0x30ebeebu; recomp_jump(c, 0x30ebeedu); return;
}

void fn_030ebeed(X86 *RECOMP_CTX c) {
    {   /* 030ebeed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30ebeedu; recomp_jump(c, 0x30ebeeeu); return;
}

void fn_030ebeee(X86 *RECOMP_CTX c) {
    {   /* 030ebeee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30ebeeeu; recomp_jump(c, 0x30ebeefu); return;
}

void fn_030ebeef(X86 *RECOMP_CTX c) {
    {   /* 030ebeef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30ebeefu; recomp_jump(c, 0x30ebef0u); return;
}

void fn_030ebef0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030ebef0 RET 0xc */
}

void fn_030eeaa0(X86 *RECOMP_CTX c) {
    {   /* 030eeaa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eeaa0u; recomp_jump(c, 0x30eeaa1u); return;
}

void fn_030eeaa1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030eeaa1 MOV EBP,ESP */
    c->eip = 0x30eeaa1u; recomp_jump(c, 0x30eeaa3u); return;
}

void fn_030eeaa3(X86 *RECOMP_CTX c) {
    {   /* 030eeaa3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eeaa3u; recomp_jump(c, 0x30eeaa4u); return;
}

void fn_030eeaa4(X86 *RECOMP_CTX c) {
    {   /* 030eeaa4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30eeaa4u; recomp_jump(c, 0x30eeaa5u); return;
}

void fn_030eeaa5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 030eeaa5 MOV ESI,EDX */
    c->eip = 0x30eeaa5u; recomp_jump(c, 0x30eeaa7u); return;
}

void fn_030eeaa7(X86 *RECOMP_CTX c) {
    {   /* 030eeaa7 CALL 0x318fa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30eeaacu);
        recomp_call(c, 0x318fa20u);
    }
    c->eip = 0x30eeaa7u; recomp_jump(c, 0x30eeaacu); return;
}

void fn_030eeaac(X86 *RECOMP_CTX c) {
    {   /* 030eeaac FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x30eeaacu; recomp_jump(c, 0x30eeaafu); return;
}

void fn_030eeaaf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030eeaaf MOV ECX,ESI */
    c->eip = 0x30eeaafu; recomp_jump(c, 0x30eeab1u); return;
}

void fn_030eeab1(X86 *RECOMP_CTX c) {
    {   /* 030eeab1 CALL 0x318fa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30eeab6u);
        recomp_call(c, 0x318fa20u);
    }
    c->eip = 0x30eeab1u; recomp_jump(c, 0x30eeab6u); return;
}

void fn_030eeab6(X86 *RECOMP_CTX c) {
    {   /* 030eeab6 FCOMP float ptr [EBP + -0x4] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffffcu)));
        fdrop(c);
    }
    c->eip = 0x30eeab6u; recomp_jump(c, 0x30eeab9u); return;
}

void fn_030eeab9(X86 *RECOMP_CTX c) {
    {   /* 030eeab9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30eeab9u; recomp_jump(c, 0x30eeabau); return;
}

void fn_030eeaba(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 030eeaba FNSTSW AX */
    c->eip = 0x30eeabau; recomp_jump(c, 0x30eeabcu); return;
}

void fn_030eeabc(X86 *RECOMP_CTX c) {
    {   /* 030eeabc TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30eeabcu; recomp_jump(c, 0x30eeabfu); return;
}

void fn_030eeabf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30eeabfu; recomp_jump(c, 0x30eeac7u); return; }  /* 030eeabf JNE 0x30eeac7 */
    c->eip = 0x30eeabfu; recomp_jump(c, 0x30eeac1u); return;
}

void fn_030eeac1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 030eeac1 MOV AL,0x1 */
    c->eip = 0x30eeac1u; recomp_jump(c, 0x30eeac3u); return;
}

void fn_030eeac3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030eeac3 MOV ESP,EBP */
    c->eip = 0x30eeac3u; recomp_jump(c, 0x30eeac5u); return;
}

void fn_030eeac5(X86 *RECOMP_CTX c) {
    {   /* 030eeac5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30eeac5u; recomp_jump(c, 0x30eeac6u); return;
}

void fn_030eeac6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030eeac6 RET */
}

void fn_030eeac7(X86 *RECOMP_CTX c) {
    {   /* 030eeac7 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30eeac7u; recomp_jump(c, 0x30eeac9u); return;
}

void fn_030eeac9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030eeac9 MOV ESP,EBP */
    c->eip = 0x30eeac9u; recomp_jump(c, 0x30eeacbu); return;
}

void fn_030eeacb(X86 *RECOMP_CTX c) {
    {   /* 030eeacb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30eeacbu; recomp_jump(c, 0x30eeaccu); return;
}

void fn_030eeacc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030eeacc RET */
}

void fn_030ef840(X86 *RECOMP_CTX c) {
    {   /* 030ef840 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef840u; recomp_jump(c, 0x30ef841u); return;
}

void fn_030ef841(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 030ef841 MOV EBX,ECX */
    c->eip = 0x30ef841u; recomp_jump(c, 0x30ef843u); return;
}

void fn_030ef843(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 030ef843 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x30ef843u; recomp_jump(c, 0x30ef846u); return;
}

void fn_030ef846(X86 *RECOMP_CTX c) {
    {   /* 030ef846 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef846u; recomp_jump(c, 0x30ef847u); return;
}

void fn_030ef847(X86 *RECOMP_CTX c) {
    {   /* 030ef847 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef847u; recomp_jump(c, 0x30ef848u); return;
}

void fn_030ef848(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 030ef848 MOV EDI,dword ptr [EAX] */
    c->eip = 0x30ef848u; recomp_jump(c, 0x30ef84au); return;
}

void fn_030ef84a(X86 *RECOMP_CTX c) {
    {   /* 030ef84a CMP EDI,EAX */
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
    c->eip = 0x30ef84au; recomp_jump(c, 0x30ef84cu); return;
}

void fn_030ef84c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ef84cu; recomp_jump(c, 0x30ef876u); return; }  /* 030ef84c JE 0x30ef876 */
    c->eip = 0x30ef84cu; recomp_jump(c, 0x30ef84eu); return;
}

void fn_030ef84e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 030ef84e MOV EDI,EDI */
    c->eip = 0x30ef84eu; recomp_jump(c, 0x30ef850u); return;
}

void fn_030ef850(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xcu));  /* 030ef850 MOV ESI,dword ptr [EDI + 0xc] */
    c->eip = 0x30ef850u; recomp_jump(c, 0x30ef853u); return;
}

void fn_030ef853(X86 *RECOMP_CTX c) {
    {   /* 030ef853 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef853u; recomp_jump(c, 0x30ef854u); return;
}

void fn_030ef854(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 030ef854 MOV ECX,EBX */
    c->eip = 0x30ef854u; recomp_jump(c, 0x30ef856u); return;
}

void fn_030ef856(X86 *RECOMP_CTX c) {
    {   /* 030ef856 CALL 0x30eec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ef85bu);
        recomp_call(c, 0x30eec00u);
    }
    c->eip = 0x30ef856u; recomp_jump(c, 0x30ef85bu); return;
}

void fn_030ef85b(X86 *RECOMP_CTX c) {
    {   /* 030ef85b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30ef85bu; recomp_jump(c, 0x30ef85du); return;
}

void fn_030ef85d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ef85du; recomp_jump(c, 0x30ef86fu); return; }  /* 030ef85d JE 0x30ef86f */
    c->eip = 0x30ef85du; recomp_jump(c, 0x30ef85fu); return;
}

void fn_030ef85f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030ef85f MOV ECX,ESI */
    c->eip = 0x30ef85fu; recomp_jump(c, 0x30ef861u); return;
}

void fn_030ef861(X86 *RECOMP_CTX c) {
    {   /* 030ef861 CALL 0x318ffb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ef866u);
        recomp_call(c, 0x318ffb0u);
    }
    c->eip = 0x30ef861u; recomp_jump(c, 0x30ef866u); return;
}

void fn_030ef866(X86 *RECOMP_CTX c) {
    {   /* 030ef866 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef866u; recomp_jump(c, 0x30ef867u); return;
}

void fn_030ef867(X86 *RECOMP_CTX c) {
    {   /* 030ef867 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ef86cu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30ef867u; recomp_jump(c, 0x30ef86cu); return;
}

void fn_030ef86c(X86 *RECOMP_CTX c) {
    {   /* 030ef86c ADD ESP,0x4 */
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
    c->eip = 0x30ef86cu; recomp_jump(c, 0x30ef86fu); return;
}

void fn_030ef86f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[7]);  /* 030ef86f MOV EDI,dword ptr [EDI] */
    c->eip = 0x30ef86fu; recomp_jump(c, 0x30ef871u); return;
}

void fn_030ef871(X86 *RECOMP_CTX c) {
    {   /* 030ef871 CMP EDI,dword ptr [EBX + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30ef871u; recomp_jump(c, 0x30ef874u); return;
}

void fn_030ef874(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef874u; recomp_jump(c, 0x30ef850u); return; }  /* 030ef874 JNE 0x30ef850 */
    c->eip = 0x30ef874u; recomp_jump(c, 0x30ef876u); return;
}

void fn_030ef876(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 030ef876 MOV ECX,EBX */
    c->eip = 0x30ef876u; recomp_jump(c, 0x30ef878u); return;
}

void fn_030ef878(X86 *RECOMP_CTX c) {
    {   /* 030ef878 CALL 0x30f1400 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ef87du);
        recomp_call(c, 0x30f1400u);
    }
    c->eip = 0x30ef878u; recomp_jump(c, 0x30ef87du); return;
}

void fn_030ef87d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 030ef87d MOV EAX,dword ptr [EBX + 0x9c] */
    c->eip = 0x30ef87du; recomp_jump(c, 0x30ef883u); return;
}

void fn_030ef883(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 030ef883 MOV ESI,dword ptr [EAX] */
    c->eip = 0x30ef883u; recomp_jump(c, 0x30ef885u); return;
}

void fn_030ef885(X86 *RECOMP_CTX c) {
    {   /* 030ef885 CMP ESI,EAX */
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
    c->eip = 0x30ef885u; recomp_jump(c, 0x30ef887u); return;
}

void fn_030ef887(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ef887u; recomp_jump(c, 0x30ef8eau); return; }  /* 030ef887 JE 0x30ef8ea */
    c->eip = 0x30ef887u; recomp_jump(c, 0x30ef889u); return;
}

void fn_030ef889(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 030ef889 LEA ESP,dword ptr [ESP] */
    c->eip = 0x30ef889u; recomp_jump(c, 0x30ef890u); return;
}

void fn_030ef890(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 030ef890 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x30ef890u; recomp_jump(c, 0x30ef893u); return;
}

void fn_030ef893(X86 *RECOMP_CTX c) {
    {   /* 030ef893 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30ef893u; recomp_jump(c, 0x30ef895u); return;
}

void fn_030ef895(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ef895u; recomp_jump(c, 0x30ef89eu); return; }  /* 030ef895 JE 0x30ef89e */
    c->eip = 0x30ef895u; recomp_jump(c, 0x30ef897u); return;
}

void fn_030ef897(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 030ef897 MOV EAX,dword ptr [ECX] */
    c->eip = 0x30ef897u; recomp_jump(c, 0x30ef899u); return;
}

void fn_030ef899(X86 *RECOMP_CTX c) {
    {   /* 030ef899 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef899u; recomp_jump(c, 0x30ef89bu); return;
}

void fn_030ef89b(X86 *RECOMP_CTX c) {
    {   /* 030ef89b CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x30ef89eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30ef89bu; recomp_jump(c, 0x30ef89eu); return;
}

void fn_030ef89e(X86 *RECOMP_CTX c) {
    {   /* 030ef89e CMP byte ptr [ESI + 0x11],0x0 */
        uint32_t ad_ = (c->r[6] + 0x11u);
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
    c->eip = 0x30ef89eu; recomp_jump(c, 0x30ef8a2u); return;
}

void fn_030ef8a2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef8a2u; recomp_jump(c, 0x30ef8e2u); return; }  /* 030ef8a2 JNE 0x30ef8e2 */
    c->eip = 0x30ef8a2u; recomp_jump(c, 0x30ef8a4u); return;
}

void fn_030ef8a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 030ef8a4 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30ef8a4u; recomp_jump(c, 0x30ef8a7u); return;
}

void fn_030ef8a7(X86 *RECOMP_CTX c) {
    {   /* 030ef8a7 CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30ef8a7u; recomp_jump(c, 0x30ef8abu); return;
}

void fn_030ef8ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef8abu; recomp_jump(c, 0x30ef8c3u); return; }  /* 030ef8ab JNE 0x30ef8c3 */
    c->eip = 0x30ef8abu; recomp_jump(c, 0x30ef8adu); return;
}

void fn_030ef8ad(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ef8ad MOV ESI,EAX */
    c->eip = 0x30ef8adu; recomp_jump(c, 0x30ef8afu); return;
}

void fn_030ef8af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030ef8af MOV EAX,dword ptr [ESI] */
    c->eip = 0x30ef8afu; recomp_jump(c, 0x30ef8b1u); return;
}

void fn_030ef8b1(X86 *RECOMP_CTX c) {
    {   /* 030ef8b1 CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30ef8b1u; recomp_jump(c, 0x30ef8b5u); return;
}

void fn_030ef8b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef8b5u; recomp_jump(c, 0x30ef8e2u); return; }  /* 030ef8b5 JNE 0x30ef8e2 */
    c->eip = 0x30ef8b5u; recomp_jump(c, 0x30ef8b7u); return;
}

void fn_030ef8b7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ef8b7 MOV ESI,EAX */
    c->eip = 0x30ef8b7u; recomp_jump(c, 0x30ef8b9u); return;
}

void fn_030ef8b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030ef8b9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30ef8b9u; recomp_jump(c, 0x30ef8bbu); return;
}

void fn_030ef8bb(X86 *RECOMP_CTX c) {
    {   /* 030ef8bb CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30ef8bbu; recomp_jump(c, 0x30ef8bfu); return;
}

void fn_030ef8bf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ef8bfu; recomp_jump(c, 0x30ef8b7u); return; }  /* 030ef8bf JE 0x30ef8b7 */
    c->eip = 0x30ef8bfu; recomp_jump(c, 0x30ef8c1u); return;
}

void fn_030ef8c1(X86 *RECOMP_CTX c) {
    c->eip = 0x30ef8c1u; recomp_jump(c, 0x30ef8e2u); return;  /* 030ef8c1 JMP 0x30ef8e2 */
}

void fn_030ef8c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030ef8c3 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30ef8c3u; recomp_jump(c, 0x30ef8c6u); return;
}

void fn_030ef8c6(X86 *RECOMP_CTX c) {
    {   /* 030ef8c6 CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30ef8c6u; recomp_jump(c, 0x30ef8cau); return;
}

void fn_030ef8ca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef8cau; recomp_jump(c, 0x30ef8e0u); return; }  /* 030ef8ca JNE 0x30ef8e0 */
    c->eip = 0x30ef8cau; recomp_jump(c, 0x30ef8ccu); return;
}

void fn_030ef8cc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 030ef8cc LEA ESP,dword ptr [ESP] */
    c->eip = 0x30ef8ccu; recomp_jump(c, 0x30ef8d0u); return;
}

void fn_030ef8d0(X86 *RECOMP_CTX c) {
    {   /* 030ef8d0 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x30ef8d0u; recomp_jump(c, 0x30ef8d3u); return;
}

void fn_030ef8d3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef8d3u; recomp_jump(c, 0x30ef8e0u); return; }  /* 030ef8d3 JNE 0x30ef8e0 */
    c->eip = 0x30ef8d3u; recomp_jump(c, 0x30ef8d5u); return;
}

void fn_030ef8d5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ef8d5 MOV ESI,EAX */
    c->eip = 0x30ef8d5u; recomp_jump(c, 0x30ef8d7u); return;
}

void fn_030ef8d7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030ef8d7 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30ef8d7u; recomp_jump(c, 0x30ef8dau); return;
}

void fn_030ef8da(X86 *RECOMP_CTX c) {
    {   /* 030ef8da CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30ef8dau; recomp_jump(c, 0x30ef8deu); return;
}

void fn_030ef8de(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ef8deu; recomp_jump(c, 0x30ef8d0u); return; }  /* 030ef8de JE 0x30ef8d0 */
    c->eip = 0x30ef8deu; recomp_jump(c, 0x30ef8e0u); return;
}

void fn_030ef8e0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030ef8e0 MOV ESI,EAX */
    c->eip = 0x30ef8e0u; recomp_jump(c, 0x30ef8e2u); return;
}

void fn_030ef8e2(X86 *RECOMP_CTX c) {
    {   /* 030ef8e2 CMP ESI,dword ptr [EBX + 0x9c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x9cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30ef8e2u; recomp_jump(c, 0x30ef8e8u); return;
}

void fn_030ef8e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef8e8u; recomp_jump(c, 0x30ef890u); return; }  /* 030ef8e8 JNE 0x30ef890 */
    c->eip = 0x30ef8e8u; recomp_jump(c, 0x30ef8eau); return;
}

void fn_030ef8ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x9cu));  /* 030ef8ea MOV ECX,dword ptr [EBX + 0x9c] */
    c->eip = 0x30ef8eau; recomp_jump(c, 0x30ef8f0u); return;
}

void fn_030ef8f0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0x98u);  /* 030ef8f0 LEA EDI,dword ptr [EBX + 0x98] */
    c->eip = 0x30ef8f0u; recomp_jump(c, 0x30ef8f6u); return;
}

void fn_030ef8f6(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 030ef8f6 MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x30ef8f6u; recomp_jump(c, 0x30ef8f9u); return;
}

void fn_030ef8f9(X86 *RECOMP_CTX c) {
    {   /* 030ef8f9 CMP byte ptr [EBX + 0x11],0x0 */
        uint32_t ad_ = (c->r[3] + 0x11u);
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
    c->eip = 0x30ef8f9u; recomp_jump(c, 0x30ef8fdu); return;
}

void fn_030ef8fd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[3];  /* 030ef8fd MOV ESI,EBX */
    c->eip = 0x30ef8fdu; recomp_jump(c, 0x30ef8ffu); return;
}

void fn_030ef8ff(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30ef8ffu; recomp_jump(c, 0x30ef91fu); return; }  /* 030ef8ff JNE 0x30ef91f */
    c->eip = 0x30ef8ffu; recomp_jump(c, 0x30ef901u); return;
}

void fn_030ef901(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 030ef901 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x30ef901u; recomp_jump(c, 0x30ef904u); return;
}

void fn_030ef904(X86 *RECOMP_CTX c) {
    {   /* 030ef904 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef904u; recomp_jump(c, 0x30ef905u); return;
}

void fn_030ef905(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030ef905 MOV ECX,EDI */
    c->eip = 0x30ef905u; recomp_jump(c, 0x30ef907u); return;
}

void fn_030ef907(X86 *RECOMP_CTX c) {
    {   /* 030ef907 CALL 0x30eff10 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ef90cu);
        recomp_call(c, 0x30eff10u);
    }
    c->eip = 0x30ef907u; recomp_jump(c, 0x30ef90cu); return;
}

void fn_030ef90c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 030ef90c MOV ESI,dword ptr [ESI] */
    c->eip = 0x30ef90cu; recomp_jump(c, 0x30ef90eu); return;
}

void fn_030ef90e(X86 *RECOMP_CTX c) {
    {   /* 030ef90e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30ef90eu; recomp_jump(c, 0x30ef90fu); return;
}

void fn_030ef90f(X86 *RECOMP_CTX c) {
    {   /* 030ef90f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30ef914u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30ef90fu; recomp_jump(c, 0x30ef914u); return;
}

void fn_030ef914(X86 *RECOMP_CTX c) {
    {   /* 030ef914 ADD ESP,0x4 */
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
    c->eip = 0x30ef914u; recomp_jump(c, 0x30ef917u); return;
}

void fn_030ef917(X86 *RECOMP_CTX c) {
    {   /* 030ef917 CMP byte ptr [ESI + 0x11],0x0 */
        uint32_t ad_ = (c->r[6] + 0x11u);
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
    c->eip = 0x30ef917u; recomp_jump(c, 0x30ef91bu); return;
}

void fn_030ef91b(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[6];  /* 030ef91b MOV EBX,ESI */
    c->eip = 0x30ef91bu; recomp_jump(c, 0x30ef91du); return;
}

void fn_030ef91d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30ef91du; recomp_jump(c, 0x30ef901u); return; }  /* 030ef91d JE 0x30ef901 */
    c->eip = 0x30ef91du; recomp_jump(c, 0x30ef91fu); return;
}

void fn_030ef91f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ef91f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ef91fu; recomp_jump(c, 0x30ef922u); return;
}

void fn_030ef922(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030ef922 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30ef922u; recomp_jump(c, 0x30ef925u); return;
}

void fn_030ef925(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030ef925 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30ef925u; recomp_jump(c, 0x30ef928u); return;
}

void fn_030ef928(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030ef928 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30ef928u; recomp_jump(c, 0x30ef92fu); return;
}

void fn_030ef92f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030ef92f MOV dword ptr [EAX],EAX */
    c->eip = 0x30ef92fu; recomp_jump(c, 0x30ef931u); return;
}

void fn_030ef931(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 030ef931 MOV EDI,dword ptr [EDI + 0x4] */
    c->eip = 0x30ef931u; recomp_jump(c, 0x30ef934u); return;
}

void fn_030ef934(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[7]));  /* 030ef934 MOV dword ptr [EDI + 0x8],EDI */
    c->eip = 0x30ef934u; recomp_jump(c, 0x30ef937u); return;
}

void fn_030ef937(X86 *RECOMP_CTX c) {
    {   /* 030ef937 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30ef937u; recomp_jump(c, 0x30ef938u); return;
}

void fn_030ef938(X86 *RECOMP_CTX c) {
    {   /* 030ef938 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30ef938u; recomp_jump(c, 0x30ef939u); return;
}

void fn_030ef939(X86 *RECOMP_CTX c) {
    {   /* 030ef939 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30ef939u; recomp_jump(c, 0x30ef93au); return;
}

void fn_030ef93a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030ef93a RET */
}

void fn_030efba0(X86 *RECOMP_CTX c) {
    {   /* 030efba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efba0u; recomp_jump(c, 0x30efba1u); return;
}

void fn_030efba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030efba1 MOV EBP,ESP */
    c->eip = 0x30efba1u; recomp_jump(c, 0x30efba3u); return;
}

void fn_030efba3(X86 *RECOMP_CTX c) {
    {   /* 030efba3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efba3u; recomp_jump(c, 0x30efba4u); return;
}

void fn_030efba4(X86 *RECOMP_CTX c) {
    {   /* 030efba4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efba4u; recomp_jump(c, 0x30efba5u); return;
}

void fn_030efba5(X86 *RECOMP_CTX c) {
    {   /* 030efba5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efba5u; recomp_jump(c, 0x30efba6u); return;
}

void fn_030efba6(X86 *RECOMP_CTX c) {
    {   /* 030efba6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efba6u; recomp_jump(c, 0x30efba7u); return;
}

void fn_030efba7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030efba7 MOV ESI,ECX */
    c->eip = 0x30efba7u; recomp_jump(c, 0x30efba9u); return;
}

void fn_030efba9(X86 *RECOMP_CTX c) {
    {   /* 030efba9 CALL 0x30ef840 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efbaeu);
        recomp_call(c, 0x30ef840u);
    }
    c->eip = 0x30efba9u; recomp_jump(c, 0x30efbaeu); return;
}

void fn_030efbae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030efbae MOV ECX,ESI */
    c->eip = 0x30efbaeu; recomp_jump(c, 0x30efbb0u); return;
}

void fn_030efbb0(X86 *RECOMP_CTX c) {
    {   /* 030efbb0 CALL 0x30efaf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efbb5u);
        recomp_call(c, 0x30efaf0u);
    }
    c->eip = 0x30efbb0u; recomp_jump(c, 0x30efbb5u); return;
}

void fn_030efbb5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xb8u));  /* 030efbb5 MOV EDI,dword ptr [ESI + 0xb8] */
    c->eip = 0x30efbb5u; recomp_jump(c, 0x30efbbbu); return;
}

void fn_030efbbb(X86 *RECOMP_CTX c) {
    {   /* 030efbbb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30efbbbu; recomp_jump(c, 0x30efbbdu); return;
}

void fn_030efbbd(X86 *RECOMP_CTX c) {
    {   /* 030efbbd CMP EDI,EBX */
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
    c->eip = 0x30efbbdu; recomp_jump(c, 0x30efbbfu); return;
}

void fn_030efbbf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efbbfu; recomp_jump(c, 0x30efbd1u); return; }  /* 030efbbf JE 0x30efbd1 */
    c->eip = 0x30efbbfu; recomp_jump(c, 0x30efbc1u); return;
}

void fn_030efbc1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030efbc1 MOV ECX,EDI */
    c->eip = 0x30efbc1u; recomp_jump(c, 0x30efbc3u); return;
}

void fn_030efbc3(X86 *RECOMP_CTX c) {
    {   /* 030efbc3 CALL 0x3190f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efbc8u);
        recomp_call(c, 0x3190f70u);
    }
    c->eip = 0x30efbc3u; recomp_jump(c, 0x30efbc8u); return;
}

void fn_030efbc8(X86 *RECOMP_CTX c) {
    {   /* 030efbc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efbc8u; recomp_jump(c, 0x30efbc9u); return;
}

void fn_030efbc9(X86 *RECOMP_CTX c) {
    {   /* 030efbc9 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efbceu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efbc9u; recomp_jump(c, 0x30efbceu); return;
}

void fn_030efbce(X86 *RECOMP_CTX c) {
    {   /* 030efbce ADD ESP,0x4 */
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
    c->eip = 0x30efbceu; recomp_jump(c, 0x30efbd1u); return;
}

void fn_030efbd1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xb4u));  /* 030efbd1 MOV EDI,dword ptr [ESI + 0xb4] */
    c->eip = 0x30efbd1u; recomp_jump(c, 0x30efbd7u); return;
}

void fn_030efbd7(X86 *RECOMP_CTX c) {
    {   /* 030efbd7 CMP EDI,EBX */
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
    c->eip = 0x30efbd7u; recomp_jump(c, 0x30efbd9u); return;
}

void fn_030efbd9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efbd9u; recomp_jump(c, 0x30efbebu); return; }  /* 030efbd9 JE 0x30efbeb */
    c->eip = 0x30efbd9u; recomp_jump(c, 0x30efbdbu); return;
}

void fn_030efbdb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030efbdb MOV ECX,EDI */
    c->eip = 0x30efbdbu; recomp_jump(c, 0x30efbddu); return;
}

void fn_030efbdd(X86 *RECOMP_CTX c) {
    {   /* 030efbdd CALL 0x31902a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efbe2u);
        recomp_call(c, 0x31902a0u);
    }
    c->eip = 0x30efbddu; recomp_jump(c, 0x30efbe2u); return;
}

void fn_030efbe2(X86 *RECOMP_CTX c) {
    {   /* 030efbe2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efbe2u; recomp_jump(c, 0x30efbe3u); return;
}

void fn_030efbe3(X86 *RECOMP_CTX c) {
    {   /* 030efbe3 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efbe8u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efbe3u; recomp_jump(c, 0x30efbe8u); return;
}

void fn_030efbe8(X86 *RECOMP_CTX c) {
    {   /* 030efbe8 ADD ESP,0x4 */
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
    c->eip = 0x30efbe8u; recomp_jump(c, 0x30efbebu); return;
}

void fn_030efbeb(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xc0u));  /* 030efbeb MOV EDI,dword ptr [ESI + 0xc0] */
    c->eip = 0x30efbebu; recomp_jump(c, 0x30efbf1u); return;
}

void fn_030efbf1(X86 *RECOMP_CTX c) {
    {   /* 030efbf1 CMP EDI,EBX */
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
    c->eip = 0x30efbf1u; recomp_jump(c, 0x30efbf3u); return;
}

void fn_030efbf3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efbf3u; recomp_jump(c, 0x30efc05u); return; }  /* 030efbf3 JE 0x30efc05 */
    c->eip = 0x30efbf3u; recomp_jump(c, 0x30efbf5u); return;
}

void fn_030efbf5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030efbf5 MOV ECX,EDI */
    c->eip = 0x30efbf5u; recomp_jump(c, 0x30efbf7u); return;
}

void fn_030efbf7(X86 *RECOMP_CTX c) {
    {   /* 030efbf7 CALL 0x3193890 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efbfcu);
        recomp_call(c, 0x3193890u);
    }
    c->eip = 0x30efbf7u; recomp_jump(c, 0x30efbfcu); return;
}

void fn_030efbfc(X86 *RECOMP_CTX c) {
    {   /* 030efbfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efbfcu; recomp_jump(c, 0x30efbfdu); return;
}

void fn_030efbfd(X86 *RECOMP_CTX c) {
    {   /* 030efbfd CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc02u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efbfdu; recomp_jump(c, 0x30efc02u); return;
}

void fn_030efc02(X86 *RECOMP_CTX c) {
    {   /* 030efc02 ADD ESP,0x4 */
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
    c->eip = 0x30efc02u; recomp_jump(c, 0x30efc05u); return;
}

void fn_030efc05(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0xb0u));  /* 030efc05 MOV EDI,dword ptr [ESI + 0xb0] */
    c->eip = 0x30efc05u; recomp_jump(c, 0x30efc0bu); return;
}

void fn_030efc0b(X86 *RECOMP_CTX c) {
    {   /* 030efc0b CMP EDI,EBX */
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
    c->eip = 0x30efc0bu; recomp_jump(c, 0x30efc0du); return;
}

void fn_030efc0d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efc0du; recomp_jump(c, 0x30efc1fu); return; }  /* 030efc0d JE 0x30efc1f */
    c->eip = 0x30efc0du; recomp_jump(c, 0x30efc0fu); return;
}

void fn_030efc0f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030efc0f MOV ECX,EDI */
    c->eip = 0x30efc0fu; recomp_jump(c, 0x30efc11u); return;
}

void fn_030efc11(X86 *RECOMP_CTX c) {
    {   /* 030efc11 CALL 0x3193ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc16u);
        recomp_call(c, 0x3193ee0u);
    }
    c->eip = 0x30efc11u; recomp_jump(c, 0x30efc16u); return;
}

void fn_030efc16(X86 *RECOMP_CTX c) {
    {   /* 030efc16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc16u; recomp_jump(c, 0x30efc17u); return;
}

void fn_030efc17(X86 *RECOMP_CTX c) {
    {   /* 030efc17 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc1cu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efc17u; recomp_jump(c, 0x30efc1cu); return;
}

void fn_030efc1c(X86 *RECOMP_CTX c) {
    {   /* 030efc1c ADD ESP,0x4 */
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
    c->eip = 0x30efc1cu; recomp_jump(c, 0x30efc1fu); return;
}

void fn_030efc1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 030efc1f MOV EAX,dword ptr [ESI + 0xa8] */
    c->eip = 0x30efc1fu; recomp_jump(c, 0x30efc25u); return;
}

void fn_030efc25(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030efc25 MOV ECX,dword ptr [EAX] */
    c->eip = 0x30efc25u; recomp_jump(c, 0x30efc27u); return;
}

void fn_030efc27(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xa4u);  /* 030efc27 LEA EDI,dword ptr [ESI + 0xa4] */
    c->eip = 0x30efc27u; recomp_jump(c, 0x30efc2du); return;
}

void fn_030efc2d(X86 *RECOMP_CTX c) {
    {   /* 030efc2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc2du; recomp_jump(c, 0x30efc2eu); return;
}

void fn_030efc2e(X86 *RECOMP_CTX c) {
    {   /* 030efc2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc2eu; recomp_jump(c, 0x30efc2fu); return;
}

void fn_030efc2f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 030efc2f LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x30efc2fu; recomp_jump(c, 0x30efc32u); return;
}

void fn_030efc32(X86 *RECOMP_CTX c) {
    {   /* 030efc32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc32u; recomp_jump(c, 0x30efc33u); return;
}

void fn_030efc33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030efc33 MOV ECX,EDI */
    c->eip = 0x30efc33u; recomp_jump(c, 0x30efc35u); return;
}

void fn_030efc35(X86 *RECOMP_CTX c) {
    {   /* 030efc35 CALL 0x30f0cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc3au);
        recomp_call(c, 0x30f0cc0u);
    }
    c->eip = 0x30efc35u; recomp_jump(c, 0x30efc3au); return;
}

void fn_030efc3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 030efc3a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x30efc3au; recomp_jump(c, 0x30efc3du); return;
}

void fn_030efc3d(X86 *RECOMP_CTX c) {
    {   /* 030efc3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc3du; recomp_jump(c, 0x30efc3eu); return;
}

void fn_030efc3e(X86 *RECOMP_CTX c) {
    {   /* 030efc3e CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc43u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efc3eu; recomp_jump(c, 0x30efc43u); return;
}

void fn_030efc43(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 030efc43 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x30efc43u; recomp_jump(c, 0x30efc46u); return;
}

void fn_030efc46(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030efc46 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30efc46u; recomp_jump(c, 0x30efc49u); return;
}

void fn_030efc49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 030efc49 MOV EAX,dword ptr [ESI + 0x9c] */
    c->eip = 0x30efc49u; recomp_jump(c, 0x30efc4fu); return;
}

void fn_030efc4f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030efc4f MOV ECX,dword ptr [EAX] */
    c->eip = 0x30efc4fu; recomp_jump(c, 0x30efc51u); return;
}

void fn_030efc51(X86 *RECOMP_CTX c) {
    {   /* 030efc51 ADD ESP,0x4 */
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
    c->eip = 0x30efc51u; recomp_jump(c, 0x30efc54u); return;
}

void fn_030efc54(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x98u);  /* 030efc54 LEA EDI,dword ptr [ESI + 0x98] */
    c->eip = 0x30efc54u; recomp_jump(c, 0x30efc5au); return;
}

void fn_030efc5a(X86 *RECOMP_CTX c) {
    {   /* 030efc5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc5au; recomp_jump(c, 0x30efc5bu); return;
}

void fn_030efc5b(X86 *RECOMP_CTX c) {
    {   /* 030efc5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc5bu; recomp_jump(c, 0x30efc5cu); return;
}

void fn_030efc5c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 030efc5c LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x30efc5cu; recomp_jump(c, 0x30efc5fu); return;
}

void fn_030efc5f(X86 *RECOMP_CTX c) {
    {   /* 030efc5f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc5fu; recomp_jump(c, 0x30efc60u); return;
}

void fn_030efc60(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030efc60 MOV ECX,EDI */
    c->eip = 0x30efc60u; recomp_jump(c, 0x30efc62u); return;
}

void fn_030efc62(X86 *RECOMP_CTX c) {
    {   /* 030efc62 CALL 0x30f0c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc67u);
        recomp_call(c, 0x30f0c00u);
    }
    c->eip = 0x30efc62u; recomp_jump(c, 0x30efc67u); return;
}

void fn_030efc67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030efc67 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30efc67u; recomp_jump(c, 0x30efc6au); return;
}

void fn_030efc6a(X86 *RECOMP_CTX c) {
    {   /* 030efc6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc6au; recomp_jump(c, 0x30efc6bu); return;
}

void fn_030efc6b(X86 *RECOMP_CTX c) {
    {   /* 030efc6b CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc70u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efc6bu; recomp_jump(c, 0x30efc70u); return;
}

void fn_030efc70(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 030efc70 MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x30efc70u; recomp_jump(c, 0x30efc73u); return;
}

void fn_030efc73(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030efc73 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30efc73u; recomp_jump(c, 0x30efc76u); return;
}

void fn_030efc76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 030efc76 MOV EAX,dword ptr [ESI + 0x84] */
    c->eip = 0x30efc76u; recomp_jump(c, 0x30efc7cu); return;
}

void fn_030efc7c(X86 *RECOMP_CTX c) {
    {   /* 030efc7c ADD ESP,0x4 */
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
    c->eip = 0x30efc7cu; recomp_jump(c, 0x30efc7fu); return;
}

void fn_030efc7f(X86 *RECOMP_CTX c) {
    {   /* 030efc7f CMP EAX,EBX */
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
    c->eip = 0x30efc7fu; recomp_jump(c, 0x30efc81u); return;
}

void fn_030efc81(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efc81u; recomp_jump(c, 0x30efc8cu); return; }  /* 030efc81 JE 0x30efc8c */
    c->eip = 0x30efc81u; recomp_jump(c, 0x30efc83u); return;
}

void fn_030efc83(X86 *RECOMP_CTX c) {
    {   /* 030efc83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efc83u; recomp_jump(c, 0x30efc84u); return;
}

void fn_030efc84(X86 *RECOMP_CTX c) {
    {   /* 030efc84 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efc89u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efc84u; recomp_jump(c, 0x30efc89u); return;
}

void fn_030efc89(X86 *RECOMP_CTX c) {
    {   /* 030efc89 ADD ESP,0x4 */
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
    c->eip = 0x30efc89u; recomp_jump(c, 0x30efc8cu); return;
}

void fn_030efc8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x74u);  /* 030efc8c LEA ECX,dword ptr [ESI + 0x74] */
    c->eip = 0x30efc8cu; recomp_jump(c, 0x30efc8fu); return;
}

void fn_030efc8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 030efc8f MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x30efc8fu; recomp_jump(c, 0x30efc95u); return;
}

void fn_030efc95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 030efc95 MOV dword ptr [ESI + 0x88],EBX */
    c->eip = 0x30efc95u; recomp_jump(c, 0x30efc9bu); return;
}

void fn_030efc9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 030efc9b MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x30efc9bu; recomp_jump(c, 0x30efca1u); return;
}

void fn_030efca1(X86 *RECOMP_CTX c) {
    {   /* 030efca1 CALL 0x300ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efca6u);
        recomp_call(c, 0x300ead0u);
    }
    c->eip = 0x30efca1u; recomp_jump(c, 0x30efca6u); return;
}

void fn_030efca6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 030efca6 MOV EAX,dword ptr [ESI + 0x5c] */
    c->eip = 0x30efca6u; recomp_jump(c, 0x30efca9u); return;
}

void fn_030efca9(X86 *RECOMP_CTX c) {
    {   /* 030efca9 CMP EAX,EBX */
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
    c->eip = 0x30efca9u; recomp_jump(c, 0x30efcabu); return;
}

void fn_030efcab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efcabu; recomp_jump(c, 0x30efcb6u); return; }  /* 030efcab JE 0x30efcb6 */
    c->eip = 0x30efcabu; recomp_jump(c, 0x30efcadu); return;
}

void fn_030efcad(X86 *RECOMP_CTX c) {
    {   /* 030efcad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efcadu; recomp_jump(c, 0x30efcaeu); return;
}

void fn_030efcae(X86 *RECOMP_CTX c) {
    {   /* 030efcae CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efcb3u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efcaeu; recomp_jump(c, 0x30efcb3u); return;
}

void fn_030efcb3(X86 *RECOMP_CTX c) {
    {   /* 030efcb3 ADD ESP,0x4 */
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
    c->eip = 0x30efcb3u; recomp_jump(c, 0x30efcb6u); return;
}

void fn_030efcb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4cu);  /* 030efcb6 LEA ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x30efcb6u; recomp_jump(c, 0x30efcb9u); return;
}

void fn_030efcb9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 030efcb9 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x30efcb9u; recomp_jump(c, 0x30efcbcu); return;
}

void fn_030efcbc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 030efcbc MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x30efcbcu; recomp_jump(c, 0x30efcbfu); return;
}

void fn_030efcbf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 030efcbf MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x30efcbfu; recomp_jump(c, 0x30efcc2u); return;
}

void fn_030efcc2(X86 *RECOMP_CTX c) {
    {   /* 030efcc2 CALL 0x300ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efcc7u);
        recomp_call(c, 0x300ead0u);
    }
    c->eip = 0x30efcc2u; recomp_jump(c, 0x30efcc7u); return;
}

void fn_030efcc7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 030efcc7 MOV EAX,dword ptr [ESI + 0x3c] */
    c->eip = 0x30efcc7u; recomp_jump(c, 0x30efccau); return;
}

void fn_030efcca(X86 *RECOMP_CTX c) {
    {   /* 030efcca CMP EAX,EBX */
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
    c->eip = 0x30efccau; recomp_jump(c, 0x30efcccu); return;
}

void fn_030efccc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efcccu; recomp_jump(c, 0x30efcd7u); return; }  /* 030efccc JE 0x30efcd7 */
    c->eip = 0x30efcccu; recomp_jump(c, 0x30efcceu); return;
}

void fn_030efcce(X86 *RECOMP_CTX c) {
    {   /* 030efcce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efcceu; recomp_jump(c, 0x30efccfu); return;
}

void fn_030efccf(X86 *RECOMP_CTX c) {
    {   /* 030efccf CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efcd4u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efccfu; recomp_jump(c, 0x30efcd4u); return;
}

void fn_030efcd4(X86 *RECOMP_CTX c) {
    {   /* 030efcd4 ADD ESP,0x4 */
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
    c->eip = 0x30efcd4u; recomp_jump(c, 0x30efcd7u); return;
}

void fn_030efcd7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 030efcd7 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x30efcd7u; recomp_jump(c, 0x30efcdau); return;
}

void fn_030efcda(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 030efcda MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x30efcdau; recomp_jump(c, 0x30efcddu); return;
}

void fn_030efcdd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 030efcdd MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x30efcddu; recomp_jump(c, 0x30efce0u); return;
}

void fn_030efce0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 030efce0 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x30efce0u; recomp_jump(c, 0x30efce3u); return;
}

void fn_030efce3(X86 *RECOMP_CTX c) {
    {   /* 030efce3 CMP EAX,EBX */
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
    c->eip = 0x30efce3u; recomp_jump(c, 0x30efce5u); return;
}

void fn_030efce5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efce5u; recomp_jump(c, 0x30efcf0u); return; }  /* 030efce5 JE 0x30efcf0 */
    c->eip = 0x30efce5u; recomp_jump(c, 0x30efce7u); return;
}

void fn_030efce7(X86 *RECOMP_CTX c) {
    {   /* 030efce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efce7u; recomp_jump(c, 0x30efce8u); return;
}

void fn_030efce8(X86 *RECOMP_CTX c) {
    {   /* 030efce8 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efcedu);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efce8u; recomp_jump(c, 0x30efcedu); return;
}

void fn_030efced(X86 *RECOMP_CTX c) {
    {   /* 030efced ADD ESP,0x4 */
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
    c->eip = 0x30efcedu; recomp_jump(c, 0x30efcf0u); return;
}

void fn_030efcf0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 030efcf0 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x30efcf0u; recomp_jump(c, 0x30efcf3u); return;
}

void fn_030efcf3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 030efcf3 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x30efcf3u; recomp_jump(c, 0x30efcf6u); return;
}

void fn_030efcf6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 030efcf6 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x30efcf6u; recomp_jump(c, 0x30efcf9u); return;
}

void fn_030efcf9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 030efcf9 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x30efcf9u; recomp_jump(c, 0x30efcfcu); return;
}

void fn_030efcfc(X86 *RECOMP_CTX c) {
    {   /* 030efcfc CMP EAX,EBX */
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
    c->eip = 0x30efcfcu; recomp_jump(c, 0x30efcfeu); return;
}

void fn_030efcfe(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30efcfeu; recomp_jump(c, 0x30efd09u); return; }  /* 030efcfe JE 0x30efd09 */
    c->eip = 0x30efcfeu; recomp_jump(c, 0x30efd00u); return;
}

void fn_030efd00(X86 *RECOMP_CTX c) {
    {   /* 030efd00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30efd00u; recomp_jump(c, 0x30efd01u); return;
}

void fn_030efd01(X86 *RECOMP_CTX c) {
    {   /* 030efd01 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efd06u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30efd01u; recomp_jump(c, 0x30efd06u); return;
}

void fn_030efd06(X86 *RECOMP_CTX c) {
    {   /* 030efd06 ADD ESP,0x4 */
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
    c->eip = 0x30efd06u; recomp_jump(c, 0x30efd09u); return;
}

void fn_030efd09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 030efd09 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x30efd09u; recomp_jump(c, 0x30efd0cu); return;
}

void fn_030efd0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 030efd0c MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x30efd0cu; recomp_jump(c, 0x30efd0fu); return;
}

void fn_030efd0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 030efd0f MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x30efd0fu; recomp_jump(c, 0x30efd12u); return;
}

void fn_030efd12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 030efd12 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x30efd12u; recomp_jump(c, 0x30efd15u); return;
}

void fn_030efd15(X86 *RECOMP_CTX c) {
    {   /* 030efd15 CALL 0x300ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30efd1au);
        recomp_call(c, 0x300ead0u);
    }
    c->eip = 0x30efd15u; recomp_jump(c, 0x30efd1au); return;
}

void fn_030efd1a(X86 *RECOMP_CTX c) {
    {   /* 030efd1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30efd1au; recomp_jump(c, 0x30efd1bu); return;
}

void fn_030efd1b(X86 *RECOMP_CTX c) {
    {   /* 030efd1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30efd1bu; recomp_jump(c, 0x30efd1cu); return;
}

void fn_030efd1c(X86 *RECOMP_CTX c) {
    {   /* 030efd1c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30efd1cu; recomp_jump(c, 0x30efd1du); return;
}

void fn_030efd1d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030efd1d MOV ESP,EBP */
    c->eip = 0x30efd1du; recomp_jump(c, 0x30efd1fu); return;
}

void fn_030efd1f(X86 *RECOMP_CTX c) {
    {   /* 030efd1f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30efd1fu; recomp_jump(c, 0x30efd20u); return;
}

void fn_030efd20(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030efd20 RET */
}

void fn_030f0c00(X86 *RECOMP_CTX c) {
    {   /* 030f0c00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0c00u; recomp_jump(c, 0x30f0c01u); return;
}

void fn_030f0c01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f0c01 MOV EBP,ESP */
    c->eip = 0x30f0c01u; recomp_jump(c, 0x30f0c03u); return;
}

void fn_030f0c03(X86 *RECOMP_CTX c) {
    {   /* 030f0c03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0c03u; recomp_jump(c, 0x30f0c04u); return;
}

void fn_030f0c04(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 030f0c04 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x30f0c04u; recomp_jump(c, 0x30f0c07u); return;
}

void fn_030f0c07(X86 *RECOMP_CTX c) {
    {   /* 030f0c07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0c07u; recomp_jump(c, 0x30f0c08u); return;
}

void fn_030f0c08(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 030f0c08 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x30f0c08u; recomp_jump(c, 0x30f0c0bu); return;
}

void fn_030f0c0b(X86 *RECOMP_CTX c) {
    {   /* 030f0c0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0c0bu; recomp_jump(c, 0x30f0c0cu); return;
}

void fn_030f0c0c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030f0c0c MOV EDI,ECX */
    c->eip = 0x30f0c0cu; recomp_jump(c, 0x30f0c0eu); return;
}

void fn_030f0c0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0c0e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0c0eu; recomp_jump(c, 0x30f0c11u); return;
}

void fn_030f0c11(X86 *RECOMP_CTX c) {
    {   /* 030f0c11 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x30f0c11u; recomp_jump(c, 0x30f0c13u); return;
}

void fn_030f0c13(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0c13u; recomp_jump(c, 0x30f0c4bu); return; }  /* 030f0c13 JNE 0x30f0c4b */
    c->eip = 0x30f0c13u; recomp_jump(c, 0x30f0c15u); return;
}

void fn_030f0c15(X86 *RECOMP_CTX c) {
    {   /* 030f0c15 CMP EBX,EAX */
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
    c->eip = 0x30f0c15u; recomp_jump(c, 0x30f0c17u); return;
}

void fn_030f0c17(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0c17u; recomp_jump(c, 0x30f0c4bu); return; }  /* 030f0c17 JNE 0x30f0c4b */
    c->eip = 0x30f0c17u; recomp_jump(c, 0x30f0c19u); return;
}

void fn_030f0c19(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030f0c19 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30f0c19u; recomp_jump(c, 0x30f0c1cu); return;
}

void fn_030f0c1c(X86 *RECOMP_CTX c) {
    {   /* 030f0c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0c1cu; recomp_jump(c, 0x30f0c1du); return;
}

void fn_030f0c1d(X86 *RECOMP_CTX c) {
    {   /* 030f0c1d CALL 0x30eff10 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f0c22u);
        recomp_call(c, 0x30eff10u);
    }
    c->eip = 0x30f0c1du; recomp_jump(c, 0x30f0c22u); return;
}

void fn_030f0c22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0c22 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0c22u; recomp_jump(c, 0x30f0c25u); return;
}

void fn_030f0c25(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f0c25 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f0c25u; recomp_jump(c, 0x30f0c28u); return;
}

void fn_030f0c28(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0c28 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0c28u; recomp_jump(c, 0x30f0c2bu); return;
}

void fn_030f0c2b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030f0c2b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30f0c2bu; recomp_jump(c, 0x30f0c32u); return;
}

void fn_030f0c32(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f0c32 MOV dword ptr [EAX],EAX */
    c->eip = 0x30f0c32u; recomp_jump(c, 0x30f0c34u); return;
}

void fn_030f0c34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0c34 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0c34u; recomp_jump(c, 0x30f0c37u); return;
}

void fn_030f0c37(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f0c37 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f0c37u; recomp_jump(c, 0x30f0c3au); return;
}

void fn_030f0c3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 030f0c3a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0c3au; recomp_jump(c, 0x30f0c3du); return;
}

void fn_030f0c3d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030f0c3d MOV EDX,dword ptr [ECX] */
    c->eip = 0x30f0c3du; recomp_jump(c, 0x30f0c3fu); return;
}

void fn_030f0c3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030f0c3f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30f0c3fu; recomp_jump(c, 0x30f0c42u); return;
}

void fn_030f0c42(X86 *RECOMP_CTX c) {
    {   /* 030f0c42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f0c42u; recomp_jump(c, 0x30f0c43u); return;
}

void fn_030f0c43(X86 *RECOMP_CTX c) {
    {   /* 030f0c43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f0c43u; recomp_jump(c, 0x30f0c44u); return;
}

void fn_030f0c44(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030f0c44 MOV dword ptr [EAX],EDX */
    c->eip = 0x30f0c44u; recomp_jump(c, 0x30f0c46u); return;
}

void fn_030f0c46(X86 *RECOMP_CTX c) {
    {   /* 030f0c46 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f0c46u; recomp_jump(c, 0x30f0c47u); return;
}

void fn_030f0c47(X86 *RECOMP_CTX c) {
    {   /* 030f0c47 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f0c47u; recomp_jump(c, 0x30f0c48u); return;
}

void fn_030f0c48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030f0c48 RET 0xc */
}

void fn_030f0c4b(X86 *RECOMP_CTX c) {
    {   /* 030f0c4b CMP ESI,EBX */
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
    c->eip = 0x30f0c4bu; recomp_jump(c, 0x30f0c4du); return;
}

void fn_030f0c4d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f0c4du; recomp_jump(c, 0x30f0ca7u); return; }  /* 030f0c4d JE 0x30f0ca7 */
    c->eip = 0x30f0c4du; recomp_jump(c, 0x30f0c4fu); return;
}

void fn_030f0c4f(X86 *RECOMP_CTX c) {
    ;  /* 030f0c4f NOP */
    c->eip = 0x30f0c4fu; recomp_jump(c, 0x30f0c50u); return;
}

void fn_030f0c50(X86 *RECOMP_CTX c) {
    {   /* 030f0c50 CMP byte ptr [ESI + 0x11],0x0 */
        uint32_t ad_ = (c->r[6] + 0x11u);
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
    c->eip = 0x30f0c50u; recomp_jump(c, 0x30f0c54u); return;
}

void fn_030f0c54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030f0c54 MOV ECX,ESI */
    c->eip = 0x30f0c54u; recomp_jump(c, 0x30f0c56u); return;
}

void fn_030f0c56(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0c56u; recomp_jump(c, 0x30f0c97u); return; }  /* 030f0c56 JNE 0x30f0c97 */
    c->eip = 0x30f0c56u; recomp_jump(c, 0x30f0c58u); return;
}

void fn_030f0c58(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 030f0c58 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30f0c58u; recomp_jump(c, 0x30f0c5bu); return;
}

void fn_030f0c5b(X86 *RECOMP_CTX c) {
    {   /* 030f0c5b CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30f0c5bu; recomp_jump(c, 0x30f0c5fu); return;
}

void fn_030f0c5f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0c5fu; recomp_jump(c, 0x30f0c7cu); return; }  /* 030f0c5f JNE 0x30f0c7c */
    c->eip = 0x30f0c5fu; recomp_jump(c, 0x30f0c61u); return;
}

void fn_030f0c61(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0c61 MOV ESI,EAX */
    c->eip = 0x30f0c61u; recomp_jump(c, 0x30f0c63u); return;
}

void fn_030f0c63(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030f0c63 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30f0c63u; recomp_jump(c, 0x30f0c65u); return;
}

void fn_030f0c65(X86 *RECOMP_CTX c) {
    {   /* 030f0c65 CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30f0c65u; recomp_jump(c, 0x30f0c69u); return;
}

void fn_030f0c69(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0c69u; recomp_jump(c, 0x30f0c97u); return; }  /* 030f0c69 JNE 0x30f0c97 */
    c->eip = 0x30f0c69u; recomp_jump(c, 0x30f0c6bu); return;
}

void fn_030f0c6b(X86 *RECOMP_CTX c) {
    c->eip = 0x30f0c6bu; recomp_jump(c, 0x30f0c70u); return;  /* 030f0c6b JMP 0x30f0c70 */
}

void fn_030f0c70(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0c70 MOV ESI,EAX */
    c->eip = 0x30f0c70u; recomp_jump(c, 0x30f0c72u); return;
}

void fn_030f0c72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030f0c72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30f0c72u; recomp_jump(c, 0x30f0c74u); return;
}

void fn_030f0c74(X86 *RECOMP_CTX c) {
    {   /* 030f0c74 CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30f0c74u; recomp_jump(c, 0x30f0c78u); return;
}

void fn_030f0c78(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f0c78u; recomp_jump(c, 0x30f0c70u); return; }  /* 030f0c78 JE 0x30f0c70 */
    c->eip = 0x30f0c78u; recomp_jump(c, 0x30f0c7au); return;
}

void fn_030f0c7a(X86 *RECOMP_CTX c) {
    c->eip = 0x30f0c7au; recomp_jump(c, 0x30f0c97u); return;  /* 030f0c7a JMP 0x30f0c97 */
}

void fn_030f0c7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030f0c7c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f0c7cu; recomp_jump(c, 0x30f0c7fu); return;
}

void fn_030f0c7f(X86 *RECOMP_CTX c) {
    {   /* 030f0c7f CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30f0c7fu; recomp_jump(c, 0x30f0c83u); return;
}

void fn_030f0c83(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0c83u; recomp_jump(c, 0x30f0c95u); return; }  /* 030f0c83 JNE 0x30f0c95 */
    c->eip = 0x30f0c83u; recomp_jump(c, 0x30f0c85u); return;
}

void fn_030f0c85(X86 *RECOMP_CTX c) {
    {   /* 030f0c85 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x30f0c85u; recomp_jump(c, 0x30f0c88u); return;
}

void fn_030f0c88(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0c88u; recomp_jump(c, 0x30f0c95u); return; }  /* 030f0c88 JNE 0x30f0c95 */
    c->eip = 0x30f0c88u; recomp_jump(c, 0x30f0c8au); return;
}

void fn_030f0c8a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0c8a MOV ESI,EAX */
    c->eip = 0x30f0c8au; recomp_jump(c, 0x30f0c8cu); return;
}

void fn_030f0c8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030f0c8c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30f0c8cu; recomp_jump(c, 0x30f0c8fu); return;
}

void fn_030f0c8f(X86 *RECOMP_CTX c) {
    {   /* 030f0c8f CMP byte ptr [EAX + 0x11],0x0 */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    c->eip = 0x30f0c8fu; recomp_jump(c, 0x30f0c93u); return;
}

void fn_030f0c93(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f0c93u; recomp_jump(c, 0x30f0c85u); return; }  /* 030f0c93 JE 0x30f0c85 */
    c->eip = 0x30f0c93u; recomp_jump(c, 0x30f0c95u); return;
}

void fn_030f0c95(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0c95 MOV ESI,EAX */
    c->eip = 0x30f0c95u; recomp_jump(c, 0x30f0c97u); return;
}

void fn_030f0c97(X86 *RECOMP_CTX c) {
    {   /* 030f0c97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0c97u; recomp_jump(c, 0x30f0c98u); return;
}

void fn_030f0c98(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 030f0c98 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x30f0c98u; recomp_jump(c, 0x30f0c9bu); return;
}

void fn_030f0c9b(X86 *RECOMP_CTX c) {
    {   /* 030f0c9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0c9bu; recomp_jump(c, 0x30f0c9cu); return;
}

void fn_030f0c9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030f0c9c MOV ECX,EDI */
    c->eip = 0x30f0c9cu; recomp_jump(c, 0x30f0c9eu); return;
}

void fn_030f0c9e(X86 *RECOMP_CTX c) {
    {   /* 030f0c9e CALL 0x3128ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f0ca3u);
        recomp_call(c, 0x3128ad0u);
    }
    c->eip = 0x30f0c9eu; recomp_jump(c, 0x30f0ca3u); return;
}

void fn_030f0ca3(X86 *RECOMP_CTX c) {
    {   /* 030f0ca3 CMP ESI,EBX */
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
    c->eip = 0x30f0ca3u; recomp_jump(c, 0x30f0ca5u); return;
}

void fn_030f0ca5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0ca5u; recomp_jump(c, 0x30f0c50u); return; }  /* 030f0ca5 JNE 0x30f0c50 */
    c->eip = 0x30f0ca5u; recomp_jump(c, 0x30f0ca7u); return;
}

void fn_030f0ca7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030f0ca7 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30f0ca7u; recomp_jump(c, 0x30f0caau); return;
}

void fn_030f0caa(X86 *RECOMP_CTX c) {
    {   /* 030f0caa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f0caau; recomp_jump(c, 0x30f0cabu); return;
}

void fn_030f0cab(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 030f0cab MOV dword ptr [EAX],ESI */
    c->eip = 0x30f0cabu; recomp_jump(c, 0x30f0cadu); return;
}

void fn_030f0cad(X86 *RECOMP_CTX c) {
    {   /* 030f0cad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f0cadu; recomp_jump(c, 0x30f0caeu); return;
}

void fn_030f0cae(X86 *RECOMP_CTX c) {
    {   /* 030f0cae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f0caeu; recomp_jump(c, 0x30f0cafu); return;
}

void fn_030f0caf(X86 *RECOMP_CTX c) {
    {   /* 030f0caf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f0cafu; recomp_jump(c, 0x30f0cb0u); return;
}

void fn_030f0cb0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030f0cb0 RET 0xc */
}

void fn_030f0cc0(X86 *RECOMP_CTX c) {
    {   /* 030f0cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0cc0u; recomp_jump(c, 0x30f0cc1u); return;
}

void fn_030f0cc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f0cc1 MOV EBP,ESP */
    c->eip = 0x30f0cc1u; recomp_jump(c, 0x30f0cc3u); return;
}

void fn_030f0cc3(X86 *RECOMP_CTX c) {
    {   /* 030f0cc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0cc3u; recomp_jump(c, 0x30f0cc4u); return;
}

void fn_030f0cc4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 030f0cc4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x30f0cc4u; recomp_jump(c, 0x30f0cc7u); return;
}

void fn_030f0cc7(X86 *RECOMP_CTX c) {
    {   /* 030f0cc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0cc7u; recomp_jump(c, 0x30f0cc8u); return;
}

void fn_030f0cc8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 030f0cc8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x30f0cc8u; recomp_jump(c, 0x30f0ccbu); return;
}

void fn_030f0ccb(X86 *RECOMP_CTX c) {
    {   /* 030f0ccb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0ccbu; recomp_jump(c, 0x30f0cccu); return;
}

void fn_030f0ccc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030f0ccc MOV EDI,ECX */
    c->eip = 0x30f0cccu; recomp_jump(c, 0x30f0cceu); return;
}

void fn_030f0cce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0cce MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0cceu; recomp_jump(c, 0x30f0cd1u); return;
}

void fn_030f0cd1(X86 *RECOMP_CTX c) {
    {   /* 030f0cd1 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x30f0cd1u; recomp_jump(c, 0x30f0cd3u); return;
}

void fn_030f0cd3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0cd3u; recomp_jump(c, 0x30f0d0bu); return; }  /* 030f0cd3 JNE 0x30f0d0b */
    c->eip = 0x30f0cd3u; recomp_jump(c, 0x30f0cd5u); return;
}

void fn_030f0cd5(X86 *RECOMP_CTX c) {
    {   /* 030f0cd5 CMP EBX,EAX */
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
    c->eip = 0x30f0cd5u; recomp_jump(c, 0x30f0cd7u); return;
}

void fn_030f0cd7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0cd7u; recomp_jump(c, 0x30f0d0bu); return; }  /* 030f0cd7 JNE 0x30f0d0b */
    c->eip = 0x30f0cd7u; recomp_jump(c, 0x30f0cd9u); return;
}

void fn_030f0cd9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030f0cd9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30f0cd9u; recomp_jump(c, 0x30f0cdcu); return;
}

void fn_030f0cdc(X86 *RECOMP_CTX c) {
    {   /* 030f0cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0cdcu; recomp_jump(c, 0x30f0cddu); return;
}

void fn_030f0cdd(X86 *RECOMP_CTX c) {
    {   /* 030f0cdd CALL 0x30eff50 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f0ce2u);
        recomp_call(c, 0x30eff50u);
    }
    c->eip = 0x30f0cddu; recomp_jump(c, 0x30f0ce2u); return;
}

void fn_030f0ce2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0ce2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0ce2u; recomp_jump(c, 0x30f0ce5u); return;
}

void fn_030f0ce5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f0ce5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f0ce5u; recomp_jump(c, 0x30f0ce8u); return;
}

void fn_030f0ce8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0ce8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0ce8u; recomp_jump(c, 0x30f0cebu); return;
}

void fn_030f0ceb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030f0ceb MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30f0cebu; recomp_jump(c, 0x30f0cf2u); return;
}

void fn_030f0cf2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f0cf2 MOV dword ptr [EAX],EAX */
    c->eip = 0x30f0cf2u; recomp_jump(c, 0x30f0cf4u); return;
}

void fn_030f0cf4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f0cf4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0cf4u; recomp_jump(c, 0x30f0cf7u); return;
}

void fn_030f0cf7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f0cf7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f0cf7u; recomp_jump(c, 0x30f0cfau); return;
}

void fn_030f0cfa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 030f0cfa MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f0cfau; recomp_jump(c, 0x30f0cfdu); return;
}

void fn_030f0cfd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030f0cfd MOV EDX,dword ptr [ECX] */
    c->eip = 0x30f0cfdu; recomp_jump(c, 0x30f0cffu); return;
}

void fn_030f0cff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030f0cff MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30f0cffu; recomp_jump(c, 0x30f0d02u); return;
}

void fn_030f0d02(X86 *RECOMP_CTX c) {
    {   /* 030f0d02 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f0d02u; recomp_jump(c, 0x30f0d03u); return;
}

void fn_030f0d03(X86 *RECOMP_CTX c) {
    {   /* 030f0d03 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f0d03u; recomp_jump(c, 0x30f0d04u); return;
}

void fn_030f0d04(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030f0d04 MOV dword ptr [EAX],EDX */
    c->eip = 0x30f0d04u; recomp_jump(c, 0x30f0d06u); return;
}

void fn_030f0d06(X86 *RECOMP_CTX c) {
    {   /* 030f0d06 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f0d06u; recomp_jump(c, 0x30f0d07u); return;
}

void fn_030f0d07(X86 *RECOMP_CTX c) {
    {   /* 030f0d07 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f0d07u; recomp_jump(c, 0x30f0d08u); return;
}

void fn_030f0d08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030f0d08 RET 0xc */
}

void fn_030f0d0b(X86 *RECOMP_CTX c) {
    {   /* 030f0d0b CMP ESI,EBX */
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
    c->eip = 0x30f0d0bu; recomp_jump(c, 0x30f0d0du); return;
}

void fn_030f0d0d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f0d0du; recomp_jump(c, 0x30f0d67u); return; }  /* 030f0d0d JE 0x30f0d67 */
    c->eip = 0x30f0d0du; recomp_jump(c, 0x30f0d0fu); return;
}

void fn_030f0d0f(X86 *RECOMP_CTX c) {
    ;  /* 030f0d0f NOP */
    c->eip = 0x30f0d0fu; recomp_jump(c, 0x30f0d10u); return;
}

void fn_030f0d10(X86 *RECOMP_CTX c) {
    {   /* 030f0d10 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x30f0d10u; recomp_jump(c, 0x30f0d14u); return;
}

void fn_030f0d14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030f0d14 MOV ECX,ESI */
    c->eip = 0x30f0d14u; recomp_jump(c, 0x30f0d16u); return;
}

void fn_030f0d16(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0d16u; recomp_jump(c, 0x30f0d57u); return; }  /* 030f0d16 JNE 0x30f0d57 */
    c->eip = 0x30f0d16u; recomp_jump(c, 0x30f0d18u); return;
}

void fn_030f0d18(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 030f0d18 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30f0d18u; recomp_jump(c, 0x30f0d1bu); return;
}

void fn_030f0d1b(X86 *RECOMP_CTX c) {
    {   /* 030f0d1b CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30f0d1bu; recomp_jump(c, 0x30f0d1fu); return;
}

void fn_030f0d1f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0d1fu; recomp_jump(c, 0x30f0d3cu); return; }  /* 030f0d1f JNE 0x30f0d3c */
    c->eip = 0x30f0d1fu; recomp_jump(c, 0x30f0d21u); return;
}

void fn_030f0d21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0d21 MOV ESI,EAX */
    c->eip = 0x30f0d21u; recomp_jump(c, 0x30f0d23u); return;
}

void fn_030f0d23(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030f0d23 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30f0d23u; recomp_jump(c, 0x30f0d25u); return;
}

void fn_030f0d25(X86 *RECOMP_CTX c) {
    {   /* 030f0d25 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30f0d25u; recomp_jump(c, 0x30f0d29u); return;
}

void fn_030f0d29(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0d29u; recomp_jump(c, 0x30f0d57u); return; }  /* 030f0d29 JNE 0x30f0d57 */
    c->eip = 0x30f0d29u; recomp_jump(c, 0x30f0d2bu); return;
}

void fn_030f0d2b(X86 *RECOMP_CTX c) {
    c->eip = 0x30f0d2bu; recomp_jump(c, 0x30f0d30u); return;  /* 030f0d2b JMP 0x30f0d30 */
}

void fn_030f0d30(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0d30 MOV ESI,EAX */
    c->eip = 0x30f0d30u; recomp_jump(c, 0x30f0d32u); return;
}

void fn_030f0d32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030f0d32 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30f0d32u; recomp_jump(c, 0x30f0d34u); return;
}

void fn_030f0d34(X86 *RECOMP_CTX c) {
    {   /* 030f0d34 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30f0d34u; recomp_jump(c, 0x30f0d38u); return;
}

void fn_030f0d38(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f0d38u; recomp_jump(c, 0x30f0d30u); return; }  /* 030f0d38 JE 0x30f0d30 */
    c->eip = 0x30f0d38u; recomp_jump(c, 0x30f0d3au); return;
}

void fn_030f0d3a(X86 *RECOMP_CTX c) {
    c->eip = 0x30f0d3au; recomp_jump(c, 0x30f0d57u); return;  /* 030f0d3a JMP 0x30f0d57 */
}

void fn_030f0d3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030f0d3c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f0d3cu; recomp_jump(c, 0x30f0d3fu); return;
}

void fn_030f0d3f(X86 *RECOMP_CTX c) {
    {   /* 030f0d3f CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30f0d3fu; recomp_jump(c, 0x30f0d43u); return;
}

void fn_030f0d43(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0d43u; recomp_jump(c, 0x30f0d55u); return; }  /* 030f0d43 JNE 0x30f0d55 */
    c->eip = 0x30f0d43u; recomp_jump(c, 0x30f0d45u); return;
}

void fn_030f0d45(X86 *RECOMP_CTX c) {
    {   /* 030f0d45 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x30f0d45u; recomp_jump(c, 0x30f0d48u); return;
}

void fn_030f0d48(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0d48u; recomp_jump(c, 0x30f0d55u); return; }  /* 030f0d48 JNE 0x30f0d55 */
    c->eip = 0x30f0d48u; recomp_jump(c, 0x30f0d4au); return;
}

void fn_030f0d4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0d4a MOV ESI,EAX */
    c->eip = 0x30f0d4au; recomp_jump(c, 0x30f0d4cu); return;
}

void fn_030f0d4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030f0d4c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30f0d4cu; recomp_jump(c, 0x30f0d4fu); return;
}

void fn_030f0d4f(X86 *RECOMP_CTX c) {
    {   /* 030f0d4f CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x30f0d4fu; recomp_jump(c, 0x30f0d53u); return;
}

void fn_030f0d53(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f0d53u; recomp_jump(c, 0x30f0d45u); return; }  /* 030f0d53 JE 0x30f0d45 */
    c->eip = 0x30f0d53u; recomp_jump(c, 0x30f0d55u); return;
}

void fn_030f0d55(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030f0d55 MOV ESI,EAX */
    c->eip = 0x30f0d55u; recomp_jump(c, 0x30f0d57u); return;
}

void fn_030f0d57(X86 *RECOMP_CTX c) {
    {   /* 030f0d57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0d57u; recomp_jump(c, 0x30f0d58u); return;
}

void fn_030f0d58(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 030f0d58 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x30f0d58u; recomp_jump(c, 0x30f0d5bu); return;
}

void fn_030f0d5b(X86 *RECOMP_CTX c) {
    {   /* 030f0d5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f0d5bu; recomp_jump(c, 0x30f0d5cu); return;
}

void fn_030f0d5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030f0d5c MOV ECX,EDI */
    c->eip = 0x30f0d5cu; recomp_jump(c, 0x30f0d5eu); return;
}

void fn_030f0d5e(X86 *RECOMP_CTX c) {
    {   /* 030f0d5e CALL 0x30f63d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f0d63u);
        recomp_call(c, 0x30f63d0u);
    }
    c->eip = 0x30f0d5eu; recomp_jump(c, 0x30f0d63u); return;
}

void fn_030f0d63(X86 *RECOMP_CTX c) {
    {   /* 030f0d63 CMP ESI,EBX */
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
    c->eip = 0x30f0d63u; recomp_jump(c, 0x30f0d65u); return;
}

void fn_030f0d65(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f0d65u; recomp_jump(c, 0x30f0d10u); return; }  /* 030f0d65 JNE 0x30f0d10 */
    c->eip = 0x30f0d65u; recomp_jump(c, 0x30f0d67u); return;
}

void fn_030f0d67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030f0d67 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30f0d67u; recomp_jump(c, 0x30f0d6au); return;
}

void fn_030f0d6a(X86 *RECOMP_CTX c) {
    {   /* 030f0d6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f0d6au; recomp_jump(c, 0x30f0d6bu); return;
}

void fn_030f0d6b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 030f0d6b MOV dword ptr [EAX],ESI */
    c->eip = 0x30f0d6bu; recomp_jump(c, 0x30f0d6du); return;
}

void fn_030f0d6d(X86 *RECOMP_CTX c) {
    {   /* 030f0d6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f0d6du; recomp_jump(c, 0x30f0d6eu); return;
}

void fn_030f0d6e(X86 *RECOMP_CTX c) {
    {   /* 030f0d6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f0d6eu; recomp_jump(c, 0x30f0d6fu); return;
}

void fn_030f0d6f(X86 *RECOMP_CTX c) {
    {   /* 030f0d6f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f0d6fu; recomp_jump(c, 0x30f0d70u); return;
}

void fn_030f0d70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030f0d70 RET 0xc */
}

void fn_030f4770(X86 *RECOMP_CTX c) {
    {   /* 030f4770 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f4770u; recomp_jump(c, 0x30f4771u); return;
}

void fn_030f4771(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f4771 MOV EBP,ESP */
    c->eip = 0x30f4771u; recomp_jump(c, 0x30f4773u); return;
}

void fn_030f4773(X86 *RECOMP_CTX c) {
    {   /* 030f4773 SUB ESP,0x14 */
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
    c->eip = 0x30f4773u; recomp_jump(c, 0x30f4776u); return;
}

void fn_030f4776(X86 *RECOMP_CTX c) {
    {   /* 030f4776 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f4776u; recomp_jump(c, 0x30f4777u); return;
}

void fn_030f4777(X86 *RECOMP_CTX c) {
    {   /* 030f4777 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f4777u; recomp_jump(c, 0x30f4779u); return;
}

void fn_030f4779(X86 *RECOMP_CTX c) {
    {   /* 030f4779 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f4779u; recomp_jump(c, 0x30f477au); return;
}

void fn_030f477a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030f477a MOV ESI,ECX */
    c->eip = 0x30f477au; recomp_jump(c, 0x30f477cu); return;
}

void fn_030f477c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 030f477c MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x30f477cu; recomp_jump(c, 0x30f4783u); return;
}

void fn_030f4783(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31dffdcu));  /* 030f4783 MOV dword ptr [ESI + 0x8],0x31dffdc */
    c->eip = 0x30f4783u; recomp_jump(c, 0x30f478au); return;
}

void fn_030f478a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321aaf0u));  /* 030f478a MOV dword ptr [ESI],0x321aaf0 */
    c->eip = 0x30f478au; recomp_jump(c, 0x30f4790u); return;
}

void fn_030f4790(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321aae0u));  /* 030f4790 MOV dword ptr [ESI + 0x4],0x321aae0 */
    c->eip = 0x30f4790u; recomp_jump(c, 0x30f4797u); return;
}

void fn_030f4797(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x321aac8u));  /* 030f4797 MOV dword ptr [ESI + 0x8],0x321aac8 */
    c->eip = 0x30f4797u; recomp_jump(c, 0x30f479eu); return;
}

void fn_030f479e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 030f479e MOV ECX,0x1 */
    c->eip = 0x30f479eu; recomp_jump(c, 0x30f47a3u); return;
}

void fn_030f47a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[1]));  /* 030f47a3 MOV dword ptr [ESI + 0x10],ECX */
    c->eip = 0x30f47a3u; recomp_jump(c, 0x30f47a6u); return;
}

void fn_030f47a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 030f47a6 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x30f47a6u; recomp_jump(c, 0x30f47a9u); return;
}

void fn_030f47a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x3f333333u));  /* 030f47a9 MOV dword ptr [ESI + 0x20],0x3f333333 */
    c->eip = 0x30f47a9u; recomp_jump(c, 0x30f47b0u); return;
}

void fn_030f47b0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3ecccccdu;  /* 030f47b0 MOV EAX,0x3ecccccd */
    c->eip = 0x30f47b0u; recomp_jump(c, 0x30f47b5u); return;
}

void fn_030f47b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 030f47b5 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x30f47b5u; recomp_jump(c, 0x30f47b8u); return;
}

void fn_030f47b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 030f47b8 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x30f47b8u; recomp_jump(c, 0x30f47bbu); return;
}

void fn_030f47bb(X86 *RECOMP_CTX c) {
    {   /* 030f47bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f47bbu; recomp_jump(c, 0x30f47bcu); return;
}

void fn_030f47bc(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 030f47bc MOV EDI,0x3f800000 */
    c->eip = 0x30f47bcu; recomp_jump(c, 0x30f47c1u); return;
}

void fn_030f47c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 030f47c1 MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x30f47c1u; recomp_jump(c, 0x30f47c4u); return;
}

void fn_030f47c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 030f47c4 MOV dword ptr [ESI + 0x28],EDI */
    c->eip = 0x30f47c4u; recomp_jump(c, 0x30f47c7u); return;
}

void fn_030f47c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 030f47c7 MOV dword ptr [ESI + 0x2c],EDI */
    c->eip = 0x30f47c7u; recomp_jump(c, 0x30f47cau); return;
}

void fn_030f47ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 030f47ca MOV dword ptr [ESI + 0x30],EDI */
    c->eip = 0x30f47cau; recomp_jump(c, 0x30f47cdu); return;
}

void fn_030f47cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 030f47cd MOV dword ptr [ESI + 0x34],EDI */
    c->eip = 0x30f47cdu; recomp_jump(c, 0x30f47d0u); return;
}

void fn_030f47d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[7]));  /* 030f47d0 MOV dword ptr [ESI + 0x38],EDI */
    c->eip = 0x30f47d0u; recomp_jump(c, 0x30f47d3u); return;
}

void fn_030f47d3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3e99999au;  /* 030f47d3 MOV EAX,0x3e99999a */
    c->eip = 0x30f47d3u; recomp_jump(c, 0x30f47d8u); return;
}

void fn_030f47d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 030f47d8 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x30f47d8u; recomp_jump(c, 0x30f47dbu); return;
}

void fn_030f47db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 030f47db MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x30f47dbu; recomp_jump(c, 0x30f47deu); return;
}

void fn_030f47de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 030f47de MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x30f47deu; recomp_jump(c, 0x30f47e1u); return;
}

void fn_030f47e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 030f47e1 MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x30f47e1u; recomp_jump(c, 0x30f47e4u); return;
}

void fn_030f47e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 030f47e4 MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x30f47e4u; recomp_jump(c, 0x30f47e7u); return;
}

void fn_030f47e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 030f47e7 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x30f47e7u; recomp_jump(c, 0x30f47eau); return;
}

void fn_030f47ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[7]));  /* 030f47ea MOV dword ptr [ESI + 0x54],EDI */
    c->eip = 0x30f47eau; recomp_jump(c, 0x30f47edu); return;
}

void fn_030f47ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(0x3e4ccccdu));  /* 030f47ed MOV dword ptr [ESI + 0x5c],0x3e4ccccd */
    c->eip = 0x30f47edu; recomp_jump(c, 0x30f47f4u); return;
}

void fn_030f47f4(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3f000000u;  /* 030f47f4 MOV EDX,0x3f000000 */
    c->eip = 0x30f47f4u; recomp_jump(c, 0x30f47f9u); return;
}

void fn_030f47f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[2]));  /* 030f47f9 MOV dword ptr [ESI + 0x58],EDX */
    c->eip = 0x30f47f9u; recomp_jump(c, 0x30f47fcu); return;
}

void fn_030f47fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 030f47fc MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x30f47fcu; recomp_jump(c, 0x30f47ffu); return;
}

void fn_030f47ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 030f47ff MOV dword ptr [ESI + 0x64],EDI */
    c->eip = 0x30f47ffu; recomp_jump(c, 0x30f4802u); return;
}

void fn_030f4802(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[2]));  /* 030f4802 MOV dword ptr [ESI + 0x68],EDX */
    c->eip = 0x30f4802u; recomp_jump(c, 0x30f4805u); return;
}

void fn_030f4805(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 030f4805 MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x30f4805u; recomp_jump(c, 0x30f4808u); return;
}

void fn_030f4808(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 030f4808 MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x30f4808u; recomp_jump(c, 0x30f480bu); return;
}

void fn_030f480b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 030f480b MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x30f480bu; recomp_jump(c, 0x30f480eu); return;
}

void fn_030f480e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 030f480e MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x30f480eu; recomp_jump(c, 0x30f4811u); return;
}

void fn_030f4811(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 030f4811 MOV dword ptr [ESI + 0x7c],EDI */
    c->eip = 0x30f4811u; recomp_jump(c, 0x30f4814u); return;
}

void fn_030f4814(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(0x3f4ccccdu));  /* 030f4814 MOV dword ptr [ESI + 0x80],0x3f4ccccd */
    c->eip = 0x30f4814u; recomp_jump(c, 0x30f481eu); return;
}

void fn_030f481e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 030f481e MOV dword ptr [ESI + 0x84],EDI */
    c->eip = 0x30f481eu; recomp_jump(c, 0x30f4824u); return;
}

void fn_030f4824(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 030f4824 MOV dword ptr [ESI + 0x88],EDI */
    c->eip = 0x30f4824u; recomp_jump(c, 0x30f482au); return;
}

void fn_030f482a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 030f482a MOV dword ptr [ESI + 0x8c],EDI */
    c->eip = 0x30f482au; recomp_jump(c, 0x30f4830u); return;
}

void fn_030f4830(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 030f4830 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x30f4830u; recomp_jump(c, 0x30f4836u); return;
}

void fn_030f4836(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 030f4836 MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x30f4836u; recomp_jump(c, 0x30f483cu); return;
}

void fn_030f483c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 030f483c MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x30f483cu; recomp_jump(c, 0x30f4842u); return;
}

void fn_030f4842(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 030f4842 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x30f4842u; recomp_jump(c, 0x30f4848u); return;
}

void fn_030f4848(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 030f4848 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x30f4848u; recomp_jump(c, 0x30f484eu); return;
}

void fn_030f484e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 030f484e MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x30f484eu; recomp_jump(c, 0x30f4854u); return;
}

void fn_030f4854(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 030f4854 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x30f4854u; recomp_jump(c, 0x30f485au); return;
}

void fn_030f485a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 030f485a MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x30f485au; recomp_jump(c, 0x30f4860u); return;
}

void fn_030f4860(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 030f4860 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x30f4860u; recomp_jump(c, 0x30f4866u); return;
}

void fn_030f4866(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 030f4866 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x30f4866u; recomp_jump(c, 0x30f486cu); return;
}

void fn_030f486c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 030f486c MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x30f486cu; recomp_jump(c, 0x30f4872u); return;
}

void fn_030f4872(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 030f4872 MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x30f4872u; recomp_jump(c, 0x30f4878u); return;
}

void fn_030f4878(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 030f4878 MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x30f4878u; recomp_jump(c, 0x30f487eu); return;
}

void fn_030f487e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 030f487e MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x30f487eu; recomp_jump(c, 0x30f4884u); return;
}

void fn_030f4884(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 030f4884 MOV dword ptr [ESI + 0xc8],EBX */
    c->eip = 0x30f4884u; recomp_jump(c, 0x30f488au); return;
}

void fn_030f488a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 030f488a MOV dword ptr [ESI + 0xcc],EBX */
    c->eip = 0x30f488au; recomp_jump(c, 0x30f4890u); return;
}

void fn_030f4890(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 030f4890 MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x30f4890u; recomp_jump(c, 0x30f4896u); return;
}

void fn_030f4896(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 030f4896 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x30f4896u; recomp_jump(c, 0x30f489cu); return;
}

void fn_030f489c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 030f489c MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x30f489cu; recomp_jump(c, 0x30f48a2u); return;
}

void fn_030f48a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 030f48a2 MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x30f48a2u; recomp_jump(c, 0x30f48a8u); return;
}

void fn_030f48a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 030f48a8 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x30f48a8u; recomp_jump(c, 0x30f48aeu); return;
}

void fn_030f48ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 030f48ae MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x30f48aeu; recomp_jump(c, 0x30f48b4u); return;
}

void fn_030f48b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 030f48b4 MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x30f48b4u; recomp_jump(c, 0x30f48bau); return;
}

void fn_030f48ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 030f48ba MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x30f48bau; recomp_jump(c, 0x30f48c0u); return;
}

void fn_030f48c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 030f48c0 MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x30f48c0u; recomp_jump(c, 0x30f48c6u); return;
}

void fn_030f48c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 030f48c6 MOV dword ptr [ESI + 0xf4],EBX */
    c->eip = 0x30f48c6u; recomp_jump(c, 0x30f48ccu); return;
}

void fn_030f48cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[3]));  /* 030f48cc MOV dword ptr [ESI + 0xf8],EBX */
    c->eip = 0x30f48ccu; recomp_jump(c, 0x30f48d2u); return;
}

void fn_030f48d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 030f48d2 MOV dword ptr [ESI + 0xfc],EBX */
    c->eip = 0x30f48d2u; recomp_jump(c, 0x30f48d8u); return;
}

void fn_030f48d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 030f48d8 MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x30f48d8u; recomp_jump(c, 0x30f48deu); return;
}

void fn_030f48de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 030f48de MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x30f48deu; recomp_jump(c, 0x30f48e4u); return;
}

void fn_030f48e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[3]));  /* 030f48e4 MOV dword ptr [ESI + 0x108],EBX */
    c->eip = 0x30f48e4u; recomp_jump(c, 0x30f48eau); return;
}

void fn_030f48ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[3]));  /* 030f48ea MOV dword ptr [ESI + 0x10c],EBX */
    c->eip = 0x30f48eau; recomp_jump(c, 0x30f48f0u); return;
}

void fn_030f48f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[3]));  /* 030f48f0 MOV dword ptr [ESI + 0x110],EBX */
    c->eip = 0x30f48f0u; recomp_jump(c, 0x30f48f6u); return;
}

void fn_030f48f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[3]));  /* 030f48f6 MOV dword ptr [ESI + 0x114],EBX */
    c->eip = 0x30f48f6u; recomp_jump(c, 0x30f48fcu); return;
}

void fn_030f48fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[3]));  /* 030f48fc MOV dword ptr [ESI + 0x118],EBX */
    c->eip = 0x30f48fcu; recomp_jump(c, 0x30f4902u); return;
}

void fn_030f4902(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 030f4902 MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x30f4902u; recomp_jump(c, 0x30f4908u); return;
}

void fn_030f4908(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[7]));  /* 030f4908 MOV dword ptr [ESI + 0x120],EDI */
    c->eip = 0x30f4908u; recomp_jump(c, 0x30f490eu); return;
}

void fn_030f490e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[7]));  /* 030f490e MOV dword ptr [ESI + 0x124],EDI */
    c->eip = 0x30f490eu; recomp_jump(c, 0x30f4914u); return;
}

void fn_030f4914(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[7]));  /* 030f4914 MOV dword ptr [ESI + 0x128],EDI */
    c->eip = 0x30f4914u; recomp_jump(c, 0x30f491au); return;
}

void fn_030f491a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[7]));  /* 030f491a MOV dword ptr [ESI + 0x12c],EDI */
    c->eip = 0x30f491au; recomp_jump(c, 0x30f4920u); return;
}

void fn_030f4920(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[7]));  /* 030f4920 MOV dword ptr [ESI + 0x130],EDI */
    c->eip = 0x30f4920u; recomp_jump(c, 0x30f4926u); return;
}

void fn_030f4926(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[7]));  /* 030f4926 MOV dword ptr [ESI + 0x134],EDI */
    c->eip = 0x30f4926u; recomp_jump(c, 0x30f492cu); return;
}

void fn_030f492c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[1]));  /* 030f492c MOV dword ptr [ESI + 0x150],ECX */
    c->eip = 0x30f492cu; recomp_jump(c, 0x30f4932u); return;
}

void fn_030f4932(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[1]));  /* 030f4932 MOV dword ptr [ESI + 0x154],ECX */
    c->eip = 0x30f4932u; recomp_jump(c, 0x30f4938u); return;
}

void fn_030f4938(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x170u), (uint8_t)((uint8_t)c->r[1]));  /* 030f4938 MOV byte ptr [ESI + 0x170],CL */
    c->eip = 0x30f4938u; recomp_jump(c, 0x30f493eu); return;
}

void fn_030f493e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[7]));  /* 030f493e MOV dword ptr [ESI + 0x138],EDI */
    c->eip = 0x30f493eu; recomp_jump(c, 0x30f4944u); return;
}

void fn_030f4944(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(0x43960000u));  /* 030f4944 MOV dword ptr [ESI + 0x13c],0x43960000 */
    c->eip = 0x30f4944u; recomp_jump(c, 0x30f494eu); return;
}

void fn_030f494e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(0x7u));  /* 030f494e MOV dword ptr [ESI + 0x14c],0x7 */
    c->eip = 0x30f494eu; recomp_jump(c, 0x30f4958u); return;
}

void fn_030f4958(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[3]));  /* 030f4958 MOV dword ptr [ESI + 0x158],EBX */
    c->eip = 0x30f4958u; recomp_jump(c, 0x30f495eu); return;
}

void fn_030f495e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[3]));  /* 030f495e MOV dword ptr [ESI + 0x15c],EBX */
    c->eip = 0x30f495eu; recomp_jump(c, 0x30f4964u); return;
}

void fn_030f4964(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x160u), (uint32_t)(0xffffffffu));  /* 030f4964 MOV dword ptr [ESI + 0x160],0xffffffff */
    c->eip = 0x30f4964u; recomp_jump(c, 0x30f496eu); return;
}

void fn_030f496e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x164u), (uint32_t)(0x43160000u));  /* 030f496e MOV dword ptr [ESI + 0x164],0x43160000 */
    c->eip = 0x30f496eu; recomp_jump(c, 0x30f4978u); return;
}

void fn_030f4978(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[7]));  /* 030f4978 MOV dword ptr [ESI + 0x168],EDI */
    c->eip = 0x30f4978u; recomp_jump(c, 0x30f497eu); return;
}

void fn_030f497e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x16cu), (uint32_t)(0x43480000u));  /* 030f497e MOV dword ptr [ESI + 0x16c],0x43480000 */
    c->eip = 0x30f497eu; recomp_jump(c, 0x30f4988u); return;
}

void fn_030f4988(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3u;  /* 030f4988 MOV EAX,0x3 */
    c->eip = 0x30f4988u; recomp_jump(c, 0x30f498du); return;
}

void fn_030f498d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[0]));  /* 030f498d MOV dword ptr [ESI + 0x140],EAX */
    c->eip = 0x30f498du; recomp_jump(c, 0x30f4993u); return;
}

void fn_030f4993(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 030f4993 MOV dword ptr [ESI + 0x144],EAX */
    c->eip = 0x30f4993u; recomp_jump(c, 0x30f4999u); return;
}

void fn_030f4999(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x148u), (uint32_t)(c->r[0]));  /* 030f4999 MOV dword ptr [ESI + 0x148],EAX */
    c->eip = 0x30f4999u; recomp_jump(c, 0x30f499fu); return;
}

void fn_030f499f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x174u), (uint32_t)(0x40400000u));  /* 030f499f MOV dword ptr [ESI + 0x174],0x40400000 */
    c->eip = 0x30f499fu; recomp_jump(c, 0x30f49a9u); return;
}

void fn_030f49a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x178u), (uint32_t)(0x40c00000u));  /* 030f49a9 MOV dword ptr [ESI + 0x178],0x40c00000 */
    c->eip = 0x30f49a9u; recomp_jump(c, 0x30f49b3u); return;
}

void fn_030f49b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[3]));  /* 030f49b3 MOV dword ptr [ESI + 0x17c],EBX */
    c->eip = 0x30f49b3u; recomp_jump(c, 0x30f49b9u); return;
}

void fn_030f49b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[3]));  /* 030f49b9 MOV dword ptr [ESI + 0x184],EBX */
    c->eip = 0x30f49b9u; recomp_jump(c, 0x30f49bfu); return;
}

void fn_030f49bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[3]));  /* 030f49bf MOV dword ptr [ESI + 0x188],EBX */
    c->eip = 0x30f49bfu; recomp_jump(c, 0x30f49c5u); return;
}

void fn_030f49c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[3]));  /* 030f49c5 MOV dword ptr [ESI + 0x18c],EBX */
    c->eip = 0x30f49c5u; recomp_jump(c, 0x30f49cbu); return;
}

void fn_030f49cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1b8u);  /* 030f49cb LEA ECX,dword ptr [ESI + 0x1b8] */
    c->eip = 0x30f49cbu; recomp_jump(c, 0x30f49d1u); return;
}

void fn_030f49d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x190u), (uint32_t)(c->r[3]));  /* 030f49d1 MOV dword ptr [ESI + 0x190],EBX */
    c->eip = 0x30f49d1u; recomp_jump(c, 0x30f49d7u); return;
}

void fn_030f49d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[3]));  /* 030f49d7 MOV dword ptr [ESI + 0x194],EBX */
    c->eip = 0x30f49d7u; recomp_jump(c, 0x30f49ddu); return;
}

void fn_030f49dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x198u), (uint32_t)(c->r[3]));  /* 030f49dd MOV dword ptr [ESI + 0x198],EBX */
    c->eip = 0x30f49ddu; recomp_jump(c, 0x30f49e3u); return;
}

void fn_030f49e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[3]));  /* 030f49e3 MOV dword ptr [ESI + 0x19c],EBX */
    c->eip = 0x30f49e3u; recomp_jump(c, 0x30f49e9u); return;
}

void fn_030f49e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[3]));  /* 030f49e9 MOV dword ptr [ESI + 0x1a0],EBX */
    c->eip = 0x30f49e9u; recomp_jump(c, 0x30f49efu); return;
}

void fn_030f49ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[3]));  /* 030f49ef MOV dword ptr [ESI + 0x1a4],EBX */
    c->eip = 0x30f49efu; recomp_jump(c, 0x30f49f5u); return;
}

void fn_030f49f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[3]));  /* 030f49f5 MOV dword ptr [ESI + 0x1a8],EBX */
    c->eip = 0x30f49f5u; recomp_jump(c, 0x30f49fbu); return;
}

void fn_030f49fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[3]));  /* 030f49fb MOV dword ptr [ESI + 0x1ac],EBX */
    c->eip = 0x30f49fbu; recomp_jump(c, 0x30f4a01u); return;
}

void fn_030f4a01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[3]));  /* 030f4a01 MOV dword ptr [ESI + 0x1b0],EBX */
    c->eip = 0x30f4a01u; recomp_jump(c, 0x30f4a07u); return;
}

void fn_030f4a07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b4u), (uint32_t)(0x41200000u));  /* 030f4a07 MOV dword ptr [ESI + 0x1b4],0x41200000 */
    c->eip = 0x30f4a07u; recomp_jump(c, 0x30f4a11u); return;
}

void fn_030f4a11(X86 *RECOMP_CTX c) {
    {   /* 030f4a11 CALL 0x30f5bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f4a16u);
        recomp_call(c, 0x30f5bc0u);
    }
    c->eip = 0x30f4a11u; recomp_jump(c, 0x30f4a16u); return;
}

void fn_030f4a16(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[0]));  /* 030f4a16 MOV dword ptr [ESI + 0x1bc],EAX */
    c->eip = 0x30f4a16u; recomp_jump(c, 0x30f4a1cu); return;
}

void fn_030f4a1c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 030f4a1c MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x30f4a1cu; recomp_jump(c, 0x30f4a20u); return;
}

void fn_030f4a20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 030f4a20 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x30f4a20u; recomp_jump(c, 0x30f4a26u); return;
}

void fn_030f4a26(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f4a26 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f4a26u; recomp_jump(c, 0x30f4a29u); return;
}

void fn_030f4a29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 030f4a29 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x30f4a29u; recomp_jump(c, 0x30f4a2fu); return;
}

void fn_030f4a2f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f4a2f MOV dword ptr [EAX],EAX */
    c->eip = 0x30f4a2fu; recomp_jump(c, 0x30f4a31u); return;
}

void fn_030f4a31(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 030f4a31 MOV EAX,dword ptr [ESI + 0x1bc] */
    c->eip = 0x30f4a31u; recomp_jump(c, 0x30f4a37u); return;
}

void fn_030f4a37(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f4a37 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f4a37u; recomp_jump(c, 0x30f4a3au); return;
}

void fn_030f4a3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c4u);  /* 030f4a3a LEA ECX,dword ptr [ESI + 0x1c4] */
    c->eip = 0x30f4a3au; recomp_jump(c, 0x30f4a40u); return;
}

void fn_030f4a40(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[3]));  /* 030f4a40 MOV dword ptr [ESI + 0x1c0],EBX */
    c->eip = 0x30f4a40u; recomp_jump(c, 0x30f4a46u); return;
}

void fn_030f4a46(X86 *RECOMP_CTX c) {
    {   /* 030f4a46 CALL 0x30f5bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f4a4bu);
        recomp_call(c, 0x30f5bc0u);
    }
    c->eip = 0x30f4a46u; recomp_jump(c, 0x30f4a4bu); return;
}

void fn_030f4a4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[0]));  /* 030f4a4b MOV dword ptr [ESI + 0x1c8],EAX */
    c->eip = 0x30f4a4bu; recomp_jump(c, 0x30f4a51u); return;
}

void fn_030f4a51(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 030f4a51 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x30f4a51u; recomp_jump(c, 0x30f4a55u); return;
}

void fn_030f4a55(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 030f4a55 MOV EAX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x30f4a55u; recomp_jump(c, 0x30f4a5bu); return;
}

void fn_030f4a5b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f4a5b MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f4a5bu; recomp_jump(c, 0x30f4a5eu); return;
}

void fn_030f4a5e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 030f4a5e MOV EAX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x30f4a5eu; recomp_jump(c, 0x30f4a64u); return;
}

void fn_030f4a64(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f4a64 MOV dword ptr [EAX],EAX */
    c->eip = 0x30f4a64u; recomp_jump(c, 0x30f4a66u); return;
}

void fn_030f4a66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 030f4a66 MOV EAX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x30f4a66u; recomp_jump(c, 0x30f4a6cu); return;
}

void fn_030f4a6c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f4a6c MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f4a6cu; recomp_jump(c, 0x30f4a6fu); return;
}

void fn_030f4a6f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[3]));  /* 030f4a6f MOV dword ptr [ESI + 0x1cc],EBX */
    c->eip = 0x30f4a6fu; recomp_jump(c, 0x30f4a75u); return;
}

void fn_030f4a75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[3]));  /* 030f4a75 MOV dword ptr [ESI + 0x1d4],EBX */
    c->eip = 0x30f4a75u; recomp_jump(c, 0x30f4a7bu); return;
}

void fn_030f4a7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[3]));  /* 030f4a7b MOV dword ptr [ESI + 0x1d8],EBX */
    c->eip = 0x30f4a7bu; recomp_jump(c, 0x30f4a81u); return;
}

void fn_030f4a81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[3]));  /* 030f4a81 MOV dword ptr [ESI + 0x1dc],EBX */
    c->eip = 0x30f4a81u; recomp_jump(c, 0x30f4a87u); return;
}

void fn_030f4a87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1f0u);  /* 030f4a87 LEA ECX,dword ptr [ESI + 0x1f0] */
    c->eip = 0x30f4a87u; recomp_jump(c, 0x30f4a8du); return;
}

void fn_030f4a8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[3]));  /* 030f4a8d MOV dword ptr [ESI + 0x1e4],EBX */
    c->eip = 0x30f4a8du; recomp_jump(c, 0x30f4a93u); return;
}

void fn_030f4a93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[3]));  /* 030f4a93 MOV dword ptr [ESI + 0x1e8],EBX */
    c->eip = 0x30f4a93u; recomp_jump(c, 0x30f4a99u); return;
}

void fn_030f4a99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[3]));  /* 030f4a99 MOV dword ptr [ESI + 0x1ec],EBX */
    c->eip = 0x30f4a99u; recomp_jump(c, 0x30f4a9fu); return;
}

void fn_030f4a9f(X86 *RECOMP_CTX c) {
    {   /* 030f4a9f CALL 0x30f5cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f4aa4u);
        recomp_call(c, 0x30f5cf0u);
    }
    c->eip = 0x30f4a9fu; recomp_jump(c, 0x30f4aa4u); return;
}

void fn_030f4aa4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[0]));  /* 030f4aa4 MOV dword ptr [ESI + 0x1f4],EAX */
    c->eip = 0x30f4aa4u; recomp_jump(c, 0x30f4aaau); return;
}

void fn_030f4aaa(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030f4aaa MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30f4aaau; recomp_jump(c, 0x30f4aaeu); return;
}

void fn_030f4aae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1f4u));  /* 030f4aae MOV EAX,dword ptr [ESI + 0x1f4] */
    c->eip = 0x30f4aaeu; recomp_jump(c, 0x30f4ab4u); return;
}

void fn_030f4ab4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f4ab4 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f4ab4u; recomp_jump(c, 0x30f4ab7u); return;
}

void fn_030f4ab7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1f4u));  /* 030f4ab7 MOV EAX,dword ptr [ESI + 0x1f4] */
    c->eip = 0x30f4ab7u; recomp_jump(c, 0x30f4abdu); return;
}

void fn_030f4abd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f4abd MOV dword ptr [EAX],EAX */
    c->eip = 0x30f4abdu; recomp_jump(c, 0x30f4abfu); return;
}

void fn_030f4abf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x1f4u));  /* 030f4abf MOV EAX,dword ptr [ESI + 0x1f4] */
    c->eip = 0x30f4abfu; recomp_jump(c, 0x30f4ac5u); return;
}

void fn_030f4ac5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f4ac5 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f4ac5u; recomp_jump(c, 0x30f4ac8u); return;
}

void fn_030f4ac8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[3]));  /* 030f4ac8 MOV dword ptr [ESI + 0x1f8],EBX */
    c->eip = 0x30f4ac8u; recomp_jump(c, 0x30f4aceu); return;
}

void fn_030f4ace(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1fcu), (uint32_t)(0x3dcccccdu));  /* 030f4ace MOV dword ptr [ESI + 0x1fc],0x3dcccccd */
    c->eip = 0x30f4aceu; recomp_jump(c, 0x30f4ad8u); return;
}

void fn_030f4ad8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x200u), (uint32_t)(0x3f000000u));  /* 030f4ad8 MOV dword ptr [ESI + 0x200],0x3f000000 */
    c->eip = 0x30f4ad8u; recomp_jump(c, 0x30f4ae2u); return;
}

void fn_030f4ae2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x42200000u;  /* 030f4ae2 MOV EAX,0x42200000 */
    c->eip = 0x30f4ae2u; recomp_jump(c, 0x30f4ae7u); return;
}

void fn_030f4ae7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x278u);  /* 030f4ae7 LEA ECX,dword ptr [ESI + 0x278] */
    c->eip = 0x30f4ae7u; recomp_jump(c, 0x30f4aedu); return;
}

void fn_030f4aed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x204u), (uint32_t)(0x400u));  /* 030f4aed MOV dword ptr [ESI + 0x204],0x400 */
    c->eip = 0x30f4aedu; recomp_jump(c, 0x30f4af7u); return;
}

void fn_030f4af7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x208u), (uint32_t)(0x100u));  /* 030f4af7 MOV dword ptr [ESI + 0x208],0x100 */
    c->eip = 0x30f4af7u; recomp_jump(c, 0x30f4b01u); return;
}

void fn_030f4b01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[0]));  /* 030f4b01 MOV dword ptr [ESI + 0x214],EAX */
    c->eip = 0x30f4b01u; recomp_jump(c, 0x30f4b07u); return;
}

void fn_030f4b07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[0]));  /* 030f4b07 MOV dword ptr [ESI + 0x218],EAX */
    c->eip = 0x30f4b07u; recomp_jump(c, 0x30f4b0du); return;
}

void fn_030f4b0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[3]));  /* 030f4b0d MOV dword ptr [ESI + 0x21c],EBX */
    c->eip = 0x30f4b0du; recomp_jump(c, 0x30f4b13u); return;
}

void fn_030f4b13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[3]));  /* 030f4b13 MOV dword ptr [ESI + 0x220],EBX */
    c->eip = 0x30f4b13u; recomp_jump(c, 0x30f4b19u); return;
}

void fn_030f4b19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x224u), (uint32_t)(c->r[3]));  /* 030f4b19 MOV dword ptr [ESI + 0x224],EBX */
    c->eip = 0x30f4b19u; recomp_jump(c, 0x30f4b1fu); return;
}

void fn_030f4b1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x228u), (uint32_t)(c->r[3]));  /* 030f4b1f MOV dword ptr [ESI + 0x228],EBX */
    c->eip = 0x30f4b1fu; recomp_jump(c, 0x30f4b25u); return;
}

void fn_030f4b25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[3]));  /* 030f4b25 MOV dword ptr [ESI + 0x22c],EBX */
    c->eip = 0x30f4b25u; recomp_jump(c, 0x30f4b2bu); return;
}

void fn_030f4b2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[3]));  /* 030f4b2b MOV dword ptr [ESI + 0x230],EBX */
    c->eip = 0x30f4b2bu; recomp_jump(c, 0x30f4b31u); return;
}

void fn_030f4b31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[3]));  /* 030f4b31 MOV dword ptr [ESI + 0x234],EBX */
    c->eip = 0x30f4b31u; recomp_jump(c, 0x30f4b37u); return;
}

void fn_030f4b37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[3]));  /* 030f4b37 MOV dword ptr [ESI + 0x238],EBX */
    c->eip = 0x30f4b37u; recomp_jump(c, 0x30f4b3du); return;
}

void fn_030f4b3d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[3]));  /* 030f4b3d MOV dword ptr [ESI + 0x24c],EBX */
    c->eip = 0x30f4b3du; recomp_jump(c, 0x30f4b43u); return;
}

void fn_030f4b43(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[3]));  /* 030f4b43 MOV dword ptr [ESI + 0x250],EBX */
    c->eip = 0x30f4b43u; recomp_jump(c, 0x30f4b49u); return;
}

void fn_030f4b49(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[3]));  /* 030f4b49 MOV dword ptr [ESI + 0x264],EBX */
    c->eip = 0x30f4b49u; recomp_jump(c, 0x30f4b4fu); return;
}

void fn_030f4b4f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x268u), (uint8_t)(0x1u));  /* 030f4b4f MOV byte ptr [ESI + 0x268],0x1 */
    c->eip = 0x30f4b4fu; recomp_jump(c, 0x30f4b56u); return;
}

void fn_030f4b56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[3]));  /* 030f4b56 MOV dword ptr [ESI + 0x274],EBX */
    c->eip = 0x30f4b56u; recomp_jump(c, 0x30f4b5cu); return;
}

void fn_030f4b5c(X86 *RECOMP_CTX c) {
    {   /* 030f4b5c CALL 0x3030f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f4b61u);
        recomp_call(c, 0x3030f30u);
    }
    c->eip = 0x30f4b5cu; recomp_jump(c, 0x30f4b61u); return;
}

void fn_030f4b61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x460u);  /* 030f4b61 LEA ECX,dword ptr [ESI + 0x460] */
    c->eip = 0x30f4b61u; recomp_jump(c, 0x30f4b67u); return;
}

void fn_030f4b67(X86 *RECOMP_CTX c) {
    {   /* 030f4b67 CALL 0x3030f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f4b6cu);
        recomp_call(c, 0x3030f30u);
    }
    c->eip = 0x30f4b67u; recomp_jump(c, 0x30f4b6cu); return;
}

void fn_030f4b6c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x648u), (uint32_t)(c->r[3]));  /* 030f4b6c MOV dword ptr [ESI + 0x648],EBX */
    c->eip = 0x30f4b6cu; recomp_jump(c, 0x30f4b72u); return;
}

void fn_030f4b72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x658u), (uint32_t)(c->r[3]));  /* 030f4b72 MOV dword ptr [ESI + 0x658],EBX */
    c->eip = 0x30f4b72u; recomp_jump(c, 0x30f4b78u); return;
}

void fn_030f4b78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64cu), (uint32_t)(c->r[3]));  /* 030f4b78 MOV dword ptr [ESI + 0x64c],EBX */
    c->eip = 0x30f4b78u; recomp_jump(c, 0x30f4b7eu); return;
}

void fn_030f4b7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[3]));  /* 030f4b7e MOV dword ptr [ESI + 0x65c],EBX */
    c->eip = 0x30f4b7eu; recomp_jump(c, 0x30f4b84u); return;
}

void fn_030f4b84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x650u), (uint32_t)(c->r[3]));  /* 030f4b84 MOV dword ptr [ESI + 0x650],EBX */
    c->eip = 0x30f4b84u; recomp_jump(c, 0x30f4b8au); return;
}

void fn_030f4b8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x660u), (uint32_t)(c->r[3]));  /* 030f4b8a MOV dword ptr [ESI + 0x660],EBX */
    c->eip = 0x30f4b8au; recomp_jump(c, 0x30f4b90u); return;
}

void fn_030f4b90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x654u), (uint32_t)(c->r[3]));  /* 030f4b90 MOV dword ptr [ESI + 0x654],EBX */
    c->eip = 0x30f4b90u; recomp_jump(c, 0x30f4b96u); return;
}

void fn_030f4b96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x664u), (uint32_t)(c->r[3]));  /* 030f4b96 MOV dword ptr [ESI + 0x664],EBX */
    c->eip = 0x30f4b96u; recomp_jump(c, 0x30f4b9cu); return;
}

void fn_030f4b9c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x658u);  /* 030f4b9c LEA EAX,dword ptr [ESI + 0x658] */
    c->eip = 0x30f4b9cu; recomp_jump(c, 0x30f4ba2u); return;
}

void fn_030f4ba2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4ba2 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4ba2u; recomp_jump(c, 0x30f4ba5u); return;
}

void fn_030f4ba5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4ba5 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4ba5u; recomp_jump(c, 0x30f4ba8u); return;
}

void fn_030f4ba8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4ba8 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4ba8u; recomp_jump(c, 0x30f4babu); return;
}

void fn_030f4bab(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4bab MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4babu; recomp_jump(c, 0x30f4baeu); return;
}

void fn_030f4bae(X86 *RECOMP_CTX c) {
    {   /* 030f4bae ADD EAX,0x10 */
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
    c->eip = 0x30f4baeu; recomp_jump(c, 0x30f4bb1u); return;
}

void fn_030f4bb1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4bb1 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4bb1u; recomp_jump(c, 0x30f4bb4u); return;
}

void fn_030f4bb4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4bb4 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4bb4u; recomp_jump(c, 0x30f4bb7u); return;
}

void fn_030f4bb7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4bb7 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4bb7u; recomp_jump(c, 0x30f4bbau); return;
}

void fn_030f4bba(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4bba MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4bbau; recomp_jump(c, 0x30f4bbdu); return;
}

void fn_030f4bbd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x684u), (uint32_t)(c->r[7]));  /* 030f4bbd MOV dword ptr [ESI + 0x684],EDI */
    c->eip = 0x30f4bbdu; recomp_jump(c, 0x30f4bc3u); return;
}

void fn_030f4bc3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x670u), (uint32_t)(c->r[7]));  /* 030f4bc3 MOV dword ptr [ESI + 0x670],EDI */
    c->eip = 0x30f4bc3u; recomp_jump(c, 0x30f4bc9u); return;
}

void fn_030f4bc9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[7]));  /* 030f4bc9 MOV dword ptr [ESI + 0x65c],EDI */
    c->eip = 0x30f4bc9u; recomp_jump(c, 0x30f4bcfu); return;
}

void fn_030f4bcf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x648u), (uint32_t)(c->r[7]));  /* 030f4bcf MOV dword ptr [ESI + 0x648],EDI */
    c->eip = 0x30f4bcfu; recomp_jump(c, 0x30f4bd5u); return;
}

void fn_030f4bd5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x688u), (uint32_t)(c->r[3]));  /* 030f4bd5 MOV dword ptr [ESI + 0x688],EBX */
    c->eip = 0x30f4bd5u; recomp_jump(c, 0x30f4bdbu); return;
}

void fn_030f4bdb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x698u), (uint32_t)(c->r[3]));  /* 030f4bdb MOV dword ptr [ESI + 0x698],EBX */
    c->eip = 0x30f4bdbu; recomp_jump(c, 0x30f4be1u); return;
}

void fn_030f4be1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68cu), (uint32_t)(c->r[3]));  /* 030f4be1 MOV dword ptr [ESI + 0x68c],EBX */
    c->eip = 0x30f4be1u; recomp_jump(c, 0x30f4be7u); return;
}

void fn_030f4be7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x69cu), (uint32_t)(c->r[3]));  /* 030f4be7 MOV dword ptr [ESI + 0x69c],EBX */
    c->eip = 0x30f4be7u; recomp_jump(c, 0x30f4bedu); return;
}

void fn_030f4bed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x690u), (uint32_t)(c->r[3]));  /* 030f4bed MOV dword ptr [ESI + 0x690],EBX */
    c->eip = 0x30f4bedu; recomp_jump(c, 0x30f4bf3u); return;
}

void fn_030f4bf3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6a0u), (uint32_t)(c->r[3]));  /* 030f4bf3 MOV dword ptr [ESI + 0x6a0],EBX */
    c->eip = 0x30f4bf3u; recomp_jump(c, 0x30f4bf9u); return;
}

void fn_030f4bf9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x694u), (uint32_t)(c->r[3]));  /* 030f4bf9 MOV dword ptr [ESI + 0x694],EBX */
    c->eip = 0x30f4bf9u; recomp_jump(c, 0x30f4bffu); return;
}

void fn_030f4bff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6a4u), (uint32_t)(c->r[3]));  /* 030f4bff MOV dword ptr [ESI + 0x6a4],EBX */
    c->eip = 0x30f4bffu; recomp_jump(c, 0x30f4c05u); return;
}

void fn_030f4c05(X86 *RECOMP_CTX c) {
    {   /* 030f4c05 ADD EAX,0x10 */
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
    c->eip = 0x30f4c05u; recomp_jump(c, 0x30f4c08u); return;
}

void fn_030f4c08(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x698u);  /* 030f4c08 LEA EAX,dword ptr [ESI + 0x698] */
    c->eip = 0x30f4c08u; recomp_jump(c, 0x30f4c0eu); return;
}

void fn_030f4c0e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4c0e MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4c0eu; recomp_jump(c, 0x30f4c11u); return;
}

void fn_030f4c11(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4c11 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4c11u; recomp_jump(c, 0x30f4c14u); return;
}

void fn_030f4c14(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4c14 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4c14u; recomp_jump(c, 0x30f4c17u); return;
}

void fn_030f4c17(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4c17 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4c17u; recomp_jump(c, 0x30f4c1au); return;
}

void fn_030f4c1a(X86 *RECOMP_CTX c) {
    {   /* 030f4c1a ADD EAX,0x10 */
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
    c->eip = 0x30f4c1au; recomp_jump(c, 0x30f4c1du); return;
}

void fn_030f4c1d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4c1d MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4c1du; recomp_jump(c, 0x30f4c20u); return;
}

void fn_030f4c20(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4c20 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4c20u; recomp_jump(c, 0x30f4c23u); return;
}

void fn_030f4c23(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4c23 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4c23u; recomp_jump(c, 0x30f4c26u); return;
}

void fn_030f4c26(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4c26 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4c26u; recomp_jump(c, 0x30f4c29u); return;
}

void fn_030f4c29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c4u), (uint32_t)(c->r[7]));  /* 030f4c29 MOV dword ptr [ESI + 0x6c4],EDI */
    c->eip = 0x30f4c29u; recomp_jump(c, 0x30f4c2fu); return;
}

void fn_030f4c2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6b0u), (uint32_t)(c->r[7]));  /* 030f4c2f MOV dword ptr [ESI + 0x6b0],EDI */
    c->eip = 0x30f4c2fu; recomp_jump(c, 0x30f4c35u); return;
}

void fn_030f4c35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x69cu), (uint32_t)(c->r[7]));  /* 030f4c35 MOV dword ptr [ESI + 0x69c],EDI */
    c->eip = 0x30f4c35u; recomp_jump(c, 0x30f4c3bu); return;
}

void fn_030f4c3b(X86 *RECOMP_CTX c) {
    {   /* 030f4c3b ADD EAX,0x10 */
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
    c->eip = 0x30f4c3bu; recomp_jump(c, 0x30f4c3eu); return;
}

void fn_030f4c3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x688u), (uint32_t)(c->r[7]));  /* 030f4c3e MOV dword ptr [ESI + 0x688],EDI */
    c->eip = 0x30f4c3eu; recomp_jump(c, 0x30f4c44u); return;
}

void fn_030f4c44(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x6d8u);  /* 030f4c44 LEA EAX,dword ptr [ESI + 0x6d8] */
    c->eip = 0x30f4c44u; recomp_jump(c, 0x30f4c4au); return;
}

void fn_030f4c4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c8u), (uint32_t)(c->r[3]));  /* 030f4c4a MOV dword ptr [ESI + 0x6c8],EBX */
    c->eip = 0x30f4c4au; recomp_jump(c, 0x30f4c50u); return;
}

void fn_030f4c50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6ccu), (uint32_t)(c->r[3]));  /* 030f4c50 MOV dword ptr [ESI + 0x6cc],EBX */
    c->eip = 0x30f4c50u; recomp_jump(c, 0x30f4c56u); return;
}

void fn_030f4c56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6d0u), (uint32_t)(c->r[3]));  /* 030f4c56 MOV dword ptr [ESI + 0x6d0],EBX */
    c->eip = 0x30f4c56u; recomp_jump(c, 0x30f4c5cu); return;
}

void fn_030f4c5c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6d4u), (uint32_t)(c->r[3]));  /* 030f4c5c MOV dword ptr [ESI + 0x6d4],EBX */
    c->eip = 0x30f4c5cu; recomp_jump(c, 0x30f4c62u); return;
}

void fn_030f4c62(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 030f4c62 MOV dword ptr [EAX],EBX */
    c->eip = 0x30f4c62u; recomp_jump(c, 0x30f4c64u); return;
}

void fn_030f4c64(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 030f4c64 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x30f4c64u; recomp_jump(c, 0x30f4c67u); return;
}

void fn_030f4c67(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 030f4c67 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x30f4c67u; recomp_jump(c, 0x30f4c6au); return;
}

void fn_030f4c6a(X86 *RECOMP_CTX c) {
    {   /* 030f4c6a ADD EAX,0x10 */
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
    c->eip = 0x30f4c6au; recomp_jump(c, 0x30f4c6du); return;
}

void fn_030f4c6d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 030f4c6d MOV dword ptr [EAX + -0x4],EBX */
    c->eip = 0x30f4c6du; recomp_jump(c, 0x30f4c70u); return;
}

void fn_030f4c70(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 030f4c70 MOV dword ptr [EAX],EBX */
    c->eip = 0x30f4c70u; recomp_jump(c, 0x30f4c72u); return;
}

void fn_030f4c72(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 030f4c72 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x30f4c72u; recomp_jump(c, 0x30f4c75u); return;
}

void fn_030f4c75(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 030f4c75 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x30f4c75u; recomp_jump(c, 0x30f4c78u); return;
}

void fn_030f4c78(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 030f4c78 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x30f4c78u; recomp_jump(c, 0x30f4c7bu); return;
}

void fn_030f4c7b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4c7b MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4c7bu; recomp_jump(c, 0x30f4c7eu); return;
}

void fn_030f4c7e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4c7e MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4c7eu; recomp_jump(c, 0x30f4c81u); return;
}

void fn_030f4c81(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4c81 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4c81u; recomp_jump(c, 0x30f4c84u); return;
}

void fn_030f4c84(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4c84 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4c84u; recomp_jump(c, 0x30f4c87u); return;
}

void fn_030f4c87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x704u), (uint32_t)(c->r[7]));  /* 030f4c87 MOV dword ptr [ESI + 0x704],EDI */
    c->eip = 0x30f4c87u; recomp_jump(c, 0x30f4c8du); return;
}

void fn_030f4c8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6f0u), (uint32_t)(c->r[7]));  /* 030f4c8d MOV dword ptr [ESI + 0x6f0],EDI */
    c->eip = 0x30f4c8du; recomp_jump(c, 0x30f4c93u); return;
}

void fn_030f4c93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6dcu), (uint32_t)(c->r[7]));  /* 030f4c93 MOV dword ptr [ESI + 0x6dc],EDI */
    c->eip = 0x30f4c93u; recomp_jump(c, 0x30f4c99u); return;
}

void fn_030f4c99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c8u), (uint32_t)(c->r[7]));  /* 030f4c99 MOV dword ptr [ESI + 0x6c8],EDI */
    c->eip = 0x30f4c99u; recomp_jump(c, 0x30f4c9fu); return;
}

void fn_030f4c9f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x708u), (uint32_t)(c->r[3]));  /* 030f4c9f MOV dword ptr [ESI + 0x708],EBX */
    c->eip = 0x30f4c9fu; recomp_jump(c, 0x30f4ca5u); return;
}

void fn_030f4ca5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x718u), (uint32_t)(c->r[3]));  /* 030f4ca5 MOV dword ptr [ESI + 0x718],EBX */
    c->eip = 0x30f4ca5u; recomp_jump(c, 0x30f4cabu); return;
}

void fn_030f4cab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70cu), (uint32_t)(c->r[3]));  /* 030f4cab MOV dword ptr [ESI + 0x70c],EBX */
    c->eip = 0x30f4cabu; recomp_jump(c, 0x30f4cb1u); return;
}

void fn_030f4cb1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x71cu), (uint32_t)(c->r[3]));  /* 030f4cb1 MOV dword ptr [ESI + 0x71c],EBX */
    c->eip = 0x30f4cb1u; recomp_jump(c, 0x30f4cb7u); return;
}

void fn_030f4cb7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x710u), (uint32_t)(c->r[3]));  /* 030f4cb7 MOV dword ptr [ESI + 0x710],EBX */
    c->eip = 0x30f4cb7u; recomp_jump(c, 0x30f4cbdu); return;
}

void fn_030f4cbd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x720u), (uint32_t)(c->r[3]));  /* 030f4cbd MOV dword ptr [ESI + 0x720],EBX */
    c->eip = 0x30f4cbdu; recomp_jump(c, 0x30f4cc3u); return;
}

void fn_030f4cc3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x714u), (uint32_t)(c->r[3]));  /* 030f4cc3 MOV dword ptr [ESI + 0x714],EBX */
    c->eip = 0x30f4cc3u; recomp_jump(c, 0x30f4cc9u); return;
}

void fn_030f4cc9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x724u), (uint32_t)(c->r[3]));  /* 030f4cc9 MOV dword ptr [ESI + 0x724],EBX */
    c->eip = 0x30f4cc9u; recomp_jump(c, 0x30f4ccfu); return;
}

void fn_030f4ccf(X86 *RECOMP_CTX c) {
    {   /* 030f4ccf ADD EAX,0x10 */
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
    c->eip = 0x30f4ccfu; recomp_jump(c, 0x30f4cd2u); return;
}

void fn_030f4cd2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x718u);  /* 030f4cd2 LEA EAX,dword ptr [ESI + 0x718] */
    c->eip = 0x30f4cd2u; recomp_jump(c, 0x30f4cd8u); return;
}

void fn_030f4cd8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4cd8 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4cd8u; recomp_jump(c, 0x30f4cdbu); return;
}

void fn_030f4cdb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4cdb MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4cdbu; recomp_jump(c, 0x30f4cdeu); return;
}

void fn_030f4cde(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4cde MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4cdeu; recomp_jump(c, 0x30f4ce1u); return;
}

void fn_030f4ce1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4ce1 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4ce1u; recomp_jump(c, 0x30f4ce4u); return;
}

void fn_030f4ce4(X86 *RECOMP_CTX c) {
    {   /* 030f4ce4 ADD EAX,0x10 */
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
    c->eip = 0x30f4ce4u; recomp_jump(c, 0x30f4ce7u); return;
}

void fn_030f4ce7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4ce7 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4ce7u; recomp_jump(c, 0x30f4ceau); return;
}

void fn_030f4cea(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4cea MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4ceau; recomp_jump(c, 0x30f4cedu); return;
}

void fn_030f4ced(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4ced MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4cedu; recomp_jump(c, 0x30f4cf0u); return;
}

void fn_030f4cf0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4cf0 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4cf0u; recomp_jump(c, 0x30f4cf3u); return;
}

void fn_030f4cf3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x744u), (uint32_t)(c->r[7]));  /* 030f4cf3 MOV dword ptr [ESI + 0x744],EDI */
    c->eip = 0x30f4cf3u; recomp_jump(c, 0x30f4cf9u); return;
}

void fn_030f4cf9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x730u), (uint32_t)(c->r[7]));  /* 030f4cf9 MOV dword ptr [ESI + 0x730],EDI */
    c->eip = 0x30f4cf9u; recomp_jump(c, 0x30f4cffu); return;
}

void fn_030f4cff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x71cu), (uint32_t)(c->r[7]));  /* 030f4cff MOV dword ptr [ESI + 0x71c],EDI */
    c->eip = 0x30f4cffu; recomp_jump(c, 0x30f4d05u); return;
}

void fn_030f4d05(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x708u), (uint32_t)(c->r[7]));  /* 030f4d05 MOV dword ptr [ESI + 0x708],EDI */
    c->eip = 0x30f4d05u; recomp_jump(c, 0x30f4d0bu); return;
}

void fn_030f4d0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x748u), (uint32_t)(c->r[3]));  /* 030f4d0b MOV dword ptr [ESI + 0x748],EBX */
    c->eip = 0x30f4d0bu; recomp_jump(c, 0x30f4d11u); return;
}

void fn_030f4d11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74cu), (uint32_t)(c->r[3]));  /* 030f4d11 MOV dword ptr [ESI + 0x74c],EBX */
    c->eip = 0x30f4d11u; recomp_jump(c, 0x30f4d17u); return;
}

void fn_030f4d17(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x750u), (uint32_t)(c->r[3]));  /* 030f4d17 MOV dword ptr [ESI + 0x750],EBX */
    c->eip = 0x30f4d17u; recomp_jump(c, 0x30f4d1du); return;
}

void fn_030f4d1d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x754u), (uint32_t)(c->r[3]));  /* 030f4d1d MOV dword ptr [ESI + 0x754],EBX */
    c->eip = 0x30f4d1du; recomp_jump(c, 0x30f4d23u); return;
}

void fn_030f4d23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x758u), (uint32_t)(c->r[3]));  /* 030f4d23 MOV dword ptr [ESI + 0x758],EBX */
    c->eip = 0x30f4d23u; recomp_jump(c, 0x30f4d29u); return;
}

void fn_030f4d29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x75cu), (uint32_t)(c->r[3]));  /* 030f4d29 MOV dword ptr [ESI + 0x75c],EBX */
    c->eip = 0x30f4d29u; recomp_jump(c, 0x30f4d2fu); return;
}

void fn_030f4d2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x760u), (uint32_t)(c->r[3]));  /* 030f4d2f MOV dword ptr [ESI + 0x760],EBX */
    c->eip = 0x30f4d2fu; recomp_jump(c, 0x30f4d35u); return;
}

void fn_030f4d35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x764u), (uint32_t)(c->r[3]));  /* 030f4d35 MOV dword ptr [ESI + 0x764],EBX */
    c->eip = 0x30f4d35u; recomp_jump(c, 0x30f4d3bu); return;
}

void fn_030f4d3b(X86 *RECOMP_CTX c) {
    {   /* 030f4d3b ADD EAX,0x10 */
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
    c->eip = 0x30f4d3bu; recomp_jump(c, 0x30f4d3eu); return;
}

void fn_030f4d3e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x758u);  /* 030f4d3e LEA EAX,dword ptr [ESI + 0x758] */
    c->eip = 0x30f4d3eu; recomp_jump(c, 0x30f4d44u); return;
}

void fn_030f4d44(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4d44 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4d44u; recomp_jump(c, 0x30f4d47u); return;
}

void fn_030f4d47(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4d47 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4d47u; recomp_jump(c, 0x30f4d4au); return;
}

void fn_030f4d4a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4d4a MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4d4au; recomp_jump(c, 0x30f4d4du); return;
}

void fn_030f4d4d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4d4d MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4d4du; recomp_jump(c, 0x30f4d50u); return;
}

void fn_030f4d50(X86 *RECOMP_CTX c) {
    {   /* 030f4d50 ADD EAX,0x10 */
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
    c->eip = 0x30f4d50u; recomp_jump(c, 0x30f4d53u); return;
}

void fn_030f4d53(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 030f4d53 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x30f4d53u; recomp_jump(c, 0x30f4d56u); return;
}

void fn_030f4d56(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030f4d56 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30f4d56u; recomp_jump(c, 0x30f4d59u); return;
}

void fn_030f4d59(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030f4d59 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30f4d59u; recomp_jump(c, 0x30f4d5cu); return;
}

void fn_030f4d5c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030f4d5c MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30f4d5cu; recomp_jump(c, 0x30f4d5fu); return;
}

void fn_030f4d5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x784u), (uint32_t)(c->r[7]));  /* 030f4d5f MOV dword ptr [ESI + 0x784],EDI */
    c->eip = 0x30f4d5fu; recomp_jump(c, 0x30f4d65u); return;
}

void fn_030f4d65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x770u), (uint32_t)(c->r[7]));  /* 030f4d65 MOV dword ptr [ESI + 0x770],EDI */
    c->eip = 0x30f4d65u; recomp_jump(c, 0x30f4d6bu); return;
}

void fn_030f4d6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x75cu), (uint32_t)(c->r[7]));  /* 030f4d6b MOV dword ptr [ESI + 0x75c],EDI */
    c->eip = 0x30f4d6bu; recomp_jump(c, 0x30f4d71u); return;
}

void fn_030f4d71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x748u), (uint32_t)(c->r[7]));  /* 030f4d71 MOV dword ptr [ESI + 0x748],EDI */
    c->eip = 0x30f4d71u; recomp_jump(c, 0x30f4d77u); return;
}

void fn_030f4d77(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x788u), (uint8_t)((uint8_t)c->r[3]));  /* 030f4d77 MOV byte ptr [ESI + 0x788],BL */
    c->eip = 0x30f4d77u; recomp_jump(c, 0x30f4d7du); return;
}

void fn_030f4d7d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a0u), (uint32_t)(c->r[3]));  /* 030f4d7d MOV dword ptr [ESI + 0x7a0],EBX */
    c->eip = 0x30f4d7du; recomp_jump(c, 0x30f4d83u); return;
}

void fn_030f4d83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a4u), (uint32_t)(c->r[3]));  /* 030f4d83 MOV dword ptr [ESI + 0x7a4],EBX */
    c->eip = 0x30f4d83u; recomp_jump(c, 0x30f4d89u); return;
}

void fn_030f4d89(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a8u), (uint32_t)(c->r[3]));  /* 030f4d89 MOV dword ptr [ESI + 0x7a8],EBX */
    c->eip = 0x30f4d89u; recomp_jump(c, 0x30f4d8fu); return;
}

void fn_030f4d8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7b0u), (uint32_t)(c->r[3]));  /* 030f4d8f MOV dword ptr [ESI + 0x7b0],EBX */
    c->eip = 0x30f4d8fu; recomp_jump(c, 0x30f4d95u); return;
}

void fn_030f4d95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7b4u), (uint32_t)(c->r[3]));  /* 030f4d95 MOV dword ptr [ESI + 0x7b4],EBX */
    c->eip = 0x30f4d95u; recomp_jump(c, 0x30f4d9bu); return;
}

void fn_030f4d9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7b8u), (uint32_t)(c->r[3]));  /* 030f4d9b MOV dword ptr [ESI + 0x7b8],EBX */
    c->eip = 0x30f4d9bu; recomp_jump(c, 0x30f4da1u); return;
}

void fn_030f4da1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7c0u), (uint32_t)(c->r[3]));  /* 030f4da1 MOV dword ptr [ESI + 0x7c0],EBX */
    c->eip = 0x30f4da1u; recomp_jump(c, 0x30f4da7u); return;
}

void fn_030f4da7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7c4u), (uint32_t)(c->r[3]));  /* 030f4da7 MOV dword ptr [ESI + 0x7c4],EBX */
    c->eip = 0x30f4da7u; recomp_jump(c, 0x30f4dadu); return;
}

void fn_030f4dad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7c8u), (uint32_t)(c->r[3]));  /* 030f4dad MOV dword ptr [ESI + 0x7c8],EBX */
    c->eip = 0x30f4dadu; recomp_jump(c, 0x30f4db3u); return;
}

void fn_030f4db3(X86 *RECOMP_CTX c) {
    {   /* 030f4db3 ADD EAX,0x10 */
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
    c->eip = 0x30f4db3u; recomp_jump(c, 0x30f4db6u); return;
}

void fn_030f4db6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7d0u), (uint32_t)(c->r[3]));  /* 030f4db6 MOV dword ptr [ESI + 0x7d0],EBX */
    c->eip = 0x30f4db6u; recomp_jump(c, 0x30f4dbcu); return;
}

void fn_030f4dbc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7d4u), (uint32_t)(c->r[3]));  /* 030f4dbc MOV dword ptr [ESI + 0x7d4],EBX */
    c->eip = 0x30f4dbcu; recomp_jump(c, 0x30f4dc2u); return;
}

void fn_030f4dc2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7d8u), (uint32_t)(c->r[3]));  /* 030f4dc2 MOV dword ptr [ESI + 0x7d8],EBX */
    c->eip = 0x30f4dc2u; recomp_jump(c, 0x30f4dc8u); return;
}

void fn_030f4dc8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7e0u), (uint32_t)(c->r[3]));  /* 030f4dc8 MOV dword ptr [ESI + 0x7e0],EBX */
    c->eip = 0x30f4dc8u; recomp_jump(c, 0x30f4dceu); return;
}

void fn_030f4dce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7e4u), (uint32_t)(c->r[3]));  /* 030f4dce MOV dword ptr [ESI + 0x7e4],EBX */
    c->eip = 0x30f4dceu; recomp_jump(c, 0x30f4dd4u); return;
}

void fn_030f4dd4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[3]));  /* 030f4dd4 MOV dword ptr [ESI + 0x7e8],EBX */
    c->eip = 0x30f4dd4u; recomp_jump(c, 0x30f4ddau); return;
}

void fn_030f4dda(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7ecu), (uint8_t)(0x1u));  /* 030f4dda MOV byte ptr [ESI + 0x7ec],0x1 */
    c->eip = 0x30f4ddau; recomp_jump(c, 0x30f4de1u); return;
}

void fn_030f4de1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7edu), (uint8_t)(0x1u));  /* 030f4de1 MOV byte ptr [ESI + 0x7ed],0x1 */
    c->eip = 0x30f4de1u; recomp_jump(c, 0x30f4de8u); return;
}

void fn_030f4de8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7eeu), (uint8_t)(0x1u));  /* 030f4de8 MOV byte ptr [ESI + 0x7ee],0x1 */
    c->eip = 0x30f4de8u; recomp_jump(c, 0x30f4defu); return;
}

void fn_030f4def(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7efu), (uint8_t)((uint8_t)c->r[3]));  /* 030f4def MOV byte ptr [ESI + 0x7ef],BL */
    c->eip = 0x30f4defu; recomp_jump(c, 0x30f4df5u); return;
}

void fn_030f4df5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7f0u), (uint32_t)(0x3e4ccccdu));  /* 030f4df5 MOV dword ptr [ESI + 0x7f0],0x3e4ccccd */
    c->eip = 0x30f4df5u; recomp_jump(c, 0x30f4dffu); return;
}

void fn_030f4dff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[7]));  /* 030f4dff MOV dword ptr [ESI + 0x7f4],EDI */
    c->eip = 0x30f4dffu; recomp_jump(c, 0x30f4e05u); return;
}

void fn_030f4e05(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7f8u), (uint8_t)(0x1u));  /* 030f4e05 MOV byte ptr [ESI + 0x7f8],0x1 */
    c->eip = 0x30f4e05u; recomp_jump(c, 0x30f4e0cu); return;
}

void fn_030f4e0c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7f9u), (uint8_t)(0x1u));  /* 030f4e0c MOV byte ptr [ESI + 0x7f9],0x1 */
    c->eip = 0x30f4e0cu; recomp_jump(c, 0x30f4e13u); return;
}

void fn_030f4e13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7fcu), (uint32_t)(c->r[7]));  /* 030f4e13 MOV dword ptr [ESI + 0x7fc],EDI */
    c->eip = 0x30f4e13u; recomp_jump(c, 0x30f4e19u); return;
}

void fn_030f4e19(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0260u));  /* 030f4e19 FLD double ptr [0x31e0260] */
    c->eip = 0x30f4e19u; recomp_jump(c, 0x30f4e1fu); return;
}

void fn_030f4e1f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x800u), (uint8_t)((uint8_t)c->r[3]));  /* 030f4e1f MOV byte ptr [ESI + 0x800],BL */
    c->eip = 0x30f4e1fu; recomp_jump(c, 0x30f4e25u); return;
}

void fn_030f4e25(X86 *RECOMP_CTX c) {
    {   /* 030f4e25 FSTP double ptr [ESI + 0x838] */
        wrf64((c->r[6] + 0x838u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x30f4e25u; recomp_jump(c, 0x30f4e2bu); return;
}

void fn_030f4e2b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x801u), (uint8_t)((uint8_t)c->r[3]));  /* 030f4e2b MOV byte ptr [ESI + 0x801],BL */
    c->eip = 0x30f4e2bu; recomp_jump(c, 0x30f4e31u); return;
}

void fn_030f4e31(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x802u), (uint8_t)(0x1u));  /* 030f4e31 MOV byte ptr [ESI + 0x802],0x1 */
    c->eip = 0x30f4e31u; recomp_jump(c, 0x30f4e38u); return;
}

void fn_030f4e38(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x803u), (uint8_t)(0x1u));  /* 030f4e38 MOV byte ptr [ESI + 0x803],0x1 */
    c->eip = 0x30f4e38u; recomp_jump(c, 0x30f4e3fu); return;
}

void fn_030f4e3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x804u), (uint32_t)(c->r[3]));  /* 030f4e3f MOV dword ptr [ESI + 0x804],EBX */
    c->eip = 0x30f4e3fu; recomp_jump(c, 0x30f4e45u); return;
}

void fn_030f4e45(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x808u), (uint32_t)(c->r[3]));  /* 030f4e45 MOV dword ptr [ESI + 0x808],EBX */
    c->eip = 0x30f4e45u; recomp_jump(c, 0x30f4e4bu); return;
}

void fn_030f4e4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80cu), (uint32_t)(0x3fc00000u));  /* 030f4e4b MOV dword ptr [ESI + 0x80c],0x3fc00000 */
    c->eip = 0x30f4e4bu; recomp_jump(c, 0x30f4e55u); return;
}

void fn_030f4e55(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x810u), (uint32_t)(0x42700000u));  /* 030f4e55 MOV dword ptr [ESI + 0x810],0x42700000 */
    c->eip = 0x30f4e55u; recomp_jump(c, 0x30f4e5fu); return;
}

void fn_030f4e5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x814u), (uint32_t)(0x3f051eb8u));  /* 030f4e5f MOV dword ptr [ESI + 0x814],0x3f051eb8 */
    c->eip = 0x30f4e5fu; recomp_jump(c, 0x30f4e69u); return;
}

void fn_030f4e69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x818u), (uint32_t)(0xbf19999au));  /* 030f4e69 MOV dword ptr [ESI + 0x818],0xbf19999a */
    c->eip = 0x30f4e69u; recomp_jump(c, 0x30f4e73u); return;
}

void fn_030f4e73(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x81cu), (uint8_t)(0x1u));  /* 030f4e73 MOV byte ptr [ESI + 0x81c],0x1 */
    c->eip = 0x30f4e73u; recomp_jump(c, 0x30f4e7au); return;
}

void fn_030f4e7a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x820u), (uint32_t)(0x10u));  /* 030f4e7a MOV dword ptr [ESI + 0x820],0x10 */
    c->eip = 0x30f4e7au; recomp_jump(c, 0x30f4e84u); return;
}

void fn_030f4e84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x824u), (uint32_t)(c->r[7]));  /* 030f4e84 MOV dword ptr [ESI + 0x824],EDI */
    c->eip = 0x30f4e84u; recomp_jump(c, 0x30f4e8au); return;
}

void fn_030f4e8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x828u), (uint32_t)(c->r[3]));  /* 030f4e8a MOV dword ptr [ESI + 0x828],EBX */
    c->eip = 0x30f4e8au; recomp_jump(c, 0x30f4e90u); return;
}

void fn_030f4e90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x82cu), (uint32_t)(0x3ba3d70au));  /* 030f4e90 MOV dword ptr [ESI + 0x82c],0x3ba3d70a */
    c->eip = 0x30f4e90u; recomp_jump(c, 0x30f4e9au); return;
}

void fn_030f4e9a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x830u), (uint32_t)(c->r[7]));  /* 030f4e9a MOV dword ptr [ESI + 0x830],EDI */
    c->eip = 0x30f4e9au; recomp_jump(c, 0x30f4ea0u); return;
}

void fn_030f4ea0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x840u), (uint32_t)(c->r[3]));  /* 030f4ea0 MOV dword ptr [ESI + 0x840],EBX */
    c->eip = 0x30f4ea0u; recomp_jump(c, 0x30f4ea6u); return;
}

void fn_030f4ea6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x844u), (uint32_t)(c->r[3]));  /* 030f4ea6 MOV dword ptr [ESI + 0x844],EBX */
    c->eip = 0x30f4ea6u; recomp_jump(c, 0x30f4eacu); return;
}

void fn_030f4eac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x848u), (uint32_t)(c->r[3]));  /* 030f4eac MOV dword ptr [ESI + 0x848],EBX */
    c->eip = 0x30f4eacu; recomp_jump(c, 0x30f4eb2u); return;
}

void fn_030f4eb2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84cu), (uint32_t)(c->r[3]));  /* 030f4eb2 MOV dword ptr [ESI + 0x84c],EBX */
    c->eip = 0x30f4eb2u; recomp_jump(c, 0x30f4eb8u); return;
}

void fn_030f4eb8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x850u), (uint32_t)(c->r[3]));  /* 030f4eb8 MOV dword ptr [ESI + 0x850],EBX */
    c->eip = 0x30f4eb8u; recomp_jump(c, 0x30f4ebeu); return;
}

void fn_030f4ebe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x854u), (uint32_t)(c->r[3]));  /* 030f4ebe MOV dword ptr [ESI + 0x854],EBX */
    c->eip = 0x30f4ebeu; recomp_jump(c, 0x30f4ec4u); return;
}

void fn_030f4ec4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x858u), (uint32_t)(c->r[3]));  /* 030f4ec4 MOV dword ptr [ESI + 0x858],EBX */
    c->eip = 0x30f4ec4u; recomp_jump(c, 0x30f4ecau); return;
}

void fn_030f4eca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85cu), (uint32_t)(c->r[3]));  /* 030f4eca MOV dword ptr [ESI + 0x85c],EBX */
    c->eip = 0x30f4ecau; recomp_jump(c, 0x30f4ed0u); return;
}

void fn_030f4ed0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x860u), (uint32_t)(c->r[3]));  /* 030f4ed0 MOV dword ptr [ESI + 0x860],EBX */
    c->eip = 0x30f4ed0u; recomp_jump(c, 0x30f4ed6u); return;
}

void fn_030f4ed6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x864u), (uint32_t)(c->r[3]));  /* 030f4ed6 MOV dword ptr [ESI + 0x864],EBX */
    c->eip = 0x30f4ed6u; recomp_jump(c, 0x30f4edcu); return;
}

void fn_030f4edc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x868u), (uint32_t)(c->r[3]));  /* 030f4edc MOV dword ptr [ESI + 0x868],EBX */
    c->eip = 0x30f4edcu; recomp_jump(c, 0x30f4ee2u); return;
}

void fn_030f4ee2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x86cu), (uint32_t)(c->r[3]));  /* 030f4ee2 MOV dword ptr [ESI + 0x86c],EBX */
    c->eip = 0x30f4ee2u; recomp_jump(c, 0x30f4ee8u); return;
}

void fn_030f4ee8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x870u), (uint32_t)(c->r[3]));  /* 030f4ee8 MOV dword ptr [ESI + 0x870],EBX */
    c->eip = 0x30f4ee8u; recomp_jump(c, 0x30f4eeeu); return;
}

void fn_030f4eee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x874u), (uint32_t)(c->r[3]));  /* 030f4eee MOV dword ptr [ESI + 0x874],EBX */
    c->eip = 0x30f4eeeu; recomp_jump(c, 0x30f4ef4u); return;
}

void fn_030f4ef4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[3]));  /* 030f4ef4 MOV dword ptr [ESI + 0x878],EBX */
    c->eip = 0x30f4ef4u; recomp_jump(c, 0x30f4efau); return;
}

void fn_030f4efa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x87cu), (uint32_t)(c->r[3]));  /* 030f4efa MOV dword ptr [ESI + 0x87c],EBX */
    c->eip = 0x30f4efau; recomp_jump(c, 0x30f4f00u); return;
}

void fn_030f4f00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x880u), (uint32_t)(c->r[3]));  /* 030f4f00 MOV dword ptr [ESI + 0x880],EBX */
    c->eip = 0x30f4f00u; recomp_jump(c, 0x30f4f06u); return;
}

void fn_030f4f06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x884u), (uint32_t)(c->r[3]));  /* 030f4f06 MOV dword ptr [ESI + 0x884],EBX */
    c->eip = 0x30f4f06u; recomp_jump(c, 0x30f4f0cu); return;
}

void fn_030f4f0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x888u), (uint32_t)(c->r[3]));  /* 030f4f0c MOV dword ptr [ESI + 0x888],EBX */
    c->eip = 0x30f4f0cu; recomp_jump(c, 0x30f4f12u); return;
}

void fn_030f4f12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88cu), (uint32_t)(c->r[3]));  /* 030f4f12 MOV dword ptr [ESI + 0x88c],EBX */
    c->eip = 0x30f4f12u; recomp_jump(c, 0x30f4f18u); return;
}

void fn_030f4f18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x890u), (uint32_t)(c->r[3]));  /* 030f4f18 MOV dword ptr [ESI + 0x890],EBX */
    c->eip = 0x30f4f18u; recomp_jump(c, 0x30f4f1eu); return;
}

void fn_030f4f1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x894u), (uint32_t)(c->r[3]));  /* 030f4f1e MOV dword ptr [ESI + 0x894],EBX */
    c->eip = 0x30f4f1eu; recomp_jump(c, 0x30f4f24u); return;
}

void fn_030f4f24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x898u), (uint32_t)(c->r[3]));  /* 030f4f24 MOV dword ptr [ESI + 0x898],EBX */
    c->eip = 0x30f4f24u; recomp_jump(c, 0x30f4f2au); return;
}

void fn_030f4f2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x89cu), (uint32_t)(c->r[3]));  /* 030f4f2a MOV dword ptr [ESI + 0x89c],EBX */
    c->eip = 0x30f4f2au; recomp_jump(c, 0x30f4f30u); return;
}

void fn_030f4f30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8a0u), (uint32_t)(c->r[3]));  /* 030f4f30 MOV dword ptr [ESI + 0x8a0],EBX */
    c->eip = 0x30f4f30u; recomp_jump(c, 0x30f4f36u); return;
}

void fn_030f4f36(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8a4u), (uint32_t)(c->r[3]));  /* 030f4f36 MOV dword ptr [ESI + 0x8a4],EBX */
    c->eip = 0x30f4f36u; recomp_jump(c, 0x30f4f3cu); return;
}

void fn_030f4f3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8a8u), (uint32_t)(c->r[3]));  /* 030f4f3c MOV dword ptr [ESI + 0x8a8],EBX */
    c->eip = 0x30f4f3cu; recomp_jump(c, 0x30f4f42u); return;
}

void fn_030f4f42(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8acu), (uint32_t)(c->r[3]));  /* 030f4f42 MOV dword ptr [ESI + 0x8ac],EBX */
    c->eip = 0x30f4f42u; recomp_jump(c, 0x30f4f48u); return;
}

void fn_030f4f48(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b0u), (uint32_t)(c->r[3]));  /* 030f4f48 MOV dword ptr [ESI + 0x8b0],EBX */
    c->eip = 0x30f4f48u; recomp_jump(c, 0x30f4f4eu); return;
}

void fn_030f4f4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b4u), (uint32_t)(c->r[3]));  /* 030f4f4e MOV dword ptr [ESI + 0x8b4],EBX */
    c->eip = 0x30f4f4eu; recomp_jump(c, 0x30f4f54u); return;
}

void fn_030f4f54(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b8u), (uint32_t)(c->r[3]));  /* 030f4f54 MOV dword ptr [ESI + 0x8b8],EBX */
    c->eip = 0x30f4f54u; recomp_jump(c, 0x30f4f5au); return;
}

void fn_030f4f5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8c0u);  /* 030f4f5a LEA ECX,dword ptr [ESI + 0x8c0] */
    c->eip = 0x30f4f5au; recomp_jump(c, 0x30f4f60u); return;
}

void fn_030f4f60(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bcu), (uint32_t)(c->r[3]));  /* 030f4f60 MOV dword ptr [ESI + 0x8bc],EBX */
    c->eip = 0x30f4f60u; recomp_jump(c, 0x30f4f66u); return;
}

void fn_030f4f66(X86 *RECOMP_CTX c) {
    {   /* 030f4f66 CALL 0x30f5cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f4f6bu);
        recomp_call(c, 0x30f5cf0u);
    }
    c->eip = 0x30f4f66u; recomp_jump(c, 0x30f4f6bu); return;
}

void fn_030f4f6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c4u), (uint32_t)(c->r[0]));  /* 030f4f6b MOV dword ptr [ESI + 0x8c4],EAX */
    c->eip = 0x30f4f6bu; recomp_jump(c, 0x30f4f71u); return;
}

void fn_030f4f71(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030f4f71 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30f4f71u; recomp_jump(c, 0x30f4f75u); return;
}

void fn_030f4f75(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8c4u));  /* 030f4f75 MOV EAX,dword ptr [ESI + 0x8c4] */
    c->eip = 0x30f4f75u; recomp_jump(c, 0x30f4f7bu); return;
}

void fn_030f4f7b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f4f7b MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f4f7bu; recomp_jump(c, 0x30f4f7eu); return;
}

void fn_030f4f7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8c4u));  /* 030f4f7e MOV EAX,dword ptr [ESI + 0x8c4] */
    c->eip = 0x30f4f7eu; recomp_jump(c, 0x30f4f84u); return;
}

void fn_030f4f84(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f4f84 MOV dword ptr [EAX],EAX */
    c->eip = 0x30f4f84u; recomp_jump(c, 0x30f4f86u); return;
}

void fn_030f4f86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8c4u));  /* 030f4f86 MOV EAX,dword ptr [ESI + 0x8c4] */
    c->eip = 0x30f4f86u; recomp_jump(c, 0x30f4f8cu); return;
}

void fn_030f4f8c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f4f8c MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f4f8cu; recomp_jump(c, 0x30f4f8fu); return;
}

void fn_030f4f8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8ccu);  /* 030f4f8f LEA ECX,dword ptr [ESI + 0x8cc] */
    c->eip = 0x30f4f8fu; recomp_jump(c, 0x30f4f95u); return;
}

void fn_030f4f95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c8u), (uint32_t)(c->r[3]));  /* 030f4f95 MOV dword ptr [ESI + 0x8c8],EBX */
    c->eip = 0x30f4f95u; recomp_jump(c, 0x30f4f9bu); return;
}

void fn_030f4f9b(X86 *RECOMP_CTX c) {
    {   /* 030f4f9b CALL 0x30f5cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f4fa0u);
        recomp_call(c, 0x30f5cf0u);
    }
    c->eip = 0x30f4f9bu; recomp_jump(c, 0x30f4fa0u); return;
}

void fn_030f4fa0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8d0u), (uint32_t)(c->r[0]));  /* 030f4fa0 MOV dword ptr [ESI + 0x8d0],EAX */
    c->eip = 0x30f4fa0u; recomp_jump(c, 0x30f4fa6u); return;
}

void fn_030f4fa6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030f4fa6 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30f4fa6u; recomp_jump(c, 0x30f4faau); return;
}

void fn_030f4faa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8d0u));  /* 030f4faa MOV EAX,dword ptr [ESI + 0x8d0] */
    c->eip = 0x30f4faau; recomp_jump(c, 0x30f4fb0u); return;
}

void fn_030f4fb0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f4fb0 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f4fb0u; recomp_jump(c, 0x30f4fb3u); return;
}

void fn_030f4fb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8d0u));  /* 030f4fb3 MOV EAX,dword ptr [ESI + 0x8d0] */
    c->eip = 0x30f4fb3u; recomp_jump(c, 0x30f4fb9u); return;
}

void fn_030f4fb9(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f4fb9 MOV dword ptr [EAX],EAX */
    c->eip = 0x30f4fb9u; recomp_jump(c, 0x30f4fbbu); return;
}

void fn_030f4fbb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8d0u));  /* 030f4fbb MOV EAX,dword ptr [ESI + 0x8d0] */
    c->eip = 0x30f4fbbu; recomp_jump(c, 0x30f4fc1u); return;
}

void fn_030f4fc1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f4fc1 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f4fc1u; recomp_jump(c, 0x30f4fc4u); return;
}

void fn_030f4fc4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8d4u), (uint32_t)(c->r[3]));  /* 030f4fc4 MOV dword ptr [ESI + 0x8d4],EBX */
    c->eip = 0x30f4fc4u; recomp_jump(c, 0x30f4fcau); return;
}

void fn_030f4fca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8d8u), (uint32_t)(c->r[3]));  /* 030f4fca MOV dword ptr [ESI + 0x8d8],EBX */
    c->eip = 0x30f4fcau; recomp_jump(c, 0x30f4fd0u); return;
}

void fn_030f4fd0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8dcu), (uint32_t)(c->r[3]));  /* 030f4fd0 MOV dword ptr [ESI + 0x8dc],EBX */
    c->eip = 0x30f4fd0u; recomp_jump(c, 0x30f4fd6u); return;
}

void fn_030f4fd6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e0u), (uint32_t)(c->r[3]));  /* 030f4fd6 MOV dword ptr [ESI + 0x8e0],EBX */
    c->eip = 0x30f4fd6u; recomp_jump(c, 0x30f4fdcu); return;
}

void fn_030f4fdc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e4u), (uint32_t)(c->r[3]));  /* 030f4fdc MOV dword ptr [ESI + 0x8e4],EBX */
    c->eip = 0x30f4fdcu; recomp_jump(c, 0x30f4fe2u); return;
}

void fn_030f4fe2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8e8u), (uint32_t)(c->r[3]));  /* 030f4fe2 MOV dword ptr [ESI + 0x8e8],EBX */
    c->eip = 0x30f4fe2u; recomp_jump(c, 0x30f4fe8u); return;
}

void fn_030f4fe8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8ecu), (uint32_t)(c->r[3]));  /* 030f4fe8 MOV dword ptr [ESI + 0x8ec],EBX */
    c->eip = 0x30f4fe8u; recomp_jump(c, 0x30f4feeu); return;
}

void fn_030f4fee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f0u), (uint32_t)(c->r[3]));  /* 030f4fee MOV dword ptr [ESI + 0x8f0],EBX */
    c->eip = 0x30f4feeu; recomp_jump(c, 0x30f4ff4u); return;
}

void fn_030f4ff4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f4u), (uint32_t)(c->r[3]));  /* 030f4ff4 MOV dword ptr [ESI + 0x8f4],EBX */
    c->eip = 0x30f4ff4u; recomp_jump(c, 0x30f4ffau); return;
}

void fn_030f4ffa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8f8u), (uint32_t)(c->r[3]));  /* 030f4ffa MOV dword ptr [ESI + 0x8f8],EBX */
    c->eip = 0x30f4ffau; recomp_jump(c, 0x30f5000u); return;
}

void fn_030f5000(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8fcu), (uint32_t)(c->r[3]));  /* 030f5000 MOV dword ptr [ESI + 0x8fc],EBX */
    c->eip = 0x30f5000u; recomp_jump(c, 0x30f5006u); return;
}

void fn_030f5006(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x900u), (uint32_t)(c->r[3]));  /* 030f5006 MOV dword ptr [ESI + 0x900],EBX */
    c->eip = 0x30f5006u; recomp_jump(c, 0x30f500cu); return;
}

void fn_030f500c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x904u), (uint32_t)(c->r[3]));  /* 030f500c MOV dword ptr [ESI + 0x904],EBX */
    c->eip = 0x30f500cu; recomp_jump(c, 0x30f5012u); return;
}

void fn_030f5012(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90cu), (uint32_t)(c->r[3]));  /* 030f5012 MOV dword ptr [ESI + 0x90c],EBX */
    c->eip = 0x30f5012u; recomp_jump(c, 0x30f5018u); return;
}

void fn_030f5018(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x910u), (uint32_t)(0x2u));  /* 030f5018 MOV dword ptr [ESI + 0x910],0x2 */
    c->eip = 0x30f5018u; recomp_jump(c, 0x30f5022u); return;
}

void fn_030f5022(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x918u), (uint32_t)(c->r[3]));  /* 030f5022 MOV dword ptr [ESI + 0x918],EBX */
    c->eip = 0x30f5022u; recomp_jump(c, 0x30f5028u); return;
}

void fn_030f5028(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x91cu), (uint32_t)(c->r[3]));  /* 030f5028 MOV dword ptr [ESI + 0x91c],EBX */
    c->eip = 0x30f5028u; recomp_jump(c, 0x30f502eu); return;
}

void fn_030f502e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x920u), (uint32_t)(c->r[3]));  /* 030f502e MOV dword ptr [ESI + 0x920],EBX */
    c->eip = 0x30f502eu; recomp_jump(c, 0x30f5034u); return;
}

void fn_030f5034(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x928u), (uint32_t)(c->r[3]));  /* 030f5034 MOV dword ptr [ESI + 0x928],EBX */
    c->eip = 0x30f5034u; recomp_jump(c, 0x30f503au); return;
}

void fn_030f503a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x92cu), (uint32_t)(c->r[3]));  /* 030f503a MOV dword ptr [ESI + 0x92c],EBX */
    c->eip = 0x30f503au; recomp_jump(c, 0x30f5040u); return;
}

void fn_030f5040(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x930u), (uint32_t)(c->r[3]));  /* 030f5040 MOV dword ptr [ESI + 0x930],EBX */
    c->eip = 0x30f5040u; recomp_jump(c, 0x30f5046u); return;
}

void fn_030f5046(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x938u), (uint32_t)(c->r[3]));  /* 030f5046 MOV dword ptr [ESI + 0x938],EBX */
    c->eip = 0x30f5046u; recomp_jump(c, 0x30f504cu); return;
}

void fn_030f504c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x93cu), (uint32_t)(c->r[3]));  /* 030f504c MOV dword ptr [ESI + 0x93c],EBX */
    c->eip = 0x30f504cu; recomp_jump(c, 0x30f5052u); return;
}

void fn_030f5052(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x940u), (uint32_t)(c->r[3]));  /* 030f5052 MOV dword ptr [ESI + 0x940],EBX */
    c->eip = 0x30f5052u; recomp_jump(c, 0x30f5058u); return;
}

void fn_030f5058(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x948u), (uint32_t)(c->r[3]));  /* 030f5058 MOV dword ptr [ESI + 0x948],EBX */
    c->eip = 0x30f5058u; recomp_jump(c, 0x30f505eu); return;
}

void fn_030f505e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94cu), (uint32_t)(c->r[3]));  /* 030f505e MOV dword ptr [ESI + 0x94c],EBX */
    c->eip = 0x30f505eu; recomp_jump(c, 0x30f5064u); return;
}

void fn_030f5064(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x950u), (uint32_t)(c->r[3]));  /* 030f5064 MOV dword ptr [ESI + 0x950],EBX */
    c->eip = 0x30f5064u; recomp_jump(c, 0x30f506au); return;
}

void fn_030f506a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x964u);  /* 030f506a LEA ECX,dword ptr [ESI + 0x964] */
    c->eip = 0x30f506au; recomp_jump(c, 0x30f5070u); return;
}

void fn_030f5070(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x958u), (uint32_t)(c->r[3]));  /* 030f5070 MOV dword ptr [ESI + 0x958],EBX */
    c->eip = 0x30f5070u; recomp_jump(c, 0x30f5076u); return;
}

void fn_030f5076(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x95cu), (uint32_t)(c->r[3]));  /* 030f5076 MOV dword ptr [ESI + 0x95c],EBX */
    c->eip = 0x30f5076u; recomp_jump(c, 0x30f507cu); return;
}

void fn_030f507c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x960u), (uint32_t)(c->r[3]));  /* 030f507c MOV dword ptr [ESI + 0x960],EBX */
    c->eip = 0x30f507cu; recomp_jump(c, 0x30f5082u); return;
}

void fn_030f5082(X86 *RECOMP_CTX c) {
    {   /* 030f5082 CALL 0x30f5cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5087u);
        recomp_call(c, 0x30f5cf0u);
    }
    c->eip = 0x30f5082u; recomp_jump(c, 0x30f5087u); return;
}

void fn_030f5087(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x968u), (uint32_t)(c->r[0]));  /* 030f5087 MOV dword ptr [ESI + 0x968],EAX */
    c->eip = 0x30f5087u; recomp_jump(c, 0x30f508du); return;
}

void fn_030f508d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030f508d MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30f508du; recomp_jump(c, 0x30f5091u); return;
}

void fn_030f5091(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x968u));  /* 030f5091 MOV EAX,dword ptr [ESI + 0x968] */
    c->eip = 0x30f5091u; recomp_jump(c, 0x30f5097u); return;
}

void fn_030f5097(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f5097 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f5097u; recomp_jump(c, 0x30f509au); return;
}

void fn_030f509a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x968u));  /* 030f509a MOV EAX,dword ptr [ESI + 0x968] */
    c->eip = 0x30f509au; recomp_jump(c, 0x30f50a0u); return;
}

void fn_030f50a0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f50a0 MOV dword ptr [EAX],EAX */
    c->eip = 0x30f50a0u; recomp_jump(c, 0x30f50a2u); return;
}

void fn_030f50a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x968u));  /* 030f50a2 MOV EAX,dword ptr [ESI + 0x968] */
    c->eip = 0x30f50a2u; recomp_jump(c, 0x30f50a8u); return;
}

void fn_030f50a8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f50a8 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f50a8u; recomp_jump(c, 0x30f50abu); return;
}

void fn_030f50ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x96cu), (uint32_t)(c->r[3]));  /* 030f50ab MOV dword ptr [ESI + 0x96c],EBX */
    c->eip = 0x30f50abu; recomp_jump(c, 0x30f50b1u); return;
}

void fn_030f50b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x974u), (uint32_t)(c->r[3]));  /* 030f50b1 MOV dword ptr [ESI + 0x974],EBX */
    c->eip = 0x30f50b1u; recomp_jump(c, 0x30f50b7u); return;
}

void fn_030f50b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x978u), (uint32_t)(c->r[3]));  /* 030f50b7 MOV dword ptr [ESI + 0x978],EBX */
    c->eip = 0x30f50b7u; recomp_jump(c, 0x30f50bdu); return;
}

void fn_030f50bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x97cu), (uint32_t)(c->r[3]));  /* 030f50bd MOV dword ptr [ESI + 0x97c],EBX */
    c->eip = 0x30f50bdu; recomp_jump(c, 0x30f50c3u); return;
}

void fn_030f50c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x323b970u);  /* 030f50c3 MOV EAX,dword ptr [0x323b970] */
    c->eip = 0x30f50c3u; recomp_jump(c, 0x30f50c8u); return;
}

void fn_030f50c8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 030f50c8 MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x30f50c8u; recomp_jump(c, 0x30f50cbu); return;
}

void fn_030f50cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x908u), (uint32_t)(c->r[0]));  /* 030f50cb MOV dword ptr [ESI + 0x908],EAX */
    c->eip = 0x30f50cbu; recomp_jump(c, 0x30f50d1u); return;
}

void fn_030f50d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030f50d1 MOV ECX,dword ptr [EAX] */
    c->eip = 0x30f50d1u; recomp_jump(c, 0x30f50d3u); return;
}

void fn_030f50d3(X86 *RECOMP_CTX c) {
    {   /* 030f50d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f50d3u; recomp_jump(c, 0x30f50d4u); return;
}

void fn_030f50d4(X86 *RECOMP_CTX c) {
    {   /* 030f50d4 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x30f50d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30f50d4u; recomp_jump(c, 0x30f50d7u); return;
}

void fn_030f50d7(X86 *RECOMP_CTX c) {
    {   /* 030f50d7 CALL 0x30791e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f50dcu);
        recomp_call(c, 0x30791e0u);
    }
    c->eip = 0x30f50d7u; recomp_jump(c, 0x30f50dcu); return;
}

void fn_030f50dc(X86 *RECOMP_CTX c) {
    {   /* 030f50dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f50dcu; recomp_jump(c, 0x30f50ddu); return;
}

void fn_030f50dd(X86 *RECOMP_CTX c) {
    {   /* 030f50dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f50ddu; recomp_jump(c, 0x30f50deu); return;
}

void fn_030f50de(X86 *RECOMP_CTX c) {
    {   /* 030f50de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f50deu; recomp_jump(c, 0x30f50dfu); return;
}

void fn_030f50df(X86 *RECOMP_CTX c) {
    {   /* 030f50df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f50dfu; recomp_jump(c, 0x30f50e0u); return;
}

void fn_030f50e0(X86 *RECOMP_CTX c) {
    {   /* 030f50e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f50e0u; recomp_jump(c, 0x30f50e1u); return;
}

void fn_030f50e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x278u);  /* 030f50e1 LEA ECX,dword ptr [ESI + 0x278] */
    c->eip = 0x30f50e1u; recomp_jump(c, 0x30f50e7u); return;
}

void fn_030f50e7(X86 *RECOMP_CTX c) {
    {   /* 030f50e7 CALL 0x307a7f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f50ecu);
        recomp_call(c, 0x307a7f0u);
    }
    c->eip = 0x30f50e7u; recomp_jump(c, 0x30f50ecu); return;
}

void fn_030f50ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x708u), (uint32_t)(c->r[7]));  /* 030f50ec MOV dword ptr [ESI + 0x708],EDI */
    c->eip = 0x30f50ecu; recomp_jump(c, 0x30f50f2u); return;
}

void fn_030f50f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70cu), (uint32_t)(c->r[3]));  /* 030f50f2 MOV dword ptr [ESI + 0x70c],EBX */
    c->eip = 0x30f50f2u; recomp_jump(c, 0x30f50f8u); return;
}

void fn_030f50f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x710u), (uint32_t)(c->r[3]));  /* 030f50f8 MOV dword ptr [ESI + 0x710],EBX */
    c->eip = 0x30f50f8u; recomp_jump(c, 0x30f50feu); return;
}

void fn_030f50fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x714u), (uint32_t)(c->r[3]));  /* 030f50fe MOV dword ptr [ESI + 0x714],EBX */
    c->eip = 0x30f50feu; recomp_jump(c, 0x30f5104u); return;
}

void fn_030f5104(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x718u), (uint32_t)(c->r[3]));  /* 030f5104 MOV dword ptr [ESI + 0x718],EBX */
    c->eip = 0x30f5104u; recomp_jump(c, 0x30f510au); return;
}

void fn_030f510a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x71cu), (uint32_t)(c->r[7]));  /* 030f510a MOV dword ptr [ESI + 0x71c],EDI */
    c->eip = 0x30f510au; recomp_jump(c, 0x30f5110u); return;
}

void fn_030f5110(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x720u), (uint32_t)(c->r[3]));  /* 030f5110 MOV dword ptr [ESI + 0x720],EBX */
    c->eip = 0x30f5110u; recomp_jump(c, 0x30f5116u); return;
}

void fn_030f5116(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x724u), (uint32_t)(c->r[3]));  /* 030f5116 MOV dword ptr [ESI + 0x724],EBX */
    c->eip = 0x30f5116u; recomp_jump(c, 0x30f511cu); return;
}

void fn_030f511c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x728u), (uint32_t)(c->r[3]));  /* 030f511c MOV dword ptr [ESI + 0x728],EBX */
    c->eip = 0x30f511cu; recomp_jump(c, 0x30f5122u); return;
}

void fn_030f5122(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x72cu), (uint32_t)(c->r[3]));  /* 030f5122 MOV dword ptr [ESI + 0x72c],EBX */
    c->eip = 0x30f5122u; recomp_jump(c, 0x30f5128u); return;
}

void fn_030f5128(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x730u), (uint32_t)(c->r[7]));  /* 030f5128 MOV dword ptr [ESI + 0x730],EDI */
    c->eip = 0x30f5128u; recomp_jump(c, 0x30f512eu); return;
}

void fn_030f512e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x734u), (uint32_t)(c->r[3]));  /* 030f512e MOV dword ptr [ESI + 0x734],EBX */
    c->eip = 0x30f512eu; recomp_jump(c, 0x30f5134u); return;
}

void fn_030f5134(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x738u), (uint32_t)(c->r[3]));  /* 030f5134 MOV dword ptr [ESI + 0x738],EBX */
    c->eip = 0x30f5134u; recomp_jump(c, 0x30f513au); return;
}

void fn_030f513a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x73cu), (uint32_t)(c->r[3]));  /* 030f513a MOV dword ptr [ESI + 0x73c],EBX */
    c->eip = 0x30f513au; recomp_jump(c, 0x30f5140u); return;
}

void fn_030f5140(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x740u), (uint32_t)(c->r[3]));  /* 030f5140 MOV dword ptr [ESI + 0x740],EBX */
    c->eip = 0x30f5140u; recomp_jump(c, 0x30f5146u); return;
}

void fn_030f5146(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x744u), (uint32_t)(c->r[7]));  /* 030f5146 MOV dword ptr [ESI + 0x744],EDI */
    c->eip = 0x30f5146u; recomp_jump(c, 0x30f514cu); return;
}

void fn_030f514c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 030f514c MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x30f514cu; recomp_jump(c, 0x30f5152u); return;
}

void fn_030f5152(X86 *RECOMP_CTX c) {
    {   /* 030f5152 CALL 0x30011c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5157u);
        recomp_call(c, 0x30011c0u);
    }
    c->eip = 0x30f5152u; recomp_jump(c, 0x30f5157u); return;
}

void fn_030f5157(X86 *RECOMP_CTX c) {
    {   /* 030f5157 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5157u; recomp_jump(c, 0x30f5159u); return;
}

void fn_030f5159(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1u;  /* 030f5159 MOV EDI,0x1 */
    c->eip = 0x30f5159u; recomp_jump(c, 0x30f515eu); return;
}

void fn_030f515e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f515eu; recomp_jump(c, 0x30f517cu); return; }  /* 030f515e JE 0x30f517c */
    c->eip = 0x30f515eu; recomp_jump(c, 0x30f5160u); return;
}

void fn_030f5160(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x910u), (uint32_t)(c->r[3]));  /* 030f5160 MOV dword ptr [ESI + 0x910],EBX */
    c->eip = 0x30f5160u; recomp_jump(c, 0x30f5166u); return;
}

void fn_030f5166(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x2u));  /* 030f5166 MOV dword ptr [ESI + 0x210],0x2 */
    c->eip = 0x30f5166u; recomp_jump(c, 0x30f5170u); return;
}

void fn_030f5170(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20cu), (uint32_t)(0x4du));  /* 030f5170 MOV dword ptr [ESI + 0x20c],0x4d */
    c->eip = 0x30f5170u; recomp_jump(c, 0x30f517au); return;
}

void fn_030f517a(X86 *RECOMP_CTX c) {
    c->eip = 0x30f517au; recomp_jump(c, 0x30f51ddu); return;  /* 030f517a JMP 0x30f51dd */
}

void fn_030f517c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(c->r[7]));  /* 030f517c MOV dword ptr [ESI + 0x210],EDI */
    c->eip = 0x30f517cu; recomp_jump(c, 0x30f5182u); return;
}

void fn_030f5182(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 030f5182 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x30f5182u; recomp_jump(c, 0x30f5188u); return;
}

void fn_030f5188(X86 *RECOMP_CTX c) {
    {   /* 030f5188 PUSH 0x6f */
        uint32_t v_ = 0x6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5188u; recomp_jump(c, 0x30f518au); return;
}

void fn_030f518a(X86 *RECOMP_CTX c) {
    {   /* 030f518a CALL 0x30013d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f518fu);
        recomp_call(c, 0x30013d0u);
    }
    c->eip = 0x30f518au; recomp_jump(c, 0x30f518fu); return;
}

void fn_030f518f(X86 *RECOMP_CTX c) {
    {   /* 030f518f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f518fu; recomp_jump(c, 0x30f5191u); return;
}

void fn_030f5191(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f5191u; recomp_jump(c, 0x30f519fu); return; }  /* 030f5191 JE 0x30f519f */
    c->eip = 0x30f5191u; recomp_jump(c, 0x30f5193u); return;
}

void fn_030f5193(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20cu), (uint32_t)(0x6fu));  /* 030f5193 MOV dword ptr [ESI + 0x20c],0x6f */
    c->eip = 0x30f5193u; recomp_jump(c, 0x30f519du); return;
}

void fn_030f519d(X86 *RECOMP_CTX c) {
    c->eip = 0x30f519du; recomp_jump(c, 0x30f51d7u); return;  /* 030f519d JMP 0x30f51d7 */
}

void fn_030f519f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 030f519f MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x30f519fu; recomp_jump(c, 0x30f51a5u); return;
}

void fn_030f51a5(X86 *RECOMP_CTX c) {
    {   /* 030f51a5 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f51a5u; recomp_jump(c, 0x30f51a7u); return;
}

void fn_030f51a7(X86 *RECOMP_CTX c) {
    {   /* 030f51a7 CALL 0x30013d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f51acu);
        recomp_call(c, 0x30013d0u);
    }
    c->eip = 0x30f51a7u; recomp_jump(c, 0x30f51acu); return;
}

void fn_030f51ac(X86 *RECOMP_CTX c) {
    {   /* 030f51ac TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f51acu; recomp_jump(c, 0x30f51aeu); return;
}

void fn_030f51ae(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f51aeu; recomp_jump(c, 0x30f51bcu); return; }  /* 030f51ae JE 0x30f51bc */
    c->eip = 0x30f51aeu; recomp_jump(c, 0x30f51b0u); return;
}

void fn_030f51b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20cu), (uint32_t)(0x72u));  /* 030f51b0 MOV dword ptr [ESI + 0x20c],0x72 */
    c->eip = 0x30f51b0u; recomp_jump(c, 0x30f51bau); return;
}

void fn_030f51ba(X86 *RECOMP_CTX c) {
    c->eip = 0x30f51bau; recomp_jump(c, 0x30f51d7u); return;  /* 030f51ba JMP 0x30f51d7 */
}

void fn_030f51bc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 030f51bc MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x30f51bcu; recomp_jump(c, 0x30f51c2u); return;
}

void fn_030f51c2(X86 *RECOMP_CTX c) {
    {   /* 030f51c2 PUSH 0x70 */
        uint32_t v_ = 0x70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f51c2u; recomp_jump(c, 0x30f51c4u); return;
}

void fn_030f51c4(X86 *RECOMP_CTX c) {
    {   /* 030f51c4 CALL 0x30013d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f51c9u);
        recomp_call(c, 0x30013d0u);
    }
    c->eip = 0x30f51c4u; recomp_jump(c, 0x30f51c9u); return;
}

void fn_030f51c9(X86 *RECOMP_CTX c) {
    {   /* 030f51c9 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f51c9u; recomp_jump(c, 0x30f51cbu); return;
}

void fn_030f51cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f51cbu; recomp_jump(c, 0x30f51ddu); return; }  /* 030f51cb JE 0x30f51dd */
    c->eip = 0x30f51cbu; recomp_jump(c, 0x30f51cdu); return;
}

void fn_030f51cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20cu), (uint32_t)(0x70u));  /* 030f51cd MOV dword ptr [ESI + 0x20c],0x70 */
    c->eip = 0x30f51cdu; recomp_jump(c, 0x30f51d7u); return;
}

void fn_030f51d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x910u), (uint32_t)(c->r[7]));  /* 030f51d7 MOV dword ptr [ESI + 0x910],EDI */
    c->eip = 0x30f51d7u; recomp_jump(c, 0x30f51ddu); return;
}

void fn_030f51dd(X86 *RECOMP_CTX c) {
    {   /* 030f51dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f51ddu; recomp_jump(c, 0x30f51deu); return;
}

void fn_030f51de(X86 *RECOMP_CTX c) {
    {   /* 030f51de PUSH 0x42800000 */
        uint32_t v_ = 0x42800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f51deu; recomp_jump(c, 0x30f51e3u); return;
}

void fn_030f51e3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 030f51e3 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x30f51e3u; recomp_jump(c, 0x30f51e6u); return;
}

void fn_030f51e6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 030f51e6 MOV ECX,0x100 */
    c->eip = 0x30f51e6u; recomp_jump(c, 0x30f51ebu); return;
}

void fn_030f51eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x3f800000u));  /* 030f51eb MOV dword ptr [EBP + -0x14],0x3f800000 */
    c->eip = 0x30f51ebu; recomp_jump(c, 0x30f51f2u); return;
}

void fn_030f51f2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3f800000u));  /* 030f51f2 MOV dword ptr [EBP + -0x10],0x3f800000 */
    c->eip = 0x30f51f2u; recomp_jump(c, 0x30f51f9u); return;
}

void fn_030f51f9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3f800000u));  /* 030f51f9 MOV dword ptr [EBP + -0xc],0x3f800000 */
    c->eip = 0x30f51f9u; recomp_jump(c, 0x30f5200u); return;
}

void fn_030f5200(X86 *RECOMP_CTX c) {
    {   /* 030f5200 CALL 0x31c3df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5205u);
        recomp_call(c, 0x31c3df0u);
    }
    c->eip = 0x30f5200u; recomp_jump(c, 0x30f5205u); return;
}

void fn_030f5205(X86 *RECOMP_CTX c) {
    {   /* 030f5205 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5205u; recomp_jump(c, 0x30f5206u); return;
}

void fn_030f5206(X86 *RECOMP_CTX c) {
    {   /* 030f5206 PUSH 0x42800000 */
        uint32_t v_ = 0x42800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5206u; recomp_jump(c, 0x30f520bu); return;
}

void fn_030f520b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 030f520b LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x30f520bu; recomp_jump(c, 0x30f520eu); return;
}

void fn_030f520e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 030f520e MOV ECX,0x100 */
    c->eip = 0x30f520eu; recomp_jump(c, 0x30f5213u); return;
}

void fn_030f5213(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[0]));  /* 030f5213 MOV dword ptr [ESI + 0x254],EAX */
    c->eip = 0x30f5213u; recomp_jump(c, 0x30f5219u); return;
}

void fn_030f5219(X86 *RECOMP_CTX c) {
    {   /* 030f5219 CALL 0x31c3df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f521eu);
        recomp_call(c, 0x31c3df0u);
    }
    c->eip = 0x30f5219u; recomp_jump(c, 0x30f521eu); return;
}

void fn_030f521e(X86 *RECOMP_CTX c) {
    {   /* 030f521e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f521eu; recomp_jump(c, 0x30f521fu); return;
}

void fn_030f521f(X86 *RECOMP_CTX c) {
    {   /* 030f521f PUSH 0x42800000 */
        uint32_t v_ = 0x42800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f521fu; recomp_jump(c, 0x30f5224u); return;
}

void fn_030f5224(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 030f5224 LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x30f5224u; recomp_jump(c, 0x30f5227u); return;
}

void fn_030f5227(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 030f5227 MOV ECX,0x100 */
    c->eip = 0x30f5227u; recomp_jump(c, 0x30f522cu); return;
}

void fn_030f522c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[0]));  /* 030f522c MOV dword ptr [ESI + 0x258],EAX */
    c->eip = 0x30f522cu; recomp_jump(c, 0x30f5232u); return;
}

void fn_030f5232(X86 *RECOMP_CTX c) {
    {   /* 030f5232 CALL 0x31c3df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5237u);
        recomp_call(c, 0x31c3df0u);
    }
    c->eip = 0x30f5232u; recomp_jump(c, 0x30f5237u); return;
}

void fn_030f5237(X86 *RECOMP_CTX c) {
    {   /* 030f5237 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5237u; recomp_jump(c, 0x30f5238u); return;
}

void fn_030f5238(X86 *RECOMP_CTX c) {
    {   /* 030f5238 PUSH 0x42800000 */
        uint32_t v_ = 0x42800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5238u; recomp_jump(c, 0x30f523du); return;
}

void fn_030f523d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 030f523d LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x30f523du; recomp_jump(c, 0x30f5240u); return;
}

void fn_030f5240(X86 *RECOMP_CTX c) {
    c->r[1] = 0x100u;  /* 030f5240 MOV ECX,0x100 */
    c->eip = 0x30f5240u; recomp_jump(c, 0x30f5245u); return;
}

void fn_030f5245(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[0]));  /* 030f5245 MOV dword ptr [ESI + 0x25c],EAX */
    c->eip = 0x30f5245u; recomp_jump(c, 0x30f524bu); return;
}

void fn_030f524b(X86 *RECOMP_CTX c) {
    {   /* 030f524b CALL 0x31c3df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5250u);
        recomp_call(c, 0x31c3df0u);
    }
    c->eip = 0x30f524bu; recomp_jump(c, 0x30f5250u); return;
}

void fn_030f5250(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[0]));  /* 030f5250 MOV dword ptr [ESI + 0x260],EAX */
    c->eip = 0x30f5250u; recomp_jump(c, 0x30f5256u); return;
}

void fn_030f5256(X86 *RECOMP_CTX c) {
    {   /* 030f5256 CMP dword ptr [ESI + 0x910],0x2 */
        uint32_t ad_ = (c->r[6] + 0x910u);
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
    c->eip = 0x30f5256u; recomp_jump(c, 0x30f525du); return;
}

void fn_030f525d(X86 *RECOMP_CTX c) {
    {   /* 030f525d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f525du; recomp_jump(c, 0x30f525fu); return;
}

void fn_030f525f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 030f525f SETNE DL */
    c->eip = 0x30f525fu; recomp_jump(c, 0x30f5262u); return;
}

void fn_030f5262(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 030f5262 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f5262u; recomp_jump(c, 0x30f5265u); return;
}

void fn_030f5265(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7ecu), (uint8_t)((uint8_t)c->r[2]));  /* 030f5265 MOV byte ptr [ESI + 0x7ec],DL */
    c->eip = 0x30f5265u; recomp_jump(c, 0x30f526bu); return;
}

void fn_030f526b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030f526b MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30f526bu; recomp_jump(c, 0x30f5271u); return;
}

void fn_030f5271(X86 *RECOMP_CTX c) {
    {   /* 030f5271 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5271u; recomp_jump(c, 0x30f5272u); return;
}

void fn_030f5272(X86 *RECOMP_CTX c) {
    {   /* 030f5272 CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5277u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x30f5272u; recomp_jump(c, 0x30f5277u); return;
}

void fn_030f5277(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030f5277 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30f5277u; recomp_jump(c, 0x30f527du); return;
}

void fn_030f527d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 030f527d LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30f527du; recomp_jump(c, 0x30f5280u); return;
}

void fn_030f5280(X86 *RECOMP_CTX c) {
    {   /* 030f5280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5280u; recomp_jump(c, 0x30f5281u); return;
}

void fn_030f5281(X86 *RECOMP_CTX c) {
    {   /* 030f5281 CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5286u);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x30f5281u; recomp_jump(c, 0x30f5286u); return;
}

void fn_030f5286(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b974u);  /* 030f5286 MOV ECX,dword ptr [0x323b974] */
    c->eip = 0x30f5286u; recomp_jump(c, 0x30f528cu); return;
}

void fn_030f528c(X86 *RECOMP_CTX c) {
    {   /* 030f528c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f528cu; recomp_jump(c, 0x30f528du); return;
}

void fn_030f528d(X86 *RECOMP_CTX c) {
    {   /* 030f528d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f528du; recomp_jump(c, 0x30f528eu); return;
}

void fn_030f528e(X86 *RECOMP_CTX c) {
    {   /* 030f528e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f528eu; recomp_jump(c, 0x30f528fu); return;
}

void fn_030f528f(X86 *RECOMP_CTX c) {
    {   /* 030f528f PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f528fu; recomp_jump(c, 0x30f5291u); return;
}

void fn_030f5291(X86 *RECOMP_CTX c) {
    {   /* 030f5291 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5291u; recomp_jump(c, 0x30f5293u); return;
}

void fn_030f5293(X86 *RECOMP_CTX c) {
    {   /* 030f5293 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5293u; recomp_jump(c, 0x30f5295u); return;
}

void fn_030f5295(X86 *RECOMP_CTX c) {
    {   /* 030f5295 CALL 0x3018550 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f529au);
        recomp_call(c, 0x3018550u);
    }
    c->eip = 0x30f5295u; recomp_jump(c, 0x30f529au); return;
}

void fn_030f529a(X86 *RECOMP_CTX c) {
    {   /* 030f529a PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f529au; recomp_jump(c, 0x30f529fu); return;
}

void fn_030f529f(X86 *RECOMP_CTX c) {
    {   /* 030f529f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f529fu; recomp_jump(c, 0x30f52a0u); return;
}

void fn_030f52a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030f52a0 MOV ECX,EAX */
    c->eip = 0x30f52a0u; recomp_jump(c, 0x30f52a2u); return;
}

void fn_030f52a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 030f52a2 MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x30f52a2u; recomp_jump(c, 0x30f52a8u); return;
}

void fn_030f52a8(X86 *RECOMP_CTX c) {
    {   /* 030f52a8 CALL 0x3014ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f52adu);
        recomp_call(c, 0x3014ba0u);
    }
    c->eip = 0x30f52a8u; recomp_jump(c, 0x30f52adu); return;
}

void fn_030f52ad(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030f52ad MOV EDI,EAX */
    c->eip = 0x30f52adu; recomp_jump(c, 0x30f52afu); return;
}

void fn_030f52af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f52af MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f52afu; recomp_jump(c, 0x30f52b2u); return;
}

void fn_030f52b2(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f52b2 CDQ */
    c->eip = 0x30f52b2u; recomp_jump(c, 0x30f52b3u); return;
}

void fn_030f52b3(X86 *RECOMP_CTX c) {
    {   /* 030f52b3 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f52b3u; recomp_jump(c, 0x30f52b6u); return;
}

void fn_030f52b6(X86 *RECOMP_CTX c) {
    {   /* 030f52b6 ADD EAX,EDX */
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
    c->eip = 0x30f52b6u; recomp_jump(c, 0x30f52b8u); return;
}

void fn_030f52b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030f52b8 MOV ECX,EAX */
    c->eip = 0x30f52b8u; recomp_jump(c, 0x30f52bau); return;
}

void fn_030f52ba(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 030f52ba SAR ECX,0x3 */
    c->eip = 0x30f52bau; recomp_jump(c, 0x30f52bdu); return;
}

void fn_030f52bd(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x6u);  /* 030f52bd SHL ECX,0x6 */
    c->eip = 0x30f52bdu; recomp_jump(c, 0x30f52c0u); return;
}

void fn_030f52c0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 030f52c0 MOV EDX,ECX */
    c->eip = 0x30f52c0u; recomp_jump(c, 0x30f52c2u); return;
}

void fn_030f52c2(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 030f52c2 SHR ECX,0x2 */
    c->eip = 0x30f52c2u; recomp_jump(c, 0x30f52c5u); return;
}

void fn_030f52c5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 030f52c5 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x30f52c5u; recomp_jump(c, 0x30f52c8u); return;
}

void fn_030f52c8(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[7] + 0x18u));  /* 030f52c8 MOV EDI,dword ptr [EDI + 0x18] */
    c->eip = 0x30f52c8u; recomp_jump(c, 0x30f52cbu); return;
}

void fn_030f52cb(X86 *RECOMP_CTX c) {
    {   /* 030f52cb OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f52cbu; recomp_jump(c, 0x30f52ceu); return;
}

void fn_030f52ce(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 030f52ce STOSD.REP */
    c->eip = 0x30f52ceu; recomp_jump(c, 0x30f52d0u); return;
}

void fn_030f52d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 030f52d0 MOV ECX,EDX */
    c->eip = 0x30f52d0u; recomp_jump(c, 0x30f52d2u); return;
}

void fn_030f52d2(X86 *RECOMP_CTX c) {
    {   /* 030f52d2 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f52d2u; recomp_jump(c, 0x30f52d5u); return;
}

void fn_030f52d5(X86 *RECOMP_CTX c) {
    rep_stosb(c);  /* 030f52d5 STOSB.REP */
    c->eip = 0x30f52d5u; recomp_jump(c, 0x30f52d7u); return;
}

void fn_030f52d7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 030f52d7 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x30f52d7u; recomp_jump(c, 0x30f52dau); return;
}

void fn_030f52da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x23cu));  /* 030f52da MOV ECX,dword ptr [ESI + 0x23c] */
    c->eip = 0x30f52dau; recomp_jump(c, 0x30f52e0u); return;
}

void fn_030f52e0(X86 *RECOMP_CTX c) {
    {   /* 030f52e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52e0u; recomp_jump(c, 0x30f52e1u); return;
}

void fn_030f52e1(X86 *RECOMP_CTX c) {
    {   /* 030f52e1 CALL 0x3014d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f52e6u);
        recomp_call(c, 0x3014d30u);
    }
    c->eip = 0x30f52e1u; recomp_jump(c, 0x30f52e6u); return;
}

void fn_030f52e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b974u);  /* 030f52e6 MOV ECX,dword ptr [0x323b974] */
    c->eip = 0x30f52e6u; recomp_jump(c, 0x30f52ecu); return;
}

void fn_030f52ec(X86 *RECOMP_CTX c) {
    {   /* 030f52ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52ecu; recomp_jump(c, 0x30f52edu); return;
}

void fn_030f52ed(X86 *RECOMP_CTX c) {
    {   /* 030f52ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52edu; recomp_jump(c, 0x30f52eeu); return;
}

void fn_030f52ee(X86 *RECOMP_CTX c) {
    {   /* 030f52ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52eeu; recomp_jump(c, 0x30f52f0u); return;
}

void fn_030f52f0(X86 *RECOMP_CTX c) {
    {   /* 030f52f0 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52f0u; recomp_jump(c, 0x30f52f2u); return;
}

void fn_030f52f2(X86 *RECOMP_CTX c) {
    {   /* 030f52f2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52f2u; recomp_jump(c, 0x30f52f4u); return;
}

void fn_030f52f4(X86 *RECOMP_CTX c) {
    {   /* 030f52f4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52f4u; recomp_jump(c, 0x30f52f6u); return;
}

void fn_030f52f6(X86 *RECOMP_CTX c) {
    {   /* 030f52f6 CALL 0x3018550 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f52fbu);
        recomp_call(c, 0x3018550u);
    }
    c->eip = 0x30f52f6u; recomp_jump(c, 0x30f52fbu); return;
}

void fn_030f52fb(X86 *RECOMP_CTX c) {
    {   /* 030f52fb PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f52fbu; recomp_jump(c, 0x30f5300u); return;
}

void fn_030f5300(X86 *RECOMP_CTX c) {
    {   /* 030f5300 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5300u; recomp_jump(c, 0x30f5301u); return;
}

void fn_030f5301(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030f5301 MOV ECX,EAX */
    c->eip = 0x30f5301u; recomp_jump(c, 0x30f5303u); return;
}

void fn_030f5303(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 030f5303 MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x30f5303u; recomp_jump(c, 0x30f5309u); return;
}

void fn_030f5309(X86 *RECOMP_CTX c) {
    {   /* 030f5309 CALL 0x3014ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f530eu);
        recomp_call(c, 0x3014ba0u);
    }
    c->eip = 0x30f5309u; recomp_jump(c, 0x30f530eu); return;
}

void fn_030f530e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030f530e MOV EDI,EAX */
    c->eip = 0x30f530eu; recomp_jump(c, 0x30f5310u); return;
}

void fn_030f5310(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f5310 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f5310u; recomp_jump(c, 0x30f5313u); return;
}

void fn_030f5313(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f5313 CDQ */
    c->eip = 0x30f5313u; recomp_jump(c, 0x30f5314u); return;
}

void fn_030f5314(X86 *RECOMP_CTX c) {
    {   /* 030f5314 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5314u; recomp_jump(c, 0x30f5317u); return;
}

void fn_030f5317(X86 *RECOMP_CTX c) {
    {   /* 030f5317 ADD EAX,EDX */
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
    c->eip = 0x30f5317u; recomp_jump(c, 0x30f5319u); return;
}

void fn_030f5319(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030f5319 MOV ECX,EAX */
    c->eip = 0x30f5319u; recomp_jump(c, 0x30f531bu); return;
}

void fn_030f531b(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 030f531b SAR ECX,0x3 */
    c->eip = 0x30f531bu; recomp_jump(c, 0x30f531eu); return;
}

void fn_030f531e(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x6u);  /* 030f531e SHL ECX,0x6 */
    c->eip = 0x30f531eu; recomp_jump(c, 0x30f5321u); return;
}

void fn_030f5321(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 030f5321 MOV EDX,ECX */
    c->eip = 0x30f5321u; recomp_jump(c, 0x30f5323u); return;
}

void fn_030f5323(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 030f5323 SHR ECX,0x2 */
    c->eip = 0x30f5323u; recomp_jump(c, 0x30f5326u); return;
}

void fn_030f5326(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 030f5326 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x30f5326u; recomp_jump(c, 0x30f5329u); return;
}

void fn_030f5329(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[7] + 0x18u));  /* 030f5329 MOV EDI,dword ptr [EDI + 0x18] */
    c->eip = 0x30f5329u; recomp_jump(c, 0x30f532cu); return;
}

void fn_030f532c(X86 *RECOMP_CTX c) {
    {   /* 030f532c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f532cu; recomp_jump(c, 0x30f532eu); return;
}

void fn_030f532e(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 030f532e STOSD.REP */
    c->eip = 0x30f532eu; recomp_jump(c, 0x30f5330u); return;
}

void fn_030f5330(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 030f5330 MOV ECX,EDX */
    c->eip = 0x30f5330u; recomp_jump(c, 0x30f5332u); return;
}

void fn_030f5332(X86 *RECOMP_CTX c) {
    {   /* 030f5332 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5332u; recomp_jump(c, 0x30f5335u); return;
}

void fn_030f5335(X86 *RECOMP_CTX c) {
    rep_stosb(c);  /* 030f5335 STOSB.REP */
    c->eip = 0x30f5335u; recomp_jump(c, 0x30f5337u); return;
}

void fn_030f5337(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 030f5337 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x30f5337u; recomp_jump(c, 0x30f533au); return;
}

void fn_030f533a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x240u));  /* 030f533a MOV ECX,dword ptr [ESI + 0x240] */
    c->eip = 0x30f533au; recomp_jump(c, 0x30f5340u); return;
}

void fn_030f5340(X86 *RECOMP_CTX c) {
    {   /* 030f5340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5340u; recomp_jump(c, 0x30f5341u); return;
}

void fn_030f5341(X86 *RECOMP_CTX c) {
    {   /* 030f5341 CALL 0x3014d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5346u);
        recomp_call(c, 0x3014d30u);
    }
    c->eip = 0x30f5341u; recomp_jump(c, 0x30f5346u); return;
}

void fn_030f5346(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b974u);  /* 030f5346 MOV ECX,dword ptr [0x323b974] */
    c->eip = 0x30f5346u; recomp_jump(c, 0x30f534cu); return;
}

void fn_030f534c(X86 *RECOMP_CTX c) {
    {   /* 030f534c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f534cu; recomp_jump(c, 0x30f534du); return;
}

void fn_030f534d(X86 *RECOMP_CTX c) {
    {   /* 030f534d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f534du; recomp_jump(c, 0x30f534eu); return;
}

void fn_030f534e(X86 *RECOMP_CTX c) {
    {   /* 030f534e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f534eu; recomp_jump(c, 0x30f5350u); return;
}

void fn_030f5350(X86 *RECOMP_CTX c) {
    {   /* 030f5350 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5350u; recomp_jump(c, 0x30f5352u); return;
}

void fn_030f5352(X86 *RECOMP_CTX c) {
    {   /* 030f5352 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5352u; recomp_jump(c, 0x30f5354u); return;
}

void fn_030f5354(X86 *RECOMP_CTX c) {
    {   /* 030f5354 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5354u; recomp_jump(c, 0x30f5356u); return;
}

void fn_030f5356(X86 *RECOMP_CTX c) {
    {   /* 030f5356 CALL 0x3018550 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f535bu);
        recomp_call(c, 0x3018550u);
    }
    c->eip = 0x30f5356u; recomp_jump(c, 0x30f535bu); return;
}

void fn_030f535b(X86 *RECOMP_CTX c) {
    {   /* 030f535b PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f535bu; recomp_jump(c, 0x30f5360u); return;
}

void fn_030f5360(X86 *RECOMP_CTX c) {
    {   /* 030f5360 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5360u; recomp_jump(c, 0x30f5361u); return;
}

void fn_030f5361(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030f5361 MOV ECX,EAX */
    c->eip = 0x30f5361u; recomp_jump(c, 0x30f5363u); return;
}

void fn_030f5363(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[0]));  /* 030f5363 MOV dword ptr [ESI + 0x244],EAX */
    c->eip = 0x30f5363u; recomp_jump(c, 0x30f5369u); return;
}

void fn_030f5369(X86 *RECOMP_CTX c) {
    {   /* 030f5369 CALL 0x3014ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f536eu);
        recomp_call(c, 0x3014ba0u);
    }
    c->eip = 0x30f5369u; recomp_jump(c, 0x30f536eu); return;
}

void fn_030f536e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030f536e MOV EDI,EAX */
    c->eip = 0x30f536eu; recomp_jump(c, 0x30f5370u); return;
}

void fn_030f5370(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f5370 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f5370u; recomp_jump(c, 0x30f5373u); return;
}

void fn_030f5373(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f5373 CDQ */
    c->eip = 0x30f5373u; recomp_jump(c, 0x30f5374u); return;
}

void fn_030f5374(X86 *RECOMP_CTX c) {
    {   /* 030f5374 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5374u; recomp_jump(c, 0x30f5377u); return;
}

void fn_030f5377(X86 *RECOMP_CTX c) {
    {   /* 030f5377 ADD EAX,EDX */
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
    c->eip = 0x30f5377u; recomp_jump(c, 0x30f5379u); return;
}

void fn_030f5379(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030f5379 MOV ECX,EAX */
    c->eip = 0x30f5379u; recomp_jump(c, 0x30f537bu); return;
}

void fn_030f537b(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 030f537b SAR ECX,0x3 */
    c->eip = 0x30f537bu; recomp_jump(c, 0x30f537eu); return;
}

void fn_030f537e(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x6u);  /* 030f537e SHL ECX,0x6 */
    c->eip = 0x30f537eu; recomp_jump(c, 0x30f5381u); return;
}

void fn_030f5381(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 030f5381 MOV EDX,ECX */
    c->eip = 0x30f5381u; recomp_jump(c, 0x30f5383u); return;
}

void fn_030f5383(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 030f5383 SHR ECX,0x2 */
    c->eip = 0x30f5383u; recomp_jump(c, 0x30f5386u); return;
}

void fn_030f5386(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 030f5386 MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x30f5386u; recomp_jump(c, 0x30f5389u); return;
}

void fn_030f5389(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[7] + 0x18u));  /* 030f5389 MOV EDI,dword ptr [EDI + 0x18] */
    c->eip = 0x30f5389u; recomp_jump(c, 0x30f538cu); return;
}

void fn_030f538c(X86 *RECOMP_CTX c) {
    {   /* 030f538c OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f538cu; recomp_jump(c, 0x30f538fu); return;
}

void fn_030f538f(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 030f538f STOSD.REP */
    c->eip = 0x30f538fu; recomp_jump(c, 0x30f5391u); return;
}

void fn_030f5391(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 030f5391 MOV ECX,EDX */
    c->eip = 0x30f5391u; recomp_jump(c, 0x30f5393u); return;
}

void fn_030f5393(X86 *RECOMP_CTX c) {
    {   /* 030f5393 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5393u; recomp_jump(c, 0x30f5396u); return;
}

void fn_030f5396(X86 *RECOMP_CTX c) {
    rep_stosb(c);  /* 030f5396 STOSB.REP */
    c->eip = 0x30f5396u; recomp_jump(c, 0x30f5398u); return;
}

void fn_030f5398(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 030f5398 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x30f5398u; recomp_jump(c, 0x30f539bu); return;
}

void fn_030f539b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f539b MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f539bu; recomp_jump(c, 0x30f539eu); return;
}

void fn_030f539e(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f539e CDQ */
    c->eip = 0x30f539eu; recomp_jump(c, 0x30f539fu); return;
}

void fn_030f539f(X86 *RECOMP_CTX c) {
    {   /* 030f539f AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f539fu; recomp_jump(c, 0x30f53a2u); return;
}

void fn_030f53a2(X86 *RECOMP_CTX c) {
    {   /* 030f53a2 ADD EAX,EDX */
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
    c->eip = 0x30f53a2u; recomp_jump(c, 0x30f53a4u); return;
}

void fn_030f53a4(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 030f53a4 SAR EAX,0x3 */
    c->eip = 0x30f53a4u; recomp_jump(c, 0x30f53a7u); return;
}

void fn_030f53a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030f53a7 MOV ECX,EAX */
    c->eip = 0x30f53a7u; recomp_jump(c, 0x30f53a9u); return;
}

void fn_030f53a9(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 030f53a9 SHL ECX,0x4 */
    c->eip = 0x30f53a9u; recomp_jump(c, 0x30f53acu); return;
}

void fn_030f53ac(X86 *RECOMP_CTX c) {
    {   /* 030f53ac ADD ECX,dword ptr [EDI + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x18u));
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
    c->eip = 0x30f53acu; recomp_jump(c, 0x30f53afu); return;
}

void fn_030f53af(X86 *RECOMP_CTX c) {
    {   /* 030f53af ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    c->eip = 0x30f53afu; recomp_jump(c, 0x30f53b1u); return;
}

void fn_030f53b1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 030f53b1 MOV dword ptr [EBP + -0x4],0x4 */
    c->eip = 0x30f53b1u; recomp_jump(c, 0x30f53b8u); return;
}

void fn_030f53b8(X86 *RECOMP_CTX c) {
    c->eip = 0x30f53b8u; recomp_jump(c, 0x30f53c0u); return;  /* 030f53b8 JMP 0x30f53c0 */
}

void fn_030f53c0(X86 *RECOMP_CTX c) {
    {   /* 030f53c0 ADD ECX,EAX */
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
    c->eip = 0x30f53c0u; recomp_jump(c, 0x30f53c2u); return;
}

void fn_030f53c2(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0xff000000u));  /* 030f53c2 MOV dword ptr [ECX],0xff000000 */
    c->eip = 0x30f53c2u; recomp_jump(c, 0x30f53c8u); return;
}

void fn_030f53c8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f53c8 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f53c8u; recomp_jump(c, 0x30f53cbu); return;
}

void fn_030f53cb(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f53cb CDQ */
    c->eip = 0x30f53cbu; recomp_jump(c, 0x30f53ccu); return;
}

void fn_030f53cc(X86 *RECOMP_CTX c) {
    {   /* 030f53cc AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f53ccu; recomp_jump(c, 0x30f53cfu); return;
}

void fn_030f53cf(X86 *RECOMP_CTX c) {
    {   /* 030f53cf ADD EAX,EDX */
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
    c->eip = 0x30f53cfu; recomp_jump(c, 0x30f53d1u); return;
}

void fn_030f53d1(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 030f53d1 SAR EAX,0x3 */
    c->eip = 0x30f53d1u; recomp_jump(c, 0x30f53d4u); return;
}

void fn_030f53d4(X86 *RECOMP_CTX c) {
    {   /* 030f53d4 ADD ECX,EAX */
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
    c->eip = 0x30f53d4u; recomp_jump(c, 0x30f53d6u); return;
}

void fn_030f53d6(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0xff000000u));  /* 030f53d6 MOV dword ptr [ECX],0xff000000 */
    c->eip = 0x30f53d6u; recomp_jump(c, 0x30f53dcu); return;
}

void fn_030f53dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f53dc MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f53dcu; recomp_jump(c, 0x30f53dfu); return;
}

void fn_030f53df(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f53df CDQ */
    c->eip = 0x30f53dfu; recomp_jump(c, 0x30f53e0u); return;
}

void fn_030f53e0(X86 *RECOMP_CTX c) {
    {   /* 030f53e0 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f53e0u; recomp_jump(c, 0x30f53e3u); return;
}

void fn_030f53e3(X86 *RECOMP_CTX c) {
    {   /* 030f53e3 ADD EAX,EDX */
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
    c->eip = 0x30f53e3u; recomp_jump(c, 0x30f53e5u); return;
}

void fn_030f53e5(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 030f53e5 SAR EAX,0x3 */
    c->eip = 0x30f53e5u; recomp_jump(c, 0x30f53e8u); return;
}

void fn_030f53e8(X86 *RECOMP_CTX c) {
    {   /* 030f53e8 ADD ECX,EAX */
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
    c->eip = 0x30f53e8u; recomp_jump(c, 0x30f53eau); return;
}

void fn_030f53ea(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0xff000000u));  /* 030f53ea MOV dword ptr [ECX],0xff000000 */
    c->eip = 0x30f53eau; recomp_jump(c, 0x30f53f0u); return;
}

void fn_030f53f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f53f0 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f53f0u; recomp_jump(c, 0x30f53f3u); return;
}

void fn_030f53f3(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f53f3 CDQ */
    c->eip = 0x30f53f3u; recomp_jump(c, 0x30f53f4u); return;
}

void fn_030f53f4(X86 *RECOMP_CTX c) {
    {   /* 030f53f4 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f53f4u; recomp_jump(c, 0x30f53f7u); return;
}

void fn_030f53f7(X86 *RECOMP_CTX c) {
    {   /* 030f53f7 ADD EAX,EDX */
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
    c->eip = 0x30f53f7u; recomp_jump(c, 0x30f53f9u); return;
}

void fn_030f53f9(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 030f53f9 SAR EAX,0x3 */
    c->eip = 0x30f53f9u; recomp_jump(c, 0x30f53fcu); return;
}

void fn_030f53fc(X86 *RECOMP_CTX c) {
    {   /* 030f53fc ADD ECX,EAX */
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
    c->eip = 0x30f53fcu; recomp_jump(c, 0x30f53feu); return;
}

void fn_030f53fe(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0xff000000u));  /* 030f53fe MOV dword ptr [ECX],0xff000000 */
    c->eip = 0x30f53feu; recomp_jump(c, 0x30f5404u); return;
}

void fn_030f5404(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 030f5404 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x30f5404u; recomp_jump(c, 0x30f5407u); return;
}

void fn_030f5407(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 030f5407 CDQ */
    c->eip = 0x30f5407u; recomp_jump(c, 0x30f5408u); return;
}

void fn_030f5408(X86 *RECOMP_CTX c) {
    {   /* 030f5408 AND EDX,0x7 */
        uint32_t r_ = (c->r[2] & 0x7u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5408u; recomp_jump(c, 0x30f540bu); return;
}

void fn_030f540b(X86 *RECOMP_CTX c) {
    {   /* 030f540b ADD EAX,EDX */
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
    c->eip = 0x30f540bu; recomp_jump(c, 0x30f540du); return;
}

void fn_030f540d(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 030f540d SAR EAX,0x3 */
    c->eip = 0x30f540du; recomp_jump(c, 0x30f5410u); return;
}

void fn_030f5410(X86 *RECOMP_CTX c) {
    {   /* 030f5410 ADD ECX,EAX */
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
    c->eip = 0x30f5410u; recomp_jump(c, 0x30f5412u); return;
}

void fn_030f5412(X86 *RECOMP_CTX c) {
    {   /* 030f5412 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    c->eip = 0x30f5412u; recomp_jump(c, 0x30f5414u); return;
}

void fn_030f5414(X86 *RECOMP_CTX c) {
    {   /* 030f5414 ADD ECX,EAX */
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
    c->eip = 0x30f5414u; recomp_jump(c, 0x30f5416u); return;
}

void fn_030f5416(X86 *RECOMP_CTX c) {
    {   /* 030f5416 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x30f5416u; recomp_jump(c, 0x30f541au); return;
}

void fn_030f541a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30f541au; recomp_jump(c, 0x30f53c0u); return; }  /* 030f541a JNE 0x30f53c0 */
    c->eip = 0x30f541au; recomp_jump(c, 0x30f541cu); return;
}

void fn_030f541c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x244u));  /* 030f541c MOV ECX,dword ptr [ESI + 0x244] */
    c->eip = 0x30f541cu; recomp_jump(c, 0x30f5422u); return;
}

void fn_030f5422(X86 *RECOMP_CTX c) {
    {   /* 030f5422 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5422u; recomp_jump(c, 0x30f5423u); return;
}

void fn_030f5423(X86 *RECOMP_CTX c) {
    {   /* 030f5423 CALL 0x3014d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5428u);
        recomp_call(c, 0x3014d30u);
    }
    c->eip = 0x30f5423u; recomp_jump(c, 0x30f5428u); return;
}

void fn_030f5428(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b974u);  /* 030f5428 MOV ECX,dword ptr [0x323b974] */
    c->eip = 0x30f5428u; recomp_jump(c, 0x30f542eu); return;
}

void fn_030f542e(X86 *RECOMP_CTX c) {
    {   /* 030f542e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f542eu; recomp_jump(c, 0x30f542fu); return;
}

void fn_030f542f(X86 *RECOMP_CTX c) {
    {   /* 030f542f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f542fu; recomp_jump(c, 0x30f5430u); return;
}

void fn_030f5430(X86 *RECOMP_CTX c) {
    {   /* 030f5430 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5430u; recomp_jump(c, 0x30f5432u); return;
}

void fn_030f5432(X86 *RECOMP_CTX c) {
    {   /* 030f5432 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5432u; recomp_jump(c, 0x30f5434u); return;
}

void fn_030f5434(X86 *RECOMP_CTX c) {
    {   /* 030f5434 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5434u; recomp_jump(c, 0x30f5436u); return;
}

void fn_030f5436(X86 *RECOMP_CTX c) {
    {   /* 030f5436 CALL 0x3017c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f543bu);
        recomp_call(c, 0x3017c00u);
    }
    c->eip = 0x30f5436u; recomp_jump(c, 0x30f543bu); return;
}

void fn_030f543b(X86 *RECOMP_CTX c) {
    {   /* 030f543b PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f543bu; recomp_jump(c, 0x30f5440u); return;
}

void fn_030f5440(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 030f5440 MOV dword ptr [ESI + 0x248],EAX */
    c->eip = 0x30f5440u; recomp_jump(c, 0x30f5446u); return;
}

void fn_030f5446(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x240u));  /* 030f5446 MOV ECX,dword ptr [ESI + 0x240] */
    c->eip = 0x30f5446u; recomp_jump(c, 0x30f544cu); return;
}

void fn_030f544c(X86 *RECOMP_CTX c) {
    {   /* 030f544c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f544cu; recomp_jump(c, 0x30f544du); return;
}

void fn_030f544d(X86 *RECOMP_CTX c) {
    {   /* 030f544d CALL 0x3014950 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5452u);
        recomp_call(c, 0x3014950u);
    }
    c->eip = 0x30f544du; recomp_jump(c, 0x30f5452u); return;
}

void fn_030f5452(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 030f5452 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x30f5452u; recomp_jump(c, 0x30f5455u); return;
}

void fn_030f5455(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 030f5455 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x30f5455u; recomp_jump(c, 0x30f5458u); return;
}

void fn_030f5458(X86 *RECOMP_CTX c) {
    c->eip = 0x30f5458u; recomp_jump(c, 0x30f5460u); return;  /* 030f5458 JMP 0x30f5460 */
}

void fn_030f5460(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 030f5460 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x30f5460u; recomp_jump(c, 0x30f5463u); return;
}

void fn_030f5463(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x248u));  /* 030f5463 MOV ECX,dword ptr [ESI + 0x248] */
    c->eip = 0x30f5463u; recomp_jump(c, 0x30f5469u); return;
}

void fn_030f5469(X86 *RECOMP_CTX c) {
    {   /* 030f5469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5469u; recomp_jump(c, 0x30f546au); return;
}

void fn_030f546a(X86 *RECOMP_CTX c) {
    {   /* 030f546a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f546au; recomp_jump(c, 0x30f546bu); return;
}

void fn_030f546b(X86 *RECOMP_CTX c) {
    {   /* 030f546b CALL 0x3014950 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5470u);
        recomp_call(c, 0x3014950u);
    }
    c->eip = 0x30f546bu; recomp_jump(c, 0x30f5470u); return;
}

void fn_030f5470(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 030f5470 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x30f5470u; recomp_jump(c, 0x30f5473u); return;
}

void fn_030f5473(X86 *RECOMP_CTX c) {
    {   /* 030f5473 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5473u; recomp_jump(c, 0x30f5474u); return;
}

void fn_030f5474(X86 *RECOMP_CTX c) {
    {   /* 030f5474 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5474u; recomp_jump(c, 0x30f5476u); return;
}

void fn_030f5476(X86 *RECOMP_CTX c) {
    {   /* 030f5476 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5476u; recomp_jump(c, 0x30f5477u); return;
}

void fn_030f5477(X86 *RECOMP_CTX c) {
    {   /* 030f5477 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5477u; recomp_jump(c, 0x30f5478u); return;
}

void fn_030f5478(X86 *RECOMP_CTX c) {
    {   /* 030f5478 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5478u; recomp_jump(c, 0x30f5479u); return;
}

void fn_030f5479(X86 *RECOMP_CTX c) {
    {   /* 030f5479 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5479u; recomp_jump(c, 0x30f547au); return;
}

void fn_030f547a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030f547a MOV EDI,EAX */
    c->eip = 0x30f547au; recomp_jump(c, 0x30f547cu); return;
}

void fn_030f547c(X86 *RECOMP_CTX c) {
    {   /* 030f547c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f547cu; recomp_jump(c, 0x30f547du); return;
}

void fn_030f547d(X86 *RECOMP_CTX c) {
    {   /* 030f547d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f547du; recomp_jump(c, 0x30f547eu); return;
}

void fn_030f547e(X86 *RECOMP_CTX c) {
    {   /* 030f547e CALL 0x3073d1e */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5483u);
        recomp_call(c, 0x3073d1eu);
    }
    c->eip = 0x30f547eu; recomp_jump(c, 0x30f5483u); return;
}

void fn_030f5483(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 030f5483 MOV EDX,dword ptr [EDI] */
    c->eip = 0x30f5483u; recomp_jump(c, 0x30f5485u); return;
}

void fn_030f5485(X86 *RECOMP_CTX c) {
    {   /* 030f5485 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5485u; recomp_jump(c, 0x30f5486u); return;
}

void fn_030f5486(X86 *RECOMP_CTX c) {
    {   /* 030f5486 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30f5489u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30f5486u; recomp_jump(c, 0x30f5489u); return;
}

void fn_030f5489(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 030f5489 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x30f5489u; recomp_jump(c, 0x30f548cu); return;
}

void fn_030f548c(X86 *RECOMP_CTX c) {
    {   /* 030f548c ADD EAX,0x1 */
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
    c->eip = 0x30f548cu; recomp_jump(c, 0x30f548fu); return;
}

void fn_030f548f(X86 *RECOMP_CTX c) {
    {   /* 030f548f CMP EAX,0x6 */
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
    c->eip = 0x30f548fu; recomp_jump(c, 0x30f5492u); return;
}

void fn_030f5492(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 030f5492 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x30f5492u; recomp_jump(c, 0x30f5495u); return;
}

void fn_030f5495(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x30f5495u; recomp_jump(c, 0x30f5460u); return; }  /* 030f5495 JL 0x30f5460 */
    c->eip = 0x30f5495u; recomp_jump(c, 0x30f5497u); return;
}

void fn_030f5497(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 030f5497 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x30f5497u; recomp_jump(c, 0x30f549au); return;
}

void fn_030f549a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 030f549a MOV ECX,dword ptr [EAX] */
    c->eip = 0x30f549au; recomp_jump(c, 0x30f549cu); return;
}

void fn_030f549c(X86 *RECOMP_CTX c) {
    {   /* 030f549c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f549cu; recomp_jump(c, 0x30f549du); return;
}

void fn_030f549d(X86 *RECOMP_CTX c) {
    {   /* 030f549d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30f54a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30f549du; recomp_jump(c, 0x30f54a0u); return;
}

void fn_030f54a0(X86 *RECOMP_CTX c) {
    {   /* 030f54a0 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f54a0u; recomp_jump(c, 0x30f54a5u); return;
}

void fn_030f54a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x79cu);  /* 030f54a5 LEA ECX,dword ptr [ESI + 0x79c] */
    c->eip = 0x30f54a5u; recomp_jump(c, 0x30f54abu); return;
}

void fn_030f54ab(X86 *RECOMP_CTX c) {
    {   /* 030f54ab CALL 0x30f7930 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f54b0u);
        recomp_call(c, 0x30f7930u);
    }
    c->eip = 0x30f54abu; recomp_jump(c, 0x30f54b0u); return;
}

void fn_030f54b0(X86 *RECOMP_CTX c) {
    {   /* 030f54b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f54b0u; recomp_jump(c, 0x30f54b1u); return;
}

void fn_030f54b1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030f54b1 MOV EAX,ESI */
    c->eip = 0x30f54b1u; recomp_jump(c, 0x30f54b3u); return;
}

void fn_030f54b3(X86 *RECOMP_CTX c) {
    {   /* 030f54b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f54b3u; recomp_jump(c, 0x30f54b4u); return;
}

void fn_030f54b4(X86 *RECOMP_CTX c) {
    {   /* 030f54b4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f54b4u; recomp_jump(c, 0x30f54b5u); return;
}

void fn_030f54b5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030f54b5 MOV ESP,EBP */
    c->eip = 0x30f54b5u; recomp_jump(c, 0x30f54b7u); return;
}

void fn_030f54b7(X86 *RECOMP_CTX c) {
    {   /* 030f54b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f54b7u; recomp_jump(c, 0x30f54b8u); return;
}

void fn_030f54b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030f54b8 RET */
}

void fn_030f5bc0(X86 *RECOMP_CTX c) {
    {   /* 030f5bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5bc0u; recomp_jump(c, 0x30f5bc1u); return;
}

void fn_030f5bc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f5bc1 MOV EBP,ESP */
    c->eip = 0x30f5bc1u; recomp_jump(c, 0x30f5bc3u); return;
}

void fn_030f5bc3(X86 *RECOMP_CTX c) {
    {   /* 030f5bc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5bc3u; recomp_jump(c, 0x30f5bc5u); return;
}

void fn_030f5bc5(X86 *RECOMP_CTX c) {
    {   /* 030f5bc5 PUSH 0x31c9970 */
        uint32_t v_ = 0x31c9970u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5bc5u; recomp_jump(c, 0x30f5bcau); return;
}

void fn_030f5bca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030f5bca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30f5bcau; recomp_jump(c, 0x30f5bd0u); return;
}

void fn_030f5bd0(X86 *RECOMP_CTX c) {
    {   /* 030f5bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5bd0u; recomp_jump(c, 0x30f5bd1u); return;
}

void fn_030f5bd1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030f5bd1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30f5bd1u; recomp_jump(c, 0x30f5bd8u); return;
}

void fn_030f5bd8(X86 *RECOMP_CTX c) {
    {   /* 030f5bd8 SUB ESP,0x24 */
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
    c->eip = 0x30f5bd8u; recomp_jump(c, 0x30f5bdbu); return;
}

void fn_030f5bdb(X86 *RECOMP_CTX c) {
    {   /* 030f5bdb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5bdbu; recomp_jump(c, 0x30f5bdcu); return;
}

void fn_030f5bdc(X86 *RECOMP_CTX c) {
    {   /* 030f5bdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5bdcu; recomp_jump(c, 0x30f5bddu); return;
}

void fn_030f5bdd(X86 *RECOMP_CTX c) {
    {   /* 030f5bdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5bddu; recomp_jump(c, 0x30f5bdeu); return;
}

void fn_030f5bde(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030f5bde MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30f5bdeu; recomp_jump(c, 0x30f5be1u); return;
}

void fn_030f5be1(X86 *RECOMP_CTX c) {
    {   /* 030f5be1 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5be1u; recomp_jump(c, 0x30f5be3u); return;
}

void fn_030f5be3(X86 *RECOMP_CTX c) {
    {   /* 030f5be3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5be8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30f5be3u; recomp_jump(c, 0x30f5be8u); return;
}

void fn_030f5be8(X86 *RECOMP_CTX c) {
    {   /* 030f5be8 ADD ESP,0x4 */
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
    c->eip = 0x30f5be8u; recomp_jump(c, 0x30f5bebu); return;
}

void fn_030f5beb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030f5beb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30f5bebu; recomp_jump(c, 0x30f5beeu); return;
}

void fn_030f5bee(X86 *RECOMP_CTX c) {
    {   /* 030f5bee XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5beeu; recomp_jump(c, 0x30f5bf0u); return;
}

void fn_030f5bf0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030f5bf0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30f5bf0u; recomp_jump(c, 0x30f5bf3u); return;
}

void fn_030f5bf3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030f5bf3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30f5bf3u; recomp_jump(c, 0x30f5bf6u); return;
}

void fn_030f5bf6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030f5bf6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30f5bf6u; recomp_jump(c, 0x30f5bf9u); return;
}

void fn_030f5bf9(X86 *RECOMP_CTX c) {
    {   /* 030f5bf9 CMP EAX,EDX */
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
    c->eip = 0x30f5bf9u; recomp_jump(c, 0x30f5bfbu); return;
}

void fn_030f5bfb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f5bfbu; recomp_jump(c, 0x30f5bffu); return; }  /* 030f5bfb JE 0x30f5bff */
    c->eip = 0x30f5bfbu; recomp_jump(c, 0x30f5bfdu); return;
}

void fn_030f5bfd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030f5bfd MOV dword ptr [EAX],EDX */
    c->eip = 0x30f5bfdu; recomp_jump(c, 0x30f5bffu); return;
}

void fn_030f5bff(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030f5bff MOV EBX,0x1 */
    c->eip = 0x30f5bffu; recomp_jump(c, 0x30f5c04u); return;
}

void fn_030f5c04(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030f5c04 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30f5c04u; recomp_jump(c, 0x30f5c07u); return;
}

void fn_030f5c07(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030f5c07 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30f5c07u; recomp_jump(c, 0x30f5c0au); return;
}

void fn_030f5c0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030f5c0a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30f5c0au; recomp_jump(c, 0x30f5c0du); return;
}

void fn_030f5c0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030f5c0d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30f5c0du; recomp_jump(c, 0x30f5c10u); return;
}

void fn_030f5c10(X86 *RECOMP_CTX c) {
    {   /* 030f5c10 CMP ECX,EDX */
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
    c->eip = 0x30f5c10u; recomp_jump(c, 0x30f5c12u); return;
}

void fn_030f5c12(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f5c12u; recomp_jump(c, 0x30f5c16u); return; }  /* 030f5c12 JE 0x30f5c16 */
    c->eip = 0x30f5c12u; recomp_jump(c, 0x30f5c14u); return;
}

void fn_030f5c14(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030f5c14 MOV dword ptr [ECX],EDX */
    c->eip = 0x30f5c14u; recomp_jump(c, 0x30f5c16u); return;
}

void fn_030f5c16(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030f5c16 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30f5c16u; recomp_jump(c, 0x30f5c1du); return;
}

void fn_030f5c1d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030f5c1d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30f5c1du; recomp_jump(c, 0x30f5c20u); return;
}

void fn_030f5c20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030f5c20 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30f5c20u; recomp_jump(c, 0x30f5c23u); return;
}

void fn_030f5c23(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030f5c23 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30f5c23u; recomp_jump(c, 0x30f5c26u); return;
}

void fn_030f5c26(X86 *RECOMP_CTX c) {
    {   /* 030f5c26 CMP ECX,EDX */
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
    c->eip = 0x30f5c26u; recomp_jump(c, 0x30f5c28u); return;
}

void fn_030f5c28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f5c28u; recomp_jump(c, 0x30f5c2cu); return; }  /* 030f5c28 JE 0x30f5c2c */
    c->eip = 0x30f5c28u; recomp_jump(c, 0x30f5c2au); return;
}

void fn_030f5c2a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030f5c2a MOV dword ptr [ECX],EDX */
    c->eip = 0x30f5c2au; recomp_jump(c, 0x30f5c2cu); return;
}

void fn_030f5c2c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030f5c2c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30f5c2cu; recomp_jump(c, 0x30f5c33u); return;
}

void fn_030f5c33(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 030f5c33 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x30f5c33u; recomp_jump(c, 0x30f5c36u); return;
}

void fn_030f5c36(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 030f5c36 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x30f5c36u; recomp_jump(c, 0x30f5c39u); return;
}

void fn_030f5c39(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030f5c39 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30f5c39u; recomp_jump(c, 0x30f5c3cu); return;
}

void fn_030f5c3c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030f5c3c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30f5c3cu; recomp_jump(c, 0x30f5c43u); return;
}

void fn_030f5c43(X86 *RECOMP_CTX c) {
    {   /* 030f5c43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f5c43u; recomp_jump(c, 0x30f5c44u); return;
}

void fn_030f5c44(X86 *RECOMP_CTX c) {
    {   /* 030f5c44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f5c44u; recomp_jump(c, 0x30f5c45u); return;
}

void fn_030f5c45(X86 *RECOMP_CTX c) {
    {   /* 030f5c45 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f5c45u; recomp_jump(c, 0x30f5c46u); return;
}

void fn_030f5c46(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030f5c46 MOV ESP,EBP */
    c->eip = 0x30f5c46u; recomp_jump(c, 0x30f5c48u); return;
}

void fn_030f5c48(X86 *RECOMP_CTX c) {
    {   /* 030f5c48 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f5c48u; recomp_jump(c, 0x30f5c49u); return;
}

void fn_030f5c49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030f5c49 RET */
}

void fn_030f5cf0(X86 *RECOMP_CTX c) {
    {   /* 030f5cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5cf0u; recomp_jump(c, 0x30f5cf1u); return;
}

void fn_030f5cf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f5cf1 MOV EBP,ESP */
    c->eip = 0x30f5cf1u; recomp_jump(c, 0x30f5cf3u); return;
}

void fn_030f5cf3(X86 *RECOMP_CTX c) {
    {   /* 030f5cf3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5cf3u; recomp_jump(c, 0x30f5cf5u); return;
}

void fn_030f5cf5(X86 *RECOMP_CTX c) {
    {   /* 030f5cf5 PUSH 0x31c9980 */
        uint32_t v_ = 0x31c9980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5cf5u; recomp_jump(c, 0x30f5cfau); return;
}

void fn_030f5cfa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030f5cfa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30f5cfau; recomp_jump(c, 0x30f5d00u); return;
}

void fn_030f5d00(X86 *RECOMP_CTX c) {
    {   /* 030f5d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5d00u; recomp_jump(c, 0x30f5d01u); return;
}

void fn_030f5d01(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030f5d01 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30f5d01u; recomp_jump(c, 0x30f5d08u); return;
}

void fn_030f5d08(X86 *RECOMP_CTX c) {
    {   /* 030f5d08 SUB ESP,0x24 */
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
    c->eip = 0x30f5d08u; recomp_jump(c, 0x30f5d0bu); return;
}

void fn_030f5d0b(X86 *RECOMP_CTX c) {
    {   /* 030f5d0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5d0bu; recomp_jump(c, 0x30f5d0cu); return;
}

void fn_030f5d0c(X86 *RECOMP_CTX c) {
    {   /* 030f5d0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5d0cu; recomp_jump(c, 0x30f5d0du); return;
}

void fn_030f5d0d(X86 *RECOMP_CTX c) {
    {   /* 030f5d0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5d0du; recomp_jump(c, 0x30f5d0eu); return;
}

void fn_030f5d0e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030f5d0e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30f5d0eu; recomp_jump(c, 0x30f5d11u); return;
}

void fn_030f5d11(X86 *RECOMP_CTX c) {
    {   /* 030f5d11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f5d11u; recomp_jump(c, 0x30f5d13u); return;
}

void fn_030f5d13(X86 *RECOMP_CTX c) {
    {   /* 030f5d13 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f5d18u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30f5d13u; recomp_jump(c, 0x30f5d18u); return;
}

void fn_030f5d18(X86 *RECOMP_CTX c) {
    {   /* 030f5d18 ADD ESP,0x4 */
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
    c->eip = 0x30f5d18u; recomp_jump(c, 0x30f5d1bu); return;
}

void fn_030f5d1b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030f5d1b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30f5d1bu; recomp_jump(c, 0x30f5d1eu); return;
}

void fn_030f5d1e(X86 *RECOMP_CTX c) {
    {   /* 030f5d1e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f5d1eu; recomp_jump(c, 0x30f5d20u); return;
}

void fn_030f5d20(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030f5d20 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30f5d20u; recomp_jump(c, 0x30f5d23u); return;
}

void fn_030f5d23(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030f5d23 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30f5d23u; recomp_jump(c, 0x30f5d26u); return;
}

void fn_030f5d26(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030f5d26 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30f5d26u; recomp_jump(c, 0x30f5d29u); return;
}

void fn_030f5d29(X86 *RECOMP_CTX c) {
    {   /* 030f5d29 CMP EAX,EDX */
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
    c->eip = 0x30f5d29u; recomp_jump(c, 0x30f5d2bu); return;
}

void fn_030f5d2b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f5d2bu; recomp_jump(c, 0x30f5d2fu); return; }  /* 030f5d2b JE 0x30f5d2f */
    c->eip = 0x30f5d2bu; recomp_jump(c, 0x30f5d2du); return;
}

void fn_030f5d2d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030f5d2d MOV dword ptr [EAX],EDX */
    c->eip = 0x30f5d2du; recomp_jump(c, 0x30f5d2fu); return;
}

void fn_030f5d2f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030f5d2f MOV EBX,0x1 */
    c->eip = 0x30f5d2fu; recomp_jump(c, 0x30f5d34u); return;
}

void fn_030f5d34(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030f5d34 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30f5d34u; recomp_jump(c, 0x30f5d37u); return;
}

void fn_030f5d37(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030f5d37 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30f5d37u; recomp_jump(c, 0x30f5d3au); return;
}

void fn_030f5d3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030f5d3a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30f5d3au; recomp_jump(c, 0x30f5d3du); return;
}

void fn_030f5d3d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030f5d3d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30f5d3du; recomp_jump(c, 0x30f5d40u); return;
}

void fn_030f5d40(X86 *RECOMP_CTX c) {
    {   /* 030f5d40 CMP ECX,EDX */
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
    c->eip = 0x30f5d40u; recomp_jump(c, 0x30f5d42u); return;
}

void fn_030f5d42(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f5d42u; recomp_jump(c, 0x30f5d46u); return; }  /* 030f5d42 JE 0x30f5d46 */
    c->eip = 0x30f5d42u; recomp_jump(c, 0x30f5d44u); return;
}

void fn_030f5d44(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030f5d44 MOV dword ptr [ECX],EDX */
    c->eip = 0x30f5d44u; recomp_jump(c, 0x30f5d46u); return;
}

void fn_030f5d46(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030f5d46 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30f5d46u; recomp_jump(c, 0x30f5d4du); return;
}

void fn_030f5d4d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030f5d4d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30f5d4du; recomp_jump(c, 0x30f5d50u); return;
}

void fn_030f5d50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030f5d50 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30f5d50u; recomp_jump(c, 0x30f5d53u); return;
}

void fn_030f5d53(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030f5d53 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30f5d53u; recomp_jump(c, 0x30f5d56u); return;
}

void fn_030f5d56(X86 *RECOMP_CTX c) {
    {   /* 030f5d56 CMP ECX,EDX */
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
    c->eip = 0x30f5d56u; recomp_jump(c, 0x30f5d58u); return;
}

void fn_030f5d58(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f5d58u; recomp_jump(c, 0x30f5d5cu); return; }  /* 030f5d58 JE 0x30f5d5c */
    c->eip = 0x30f5d58u; recomp_jump(c, 0x30f5d5au); return;
}

void fn_030f5d5a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030f5d5a MOV dword ptr [ECX],EDX */
    c->eip = 0x30f5d5au; recomp_jump(c, 0x30f5d5cu); return;
}

void fn_030f5d5c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030f5d5c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30f5d5cu; recomp_jump(c, 0x30f5d63u); return;
}

void fn_030f5d63(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 030f5d63 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x30f5d63u; recomp_jump(c, 0x30f5d66u); return;
}

void fn_030f5d66(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 030f5d66 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x30f5d66u; recomp_jump(c, 0x30f5d69u); return;
}

void fn_030f5d69(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030f5d69 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30f5d69u; recomp_jump(c, 0x30f5d6cu); return;
}

void fn_030f5d6c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030f5d6c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30f5d6cu; recomp_jump(c, 0x30f5d73u); return;
}

void fn_030f5d73(X86 *RECOMP_CTX c) {
    {   /* 030f5d73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f5d73u; recomp_jump(c, 0x30f5d74u); return;
}

void fn_030f5d74(X86 *RECOMP_CTX c) {
    {   /* 030f5d74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f5d74u; recomp_jump(c, 0x30f5d75u); return;
}

void fn_030f5d75(X86 *RECOMP_CTX c) {
    {   /* 030f5d75 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f5d75u; recomp_jump(c, 0x30f5d76u); return;
}

void fn_030f5d76(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030f5d76 MOV ESP,EBP */
    c->eip = 0x30f5d76u; recomp_jump(c, 0x30f5d78u); return;
}

void fn_030f5d78(X86 *RECOMP_CTX c) {
    {   /* 030f5d78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f5d78u; recomp_jump(c, 0x30f5d79u); return;
}

void fn_030f5d79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030f5d79 RET */
}

void fn_030f7800(X86 *RECOMP_CTX c) {
    {   /* 030f7800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7800u; recomp_jump(c, 0x30f7801u); return;
}

void fn_030f7801(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f7801 MOV EBP,ESP */
    c->eip = 0x30f7801u; recomp_jump(c, 0x30f7803u); return;
}

void fn_030f7803(X86 *RECOMP_CTX c) {
    {   /* 030f7803 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7803u; recomp_jump(c, 0x30f7805u); return;
}

void fn_030f7805(X86 *RECOMP_CTX c) {
    {   /* 030f7805 PUSH 0x31c9a00 */
        uint32_t v_ = 0x31c9a00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7805u; recomp_jump(c, 0x30f780au); return;
}

void fn_030f780a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030f780a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30f780au; recomp_jump(c, 0x30f7810u); return;
}

void fn_030f7810(X86 *RECOMP_CTX c) {
    {   /* 030f7810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7810u; recomp_jump(c, 0x30f7811u); return;
}

void fn_030f7811(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030f7811 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30f7811u; recomp_jump(c, 0x30f7818u); return;
}

void fn_030f7818(X86 *RECOMP_CTX c) {
    {   /* 030f7818 SUB ESP,0x10 */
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
    c->eip = 0x30f7818u; recomp_jump(c, 0x30f781bu); return;
}

void fn_030f781b(X86 *RECOMP_CTX c) {
    {   /* 030f781b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f781bu; recomp_jump(c, 0x30f781cu); return;
}

void fn_030f781c(X86 *RECOMP_CTX c) {
    {   /* 030f781c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f781cu; recomp_jump(c, 0x30f781du); return;
}

void fn_030f781d(X86 *RECOMP_CTX c) {
    {   /* 030f781d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f781du; recomp_jump(c, 0x30f781eu); return;
}

void fn_030f781e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030f781e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30f781eu; recomp_jump(c, 0x30f7821u); return;
}

void fn_030f7821(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[2];  /* 030f7821 MOV EBX,EDX */
    c->eip = 0x30f7821u; recomp_jump(c, 0x30f7823u); return;
}

void fn_030f7823(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 030f7823 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x30f7823u; recomp_jump(c, 0x30f7826u); return;
}

void fn_030f7826(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030f7826 MOV EDI,ECX */
    c->eip = 0x30f7826u; recomp_jump(c, 0x30f7828u); return;
}

void fn_030f7828(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 030f7828 MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x30f7828u; recomp_jump(c, 0x30f782bu); return;
}

void fn_030f782b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 030f782b MOV dword ptr [EBP + -0x18],EDI */
    c->eip = 0x30f782bu; recomp_jump(c, 0x30f782eu); return;
}

void fn_030f782e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 030f782e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x30f782eu; recomp_jump(c, 0x30f7835u); return;
}

void fn_030f7835(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 030f7835 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x30f7835u; recomp_jump(c, 0x30f7838u); return;
}

void fn_030f7838(X86 *RECOMP_CTX c) {
    {   /* 030f7838 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f7838u; recomp_jump(c, 0x30f783bu); return;
}

void fn_030f783b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f783bu; recomp_jump(c, 0x30f785au); return; }  /* 030f783b JE 0x30f785a */
    c->eip = 0x30f783bu; recomp_jump(c, 0x30f783du); return;
}

void fn_030f783d(X86 *RECOMP_CTX c) {
    {   /* 030f783d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f783du; recomp_jump(c, 0x30f783eu); return;
}

void fn_030f783e(X86 *RECOMP_CTX c) {
    {   /* 030f783e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f783eu; recomp_jump(c, 0x30f783fu); return;
}

void fn_030f783f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 030f783f MOV ECX,EBX */
    c->eip = 0x30f783fu; recomp_jump(c, 0x30f7841u); return;
}

void fn_030f7841(X86 *RECOMP_CTX c) {
    {   /* 030f7841 CALL 0x30f77e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f7846u);
        recomp_call(c, 0x30f77e0u);
    }
    c->eip = 0x30f7841u; recomp_jump(c, 0x30f7846u); return;
}

void fn_030f7846(X86 *RECOMP_CTX c) {
    {   /* 030f7846 ADD EDI,0x498 */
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
    c->eip = 0x30f7846u; recomp_jump(c, 0x30f784cu); return;
}

void fn_030f784c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 030f784c MOV dword ptr [EBP + -0x14],EDI */
    c->eip = 0x30f784cu; recomp_jump(c, 0x30f784fu); return;
}

void fn_030f784f(X86 *RECOMP_CTX c) {
    {   /* 030f784f ADD ESI,0x498 */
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
    c->eip = 0x30f784fu; recomp_jump(c, 0x30f7855u); return;
}

void fn_030f7855(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 030f7855 MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x30f7855u; recomp_jump(c, 0x30f7858u); return;
}

void fn_030f7858(X86 *RECOMP_CTX c) {
    c->eip = 0x30f7858u; recomp_jump(c, 0x30f7838u); return;  /* 030f7858 JMP 0x30f7838 */
}

void fn_030f785a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030f785a MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30f785au; recomp_jump(c, 0x30f7861u); return;
}

void fn_030f7861(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030f7861 MOV EAX,EDI */
    c->eip = 0x30f7861u; recomp_jump(c, 0x30f7863u); return;
}

void fn_030f7863(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030f7863 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30f7863u; recomp_jump(c, 0x30f7866u); return;
}

void fn_030f7866(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030f7866 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30f7866u; recomp_jump(c, 0x30f786du); return;
}

void fn_030f786d(X86 *RECOMP_CTX c) {
    {   /* 030f786d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f786du; recomp_jump(c, 0x30f786eu); return;
}

void fn_030f786e(X86 *RECOMP_CTX c) {
    {   /* 030f786e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f786eu; recomp_jump(c, 0x30f786fu); return;
}

void fn_030f786f(X86 *RECOMP_CTX c) {
    {   /* 030f786f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f786fu; recomp_jump(c, 0x30f7870u); return;
}

void fn_030f7870(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030f7870 MOV ESP,EBP */
    c->eip = 0x30f7870u; recomp_jump(c, 0x30f7872u); return;
}

void fn_030f7872(X86 *RECOMP_CTX c) {
    {   /* 030f7872 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f7872u; recomp_jump(c, 0x30f7873u); return;
}

void fn_030f7873(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030f7873 RET 0xc */
}

void fn_030f78c0(X86 *RECOMP_CTX c) {
    {   /* 030f78c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f78c0u; recomp_jump(c, 0x30f78c1u); return;
}

void fn_030f78c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f78c1 MOV EBP,ESP */
    c->eip = 0x30f78c1u; recomp_jump(c, 0x30f78c3u); return;
}

void fn_030f78c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 030f78c3 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x30f78c3u; recomp_jump(c, 0x30f78c6u); return;
}

void fn_030f78c6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 030f78c6 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x30f78c6u; recomp_jump(c, 0x30f78c9u); return;
}

void fn_030f78c9(X86 *RECOMP_CTX c) {
    {   /* 030f78c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f78c9u; recomp_jump(c, 0x30f78cau); return;
}

void fn_030f78ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 030f78ca MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x30f78cau; recomp_jump(c, 0x30f78cdu); return;
}

void fn_030f78cd(X86 *RECOMP_CTX c) {
    {   /* 030f78cd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f78cdu; recomp_jump(c, 0x30f78ceu); return;
}

void fn_030f78ce(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 030f78ce MOV EDX,ECX */
    c->eip = 0x30f78ceu; recomp_jump(c, 0x30f78d0u); return;
}

void fn_030f78d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 030f78d0 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x30f78d0u; recomp_jump(c, 0x30f78d3u); return;
}

void fn_030f78d3(X86 *RECOMP_CTX c) {
    {   /* 030f78d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f78d3u; recomp_jump(c, 0x30f78d4u); return;
}

void fn_030f78d4(X86 *RECOMP_CTX c) {
    {   /* 030f78d4 CALL 0x30f7800 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f78d9u);
        recomp_call(c, 0x30f7800u);
    }
    c->eip = 0x30f78d4u; recomp_jump(c, 0x30f78d9u); return;
}

void fn_030f78d9(X86 *RECOMP_CTX c) {
    {   /* 030f78d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f78d9u; recomp_jump(c, 0x30f78dau); return;
}

void fn_030f78da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 030f78da RET 0xc */
}

void fn_030f7930(X86 *RECOMP_CTX c) {
    {   /* 030f7930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7930u; recomp_jump(c, 0x30f7931u); return;
}

void fn_030f7931(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f7931 MOV EBP,ESP */
    c->eip = 0x30f7931u; recomp_jump(c, 0x30f7933u); return;
}

void fn_030f7933(X86 *RECOMP_CTX c) {
    {   /* 030f7933 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7933u; recomp_jump(c, 0x30f7935u); return;
}

void fn_030f7935(X86 *RECOMP_CTX c) {
    {   /* 030f7935 PUSH 0x31c9a10 */
        uint32_t v_ = 0x31c9a10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7935u; recomp_jump(c, 0x30f793au); return;
}

void fn_030f793a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030f793a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30f793au; recomp_jump(c, 0x30f7940u); return;
}

void fn_030f7940(X86 *RECOMP_CTX c) {
    {   /* 030f7940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7940u; recomp_jump(c, 0x30f7941u); return;
}

void fn_030f7941(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030f7941 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30f7941u; recomp_jump(c, 0x30f7948u); return;
}

void fn_030f7948(X86 *RECOMP_CTX c) {
    {   /* 030f7948 SUB ESP,0x20 */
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
    c->eip = 0x30f7948u; recomp_jump(c, 0x30f794bu); return;
}

void fn_030f794b(X86 *RECOMP_CTX c) {
    {   /* 030f794b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f794bu; recomp_jump(c, 0x30f794cu); return;
}

void fn_030f794c(X86 *RECOMP_CTX c) {
    {   /* 030f794c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f794cu; recomp_jump(c, 0x30f794du); return;
}

void fn_030f794d(X86 *RECOMP_CTX c) {
    {   /* 030f794d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f794du; recomp_jump(c, 0x30f794eu); return;
}

void fn_030f794e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030f794e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30f794eu; recomp_jump(c, 0x30f7951u); return;
}

void fn_030f7951(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030f7951 MOV ESI,ECX */
    c->eip = 0x30f7951u; recomp_jump(c, 0x30f7953u); return;
}

void fn_030f7953(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 030f7953 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x30f7953u; recomp_jump(c, 0x30f7956u); return;
}

void fn_030f7956(X86 *RECOMP_CTX c) {
    {   /* 030f7956 CMP EDI,0x37ba57 */
        uint32_t a_ = c->r[7], b_ = 0x37ba57u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f7956u; recomp_jump(c, 0x30f795cu); return;
}

void fn_030f795c(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x30f795cu; recomp_jump(c, 0x30f7963u); return; }  /* 030f795c JBE 0x30f7963 */
    c->eip = 0x30f795cu; recomp_jump(c, 0x30f795eu); return;
}

void fn_030f795e(X86 *RECOMP_CTX c) {
    {   /* 030f795e CALL 0x30efd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f7963u);
        recomp_call(c, 0x30efd60u);
    }
    c->eip = 0x30f795eu; recomp_jump(c, 0x30f7963u); return;
}

void fn_030f7963(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030f7963 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f7963u; recomp_jump(c, 0x30f7966u); return;
}

void fn_030f7966(X86 *RECOMP_CTX c) {
    {   /* 030f7966 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f7966u; recomp_jump(c, 0x30f7968u); return;
}

void fn_030f7968(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f7968u; recomp_jump(c, 0x30f7980u); return; }  /* 030f7968 JE 0x30f7980 */
    c->eip = 0x30f7968u; recomp_jump(c, 0x30f796au); return;
}

void fn_030f796a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 030f796a MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x30f796au; recomp_jump(c, 0x30f796du); return;
}

void fn_030f796d(X86 *RECOMP_CTX c) {
    {   /* 030f796d SUB ECX,EAX */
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
    c->eip = 0x30f796du; recomp_jump(c, 0x30f796fu); return;
}

void fn_030f796f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x6f74ae27u;  /* 030f796f MOV EAX,0x6f74ae27 */
    c->eip = 0x30f796fu; recomp_jump(c, 0x30f7974u); return;
}

void fn_030f7974(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 030f7974 IMUL ECX */
    c->eip = 0x30f7974u; recomp_jump(c, 0x30f7976u); return;
}

void fn_030f7976(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 030f7976 SAR EDX,0x9 */
    c->eip = 0x30f7976u; recomp_jump(c, 0x30f7979u); return;
}

void fn_030f7979(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 030f7979 MOV EAX,EDX */
    c->eip = 0x30f7979u; recomp_jump(c, 0x30f797bu); return;
}

void fn_030f797b(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 030f797b SHR EAX,0x1f */
    c->eip = 0x30f797bu; recomp_jump(c, 0x30f797eu); return;
}

void fn_030f797e(X86 *RECOMP_CTX c) {
    {   /* 030f797e ADD EAX,EDX */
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
    c->eip = 0x30f797eu; recomp_jump(c, 0x30f7980u); return;
}

void fn_030f7980(X86 *RECOMP_CTX c) {
    {   /* 030f7980 CMP EAX,EDI */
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
    c->eip = 0x30f7980u; recomp_jump(c, 0x30f7982u); return;
}

void fn_030f7982(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x30f7982u; recomp_jump(c, 0x30f7a24u); return; }  /* 030f7982 JAE 0x30f7a24 */
    c->eip = 0x30f7982u; recomp_jump(c, 0x30f7988u); return;
}

void fn_030f7988(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[7] * 8u);  /* 030f7988 LEA EAX,dword ptr [EDI + EDI*0x8] */
    c->eip = 0x30f7988u; recomp_jump(c, 0x30f798bu); return;
}

void fn_030f798b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + c->r[0] * 8u);  /* 030f798b LEA ECX,dword ptr [EDI + EAX*0x8] */
    c->eip = 0x30f798bu; recomp_jump(c, 0x30f798eu); return;
}

void fn_030f798e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[1] * 2u);  /* 030f798e LEA EAX,dword ptr [EDI + ECX*0x2] */
    c->eip = 0x30f798eu; recomp_jump(c, 0x30f7991u); return;
}

void fn_030f7991(X86 *RECOMP_CTX c) {
    {   /* 030f7991 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    c->eip = 0x30f7991u; recomp_jump(c, 0x30f7993u); return;
}

void fn_030f7993(X86 *RECOMP_CTX c) {
    {   /* 030f7993 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    c->eip = 0x30f7993u; recomp_jump(c, 0x30f7995u); return;
}

void fn_030f7995(X86 *RECOMP_CTX c) {
    {   /* 030f7995 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    c->eip = 0x30f7995u; recomp_jump(c, 0x30f7997u); return;
}

void fn_030f7997(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 030f7997 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x30f7997u; recomp_jump(c, 0x30f799au); return;
}

void fn_030f799a(X86 *RECOMP_CTX c) {
    {   /* 030f799a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f799au; recomp_jump(c, 0x30f799bu); return;
}

void fn_030f799b(X86 *RECOMP_CTX c) {
    {   /* 030f799b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f79a0u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30f799bu; recomp_jump(c, 0x30f79a0u); return;
}

void fn_030f79a0(X86 *RECOMP_CTX c) {
    {   /* 030f79a0 ADD ESP,0x4 */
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
    c->eip = 0x30f79a0u; recomp_jump(c, 0x30f79a3u); return;
}

void fn_030f79a3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 030f79a3 MOV EBX,EAX */
    c->eip = 0x30f79a3u; recomp_jump(c, 0x30f79a5u); return;
}

void fn_030f79a5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 030f79a5 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x30f79a5u; recomp_jump(c, 0x30f79a8u); return;
}

void fn_030f79a8(X86 *RECOMP_CTX c) {
    {   /* 030f79a8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f79a8u; recomp_jump(c, 0x30f79aau); return;
}

void fn_030f79aa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 030f79aa MOV dword ptr [EBP + -0x4],EDI */
    c->eip = 0x30f79aau; recomp_jump(c, 0x30f79adu); return;
}

void fn_030f79ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 030f79ad MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30f79adu; recomp_jump(c, 0x30f79b0u); return;
}

void fn_030f79b0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 030f79b0 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x30f79b0u; recomp_jump(c, 0x30f79b3u); return;
}

void fn_030f79b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030f79b3 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30f79b3u; recomp_jump(c, 0x30f79b6u); return;
}

void fn_030f79b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 030f79b6 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f79b6u; recomp_jump(c, 0x30f79b9u); return;
}

void fn_030f79b9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 030f79b9 MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x30f79b9u; recomp_jump(c, 0x30f79bcu); return;
}

void fn_030f79bc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030f79bc MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30f79bcu; recomp_jump(c, 0x30f79bfu); return;
}

void fn_030f79bf(X86 *RECOMP_CTX c) {
    {   /* 030f79bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f79bfu; recomp_jump(c, 0x30f79c0u); return;
}

void fn_030f79c0(X86 *RECOMP_CTX c) {
    {   /* 030f79c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f79c0u; recomp_jump(c, 0x30f79c1u); return;
}

void fn_030f79c1(X86 *RECOMP_CTX c) {
    {   /* 030f79c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f79c1u; recomp_jump(c, 0x30f79c2u); return;
}

void fn_030f79c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030f79c2 MOV ECX,ESI */
    c->eip = 0x30f79c2u; recomp_jump(c, 0x30f79c4u); return;
}

void fn_030f79c4(X86 *RECOMP_CTX c) {
    {   /* 030f79c4 CALL 0x30f78c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f79c9u);
        recomp_call(c, 0x30f78c0u);
    }
    c->eip = 0x30f79c4u; recomp_jump(c, 0x30f79c9u); return;
}

void fn_030f79c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030f79c9 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30f79c9u; recomp_jump(c, 0x30f79d0u); return;
}

void fn_030f79d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 030f79d0 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f79d0u; recomp_jump(c, 0x30f79d3u); return;
}

void fn_030f79d3(X86 *RECOMP_CTX c) {
    {   /* 030f79d3 CMP ECX,EDI */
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
    c->eip = 0x30f79d3u; recomp_jump(c, 0x30f79d5u); return;
}

void fn_030f79d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f79d5u; recomp_jump(c, 0x30f79edu); return; }  /* 030f79d5 JE 0x30f79ed */
    c->eip = 0x30f79d5u; recomp_jump(c, 0x30f79d7u); return;
}

void fn_030f79d7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 030f79d7 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x30f79d7u; recomp_jump(c, 0x30f79dau); return;
}

void fn_030f79da(X86 *RECOMP_CTX c) {
    {   /* 030f79da SUB EDX,ECX */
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
    c->eip = 0x30f79dau; recomp_jump(c, 0x30f79dcu); return;
}

void fn_030f79dc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x6f74ae27u;  /* 030f79dc MOV EAX,0x6f74ae27 */
    c->eip = 0x30f79dcu; recomp_jump(c, 0x30f79e1u); return;
}

void fn_030f79e1(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 030f79e1 IMUL EDX */
    c->eip = 0x30f79e1u; recomp_jump(c, 0x30f79e3u); return;
}

void fn_030f79e3(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x9u);  /* 030f79e3 SAR EDX,0x9 */
    c->eip = 0x30f79e3u; recomp_jump(c, 0x30f79e6u); return;
}

void fn_030f79e6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 030f79e6 MOV EDI,EDX */
    c->eip = 0x30f79e6u; recomp_jump(c, 0x30f79e8u); return;
}

void fn_030f79e8(X86 *RECOMP_CTX c) {
    c->r[7] = shr32_f(c, c->r[7], 0x1fu);  /* 030f79e8 SHR EDI,0x1f */
    c->eip = 0x30f79e8u; recomp_jump(c, 0x30f79ebu); return;
}

void fn_030f79eb(X86 *RECOMP_CTX c) {
    {   /* 030f79eb ADD EDI,EDX */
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
    c->eip = 0x30f79ebu; recomp_jump(c, 0x30f79edu); return;
}

void fn_030f79ed(X86 *RECOMP_CTX c) {
    {   /* 030f79ed TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f79edu; recomp_jump(c, 0x30f79efu); return;
}

void fn_030f79ef(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f79efu; recomp_jump(c, 0x30f7a0au); return; }  /* 030f79ef JE 0x30f7a0a */
    c->eip = 0x30f79efu; recomp_jump(c, 0x30f79f1u); return;
}

void fn_030f79f1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 030f79f1 MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x30f79f1u; recomp_jump(c, 0x30f79f4u); return;
}

void fn_030f79f4(X86 *RECOMP_CTX c) {
    {   /* 030f79f4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f79f4u; recomp_jump(c, 0x30f79f5u); return;
}

void fn_030f79f5(X86 *RECOMP_CTX c) {
    {   /* 030f79f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f79f5u; recomp_jump(c, 0x30f79f6u); return;
}

void fn_030f79f6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 030f79f6 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x30f79f6u; recomp_jump(c, 0x30f79f9u); return;
}

void fn_030f79f9(X86 *RECOMP_CTX c) {
    {   /* 030f79f9 CALL 0x30f7770 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f79feu);
        recomp_call(c, 0x30f7770u);
    }
    c->eip = 0x30f79f9u; recomp_jump(c, 0x30f79feu); return;
}

void fn_030f79fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030f79fe MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f79feu; recomp_jump(c, 0x30f7a01u); return;
}

void fn_030f7a01(X86 *RECOMP_CTX c) {
    {   /* 030f7a01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f7a01u; recomp_jump(c, 0x30f7a02u); return;
}

void fn_030f7a02(X86 *RECOMP_CTX c) {
    {   /* 030f7a02 CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f7a07u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30f7a02u; recomp_jump(c, 0x30f7a07u); return;
}

void fn_030f7a07(X86 *RECOMP_CTX c) {
    {   /* 030f7a07 ADD ESP,0x4 */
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
    c->eip = 0x30f7a07u; recomp_jump(c, 0x30f7a0au); return;
}

void fn_030f7a0a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 030f7a0a MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x30f7a0au; recomp_jump(c, 0x30f7a0du); return;
}

void fn_030f7a0d(X86 *RECOMP_CTX c) {
    {   /* 030f7a0d ADD ECX,EBX */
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
    c->eip = 0x30f7a0du; recomp_jump(c, 0x30f7a0fu); return;
}

void fn_030f7a0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 030f7a0f MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x30f7a0fu; recomp_jump(c, 0x30f7a12u); return;
}

void fn_030f7a12(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + c->r[7] * 8u);  /* 030f7a12 LEA EDX,dword ptr [EDI + EDI*0x8] */
    c->eip = 0x30f7a12u; recomp_jump(c, 0x30f7a15u); return;
}

void fn_030f7a15(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[2] * 8u);  /* 030f7a15 LEA EAX,dword ptr [EDI + EDX*0x8] */
    c->eip = 0x30f7a15u; recomp_jump(c, 0x30f7a18u); return;
}

void fn_030f7a18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + c->r[0] * 2u);  /* 030f7a18 LEA ECX,dword ptr [EDI + EAX*0x2] */
    c->eip = 0x30f7a18u; recomp_jump(c, 0x30f7a1bu); return;
}

void fn_030f7a1b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + c->r[1] * 8u);  /* 030f7a1b LEA EDX,dword ptr [EBX + ECX*0x8] */
    c->eip = 0x30f7a1bu; recomp_jump(c, 0x30f7a1eu); return;
}

void fn_030f7a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 030f7a1e MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x30f7a1eu; recomp_jump(c, 0x30f7a21u); return;
}

void fn_030f7a21(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 030f7a21 MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x30f7a21u; recomp_jump(c, 0x30f7a24u); return;
}

void fn_030f7a24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030f7a24 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30f7a24u; recomp_jump(c, 0x30f7a27u); return;
}

void fn_030f7a27(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030f7a27 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30f7a27u; recomp_jump(c, 0x30f7a2eu); return;
}

void fn_030f7a2e(X86 *RECOMP_CTX c) {
    {   /* 030f7a2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f7a2eu; recomp_jump(c, 0x30f7a2fu); return;
}

void fn_030f7a2f(X86 *RECOMP_CTX c) {
    {   /* 030f7a2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f7a2fu; recomp_jump(c, 0x30f7a30u); return;
}

void fn_030f7a30(X86 *RECOMP_CTX c) {
    {   /* 030f7a30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f7a30u; recomp_jump(c, 0x30f7a31u); return;
}

void fn_030f7a31(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030f7a31 MOV ESP,EBP */
    c->eip = 0x30f7a31u; recomp_jump(c, 0x30f7a33u); return;
}

void fn_030f7a33(X86 *RECOMP_CTX c) {
    {   /* 030f7a33 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f7a33u; recomp_jump(c, 0x30f7a34u); return;
}

void fn_030f7a34(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 030f7a34 RET 0x4 */
}

void fn_030f9130(X86 *RECOMP_CTX c) {
    {   /* 030f9130 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9130u; recomp_jump(c, 0x30f9131u); return;
}

void fn_030f9131(X86 *RECOMP_CTX c) {
    {   /* 030f9131 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9131u; recomp_jump(c, 0x30f9132u); return;
}

void fn_030f9132(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030f9132 MOV ESI,ECX */
    c->eip = 0x30f9132u; recomp_jump(c, 0x30f9134u); return;
}

void fn_030f9134(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31ddc1cu));  /* 030f9134 MOV dword ptr [ESI + 0x4],0x31ddc1c */
    c->eip = 0x30f9134u; recomp_jump(c, 0x30f913bu); return;
}

void fn_030f913b(X86 *RECOMP_CTX c) {
    {   /* 030f913b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f913bu; recomp_jump(c, 0x30f913cu); return;
}

void fn_030f913c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321aff0u));  /* 030f913c MOV dword ptr [ESI],0x321aff0 */
    c->eip = 0x30f913cu; recomp_jump(c, 0x30f9142u); return;
}

void fn_030f9142(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321afecu));  /* 030f9142 MOV dword ptr [ESI + 0x4],0x321afec */
    c->eip = 0x30f9142u; recomp_jump(c, 0x30f9149u); return;
}

void fn_030f9149(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 030f9149 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x30f9149u; recomp_jump(c, 0x30f914cu); return;
}

void fn_030f914c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 030f914c MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x30f914cu; recomp_jump(c, 0x30f9153u); return;
}

void fn_030f9153(X86 *RECOMP_CTX c) {
    {   /* 030f9153 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f9153u; recomp_jump(c, 0x30f9155u); return;
}

void fn_030f9155(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030f9155 MOV ECX,EDI */
    c->eip = 0x30f9155u; recomp_jump(c, 0x30f9157u); return;
}

void fn_030f9157(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 030f9157 MOV byte ptr [ESI + 0xc],BL */
    c->eip = 0x30f9157u; recomp_jump(c, 0x30f915au); return;
}

void fn_030f915a(X86 *RECOMP_CTX c) {
    {   /* 030f915a CALL 0x30f9a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f915fu);
        recomp_call(c, 0x30f9a80u);
    }
    c->eip = 0x30f915au; recomp_jump(c, 0x30f915fu); return;
}

void fn_030f915f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030f915f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30f915fu; recomp_jump(c, 0x30f9162u); return;
}

void fn_030f9162(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x19u), (uint8_t)(0x1u));  /* 030f9162 MOV byte ptr [EAX + 0x19],0x1 */
    c->eip = 0x30f9162u; recomp_jump(c, 0x30f9166u); return;
}

void fn_030f9166(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f9166 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f9166u; recomp_jump(c, 0x30f9169u); return;
}

void fn_030f9169(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f9169 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f9169u; recomp_jump(c, 0x30f916cu); return;
}

void fn_030f916c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f916c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f916cu; recomp_jump(c, 0x30f916fu); return;
}

void fn_030f916f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f916f MOV dword ptr [EAX],EAX */
    c->eip = 0x30f916fu; recomp_jump(c, 0x30f9171u); return;
}

void fn_030f9171(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f9171 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f9171u; recomp_jump(c, 0x30f9174u); return;
}

void fn_030f9174(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f9174 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f9174u; recomp_jump(c, 0x30f9177u); return;
}

void fn_030f9177(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030f9177 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30f9177u; recomp_jump(c, 0x30f917au); return;
}

void fn_030f917a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 030f917a LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x30f917au; recomp_jump(c, 0x30f917du); return;
}

void fn_030f917d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030f917d MOV ECX,EDI */
    c->eip = 0x30f917du; recomp_jump(c, 0x30f917fu); return;
}

void fn_030f917f(X86 *RECOMP_CTX c) {
    {   /* 030f917f CALL 0x30f9a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f9184u);
        recomp_call(c, 0x30f9a80u);
    }
    c->eip = 0x30f917fu; recomp_jump(c, 0x30f9184u); return;
}

void fn_030f9184(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030f9184 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30f9184u; recomp_jump(c, 0x30f9187u); return;
}

void fn_030f9187(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x19u), (uint8_t)(0x1u));  /* 030f9187 MOV byte ptr [EAX + 0x19],0x1 */
    c->eip = 0x30f9187u; recomp_jump(c, 0x30f918bu); return;
}

void fn_030f918b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f918b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f918bu; recomp_jump(c, 0x30f918eu); return;
}

void fn_030f918e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030f918e MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30f918eu; recomp_jump(c, 0x30f9191u); return;
}

void fn_030f9191(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f9191 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f9191u; recomp_jump(c, 0x30f9194u); return;
}

void fn_030f9194(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030f9194 MOV dword ptr [EAX],EAX */
    c->eip = 0x30f9194u; recomp_jump(c, 0x30f9196u); return;
}

void fn_030f9196(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030f9196 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30f9196u; recomp_jump(c, 0x30f9199u); return;
}

void fn_030f9199(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030f9199 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30f9199u; recomp_jump(c, 0x30f919cu); return;
}

void fn_030f919c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030f919c MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30f919cu; recomp_jump(c, 0x30f919fu); return;
}

void fn_030f919f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 030f919f MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x30f919fu; recomp_jump(c, 0x30f91a2u); return;
}

void fn_030f91a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 030f91a2 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x30f91a2u; recomp_jump(c, 0x30f91a5u); return;
}

void fn_030f91a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 030f91a5 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x30f91a5u; recomp_jump(c, 0x30f91a8u); return;
}

void fn_030f91a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 030f91a8 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x30f91a8u; recomp_jump(c, 0x30f91abu); return;
}

void fn_030f91ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 030f91ab MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x30f91abu; recomp_jump(c, 0x30f91aeu); return;
}

void fn_030f91ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 030f91ae MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x30f91aeu; recomp_jump(c, 0x30f91b1u); return;
}

void fn_030f91b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 030f91b1 MOV dword ptr [ESI + 0x4c],EBX */
    c->eip = 0x30f91b1u; recomp_jump(c, 0x30f91b4u); return;
}

void fn_030f91b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 030f91b4 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x30f91b4u; recomp_jump(c, 0x30f91b7u); return;
}

void fn_030f91b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 030f91b7 MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x30f91b7u; recomp_jump(c, 0x30f91bau); return;
}

void fn_030f91ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 030f91ba MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x30f91bau; recomp_jump(c, 0x30f91bdu); return;
}

void fn_030f91bd(X86 *RECOMP_CTX c) {
    {   /* 030f91bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f91bdu; recomp_jump(c, 0x30f91beu); return;
}

void fn_030f91be(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x60u), (uint8_t)(0x1u));  /* 030f91be MOV byte ptr [ESI + 0x60],0x1 */
    c->eip = 0x30f91beu; recomp_jump(c, 0x30f91c2u); return;
}

void fn_030f91c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(0x42700000u));  /* 030f91c2 MOV dword ptr [ESI + 0x64],0x42700000 */
    c->eip = 0x30f91c2u; recomp_jump(c, 0x30f91c9u); return;
}

void fn_030f91c9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x68u), (uint8_t)(0x1u));  /* 030f91c9 MOV byte ptr [ESI + 0x68],0x1 */
    c->eip = 0x30f91c9u; recomp_jump(c, 0x30f91cdu); return;
}

void fn_030f91cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 030f91cd MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x30f91cdu; recomp_jump(c, 0x30f91d0u); return;
}

void fn_030f91d0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x70u), (uint8_t)((uint8_t)c->r[3]));  /* 030f91d0 MOV byte ptr [ESI + 0x70],BL */
    c->eip = 0x30f91d0u; recomp_jump(c, 0x30f91d3u); return;
}

void fn_030f91d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 030f91d3 MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x30f91d3u; recomp_jump(c, 0x30f91d6u); return;
}

void fn_030f91d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 030f91d6 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x30f91d6u; recomp_jump(c, 0x30f91d9u); return;
}

void fn_030f91d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 030f91d9 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x30f91d9u; recomp_jump(c, 0x30f91dcu); return;
}

void fn_030f91dc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x88u), (uint8_t)((uint8_t)c->r[3]));  /* 030f91dc MOV byte ptr [ESI + 0x88],BL */
    c->eip = 0x30f91dcu; recomp_jump(c, 0x30f91e2u); return;
}

void fn_030f91e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 030f91e2 MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x30f91e2u; recomp_jump(c, 0x30f91e8u); return;
}

void fn_030f91e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030f91e8 MOV EDX,dword ptr [ECX] */
    c->eip = 0x30f91e8u; recomp_jump(c, 0x30f91eau); return;
}

void fn_030f91ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 030f91ea LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30f91eau; recomp_jump(c, 0x30f91edu); return;
}

void fn_030f91ed(X86 *RECOMP_CTX c) {
    {   /* 030f91ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f91edu; recomp_jump(c, 0x30f91eeu); return;
}

void fn_030f91ee(X86 *RECOMP_CTX c) {
    {   /* 030f91ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f91eeu; recomp_jump(c, 0x30f91efu); return;
}

void fn_030f91ef(X86 *RECOMP_CTX c) {
    {   /* 030f91ef CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x30f91f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30f91efu; recomp_jump(c, 0x30f91f2u); return;
}

void fn_030f91f2(X86 *RECOMP_CTX c) {
    {   /* 030f91f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f91f2u; recomp_jump(c, 0x30f91f3u); return;
}

void fn_030f91f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 030f91f3 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x30f91f3u; recomp_jump(c, 0x30f91f6u); return;
}

void fn_030f91f6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdu), (uint8_t)((uint8_t)c->r[3]));  /* 030f91f6 MOV byte ptr [ESI + 0xd],BL */
    c->eip = 0x30f91f6u; recomp_jump(c, 0x30f91f9u); return;
}

void fn_030f91f9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xeu), (uint8_t)((uint8_t)c->r[3]));  /* 030f91f9 MOV byte ptr [ESI + 0xe],BL */
    c->eip = 0x30f91f9u; recomp_jump(c, 0x30f91fcu); return;
}

void fn_030f91fc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030f91fc MOV EAX,ESI */
    c->eip = 0x30f91fcu; recomp_jump(c, 0x30f91feu); return;
}

void fn_030f91fe(X86 *RECOMP_CTX c) {
    {   /* 030f91fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f91feu; recomp_jump(c, 0x30f91ffu); return;
}

void fn_030f91ff(X86 *RECOMP_CTX c) {
    {   /* 030f91ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f91ffu; recomp_jump(c, 0x30f9200u); return;
}

void fn_030f9200(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030f9200 RET */
}

void fn_030f9a80(X86 *RECOMP_CTX c) {
    {   /* 030f9a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9a80u; recomp_jump(c, 0x30f9a81u); return;
}

void fn_030f9a81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030f9a81 MOV EBP,ESP */
    c->eip = 0x30f9a81u; recomp_jump(c, 0x30f9a83u); return;
}

void fn_030f9a83(X86 *RECOMP_CTX c) {
    {   /* 030f9a83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9a83u; recomp_jump(c, 0x30f9a85u); return;
}

void fn_030f9a85(X86 *RECOMP_CTX c) {
    {   /* 030f9a85 PUSH 0x31c9a20 */
        uint32_t v_ = 0x31c9a20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9a85u; recomp_jump(c, 0x30f9a8au); return;
}

void fn_030f9a8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030f9a8a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30f9a8au; recomp_jump(c, 0x30f9a90u); return;
}

void fn_030f9a90(X86 *RECOMP_CTX c) {
    {   /* 030f9a90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9a90u; recomp_jump(c, 0x30f9a91u); return;
}

void fn_030f9a91(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030f9a91 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30f9a91u; recomp_jump(c, 0x30f9a98u); return;
}

void fn_030f9a98(X86 *RECOMP_CTX c) {
    {   /* 030f9a98 SUB ESP,0x24 */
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
    c->eip = 0x30f9a98u; recomp_jump(c, 0x30f9a9bu); return;
}

void fn_030f9a9b(X86 *RECOMP_CTX c) {
    {   /* 030f9a9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9a9bu; recomp_jump(c, 0x30f9a9cu); return;
}

void fn_030f9a9c(X86 *RECOMP_CTX c) {
    {   /* 030f9a9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9a9cu; recomp_jump(c, 0x30f9a9du); return;
}

void fn_030f9a9d(X86 *RECOMP_CTX c) {
    {   /* 030f9a9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9a9du; recomp_jump(c, 0x30f9a9eu); return;
}

void fn_030f9a9e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030f9a9e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30f9a9eu; recomp_jump(c, 0x30f9aa1u); return;
}

void fn_030f9aa1(X86 *RECOMP_CTX c) {
    {   /* 030f9aa1 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30f9aa1u; recomp_jump(c, 0x30f9aa3u); return;
}

void fn_030f9aa3(X86 *RECOMP_CTX c) {
    {   /* 030f9aa3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30f9aa8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30f9aa3u; recomp_jump(c, 0x30f9aa8u); return;
}

void fn_030f9aa8(X86 *RECOMP_CTX c) {
    {   /* 030f9aa8 ADD ESP,0x4 */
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
    c->eip = 0x30f9aa8u; recomp_jump(c, 0x30f9aabu); return;
}

void fn_030f9aab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030f9aab MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30f9aabu; recomp_jump(c, 0x30f9aaeu); return;
}

void fn_030f9aae(X86 *RECOMP_CTX c) {
    {   /* 030f9aae XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30f9aaeu; recomp_jump(c, 0x30f9ab0u); return;
}

void fn_030f9ab0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030f9ab0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30f9ab0u; recomp_jump(c, 0x30f9ab3u); return;
}

void fn_030f9ab3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030f9ab3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30f9ab3u; recomp_jump(c, 0x30f9ab6u); return;
}

void fn_030f9ab6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030f9ab6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30f9ab6u; recomp_jump(c, 0x30f9ab9u); return;
}

void fn_030f9ab9(X86 *RECOMP_CTX c) {
    {   /* 030f9ab9 CMP EAX,EDX */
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
    c->eip = 0x30f9ab9u; recomp_jump(c, 0x30f9abbu); return;
}

void fn_030f9abb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f9abbu; recomp_jump(c, 0x30f9abfu); return; }  /* 030f9abb JE 0x30f9abf */
    c->eip = 0x30f9abbu; recomp_jump(c, 0x30f9abdu); return;
}

void fn_030f9abd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030f9abd MOV dword ptr [EAX],EDX */
    c->eip = 0x30f9abdu; recomp_jump(c, 0x30f9abfu); return;
}

void fn_030f9abf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030f9abf MOV EBX,0x1 */
    c->eip = 0x30f9abfu; recomp_jump(c, 0x30f9ac4u); return;
}

void fn_030f9ac4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030f9ac4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30f9ac4u; recomp_jump(c, 0x30f9ac7u); return;
}

void fn_030f9ac7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030f9ac7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30f9ac7u; recomp_jump(c, 0x30f9acau); return;
}

void fn_030f9aca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030f9aca LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30f9acau; recomp_jump(c, 0x30f9acdu); return;
}

void fn_030f9acd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030f9acd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30f9acdu; recomp_jump(c, 0x30f9ad0u); return;
}

void fn_030f9ad0(X86 *RECOMP_CTX c) {
    {   /* 030f9ad0 CMP ECX,EDX */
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
    c->eip = 0x30f9ad0u; recomp_jump(c, 0x30f9ad2u); return;
}

void fn_030f9ad2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f9ad2u; recomp_jump(c, 0x30f9ad6u); return; }  /* 030f9ad2 JE 0x30f9ad6 */
    c->eip = 0x30f9ad2u; recomp_jump(c, 0x30f9ad4u); return;
}

void fn_030f9ad4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030f9ad4 MOV dword ptr [ECX],EDX */
    c->eip = 0x30f9ad4u; recomp_jump(c, 0x30f9ad6u); return;
}

void fn_030f9ad6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030f9ad6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30f9ad6u; recomp_jump(c, 0x30f9addu); return;
}

void fn_030f9add(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030f9add MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30f9addu; recomp_jump(c, 0x30f9ae0u); return;
}

void fn_030f9ae0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030f9ae0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30f9ae0u; recomp_jump(c, 0x30f9ae3u); return;
}

void fn_030f9ae3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030f9ae3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30f9ae3u; recomp_jump(c, 0x30f9ae6u); return;
}

void fn_030f9ae6(X86 *RECOMP_CTX c) {
    {   /* 030f9ae6 CMP ECX,EDX */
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
    c->eip = 0x30f9ae6u; recomp_jump(c, 0x30f9ae8u); return;
}

void fn_030f9ae8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30f9ae8u; recomp_jump(c, 0x30f9aecu); return; }  /* 030f9ae8 JE 0x30f9aec */
    c->eip = 0x30f9ae8u; recomp_jump(c, 0x30f9aeau); return;
}

void fn_030f9aea(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030f9aea MOV dword ptr [ECX],EDX */
    c->eip = 0x30f9aeau; recomp_jump(c, 0x30f9aecu); return;
}

void fn_030f9aec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030f9aec MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30f9aecu; recomp_jump(c, 0x30f9af3u); return;
}

void fn_030f9af3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x18u), (uint8_t)((uint8_t)c->r[3]));  /* 030f9af3 MOV byte ptr [EAX + 0x18],BL */
    c->eip = 0x30f9af3u; recomp_jump(c, 0x30f9af6u); return;
}

void fn_030f9af6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x19u), (uint8_t)((uint8_t)c->r[2]));  /* 030f9af6 MOV byte ptr [EAX + 0x19],DL */
    c->eip = 0x30f9af6u; recomp_jump(c, 0x30f9af9u); return;
}

void fn_030f9af9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030f9af9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30f9af9u; recomp_jump(c, 0x30f9afcu); return;
}

void fn_030f9afc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030f9afc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30f9afcu; recomp_jump(c, 0x30f9b03u); return;
}

void fn_030f9b03(X86 *RECOMP_CTX c) {
    {   /* 030f9b03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30f9b03u; recomp_jump(c, 0x30f9b04u); return;
}

void fn_030f9b04(X86 *RECOMP_CTX c) {
    {   /* 030f9b04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30f9b04u; recomp_jump(c, 0x30f9b05u); return;
}

void fn_030f9b05(X86 *RECOMP_CTX c) {
    {   /* 030f9b05 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30f9b05u; recomp_jump(c, 0x30f9b06u); return;
}

void fn_030f9b06(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030f9b06 MOV ESP,EBP */
    c->eip = 0x30f9b06u; recomp_jump(c, 0x30f9b08u); return;
}

void fn_030f9b08(X86 *RECOMP_CTX c) {
    {   /* 030f9b08 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30f9b08u; recomp_jump(c, 0x30f9b09u); return;
}

void fn_030f9b09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030f9b09 RET */
}

void fn_03108b30(X86 *RECOMP_CTX c) {
    {   /* 03108b30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108b30u; recomp_jump(c, 0x3108b31u); return;
}

void fn_03108b31(X86 *RECOMP_CTX c) {
    {   /* 03108b31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108b31u; recomp_jump(c, 0x3108b32u); return;
}

void fn_03108b32(X86 *RECOMP_CTX c) {
    {   /* 03108b32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108b32u; recomp_jump(c, 0x3108b33u); return;
}

void fn_03108b33(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03108b33 MOV ESI,ECX */
    c->eip = 0x3108b33u; recomp_jump(c, 0x3108b35u); return;
}

void fn_03108b35(X86 *RECOMP_CTX c) {
    {   /* 03108b35 CALL 0x30df160 */
        c->r[4] -= 4; wr32(c->r[4], 0x3108b3au);
        recomp_call(c, 0x30df160u);
    }
    c->eip = 0x3108b35u; recomp_jump(c, 0x3108b3au); return;
}

void fn_03108b3a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x768u), (uint32_t)(0x321b590u));  /* 03108b3a MOV dword ptr [ESI + 0x768],0x321b590 */
    c->eip = 0x3108b3au; recomp_jump(c, 0x3108b44u); return;
}

void fn_03108b44(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x76cu), (uint32_t)(0x31de684u));  /* 03108b44 MOV dword ptr [ESI + 0x76c],0x31de684 */
    c->eip = 0x3108b44u; recomp_jump(c, 0x3108b4eu); return;
}

void fn_03108b4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x770u), (uint32_t)(0x31ddc1cu));  /* 03108b4e MOV dword ptr [ESI + 0x770],0x31ddc1c */
    c->eip = 0x3108b4eu; recomp_jump(c, 0x3108b58u); return;
}

void fn_03108b58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x774u), (uint32_t)(0x321d778u));  /* 03108b58 MOV dword ptr [ESI + 0x774],0x321d778 */
    c->eip = 0x3108b58u; recomp_jump(c, 0x3108b62u); return;
}

void fn_03108b62(X86 *RECOMP_CTX c) {
    {   /* 03108b62 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3108b62u; recomp_jump(c, 0x3108b64u); return;
}

void fn_03108b64(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x7c8u);  /* 03108b64 LEA EDI,dword ptr [ESI + 0x7c8] */
    c->eip = 0x3108b64u; recomp_jump(c, 0x3108b6au); return;
}

void fn_03108b6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03108b6a MOV ECX,EDI */
    c->eip = 0x3108b6au; recomp_jump(c, 0x3108b6cu); return;
}

void fn_03108b6c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321ba00u));  /* 03108b6c MOV dword ptr [ESI],0x321ba00 */
    c->eip = 0x3108b6cu; recomp_jump(c, 0x3108b72u); return;
}

void fn_03108b72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321a188u));  /* 03108b72 MOV dword ptr [ESI + 0x4],0x321a188 */
    c->eip = 0x3108b72u; recomp_jump(c, 0x3108b79u); return;
}

void fn_03108b79(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x321b9e8u));  /* 03108b79 MOV dword ptr [ESI + 0x8],0x321b9e8 */
    c->eip = 0x3108b79u; recomp_jump(c, 0x3108b80u); return;
}

void fn_03108b80(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x768u), (uint32_t)(0x321b880u));  /* 03108b80 MOV dword ptr [ESI + 0x768],0x321b880 */
    c->eip = 0x3108b80u; recomp_jump(c, 0x3108b8au); return;
}

void fn_03108b8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x76cu), (uint32_t)(0x321b868u));  /* 03108b8a MOV dword ptr [ESI + 0x76c],0x321b868 */
    c->eip = 0x3108b8au; recomp_jump(c, 0x3108b94u); return;
}

void fn_03108b94(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x770u), (uint32_t)(0x321b864u));  /* 03108b94 MOV dword ptr [ESI + 0x770],0x321b864 */
    c->eip = 0x3108b94u; recomp_jump(c, 0x3108b9eu); return;
}

void fn_03108b9e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x774u), (uint32_t)(0x321b848u));  /* 03108b9e MOV dword ptr [ESI + 0x774],0x321b848 */
    c->eip = 0x3108b9eu; recomp_jump(c, 0x3108ba8u); return;
}

void fn_03108ba8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x778u), (uint32_t)(c->r[3]));  /* 03108ba8 MOV dword ptr [ESI + 0x778],EBX */
    c->eip = 0x3108ba8u; recomp_jump(c, 0x3108baeu); return;
}

void fn_03108bae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x77cu), (uint32_t)(c->r[3]));  /* 03108bae MOV dword ptr [ESI + 0x77c],EBX */
    c->eip = 0x3108baeu; recomp_jump(c, 0x3108bb4u); return;
}

void fn_03108bb4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x780u), (uint32_t)(c->r[3]));  /* 03108bb4 MOV dword ptr [ESI + 0x780],EBX */
    c->eip = 0x3108bb4u; recomp_jump(c, 0x3108bbau); return;
}

void fn_03108bba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x784u), (uint32_t)(c->r[3]));  /* 03108bba MOV dword ptr [ESI + 0x784],EBX */
    c->eip = 0x3108bbau; recomp_jump(c, 0x3108bc0u); return;
}

void fn_03108bc0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a8u), (uint32_t)(c->r[3]));  /* 03108bc0 MOV dword ptr [ESI + 0x7a8],EBX */
    c->eip = 0x3108bc0u; recomp_jump(c, 0x3108bc6u); return;
}

void fn_03108bc6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7acu), (uint32_t)(0x42960000u));  /* 03108bc6 MOV dword ptr [ESI + 0x7ac],0x42960000 */
    c->eip = 0x3108bc6u; recomp_jump(c, 0x3108bd0u); return;
}

void fn_03108bd0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7b8u), (uint32_t)(0xffffffffu));  /* 03108bd0 MOV dword ptr [ESI + 0x7b8],0xffffffff */
    c->eip = 0x3108bd0u; recomp_jump(c, 0x3108bdau); return;
}

void fn_03108bda(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7bcu), (uint8_t)((uint8_t)c->r[3]));  /* 03108bda MOV byte ptr [ESI + 0x7bc],BL */
    c->eip = 0x3108bdau; recomp_jump(c, 0x3108be0u); return;
}

void fn_03108be0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7bdu), (uint8_t)((uint8_t)c->r[3]));  /* 03108be0 MOV byte ptr [ESI + 0x7bd],BL */
    c->eip = 0x3108be0u; recomp_jump(c, 0x3108be6u); return;
}

void fn_03108be6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7c0u), (uint32_t)(0x4u));  /* 03108be6 MOV dword ptr [ESI + 0x7c0],0x4 */
    c->eip = 0x3108be6u; recomp_jump(c, 0x3108bf0u); return;
}

void fn_03108bf0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7c4u), (uint8_t)((uint8_t)c->r[3]));  /* 03108bf0 MOV byte ptr [ESI + 0x7c4],BL */
    c->eip = 0x3108bf0u; recomp_jump(c, 0x3108bf6u); return;
}

void fn_03108bf6(X86 *RECOMP_CTX c) {
    {   /* 03108bf6 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108bfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108bf6u; recomp_jump(c, 0x3108bfcu); return;
}

void fn_03108bfc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x7e4u);  /* 03108bfc LEA ECX,dword ptr [ESI + 0x7e4] */
    c->eip = 0x3108bfcu; recomp_jump(c, 0x3108c02u); return;
}

void fn_03108c02(X86 *RECOMP_CTX c) {
    {   /* 03108c02 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c02u; recomp_jump(c, 0x3108c08u); return;
}

void fn_03108c08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x800u);  /* 03108c08 LEA ECX,dword ptr [ESI + 0x800] */
    c->eip = 0x3108c08u; recomp_jump(c, 0x3108c0eu); return;
}

void fn_03108c0e(X86 *RECOMP_CTX c) {
    {   /* 03108c0e CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c0eu; recomp_jump(c, 0x3108c14u); return;
}

void fn_03108c14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x81cu);  /* 03108c14 LEA ECX,dword ptr [ESI + 0x81c] */
    c->eip = 0x3108c14u; recomp_jump(c, 0x3108c1au); return;
}

void fn_03108c1a(X86 *RECOMP_CTX c) {
    {   /* 03108c1a CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c1au; recomp_jump(c, 0x3108c20u); return;
}

void fn_03108c20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x838u);  /* 03108c20 LEA ECX,dword ptr [ESI + 0x838] */
    c->eip = 0x3108c20u; recomp_jump(c, 0x3108c26u); return;
}

void fn_03108c26(X86 *RECOMP_CTX c) {
    {   /* 03108c26 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c26u; recomp_jump(c, 0x3108c2cu); return;
}

void fn_03108c2c(X86 *RECOMP_CTX c) {
    {   /* 03108c2c PUSH 0x321b81c */
        uint32_t v_ = 0x321b81cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108c2cu; recomp_jump(c, 0x3108c31u); return;
}

void fn_03108c31(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03108c31 MOV ECX,EDI */
    c->eip = 0x3108c31u; recomp_jump(c, 0x3108c33u); return;
}

void fn_03108c33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x788u), (uint32_t)(c->r[3]));  /* 03108c33 MOV dword ptr [ESI + 0x788],EBX */
    c->eip = 0x3108c33u; recomp_jump(c, 0x3108c39u); return;
}

void fn_03108c39(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78cu), (uint32_t)(c->r[3]));  /* 03108c39 MOV dword ptr [ESI + 0x78c],EBX */
    c->eip = 0x3108c39u; recomp_jump(c, 0x3108c3fu); return;
}

void fn_03108c3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x790u), (uint32_t)(c->r[3]));  /* 03108c3f MOV dword ptr [ESI + 0x790],EBX */
    c->eip = 0x3108c3fu; recomp_jump(c, 0x3108c45u); return;
}

void fn_03108c45(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x794u), (uint32_t)(c->r[3]));  /* 03108c45 MOV dword ptr [ESI + 0x794],EBX */
    c->eip = 0x3108c45u; recomp_jump(c, 0x3108c4bu); return;
}

void fn_03108c4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x798u), (uint32_t)(c->r[3]));  /* 03108c4b MOV dword ptr [ESI + 0x798],EBX */
    c->eip = 0x3108c4bu; recomp_jump(c, 0x3108c51u); return;
}

void fn_03108c51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x79cu), (uint32_t)(c->r[3]));  /* 03108c51 MOV dword ptr [ESI + 0x79c],EBX */
    c->eip = 0x3108c51u; recomp_jump(c, 0x3108c57u); return;
}

void fn_03108c57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a0u), (uint32_t)(c->r[3]));  /* 03108c57 MOV dword ptr [ESI + 0x7a0],EBX */
    c->eip = 0x3108c57u; recomp_jump(c, 0x3108c5du); return;
}

void fn_03108c5d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7a4u), (uint32_t)(c->r[3]));  /* 03108c5d MOV dword ptr [ESI + 0x7a4],EBX */
    c->eip = 0x3108c5du; recomp_jump(c, 0x3108c63u); return;
}

void fn_03108c63(X86 *RECOMP_CTX c) {
    {   /* 03108c63 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c63u; recomp_jump(c, 0x3108c69u); return;
}

void fn_03108c69(X86 *RECOMP_CTX c) {
    {   /* 03108c69 PUSH 0x321b7fc */
        uint32_t v_ = 0x321b7fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108c69u; recomp_jump(c, 0x3108c6eu); return;
}

void fn_03108c6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x7e4u);  /* 03108c6e LEA ECX,dword ptr [ESI + 0x7e4] */
    c->eip = 0x3108c6eu; recomp_jump(c, 0x3108c74u); return;
}

void fn_03108c74(X86 *RECOMP_CTX c) {
    {   /* 03108c74 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c74u; recomp_jump(c, 0x3108c7au); return;
}

void fn_03108c7a(X86 *RECOMP_CTX c) {
    {   /* 03108c7a PUSH 0x321b7dc */
        uint32_t v_ = 0x321b7dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108c7au; recomp_jump(c, 0x3108c7fu); return;
}

void fn_03108c7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x800u);  /* 03108c7f LEA ECX,dword ptr [ESI + 0x800] */
    c->eip = 0x3108c7fu; recomp_jump(c, 0x3108c85u); return;
}

void fn_03108c85(X86 *RECOMP_CTX c) {
    {   /* 03108c85 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c85u; recomp_jump(c, 0x3108c8bu); return;
}

void fn_03108c8b(X86 *RECOMP_CTX c) {
    {   /* 03108c8b PUSH 0x321b81c */
        uint32_t v_ = 0x321b81cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108c8bu; recomp_jump(c, 0x3108c90u); return;
}

void fn_03108c90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x81cu);  /* 03108c90 LEA ECX,dword ptr [ESI + 0x81c] */
    c->eip = 0x3108c90u; recomp_jump(c, 0x3108c96u); return;
}

void fn_03108c96(X86 *RECOMP_CTX c) {
    {   /* 03108c96 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108c9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108c96u; recomp_jump(c, 0x3108c9cu); return;
}

void fn_03108c9c(X86 *RECOMP_CTX c) {
    {   /* 03108c9c PUSH 0x321b7fc */
        uint32_t v_ = 0x321b7fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3108c9cu; recomp_jump(c, 0x3108ca1u); return;
}

void fn_03108ca1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x838u);  /* 03108ca1 LEA ECX,dword ptr [ESI + 0x838] */
    c->eip = 0x3108ca1u; recomp_jump(c, 0x3108ca7u); return;
}

void fn_03108ca7(X86 *RECOMP_CTX c) {
    {   /* 03108ca7 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3108cadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3108ca7u; recomp_jump(c, 0x3108cadu); return;
}

void fn_03108cad(X86 *RECOMP_CTX c) {
    {   /* 03108cad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3108cadu; recomp_jump(c, 0x3108caeu); return;
}

void fn_03108cae(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03108cae MOV EAX,ESI */
    c->eip = 0x3108caeu; recomp_jump(c, 0x3108cb0u); return;
}

void fn_03108cb0(X86 *RECOMP_CTX c) {
    {   /* 03108cb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3108cb0u; recomp_jump(c, 0x3108cb1u); return;
}

void fn_03108cb1(X86 *RECOMP_CTX c) {
    {   /* 03108cb1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3108cb1u; recomp_jump(c, 0x3108cb2u); return;
}

void fn_03108cb2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03108cb2 RET */
}

void fn_031106b0(X86 *RECOMP_CTX c) {
    {   /* 031106b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31106b0u; recomp_jump(c, 0x31106b1u); return;
}

void fn_031106b1(X86 *RECOMP_CTX c) {
    {   /* 031106b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31106b1u; recomp_jump(c, 0x31106b2u); return;
}

void fn_031106b2(X86 *RECOMP_CTX c) {
    {   /* 031106b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31106b2u; recomp_jump(c, 0x31106b3u); return;
}

void fn_031106b3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031106b3 MOV ESI,ECX */
    c->eip = 0x31106b3u; recomp_jump(c, 0x31106b5u); return;
}

void fn_031106b5(X86 *RECOMP_CTX c) {
    {   /* 031106b5 CALL 0x31924f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31106bau);
        recomp_call(c, 0x31924f0u);
    }
    c->eip = 0x31106b5u; recomp_jump(c, 0x31106bau); return;
}

void fn_031106ba(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321c160u));  /* 031106ba MOV dword ptr [ESI],0x321c160 */
    c->eip = 0x31106bau; recomp_jump(c, 0x31106c0u); return;
}

void fn_031106c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x321c14cu));  /* 031106c0 MOV dword ptr [ESI + 0xc],0x321c14c */
    c->eip = 0x31106c0u; recomp_jump(c, 0x31106c7u); return;
}

void fn_031106c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(0x1u));  /* 031106c7 MOV dword ptr [ESI + 0xc8],0x1 */
    c->eip = 0x31106c7u; recomp_jump(c, 0x31106d1u); return;
}

void fn_031106d1(X86 *RECOMP_CTX c) {
    {   /* 031106d1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31106d1u; recomp_jump(c, 0x31106d3u); return;
}

void fn_031106d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 031106d3 MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x31106d3u; recomp_jump(c, 0x31106d9u); return;
}

void fn_031106d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 031106d9 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x31106d9u; recomp_jump(c, 0x31106dfu); return;
}

void fn_031106df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 031106df MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x31106dfu; recomp_jump(c, 0x31106e5u); return;
}

void fn_031106e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 031106e5 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x31106e5u; recomp_jump(c, 0x31106ebu); return;
}

void fn_031106eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 031106eb MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x31106ebu; recomp_jump(c, 0x31106f1u); return;
}

void fn_031106f1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 031106f1 MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x31106f1u; recomp_jump(c, 0x31106f7u); return;
}

void fn_031106f7(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x100u);  /* 031106f7 LEA EDI,dword ptr [ESI + 0x100] */
    c->eip = 0x31106f7u; recomp_jump(c, 0x31106fdu); return;
}

void fn_031106fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031106fd MOV ECX,EDI */
    c->eip = 0x31106fdu; recomp_jump(c, 0x31106ffu); return;
}

void fn_031106ff(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xecu), (uint8_t)((uint8_t)c->r[3]));  /* 031106ff MOV byte ptr [ESI + 0xec],BL */
    c->eip = 0x31106ffu; recomp_jump(c, 0x3110705u); return;
}

void fn_03110705(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfcu), (uint8_t)((uint8_t)c->r[3]));  /* 03110705 MOV byte ptr [ESI + 0xfc],BL */
    c->eip = 0x3110705u; recomp_jump(c, 0x311070bu); return;
}

void fn_0311070b(X86 *RECOMP_CTX c) {
    {   /* 0311070b CALL 0x31117a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3110710u);
        recomp_call(c, 0x31117a0u);
    }
    c->eip = 0x311070bu; recomp_jump(c, 0x3110710u); return;
}

void fn_03110710(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03110710 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3110710u; recomp_jump(c, 0x3110713u); return;
}

void fn_03110713(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 03110713 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x3110713u; recomp_jump(c, 0x3110717u); return;
}

void fn_03110717(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03110717 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3110717u; recomp_jump(c, 0x311071au); return;
}

void fn_0311071a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0311071a MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x311071au; recomp_jump(c, 0x311071du); return;
}

void fn_0311071d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0311071d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x311071du; recomp_jump(c, 0x3110720u); return;
}

void fn_03110720(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03110720 MOV dword ptr [EAX],EAX */
    c->eip = 0x3110720u; recomp_jump(c, 0x3110722u); return;
}

void fn_03110722(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03110722 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3110722u; recomp_jump(c, 0x3110725u); return;
}

void fn_03110725(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03110725 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3110725u; recomp_jump(c, 0x3110728u); return;
}

void fn_03110728(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03110728 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3110728u; recomp_jump(c, 0x311072bu); return;
}

void fn_0311072b(X86 *RECOMP_CTX c) {
    {   /* 0311072b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x311072bu; recomp_jump(c, 0x311072cu); return;
}

void fn_0311072c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 0311072c MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x311072cu; recomp_jump(c, 0x311072fu); return;
}

void fn_0311072f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0311072f MOV EAX,ESI */
    c->eip = 0x311072fu; recomp_jump(c, 0x3110731u); return;
}

void fn_03110731(X86 *RECOMP_CTX c) {
    {   /* 03110731 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3110731u; recomp_jump(c, 0x3110732u); return;
}

void fn_03110732(X86 *RECOMP_CTX c) {
    {   /* 03110732 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3110732u; recomp_jump(c, 0x3110733u); return;
}

void fn_03110733(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03110733 RET */
}

void fn_031117a0(X86 *RECOMP_CTX c) {
    {   /* 031117a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117a0u; recomp_jump(c, 0x31117a1u); return;
}

void fn_031117a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031117a1 MOV EBP,ESP */
    c->eip = 0x31117a1u; recomp_jump(c, 0x31117a3u); return;
}

void fn_031117a3(X86 *RECOMP_CTX c) {
    {   /* 031117a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117a3u; recomp_jump(c, 0x31117a5u); return;
}

void fn_031117a5(X86 *RECOMP_CTX c) {
    {   /* 031117a5 PUSH 0x31c9c70 */
        uint32_t v_ = 0x31c9c70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117a5u; recomp_jump(c, 0x31117aau); return;
}

void fn_031117aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 031117aa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x31117aau; recomp_jump(c, 0x31117b0u); return;
}

void fn_031117b0(X86 *RECOMP_CTX c) {
    {   /* 031117b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117b0u; recomp_jump(c, 0x31117b1u); return;
}

void fn_031117b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 031117b1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x31117b1u; recomp_jump(c, 0x31117b8u); return;
}

void fn_031117b8(X86 *RECOMP_CTX c) {
    {   /* 031117b8 SUB ESP,0x24 */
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
    c->eip = 0x31117b8u; recomp_jump(c, 0x31117bbu); return;
}

void fn_031117bb(X86 *RECOMP_CTX c) {
    {   /* 031117bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117bbu; recomp_jump(c, 0x31117bcu); return;
}

void fn_031117bc(X86 *RECOMP_CTX c) {
    {   /* 031117bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117bcu; recomp_jump(c, 0x31117bdu); return;
}

void fn_031117bd(X86 *RECOMP_CTX c) {
    {   /* 031117bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117bdu; recomp_jump(c, 0x31117beu); return;
}

void fn_031117be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 031117be MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x31117beu; recomp_jump(c, 0x31117c1u); return;
}

void fn_031117c1(X86 *RECOMP_CTX c) {
    {   /* 031117c1 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31117c1u; recomp_jump(c, 0x31117c3u); return;
}

void fn_031117c3(X86 *RECOMP_CTX c) {
    {   /* 031117c3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31117c8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x31117c3u; recomp_jump(c, 0x31117c8u); return;
}

void fn_031117c8(X86 *RECOMP_CTX c) {
    {   /* 031117c8 ADD ESP,0x4 */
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
    c->eip = 0x31117c8u; recomp_jump(c, 0x31117cbu); return;
}

void fn_031117cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031117cb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31117cbu; recomp_jump(c, 0x31117ceu); return;
}

void fn_031117ce(X86 *RECOMP_CTX c) {
    {   /* 031117ce XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31117ceu; recomp_jump(c, 0x31117d0u); return;
}

void fn_031117d0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 031117d0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x31117d0u; recomp_jump(c, 0x31117d3u); return;
}

void fn_031117d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 031117d3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x31117d3u; recomp_jump(c, 0x31117d6u); return;
}

void fn_031117d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 031117d6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x31117d6u; recomp_jump(c, 0x31117d9u); return;
}

void fn_031117d9(X86 *RECOMP_CTX c) {
    {   /* 031117d9 CMP EAX,EDX */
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
    c->eip = 0x31117d9u; recomp_jump(c, 0x31117dbu); return;
}

void fn_031117db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31117dbu; recomp_jump(c, 0x31117dfu); return; }  /* 031117db JE 0x31117df */
    c->eip = 0x31117dbu; recomp_jump(c, 0x31117ddu); return;
}

void fn_031117dd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031117dd MOV dword ptr [EAX],EDX */
    c->eip = 0x31117ddu; recomp_jump(c, 0x31117dfu); return;
}

void fn_031117df(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 031117df MOV EBX,0x1 */
    c->eip = 0x31117dfu; recomp_jump(c, 0x31117e4u); return;
}

void fn_031117e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 031117e4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x31117e4u; recomp_jump(c, 0x31117e7u); return;
}

void fn_031117e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 031117e7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x31117e7u; recomp_jump(c, 0x31117eau); return;
}

void fn_031117ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 031117ea LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x31117eau; recomp_jump(c, 0x31117edu); return;
}

void fn_031117ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 031117ed MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x31117edu; recomp_jump(c, 0x31117f0u); return;
}

void fn_031117f0(X86 *RECOMP_CTX c) {
    {   /* 031117f0 CMP ECX,EDX */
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
    c->eip = 0x31117f0u; recomp_jump(c, 0x31117f2u); return;
}

void fn_031117f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31117f2u; recomp_jump(c, 0x31117f6u); return; }  /* 031117f2 JE 0x31117f6 */
    c->eip = 0x31117f2u; recomp_jump(c, 0x31117f4u); return;
}

void fn_031117f4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031117f4 MOV dword ptr [ECX],EDX */
    c->eip = 0x31117f4u; recomp_jump(c, 0x31117f6u); return;
}

void fn_031117f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 031117f6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x31117f6u; recomp_jump(c, 0x31117fdu); return;
}

void fn_031117fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 031117fd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x31117fdu; recomp_jump(c, 0x3111800u); return;
}

void fn_03111800(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03111800 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3111800u; recomp_jump(c, 0x3111803u); return;
}

void fn_03111803(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03111803 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3111803u; recomp_jump(c, 0x3111806u); return;
}

void fn_03111806(X86 *RECOMP_CTX c) {
    {   /* 03111806 CMP ECX,EDX */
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
    c->eip = 0x3111806u; recomp_jump(c, 0x3111808u); return;
}

void fn_03111808(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3111808u; recomp_jump(c, 0x311180cu); return; }  /* 03111808 JE 0x311180c */
    c->eip = 0x3111808u; recomp_jump(c, 0x311180au); return;
}

void fn_0311180a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0311180a MOV dword ptr [ECX],EDX */
    c->eip = 0x311180au; recomp_jump(c, 0x311180cu); return;
}

void fn_0311180c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0311180c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x311180cu; recomp_jump(c, 0x3111813u); return;
}

void fn_03111813(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 03111813 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x3111813u; recomp_jump(c, 0x3111816u); return;
}

void fn_03111816(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 03111816 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x3111816u; recomp_jump(c, 0x3111819u); return;
}

void fn_03111819(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03111819 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3111819u; recomp_jump(c, 0x311181cu); return;
}

void fn_0311181c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0311181c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x311181cu; recomp_jump(c, 0x3111823u); return;
}

void fn_03111823(X86 *RECOMP_CTX c) {
    {   /* 03111823 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3111823u; recomp_jump(c, 0x3111824u); return;
}

void fn_03111824(X86 *RECOMP_CTX c) {
    {   /* 03111824 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3111824u; recomp_jump(c, 0x3111825u); return;
}

void fn_03111825(X86 *RECOMP_CTX c) {
    {   /* 03111825 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3111825u; recomp_jump(c, 0x3111826u); return;
}

void fn_03111826(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03111826 MOV ESP,EBP */
    c->eip = 0x3111826u; recomp_jump(c, 0x3111828u); return;
}

void fn_03111828(X86 *RECOMP_CTX c) {
    {   /* 03111828 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3111828u; recomp_jump(c, 0x3111829u); return;
}

void fn_03111829(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03111829 RET */
}

void fn_03119e00(X86 *RECOMP_CTX c) {
    {   /* 03119e00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3119e00u; recomp_jump(c, 0x3119e01u); return;
}

void fn_03119e01(X86 *RECOMP_CTX c) {
    {   /* 03119e01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3119e01u; recomp_jump(c, 0x3119e02u); return;
}

void fn_03119e02(X86 *RECOMP_CTX c) {
    {   /* 03119e02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3119e02u; recomp_jump(c, 0x3119e03u); return;
}

void fn_03119e03(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03119e03 MOV ESI,ECX */
    c->eip = 0x3119e03u; recomp_jump(c, 0x3119e05u); return;
}

void fn_03119e05(X86 *RECOMP_CTX c) {
    {   /* 03119e05 CALL 0x31924f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3119e0au);
        recomp_call(c, 0x31924f0u);
    }
    c->eip = 0x3119e05u; recomp_jump(c, 0x3119e0au); return;
}

void fn_03119e0a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321c520u));  /* 03119e0a MOV dword ptr [ESI],0x321c520 */
    c->eip = 0x3119e0au; recomp_jump(c, 0x3119e10u); return;
}

void fn_03119e10(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x321c50cu));  /* 03119e10 MOV dword ptr [ESI + 0xc],0x321c50c */
    c->eip = 0x3119e10u; recomp_jump(c, 0x3119e17u); return;
}

void fn_03119e17(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(0x1u));  /* 03119e17 MOV dword ptr [ESI + 0xc8],0x1 */
    c->eip = 0x3119e17u; recomp_jump(c, 0x3119e21u); return;
}

void fn_03119e21(X86 *RECOMP_CTX c) {
    {   /* 03119e21 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3119e21u; recomp_jump(c, 0x3119e23u); return;
}

void fn_03119e23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 03119e23 MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x3119e23u; recomp_jump(c, 0x3119e29u); return;
}

void fn_03119e29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 03119e29 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x3119e29u; recomp_jump(c, 0x3119e2fu); return;
}

void fn_03119e2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 03119e2f MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x3119e2fu; recomp_jump(c, 0x3119e35u); return;
}

void fn_03119e35(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xecu);  /* 03119e35 LEA EDI,dword ptr [ESI + 0xec] */
    c->eip = 0x3119e35u; recomp_jump(c, 0x3119e3bu); return;
}

void fn_03119e3b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03119e3b MOV ECX,EDI */
    c->eip = 0x3119e3bu; recomp_jump(c, 0x3119e3du); return;
}

void fn_03119e3d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 03119e3d MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x3119e3du; recomp_jump(c, 0x3119e43u); return;
}

void fn_03119e43(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 03119e43 MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x3119e43u; recomp_jump(c, 0x3119e49u); return;
}

void fn_03119e49(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 03119e49 MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x3119e49u; recomp_jump(c, 0x3119e4fu); return;
}

void fn_03119e4f(X86 *RECOMP_CTX c) {
    {   /* 03119e4f CALL 0x311b6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3119e54u);
        recomp_call(c, 0x311b6f0u);
    }
    c->eip = 0x3119e4fu; recomp_jump(c, 0x3119e54u); return;
}

void fn_03119e54(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03119e54 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3119e54u; recomp_jump(c, 0x3119e57u); return;
}

void fn_03119e57(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 03119e57 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x3119e57u; recomp_jump(c, 0x3119e5bu); return;
}

void fn_03119e5b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03119e5b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3119e5bu; recomp_jump(c, 0x3119e5eu); return;
}

void fn_03119e5e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03119e5e MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3119e5eu; recomp_jump(c, 0x3119e61u); return;
}

void fn_03119e61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03119e61 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3119e61u; recomp_jump(c, 0x3119e64u); return;
}

void fn_03119e64(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03119e64 MOV dword ptr [EAX],EAX */
    c->eip = 0x3119e64u; recomp_jump(c, 0x3119e66u); return;
}

void fn_03119e66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03119e66 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3119e66u; recomp_jump(c, 0x3119e69u); return;
}

void fn_03119e69(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03119e69 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3119e69u; recomp_jump(c, 0x3119e6cu); return;
}

void fn_03119e6c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03119e6c MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3119e6cu; recomp_jump(c, 0x3119e6fu); return;
}

void fn_03119e6f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 03119e6f MOV dword ptr [ESI + 0xfc],EBX */
    c->eip = 0x3119e6fu; recomp_jump(c, 0x3119e75u); return;
}

void fn_03119e75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 03119e75 MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x3119e75u; recomp_jump(c, 0x3119e7bu); return;
}

void fn_03119e7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 03119e7b MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x3119e7bu; recomp_jump(c, 0x3119e81u); return;
}

void fn_03119e81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[3]));  /* 03119e81 MOV dword ptr [ESI + 0x108],EBX */
    c->eip = 0x3119e81u; recomp_jump(c, 0x3119e87u); return;
}

void fn_03119e87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[3]));  /* 03119e87 MOV dword ptr [ESI + 0x10c],EBX */
    c->eip = 0x3119e87u; recomp_jump(c, 0x3119e8du); return;
}

void fn_03119e8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[3]));  /* 03119e8d MOV dword ptr [ESI + 0x110],EBX */
    c->eip = 0x3119e8du; recomp_jump(c, 0x3119e93u); return;
}

void fn_03119e93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[3]));  /* 03119e93 MOV dword ptr [ESI + 0x114],EBX */
    c->eip = 0x3119e93u; recomp_jump(c, 0x3119e99u); return;
}

void fn_03119e99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[3]));  /* 03119e99 MOV dword ptr [ESI + 0x118],EBX */
    c->eip = 0x3119e99u; recomp_jump(c, 0x3119e9fu); return;
}

void fn_03119e9f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x11cu), (uint8_t)(0x1u));  /* 03119e9f MOV byte ptr [ESI + 0x11c],0x1 */
    c->eip = 0x3119e9fu; recomp_jump(c, 0x3119ea6u); return;
}

void fn_03119ea6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[3]));  /* 03119ea6 MOV dword ptr [ESI + 0x120],EBX */
    c->eip = 0x3119ea6u; recomp_jump(c, 0x3119eacu); return;
}

void fn_03119eac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[3]));  /* 03119eac MOV dword ptr [ESI + 0x124],EBX */
    c->eip = 0x3119eacu; recomp_jump(c, 0x3119eb2u); return;
}

void fn_03119eb2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[3]));  /* 03119eb2 MOV dword ptr [ESI + 0x128],EBX */
    c->eip = 0x3119eb2u; recomp_jump(c, 0x3119eb8u); return;
}

void fn_03119eb8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[3]));  /* 03119eb8 MOV dword ptr [ESI + 0x12c],EBX */
    c->eip = 0x3119eb8u; recomp_jump(c, 0x3119ebeu); return;
}

void fn_03119ebe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 03119ebe MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x3119ebeu; recomp_jump(c, 0x3119ec4u); return;
}

void fn_03119ec4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 03119ec4 MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x3119ec4u; recomp_jump(c, 0x3119ecau); return;
}

void fn_03119eca(X86 *RECOMP_CTX c) {
    {   /* 03119eca CALL 0x307b220 */
        c->r[4] -= 4; wr32(c->r[4], 0x3119ecfu);
        recomp_call(c, 0x307b220u);
    }
    c->eip = 0x3119ecau; recomp_jump(c, 0x3119ecfu); return;
}

void fn_03119ecf(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 03119ecf FLD float ptr [EAX + 0x8] */
    c->eip = 0x3119ecfu; recomp_jump(c, 0x3119ed2u); return;
}

void fn_03119ed2(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 03119ed2 FLD float ptr [EAX + 0x4] */
    c->eip = 0x3119ed2u; recomp_jump(c, 0x3119ed5u); return;
}

void fn_03119ed5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 03119ed5 MOV EAX,dword ptr [EAX] */
    c->eip = 0x3119ed5u; recomp_jump(c, 0x3119ed7u); return;
}

void fn_03119ed7(X86 *RECOMP_CTX c) {
    {   /* 03119ed7 FSTP float ptr [ESI + 0x13c] */
        wrf32((c->r[6] + 0x13cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3119ed7u; recomp_jump(c, 0x3119eddu); return;
}

void fn_03119edd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[0]));  /* 03119edd MOV dword ptr [ESI + 0x138],EAX */
    c->eip = 0x3119eddu; recomp_jump(c, 0x3119ee3u); return;
}

void fn_03119ee3(X86 *RECOMP_CTX c) {
    {   /* 03119ee3 FSTP float ptr [ESI + 0x140] */
        wrf32((c->r[6] + 0x140u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3119ee3u; recomp_jump(c, 0x3119ee9u); return;
}

void fn_03119ee9(X86 *RECOMP_CTX c) {
    {   /* 03119ee9 CALL 0x307b220 */
        c->r[4] -= 4; wr32(c->r[4], 0x3119eeeu);
        recomp_call(c, 0x307b220u);
    }
    c->eip = 0x3119ee9u; recomp_jump(c, 0x3119eeeu); return;
}

void fn_03119eee(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x8u)));  /* 03119eee FLD float ptr [EAX + 0x8] */
    c->eip = 0x3119eeeu; recomp_jump(c, 0x3119ef1u); return;
}

void fn_03119ef1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 03119ef1 MOV ECX,dword ptr [EAX] */
    c->eip = 0x3119ef1u; recomp_jump(c, 0x3119ef3u); return;
}

void fn_03119ef3(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[0] + 0x4u)));  /* 03119ef3 FLD float ptr [EAX + 0x4] */
    c->eip = 0x3119ef3u; recomp_jump(c, 0x3119ef6u); return;
}

void fn_03119ef6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[1]));  /* 03119ef6 MOV dword ptr [ESI + 0x144],ECX */
    c->eip = 0x3119ef6u; recomp_jump(c, 0x3119efcu); return;
}

void fn_03119efc(X86 *RECOMP_CTX c) {
    {   /* 03119efc FSTP float ptr [ESI + 0x148] */
        wrf32((c->r[6] + 0x148u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3119efcu; recomp_jump(c, 0x3119f02u); return;
}

void fn_03119f02(X86 *RECOMP_CTX c) {
    {   /* 03119f02 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3119f02u; recomp_jump(c, 0x3119f05u); return;
}

void fn_03119f05(X86 *RECOMP_CTX c) {
    {   /* 03119f05 FSTP float ptr [ESI + 0x14c] */
        wrf32((c->r[6] + 0x14cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x3119f05u; recomp_jump(c, 0x3119f0bu); return;
}

void fn_03119f0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[3]));  /* 03119f0b MOV dword ptr [ESI + 0x154],EBX */
    c->eip = 0x3119f0bu; recomp_jump(c, 0x3119f11u); return;
}

void fn_03119f11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x16cu), (uint32_t)(c->r[3]));  /* 03119f11 MOV dword ptr [ESI + 0x16c],EBX */
    c->eip = 0x3119f11u; recomp_jump(c, 0x3119f17u); return;
}

void fn_03119f17(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x185u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f17 MOV byte ptr [ESI + 0x185],BL */
    c->eip = 0x3119f17u; recomp_jump(c, 0x3119f1du); return;
}

void fn_03119f1d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x186u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f1d MOV byte ptr [ESI + 0x186],BL */
    c->eip = 0x3119f1du; recomp_jump(c, 0x3119f23u); return;
}

void fn_03119f23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[3]));  /* 03119f23 MOV dword ptr [ESI + 0x188],EBX */
    c->eip = 0x3119f23u; recomp_jump(c, 0x3119f29u); return;
}

void fn_03119f29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[3]));  /* 03119f29 MOV dword ptr [ESI + 0x18c],EBX */
    c->eip = 0x3119f29u; recomp_jump(c, 0x3119f2fu); return;
}

void fn_03119f2f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x190u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f2f MOV byte ptr [ESI + 0x190],BL */
    c->eip = 0x3119f2fu; recomp_jump(c, 0x3119f35u); return;
}

void fn_03119f35(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x191u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f35 MOV byte ptr [ESI + 0x191],BL */
    c->eip = 0x3119f35u; recomp_jump(c, 0x3119f3bu); return;
}

void fn_03119f3b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x192u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f3b MOV byte ptr [ESI + 0x192],BL */
    c->eip = 0x3119f3bu; recomp_jump(c, 0x3119f41u); return;
}

void fn_03119f41(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x193u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f41 MOV byte ptr [ESI + 0x193],BL */
    c->eip = 0x3119f41u; recomp_jump(c, 0x3119f47u); return;
}

void fn_03119f47(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x294u), (uint8_t)(0x1u));  /* 03119f47 MOV byte ptr [ESI + 0x294],0x1 */
    c->eip = 0x3119f47u; recomp_jump(c, 0x3119f4eu); return;
}

void fn_03119f4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x298u), (uint32_t)(0x10u));  /* 03119f4e MOV dword ptr [ESI + 0x298],0x10 */
    c->eip = 0x3119f4eu; recomp_jump(c, 0x3119f58u); return;
}

void fn_03119f58(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29cu), (uint8_t)((uint8_t)c->r[3]));  /* 03119f58 MOV byte ptr [ESI + 0x29c],BL */
    c->eip = 0x3119f58u; recomp_jump(c, 0x3119f5eu); return;
}

void fn_03119f5e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29du), (uint8_t)((uint8_t)c->r[3]));  /* 03119f5e MOV byte ptr [ESI + 0x29d],BL */
    c->eip = 0x3119f5eu; recomp_jump(c, 0x3119f64u); return;
}

void fn_03119f64(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29eu), (uint8_t)((uint8_t)c->r[3]));  /* 03119f64 MOV byte ptr [ESI + 0x29e],BL */
    c->eip = 0x3119f64u; recomp_jump(c, 0x3119f6au); return;
}

void fn_03119f6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(c->r[0]));  /* 03119f6a MOV dword ptr [ESI + 0x2a0],EAX */
    c->eip = 0x3119f6au; recomp_jump(c, 0x3119f70u); return;
}

void fn_03119f70(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a4u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f70 MOV byte ptr [ESI + 0x2a4],BL */
    c->eip = 0x3119f70u; recomp_jump(c, 0x3119f76u); return;
}

void fn_03119f76(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a5u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f76 MOV byte ptr [ESI + 0x2a5],BL */
    c->eip = 0x3119f76u; recomp_jump(c, 0x3119f7cu); return;
}

void fn_03119f7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(0x41200000u));  /* 03119f7c MOV dword ptr [ESI + 0x2a8],0x41200000 */
    c->eip = 0x3119f7cu; recomp_jump(c, 0x3119f86u); return;
}

void fn_03119f86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(0x41c80000u));  /* 03119f86 MOV dword ptr [ESI + 0x2ac],0x41c80000 */
    c->eip = 0x3119f86u; recomp_jump(c, 0x3119f90u); return;
}

void fn_03119f90(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2b0u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f90 MOV byte ptr [ESI + 0x2b0],BL */
    c->eip = 0x3119f90u; recomp_jump(c, 0x3119f96u); return;
}

void fn_03119f96(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2b1u), (uint8_t)((uint8_t)c->r[3]));  /* 03119f96 MOV byte ptr [ESI + 0x2b1],BL */
    c->eip = 0x3119f96u; recomp_jump(c, 0x3119f9cu); return;
}

void fn_03119f9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[3]));  /* 03119f9c MOV dword ptr [ESI + 0x2b4],EBX */
    c->eip = 0x3119f9cu; recomp_jump(c, 0x3119fa2u); return;
}

void fn_03119fa2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b8u), (uint32_t)(c->r[3]));  /* 03119fa2 MOV dword ptr [ESI + 0x2b8],EBX */
    c->eip = 0x3119fa2u; recomp_jump(c, 0x3119fa8u); return;
}

void fn_03119fa8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c0u), (uint32_t)(c->r[3]));  /* 03119fa8 MOV dword ptr [ESI + 0x2c0],EBX */
    c->eip = 0x3119fa8u; recomp_jump(c, 0x3119faeu); return;
}

void fn_03119fae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[3]));  /* 03119fae MOV dword ptr [ESI + 0x2c4],EBX */
    c->eip = 0x3119faeu; recomp_jump(c, 0x3119fb4u); return;
}

void fn_03119fb4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[3]));  /* 03119fb4 MOV dword ptr [ESI + 0x2c8],EBX */
    c->eip = 0x3119fb4u; recomp_jump(c, 0x3119fbau); return;
}

void fn_03119fba(X86 *RECOMP_CTX c) {
    {   /* 03119fba XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3119fbau; recomp_jump(c, 0x3119fbcu); return;
}

void fn_03119fbc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x158u);  /* 03119fbc LEA ECX,dword ptr [ESI + 0x158] */
    c->eip = 0x3119fbcu; recomp_jump(c, 0x3119fc2u); return;
}

void fn_03119fc2(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03119fc2 MOV dword ptr [ECX],EDX */
    c->eip = 0x3119fc2u; recomp_jump(c, 0x3119fc4u); return;
}

void fn_03119fc4(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 03119fc4 MOV dword ptr [ECX + 0x4],EDX */
    c->eip = 0x3119fc4u; recomp_jump(c, 0x3119fc7u); return;
}

void fn_03119fc7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 03119fc7 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x3119fc7u; recomp_jump(c, 0x3119fcau); return;
}

void fn_03119fca(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 03119fca MOV dword ptr [ECX + 0xc],EDX */
    c->eip = 0x3119fcau; recomp_jump(c, 0x3119fcdu); return;
}

void fn_03119fcd(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 03119fcd MOV dword ptr [ECX + 0x10],EDX */
    c->eip = 0x3119fcdu; recomp_jump(c, 0x3119fd0u); return;
}

void fn_03119fd0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x194u);  /* 03119fd0 LEA EDI,dword ptr [ESI + 0x194] */
    c->eip = 0x3119fd0u; recomp_jump(c, 0x3119fd6u); return;
}

void fn_03119fd6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40u;  /* 03119fd6 MOV ECX,0x40 */
    c->eip = 0x3119fd6u; recomp_jump(c, 0x3119fdbu); return;
}

void fn_03119fdb(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 03119fdb STOSD.REP */
    c->eip = 0x3119fdbu; recomp_jump(c, 0x3119fddu); return;
}

void fn_03119fdd(X86 *RECOMP_CTX c) {
    {   /* 03119fdd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3119fddu; recomp_jump(c, 0x3119fdeu); return;
}

void fn_03119fde(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 03119fde MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x3119fdeu; recomp_jump(c, 0x3119fe1u); return;
}

void fn_03119fe1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03119fe1 MOV EAX,ESI */
    c->eip = 0x3119fe1u; recomp_jump(c, 0x3119fe3u); return;
}

void fn_03119fe3(X86 *RECOMP_CTX c) {
    {   /* 03119fe3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3119fe3u; recomp_jump(c, 0x3119fe4u); return;
}

void fn_03119fe4(X86 *RECOMP_CTX c) {
    {   /* 03119fe4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3119fe4u; recomp_jump(c, 0x3119fe5u); return;
}

void fn_03119fe5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03119fe5 RET */
}

void fn_0311b6f0(X86 *RECOMP_CTX c) {
    {   /* 0311b6f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b6f0u; recomp_jump(c, 0x311b6f1u); return;
}

void fn_0311b6f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0311b6f1 MOV EBP,ESP */
    c->eip = 0x311b6f1u; recomp_jump(c, 0x311b6f3u); return;
}

void fn_0311b6f3(X86 *RECOMP_CTX c) {
    {   /* 0311b6f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b6f3u; recomp_jump(c, 0x311b6f5u); return;
}

void fn_0311b6f5(X86 *RECOMP_CTX c) {
    {   /* 0311b6f5 PUSH 0x31c9eb0 */
        uint32_t v_ = 0x31c9eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b6f5u; recomp_jump(c, 0x311b6fau); return;
}

void fn_0311b6fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0311b6fa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x311b6fau; recomp_jump(c, 0x311b700u); return;
}

void fn_0311b700(X86 *RECOMP_CTX c) {
    {   /* 0311b700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b700u; recomp_jump(c, 0x311b701u); return;
}

void fn_0311b701(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0311b701 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x311b701u; recomp_jump(c, 0x311b708u); return;
}

void fn_0311b708(X86 *RECOMP_CTX c) {
    {   /* 0311b708 SUB ESP,0x24 */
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
    c->eip = 0x311b708u; recomp_jump(c, 0x311b70bu); return;
}

void fn_0311b70b(X86 *RECOMP_CTX c) {
    {   /* 0311b70b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b70bu; recomp_jump(c, 0x311b70cu); return;
}

void fn_0311b70c(X86 *RECOMP_CTX c) {
    {   /* 0311b70c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b70cu; recomp_jump(c, 0x311b70du); return;
}

void fn_0311b70d(X86 *RECOMP_CTX c) {
    {   /* 0311b70d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b70du; recomp_jump(c, 0x311b70eu); return;
}

void fn_0311b70e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0311b70e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x311b70eu; recomp_jump(c, 0x311b711u); return;
}

void fn_0311b711(X86 *RECOMP_CTX c) {
    {   /* 0311b711 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x311b711u; recomp_jump(c, 0x311b713u); return;
}

void fn_0311b713(X86 *RECOMP_CTX c) {
    {   /* 0311b713 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x311b718u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x311b713u; recomp_jump(c, 0x311b718u); return;
}

void fn_0311b718(X86 *RECOMP_CTX c) {
    {   /* 0311b718 ADD ESP,0x4 */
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
    c->eip = 0x311b718u; recomp_jump(c, 0x311b71bu); return;
}

void fn_0311b71b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0311b71b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x311b71bu; recomp_jump(c, 0x311b71eu); return;
}

void fn_0311b71e(X86 *RECOMP_CTX c) {
    {   /* 0311b71e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x311b71eu; recomp_jump(c, 0x311b720u); return;
}

void fn_0311b720(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0311b720 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x311b720u; recomp_jump(c, 0x311b723u); return;
}

void fn_0311b723(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0311b723 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x311b723u; recomp_jump(c, 0x311b726u); return;
}

void fn_0311b726(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0311b726 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x311b726u; recomp_jump(c, 0x311b729u); return;
}

void fn_0311b729(X86 *RECOMP_CTX c) {
    {   /* 0311b729 CMP EAX,EDX */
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
    c->eip = 0x311b729u; recomp_jump(c, 0x311b72bu); return;
}

void fn_0311b72b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x311b72bu; recomp_jump(c, 0x311b72fu); return; }  /* 0311b72b JE 0x311b72f */
    c->eip = 0x311b72bu; recomp_jump(c, 0x311b72du); return;
}

void fn_0311b72d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0311b72d MOV dword ptr [EAX],EDX */
    c->eip = 0x311b72du; recomp_jump(c, 0x311b72fu); return;
}

void fn_0311b72f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0311b72f MOV EBX,0x1 */
    c->eip = 0x311b72fu; recomp_jump(c, 0x311b734u); return;
}

void fn_0311b734(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0311b734 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x311b734u; recomp_jump(c, 0x311b737u); return;
}

void fn_0311b737(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0311b737 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x311b737u; recomp_jump(c, 0x311b73au); return;
}

void fn_0311b73a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0311b73a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x311b73au; recomp_jump(c, 0x311b73du); return;
}

void fn_0311b73d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0311b73d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x311b73du; recomp_jump(c, 0x311b740u); return;
}

void fn_0311b740(X86 *RECOMP_CTX c) {
    {   /* 0311b740 CMP ECX,EDX */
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
    c->eip = 0x311b740u; recomp_jump(c, 0x311b742u); return;
}

void fn_0311b742(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x311b742u; recomp_jump(c, 0x311b746u); return; }  /* 0311b742 JE 0x311b746 */
    c->eip = 0x311b742u; recomp_jump(c, 0x311b744u); return;
}

void fn_0311b744(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0311b744 MOV dword ptr [ECX],EDX */
    c->eip = 0x311b744u; recomp_jump(c, 0x311b746u); return;
}

void fn_0311b746(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0311b746 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x311b746u; recomp_jump(c, 0x311b74du); return;
}

void fn_0311b74d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0311b74d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x311b74du; recomp_jump(c, 0x311b750u); return;
}

void fn_0311b750(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0311b750 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x311b750u; recomp_jump(c, 0x311b753u); return;
}

void fn_0311b753(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0311b753 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x311b753u; recomp_jump(c, 0x311b756u); return;
}

void fn_0311b756(X86 *RECOMP_CTX c) {
    {   /* 0311b756 CMP ECX,EDX */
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
    c->eip = 0x311b756u; recomp_jump(c, 0x311b758u); return;
}

void fn_0311b758(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x311b758u; recomp_jump(c, 0x311b75cu); return; }  /* 0311b758 JE 0x311b75c */
    c->eip = 0x311b758u; recomp_jump(c, 0x311b75au); return;
}

void fn_0311b75a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0311b75a MOV dword ptr [ECX],EDX */
    c->eip = 0x311b75au; recomp_jump(c, 0x311b75cu); return;
}

void fn_0311b75c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0311b75c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x311b75cu; recomp_jump(c, 0x311b763u); return;
}

void fn_0311b763(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 0311b763 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x311b763u; recomp_jump(c, 0x311b766u); return;
}

void fn_0311b766(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 0311b766 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x311b766u; recomp_jump(c, 0x311b769u); return;
}

void fn_0311b769(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0311b769 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x311b769u; recomp_jump(c, 0x311b76cu); return;
}

void fn_0311b76c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0311b76c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x311b76cu; recomp_jump(c, 0x311b773u); return;
}

void fn_0311b773(X86 *RECOMP_CTX c) {
    {   /* 0311b773 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x311b773u; recomp_jump(c, 0x311b774u); return;
}

void fn_0311b774(X86 *RECOMP_CTX c) {
    {   /* 0311b774 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x311b774u; recomp_jump(c, 0x311b775u); return;
}

void fn_0311b775(X86 *RECOMP_CTX c) {
    {   /* 0311b775 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x311b775u; recomp_jump(c, 0x311b776u); return;
}

void fn_0311b776(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0311b776 MOV ESP,EBP */
    c->eip = 0x311b776u; recomp_jump(c, 0x311b778u); return;
}

void fn_0311b778(X86 *RECOMP_CTX c) {
    {   /* 0311b778 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x311b778u; recomp_jump(c, 0x311b779u); return;
}

void fn_0311b779(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0311b779 RET */
}

void fn_031220f0(X86 *RECOMP_CTX c) {
    {   /* 031220f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31220f0u; recomp_jump(c, 0x31220f1u); return;
}

void fn_031220f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031220f1 MOV EBP,ESP */
    c->eip = 0x31220f1u; recomp_jump(c, 0x31220f3u); return;
}

void fn_031220f3(X86 *RECOMP_CTX c) {
    {   /* 031220f3 SUB ESP,0xc8 */
        uint32_t a_ = c->r[4], b_ = 0xc8u;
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
    c->eip = 0x31220f3u; recomp_jump(c, 0x31220f9u); return;
}

void fn_031220f9(X86 *RECOMP_CTX c) {
    {   /* 031220f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31220f9u; recomp_jump(c, 0x31220fau); return;
}

void fn_031220fa(X86 *RECOMP_CTX c) {
    {   /* 031220fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31220fau; recomp_jump(c, 0x31220fbu); return;
}

void fn_031220fb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031220fb MOV ESI,ECX */
    c->eip = 0x31220fbu; recomp_jump(c, 0x31220fdu); return;
}

void fn_031220fd(X86 *RECOMP_CTX c) {
    {   /* 031220fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31220fdu; recomp_jump(c, 0x31220feu); return;
}

void fn_031220fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 031220fe LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x31220feu; recomp_jump(c, 0x3122101u); return;
}

void fn_03122101(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321c6a0u));  /* 03122101 MOV dword ptr [ESI],0x321c6a0 */
    c->eip = 0x3122101u; recomp_jump(c, 0x3122107u); return;
}

void fn_03122107(X86 *RECOMP_CTX c) {
    {   /* 03122107 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x312210du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122107u; recomp_jump(c, 0x312210du); return;
}

void fn_0312210d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x31ddc1cu));  /* 0312210d MOV dword ptr [ESI + 0x24],0x31ddc1c */
    c->eip = 0x312210du; recomp_jump(c, 0x3122114u); return;
}

void fn_03122114(X86 *RECOMP_CTX c) {
    {   /* 03122114 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3122114u; recomp_jump(c, 0x3122116u); return;
}

void fn_03122116(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321c6ccu));  /* 03122116 MOV dword ptr [ESI],0x321c6cc */
    c->eip = 0x3122116u; recomp_jump(c, 0x312211cu); return;
}

void fn_0312211c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x321c6c8u));  /* 0312211c MOV dword ptr [ESI + 0x24],0x321c6c8 */
    c->eip = 0x312211cu; recomp_jump(c, 0x3122123u); return;
}

void fn_03122123(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(0x1u));  /* 03122123 MOV dword ptr [ESI + 0x28],0x1 */
    c->eip = 0x3122123u; recomp_jump(c, 0x312212au); return;
}

void fn_0312212a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 0312212a MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x312212au; recomp_jump(c, 0x312212du); return;
}

void fn_0312212d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 0312212d MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x312212du; recomp_jump(c, 0x3122130u); return;
}

void fn_03122130(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 03122130 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x3122130u; recomp_jump(c, 0x3122133u); return;
}

void fn_03122133(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 03122133 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x3122133u; recomp_jump(c, 0x3122136u); return;
}

void fn_03122136(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x60u), (uint8_t)(0x1u));  /* 03122136 MOV byte ptr [ESI + 0x60],0x1 */
    c->eip = 0x3122136u; recomp_jump(c, 0x312213au); return;
}

void fn_0312213a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x61u), (uint8_t)((uint8_t)c->r[3]));  /* 0312213a MOV byte ptr [ESI + 0x61],BL */
    c->eip = 0x312213au; recomp_jump(c, 0x312213du); return;
}

void fn_0312213d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x62u), (uint8_t)(0x1u));  /* 0312213d MOV byte ptr [ESI + 0x62],0x1 */
    c->eip = 0x312213du; recomp_jump(c, 0x3122141u); return;
}

void fn_03122141(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x63u), (uint8_t)((uint8_t)c->r[3]));  /* 03122141 MOV byte ptr [ESI + 0x63],BL */
    c->eip = 0x3122141u; recomp_jump(c, 0x3122144u); return;
}

void fn_03122144(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x64u), (uint8_t)(0x1u));  /* 03122144 MOV byte ptr [ESI + 0x64],0x1 */
    c->eip = 0x3122144u; recomp_jump(c, 0x3122148u); return;
}

void fn_03122148(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x94u), (uint8_t)((uint8_t)c->r[3]));  /* 03122148 MOV byte ptr [ESI + 0x94],BL */
    c->eip = 0x3122148u; recomp_jump(c, 0x312214eu); return;
}

void fn_0312214e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(0x9u));  /* 0312214e MOV dword ptr [ESI + 0x98],0x9 */
    c->eip = 0x312214eu; recomp_jump(c, 0x3122158u); return;
}

void fn_03122158(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9cu), (uint8_t)((uint8_t)c->r[3]));  /* 03122158 MOV byte ptr [ESI + 0x9c],BL */
    c->eip = 0x3122158u; recomp_jump(c, 0x312215eu); return;
}

void fn_0312215e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x68u);  /* 0312215e LEA EDI,dword ptr [ESI + 0x68] */
    c->eip = 0x312215eu; recomp_jump(c, 0x3122161u); return;
}

void fn_03122161(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xau));  /* 03122161 MOV dword ptr [EBP + -0xc],0xa */
    c->eip = 0x3122161u; recomp_jump(c, 0x3122168u); return;
}

void fn_03122168(X86 *RECOMP_CTX c) {
    {   /* 03122168 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122168u; recomp_jump(c, 0x312216au); return;
}

void fn_0312216a(X86 *RECOMP_CTX c) {
    {   /* 0312216a CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x312216fu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x312216au; recomp_jump(c, 0x312216fu); return;
}

void fn_0312216f(X86 *RECOMP_CTX c) {
    {   /* 0312216f ADD ESP,0x4 */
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
    c->eip = 0x312216fu; recomp_jump(c, 0x3122172u); return;
}

void fn_03122172(X86 *RECOMP_CTX c) {
    {   /* 03122172 CMP EAX,EBX */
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
    c->eip = 0x3122172u; recomp_jump(c, 0x3122174u); return;
}

void fn_03122174(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122174u; recomp_jump(c, 0x312217fu); return; }  /* 03122174 JE 0x312217f */
    c->eip = 0x3122174u; recomp_jump(c, 0x3122176u); return;
}

void fn_03122176(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03122176 MOV ECX,EAX */
    c->eip = 0x3122176u; recomp_jump(c, 0x3122178u); return;
}

void fn_03122178(X86 *RECOMP_CTX c) {
    {   /* 03122178 CALL 0x3015e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x312217du);
        recomp_call(c, 0x3015e60u);
    }
    c->eip = 0x3122178u; recomp_jump(c, 0x312217du); return;
}

void fn_0312217d(X86 *RECOMP_CTX c) {
    c->eip = 0x312217du; recomp_jump(c, 0x3122181u); return;  /* 0312217d JMP 0x3122181 */
}

void fn_0312217f(X86 *RECOMP_CTX c) {
    {   /* 0312217f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312217fu; recomp_jump(c, 0x3122181u); return;
}

void fn_03122181(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 03122181 MOV dword ptr [EDI],EAX */
    c->eip = 0x3122181u; recomp_jump(c, 0x3122183u); return;
}

void fn_03122183(X86 *RECOMP_CTX c) {
    {   /* 03122183 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    c->eip = 0x3122183u; recomp_jump(c, 0x3122186u); return;
}

void fn_03122186(X86 *RECOMP_CTX c) {
    {   /* 03122186 SUB dword ptr [EBP + -0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x3122186u; recomp_jump(c, 0x312218au); return;
}

void fn_0312218a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x312218au; recomp_jump(c, 0x3122168u); return; }  /* 0312218a JNE 0x3122168 */
    c->eip = 0x312218au; recomp_jump(c, 0x312218cu); return;
}

void fn_0312218c(X86 *RECOMP_CTX c) {
    {   /* 0312218c CMP dword ptr [0x32651c0],EBX */
        uint32_t ad_ = 0x32651c0u;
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
    c->eip = 0x312218cu; recomp_jump(c, 0x3122192u); return;
}

void fn_03122192(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3122192u; recomp_jump(c, 0x31221b6u); return; }  /* 03122192 JNE 0x31221b6 */
    c->eip = 0x3122192u; recomp_jump(c, 0x3122194u); return;
}

void fn_03122194(X86 *RECOMP_CTX c) {
    {   /* 03122194 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122194u; recomp_jump(c, 0x3122196u); return;
}

void fn_03122196(X86 *RECOMP_CTX c) {
    {   /* 03122196 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x312219bu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3122196u; recomp_jump(c, 0x312219bu); return;
}

void fn_0312219b(X86 *RECOMP_CTX c) {
    {   /* 0312219b ADD ESP,0x4 */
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
    c->eip = 0x312219bu; recomp_jump(c, 0x312219eu); return;
}

void fn_0312219e(X86 *RECOMP_CTX c) {
    {   /* 0312219e CMP EAX,EBX */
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
    c->eip = 0x312219eu; recomp_jump(c, 0x31221a0u); return;
}

void fn_031221a0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31221a0u; recomp_jump(c, 0x31221b0u); return; }  /* 031221a0 JE 0x31221b0 */
    c->eip = 0x31221a0u; recomp_jump(c, 0x31221a2u); return;
}

void fn_031221a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031221a2 MOV ECX,EAX */
    c->eip = 0x31221a2u; recomp_jump(c, 0x31221a4u); return;
}

void fn_031221a4(X86 *RECOMP_CTX c) {
    {   /* 031221a4 CALL 0x31a90f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31221a9u);
        recomp_call(c, 0x31a90f0u);
    }
    c->eip = 0x31221a4u; recomp_jump(c, 0x31221a9u); return;
}

void fn_031221a9(X86 *RECOMP_CTX c) {
    wr32(0x32651c0u, (uint32_t)(c->r[0]));  /* 031221a9 MOV dword ptr [0x32651c0],EAX */
    c->eip = 0x31221a9u; recomp_jump(c, 0x31221aeu); return;
}

void fn_031221ae(X86 *RECOMP_CTX c) {
    c->eip = 0x31221aeu; recomp_jump(c, 0x31221b6u); return;  /* 031221ae JMP 0x31221b6 */
}

void fn_031221b0(X86 *RECOMP_CTX c) {
    wr32(0x32651c0u, (uint32_t)(c->r[3]));  /* 031221b0 MOV dword ptr [0x32651c0],EBX */
    c->eip = 0x31221b0u; recomp_jump(c, 0x31221b6u); return;
}

void fn_031221b6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 031221b6 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x31221b6u; recomp_jump(c, 0x31221b9u); return;
}

void fn_031221b9(X86 *RECOMP_CTX c) {
    {   /* 031221b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31221b9u; recomp_jump(c, 0x31221bau); return;
}

void fn_031221ba(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)(0x7u));  /* 031221ba MOV byte ptr [EBP + -0xc],0x7 */
    c->eip = 0x31221bau; recomp_jump(c, 0x31221beu); return;
}

void fn_031221be(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff5u), (uint8_t)((uint8_t)c->r[3]));  /* 031221be MOV byte ptr [EBP + -0xb],BL */
    c->eip = 0x31221beu; recomp_jump(c, 0x31221c1u); return;
}

void fn_031221c1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff6u), (uint8_t)((uint8_t)c->r[3]));  /* 031221c1 MOV byte ptr [EBP + -0xa],BL */
    c->eip = 0x31221c1u; recomp_jump(c, 0x31221c4u); return;
}

void fn_031221c4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff7u), (uint8_t)((uint8_t)c->r[3]));  /* 031221c4 MOV byte ptr [EBP + -0x9],BL */
    c->eip = 0x31221c4u; recomp_jump(c, 0x31221c7u); return;
}

void fn_031221c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031221c7 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31221c7u; recomp_jump(c, 0x31221cau); return;
}

void fn_031221ca(X86 *RECOMP_CTX c) {
    {   /* 031221ca PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31221cau; recomp_jump(c, 0x31221ccu); return;
}

void fn_031221cc(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff0u), (uint16_t)((uint16_t)c->r[3]));  /* 031221cc MOV word ptr [EBP + -0x10],BX */
    c->eip = 0x31221ccu; recomp_jump(c, 0x31221d0u); return;
}

void fn_031221d0(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff2u), (uint16_t)((uint16_t)c->r[3]));  /* 031221d0 MOV word ptr [EBP + -0xe],BX */
    c->eip = 0x31221d0u; recomp_jump(c, 0x31221d4u); return;
}

void fn_031221d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 031221d4 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x31221d4u; recomp_jump(c, 0x31221d7u); return;
}

void fn_031221d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 031221d7 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x31221d7u; recomp_jump(c, 0x31221dau); return;
}

void fn_031221da(X86 *RECOMP_CTX c) {
    {   /* 031221da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31221dau; recomp_jump(c, 0x31221dbu); return;
}

void fn_031221db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 031221db LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x31221dbu; recomp_jump(c, 0x31221deu); return;
}

void fn_031221de(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)(0x1u));  /* 031221de MOV byte ptr [ESI + 0x4],0x1 */
    c->eip = 0x31221deu; recomp_jump(c, 0x31221e2u); return;
}

void fn_031221e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 031221e2 MOV dword ptr [EBP + -0x34],EBX */
    c->eip = 0x31221e2u; recomp_jump(c, 0x31221e5u); return;
}

void fn_031221e5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 031221e5 MOV dword ptr [EBP + -0x30],EBX */
    c->eip = 0x31221e5u; recomp_jump(c, 0x31221e8u); return;
}

void fn_031221e8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 031221e8 MOV dword ptr [EBP + -0x2c],EBX */
    c->eip = 0x31221e8u; recomp_jump(c, 0x31221ebu); return;
}

void fn_031221eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 031221eb MOV dword ptr [EBP + -0x44],EBX */
    c->eip = 0x31221ebu; recomp_jump(c, 0x31221eeu); return;
}

void fn_031221ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 031221ee MOV dword ptr [EBP + -0x40],EBX */
    c->eip = 0x31221eeu; recomp_jump(c, 0x31221f1u); return;
}

void fn_031221f1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 031221f1 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x31221f1u; recomp_jump(c, 0x31221f4u); return;
}

void fn_031221f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031221f4 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31221f4u; recomp_jump(c, 0x31221f7u); return;
}

void fn_031221f7(X86 *RECOMP_CTX c) {
    {   /* 031221f7 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31221fcu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x31221f7u; recomp_jump(c, 0x31221fcu); return;
}

void fn_031221fc(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 031221fc MOV EDI,dword ptr [EBP + -0x34] */
    c->eip = 0x31221fcu; recomp_jump(c, 0x31221ffu); return;
}

void fn_031221ff(X86 *RECOMP_CTX c) {
    {   /* 031221ff CMP EDI,EBX */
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
    c->eip = 0x31221ffu; recomp_jump(c, 0x3122201u); return;
}

void fn_03122201(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)(0x4u));  /* 03122201 MOV byte ptr [EBP + -0xc],0x4 */
    c->eip = 0x3122201u; recomp_jump(c, 0x3122205u); return;
}

void fn_03122205(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff5u), (uint8_t)((uint8_t)c->r[3]));  /* 03122205 MOV byte ptr [EBP + -0xb],BL */
    c->eip = 0x3122205u; recomp_jump(c, 0x3122208u); return;
}

void fn_03122208(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff6u), (uint8_t)(0x3u));  /* 03122208 MOV byte ptr [EBP + -0xa],0x3 */
    c->eip = 0x3122208u; recomp_jump(c, 0x312220cu); return;
}

void fn_0312220c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff7u), (uint8_t)((uint8_t)c->r[3]));  /* 0312220c MOV byte ptr [EBP + -0x9],BL */
    c->eip = 0x312220cu; recomp_jump(c, 0x312220fu); return;
}

void fn_0312220f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0312220f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x312220fu; recomp_jump(c, 0x3122212u); return;
}

void fn_03122212(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff0u), (uint16_t)((uint16_t)c->r[3]));  /* 03122212 MOV word ptr [EBP + -0x10],BX */
    c->eip = 0x3122212u; recomp_jump(c, 0x3122216u); return;
}

void fn_03122216(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff2u), (uint16_t)(0x8u));  /* 03122216 MOV word ptr [EBP + -0xe],0x8 */
    c->eip = 0x3122216u; recomp_jump(c, 0x312221cu); return;
}

void fn_0312221c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0312221c MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x312221cu; recomp_jump(c, 0x312221fu); return;
}

void fn_0312221f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0312221f MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x312221fu; recomp_jump(c, 0x3122222u); return;
}

void fn_03122222(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 03122222 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x3122222u; recomp_jump(c, 0x3122225u); return;
}

void fn_03122225(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 03122225 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x3122225u; recomp_jump(c, 0x3122228u); return;
}

void fn_03122228(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122228u; recomp_jump(c, 0x312225eu); return; }  /* 03122228 JE 0x312225e */
    c->eip = 0x3122228u; recomp_jump(c, 0x312222au); return;
}

void fn_0312222a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0312222a MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x312222au; recomp_jump(c, 0x312222du); return;
}

void fn_0312222d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0312222d MOV EAX,ECX */
    c->eip = 0x312222du; recomp_jump(c, 0x312222fu); return;
}

void fn_0312222f(X86 *RECOMP_CTX c) {
    {   /* 0312222f SUB EAX,EDI */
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
    c->eip = 0x312222fu; recomp_jump(c, 0x3122231u); return;
}

void fn_03122231(X86 *RECOMP_CTX c) {
    {   /* 03122231 SUB EDX,EDI */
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
    c->eip = 0x3122231u; recomp_jump(c, 0x3122233u); return;
}

void fn_03122233(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122233 SAR EAX,0x3 */
    c->eip = 0x3122233u; recomp_jump(c, 0x3122236u); return;
}

void fn_03122236(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 03122236 SAR EDX,0x3 */
    c->eip = 0x3122236u; recomp_jump(c, 0x3122239u); return;
}

void fn_03122239(X86 *RECOMP_CTX c) {
    {   /* 03122239 CMP EAX,EDX */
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
    c->eip = 0x3122239u; recomp_jump(c, 0x312223bu); return;
}

void fn_0312223b(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x312223bu; recomp_jump(c, 0x312225eu); return; }  /* 0312223b JAE 0x312225e */
    c->eip = 0x312223bu; recomp_jump(c, 0x312223du); return;
}

void fn_0312223d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0312223d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x312223du; recomp_jump(c, 0x3122240u); return;
}

void fn_03122240(X86 *RECOMP_CTX c) {
    {   /* 03122240 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122240u; recomp_jump(c, 0x3122241u); return;
}

void fn_03122241(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 03122241 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x3122241u; recomp_jump(c, 0x3122244u); return;
}

void fn_03122244(X86 *RECOMP_CTX c) {
    {   /* 03122244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122244u; recomp_jump(c, 0x3122245u); return;
}

void fn_03122245(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 03122245 LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x3122245u; recomp_jump(c, 0x3122248u); return;
}

void fn_03122248(X86 *RECOMP_CTX c) {
    {   /* 03122248 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122248u; recomp_jump(c, 0x3122249u); return;
}

void fn_03122249(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 03122249 MOV EDX,0x1 */
    c->eip = 0x3122249u; recomp_jump(c, 0x312224eu); return;
}

void fn_0312224e(X86 *RECOMP_CTX c) {
    {   /* 0312224e CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122253u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x312224eu; recomp_jump(c, 0x3122253u); return;
}

void fn_03122253(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 03122253 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x3122253u; recomp_jump(c, 0x3122256u); return;
}

void fn_03122256(X86 *RECOMP_CTX c) {
    {   /* 03122256 ADD ECX,0x8 */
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
    c->eip = 0x3122256u; recomp_jump(c, 0x3122259u); return;
}

void fn_03122259(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03122259 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3122259u; recomp_jump(c, 0x312225cu); return;
}

void fn_0312225c(X86 *RECOMP_CTX c) {
    c->eip = 0x312225cu; recomp_jump(c, 0x3122273u); return;  /* 0312225c JMP 0x3122273 */
}

void fn_0312225e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0312225e LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x312225eu; recomp_jump(c, 0x3122261u); return;
}

void fn_03122261(X86 *RECOMP_CTX c) {
    {   /* 03122261 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122261u; recomp_jump(c, 0x3122262u); return;
}

void fn_03122262(X86 *RECOMP_CTX c) {
    {   /* 03122262 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122262u; recomp_jump(c, 0x3122264u); return;
}

void fn_03122264(X86 *RECOMP_CTX c) {
    {   /* 03122264 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122264u; recomp_jump(c, 0x3122265u); return;
}

void fn_03122265(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03122265 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3122265u; recomp_jump(c, 0x3122268u); return;
}

void fn_03122268(X86 *RECOMP_CTX c) {
    {   /* 03122268 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312226du);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122268u; recomp_jump(c, 0x312226du); return;
}

void fn_0312226d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 0312226d MOV EDI,dword ptr [EBP + -0x34] */
    c->eip = 0x312226du; recomp_jump(c, 0x3122270u); return;
}

void fn_03122270(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 03122270 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x3122270u; recomp_jump(c, 0x3122273u); return;
}

void fn_03122273(X86 *RECOMP_CTX c) {
    {   /* 03122273 CMP EDI,EBX */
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
    c->eip = 0x3122273u; recomp_jump(c, 0x3122275u); return;
}

void fn_03122275(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff0u), (uint16_t)((uint16_t)c->r[3]));  /* 03122275 MOV word ptr [EBP + -0x10],BX */
    c->eip = 0x3122275u; recomp_jump(c, 0x3122279u); return;
}

void fn_03122279(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff2u), (uint16_t)(0xcu));  /* 03122279 MOV word ptr [EBP + -0xe],0xc */
    c->eip = 0x3122279u; recomp_jump(c, 0x312227fu); return;
}

void fn_0312227f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0312227f MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x312227fu; recomp_jump(c, 0x3122282u); return;
}

void fn_03122282(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)(0x6u));  /* 03122282 MOV byte ptr [EBP + -0xc],0x6 */
    c->eip = 0x3122282u; recomp_jump(c, 0x3122286u); return;
}

void fn_03122286(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff5u), (uint8_t)((uint8_t)c->r[3]));  /* 03122286 MOV byte ptr [EBP + -0xb],BL */
    c->eip = 0x3122286u; recomp_jump(c, 0x3122289u); return;
}

void fn_03122289(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff6u), (uint8_t)(0x5u));  /* 03122289 MOV byte ptr [EBP + -0xa],0x5 */
    c->eip = 0x3122289u; recomp_jump(c, 0x312228du); return;
}

void fn_0312228d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff7u), (uint8_t)((uint8_t)c->r[3]));  /* 0312228d MOV byte ptr [EBP + -0x9],BL */
    c->eip = 0x312228du; recomp_jump(c, 0x3122290u); return;
}

void fn_03122290(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 03122290 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x3122290u; recomp_jump(c, 0x3122293u); return;
}

void fn_03122293(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 03122293 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x3122293u; recomp_jump(c, 0x3122296u); return;
}

void fn_03122296(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 03122296 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x3122296u; recomp_jump(c, 0x3122299u); return;
}

void fn_03122299(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122299u; recomp_jump(c, 0x31222cfu); return; }  /* 03122299 JE 0x31222cf */
    c->eip = 0x3122299u; recomp_jump(c, 0x312229bu); return;
}

void fn_0312229b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0312229b MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x312229bu; recomp_jump(c, 0x312229eu); return;
}

void fn_0312229e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0312229e MOV EAX,ECX */
    c->eip = 0x312229eu; recomp_jump(c, 0x31222a0u); return;
}

void fn_031222a0(X86 *RECOMP_CTX c) {
    {   /* 031222a0 SUB EAX,EDI */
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
    c->eip = 0x31222a0u; recomp_jump(c, 0x31222a2u); return;
}

void fn_031222a2(X86 *RECOMP_CTX c) {
    {   /* 031222a2 SUB EDX,EDI */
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
    c->eip = 0x31222a2u; recomp_jump(c, 0x31222a4u); return;
}

void fn_031222a4(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 031222a4 SAR EAX,0x3 */
    c->eip = 0x31222a4u; recomp_jump(c, 0x31222a7u); return;
}

void fn_031222a7(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 031222a7 SAR EDX,0x3 */
    c->eip = 0x31222a7u; recomp_jump(c, 0x31222aau); return;
}

void fn_031222aa(X86 *RECOMP_CTX c) {
    {   /* 031222aa CMP EAX,EDX */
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
    c->eip = 0x31222aau; recomp_jump(c, 0x31222acu); return;
}

void fn_031222ac(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x31222acu; recomp_jump(c, 0x31222cfu); return; }  /* 031222ac JAE 0x31222cf */
    c->eip = 0x31222acu; recomp_jump(c, 0x31222aeu); return;
}

void fn_031222ae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 031222ae MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x31222aeu; recomp_jump(c, 0x31222b1u); return;
}

void fn_031222b1(X86 *RECOMP_CTX c) {
    {   /* 031222b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31222b1u; recomp_jump(c, 0x31222b2u); return;
}

void fn_031222b2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 031222b2 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x31222b2u; recomp_jump(c, 0x31222b5u); return;
}

void fn_031222b5(X86 *RECOMP_CTX c) {
    {   /* 031222b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31222b5u; recomp_jump(c, 0x31222b6u); return;
}

void fn_031222b6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 031222b6 LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x31222b6u; recomp_jump(c, 0x31222b9u); return;
}

void fn_031222b9(X86 *RECOMP_CTX c) {
    {   /* 031222b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31222b9u; recomp_jump(c, 0x31222bau); return;
}

void fn_031222ba(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 031222ba MOV EDX,0x1 */
    c->eip = 0x31222bau; recomp_jump(c, 0x31222bfu); return;
}

void fn_031222bf(X86 *RECOMP_CTX c) {
    {   /* 031222bf CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31222c4u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x31222bfu; recomp_jump(c, 0x31222c4u); return;
}

void fn_031222c4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 031222c4 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x31222c4u; recomp_jump(c, 0x31222c7u); return;
}

void fn_031222c7(X86 *RECOMP_CTX c) {
    {   /* 031222c7 ADD ECX,0x8 */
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
    c->eip = 0x31222c7u; recomp_jump(c, 0x31222cau); return;
}

void fn_031222ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 031222ca MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x31222cau; recomp_jump(c, 0x31222cdu); return;
}

void fn_031222cd(X86 *RECOMP_CTX c) {
    c->eip = 0x31222cdu; recomp_jump(c, 0x31222e4u); return;  /* 031222cd JMP 0x31222e4 */
}

void fn_031222cf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 031222cf LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31222cfu; recomp_jump(c, 0x31222d2u); return;
}

void fn_031222d2(X86 *RECOMP_CTX c) {
    {   /* 031222d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31222d2u; recomp_jump(c, 0x31222d3u); return;
}

void fn_031222d3(X86 *RECOMP_CTX c) {
    {   /* 031222d3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31222d3u; recomp_jump(c, 0x31222d5u); return;
}

void fn_031222d5(X86 *RECOMP_CTX c) {
    {   /* 031222d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31222d5u; recomp_jump(c, 0x31222d6u); return;
}

void fn_031222d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 031222d6 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x31222d6u; recomp_jump(c, 0x31222d9u); return;
}

void fn_031222d9(X86 *RECOMP_CTX c) {
    {   /* 031222d9 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31222deu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x31222d9u; recomp_jump(c, 0x31222deu); return;
}

void fn_031222de(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 031222de MOV EDI,dword ptr [EBP + -0x34] */
    c->eip = 0x31222deu; recomp_jump(c, 0x31222e1u); return;
}

void fn_031222e1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 031222e1 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x31222e1u; recomp_jump(c, 0x31222e4u); return;
}

void fn_031222e4(X86 *RECOMP_CTX c) {
    {   /* 031222e4 CMP EDI,EBX */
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
    c->eip = 0x31222e4u; recomp_jump(c, 0x31222e6u); return;
}

void fn_031222e6(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff0u), (uint16_t)(0xffu));  /* 031222e6 MOV word ptr [EBP + -0x10],0xff */
    c->eip = 0x31222e6u; recomp_jump(c, 0x31222ecu); return;
}

void fn_031222ec(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff2u), (uint16_t)((uint16_t)c->r[3]));  /* 031222ec MOV word ptr [EBP + -0xe],BX */
    c->eip = 0x31222ecu; recomp_jump(c, 0x31222f0u); return;
}

void fn_031222f0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)(0x11u));  /* 031222f0 MOV byte ptr [EBP + -0xc],0x11 */
    c->eip = 0x31222f0u; recomp_jump(c, 0x31222f4u); return;
}

void fn_031222f4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff5u), (uint8_t)((uint8_t)c->r[3]));  /* 031222f4 MOV byte ptr [EBP + -0xb],BL */
    c->eip = 0x31222f4u; recomp_jump(c, 0x31222f7u); return;
}

void fn_031222f7(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff6u), (uint8_t)((uint8_t)c->r[3]));  /* 031222f7 MOV byte ptr [EBP + -0xa],BL */
    c->eip = 0x31222f7u; recomp_jump(c, 0x31222fau); return;
}

void fn_031222fa(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff7u), (uint8_t)((uint8_t)c->r[3]));  /* 031222fa MOV byte ptr [EBP + -0x9],BL */
    c->eip = 0x31222fau; recomp_jump(c, 0x31222fdu); return;
}

void fn_031222fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31222fdu; recomp_jump(c, 0x312232au); return; }  /* 031222fd JE 0x312232a */
    c->eip = 0x31222fdu; recomp_jump(c, 0x31222ffu); return;
}

void fn_031222ff(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 031222ff MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x31222ffu; recomp_jump(c, 0x3122302u); return;
}

void fn_03122302(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03122302 MOV EAX,ECX */
    c->eip = 0x3122302u; recomp_jump(c, 0x3122304u); return;
}

void fn_03122304(X86 *RECOMP_CTX c) {
    {   /* 03122304 SUB EAX,EDI */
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
    c->eip = 0x3122304u; recomp_jump(c, 0x3122306u); return;
}

void fn_03122306(X86 *RECOMP_CTX c) {
    {   /* 03122306 SUB EDX,EDI */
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
    c->eip = 0x3122306u; recomp_jump(c, 0x3122308u); return;
}

void fn_03122308(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122308 SAR EAX,0x3 */
    c->eip = 0x3122308u; recomp_jump(c, 0x312230bu); return;
}

void fn_0312230b(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 0312230b SAR EDX,0x3 */
    c->eip = 0x312230bu; recomp_jump(c, 0x312230eu); return;
}

void fn_0312230e(X86 *RECOMP_CTX c) {
    {   /* 0312230e CMP EAX,EDX */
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
    c->eip = 0x312230eu; recomp_jump(c, 0x3122310u); return;
}

void fn_03122310(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3122310u; recomp_jump(c, 0x312232au); return; }  /* 03122310 JAE 0x312232a */
    c->eip = 0x3122310u; recomp_jump(c, 0x3122312u); return;
}

void fn_03122312(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 03122312 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x3122312u; recomp_jump(c, 0x3122315u); return;
}

void fn_03122315(X86 *RECOMP_CTX c) {
    {   /* 03122315 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122315u; recomp_jump(c, 0x3122316u); return;
}

void fn_03122316(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 03122316 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x3122316u; recomp_jump(c, 0x3122319u); return;
}

void fn_03122319(X86 *RECOMP_CTX c) {
    {   /* 03122319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122319u; recomp_jump(c, 0x312231au); return;
}

void fn_0312231a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 0312231a LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x312231au; recomp_jump(c, 0x312231du); return;
}

void fn_0312231d(X86 *RECOMP_CTX c) {
    {   /* 0312231d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312231du; recomp_jump(c, 0x312231eu); return;
}

void fn_0312231e(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0312231e MOV EDX,0x1 */
    c->eip = 0x312231eu; recomp_jump(c, 0x3122323u); return;
}

void fn_03122323(X86 *RECOMP_CTX c) {
    {   /* 03122323 CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122328u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x3122323u; recomp_jump(c, 0x3122328u); return;
}

void fn_03122328(X86 *RECOMP_CTX c) {
    c->eip = 0x3122328u; recomp_jump(c, 0x312233cu); return;  /* 03122328 JMP 0x312233c */
}

void fn_0312232a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0312232a LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x312232au; recomp_jump(c, 0x312232du); return;
}

void fn_0312232d(X86 *RECOMP_CTX c) {
    {   /* 0312232d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312232du; recomp_jump(c, 0x312232eu); return;
}

void fn_0312232e(X86 *RECOMP_CTX c) {
    {   /* 0312232e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312232eu; recomp_jump(c, 0x3122330u); return;
}

void fn_03122330(X86 *RECOMP_CTX c) {
    {   /* 03122330 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122330u; recomp_jump(c, 0x3122331u); return;
}

void fn_03122331(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03122331 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3122331u; recomp_jump(c, 0x3122334u); return;
}

void fn_03122334(X86 *RECOMP_CTX c) {
    {   /* 03122334 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122339u);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122334u; recomp_jump(c, 0x3122339u); return;
}

void fn_03122339(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 03122339 MOV EDI,dword ptr [EBP + -0x34] */
    c->eip = 0x3122339u; recomp_jump(c, 0x312233cu); return;
}

void fn_0312233c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0312233c MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x312233cu; recomp_jump(c, 0x3122342u); return;
}

void fn_03122342(X86 *RECOMP_CTX c) {
    {   /* 03122342 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122342u; recomp_jump(c, 0x3122343u); return;
}

void fn_03122343(X86 *RECOMP_CTX c) {
    {   /* 03122343 CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122348u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x3122343u; recomp_jump(c, 0x3122348u); return;
}

void fn_03122348(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 03122348 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x3122348u; recomp_jump(c, 0x312234bu); return;
}

void fn_0312234b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0312234b LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x312234bu; recomp_jump(c, 0x312234eu); return;
}

void fn_0312234e(X86 *RECOMP_CTX c) {
    {   /* 0312234e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312234eu; recomp_jump(c, 0x312234fu); return;
}

void fn_0312234f(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 0312234f MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x312234fu; recomp_jump(c, 0x3122353u); return;
}

void fn_03122353(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 03122353 MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x3122353u; recomp_jump(c, 0x3122357u); return;
}

void fn_03122357(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 03122357 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x3122357u; recomp_jump(c, 0x312235au); return;
}

void fn_0312235a(X86 *RECOMP_CTX c) {
    {   /* 0312235a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312235au; recomp_jump(c, 0x312235cu); return;
}

void fn_0312235c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0312235c MOV byte ptr [EBP + -0x4],0x7 */
    c->eip = 0x312235cu; recomp_jump(c, 0x3122360u); return;
}

void fn_03122360(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 03122360 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x3122360u; recomp_jump(c, 0x3122363u); return;
}

void fn_03122363(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[3]));  /* 03122363 MOV byte ptr [EBP + -0x2],BL */
    c->eip = 0x3122363u; recomp_jump(c, 0x3122366u); return;
}

void fn_03122366(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 03122366 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x3122366u; recomp_jump(c, 0x3122369u); return;
}

void fn_03122369(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 03122369 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3122369u; recomp_jump(c, 0x312236cu); return;
}

void fn_0312236c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0312236c MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x312236cu; recomp_jump(c, 0x312236fu); return;
}

void fn_0312236f(X86 *RECOMP_CTX c) {
    {   /* 0312236f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312236fu; recomp_jump(c, 0x3122370u); return;
}

void fn_03122370(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 03122370 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x3122370u; recomp_jump(c, 0x3122373u); return;
}

void fn_03122373(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 03122373 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x3122373u; recomp_jump(c, 0x3122376u); return;
}

void fn_03122376(X86 *RECOMP_CTX c) {
    {   /* 03122376 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312237bu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122376u; recomp_jump(c, 0x312237bu); return;
}

void fn_0312237b(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 0312237b MOV EDI,dword ptr [EBP + -0x44] */
    c->eip = 0x312237bu; recomp_jump(c, 0x312237eu); return;
}

void fn_0312237e(X86 *RECOMP_CTX c) {
    {   /* 0312237e CMP EDI,EBX */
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
    c->eip = 0x312237eu; recomp_jump(c, 0x3122380u); return;
}

void fn_03122380(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 03122380 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x3122380u; recomp_jump(c, 0x3122384u); return;
}

void fn_03122384(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)(0x8u));  /* 03122384 MOV word ptr [EBP + -0x6],0x8 */
    c->eip = 0x3122384u; recomp_jump(c, 0x312238au); return;
}

void fn_0312238a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0312238a MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x312238au; recomp_jump(c, 0x312238du); return;
}

void fn_0312238d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0312238d MOV byte ptr [EBP + -0x4],0x4 */
    c->eip = 0x312238du; recomp_jump(c, 0x3122391u); return;
}

void fn_03122391(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 03122391 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x3122391u; recomp_jump(c, 0x3122394u); return;
}

void fn_03122394(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x3u));  /* 03122394 MOV byte ptr [EBP + -0x2],0x3 */
    c->eip = 0x3122394u; recomp_jump(c, 0x3122398u); return;
}

void fn_03122398(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 03122398 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x3122398u; recomp_jump(c, 0x312239bu); return;
}

void fn_0312239b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0312239b MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x312239bu; recomp_jump(c, 0x312239eu); return;
}

void fn_0312239e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0312239e MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x312239eu; recomp_jump(c, 0x31223a1u); return;
}

void fn_031223a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 031223a1 MOV ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x31223a1u; recomp_jump(c, 0x31223a4u); return;
}

void fn_031223a4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 031223a4 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x31223a4u; recomp_jump(c, 0x31223a7u); return;
}

void fn_031223a7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31223a7u; recomp_jump(c, 0x31223ddu); return; }  /* 031223a7 JE 0x31223dd */
    c->eip = 0x31223a7u; recomp_jump(c, 0x31223a9u); return;
}

void fn_031223a9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 031223a9 MOV EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x31223a9u; recomp_jump(c, 0x31223acu); return;
}

void fn_031223ac(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031223ac MOV EAX,ECX */
    c->eip = 0x31223acu; recomp_jump(c, 0x31223aeu); return;
}

void fn_031223ae(X86 *RECOMP_CTX c) {
    {   /* 031223ae SUB EAX,EDI */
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
    c->eip = 0x31223aeu; recomp_jump(c, 0x31223b0u); return;
}

void fn_031223b0(X86 *RECOMP_CTX c) {
    {   /* 031223b0 SUB EDX,EDI */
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
    c->eip = 0x31223b0u; recomp_jump(c, 0x31223b2u); return;
}

void fn_031223b2(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 031223b2 SAR EAX,0x3 */
    c->eip = 0x31223b2u; recomp_jump(c, 0x31223b5u); return;
}

void fn_031223b5(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 031223b5 SAR EDX,0x3 */
    c->eip = 0x31223b5u; recomp_jump(c, 0x31223b8u); return;
}

void fn_031223b8(X86 *RECOMP_CTX c) {
    {   /* 031223b8 CMP EAX,EDX */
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
    c->eip = 0x31223b8u; recomp_jump(c, 0x31223bau); return;
}

void fn_031223ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x31223bau; recomp_jump(c, 0x31223ddu); return; }  /* 031223ba JAE 0x31223dd */
    c->eip = 0x31223bau; recomp_jump(c, 0x31223bcu); return;
}

void fn_031223bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 031223bc MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x31223bcu; recomp_jump(c, 0x31223bfu); return;
}

void fn_031223bf(X86 *RECOMP_CTX c) {
    {   /* 031223bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31223bfu; recomp_jump(c, 0x31223c0u); return;
}

void fn_031223c0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 031223c0 LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x31223c0u; recomp_jump(c, 0x31223c3u); return;
}

void fn_031223c3(X86 *RECOMP_CTX c) {
    {   /* 031223c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31223c3u; recomp_jump(c, 0x31223c4u); return;
}

void fn_031223c4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 031223c4 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x31223c4u; recomp_jump(c, 0x31223c7u); return;
}

void fn_031223c7(X86 *RECOMP_CTX c) {
    {   /* 031223c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31223c7u; recomp_jump(c, 0x31223c8u); return;
}

void fn_031223c8(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 031223c8 MOV EDX,0x1 */
    c->eip = 0x31223c8u; recomp_jump(c, 0x31223cdu); return;
}

void fn_031223cd(X86 *RECOMP_CTX c) {
    {   /* 031223cd CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31223d2u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x31223cdu; recomp_jump(c, 0x31223d2u); return;
}

void fn_031223d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 031223d2 MOV ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x31223d2u; recomp_jump(c, 0x31223d5u); return;
}

void fn_031223d5(X86 *RECOMP_CTX c) {
    {   /* 031223d5 ADD ECX,0x8 */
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
    c->eip = 0x31223d5u; recomp_jump(c, 0x31223d8u); return;
}

void fn_031223d8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 031223d8 MOV dword ptr [EBP + -0x40],ECX */
    c->eip = 0x31223d8u; recomp_jump(c, 0x31223dbu); return;
}

void fn_031223db(X86 *RECOMP_CTX c) {
    c->eip = 0x31223dbu; recomp_jump(c, 0x31223f2u); return;  /* 031223db JMP 0x31223f2 */
}

void fn_031223dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 031223dd LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x31223ddu; recomp_jump(c, 0x31223e0u); return;
}

void fn_031223e0(X86 *RECOMP_CTX c) {
    {   /* 031223e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31223e0u; recomp_jump(c, 0x31223e1u); return;
}

void fn_031223e1(X86 *RECOMP_CTX c) {
    {   /* 031223e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31223e1u; recomp_jump(c, 0x31223e3u); return;
}

void fn_031223e3(X86 *RECOMP_CTX c) {
    {   /* 031223e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31223e3u; recomp_jump(c, 0x31223e4u); return;
}

void fn_031223e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 031223e4 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x31223e4u; recomp_jump(c, 0x31223e7u); return;
}

void fn_031223e7(X86 *RECOMP_CTX c) {
    {   /* 031223e7 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31223ecu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x31223e7u; recomp_jump(c, 0x31223ecu); return;
}

void fn_031223ec(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 031223ec MOV EDI,dword ptr [EBP + -0x44] */
    c->eip = 0x31223ecu; recomp_jump(c, 0x31223efu); return;
}

void fn_031223ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 031223ef MOV ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x31223efu; recomp_jump(c, 0x31223f2u); return;
}

void fn_031223f2(X86 *RECOMP_CTX c) {
    {   /* 031223f2 CMP EDI,EBX */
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
    c->eip = 0x31223f2u; recomp_jump(c, 0x31223f4u); return;
}

void fn_031223f4(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 031223f4 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x31223f4u; recomp_jump(c, 0x31223f8u); return;
}

void fn_031223f8(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)(0xcu));  /* 031223f8 MOV word ptr [EBP + -0x6],0xc */
    c->eip = 0x31223f8u; recomp_jump(c, 0x31223feu); return;
}

void fn_031223fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031223fe MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31223feu; recomp_jump(c, 0x3122401u); return;
}

void fn_03122401(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 03122401 MOV byte ptr [EBP + -0x4],0x6 */
    c->eip = 0x3122401u; recomp_jump(c, 0x3122405u); return;
}

void fn_03122405(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 03122405 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x3122405u; recomp_jump(c, 0x3122408u); return;
}

void fn_03122408(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 03122408 MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x3122408u; recomp_jump(c, 0x312240cu); return;
}

void fn_0312240c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 0312240c MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x312240cu; recomp_jump(c, 0x312240fu); return;
}

void fn_0312240f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0312240f MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x312240fu; recomp_jump(c, 0x3122412u); return;
}

void fn_03122412(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03122412 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3122412u; recomp_jump(c, 0x3122415u); return;
}

void fn_03122415(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 03122415 MOV dword ptr [EBP + -0x14],EDX */
    c->eip = 0x3122415u; recomp_jump(c, 0x3122418u); return;
}

void fn_03122418(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122418u; recomp_jump(c, 0x312244eu); return; }  /* 03122418 JE 0x312244e */
    c->eip = 0x3122418u; recomp_jump(c, 0x312241au); return;
}

void fn_0312241a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 0312241a MOV EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x312241au; recomp_jump(c, 0x312241du); return;
}

void fn_0312241d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0312241d MOV EAX,ECX */
    c->eip = 0x312241du; recomp_jump(c, 0x312241fu); return;
}

void fn_0312241f(X86 *RECOMP_CTX c) {
    {   /* 0312241f SUB EAX,EDI */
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
    c->eip = 0x312241fu; recomp_jump(c, 0x3122421u); return;
}

void fn_03122421(X86 *RECOMP_CTX c) {
    {   /* 03122421 SUB EDX,EDI */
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
    c->eip = 0x3122421u; recomp_jump(c, 0x3122423u); return;
}

void fn_03122423(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122423 SAR EAX,0x3 */
    c->eip = 0x3122423u; recomp_jump(c, 0x3122426u); return;
}

void fn_03122426(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 03122426 SAR EDX,0x3 */
    c->eip = 0x3122426u; recomp_jump(c, 0x3122429u); return;
}

void fn_03122429(X86 *RECOMP_CTX c) {
    {   /* 03122429 CMP EAX,EDX */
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
    c->eip = 0x3122429u; recomp_jump(c, 0x312242bu); return;
}

void fn_0312242b(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x312242bu; recomp_jump(c, 0x312244eu); return; }  /* 0312242b JAE 0x312244e */
    c->eip = 0x312242bu; recomp_jump(c, 0x312242du); return;
}

void fn_0312242d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0312242d MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x312242du; recomp_jump(c, 0x3122430u); return;
}

void fn_03122430(X86 *RECOMP_CTX c) {
    {   /* 03122430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122430u; recomp_jump(c, 0x3122431u); return;
}

void fn_03122431(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 03122431 LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x3122431u; recomp_jump(c, 0x3122434u); return;
}

void fn_03122434(X86 *RECOMP_CTX c) {
    {   /* 03122434 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122434u; recomp_jump(c, 0x3122435u); return;
}

void fn_03122435(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 03122435 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3122435u; recomp_jump(c, 0x3122438u); return;
}

void fn_03122438(X86 *RECOMP_CTX c) {
    {   /* 03122438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122438u; recomp_jump(c, 0x3122439u); return;
}

void fn_03122439(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 03122439 MOV EDX,0x1 */
    c->eip = 0x3122439u; recomp_jump(c, 0x312243eu); return;
}

void fn_0312243e(X86 *RECOMP_CTX c) {
    {   /* 0312243e CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122443u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x312243eu; recomp_jump(c, 0x3122443u); return;
}

void fn_03122443(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 03122443 MOV ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x3122443u; recomp_jump(c, 0x3122446u); return;
}

void fn_03122446(X86 *RECOMP_CTX c) {
    {   /* 03122446 ADD ECX,0x8 */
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
    c->eip = 0x3122446u; recomp_jump(c, 0x3122449u); return;
}

void fn_03122449(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 03122449 MOV dword ptr [EBP + -0x40],ECX */
    c->eip = 0x3122449u; recomp_jump(c, 0x312244cu); return;
}

void fn_0312244c(X86 *RECOMP_CTX c) {
    c->eip = 0x312244cu; recomp_jump(c, 0x3122463u); return;  /* 0312244c JMP 0x3122463 */
}

void fn_0312244e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0312244e LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x312244eu; recomp_jump(c, 0x3122451u); return;
}

void fn_03122451(X86 *RECOMP_CTX c) {
    {   /* 03122451 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122451u; recomp_jump(c, 0x3122452u); return;
}

void fn_03122452(X86 *RECOMP_CTX c) {
    {   /* 03122452 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122452u; recomp_jump(c, 0x3122454u); return;
}

void fn_03122454(X86 *RECOMP_CTX c) {
    {   /* 03122454 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122454u; recomp_jump(c, 0x3122455u); return;
}

void fn_03122455(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 03122455 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x3122455u; recomp_jump(c, 0x3122458u); return;
}

void fn_03122458(X86 *RECOMP_CTX c) {
    {   /* 03122458 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312245du);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122458u; recomp_jump(c, 0x312245du); return;
}

void fn_0312245d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 0312245d MOV EDI,dword ptr [EBP + -0x44] */
    c->eip = 0x312245du; recomp_jump(c, 0x3122460u); return;
}

void fn_03122460(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 03122460 MOV ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x3122460u; recomp_jump(c, 0x3122463u); return;
}

void fn_03122463(X86 *RECOMP_CTX c) {
    {   /* 03122463 CMP EDI,EBX */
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
    c->eip = 0x3122463u; recomp_jump(c, 0x3122465u); return;
}

void fn_03122465(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122465u; recomp_jump(c, 0x3122492u); return; }  /* 03122465 JE 0x3122492 */
    c->eip = 0x3122465u; recomp_jump(c, 0x3122467u); return;
}

void fn_03122467(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 03122467 MOV EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x3122467u; recomp_jump(c, 0x312246au); return;
}

void fn_0312246a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0312246a MOV EAX,ECX */
    c->eip = 0x312246au; recomp_jump(c, 0x312246cu); return;
}

void fn_0312246c(X86 *RECOMP_CTX c) {
    {   /* 0312246c SUB EAX,EDI */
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
    c->eip = 0x312246cu; recomp_jump(c, 0x312246eu); return;
}

void fn_0312246e(X86 *RECOMP_CTX c) {
    {   /* 0312246e SUB EDX,EDI */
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
    c->eip = 0x312246eu; recomp_jump(c, 0x3122470u); return;
}

void fn_03122470(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122470 SAR EAX,0x3 */
    c->eip = 0x3122470u; recomp_jump(c, 0x3122473u); return;
}

void fn_03122473(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 03122473 SAR EDX,0x3 */
    c->eip = 0x3122473u; recomp_jump(c, 0x3122476u); return;
}

void fn_03122476(X86 *RECOMP_CTX c) {
    {   /* 03122476 CMP EAX,EDX */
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
    c->eip = 0x3122476u; recomp_jump(c, 0x3122478u); return;
}

void fn_03122478(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3122478u; recomp_jump(c, 0x3122492u); return; }  /* 03122478 JAE 0x3122492 */
    c->eip = 0x3122478u; recomp_jump(c, 0x312247au); return;
}

void fn_0312247a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0312247a MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x312247au; recomp_jump(c, 0x312247du); return;
}

void fn_0312247d(X86 *RECOMP_CTX c) {
    {   /* 0312247d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312247du; recomp_jump(c, 0x312247eu); return;
}

void fn_0312247e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 0312247e LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x312247eu; recomp_jump(c, 0x3122481u); return;
}

void fn_03122481(X86 *RECOMP_CTX c) {
    {   /* 03122481 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122481u; recomp_jump(c, 0x3122482u); return;
}

void fn_03122482(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03122482 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3122482u; recomp_jump(c, 0x3122485u); return;
}

void fn_03122485(X86 *RECOMP_CTX c) {
    {   /* 03122485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122485u; recomp_jump(c, 0x3122486u); return;
}

void fn_03122486(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 03122486 MOV EDX,0x1 */
    c->eip = 0x3122486u; recomp_jump(c, 0x312248bu); return;
}

void fn_0312248b(X86 *RECOMP_CTX c) {
    {   /* 0312248b CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122490u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x312248bu; recomp_jump(c, 0x3122490u); return;
}

void fn_03122490(X86 *RECOMP_CTX c) {
    c->eip = 0x3122490u; recomp_jump(c, 0x31224a4u); return;  /* 03122490 JMP 0x31224a4 */
}

void fn_03122492(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03122492 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3122492u; recomp_jump(c, 0x3122495u); return;
}

void fn_03122495(X86 *RECOMP_CTX c) {
    {   /* 03122495 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122495u; recomp_jump(c, 0x3122496u); return;
}

void fn_03122496(X86 *RECOMP_CTX c) {
    {   /* 03122496 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122496u; recomp_jump(c, 0x3122498u); return;
}

void fn_03122498(X86 *RECOMP_CTX c) {
    {   /* 03122498 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122498u; recomp_jump(c, 0x3122499u); return;
}

void fn_03122499(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 03122499 LEA ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x3122499u; recomp_jump(c, 0x312249cu); return;
}

void fn_0312249c(X86 *RECOMP_CTX c) {
    {   /* 0312249c CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31224a1u);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x312249cu; recomp_jump(c, 0x31224a1u); return;
}

void fn_031224a1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 031224a1 MOV EDI,dword ptr [EBP + -0x44] */
    c->eip = 0x31224a1u; recomp_jump(c, 0x31224a4u); return;
}

void fn_031224a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 031224a4 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x31224a4u; recomp_jump(c, 0x31224aau); return;
}

void fn_031224aa(X86 *RECOMP_CTX c) {
    {   /* 031224aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31224aau; recomp_jump(c, 0x31224abu); return;
}

void fn_031224ab(X86 *RECOMP_CTX c) {
    {   /* 031224ab CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x31224b0u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x31224abu; recomp_jump(c, 0x31224b0u); return;
}

void fn_031224b0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 031224b0 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x31224b0u; recomp_jump(c, 0x31224b3u); return;
}

void fn_031224b3(X86 *RECOMP_CTX c) {
    {   /* 031224b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31224b3u; recomp_jump(c, 0x31224b4u); return;
}

void fn_031224b4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 031224b4 MOV byte ptr [EBP + -0x4],0x7 */
    c->eip = 0x31224b4u; recomp_jump(c, 0x31224b8u); return;
}

void fn_031224b8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 031224b8 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x31224b8u; recomp_jump(c, 0x31224bbu); return;
}

void fn_031224bb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[3]));  /* 031224bb MOV byte ptr [EBP + -0x2],BL */
    c->eip = 0x31224bbu; recomp_jump(c, 0x31224beu); return;
}

void fn_031224be(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 031224be MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x31224beu; recomp_jump(c, 0x31224c1u); return;
}

void fn_031224c1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031224c1 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31224c1u; recomp_jump(c, 0x31224c4u); return;
}

void fn_031224c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 031224c4 MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x31224c4u; recomp_jump(c, 0x31224c7u); return;
}

void fn_031224c7(X86 *RECOMP_CTX c) {
    {   /* 031224c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31224c7u; recomp_jump(c, 0x31224c9u); return;
}

void fn_031224c9(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 031224c9 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x31224c9u; recomp_jump(c, 0x31224cdu); return;
}

void fn_031224cd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 031224cd MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x31224cdu; recomp_jump(c, 0x31224d1u); return;
}

void fn_031224d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031224d1 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31224d1u; recomp_jump(c, 0x31224d4u); return;
}

void fn_031224d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 031224d4 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x31224d4u; recomp_jump(c, 0x31224d7u); return;
}

void fn_031224d7(X86 *RECOMP_CTX c) {
    {   /* 031224d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31224d7u; recomp_jump(c, 0x31224d8u); return;
}

void fn_031224d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 031224d8 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x31224d8u; recomp_jump(c, 0x31224dbu); return;
}

void fn_031224db(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 031224db MOV dword ptr [EBP + -0x24],EBX */
    c->eip = 0x31224dbu; recomp_jump(c, 0x31224deu); return;
}

void fn_031224de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 031224de MOV dword ptr [EBP + -0x20],EBX */
    c->eip = 0x31224deu; recomp_jump(c, 0x31224e1u); return;
}

void fn_031224e1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 031224e1 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x31224e1u; recomp_jump(c, 0x31224e4u); return;
}

void fn_031224e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031224e4 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31224e4u; recomp_jump(c, 0x31224e7u); return;
}

void fn_031224e7(X86 *RECOMP_CTX c) {
    {   /* 031224e7 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31224ecu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x31224e7u; recomp_jump(c, 0x31224ecu); return;
}

void fn_031224ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 031224ec MOV EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x31224ecu; recomp_jump(c, 0x31224efu); return;
}

void fn_031224ef(X86 *RECOMP_CTX c) {
    {   /* 031224ef CMP EDX,EBX */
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
    c->eip = 0x31224efu; recomp_jump(c, 0x31224f1u); return;
}

void fn_031224f1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 031224f1 MOV EDI,dword ptr [EBP + -0x20] */
    c->eip = 0x31224f1u; recomp_jump(c, 0x31224f4u); return;
}

void fn_031224f4(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 031224f4 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x31224f4u; recomp_jump(c, 0x31224f8u); return;
}

void fn_031224f8(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)(0x8u));  /* 031224f8 MOV word ptr [EBP + -0x6],0x8 */
    c->eip = 0x31224f8u; recomp_jump(c, 0x31224feu); return;
}

void fn_031224fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031224fe MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31224feu; recomp_jump(c, 0x3122501u); return;
}

void fn_03122501(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 03122501 MOV byte ptr [EBP + -0x4],0x4 */
    c->eip = 0x3122501u; recomp_jump(c, 0x3122505u); return;
}

void fn_03122505(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 03122505 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x3122505u; recomp_jump(c, 0x3122508u); return;
}

void fn_03122508(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x3u));  /* 03122508 MOV byte ptr [EBP + -0x2],0x3 */
    c->eip = 0x3122508u; recomp_jump(c, 0x312250cu); return;
}

void fn_0312250c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 0312250c MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x312250cu; recomp_jump(c, 0x312250fu); return;
}

void fn_0312250f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0312250f MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x312250fu; recomp_jump(c, 0x3122512u); return;
}

void fn_03122512(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03122512 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3122512u; recomp_jump(c, 0x3122515u); return;
}

void fn_03122515(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 03122515 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x3122515u; recomp_jump(c, 0x3122518u); return;
}

void fn_03122518(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122518u; recomp_jump(c, 0x312254du); return; }  /* 03122518 JE 0x312254d */
    c->eip = 0x3122518u; recomp_jump(c, 0x312251au); return;
}

void fn_0312251a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0312251a MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x312251au; recomp_jump(c, 0x312251du); return;
}

void fn_0312251d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0312251d MOV EAX,EDI */
    c->eip = 0x312251du; recomp_jump(c, 0x312251fu); return;
}

void fn_0312251f(X86 *RECOMP_CTX c) {
    {   /* 0312251f SUB EAX,EDX */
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
    c->eip = 0x312251fu; recomp_jump(c, 0x3122521u); return;
}

void fn_03122521(X86 *RECOMP_CTX c) {
    {   /* 03122521 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x3122521u; recomp_jump(c, 0x3122523u); return;
}

void fn_03122523(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122523 SAR EAX,0x3 */
    c->eip = 0x3122523u; recomp_jump(c, 0x3122526u); return;
}

void fn_03122526(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 03122526 SAR ECX,0x3 */
    c->eip = 0x3122526u; recomp_jump(c, 0x3122529u); return;
}

void fn_03122529(X86 *RECOMP_CTX c) {
    {   /* 03122529 CMP EAX,ECX */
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
    c->eip = 0x3122529u; recomp_jump(c, 0x312252bu); return;
}

void fn_0312252b(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x312252bu; recomp_jump(c, 0x312254du); return; }  /* 0312252b JAE 0x312254d */
    c->eip = 0x312252bu; recomp_jump(c, 0x312252du); return;
}

void fn_0312252d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0312252d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x312252du; recomp_jump(c, 0x3122530u); return;
}

void fn_03122530(X86 *RECOMP_CTX c) {
    {   /* 03122530 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122530u; recomp_jump(c, 0x3122531u); return;
}

void fn_03122531(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 03122531 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x3122531u; recomp_jump(c, 0x3122534u); return;
}

void fn_03122534(X86 *RECOMP_CTX c) {
    {   /* 03122534 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122534u; recomp_jump(c, 0x3122535u); return;
}

void fn_03122535(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 03122535 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x3122535u; recomp_jump(c, 0x3122538u); return;
}

void fn_03122538(X86 *RECOMP_CTX c) {
    {   /* 03122538 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122538u; recomp_jump(c, 0x3122539u); return;
}

void fn_03122539(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 03122539 MOV EDX,0x1 */
    c->eip = 0x3122539u; recomp_jump(c, 0x312253eu); return;
}

void fn_0312253e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312253e MOV ECX,EDI */
    c->eip = 0x312253eu; recomp_jump(c, 0x3122540u); return;
}

void fn_03122540(X86 *RECOMP_CTX c) {
    {   /* 03122540 CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122545u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x3122540u; recomp_jump(c, 0x3122545u); return;
}

void fn_03122545(X86 *RECOMP_CTX c) {
    {   /* 03122545 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    c->eip = 0x3122545u; recomp_jump(c, 0x3122548u); return;
}

void fn_03122548(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 03122548 MOV dword ptr [EBP + -0x20],EDI */
    c->eip = 0x3122548u; recomp_jump(c, 0x312254bu); return;
}

void fn_0312254b(X86 *RECOMP_CTX c) {
    c->eip = 0x312254bu; recomp_jump(c, 0x312255fu); return;  /* 0312254b JMP 0x312255f */
}

void fn_0312254d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0312254d LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x312254du; recomp_jump(c, 0x3122550u); return;
}

void fn_03122550(X86 *RECOMP_CTX c) {
    {   /* 03122550 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122550u; recomp_jump(c, 0x3122551u); return;
}

void fn_03122551(X86 *RECOMP_CTX c) {
    {   /* 03122551 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122551u; recomp_jump(c, 0x3122553u); return;
}

void fn_03122553(X86 *RECOMP_CTX c) {
    {   /* 03122553 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122553u; recomp_jump(c, 0x3122554u); return;
}

void fn_03122554(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03122554 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3122554u; recomp_jump(c, 0x3122557u); return;
}

void fn_03122557(X86 *RECOMP_CTX c) {
    {   /* 03122557 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312255cu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122557u; recomp_jump(c, 0x312255cu); return;
}

void fn_0312255c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0312255c MOV EDI,dword ptr [EBP + -0x20] */
    c->eip = 0x312255cu; recomp_jump(c, 0x312255fu); return;
}

void fn_0312255f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 0312255f MOV EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x312255fu; recomp_jump(c, 0x3122562u); return;
}

void fn_03122562(X86 *RECOMP_CTX c) {
    {   /* 03122562 CMP EDX,EBX */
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
    c->eip = 0x3122562u; recomp_jump(c, 0x3122564u); return;
}

void fn_03122564(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 03122564 MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x3122564u; recomp_jump(c, 0x3122568u); return;
}

void fn_03122568(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)(0xcu));  /* 03122568 MOV word ptr [EBP + -0x6],0xc */
    c->eip = 0x3122568u; recomp_jump(c, 0x312256eu); return;
}

void fn_0312256e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0312256e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x312256eu; recomp_jump(c, 0x3122571u); return;
}

void fn_03122571(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 03122571 MOV byte ptr [EBP + -0x4],0x6 */
    c->eip = 0x3122571u; recomp_jump(c, 0x3122575u); return;
}

void fn_03122575(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 03122575 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x3122575u; recomp_jump(c, 0x3122578u); return;
}

void fn_03122578(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 03122578 MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x3122578u; recomp_jump(c, 0x312257cu); return;
}

void fn_0312257c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x1u));  /* 0312257c MOV byte ptr [EBP + -0x1],0x1 */
    c->eip = 0x312257cu; recomp_jump(c, 0x3122580u); return;
}

void fn_03122580(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 03122580 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x3122580u; recomp_jump(c, 0x3122583u); return;
}

void fn_03122583(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03122583 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3122583u; recomp_jump(c, 0x3122586u); return;
}

void fn_03122586(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 03122586 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x3122586u; recomp_jump(c, 0x3122589u); return;
}

void fn_03122589(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122589u; recomp_jump(c, 0x31225beu); return; }  /* 03122589 JE 0x31225be */
    c->eip = 0x3122589u; recomp_jump(c, 0x312258bu); return;
}

void fn_0312258b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0312258b MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x312258bu; recomp_jump(c, 0x312258eu); return;
}

void fn_0312258e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0312258e MOV EAX,EDI */
    c->eip = 0x312258eu; recomp_jump(c, 0x3122590u); return;
}

void fn_03122590(X86 *RECOMP_CTX c) {
    {   /* 03122590 SUB EAX,EDX */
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
    c->eip = 0x3122590u; recomp_jump(c, 0x3122592u); return;
}

void fn_03122592(X86 *RECOMP_CTX c) {
    {   /* 03122592 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x3122592u; recomp_jump(c, 0x3122594u); return;
}

void fn_03122594(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122594 SAR EAX,0x3 */
    c->eip = 0x3122594u; recomp_jump(c, 0x3122597u); return;
}

void fn_03122597(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 03122597 SAR ECX,0x3 */
    c->eip = 0x3122597u; recomp_jump(c, 0x312259au); return;
}

void fn_0312259a(X86 *RECOMP_CTX c) {
    {   /* 0312259a CMP EAX,ECX */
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
    c->eip = 0x312259au; recomp_jump(c, 0x312259cu); return;
}

void fn_0312259c(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x312259cu; recomp_jump(c, 0x31225beu); return; }  /* 0312259c JAE 0x31225be */
    c->eip = 0x312259cu; recomp_jump(c, 0x312259eu); return;
}

void fn_0312259e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0312259e MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x312259eu; recomp_jump(c, 0x31225a1u); return;
}

void fn_031225a1(X86 *RECOMP_CTX c) {
    {   /* 031225a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31225a1u; recomp_jump(c, 0x31225a2u); return;
}

void fn_031225a2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 031225a2 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x31225a2u; recomp_jump(c, 0x31225a5u); return;
}

void fn_031225a5(X86 *RECOMP_CTX c) {
    {   /* 031225a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31225a5u; recomp_jump(c, 0x31225a6u); return;
}

void fn_031225a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 031225a6 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x31225a6u; recomp_jump(c, 0x31225a9u); return;
}

void fn_031225a9(X86 *RECOMP_CTX c) {
    {   /* 031225a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31225a9u; recomp_jump(c, 0x31225aau); return;
}

void fn_031225aa(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 031225aa MOV EDX,0x1 */
    c->eip = 0x31225aau; recomp_jump(c, 0x31225afu); return;
}

void fn_031225af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031225af MOV ECX,EDI */
    c->eip = 0x31225afu; recomp_jump(c, 0x31225b1u); return;
}

void fn_031225b1(X86 *RECOMP_CTX c) {
    {   /* 031225b1 CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31225b6u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x31225b1u; recomp_jump(c, 0x31225b6u); return;
}

void fn_031225b6(X86 *RECOMP_CTX c) {
    {   /* 031225b6 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    c->eip = 0x31225b6u; recomp_jump(c, 0x31225b9u); return;
}

void fn_031225b9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 031225b9 MOV dword ptr [EBP + -0x20],EDI */
    c->eip = 0x31225b9u; recomp_jump(c, 0x31225bcu); return;
}

void fn_031225bc(X86 *RECOMP_CTX c) {
    c->eip = 0x31225bcu; recomp_jump(c, 0x31225d0u); return;  /* 031225bc JMP 0x31225d0 */
}

void fn_031225be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 031225be LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x31225beu; recomp_jump(c, 0x31225c1u); return;
}

void fn_031225c1(X86 *RECOMP_CTX c) {
    {   /* 031225c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31225c1u; recomp_jump(c, 0x31225c2u); return;
}

void fn_031225c2(X86 *RECOMP_CTX c) {
    {   /* 031225c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31225c2u; recomp_jump(c, 0x31225c4u); return;
}

void fn_031225c4(X86 *RECOMP_CTX c) {
    {   /* 031225c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31225c4u; recomp_jump(c, 0x31225c5u); return;
}

void fn_031225c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 031225c5 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x31225c5u; recomp_jump(c, 0x31225c8u); return;
}

void fn_031225c8(X86 *RECOMP_CTX c) {
    {   /* 031225c8 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31225cdu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x31225c8u; recomp_jump(c, 0x31225cdu); return;
}

void fn_031225cd(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 031225cd MOV EDI,dword ptr [EBP + -0x20] */
    c->eip = 0x31225cdu; recomp_jump(c, 0x31225d0u); return;
}

void fn_031225d0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 031225d0 MOV EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x31225d0u; recomp_jump(c, 0x31225d3u); return;
}

void fn_031225d3(X86 *RECOMP_CTX c) {
    {   /* 031225d3 CMP EDX,EBX */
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
    c->eip = 0x31225d3u; recomp_jump(c, 0x31225d5u); return;
}

void fn_031225d5(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)(0x1u));  /* 031225d5 MOV word ptr [EBP + -0x8],0x1 */
    c->eip = 0x31225d5u; recomp_jump(c, 0x31225dbu); return;
}

void fn_031225db(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 031225db MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x31225dbu; recomp_jump(c, 0x31225dfu); return;
}

void fn_031225df(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 031225df MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x31225dfu; recomp_jump(c, 0x31225e2u); return;
}

void fn_031225e2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 031225e2 MOV byte ptr [EBP + -0x4],0x6 */
    c->eip = 0x31225e2u; recomp_jump(c, 0x31225e6u); return;
}

void fn_031225e6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 031225e6 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x31225e6u; recomp_jump(c, 0x31225e9u); return;
}

void fn_031225e9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 031225e9 MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x31225e9u; recomp_jump(c, 0x31225edu); return;
}

void fn_031225ed(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 031225ed MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x31225edu; recomp_jump(c, 0x31225f0u); return;
}

void fn_031225f0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 031225f0 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x31225f0u; recomp_jump(c, 0x31225f3u); return;
}

void fn_031225f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031225f3 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31225f3u; recomp_jump(c, 0x31225f6u); return;
}

void fn_031225f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 031225f6 MOV dword ptr [EBP + -0x14],ECX */
    c->eip = 0x31225f6u; recomp_jump(c, 0x31225f9u); return;
}

void fn_031225f9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31225f9u; recomp_jump(c, 0x312262eu); return; }  /* 031225f9 JE 0x312262e */
    c->eip = 0x31225f9u; recomp_jump(c, 0x31225fbu); return;
}

void fn_031225fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 031225fb MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31225fbu; recomp_jump(c, 0x31225feu); return;
}

void fn_031225fe(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 031225fe MOV EAX,EDI */
    c->eip = 0x31225feu; recomp_jump(c, 0x3122600u); return;
}

void fn_03122600(X86 *RECOMP_CTX c) {
    {   /* 03122600 SUB EAX,EDX */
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
    c->eip = 0x3122600u; recomp_jump(c, 0x3122602u); return;
}

void fn_03122602(X86 *RECOMP_CTX c) {
    {   /* 03122602 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x3122602u; recomp_jump(c, 0x3122604u); return;
}

void fn_03122604(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122604 SAR EAX,0x3 */
    c->eip = 0x3122604u; recomp_jump(c, 0x3122607u); return;
}

void fn_03122607(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 03122607 SAR ECX,0x3 */
    c->eip = 0x3122607u; recomp_jump(c, 0x312260au); return;
}

void fn_0312260a(X86 *RECOMP_CTX c) {
    {   /* 0312260a CMP EAX,ECX */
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
    c->eip = 0x312260au; recomp_jump(c, 0x312260cu); return;
}

void fn_0312260c(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x312260cu; recomp_jump(c, 0x312262eu); return; }  /* 0312260c JAE 0x312262e */
    c->eip = 0x312260cu; recomp_jump(c, 0x312260eu); return;
}

void fn_0312260e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0312260e MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x312260eu; recomp_jump(c, 0x3122611u); return;
}

void fn_03122611(X86 *RECOMP_CTX c) {
    {   /* 03122611 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122611u; recomp_jump(c, 0x3122612u); return;
}

void fn_03122612(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 03122612 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x3122612u; recomp_jump(c, 0x3122615u); return;
}

void fn_03122615(X86 *RECOMP_CTX c) {
    {   /* 03122615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122615u; recomp_jump(c, 0x3122616u); return;
}

void fn_03122616(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 03122616 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x3122616u; recomp_jump(c, 0x3122619u); return;
}

void fn_03122619(X86 *RECOMP_CTX c) {
    {   /* 03122619 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122619u; recomp_jump(c, 0x312261au); return;
}

void fn_0312261a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0312261a MOV EDX,0x1 */
    c->eip = 0x312261au; recomp_jump(c, 0x312261fu); return;
}

void fn_0312261f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312261f MOV ECX,EDI */
    c->eip = 0x312261fu; recomp_jump(c, 0x3122621u); return;
}

void fn_03122621(X86 *RECOMP_CTX c) {
    {   /* 03122621 CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122626u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x3122621u; recomp_jump(c, 0x3122626u); return;
}

void fn_03122626(X86 *RECOMP_CTX c) {
    {   /* 03122626 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    c->eip = 0x3122626u; recomp_jump(c, 0x3122629u); return;
}

void fn_03122629(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 03122629 MOV dword ptr [EBP + -0x20],EDI */
    c->eip = 0x3122629u; recomp_jump(c, 0x312262cu); return;
}

void fn_0312262c(X86 *RECOMP_CTX c) {
    c->eip = 0x312262cu; recomp_jump(c, 0x3122640u); return;  /* 0312262c JMP 0x3122640 */
}

void fn_0312262e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0312262e LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x312262eu; recomp_jump(c, 0x3122631u); return;
}

void fn_03122631(X86 *RECOMP_CTX c) {
    {   /* 03122631 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122631u; recomp_jump(c, 0x3122632u); return;
}

void fn_03122632(X86 *RECOMP_CTX c) {
    {   /* 03122632 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122632u; recomp_jump(c, 0x3122634u); return;
}

void fn_03122634(X86 *RECOMP_CTX c) {
    {   /* 03122634 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122634u; recomp_jump(c, 0x3122635u); return;
}

void fn_03122635(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 03122635 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x3122635u; recomp_jump(c, 0x3122638u); return;
}

void fn_03122638(X86 *RECOMP_CTX c) {
    {   /* 03122638 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312263du);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122638u; recomp_jump(c, 0x312263du); return;
}

void fn_0312263d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0312263d MOV EDI,dword ptr [EBP + -0x20] */
    c->eip = 0x312263du; recomp_jump(c, 0x3122640u); return;
}

void fn_03122640(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 03122640 MOV EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x3122640u; recomp_jump(c, 0x3122643u); return;
}

void fn_03122643(X86 *RECOMP_CTX c) {
    {   /* 03122643 CMP EDX,EBX */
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
    c->eip = 0x3122643u; recomp_jump(c, 0x3122645u); return;
}

void fn_03122645(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122645u; recomp_jump(c, 0x3122674u); return; }  /* 03122645 JE 0x3122674 */
    c->eip = 0x3122645u; recomp_jump(c, 0x3122647u); return;
}

void fn_03122647(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 03122647 MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3122647u; recomp_jump(c, 0x312264au); return;
}

void fn_0312264a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0312264a MOV EAX,EDI */
    c->eip = 0x312264au; recomp_jump(c, 0x312264cu); return;
}

void fn_0312264c(X86 *RECOMP_CTX c) {
    {   /* 0312264c SUB EAX,EDX */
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
    c->eip = 0x312264cu; recomp_jump(c, 0x312264eu); return;
}

void fn_0312264e(X86 *RECOMP_CTX c) {
    {   /* 0312264e SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x312264eu; recomp_jump(c, 0x3122650u); return;
}

void fn_03122650(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122650 SAR EAX,0x3 */
    c->eip = 0x3122650u; recomp_jump(c, 0x3122653u); return;
}

void fn_03122653(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 03122653 SAR ECX,0x3 */
    c->eip = 0x3122653u; recomp_jump(c, 0x3122656u); return;
}

void fn_03122656(X86 *RECOMP_CTX c) {
    {   /* 03122656 CMP EAX,ECX */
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
    c->eip = 0x3122656u; recomp_jump(c, 0x3122658u); return;
}

void fn_03122658(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3122658u; recomp_jump(c, 0x3122674u); return; }  /* 03122658 JAE 0x3122674 */
    c->eip = 0x3122658u; recomp_jump(c, 0x312265au); return;
}

void fn_0312265a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0312265a MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x312265au; recomp_jump(c, 0x312265du); return;
}

void fn_0312265d(X86 *RECOMP_CTX c) {
    {   /* 0312265d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312265du; recomp_jump(c, 0x312265eu); return;
}

void fn_0312265e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0312265e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x312265eu; recomp_jump(c, 0x3122661u); return;
}

void fn_03122661(X86 *RECOMP_CTX c) {
    {   /* 03122661 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122661u; recomp_jump(c, 0x3122662u); return;
}

void fn_03122662(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03122662 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3122662u; recomp_jump(c, 0x3122665u); return;
}

void fn_03122665(X86 *RECOMP_CTX c) {
    {   /* 03122665 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122665u; recomp_jump(c, 0x3122666u); return;
}

void fn_03122666(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 03122666 MOV EDX,0x1 */
    c->eip = 0x3122666u; recomp_jump(c, 0x312266bu); return;
}

void fn_0312266b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312266b MOV ECX,EDI */
    c->eip = 0x312266bu; recomp_jump(c, 0x312266du); return;
}

void fn_0312266d(X86 *RECOMP_CTX c) {
    {   /* 0312266d CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122672u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x312266du; recomp_jump(c, 0x3122672u); return;
}

void fn_03122672(X86 *RECOMP_CTX c) {
    c->eip = 0x3122672u; recomp_jump(c, 0x3122683u); return;  /* 03122672 JMP 0x3122683 */
}

void fn_03122674(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03122674 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3122674u; recomp_jump(c, 0x3122677u); return;
}

void fn_03122677(X86 *RECOMP_CTX c) {
    {   /* 03122677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122677u; recomp_jump(c, 0x3122678u); return;
}

void fn_03122678(X86 *RECOMP_CTX c) {
    {   /* 03122678 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122678u; recomp_jump(c, 0x312267au); return;
}

void fn_0312267a(X86 *RECOMP_CTX c) {
    {   /* 0312267a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312267au; recomp_jump(c, 0x312267bu); return;
}

void fn_0312267b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0312267b LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x312267bu; recomp_jump(c, 0x312267eu); return;
}

void fn_0312267e(X86 *RECOMP_CTX c) {
    {   /* 0312267e CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122683u);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x312267eu; recomp_jump(c, 0x3122683u); return;
}

void fn_03122683(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 03122683 MOV ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x3122683u; recomp_jump(c, 0x3122686u); return;
}

void fn_03122686(X86 *RECOMP_CTX c) {
    {   /* 03122686 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122686u; recomp_jump(c, 0x3122687u); return;
}

void fn_03122687(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03122687 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3122687u; recomp_jump(c, 0x312268du); return;
}

void fn_0312268d(X86 *RECOMP_CTX c) {
    {   /* 0312268d CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122692u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x312268du; recomp_jump(c, 0x3122692u); return;
}

void fn_03122692(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 03122692 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x3122692u; recomp_jump(c, 0x3122695u); return;
}

void fn_03122695(X86 *RECOMP_CTX c) {
    {   /* 03122695 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122695u; recomp_jump(c, 0x3122696u); return;
}

void fn_03122696(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 03122696 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x3122696u; recomp_jump(c, 0x3122699u); return;
}

void fn_03122699(X86 *RECOMP_CTX c) {
    {   /* 03122699 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122699u; recomp_jump(c, 0x312269bu); return;
}

void fn_0312269b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 0312269b MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x312269bu; recomp_jump(c, 0x312269fu); return;
}

void fn_0312269f(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 0312269f MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x312269fu; recomp_jump(c, 0x31226a3u); return;
}

void fn_031226a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 031226a3 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x31226a3u; recomp_jump(c, 0x31226a6u); return;
}

void fn_031226a6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 031226a6 MOV byte ptr [EBP + -0x4],0x2 */
    c->eip = 0x31226a6u; recomp_jump(c, 0x31226aau); return;
}

void fn_031226aa(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 031226aa MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x31226aau; recomp_jump(c, 0x31226adu); return;
}

void fn_031226ad(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[3]));  /* 031226ad MOV byte ptr [EBP + -0x2],BL */
    c->eip = 0x31226adu; recomp_jump(c, 0x31226b0u); return;
}

void fn_031226b0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 031226b0 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x31226b0u; recomp_jump(c, 0x31226b3u); return;
}

void fn_031226b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 031226b3 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x31226b3u; recomp_jump(c, 0x31226b6u); return;
}

void fn_031226b6(X86 *RECOMP_CTX c) {
    {   /* 031226b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31226b6u; recomp_jump(c, 0x31226b7u); return;
}

void fn_031226b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 031226b7 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x31226b7u; recomp_jump(c, 0x31226bau); return;
}

void fn_031226ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 031226ba MOV dword ptr [EBP + -0x70],EBX */
    c->eip = 0x31226bau; recomp_jump(c, 0x31226bdu); return;
}

void fn_031226bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[3]));  /* 031226bd MOV dword ptr [EBP + -0x6c],EBX */
    c->eip = 0x31226bdu; recomp_jump(c, 0x31226c0u); return;
}

void fn_031226c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 031226c0 MOV dword ptr [EBP + -0x68],EBX */
    c->eip = 0x31226c0u; recomp_jump(c, 0x31226c3u); return;
}

void fn_031226c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[3]));  /* 031226c3 MOV dword ptr [EBP + -0x80],EBX */
    c->eip = 0x31226c3u; recomp_jump(c, 0x31226c6u); return;
}

void fn_031226c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[3]));  /* 031226c6 MOV dword ptr [EBP + -0x7c],EBX */
    c->eip = 0x31226c6u; recomp_jump(c, 0x31226c9u); return;
}

void fn_031226c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[3]));  /* 031226c9 MOV dword ptr [EBP + -0x78],EBX */
    c->eip = 0x31226c9u; recomp_jump(c, 0x31226ccu); return;
}

void fn_031226cc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 031226cc MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x31226ccu; recomp_jump(c, 0x31226cfu); return;
}

void fn_031226cf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 031226cf MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x31226cfu; recomp_jump(c, 0x31226d2u); return;
}

void fn_031226d2(X86 *RECOMP_CTX c) {
    {   /* 031226d2 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31226d7u);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x31226d2u; recomp_jump(c, 0x31226d7u); return;
}

void fn_031226d7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffff94u));  /* 031226d7 MOV EDI,dword ptr [EBP + -0x6c] */
    c->eip = 0x31226d7u; recomp_jump(c, 0x31226dau); return;
}

void fn_031226da(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)(0x1u));  /* 031226da MOV word ptr [EBP + -0x8],0x1 */
    c->eip = 0x31226dau; recomp_jump(c, 0x31226e0u); return;
}

void fn_031226e0(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 031226e0 MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x31226e0u; recomp_jump(c, 0x31226e4u); return;
}

void fn_031226e4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 031226e4 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x31226e4u; recomp_jump(c, 0x31226e7u); return;
}

void fn_031226e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 031226e7 MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x31226e7u; recomp_jump(c, 0x31226eau); return;
}

void fn_031226ea(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff90u));  /* 031226ea MOV EDX,dword ptr [EBP + -0x70] */
    c->eip = 0x31226eau; recomp_jump(c, 0x31226edu); return;
}

void fn_031226ed(X86 *RECOMP_CTX c) {
    {   /* 031226ed CMP EDX,EBX */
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
    c->eip = 0x31226edu; recomp_jump(c, 0x31226efu); return;
}

void fn_031226ef(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 031226ef MOV byte ptr [EBP + -0x4],0x1 */
    c->eip = 0x31226efu; recomp_jump(c, 0x31226f3u); return;
}

void fn_031226f3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 031226f3 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x31226f3u; recomp_jump(c, 0x31226f6u); return;
}

void fn_031226f6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 031226f6 MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x31226f6u; recomp_jump(c, 0x31226fau); return;
}

void fn_031226fa(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 031226fa MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x31226fau; recomp_jump(c, 0x31226fdu); return;
}

void fn_031226fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 031226fd MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x31226fdu; recomp_jump(c, 0x3122700u); return;
}

void fn_03122700(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 03122700 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x3122700u; recomp_jump(c, 0x3122703u); return;
}

void fn_03122703(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122703u; recomp_jump(c, 0x3122738u); return; }  /* 03122703 JE 0x3122738 */
    c->eip = 0x3122703u; recomp_jump(c, 0x3122705u); return;
}

void fn_03122705(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 03122705 MOV ECX,dword ptr [EBP + -0x68] */
    c->eip = 0x3122705u; recomp_jump(c, 0x3122708u); return;
}

void fn_03122708(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 03122708 MOV EAX,EDI */
    c->eip = 0x3122708u; recomp_jump(c, 0x312270au); return;
}

void fn_0312270a(X86 *RECOMP_CTX c) {
    {   /* 0312270a SUB EAX,EDX */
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
    c->eip = 0x312270au; recomp_jump(c, 0x312270cu); return;
}

void fn_0312270c(X86 *RECOMP_CTX c) {
    {   /* 0312270c SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    c->eip = 0x312270cu; recomp_jump(c, 0x312270eu); return;
}

void fn_0312270e(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 0312270e SAR EAX,0x3 */
    c->eip = 0x312270eu; recomp_jump(c, 0x3122711u); return;
}

void fn_03122711(X86 *RECOMP_CTX c) {
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 03122711 SAR ECX,0x3 */
    c->eip = 0x3122711u; recomp_jump(c, 0x3122714u); return;
}

void fn_03122714(X86 *RECOMP_CTX c) {
    {   /* 03122714 CMP EAX,ECX */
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
    c->eip = 0x3122714u; recomp_jump(c, 0x3122716u); return;
}

void fn_03122716(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x3122716u; recomp_jump(c, 0x3122738u); return; }  /* 03122716 JAE 0x3122738 */
    c->eip = 0x3122716u; recomp_jump(c, 0x3122718u); return;
}

void fn_03122718(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03122718 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3122718u; recomp_jump(c, 0x312271bu); return;
}

void fn_0312271b(X86 *RECOMP_CTX c) {
    {   /* 0312271b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312271bu; recomp_jump(c, 0x312271cu); return;
}

void fn_0312271c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff8cu);  /* 0312271c LEA EDX,dword ptr [EBP + -0x74] */
    c->eip = 0x312271cu; recomp_jump(c, 0x312271fu); return;
}

void fn_0312271f(X86 *RECOMP_CTX c) {
    {   /* 0312271f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312271fu; recomp_jump(c, 0x3122720u); return;
}

void fn_03122720(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 03122720 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x3122720u; recomp_jump(c, 0x3122723u); return;
}

void fn_03122723(X86 *RECOMP_CTX c) {
    {   /* 03122723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122723u; recomp_jump(c, 0x3122724u); return;
}

void fn_03122724(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 03122724 MOV EDX,0x1 */
    c->eip = 0x3122724u; recomp_jump(c, 0x3122729u); return;
}

void fn_03122729(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03122729 MOV ECX,EDI */
    c->eip = 0x3122729u; recomp_jump(c, 0x312272bu); return;
}

void fn_0312272b(X86 *RECOMP_CTX c) {
    {   /* 0312272b CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122730u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x312272bu; recomp_jump(c, 0x3122730u); return;
}

void fn_03122730(X86 *RECOMP_CTX c) {
    {   /* 03122730 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    c->eip = 0x3122730u; recomp_jump(c, 0x3122733u); return;
}

void fn_03122733(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[7]));  /* 03122733 MOV dword ptr [EBP + -0x6c],EDI */
    c->eip = 0x3122733u; recomp_jump(c, 0x3122736u); return;
}

void fn_03122736(X86 *RECOMP_CTX c) {
    c->eip = 0x3122736u; recomp_jump(c, 0x3122747u); return;  /* 03122736 JMP 0x3122747 */
}

void fn_03122738(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 03122738 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x3122738u; recomp_jump(c, 0x312273bu); return;
}

void fn_0312273b(X86 *RECOMP_CTX c) {
    {   /* 0312273b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312273bu; recomp_jump(c, 0x312273cu); return;
}

void fn_0312273c(X86 *RECOMP_CTX c) {
    {   /* 0312273c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312273cu; recomp_jump(c, 0x312273eu); return;
}

void fn_0312273e(X86 *RECOMP_CTX c) {
    {   /* 0312273e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312273eu; recomp_jump(c, 0x312273fu); return;
}

void fn_0312273f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0312273f LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x312273fu; recomp_jump(c, 0x3122742u); return;
}

void fn_03122742(X86 *RECOMP_CTX c) {
    {   /* 03122742 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122747u);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122742u; recomp_jump(c, 0x3122747u); return;
}

void fn_03122747(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 03122747 LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x3122747u; recomp_jump(c, 0x312274au); return;
}

void fn_0312274a(X86 *RECOMP_CTX c) {
    {   /* 0312274a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312274au; recomp_jump(c, 0x312274bu); return;
}

void fn_0312274b(X86 *RECOMP_CTX c) {
    {   /* 0312274b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312274bu; recomp_jump(c, 0x312274du); return;
}

void fn_0312274d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[3]));  /* 0312274d MOV word ptr [EBP + -0x8],BX */
    c->eip = 0x312274du; recomp_jump(c, 0x3122751u); return;
}

void fn_03122751(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 03122751 MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x3122751u; recomp_jump(c, 0x3122755u); return;
}

void fn_03122755(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 03122755 MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x3122755u; recomp_jump(c, 0x3122758u); return;
}

void fn_03122758(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 03122758 MOV byte ptr [EBP + -0x4],0x7 */
    c->eip = 0x3122758u; recomp_jump(c, 0x312275cu); return;
}

void fn_0312275c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 0312275c MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x312275cu; recomp_jump(c, 0x312275fu); return;
}

void fn_0312275f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[3]));  /* 0312275f MOV byte ptr [EBP + -0x2],BL */
    c->eip = 0x312275fu; recomp_jump(c, 0x3122762u); return;
}

void fn_03122762(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 03122762 MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x3122762u; recomp_jump(c, 0x3122765u); return;
}

void fn_03122765(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 03122765 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x3122765u; recomp_jump(c, 0x3122768u); return;
}

void fn_03122768(X86 *RECOMP_CTX c) {
    {   /* 03122768 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122768u; recomp_jump(c, 0x3122769u); return;
}

void fn_03122769(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 03122769 LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x3122769u; recomp_jump(c, 0x312276fu); return;
}

void fn_0312276f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 0312276f MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x312276fu; recomp_jump(c, 0x3122772u); return;
}

void fn_03122772(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 03122772 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x3122772u; recomp_jump(c, 0x3122775u); return;
}

void fn_03122775(X86 *RECOMP_CTX c) {
    {   /* 03122775 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312277au);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122775u; recomp_jump(c, 0x312277au); return;
}

void fn_0312277a(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffff80u));  /* 0312277a MOV EDI,dword ptr [EBP + -0x80] */
    c->eip = 0x312277au; recomp_jump(c, 0x312277du); return;
}

void fn_0312277d(X86 *RECOMP_CTX c) {
    {   /* 0312277d CMP EDI,EBX */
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
    c->eip = 0x312277du; recomp_jump(c, 0x312277fu); return;
}

void fn_0312277f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 0312277f MOV ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x312277fu; recomp_jump(c, 0x3122782u); return;
}

void fn_03122782(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)(0x1u));  /* 03122782 MOV word ptr [EBP + -0x8],0x1 */
    c->eip = 0x3122782u; recomp_jump(c, 0x3122788u); return;
}

void fn_03122788(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffau), (uint16_t)((uint16_t)c->r[3]));  /* 03122788 MOV word ptr [EBP + -0x6],BX */
    c->eip = 0x3122788u; recomp_jump(c, 0x312278cu); return;
}

void fn_0312278c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0312278c MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x312278cu; recomp_jump(c, 0x312278fu); return;
}

void fn_0312278f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0312278f MOV byte ptr [EBP + -0x4],0x6 */
    c->eip = 0x312278fu; recomp_jump(c, 0x3122793u); return;
}

void fn_03122793(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffdu), (uint8_t)((uint8_t)c->r[3]));  /* 03122793 MOV byte ptr [EBP + -0x3],BL */
    c->eip = 0x3122793u; recomp_jump(c, 0x3122796u); return;
}

void fn_03122796(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)(0x5u));  /* 03122796 MOV byte ptr [EBP + -0x2],0x5 */
    c->eip = 0x3122796u; recomp_jump(c, 0x312279au); return;
}

void fn_0312279a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 0312279a MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x312279au; recomp_jump(c, 0x312279du); return;
}

void fn_0312279d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0312279d MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x312279du; recomp_jump(c, 0x31227a0u); return;
}

void fn_031227a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 031227a0 MOV dword ptr [EBP + -0x18],EDX */
    c->eip = 0x31227a0u; recomp_jump(c, 0x31227a3u); return;
}

void fn_031227a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 031227a3 MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x31227a3u; recomp_jump(c, 0x31227a6u); return;
}

void fn_031227a6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31227a6u; recomp_jump(c, 0x31227dau); return; }  /* 031227a6 JE 0x31227da */
    c->eip = 0x31227a6u; recomp_jump(c, 0x31227a8u); return;
}

void fn_031227a8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff88u));  /* 031227a8 MOV EDX,dword ptr [EBP + -0x78] */
    c->eip = 0x31227a8u; recomp_jump(c, 0x31227abu); return;
}

void fn_031227ab(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031227ab MOV EAX,ECX */
    c->eip = 0x31227abu; recomp_jump(c, 0x31227adu); return;
}

void fn_031227ad(X86 *RECOMP_CTX c) {
    {   /* 031227ad SUB EAX,EDI */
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
    c->eip = 0x31227adu; recomp_jump(c, 0x31227afu); return;
}

void fn_031227af(X86 *RECOMP_CTX c) {
    {   /* 031227af SUB EDX,EDI */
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
    c->eip = 0x31227afu; recomp_jump(c, 0x31227b1u); return;
}

void fn_031227b1(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 031227b1 SAR EAX,0x3 */
    c->eip = 0x31227b1u; recomp_jump(c, 0x31227b4u); return;
}

void fn_031227b4(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 031227b4 SAR EDX,0x3 */
    c->eip = 0x31227b4u; recomp_jump(c, 0x31227b7u); return;
}

void fn_031227b7(X86 *RECOMP_CTX c) {
    {   /* 031227b7 CMP EAX,EDX */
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
    c->eip = 0x31227b7u; recomp_jump(c, 0x31227b9u); return;
}

void fn_031227b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x31227b9u; recomp_jump(c, 0x31227dau); return; }  /* 031227b9 JAE 0x31227da */
    c->eip = 0x31227b9u; recomp_jump(c, 0x31227bbu); return;
}

void fn_031227bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 031227bb MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x31227bbu; recomp_jump(c, 0x31227beu); return;
}

void fn_031227be(X86 *RECOMP_CTX c) {
    {   /* 031227be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31227beu; recomp_jump(c, 0x31227bfu); return;
}

void fn_031227bf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 031227bf LEA EAX,dword ptr [EBP + -0x84] */
    c->eip = 0x31227bfu; recomp_jump(c, 0x31227c5u); return;
}

void fn_031227c5(X86 *RECOMP_CTX c) {
    {   /* 031227c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31227c5u; recomp_jump(c, 0x31227c6u); return;
}

void fn_031227c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 031227c6 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x31227c6u; recomp_jump(c, 0x31227c9u); return;
}

void fn_031227c9(X86 *RECOMP_CTX c) {
    {   /* 031227c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31227c9u; recomp_jump(c, 0x31227cau); return;
}

void fn_031227ca(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 031227ca MOV EDX,0x1 */
    c->eip = 0x31227cau; recomp_jump(c, 0x31227cfu); return;
}

void fn_031227cf(X86 *RECOMP_CTX c) {
    {   /* 031227cf CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31227d4u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x31227cfu; recomp_jump(c, 0x31227d4u); return;
}

void fn_031227d4(X86 *RECOMP_CTX c) {
    {   /* 031227d4 ADD dword ptr [EBP + -0x7c],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    c->eip = 0x31227d4u; recomp_jump(c, 0x31227d8u); return;
}

void fn_031227d8(X86 *RECOMP_CTX c) {
    c->eip = 0x31227d8u; recomp_jump(c, 0x31227efu); return;  /* 031227d8 JMP 0x31227ef */
}

void fn_031227da(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 031227da LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x31227dau; recomp_jump(c, 0x31227ddu); return;
}

void fn_031227dd(X86 *RECOMP_CTX c) {
    {   /* 031227dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31227ddu; recomp_jump(c, 0x31227deu); return;
}

void fn_031227de(X86 *RECOMP_CTX c) {
    {   /* 031227de PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31227deu; recomp_jump(c, 0x31227e0u); return;
}

void fn_031227e0(X86 *RECOMP_CTX c) {
    {   /* 031227e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31227e0u; recomp_jump(c, 0x31227e1u); return;
}

void fn_031227e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 031227e1 LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x31227e1u; recomp_jump(c, 0x31227e7u); return;
}

void fn_031227e7(X86 *RECOMP_CTX c) {
    {   /* 031227e7 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31227ecu);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x31227e7u; recomp_jump(c, 0x31227ecu); return;
}

void fn_031227ec(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffff80u));  /* 031227ec MOV EDI,dword ptr [EBP + -0x80] */
    c->eip = 0x31227ecu; recomp_jump(c, 0x31227efu); return;
}

void fn_031227ef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff90u));  /* 031227ef MOV EDX,dword ptr [EBP + -0x70] */
    c->eip = 0x31227efu; recomp_jump(c, 0x31227f2u); return;
}

void fn_031227f2(X86 *RECOMP_CTX c) {
    {   /* 031227f2 CMP EDX,EBX */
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
    c->eip = 0x31227f2u; recomp_jump(c, 0x31227f4u); return;
}

void fn_031227f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 031227f4 MOV ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x31227f4u; recomp_jump(c, 0x31227f7u); return;
}

void fn_031227f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31227f7u; recomp_jump(c, 0x3122825u); return; }  /* 031227f7 JE 0x3122825 */
    c->eip = 0x31227f7u; recomp_jump(c, 0x31227f9u); return;
}

void fn_031227f9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 031227f9 MOV EAX,ECX */
    c->eip = 0x31227f9u; recomp_jump(c, 0x31227fbu); return;
}

void fn_031227fb(X86 *RECOMP_CTX c) {
    {   /* 031227fb SUB EAX,EDX */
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
    c->eip = 0x31227fbu; recomp_jump(c, 0x31227fdu); return;
}

void fn_031227fd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff98u));  /* 031227fd MOV EDX,dword ptr [EBP + -0x68] */
    c->eip = 0x31227fdu; recomp_jump(c, 0x3122800u); return;
}

void fn_03122800(X86 *RECOMP_CTX c) {
    {   /* 03122800 SUB EDX,dword ptr [EBP + -0x70] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffff90u));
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
    c->eip = 0x3122800u; recomp_jump(c, 0x3122803u); return;
}

void fn_03122803(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122803 SAR EAX,0x3 */
    c->eip = 0x3122803u; recomp_jump(c, 0x3122806u); return;
}

void fn_03122806(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 03122806 SAR EDX,0x3 */
    c->eip = 0x3122806u; recomp_jump(c, 0x3122809u); return;
}

void fn_03122809(X86 *RECOMP_CTX c) {
    {   /* 03122809 CMP EAX,EDX */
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
    c->eip = 0x3122809u; recomp_jump(c, 0x312280bu); return;
}

void fn_0312280b(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x312280bu; recomp_jump(c, 0x3122825u); return; }  /* 0312280b JAE 0x3122825 */
    c->eip = 0x312280bu; recomp_jump(c, 0x312280du); return;
}

void fn_0312280d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0312280d MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x312280du; recomp_jump(c, 0x3122810u); return;
}

void fn_03122810(X86 *RECOMP_CTX c) {
    {   /* 03122810 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122810u; recomp_jump(c, 0x3122811u); return;
}

void fn_03122811(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 03122811 LEA EAX,dword ptr [EBP + -0x74] */
    c->eip = 0x3122811u; recomp_jump(c, 0x3122814u); return;
}

void fn_03122814(X86 *RECOMP_CTX c) {
    {   /* 03122814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122814u; recomp_jump(c, 0x3122815u); return;
}

void fn_03122815(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 03122815 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x3122815u; recomp_jump(c, 0x3122818u); return;
}

void fn_03122818(X86 *RECOMP_CTX c) {
    {   /* 03122818 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122818u; recomp_jump(c, 0x3122819u); return;
}

void fn_03122819(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 03122819 MOV EDX,0x1 */
    c->eip = 0x3122819u; recomp_jump(c, 0x312281eu); return;
}

void fn_0312281e(X86 *RECOMP_CTX c) {
    {   /* 0312281e CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122823u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x312281eu; recomp_jump(c, 0x3122823u); return;
}

void fn_03122823(X86 *RECOMP_CTX c) {
    c->eip = 0x3122823u; recomp_jump(c, 0x3122834u); return;  /* 03122823 JMP 0x3122834 */
}

void fn_03122825(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 03122825 LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x3122825u; recomp_jump(c, 0x3122828u); return;
}

void fn_03122828(X86 *RECOMP_CTX c) {
    {   /* 03122828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122828u; recomp_jump(c, 0x3122829u); return;
}

void fn_03122829(X86 *RECOMP_CTX c) {
    {   /* 03122829 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122829u; recomp_jump(c, 0x312282bu); return;
}

void fn_0312282b(X86 *RECOMP_CTX c) {
    {   /* 0312282b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312282bu; recomp_jump(c, 0x312282cu); return;
}

void fn_0312282c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0312282c LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x312282cu; recomp_jump(c, 0x312282fu); return;
}

void fn_0312282f(X86 *RECOMP_CTX c) {
    {   /* 0312282f CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122834u);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x312282fu; recomp_jump(c, 0x3122834u); return;
}

void fn_03122834(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 03122834 MOV ECX,dword ptr [EBP + -0x70] */
    c->eip = 0x3122834u; recomp_jump(c, 0x3122837u); return;
}

void fn_03122837(X86 *RECOMP_CTX c) {
    {   /* 03122837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122837u; recomp_jump(c, 0x3122838u); return;
}

void fn_03122838(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03122838 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3122838u; recomp_jump(c, 0x312283eu); return;
}

void fn_0312283e(X86 *RECOMP_CTX c) {
    {   /* 0312283e CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122843u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x312283eu; recomp_jump(c, 0x3122843u); return;
}

void fn_03122843(X86 *RECOMP_CTX c) {
    {   /* 03122843 CMP EDI,EBX */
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
    c->eip = 0x3122843u; recomp_jump(c, 0x3122845u); return;
}

void fn_03122845(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 03122845 MOV ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x3122845u; recomp_jump(c, 0x3122848u); return;
}

void fn_03122848(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03122848 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3122848u; recomp_jump(c, 0x312284bu); return;
}

void fn_0312284b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312284bu; recomp_jump(c, 0x312287bu); return; }  /* 0312284b JE 0x312287b */
    c->eip = 0x312284bu; recomp_jump(c, 0x312284du); return;
}

void fn_0312284d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff88u));  /* 0312284d MOV EDX,dword ptr [EBP + -0x78] */
    c->eip = 0x312284du; recomp_jump(c, 0x3122850u); return;
}

void fn_03122850(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 03122850 MOV EAX,ECX */
    c->eip = 0x3122850u; recomp_jump(c, 0x3122852u); return;
}

void fn_03122852(X86 *RECOMP_CTX c) {
    {   /* 03122852 SUB EAX,EDI */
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
    c->eip = 0x3122852u; recomp_jump(c, 0x3122854u); return;
}

void fn_03122854(X86 *RECOMP_CTX c) {
    {   /* 03122854 SUB EDX,EDI */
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
    c->eip = 0x3122854u; recomp_jump(c, 0x3122856u); return;
}

void fn_03122856(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 03122856 SAR EAX,0x3 */
    c->eip = 0x3122856u; recomp_jump(c, 0x3122859u); return;
}

void fn_03122859(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 03122859 SAR EDX,0x3 */
    c->eip = 0x3122859u; recomp_jump(c, 0x312285cu); return;
}

void fn_0312285c(X86 *RECOMP_CTX c) {
    {   /* 0312285c CMP EAX,EDX */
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
    c->eip = 0x312285cu; recomp_jump(c, 0x312285eu); return;
}

void fn_0312285e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x312285eu; recomp_jump(c, 0x312287bu); return; }  /* 0312285e JAE 0x312287b */
    c->eip = 0x312285eu; recomp_jump(c, 0x3122860u); return;
}

void fn_03122860(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 03122860 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x3122860u; recomp_jump(c, 0x3122863u); return;
}

void fn_03122863(X86 *RECOMP_CTX c) {
    {   /* 03122863 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122863u; recomp_jump(c, 0x3122864u); return;
}

void fn_03122864(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 03122864 LEA EAX,dword ptr [EBP + -0x84] */
    c->eip = 0x3122864u; recomp_jump(c, 0x312286au); return;
}

void fn_0312286a(X86 *RECOMP_CTX c) {
    {   /* 0312286a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312286au; recomp_jump(c, 0x312286bu); return;
}

void fn_0312286b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 0312286b LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x312286bu; recomp_jump(c, 0x312286eu); return;
}

void fn_0312286e(X86 *RECOMP_CTX c) {
    {   /* 0312286e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312286eu; recomp_jump(c, 0x312286fu); return;
}

void fn_0312286f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0312286f MOV EDX,0x1 */
    c->eip = 0x312286fu; recomp_jump(c, 0x3122874u); return;
}

void fn_03122874(X86 *RECOMP_CTX c) {
    {   /* 03122874 CALL 0x30131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122879u);
        recomp_call(c, 0x30131e0u);
    }
    c->eip = 0x3122874u; recomp_jump(c, 0x3122879u); return;
}

void fn_03122879(X86 *RECOMP_CTX c) {
    c->eip = 0x3122879u; recomp_jump(c, 0x3122890u); return;  /* 03122879 JMP 0x3122890 */
}

void fn_0312287b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0312287b LEA EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x312287bu; recomp_jump(c, 0x312287eu); return;
}

void fn_0312287e(X86 *RECOMP_CTX c) {
    {   /* 0312287e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312287eu; recomp_jump(c, 0x312287fu); return;
}

void fn_0312287f(X86 *RECOMP_CTX c) {
    {   /* 0312287f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312287fu; recomp_jump(c, 0x3122881u); return;
}

void fn_03122881(X86 *RECOMP_CTX c) {
    {   /* 03122881 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122881u; recomp_jump(c, 0x3122882u); return;
}

void fn_03122882(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 03122882 LEA ECX,dword ptr [EBP + -0x84] */
    c->eip = 0x3122882u; recomp_jump(c, 0x3122888u); return;
}

void fn_03122888(X86 *RECOMP_CTX c) {
    {   /* 03122888 CALL 0x30136f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312288du);
        recomp_call(c, 0x30136f0u);
    }
    c->eip = 0x3122888u; recomp_jump(c, 0x312288du); return;
}

void fn_0312288d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffff80u));  /* 0312288d MOV EDI,dword ptr [EBP + -0x80] */
    c->eip = 0x312288du; recomp_jump(c, 0x3122890u); return;
}

void fn_03122890(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03122890 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3122890u; recomp_jump(c, 0x3122896u); return;
}

void fn_03122896(X86 *RECOMP_CTX c) {
    {   /* 03122896 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122896u; recomp_jump(c, 0x3122897u); return;
}

void fn_03122897(X86 *RECOMP_CTX c) {
    {   /* 03122897 CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x312289cu);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x3122897u; recomp_jump(c, 0x312289cu); return;
}

void fn_0312289c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 0312289c MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x312289cu; recomp_jump(c, 0x312289fu); return;
}

void fn_0312289f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0312289f MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x312289fu; recomp_jump(c, 0x31228a5u); return;
}

void fn_031228a5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 031228a5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x31228a5u; recomp_jump(c, 0x31228a7u); return;
}

void fn_031228a7(X86 *RECOMP_CTX c) {
    {   /* 031228a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228a7u; recomp_jump(c, 0x31228a8u); return;
}

void fn_031228a8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x24u);  /* 031228a8 LEA EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x31228a8u; recomp_jump(c, 0x31228abu); return;
}

void fn_031228ab(X86 *RECOMP_CTX c) {
    {   /* 031228ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228abu; recomp_jump(c, 0x31228acu); return;
}

void fn_031228ac(X86 *RECOMP_CTX c) {
    {   /* 031228ac PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228acu; recomp_jump(c, 0x31228aeu); return;
}

void fn_031228ae(X86 *RECOMP_CTX c) {
    {   /* 031228ae CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x31228b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31228aeu; recomp_jump(c, 0x31228b1u); return;
}

void fn_031228b1(X86 *RECOMP_CTX c) {
    {   /* 031228b1 PUSH 0x3263df0 */
        uint32_t v_ = 0x3263df0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228b1u; recomp_jump(c, 0x31228b6u); return;
}

void fn_031228b6(X86 *RECOMP_CTX c) {
    {   /* 031228b6 PUSH 0x31e01e0 */
        uint32_t v_ = 0x31e01e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228b6u; recomp_jump(c, 0x31228bbu); return;
}

void fn_031228bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 031228bb LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0x31228bbu; recomp_jump(c, 0x31228c1u); return;
}

void fn_031228c1(X86 *RECOMP_CTX c) {
    {   /* 031228c1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31228c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31228c1u; recomp_jump(c, 0x31228c7u); return;
}

void fn_031228c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031228c7 MOV ECX,EAX */
    c->eip = 0x31228c7u; recomp_jump(c, 0x31228c9u); return;
}

void fn_031228c9(X86 *RECOMP_CTX c) {
    {   /* 031228c9 CALL dword ptr [0x31db194] */
        uint32_t t_ = rd32(0x31db194u);
        c->r[4] -= 4; wr32(c->r[4], 0x31228cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31228c9u; recomp_jump(c, 0x31228cfu); return;
}

void fn_031228cf(X86 *RECOMP_CTX c) {
    {   /* 031228cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228cfu; recomp_jump(c, 0x31228d0u); return;
}

void fn_031228d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 031228d0 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x31228d0u; recomp_jump(c, 0x31228d3u); return;
}

void fn_031228d3(X86 *RECOMP_CTX c) {
    {   /* 031228d3 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x31228d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31228d3u; recomp_jump(c, 0x31228d9u); return;
}

void fn_031228d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 031228d9 LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0x31228d9u; recomp_jump(c, 0x31228dfu); return;
}

void fn_031228df(X86 *RECOMP_CTX c) {
    {   /* 031228df CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31228e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31228dfu; recomp_jump(c, 0x31228e5u); return;
}

void fn_031228e5(X86 *RECOMP_CTX c) {
    {   /* 031228e5 PUSH 0x321c818 */
        uint32_t v_ = 0x321c818u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228e5u; recomp_jump(c, 0x31228eau); return;
}

void fn_031228ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 031228ea LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x31228eau; recomp_jump(c, 0x31228edu); return;
}

void fn_031228ed(X86 *RECOMP_CTX c) {
    {   /* 031228ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31228edu; recomp_jump(c, 0x31228eeu); return;
}

void fn_031228ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 031228ee LEA ECX,dword ptr [EBP + -0xc8] */
    c->eip = 0x31228eeu; recomp_jump(c, 0x31228f4u); return;
}

void fn_031228f4(X86 *RECOMP_CTX c) {
    {   /* 031228f4 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x31228fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31228f4u; recomp_jump(c, 0x31228fau); return;
}

void fn_031228fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031228fa MOV ECX,EAX */
    c->eip = 0x31228fau; recomp_jump(c, 0x31228fcu); return;
}

void fn_031228fc(X86 *RECOMP_CTX c) {
    {   /* 031228fc CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122902u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31228fcu; recomp_jump(c, 0x3122902u); return;
}

void fn_03122902(X86 *RECOMP_CTX c) {
    {   /* 03122902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122902u; recomp_jump(c, 0x3122903u); return;
}

void fn_03122903(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 03122903 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x3122903u; recomp_jump(c, 0x3122909u); return;
}

void fn_03122909(X86 *RECOMP_CTX c) {
    {   /* 03122909 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x312290fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122909u; recomp_jump(c, 0x312290fu); return;
}

void fn_0312290f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 0312290f LEA ECX,dword ptr [EBP + -0xc8] */
    c->eip = 0x312290fu; recomp_jump(c, 0x3122915u); return;
}

void fn_03122915(X86 *RECOMP_CTX c) {
    {   /* 03122915 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x312291bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122915u; recomp_jump(c, 0x312291bu); return;
}

void fn_0312291b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0312291b LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x312291bu; recomp_jump(c, 0x3122921u); return;
}

void fn_03122921(X86 *RECOMP_CTX c) {
    {   /* 03122921 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122921u; recomp_jump(c, 0x3122922u); return;
}

void fn_03122922(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03122922 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3122922u; recomp_jump(c, 0x3122928u); return;
}

void fn_03122928(X86 *RECOMP_CTX c) {
    {   /* 03122928 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312292du);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3122928u; recomp_jump(c, 0x312292du); return;
}

void fn_0312292d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0312292d LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x312292du; recomp_jump(c, 0x3122933u); return;
}

void fn_03122933(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 03122933 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x3122933u; recomp_jump(c, 0x3122936u); return;
}

void fn_03122936(X86 *RECOMP_CTX c) {
    {   /* 03122936 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x312293cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122936u; recomp_jump(c, 0x312293cu); return;
}

void fn_0312293c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0312293c LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x312293cu; recomp_jump(c, 0x312293fu); return;
}

void fn_0312293f(X86 *RECOMP_CTX c) {
    {   /* 0312293f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122945u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x312293fu; recomp_jump(c, 0x3122945u); return;
}

void fn_03122945(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 03122945 MOV EAX,dword ptr [ESI + 0x44] */
    c->eip = 0x3122945u; recomp_jump(c, 0x3122948u); return;
}

void fn_03122948(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b914u);  /* 03122948 MOV ECX,dword ptr [0x324b914] */
    c->eip = 0x3122948u; recomp_jump(c, 0x312294eu); return;
}

void fn_0312294e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0312294e MOV EDX,dword ptr [ECX] */
    c->eip = 0x312294eu; recomp_jump(c, 0x3122950u); return;
}

void fn_03122950(X86 *RECOMP_CTX c) {
    {   /* 03122950 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122950u; recomp_jump(c, 0x3122951u); return;
}

void fn_03122951(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x321af04u);  /* 03122951 MOV EAX,dword ptr [0x321af04] */
    c->eip = 0x3122951u; recomp_jump(c, 0x3122956u); return;
}

void fn_03122956(X86 *RECOMP_CTX c) {
    {   /* 03122956 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122956u; recomp_jump(c, 0x3122957u); return;
}

void fn_03122957(X86 *RECOMP_CTX c) {
    {   /* 03122957 CALL dword ptr [EDX + 0x2f0] */
        uint32_t t_ = rd32((c->r[2] + 0x2f0u));
        c->r[4] -= 4; wr32(c->r[4], 0x312295du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122957u; recomp_jump(c, 0x312295du); return;
}

void fn_0312295d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b914u);  /* 0312295d MOV ECX,dword ptr [0x324b914] */
    c->eip = 0x312295du; recomp_jump(c, 0x3122963u); return;
}

void fn_03122963(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03122963 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3122963u; recomp_jump(c, 0x3122965u); return;
}

void fn_03122965(X86 *RECOMP_CTX c) {
    {   /* 03122965 CALL dword ptr [EDX + 0xf0] */
        uint32_t t_ = rd32((c->r[2] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x312296bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122965u; recomp_jump(c, 0x312296bu); return;
}

void fn_0312296b(X86 *RECOMP_CTX c) {
    {   /* 0312296b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312296bu; recomp_jump(c, 0x312296du); return;
}

void fn_0312296d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312296du; recomp_jump(c, 0x31229b2u); return; }  /* 0312296d JE 0x31229b2 */
    c->eip = 0x312296du; recomp_jump(c, 0x312296fu); return;
}

void fn_0312296f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 0312296f MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x312296fu; recomp_jump(c, 0x3122975u); return;
}

void fn_03122975(X86 *RECOMP_CTX c) {
    {   /* 03122975 CALL 0x30011c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312297au);
        recomp_call(c, 0x30011c0u);
    }
    c->eip = 0x3122975u; recomp_jump(c, 0x312297au); return;
}

void fn_0312297a(X86 *RECOMP_CTX c) {
    {   /* 0312297a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312297au; recomp_jump(c, 0x312297cu); return;
}

void fn_0312297c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0312297c LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x312297cu; recomp_jump(c, 0x312297fu); return;
}

void fn_0312297f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312297fu; recomp_jump(c, 0x3122992u); return; }  /* 0312297f JE 0x3122992 */
    c->eip = 0x312297fu; recomp_jump(c, 0x3122981u); return;
}

void fn_03122981(X86 *RECOMP_CTX c) {
    {   /* 03122981 PUSH 0x321c130 */
        uint32_t v_ = 0x321c130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122981u; recomp_jump(c, 0x3122986u); return;
}

void fn_03122986(X86 *RECOMP_CTX c) {
    {   /* 03122986 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x312298cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122986u; recomp_jump(c, 0x312298cu); return;
}

void fn_0312298c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0312298c LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x312298cu; recomp_jump(c, 0x312298fu); return;
}

void fn_0312298f(X86 *RECOMP_CTX c) {
    {   /* 0312298f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312298fu; recomp_jump(c, 0x3122990u); return;
}

void fn_03122990(X86 *RECOMP_CTX c) {
    c->eip = 0x3122990u; recomp_jump(c, 0x31229a1u); return;  /* 03122990 JMP 0x31229a1 */
}

void fn_03122992(X86 *RECOMP_CTX c) {
    {   /* 03122992 PUSH 0x321c120 */
        uint32_t v_ = 0x321c120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122992u; recomp_jump(c, 0x3122997u); return;
}

void fn_03122997(X86 *RECOMP_CTX c) {
    {   /* 03122997 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x312299du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122997u; recomp_jump(c, 0x312299du); return;
}

void fn_0312299d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0312299d LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x312299du; recomp_jump(c, 0x31229a0u); return;
}

void fn_031229a0(X86 *RECOMP_CTX c) {
    {   /* 031229a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31229a0u; recomp_jump(c, 0x31229a1u); return;
}

void fn_031229a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 031229a1 MOV ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x31229a1u; recomp_jump(c, 0x31229a4u); return;
}

void fn_031229a4(X86 *RECOMP_CTX c) {
    {   /* 031229a4 CALL 0x301dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x31229a9u);
        recomp_call(c, 0x301dc60u);
    }
    c->eip = 0x31229a4u; recomp_jump(c, 0x31229a9u); return;
}

void fn_031229a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 031229a9 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x31229a9u; recomp_jump(c, 0x31229acu); return;
}

void fn_031229ac(X86 *RECOMP_CTX c) {
    {   /* 031229ac CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31229b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31229acu; recomp_jump(c, 0x31229b2u); return;
}

void fn_031229b2(X86 *RECOMP_CTX c) {
    {   /* 031229b2 PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31229b2u; recomp_jump(c, 0x31229b7u); return;
}

void fn_031229b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 031229b7 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x31229b7u; recomp_jump(c, 0x31229bau); return;
}

void fn_031229ba(X86 *RECOMP_CTX c) {
    {   /* 031229ba CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31229c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31229bau; recomp_jump(c, 0x31229c0u); return;
}

void fn_031229c0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 031229c0 MOV ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x31229c0u; recomp_jump(c, 0x31229c3u); return;
}

void fn_031229c3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 031229c3 LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x31229c3u; recomp_jump(c, 0x31229c6u); return;
}

void fn_031229c6(X86 *RECOMP_CTX c) {
    {   /* 031229c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31229c6u; recomp_jump(c, 0x31229c7u); return;
}

void fn_031229c7(X86 *RECOMP_CTX c) {
    {   /* 031229c7 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31229ccu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31229c7u; recomp_jump(c, 0x31229ccu); return;
}

void fn_031229cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 031229cc LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x31229ccu; recomp_jump(c, 0x31229cfu); return;
}

void fn_031229cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 031229cf MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x31229cfu; recomp_jump(c, 0x31229d2u); return;
}

void fn_031229d2(X86 *RECOMP_CTX c) {
    {   /* 031229d2 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31229d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31229d2u; recomp_jump(c, 0x31229d8u); return;
}

void fn_031229d8(X86 *RECOMP_CTX c) {
    {   /* 031229d8 PUSH 0x321c810 */
        uint32_t v_ = 0x321c810u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31229d8u; recomp_jump(c, 0x31229ddu); return;
}

void fn_031229dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 031229dd LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x31229ddu; recomp_jump(c, 0x31229e0u); return;
}

void fn_031229e0(X86 *RECOMP_CTX c) {
    {   /* 031229e0 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x31229e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31229e0u; recomp_jump(c, 0x31229e6u); return;
}

void fn_031229e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 031229e6 MOV ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x31229e6u; recomp_jump(c, 0x31229e9u); return;
}

void fn_031229e9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 031229e9 LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x31229e9u; recomp_jump(c, 0x31229ecu); return;
}

void fn_031229ec(X86 *RECOMP_CTX c) {
    {   /* 031229ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31229ecu; recomp_jump(c, 0x31229edu); return;
}

void fn_031229ed(X86 *RECOMP_CTX c) {
    {   /* 031229ed CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x31229f2u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x31229edu; recomp_jump(c, 0x31229f2u); return;
}

void fn_031229f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 031229f2 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x31229f2u; recomp_jump(c, 0x31229f5u); return;
}

void fn_031229f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 031229f5 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x31229f5u; recomp_jump(c, 0x31229f8u); return;
}

void fn_031229f8(X86 *RECOMP_CTX c) {
    {   /* 031229f8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31229feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31229f8u; recomp_jump(c, 0x31229feu); return;
}

void fn_031229fe(X86 *RECOMP_CTX c) {
    {   /* 031229fe PUSH 0x321c7fc */
        uint32_t v_ = 0x321c7fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31229feu; recomp_jump(c, 0x3122a03u); return;
}

void fn_03122a03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122a03 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a03u; recomp_jump(c, 0x3122a06u); return;
}

void fn_03122a06(X86 *RECOMP_CTX c) {
    {   /* 03122a06 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a06u; recomp_jump(c, 0x3122a0cu); return;
}

void fn_03122a0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122a0c LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a0cu; recomp_jump(c, 0x3122a0fu); return;
}

void fn_03122a0f(X86 *RECOMP_CTX c) {
    {   /* 03122a0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a0fu; recomp_jump(c, 0x3122a10u); return;
}

void fn_03122a10(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 03122a10 MOV ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x3122a10u; recomp_jump(c, 0x3122a13u); return;
}

void fn_03122a13(X86 *RECOMP_CTX c) {
    {   /* 03122a13 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122a18u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3122a13u; recomp_jump(c, 0x3122a18u); return;
}

void fn_03122a18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122a18 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a18u; recomp_jump(c, 0x3122a1bu); return;
}

void fn_03122a1b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 03122a1b MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x3122a1bu; recomp_jump(c, 0x3122a1eu); return;
}

void fn_03122a1e(X86 *RECOMP_CTX c) {
    {   /* 03122a1e CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a1eu; recomp_jump(c, 0x3122a24u); return;
}

void fn_03122a24(X86 *RECOMP_CTX c) {
    {   /* 03122a24 PUSH 0x321c7e8 */
        uint32_t v_ = 0x321c7e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a24u; recomp_jump(c, 0x3122a29u); return;
}

void fn_03122a29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122a29 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a29u; recomp_jump(c, 0x3122a2cu); return;
}

void fn_03122a2c(X86 *RECOMP_CTX c) {
    {   /* 03122a2c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a2cu; recomp_jump(c, 0x3122a32u); return;
}

void fn_03122a32(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 03122a32 MOV ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x3122a32u; recomp_jump(c, 0x3122a35u); return;
}

void fn_03122a35(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 03122a35 LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a35u; recomp_jump(c, 0x3122a38u); return;
}

void fn_03122a38(X86 *RECOMP_CTX c) {
    {   /* 03122a38 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a38u; recomp_jump(c, 0x3122a39u); return;
}

void fn_03122a39(X86 *RECOMP_CTX c) {
    {   /* 03122a39 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122a3eu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3122a39u; recomp_jump(c, 0x3122a3eu); return;
}

void fn_03122a3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122a3e LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a3eu; recomp_jump(c, 0x3122a41u); return;
}

void fn_03122a41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 03122a41 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x3122a41u; recomp_jump(c, 0x3122a44u); return;
}

void fn_03122a44(X86 *RECOMP_CTX c) {
    {   /* 03122a44 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a44u; recomp_jump(c, 0x3122a4au); return;
}

void fn_03122a4a(X86 *RECOMP_CTX c) {
    {   /* 03122a4a PUSH 0x321c7d4 */
        uint32_t v_ = 0x321c7d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a4au; recomp_jump(c, 0x3122a4fu); return;
}

void fn_03122a4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122a4f LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a4fu; recomp_jump(c, 0x3122a52u); return;
}

void fn_03122a52(X86 *RECOMP_CTX c) {
    {   /* 03122a52 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a52u; recomp_jump(c, 0x3122a58u); return;
}

void fn_03122a58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 03122a58 MOV ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x3122a58u; recomp_jump(c, 0x3122a5bu); return;
}

void fn_03122a5b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 03122a5b LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a5bu; recomp_jump(c, 0x3122a5eu); return;
}

void fn_03122a5e(X86 *RECOMP_CTX c) {
    {   /* 03122a5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a5eu; recomp_jump(c, 0x3122a5fu); return;
}

void fn_03122a5f(X86 *RECOMP_CTX c) {
    {   /* 03122a5f CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122a64u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3122a5fu; recomp_jump(c, 0x3122a64u); return;
}

void fn_03122a64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122a64 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122a64u; recomp_jump(c, 0x3122a67u); return;
}

void fn_03122a67(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 03122a67 MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x3122a67u; recomp_jump(c, 0x3122a6au); return;
}

void fn_03122a6a(X86 *RECOMP_CTX c) {
    {   /* 03122a6a CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a6au; recomp_jump(c, 0x3122a70u); return;
}

void fn_03122a70(X86 *RECOMP_CTX c) {
    {   /* 03122a70 CMP dword ptr [0x32597e0],EBX */
        uint32_t ad_ = 0x32597e0u;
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
    c->eip = 0x3122a70u; recomp_jump(c, 0x3122a76u); return;
}

void fn_03122a76(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3122a76u; recomp_jump(c, 0x3122c3au); return; }  /* 03122a76 JNE 0x3122c3a */
    c->eip = 0x3122a76u; recomp_jump(c, 0x3122a7cu); return;
}

void fn_03122a7c(X86 *RECOMP_CTX c) {
    {   /* 03122a7c PUSH 0x3263df0 */
        uint32_t v_ = 0x3263df0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a7cu; recomp_jump(c, 0x3122a81u); return;
}

void fn_03122a81(X86 *RECOMP_CTX c) {
    {   /* 03122a81 PUSH 0x31e01e0 */
        uint32_t v_ = 0x31e01e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a81u; recomp_jump(c, 0x3122a86u); return;
}

void fn_03122a86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 03122a86 LEA ECX,dword ptr [EBP + -0xc8] */
    c->eip = 0x3122a86u; recomp_jump(c, 0x3122a8cu); return;
}

void fn_03122a8c(X86 *RECOMP_CTX c) {
    {   /* 03122a8c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a8cu; recomp_jump(c, 0x3122a92u); return;
}

void fn_03122a92(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03122a92 MOV ECX,EAX */
    c->eip = 0x3122a92u; recomp_jump(c, 0x3122a94u); return;
}

void fn_03122a94(X86 *RECOMP_CTX c) {
    {   /* 03122a94 CALL dword ptr [0x31db194] */
        uint32_t t_ = rd32(0x31db194u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122a9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122a94u; recomp_jump(c, 0x3122a9au); return;
}

void fn_03122a9a(X86 *RECOMP_CTX c) {
    {   /* 03122a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122a9au; recomp_jump(c, 0x3122a9bu); return;
}

void fn_03122a9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 03122a9b LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x3122a9bu; recomp_jump(c, 0x3122aa1u); return;
}

void fn_03122aa1(X86 *RECOMP_CTX c) {
    {   /* 03122aa1 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122aa7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122aa1u; recomp_jump(c, 0x3122aa7u); return;
}

void fn_03122aa7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 03122aa7 LEA ECX,dword ptr [EBP + -0xc8] */
    c->eip = 0x3122aa7u; recomp_jump(c, 0x3122aadu); return;
}

void fn_03122aad(X86 *RECOMP_CTX c) {
    {   /* 03122aad CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122ab3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122aadu; recomp_jump(c, 0x3122ab3u); return;
}

void fn_03122ab3(X86 *RECOMP_CTX c) {
    {   /* 03122ab3 PUSH 0x321c7c8 */
        uint32_t v_ = 0x321c7c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122ab3u; recomp_jump(c, 0x3122ab8u); return;
}

void fn_03122ab8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 03122ab8 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x3122ab8u; recomp_jump(c, 0x3122abeu); return;
}

void fn_03122abe(X86 *RECOMP_CTX c) {
    {   /* 03122abe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122abeu; recomp_jump(c, 0x3122abfu); return;
}

void fn_03122abf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 03122abf LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0x3122abfu; recomp_jump(c, 0x3122ac5u); return;
}

void fn_03122ac5(X86 *RECOMP_CTX c) {
    {   /* 03122ac5 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122acbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122ac5u; recomp_jump(c, 0x3122acbu); return;
}

void fn_03122acb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03122acb MOV ECX,EAX */
    c->eip = 0x3122acbu; recomp_jump(c, 0x3122acdu); return;
}

void fn_03122acd(X86 *RECOMP_CTX c) {
    {   /* 03122acd CALL dword ptr [0x31db1a0] */
        uint32_t t_ = rd32(0x31db1a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122ad3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122acdu; recomp_jump(c, 0x3122ad3u); return;
}

void fn_03122ad3(X86 *RECOMP_CTX c) {
    {   /* 03122ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122ad3u; recomp_jump(c, 0x3122ad4u); return;
}

void fn_03122ad4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122ad4 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122ad4u; recomp_jump(c, 0x3122ad7u); return;
}

void fn_03122ad7(X86 *RECOMP_CTX c) {
    {   /* 03122ad7 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122addu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122ad7u; recomp_jump(c, 0x3122addu); return;
}

void fn_03122add(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 03122add LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0x3122addu; recomp_jump(c, 0x3122ae3u); return;
}

void fn_03122ae3(X86 *RECOMP_CTX c) {
    {   /* 03122ae3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122ae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122ae3u; recomp_jump(c, 0x3122ae9u); return;
}

void fn_03122ae9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03122ae9 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3122ae9u; recomp_jump(c, 0x3122aefu); return;
}

void fn_03122aef(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 03122aef LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122aefu; recomp_jump(c, 0x3122af2u); return;
}

void fn_03122af2(X86 *RECOMP_CTX c) {
    {   /* 03122af2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122af2u; recomp_jump(c, 0x3122af3u); return;
}

void fn_03122af3(X86 *RECOMP_CTX c) {
    {   /* 03122af3 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122af8u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3122af3u; recomp_jump(c, 0x3122af8u); return;
}

void fn_03122af8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122af8 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122af8u; recomp_jump(c, 0x3122afbu); return;
}

void fn_03122afb(X86 *RECOMP_CTX c) {
    wr32(0x32597e0u, (uint32_t)(c->r[0]));  /* 03122afb MOV dword ptr [0x32597e0],EAX */
    c->eip = 0x3122afbu; recomp_jump(c, 0x3122b00u); return;
}

void fn_03122b00(X86 *RECOMP_CTX c) {
    {   /* 03122b00 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122b06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b00u; recomp_jump(c, 0x3122b06u); return;
}

void fn_03122b06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 03122b06 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x3122b06u; recomp_jump(c, 0x3122b0cu); return;
}

void fn_03122b0c(X86 *RECOMP_CTX c) {
    {   /* 03122b0c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122b12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b0cu; recomp_jump(c, 0x3122b12u); return;
}

void fn_03122b12(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x32597e0u);  /* 03122b12 MOV EDX,dword ptr [0x32597e0] */
    c->eip = 0x3122b12u; recomp_jump(c, 0x3122b18u); return;
}

void fn_03122b18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b914u);  /* 03122b18 MOV ECX,dword ptr [0x324b914] */
    c->eip = 0x3122b18u; recomp_jump(c, 0x3122b1eu); return;
}

void fn_03122b1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03122b1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x3122b1eu; recomp_jump(c, 0x3122b20u); return;
}

void fn_03122b20(X86 *RECOMP_CTX c) {
    {   /* 03122b20 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122b20u; recomp_jump(c, 0x3122b21u); return;
}

void fn_03122b21(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x321aefcu);  /* 03122b21 MOV EDX,dword ptr [0x321aefc] */
    c->eip = 0x3122b21u; recomp_jump(c, 0x3122b27u); return;
}

void fn_03122b27(X86 *RECOMP_CTX c) {
    {   /* 03122b27 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122b27u; recomp_jump(c, 0x3122b28u); return;
}

void fn_03122b28(X86 *RECOMP_CTX c) {
    {   /* 03122b28 CALL dword ptr [EAX + 0x2f0] */
        uint32_t t_ = rd32((c->r[0] + 0x2f0u));
        c->r[4] -= 4; wr32(c->r[4], 0x3122b2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b28u; recomp_jump(c, 0x3122b2eu); return;
}

void fn_03122b2e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b914u);  /* 03122b2e MOV ECX,dword ptr [0x324b914] */
    c->eip = 0x3122b2eu; recomp_jump(c, 0x3122b34u); return;
}

void fn_03122b34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03122b34 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3122b34u; recomp_jump(c, 0x3122b36u); return;
}

void fn_03122b36(X86 *RECOMP_CTX c) {
    {   /* 03122b36 CALL dword ptr [EAX + 0xf0] */
        uint32_t t_ = rd32((c->r[0] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x3122b3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b36u; recomp_jump(c, 0x3122b3cu); return;
}

void fn_03122b3c(X86 *RECOMP_CTX c) {
    {   /* 03122b3c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3122b3cu; recomp_jump(c, 0x3122b3eu); return;
}

void fn_03122b3e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122b3eu; recomp_jump(c, 0x3122b8eu); return; }  /* 03122b3e JE 0x3122b8e */
    c->eip = 0x3122b3eu; recomp_jump(c, 0x3122b40u); return;
}

void fn_03122b40(X86 *RECOMP_CTX c) {
    {   /* 03122b40 CMP dword ptr [0x32597e0],EBX */
        uint32_t ad_ = 0x32597e0u;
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
    c->eip = 0x3122b40u; recomp_jump(c, 0x3122b46u); return;
}

void fn_03122b46(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122b46u; recomp_jump(c, 0x3122b8eu); return; }  /* 03122b46 JE 0x3122b8e */
    c->eip = 0x3122b46u; recomp_jump(c, 0x3122b48u); return;
}

void fn_03122b48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b980u);  /* 03122b48 MOV ECX,dword ptr [0x323b980] */
    c->eip = 0x3122b48u; recomp_jump(c, 0x3122b4eu); return;
}

void fn_03122b4e(X86 *RECOMP_CTX c) {
    {   /* 03122b4e CALL 0x30011c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122b53u);
        recomp_call(c, 0x30011c0u);
    }
    c->eip = 0x3122b4eu; recomp_jump(c, 0x3122b53u); return;
}

void fn_03122b53(X86 *RECOMP_CTX c) {
    {   /* 03122b53 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3122b53u; recomp_jump(c, 0x3122b55u); return;
}

void fn_03122b55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122b55 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122b55u; recomp_jump(c, 0x3122b58u); return;
}

void fn_03122b58(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122b58u; recomp_jump(c, 0x3122b6bu); return; }  /* 03122b58 JE 0x3122b6b */
    c->eip = 0x3122b58u; recomp_jump(c, 0x3122b5au); return;
}

void fn_03122b5a(X86 *RECOMP_CTX c) {
    {   /* 03122b5a PUSH 0x321c130 */
        uint32_t v_ = 0x321c130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122b5au; recomp_jump(c, 0x3122b5fu); return;
}

void fn_03122b5f(X86 *RECOMP_CTX c) {
    {   /* 03122b5f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122b65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b5fu; recomp_jump(c, 0x3122b65u); return;
}

void fn_03122b65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122b65 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122b65u; recomp_jump(c, 0x3122b68u); return;
}

void fn_03122b68(X86 *RECOMP_CTX c) {
    {   /* 03122b68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122b68u; recomp_jump(c, 0x3122b69u); return;
}

void fn_03122b69(X86 *RECOMP_CTX c) {
    c->eip = 0x3122b69u; recomp_jump(c, 0x3122b7au); return;  /* 03122b69 JMP 0x3122b7a */
}

void fn_03122b6b(X86 *RECOMP_CTX c) {
    {   /* 03122b6b PUSH 0x321c120 */
        uint32_t v_ = 0x321c120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122b6bu; recomp_jump(c, 0x3122b70u); return;
}

void fn_03122b70(X86 *RECOMP_CTX c) {
    {   /* 03122b70 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122b76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b70u; recomp_jump(c, 0x3122b76u); return;
}

void fn_03122b76(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 03122b76 LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122b76u; recomp_jump(c, 0x3122b79u); return;
}

void fn_03122b79(X86 *RECOMP_CTX c) {
    {   /* 03122b79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122b79u; recomp_jump(c, 0x3122b7au); return;
}

void fn_03122b7a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x32597e0u);  /* 03122b7a MOV ECX,dword ptr [0x32597e0] */
    c->eip = 0x3122b7au; recomp_jump(c, 0x3122b80u); return;
}

void fn_03122b80(X86 *RECOMP_CTX c) {
    {   /* 03122b80 CALL 0x301dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122b85u);
        recomp_call(c, 0x301dc60u);
    }
    c->eip = 0x3122b80u; recomp_jump(c, 0x3122b85u); return;
}

void fn_03122b85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122b85 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122b85u; recomp_jump(c, 0x3122b88u); return;
}

void fn_03122b88(X86 *RECOMP_CTX c) {
    {   /* 03122b88 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122b8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b88u; recomp_jump(c, 0x3122b8eu); return;
}

void fn_03122b8e(X86 *RECOMP_CTX c) {
    {   /* 03122b8e PUSH 0x321c7b0 */
        uint32_t v_ = 0x321c7b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122b8eu; recomp_jump(c, 0x3122b93u); return;
}

void fn_03122b93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122b93 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122b93u; recomp_jump(c, 0x3122b96u); return;
}

void fn_03122b96(X86 *RECOMP_CTX c) {
    {   /* 03122b96 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122b9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122b96u; recomp_jump(c, 0x3122b9cu); return;
}

void fn_03122b9c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x32597e0u);  /* 03122b9c MOV ECX,dword ptr [0x32597e0] */
    c->eip = 0x3122b9cu; recomp_jump(c, 0x3122ba2u); return;
}

void fn_03122ba2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 03122ba2 LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122ba2u; recomp_jump(c, 0x3122ba5u); return;
}

void fn_03122ba5(X86 *RECOMP_CTX c) {
    {   /* 03122ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122ba5u; recomp_jump(c, 0x3122ba6u); return;
}

void fn_03122ba6(X86 *RECOMP_CTX c) {
    {   /* 03122ba6 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122babu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3122ba6u; recomp_jump(c, 0x3122babu); return;
}

void fn_03122bab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122bab LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122babu; recomp_jump(c, 0x3122baeu); return;
}

void fn_03122bae(X86 *RECOMP_CTX c) {
    wr32(0x32597e4u, (uint32_t)(c->r[0]));  /* 03122bae MOV dword ptr [0x32597e4],EAX */
    c->eip = 0x3122baeu; recomp_jump(c, 0x3122bb3u); return;
}

void fn_03122bb3(X86 *RECOMP_CTX c) {
    {   /* 03122bb3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122bb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122bb3u; recomp_jump(c, 0x3122bb9u); return;
}

void fn_03122bb9(X86 *RECOMP_CTX c) {
    {   /* 03122bb9 PUSH 0x31e2d90 */
        uint32_t v_ = 0x31e2d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122bb9u; recomp_jump(c, 0x3122bbeu); return;
}

void fn_03122bbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122bbe LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122bbeu; recomp_jump(c, 0x3122bc1u); return;
}

void fn_03122bc1(X86 *RECOMP_CTX c) {
    {   /* 03122bc1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122bc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122bc1u; recomp_jump(c, 0x3122bc7u); return;
}

void fn_03122bc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122bc7 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122bc7u; recomp_jump(c, 0x3122bcau); return;
}

void fn_03122bca(X86 *RECOMP_CTX c) {
    {   /* 03122bca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122bcau; recomp_jump(c, 0x3122bcbu); return;
}

void fn_03122bcb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x32597e0u);  /* 03122bcb MOV ECX,dword ptr [0x32597e0] */
    c->eip = 0x3122bcbu; recomp_jump(c, 0x3122bd1u); return;
}

void fn_03122bd1(X86 *RECOMP_CTX c) {
    {   /* 03122bd1 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122bd6u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3122bd1u; recomp_jump(c, 0x3122bd6u); return;
}

void fn_03122bd6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122bd6 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122bd6u; recomp_jump(c, 0x3122bd9u); return;
}

void fn_03122bd9(X86 *RECOMP_CTX c) {
    wr32(0x32597e8u, (uint32_t)(c->r[0]));  /* 03122bd9 MOV dword ptr [0x32597e8],EAX */
    c->eip = 0x3122bd9u; recomp_jump(c, 0x3122bdeu); return;
}

void fn_03122bde(X86 *RECOMP_CTX c) {
    {   /* 03122bde CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122be4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122bdeu; recomp_jump(c, 0x3122be4u); return;
}

void fn_03122be4(X86 *RECOMP_CTX c) {
    {   /* 03122be4 PUSH 0x321c79c */
        uint32_t v_ = 0x321c79cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122be4u; recomp_jump(c, 0x3122be9u); return;
}

void fn_03122be9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122be9 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122be9u; recomp_jump(c, 0x3122becu); return;
}

void fn_03122bec(X86 *RECOMP_CTX c) {
    {   /* 03122bec CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122bf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122becu; recomp_jump(c, 0x3122bf2u); return;
}

void fn_03122bf2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x32597e0u);  /* 03122bf2 MOV ECX,dword ptr [0x32597e0] */
    c->eip = 0x3122bf2u; recomp_jump(c, 0x3122bf8u); return;
}

void fn_03122bf8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff9cu);  /* 03122bf8 LEA EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122bf8u; recomp_jump(c, 0x3122bfbu); return;
}

void fn_03122bfb(X86 *RECOMP_CTX c) {
    {   /* 03122bfb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122bfbu; recomp_jump(c, 0x3122bfcu); return;
}

void fn_03122bfc(X86 *RECOMP_CTX c) {
    {   /* 03122bfc CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122c01u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3122bfcu; recomp_jump(c, 0x3122c01u); return;
}

void fn_03122c01(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122c01 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122c01u; recomp_jump(c, 0x3122c04u); return;
}

void fn_03122c04(X86 *RECOMP_CTX c) {
    wr32(0x32597ecu, (uint32_t)(c->r[0]));  /* 03122c04 MOV dword ptr [0x32597ec],EAX */
    c->eip = 0x3122c04u; recomp_jump(c, 0x3122c09u); return;
}

void fn_03122c09(X86 *RECOMP_CTX c) {
    {   /* 03122c09 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122c0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122c09u; recomp_jump(c, 0x3122c0fu); return;
}

void fn_03122c0f(X86 *RECOMP_CTX c) {
    {   /* 03122c0f PUSH 0x321c810 */
        uint32_t v_ = 0x321c810u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122c0fu; recomp_jump(c, 0x3122c14u); return;
}

void fn_03122c14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122c14 LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122c14u; recomp_jump(c, 0x3122c17u); return;
}

void fn_03122c17(X86 *RECOMP_CTX c) {
    {   /* 03122c17 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3122c1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122c17u; recomp_jump(c, 0x3122c1du); return;
}

void fn_03122c1d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x32597e0u);  /* 03122c1d MOV ECX,dword ptr [0x32597e0] */
    c->eip = 0x3122c1du; recomp_jump(c, 0x3122c23u); return;
}

void fn_03122c23(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 03122c23 LEA EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122c23u; recomp_jump(c, 0x3122c26u); return;
}

void fn_03122c26(X86 *RECOMP_CTX c) {
    {   /* 03122c26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122c26u; recomp_jump(c, 0x3122c27u); return;
}

void fn_03122c27(X86 *RECOMP_CTX c) {
    {   /* 03122c27 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122c2cu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x3122c27u; recomp_jump(c, 0x3122c2cu); return;
}

void fn_03122c2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 03122c2c LEA ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x3122c2cu; recomp_jump(c, 0x3122c2fu); return;
}

void fn_03122c2f(X86 *RECOMP_CTX c) {
    wr32(0x32597f0u, (uint32_t)(c->r[0]));  /* 03122c2f MOV dword ptr [0x32597f0],EAX */
    c->eip = 0x3122c2fu; recomp_jump(c, 0x3122c34u); return;
}

void fn_03122c34(X86 *RECOMP_CTX c) {
    {   /* 03122c34 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3122c3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3122c34u; recomp_jump(c, 0x3122c3au); return;
}

void fn_03122c3a(X86 *RECOMP_CTX c) {
    {   /* 03122c3a CMP EDI,EBX */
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
    c->eip = 0x3122c3au; recomp_jump(c, 0x3122c3cu); return;
}

void fn_03122c3c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122c3cu; recomp_jump(c, 0x3122c47u); return; }  /* 03122c3c JE 0x3122c47 */
    c->eip = 0x3122c3cu; recomp_jump(c, 0x3122c3eu); return;
}

void fn_03122c3e(X86 *RECOMP_CTX c) {
    {   /* 03122c3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122c3eu; recomp_jump(c, 0x3122c3fu); return;
}

void fn_03122c3f(X86 *RECOMP_CTX c) {
    {   /* 03122c3f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122c44u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3122c3fu; recomp_jump(c, 0x3122c44u); return;
}

void fn_03122c44(X86 *RECOMP_CTX c) {
    {   /* 03122c44 ADD ESP,0x4 */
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
    c->eip = 0x3122c44u; recomp_jump(c, 0x3122c47u); return;
}

void fn_03122c47(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 03122c47 MOV EAX,dword ptr [EBP + -0x70] */
    c->eip = 0x3122c47u; recomp_jump(c, 0x3122c4au); return;
}

void fn_03122c4a(X86 *RECOMP_CTX c) {
    {   /* 03122c4a CMP EAX,EBX */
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
    c->eip = 0x3122c4au; recomp_jump(c, 0x3122c4cu); return;
}

void fn_03122c4c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122c4cu; recomp_jump(c, 0x3122c57u); return; }  /* 03122c4c JE 0x3122c57 */
    c->eip = 0x3122c4cu; recomp_jump(c, 0x3122c4eu); return;
}

void fn_03122c4e(X86 *RECOMP_CTX c) {
    {   /* 03122c4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122c4eu; recomp_jump(c, 0x3122c4fu); return;
}

void fn_03122c4f(X86 *RECOMP_CTX c) {
    {   /* 03122c4f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122c54u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3122c4fu; recomp_jump(c, 0x3122c54u); return;
}

void fn_03122c54(X86 *RECOMP_CTX c) {
    {   /* 03122c54 ADD ESP,0x4 */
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
    c->eip = 0x3122c54u; recomp_jump(c, 0x3122c57u); return;
}

void fn_03122c57(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 03122c57 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x3122c57u; recomp_jump(c, 0x3122c5au); return;
}

void fn_03122c5a(X86 *RECOMP_CTX c) {
    {   /* 03122c5a CMP EAX,EBX */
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
    c->eip = 0x3122c5au; recomp_jump(c, 0x3122c5cu); return;
}

void fn_03122c5c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122c5cu; recomp_jump(c, 0x3122c67u); return; }  /* 03122c5c JE 0x3122c67 */
    c->eip = 0x3122c5cu; recomp_jump(c, 0x3122c5eu); return;
}

void fn_03122c5e(X86 *RECOMP_CTX c) {
    {   /* 03122c5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122c5eu; recomp_jump(c, 0x3122c5fu); return;
}

void fn_03122c5f(X86 *RECOMP_CTX c) {
    {   /* 03122c5f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122c64u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3122c5fu; recomp_jump(c, 0x3122c64u); return;
}

void fn_03122c64(X86 *RECOMP_CTX c) {
    {   /* 03122c64 ADD ESP,0x4 */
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
    c->eip = 0x3122c64u; recomp_jump(c, 0x3122c67u); return;
}

void fn_03122c67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 03122c67 MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x3122c67u; recomp_jump(c, 0x3122c6au); return;
}

void fn_03122c6a(X86 *RECOMP_CTX c) {
    {   /* 03122c6a CMP EAX,EBX */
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
    c->eip = 0x3122c6au; recomp_jump(c, 0x3122c6cu); return;
}

void fn_03122c6c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122c6cu; recomp_jump(c, 0x3122c77u); return; }  /* 03122c6c JE 0x3122c77 */
    c->eip = 0x3122c6cu; recomp_jump(c, 0x3122c6eu); return;
}

void fn_03122c6e(X86 *RECOMP_CTX c) {
    {   /* 03122c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122c6eu; recomp_jump(c, 0x3122c6fu); return;
}

void fn_03122c6f(X86 *RECOMP_CTX c) {
    {   /* 03122c6f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122c74u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3122c6fu; recomp_jump(c, 0x3122c74u); return;
}

void fn_03122c74(X86 *RECOMP_CTX c) {
    {   /* 03122c74 ADD ESP,0x4 */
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
    c->eip = 0x3122c74u; recomp_jump(c, 0x3122c77u); return;
}

void fn_03122c77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 03122c77 MOV EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x3122c77u; recomp_jump(c, 0x3122c7au); return;
}

void fn_03122c7a(X86 *RECOMP_CTX c) {
    {   /* 03122c7a CMP EAX,EBX */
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
    c->eip = 0x3122c7au; recomp_jump(c, 0x3122c7cu); return;
}

void fn_03122c7c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3122c7cu; recomp_jump(c, 0x3122c87u); return; }  /* 03122c7c JE 0x3122c87 */
    c->eip = 0x3122c7cu; recomp_jump(c, 0x3122c7eu); return;
}

void fn_03122c7e(X86 *RECOMP_CTX c) {
    {   /* 03122c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3122c7eu; recomp_jump(c, 0x3122c7fu); return;
}

void fn_03122c7f(X86 *RECOMP_CTX c) {
    {   /* 03122c7f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x3122c84u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x3122c7fu; recomp_jump(c, 0x3122c84u); return;
}

void fn_03122c84(X86 *RECOMP_CTX c) {
    {   /* 03122c84 ADD ESP,0x4 */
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
    c->eip = 0x3122c84u; recomp_jump(c, 0x3122c87u); return;
}

void fn_03122c87(X86 *RECOMP_CTX c) {
    {   /* 03122c87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3122c87u; recomp_jump(c, 0x3122c88u); return;
}

void fn_03122c88(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03122c88 MOV EAX,ESI */
    c->eip = 0x3122c88u; recomp_jump(c, 0x3122c8au); return;
}

void fn_03122c8a(X86 *RECOMP_CTX c) {
    {   /* 03122c8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3122c8au; recomp_jump(c, 0x3122c8bu); return;
}

void fn_03122c8b(X86 *RECOMP_CTX c) {
    {   /* 03122c8b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3122c8bu; recomp_jump(c, 0x3122c8cu); return;
}

void fn_03122c8c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03122c8c MOV ESP,EBP */
    c->eip = 0x3122c8cu; recomp_jump(c, 0x3122c8eu); return;
}

void fn_03122c8e(X86 *RECOMP_CTX c) {
    {   /* 03122c8e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3122c8eu; recomp_jump(c, 0x3122c8fu); return;
}

void fn_03122c8f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03122c8f RET */
}

void fn_03123b80(X86 *RECOMP_CTX c) {
    {   /* 03123b80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123b80u; recomp_jump(c, 0x3123b81u); return;
}

void fn_03123b81(X86 *RECOMP_CTX c) {
    {   /* 03123b81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123b81u; recomp_jump(c, 0x3123b82u); return;
}

void fn_03123b82(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03123b82 MOV ESI,ECX */
    c->eip = 0x3123b82u; recomp_jump(c, 0x3123b84u); return;
}

void fn_03123b84(X86 *RECOMP_CTX c) {
    {   /* 03123b84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123b84u; recomp_jump(c, 0x3123b85u); return;
}

void fn_03123b85(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x4u);  /* 03123b85 LEA EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x3123b85u; recomp_jump(c, 0x3123b88u); return;
}

void fn_03123b88(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(0x31dffdcu));  /* 03123b88 MOV dword ptr [EBX],0x31dffdc */
    c->eip = 0x3123b88u; recomp_jump(c, 0x3123b8eu); return;
}

void fn_03123b8e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 03123b8e LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x3123b8eu; recomp_jump(c, 0x3123b91u); return;
}

void fn_03123b91(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321c928u));  /* 03123b91 MOV dword ptr [ESI],0x321c928 */
    c->eip = 0x3123b91u; recomp_jump(c, 0x3123b97u); return;
}

void fn_03123b97(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(0x321c910u));  /* 03123b97 MOV dword ptr [EBX],0x321c910 */
    c->eip = 0x3123b97u; recomp_jump(c, 0x3123b9du); return;
}

void fn_03123b9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03123b9d MOV ECX,EDI */
    c->eip = 0x3123b9du; recomp_jump(c, 0x3123b9fu); return;
}

void fn_03123b9f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03123b9f MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3123b9fu; recomp_jump(c, 0x3123ba6u); return;
}

void fn_03123ba6(X86 *RECOMP_CTX c) {
    {   /* 03123ba6 CALL 0x3123c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3123babu);
        recomp_call(c, 0x3123c60u);
    }
    c->eip = 0x3123ba6u; recomp_jump(c, 0x3123babu); return;
}

void fn_03123bab(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03123bab MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3123babu; recomp_jump(c, 0x3123baeu); return;
}

void fn_03123bae(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03123bae MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3123baeu; recomp_jump(c, 0x3123bb2u); return;
}

void fn_03123bb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123bb2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123bb2u; recomp_jump(c, 0x3123bb5u); return;
}

void fn_03123bb5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03123bb5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3123bb5u; recomp_jump(c, 0x3123bb8u); return;
}

void fn_03123bb8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123bb8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123bb8u; recomp_jump(c, 0x3123bbbu); return;
}

void fn_03123bbb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03123bbb MOV dword ptr [EAX],EAX */
    c->eip = 0x3123bbbu; recomp_jump(c, 0x3123bbdu); return;
}

void fn_03123bbd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123bbd MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123bbdu; recomp_jump(c, 0x3123bc0u); return;
}

void fn_03123bc0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03123bc0 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3123bc0u; recomp_jump(c, 0x3123bc3u); return;
}

void fn_03123bc3(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03123bc3 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3123bc3u; recomp_jump(c, 0x3123bcau); return;
}

void fn_03123bca(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 03123bca LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x3123bcau; recomp_jump(c, 0x3123bcdu); return;
}

void fn_03123bcd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03123bcd MOV ECX,EDI */
    c->eip = 0x3123bcdu; recomp_jump(c, 0x3123bcfu); return;
}

void fn_03123bcf(X86 *RECOMP_CTX c) {
    {   /* 03123bcf CALL 0x3123c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3123bd4u);
        recomp_call(c, 0x3123c60u);
    }
    c->eip = 0x3123bcfu; recomp_jump(c, 0x3123bd4u); return;
}

void fn_03123bd4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03123bd4 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3123bd4u; recomp_jump(c, 0x3123bd7u); return;
}

void fn_03123bd7(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03123bd7 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3123bd7u; recomp_jump(c, 0x3123bdbu); return;
}

void fn_03123bdb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123bdb MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123bdbu; recomp_jump(c, 0x3123bdeu); return;
}

void fn_03123bde(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03123bde MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3123bdeu; recomp_jump(c, 0x3123be1u); return;
}

void fn_03123be1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123be1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123be1u; recomp_jump(c, 0x3123be4u); return;
}

void fn_03123be4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03123be4 MOV dword ptr [EAX],EAX */
    c->eip = 0x3123be4u; recomp_jump(c, 0x3123be6u); return;
}

void fn_03123be6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123be6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123be6u; recomp_jump(c, 0x3123be9u); return;
}

void fn_03123be9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03123be9 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3123be9u; recomp_jump(c, 0x3123becu); return;
}

void fn_03123bec(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 03123bec MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x3123becu; recomp_jump(c, 0x3123bf3u); return;
}

void fn_03123bf3(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 03123bf3 LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x3123bf3u; recomp_jump(c, 0x3123bf6u); return;
}

void fn_03123bf6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03123bf6 MOV ECX,EDI */
    c->eip = 0x3123bf6u; recomp_jump(c, 0x3123bf8u); return;
}

void fn_03123bf8(X86 *RECOMP_CTX c) {
    {   /* 03123bf8 CALL 0x3123c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3123bfdu);
        recomp_call(c, 0x3123c60u);
    }
    c->eip = 0x3123bf8u; recomp_jump(c, 0x3123bfdu); return;
}

void fn_03123bfd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03123bfd MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3123bfdu; recomp_jump(c, 0x3123c00u); return;
}

void fn_03123c00(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03123c00 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3123c00u; recomp_jump(c, 0x3123c04u); return;
}

void fn_03123c04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123c04 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123c04u; recomp_jump(c, 0x3123c07u); return;
}

void fn_03123c07(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03123c07 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3123c07u; recomp_jump(c, 0x3123c0au); return;
}

void fn_03123c0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123c0a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123c0au; recomp_jump(c, 0x3123c0du); return;
}

void fn_03123c0d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03123c0d MOV dword ptr [EAX],EAX */
    c->eip = 0x3123c0du; recomp_jump(c, 0x3123c0fu); return;
}

void fn_03123c0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03123c0f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3123c0fu; recomp_jump(c, 0x3123c12u); return;
}

void fn_03123c12(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03123c12 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3123c12u; recomp_jump(c, 0x3123c15u); return;
}

void fn_03123c15(X86 *RECOMP_CTX c) {
    {   /* 03123c15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3123c15u; recomp_jump(c, 0x3123c17u); return;
}

void fn_03123c17(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 03123c17 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x3123c17u; recomp_jump(c, 0x3123c1au); return;
}

void fn_03123c1a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x34u), (uint8_t)(0x1u));  /* 03123c1a MOV byte ptr [ESI + 0x34],0x1 */
    c->eip = 0x3123c1au; recomp_jump(c, 0x3123c1eu); return;
}

void fn_03123c1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03123c1e MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3123c1eu; recomp_jump(c, 0x3123c21u); return;
}

void fn_03123c21(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 03123c21 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x3123c21u; recomp_jump(c, 0x3123c24u); return;
}

void fn_03123c24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03123c24 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3123c24u; recomp_jump(c, 0x3123c2au); return;
}

void fn_03123c2a(X86 *RECOMP_CTX c) {
    {   /* 03123c2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c2au; recomp_jump(c, 0x3123c2bu); return;
}

void fn_03123c2b(X86 *RECOMP_CTX c) {
    {   /* 03123c2b CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x3123c30u);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x3123c2bu; recomp_jump(c, 0x3123c30u); return;
}

void fn_03123c30(X86 *RECOMP_CTX c) {
    {   /* 03123c30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3123c30u; recomp_jump(c, 0x3123c31u); return;
}

void fn_03123c31(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03123c31 MOV EAX,ESI */
    c->eip = 0x3123c31u; recomp_jump(c, 0x3123c33u); return;
}

void fn_03123c33(X86 *RECOMP_CTX c) {
    {   /* 03123c33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3123c33u; recomp_jump(c, 0x3123c34u); return;
}

void fn_03123c34(X86 *RECOMP_CTX c) {
    {   /* 03123c34 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3123c34u; recomp_jump(c, 0x3123c35u); return;
}

void fn_03123c35(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03123c35 RET */
}

void fn_03123c60(X86 *RECOMP_CTX c) {
    {   /* 03123c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c60u; recomp_jump(c, 0x3123c61u); return;
}

void fn_03123c61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03123c61 MOV EBP,ESP */
    c->eip = 0x3123c61u; recomp_jump(c, 0x3123c63u); return;
}

void fn_03123c63(X86 *RECOMP_CTX c) {
    {   /* 03123c63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c63u; recomp_jump(c, 0x3123c65u); return;
}

void fn_03123c65(X86 *RECOMP_CTX c) {
    {   /* 03123c65 PUSH 0x31ca1b0 */
        uint32_t v_ = 0x31ca1b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c65u; recomp_jump(c, 0x3123c6au); return;
}

void fn_03123c6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03123c6a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3123c6au; recomp_jump(c, 0x3123c70u); return;
}

void fn_03123c70(X86 *RECOMP_CTX c) {
    {   /* 03123c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c70u; recomp_jump(c, 0x3123c71u); return;
}

void fn_03123c71(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03123c71 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3123c71u; recomp_jump(c, 0x3123c78u); return;
}

void fn_03123c78(X86 *RECOMP_CTX c) {
    {   /* 03123c78 SUB ESP,0x24 */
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
    c->eip = 0x3123c78u; recomp_jump(c, 0x3123c7bu); return;
}

void fn_03123c7b(X86 *RECOMP_CTX c) {
    {   /* 03123c7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c7bu; recomp_jump(c, 0x3123c7cu); return;
}

void fn_03123c7c(X86 *RECOMP_CTX c) {
    {   /* 03123c7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c7cu; recomp_jump(c, 0x3123c7du); return;
}

void fn_03123c7d(X86 *RECOMP_CTX c) {
    {   /* 03123c7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c7du; recomp_jump(c, 0x3123c7eu); return;
}

void fn_03123c7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03123c7e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3123c7eu; recomp_jump(c, 0x3123c81u); return;
}

void fn_03123c81(X86 *RECOMP_CTX c) {
    {   /* 03123c81 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3123c81u; recomp_jump(c, 0x3123c83u); return;
}

void fn_03123c83(X86 *RECOMP_CTX c) {
    {   /* 03123c83 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3123c88u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3123c83u; recomp_jump(c, 0x3123c88u); return;
}

void fn_03123c88(X86 *RECOMP_CTX c) {
    {   /* 03123c88 ADD ESP,0x4 */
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
    c->eip = 0x3123c88u; recomp_jump(c, 0x3123c8bu); return;
}

void fn_03123c8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03123c8b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3123c8bu; recomp_jump(c, 0x3123c8eu); return;
}

void fn_03123c8e(X86 *RECOMP_CTX c) {
    {   /* 03123c8e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3123c8eu; recomp_jump(c, 0x3123c90u); return;
}

void fn_03123c90(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03123c90 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3123c90u; recomp_jump(c, 0x3123c93u); return;
}

void fn_03123c93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03123c93 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3123c93u; recomp_jump(c, 0x3123c96u); return;
}

void fn_03123c96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03123c96 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3123c96u; recomp_jump(c, 0x3123c99u); return;
}

void fn_03123c99(X86 *RECOMP_CTX c) {
    {   /* 03123c99 CMP EAX,EDX */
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
    c->eip = 0x3123c99u; recomp_jump(c, 0x3123c9bu); return;
}

void fn_03123c9b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3123c9bu; recomp_jump(c, 0x3123c9fu); return; }  /* 03123c9b JE 0x3123c9f */
    c->eip = 0x3123c9bu; recomp_jump(c, 0x3123c9du); return;
}

void fn_03123c9d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 03123c9d MOV dword ptr [EAX],EDX */
    c->eip = 0x3123c9du; recomp_jump(c, 0x3123c9fu); return;
}

void fn_03123c9f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 03123c9f MOV EBX,0x1 */
    c->eip = 0x3123c9fu; recomp_jump(c, 0x3123ca4u); return;
}

void fn_03123ca4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03123ca4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3123ca4u; recomp_jump(c, 0x3123ca7u); return;
}

void fn_03123ca7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03123ca7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3123ca7u; recomp_jump(c, 0x3123caau); return;
}

void fn_03123caa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03123caa LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3123caau; recomp_jump(c, 0x3123cadu); return;
}

void fn_03123cad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03123cad MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3123cadu; recomp_jump(c, 0x3123cb0u); return;
}

void fn_03123cb0(X86 *RECOMP_CTX c) {
    {   /* 03123cb0 CMP ECX,EDX */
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
    c->eip = 0x3123cb0u; recomp_jump(c, 0x3123cb2u); return;
}

void fn_03123cb2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3123cb2u; recomp_jump(c, 0x3123cb6u); return; }  /* 03123cb2 JE 0x3123cb6 */
    c->eip = 0x3123cb2u; recomp_jump(c, 0x3123cb4u); return;
}

void fn_03123cb4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03123cb4 MOV dword ptr [ECX],EDX */
    c->eip = 0x3123cb4u; recomp_jump(c, 0x3123cb6u); return;
}

void fn_03123cb6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03123cb6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3123cb6u; recomp_jump(c, 0x3123cbdu); return;
}

void fn_03123cbd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 03123cbd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x3123cbdu; recomp_jump(c, 0x3123cc0u); return;
}

void fn_03123cc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03123cc0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3123cc0u; recomp_jump(c, 0x3123cc3u); return;
}

void fn_03123cc3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03123cc3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3123cc3u; recomp_jump(c, 0x3123cc6u); return;
}

void fn_03123cc6(X86 *RECOMP_CTX c) {
    {   /* 03123cc6 CMP ECX,EDX */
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
    c->eip = 0x3123cc6u; recomp_jump(c, 0x3123cc8u); return;
}

void fn_03123cc8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3123cc8u; recomp_jump(c, 0x3123cccu); return; }  /* 03123cc8 JE 0x3123ccc */
    c->eip = 0x3123cc8u; recomp_jump(c, 0x3123ccau); return;
}

void fn_03123cca(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03123cca MOV dword ptr [ECX],EDX */
    c->eip = 0x3123ccau; recomp_jump(c, 0x3123cccu); return;
}

void fn_03123ccc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03123ccc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3123cccu; recomp_jump(c, 0x3123cd3u); return;
}

void fn_03123cd3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 03123cd3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x3123cd3u; recomp_jump(c, 0x3123cd6u); return;
}

void fn_03123cd6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 03123cd6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x3123cd6u; recomp_jump(c, 0x3123cd9u); return;
}

void fn_03123cd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03123cd9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3123cd9u; recomp_jump(c, 0x3123cdcu); return;
}

void fn_03123cdc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03123cdc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3123cdcu; recomp_jump(c, 0x3123ce3u); return;
}

void fn_03123ce3(X86 *RECOMP_CTX c) {
    {   /* 03123ce3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3123ce3u; recomp_jump(c, 0x3123ce4u); return;
}

void fn_03123ce4(X86 *RECOMP_CTX c) {
    {   /* 03123ce4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3123ce4u; recomp_jump(c, 0x3123ce5u); return;
}

void fn_03123ce5(X86 *RECOMP_CTX c) {
    {   /* 03123ce5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3123ce5u; recomp_jump(c, 0x3123ce6u); return;
}

void fn_03123ce6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03123ce6 MOV ESP,EBP */
    c->eip = 0x3123ce6u; recomp_jump(c, 0x3123ce8u); return;
}

void fn_03123ce8(X86 *RECOMP_CTX c) {
    {   /* 03123ce8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3123ce8u; recomp_jump(c, 0x3123ce9u); return;
}

void fn_03123ce9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03123ce9 RET */
}

void fn_031243c0(X86 *RECOMP_CTX c) {
    {   /* 031243c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31243c0u; recomp_jump(c, 0x31243c1u); return;
}

void fn_031243c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031243c1 MOV EBP,ESP */
    c->eip = 0x31243c1u; recomp_jump(c, 0x31243c3u); return;
}

void fn_031243c3(X86 *RECOMP_CTX c) {
    {   /* 031243c3 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    c->eip = 0x31243c3u; recomp_jump(c, 0x31243c6u); return;
}

void fn_031243c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 031243c6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x31243c6u; recomp_jump(c, 0x31243c9u); return;
}

void fn_031243c9(X86 *RECOMP_CTX c) {
    {   /* 031243c9 CMP dword ptr [EAX + 0x14],0x0 */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    c->eip = 0x31243c9u; recomp_jump(c, 0x31243cdu); return;
}

void fn_031243cd(X86 *RECOMP_CTX c) {
    {   /* 031243cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31243cdu; recomp_jump(c, 0x31243ceu); return;
}

void fn_031243ce(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031243ce MOV ESI,ECX */
    c->eip = 0x31243ceu; recomp_jump(c, 0x31243d0u); return;
}

void fn_031243d0(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x31243d0u; recomp_jump(c, 0x31243dbu); return; }  /* 031243d0 JA 0x31243db */
    c->eip = 0x31243d0u; recomp_jump(c, 0x31243d2u); return;
}

void fn_031243d2(X86 *RECOMP_CTX c) {
    {   /* 031243d2 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31243d2u; recomp_jump(c, 0x31243d4u); return;
}

void fn_031243d4(X86 *RECOMP_CTX c) {
    {   /* 031243d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31243d4u; recomp_jump(c, 0x31243d5u); return;
}

void fn_031243d5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031243d5 MOV ESP,EBP */
    c->eip = 0x31243d5u; recomp_jump(c, 0x31243d7u); return;
}

void fn_031243d7(X86 *RECOMP_CTX c) {
    {   /* 031243d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31243d7u; recomp_jump(c, 0x31243d8u); return;
}

void fn_031243d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 031243d8 RET 0x4 */
}

void fn_031243db(X86 *RECOMP_CTX c) {
    {   /* 031243db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31243dbu; recomp_jump(c, 0x31243dcu); return;
}

void fn_031243dc(X86 *RECOMP_CTX c) {
    {   /* 031243dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31243dcu; recomp_jump(c, 0x31243ddu); return;
}

void fn_031243dd(X86 *RECOMP_CTX c) {
    {   /* 031243dd PUSH 0x325bebc */
        uint32_t v_ = 0x325bebcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31243ddu; recomp_jump(c, 0x31243e2u); return;
}

void fn_031243e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 031243e2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x31243e2u; recomp_jump(c, 0x31243e5u); return;
}

void fn_031243e5(X86 *RECOMP_CTX c) {
    {   /* 031243e5 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x31243ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31243e5u; recomp_jump(c, 0x31243ebu); return;
}

void fn_031243eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031243eb MOV ECX,EAX */
    c->eip = 0x31243ebu; recomp_jump(c, 0x31243edu); return;
}

void fn_031243ed(X86 *RECOMP_CTX c) {
    {   /* 031243ed CALL dword ptr [0x31db194] */
        uint32_t t_ = rd32(0x31db194u);
        c->r[4] -= 4; wr32(c->r[4], 0x31243f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31243edu; recomp_jump(c, 0x31243f3u); return;
}

void fn_031243f3(X86 *RECOMP_CTX c) {
    {   /* 031243f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31243f3u; recomp_jump(c, 0x31243f4u); return;
}

void fn_031243f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031243f4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31243f4u; recomp_jump(c, 0x31243f7u); return;
}

void fn_031243f7(X86 *RECOMP_CTX c) {
    {   /* 031243f7 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x31243fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31243f7u; recomp_jump(c, 0x31243fdu); return;
}

void fn_031243fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 031243fd LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x31243fdu; recomp_jump(c, 0x3124400u); return;
}

void fn_03124400(X86 *RECOMP_CTX c) {
    {   /* 03124400 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3124406u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3124400u; recomp_jump(c, 0x3124406u); return;
}

void fn_03124406(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x2c8u));  /* 03124406 MOV ECX,dword ptr [ESI + 0x2c8] */
    c->eip = 0x3124406u; recomp_jump(c, 0x312440cu); return;
}

void fn_0312440c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0312440c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x312440cu; recomp_jump(c, 0x312440fu); return;
}

void fn_0312440f(X86 *RECOMP_CTX c) {
    {   /* 0312440f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312440fu; recomp_jump(c, 0x3124410u); return;
}

void fn_03124410(X86 *RECOMP_CTX c) {
    {   /* 03124410 CALL 0x3015970 */
        c->r[4] -= 4; wr32(c->r[4], 0x3124415u);
        recomp_call(c, 0x3015970u);
    }
    c->eip = 0x3124410u; recomp_jump(c, 0x3124415u); return;
}

void fn_03124415(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03124415 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3124415u; recomp_jump(c, 0x3124418u); return;
}

void fn_03124418(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 03124418 MOV BL,AL */
    c->eip = 0x3124418u; recomp_jump(c, 0x312441au); return;
}

void fn_0312441a(X86 *RECOMP_CTX c) {
    {   /* 0312441a CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3124420u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x312441au; recomp_jump(c, 0x3124420u); return;
}

void fn_03124420(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 03124420 MOV AL,BL */
    c->eip = 0x3124420u; recomp_jump(c, 0x3124422u); return;
}

void fn_03124422(X86 *RECOMP_CTX c) {
    {   /* 03124422 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3124422u; recomp_jump(c, 0x3124423u); return;
}

void fn_03124423(X86 *RECOMP_CTX c) {
    {   /* 03124423 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3124423u; recomp_jump(c, 0x3124424u); return;
}

void fn_03124424(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03124424 MOV ESP,EBP */
    c->eip = 0x3124424u; recomp_jump(c, 0x3124426u); return;
}

void fn_03124426(X86 *RECOMP_CTX c) {
    {   /* 03124426 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3124426u; recomp_jump(c, 0x3124427u); return;
}

void fn_03124427(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 03124427 RET 0x4 */
}

void fn_03124450(X86 *RECOMP_CTX c) {
    {   /* 03124450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3124450u; recomp_jump(c, 0x3124451u); return;
}

void fn_03124451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03124451 MOV EBP,ESP */
    c->eip = 0x3124451u; recomp_jump(c, 0x3124453u); return;
}

void fn_03124453(X86 *RECOMP_CTX c) {
    {   /* 03124453 SUB ESP,0x20 */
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
    c->eip = 0x3124453u; recomp_jump(c, 0x3124456u); return;
}

void fn_03124456(X86 *RECOMP_CTX c) {
    {   /* 03124456 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3124456u; recomp_jump(c, 0x3124457u); return;
}

void fn_03124457(X86 *RECOMP_CTX c) {
    {   /* 03124457 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3124457u; recomp_jump(c, 0x3124458u); return;
}

void fn_03124458(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03124458 MOV ESI,ECX */
    c->eip = 0x3124458u; recomp_jump(c, 0x312445au); return;
}

void fn_0312445a(X86 *RECOMP_CTX c) {
    {   /* 0312445a PUSH 0x2c000 */
        uint32_t v_ = 0x2c000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312445au; recomp_jump(c, 0x312445fu); return;
}

void fn_0312445f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(0x800u));  /* 0312445f MOV dword ptr [ESI + 0x294],0x800 */
    c->eip = 0x312445fu; recomp_jump(c, 0x3124469u); return;
}

void fn_03124469(X86 *RECOMP_CTX c) {
    {   /* 03124469 CALL 0x305f340 */
        c->r[4] -= 4; wr32(c->r[4], 0x312446eu);
        recomp_call(c, 0x305f340u);
    }
    c->eip = 0x3124469u; recomp_jump(c, 0x312446eu); return;
}

void fn_0312446e(X86 *RECOMP_CTX c) {
    {   /* 0312446e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312446eu; recomp_jump(c, 0x3124470u); return;
}

void fn_03124470(X86 *RECOMP_CTX c) {
    {   /* 03124470 ADD ESP,0x4 */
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
    c->eip = 0x3124470u; recomp_jump(c, 0x3124473u); return;
}

void fn_03124473(X86 *RECOMP_CTX c) {
    {   /* 03124473 CMP EAX,EBX */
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
    c->eip = 0x3124473u; recomp_jump(c, 0x3124475u); return;
}

void fn_03124475(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3124475u; recomp_jump(c, 0x312449eu); return; }  /* 03124475 JE 0x312449e */
    c->eip = 0x3124475u; recomp_jump(c, 0x3124477u); return;
}

void fn_03124477(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0xcu);  /* 03124477 LEA ECX,dword ptr [EAX + 0xc] */
    c->eip = 0x3124477u; recomp_jump(c, 0x312447au); return;
}

void fn_0312447a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x800u;  /* 0312447a MOV EDX,0x800 */
    c->eip = 0x312447au; recomp_jump(c, 0x312447fu); return;
}

void fn_0312447f(X86 *RECOMP_CTX c) {
    ;  /* 0312447f NOP */
    c->eip = 0x312447fu; recomp_jump(c, 0x3124480u); return;
}

void fn_03124480(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 03124480 MOV dword ptr [ECX + -0xc],EBX */
    c->eip = 0x3124480u; recomp_jump(c, 0x3124483u); return;
}

void fn_03124483(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 03124483 MOV dword ptr [ECX + -0x8],EBX */
    c->eip = 0x3124483u; recomp_jump(c, 0x3124486u); return;
}

void fn_03124486(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 03124486 MOV dword ptr [ECX + -0x4],EBX */
    c->eip = 0x3124486u; recomp_jump(c, 0x3124489u); return;
}

void fn_03124489(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 03124489 MOV dword ptr [ECX],EBX */
    c->eip = 0x3124489u; recomp_jump(c, 0x312448bu); return;
}

void fn_0312448b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[3]));  /* 0312448b MOV dword ptr [ECX + 0x38],EBX */
    c->eip = 0x312448bu; recomp_jump(c, 0x312448eu); return;
}

void fn_0312448e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3cu), (uint32_t)(c->r[3]));  /* 0312448e MOV dword ptr [ECX + 0x3c],EBX */
    c->eip = 0x312448eu; recomp_jump(c, 0x3124491u); return;
}

void fn_03124491(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x40u), (uint32_t)(c->r[3]));  /* 03124491 MOV dword ptr [ECX + 0x40],EBX */
    c->eip = 0x3124491u; recomp_jump(c, 0x3124494u); return;
}

void fn_03124494(X86 *RECOMP_CTX c) {
    {   /* 03124494 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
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
    c->eip = 0x3124494u; recomp_jump(c, 0x3124497u); return;
}

void fn_03124497(X86 *RECOMP_CTX c) {
    {   /* 03124497 SUB EDX,0x1 */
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
    c->eip = 0x3124497u; recomp_jump(c, 0x312449au); return;
}

void fn_0312449a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x312449au; recomp_jump(c, 0x3124480u); return; }  /* 0312449a JNE 0x3124480 */
    c->eip = 0x312449au; recomp_jump(c, 0x312449cu); return;
}

void fn_0312449c(X86 *RECOMP_CTX c) {
    c->eip = 0x312449cu; recomp_jump(c, 0x31244a0u); return;  /* 0312449c JMP 0x31244a0 */
}

void fn_0312449e(X86 *RECOMP_CTX c) {
    {   /* 0312449e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312449eu; recomp_jump(c, 0x31244a0u); return;
}

void fn_031244a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 031244a0 MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x31244a0u; recomp_jump(c, 0x31244a6u); return;
}

void fn_031244a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x294u));  /* 031244a6 MOV EAX,dword ptr [ESI + 0x294] */
    c->eip = 0x31244a6u; recomp_jump(c, 0x31244acu); return;
}

void fn_031244ac(X86 *RECOMP_CTX c) {
    {   /* 031244ac XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31244acu; recomp_jump(c, 0x31244aeu); return;
}

void fn_031244ae(X86 *RECOMP_CTX c) {
    {   /* 031244ae SUB EAX,0x1 */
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
    c->eip = 0x31244aeu; recomp_jump(c, 0x31244b1u); return;
}

void fn_031244b1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31244b1u; recomp_jump(c, 0x31244e1u); return; }  /* 031244b1 JE 0x31244e1 */
    c->eip = 0x31244b1u; recomp_jump(c, 0x31244b3u); return;
}

void fn_031244b3(X86 *RECOMP_CTX c) {
    {   /* 031244b3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31244b3u; recomp_jump(c, 0x31244b5u); return;
}

void fn_031244b5(X86 *RECOMP_CTX c) {
    {   /* 031244b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31244b5u; recomp_jump(c, 0x31244b6u); return;
}

void fn_031244b6(X86 *RECOMP_CTX c) {
    c->eip = 0x31244b6u; recomp_jump(c, 0x31244c0u); return;  /* 031244b6 JMP 0x31244c0 */
}

void fn_031244c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 031244c0 MOV EAX,dword ptr [ESI + 0x90] */
    c->eip = 0x31244c0u; recomp_jump(c, 0x31244c6u); return;
}

void fn_031244c6(X86 *RECOMP_CTX c) {
    {   /* 031244c6 ADD EAX,EDX */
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
    c->eip = 0x31244c6u; recomp_jump(c, 0x31244c8u); return;
}

void fn_031244c8(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + 0x58u);  /* 031244c8 LEA EDI,dword ptr [EAX + 0x58] */
    c->eip = 0x31244c8u; recomp_jump(c, 0x31244cbu); return;
}

void fn_031244cb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 031244cb MOV dword ptr [EAX],EDI */
    c->eip = 0x31244cbu; recomp_jump(c, 0x31244cdu); return;
}

void fn_031244cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x294u));  /* 031244cd MOV EAX,dword ptr [ESI + 0x294] */
    c->eip = 0x31244cdu; recomp_jump(c, 0x31244d3u); return;
}

void fn_031244d3(X86 *RECOMP_CTX c) {
    {   /* 031244d3 ADD ECX,0x1 */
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
    c->eip = 0x31244d3u; recomp_jump(c, 0x31244d6u); return;
}

void fn_031244d6(X86 *RECOMP_CTX c) {
    {   /* 031244d6 SUB EAX,0x1 */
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
    c->eip = 0x31244d6u; recomp_jump(c, 0x31244d9u); return;
}

void fn_031244d9(X86 *RECOMP_CTX c) {
    {   /* 031244d9 ADD EDX,0x58 */
        uint32_t a_ = c->r[2], b_ = 0x58u;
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
    c->eip = 0x31244d9u; recomp_jump(c, 0x31244dcu); return;
}

void fn_031244dc(X86 *RECOMP_CTX c) {
    {   /* 031244dc CMP ECX,EAX */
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
    c->eip = 0x31244dcu; recomp_jump(c, 0x31244deu); return;
}

void fn_031244de(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x31244deu; recomp_jump(c, 0x31244c0u); return; }  /* 031244de JB 0x31244c0 */
    c->eip = 0x31244deu; recomp_jump(c, 0x31244e0u); return;
}

void fn_031244e0(X86 *RECOMP_CTX c) {
    {   /* 031244e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31244e0u; recomp_jump(c, 0x31244e1u); return;
}

void fn_031244e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x294u));  /* 031244e1 MOV EAX,dword ptr [ESI + 0x294] */
    c->eip = 0x31244e1u; recomp_jump(c, 0x31244e7u); return;
}

void fn_031244e7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x90u));  /* 031244e7 MOV EDX,dword ptr [ESI + 0x90] */
    c->eip = 0x31244e7u; recomp_jump(c, 0x31244edu); return;
}

void fn_031244ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[0] * 2u);  /* 031244ed LEA ECX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x31244edu; recomp_jump(c, 0x31244f0u); return;
}

void fn_031244f0(X86 *RECOMP_CTX c) {
    {   /* 031244f0 ADD ECX,ECX */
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
    c->eip = 0x31244f0u; recomp_jump(c, 0x31244f2u); return;
}

void fn_031244f2(X86 *RECOMP_CTX c) {
    {   /* 031244f2 ADD ECX,ECX */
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
    c->eip = 0x31244f2u; recomp_jump(c, 0x31244f4u); return;
}

void fn_031244f4(X86 *RECOMP_CTX c) {
    {   /* 031244f4 SUB ECX,EAX */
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
    c->eip = 0x31244f4u; recomp_jump(c, 0x31244f6u); return;
}

void fn_031244f6(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[1] * 8u + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 031244f6 MOV dword ptr [EDX + ECX*0x8 + -0x58],EBX */
    c->eip = 0x31244f6u; recomp_jump(c, 0x31244fau); return;
}

void fn_031244fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 031244fa MOV EAX,dword ptr [ESI + 0x90] */
    c->eip = 0x31244fau; recomp_jump(c, 0x3124500u); return;
}

void fn_03124500(X86 *RECOMP_CTX c) {
    {   /* 03124500 PUSH 0x32197fc */
        uint32_t v_ = 0x32197fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3124500u; recomp_jump(c, 0x3124505u); return;
}

void fn_03124505(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03124505 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3124505u; recomp_jump(c, 0x3124508u); return;
}

void fn_03124508(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(c->r[0]));  /* 03124508 MOV dword ptr [ESI + 0x290],EAX */
    c->eip = 0x3124508u; recomp_jump(c, 0x312450eu); return;
}

void fn_0312450e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[3]));  /* 0312450e MOV byte ptr [EBP + -0x1],BL */
    c->eip = 0x312450eu; recomp_jump(c, 0x3124511u); return;
}

void fn_03124511(X86 *RECOMP_CTX c) {
    {   /* 03124511 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3124517u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3124511u; recomp_jump(c, 0x3124517u); return;
}

void fn_03124517(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a90u);  /* 03124517 MOV ECX,dword ptr [0x3244a90] */
    c->eip = 0x3124517u; recomp_jump(c, 0x312451du); return;
}

void fn_0312451d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0312451d MOV EDX,dword ptr [ECX] */
    c->eip = 0x312451du; recomp_jump(c, 0x312451fu); return;
}

void fn_0312451f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 0312451f LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x312451fu; recomp_jump(c, 0x3124522u); return;
}

void fn_03124522(X86 *RECOMP_CTX c) {
    {   /* 03124522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3124522u; recomp_jump(c, 0x3124523u); return;
}

void fn_03124523(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 03124523 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x3124523u; recomp_jump(c, 0x3124526u); return;
}

void fn_03124526(X86 *RECOMP_CTX c) {
    {   /* 03124526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3124526u; recomp_jump(c, 0x3124527u); return;
}

void fn_03124527(X86 *RECOMP_CTX c) {
    {   /* 03124527 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x312452au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3124527u; recomp_jump(c, 0x312452au); return;
}

void fn_0312452a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0312452a MOV CL,byte ptr [EAX] */
    c->eip = 0x312452au; recomp_jump(c, 0x312452cu); return;
}

void fn_0312452c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[1]));  /* 0312452c MOV byte ptr [EBP + -0x2],CL */
    c->eip = 0x312452cu; recomp_jump(c, 0x312452fu); return;
}

void fn_0312452f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0312452f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x312452fu; recomp_jump(c, 0x3124532u); return;
}

void fn_03124532(X86 *RECOMP_CTX c) {
    {   /* 03124532 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3124538u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3124532u; recomp_jump(c, 0x3124538u); return;
}

void fn_03124538(X86 *RECOMP_CTX c) {
    {   /* 03124538 CMP byte ptr [EBP + -0x2],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffffeu);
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
    c->eip = 0x3124538u; recomp_jump(c, 0x312453bu); return;
}

void fn_0312453b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312453bu; recomp_jump(c, 0x312455fu); return; }  /* 0312453b JE 0x312455f */
    c->eip = 0x312453bu; recomp_jump(c, 0x312453du); return;
}

void fn_0312453d(X86 *RECOMP_CTX c) {
    {   /* 0312453d PUSH 0x321ca04 */
        uint32_t v_ = 0x321ca04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312453du; recomp_jump(c, 0x3124542u); return;
}

void fn_03124542(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03124542 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3124542u; recomp_jump(c, 0x3124545u); return;
}

void fn_03124545(X86 *RECOMP_CTX c) {
    {   /* 03124545 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x312454bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3124545u; recomp_jump(c, 0x312454bu); return;
}

void fn_0312454b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0312454b LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x312454bu; recomp_jump(c, 0x312454eu); return;
}

void fn_0312454e(X86 *RECOMP_CTX c) {
    {   /* 0312454e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312454eu; recomp_jump(c, 0x312454fu); return;
}

void fn_0312454f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0312454f MOV ECX,ESI */
    c->eip = 0x312454fu; recomp_jump(c, 0x3124551u); return;
}

void fn_03124551(X86 *RECOMP_CTX c) {
    {   /* 03124551 CALL 0x31243c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3124556u);
        recomp_call(c, 0x31243c0u);
    }
    c->eip = 0x3124551u; recomp_jump(c, 0x3124556u); return;
}

void fn_03124556(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 03124556 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x3124556u; recomp_jump(c, 0x3124559u); return;
}

void fn_03124559(X86 *RECOMP_CTX c) {
    {   /* 03124559 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x312455fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3124559u; recomp_jump(c, 0x312455fu); return;
}

void fn_0312455f(X86 *RECOMP_CTX c) {
    {   /* 0312455f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x312455fu; recomp_jump(c, 0x3124560u); return;
}

void fn_03124560(X86 *RECOMP_CTX c) {
    {   /* 03124560 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3124560u; recomp_jump(c, 0x3124561u); return;
}

void fn_03124561(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03124561 MOV ESP,EBP */
    c->eip = 0x3124561u; recomp_jump(c, 0x3124563u); return;
}

void fn_03124563(X86 *RECOMP_CTX c) {
    {   /* 03124563 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3124563u; recomp_jump(c, 0x3124564u); return;
}

void fn_03124564(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03124564 RET */
}

void fn_031251f0(X86 *RECOMP_CTX c) {
    {   /* 031251f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31251f0u; recomp_jump(c, 0x31251f1u); return;
}

void fn_031251f1(X86 *RECOMP_CTX c) {
    {   /* 031251f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31251f1u; recomp_jump(c, 0x31251f2u); return;
}

void fn_031251f2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 031251f2 MOV ESI,ECX */
    c->eip = 0x31251f2u; recomp_jump(c, 0x31251f4u); return;
}

void fn_031251f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dffdcu));  /* 031251f4 MOV dword ptr [ESI + 0x4],0x31dffdc */
    c->eip = 0x31251f4u; recomp_jump(c, 0x31251fbu); return;
}

void fn_031251fb(X86 *RECOMP_CTX c) {
    {   /* 031251fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31251fbu; recomp_jump(c, 0x31251fcu); return;
}

void fn_031251fc(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321cad0u));  /* 031251fc MOV dword ptr [ESI],0x321cad0 */
    c->eip = 0x31251fcu; recomp_jump(c, 0x3125202u); return;
}

void fn_03125202(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321cab4u));  /* 03125202 MOV dword ptr [ESI + 0x4],0x321cab4 */
    c->eip = 0x3125202u; recomp_jump(c, 0x3125209u); return;
}

void fn_03125209(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03125209 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3125209u; recomp_jump(c, 0x3125210u); return;
}

void fn_03125210(X86 *RECOMP_CTX c) {
    {   /* 03125210 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3125210u; recomp_jump(c, 0x3125212u); return;
}

void fn_03125212(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 03125212 LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x3125212u; recomp_jump(c, 0x3125215u); return;
}

void fn_03125215(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03125215 MOV ECX,EDI */
    c->eip = 0x3125215u; recomp_jump(c, 0x3125217u); return;
}

void fn_03125217(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(0x41a00000u));  /* 03125217 MOV dword ptr [ESI + 0x10],0x41a00000 */
    c->eip = 0x3125217u; recomp_jump(c, 0x312521eu); return;
}

void fn_0312521e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x3f59999au));  /* 0312521e MOV dword ptr [ESI + 0x1c],0x3f59999a */
    c->eip = 0x312521eu; recomp_jump(c, 0x3125225u); return;
}

void fn_03125225(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 03125225 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x3125225u; recomp_jump(c, 0x3125228u); return;
}

void fn_03125228(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x24u), (uint8_t)((uint8_t)c->r[3]));  /* 03125228 MOV byte ptr [ESI + 0x24],BL */
    c->eip = 0x3125228u; recomp_jump(c, 0x312522bu); return;
}

void fn_0312522b(X86 *RECOMP_CTX c) {
    {   /* 0312522b CALL 0x3125880 */
        c->r[4] -= 4; wr32(c->r[4], 0x3125230u);
        recomp_call(c, 0x3125880u);
    }
    c->eip = 0x312522bu; recomp_jump(c, 0x3125230u); return;
}

void fn_03125230(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03125230 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3125230u; recomp_jump(c, 0x3125233u); return;
}

void fn_03125233(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03125233 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3125233u; recomp_jump(c, 0x3125237u); return;
}

void fn_03125237(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125237 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125237u; recomp_jump(c, 0x312523au); return;
}

void fn_0312523a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0312523a MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x312523au; recomp_jump(c, 0x312523du); return;
}

void fn_0312523d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312523d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312523du; recomp_jump(c, 0x3125240u); return;
}

void fn_03125240(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03125240 MOV dword ptr [EAX],EAX */
    c->eip = 0x3125240u; recomp_jump(c, 0x3125242u); return;
}

void fn_03125242(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125242 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125242u; recomp_jump(c, 0x3125245u); return;
}

void fn_03125245(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03125245 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3125245u; recomp_jump(c, 0x3125248u); return;
}

void fn_03125248(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03125248 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3125248u; recomp_jump(c, 0x312524bu); return;
}

void fn_0312524b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x34u);  /* 0312524b LEA EDI,dword ptr [ESI + 0x34] */
    c->eip = 0x312524bu; recomp_jump(c, 0x312524eu); return;
}

void fn_0312524e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312524e MOV ECX,EDI */
    c->eip = 0x312524eu; recomp_jump(c, 0x3125250u); return;
}

void fn_03125250(X86 *RECOMP_CTX c) {
    {   /* 03125250 CALL 0x3125880 */
        c->r[4] -= 4; wr32(c->r[4], 0x3125255u);
        recomp_call(c, 0x3125880u);
    }
    c->eip = 0x3125250u; recomp_jump(c, 0x3125255u); return;
}

void fn_03125255(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03125255 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3125255u; recomp_jump(c, 0x3125258u); return;
}

void fn_03125258(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03125258 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3125258u; recomp_jump(c, 0x312525cu); return;
}

void fn_0312525c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312525c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312525cu; recomp_jump(c, 0x312525fu); return;
}

void fn_0312525f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0312525f MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x312525fu; recomp_jump(c, 0x3125262u); return;
}

void fn_03125262(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125262 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125262u; recomp_jump(c, 0x3125265u); return;
}

void fn_03125265(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03125265 MOV dword ptr [EAX],EAX */
    c->eip = 0x3125265u; recomp_jump(c, 0x3125267u); return;
}

void fn_03125267(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125267 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125267u; recomp_jump(c, 0x312526au); return;
}

void fn_0312526a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0312526a MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x312526au; recomp_jump(c, 0x312526du); return;
}

void fn_0312526d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0312526d MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x312526du; recomp_jump(c, 0x3125270u); return;
}

void fn_03125270(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x40u);  /* 03125270 LEA EDI,dword ptr [ESI + 0x40] */
    c->eip = 0x3125270u; recomp_jump(c, 0x3125273u); return;
}

void fn_03125273(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03125273 MOV ECX,EDI */
    c->eip = 0x3125273u; recomp_jump(c, 0x3125275u); return;
}

void fn_03125275(X86 *RECOMP_CTX c) {
    {   /* 03125275 CALL 0x31256b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312527au);
        recomp_call(c, 0x31256b0u);
    }
    c->eip = 0x3125275u; recomp_jump(c, 0x312527au); return;
}

void fn_0312527a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0312527a MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x312527au; recomp_jump(c, 0x312527du); return;
}

void fn_0312527d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 0312527d MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x312527du; recomp_jump(c, 0x3125281u); return;
}

void fn_03125281(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125281 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125281u; recomp_jump(c, 0x3125284u); return;
}

void fn_03125284(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03125284 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3125284u; recomp_jump(c, 0x3125287u); return;
}

void fn_03125287(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125287 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125287u; recomp_jump(c, 0x312528au); return;
}

void fn_0312528a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0312528a MOV dword ptr [EAX],EAX */
    c->eip = 0x312528au; recomp_jump(c, 0x312528cu); return;
}

void fn_0312528c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312528c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312528cu; recomp_jump(c, 0x312528fu); return;
}

void fn_0312528f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0312528f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x312528fu; recomp_jump(c, 0x3125292u); return;
}

void fn_03125292(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03125292 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3125292u; recomp_jump(c, 0x3125295u); return;
}

void fn_03125295(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 03125295 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x3125295u; recomp_jump(c, 0x3125298u); return;
}

void fn_03125298(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 03125298 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x3125298u; recomp_jump(c, 0x312529bu); return;
}

void fn_0312529b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 0312529b MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x312529bu; recomp_jump(c, 0x312529eu); return;
}

void fn_0312529e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x6cu);  /* 0312529e LEA EDI,dword ptr [ESI + 0x6c] */
    c->eip = 0x312529eu; recomp_jump(c, 0x31252a1u); return;
}

void fn_031252a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031252a1 MOV ECX,EDI */
    c->eip = 0x31252a1u; recomp_jump(c, 0x31252a3u); return;
}

void fn_031252a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 031252a3 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x31252a3u; recomp_jump(c, 0x31252a6u); return;
}

void fn_031252a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 031252a6 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x31252a6u; recomp_jump(c, 0x31252a9u); return;
}

void fn_031252a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 031252a9 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x31252a9u; recomp_jump(c, 0x31252acu); return;
}

void fn_031252ac(X86 *RECOMP_CTX c) {
    {   /* 031252ac CALL 0x3125880 */
        c->r[4] -= 4; wr32(c->r[4], 0x31252b1u);
        recomp_call(c, 0x3125880u);
    }
    c->eip = 0x31252acu; recomp_jump(c, 0x31252b1u); return;
}

void fn_031252b1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031252b1 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31252b1u; recomp_jump(c, 0x31252b4u); return;
}

void fn_031252b4(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 031252b4 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x31252b4u; recomp_jump(c, 0x31252b8u); return;
}

void fn_031252b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031252b8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31252b8u; recomp_jump(c, 0x31252bbu); return;
}

void fn_031252bb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031252bb MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31252bbu; recomp_jump(c, 0x31252beu); return;
}

void fn_031252be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031252be MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31252beu; recomp_jump(c, 0x31252c1u); return;
}

void fn_031252c1(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031252c1 MOV dword ptr [EAX],EAX */
    c->eip = 0x31252c1u; recomp_jump(c, 0x31252c3u); return;
}

void fn_031252c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031252c3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31252c3u; recomp_jump(c, 0x31252c6u); return;
}

void fn_031252c6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031252c6 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31252c6u; recomp_jump(c, 0x31252c9u); return;
}

void fn_031252c9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031252c9 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31252c9u; recomp_jump(c, 0x31252ccu); return;
}

void fn_031252cc(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x78u);  /* 031252cc LEA EDI,dword ptr [ESI + 0x78] */
    c->eip = 0x31252ccu; recomp_jump(c, 0x31252cfu); return;
}

void fn_031252cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031252cf MOV ECX,EDI */
    c->eip = 0x31252cfu; recomp_jump(c, 0x31252d1u); return;
}

void fn_031252d1(X86 *RECOMP_CTX c) {
    {   /* 031252d1 CALL 0x31257e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x31252d6u);
        recomp_call(c, 0x31257e0u);
    }
    c->eip = 0x31252d1u; recomp_jump(c, 0x31252d6u); return;
}

void fn_031252d6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031252d6 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31252d6u; recomp_jump(c, 0x31252d9u); return;
}

void fn_031252d9(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x35u), (uint8_t)(0x1u));  /* 031252d9 MOV byte ptr [EAX + 0x35],0x1 */
    c->eip = 0x31252d9u; recomp_jump(c, 0x31252ddu); return;
}

void fn_031252dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031252dd MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31252ddu; recomp_jump(c, 0x31252e0u); return;
}

void fn_031252e0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 031252e0 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x31252e0u; recomp_jump(c, 0x31252e3u); return;
}

void fn_031252e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031252e3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31252e3u; recomp_jump(c, 0x31252e6u); return;
}

void fn_031252e6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 031252e6 MOV dword ptr [EAX],EAX */
    c->eip = 0x31252e6u; recomp_jump(c, 0x31252e8u); return;
}

void fn_031252e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 031252e8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x31252e8u; recomp_jump(c, 0x31252ebu); return;
}

void fn_031252eb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 031252eb MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x31252ebu; recomp_jump(c, 0x31252eeu); return;
}

void fn_031252ee(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 031252ee MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x31252eeu; recomp_jump(c, 0x31252f1u); return;
}

void fn_031252f1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x84u);  /* 031252f1 LEA EDI,dword ptr [ESI + 0x84] */
    c->eip = 0x31252f1u; recomp_jump(c, 0x31252f7u); return;
}

void fn_031252f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 031252f7 MOV ECX,EDI */
    c->eip = 0x31252f7u; recomp_jump(c, 0x31252f9u); return;
}

void fn_031252f9(X86 *RECOMP_CTX c) {
    {   /* 031252f9 CALL 0x3125880 */
        c->r[4] -= 4; wr32(c->r[4], 0x31252feu);
        recomp_call(c, 0x3125880u);
    }
    c->eip = 0x31252f9u; recomp_jump(c, 0x31252feu); return;
}

void fn_031252fe(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 031252fe MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x31252feu; recomp_jump(c, 0x3125301u); return;
}

void fn_03125301(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03125301 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3125301u; recomp_jump(c, 0x3125305u); return;
}

void fn_03125305(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125305 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125305u; recomp_jump(c, 0x3125308u); return;
}

void fn_03125308(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03125308 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3125308u; recomp_jump(c, 0x312530bu); return;
}

void fn_0312530b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312530b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312530bu; recomp_jump(c, 0x312530eu); return;
}

void fn_0312530e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0312530e MOV dword ptr [EAX],EAX */
    c->eip = 0x312530eu; recomp_jump(c, 0x3125310u); return;
}

void fn_03125310(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03125310 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3125310u; recomp_jump(c, 0x3125313u); return;
}

void fn_03125313(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03125313 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3125313u; recomp_jump(c, 0x3125316u); return;
}

void fn_03125316(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x94u);  /* 03125316 LEA ECX,dword ptr [ESI + 0x94] */
    c->eip = 0x3125316u; recomp_jump(c, 0x312531cu); return;
}

void fn_0312531c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0312531c MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x312531cu; recomp_jump(c, 0x312531fu); return;
}

void fn_0312531f(X86 *RECOMP_CTX c) {
    {   /* 0312531f CALL 0x31aa050 */
        c->r[4] -= 4; wr32(c->r[4], 0x3125324u);
        recomp_call(c, 0x31aa050u);
    }
    c->eip = 0x312531fu; recomp_jump(c, 0x3125324u); return;
}

void fn_03125324(X86 *RECOMP_CTX c) {
    c->r[0] = 0x400u;  /* 03125324 MOV EAX,0x400 */
    c->eip = 0x3125324u; recomp_jump(c, 0x3125329u); return;
}

void fn_03125329(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(c->r[3]));  /* 03125329 MOV dword ptr [ESI + 0x290],EBX */
    c->eip = 0x3125329u; recomp_jump(c, 0x312532fu); return;
}

void fn_0312532f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(c->r[3]));  /* 0312532f MOV dword ptr [ESI + 0x294],EBX */
    c->eip = 0x312532fu; recomp_jump(c, 0x3125335u); return;
}

void fn_03125335(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x298u), (uint16_t)((uint16_t)c->r[3]));  /* 03125335 MOV word ptr [ESI + 0x298],BX */
    c->eip = 0x3125335u; recomp_jump(c, 0x312533cu); return;
}

void fn_0312533c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x29cu), (uint32_t)(c->r[0]));  /* 0312533c MOV dword ptr [ESI + 0x29c],EAX */
    c->eip = 0x312533cu; recomp_jump(c, 0x3125342u); return;
}

void fn_03125342(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(c->r[0]));  /* 03125342 MOV dword ptr [ESI + 0x2a0],EAX */
    c->eip = 0x3125342u; recomp_jump(c, 0x3125348u); return;
}

void fn_03125348(X86 *RECOMP_CTX c) {
    {   /* 03125348 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3125348u; recomp_jump(c, 0x312534au); return;
}

void fn_0312534a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a4u), (uint8_t)((uint8_t)c->r[3]));  /* 0312534a MOV byte ptr [ESI + 0x2a4],BL */
    c->eip = 0x312534au; recomp_jump(c, 0x3125350u); return;
}

void fn_03125350(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a5u), (uint8_t)((uint8_t)c->r[3]));  /* 03125350 MOV byte ptr [ESI + 0x2a5],BL */
    c->eip = 0x3125350u; recomp_jump(c, 0x3125356u); return;
}

void fn_03125356(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a6u), (uint8_t)(0x1u));  /* 03125356 MOV byte ptr [ESI + 0x2a6],0x1 */
    c->eip = 0x3125356u; recomp_jump(c, 0x312535du); return;
}

void fn_0312535d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(0x42480000u));  /* 0312535d MOV dword ptr [ESI + 0x2b0],0x42480000 */
    c->eip = 0x312535du; recomp_jump(c, 0x3125367u); return;
}

void fn_03125367(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(0x41f00000u));  /* 03125367 MOV dword ptr [ESI + 0x2b4],0x41f00000 */
    c->eip = 0x3125367u; recomp_jump(c, 0x3125371u); return;
}

void fn_03125371(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b8u), (uint32_t)(0x3d4ccccdu));  /* 03125371 MOV dword ptr [ESI + 0x2b8],0x3d4ccccd */
    c->eip = 0x3125371u; recomp_jump(c, 0x312537bu); return;
}

void fn_0312537b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2bcu), (uint32_t)(0x3f59999au));  /* 0312537b MOV dword ptr [ESI + 0x2bc],0x3f59999a */
    c->eip = 0x312537bu; recomp_jump(c, 0x3125385u); return;
}

void fn_03125385(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c0u), (uint32_t)(0x3c23d70au));  /* 03125385 MOV dword ptr [ESI + 0x2c0],0x3c23d70a */
    c->eip = 0x3125385u; recomp_jump(c, 0x312538fu); return;
}

void fn_0312538f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(0x42700000u));  /* 0312538f MOV dword ptr [ESI + 0x2c4],0x42700000 */
    c->eip = 0x312538fu; recomp_jump(c, 0x3125399u); return;
}

void fn_03125399(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[3]));  /* 03125399 MOV dword ptr [ESI + 0x2c8],EBX */
    c->eip = 0x3125399u; recomp_jump(c, 0x312539fu); return;
}

void fn_0312539f(X86 *RECOMP_CTX c) {
    {   /* 0312539f CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31253a4u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x312539fu; recomp_jump(c, 0x31253a4u); return;
}

void fn_031253a4(X86 *RECOMP_CTX c) {
    {   /* 031253a4 ADD ESP,0x4 */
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
    c->eip = 0x31253a4u; recomp_jump(c, 0x31253a7u); return;
}

void fn_031253a7(X86 *RECOMP_CTX c) {
    {   /* 031253a7 CMP EAX,EBX */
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
    c->eip = 0x31253a7u; recomp_jump(c, 0x31253a9u); return;
}

void fn_031253a9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31253a9u; recomp_jump(c, 0x31253b4u); return; }  /* 031253a9 JE 0x31253b4 */
    c->eip = 0x31253a9u; recomp_jump(c, 0x31253abu); return;
}

void fn_031253ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 031253ab MOV ECX,EAX */
    c->eip = 0x31253abu; recomp_jump(c, 0x31253adu); return;
}

void fn_031253ad(X86 *RECOMP_CTX c) {
    {   /* 031253ad CALL 0x3015e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x31253b2u);
        recomp_call(c, 0x3015e60u);
    }
    c->eip = 0x31253adu; recomp_jump(c, 0x31253b2u); return;
}

void fn_031253b2(X86 *RECOMP_CTX c) {
    c->eip = 0x31253b2u; recomp_jump(c, 0x31253b6u); return;  /* 031253b2 JMP 0x31253b6 */
}

void fn_031253b4(X86 *RECOMP_CTX c) {
    {   /* 031253b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31253b4u; recomp_jump(c, 0x31253b6u); return;
}

void fn_031253b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 031253b6 MOV ECX,ESI */
    c->eip = 0x31253b6u; recomp_jump(c, 0x31253b8u); return;
}

void fn_031253b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[0]));  /* 031253b8 MOV dword ptr [ESI + 0x2c8],EAX */
    c->eip = 0x31253b8u; recomp_jump(c, 0x31253beu); return;
}

void fn_031253be(X86 *RECOMP_CTX c) {
    {   /* 031253be CALL 0x3124450 */
        c->r[4] -= 4; wr32(c->r[4], 0x31253c3u);
        recomp_call(c, 0x3124450u);
    }
    c->eip = 0x31253beu; recomp_jump(c, 0x31253c3u); return;
}

void fn_031253c3(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x10u)));  /* 031253c3 FLD float ptr [ESI + 0x10] */
    c->eip = 0x31253c3u; recomp_jump(c, 0x31253c6u); return;
}

void fn_031253c6(X86 *RECOMP_CTX c) {
    {   /* 031253c6 FMUL float ptr [ESI + 0x1c] */
        double v_ = (double)rdf32((c->r[6] + 0x1cu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31253c6u; recomp_jump(c, 0x31253c9u); return;
}

void fn_031253c9(X86 *RECOMP_CTX c) {
    {   /* 031253c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x31253c9u; recomp_jump(c, 0x31253cau); return;
}

void fn_031253ca(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031253ca MOV EAX,ESI */
    c->eip = 0x31253cau; recomp_jump(c, 0x31253ccu); return;
}

void fn_031253cc(X86 *RECOMP_CTX c) {
    wrf32((c->r[6] + 0x14u), fto_float(c, ST(c, 0)));  /* 031253cc FST float ptr [ESI + 0x14] */
    c->eip = 0x31253ccu; recomp_jump(c, 0x31253cfu); return;
}

void fn_031253cf(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x10u)));  /* 031253cf FLD float ptr [ESI + 0x10] */
    c->eip = 0x31253cfu; recomp_jump(c, 0x31253d2u); return;
}

void fn_031253d2(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 031253d2 FSUB ST1 */
    c->eip = 0x31253d2u; recomp_jump(c, 0x31253d4u); return;
}

void fn_031253d4(X86 *RECOMP_CTX c) {
    {   /* 031253d4 FSTP float ptr [ESI + 0x18] */
        wrf32((c->r[6] + 0x18u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31253d4u; recomp_jump(c, 0x31253d7u); return;
}

void fn_031253d7(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 031253d7 FSTP ST0 */
    c->eip = 0x31253d7u; recomp_jump(c, 0x31253d9u); return;
}

void fn_031253d9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x2b0u)));  /* 031253d9 FLD float ptr [ESI + 0x2b0] */
    c->eip = 0x31253d9u; recomp_jump(c, 0x31253dfu); return;
}

void fn_031253df(X86 *RECOMP_CTX c) {
    {   /* 031253df FMUL float ptr [ESI + 0x2bc] */
        double v_ = (double)rdf32((c->r[6] + 0x2bcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x31253dfu; recomp_jump(c, 0x31253e5u); return;
}

void fn_031253e5(X86 *RECOMP_CTX c) {
    {   /* 031253e5 FSTP float ptr [ESI + 0x2b4] */
        wrf32((c->r[6] + 0x2b4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x31253e5u; recomp_jump(c, 0x31253ebu); return;
}

void fn_031253eb(X86 *RECOMP_CTX c) {
    {   /* 031253eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31253ebu; recomp_jump(c, 0x31253ecu); return;
}

void fn_031253ec(X86 *RECOMP_CTX c) {
    {   /* 031253ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x31253ecu; recomp_jump(c, 0x31253edu); return;
}

void fn_031253ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031253ed RET */
}

void fn_031256b0(X86 *RECOMP_CTX c) {
    {   /* 031256b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256b0u; recomp_jump(c, 0x31256b1u); return;
}

void fn_031256b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031256b1 MOV EBP,ESP */
    c->eip = 0x31256b1u; recomp_jump(c, 0x31256b3u); return;
}

void fn_031256b3(X86 *RECOMP_CTX c) {
    {   /* 031256b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256b3u; recomp_jump(c, 0x31256b5u); return;
}

void fn_031256b5(X86 *RECOMP_CTX c) {
    {   /* 031256b5 PUSH 0x31ca1f0 */
        uint32_t v_ = 0x31ca1f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256b5u; recomp_jump(c, 0x31256bau); return;
}

void fn_031256ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 031256ba MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x31256bau; recomp_jump(c, 0x31256c0u); return;
}

void fn_031256c0(X86 *RECOMP_CTX c) {
    {   /* 031256c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256c0u; recomp_jump(c, 0x31256c1u); return;
}

void fn_031256c1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 031256c1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x31256c1u; recomp_jump(c, 0x31256c8u); return;
}

void fn_031256c8(X86 *RECOMP_CTX c) {
    {   /* 031256c8 SUB ESP,0x24 */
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
    c->eip = 0x31256c8u; recomp_jump(c, 0x31256cbu); return;
}

void fn_031256cb(X86 *RECOMP_CTX c) {
    {   /* 031256cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256cbu; recomp_jump(c, 0x31256ccu); return;
}

void fn_031256cc(X86 *RECOMP_CTX c) {
    {   /* 031256cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256ccu; recomp_jump(c, 0x31256cdu); return;
}

void fn_031256cd(X86 *RECOMP_CTX c) {
    {   /* 031256cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256cdu; recomp_jump(c, 0x31256ceu); return;
}

void fn_031256ce(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 031256ce MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x31256ceu; recomp_jump(c, 0x31256d1u); return;
}

void fn_031256d1(X86 *RECOMP_CTX c) {
    {   /* 031256d1 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31256d1u; recomp_jump(c, 0x31256d3u); return;
}

void fn_031256d3(X86 *RECOMP_CTX c) {
    {   /* 031256d3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31256d8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x31256d3u; recomp_jump(c, 0x31256d8u); return;
}

void fn_031256d8(X86 *RECOMP_CTX c) {
    {   /* 031256d8 ADD ESP,0x4 */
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
    c->eip = 0x31256d8u; recomp_jump(c, 0x31256dbu); return;
}

void fn_031256db(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031256db MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31256dbu; recomp_jump(c, 0x31256deu); return;
}

void fn_031256de(X86 *RECOMP_CTX c) {
    {   /* 031256de XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31256deu; recomp_jump(c, 0x31256e0u); return;
}

void fn_031256e0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 031256e0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x31256e0u; recomp_jump(c, 0x31256e3u); return;
}

void fn_031256e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 031256e3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x31256e3u; recomp_jump(c, 0x31256e6u); return;
}

void fn_031256e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 031256e6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x31256e6u; recomp_jump(c, 0x31256e9u); return;
}

void fn_031256e9(X86 *RECOMP_CTX c) {
    {   /* 031256e9 CMP EAX,EDX */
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
    c->eip = 0x31256e9u; recomp_jump(c, 0x31256ebu); return;
}

void fn_031256eb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31256ebu; recomp_jump(c, 0x31256efu); return; }  /* 031256eb JE 0x31256ef */
    c->eip = 0x31256ebu; recomp_jump(c, 0x31256edu); return;
}

void fn_031256ed(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031256ed MOV dword ptr [EAX],EDX */
    c->eip = 0x31256edu; recomp_jump(c, 0x31256efu); return;
}

void fn_031256ef(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 031256ef MOV EBX,0x1 */
    c->eip = 0x31256efu; recomp_jump(c, 0x31256f4u); return;
}

void fn_031256f4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 031256f4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x31256f4u; recomp_jump(c, 0x31256f7u); return;
}

void fn_031256f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 031256f7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x31256f7u; recomp_jump(c, 0x31256fau); return;
}

void fn_031256fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 031256fa LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x31256fau; recomp_jump(c, 0x31256fdu); return;
}

void fn_031256fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 031256fd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x31256fdu; recomp_jump(c, 0x3125700u); return;
}

void fn_03125700(X86 *RECOMP_CTX c) {
    {   /* 03125700 CMP ECX,EDX */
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
    c->eip = 0x3125700u; recomp_jump(c, 0x3125702u); return;
}

void fn_03125702(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3125702u; recomp_jump(c, 0x3125706u); return; }  /* 03125702 JE 0x3125706 */
    c->eip = 0x3125702u; recomp_jump(c, 0x3125704u); return;
}

void fn_03125704(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03125704 MOV dword ptr [ECX],EDX */
    c->eip = 0x3125704u; recomp_jump(c, 0x3125706u); return;
}

void fn_03125706(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03125706 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3125706u; recomp_jump(c, 0x312570du); return;
}

void fn_0312570d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0312570d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x312570du; recomp_jump(c, 0x3125710u); return;
}

void fn_03125710(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03125710 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3125710u; recomp_jump(c, 0x3125713u); return;
}

void fn_03125713(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03125713 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3125713u; recomp_jump(c, 0x3125716u); return;
}

void fn_03125716(X86 *RECOMP_CTX c) {
    {   /* 03125716 CMP ECX,EDX */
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
    c->eip = 0x3125716u; recomp_jump(c, 0x3125718u); return;
}

void fn_03125718(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3125718u; recomp_jump(c, 0x312571cu); return; }  /* 03125718 JE 0x312571c */
    c->eip = 0x3125718u; recomp_jump(c, 0x312571au); return;
}

void fn_0312571a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0312571a MOV dword ptr [ECX],EDX */
    c->eip = 0x312571au; recomp_jump(c, 0x312571cu); return;
}

void fn_0312571c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0312571c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x312571cu; recomp_jump(c, 0x3125723u); return;
}

void fn_03125723(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 03125723 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x3125723u; recomp_jump(c, 0x3125726u); return;
}

void fn_03125726(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 03125726 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x3125726u; recomp_jump(c, 0x3125729u); return;
}

void fn_03125729(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03125729 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3125729u; recomp_jump(c, 0x312572cu); return;
}

void fn_0312572c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0312572c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x312572cu; recomp_jump(c, 0x3125733u); return;
}

void fn_03125733(X86 *RECOMP_CTX c) {
    {   /* 03125733 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3125733u; recomp_jump(c, 0x3125734u); return;
}

void fn_03125734(X86 *RECOMP_CTX c) {
    {   /* 03125734 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3125734u; recomp_jump(c, 0x3125735u); return;
}

void fn_03125735(X86 *RECOMP_CTX c) {
    {   /* 03125735 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3125735u; recomp_jump(c, 0x3125736u); return;
}

void fn_03125736(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03125736 MOV ESP,EBP */
    c->eip = 0x3125736u; recomp_jump(c, 0x3125738u); return;
}

void fn_03125738(X86 *RECOMP_CTX c) {
    {   /* 03125738 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3125738u; recomp_jump(c, 0x3125739u); return;
}

void fn_03125739(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03125739 RET */
}

void fn_031257e0(X86 *RECOMP_CTX c) {
    {   /* 031257e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31257e0u; recomp_jump(c, 0x31257e1u); return;
}

void fn_031257e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 031257e1 MOV EBP,ESP */
    c->eip = 0x31257e1u; recomp_jump(c, 0x31257e3u); return;
}

void fn_031257e3(X86 *RECOMP_CTX c) {
    {   /* 031257e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31257e3u; recomp_jump(c, 0x31257e5u); return;
}

void fn_031257e5(X86 *RECOMP_CTX c) {
    {   /* 031257e5 PUSH 0x31ca210 */
        uint32_t v_ = 0x31ca210u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31257e5u; recomp_jump(c, 0x31257eau); return;
}

void fn_031257ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 031257ea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x31257eau; recomp_jump(c, 0x31257f0u); return;
}

void fn_031257f0(X86 *RECOMP_CTX c) {
    {   /* 031257f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31257f0u; recomp_jump(c, 0x31257f1u); return;
}

void fn_031257f1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 031257f1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x31257f1u; recomp_jump(c, 0x31257f8u); return;
}

void fn_031257f8(X86 *RECOMP_CTX c) {
    {   /* 031257f8 SUB ESP,0x24 */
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
    c->eip = 0x31257f8u; recomp_jump(c, 0x31257fbu); return;
}

void fn_031257fb(X86 *RECOMP_CTX c) {
    {   /* 031257fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31257fbu; recomp_jump(c, 0x31257fcu); return;
}

void fn_031257fc(X86 *RECOMP_CTX c) {
    {   /* 031257fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31257fcu; recomp_jump(c, 0x31257fdu); return;
}

void fn_031257fd(X86 *RECOMP_CTX c) {
    {   /* 031257fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31257fdu; recomp_jump(c, 0x31257feu); return;
}

void fn_031257fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 031257fe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x31257feu; recomp_jump(c, 0x3125801u); return;
}

void fn_03125801(X86 *RECOMP_CTX c) {
    {   /* 03125801 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3125801u; recomp_jump(c, 0x3125803u); return;
}

void fn_03125803(X86 *RECOMP_CTX c) {
    {   /* 03125803 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3125808u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3125803u; recomp_jump(c, 0x3125808u); return;
}

void fn_03125808(X86 *RECOMP_CTX c) {
    {   /* 03125808 ADD ESP,0x4 */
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
    c->eip = 0x3125808u; recomp_jump(c, 0x312580bu); return;
}

void fn_0312580b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0312580b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x312580bu; recomp_jump(c, 0x312580eu); return;
}

void fn_0312580e(X86 *RECOMP_CTX c) {
    {   /* 0312580e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312580eu; recomp_jump(c, 0x3125810u); return;
}

void fn_03125810(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 03125810 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x3125810u; recomp_jump(c, 0x3125813u); return;
}

void fn_03125813(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 03125813 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x3125813u; recomp_jump(c, 0x3125816u); return;
}

void fn_03125816(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 03125816 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x3125816u; recomp_jump(c, 0x3125819u); return;
}

void fn_03125819(X86 *RECOMP_CTX c) {
    {   /* 03125819 CMP EAX,EDX */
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
    c->eip = 0x3125819u; recomp_jump(c, 0x312581bu); return;
}

void fn_0312581b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x312581bu; recomp_jump(c, 0x312581fu); return; }  /* 0312581b JE 0x312581f */
    c->eip = 0x312581bu; recomp_jump(c, 0x312581du); return;
}

void fn_0312581d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0312581d MOV dword ptr [EAX],EDX */
    c->eip = 0x312581du; recomp_jump(c, 0x312581fu); return;
}

void fn_0312581f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0312581f MOV EBX,0x1 */
    c->eip = 0x312581fu; recomp_jump(c, 0x3125824u); return;
}

void fn_03125824(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 03125824 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x3125824u; recomp_jump(c, 0x3125827u); return;
}

void fn_03125827(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 03125827 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x3125827u; recomp_jump(c, 0x312582au); return;
}

void fn_0312582a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0312582a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x312582au; recomp_jump(c, 0x312582du); return;
}

void fn_0312582d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0312582d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x312582du; recomp_jump(c, 0x3125830u); return;
}

void fn_03125830(X86 *RECOMP_CTX c) {
    {   /* 03125830 CMP ECX,EDX */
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
    c->eip = 0x3125830u; recomp_jump(c, 0x3125832u); return;
}

void fn_03125832(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3125832u; recomp_jump(c, 0x3125836u); return; }  /* 03125832 JE 0x3125836 */
    c->eip = 0x3125832u; recomp_jump(c, 0x3125834u); return;
}

void fn_03125834(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 03125834 MOV dword ptr [ECX],EDX */
    c->eip = 0x3125834u; recomp_jump(c, 0x3125836u); return;
}

void fn_03125836(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 03125836 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x3125836u; recomp_jump(c, 0x312583du); return;
}

void fn_0312583d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0312583d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x312583du; recomp_jump(c, 0x3125840u); return;
}

void fn_03125840(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 03125840 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x3125840u; recomp_jump(c, 0x3125843u); return;
}

void fn_03125843(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 03125843 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x3125843u; recomp_jump(c, 0x3125846u); return;
}

void fn_03125846(X86 *RECOMP_CTX c) {
    {   /* 03125846 CMP ECX,EDX */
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
    c->eip = 0x3125846u; recomp_jump(c, 0x3125848u); return;
}

void fn_03125848(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3125848u; recomp_jump(c, 0x312584cu); return; }  /* 03125848 JE 0x312584c */
    c->eip = 0x3125848u; recomp_jump(c, 0x312584au); return;
}

void fn_0312584a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0312584a MOV dword ptr [ECX],EDX */
    c->eip = 0x312584au; recomp_jump(c, 0x312584cu); return;
}

void fn_0312584c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0312584c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x312584cu; recomp_jump(c, 0x3125853u); return;
}

void fn_03125853(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x34u), (uint8_t)((uint8_t)c->r[3]));  /* 03125853 MOV byte ptr [EAX + 0x34],BL */
    c->eip = 0x3125853u; recomp_jump(c, 0x3125856u); return;
}

void fn_03125856(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x35u), (uint8_t)((uint8_t)c->r[2]));  /* 03125856 MOV byte ptr [EAX + 0x35],DL */
    c->eip = 0x3125856u; recomp_jump(c, 0x3125859u); return;
}

void fn_03125859(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03125859 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3125859u; recomp_jump(c, 0x312585cu); return;
}

void fn_0312585c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0312585c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x312585cu; recomp_jump(c, 0x3125863u); return;
}

void fn_03125863(X86 *RECOMP_CTX c) {
    {   /* 03125863 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3125863u; recomp_jump(c, 0x3125864u); return;
}

void fn_03125864(X86 *RECOMP_CTX c) {
    {   /* 03125864 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3125864u; recomp_jump(c, 0x3125865u); return;
}

void fn_03125865(X86 *RECOMP_CTX c) {
    {   /* 03125865 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3125865u; recomp_jump(c, 0x3125866u); return;
}

void fn_03125866(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03125866 MOV ESP,EBP */
    c->eip = 0x3125866u; recomp_jump(c, 0x3125868u); return;
}

void fn_03125868(X86 *RECOMP_CTX c) {
    {   /* 03125868 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3125868u; recomp_jump(c, 0x3125869u); return;
}

void fn_03125869(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03125869 RET */
}

void fn_03125880(X86 *RECOMP_CTX c) {
    {   /* 03125880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3125880u; recomp_jump(c, 0x3125881u); return;
}

void fn_03125881(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03125881 MOV EBP,ESP */
    c->eip = 0x3125881u; recomp_jump(c, 0x3125883u); return;
}

void fn_03125883(X86 *RECOMP_CTX c) {
    {   /* 03125883 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3125883u; recomp_jump(c, 0x3125885u); return;
}

void fn_03125885(X86 *RECOMP_CTX c) {
    {   /* 03125885 PUSH 0x31ca1e0 */
        uint32_t v_ = 0x31ca1e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3125885u; recomp_jump(c, 0x312588au); return;
}

void fn_0312588a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0312588a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x312588au; recomp_jump(c, 0x3125890u); return;
}

void fn_03125890(X86 *RECOMP_CTX c) {
    {   /* 03125890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3125890u; recomp_jump(c, 0x3125891u); return;
}

void fn_03125891(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03125891 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3125891u; recomp_jump(c, 0x3125898u); return;
}

void fn_03125898(X86 *RECOMP_CTX c) {
    {   /* 03125898 SUB ESP,0x24 */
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
    c->eip = 0x3125898u; recomp_jump(c, 0x312589bu); return;
}

void fn_0312589b(X86 *RECOMP_CTX c) {
    {   /* 0312589b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312589bu; recomp_jump(c, 0x312589cu); return;
}

void fn_0312589c(X86 *RECOMP_CTX c) {
    {   /* 0312589c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312589cu; recomp_jump(c, 0x312589du); return;
}

void fn_0312589d(X86 *RECOMP_CTX c) {
    {   /* 0312589d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312589du; recomp_jump(c, 0x312589eu); return;
}

void fn_0312589e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0312589e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x312589eu; recomp_jump(c, 0x31258a1u); return;
}

void fn_031258a1(X86 *RECOMP_CTX c) {
    {   /* 031258a1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31258a1u; recomp_jump(c, 0x31258a3u); return;
}

void fn_031258a3(X86 *RECOMP_CTX c) {
    {   /* 031258a3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31258a8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x31258a3u; recomp_jump(c, 0x31258a8u); return;
}

void fn_031258a8(X86 *RECOMP_CTX c) {
    {   /* 031258a8 ADD ESP,0x4 */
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
    c->eip = 0x31258a8u; recomp_jump(c, 0x31258abu); return;
}

void fn_031258ab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031258ab MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31258abu; recomp_jump(c, 0x31258aeu); return;
}

void fn_031258ae(X86 *RECOMP_CTX c) {
    {   /* 031258ae XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31258aeu; recomp_jump(c, 0x31258b0u); return;
}

void fn_031258b0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 031258b0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x31258b0u; recomp_jump(c, 0x31258b3u); return;
}

void fn_031258b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 031258b3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x31258b3u; recomp_jump(c, 0x31258b6u); return;
}

void fn_031258b6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 031258b6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x31258b6u; recomp_jump(c, 0x31258b9u); return;
}

void fn_031258b9(X86 *RECOMP_CTX c) {
    {   /* 031258b9 CMP EAX,EDX */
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
    c->eip = 0x31258b9u; recomp_jump(c, 0x31258bbu); return;
}

void fn_031258bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31258bbu; recomp_jump(c, 0x31258bfu); return; }  /* 031258bb JE 0x31258bf */
    c->eip = 0x31258bbu; recomp_jump(c, 0x31258bdu); return;
}

void fn_031258bd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031258bd MOV dword ptr [EAX],EDX */
    c->eip = 0x31258bdu; recomp_jump(c, 0x31258bfu); return;
}

void fn_031258bf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 031258bf MOV EBX,0x1 */
    c->eip = 0x31258bfu; recomp_jump(c, 0x31258c4u); return;
}

void fn_031258c4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 031258c4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x31258c4u; recomp_jump(c, 0x31258c7u); return;
}

void fn_031258c7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 031258c7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x31258c7u; recomp_jump(c, 0x31258cau); return;
}

void fn_031258ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 031258ca LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x31258cau; recomp_jump(c, 0x31258cdu); return;
}

void fn_031258cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 031258cd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x31258cdu; recomp_jump(c, 0x31258d0u); return;
}

void fn_031258d0(X86 *RECOMP_CTX c) {
    {   /* 031258d0 CMP ECX,EDX */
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
    c->eip = 0x31258d0u; recomp_jump(c, 0x31258d2u); return;
}

void fn_031258d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31258d2u; recomp_jump(c, 0x31258d6u); return; }  /* 031258d2 JE 0x31258d6 */
    c->eip = 0x31258d2u; recomp_jump(c, 0x31258d4u); return;
}

void fn_031258d4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031258d4 MOV dword ptr [ECX],EDX */
    c->eip = 0x31258d4u; recomp_jump(c, 0x31258d6u); return;
}

void fn_031258d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 031258d6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x31258d6u; recomp_jump(c, 0x31258ddu); return;
}

void fn_031258dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 031258dd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x31258ddu; recomp_jump(c, 0x31258e0u); return;
}

void fn_031258e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 031258e0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x31258e0u; recomp_jump(c, 0x31258e3u); return;
}

void fn_031258e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 031258e3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x31258e3u; recomp_jump(c, 0x31258e6u); return;
}

void fn_031258e6(X86 *RECOMP_CTX c) {
    {   /* 031258e6 CMP ECX,EDX */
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
    c->eip = 0x31258e6u; recomp_jump(c, 0x31258e8u); return;
}

void fn_031258e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31258e8u; recomp_jump(c, 0x31258ecu); return; }  /* 031258e8 JE 0x31258ec */
    c->eip = 0x31258e8u; recomp_jump(c, 0x31258eau); return;
}

void fn_031258ea(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031258ea MOV dword ptr [ECX],EDX */
    c->eip = 0x31258eau; recomp_jump(c, 0x31258ecu); return;
}

void fn_031258ec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 031258ec MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x31258ecu; recomp_jump(c, 0x31258f3u); return;
}

void fn_031258f3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 031258f3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x31258f3u; recomp_jump(c, 0x31258f6u); return;
}

void fn_031258f6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 031258f6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x31258f6u; recomp_jump(c, 0x31258f9u); return;
}

void fn_031258f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 031258f9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x31258f9u; recomp_jump(c, 0x31258fcu); return;
}

void fn_031258fc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 031258fc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x31258fcu; recomp_jump(c, 0x3125903u); return;
}

void fn_03125903(X86 *RECOMP_CTX c) {
    {   /* 03125903 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3125903u; recomp_jump(c, 0x3125904u); return;
}

void fn_03125904(X86 *RECOMP_CTX c) {
    {   /* 03125904 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3125904u; recomp_jump(c, 0x3125905u); return;
}

void fn_03125905(X86 *RECOMP_CTX c) {
    {   /* 03125905 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3125905u; recomp_jump(c, 0x3125906u); return;
}

void fn_03125906(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03125906 MOV ESP,EBP */
    c->eip = 0x3125906u; recomp_jump(c, 0x3125908u); return;
}

void fn_03125908(X86 *RECOMP_CTX c) {
    {   /* 03125908 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3125908u; recomp_jump(c, 0x3125909u); return;
}

void fn_03125909(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03125909 RET */
}

void fn_03127160(X86 *RECOMP_CTX c) {
    {   /* 03127160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3127160u; recomp_jump(c, 0x3127161u); return;
}

void fn_03127161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03127161 MOV EBP,ESP */
    c->eip = 0x3127161u; recomp_jump(c, 0x3127163u); return;
}

void fn_03127163(X86 *RECOMP_CTX c) {
    {   /* 03127163 SUB ESP,0x1c */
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
    c->eip = 0x3127163u; recomp_jump(c, 0x3127166u); return;
}

void fn_03127166(X86 *RECOMP_CTX c) {
    {   /* 03127166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3127166u; recomp_jump(c, 0x3127167u); return;
}

void fn_03127167(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03127167 MOV ESI,ECX */
    c->eip = 0x3127167u; recomp_jump(c, 0x3127169u); return;
}

void fn_03127169(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321cb9cu));  /* 03127169 MOV dword ptr [ESI],0x321cb9c */
    c->eip = 0x3127169u; recomp_jump(c, 0x312716fu); return;
}

void fn_0312716f(X86 *RECOMP_CTX c) {
    {   /* 0312716f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312716fu; recomp_jump(c, 0x3127171u); return;
}

void fn_03127171(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03127171 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3127171u; recomp_jump(c, 0x3127178u); return;
}

void fn_03127178(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 03127178 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x3127178u; recomp_jump(c, 0x312717bu); return;
}

void fn_0312717b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0312717b MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x312717bu; recomp_jump(c, 0x312717eu); return;
}

void fn_0312717e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0312717e MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x312717eu; recomp_jump(c, 0x3127181u); return;
}

void fn_03127181(X86 *RECOMP_CTX c) {
    {   /* 03127181 PUSH 0x321cb88 */
        uint32_t v_ = 0x321cb88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3127181u; recomp_jump(c, 0x3127186u); return;
}

void fn_03127186(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03127186 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3127186u; recomp_jump(c, 0x3127189u); return;
}

void fn_03127189(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03127189 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3127189u; recomp_jump(c, 0x312718cu); return;
}

void fn_0312718c(X86 *RECOMP_CTX c) {
    {   /* 0312718c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3127192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x312718cu; recomp_jump(c, 0x3127192u); return;
}

void fn_03127192(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x324b908u);  /* 03127192 MOV ECX,dword ptr [0x324b908] */
    c->eip = 0x3127192u; recomp_jump(c, 0x3127198u); return;
}

void fn_03127198(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03127198 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3127198u; recomp_jump(c, 0x312719au); return;
}

void fn_0312719a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0312719a LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x312719au; recomp_jump(c, 0x312719du); return;
}

void fn_0312719d(X86 *RECOMP_CTX c) {
    {   /* 0312719d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312719du; recomp_jump(c, 0x312719eu); return;
}

void fn_0312719e(X86 *RECOMP_CTX c) {
    {   /* 0312719e CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x31271a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x312719eu; recomp_jump(c, 0x31271a1u); return;
}

void fn_031271a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 031271a1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x31271a1u; recomp_jump(c, 0x31271a4u); return;
}

void fn_031271a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 031271a4 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x31271a4u; recomp_jump(c, 0x31271a7u); return;
}

void fn_031271a7(X86 *RECOMP_CTX c) {
    {   /* 031271a7 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x31271adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31271a7u; recomp_jump(c, 0x31271adu); return;
}

void fn_031271ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 031271ad MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x31271adu; recomp_jump(c, 0x31271b0u); return;
}

void fn_031271b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 031271b0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x31271b0u; recomp_jump(c, 0x31271b2u); return;
}

void fn_031271b2(X86 *RECOMP_CTX c) {
    {   /* 031271b2 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31271b2u; recomp_jump(c, 0x31271b7u); return;
}

void fn_031271b7(X86 *RECOMP_CTX c) {
    {   /* 031271b7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x31271bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x31271b7u; recomp_jump(c, 0x31271bau); return;
}

void fn_031271ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 031271ba MOV EAX,ESI */
    c->eip = 0x31271bau; recomp_jump(c, 0x31271bcu); return;
}

void fn_031271bc(X86 *RECOMP_CTX c) {
    {   /* 031271bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x31271bcu; recomp_jump(c, 0x31271bdu); return;
}

void fn_031271bd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 031271bd MOV ESP,EBP */
    c->eip = 0x31271bdu; recomp_jump(c, 0x31271bfu); return;
}

void fn_031271bf(X86 *RECOMP_CTX c) {
    {   /* 031271bf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x31271bfu; recomp_jump(c, 0x31271c0u); return;
}

void fn_031271c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 031271c0 RET */
}

void fn_03127a30(X86 *RECOMP_CTX c) {
    {   /* 03127a30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3127a30u; recomp_jump(c, 0x3127a31u); return;
}

void fn_03127a31(X86 *RECOMP_CTX c) {
    {   /* 03127a31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3127a31u; recomp_jump(c, 0x3127a32u); return;
}

void fn_03127a32(X86 *RECOMP_CTX c) {
    {   /* 03127a32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3127a32u; recomp_jump(c, 0x3127a33u); return;
}

void fn_03127a33(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03127a33 MOV ESI,ECX */
    c->eip = 0x3127a33u; recomp_jump(c, 0x3127a35u); return;
}

void fn_03127a35(X86 *RECOMP_CTX c) {
    {   /* 03127a35 CALL 0x31924f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3127a3au);
        recomp_call(c, 0x31924f0u);
    }
    c->eip = 0x3127a35u; recomp_jump(c, 0x3127a3au); return;
}

void fn_03127a3a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321cc68u));  /* 03127a3a MOV dword ptr [ESI],0x321cc68 */
    c->eip = 0x3127a3au; recomp_jump(c, 0x3127a40u); return;
}

void fn_03127a40(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x321cc54u));  /* 03127a40 MOV dword ptr [ESI + 0xc],0x321cc54 */
    c->eip = 0x3127a40u; recomp_jump(c, 0x3127a47u); return;
}

void fn_03127a47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(0x1u));  /* 03127a47 MOV dword ptr [ESI + 0xc8],0x1 */
    c->eip = 0x3127a47u; recomp_jump(c, 0x3127a51u); return;
}

void fn_03127a51(X86 *RECOMP_CTX c) {
    {   /* 03127a51 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3127a51u; recomp_jump(c, 0x3127a53u); return;
}

void fn_03127a53(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xdcu);  /* 03127a53 LEA EDI,dword ptr [ESI + 0xdc] */
    c->eip = 0x3127a53u; recomp_jump(c, 0x3127a59u); return;
}

void fn_03127a59(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03127a59 MOV ECX,EDI */
    c->eip = 0x3127a59u; recomp_jump(c, 0x3127a5bu); return;
}

void fn_03127a5b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 03127a5b MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x3127a5bu; recomp_jump(c, 0x3127a61u); return;
}

void fn_03127a61(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 03127a61 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x3127a61u; recomp_jump(c, 0x3127a67u); return;
}

void fn_03127a67(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 03127a67 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x3127a67u; recomp_jump(c, 0x3127a6du); return;
}

void fn_03127a6d(X86 *RECOMP_CTX c) {
    {   /* 03127a6d CALL 0x3128790 */
        c->r[4] -= 4; wr32(c->r[4], 0x3127a72u);
        recomp_call(c, 0x3128790u);
    }
    c->eip = 0x3127a6du; recomp_jump(c, 0x3127a72u); return;
}

void fn_03127a72(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03127a72 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3127a72u; recomp_jump(c, 0x3127a75u); return;
}

void fn_03127a75(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 03127a75 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x3127a75u; recomp_jump(c, 0x3127a79u); return;
}

void fn_03127a79(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03127a79 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3127a79u; recomp_jump(c, 0x3127a7cu); return;
}

void fn_03127a7c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03127a7c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3127a7cu; recomp_jump(c, 0x3127a7fu); return;
}

void fn_03127a7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03127a7f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3127a7fu; recomp_jump(c, 0x3127a82u); return;
}

void fn_03127a82(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03127a82 MOV dword ptr [EAX],EAX */
    c->eip = 0x3127a82u; recomp_jump(c, 0x3127a84u); return;
}

void fn_03127a84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03127a84 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3127a84u; recomp_jump(c, 0x3127a87u); return;
}

void fn_03127a87(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03127a87 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3127a87u; recomp_jump(c, 0x3127a8au); return;
}

void fn_03127a8a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03127a8a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3127a8au; recomp_jump(c, 0x3127a8du); return;
}

void fn_03127a8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 03127a8d MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x3127a8du; recomp_jump(c, 0x3127a93u); return;
}

void fn_03127a93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 03127a93 MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x3127a93u; recomp_jump(c, 0x3127a99u); return;
}

void fn_03127a99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 03127a99 MOV dword ptr [ESI + 0xf4],EBX */
    c->eip = 0x3127a99u; recomp_jump(c, 0x3127a9fu); return;
}

void fn_03127a9f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x160u), (uint8_t)((uint8_t)c->r[3]));  /* 03127a9f MOV byte ptr [ESI + 0x160],BL */
    c->eip = 0x3127a9fu; recomp_jump(c, 0x3127aa5u); return;
}

void fn_03127aa5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 03127aa5 MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x3127aa5u; recomp_jump(c, 0x3127aa8u); return;
}

void fn_03127aa8(X86 *RECOMP_CTX c) {
    {   /* 03127aa8 ADD dword ptr [0x325bedc],0x1 */
        uint32_t ad_ = 0x325bedcu;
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
    c->eip = 0x3127aa8u; recomp_jump(c, 0x3127aafu); return;
}

void fn_03127aaf(X86 *RECOMP_CTX c) {
    {   /* 03127aaf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3127aafu; recomp_jump(c, 0x3127ab0u); return;
}

void fn_03127ab0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03127ab0 MOV EAX,ESI */
    c->eip = 0x3127ab0u; recomp_jump(c, 0x3127ab2u); return;
}

void fn_03127ab2(X86 *RECOMP_CTX c) {
    {   /* 03127ab2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3127ab2u; recomp_jump(c, 0x3127ab3u); return;
}

void fn_03127ab3(X86 *RECOMP_CTX c) {
    {   /* 03127ab3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3127ab3u; recomp_jump(c, 0x3127ab4u); return;
}

void fn_03127ab4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03127ab4 RET */
}

void fn_03128790(X86 *RECOMP_CTX c) {
    {   /* 03128790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3128790u; recomp_jump(c, 0x3128791u); return;
}

void fn_03128791(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03128791 MOV EBP,ESP */
    c->eip = 0x3128791u; recomp_jump(c, 0x3128793u); return;
}

void fn_03128793(X86 *RECOMP_CTX c) {
    {   /* 03128793 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3128793u; recomp_jump(c, 0x3128795u); return;
}

void fn_03128795(X86 *RECOMP_CTX c) {
    {   /* 03128795 PUSH 0x31ca270 */
        uint32_t v_ = 0x31ca270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3128795u; recomp_jump(c, 0x312879au); return;
}

void fn_0312879a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0312879a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x312879au; recomp_jump(c, 0x31287a0u); return;
}

void fn_031287a0(X86 *RECOMP_CTX c) {
    {   /* 031287a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31287a0u; recomp_jump(c, 0x31287a1u); return;
}

void fn_031287a1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 031287a1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x31287a1u; recomp_jump(c, 0x31287a8u); return;
}

void fn_031287a8(X86 *RECOMP_CTX c) {
    {   /* 031287a8 SUB ESP,0x24 */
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
    c->eip = 0x31287a8u; recomp_jump(c, 0x31287abu); return;
}

void fn_031287ab(X86 *RECOMP_CTX c) {
    {   /* 031287ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31287abu; recomp_jump(c, 0x31287acu); return;
}

void fn_031287ac(X86 *RECOMP_CTX c) {
    {   /* 031287ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31287acu; recomp_jump(c, 0x31287adu); return;
}

void fn_031287ad(X86 *RECOMP_CTX c) {
    {   /* 031287ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31287adu; recomp_jump(c, 0x31287aeu); return;
}

void fn_031287ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 031287ae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x31287aeu; recomp_jump(c, 0x31287b1u); return;
}

void fn_031287b1(X86 *RECOMP_CTX c) {
    {   /* 031287b1 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x31287b1u; recomp_jump(c, 0x31287b3u); return;
}

void fn_031287b3(X86 *RECOMP_CTX c) {
    {   /* 031287b3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x31287b8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x31287b3u; recomp_jump(c, 0x31287b8u); return;
}

void fn_031287b8(X86 *RECOMP_CTX c) {
    {   /* 031287b8 ADD ESP,0x4 */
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
    c->eip = 0x31287b8u; recomp_jump(c, 0x31287bbu); return;
}

void fn_031287bb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 031287bb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x31287bbu; recomp_jump(c, 0x31287beu); return;
}

void fn_031287be(X86 *RECOMP_CTX c) {
    {   /* 031287be XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x31287beu; recomp_jump(c, 0x31287c0u); return;
}

void fn_031287c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 031287c0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x31287c0u; recomp_jump(c, 0x31287c3u); return;
}

void fn_031287c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 031287c3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x31287c3u; recomp_jump(c, 0x31287c6u); return;
}

void fn_031287c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 031287c6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x31287c6u; recomp_jump(c, 0x31287c9u); return;
}

void fn_031287c9(X86 *RECOMP_CTX c) {
    {   /* 031287c9 CMP EAX,EDX */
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
    c->eip = 0x31287c9u; recomp_jump(c, 0x31287cbu); return;
}

void fn_031287cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31287cbu; recomp_jump(c, 0x31287cfu); return; }  /* 031287cb JE 0x31287cf */
    c->eip = 0x31287cbu; recomp_jump(c, 0x31287cdu); return;
}

void fn_031287cd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 031287cd MOV dword ptr [EAX],EDX */
    c->eip = 0x31287cdu; recomp_jump(c, 0x31287cfu); return;
}

void fn_031287cf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 031287cf MOV EBX,0x1 */
    c->eip = 0x31287cfu; recomp_jump(c, 0x31287d4u); return;
}

void fn_031287d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 031287d4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x31287d4u; recomp_jump(c, 0x31287d7u); return;
}

void fn_031287d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 031287d7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x31287d7u; recomp_jump(c, 0x31287dau); return;
}

void fn_031287da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 031287da LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x31287dau; recomp_jump(c, 0x31287ddu); return;
}

void fn_031287dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 031287dd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x31287ddu; recomp_jump(c, 0x31287e0u); return;
}

void fn_031287e0(X86 *RECOMP_CTX c) {
    {   /* 031287e0 CMP ECX,EDX */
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
    c->eip = 0x31287e0u; recomp_jump(c, 0x31287e2u); return;
}

void fn_031287e2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31287e2u; recomp_jump(c, 0x31287e6u); return; }  /* 031287e2 JE 0x31287e6 */
    c->eip = 0x31287e2u; recomp_jump(c, 0x31287e4u); return;
}

void fn_031287e4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031287e4 MOV dword ptr [ECX],EDX */
    c->eip = 0x31287e4u; recomp_jump(c, 0x31287e6u); return;
}

void fn_031287e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 031287e6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x31287e6u; recomp_jump(c, 0x31287edu); return;
}

void fn_031287ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 031287ed MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x31287edu; recomp_jump(c, 0x31287f0u); return;
}

void fn_031287f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 031287f0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x31287f0u; recomp_jump(c, 0x31287f3u); return;
}

void fn_031287f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 031287f3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x31287f3u; recomp_jump(c, 0x31287f6u); return;
}

void fn_031287f6(X86 *RECOMP_CTX c) {
    {   /* 031287f6 CMP ECX,EDX */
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
    c->eip = 0x31287f6u; recomp_jump(c, 0x31287f8u); return;
}

void fn_031287f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x31287f8u; recomp_jump(c, 0x31287fcu); return; }  /* 031287f8 JE 0x31287fc */
    c->eip = 0x31287f8u; recomp_jump(c, 0x31287fau); return;
}

void fn_031287fa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 031287fa MOV dword ptr [ECX],EDX */
    c->eip = 0x31287fau; recomp_jump(c, 0x31287fcu); return;
}

void fn_031287fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 031287fc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x31287fcu; recomp_jump(c, 0x3128803u); return;
}

void fn_03128803(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 03128803 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x3128803u; recomp_jump(c, 0x3128806u); return;
}

void fn_03128806(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 03128806 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x3128806u; recomp_jump(c, 0x3128809u); return;
}

void fn_03128809(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03128809 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3128809u; recomp_jump(c, 0x312880cu); return;
}

void fn_0312880c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0312880c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x312880cu; recomp_jump(c, 0x3128813u); return;
}

void fn_03128813(X86 *RECOMP_CTX c) {
    {   /* 03128813 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3128813u; recomp_jump(c, 0x3128814u); return;
}

void fn_03128814(X86 *RECOMP_CTX c) {
    {   /* 03128814 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3128814u; recomp_jump(c, 0x3128815u); return;
}

void fn_03128815(X86 *RECOMP_CTX c) {
    {   /* 03128815 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3128815u; recomp_jump(c, 0x3128816u); return;
}

void fn_03128816(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03128816 MOV ESP,EBP */
    c->eip = 0x3128816u; recomp_jump(c, 0x3128818u); return;
}

void fn_03128818(X86 *RECOMP_CTX c) {
    {   /* 03128818 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3128818u; recomp_jump(c, 0x3128819u); return;
}

void fn_03128819(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03128819 RET */
}

void fn_0312bfb0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0312bfb0 MOV EAX,ECX */
    c->eip = 0x312bfb0u; recomp_jump(c, 0x312bfb2u); return;
}

void fn_0312bfb2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x321ce84u));  /* 0312bfb2 MOV dword ptr [EAX],0x321ce84 */
    c->eip = 0x312bfb2u; recomp_jump(c, 0x312bfb8u); return;
}

void fn_0312bfb8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0312bfb8 MOV dword ptr [EAX + 0x4],0x1 */
    c->eip = 0x312bfb8u; recomp_jump(c, 0x312bfbfu); return;
}

void fn_0312bfbf(X86 *RECOMP_CTX c) {
    {   /* 0312bfbf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312bfbfu; recomp_jump(c, 0x312bfc1u); return;
}

void fn_0312bfc1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0312bfc1 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x312bfc1u; recomp_jump(c, 0x312bfc4u); return;
}

void fn_0312bfc4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0312bfc4 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x312bfc4u; recomp_jump(c, 0x312bfc7u); return;
}

void fn_0312bfc7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0312bfc7 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x312bfc7u; recomp_jump(c, 0x312bfcau); return;
}

void fn_0312bfca(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0312bfca MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x312bfcau; recomp_jump(c, 0x312bfcdu); return;
}

void fn_0312bfcd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x3e99999au));  /* 0312bfcd MOV dword ptr [EAX + 0x1c],0x3e99999a */
    c->eip = 0x312bfcdu; recomp_jump(c, 0x312bfd4u); return;
}

void fn_0312bfd4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 0312bfd4 MOV dword ptr [EAX + 0x38],ECX */
    c->eip = 0x312bfd4u; recomp_jump(c, 0x312bfd7u); return;
}

void fn_0312bfd7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[1]));  /* 0312bfd7 MOV dword ptr [EAX + 0x3c],ECX */
    c->eip = 0x312bfd7u; recomp_jump(c, 0x312bfdau); return;
}

void fn_0312bfda(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[1]));  /* 0312bfda MOV dword ptr [EAX + 0x40],ECX */
    c->eip = 0x312bfdau; recomp_jump(c, 0x312bfddu); return;
}

void fn_0312bfdd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[1]));  /* 0312bfdd MOV dword ptr [EAX + 0x44],ECX */
    c->eip = 0x312bfddu; recomp_jump(c, 0x312bfe0u); return;
}

void fn_0312bfe0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[1]));  /* 0312bfe0 MOV dword ptr [EAX + 0x4c],ECX */
    c->eip = 0x312bfe0u; recomp_jump(c, 0x312bfe3u); return;
}

void fn_0312bfe3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x50u), (uint32_t)(c->r[1]));  /* 0312bfe3 MOV dword ptr [EAX + 0x50],ECX */
    c->eip = 0x312bfe3u; recomp_jump(c, 0x312bfe6u); return;
}

void fn_0312bfe6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[1]));  /* 0312bfe6 MOV dword ptr [EAX + 0x54],ECX */
    c->eip = 0x312bfe6u; recomp_jump(c, 0x312bfe9u); return;
}

void fn_0312bfe9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x58u), (uint32_t)(c->r[1]));  /* 0312bfe9 MOV dword ptr [EAX + 0x58],ECX */
    c->eip = 0x312bfe9u; recomp_jump(c, 0x312bfecu); return;
}

void fn_0312bfec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0312bfec RET */
}

void fn_0312f810(X86 *RECOMP_CTX c) {
    {   /* 0312f810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f810u; recomp_jump(c, 0x312f811u); return;
}

void fn_0312f811(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0312f811 MOV EBP,ESP */
    c->eip = 0x312f811u; recomp_jump(c, 0x312f813u); return;
}

void fn_0312f813(X86 *RECOMP_CTX c) {
    {   /* 0312f813 SUB ESP,0x8 */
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
    c->eip = 0x312f813u; recomp_jump(c, 0x312f816u); return;
}

void fn_0312f816(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x31e0068u));  /* 0312f816 FLD double ptr [0x31e0068] */
    c->eip = 0x312f816u; recomp_jump(c, 0x312f81cu); return;
}

void fn_0312f81c(X86 *RECOMP_CTX c) {
    {   /* 0312f81c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f81cu; recomp_jump(c, 0x312f81du); return;
}

void fn_0312f81d(X86 *RECOMP_CTX c) {
    {   /* 0312f81d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f81du; recomp_jump(c, 0x312f81eu); return;
}

void fn_0312f81e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0312f81e MOV ESI,ECX */
    c->eip = 0x312f81eu; recomp_jump(c, 0x312f820u); return;
}

void fn_0312f820(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31ddc1cu));  /* 0312f820 MOV dword ptr [ESI + 0x4],0x31ddc1c */
    c->eip = 0x312f820u; recomp_jump(c, 0x312f827u); return;
}

void fn_0312f827(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31dc4a0u));  /* 0312f827 MOV dword ptr [ESI + 0x8],0x31dc4a0 */
    c->eip = 0x312f827u; recomp_jump(c, 0x312f82eu); return;
}

void fn_0312f82e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321d0f8u));  /* 0312f82e MOV dword ptr [ESI],0x321d0f8 */
    c->eip = 0x312f82eu; recomp_jump(c, 0x312f834u); return;
}

void fn_0312f834(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321d0f4u));  /* 0312f834 MOV dword ptr [ESI + 0x4],0x321d0f4 */
    c->eip = 0x312f834u; recomp_jump(c, 0x312f83bu); return;
}

void fn_0312f83b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x321d0e8u));  /* 0312f83b MOV dword ptr [ESI + 0x8],0x321d0e8 */
    c->eip = 0x312f83bu; recomp_jump(c, 0x312f842u); return;
}

void fn_0312f842(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0312f842 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x312f842u; recomp_jump(c, 0x312f849u); return;
}

void fn_0312f849(X86 *RECOMP_CTX c) {
    {   /* 0312f849 FSTP double ptr [ESI + 0x10] */
        wrf64((c->r[6] + 0x10u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x312f849u; recomp_jump(c, 0x312f84cu); return;
}

void fn_0312f84c(X86 *RECOMP_CTX c) {
    {   /* 0312f84c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x312f84cu; recomp_jump(c, 0x312f84eu); return;
}

void fn_0312f84e(X86 *RECOMP_CTX c) {
    {   /* 0312f84e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x312f84eu; recomp_jump(c, 0x312f84fu); return;
}

void fn_0312f84f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0312f84f MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x312f84fu; recomp_jump(c, 0x312f852u); return;
}

void fn_0312f852(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0312f852 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x312f852u; recomp_jump(c, 0x312f855u); return;
}

void fn_0312f855(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 0312f855 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x312f855u; recomp_jump(c, 0x312f858u); return;
}

void fn_0312f858(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x338u);  /* 0312f858 LEA EDI,dword ptr [ESI + 0x338] */
    c->eip = 0x312f858u; recomp_jump(c, 0x312f85eu); return;
}

void fn_0312f85e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312f85e MOV ECX,EDI */
    c->eip = 0x312f85eu; recomp_jump(c, 0x312f860u); return;
}

void fn_0312f860(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 0312f860 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x312f860u; recomp_jump(c, 0x312f863u); return;
}

void fn_0312f863(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 0312f863 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x312f863u; recomp_jump(c, 0x312f866u); return;
}

void fn_0312f866(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 0312f866 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x312f866u; recomp_jump(c, 0x312f869u); return;
}

void fn_0312f869(X86 *RECOMP_CTX c) {
    {   /* 0312f869 CALL 0x3131690 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f86eu);
        recomp_call(c, 0x3131690u);
    }
    c->eip = 0x312f869u; recomp_jump(c, 0x312f86eu); return;
}

void fn_0312f86e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0312f86e MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x312f86eu; recomp_jump(c, 0x312f871u); return;
}

void fn_0312f871(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 0312f871 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x312f871u; recomp_jump(c, 0x312f875u); return;
}

void fn_0312f875(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f875 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f875u; recomp_jump(c, 0x312f878u); return;
}

void fn_0312f878(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0312f878 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x312f878u; recomp_jump(c, 0x312f87bu); return;
}

void fn_0312f87b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f87b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f87bu; recomp_jump(c, 0x312f87eu); return;
}

void fn_0312f87e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0312f87e MOV dword ptr [EAX],EAX */
    c->eip = 0x312f87eu; recomp_jump(c, 0x312f880u); return;
}

void fn_0312f880(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f880 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f880u; recomp_jump(c, 0x312f883u); return;
}

void fn_0312f883(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0312f883 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x312f883u; recomp_jump(c, 0x312f886u); return;
}

void fn_0312f886(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0312f886 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x312f886u; recomp_jump(c, 0x312f889u); return;
}

void fn_0312f889(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x348u), (uint8_t)((uint8_t)c->r[3]));  /* 0312f889 MOV byte ptr [ESI + 0x348],BL */
    c->eip = 0x312f889u; recomp_jump(c, 0x312f88fu); return;
}

void fn_0312f88f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x349u), (uint8_t)(0x1u));  /* 0312f88f MOV byte ptr [ESI + 0x349],0x1 */
    c->eip = 0x312f88fu; recomp_jump(c, 0x312f896u); return;
}

void fn_0312f896(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x34cu);  /* 0312f896 LEA EDI,dword ptr [ESI + 0x34c] */
    c->eip = 0x312f896u; recomp_jump(c, 0x312f89cu); return;
}

void fn_0312f89c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0312f89c MOV dword ptr [EBP + -0x4],0x3 */
    c->eip = 0x312f89cu; recomp_jump(c, 0x312f8a3u); return;
}

void fn_0312f8a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312f8a3 MOV ECX,EDI */
    c->eip = 0x312f8a3u; recomp_jump(c, 0x312f8a5u); return;
}

void fn_0312f8a5(X86 *RECOMP_CTX c) {
    {   /* 0312f8a5 CALL 0x31315f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f8aau);
        recomp_call(c, 0x31315f0u);
    }
    c->eip = 0x312f8a5u; recomp_jump(c, 0x312f8aau); return;
}

void fn_0312f8aa(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0312f8aa MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x312f8aau; recomp_jump(c, 0x312f8adu); return;
}

void fn_0312f8ad(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 0312f8ad MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x312f8adu; recomp_jump(c, 0x312f8b1u); return;
}

void fn_0312f8b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f8b1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f8b1u; recomp_jump(c, 0x312f8b4u); return;
}

void fn_0312f8b4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0312f8b4 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x312f8b4u; recomp_jump(c, 0x312f8b7u); return;
}

void fn_0312f8b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f8b7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f8b7u; recomp_jump(c, 0x312f8bau); return;
}

void fn_0312f8ba(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0312f8ba MOV dword ptr [EAX],EAX */
    c->eip = 0x312f8bau; recomp_jump(c, 0x312f8bcu); return;
}

void fn_0312f8bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f8bc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f8bcu; recomp_jump(c, 0x312f8bfu); return;
}

void fn_0312f8bf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0312f8bf MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x312f8bfu; recomp_jump(c, 0x312f8c2u); return;
}

void fn_0312f8c2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0312f8c2 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x312f8c2u; recomp_jump(c, 0x312f8c5u); return;
}

void fn_0312f8c5(X86 *RECOMP_CTX c) {
    {   /* 0312f8c5 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    c->eip = 0x312f8c5u; recomp_jump(c, 0x312f8c8u); return;
}

void fn_0312f8c8(X86 *RECOMP_CTX c) {
    {   /* 0312f8c8 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x312f8c8u; recomp_jump(c, 0x312f8ccu); return;
}

void fn_0312f8cc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x312f8ccu; recomp_jump(c, 0x312f8a3u); return; }  /* 0312f8cc JNE 0x312f8a3 */
    c->eip = 0x312f8ccu; recomp_jump(c, 0x312f8ceu); return;
}

void fn_0312f8ce(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x370u);  /* 0312f8ce LEA EDI,dword ptr [ESI + 0x370] */
    c->eip = 0x312f8ceu; recomp_jump(c, 0x312f8d4u); return;
}

void fn_0312f8d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0312f8d4 MOV dword ptr [EBP + -0x4],0x3 */
    c->eip = 0x312f8d4u; recomp_jump(c, 0x312f8dbu); return;
}

void fn_0312f8db(X86 *RECOMP_CTX c) {
    c->eip = 0x312f8dbu; recomp_jump(c, 0x312f8e0u); return;  /* 0312f8db JMP 0x312f8e0 */
}

void fn_0312f8e0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0312f8e0 MOV ECX,EDI */
    c->eip = 0x312f8e0u; recomp_jump(c, 0x312f8e2u); return;
}

void fn_0312f8e2(X86 *RECOMP_CTX c) {
    {   /* 0312f8e2 CALL 0x308a320 */
        c->r[4] -= 4; wr32(c->r[4], 0x312f8e7u);
        recomp_call(c, 0x308a320u);
    }
    c->eip = 0x312f8e2u; recomp_jump(c, 0x312f8e7u); return;
}

void fn_0312f8e7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0312f8e7 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x312f8e7u; recomp_jump(c, 0x312f8eau); return;
}

void fn_0312f8ea(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 0312f8ea MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x312f8eau; recomp_jump(c, 0x312f8eeu); return;
}

void fn_0312f8ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f8ee MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f8eeu; recomp_jump(c, 0x312f8f1u); return;
}

void fn_0312f8f1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0312f8f1 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x312f8f1u; recomp_jump(c, 0x312f8f4u); return;
}

void fn_0312f8f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f8f4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f8f4u; recomp_jump(c, 0x312f8f7u); return;
}

void fn_0312f8f7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0312f8f7 MOV dword ptr [EAX],EAX */
    c->eip = 0x312f8f7u; recomp_jump(c, 0x312f8f9u); return;
}

void fn_0312f8f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0312f8f9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x312f8f9u; recomp_jump(c, 0x312f8fcu); return;
}
