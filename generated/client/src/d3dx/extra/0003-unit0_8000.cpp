#include "x86.h"
#include "intrinsics.h"
void fn_08608727(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608727u: {
    {   /* 08608727 MOVLPS XMM0,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8608727u; recomp_jump(c, 0x860872au); return;
return; }
case 0x860872au: {
    {   /* 0860872a MOVHPS XMM0,qword ptr [ECX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[1] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x860872au; recomp_jump(c, 0x860872eu); return;
return; }
case 0x860872eu: {
    {   /* 0860872e MOVLPS XMM1,qword ptr [ECX + 0x10] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[1] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x10u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x860872eu; recomp_jump(c, 0x8608732u); return;
return; }
case 0x8608732u: {
    {   /* 08608732 MOVHPS XMM1,qword ptr [ECX + 0x18] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[1] + 0x18u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x18u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8608732u; recomp_jump(c, 0x8608736u); return;
return; }
case 0x8608736u: {
    {   /* 08608736 MOVLPS XMM2,qword ptr [ECX + 0x20] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[1] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x20u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x8608736u; recomp_jump(c, 0x860873au); return;
return; }
case 0x860873au: {
    {   /* 0860873a MOVHPS XMM2,qword ptr [ECX + 0x28] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[1] + 0x28u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x28u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x860873au; recomp_jump(c, 0x860873eu); return;
return; }
case 0x860873eu: {
    {   /* 0860873e MOVLPS XMM3,qword ptr [ECX + 0x30] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[1] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x30u) + 4u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
    }
    c->eip = 0x860873eu; recomp_jump(c, 0x8608742u); return;
return; }
case 0x8608742u: {
    {   /* 08608742 MOVHPS XMM3,qword ptr [ECX + 0x38] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[1] + 0x38u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x38u) + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x8608742u; recomp_jump(c, 0x8608746u); return;
return; }
case 0x8608746u: {
    {   /* 08608746 MOVSS XMM4,dword ptr [EAX] */
        xmm_set_f32(c, 4, rdf32(c->r[0]));
        c->xmm[4][1] = 0u;
        c->xmm[4][2] = 0u;
        c->xmm[4][3] = 0u;
    }
    c->eip = 0x8608746u; recomp_jump(c, 0x860874au); return;
return; }
case 0x860874au: {
    {   /* 0860874a MOVSS XMM5,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 5, rdf32((c->r[0] + 0x4u)));
        c->xmm[5][1] = 0u;
        c->xmm[5][2] = 0u;
        c->xmm[5][3] = 0u;
    }
    c->eip = 0x860874au; recomp_jump(c, 0x860874fu); return;
return; }
case 0x860874fu: {
    {   /* 0860874f MOVSS XMM6,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x8u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x860874fu; recomp_jump(c, 0x8608754u); return;
return; }
case 0x8608754u: {
    {   /* 08608754 MOVSS XMM7,dword ptr [EAX + 0xc] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0xcu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x8608754u; recomp_jump(c, 0x8608759u); return;
return; }
case 0x8608759u: {
    {   /* 08608759 SHUFPS XMM4,XMM4,0x0 */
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
    c->eip = 0x8608759u; recomp_jump(c, 0x860875du); return;
return; }
case 0x860875du: {
    {   /* 0860875d SHUFPS XMM5,XMM5,0x0 */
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
    c->eip = 0x860875du; recomp_jump(c, 0x8608761u); return;
return; }
case 0x8608761u: {
    {   /* 08608761 SHUFPS XMM6,XMM6,0x0 */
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
    c->eip = 0x8608761u; recomp_jump(c, 0x8608765u); return;
return; }
case 0x8608765u: {
    {   /* 08608765 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x8608765u; recomp_jump(c, 0x8608769u); return;
return; }
case 0x8608769u: {
    {   /* 08608769 MULPS XMM4,XMM0 */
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
    c->eip = 0x8608769u; recomp_jump(c, 0x860876cu); return;
return; }
case 0x860876cu: {
    {   /* 0860876c MULPS XMM5,XMM1 */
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
    c->eip = 0x860876cu; recomp_jump(c, 0x860876fu); return;
return; }
case 0x860876fu: {
    {   /* 0860876f MULPS XMM6,XMM2 */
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
    c->eip = 0x860876fu; recomp_jump(c, 0x8608772u); return;
return; }
case 0x8608772u: {
    {   /* 08608772 MULPS XMM7,XMM3 */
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
    c->eip = 0x8608772u; recomp_jump(c, 0x8608775u); return;
return; }
case 0x8608775u: {
    {   /* 08608775 ADDPS XMM4,XMM5 */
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
    c->eip = 0x8608775u; recomp_jump(c, 0x8608778u); return;
return; }
case 0x8608778u: {
    {   /* 08608778 ADDPS XMM6,XMM7 */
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
    c->eip = 0x8608778u; recomp_jump(c, 0x860877bu); return;
return; }
case 0x860877bu: {
    {   /* 0860877b ADDPS XMM4,XMM6 */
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
    c->eip = 0x860877bu; recomp_jump(c, 0x860877eu); return;
return; }
case 0x860877eu: {
    {   /* 0860877e MOVSS XMM5,dword ptr [EAX + 0x10] */
        xmm_set_f32(c, 5, rdf32((c->r[0] + 0x10u)));
        c->xmm[5][1] = 0u;
        c->xmm[5][2] = 0u;
        c->xmm[5][3] = 0u;
    }
    c->eip = 0x860877eu; recomp_jump(c, 0x8608783u); return;
return; }
case 0x8608783u: {
    {   /* 08608783 MOVSS XMM6,dword ptr [EAX + 0x14] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x14u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x8608783u; recomp_jump(c, 0x8608788u); return;
return; }
case 0x8608788u: {
    {   /* 08608788 MOVSS XMM7,dword ptr [EAX + 0x18] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x18u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x8608788u; recomp_jump(c, 0x860878du); return;
return; }
case 0x860878du: {
    {   /* 0860878d SHUFPS XMM5,XMM5,0x0 */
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
    c->eip = 0x860878du; recomp_jump(c, 0x8608791u); return;
return; }
case 0x8608791u: {
    {   /* 08608791 SHUFPS XMM6,XMM6,0x0 */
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
    c->eip = 0x8608791u; recomp_jump(c, 0x8608795u); return;
return; }
case 0x8608795u: {
    {   /* 08608795 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x8608795u; recomp_jump(c, 0x8608799u); return;
return; }
case 0x8608799u: {
    {   /* 08608799 MULPS XMM5,XMM0 */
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
    c->eip = 0x8608799u; recomp_jump(c, 0x860879cu); return;
return; }
case 0x860879cu: {
    {   /* 0860879c MULPS XMM6,XMM1 */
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
    c->eip = 0x860879cu; recomp_jump(c, 0x860879fu); return;
return; }
case 0x860879fu: {
    {   /* 0860879f MULPS XMM7,XMM2 */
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
    c->eip = 0x860879fu; recomp_jump(c, 0x86087a2u); return;
return; }
default: __builtin_trap(); } }
void fn_086087a2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86087a2u: {
    {   /* 086087a2 ADDPS XMM5,XMM6 */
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
    c->eip = 0x86087a2u; recomp_jump(c, 0x86087a5u); return;
return; }
case 0x86087a5u: {
    {   /* 086087a5 ADDPS XMM5,XMM7 */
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
    c->eip = 0x86087a5u; recomp_jump(c, 0x86087a8u); return;
return; }
case 0x86087a8u: {
    {   /* 086087a8 MOVSS XMM6,dword ptr [EAX + 0x1c] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x1cu)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x86087a8u; recomp_jump(c, 0x86087adu); return;
return; }
case 0x86087adu: {
    {   /* 086087ad SHUFPS XMM6,XMM6,0x0 */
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
    c->eip = 0x86087adu; recomp_jump(c, 0x86087b1u); return;
return; }
case 0x86087b1u: {
    {   /* 086087b1 MULPS XMM6,XMM3 */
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
    c->eip = 0x86087b1u; recomp_jump(c, 0x86087b4u); return;
return; }
case 0x86087b4u: {
    {   /* 086087b4 ADDPS XMM5,XMM6 */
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
    c->eip = 0x86087b4u; recomp_jump(c, 0x86087b7u); return;
return; }
case 0x86087b7u: {
    {   /* 086087b7 MOVSS XMM6,dword ptr [EAX + 0x20] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x20u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x86087b7u; recomp_jump(c, 0x86087bcu); return;
return; }
case 0x86087bcu: {
    {   /* 086087bc MOVSS XMM7,dword ptr [EAX + 0x24] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x24u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x86087bcu; recomp_jump(c, 0x86087c1u); return;
return; }
case 0x86087c1u: {
    {   /* 086087c1 SHUFPS XMM6,XMM6,0x0 */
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
    c->eip = 0x86087c1u; recomp_jump(c, 0x86087c5u); return;
return; }
case 0x86087c5u: {
    {   /* 086087c5 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x86087c5u; recomp_jump(c, 0x86087c9u); return;
return; }
case 0x86087c9u: {
    {   /* 086087c9 MULPS XMM6,XMM0 */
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
    c->eip = 0x86087c9u; recomp_jump(c, 0x86087ccu); return;
return; }
case 0x86087ccu: {
    {   /* 086087cc MULPS XMM7,XMM1 */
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
    c->eip = 0x86087ccu; recomp_jump(c, 0x86087cfu); return;
return; }
case 0x86087cfu: {
    {   /* 086087cf ADDPS XMM6,XMM7 */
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
    c->eip = 0x86087cfu; recomp_jump(c, 0x86087d2u); return;
return; }
case 0x86087d2u: {
    {   /* 086087d2 MOVSS XMM7,dword ptr [EAX + 0x28] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x28u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x86087d2u; recomp_jump(c, 0x86087d7u); return;
return; }
case 0x86087d7u: {
    {   /* 086087d7 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x86087d7u; recomp_jump(c, 0x86087dbu); return;
return; }
case 0x86087dbu: {
    {   /* 086087db MULPS XMM7,XMM2 */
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
    c->eip = 0x86087dbu; recomp_jump(c, 0x86087deu); return;
return; }
case 0x86087deu: {
    {   /* 086087de ADDPS XMM6,XMM7 */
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
    c->eip = 0x86087deu; recomp_jump(c, 0x86087e1u); return;
return; }
case 0x86087e1u: {
    {   /* 086087e1 MOVSS XMM7,dword ptr [EAX + 0x2c] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x2cu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x86087e1u; recomp_jump(c, 0x86087e6u); return;
return; }
case 0x86087e6u: {
    {   /* 086087e6 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x86087e6u; recomp_jump(c, 0x86087eau); return;
return; }
case 0x86087eau: {
    {   /* 086087ea MULPS XMM7,XMM3 */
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
    c->eip = 0x86087eau; recomp_jump(c, 0x86087edu); return;
return; }
case 0x86087edu: {
    {   /* 086087ed ADDPS XMM6,XMM7 */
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
    c->eip = 0x86087edu; recomp_jump(c, 0x86087f0u); return;
return; }
case 0x86087f0u: {
    {   /* 086087f0 MOVSS XMM7,dword ptr [EAX + 0x30] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x30u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x86087f0u; recomp_jump(c, 0x86087f5u); return;
return; }
case 0x86087f5u: {
    {   /* 086087f5 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x86087f5u; recomp_jump(c, 0x86087f9u); return;
return; }
case 0x86087f9u: {
    {   /* 086087f9 MULPS XMM0,XMM7 */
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
    c->eip = 0x86087f9u; recomp_jump(c, 0x86087fcu); return;
return; }
case 0x86087fcu: {
    {   /* 086087fc MOVSS XMM7,dword ptr [EAX + 0x34] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x34u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x86087fcu; recomp_jump(c, 0x8608801u); return;
return; }
case 0x8608801u: {
    {   /* 08608801 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x8608801u; recomp_jump(c, 0x8608805u); return;
return; }
case 0x8608805u: {
    {   /* 08608805 MULPS XMM1,XMM7 */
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
    c->eip = 0x8608805u; recomp_jump(c, 0x8608808u); return;
return; }
case 0x8608808u: {
    {   /* 08608808 MOVSS XMM7,dword ptr [EAX + 0x38] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x38u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x8608808u; recomp_jump(c, 0x860880du); return;
return; }
case 0x860880du: {
    {   /* 0860880d SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x860880du; recomp_jump(c, 0x8608811u); return;
return; }
case 0x8608811u: {
    {   /* 08608811 MULPS XMM2,XMM7 */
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
    c->eip = 0x8608811u; recomp_jump(c, 0x8608814u); return;
return; }
case 0x8608814u: {
    {   /* 08608814 MOVSS XMM7,dword ptr [EAX + 0x3c] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x3cu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x8608814u; recomp_jump(c, 0x8608819u); return;
return; }
case 0x8608819u: {
    {   /* 08608819 SHUFPS XMM7,XMM7,0x0 */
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
    c->eip = 0x8608819u; recomp_jump(c, 0x860881du); return;
return; }
default: __builtin_trap(); } }
void fn_0860881d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860881du: {
    {   /* 0860881d MULPS XMM3,XMM7 */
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
    c->eip = 0x860881du; recomp_jump(c, 0x8608820u); return;
return; }
case 0x8608820u: {
    {   /* 08608820 MOVLPS qword ptr [EDX],XMM4 */
        uint32_t d0_ = rd32(c->r[2] + 0u);
        uint32_t d1_ = rd32(c->r[2] + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32(c->r[2] + 0u, c->xmm[4][0]);
        wr32(c->r[2] + 4u, c->xmm[4][1]);
    }
    c->eip = 0x8608820u; recomp_jump(c, 0x8608823u); return;
return; }
case 0x8608823u: {
    {   /* 08608823 MOVHPS qword ptr [EDX + 0x8],XMM4 */
        uint32_t d0_ = rd32((c->r[2] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32((c->r[2] + 0x8u) + 0u, c->xmm[4][2]);
        wr32((c->r[2] + 0x8u) + 4u, c->xmm[4][3]);
    }
    c->eip = 0x8608823u; recomp_jump(c, 0x8608827u); return;
return; }
case 0x8608827u: {
    {   /* 08608827 ADDPS XMM0,XMM1 */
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
    c->eip = 0x8608827u; recomp_jump(c, 0x860882au); return;
return; }
case 0x860882au: {
    {   /* 0860882a MOVLPS qword ptr [EDX + 0x10],XMM5 */
        uint32_t d0_ = rd32((c->r[2] + 0x10u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x10u) + 4u);
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        wr32((c->r[2] + 0x10u) + 0u, c->xmm[5][0]);
        wr32((c->r[2] + 0x10u) + 4u, c->xmm[5][1]);
    }
    c->eip = 0x860882au; recomp_jump(c, 0x860882eu); return;
return; }
case 0x860882eu: {
    {   /* 0860882e MOVHPS qword ptr [EDX + 0x18],XMM5 */
        uint32_t d0_ = rd32((c->r[2] + 0x18u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x18u) + 4u);
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        wr32((c->r[2] + 0x18u) + 0u, c->xmm[5][2]);
        wr32((c->r[2] + 0x18u) + 4u, c->xmm[5][3]);
    }
    c->eip = 0x860882eu; recomp_jump(c, 0x8608832u); return;
return; }
case 0x8608832u: {
    {   /* 08608832 ADDPS XMM2,XMM3 */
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
    c->eip = 0x8608832u; recomp_jump(c, 0x8608835u); return;
return; }
case 0x8608835u: {
    {   /* 08608835 MOVLPS qword ptr [EDX + 0x20],XMM6 */
        uint32_t d0_ = rd32((c->r[2] + 0x20u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x20u) + 4u);
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        wr32((c->r[2] + 0x20u) + 0u, c->xmm[6][0]);
        wr32((c->r[2] + 0x20u) + 4u, c->xmm[6][1]);
    }
    c->eip = 0x8608835u; recomp_jump(c, 0x8608839u); return;
return; }
case 0x8608839u: {
    {   /* 08608839 MOVHPS qword ptr [EDX + 0x28],XMM6 */
        uint32_t d0_ = rd32((c->r[2] + 0x28u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x28u) + 4u);
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        wr32((c->r[2] + 0x28u) + 0u, c->xmm[6][2]);
        wr32((c->r[2] + 0x28u) + 4u, c->xmm[6][3]);
    }
    c->eip = 0x8608839u; recomp_jump(c, 0x860883du); return;
return; }
case 0x860883du: {
    {   /* 0860883d ADDPS XMM0,XMM2 */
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
    c->eip = 0x860883du; recomp_jump(c, 0x8608840u); return;
return; }
case 0x8608840u: {
    {   /* 08608840 MOVLPS qword ptr [EDX + 0x30],XMM0 */
        uint32_t d0_ = rd32((c->r[2] + 0x30u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x30u) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[2] + 0x30u) + 0u, c->xmm[0][0]);
        wr32((c->r[2] + 0x30u) + 4u, c->xmm[0][1]);
    }
    c->eip = 0x8608840u; recomp_jump(c, 0x8608844u); return;
return; }
case 0x8608844u: {
    {   /* 08608844 MOVHPS qword ptr [EDX + 0x38],XMM0 */
        uint32_t d0_ = rd32((c->r[2] + 0x38u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x38u) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[2] + 0x38u) + 0u, c->xmm[0][2]);
        wr32((c->r[2] + 0x38u) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x8608844u; recomp_jump(c, 0x8608848u); return;
return; }
case 0x8608848u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08608848 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8608848u; recomp_jump(c, 0x860884bu); return;
return; }
case 0x860884bu: {
    {   /* 0860884b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x860884bu; recomp_jump(c, 0x860884cu); return;
return; }
case 0x860884cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0860884c RET 0xc */
return; }
case 0x8608854u: {
    c->r[7] = c->r[7];  /* 08608854 MOV EDI,EDI */
    c->eip = 0x8608854u; recomp_jump(c, 0x8608856u); return;
return; }
case 0x8608856u: {
    {   /* 08608856 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608856u; recomp_jump(c, 0x8608857u); return;
return; }
case 0x8608857u: {
    c->r[5] = c->r[4];  /* 08608857 MOV EBP,ESP */
    c->eip = 0x8608857u; recomp_jump(c, 0x8608859u); return;
return; }
case 0x8608859u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 08608859 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x8608859u; recomp_jump(c, 0x860885cu); return;
return; }
case 0x860885cu: {
    {   /* 0860885c MOVSS XMM0,dword ptr [EAX] */
        xmm_set_f32(c, 0, rdf32(c->r[0]));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x860885cu; recomp_jump(c, 0x8608860u); return;
return; }
case 0x8608860u: {
    {   /* 08608860 MOVSS XMM1,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + 0x4u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8608860u; recomp_jump(c, 0x8608865u); return;
return; }
case 0x8608865u: {
    {   /* 08608865 MOVSS XMM2,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[0] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x8608865u; recomp_jump(c, 0x860886au); return;
return; }
case 0x860886au: {
    {   /* 0860886a MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x860886au; recomp_jump(c, 0x860886du); return;
return; }
case 0x860886du: {
    {   /* 0860886d MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x860886du; recomp_jump(c, 0x8608870u); return;
return; }
case 0x8608870u: {
    {   /* 08608870 MOVAPS XMM5,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608870u; recomp_jump(c, 0x8608873u); return;
return; }
case 0x8608873u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 0));  /* 08608873 MULSS XMM0,XMM0 */
    c->eip = 0x8608873u; recomp_jump(c, 0x8608877u); return;
return; }
case 0x8608877u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 1));  /* 08608877 MULSS XMM1,XMM1 */
    c->eip = 0x8608877u; recomp_jump(c, 0x860887bu); return;
return; }
case 0x860887bu: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) * xmm_f32(c, 2));  /* 0860887b MULSS XMM2,XMM2 */
    c->eip = 0x860887bu; recomp_jump(c, 0x860887fu); return;
return; }
case 0x860887fu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 1));  /* 0860887f ADDSS XMM0,XMM1 */
    c->eip = 0x860887fu; recomp_jump(c, 0x8608883u); return;
return; }
case 0x8608883u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 08608883 ADDSS XMM0,XMM2 */
    c->eip = 0x8608883u; recomp_jump(c, 0x8608887u); return;
return; }
case 0x8608887u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 08608887 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x8608887u; recomp_jump(c, 0x860888au); return;
return; }
case 0x860888au: {
    recomp_comis(c, xmm_f32(c, 0), rdf32(0x84289e0u));  /* 0860888a COMISS XMM0,dword ptr [0x84289e0] */
    c->eip = 0x860888au; recomp_jump(c, 0x8608891u); return;
return; }
default: __builtin_trap(); } }
void fn_08608891(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608891u: {
    if (!c->eflags_cf) { c->eip = 0x8608891u; recomp_jump(c, 0x86088a0u); return; }  /* 08608891 JAE 0x86088a0 */
    c->eip = 0x8608891u; recomp_jump(c, 0x8608893u); return;
return; }
case 0x8608893u: {
    {   /* 08608893 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608893u; recomp_jump(c, 0x8608895u); return;
return; }
case 0x8608895u: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 08608895 MOV dword ptr [ECX],EAX */
    c->eip = 0x8608895u; recomp_jump(c, 0x8608897u); return;
return; }
case 0x8608897u: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 08608897 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x8608897u; recomp_jump(c, 0x860889au); return;
return; }
case 0x860889au: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0860889a MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x860889au; recomp_jump(c, 0x860889du); return;
return; }
case 0x860889du: {
    c->eip = 0x860889du; recomp_jump(c, 0x86088e1u); return;  /* 0860889d JMP 0x86088e1 */
return; }
case 0x86088a0u: {
    {   /* 086088a0 RSQRTSS XMM6,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[6][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x86088a0u; recomp_jump(c, 0x86088a4u); return;
return; }
case 0x86088a4u: {
    {   /* 086088a4 MOVAPS XMM7,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x86088a4u; recomp_jump(c, 0x86088a7u); return;
return; }
case 0x86088a7u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 0));  /* 086088a7 MULSS XMM6,XMM0 */
    c->eip = 0x86088a7u; recomp_jump(c, 0x86088abu); return;
return; }
case 0x86088abu: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 7));  /* 086088ab MULSS XMM6,XMM7 */
    c->eip = 0x86088abu; recomp_jump(c, 0x86088afu); return;
return; }
case 0x86088afu: {
    {   /* 086088af MOVSS XMM1,dword ptr [0x84289c0] */
        xmm_set_f32(c, 1, rdf32(0x84289c0u));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x86088afu; recomp_jump(c, 0x86088b7u); return;
return; }
case 0x86088b7u: {
    xmm_set_f32(c, 7, xmm_f32(c, 7) * rdf32(0x84289d0u));  /* 086088b7 MULSS XMM7,dword ptr [0x84289d0] */
    c->eip = 0x86088b7u; recomp_jump(c, 0x86088bfu); return;
return; }
case 0x86088bfu: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) - xmm_f32(c, 6));  /* 086088bf SUBSS XMM1,XMM6 */
    c->eip = 0x86088bfu; recomp_jump(c, 0x86088c3u); return;
return; }
case 0x86088c3u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 7));  /* 086088c3 MULSS XMM1,XMM7 */
    c->eip = 0x86088c3u; recomp_jump(c, 0x86088c7u); return;
return; }
case 0x86088c7u: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 1));  /* 086088c7 MULSS XMM3,XMM1 */
    c->eip = 0x86088c7u; recomp_jump(c, 0x86088cbu); return;
return; }
case 0x86088cbu: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) * xmm_f32(c, 1));  /* 086088cb MULSS XMM4,XMM1 */
    c->eip = 0x86088cbu; recomp_jump(c, 0x86088cfu); return;
return; }
case 0x86088cfu: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 1));  /* 086088cf MULSS XMM5,XMM1 */
    c->eip = 0x86088cfu; recomp_jump(c, 0x86088d3u); return;
return; }
case 0x86088d3u: {
    wrf32(c->r[1], xmm_f32(c, 3));  /* 086088d3 MOVSS dword ptr [ECX],XMM3 */
    c->eip = 0x86088d3u; recomp_jump(c, 0x86088d7u); return;
return; }
case 0x86088d7u: {
    wrf32((c->r[1] + 0x4u), xmm_f32(c, 4));  /* 086088d7 MOVSS dword ptr [ECX + 0x4],XMM4 */
    c->eip = 0x86088d7u; recomp_jump(c, 0x86088dcu); return;
return; }
case 0x86088dcu: {
    wrf32((c->r[1] + 0x8u), xmm_f32(c, 5));  /* 086088dc MOVSS dword ptr [ECX + 0x8],XMM5 */
    c->eip = 0x86088dcu; recomp_jump(c, 0x86088e1u); return;
return; }
case 0x86088e1u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 086088e1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x86088e1u; recomp_jump(c, 0x86088e4u); return;
return; }
case 0x86088e4u: {
    {   /* 086088e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x86088e4u; recomp_jump(c, 0x86088e5u); return;
return; }
case 0x86088e5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 086088e5 RET 0x8 */
return; }
case 0x86088edu: {
    c->r[7] = c->r[7];  /* 086088ed MOV EDI,EDI */
    c->eip = 0x86088edu; recomp_jump(c, 0x86088efu); return;
return; }
case 0x86088efu: {
    {   /* 086088ef PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86088efu; recomp_jump(c, 0x86088f0u); return;
return; }
case 0x86088f0u: {
    c->r[5] = c->r[4];  /* 086088f0 MOV EBP,ESP */
    c->eip = 0x86088f0u; recomp_jump(c, 0x86088f2u); return;
return; }
case 0x86088f2u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 086088f2 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x86088f2u; recomp_jump(c, 0x86088f5u); return;
return; }
case 0x86088f5u: {
    {   /* 086088f5 MOVSS XMM0,dword ptr [EAX] */
        xmm_set_f32(c, 0, rdf32(c->r[0]));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x86088f5u; recomp_jump(c, 0x86088f9u); return;
return; }
case 0x86088f9u: {
    {   /* 086088f9 MOVSS XMM1,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + 0x4u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x86088f9u; recomp_jump(c, 0x86088feu); return;
return; }
case 0x86088feu: {
    {   /* 086088fe MOVSS XMM2,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[0] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x86088feu; recomp_jump(c, 0x8608903u); return;
return; }
case 0x8608903u: {
    {   /* 08608903 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608903u; recomp_jump(c, 0x8608906u); return;
return; }
case 0x8608906u: {
    {   /* 08608906 MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608906u; recomp_jump(c, 0x8608909u); return;
return; }
default: __builtin_trap(); } }
void fn_08608909(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608909u: {
    {   /* 08608909 MOVAPS XMM5,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608909u; recomp_jump(c, 0x860890cu); return;
return; }
case 0x860890cu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 0));  /* 0860890c MULSS XMM0,XMM0 */
    c->eip = 0x860890cu; recomp_jump(c, 0x8608910u); return;
return; }
case 0x8608910u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 1));  /* 08608910 MULSS XMM1,XMM1 */
    c->eip = 0x8608910u; recomp_jump(c, 0x8608914u); return;
return; }
case 0x8608914u: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) * xmm_f32(c, 2));  /* 08608914 MULSS XMM2,XMM2 */
    c->eip = 0x8608914u; recomp_jump(c, 0x8608918u); return;
return; }
case 0x8608918u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 1));  /* 08608918 ADDSS XMM0,XMM1 */
    c->eip = 0x8608918u; recomp_jump(c, 0x860891cu); return;
return; }
case 0x860891cu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 0860891c ADDSS XMM0,XMM2 */
    c->eip = 0x860891cu; recomp_jump(c, 0x8608920u); return;
return; }
case 0x8608920u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 08608920 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x8608920u; recomp_jump(c, 0x8608923u); return;
return; }
case 0x8608923u: {
    recomp_comis(c, xmm_f32(c, 0), rdf32(0x84289e0u));  /* 08608923 COMISS XMM0,dword ptr [0x84289e0] */
    c->eip = 0x8608923u; recomp_jump(c, 0x860892au); return;
return; }
case 0x860892au: {
    if (!c->eflags_cf) { c->eip = 0x860892au; recomp_jump(c, 0x860893du); return; }  /* 0860892a JAE 0x860893d */
    c->eip = 0x860892au; recomp_jump(c, 0x860892cu); return;
return; }
case 0x860892cu: {
    {   /* 0860892c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x860892cu; recomp_jump(c, 0x860892eu); return;
return; }
case 0x860892eu: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0860892e MOV dword ptr [ECX],EAX */
    c->eip = 0x860892eu; recomp_jump(c, 0x8608930u); return;
return; }
case 0x8608930u: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 08608930 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x8608930u; recomp_jump(c, 0x8608933u); return;
return; }
case 0x8608933u: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 08608933 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x8608933u; recomp_jump(c, 0x8608936u); return;
return; }
case 0x8608936u: {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 08608936 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x8608936u; recomp_jump(c, 0x8608939u); return;
return; }
case 0x8608939u: {
    c->eip = 0x8608939u; recomp_jump(c, 0x8608988u); return;  /* 08608939 JMP 0x8608988 */
return; }
case 0x860893du: {
    {   /* 0860893d RSQRTSS XMM6,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[6][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x860893du; recomp_jump(c, 0x8608941u); return;
return; }
case 0x8608941u: {
    {   /* 08608941 MOVAPS XMM7,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8608941u; recomp_jump(c, 0x8608944u); return;
return; }
case 0x8608944u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 0));  /* 08608944 MULSS XMM6,XMM0 */
    c->eip = 0x8608944u; recomp_jump(c, 0x8608948u); return;
return; }
case 0x8608948u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 7));  /* 08608948 MULSS XMM6,XMM7 */
    c->eip = 0x8608948u; recomp_jump(c, 0x860894cu); return;
return; }
case 0x860894cu: {
    {   /* 0860894c MOVSS XMM1,dword ptr [0x84289c0] */
        xmm_set_f32(c, 1, rdf32(0x84289c0u));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x860894cu; recomp_jump(c, 0x8608954u); return;
return; }
case 0x8608954u: {
    xmm_set_f32(c, 7, xmm_f32(c, 7) * rdf32(0x84289d0u));  /* 08608954 MULSS XMM7,dword ptr [0x84289d0] */
    c->eip = 0x8608954u; recomp_jump(c, 0x860895cu); return;
return; }
case 0x860895cu: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) - xmm_f32(c, 6));  /* 0860895c SUBSS XMM1,XMM6 */
    c->eip = 0x860895cu; recomp_jump(c, 0x8608960u); return;
return; }
case 0x8608960u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 7));  /* 08608960 MULSS XMM1,XMM7 */
    c->eip = 0x8608960u; recomp_jump(c, 0x8608964u); return;
return; }
case 0x8608964u: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 1));  /* 08608964 MULSS XMM3,XMM1 */
    c->eip = 0x8608964u; recomp_jump(c, 0x8608968u); return;
return; }
case 0x8608968u: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) * xmm_f32(c, 1));  /* 08608968 MULSS XMM4,XMM1 */
    c->eip = 0x8608968u; recomp_jump(c, 0x860896cu); return;
return; }
case 0x860896cu: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 1));  /* 0860896c MULSS XMM5,XMM1 */
    c->eip = 0x860896cu; recomp_jump(c, 0x8608970u); return;
return; }
case 0x8608970u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * rdf32((c->r[0] + 0xcu)));  /* 08608970 MULSS XMM1,dword ptr [EAX + 0xc] */
    c->eip = 0x8608970u; recomp_jump(c, 0x8608975u); return;
return; }
case 0x8608975u: {
    wrf32(c->r[1], xmm_f32(c, 3));  /* 08608975 MOVSS dword ptr [ECX],XMM3 */
    c->eip = 0x8608975u; recomp_jump(c, 0x8608979u); return;
return; }
case 0x8608979u: {
    wrf32((c->r[1] + 0x4u), xmm_f32(c, 4));  /* 08608979 MOVSS dword ptr [ECX + 0x4],XMM4 */
    c->eip = 0x8608979u; recomp_jump(c, 0x860897eu); return;
return; }
case 0x860897eu: {
    wrf32((c->r[1] + 0x8u), xmm_f32(c, 5));  /* 0860897e MOVSS dword ptr [ECX + 0x8],XMM5 */
    c->eip = 0x860897eu; recomp_jump(c, 0x8608983u); return;
return; }
case 0x8608983u: {
    wrf32((c->r[1] + 0xcu), xmm_f32(c, 1));  /* 08608983 MOVSS dword ptr [ECX + 0xc],XMM1 */
    c->eip = 0x8608983u; recomp_jump(c, 0x8608988u); return;
return; }
case 0x8608988u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08608988 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8608988u; recomp_jump(c, 0x860898bu); return;
return; }
default: __builtin_trap(); } }
void fn_0860898b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860898bu: {
    {   /* 0860898b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x860898bu; recomp_jump(c, 0x860898cu); return;
return; }
case 0x860898cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0860898c RET 0x8 */
return; }
case 0x8608994u: {
    c->r[7] = c->r[7];  /* 08608994 MOV EDI,EDI */
    c->eip = 0x8608994u; recomp_jump(c, 0x8608996u); return;
return; }
case 0x8608996u: {
    {   /* 08608996 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608996u; recomp_jump(c, 0x8608997u); return;
return; }
case 0x8608997u: {
    c->r[3] = c->r[4];  /* 08608997 MOV EBX,ESP */
    c->eip = 0x8608997u; recomp_jump(c, 0x8608999u); return;
return; }
case 0x8608999u: {
    {   /* 08608999 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608999u; recomp_jump(c, 0x860899au); return;
return; }
case 0x860899au: {
    {   /* 0860899a AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x860899au; recomp_jump(c, 0x860899du); return;
return; }
case 0x860899du: {
    {   /* 0860899d ADD ESP,0x4 */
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
    c->eip = 0x860899du; recomp_jump(c, 0x86089a0u); return;
return; }
case 0x86089a0u: {
    {   /* 086089a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86089a0u; recomp_jump(c, 0x86089a1u); return;
return; }
case 0x86089a1u: {
    c->r[5] = c->r[4];  /* 086089a1 MOV EBP,ESP */
    c->eip = 0x86089a1u; recomp_jump(c, 0x86089a3u); return;
return; }
case 0x86089a3u: {
    {   /* 086089a3 SUB ESP,0x10 */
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
    c->eip = 0x86089a3u; recomp_jump(c, 0x86089a6u); return;
return; }
case 0x86089a6u: {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 086089a6 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x86089a6u; recomp_jump(c, 0x86089a9u); return;
return; }
case 0x86089a9u: {
    {   /* 086089a9 MOVAPS XMM4,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x86089a9u; recomp_jump(c, 0x86089adu); return;
return; }
case 0x86089adu: {
    {   /* 086089ad MOVLPS XMM4,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
    }
    c->eip = 0x86089adu; recomp_jump(c, 0x86089b0u); return;
return; }
case 0x86089b0u: {
    {   /* 086089b0 MOVHPS XMM4,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s1_;
    }
    c->eip = 0x86089b0u; recomp_jump(c, 0x86089b4u); return;
return; }
case 0x86089b4u: {
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 086089b4 MOV EAX,dword ptr [EBX + 0x10] */
    c->eip = 0x86089b4u; recomp_jump(c, 0x86089b7u); return;
return; }
case 0x86089b7u: {
    {   /* 086089b7 MOVAPS XMM0,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x86089b7u; recomp_jump(c, 0x86089bbu); return;
return; }
case 0x86089bbu: {
    {   /* 086089bb MOVLPS XMM0,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x86089bbu; recomp_jump(c, 0x86089beu); return;
return; }
case 0x86089beu: {
    {   /* 086089be MOVHPS XMM0,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x86089beu; recomp_jump(c, 0x86089c2u); return;
return; }
case 0x86089c2u: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 086089c2 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x86089c2u; recomp_jump(c, 0x86089c5u); return;
return; }
case 0x86089c5u: {
    {   /* 086089c5 MOVAPS XMM2,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86089c5u; recomp_jump(c, 0x86089c9u); return;
return; }
case 0x86089c9u: {
    {   /* 086089c9 MOVLPS XMM2,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x86089c9u; recomp_jump(c, 0x86089ccu); return;
return; }
case 0x86089ccu: {
    {   /* 086089cc MOVHPS XMM2,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x86089ccu; recomp_jump(c, 0x86089d0u); return;
return; }
case 0x86089d0u: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 086089d0 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x86089d0u; recomp_jump(c, 0x86089d3u); return;
return; }
case 0x86089d3u: {
    {   /* 086089d3 SHUFPS XMM0,XMM0,0x39 */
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
    c->eip = 0x86089d3u; recomp_jump(c, 0x86089d7u); return;
return; }
case 0x86089d7u: {
    {   /* 086089d7 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x86089d7u; recomp_jump(c, 0x86089dau); return;
return; }
case 0x86089dau: {
    {   /* 086089da MULPS XMM1,XMM2 */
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
    c->eip = 0x86089dau; recomp_jump(c, 0x86089ddu); return;
return; }
case 0x86089ddu: {
    {   /* 086089dd MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86089ddu; recomp_jump(c, 0x86089e0u); return;
return; }
case 0x86089e0u: {
    {   /* 086089e0 SHUFPS XMM2,XMM2,0x4e */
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
    c->eip = 0x86089e0u; recomp_jump(c, 0x86089e4u); return;
return; }
case 0x86089e4u: {
    {   /* 086089e4 MULPS XMM3,XMM2 */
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
    c->eip = 0x86089e4u; recomp_jump(c, 0x86089e7u); return;
return; }
case 0x86089e7u: {
    {   /* 086089e7 SHUFPS XMM2,XMM2,0x39 */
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
    c->eip = 0x86089e7u; recomp_jump(c, 0x86089ebu); return;
return; }
case 0x86089ebu: {
    {   /* 086089eb MULPS XMM0,XMM2 */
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
    c->eip = 0x86089ebu; recomp_jump(c, 0x86089eeu); return;
return; }
default: __builtin_trap(); } }
void fn_086089ee(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86089eeu: {
    {   /* 086089ee MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86089eeu; recomp_jump(c, 0x86089f1u); return;
return; }
case 0x86089f1u: {
    {   /* 086089f1 SHUFPS XMM2,XMM1,0x4e */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = d2_;
        c->xmm[2][1] = d3_;
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x86089f1u; recomp_jump(c, 0x86089f5u); return;
return; }
case 0x86089f5u: {
    {   /* 086089f5 MOVAPS XMM5,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x86089f5u; recomp_jump(c, 0x86089f8u); return;
return; }
case 0x86089f8u: {
    {   /* 086089f8 SHUFPS XMM5,XMM3,0x39 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = d1_;
        c->xmm[5][1] = d2_;
        c->xmm[5][2] = s3_;
        c->xmm[5][3] = s0_;
    }
    c->eip = 0x86089f8u; recomp_jump(c, 0x86089fcu); return;
return; }
case 0x86089fcu: {
    {   /* 086089fc MOVAPS xmmword ptr [EBP + -0x10],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xfffffff0u) + 0u, s0_);
        wr32((c->r[5] + 0xfffffff0u) + 4u, s1_);
        wr32((c->r[5] + 0xfffffff0u) + 8u, s2_);
        wr32((c->r[5] + 0xfffffff0u) + 12u, s3_);
    }
    c->eip = 0x86089fcu; recomp_jump(c, 0x8608a00u); return;
return; }
case 0x8608a00u: {
    {   /* 08608a00 SUBPS XMM5,XMM2 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x8608a00u; recomp_jump(c, 0x8608a03u); return;
return; }
case 0x8608a03u: {
    {   /* 08608a03 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608a03u; recomp_jump(c, 0x8608a06u); return;
return; }
case 0x8608a06u: {
    {   /* 08608a06 SHUFPS XMM2,XMM0,0x4e */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = d2_;
        c->xmm[2][1] = d3_;
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x8608a06u; recomp_jump(c, 0x8608a0au); return;
return; }
case 0x8608a0au: {
    {   /* 08608a0a SUBPS XMM2,xmmword ptr [EBP + -0x10] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffff0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffff0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffff0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffff0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x8608a0au; recomp_jump(c, 0x8608a0eu); return;
return; }
case 0x8608a0eu: {
    {   /* 08608a0e MOVAPS XMM6,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8608a0eu; recomp_jump(c, 0x8608a11u); return;
return; }
case 0x8608a11u: {
    {   /* 08608a11 SHUFPS XMM6,XMM1,0x39 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[6][0] = d1_;
        c->xmm[6][1] = d2_;
        c->xmm[6][2] = s3_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x8608a11u; recomp_jump(c, 0x8608a15u); return;
return; }
case 0x8608a15u: {
    {   /* 08608a15 MOVAPS XMM0,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608a15u; recomp_jump(c, 0x8608a18u); return;
return; }
case 0x8608a18u: {
    {   /* 08608a18 SHUFPS XMM0,XMM4,0x39 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[0][0] = d1_;
        c->xmm[0][1] = d2_;
        c->xmm[0][2] = s3_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x8608a18u; recomp_jump(c, 0x8608a1cu); return;
return; }
case 0x8608a1cu: {
    {   /* 08608a1c MOVAPS XMM4,xmmword ptr [0x86296e0] */
        uint32_t s0_ = rd32(0x86296e0u + 0u);
        uint32_t s1_ = rd32(0x86296e0u + 4u);
        uint32_t s2_ = rd32(0x86296e0u + 8u);
        uint32_t s3_ = rd32(0x86296e0u + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608a1cu; recomp_jump(c, 0x8608a23u); return;
return; }
case 0x8608a23u: {
    {   /* 08608a23 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608a23u; recomp_jump(c, 0x8608a26u); return;
return; }
case 0x8608a26u: {
    {   /* 08608a26 SHUFPS XMM1,XMM0,0x39 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s3_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x8608a26u; recomp_jump(c, 0x8608a2au); return;
return; }
case 0x8608a2au: {
    {   /* 08608a2a MOVAPS XMM7,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8608a2au; recomp_jump(c, 0x8608a2du); return;
return; }
case 0x8608a2du: {
    {   /* 08608a2d MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608a2du; recomp_jump(c, 0x8608a30u); return;
return; }
case 0x8608a30u: {
    {   /* 08608a30 SHUFPS XMM3,XMM1,0x39 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = d1_;
        c->xmm[3][1] = d2_;
        c->xmm[3][2] = s3_;
        c->xmm[3][3] = s0_;
    }
    c->eip = 0x8608a30u; recomp_jump(c, 0x8608a34u); return;
return; }
case 0x8608a34u: {
    {   /* 08608a34 MULPS XMM0,XMM5 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608a34u; recomp_jump(c, 0x8608a37u); return;
return; }
case 0x8608a37u: {
    {   /* 08608a37 SUBPS XMM7,XMM6 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x8608a37u; recomp_jump(c, 0x8608a3au); return;
return; }
case 0x8608a3au: {
    {   /* 08608a3a MULPS XMM1,XMM2 */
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
    c->eip = 0x8608a3au; recomp_jump(c, 0x8608a3du); return;
return; }
case 0x8608a3du: {
    {   /* 08608a3d ADDPS XMM0,XMM1 */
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
    c->eip = 0x8608a3du; recomp_jump(c, 0x8608a40u); return;
return; }
case 0x8608a40u: {
    {   /* 08608a40 MULPS XMM3,XMM7 */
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
    c->eip = 0x8608a40u; recomp_jump(c, 0x8608a43u); return;
return; }
case 0x8608a43u: {
    {   /* 08608a43 ADDPS XMM0,XMM3 */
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
    c->eip = 0x8608a43u; recomp_jump(c, 0x8608a46u); return;
return; }
case 0x8608a46u: {
    {   /* 08608a46 XORPS XMM0,XMM4 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[0][0] = d0_ ^ s0_;
        c->xmm[0][1] = d1_ ^ s1_;
        c->xmm[0][2] = d2_ ^ s2_;
        c->xmm[0][3] = d3_ ^ s3_;
    }
    c->eip = 0x8608a46u; recomp_jump(c, 0x8608a49u); return;
return; }
case 0x8608a49u: {
    {   /* 08608a49 MOVUPS xmmword ptr [EAX],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x8608a49u; recomp_jump(c, 0x8608a4cu); return;
return; }
case 0x8608a4cu: {
    c->r[4] = c->r[5];  /* 08608a4c MOV ESP,EBP */
    c->eip = 0x8608a4cu; recomp_jump(c, 0x8608a4eu); return;
return; }
case 0x8608a4eu: {
    {   /* 08608a4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8608a4eu; recomp_jump(c, 0x8608a4fu); return;
return; }
case 0x8608a4fu: {
    c->r[4] = c->r[3];  /* 08608a4f MOV ESP,EBX */
    c->eip = 0x8608a4fu; recomp_jump(c, 0x8608a51u); return;
return; }
case 0x8608a51u: {
    {   /* 08608a51 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8608a51u; recomp_jump(c, 0x8608a52u); return;
return; }
case 0x8608a52u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 08608a52 RET 0x10 */
return; }
default: __builtin_trap(); } }
void fn_08608a5a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608a5au: {
    c->r[7] = c->r[7];  /* 08608a5a MOV EDI,EDI */
    c->eip = 0x8608a5au; recomp_jump(c, 0x8608a5cu); return;
return; }
case 0x8608a5cu: {
    {   /* 08608a5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608a5cu; recomp_jump(c, 0x8608a5du); return;
return; }
case 0x8608a5du: {
    c->r[3] = c->r[4];  /* 08608a5d MOV EBX,ESP */
    c->eip = 0x8608a5du; recomp_jump(c, 0x8608a5fu); return;
return; }
case 0x8608a5fu: {
    {   /* 08608a5f SUB ESP,0x8 */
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
    c->eip = 0x8608a5fu; recomp_jump(c, 0x8608a62u); return;
return; }
case 0x8608a62u: {
    {   /* 08608a62 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608a62u; recomp_jump(c, 0x8608a65u); return;
return; }
case 0x8608a65u: {
    {   /* 08608a65 ADD ESP,0x8 */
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
    c->eip = 0x8608a65u; recomp_jump(c, 0x8608a68u); return;
return; }
case 0x8608a68u: {
    {   /* 08608a68 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608a68u; recomp_jump(c, 0x8608a69u); return;
return; }
case 0x8608a69u: {
    {   /* 08608a69 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608a69u; recomp_jump(c, 0x8608a6au); return;
return; }
case 0x8608a6au: {
    c->r[5] = rd32((c->r[3] + 0x4u));  /* 08608a6a MOV EBP,dword ptr [EBX + 0x4] */
    c->eip = 0x8608a6au; recomp_jump(c, 0x8608a6du); return;
return; }
case 0x8608a6du: {
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[5]));  /* 08608a6d MOV dword ptr [ESP + 0x4],EBP */
    c->eip = 0x8608a6du; recomp_jump(c, 0x8608a71u); return;
return; }
case 0x8608a71u: {
    c->r[5] = c->r[4];  /* 08608a71 MOV EBP,ESP */
    c->eip = 0x8608a71u; recomp_jump(c, 0x8608a73u); return;
return; }
case 0x8608a73u: {
    {   /* 08608a73 SUB ESP,0x30 */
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
    c->eip = 0x8608a73u; recomp_jump(c, 0x8608a76u); return;
return; }
case 0x8608a76u: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 08608a76 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x8608a76u; recomp_jump(c, 0x8608a79u); return;
return; }
case 0x8608a79u: {
    {   /* 08608a79 TEST AL,0xf */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608a79u; recomp_jump(c, 0x8608a7bu); return;
return; }
case 0x8608a7bu: {
    if (!c->eflags_zf) { c->eip = 0x8608a7bu; recomp_jump(c, 0x8608a8eu); return; }  /* 08608a7b JNE 0x8608a8e */
    c->eip = 0x8608a7bu; recomp_jump(c, 0x8608a7du); return;
return; }
case 0x8608a7du: {
    {   /* 08608a7d MOVAPS XMM7,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8608a7du; recomp_jump(c, 0x8608a80u); return;
return; }
case 0x8608a80u: {
    {   /* 08608a80 MOVAPS XMM1,xmmword ptr [EAX + 0x10] */
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x10u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x10u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608a80u; recomp_jump(c, 0x8608a84u); return;
return; }
case 0x8608a84u: {
    {   /* 08608a84 MOVAPS XMM2,xmmword ptr [EAX + 0x20] */
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x20u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x20u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608a84u; recomp_jump(c, 0x8608a88u); return;
return; }
case 0x8608a88u: {
    {   /* 08608a88 MOVAPS XMM0,xmmword ptr [EAX + 0x30] */
        uint32_t s0_ = rd32((c->r[0] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x30u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x30u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x30u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608a88u; recomp_jump(c, 0x8608a8cu); return;
return; }
case 0x8608a8cu: {
    c->eip = 0x8608a8cu; recomp_jump(c, 0x8608aadu); return;  /* 08608a8c JMP 0x8608aad */
return; }
case 0x8608a8eu: {
    {   /* 08608a8e MOVLPS XMM1,qword ptr [EAX + 0x10] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x8608a8eu; recomp_jump(c, 0x8608a92u); return;
return; }
case 0x8608a92u: {
    {   /* 08608a92 MOVLPS XMM7,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
    }
    c->eip = 0x8608a92u; recomp_jump(c, 0x8608a95u); return;
return; }
case 0x8608a95u: {
    {   /* 08608a95 MOVHPS XMM1,qword ptr [EAX + 0x18] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + 0x18u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x18u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8608a95u; recomp_jump(c, 0x8608a99u); return;
return; }
case 0x8608a99u: {
    {   /* 08608a99 MOVHPS XMM7,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s1_;
    }
    c->eip = 0x8608a99u; recomp_jump(c, 0x8608a9du); return;
return; }
case 0x8608a9du: {
    {   /* 08608a9d MOVLPS XMM2,qword ptr [EAX + 0x20] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x8608a9du; recomp_jump(c, 0x8608aa1u); return;
return; }
case 0x8608aa1u: {
    {   /* 08608aa1 MOVLPS XMM0,qword ptr [EAX + 0x30] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x30u) + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8608aa1u; recomp_jump(c, 0x8608aa5u); return;
return; }
case 0x8608aa5u: {
    {   /* 08608aa5 MOVHPS XMM2,qword ptr [EAX + 0x28] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x28u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x28u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x8608aa5u; recomp_jump(c, 0x8608aa9u); return;
return; }
case 0x8608aa9u: {
    {   /* 08608aa9 MOVHPS XMM0,qword ptr [EAX + 0x38] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x38u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x38u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x8608aa9u; recomp_jump(c, 0x8608aadu); return;
return; }
case 0x8608aadu: {
    {   /* 08608aad SHUFPS XMM2,XMM2,0x39 */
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
    c->eip = 0x8608aadu; recomp_jump(c, 0x8608ab1u); return;
return; }
case 0x8608ab1u: {
    {   /* 08608ab1 SHUFPS XMM1,XMM1,0x39 */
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
    c->eip = 0x8608ab1u; recomp_jump(c, 0x8608ab5u); return;
return; }
case 0x8608ab5u: {
    {   /* 08608ab5 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608ab5u; recomp_jump(c, 0x8608ab8u); return;
return; }
case 0x8608ab8u: {
    {   /* 08608ab8 SHUFPS XMM0,XMM0,0x4e */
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
    c->eip = 0x8608ab8u; recomp_jump(c, 0x8608abcu); return;
return; }
default: __builtin_trap(); } }
void fn_08608abc(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608abcu: {
    {   /* 08608abc MULPS XMM3,XMM2 */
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
    c->eip = 0x8608abcu; recomp_jump(c, 0x8608abfu); return;
return; }
case 0x8608abfu: {
    {   /* 08608abf MOVAPS XMM4,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608abfu; recomp_jump(c, 0x8608ac2u); return;
return; }
case 0x8608ac2u: {
    {   /* 08608ac2 SHUFPS XMM0,XMM0,0x39 */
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
    c->eip = 0x8608ac2u; recomp_jump(c, 0x8608ac6u); return;
return; }
case 0x8608ac6u: {
    {   /* 08608ac6 MULPS XMM4,XMM2 */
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
    c->eip = 0x8608ac6u; recomp_jump(c, 0x8608ac9u); return;
return; }
case 0x8608ac9u: {
    {   /* 08608ac9 MULPS XMM2,XMM0 */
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
    c->eip = 0x8608ac9u; recomp_jump(c, 0x8608accu); return;
return; }
case 0x8608accu: {
    {   /* 08608acc MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608accu; recomp_jump(c, 0x8608acfu); return;
return; }
case 0x8608acfu: {
    {   /* 08608acf SHUFPS XMM2,XMM2,0x4e */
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
    c->eip = 0x8608acfu; recomp_jump(c, 0x8608ad3u); return;
return; }
case 0x8608ad3u: {
    {   /* 08608ad3 SUBPS XMM2,XMM0 */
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
    c->eip = 0x8608ad3u; recomp_jump(c, 0x8608ad6u); return;
return; }
case 0x8608ad6u: {
    {   /* 08608ad6 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608ad6u; recomp_jump(c, 0x8608ad9u); return;
return; }
case 0x8608ad9u: {
    {   /* 08608ad9 SHUFPS XMM1,XMM1,0x39 */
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
    c->eip = 0x8608ad9u; recomp_jump(c, 0x8608addu); return;
return; }
case 0x8608addu: {
    {   /* 08608add MULPS XMM2,XMM1 */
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
    c->eip = 0x8608addu; recomp_jump(c, 0x8608ae0u); return;
return; }
case 0x8608ae0u: {
    {   /* 08608ae0 SHUFPS XMM1,XMM1,0x39 */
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
    c->eip = 0x8608ae0u; recomp_jump(c, 0x8608ae4u); return;
return; }
case 0x8608ae4u: {
    {   /* 08608ae4 MOVAPS XMM5,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608ae4u; recomp_jump(c, 0x8608ae7u); return;
return; }
case 0x8608ae7u: {
    {   /* 08608ae7 SHUFPS XMM4,XMM4,0x39 */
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
    c->eip = 0x8608ae7u; recomp_jump(c, 0x8608aebu); return;
return; }
case 0x8608aebu: {
    {   /* 08608aeb MOVAPS XMM6,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8608aebu; recomp_jump(c, 0x8608aeeu); return;
return; }
case 0x8608aeeu: {
    {   /* 08608aee SHUFPS XMM3,XMM3,0x4e */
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
    c->eip = 0x8608aeeu; recomp_jump(c, 0x8608af2u); return;
return; }
case 0x8608af2u: {
    {   /* 08608af2 SHUFPS XMM6,XMM6,0x39 */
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
    c->eip = 0x8608af2u; recomp_jump(c, 0x8608af6u); return;
return; }
case 0x8608af6u: {
    {   /* 08608af6 SUBPS XMM4,XMM3 */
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
    c->eip = 0x8608af6u; recomp_jump(c, 0x8608af9u); return;
return; }
case 0x8608af9u: {
    {   /* 08608af9 SUBPS XMM5,XMM6 */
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
    c->eip = 0x8608af9u; recomp_jump(c, 0x8608afcu); return;
return; }
case 0x8608afcu: {
    {   /* 08608afc MULPS XMM0,XMM4 */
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
    c->eip = 0x8608afcu; recomp_jump(c, 0x8608affu); return;
return; }
case 0x8608affu: {
    {   /* 08608aff MULPS XMM1,XMM5 */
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
    c->eip = 0x8608affu; recomp_jump(c, 0x8608b02u); return;
return; }
case 0x8608b02u: {
    {   /* 08608b02 ADDPS XMM0,XMM2 */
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
    c->eip = 0x8608b02u; recomp_jump(c, 0x8608b05u); return;
return; }
case 0x8608b05u: {
    {   /* 08608b05 ADDPS XMM0,XMM1 */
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
    c->eip = 0x8608b05u; recomp_jump(c, 0x8608b08u); return;
return; }
case 0x8608b08u: {
    {   /* 08608b08 MULPS XMM0,XMM7 */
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
    c->eip = 0x8608b08u; recomp_jump(c, 0x8608b0bu); return;
return; }
case 0x8608b0bu: {
    {   /* 08608b0b MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608b0bu; recomp_jump(c, 0x8608b0eu); return;
return; }
case 0x8608b0eu: {
    {   /* 08608b0e MOVHLPS XMM0,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[0][0] = lo_; c->xmm[0][1] = hi_;
    }
    c->eip = 0x8608b0eu; recomp_jump(c, 0x8608b11u); return;
return; }
case 0x8608b11u: {
    {   /* 08608b11 ADDPS XMM1,XMM0 */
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
    c->eip = 0x8608b11u; recomp_jump(c, 0x8608b14u); return;
return; }
case 0x8608b14u: {
    {   /* 08608b14 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608b14u; recomp_jump(c, 0x8608b17u); return;
return; }
case 0x8608b17u: {
    {   /* 08608b17 SHUFPS XMM1,XMM1,0x1 */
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
    c->eip = 0x8608b17u; recomp_jump(c, 0x8608b1bu); return;
return; }
case 0x8608b1bu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) - xmm_f32(c, 1));  /* 08608b1b SUBSS XMM0,XMM1 */
    c->eip = 0x8608b1bu; recomp_jump(c, 0x8608b1fu); return;
return; }
case 0x8608b1fu: {
    wrf32((c->r[5] + 0xffffffe0u), xmm_f32(c, 0));  /* 08608b1f MOVSS dword ptr [EBP + -0x20],XMM0 */
    c->eip = 0x8608b1fu; recomp_jump(c, 0x8608b24u); return;
return; }
case 0x8608b24u: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 08608b24 FLD float ptr [EBP + -0x20] */
    c->eip = 0x8608b24u; recomp_jump(c, 0x8608b27u); return;
return; }
default: __builtin_trap(); } }
void fn_08608b27(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608b27u: {
    c->r[4] = c->r[5];  /* 08608b27 MOV ESP,EBP */
    c->eip = 0x8608b27u; recomp_jump(c, 0x8608b29u); return;
return; }
case 0x8608b29u: {
    {   /* 08608b29 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8608b29u; recomp_jump(c, 0x8608b2au); return;
return; }
case 0x8608b2au: {
    c->r[4] = c->r[3];  /* 08608b2a MOV ESP,EBX */
    c->eip = 0x8608b2au; recomp_jump(c, 0x8608b2cu); return;
return; }
case 0x8608b2cu: {
    {   /* 08608b2c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8608b2cu; recomp_jump(c, 0x8608b2du); return;
return; }
case 0x8608b2du: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 08608b2d RET 0x4 */
return; }
case 0x8608b37u: {
    c->r[7] = c->r[7];  /* 08608b37 MOV EDI,EDI */
    c->eip = 0x8608b37u; recomp_jump(c, 0x8608b39u); return;
return; }
case 0x8608b39u: {
    {   /* 08608b39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608b39u; recomp_jump(c, 0x8608b3au); return;
return; }
case 0x8608b3au: {
    c->r[3] = c->r[4];  /* 08608b3a MOV EBX,ESP */
    c->eip = 0x8608b3au; recomp_jump(c, 0x8608b3cu); return;
return; }
case 0x8608b3cu: {
    {   /* 08608b3c SUB ESP,0x8 */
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
    c->eip = 0x8608b3cu; recomp_jump(c, 0x8608b3fu); return;
return; }
case 0x8608b3fu: {
    {   /* 08608b3f AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608b3fu; recomp_jump(c, 0x8608b42u); return;
return; }
case 0x8608b42u: {
    {   /* 08608b42 ADD ESP,0x8 */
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
    c->eip = 0x8608b42u; recomp_jump(c, 0x8608b45u); return;
return; }
case 0x8608b45u: {
    {   /* 08608b45 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608b45u; recomp_jump(c, 0x8608b46u); return;
return; }
case 0x8608b46u: {
    {   /* 08608b46 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608b46u; recomp_jump(c, 0x8608b47u); return;
return; }
case 0x8608b47u: {
    c->r[5] = rd32((c->r[3] + 0x4u));  /* 08608b47 MOV EBP,dword ptr [EBX + 0x4] */
    c->eip = 0x8608b47u; recomp_jump(c, 0x8608b4au); return;
return; }
case 0x8608b4au: {
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[5]));  /* 08608b4a MOV dword ptr [ESP + 0x4],EBP */
    c->eip = 0x8608b4au; recomp_jump(c, 0x8608b4eu); return;
return; }
case 0x8608b4eu: {
    c->r[5] = c->r[4];  /* 08608b4e MOV EBP,ESP */
    c->eip = 0x8608b4eu; recomp_jump(c, 0x8608b50u); return;
return; }
case 0x8608b50u: {
    {   /* 08608b50 SUB ESP,0x10 */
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
    c->eip = 0x8608b50u; recomp_jump(c, 0x8608b53u); return;
return; }
case 0x8608b53u: {
    c->r[2] = rd32((c->r[3] + 0xcu));  /* 08608b53 MOV EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x8608b53u; recomp_jump(c, 0x8608b56u); return;
return; }
case 0x8608b56u: {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 08608b56 MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x8608b56u; recomp_jump(c, 0x8608b59u); return;
return; }
case 0x8608b59u: {
    {   /* 08608b59 MOVSS XMM0,dword ptr [EDX + 0x8] */
        xmm_set_f32(c, 0, rdf32((c->r[2] + 0x8u)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x8608b59u; recomp_jump(c, 0x8608b5eu); return;
return; }
case 0x8608b5eu: {
    {   /* 08608b5e MOVSS XMM1,dword ptr [ECX + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[1] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8608b5eu; recomp_jump(c, 0x8608b63u); return;
return; }
case 0x8608b63u: {
    {   /* 08608b63 MOVHPS XMM0,qword ptr [EDX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[2] + 0u);
        uint32_t s1_ = rd32(c->r[2] + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x8608b63u; recomp_jump(c, 0x8608b66u); return;
return; }
case 0x8608b66u: {
    {   /* 08608b66 MOVHPS XMM1,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8608b66u; recomp_jump(c, 0x8608b69u); return;
return; }
case 0x8608b69u: {
    c->r[2] = rd32((c->r[3] + 0x10u));  /* 08608b69 MOV EDX,dword ptr [EBX + 0x10] */
    c->eip = 0x8608b69u; recomp_jump(c, 0x8608b6cu); return;
return; }
case 0x8608b6cu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 08608b6c MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x8608b6cu; recomp_jump(c, 0x8608b6fu); return;
return; }
case 0x8608b6fu: {
    {   /* 08608b6f MOVSS XMM2,dword ptr [EDX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[2] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x8608b6fu; recomp_jump(c, 0x8608b74u); return;
return; }
case 0x8608b74u: {
    {   /* 08608b74 MOVHPS XMM2,qword ptr [EDX] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32(c->r[2] + 0u);
        uint32_t s1_ = rd32(c->r[2] + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x8608b74u; recomp_jump(c, 0x8608b77u); return;
return; }
case 0x8608b77u: {
    {   /* 08608b77 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608b77u; recomp_jump(c, 0x8608b7au); return;
return; }
case 0x8608b7au: {
    {   /* 08608b7a SUBPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x8608b7au; recomp_jump(c, 0x8608b7du); return;
return; }
case 0x8608b7du: {
    {   /* 08608b7d MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608b7du; recomp_jump(c, 0x8608b80u); return;
return; }
case 0x8608b80u: {
    {   /* 08608b80 SHUFPS XMM0,XMM0,0x78 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d0_;
        c->xmm[0][1] = d2_;
        c->xmm[0][2] = s3_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x8608b80u; recomp_jump(c, 0x8608b84u); return;
return; }
case 0x8608b84u: {
    {   /* 08608b84 SHUFPS XMM1,XMM1,0x63 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d3_;
        c->xmm[1][1] = d0_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8608b84u; recomp_jump(c, 0x8608b88u); return;
return; }
default: __builtin_trap(); } }
void fn_08608b88(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608b88u: {
    {   /* 08608b88 MOVAPS XMM4,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608b88u; recomp_jump(c, 0x8608b8bu); return;
return; }
case 0x8608b8bu: {
    {   /* 08608b8b SUBPS XMM3,XMM2 */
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
    c->eip = 0x8608b8bu; recomp_jump(c, 0x8608b8eu); return;
return; }
case 0x8608b8eu: {
    {   /* 08608b8e MOVAPS XMM2,xmmword ptr [0x84289c0] */
        uint32_t s0_ = rd32(0x84289c0u + 0u);
        uint32_t s1_ = rd32(0x84289c0u + 4u);
        uint32_t s2_ = rd32(0x84289c0u + 8u);
        uint32_t s3_ = rd32(0x84289c0u + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608b8eu; recomp_jump(c, 0x8608b95u); return;
return; }
case 0x8608b95u: {
    {   /* 08608b95 MOVAPS XMM5,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608b95u; recomp_jump(c, 0x8608b98u); return;
return; }
case 0x8608b98u: {
    {   /* 08608b98 SHUFPS XMM3,XMM3,0x63 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[3][0] = d3_;
        c->xmm[3][1] = d0_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x8608b98u; recomp_jump(c, 0x8608b9cu); return;
return; }
case 0x8608b9cu: {
    {   /* 08608b9c SHUFPS XMM5,XMM5,0x78 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[5][0] = d0_;
        c->xmm[5][1] = d2_;
        c->xmm[5][2] = s3_;
        c->xmm[5][3] = s1_;
    }
    c->eip = 0x8608b9cu; recomp_jump(c, 0x8608ba0u); return;
return; }
case 0x8608ba0u: {
    {   /* 08608ba0 MULPS XMM0,XMM3 */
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
    c->eip = 0x8608ba0u; recomp_jump(c, 0x8608ba3u); return;
return; }
case 0x8608ba3u: {
    {   /* 08608ba3 MULPS XMM5,XMM1 */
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
    c->eip = 0x8608ba3u; recomp_jump(c, 0x8608ba6u); return;
return; }
case 0x8608ba6u: {
    {   /* 08608ba6 MOVAPS XMM1,xmmword ptr [0x84289d0] */
        uint32_t s0_ = rd32(0x84289d0u + 0u);
        uint32_t s1_ = rd32(0x84289d0u + 4u);
        uint32_t s2_ = rd32(0x84289d0u + 8u);
        uint32_t s3_ = rd32(0x84289d0u + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608ba6u; recomp_jump(c, 0x8608badu); return;
return; }
case 0x8608badu: {
    {   /* 08608bad SUBPS XMM0,XMM5 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x8608badu; recomp_jump(c, 0x8608bb0u); return;
return; }
case 0x8608bb0u: {
    {   /* 08608bb0 SHUFPS XMM4,XMM4,0xe */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d2_;
        c->xmm[4][1] = d3_;
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s0_;
    }
    c->eip = 0x8608bb0u; recomp_jump(c, 0x8608bb4u); return;
return; }
case 0x8608bb4u: {
    {   /* 08608bb4 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608bb4u; recomp_jump(c, 0x8608bb7u); return;
return; }
case 0x8608bb7u: {
    {   /* 08608bb7 MULPS XMM0,XMM0 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608bb7u; recomp_jump(c, 0x8608bbau); return;
return; }
case 0x8608bbau: {
    {   /* 08608bba MOVAPS XMM5,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608bbau; recomp_jump(c, 0x8608bbdu); return;
return; }
case 0x8608bbdu: {
    {   /* 08608bbd MOVHLPS XMM0,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[0][0] = lo_; c->xmm[0][1] = hi_;
    }
    c->eip = 0x8608bbdu; recomp_jump(c, 0x8608bc0u); return;
return; }
case 0x8608bc0u: {
    {   /* 08608bc0 ADDPS XMM5,XMM0 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608bc0u; recomp_jump(c, 0x8608bc3u); return;
return; }
case 0x8608bc3u: {
    {   /* 08608bc3 MOVAPS XMM0,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608bc3u; recomp_jump(c, 0x8608bc6u); return;
return; }
case 0x8608bc6u: {
    {   /* 08608bc6 SHUFPS XMM5,XMM5,0x1 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[5][0] = d1_;
        c->xmm[5][1] = d0_;
        c->xmm[5][2] = s0_;
        c->xmm[5][3] = s0_;
    }
    c->eip = 0x8608bc6u; recomp_jump(c, 0x8608bcau); return;
return; }
case 0x8608bcau: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 5));  /* 08608bca ADDSS XMM0,XMM5 */
    c->eip = 0x8608bcau; recomp_jump(c, 0x8608bceu); return;
return; }
case 0x8608bceu: {
    {   /* 08608bce MOVAPS XMM5,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608bceu; recomp_jump(c, 0x8608bd1u); return;
return; }
case 0x8608bd1u: {
    {   /* 08608bd1 RSQRTSS XMM0,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[0][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x8608bd1u; recomp_jump(c, 0x8608bd5u); return;
return; }
case 0x8608bd5u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 0));  /* 08608bd5 MULSS XMM1,XMM0 */
    c->eip = 0x8608bd5u; recomp_jump(c, 0x8608bd9u); return;
return; }
case 0x8608bd9u: {
    {   /* 08608bd9 MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8608bd9u; recomp_jump(c, 0x8608bdcu); return;
return; }
case 0x8608bdcu: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 0));  /* 08608bdc MULSS XMM5,XMM0 */
    c->eip = 0x8608bdcu; recomp_jump(c, 0x8608be0u); return;
return; }
case 0x8608be0u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 0));  /* 08608be0 MULSS XMM5,XMM0 */
    c->eip = 0x8608be0u; recomp_jump(c, 0x8608be4u); return;
return; }
case 0x8608be4u: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) - xmm_f32(c, 5));  /* 08608be4 SUBSS XMM2,XMM5 */
    c->eip = 0x8608be4u; recomp_jump(c, 0x8608be8u); return;
return; }
case 0x8608be8u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 2));  /* 08608be8 MULSS XMM1,XMM2 */
    c->eip = 0x8608be8u; recomp_jump(c, 0x8608becu); return;
return; }
case 0x8608becu: {
    {   /* 08608bec SHUFPS XMM1,XMM1,0x0 */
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
    c->eip = 0x8608becu; recomp_jump(c, 0x8608bf0u); return;
return; }
case 0x8608bf0u: {
    {   /* 08608bf0 MULPS XMM3,XMM1 */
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
    c->eip = 0x8608bf0u; recomp_jump(c, 0x8608bf3u); return;
return; }
case 0x8608bf3u: {
    {   /* 08608bf3 MULPS XMM4,XMM3 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608bf3u; recomp_jump(c, 0x8608bf6u); return;
return; }
case 0x8608bf6u: {
    {   /* 08608bf6 MOVUPS xmmword ptr [EAX],XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x8608bf6u; recomp_jump(c, 0x8608bf9u); return;
return; }
case 0x8608bf9u: {
    {   /* 08608bf9 MOVHLPS XMM6,XMM4 */
        uint32_t lo_ = c->xmm[4][2], hi_ = c->xmm[4][3];
        c->xmm[6][0] = lo_; c->xmm[6][1] = hi_;
    }
    c->eip = 0x8608bf9u; recomp_jump(c, 0x8608bfcu); return;
return; }
default: __builtin_trap(); } }
void fn_08608bfc(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608bfcu: {
    {   /* 08608bfc MOVAPS XMM0,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608bfcu; recomp_jump(c, 0x8608bffu); return;
return; }
case 0x8608bffu: {
    {   /* 08608bff SHUFPS XMM4,XMM4,0x55 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d1_;
        c->xmm[4][1] = d1_;
        c->xmm[4][2] = s1_;
        c->xmm[4][3] = s1_;
    }
    c->eip = 0x8608bffu; recomp_jump(c, 0x8608c03u); return;
return; }
case 0x8608c03u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) + xmm_f32(c, 4));  /* 08608c03 ADDSS XMM6,XMM4 */
    c->eip = 0x8608c03u; recomp_jump(c, 0x8608c07u); return;
return; }
case 0x8608c07u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 6));  /* 08608c07 ADDSS XMM0,XMM6 */
    c->eip = 0x8608c07u; recomp_jump(c, 0x8608c0bu); return;
return; }
case 0x8608c0bu: {
    {   /* 08608c0b XORPS XMM0,xmmword ptr [0x8629670] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = rd32(0x8629670u + 0u);
        uint32_t s1_ = rd32(0x8629670u + 4u);
        uint32_t s2_ = rd32(0x8629670u + 8u);
        uint32_t s3_ = rd32(0x8629670u + 12u);
        c->xmm[0][0] = d0_ ^ s0_;
        c->xmm[0][1] = d1_ ^ s1_;
        c->xmm[0][2] = d2_ ^ s2_;
        c->xmm[0][3] = d3_ ^ s3_;
    }
    c->eip = 0x8608c0bu; recomp_jump(c, 0x8608c12u); return;
return; }
case 0x8608c12u: {
    wrf32((c->r[0] + 0xcu), xmm_f32(c, 0));  /* 08608c12 MOVSS dword ptr [EAX + 0xc],XMM0 */
    c->eip = 0x8608c12u; recomp_jump(c, 0x8608c17u); return;
return; }
case 0x8608c17u: {
    c->r[4] = c->r[5];  /* 08608c17 MOV ESP,EBP */
    c->eip = 0x8608c17u; recomp_jump(c, 0x8608c19u); return;
return; }
case 0x8608c19u: {
    {   /* 08608c19 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8608c19u; recomp_jump(c, 0x8608c1au); return;
return; }
case 0x8608c1au: {
    c->r[4] = c->r[3];  /* 08608c1a MOV ESP,EBX */
    c->eip = 0x8608c1au; recomp_jump(c, 0x8608c1cu); return;
return; }
case 0x8608c1cu: {
    {   /* 08608c1c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8608c1cu; recomp_jump(c, 0x8608c1du); return;
return; }
case 0x8608c1du: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 08608c1d RET 0x10 */
return; }
case 0x8608c28u: {
    c->r[7] = c->r[7];  /* 08608c28 MOV EDI,EDI */
    c->eip = 0x8608c28u; recomp_jump(c, 0x8608c2au); return;
return; }
case 0x8608c2au: {
    {   /* 08608c2a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608c2au; recomp_jump(c, 0x8608c2bu); return;
return; }
case 0x8608c2bu: {
    c->r[5] = c->r[4];  /* 08608c2b MOV EBP,ESP */
    c->eip = 0x8608c2bu; recomp_jump(c, 0x8608c2du); return;
return; }
case 0x8608c2du: {
    {   /* 08608c2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608c2du; recomp_jump(c, 0x8608c2eu); return;
return; }
case 0x8608c2eu: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08608c2e MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8608c2eu; recomp_jump(c, 0x8608c31u); return;
return; }
case 0x8608c31u: {
    {   /* 08608c31 MOVUPS XMM1,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608c31u; recomp_jump(c, 0x8608c34u); return;
return; }
case 0x8608c34u: {
    {   /* 08608c34 MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608c34u; recomp_jump(c, 0x8608c37u); return;
return; }
case 0x8608c37u: {
    c->r[3] = 0x86296f0u;  /* 08608c37 LEA EBX,dword ptr [0x86296f0] */
    c->eip = 0x8608c37u; recomp_jump(c, 0x8608c3du); return;
return; }
case 0x8608c3du: {
    {   /* 08608c3d ANDPS XMM2,xmmword ptr [EBX + 0x40] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = rd32((c->r[3] + 0x40u) + 0u);
        uint32_t s1_ = rd32((c->r[3] + 0x40u) + 4u);
        uint32_t s2_ = rd32((c->r[3] + 0x40u) + 8u);
        uint32_t s3_ = rd32((c->r[3] + 0x40u) + 12u);
        c->xmm[2][0] = d0_ & s0_;
        c->xmm[2][1] = d1_ & s1_;
        c->xmm[2][2] = d2_ & s2_;
        c->xmm[2][3] = d3_ & s3_;
    }
    c->eip = 0x8608c3du; recomp_jump(c, 0x8608c41u); return;
return; }
case 0x8608c41u: {
    {   /* 08608c41 MULPS XMM2,XMM2 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608c41u; recomp_jump(c, 0x8608c44u); return;
return; }
case 0x8608c44u: {
    {   /* 08608c44 MOVHLPS XMM3,XMM2 */
        uint32_t lo_ = c->xmm[2][2], hi_ = c->xmm[2][3];
        c->xmm[3][0] = lo_; c->xmm[3][1] = hi_;
    }
    c->eip = 0x8608c44u; recomp_jump(c, 0x8608c47u); return;
return; }
case 0x8608c47u: {
    {   /* 08608c47 ADDPS XMM3,XMM2 */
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
    c->eip = 0x8608c47u; recomp_jump(c, 0x8608c4au); return;
return; }
case 0x8608c4au: {
    {   /* 08608c4a MOVAPS XMM2,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608c4au; recomp_jump(c, 0x8608c4du); return;
return; }
case 0x8608c4du: {
    {   /* 08608c4d SHUFPS XMM2,XMM2,0x1 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[2][0] = d1_;
        c->xmm[2][1] = d0_;
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s0_;
    }
    c->eip = 0x8608c4du; recomp_jump(c, 0x8608c51u); return;
return; }
case 0x8608c51u: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) + xmm_f32(c, 3));  /* 08608c51 ADDSS XMM2,XMM3 */
    c->eip = 0x8608c51u; recomp_jump(c, 0x8608c55u); return;
return; }
case 0x8608c55u: {
    {   /* 08608c55 XORPS XMM0,XMM0 */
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
    c->eip = 0x8608c55u; recomp_jump(c, 0x8608c58u); return;
return; }
case 0x8608c58u: {
    recomp_comis(c, xmm_f32(c, 2), xmm_f32(c, 0));  /* 08608c58 COMISS XMM2,XMM0 */
    c->eip = 0x8608c58u; recomp_jump(c, 0x8608c5bu); return;
return; }
case 0x8608c5bu: {
    if (c->eflags_zf) { c->eip = 0x8608c5bu; recomp_jump(c, 0x8608c8eu); return; }  /* 08608c5b JE 0x8608c8e */
    c->eip = 0x8608c5bu; recomp_jump(c, 0x8608c5du); return;
return; }
case 0x8608c5du: {
    {   /* 08608c5d MOVAPS XMM6,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8608c5du; recomp_jump(c, 0x8608c60u); return;
return; }
case 0x8608c60u: {
    {   /* 08608c60 RSQRTSS XMM2,XMM6 */
        float b0_ = sse_float(c->xmm[6][0]);
        c->xmm[2][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x8608c60u; recomp_jump(c, 0x8608c64u); return;
return; }
case 0x8608c64u: {
    {   /* 08608c64 MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608c64u; recomp_jump(c, 0x8608c67u); return;
return; }
default: __builtin_trap(); } }
void fn_08608c67(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608c67u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 2));  /* 08608c67 MULSS XMM6,XMM2 */
    c->eip = 0x8608c67u; recomp_jump(c, 0x8608c6bu); return;
return; }
case 0x8608c6bu: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 2));  /* 08608c6b MULSS XMM6,XMM2 */
    c->eip = 0x8608c6bu; recomp_jump(c, 0x8608c6fu); return;
return; }
case 0x8608c6fu: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) * rdf32(0x84289d0u));  /* 08608c6f MULSS XMM2,dword ptr [0x84289d0] */
    c->eip = 0x8608c6fu; recomp_jump(c, 0x8608c77u); return;
return; }
case 0x8608c77u: {
    {   /* 08608c77 MOVSS XMM3,dword ptr [0x84289c0] */
        xmm_set_f32(c, 3, rdf32(0x84289c0u));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x8608c77u; recomp_jump(c, 0x8608c7fu); return;
return; }
case 0x8608c7fu: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) - xmm_f32(c, 6));  /* 08608c7f SUBSS XMM3,XMM6 */
    c->eip = 0x8608c7fu; recomp_jump(c, 0x8608c83u); return;
return; }
case 0x8608c83u: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) * xmm_f32(c, 3));  /* 08608c83 MULSS XMM2,XMM3 */
    c->eip = 0x8608c83u; recomp_jump(c, 0x8608c87u); return;
return; }
case 0x8608c87u: {
    {   /* 08608c87 SHUFPS XMM2,XMM2,0x0 */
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
    c->eip = 0x8608c87u; recomp_jump(c, 0x8608c8bu); return;
return; }
case 0x8608c8bu: {
    {   /* 08608c8b MULPS XMM2,XMM1 */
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
    c->eip = 0x8608c8bu; recomp_jump(c, 0x8608c8eu); return;
return; }
case 0x8608c8eu: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 08608c8e MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x8608c8eu; recomp_jump(c, 0x8608c91u); return;
return; }
case 0x8608c91u: {
    {   /* 08608c91 MOVUPS XMM4,xmmword ptr [ECX] */
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        uint32_t s2_ = rd32(c->r[1] + 8u);
        uint32_t s3_ = rd32(c->r[1] + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608c91u; recomp_jump(c, 0x8608c94u); return;
return; }
case 0x8608c94u: {
    {   /* 08608c94 MOVAPS XMM5,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608c94u; recomp_jump(c, 0x8608c97u); return;
return; }
case 0x8608c97u: {
    {   /* 08608c97 MULPS XMM5,XMM2 */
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
    c->eip = 0x8608c97u; recomp_jump(c, 0x8608c9au); return;
return; }
case 0x8608c9au: {
    {   /* 08608c9a MOVHLPS XMM3,XMM5 */
        uint32_t lo_ = c->xmm[5][2], hi_ = c->xmm[5][3];
        c->xmm[3][0] = lo_; c->xmm[3][1] = hi_;
    }
    c->eip = 0x8608c9au; recomp_jump(c, 0x8608c9du); return;
return; }
case 0x8608c9du: {
    {   /* 08608c9d ADDPS XMM5,XMM3 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608c9du; recomp_jump(c, 0x8608ca0u); return;
return; }
case 0x8608ca0u: {
    {   /* 08608ca0 MOVAPS XMM3,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608ca0u; recomp_jump(c, 0x8608ca3u); return;
return; }
case 0x8608ca3u: {
    {   /* 08608ca3 SHUFPS XMM3,XMM3,0x1 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[3][0] = d1_;
        c->xmm[3][1] = d0_;
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s0_;
    }
    c->eip = 0x8608ca3u; recomp_jump(c, 0x8608ca7u); return;
return; }
case 0x8608ca7u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) + xmm_f32(c, 3));  /* 08608ca7 ADDSS XMM5,XMM3 */
    c->eip = 0x8608ca7u; recomp_jump(c, 0x8608cabu); return;
return; }
case 0x8608cabu: {
    {   /* 08608cab SHUFPS XMM5,XMM5,0x0 */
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
    c->eip = 0x8608cabu; recomp_jump(c, 0x8608cafu); return;
return; }
case 0x8608cafu: {
    {   /* 08608caf XORPS XMM2,xmmword ptr [EBX] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = rd32(c->r[3] + 0u);
        uint32_t s1_ = rd32(c->r[3] + 4u);
        uint32_t s2_ = rd32(c->r[3] + 8u);
        uint32_t s3_ = rd32(c->r[3] + 12u);
        c->xmm[2][0] = d0_ ^ s0_;
        c->xmm[2][1] = d1_ ^ s1_;
        c->xmm[2][2] = d2_ ^ s2_;
        c->xmm[2][3] = d3_ ^ s3_;
    }
    c->eip = 0x8608cafu; recomp_jump(c, 0x8608cb2u); return;
return; }
case 0x8608cb2u: {
    {   /* 08608cb2 MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608cb2u; recomp_jump(c, 0x8608cb5u); return;
return; }
case 0x8608cb5u: {
    {   /* 08608cb5 MOVAPS XMM1,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608cb5u; recomp_jump(c, 0x8608cb8u); return;
return; }
case 0x8608cb8u: {
    {   /* 08608cb8 MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608cb8u; recomp_jump(c, 0x8608cbbu); return;
return; }
case 0x8608cbbu: {
    {   /* 08608cbb SHUFPS XMM0,XMM0,0x0 */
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
    c->eip = 0x8608cbbu; recomp_jump(c, 0x8608cbfu); return;
return; }
case 0x8608cbfu: {
    {   /* 08608cbf SHUFPS XMM1,XMM1,0x55 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d1_;
        c->xmm[1][2] = s1_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8608cbfu; recomp_jump(c, 0x8608cc3u); return;
return; }
case 0x8608cc3u: {
    {   /* 08608cc3 SHUFPS XMM2,XMM2,0xaa */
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
    c->eip = 0x8608cc3u; recomp_jump(c, 0x8608cc7u); return;
return; }
case 0x8608cc7u: {
    {   /* 08608cc7 SHUFPS XMM3,XMM3,0xff */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[3][0] = d3_;
        c->xmm[3][1] = d3_;
        c->xmm[3][2] = s3_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608cc7u; recomp_jump(c, 0x8608ccbu); return;
return; }
case 0x8608ccbu: {
    {   /* 08608ccb MULPS XMM0,XMM4 */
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
    c->eip = 0x8608ccbu; recomp_jump(c, 0x8608cceu); return;
return; }
case 0x8608cceu: {
    {   /* 08608cce MULPS XMM1,XMM4 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608cceu; recomp_jump(c, 0x8608cd1u); return;
return; }
case 0x8608cd1u: {
    {   /* 08608cd1 MULPS XMM2,XMM4 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608cd1u; recomp_jump(c, 0x8608cd4u); return;
return; }
case 0x8608cd4u: {
    {   /* 08608cd4 MULPS XMM3,XMM4 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608cd4u; recomp_jump(c, 0x8608cd7u); return;
return; }
case 0x8608cd7u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 5));  /* 08608cd7 ADDSS XMM0,XMM5 */
    c->eip = 0x8608cd7u; recomp_jump(c, 0x8608cdbu); return;
return; }
case 0x8608cdbu: {
    {   /* 08608cdb MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8608cdbu; recomp_jump(c, 0x8608cdeu); return;
return; }
default: __builtin_trap(); } }
void fn_08608cde(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608cdeu: {
    {   /* 08608cde MOVAPS XMM7,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8608cdeu; recomp_jump(c, 0x8608ce1u); return;
return; }
case 0x8608ce1u: {
    {   /* 08608ce1 ANDPS XMM5,xmmword ptr [EBX + 0x10] */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = rd32((c->r[3] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[3] + 0x10u) + 4u);
        uint32_t s2_ = rd32((c->r[3] + 0x10u) + 8u);
        uint32_t s3_ = rd32((c->r[3] + 0x10u) + 12u);
        c->xmm[5][0] = d0_ & s0_;
        c->xmm[5][1] = d1_ & s1_;
        c->xmm[5][2] = d2_ & s2_;
        c->xmm[5][3] = d3_ & s3_;
    }
    c->eip = 0x8608ce1u; recomp_jump(c, 0x8608ce5u); return;
return; }
case 0x8608ce5u: {
    {   /* 08608ce5 ANDPS XMM6,xmmword ptr [EBX + 0x20] */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = rd32((c->r[3] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[3] + 0x20u) + 4u);
        uint32_t s2_ = rd32((c->r[3] + 0x20u) + 8u);
        uint32_t s3_ = rd32((c->r[3] + 0x20u) + 12u);
        c->xmm[6][0] = d0_ & s0_;
        c->xmm[6][1] = d1_ & s1_;
        c->xmm[6][2] = d2_ & s2_;
        c->xmm[6][3] = d3_ & s3_;
    }
    c->eip = 0x8608ce5u; recomp_jump(c, 0x8608ce9u); return;
return; }
case 0x8608ce9u: {
    {   /* 08608ce9 ANDPS XMM7,xmmword ptr [EBX + 0x30] */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = rd32((c->r[3] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[3] + 0x30u) + 4u);
        uint32_t s2_ = rd32((c->r[3] + 0x30u) + 8u);
        uint32_t s3_ = rd32((c->r[3] + 0x30u) + 12u);
        c->xmm[7][0] = d0_ & s0_;
        c->xmm[7][1] = d1_ & s1_;
        c->xmm[7][2] = d2_ & s2_;
        c->xmm[7][3] = d3_ & s3_;
    }
    c->eip = 0x8608ce9u; recomp_jump(c, 0x8608cedu); return;
return; }
case 0x8608cedu: {
    {   /* 08608ced ADDPS XMM1,XMM5 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608cedu; recomp_jump(c, 0x8608cf0u); return;
return; }
case 0x8608cf0u: {
    {   /* 08608cf0 ADDPS XMM2,XMM6 */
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
    c->eip = 0x8608cf0u; recomp_jump(c, 0x8608cf3u); return;
return; }
case 0x8608cf3u: {
    {   /* 08608cf3 ADDPS XMM3,XMM7 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608cf3u; recomp_jump(c, 0x8608cf6u); return;
return; }
case 0x8608cf6u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 08608cf6 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x8608cf6u; recomp_jump(c, 0x8608cf9u); return;
return; }
case 0x8608cf9u: {
    {   /* 08608cf9 MOVLPS qword ptr [EDX],XMM0 */
        uint32_t d0_ = rd32(c->r[2] + 0u);
        uint32_t d1_ = rd32(c->r[2] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[2] + 0u, c->xmm[0][0]);
        wr32(c->r[2] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x8608cf9u; recomp_jump(c, 0x8608cfcu); return;
return; }
case 0x8608cfcu: {
    {   /* 08608cfc MOVHPS qword ptr [EDX + 0x8],XMM0 */
        uint32_t d0_ = rd32((c->r[2] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[2] + 0x8u) + 0u, c->xmm[0][2]);
        wr32((c->r[2] + 0x8u) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x8608cfcu; recomp_jump(c, 0x8608d00u); return;
return; }
case 0x8608d00u: {
    {   /* 08608d00 MOVLPS qword ptr [EDX + 0x10],XMM1 */
        uint32_t d0_ = rd32((c->r[2] + 0x10u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x10u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[2] + 0x10u) + 0u, c->xmm[1][0]);
        wr32((c->r[2] + 0x10u) + 4u, c->xmm[1][1]);
    }
    c->eip = 0x8608d00u; recomp_jump(c, 0x8608d04u); return;
return; }
case 0x8608d04u: {
    {   /* 08608d04 MOVHPS qword ptr [EDX + 0x18],XMM1 */
        uint32_t d0_ = rd32((c->r[2] + 0x18u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x18u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[2] + 0x18u) + 0u, c->xmm[1][2]);
        wr32((c->r[2] + 0x18u) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x8608d04u; recomp_jump(c, 0x8608d08u); return;
return; }
case 0x8608d08u: {
    {   /* 08608d08 MOVLPS qword ptr [EDX + 0x20],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + 0x20u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x20u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + 0x20u) + 0u, c->xmm[2][0]);
        wr32((c->r[2] + 0x20u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x8608d08u; recomp_jump(c, 0x8608d0cu); return;
return; }
case 0x8608d0cu: {
    {   /* 08608d0c MOVHPS qword ptr [EDX + 0x28],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + 0x28u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x28u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + 0x28u) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + 0x28u) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x8608d0cu; recomp_jump(c, 0x8608d10u); return;
return; }
case 0x8608d10u: {
    {   /* 08608d10 MOVLPS qword ptr [EDX + 0x30],XMM3 */
        uint32_t d0_ = rd32((c->r[2] + 0x30u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x30u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[2] + 0x30u) + 0u, c->xmm[3][0]);
        wr32((c->r[2] + 0x30u) + 4u, c->xmm[3][1]);
    }
    c->eip = 0x8608d10u; recomp_jump(c, 0x8608d14u); return;
return; }
case 0x8608d14u: {
    {   /* 08608d14 MOVHPS qword ptr [EDX + 0x38],XMM3 */
        uint32_t d0_ = rd32((c->r[2] + 0x38u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x38u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[2] + 0x38u) + 0u, c->xmm[3][2]);
        wr32((c->r[2] + 0x38u) + 4u, c->xmm[3][3]);
    }
    c->eip = 0x8608d14u; recomp_jump(c, 0x8608d18u); return;
return; }
case 0x8608d18u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08608d18 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8608d18u; recomp_jump(c, 0x8608d1bu); return;
return; }
case 0x8608d1bu: {
    {   /* 08608d1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8608d1bu; recomp_jump(c, 0x8608d1cu); return;
return; }
case 0x8608d1cu: {
    {   /* 08608d1c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8608d1cu; recomp_jump(c, 0x8608d1du); return;
return; }
case 0x8608d1du: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 08608d1d RET 0xc */
return; }
case 0x8608d25u: {
    c->r[7] = c->r[7];  /* 08608d25 MOV EDI,EDI */
    c->eip = 0x8608d25u; recomp_jump(c, 0x8608d27u); return;
return; }
case 0x8608d27u: {
    {   /* 08608d27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608d27u; recomp_jump(c, 0x8608d28u); return;
return; }
case 0x8608d28u: {
    c->r[3] = c->r[4];  /* 08608d28 MOV EBX,ESP */
    c->eip = 0x8608d28u; recomp_jump(c, 0x8608d2au); return;
return; }
case 0x8608d2au: {
    {   /* 08608d2a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608d2au; recomp_jump(c, 0x8608d2bu); return;
return; }
case 0x8608d2bu: {
    {   /* 08608d2b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608d2bu; recomp_jump(c, 0x8608d2cu); return;
return; }
case 0x8608d2cu: {
    c->r[5] = rd32((c->r[3] + 0x4u));  /* 08608d2c MOV EBP,dword ptr [EBX + 0x4] */
    c->eip = 0x8608d2cu; recomp_jump(c, 0x8608d2fu); return;
return; }
case 0x8608d2fu: {
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[5]));  /* 08608d2f MOV dword ptr [ESP + 0x4],EBP */
    c->eip = 0x8608d2fu; recomp_jump(c, 0x8608d33u); return;
return; }
case 0x8608d33u: {
    c->r[5] = c->r[4];  /* 08608d33 MOV EBP,ESP */
    c->eip = 0x8608d33u; recomp_jump(c, 0x8608d35u); return;
return; }
case 0x8608d35u: {
    {   /* 08608d35 SUB ESP,0x10 */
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
    c->eip = 0x8608d35u; recomp_jump(c, 0x8608d38u); return;
return; }
case 0x8608d38u: {
    c->r[2] = rd32((c->r[3] + 0xcu));  /* 08608d38 MOV EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x8608d38u; recomp_jump(c, 0x8608d3bu); return;
return; }
case 0x8608d3bu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 08608d3b MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x8608d3bu; recomp_jump(c, 0x8608d3eu); return;
return; }
case 0x8608d3eu: {
    {   /* 08608d3e MOVHPS XMM0,qword ptr [EDX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[2] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[2] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x8608d3eu; recomp_jump(c, 0x8608d42u); return;
return; }
default: __builtin_trap(); } }
void fn_08608d42(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608d42u: {
    {   /* 08608d42 MOVLPS XMM0,qword ptr [EDX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[2] + 0u);
        uint32_t s1_ = rd32(c->r[2] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8608d42u; recomp_jump(c, 0x8608d45u); return;
return; }
case 0x8608d45u: {
    {   /* 08608d45 MOVAPS XMM1,xmmword ptr [0x8629680] */
        uint32_t s0_ = rd32(0x8629680u + 0u);
        uint32_t s1_ = rd32(0x8629680u + 4u);
        uint32_t s2_ = rd32(0x8629680u + 8u);
        uint32_t s3_ = rd32(0x8629680u + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608d45u; recomp_jump(c, 0x8608d4cu); return;
return; }
case 0x8608d4cu: {
    {   /* 08608d4c ANDPS XMM1,XMM0 */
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
    c->eip = 0x8608d4cu; recomp_jump(c, 0x8608d4fu); return;
return; }
case 0x8608d4fu: {
    {   /* 08608d4f MULPS XMM1,XMM1 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608d4fu; recomp_jump(c, 0x8608d52u); return;
return; }
case 0x8608d52u: {
    {   /* 08608d52 MOVSS XMM2,dword ptr [0x84289c0] */
        xmm_set_f32(c, 2, rdf32(0x84289c0u));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x8608d52u; recomp_jump(c, 0x8608d5au); return;
return; }
case 0x8608d5au: {
    {   /* 08608d5a MOVSS XMM3,dword ptr [0x84289d0] */
        xmm_set_f32(c, 3, rdf32(0x84289d0u));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x8608d5au; recomp_jump(c, 0x8608d62u); return;
return; }
case 0x8608d62u: {
    {   /* 08608d62 MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608d62u; recomp_jump(c, 0x8608d65u); return;
return; }
case 0x8608d65u: {
    {   /* 08608d65 MOVHLPS XMM1,XMM1 */
        uint32_t lo_ = c->xmm[1][2], hi_ = c->xmm[1][3];
        c->xmm[1][0] = lo_; c->xmm[1][1] = hi_;
    }
    c->eip = 0x8608d65u; recomp_jump(c, 0x8608d68u); return;
return; }
case 0x8608d68u: {
    {   /* 08608d68 ADDPS XMM4,XMM1 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608d68u; recomp_jump(c, 0x8608d6bu); return;
return; }
case 0x8608d6bu: {
    {   /* 08608d6b MOVAPS XMM1,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608d6bu; recomp_jump(c, 0x8608d6eu); return;
return; }
case 0x8608d6eu: {
    {   /* 08608d6e SHUFPS XMM4,XMM4,0x1 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d1_;
        c->xmm[4][1] = d0_;
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s0_;
    }
    c->eip = 0x8608d6eu; recomp_jump(c, 0x8608d72u); return;
return; }
case 0x8608d72u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) + xmm_f32(c, 4));  /* 08608d72 ADDSS XMM1,XMM4 */
    c->eip = 0x8608d72u; recomp_jump(c, 0x8608d76u); return;
return; }
case 0x8608d76u: {
    {   /* 08608d76 MOVAPS XMM4,xmmword ptr [0x8629690] */
        uint32_t s0_ = rd32(0x8629690u + 0u);
        uint32_t s1_ = rd32(0x8629690u + 4u);
        uint32_t s2_ = rd32(0x8629690u + 8u);
        uint32_t s3_ = rd32(0x8629690u + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608d76u; recomp_jump(c, 0x8608d7du); return;
return; }
case 0x8608d7du: {
    {   /* 08608d7d MOVAPS XMM5,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8608d7du; recomp_jump(c, 0x8608d80u); return;
return; }
case 0x8608d80u: {
    {   /* 08608d80 RSQRTSS XMM1,XMM1 */
        float b0_ = sse_float(c->xmm[1][0]);
        c->xmm[1][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x8608d80u; recomp_jump(c, 0x8608d84u); return;
return; }
case 0x8608d84u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 1));  /* 08608d84 MULSS XMM5,XMM1 */
    c->eip = 0x8608d84u; recomp_jump(c, 0x8608d88u); return;
return; }
case 0x8608d88u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 1));  /* 08608d88 MULSS XMM5,XMM1 */
    c->eip = 0x8608d88u; recomp_jump(c, 0x8608d8cu); return;
return; }
case 0x8608d8cu: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) - xmm_f32(c, 5));  /* 08608d8c SUBSS XMM2,XMM5 */
    c->eip = 0x8608d8cu; recomp_jump(c, 0x8608d90u); return;
return; }
case 0x8608d90u: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 1));  /* 08608d90 MULSS XMM3,XMM1 */
    c->eip = 0x8608d90u; recomp_jump(c, 0x8608d94u); return;
return; }
case 0x8608d94u: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 2));  /* 08608d94 MULSS XMM3,XMM2 */
    c->eip = 0x8608d94u; recomp_jump(c, 0x8608d98u); return;
return; }
case 0x8608d98u: {
    {   /* 08608d98 SHUFPS XMM3,XMM3,0x0 */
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
    c->eip = 0x8608d98u; recomp_jump(c, 0x8608d9cu); return;
return; }
case 0x8608d9cu: {
    {   /* 08608d9c MULPS XMM0,XMM3 */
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
    c->eip = 0x8608d9cu; recomp_jump(c, 0x8608d9fu); return;
return; }
case 0x8608d9fu: {
    {   /* 08608d9f MULPS XMM4,XMM0 */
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
    c->eip = 0x8608d9fu; recomp_jump(c, 0x8608da2u); return;
return; }
case 0x8608da2u: {
    {   /* 08608da2 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608da2u; recomp_jump(c, 0x8608da5u); return;
return; }
case 0x8608da5u: {
    {   /* 08608da5 SHUFPS XMM0,XMM0,0x0 */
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
    c->eip = 0x8608da5u; recomp_jump(c, 0x8608da9u); return;
return; }
case 0x8608da9u: {
    {   /* 08608da9 MULPS XMM0,XMM4 */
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
    c->eip = 0x8608da9u; recomp_jump(c, 0x8608dacu); return;
return; }
case 0x8608dacu: {
    {   /* 08608dac ADDPS XMM0,xmmword ptr [0x86296d0] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32(0x86296d0u + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32(0x86296d0u + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32(0x86296d0u + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32(0x86296d0u + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608dacu; recomp_jump(c, 0x8608db3u); return;
return; }
case 0x8608db3u: {
    {   /* 08608db3 MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608db3u; recomp_jump(c, 0x8608db6u); return;
return; }
case 0x8608db6u: {
    {   /* 08608db6 SHUFPS XMM1,XMM1,0xff */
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
    c->eip = 0x8608db6u; recomp_jump(c, 0x8608dbau); return;
return; }
case 0x8608dbau: {
    {   /* 08608dba MULPS XMM1,XMM4 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608dbau; recomp_jump(c, 0x8608dbdu); return;
return; }
case 0x8608dbdu: {
    {   /* 08608dbd ADDPS XMM1,xmmword ptr [0x86296a0] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32(0x86296a0u + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32(0x86296a0u + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32(0x86296a0u + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32(0x86296a0u + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608dbdu; recomp_jump(c, 0x8608dc4u); return;
return; }
case 0x8608dc4u: {
    {   /* 08608dc4 MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608dc4u; recomp_jump(c, 0x8608dc7u); return;
return; }
default: __builtin_trap(); } }
void fn_08608dc7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608dc7u: {
    {   /* 08608dc7 SHUFPS XMM2,XMM2,0xaa */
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
    c->eip = 0x8608dc7u; recomp_jump(c, 0x8608dcbu); return;
return; }
case 0x8608dcbu: {
    {   /* 08608dcb MULPS XMM2,XMM4 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608dcbu; recomp_jump(c, 0x8608dceu); return;
return; }
case 0x8608dceu: {
    {   /* 08608dce ADDPS XMM2,xmmword ptr [0x86296b0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32(0x86296b0u + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32(0x86296b0u + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32(0x86296b0u + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32(0x86296b0u + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608dceu; recomp_jump(c, 0x8608dd5u); return;
return; }
case 0x8608dd5u: {
    {   /* 08608dd5 SHUFPS XMM3,XMM3,0x55 */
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
    c->eip = 0x8608dd5u; recomp_jump(c, 0x8608dd9u); return;
return; }
case 0x8608dd9u: {
    {   /* 08608dd9 MULPS XMM4,XMM3 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8608dd9u; recomp_jump(c, 0x8608ddcu); return;
return; }
case 0x8608ddcu: {
    {   /* 08608ddc ADDPS XMM4,xmmword ptr [0x86296c0] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32(0x86296c0u + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32(0x86296c0u + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32(0x86296c0u + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32(0x86296c0u + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8608ddcu; recomp_jump(c, 0x8608de3u); return;
return; }
case 0x8608de3u: {
    {   /* 08608de3 MOVUPS xmmword ptr [EAX],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x8608de3u; recomp_jump(c, 0x8608de6u); return;
return; }
case 0x8608de6u: {
    {   /* 08608de6 MOVUPS xmmword ptr [EAX + 0x10],XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        wr32((c->r[0] + 0x10u) + 0u, s0_);
        wr32((c->r[0] + 0x10u) + 4u, s1_);
        wr32((c->r[0] + 0x10u) + 8u, s2_);
        wr32((c->r[0] + 0x10u) + 12u, s3_);
    }
    c->eip = 0x8608de6u; recomp_jump(c, 0x8608deau); return;
return; }
case 0x8608deau: {
    {   /* 08608dea MOVUPS xmmword ptr [EAX + 0x20],XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        wr32((c->r[0] + 0x20u) + 0u, s0_);
        wr32((c->r[0] + 0x20u) + 4u, s1_);
        wr32((c->r[0] + 0x20u) + 8u, s2_);
        wr32((c->r[0] + 0x20u) + 12u, s3_);
    }
    c->eip = 0x8608deau; recomp_jump(c, 0x8608deeu); return;
return; }
case 0x8608deeu: {
    {   /* 08608dee MOVUPS xmmword ptr [EAX + 0x30],XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        wr32((c->r[0] + 0x30u) + 0u, s0_);
        wr32((c->r[0] + 0x30u) + 4u, s1_);
        wr32((c->r[0] + 0x30u) + 8u, s2_);
        wr32((c->r[0] + 0x30u) + 12u, s3_);
    }
    c->eip = 0x8608deeu; recomp_jump(c, 0x8608df2u); return;
return; }
case 0x8608df2u: {
    c->r[4] = c->r[5];  /* 08608df2 MOV ESP,EBP */
    c->eip = 0x8608df2u; recomp_jump(c, 0x8608df4u); return;
return; }
case 0x8608df4u: {
    {   /* 08608df4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8608df4u; recomp_jump(c, 0x8608df5u); return;
return; }
case 0x8608df5u: {
    c->r[4] = c->r[3];  /* 08608df5 MOV ESP,EBX */
    c->eip = 0x8608df5u; recomp_jump(c, 0x8608df7u); return;
return; }
case 0x8608df7u: {
    {   /* 08608df7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8608df7u; recomp_jump(c, 0x8608df8u); return;
return; }
case 0x8608df8u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 08608df8 RET 0x8 */
return; }
case 0x8608e02u: {
    c->r[7] = c->r[7];  /* 08608e02 MOV EDI,EDI */
    c->eip = 0x8608e02u; recomp_jump(c, 0x8608e04u); return;
return; }
case 0x8608e04u: {
    {   /* 08608e04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608e04u; recomp_jump(c, 0x8608e05u); return;
return; }
case 0x8608e05u: {
    c->r[3] = c->r[4];  /* 08608e05 MOV EBX,ESP */
    c->eip = 0x8608e05u; recomp_jump(c, 0x8608e07u); return;
return; }
case 0x8608e07u: {
    {   /* 08608e07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608e07u; recomp_jump(c, 0x8608e08u); return;
return; }
case 0x8608e08u: {
    {   /* 08608e08 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608e08u; recomp_jump(c, 0x8608e0bu); return;
return; }
case 0x8608e0bu: {
    {   /* 08608e0b ADD ESP,0x4 */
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
    c->eip = 0x8608e0bu; recomp_jump(c, 0x8608e0eu); return;
return; }
case 0x8608e0eu: {
    {   /* 08608e0e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608e0eu; recomp_jump(c, 0x8608e0fu); return;
return; }
case 0x8608e0fu: {
    c->r[5] = c->r[4];  /* 08608e0f MOV EBP,ESP */
    c->eip = 0x8608e0fu; recomp_jump(c, 0x8608e11u); return;
return; }
case 0x8608e11u: {
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 08608e11 MOV EAX,dword ptr [EBX + 0x10] */
    c->eip = 0x8608e11u; recomp_jump(c, 0x8608e14u); return;
return; }
case 0x8608e14u: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 08608e14 MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x8608e14u; recomp_jump(c, 0x8608e17u); return;
return; }
case 0x8608e17u: {
    {   /* 08608e17 SUB ESP,0x20 */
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
    c->eip = 0x8608e17u; recomp_jump(c, 0x8608e1au); return;
return; }
case 0x8608e1au: {
    {   /* 08608e1a TEST AL,0xf */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608e1au; recomp_jump(c, 0x8608e1cu); return;
return; }
case 0x8608e1cu: {
    if (!c->eflags_zf) { c->eip = 0x8608e1cu; recomp_jump(c, 0x8608e5eu); return; }  /* 08608e1c JNE 0x8608e5e */
    c->eip = 0x8608e1cu; recomp_jump(c, 0x8608e1eu); return;
return; }
case 0x8608e1eu: {
    {   /* 08608e1e MOVAPS XMM1,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608e1eu; recomp_jump(c, 0x8608e22u); return;
return; }
case 0x8608e22u: {
    {   /* 08608e22 MOVLPS XMM1,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x8608e22u; recomp_jump(c, 0x8608e25u); return;
return; }
case 0x8608e25u: {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 08608e25 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x8608e25u; recomp_jump(c, 0x8608e28u); return;
return; }
case 0x8608e28u: {
    {   /* 08608e28 MOVAPS XMM2,xmmword ptr [EAX + 0x20] */
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x20u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x20u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608e28u; recomp_jump(c, 0x8608e2cu); return;
return; }
default: __builtin_trap(); } }
void fn_08608e2c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608e2cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 08608e2c MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x8608e2cu; recomp_jump(c, 0x8608e2fu); return;
return; }
case 0x8608e2fu: {
    {   /* 08608e2f MOVSS XMM0,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x8608e2fu; recomp_jump(c, 0x8608e34u); return;
return; }
case 0x8608e34u: {
    {   /* 08608e34 SHUFPS XMM0,XMM0,0x0 */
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
    c->eip = 0x8608e34u; recomp_jump(c, 0x8608e38u); return;
return; }
case 0x8608e38u: {
    {   /* 08608e38 MULPS XMM0,XMM2 */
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
    c->eip = 0x8608e38u; recomp_jump(c, 0x8608e3bu); return;
return; }
case 0x8608e3bu: {
    {   /* 08608e3b MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608e3bu; recomp_jump(c, 0x8608e3eu); return;
return; }
case 0x8608e3eu: {
    {   /* 08608e3e MOVAPS XMM0,xmmword ptr [EAX + 0x10] */
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x10u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x10u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608e3eu; recomp_jump(c, 0x8608e42u); return;
return; }
case 0x8608e42u: {
    {   /* 08608e42 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608e42u; recomp_jump(c, 0x8608e45u); return;
return; }
case 0x8608e45u: {
    {   /* 08608e45 SHUFPS XMM3,XMM1,0x55 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = d1_;
        c->xmm[3][1] = d1_;
        c->xmm[3][2] = s1_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x8608e45u; recomp_jump(c, 0x8608e49u); return;
return; }
case 0x8608e49u: {
    {   /* 08608e49 MULPS XMM3,XMM0 */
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
    c->eip = 0x8608e49u; recomp_jump(c, 0x8608e4cu); return;
return; }
case 0x8608e4cu: {
    {   /* 08608e4c MOVAPS XMM0,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608e4cu; recomp_jump(c, 0x8608e4fu); return;
return; }
case 0x8608e4fu: {
    {   /* 08608e4f MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8608e4fu; recomp_jump(c, 0x8608e52u); return;
return; }
case 0x8608e52u: {
    {   /* 08608e52 SHUFPS XMM4,XMM1,0x0 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = d0_;
        c->xmm[4][1] = d0_;
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s0_;
    }
    c->eip = 0x8608e52u; recomp_jump(c, 0x8608e56u); return;
return; }
case 0x8608e56u: {
    {   /* 08608e56 MULPS XMM4,XMM0 */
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
    c->eip = 0x8608e56u; recomp_jump(c, 0x8608e59u); return;
return; }
case 0x8608e59u: {
    {   /* 08608e59 MOVAPS XMM0,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608e59u; recomp_jump(c, 0x8608e5cu); return;
return; }
case 0x8608e5cu: {
    c->eip = 0x8608e5cu; recomp_jump(c, 0x8608eaeu); return;  /* 08608e5c JMP 0x8608eae */
return; }
case 0x8608e5eu: {
    {   /* 08608e5e MOVAPS XMM0,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608e5eu; recomp_jump(c, 0x8608e62u); return;
return; }
case 0x8608e62u: {
    {   /* 08608e62 MOVLPS XMM0,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8608e62u; recomp_jump(c, 0x8608e65u); return;
return; }
case 0x8608e65u: {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 08608e65 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x8608e65u; recomp_jump(c, 0x8608e68u); return;
return; }
case 0x8608e68u: {
    {   /* 08608e68 MOVAPS XMM2,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608e68u; recomp_jump(c, 0x8608e6cu); return;
return; }
case 0x8608e6cu: {
    {   /* 08608e6c MOVLPS XMM2,qword ptr [EAX + 0x20] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x8608e6cu; recomp_jump(c, 0x8608e70u); return;
return; }
case 0x8608e70u: {
    {   /* 08608e70 MOVHPS XMM2,qword ptr [EAX + 0x28] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x28u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x28u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x8608e70u; recomp_jump(c, 0x8608e74u); return;
return; }
case 0x8608e74u: {
    {   /* 08608e74 MOVAPS XMM3,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608e74u; recomp_jump(c, 0x8608e78u); return;
return; }
case 0x8608e78u: {
    {   /* 08608e78 MOVLPS XMM3,qword ptr [EAX + 0x10] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
    }
    c->eip = 0x8608e78u; recomp_jump(c, 0x8608e7cu); return;
return; }
case 0x8608e7cu: {
    {   /* 08608e7c MOVHPS XMM3,qword ptr [EAX + 0x18] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[0] + 0x18u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x18u) + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x8608e7cu; recomp_jump(c, 0x8608e80u); return;
return; }
case 0x8608e80u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 08608e80 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x8608e80u; recomp_jump(c, 0x8608e83u); return;
return; }
case 0x8608e83u: {
    {   /* 08608e83 MOVSS XMM1,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 1, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8608e83u; recomp_jump(c, 0x8608e88u); return;
return; }
case 0x8608e88u: {
    {   /* 08608e88 SHUFPS XMM1,XMM1,0x0 */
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
    c->eip = 0x8608e88u; recomp_jump(c, 0x8608e8cu); return;
return; }
case 0x8608e8cu: {
    {   /* 08608e8c MULPS XMM2,XMM1 */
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
    c->eip = 0x8608e8cu; recomp_jump(c, 0x8608e8fu); return;
return; }
case 0x8608e8fu: {
    {   /* 08608e8f MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608e8fu; recomp_jump(c, 0x8608e92u); return;
return; }
case 0x8608e92u: {
    {   /* 08608e92 SHUFPS XMM1,XMM0,0x55 */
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
    c->eip = 0x8608e92u; recomp_jump(c, 0x8608e96u); return;
return; }
case 0x8608e96u: {
    {   /* 08608e96 MULPS XMM3,XMM1 */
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
    c->eip = 0x8608e96u; recomp_jump(c, 0x8608e99u); return;
return; }
case 0x8608e99u: {
    {   /* 08608e99 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608e99u; recomp_jump(c, 0x8608e9cu); return;
return; }
default: __builtin_trap(); } }
void fn_08608e9c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608e9cu: {
    {   /* 08608e9c SHUFPS XMM1,XMM0,0x0 */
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
    c->eip = 0x8608e9cu; recomp_jump(c, 0x8608ea0u); return;
return; }
case 0x8608ea0u: {
    {   /* 08608ea0 MOVAPS XMM0,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608ea0u; recomp_jump(c, 0x8608ea4u); return;
return; }
case 0x8608ea4u: {
    {   /* 08608ea4 MOVLPS XMM0,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8608ea4u; recomp_jump(c, 0x8608ea7u); return;
return; }
case 0x8608ea7u: {
    {   /* 08608ea7 MOVHPS XMM0,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x8608ea7u; recomp_jump(c, 0x8608eabu); return;
return; }
case 0x8608eabu: {
    {   /* 08608eab MULPS XMM0,XMM1 */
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
    c->eip = 0x8608eabu; recomp_jump(c, 0x8608eaeu); return;
return; }
case 0x8608eaeu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 08608eae MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x8608eaeu; recomp_jump(c, 0x8608eb1u); return;
return; }
case 0x8608eb1u: {
    {   /* 08608eb1 ADDPS XMM0,XMM3 */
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
    c->eip = 0x8608eb1u; recomp_jump(c, 0x8608eb4u); return;
return; }
case 0x8608eb4u: {
    {   /* 08608eb4 ADDPS XMM0,XMM2 */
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
    c->eip = 0x8608eb4u; recomp_jump(c, 0x8608eb7u); return;
return; }
case 0x8608eb7u: {
    {   /* 08608eb7 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608eb7u; recomp_jump(c, 0x8608ebau); return;
return; }
case 0x8608ebau: {
    {   /* 08608eba MOVHLPS XMM1,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[1][0] = lo_; c->xmm[1][1] = hi_;
    }
    c->eip = 0x8608ebau; recomp_jump(c, 0x8608ebdu); return;
return; }
case 0x8608ebdu: {
    {   /* 08608ebd MOVLPS qword ptr [EAX],XMM0 */
        uint32_t d0_ = rd32(c->r[0] + 0u);
        uint32_t d1_ = rd32(c->r[0] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[0] + 0u, c->xmm[0][0]);
        wr32(c->r[0] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x8608ebdu; recomp_jump(c, 0x8608ec0u); return;
return; }
case 0x8608ec0u: {
    wrf32((c->r[0] + 0x8u), xmm_f32(c, 1));  /* 08608ec0 MOVSS dword ptr [EAX + 0x8],XMM1 */
    c->eip = 0x8608ec0u; recomp_jump(c, 0x8608ec5u); return;
return; }
case 0x8608ec5u: {
    c->r[4] = c->r[5];  /* 08608ec5 MOV ESP,EBP */
    c->eip = 0x8608ec5u; recomp_jump(c, 0x8608ec7u); return;
return; }
case 0x8608ec7u: {
    {   /* 08608ec7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8608ec7u; recomp_jump(c, 0x8608ec8u); return;
return; }
case 0x8608ec8u: {
    c->r[4] = c->r[3];  /* 08608ec8 MOV ESP,EBX */
    c->eip = 0x8608ec8u; recomp_jump(c, 0x8608ecau); return;
return; }
case 0x8608ecau: {
    {   /* 08608eca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8608ecau; recomp_jump(c, 0x8608ecbu); return;
return; }
case 0x8608ecbu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 08608ecb RET 0xc */
return; }
case 0x8608ed3u: {
    c->r[7] = c->r[7];  /* 08608ed3 MOV EDI,EDI */
    c->eip = 0x8608ed3u; recomp_jump(c, 0x8608ed5u); return;
return; }
case 0x8608ed5u: {
    {   /* 08608ed5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608ed5u; recomp_jump(c, 0x8608ed6u); return;
return; }
case 0x8608ed6u: {
    c->r[3] = c->r[4];  /* 08608ed6 MOV EBX,ESP */
    c->eip = 0x8608ed6u; recomp_jump(c, 0x8608ed8u); return;
return; }
case 0x8608ed8u: {
    {   /* 08608ed8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608ed8u; recomp_jump(c, 0x8608ed9u); return;
return; }
case 0x8608ed9u: {
    {   /* 08608ed9 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608ed9u; recomp_jump(c, 0x8608edcu); return;
return; }
case 0x8608edcu: {
    {   /* 08608edc ADD ESP,0x4 */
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
    c->eip = 0x8608edcu; recomp_jump(c, 0x8608edfu); return;
return; }
case 0x8608edfu: {
    {   /* 08608edf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608edfu; recomp_jump(c, 0x8608ee0u); return;
return; }
case 0x8608ee0u: {
    c->r[5] = c->r[4];  /* 08608ee0 MOV EBP,ESP */
    c->eip = 0x8608ee0u; recomp_jump(c, 0x8608ee2u); return;
return; }
case 0x8608ee2u: {
    {   /* 08608ee2 SUB ESP,0x20 */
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
    c->eip = 0x8608ee2u; recomp_jump(c, 0x8608ee5u); return;
return; }
case 0x8608ee5u: {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 08608ee5 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x8608ee5u; recomp_jump(c, 0x8608ee8u); return;
return; }
case 0x8608ee8u: {
    c->r[1] = rd32(c->r[0]);  /* 08608ee8 MOV ECX,dword ptr [EAX] */
    c->eip = 0x8608ee8u; recomp_jump(c, 0x8608eeau); return;
return; }
case 0x8608eeau: {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 08608eea MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x8608eeau; recomp_jump(c, 0x8608eedu); return;
return; }
case 0x8608eedu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 08608eed MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x8608eedu; recomp_jump(c, 0x8608ef0u); return;
return; }
case 0x8608ef0u: {
    {   /* 08608ef0 MOVSS XMM2,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 2, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x8608ef0u; recomp_jump(c, 0x8608ef5u); return;
return; }
case 0x8608ef5u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 08608ef5 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x8608ef5u; recomp_jump(c, 0x8608ef8u); return;
return; }
default: __builtin_trap(); } }
void fn_08608ef8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608ef8u: {
    {   /* 08608ef8 MOVSS XMM3,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 3, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x8608ef8u; recomp_jump(c, 0x8608efdu); return;
return; }
case 0x8608efdu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 08608efd MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x8608efdu; recomp_jump(c, 0x8608f00u); return;
return; }
case 0x8608f00u: {
    {   /* 08608f00 MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608f00u; recomp_jump(c, 0x8608f03u); return;
return; }
case 0x8608f03u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 3));  /* 08608f03 MULSS XMM0,XMM3 */
    c->eip = 0x8608f03u; recomp_jump(c, 0x8608f07u); return;
return; }
case 0x8608f07u: {
    {   /* 08608f07 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608f07u; recomp_jump(c, 0x8608f0au); return;
return; }
case 0x8608f0au: {
    {   /* 08608f0a MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608f0au; recomp_jump(c, 0x8608f0du); return;
return; }
case 0x8608f0du: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 2));  /* 08608f0d MULSS XMM0,XMM2 */
    c->eip = 0x8608f0du; recomp_jump(c, 0x8608f11u); return;
return; }
case 0x8608f11u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 1));  /* 08608f11 ADDSS XMM0,XMM1 */
    c->eip = 0x8608f11u; recomp_jump(c, 0x8608f15u); return;
return; }
case 0x8608f15u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x28800000u));  /* 08608f15 MOV dword ptr [EBP + -0x4],0x28800000 */
    c->eip = 0x8608f15u; recomp_jump(c, 0x8608f1cu); return;
return; }
case 0x8608f1cu: {
    {   /* 08608f1c MOVSS XMM1,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 1, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8608f1cu; recomp_jump(c, 0x8608f21u); return;
return; }
case 0x8608f21u: {
    recomp_comis(c, xmm_f32(c, 1), xmm_f32(c, 0));  /* 08608f21 COMISS XMM1,XMM0 */
    c->eip = 0x8608f21u; recomp_jump(c, 0x8608f24u); return;
return; }
case 0x8608f24u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8608f24u; recomp_jump(c, 0x8608f2fu); return; }  /* 08608f24 JBE 0x8608f2f */
    c->eip = 0x8608f24u; recomp_jump(c, 0x8608f26u); return;
return; }
case 0x8608f26u: {
    {   /* 08608f26 XORPS XMM0,XMM0 */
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
    c->eip = 0x8608f26u; recomp_jump(c, 0x8608f29u); return;
return; }
case 0x8608f29u: {
    wrf32(c->r[0], xmm_f32(c, 0));  /* 08608f29 MOVSS dword ptr [EAX],XMM0 */
    c->eip = 0x8608f29u; recomp_jump(c, 0x8608f2du); return;
return; }
case 0x8608f2du: {
    c->eip = 0x8608f2du; recomp_jump(c, 0x8608f7bu); return;  /* 08608f2d JMP 0x8608f7b */
return; }
case 0x8608f2fu: {
    {   /* 08608f2f MOVAPS xmmword ptr [EBP + -0x20],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xffffffe0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffe0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffe0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffe0u) + 12u, s3_);
    }
    c->eip = 0x8608f2fu; recomp_jump(c, 0x8608f33u); return;
return; }
case 0x8608f33u: {
    {   /* 08608f33 RSQRTSS XMM1,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[1][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x8608f33u; recomp_jump(c, 0x8608f37u); return;
return; }
case 0x8608f37u: {
    wrf32((c->r[5] + 0xffffffe0u), xmm_f32(c, 1));  /* 08608f37 MOVSS dword ptr [EBP + -0x20],XMM1 */
    c->eip = 0x8608f37u; recomp_jump(c, 0x8608f3cu); return;
return; }
case 0x8608f3cu: {
    {   /* 08608f3c MOVAPS XMM1,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608f3cu; recomp_jump(c, 0x8608f40u); return;
return; }
case 0x8608f40u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 1));  /* 08608f40 MULSS XMM0,XMM1 */
    c->eip = 0x8608f40u; recomp_jump(c, 0x8608f44u); return;
return; }
case 0x8608f44u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 1));  /* 08608f44 MULSS XMM0,XMM1 */
    c->eip = 0x8608f44u; recomp_jump(c, 0x8608f48u); return;
return; }
case 0x8608f48u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x40400000u));  /* 08608f48 MOV dword ptr [EBP + -0x4],0x40400000 */
    c->eip = 0x8608f48u; recomp_jump(c, 0x8608f4fu); return;
return; }
case 0x8608f4fu: {
    {   /* 08608f4f MOVSS XMM4,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 4, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[4][1] = 0u;
        c->xmm[4][2] = 0u;
        c->xmm[4][3] = 0u;
    }
    c->eip = 0x8608f4fu; recomp_jump(c, 0x8608f54u); return;
return; }
case 0x8608f54u: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) - xmm_f32(c, 0));  /* 08608f54 SUBSS XMM4,XMM0 */
    c->eip = 0x8608f54u; recomp_jump(c, 0x8608f58u); return;
return; }
case 0x8608f58u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3f000000u));  /* 08608f58 MOV dword ptr [EBP + -0x4],0x3f000000 */
    c->eip = 0x8608f58u; recomp_jump(c, 0x8608f5fu); return;
return; }
case 0x8608f5fu: {
    {   /* 08608f5f MOVSS XMM0,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x8608f5fu; recomp_jump(c, 0x8608f64u); return;
return; }
case 0x8608f64u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 1));  /* 08608f64 MULSS XMM0,XMM1 */
    c->eip = 0x8608f64u; recomp_jump(c, 0x8608f68u); return;
return; }
case 0x8608f68u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 4));  /* 08608f68 MULSS XMM0,XMM4 */
    c->eip = 0x8608f68u; recomp_jump(c, 0x8608f6cu); return;
return; }
case 0x8608f6cu: {
    {   /* 08608f6c MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608f6cu; recomp_jump(c, 0x8608f6fu); return;
return; }
case 0x8608f6fu: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 2));  /* 08608f6f MULSS XMM1,XMM2 */
    c->eip = 0x8608f6fu; recomp_jump(c, 0x8608f73u); return;
return; }
case 0x8608f73u: {
    wrf32(c->r[0], xmm_f32(c, 1));  /* 08608f73 MOVSS dword ptr [EAX],XMM1 */
    c->eip = 0x8608f73u; recomp_jump(c, 0x8608f77u); return;
return; }
case 0x8608f77u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 3));  /* 08608f77 MULSS XMM0,XMM3 */
    c->eip = 0x8608f77u; recomp_jump(c, 0x8608f7bu); return;
return; }
default: __builtin_trap(); } }
void fn_08608f7b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608f7bu: {
    wrf32((c->r[0] + 0x4u), xmm_f32(c, 0));  /* 08608f7b MOVSS dword ptr [EAX + 0x4],XMM0 */
    c->eip = 0x8608f7bu; recomp_jump(c, 0x8608f80u); return;
return; }
case 0x8608f80u: {
    c->r[4] = c->r[5];  /* 08608f80 MOV ESP,EBP */
    c->eip = 0x8608f80u; recomp_jump(c, 0x8608f82u); return;
return; }
case 0x8608f82u: {
    {   /* 08608f82 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8608f82u; recomp_jump(c, 0x8608f83u); return;
return; }
case 0x8608f83u: {
    c->r[4] = c->r[3];  /* 08608f83 MOV ESP,EBX */
    c->eip = 0x8608f83u; recomp_jump(c, 0x8608f85u); return;
return; }
case 0x8608f85u: {
    {   /* 08608f85 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8608f85u; recomp_jump(c, 0x8608f86u); return;
return; }
case 0x8608f86u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 08608f86 RET 0x8 */
return; }
case 0x8608f8eu: {
    c->r[7] = c->r[7];  /* 08608f8e MOV EDI,EDI */
    c->eip = 0x8608f8eu; recomp_jump(c, 0x8608f90u); return;
return; }
case 0x8608f90u: {
    {   /* 08608f90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608f90u; recomp_jump(c, 0x8608f91u); return;
return; }
case 0x8608f91u: {
    c->r[3] = c->r[4];  /* 08608f91 MOV EBX,ESP */
    c->eip = 0x8608f91u; recomp_jump(c, 0x8608f93u); return;
return; }
case 0x8608f93u: {
    {   /* 08608f93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608f93u; recomp_jump(c, 0x8608f94u); return;
return; }
case 0x8608f94u: {
    {   /* 08608f94 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8608f94u; recomp_jump(c, 0x8608f97u); return;
return; }
case 0x8608f97u: {
    {   /* 08608f97 ADD ESP,0x4 */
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
    c->eip = 0x8608f97u; recomp_jump(c, 0x8608f9au); return;
return; }
case 0x8608f9au: {
    {   /* 08608f9a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8608f9au; recomp_jump(c, 0x8608f9bu); return;
return; }
case 0x8608f9bu: {
    c->r[5] = c->r[4];  /* 08608f9b MOV EBP,ESP */
    c->eip = 0x8608f9bu; recomp_jump(c, 0x8608f9du); return;
return; }
case 0x8608f9du: {
    {   /* 08608f9d SUB ESP,0x10 */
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
    c->eip = 0x8608f9du; recomp_jump(c, 0x8608fa0u); return;
return; }
case 0x8608fa0u: {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 08608fa0 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x8608fa0u; recomp_jump(c, 0x8608fa3u); return;
return; }
case 0x8608fa3u: {
    {   /* 08608fa3 MOVAPS XMM1,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8608fa3u; recomp_jump(c, 0x8608fa7u); return;
return; }
case 0x8608fa7u: {
    {   /* 08608fa7 MOVLPS XMM1,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x8608fa7u; recomp_jump(c, 0x8608faau); return;
return; }
case 0x8608faau: {
    {   /* 08608faa MOVHPS XMM1,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8608faau; recomp_jump(c, 0x8608faeu); return;
return; }
case 0x8608faeu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 08608fae MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x8608faeu; recomp_jump(c, 0x8608fb1u); return;
return; }
case 0x8608fb1u: {
    {   /* 08608fb1 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608fb1u; recomp_jump(c, 0x8608fb4u); return;
return; }
case 0x8608fb4u: {
    {   /* 08608fb4 MULPS XMM0,XMM1 */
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
    c->eip = 0x8608fb4u; recomp_jump(c, 0x8608fb7u); return;
return; }
case 0x8608fb7u: {
    {   /* 08608fb7 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608fb7u; recomp_jump(c, 0x8608fbau); return;
return; }
case 0x8608fbau: {
    {   /* 08608fba MOVHLPS XMM2,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[2][0] = lo_; c->xmm[2][1] = hi_;
    }
    c->eip = 0x8608fbau; recomp_jump(c, 0x8608fbdu); return;
return; }
case 0x8608fbdu: {
    {   /* 08608fbd ADDPS XMM0,XMM2 */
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
    c->eip = 0x8608fbdu; recomp_jump(c, 0x8608fc0u); return;
return; }
case 0x8608fc0u: {
    {   /* 08608fc0 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608fc0u; recomp_jump(c, 0x8608fc3u); return;
return; }
case 0x8608fc3u: {
    {   /* 08608fc3 SHUFPS XMM2,XMM0,0x55 */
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
    c->eip = 0x8608fc3u; recomp_jump(c, 0x8608fc7u); return;
return; }
case 0x8608fc7u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 08608fc7 ADDSS XMM0,XMM2 */
    c->eip = 0x8608fc7u; recomp_jump(c, 0x8608fcbu); return;
return; }
case 0x8608fcbu: {
    {   /* 08608fcb MOVAPS xmmword ptr [EBP + -0x10],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xfffffff0u) + 0u, s0_);
        wr32((c->r[5] + 0xfffffff0u) + 4u, s1_);
        wr32((c->r[5] + 0xfffffff0u) + 8u, s2_);
        wr32((c->r[5] + 0xfffffff0u) + 12u, s3_);
    }
    c->eip = 0x8608fcbu; recomp_jump(c, 0x8608fcfu); return;
return; }
case 0x8608fcfu: {
    {   /* 08608fcf RCPSS XMM2,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[2][0] = sse_float_bits(1.0f / b0_);
    }
    c->eip = 0x8608fcfu; recomp_jump(c, 0x8608fd3u); return;
return; }
case 0x8608fd3u: {
    wrf32((c->r[5] + 0xfffffff0u), xmm_f32(c, 2));  /* 08608fd3 MOVSS dword ptr [EBP + -0x10],XMM2 */
    c->eip = 0x8608fd3u; recomp_jump(c, 0x8608fd8u); return;
return; }
case 0x8608fd8u: {
    {   /* 08608fd8 MOVAPS XMM2,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608fd8u; recomp_jump(c, 0x8608fdcu); return;
return; }
default: __builtin_trap(); } }
void fn_08608fdc(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8608fdcu: {
    {   /* 08608fdc MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8608fdcu; recomp_jump(c, 0x8608fdfu); return;
return; }
case 0x8608fdfu: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 0));  /* 08608fdf MULSS XMM3,XMM0 */
    c->eip = 0x8608fdfu; recomp_jump(c, 0x8608fe3u); return;
return; }
case 0x8608fe3u: {
    {   /* 08608fe3 MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608fe3u; recomp_jump(c, 0x8608fe6u); return;
return; }
case 0x8608fe6u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 08608fe6 ADDSS XMM0,XMM2 */
    c->eip = 0x8608fe6u; recomp_jump(c, 0x8608feau); return;
return; }
case 0x8608feau: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 2));  /* 08608fea MULSS XMM3,XMM2 */
    c->eip = 0x8608feau; recomp_jump(c, 0x8608feeu); return;
return; }
case 0x8608feeu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) - xmm_f32(c, 3));  /* 08608fee SUBSS XMM0,XMM3 */
    c->eip = 0x8608feeu; recomp_jump(c, 0x8608ff2u); return;
return; }
case 0x8608ff2u: {
    {   /* 08608ff2 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8608ff2u; recomp_jump(c, 0x8608ff5u); return;
return; }
case 0x8608ff5u: {
    {   /* 08608ff5 SHUFPS XMM2,XMM0,0x0 */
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
    c->eip = 0x8608ff5u; recomp_jump(c, 0x8608ff9u); return;
return; }
case 0x8608ff9u: {
    {   /* 08608ff9 MOVAPS XMM0,xmmword ptr [0x8629740] */
        uint32_t s0_ = rd32(0x8629740u + 0u);
        uint32_t s1_ = rd32(0x8629740u + 4u);
        uint32_t s2_ = rd32(0x8629740u + 8u);
        uint32_t s3_ = rd32(0x8629740u + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8608ff9u; recomp_jump(c, 0x8609000u); return;
return; }
case 0x8609000u: {
    {   /* 08609000 MULPS XMM1,XMM0 */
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
    c->eip = 0x8609000u; recomp_jump(c, 0x8609003u); return;
return; }
case 0x8609003u: {
    {   /* 08609003 MULPS XMM1,XMM2 */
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
    c->eip = 0x8609003u; recomp_jump(c, 0x8609006u); return;
return; }
case 0x8609006u: {
    {   /* 08609006 MOVUPS xmmword ptr [EAX],XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x8609006u; recomp_jump(c, 0x8609009u); return;
return; }
case 0x8609009u: {
    c->r[4] = c->r[5];  /* 08609009 MOV ESP,EBP */
    c->eip = 0x8609009u; recomp_jump(c, 0x860900bu); return;
return; }
case 0x860900bu: {
    {   /* 0860900b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x860900bu; recomp_jump(c, 0x860900cu); return;
return; }
case 0x860900cu: {
    c->r[4] = c->r[3];  /* 0860900c MOV ESP,EBX */
    c->eip = 0x860900cu; recomp_jump(c, 0x860900eu); return;
return; }
case 0x860900eu: {
    {   /* 0860900e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x860900eu; recomp_jump(c, 0x860900fu); return;
return; }
case 0x860900fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0860900f RET 0x8 */
return; }
case 0x8609017u: {
    c->r[7] = c->r[7];  /* 08609017 MOV EDI,EDI */
    c->eip = 0x8609017u; recomp_jump(c, 0x8609019u); return;
return; }
case 0x8609019u: {
    {   /* 08609019 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609019u; recomp_jump(c, 0x860901au); return;
return; }
case 0x860901au: {
    c->r[3] = c->r[4];  /* 0860901a MOV EBX,ESP */
    c->eip = 0x860901au; recomp_jump(c, 0x860901cu); return;
return; }
case 0x860901cu: {
    {   /* 0860901c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860901cu; recomp_jump(c, 0x860901du); return;
return; }
case 0x860901du: {
    {   /* 0860901d AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x860901du; recomp_jump(c, 0x8609020u); return;
return; }
case 0x8609020u: {
    {   /* 08609020 ADD ESP,0x4 */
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
    c->eip = 0x8609020u; recomp_jump(c, 0x8609023u); return;
return; }
case 0x8609023u: {
    {   /* 08609023 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609023u; recomp_jump(c, 0x8609024u); return;
return; }
case 0x8609024u: {
    c->r[5] = c->r[4];  /* 08609024 MOV EBP,ESP */
    c->eip = 0x8609024u; recomp_jump(c, 0x8609026u); return;
return; }
case 0x8609026u: {
    {   /* 08609026 SUB ESP,0x30 */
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
    c->eip = 0x8609026u; recomp_jump(c, 0x8609029u); return;
return; }
case 0x8609029u: {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 08609029 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x8609029u; recomp_jump(c, 0x860902cu); return;
return; }
case 0x860902cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0860902c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x860902cu; recomp_jump(c, 0x860902fu); return;
return; }
case 0x860902fu: {
    {   /* 0860902f MOVSS XMM0,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x860902fu; recomp_jump(c, 0x8609034u); return;
return; }
case 0x8609034u: {
    c->r[0] = 0x8428a00u;  /* 08609034 MOV EAX,0x8428a00 */
    c->eip = 0x8609034u; recomp_jump(c, 0x8609039u); return;
return; }
case 0x8609039u: {
    {   /* 08609039 MOVAPS XMM1,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609039u; recomp_jump(c, 0x860903cu); return;
return; }
case 0x860903cu: {
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 0860903c MOV EAX,dword ptr [EBX + 0x10] */
    c->eip = 0x860903cu; recomp_jump(c, 0x860903fu); return;
return; }
default: __builtin_trap(); } }
void fn_0860903f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860903fu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0860903f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x860903fu; recomp_jump(c, 0x8609042u); return;
return; }
case 0x8609042u: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 08609042 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x8609042u; recomp_jump(c, 0x8609045u); return;
return; }
case 0x8609045u: {
    {   /* 08609045 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609045u; recomp_jump(c, 0x8609048u); return;
return; }
case 0x8609048u: {
    uint32_t lanes[4]={c->xmm[2][0],c->xmm[0][0],c->xmm[2][1],c->xmm[0][1]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x8609048u; recomp_jump(c, 0x860904bu); return;
return; }
case 0x860904bu: {
    {   /* 0860904b MOVSS XMM0,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x860904bu; recomp_jump(c, 0x8609050u); return;
return; }
case 0x8609050u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 08609050 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x8609050u; recomp_jump(c, 0x8609053u); return;
return; }
case 0x8609053u: {
    {   /* 08609053 MOVSS XMM3,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 3, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x8609053u; recomp_jump(c, 0x8609058u); return;
return; }
case 0x8609058u: {
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 08609058 LEA EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x8609058u; recomp_jump(c, 0x860905bu); return;
return; }
case 0x860905bu: {
    {   /* 0860905b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860905bu; recomp_jump(c, 0x860905cu); return;
return; }
case 0x860905cu: {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0860905c LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x860905cu; recomp_jump(c, 0x860905fu); return;
return; }
case 0x860905fu: {
    uint32_t lanes[4]={c->xmm[3][0],c->xmm[0][0],c->xmm[3][1],c->xmm[0][1]}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x860905fu; recomp_jump(c, 0x8609062u); return;
return; }
case 0x8609062u: {
    {   /* 08609062 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609062u; recomp_jump(c, 0x8609063u); return;
return; }
case 0x8609063u: {
    {   /* 08609063 MOVLHPS XMM3,XMM2 */
        uint32_t lo_ = c->xmm[2][0], hi_ = c->xmm[2][1];
        c->xmm[3][2] = lo_; c->xmm[3][3] = hi_;
    }
    c->eip = 0x8609063u; recomp_jump(c, 0x8609066u); return;
return; }
case 0x8609066u: {
    {   /* 08609066 MULPS XMM3,XMM1 */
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
    c->eip = 0x8609066u; recomp_jump(c, 0x8609069u); return;
return; }
case 0x8609069u: {
    {   /* 08609069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609069u; recomp_jump(c, 0x860906au); return;
return; }
case 0x860906au: {
    {   /* 0860906a MOVAPS xmmword ptr [EBP + -0x20],XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        wr32((c->r[5] + 0xffffffe0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffe0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffe0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffe0u) + 12u, s3_);
    }
    c->eip = 0x860906au; recomp_jump(c, 0x860906eu); return;
return; }
case 0x860906eu: {
    {   /* 0860906e CALL 0x8609c99 */
        c->r[4] -= 4; wr32(c->r[4], 0x8609073u);
        recomp_call(c, 0x8609c99u);
    }
    c->eip = 0x860906eu; recomp_jump(c, 0x8609073u); return;
return; }
case 0x8609073u: {
    {   /* 08609073 MOVAPS XMM0,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609073u; recomp_jump(c, 0x8609077u); return;
return; }
case 0x8609077u: {
    {   /* 08609077 MOVAPS XMM4,xmmword ptr [0x84289f0] */
        uint32_t s0_ = rd32(0x84289f0u + 0u);
        uint32_t s1_ = rd32(0x84289f0u + 4u);
        uint32_t s2_ = rd32(0x84289f0u + 8u);
        uint32_t s3_ = rd32(0x84289f0u + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609077u; recomp_jump(c, 0x860907eu); return;
return; }
case 0x860907eu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 0860907e MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x860907eu; recomp_jump(c, 0x8609081u); return;
return; }
case 0x8609081u: {
    {   /* 08609081 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609081u; recomp_jump(c, 0x8609084u); return;
return; }
case 0x8609084u: {
    {   /* 08609084 SHUFPS XMM1,xmmword ptr [EBP + -0x30],0x99 */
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
    c->eip = 0x8609084u; recomp_jump(c, 0x8609089u); return;
return; }
case 0x8609089u: {
    {   /* 08609089 SHUFPS XMM0,xmmword ptr [EBP + -0x30],0x0 */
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
    c->eip = 0x8609089u; recomp_jump(c, 0x860908eu); return;
return; }
case 0x860908eu: {
    {   /* 0860908e MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860908eu; recomp_jump(c, 0x8609091u); return;
return; }
case 0x8609091u: {
    {   /* 08609091 SHUFPS XMM2,XMM1,0xf7 */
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
    c->eip = 0x8609091u; recomp_jump(c, 0x8609095u); return;
return; }
case 0x8609095u: {
    {   /* 08609095 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609095u; recomp_jump(c, 0x8609098u); return;
return; }
case 0x8609098u: {
    {   /* 08609098 SHUFPS XMM3,XMM1,0xa8 */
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
    c->eip = 0x8609098u; recomp_jump(c, 0x860909cu); return;
return; }
case 0x860909cu: {
    {   /* 0860909c SHUFPS XMM0,XMM0,0x8a */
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
    c->eip = 0x860909cu; recomp_jump(c, 0x86090a0u); return;
return; }
case 0x86090a0u: {
    {   /* 086090a0 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x86090a0u; recomp_jump(c, 0x86090a3u); return;
return; }
case 0x86090a3u: {
    {   /* 086090a3 SHUFPS XMM1,XMM0,0x8a */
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
    c->eip = 0x86090a3u; recomp_jump(c, 0x86090a7u); return;
return; }
case 0x86090a7u: {
    {   /* 086090a7 MOVAPS XMM5,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x86090a7u; recomp_jump(c, 0x86090aau); return;
return; }
case 0x86090aau: {
    {   /* 086090aa MULPS XMM0,XMM2 */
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
    c->eip = 0x86090aau; recomp_jump(c, 0x86090adu); return;
return; }
default: __builtin_trap(); } }
void fn_086090ad(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86090adu: {
    {   /* 086090ad MULPS XMM0,XMM3 */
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
    c->eip = 0x86090adu; recomp_jump(c, 0x86090b0u); return;
return; }
case 0x86090b0u: {
    {   /* 086090b0 SHUFPS XMM5,XMM3,0x1 */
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
    c->eip = 0x86090b0u; recomp_jump(c, 0x86090b4u); return;
return; }
case 0x86090b4u: {
    {   /* 086090b4 MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86090b4u; recomp_jump(c, 0x86090b7u); return;
return; }
case 0x86090b7u: {
    {   /* 086090b7 SHUFPS XMM3,XMM2,0x51 */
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
    c->eip = 0x86090b7u; recomp_jump(c, 0x86090bbu); return;
return; }
case 0x86090bbu: {
    {   /* 086090bb MULPS XMM1,XMM3 */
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
    c->eip = 0x86090bbu; recomp_jump(c, 0x86090beu); return;
return; }
case 0x86090beu: {
    {   /* 086090be MULPS XMM1,XMM5 */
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
    c->eip = 0x86090beu; recomp_jump(c, 0x86090c1u); return;
return; }
case 0x86090c1u: {
    {   /* 086090c1 XORPS XMM1,XMM4 */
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
    c->eip = 0x86090c1u; recomp_jump(c, 0x86090c4u); return;
return; }
case 0x86090c4u: {
    {   /* 086090c4 ADDPS XMM0,XMM1 */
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
    c->eip = 0x86090c4u; recomp_jump(c, 0x86090c7u); return;
return; }
case 0x86090c7u: {
    {   /* 086090c7 MOVUPS xmmword ptr [EAX],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x86090c7u; recomp_jump(c, 0x86090cau); return;
return; }
case 0x86090cau: {
    c->r[4] = c->r[5];  /* 086090ca MOV ESP,EBP */
    c->eip = 0x86090cau; recomp_jump(c, 0x86090ccu); return;
return; }
case 0x86090ccu: {
    {   /* 086090cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x86090ccu; recomp_jump(c, 0x86090cdu); return;
return; }
case 0x86090cdu: {
    c->r[4] = c->r[3];  /* 086090cd MOV ESP,EBX */
    c->eip = 0x86090cdu; recomp_jump(c, 0x86090cfu); return;
return; }
case 0x86090cfu: {
    {   /* 086090cf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x86090cfu; recomp_jump(c, 0x86090d0u); return;
return; }
case 0x86090d0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 086090d0 RET 0x10 */
return; }
case 0x86090d8u: {
    c->r[7] = c->r[7];  /* 086090d8 MOV EDI,EDI */
    c->eip = 0x86090d8u; recomp_jump(c, 0x86090dau); return;
return; }
case 0x86090dau: {
    {   /* 086090da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86090dau; recomp_jump(c, 0x86090dbu); return;
return; }
case 0x86090dbu: {
    c->r[3] = c->r[4];  /* 086090db MOV EBX,ESP */
    c->eip = 0x86090dbu; recomp_jump(c, 0x86090ddu); return;
return; }
case 0x86090ddu: {
    {   /* 086090dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86090ddu; recomp_jump(c, 0x86090deu); return;
return; }
case 0x86090deu: {
    {   /* 086090de AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86090deu; recomp_jump(c, 0x86090e1u); return;
return; }
case 0x86090e1u: {
    {   /* 086090e1 ADD ESP,0x4 */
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
    c->eip = 0x86090e1u; recomp_jump(c, 0x86090e4u); return;
return; }
case 0x86090e4u: {
    {   /* 086090e4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86090e4u; recomp_jump(c, 0x86090e5u); return;
return; }
case 0x86090e5u: {
    c->r[5] = c->r[4];  /* 086090e5 MOV EBP,ESP */
    c->eip = 0x86090e5u; recomp_jump(c, 0x86090e7u); return;
return; }
case 0x86090e7u: {
    {   /* 086090e7 SUB ESP,0x128 */
        uint32_t a_ = c->r[4], b_ = 0x128u;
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
    c->eip = 0x86090e7u; recomp_jump(c, 0x86090edu); return;
return; }
case 0x86090edu: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 086090ed MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x86090edu; recomp_jump(c, 0x86090f0u); return;
return; }
case 0x86090f0u: {
    {   /* 086090f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86090f0u; recomp_jump(c, 0x86090f1u); return;
return; }
case 0x86090f1u: {
    {   /* 086090f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86090f1u; recomp_jump(c, 0x86090f2u); return;
return; }
case 0x86090f2u: {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 086090f2 MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x86090f2u; recomp_jump(c, 0x86090f5u); return;
return; }
case 0x86090f5u: {
    {   /* 086090f5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86090f5u; recomp_jump(c, 0x86090f7u); return;
return; }
case 0x86090f7u: {
    c->r[2] = c->r[0];  /* 086090f7 MOV EDX,EAX */
    c->eip = 0x86090f7u; recomp_jump(c, 0x86090f9u); return;
return; }
case 0x86090f9u: {
    {   /* 086090f9 AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86090f9u; recomp_jump(c, 0x86090fcu); return;
return; }
case 0x86090fcu: {
    {   /* 086090fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x86090fcu; recomp_jump(c, 0x86090fdu); return;
return; }
case 0x86090fdu: {
    {   /* 086090fd CMP ECX,EAX */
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
    c->eip = 0x86090fdu; recomp_jump(c, 0x86090ffu); return;
return; }
default: __builtin_trap(); } }
void fn_086090ff(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86090ffu: {
    {   /* 086090ff SBB ESI,ESI */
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
    c->eip = 0x86090ffu; recomp_jump(c, 0x8609101u); return;
return; }
case 0x8609101u: {
    {   /* 08609101 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609101u; recomp_jump(c, 0x8609103u); return;
return; }
case 0x8609103u: {
    {   /* 08609103 SUB EAX,ESI */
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
    c->eip = 0x8609103u; recomp_jump(c, 0x8609105u); return;
return; }
case 0x8609105u: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 08609105 SHR ESI,0x2 */
    c->eip = 0x8609105u; recomp_jump(c, 0x8609108u); return;
return; }
case 0x8609108u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 08609108 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x8609108u; recomp_jump(c, 0x860910bu); return;
return; }
case 0x860910bu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0860910b MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x860910bu; recomp_jump(c, 0x860910eu); return;
return; }
case 0x860910eu: {
    if (c->eflags_zf) { c->eip = 0x860910eu; recomp_jump(c, 0x860927fu); return; }  /* 0860910e JE 0x860927f */
    c->eip = 0x860910eu; recomp_jump(c, 0x8609114u); return;
return; }
case 0x8609114u: {
    {   /* 08609114 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609114u; recomp_jump(c, 0x8609116u); return;
return; }
case 0x8609116u: {
    {   /* 08609116 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609116u; recomp_jump(c, 0x8609118u); return;
return; }
case 0x8609118u: {
    {   /* 08609118 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609118u; recomp_jump(c, 0x860911bu); return;
return; }
case 0x860911bu: {
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 0860911b LEA ECX,dword ptr [EBP + -0x120] */
    c->eip = 0x860911bu; recomp_jump(c, 0x8609121u); return;
return; }
case 0x8609121u: {
    {   /* 08609121 CALL 0x860740c */
        c->r[4] -= 4; wr32(c->r[4], 0x8609126u);
        recomp_call(c, 0x860740cu);
    }
    c->eip = 0x8609121u; recomp_jump(c, 0x8609126u); return;
return; }
case 0x8609126u: {
    {   /* 08609126 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609126u; recomp_jump(c, 0x8609128u); return;
return; }
case 0x8609128u: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 08609128 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x8609128u; recomp_jump(c, 0x860912bu); return;
return; }
case 0x860912bu: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 0860912b MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x860912bu; recomp_jump(c, 0x860912eu); return;
return; }
case 0x860912eu: {
    {   /* 0860912e XORPS XMM0,XMM0 */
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
    c->eip = 0x860912eu; recomp_jump(c, 0x8609131u); return;
return; }
case 0x8609131u: {
    {   /* 08609131 MOVAPS xmmword ptr [EBP + -0x20],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xffffffe0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffe0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffe0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffe0u) + 12u, s3_);
    }
    c->eip = 0x8609131u; recomp_jump(c, 0x8609135u); return;
return; }
case 0x8609135u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609135u; recomp_jump(c, 0x860927fu); return; }  /* 08609135 JBE 0x860927f */
    c->eip = 0x8609135u; recomp_jump(c, 0x860913bu); return;
return; }
case 0x860913bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0860913b MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x860913bu; recomp_jump(c, 0x860913eu); return;
return; }
case 0x860913eu: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 0860913e MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x860913eu; recomp_jump(c, 0x8609141u); return;
return; }
case 0x8609141u: {
    {   /* 08609141 MOVSS XMM3,dword ptr [ESI + 0x8] */
        xmm_set_f32(c, 3, rdf32((c->r[6] + 0x8u)));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x8609141u; recomp_jump(c, 0x8609146u); return;
return; }
case 0x8609146u: {
    {   /* 08609146 MOVAPS XMM1,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609146u; recomp_jump(c, 0x860914au); return;
return; }
case 0x860914au: {
    {   /* 0860914a MOVLPS XMM1,qword ptr [ESI] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[6] + 0u);
        uint32_t s1_ = rd32(c->r[6] + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x860914au; recomp_jump(c, 0x860914du); return;
return; }
case 0x860914du: {
    {   /* 0860914d MOVHPS XMM1,qword ptr [ESI + EAX*0x1] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0]) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x860914du; recomp_jump(c, 0x8609151u); return;
return; }
case 0x8609151u: {
    {   /* 08609151 MOVAPS XMM2,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609151u; recomp_jump(c, 0x8609155u); return;
return; }
case 0x8609155u: {
    {   /* 08609155 MOVLPS XMM2,qword ptr [ESI + EAX*0x2] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x8609155u; recomp_jump(c, 0x8609159u); return;
return; }
case 0x8609159u: {
    {   /* 08609159 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609159u; recomp_jump(c, 0x860915cu); return;
return; }
case 0x860915cu: {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 0860915c LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x860915cu; recomp_jump(c, 0x860915fu); return;
return; }
case 0x860915fu: {
    {   /* 0860915f MOVHPS XMM2,qword ptr [EDX + ESI*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x860915fu; recomp_jump(c, 0x8609163u); return;
return; }
case 0x8609163u: {
    {   /* 08609163 SHUFPS XMM1,XMM2,0xdd */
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
    c->eip = 0x8609163u; recomp_jump(c, 0x8609167u); return;
return; }
case 0x8609167u: {
    {   /* 08609167 SHUFPS XMM0,XMM2,0x88 */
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
    c->eip = 0x8609167u; recomp_jump(c, 0x860916bu); return;
return; }
case 0x860916bu: {
    {   /* 0860916b MOVSS XMM2,dword ptr [ESI + EAX*0x2 + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[6] + c->r[0] * 2u + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x860916bu; recomp_jump(c, 0x8609171u); return;
return; }
default: __builtin_trap(); } }
void fn_08609171(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609171u: {
    {   /* 08609171 MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609171u; recomp_jump(c, 0x8609174u); return;
return; }
case 0x8609174u: {
    {   /* 08609174 MOVSS XMM1,dword ptr [EDX + ESI*0x1 + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[2] + c->r[6] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8609174u; recomp_jump(c, 0x860917au); return;
return; }
case 0x860917au: {
    uint32_t lanes[4]={c->xmm[2][0],c->xmm[1][0],c->xmm[2][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x860917au; recomp_jump(c, 0x860917du); return;
return; }
case 0x860917du: {
    {   /* 0860917d MOVSS XMM1,dword ptr [EAX + ESI*0x1 + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + c->r[6] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x860917du; recomp_jump(c, 0x8609183u); return;
return; }
case 0x8609183u: {
    uint32_t lanes[4]={c->xmm[3][0],c->xmm[1][0],c->xmm[3][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x8609183u; recomp_jump(c, 0x8609186u); return;
return; }
case 0x8609186u: {
    {   /* 08609186 MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609186u; recomp_jump(c, 0x8609189u); return;
return; }
case 0x8609189u: {
    {   /* 08609189 MOVLHPS XMM1,XMM2 */
        uint32_t lo_ = c->xmm[2][0], hi_ = c->xmm[2][1];
        c->xmm[1][2] = lo_; c->xmm[1][3] = hi_;
    }
    c->eip = 0x8609189u; recomp_jump(c, 0x860918cu); return;
return; }
case 0x860918cu: {
    {   /* 0860918c MOVAPS XMM3,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x860918cu; recomp_jump(c, 0x860918fu); return;
return; }
case 0x860918fu: {
    {   /* 0860918f MULPS XMM3,xmmword ptr [EBP + -0xe0] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860918fu; recomp_jump(c, 0x8609196u); return;
return; }
case 0x8609196u: {
    {   /* 08609196 MOVAPS XMM5,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609196u; recomp_jump(c, 0x8609199u); return;
return; }
case 0x8609199u: {
    {   /* 08609199 MULPS XMM5,xmmword ptr [EBP + -0x120] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609199u; recomp_jump(c, 0x86091a0u); return;
return; }
case 0x86091a0u: {
    {   /* 086091a0 ADDPS XMM5,XMM3 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86091a0u; recomp_jump(c, 0x86091a3u); return;
return; }
case 0x86091a3u: {
    {   /* 086091a3 MOVAPS XMM3,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86091a3u; recomp_jump(c, 0x86091a6u); return;
return; }
case 0x86091a6u: {
    {   /* 086091a6 MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86091a6u; recomp_jump(c, 0x86091a9u); return;
return; }
case 0x86091a9u: {
    {   /* 086091a9 MULPS XMM2,xmmword ptr [EBP + -0xa0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86091a9u; recomp_jump(c, 0x86091b0u); return;
return; }
case 0x86091b0u: {
    {   /* 086091b0 ADDPS XMM3,XMM2 */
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
    c->eip = 0x86091b0u; recomp_jump(c, 0x86091b3u); return;
return; }
case 0x86091b3u: {
    {   /* 086091b3 MOVAPS XMM2,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86091b3u; recomp_jump(c, 0x86091b6u); return;
return; }
case 0x86091b6u: {
    {   /* 086091b6 ADDPS XMM2,xmmword ptr [EBP + -0x60] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86091b6u; recomp_jump(c, 0x86091bau); return;
return; }
case 0x86091bau: {
    {   /* 086091ba MOVAPS XMM5,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x86091bau; recomp_jump(c, 0x86091bdu); return;
return; }
case 0x86091bdu: {
    {   /* 086091bd MULPS XMM5,xmmword ptr [EBP + -0xd0] */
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
    c->eip = 0x86091bdu; recomp_jump(c, 0x86091c4u); return;
return; }
case 0x86091c4u: {
    {   /* 086091c4 MOVAPS XMM6,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x86091c4u; recomp_jump(c, 0x86091c7u); return;
return; }
case 0x86091c7u: {
    {   /* 086091c7 MULPS XMM6,xmmword ptr [EBP + -0x110] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86091c7u; recomp_jump(c, 0x86091ceu); return;
return; }
case 0x86091ceu: {
    {   /* 086091ce ADDPS XMM6,XMM5 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86091ceu; recomp_jump(c, 0x86091d1u); return;
return; }
case 0x86091d1u: {
    {   /* 086091d1 MOVAPS XMM5,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x86091d1u; recomp_jump(c, 0x86091d4u); return;
return; }
case 0x86091d4u: {
    {   /* 086091d4 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86091d4u; recomp_jump(c, 0x86091d7u); return;
return; }
case 0x86091d7u: {
    {   /* 086091d7 MULPS XMM3,xmmword ptr [EBP + -0x90] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86091d7u; recomp_jump(c, 0x86091deu); return;
return; }
case 0x86091deu: {
    {   /* 086091de ADDPS XMM5,XMM3 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86091deu; recomp_jump(c, 0x86091e1u); return;
return; }
case 0x86091e1u: {
    {   /* 086091e1 ADDPS XMM5,xmmword ptr [EBP + -0x50] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86091e1u; recomp_jump(c, 0x86091e5u); return;
return; }
case 0x86091e5u: {
    {   /* 086091e5 MOVAPS XMM6,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x86091e5u; recomp_jump(c, 0x86091e8u); return;
return; }
case 0x86091e8u: {
    {   /* 086091e8 MULPS XMM6,xmmword ptr [EBP + -0xc0] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86091e8u; recomp_jump(c, 0x86091efu); return;
return; }
case 0x86091efu: {
    {   /* 086091ef MULPS XMM4,xmmword ptr [EBP + -0xb0] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86091efu; recomp_jump(c, 0x86091f6u); return;
return; }
case 0x86091f6u: {
    {   /* 086091f6 MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x86091f6u; recomp_jump(c, 0x86091f9u); return;
return; }
default: __builtin_trap(); } }
void fn_086091f9(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86091f9u: {
    {   /* 086091f9 MULPS XMM7,xmmword ptr [EBP + -0x100] */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 0u));
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 4u));
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 8u));
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 12u));
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86091f9u; recomp_jump(c, 0x8609200u); return;
return; }
case 0x8609200u: {
    {   /* 08609200 MULPS XMM0,xmmword ptr [EBP + -0xf0] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609200u; recomp_jump(c, 0x8609207u); return;
return; }
case 0x8609207u: {
    {   /* 08609207 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609207u; recomp_jump(c, 0x860920au); return;
return; }
case 0x860920au: {
    {   /* 0860920a MULPS XMM3,xmmword ptr [EBP + -0x80] */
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
    c->eip = 0x860920au; recomp_jump(c, 0x860920eu); return;
return; }
case 0x860920eu: {
    {   /* 0860920e MULPS XMM1,xmmword ptr [EBP + -0x70] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860920eu; recomp_jump(c, 0x8609212u); return;
return; }
case 0x8609212u: {
    {   /* 08609212 ADDPS XMM0,XMM4 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609212u; recomp_jump(c, 0x8609215u); return;
return; }
case 0x8609215u: {
    {   /* 08609215 ADDPS XMM7,XMM6 */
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
    c->eip = 0x8609215u; recomp_jump(c, 0x8609218u); return;
return; }
case 0x8609218u: {
    {   /* 08609218 MOVAPS XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609218u; recomp_jump(c, 0x860921bu); return;
return; }
case 0x860921bu: {
    {   /* 0860921b ADDPS XMM6,XMM3 */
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
    c->eip = 0x860921bu; recomp_jump(c, 0x860921eu); return;
return; }
case 0x860921eu: {
    {   /* 0860921e MOVAPS XMM4,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x860921eu; recomp_jump(c, 0x8609221u); return;
return; }
case 0x8609221u: {
    {   /* 08609221 ADDPS XMM4,XMM1 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609221u; recomp_jump(c, 0x8609224u); return;
return; }
case 0x8609224u: {
    {   /* 08609224 ADDPS XMM4,xmmword ptr [EBP + -0x30] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609224u; recomp_jump(c, 0x8609228u); return;
return; }
case 0x8609228u: {
    {   /* 08609228 MOVAPS XMM3,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609228u; recomp_jump(c, 0x860922bu); return;
return; }
case 0x860922bu: {
    {   /* 0860922b ADDPS XMM3,xmmword ptr [EBP + -0x40] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x860922bu; recomp_jump(c, 0x860922fu); return;
return; }
case 0x860922fu: {
    {   /* 0860922f MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860922fu; recomp_jump(c, 0x8609232u); return;
return; }
case 0x8609232u: {
    uint32_t lanes[4]={c->xmm[0][0],c->xmm[5][0],c->xmm[0][1],c->xmm[5][1]}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x8609232u; recomp_jump(c, 0x8609235u); return;
return; }
case 0x8609235u: {
    {   /* 08609235 MOVLPS qword ptr [EDI],XMM0 */
        uint32_t d0_ = rd32(c->r[7] + 0u);
        uint32_t d1_ = rd32(c->r[7] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[7] + 0u, c->xmm[0][0]);
        wr32(c->r[7] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x8609235u; recomp_jump(c, 0x8609238u); return;
return; }
case 0x8609238u: {
    {   /* 08609238 MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609238u; recomp_jump(c, 0x860923bu); return;
return; }
case 0x860923bu: {
    uint32_t lanes[4]={c->xmm[1][0],c->xmm[4][0],c->xmm[1][1],c->xmm[4][1]}; __builtin_memcpy(c->xmm[1],lanes,16);
    c->eip = 0x860923bu; recomp_jump(c, 0x860923eu); return;
return; }
case 0x860923eu: {
    {   /* 0860923e MOVLPS qword ptr [EDI + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[7] + 0x8u) + 0u, c->xmm[1][0]);
        wr32((c->r[7] + 0x8u) + 4u, c->xmm[1][1]);
    }
    c->eip = 0x860923eu; recomp_jump(c, 0x8609242u); return;
return; }
case 0x8609242u: {
    {   /* 08609242 MOVHPS qword ptr [EDI + ECX*0x1],XMM0 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1]) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1]) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[7] + c->r[1]) + 0u, c->xmm[0][2]);
        wr32((c->r[7] + c->r[1]) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x8609242u; recomp_jump(c, 0x8609246u); return;
return; }
case 0x8609246u: {
    {   /* 08609246 MOVHPS qword ptr [ECX + EDI*0x1 + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[1] + c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[1] + c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[1] + c->r[7] + 0x8u) + 0u, c->xmm[1][2]);
        wr32((c->r[1] + c->r[7] + 0x8u) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x8609246u; recomp_jump(c, 0x860924bu); return;
return; }
case 0x860924bu: {
    uint32_t lanes[4]={c->xmm[2][2],c->xmm[5][2],c->xmm[2][3],c->xmm[5][3]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x860924bu; recomp_jump(c, 0x860924eu); return;
return; }
case 0x860924eu: {
    {   /* 0860924e MOVLPS qword ptr [EDI + ECX*0x2],XMM2 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[7] + c->r[1] * 2u) + 0u, c->xmm[2][0]);
        wr32((c->r[7] + c->r[1] * 2u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x860924eu; recomp_jump(c, 0x8609252u); return;
return; }
case 0x8609252u: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 08609252 LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8609252u; recomp_jump(c, 0x8609255u); return;
return; }
case 0x8609255u: {
    uint32_t lanes[4]={c->xmm[3][2],c->xmm[4][2],c->xmm[3][3],c->xmm[4][3]}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x8609255u; recomp_jump(c, 0x8609258u); return;
return; }
case 0x8609258u: {
    {   /* 08609258 MOVLPS qword ptr [EDI + ECX*0x2 + 0x8],XMM3 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[7] + c->r[1] * 2u + 0x8u) + 0u, c->xmm[3][0]);
        wr32((c->r[7] + c->r[1] * 2u + 0x8u) + 4u, c->xmm[3][1]);
    }
    c->eip = 0x8609258u; recomp_jump(c, 0x860925du); return;
return; }
case 0x860925du: {
    {   /* 0860925d MOVHPS qword ptr [EDX + EDI*0x1],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + c->r[7]) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + c->r[7]) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x860925du; recomp_jump(c, 0x8609261u); return;
return; }
case 0x8609261u: {
    {   /* 08609261 MOVHPS qword ptr [EDX + EDI*0x1 + 0x8],XMM3 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[2] + c->r[7] + 0x8u) + 0u, c->xmm[3][2]);
        wr32((c->r[2] + c->r[7] + 0x8u) + 4u, c->xmm[3][3]);
    }
    c->eip = 0x8609261u; recomp_jump(c, 0x8609266u); return;
return; }
case 0x8609266u: {
    c->r[2] = c->r[0];  /* 08609266 MOV EDX,EAX */
    c->eip = 0x8609266u; recomp_jump(c, 0x8609268u); return;
return; }
case 0x8609268u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609268 SHL EDX,0x2 */
    c->eip = 0x8609268u; recomp_jump(c, 0x860926bu); return;
return; }
case 0x860926bu: {
    {   /* 0860926b ADD ESI,EDX */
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
    c->eip = 0x860926bu; recomp_jump(c, 0x860926du); return;
return; }
default: __builtin_trap(); } }
void fn_0860926d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860926du: {
    c->r[2] = c->r[1];  /* 0860926d MOV EDX,ECX */
    c->eip = 0x860926du; recomp_jump(c, 0x860926fu); return;
return; }
case 0x860926fu: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 0860926f SHL EDX,0x2 */
    c->eip = 0x860926fu; recomp_jump(c, 0x8609272u); return;
return; }
case 0x8609272u: {
    {   /* 08609272 ADD EDI,EDX */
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
    c->eip = 0x8609272u; recomp_jump(c, 0x8609274u); return;
return; }
case 0x8609274u: {
    {   /* 08609274 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609274u; recomp_jump(c, 0x8609277u); return;
return; }
case 0x8609277u: {
    if (!c->eflags_zf) { c->eip = 0x8609277u; recomp_jump(c, 0x8609141u); return; }  /* 08609277 JNE 0x8609141 */
    c->eip = 0x8609277u; recomp_jump(c, 0x860927du); return;
return; }
case 0x860927du: {
    c->eip = 0x860927du; recomp_jump(c, 0x8609282u); return;  /* 0860927d JMP 0x8609282 */
return; }
case 0x860927fu: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 0860927f MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x860927fu; recomp_jump(c, 0x8609282u); return;
return; }
case 0x8609282u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 08609282 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x8609282u; recomp_jump(c, 0x8609285u); return;
return; }
case 0x8609285u: {
    {   /* 08609285 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609285u; recomp_jump(c, 0x8609287u); return;
return; }
case 0x8609287u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609287u; recomp_jump(c, 0x86092a1u); return; }  /* 08609287 JBE 0x86092a1 */
    c->eip = 0x8609287u; recomp_jump(c, 0x8609289u); return;
return; }
case 0x8609289u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 08609289 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x8609289u; recomp_jump(c, 0x860928cu); return;
return; }
case 0x860928cu: {
    {   /* 0860928c PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860928cu; recomp_jump(c, 0x860928fu); return;
return; }
case 0x860928fu: {
    {   /* 0860928f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860928fu; recomp_jump(c, 0x8609290u); return;
return; }
case 0x8609290u: {
    {   /* 08609290 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609290u; recomp_jump(c, 0x8609291u); return;
return; }
case 0x8609291u: {
    {   /* 08609291 CALL 0x860707d */
        c->r[4] -= 4; wr32(c->r[4], 0x8609296u);
        recomp_call(c, 0x860707du);
    }
    c->eip = 0x8609291u; recomp_jump(c, 0x8609296u); return;
return; }
case 0x8609296u: {
    {   /* 08609296 ADD ESI,dword ptr [EBX + 0x14] */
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
    c->eip = 0x8609296u; recomp_jump(c, 0x8609299u); return;
return; }
case 0x8609299u: {
    {   /* 08609299 ADD EDI,dword ptr [EBX + 0xc] */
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
    c->eip = 0x8609299u; recomp_jump(c, 0x860929cu); return;
return; }
case 0x860929cu: {
    {   /* 0860929c DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x860929cu; recomp_jump(c, 0x860929fu); return;
return; }
case 0x860929fu: {
    if (!c->eflags_zf) { c->eip = 0x860929fu; recomp_jump(c, 0x860928cu); return; }  /* 0860929f JNE 0x860928c */
    c->eip = 0x860929fu; recomp_jump(c, 0x86092a1u); return;
return; }
case 0x86092a1u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 086092a1 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x86092a1u; recomp_jump(c, 0x86092a4u); return;
return; }
case 0x86092a4u: {
    {   /* 086092a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x86092a4u; recomp_jump(c, 0x86092a5u); return;
return; }
case 0x86092a5u: {
    {   /* 086092a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x86092a5u; recomp_jump(c, 0x86092a6u); return;
return; }
case 0x86092a6u: {
    c->r[4] = c->r[5];  /* 086092a6 MOV ESP,EBP */
    c->eip = 0x86092a6u; recomp_jump(c, 0x86092a8u); return;
return; }
case 0x86092a8u: {
    {   /* 086092a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x86092a8u; recomp_jump(c, 0x86092a9u); return;
return; }
case 0x86092a9u: {
    c->r[4] = c->r[3];  /* 086092a9 MOV ESP,EBX */
    c->eip = 0x86092a9u; recomp_jump(c, 0x86092abu); return;
return; }
case 0x86092abu: {
    {   /* 086092ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x86092abu; recomp_jump(c, 0x86092acu); return;
return; }
case 0x86092acu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 086092ac RET 0x18 */
return; }
case 0x86092b4u: {
    c->r[7] = c->r[7];  /* 086092b4 MOV EDI,EDI */
    c->eip = 0x86092b4u; recomp_jump(c, 0x86092b6u); return;
return; }
case 0x86092b6u: {
    {   /* 086092b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092b6u; recomp_jump(c, 0x86092b7u); return;
return; }
case 0x86092b7u: {
    c->r[3] = c->r[4];  /* 086092b7 MOV EBX,ESP */
    c->eip = 0x86092b7u; recomp_jump(c, 0x86092b9u); return;
return; }
case 0x86092b9u: {
    {   /* 086092b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092b9u; recomp_jump(c, 0x86092bau); return;
return; }
case 0x86092bau: {
    {   /* 086092ba AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86092bau; recomp_jump(c, 0x86092bdu); return;
return; }
default: __builtin_trap(); } }
void fn_086092bd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86092bdu: {
    {   /* 086092bd ADD ESP,0x4 */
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
    c->eip = 0x86092bdu; recomp_jump(c, 0x86092c0u); return;
return; }
case 0x86092c0u: {
    {   /* 086092c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092c0u; recomp_jump(c, 0x86092c1u); return;
return; }
case 0x86092c1u: {
    c->r[5] = c->r[4];  /* 086092c1 MOV EBP,ESP */
    c->eip = 0x86092c1u; recomp_jump(c, 0x86092c3u); return;
return; }
case 0x86092c3u: {
    {   /* 086092c3 SUB ESP,0x118 */
        uint32_t a_ = c->r[4], b_ = 0x118u;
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
    c->eip = 0x86092c3u; recomp_jump(c, 0x86092c9u); return;
return; }
case 0x86092c9u: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 086092c9 MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x86092c9u; recomp_jump(c, 0x86092ccu); return;
return; }
case 0x86092ccu: {
    {   /* 086092cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092ccu; recomp_jump(c, 0x86092cdu); return;
return; }
case 0x86092cdu: {
    c->r[6] = rd32((c->r[3] + 0x8u));  /* 086092cd MOV ESI,dword ptr [EBX + 0x8] */
    c->eip = 0x86092cdu; recomp_jump(c, 0x86092d0u); return;
return; }
case 0x86092d0u: {
    {   /* 086092d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092d0u; recomp_jump(c, 0x86092d1u); return;
return; }
case 0x86092d1u: {
    c->r[7] = rd32((c->r[3] + 0xcu));  /* 086092d1 MOV EDI,dword ptr [EBX + 0xc] */
    c->eip = 0x86092d1u; recomp_jump(c, 0x86092d4u); return;
return; }
case 0x86092d4u: {
    {   /* 086092d4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092d4u; recomp_jump(c, 0x86092d6u); return;
return; }
case 0x86092d6u: {
    c->r[2] = c->r[0];  /* 086092d6 MOV EDX,EAX */
    c->eip = 0x86092d6u; recomp_jump(c, 0x86092d8u); return;
return; }
case 0x86092d8u: {
    {   /* 086092d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x86092d8u; recomp_jump(c, 0x86092d9u); return;
return; }
case 0x86092d9u: {
    {   /* 086092d9 AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86092d9u; recomp_jump(c, 0x86092dcu); return;
return; }
case 0x86092dcu: {
    {   /* 086092dc CMP ECX,EAX */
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
    c->eip = 0x86092dcu; recomp_jump(c, 0x86092deu); return;
return; }
case 0x86092deu: {
    {   /* 086092de SBB ECX,ECX */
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
    c->eip = 0x86092deu; recomp_jump(c, 0x86092e0u); return;
return; }
case 0x86092e0u: {
    {   /* 086092e0 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86092e0u; recomp_jump(c, 0x86092e2u); return;
return; }
case 0x86092e2u: {
    {   /* 086092e2 SUB EAX,ECX */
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
    c->eip = 0x86092e2u; recomp_jump(c, 0x86092e4u); return;
return; }
case 0x86092e4u: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 086092e4 SHR ECX,0x2 */
    c->eip = 0x86092e4u; recomp_jump(c, 0x86092e7u); return;
return; }
case 0x86092e7u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 086092e7 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x86092e7u; recomp_jump(c, 0x86092eau); return;
return; }
case 0x86092eau: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 086092ea MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x86092eau; recomp_jump(c, 0x86092edu); return;
return; }
case 0x86092edu: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 086092ed MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x86092edu; recomp_jump(c, 0x86092f0u); return;
return; }
case 0x86092f0u: {
    if (c->eflags_zf) { c->eip = 0x86092f0u; recomp_jump(c, 0x8609408u); return; }  /* 086092f0 JE 0x8609408 */
    c->eip = 0x86092f0u; recomp_jump(c, 0x86092f6u); return;
return; }
case 0x86092f6u: {
    {   /* 086092f6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092f6u; recomp_jump(c, 0x86092f8u); return;
return; }
case 0x86092f8u: {
    {   /* 086092f8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092f8u; recomp_jump(c, 0x86092fau); return;
return; }
case 0x86092fau: {
    {   /* 086092fa PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86092fau; recomp_jump(c, 0x86092fdu); return;
return; }
case 0x86092fdu: {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 086092fd LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x86092fdu; recomp_jump(c, 0x8609303u); return;
return; }
case 0x8609303u: {
    {   /* 08609303 CALL 0x860740c */
        c->r[4] -= 4; wr32(c->r[4], 0x8609308u);
        recomp_call(c, 0x860740cu);
    }
    c->eip = 0x8609303u; recomp_jump(c, 0x8609308u); return;
return; }
case 0x8609308u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 08609308 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x8609308u; recomp_jump(c, 0x860930bu); return;
return; }
case 0x860930bu: {
    {   /* 0860930b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x860930bu; recomp_jump(c, 0x860930du); return;
return; }
case 0x860930du: {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0860930d MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x860930du; recomp_jump(c, 0x8609310u); return;
return; }
case 0x8609310u: {
    {   /* 08609310 XORPS XMM6,XMM6 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_ ^ s0_;
        c->xmm[6][1] = d1_ ^ s1_;
        c->xmm[6][2] = d2_ ^ s2_;
        c->xmm[6][3] = d3_ ^ s3_;
    }
    c->eip = 0x8609310u; recomp_jump(c, 0x8609313u); return;
return; }
case 0x8609313u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609313u; recomp_jump(c, 0x8609408u); return; }  /* 08609313 JBE 0x8609408 */
    c->eip = 0x8609313u; recomp_jump(c, 0x8609319u); return;
return; }
default: __builtin_trap(); } }
void fn_08609319(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609319u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 08609319 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x8609319u; recomp_jump(c, 0x860931cu); return;
return; }
case 0x860931cu: {
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 0860931c MOV EAX,dword ptr [EBX + 0x10] */
    c->eip = 0x860931cu; recomp_jump(c, 0x860931fu); return;
return; }
case 0x860931fu: {
    {   /* 0860931f MOVAPS XMM0,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860931fu; recomp_jump(c, 0x8609322u); return;
return; }
case 0x8609322u: {
    {   /* 08609322 MOVLPS XMM0,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8609322u; recomp_jump(c, 0x8609325u); return;
return; }
case 0x8609325u: {
    {   /* 08609325 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609325u; recomp_jump(c, 0x8609328u); return;
return; }
case 0x8609328u: {
    {   /* 08609328 MOVHPS XMM1,qword ptr [EAX + ECX*0x1] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + c->r[1]) + 0u);
        uint32_t s1_ = rd32((c->r[0] + c->r[1]) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8609328u; recomp_jump(c, 0x860932cu); return;
return; }
case 0x860932cu: {
    {   /* 0860932c MOVAPS XMM0,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860932cu; recomp_jump(c, 0x860932fu); return;
return; }
case 0x860932fu: {
    {   /* 0860932f MOVLPS XMM0,qword ptr [EAX + ECX*0x2] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + c->r[1] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + c->r[1] * 2u) + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x860932fu; recomp_jump(c, 0x8609333u); return;
return; }
case 0x8609333u: {
    {   /* 08609333 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609333u; recomp_jump(c, 0x8609336u); return;
return; }
case 0x8609336u: {
    {   /* 08609336 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609336u; recomp_jump(c, 0x8609339u); return;
return; }
case 0x8609339u: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 08609339 LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8609339u; recomp_jump(c, 0x860933cu); return;
return; }
case 0x860933cu: {
    {   /* 0860933c MOVHPS XMM2,qword ptr [EDX + EAX*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[0]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x860933cu; recomp_jump(c, 0x8609340u); return;
return; }
case 0x8609340u: {
    {   /* 08609340 SHUFPS XMM0,XMM2,0x88 */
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
    c->eip = 0x8609340u; recomp_jump(c, 0x8609344u); return;
return; }
case 0x8609344u: {
    {   /* 08609344 SHUFPS XMM1,XMM2,0xdd */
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
    c->eip = 0x8609344u; recomp_jump(c, 0x8609348u); return;
return; }
case 0x8609348u: {
    {   /* 08609348 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609348u; recomp_jump(c, 0x860934bu); return;
return; }
case 0x860934bu: {
    {   /* 0860934b MULPS XMM3,xmmword ptr [EBP + -0x110] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860934bu; recomp_jump(c, 0x8609352u); return;
return; }
case 0x8609352u: {
    {   /* 08609352 MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609352u; recomp_jump(c, 0x8609355u); return;
return; }
case 0x8609355u: {
    {   /* 08609355 MULPS XMM2,xmmword ptr [EBP + -0xd0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609355u; recomp_jump(c, 0x860935cu); return;
return; }
case 0x860935cu: {
    {   /* 0860935c ADDPS XMM3,XMM2 */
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
    c->eip = 0x860935cu; recomp_jump(c, 0x860935fu); return;
return; }
case 0x860935fu: {
    {   /* 0860935f MOVAPS XMM2,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860935fu; recomp_jump(c, 0x8609362u); return;
return; }
case 0x8609362u: {
    {   /* 08609362 ADDPS XMM2,xmmword ptr [EBP + -0x50] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609362u; recomp_jump(c, 0x8609366u); return;
return; }
case 0x8609366u: {
    {   /* 08609366 MOVAPS XMM4,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609366u; recomp_jump(c, 0x8609369u); return;
return; }
case 0x8609369u: {
    {   /* 08609369 MULPS XMM4,xmmword ptr [EBP + -0x100] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609369u; recomp_jump(c, 0x8609370u); return;
return; }
case 0x8609370u: {
    {   /* 08609370 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609370u; recomp_jump(c, 0x8609373u); return;
return; }
case 0x8609373u: {
    {   /* 08609373 MULPS XMM3,xmmword ptr [EBP + -0xc0] */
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
    c->eip = 0x8609373u; recomp_jump(c, 0x860937au); return;
return; }
case 0x860937au: {
    {   /* 0860937a ADDPS XMM4,XMM3 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x860937au; recomp_jump(c, 0x860937du); return;
return; }
case 0x860937du: {
    {   /* 0860937d ADDPS XMM4,xmmword ptr [EBP + -0x40] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x860937du; recomp_jump(c, 0x8609381u); return;
return; }
case 0x8609381u: {
    {   /* 08609381 MOVAPS XMM5,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609381u; recomp_jump(c, 0x8609384u); return;
return; }
case 0x8609384u: {
    {   /* 08609384 MULPS XMM5,xmmword ptr [EBP + -0xf0] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609384u; recomp_jump(c, 0x860938bu); return;
return; }
case 0x860938bu: {
    {   /* 0860938b MULPS XMM0,xmmword ptr [EBP + -0xe0] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860938bu; recomp_jump(c, 0x8609392u); return;
return; }
case 0x8609392u: {
    {   /* 08609392 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609392u; recomp_jump(c, 0x8609395u); return;
return; }
case 0x8609395u: {
    {   /* 08609395 MULPS XMM3,xmmword ptr [EBP + -0xb0] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609395u; recomp_jump(c, 0x860939cu); return;
return; }
default: __builtin_trap(); } }
void fn_0860939c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860939cu: {
    {   /* 0860939c MULPS XMM1,xmmword ptr [EBP + -0xa0] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860939cu; recomp_jump(c, 0x86093a3u); return;
return; }
case 0x86093a3u: {
    {   /* 086093a3 ADDPS XMM5,XMM3 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86093a3u; recomp_jump(c, 0x86093a6u); return;
return; }
case 0x86093a6u: {
    {   /* 086093a6 ADDPS XMM0,XMM1 */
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
    c->eip = 0x86093a6u; recomp_jump(c, 0x86093a9u); return;
return; }
case 0x86093a9u: {
    {   /* 086093a9 MOVAPS XMM3,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86093a9u; recomp_jump(c, 0x86093acu); return;
return; }
case 0x86093acu: {
    {   /* 086093ac ADDPS XMM3,xmmword ptr [EBP + -0x30] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86093acu; recomp_jump(c, 0x86093b0u); return;
return; }
case 0x86093b0u: {
    {   /* 086093b0 MOVAPS XMM5,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x86093b0u; recomp_jump(c, 0x86093b3u); return;
return; }
case 0x86093b3u: {
    {   /* 086093b3 ADDPS XMM5,xmmword ptr [EBP + -0x20] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86093b3u; recomp_jump(c, 0x86093b7u); return;
return; }
case 0x86093b7u: {
    {   /* 086093b7 MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x86093b7u; recomp_jump(c, 0x86093bau); return;
return; }
case 0x86093bau: {
    uint32_t lanes[4]={c->xmm[0][0],c->xmm[4][0],c->xmm[0][1],c->xmm[4][1]}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x86093bau; recomp_jump(c, 0x86093bdu); return;
return; }
case 0x86093bdu: {
    {   /* 086093bd MOVLPS qword ptr [ESI],XMM0 */
        uint32_t d0_ = rd32(c->r[6] + 0u);
        uint32_t d1_ = rd32(c->r[6] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[6] + 0u, c->xmm[0][0]);
        wr32(c->r[6] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x86093bdu; recomp_jump(c, 0x86093c0u); return;
return; }
case 0x86093c0u: {
    {   /* 086093c0 MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x86093c0u; recomp_jump(c, 0x86093c3u); return;
return; }
case 0x86093c3u: {
    uint32_t lanes[4]={c->xmm[1][0],c->xmm[5][0],c->xmm[1][1],c->xmm[5][1]}; __builtin_memcpy(c->xmm[1],lanes,16);
    c->eip = 0x86093c3u; recomp_jump(c, 0x86093c6u); return;
return; }
case 0x86093c6u: {
    {   /* 086093c6 MOVLPS qword ptr [ESI + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[6] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[6] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[6] + 0x8u) + 0u, c->xmm[1][0]);
        wr32((c->r[6] + 0x8u) + 4u, c->xmm[1][1]);
    }
    c->eip = 0x86093c6u; recomp_jump(c, 0x86093cau); return;
return; }
case 0x86093cau: {
    {   /* 086093ca MOVHPS qword ptr [ESI + EDI*0x1],XMM0 */
        uint32_t d0_ = rd32((c->r[6] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[6] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[6] + c->r[7]) + 0u, c->xmm[0][2]);
        wr32((c->r[6] + c->r[7]) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x86093cau; recomp_jump(c, 0x86093ceu); return;
return; }
case 0x86093ceu: {
    {   /* 086093ce MOVHPS qword ptr [EDI + ESI*0x1 + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[7] + c->r[6] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[6] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[7] + c->r[6] + 0x8u) + 0u, c->xmm[1][2]);
        wr32((c->r[7] + c->r[6] + 0x8u) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x86093ceu; recomp_jump(c, 0x86093d3u); return;
return; }
case 0x86093d3u: {
    uint32_t lanes[4]={c->xmm[2][2],c->xmm[4][2],c->xmm[2][3],c->xmm[4][3]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x86093d3u; recomp_jump(c, 0x86093d6u); return;
return; }
case 0x86093d6u: {
    {   /* 086093d6 MOVLPS qword ptr [ESI + EDI*0x2],XMM2 */
        uint32_t d0_ = rd32((c->r[6] + c->r[7] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[6] + c->r[7] * 2u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[6] + c->r[7] * 2u) + 0u, c->xmm[2][0]);
        wr32((c->r[6] + c->r[7] * 2u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x86093d6u; recomp_jump(c, 0x86093dau); return;
return; }
case 0x86093dau: {
    c->r[2] = (c->r[7] + c->r[7] * 2u);  /* 086093da LEA EDX,dword ptr [EDI + EDI*0x2] */
    c->eip = 0x86093dau; recomp_jump(c, 0x86093ddu); return;
return; }
case 0x86093ddu: {
    uint32_t lanes[4]={c->xmm[3][2],c->xmm[5][2],c->xmm[3][3],c->xmm[5][3]}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x86093ddu; recomp_jump(c, 0x86093e0u); return;
return; }
case 0x86093e0u: {
    {   /* 086093e0 MOVLPS qword ptr [ESI + EDI*0x2 + 0x8],XMM3 */
        uint32_t d0_ = rd32((c->r[6] + c->r[7] * 2u + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[6] + c->r[7] * 2u + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[6] + c->r[7] * 2u + 0x8u) + 0u, c->xmm[3][0]);
        wr32((c->r[6] + c->r[7] * 2u + 0x8u) + 4u, c->xmm[3][1]);
    }
    c->eip = 0x86093e0u; recomp_jump(c, 0x86093e5u); return;
return; }
case 0x86093e5u: {
    {   /* 086093e5 MOVHPS qword ptr [EDX + ESI*0x1],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[6]) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + c->r[6]) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + c->r[6]) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x86093e5u; recomp_jump(c, 0x86093e9u); return;
return; }
case 0x86093e9u: {
    {   /* 086093e9 MOVHPS qword ptr [EDX + ESI*0x1 + 0x8],XMM3 */
        uint32_t d0_ = rd32((c->r[2] + c->r[6] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[6] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[2] + c->r[6] + 0x8u) + 0u, c->xmm[3][2]);
        wr32((c->r[2] + c->r[6] + 0x8u) + 4u, c->xmm[3][3]);
    }
    c->eip = 0x86093e9u; recomp_jump(c, 0x86093eeu); return;
return; }
case 0x86093eeu: {
    c->r[2] = c->r[1];  /* 086093ee MOV EDX,ECX */
    c->eip = 0x86093eeu; recomp_jump(c, 0x86093f0u); return;
return; }
case 0x86093f0u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 086093f0 SHL EDX,0x2 */
    c->eip = 0x86093f0u; recomp_jump(c, 0x86093f3u); return;
return; }
case 0x86093f3u: {
    {   /* 086093f3 ADD EAX,EDX */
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
    c->eip = 0x86093f3u; recomp_jump(c, 0x86093f5u); return;
return; }
case 0x86093f5u: {
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 086093f5 MOV dword ptr [EBX + 0x10],EAX */
    c->eip = 0x86093f5u; recomp_jump(c, 0x86093f8u); return;
return; }
case 0x86093f8u: {
    c->r[0] = c->r[7];  /* 086093f8 MOV EAX,EDI */
    c->eip = 0x86093f8u; recomp_jump(c, 0x86093fau); return;
return; }
case 0x86093fau: {
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 086093fa SHL EAX,0x2 */
    c->eip = 0x86093fau; recomp_jump(c, 0x86093fdu); return;
return; }
case 0x86093fdu: {
    {   /* 086093fd ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    c->eip = 0x86093fdu; recomp_jump(c, 0x86093ffu); return;
return; }
case 0x86093ffu: {
    {   /* 086093ff DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x86093ffu; recomp_jump(c, 0x8609402u); return;
return; }
case 0x8609402u: {
    if (!c->eflags_zf) { c->eip = 0x8609402u; recomp_jump(c, 0x860931cu); return; }  /* 08609402 JNE 0x860931c */
    c->eip = 0x8609402u; recomp_jump(c, 0x8609408u); return;
return; }
case 0x8609408u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 08609408 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x8609408u; recomp_jump(c, 0x860940bu); return;
return; }
default: __builtin_trap(); } }
void fn_0860940b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860940bu: {
    {   /* 0860940b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x860940bu; recomp_jump(c, 0x860940du); return;
return; }
case 0x860940du: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x860940du; recomp_jump(c, 0x860942bu); return; }  /* 0860940d JBE 0x860942b */
    c->eip = 0x860940du; recomp_jump(c, 0x860940fu); return;
return; }
case 0x860940fu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0860940f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x860940fu; recomp_jump(c, 0x8609412u); return;
return; }
case 0x8609412u: {
    {   /* 08609412 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609412u; recomp_jump(c, 0x8609415u); return;
return; }
case 0x8609415u: {
    {   /* 08609415 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609415u; recomp_jump(c, 0x8609418u); return;
return; }
case 0x8609418u: {
    {   /* 08609418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609418u; recomp_jump(c, 0x8609419u); return;
return; }
case 0x8609419u: {
    {   /* 08609419 CALL 0x8605fd5 */
        c->r[4] -= 4; wr32(c->r[4], 0x860941eu);
        recomp_call(c, 0x8605fd5u);
    }
    c->eip = 0x8609419u; recomp_jump(c, 0x860941eu); return;
return; }
case 0x860941eu: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 0860941e MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x860941eu; recomp_jump(c, 0x8609421u); return;
return; }
case 0x8609421u: {
    {   /* 08609421 ADD dword ptr [EBX + 0x10],EAX */
        uint32_t ad_ = (c->r[3] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    c->eip = 0x8609421u; recomp_jump(c, 0x8609424u); return;
return; }
case 0x8609424u: {
    {   /* 08609424 ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    c->eip = 0x8609424u; recomp_jump(c, 0x8609426u); return;
return; }
case 0x8609426u: {
    {   /* 08609426 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609426u; recomp_jump(c, 0x8609429u); return;
return; }
case 0x8609429u: {
    if (!c->eflags_zf) { c->eip = 0x8609429u; recomp_jump(c, 0x8609412u); return; }  /* 08609429 JNE 0x8609412 */
    c->eip = 0x8609429u; recomp_jump(c, 0x860942bu); return;
return; }
case 0x860942bu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0860942b MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x860942bu; recomp_jump(c, 0x860942eu); return;
return; }
case 0x860942eu: {
    {   /* 0860942e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x860942eu; recomp_jump(c, 0x860942fu); return;
return; }
case 0x860942fu: {
    {   /* 0860942f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x860942fu; recomp_jump(c, 0x8609430u); return;
return; }
case 0x8609430u: {
    c->r[4] = c->r[5];  /* 08609430 MOV ESP,EBP */
    c->eip = 0x8609430u; recomp_jump(c, 0x8609432u); return;
return; }
case 0x8609432u: {
    {   /* 08609432 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8609432u; recomp_jump(c, 0x8609433u); return;
return; }
case 0x8609433u: {
    c->r[4] = c->r[3];  /* 08609433 MOV ESP,EBX */
    c->eip = 0x8609433u; recomp_jump(c, 0x8609435u); return;
return; }
case 0x8609435u: {
    {   /* 08609435 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8609435u; recomp_jump(c, 0x8609436u); return;
return; }
case 0x8609436u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 08609436 RET 0x18 */
return; }
case 0x860943eu: {
    c->r[7] = c->r[7];  /* 0860943e MOV EDI,EDI */
    c->eip = 0x860943eu; recomp_jump(c, 0x8609440u); return;
return; }
case 0x8609440u: {
    {   /* 08609440 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609440u; recomp_jump(c, 0x8609441u); return;
return; }
case 0x8609441u: {
    c->r[3] = c->r[4];  /* 08609441 MOV EBX,ESP */
    c->eip = 0x8609441u; recomp_jump(c, 0x8609443u); return;
return; }
case 0x8609443u: {
    {   /* 08609443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609443u; recomp_jump(c, 0x8609444u); return;
return; }
case 0x8609444u: {
    {   /* 08609444 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609444u; recomp_jump(c, 0x8609447u); return;
return; }
case 0x8609447u: {
    {   /* 08609447 ADD ESP,0x4 */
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
    c->eip = 0x8609447u; recomp_jump(c, 0x860944au); return;
return; }
case 0x860944au: {
    {   /* 0860944a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860944au; recomp_jump(c, 0x860944bu); return;
return; }
case 0x860944bu: {
    c->r[5] = c->r[4];  /* 0860944b MOV EBP,ESP */
    c->eip = 0x860944bu; recomp_jump(c, 0x860944du); return;
return; }
case 0x860944du: {
    {   /* 0860944d SUB ESP,0x118 */
        uint32_t a_ = c->r[4], b_ = 0x118u;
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
    c->eip = 0x860944du; recomp_jump(c, 0x8609453u); return;
return; }
case 0x8609453u: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 08609453 MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x8609453u; recomp_jump(c, 0x8609456u); return;
return; }
case 0x8609456u: {
    {   /* 08609456 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609456u; recomp_jump(c, 0x8609457u); return;
return; }
case 0x8609457u: {
    {   /* 08609457 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609457u; recomp_jump(c, 0x8609458u); return;
return; }
default: __builtin_trap(); } }
void fn_08609458(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609458u: {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 08609458 MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x8609458u; recomp_jump(c, 0x860945bu); return;
return; }
case 0x860945bu: {
    {   /* 0860945b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860945bu; recomp_jump(c, 0x860945du); return;
return; }
case 0x860945du: {
    c->r[2] = c->r[0];  /* 0860945d MOV EDX,EAX */
    c->eip = 0x860945du; recomp_jump(c, 0x860945fu); return;
return; }
case 0x860945fu: {
    {   /* 0860945f AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x860945fu; recomp_jump(c, 0x8609462u); return;
return; }
case 0x8609462u: {
    {   /* 08609462 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x8609462u; recomp_jump(c, 0x8609463u); return;
return; }
case 0x8609463u: {
    {   /* 08609463 CMP ECX,EAX */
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
    c->eip = 0x8609463u; recomp_jump(c, 0x8609465u); return;
return; }
case 0x8609465u: {
    {   /* 08609465 SBB ESI,ESI */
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
    c->eip = 0x8609465u; recomp_jump(c, 0x8609467u); return;
return; }
case 0x8609467u: {
    {   /* 08609467 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609467u; recomp_jump(c, 0x8609469u); return;
return; }
case 0x8609469u: {
    {   /* 08609469 SUB EAX,ESI */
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
    c->eip = 0x8609469u; recomp_jump(c, 0x860946bu); return;
return; }
case 0x860946bu: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 0860946b SHR ESI,0x2 */
    c->eip = 0x860946bu; recomp_jump(c, 0x860946eu); return;
return; }
case 0x860946eu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0860946e MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x860946eu; recomp_jump(c, 0x8609471u); return;
return; }
case 0x8609471u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 08609471 MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x8609471u; recomp_jump(c, 0x8609474u); return;
return; }
case 0x8609474u: {
    if (c->eflags_zf) { c->eip = 0x8609474u; recomp_jump(c, 0x8609572u); return; }  /* 08609474 JE 0x8609572 */
    c->eip = 0x8609474u; recomp_jump(c, 0x860947au); return;
return; }
case 0x860947au: {
    {   /* 0860947a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860947au; recomp_jump(c, 0x860947cu); return;
return; }
case 0x860947cu: {
    {   /* 0860947c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860947cu; recomp_jump(c, 0x860947eu); return;
return; }
case 0x860947eu: {
    {   /* 0860947e PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860947eu; recomp_jump(c, 0x8609481u); return;
return; }
case 0x8609481u: {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 08609481 LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x8609481u; recomp_jump(c, 0x8609487u); return;
return; }
case 0x8609487u: {
    {   /* 08609487 CALL 0x860740c */
        c->r[4] -= 4; wr32(c->r[4], 0x860948cu);
        recomp_call(c, 0x860740cu);
    }
    c->eip = 0x8609487u; recomp_jump(c, 0x860948cu); return;
return; }
case 0x860948cu: {
    {   /* 0860948c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x860948cu; recomp_jump(c, 0x860948eu); return;
return; }
case 0x860948eu: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 0860948e MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x860948eu; recomp_jump(c, 0x8609491u); return;
return; }
case 0x8609491u: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 08609491 MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x8609491u; recomp_jump(c, 0x8609494u); return;
return; }
case 0x8609494u: {
    {   /* 08609494 XORPS XMM4,XMM4 */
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
    c->eip = 0x8609494u; recomp_jump(c, 0x8609497u); return;
return; }
case 0x8609497u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609497u; recomp_jump(c, 0x8609572u); return; }  /* 08609497 JBE 0x8609572 */
    c->eip = 0x8609497u; recomp_jump(c, 0x860949du); return;
return; }
case 0x860949du: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0860949d MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x860949du; recomp_jump(c, 0x86094a0u); return;
return; }
case 0x86094a0u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 086094a0 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x86094a0u; recomp_jump(c, 0x86094a3u); return;
return; }
case 0x86094a3u: {
    {   /* 086094a3 MOVAPS XMM0,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x86094a3u; recomp_jump(c, 0x86094a6u); return;
return; }
case 0x86094a6u: {
    {   /* 086094a6 MOVLPS XMM0,qword ptr [ESI] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[6] + 0u);
        uint32_t s1_ = rd32(c->r[6] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x86094a6u; recomp_jump(c, 0x86094a9u); return;
return; }
case 0x86094a9u: {
    {   /* 086094a9 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x86094a9u; recomp_jump(c, 0x86094acu); return;
return; }
case 0x86094acu: {
    {   /* 086094ac MOVHPS XMM1,qword ptr [ESI + EAX*0x1] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0]) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x86094acu; recomp_jump(c, 0x86094b0u); return;
return; }
case 0x86094b0u: {
    {   /* 086094b0 MOVAPS XMM0,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x86094b0u; recomp_jump(c, 0x86094b3u); return;
return; }
case 0x86094b3u: {
    {   /* 086094b3 MOVLPS XMM0,qword ptr [ESI + EAX*0x2] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u) + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x86094b3u; recomp_jump(c, 0x86094b7u); return;
return; }
case 0x86094b7u: {
    {   /* 086094b7 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86094b7u; recomp_jump(c, 0x86094bau); return;
return; }
default: __builtin_trap(); } }
void fn_086094ba(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86094bau: {
    {   /* 086094ba MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x86094bau; recomp_jump(c, 0x86094bdu); return;
return; }
case 0x86094bdu: {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 086094bd LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x86094bdu; recomp_jump(c, 0x86094c0u); return;
return; }
case 0x86094c0u: {
    {   /* 086094c0 MOVHPS XMM2,qword ptr [EDX + ESI*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x86094c0u; recomp_jump(c, 0x86094c4u); return;
return; }
case 0x86094c4u: {
    {   /* 086094c4 SHUFPS XMM0,XMM2,0x88 */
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
    c->eip = 0x86094c4u; recomp_jump(c, 0x86094c8u); return;
return; }
case 0x86094c8u: {
    {   /* 086094c8 SHUFPS XMM1,XMM2,0xdd */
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
    c->eip = 0x86094c8u; recomp_jump(c, 0x86094ccu); return;
return; }
case 0x86094ccu: {
    {   /* 086094cc MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86094ccu; recomp_jump(c, 0x86094cfu); return;
return; }
case 0x86094cfu: {
    {   /* 086094cf MULPS XMM2,xmmword ptr [EBP + -0xa0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86094cfu; recomp_jump(c, 0x86094d6u); return;
return; }
case 0x86094d6u: {
    {   /* 086094d6 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86094d6u; recomp_jump(c, 0x86094d9u); return;
return; }
case 0x86094d9u: {
    {   /* 086094d9 MULPS XMM3,xmmword ptr [EBP + -0xe0] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86094d9u; recomp_jump(c, 0x86094e0u); return;
return; }
case 0x86094e0u: {
    {   /* 086094e0 ADDPS XMM3,XMM2 */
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
    c->eip = 0x86094e0u; recomp_jump(c, 0x86094e3u); return;
return; }
case 0x86094e3u: {
    {   /* 086094e3 MOVAPS XMM2,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86094e3u; recomp_jump(c, 0x86094e6u); return;
return; }
case 0x86094e6u: {
    {   /* 086094e6 ADDPS XMM2,xmmword ptr [EBP + -0x20] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffe0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86094e6u; recomp_jump(c, 0x86094eau); return;
return; }
case 0x86094eau: {
    {   /* 086094ea RCPPS XMM3,XMM2 */
        float b0_ = sse_float(c->xmm[2][0]);
        float b1_ = sse_float(c->xmm[2][1]);
        float b2_ = sse_float(c->xmm[2][2]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_float_bits(1.0f / b0_);
        c->xmm[3][1] = sse_float_bits(1.0f / b1_);
        c->xmm[3][2] = sse_float_bits(1.0f / b2_);
        c->xmm[3][3] = sse_float_bits(1.0f / b3_);
    }
    c->eip = 0x86094eau; recomp_jump(c, 0x86094edu); return;
return; }
case 0x86094edu: {
    {   /* 086094ed MOVAPS XMM5,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x86094edu; recomp_jump(c, 0x86094f0u); return;
return; }
case 0x86094f0u: {
    {   /* 086094f0 MULPS XMM5,XMM2 */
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
    c->eip = 0x86094f0u; recomp_jump(c, 0x86094f3u); return;
return; }
case 0x86094f3u: {
    {   /* 086094f3 MULPS XMM5,XMM3 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86094f3u; recomp_jump(c, 0x86094f6u); return;
return; }
case 0x86094f6u: {
    {   /* 086094f6 MOVAPS XMM2,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86094f6u; recomp_jump(c, 0x86094f9u); return;
return; }
case 0x86094f9u: {
    {   /* 086094f9 ADDPS XMM2,XMM3 */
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
    c->eip = 0x86094f9u; recomp_jump(c, 0x86094fcu); return;
return; }
case 0x86094fcu: {
    {   /* 086094fc MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86094fcu; recomp_jump(c, 0x86094ffu); return;
return; }
case 0x86094ffu: {
    {   /* 086094ff SUBPS XMM3,XMM5 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x86094ffu; recomp_jump(c, 0x8609502u); return;
return; }
case 0x8609502u: {
    {   /* 08609502 MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609502u; recomp_jump(c, 0x8609505u); return;
return; }
case 0x8609505u: {
    {   /* 08609505 MULPS XMM2,xmmword ptr [EBP + -0xd0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609505u; recomp_jump(c, 0x860950cu); return;
return; }
case 0x860950cu: {
    {   /* 0860950c MULPS XMM1,xmmword ptr [EBP + -0xc0] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860950cu; recomp_jump(c, 0x8609513u); return;
return; }
case 0x8609513u: {
    {   /* 08609513 MOVAPS XMM5,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609513u; recomp_jump(c, 0x8609516u); return;
return; }
case 0x8609516u: {
    {   /* 08609516 MULPS XMM0,xmmword ptr [EBP + -0x100] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609516u; recomp_jump(c, 0x860951du); return;
return; }
case 0x860951du: {
    {   /* 0860951d MULPS XMM5,xmmword ptr [EBP + -0x110] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860951du; recomp_jump(c, 0x8609524u); return;
return; }
case 0x8609524u: {
    {   /* 08609524 ADDPS XMM5,XMM2 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609524u; recomp_jump(c, 0x8609527u); return;
return; }
case 0x8609527u: {
    {   /* 08609527 ADDPS XMM0,XMM1 */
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
    c->eip = 0x8609527u; recomp_jump(c, 0x860952au); return;
return; }
case 0x860952au: {
    {   /* 0860952a MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x860952au; recomp_jump(c, 0x860952du); return;
return; }
case 0x860952du: {
    {   /* 0860952d ADDPS XMM1,xmmword ptr [EBP + -0x40] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x860952du; recomp_jump(c, 0x8609531u); return;
return; }
case 0x8609531u: {
    {   /* 08609531 MOVAPS XMM2,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609531u; recomp_jump(c, 0x8609534u); return;
return; }
case 0x8609534u: {
    {   /* 08609534 ADDPS XMM2,xmmword ptr [EBP + -0x50] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609534u; recomp_jump(c, 0x8609538u); return;
return; }
default: __builtin_trap(); } }
void fn_08609538(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609538u: {
    {   /* 08609538 MULPS XMM2,XMM3 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609538u; recomp_jump(c, 0x860953bu); return;
return; }
case 0x860953bu: {
    {   /* 0860953b MULPS XMM1,XMM3 */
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
    c->eip = 0x860953bu; recomp_jump(c, 0x860953eu); return;
return; }
case 0x860953eu: {
    {   /* 0860953e MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860953eu; recomp_jump(c, 0x8609541u); return;
return; }
case 0x8609541u: {
    uint32_t lanes[4]={c->xmm[0][0],c->xmm[1][0],c->xmm[0][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x8609541u; recomp_jump(c, 0x8609544u); return;
return; }
case 0x8609544u: {
    {   /* 08609544 MOVLPS qword ptr [EDI],XMM0 */
        uint32_t d0_ = rd32(c->r[7] + 0u);
        uint32_t d1_ = rd32(c->r[7] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[7] + 0u, c->xmm[0][0]);
        wr32(c->r[7] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x8609544u; recomp_jump(c, 0x8609547u); return;
return; }
case 0x8609547u: {
    {   /* 08609547 MOVHPS qword ptr [EDI + ECX*0x1],XMM0 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1]) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1]) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[7] + c->r[1]) + 0u, c->xmm[0][2]);
        wr32((c->r[7] + c->r[1]) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x8609547u; recomp_jump(c, 0x860954bu); return;
return; }
case 0x860954bu: {
    uint32_t lanes[4]={c->xmm[2][2],c->xmm[1][2],c->xmm[2][3],c->xmm[1][3]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x860954bu; recomp_jump(c, 0x860954eu); return;
return; }
case 0x860954eu: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 0860954e LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x860954eu; recomp_jump(c, 0x8609551u); return;
return; }
case 0x8609551u: {
    {   /* 08609551 MOVLPS qword ptr [EDI + ECX*0x2],XMM2 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[7] + c->r[1] * 2u) + 0u, c->xmm[2][0]);
        wr32((c->r[7] + c->r[1] * 2u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x8609551u; recomp_jump(c, 0x8609555u); return;
return; }
case 0x8609555u: {
    {   /* 08609555 MOVHPS qword ptr [EDX + EDI*0x1],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + c->r[7]) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + c->r[7]) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x8609555u; recomp_jump(c, 0x8609559u); return;
return; }
case 0x8609559u: {
    c->r[2] = c->r[0];  /* 08609559 MOV EDX,EAX */
    c->eip = 0x8609559u; recomp_jump(c, 0x860955bu); return;
return; }
case 0x860955bu: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 0860955b SHL EDX,0x2 */
    c->eip = 0x860955bu; recomp_jump(c, 0x860955eu); return;
return; }
case 0x860955eu: {
    {   /* 0860955e ADD ESI,EDX */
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
    c->eip = 0x860955eu; recomp_jump(c, 0x8609560u); return;
return; }
case 0x8609560u: {
    c->r[2] = c->r[1];  /* 08609560 MOV EDX,ECX */
    c->eip = 0x8609560u; recomp_jump(c, 0x8609562u); return;
return; }
case 0x8609562u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609562 SHL EDX,0x2 */
    c->eip = 0x8609562u; recomp_jump(c, 0x8609565u); return;
return; }
case 0x8609565u: {
    {   /* 08609565 ADD EDI,EDX */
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
    c->eip = 0x8609565u; recomp_jump(c, 0x8609567u); return;
return; }
case 0x8609567u: {
    {   /* 08609567 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609567u; recomp_jump(c, 0x860956au); return;
return; }
case 0x860956au: {
    if (!c->eflags_zf) { c->eip = 0x860956au; recomp_jump(c, 0x86094a3u); return; }  /* 0860956a JNE 0x86094a3 */
    c->eip = 0x860956au; recomp_jump(c, 0x8609570u); return;
return; }
case 0x8609570u: {
    c->eip = 0x8609570u; recomp_jump(c, 0x8609575u); return;  /* 08609570 JMP 0x8609575 */
return; }
case 0x8609572u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 08609572 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x8609572u; recomp_jump(c, 0x8609575u); return;
return; }
case 0x8609575u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 08609575 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x8609575u; recomp_jump(c, 0x8609578u); return;
return; }
case 0x8609578u: {
    {   /* 08609578 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609578u; recomp_jump(c, 0x860957au); return;
return; }
case 0x860957au: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x860957au; recomp_jump(c, 0x8609594u); return; }  /* 0860957a JBE 0x8609594 */
    c->eip = 0x860957au; recomp_jump(c, 0x860957cu); return;
return; }
case 0x860957cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0860957c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x860957cu; recomp_jump(c, 0x860957fu); return;
return; }
case 0x860957fu: {
    {   /* 0860957f PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860957fu; recomp_jump(c, 0x8609582u); return;
return; }
case 0x8609582u: {
    {   /* 08609582 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609582u; recomp_jump(c, 0x8609583u); return;
return; }
case 0x8609583u: {
    {   /* 08609583 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609583u; recomp_jump(c, 0x8609584u); return;
return; }
case 0x8609584u: {
    {   /* 08609584 CALL 0x860601a */
        c->r[4] -= 4; wr32(c->r[4], 0x8609589u);
        recomp_call(c, 0x860601au);
    }
    c->eip = 0x8609584u; recomp_jump(c, 0x8609589u); return;
return; }
case 0x8609589u: {
    {   /* 08609589 ADD ESI,dword ptr [EBX + 0x14] */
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
    c->eip = 0x8609589u; recomp_jump(c, 0x860958cu); return;
return; }
case 0x860958cu: {
    {   /* 0860958c ADD EDI,dword ptr [EBX + 0xc] */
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
    c->eip = 0x860958cu; recomp_jump(c, 0x860958fu); return;
return; }
case 0x860958fu: {
    {   /* 0860958f DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x860958fu; recomp_jump(c, 0x8609592u); return;
return; }
case 0x8609592u: {
    if (!c->eflags_zf) { c->eip = 0x8609592u; recomp_jump(c, 0x860957fu); return; }  /* 08609592 JNE 0x860957f */
    c->eip = 0x8609592u; recomp_jump(c, 0x8609594u); return;
return; }
default: __builtin_trap(); } }
void fn_08609594(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609594u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 08609594 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x8609594u; recomp_jump(c, 0x8609597u); return;
return; }
case 0x8609597u: {
    {   /* 08609597 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8609597u; recomp_jump(c, 0x8609598u); return;
return; }
case 0x8609598u: {
    {   /* 08609598 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8609598u; recomp_jump(c, 0x8609599u); return;
return; }
case 0x8609599u: {
    c->r[4] = c->r[5];  /* 08609599 MOV ESP,EBP */
    c->eip = 0x8609599u; recomp_jump(c, 0x860959bu); return;
return; }
case 0x860959bu: {
    {   /* 0860959b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x860959bu; recomp_jump(c, 0x860959cu); return;
return; }
case 0x860959cu: {
    c->r[4] = c->r[3];  /* 0860959c MOV ESP,EBX */
    c->eip = 0x860959cu; recomp_jump(c, 0x860959eu); return;
return; }
case 0x860959eu: {
    {   /* 0860959e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x860959eu; recomp_jump(c, 0x860959fu); return;
return; }
case 0x860959fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0860959f RET 0x18 */
return; }
case 0x86095a7u: {
    c->r[7] = c->r[7];  /* 086095a7 MOV EDI,EDI */
    c->eip = 0x86095a7u; recomp_jump(c, 0x86095a9u); return;
return; }
case 0x86095a9u: {
    {   /* 086095a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095a9u; recomp_jump(c, 0x86095aau); return;
return; }
case 0x86095aau: {
    c->r[3] = c->r[4];  /* 086095aa MOV EBX,ESP */
    c->eip = 0x86095aau; recomp_jump(c, 0x86095acu); return;
return; }
case 0x86095acu: {
    {   /* 086095ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095acu; recomp_jump(c, 0x86095adu); return;
return; }
case 0x86095adu: {
    {   /* 086095ad AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86095adu; recomp_jump(c, 0x86095b0u); return;
return; }
case 0x86095b0u: {
    {   /* 086095b0 ADD ESP,0x4 */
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
    c->eip = 0x86095b0u; recomp_jump(c, 0x86095b3u); return;
return; }
case 0x86095b3u: {
    {   /* 086095b3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095b3u; recomp_jump(c, 0x86095b4u); return;
return; }
case 0x86095b4u: {
    c->r[5] = c->r[4];  /* 086095b4 MOV EBP,ESP */
    c->eip = 0x86095b4u; recomp_jump(c, 0x86095b6u); return;
return; }
case 0x86095b6u: {
    {   /* 086095b6 SUB ESP,0x118 */
        uint32_t a_ = c->r[4], b_ = 0x118u;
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
    c->eip = 0x86095b6u; recomp_jump(c, 0x86095bcu); return;
return; }
case 0x86095bcu: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 086095bc MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x86095bcu; recomp_jump(c, 0x86095bfu); return;
return; }
case 0x86095bfu: {
    {   /* 086095bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095bfu; recomp_jump(c, 0x86095c0u); return;
return; }
case 0x86095c0u: {
    {   /* 086095c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095c0u; recomp_jump(c, 0x86095c1u); return;
return; }
case 0x86095c1u: {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 086095c1 MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x86095c1u; recomp_jump(c, 0x86095c4u); return;
return; }
case 0x86095c4u: {
    {   /* 086095c4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095c4u; recomp_jump(c, 0x86095c6u); return;
return; }
case 0x86095c6u: {
    c->r[2] = c->r[0];  /* 086095c6 MOV EDX,EAX */
    c->eip = 0x86095c6u; recomp_jump(c, 0x86095c8u); return;
return; }
case 0x86095c8u: {
    {   /* 086095c8 AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86095c8u; recomp_jump(c, 0x86095cbu); return;
return; }
case 0x86095cbu: {
    {   /* 086095cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x86095cbu; recomp_jump(c, 0x86095ccu); return;
return; }
case 0x86095ccu: {
    {   /* 086095cc CMP ECX,EAX */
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
    c->eip = 0x86095ccu; recomp_jump(c, 0x86095ceu); return;
return; }
case 0x86095ceu: {
    {   /* 086095ce SBB ESI,ESI */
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
    c->eip = 0x86095ceu; recomp_jump(c, 0x86095d0u); return;
return; }
case 0x86095d0u: {
    {   /* 086095d0 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86095d0u; recomp_jump(c, 0x86095d2u); return;
return; }
case 0x86095d2u: {
    {   /* 086095d2 SUB EAX,ESI */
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
    c->eip = 0x86095d2u; recomp_jump(c, 0x86095d4u); return;
return; }
case 0x86095d4u: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 086095d4 SHR ESI,0x2 */
    c->eip = 0x86095d4u; recomp_jump(c, 0x86095d7u); return;
return; }
case 0x86095d7u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 086095d7 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x86095d7u; recomp_jump(c, 0x86095dau); return;
return; }
case 0x86095dau: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 086095da MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x86095dau; recomp_jump(c, 0x86095ddu); return;
return; }
default: __builtin_trap(); } }
void fn_086095dd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86095ddu: {
    if (c->eflags_zf) { c->eip = 0x86095ddu; recomp_jump(c, 0x860968du); return; }  /* 086095dd JE 0x860968d */
    c->eip = 0x86095ddu; recomp_jump(c, 0x86095e3u); return;
return; }
case 0x86095e3u: {
    {   /* 086095e3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095e3u; recomp_jump(c, 0x86095e5u); return;
return; }
case 0x86095e5u: {
    {   /* 086095e5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095e5u; recomp_jump(c, 0x86095e7u); return;
return; }
case 0x86095e7u: {
    {   /* 086095e7 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86095e7u; recomp_jump(c, 0x86095eau); return;
return; }
case 0x86095eau: {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 086095ea LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x86095eau; recomp_jump(c, 0x86095f0u); return;
return; }
case 0x86095f0u: {
    {   /* 086095f0 CALL 0x860740c */
        c->r[4] -= 4; wr32(c->r[4], 0x86095f5u);
        recomp_call(c, 0x860740cu);
    }
    c->eip = 0x86095f0u; recomp_jump(c, 0x86095f5u); return;
return; }
case 0x86095f5u: {
    {   /* 086095f5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86095f5u; recomp_jump(c, 0x86095f7u); return;
return; }
case 0x86095f7u: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 086095f7 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x86095f7u; recomp_jump(c, 0x86095fau); return;
return; }
case 0x86095fau: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 086095fa MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x86095fau; recomp_jump(c, 0x86095fdu); return;
return; }
case 0x86095fdu: {
    {   /* 086095fd XORPS XMM3,XMM3 */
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
    c->eip = 0x86095fdu; recomp_jump(c, 0x8609600u); return;
return; }
case 0x8609600u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609600u; recomp_jump(c, 0x860968du); return; }  /* 08609600 JBE 0x860968d */
    c->eip = 0x8609600u; recomp_jump(c, 0x8609606u); return;
return; }
case 0x8609606u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 08609606 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x8609606u; recomp_jump(c, 0x8609609u); return;
return; }
case 0x8609609u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 08609609 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x8609609u; recomp_jump(c, 0x860960cu); return;
return; }
case 0x860960cu: {
    {   /* 0860960c MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860960cu; recomp_jump(c, 0x860960fu); return;
return; }
case 0x860960fu: {
    {   /* 0860960f MOVLPS XMM0,qword ptr [ESI] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[6] + 0u);
        uint32_t s1_ = rd32(c->r[6] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x860960fu; recomp_jump(c, 0x8609612u); return;
return; }
case 0x8609612u: {
    {   /* 08609612 MOVHPS XMM0,qword ptr [ESI + EAX*0x1] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0]) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x8609612u; recomp_jump(c, 0x8609616u); return;
return; }
case 0x8609616u: {
    {   /* 08609616 MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609616u; recomp_jump(c, 0x8609619u); return;
return; }
case 0x8609619u: {
    {   /* 08609619 MOVLPS XMM1,qword ptr [ESI + EAX*0x2] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x8609619u; recomp_jump(c, 0x860961du); return;
return; }
case 0x860961du: {
    {   /* 0860961d MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860961du; recomp_jump(c, 0x8609620u); return;
return; }
case 0x8609620u: {
    {   /* 08609620 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609620u; recomp_jump(c, 0x8609623u); return;
return; }
case 0x8609623u: {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 08609623 LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x8609623u; recomp_jump(c, 0x8609626u); return;
return; }
case 0x8609626u: {
    {   /* 08609626 MOVHPS XMM2,qword ptr [EDX + ESI*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x8609626u; recomp_jump(c, 0x860962au); return;
return; }
case 0x860962au: {
    {   /* 0860962a SHUFPS XMM0,XMM2,0xdd */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = d1_;
        c->xmm[0][1] = d3_;
        c->xmm[0][2] = s1_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860962au; recomp_jump(c, 0x860962eu); return;
return; }
case 0x860962eu: {
    {   /* 0860962e SHUFPS XMM1,XMM2,0x88 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[1][0] = d0_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s2_;
    }
    c->eip = 0x860962eu; recomp_jump(c, 0x8609632u); return;
return; }
case 0x8609632u: {
    {   /* 08609632 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609632u; recomp_jump(c, 0x8609635u); return;
return; }
case 0x8609635u: {
    {   /* 08609635 MULPS XMM2,xmmword ptr [EBP + -0xd0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609635u; recomp_jump(c, 0x860963cu); return;
return; }
case 0x860963cu: {
    {   /* 0860963c MULPS XMM0,xmmword ptr [EBP + -0xc0] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860963cu; recomp_jump(c, 0x8609643u); return;
return; }
case 0x8609643u: {
    {   /* 08609643 MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609643u; recomp_jump(c, 0x8609646u); return;
return; }
case 0x8609646u: {
    {   /* 08609646 MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609646u; recomp_jump(c, 0x8609649u); return;
return; }
case 0x8609649u: {
    {   /* 08609649 MULPS XMM2,xmmword ptr [EBP + -0x110] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609649u; recomp_jump(c, 0x8609650u); return;
return; }
case 0x8609650u: {
    {   /* 08609650 MULPS XMM1,xmmword ptr [EBP + -0x100] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609650u; recomp_jump(c, 0x8609657u); return;
return; }
case 0x8609657u: {
    {   /* 08609657 ADDPS XMM1,XMM0 */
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
    c->eip = 0x8609657u; recomp_jump(c, 0x860965au); return;
return; }
default: __builtin_trap(); } }
void fn_0860965a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860965au: {
    {   /* 0860965a ADDPS XMM2,XMM4 */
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
    c->eip = 0x860965au; recomp_jump(c, 0x860965du); return;
return; }
case 0x860965du: {
    {   /* 0860965d MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860965du; recomp_jump(c, 0x8609660u); return;
return; }
case 0x8609660u: {
    uint32_t lanes[4]={c->xmm[0][0],c->xmm[1][0],c->xmm[0][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x8609660u; recomp_jump(c, 0x8609663u); return;
return; }
case 0x8609663u: {
    {   /* 08609663 MOVLPS qword ptr [EDI],XMM0 */
        uint32_t d0_ = rd32(c->r[7] + 0u);
        uint32_t d1_ = rd32(c->r[7] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[7] + 0u, c->xmm[0][0]);
        wr32(c->r[7] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x8609663u; recomp_jump(c, 0x8609666u); return;
return; }
case 0x8609666u: {
    {   /* 08609666 MOVHPS qword ptr [EDI + ECX*0x1],XMM0 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1]) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1]) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[7] + c->r[1]) + 0u, c->xmm[0][2]);
        wr32((c->r[7] + c->r[1]) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x8609666u; recomp_jump(c, 0x860966au); return;
return; }
case 0x860966au: {
    uint32_t lanes[4]={c->xmm[2][2],c->xmm[1][2],c->xmm[2][3],c->xmm[1][3]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x860966au; recomp_jump(c, 0x860966du); return;
return; }
case 0x860966du: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 0860966d LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x860966du; recomp_jump(c, 0x8609670u); return;
return; }
case 0x8609670u: {
    {   /* 08609670 MOVLPS qword ptr [EDI + ECX*0x2],XMM2 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[7] + c->r[1] * 2u) + 0u, c->xmm[2][0]);
        wr32((c->r[7] + c->r[1] * 2u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x8609670u; recomp_jump(c, 0x8609674u); return;
return; }
case 0x8609674u: {
    {   /* 08609674 MOVHPS qword ptr [EDX + EDI*0x1],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + c->r[7]) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + c->r[7]) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x8609674u; recomp_jump(c, 0x8609678u); return;
return; }
case 0x8609678u: {
    c->r[2] = c->r[0];  /* 08609678 MOV EDX,EAX */
    c->eip = 0x8609678u; recomp_jump(c, 0x860967au); return;
return; }
case 0x860967au: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 0860967a SHL EDX,0x2 */
    c->eip = 0x860967au; recomp_jump(c, 0x860967du); return;
return; }
case 0x860967du: {
    {   /* 0860967d ADD ESI,EDX */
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
    c->eip = 0x860967du; recomp_jump(c, 0x860967fu); return;
return; }
case 0x860967fu: {
    c->r[2] = c->r[1];  /* 0860967f MOV EDX,ECX */
    c->eip = 0x860967fu; recomp_jump(c, 0x8609681u); return;
return; }
case 0x8609681u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609681 SHL EDX,0x2 */
    c->eip = 0x8609681u; recomp_jump(c, 0x8609684u); return;
return; }
case 0x8609684u: {
    {   /* 08609684 ADD EDI,EDX */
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
    c->eip = 0x8609684u; recomp_jump(c, 0x8609686u); return;
return; }
case 0x8609686u: {
    {   /* 08609686 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609686u; recomp_jump(c, 0x8609689u); return;
return; }
case 0x8609689u: {
    if (!c->eflags_zf) { c->eip = 0x8609689u; recomp_jump(c, 0x860960cu); return; }  /* 08609689 JNE 0x860960c */
    c->eip = 0x8609689u; recomp_jump(c, 0x860968bu); return;
return; }
case 0x860968bu: {
    c->eip = 0x860968bu; recomp_jump(c, 0x8609690u); return;  /* 0860968b JMP 0x8609690 */
return; }
case 0x860968du: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 0860968d MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x860968du; recomp_jump(c, 0x8609690u); return;
return; }
case 0x8609690u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 08609690 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x8609690u; recomp_jump(c, 0x8609693u); return;
return; }
case 0x8609693u: {
    {   /* 08609693 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609693u; recomp_jump(c, 0x8609695u); return;
return; }
case 0x8609695u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609695u; recomp_jump(c, 0x86096afu); return; }  /* 08609695 JBE 0x86096af */
    c->eip = 0x8609695u; recomp_jump(c, 0x8609697u); return;
return; }
case 0x8609697u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 08609697 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x8609697u; recomp_jump(c, 0x860969au); return;
return; }
case 0x860969au: {
    {   /* 0860969a PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860969au; recomp_jump(c, 0x860969du); return;
return; }
case 0x860969du: {
    {   /* 0860969d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860969du; recomp_jump(c, 0x860969eu); return;
return; }
case 0x860969eu: {
    {   /* 0860969e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860969eu; recomp_jump(c, 0x860969fu); return;
return; }
case 0x860969fu: {
    {   /* 0860969f CALL 0x8606078 */
        c->r[4] -= 4; wr32(c->r[4], 0x86096a4u);
        recomp_call(c, 0x8606078u);
    }
    c->eip = 0x860969fu; recomp_jump(c, 0x86096a4u); return;
return; }
case 0x86096a4u: {
    {   /* 086096a4 ADD ESI,dword ptr [EBX + 0x14] */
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
    c->eip = 0x86096a4u; recomp_jump(c, 0x86096a7u); return;
return; }
case 0x86096a7u: {
    {   /* 086096a7 ADD EDI,dword ptr [EBX + 0xc] */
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
    c->eip = 0x86096a7u; recomp_jump(c, 0x86096aau); return;
return; }
case 0x86096aau: {
    {   /* 086096aa DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x86096aau; recomp_jump(c, 0x86096adu); return;
return; }
case 0x86096adu: {
    if (!c->eflags_zf) { c->eip = 0x86096adu; recomp_jump(c, 0x860969au); return; }  /* 086096ad JNE 0x860969a */
    c->eip = 0x86096adu; recomp_jump(c, 0x86096afu); return;
return; }
case 0x86096afu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 086096af MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x86096afu; recomp_jump(c, 0x86096b2u); return;
return; }
default: __builtin_trap(); } }
void fn_086096b2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86096b2u: {
    {   /* 086096b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x86096b2u; recomp_jump(c, 0x86096b3u); return;
return; }
case 0x86096b3u: {
    {   /* 086096b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x86096b3u; recomp_jump(c, 0x86096b4u); return;
return; }
case 0x86096b4u: {
    c->r[4] = c->r[5];  /* 086096b4 MOV ESP,EBP */
    c->eip = 0x86096b4u; recomp_jump(c, 0x86096b6u); return;
return; }
case 0x86096b6u: {
    {   /* 086096b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x86096b6u; recomp_jump(c, 0x86096b7u); return;
return; }
case 0x86096b7u: {
    c->r[4] = c->r[3];  /* 086096b7 MOV ESP,EBX */
    c->eip = 0x86096b7u; recomp_jump(c, 0x86096b9u); return;
return; }
case 0x86096b9u: {
    {   /* 086096b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x86096b9u; recomp_jump(c, 0x86096bau); return;
return; }
case 0x86096bau: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 086096ba RET 0x18 */
return; }
case 0x86096c2u: {
    c->r[7] = c->r[7];  /* 086096c2 MOV EDI,EDI */
    c->eip = 0x86096c2u; recomp_jump(c, 0x86096c4u); return;
return; }
case 0x86096c4u: {
    {   /* 086096c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86096c4u; recomp_jump(c, 0x86096c5u); return;
return; }
case 0x86096c5u: {
    c->r[3] = c->r[4];  /* 086096c5 MOV EBX,ESP */
    c->eip = 0x86096c5u; recomp_jump(c, 0x86096c7u); return;
return; }
case 0x86096c7u: {
    {   /* 086096c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86096c7u; recomp_jump(c, 0x86096c8u); return;
return; }
case 0x86096c8u: {
    {   /* 086096c8 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86096c8u; recomp_jump(c, 0x86096cbu); return;
return; }
case 0x86096cbu: {
    {   /* 086096cb ADD ESP,0x4 */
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
    c->eip = 0x86096cbu; recomp_jump(c, 0x86096ceu); return;
return; }
case 0x86096ceu: {
    {   /* 086096ce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86096ceu; recomp_jump(c, 0x86096cfu); return;
return; }
case 0x86096cfu: {
    c->r[5] = c->r[4];  /* 086096cf MOV EBP,ESP */
    c->eip = 0x86096cfu; recomp_jump(c, 0x86096d1u); return;
return; }
case 0x86096d1u: {
    {   /* 086096d1 SUB ESP,0x148 */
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
    c->eip = 0x86096d1u; recomp_jump(c, 0x86096d7u); return;
return; }
case 0x86096d7u: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 086096d7 MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x86096d7u; recomp_jump(c, 0x86096dau); return;
return; }
case 0x86096dau: {
    {   /* 086096da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86096dau; recomp_jump(c, 0x86096dbu); return;
return; }
case 0x86096dbu: {
    {   /* 086096db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86096dbu; recomp_jump(c, 0x86096dcu); return;
return; }
case 0x86096dcu: {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 086096dc MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x86096dcu; recomp_jump(c, 0x86096dfu); return;
return; }
case 0x86096dfu: {
    {   /* 086096df PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86096dfu; recomp_jump(c, 0x86096e1u); return;
return; }
case 0x86096e1u: {
    c->r[2] = c->r[0];  /* 086096e1 MOV EDX,EAX */
    c->eip = 0x86096e1u; recomp_jump(c, 0x86096e3u); return;
return; }
case 0x86096e3u: {
    {   /* 086096e3 AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86096e3u; recomp_jump(c, 0x86096e6u); return;
return; }
case 0x86096e6u: {
    {   /* 086096e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x86096e6u; recomp_jump(c, 0x86096e7u); return;
return; }
case 0x86096e7u: {
    {   /* 086096e7 CMP ECX,EAX */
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
    c->eip = 0x86096e7u; recomp_jump(c, 0x86096e9u); return;
return; }
case 0x86096e9u: {
    {   /* 086096e9 SBB ESI,ESI */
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
    c->eip = 0x86096e9u; recomp_jump(c, 0x86096ebu); return;
return; }
case 0x86096ebu: {
    {   /* 086096eb AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86096ebu; recomp_jump(c, 0x86096edu); return;
return; }
case 0x86096edu: {
    {   /* 086096ed SUB EAX,ESI */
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
    c->eip = 0x86096edu; recomp_jump(c, 0x86096efu); return;
return; }
case 0x86096efu: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 086096ef SHR ESI,0x2 */
    c->eip = 0x86096efu; recomp_jump(c, 0x86096f2u); return;
return; }
case 0x86096f2u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 086096f2 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x86096f2u; recomp_jump(c, 0x86096f5u); return;
return; }
case 0x86096f5u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 086096f5 MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x86096f5u; recomp_jump(c, 0x86096f8u); return;
return; }
case 0x86096f8u: {
    if (c->eflags_zf) { c->eip = 0x86096f8u; recomp_jump(c, 0x86098a5u); return; }  /* 086096f8 JE 0x86098a5 */
    c->eip = 0x86096f8u; recomp_jump(c, 0x86096feu); return;
return; }
default: __builtin_trap(); } }
void fn_086096fe(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86096feu: {
    {   /* 086096fe PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86096feu; recomp_jump(c, 0x8609700u); return;
return; }
case 0x8609700u: {
    {   /* 08609700 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609700u; recomp_jump(c, 0x8609702u); return;
return; }
case 0x8609702u: {
    {   /* 08609702 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609702u; recomp_jump(c, 0x8609705u); return;
return; }
case 0x8609705u: {
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 08609705 LEA ECX,dword ptr [EBP + -0x140] */
    c->eip = 0x8609705u; recomp_jump(c, 0x860970bu); return;
return; }
case 0x860970bu: {
    {   /* 0860970b CALL 0x860740c */
        c->r[4] -= 4; wr32(c->r[4], 0x8609710u);
        recomp_call(c, 0x860740cu);
    }
    c->eip = 0x860970bu; recomp_jump(c, 0x8609710u); return;
return; }
case 0x8609710u: {
    {   /* 08609710 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609710u; recomp_jump(c, 0x8609712u); return;
return; }
case 0x8609712u: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 08609712 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x8609712u; recomp_jump(c, 0x8609715u); return;
return; }
case 0x8609715u: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 08609715 MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x8609715u; recomp_jump(c, 0x8609718u); return;
return; }
case 0x8609718u: {
    {   /* 08609718 XORPS XMM0,XMM0 */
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
    c->eip = 0x8609718u; recomp_jump(c, 0x860971bu); return;
return; }
case 0x860971bu: {
    {   /* 0860971b MOVAPS xmmword ptr [EBP + -0x40],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xffffffc0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffc0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffc0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffc0u) + 12u, s3_);
    }
    c->eip = 0x860971bu; recomp_jump(c, 0x860971fu); return;
return; }
case 0x860971fu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x860971fu; recomp_jump(c, 0x86098a5u); return; }  /* 0860971f JBE 0x86098a5 */
    c->eip = 0x860971fu; recomp_jump(c, 0x8609725u); return;
return; }
case 0x8609725u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 08609725 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x8609725u; recomp_jump(c, 0x8609728u); return;
return; }
case 0x8609728u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 08609728 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x8609728u; recomp_jump(c, 0x860972bu); return;
return; }
case 0x860972bu: {
    {   /* 0860972b MOVAPS XMM3,xmmword ptr [EBP + -0x40] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffc0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffc0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffc0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffc0u) + 12u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x860972bu; recomp_jump(c, 0x860972fu); return;
return; }
case 0x860972fu: {
    {   /* 0860972f MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860972fu; recomp_jump(c, 0x8609732u); return;
return; }
case 0x8609732u: {
    {   /* 08609732 MOVLPS XMM0,qword ptr [ESI] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[6] + 0u);
        uint32_t s1_ = rd32(c->r[6] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8609732u; recomp_jump(c, 0x8609735u); return;
return; }
case 0x8609735u: {
    {   /* 08609735 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609735u; recomp_jump(c, 0x8609738u); return;
return; }
case 0x8609738u: {
    {   /* 08609738 MOVHPS XMM1,qword ptr [ESI + EAX*0x1] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0]) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8609738u; recomp_jump(c, 0x860973cu); return;
return; }
case 0x860973cu: {
    {   /* 0860973c MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x860973cu; recomp_jump(c, 0x860973fu); return;
return; }
case 0x860973fu: {
    {   /* 0860973f MOVLPS XMM0,qword ptr [ESI + EAX*0x2] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u) + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x860973fu; recomp_jump(c, 0x8609743u); return;
return; }
case 0x8609743u: {
    {   /* 08609743 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609743u; recomp_jump(c, 0x8609746u); return;
return; }
case 0x8609746u: {
    {   /* 08609746 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609746u; recomp_jump(c, 0x8609749u); return;
return; }
case 0x8609749u: {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 08609749 LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x8609749u; recomp_jump(c, 0x860974cu); return;
return; }
case 0x860974cu: {
    {   /* 0860974c MOVHPS XMM2,qword ptr [EDX + ESI*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x860974cu; recomp_jump(c, 0x8609750u); return;
return; }
case 0x8609750u: {
    {   /* 08609750 SHUFPS XMM1,XMM2,0xdd */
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
    c->eip = 0x8609750u; recomp_jump(c, 0x8609754u); return;
return; }
case 0x8609754u: {
    {   /* 08609754 SHUFPS XMM0,XMM2,0x88 */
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
    c->eip = 0x8609754u; recomp_jump(c, 0x8609758u); return;
return; }
case 0x8609758u: {
    {   /* 08609758 MOVAPS XMM5,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609758u; recomp_jump(c, 0x860975bu); return;
return; }
case 0x860975bu: {
    {   /* 0860975b MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x860975bu; recomp_jump(c, 0x860975eu); return;
return; }
case 0x860975eu: {
    {   /* 0860975e MOVLPS XMM1,qword ptr [ESI + 0x8] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + 0x8u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x860975eu; recomp_jump(c, 0x8609762u); return;
return; }
case 0x8609762u: {
    {   /* 08609762 MOVLPS XMM3,qword ptr [ESI + EAX*0x2 + 0x8] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u + 0x8u) + 4u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
    }
    c->eip = 0x8609762u; recomp_jump(c, 0x8609767u); return;
return; }
case 0x8609767u: {
    {   /* 08609767 MOVHPS XMM3,qword ptr [EDX + ESI*0x1 + 0x8] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6] + 0x8u) + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x8609767u; recomp_jump(c, 0x860976cu); return;
return; }
case 0x860976cu: {
    {   /* 0860976c MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860976cu; recomp_jump(c, 0x860976fu); return;
return; }
default: __builtin_trap(); } }
void fn_0860976f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860976fu: {
    {   /* 0860976f MOVHPS XMM2,qword ptr [EAX + ESI*0x1 + 0x8] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + c->r[6] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + c->r[6] + 0x8u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x860976fu; recomp_jump(c, 0x8609774u); return;
return; }
case 0x8609774u: {
    {   /* 08609774 MOVAPS XMM1,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609774u; recomp_jump(c, 0x8609777u); return;
return; }
case 0x8609777u: {
    {   /* 08609777 SHUFPS XMM2,XMM3,0xdd */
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
    c->eip = 0x8609777u; recomp_jump(c, 0x860977bu); return;
return; }
case 0x860977bu: {
    {   /* 0860977b SHUFPS XMM1,XMM3,0x88 */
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
    c->eip = 0x860977bu; recomp_jump(c, 0x860977fu); return;
return; }
case 0x860977fu: {
    {   /* 0860977f MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x860977fu; recomp_jump(c, 0x8609782u); return;
return; }
case 0x8609782u: {
    {   /* 08609782 MULPS XMM3,xmmword ptr [EBP + -0x80] */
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
    c->eip = 0x8609782u; recomp_jump(c, 0x8609786u); return;
return; }
case 0x8609786u: {
    {   /* 08609786 MOVAPS xmmword ptr [EBP + -0x20],XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        wr32((c->r[5] + 0xffffffe0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffe0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffe0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffe0u) + 12u, s3_);
    }
    c->eip = 0x8609786u; recomp_jump(c, 0x860978au); return;
return; }
case 0x860978au: {
    {   /* 0860978a MULPS XMM2,xmmword ptr [EBP + -0x70] */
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
    c->eip = 0x860978au; recomp_jump(c, 0x860978eu); return;
return; }
case 0x860978eu: {
    {   /* 0860978e MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x860978eu; recomp_jump(c, 0x8609791u); return;
return; }
case 0x8609791u: {
    {   /* 08609791 MULPS XMM7,xmmword ptr [EBP + -0x140] */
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
    c->eip = 0x8609791u; recomp_jump(c, 0x8609798u); return;
return; }
case 0x8609798u: {
    {   /* 08609798 MOVAPS XMM4,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609798u; recomp_jump(c, 0x860979bu); return;
return; }
case 0x860979bu: {
    {   /* 0860979b MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x860979bu; recomp_jump(c, 0x860979eu); return;
return; }
case 0x860979eu: {
    {   /* 0860979e MULPS XMM3,xmmword ptr [EBP + -0xc0] */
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
    c->eip = 0x860979eu; recomp_jump(c, 0x86097a5u); return;
return; }
case 0x86097a5u: {
    {   /* 086097a5 MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x86097a5u; recomp_jump(c, 0x86097a8u); return;
return; }
case 0x86097a8u: {
    {   /* 086097a8 MULPS XMM6,xmmword ptr [EBP + -0x100] */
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
    c->eip = 0x86097a8u; recomp_jump(c, 0x86097afu); return;
return; }
case 0x86097afu: {
    {   /* 086097af ADDPS XMM7,XMM6 */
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
    c->eip = 0x86097afu; recomp_jump(c, 0x86097b2u); return;
return; }
case 0x86097b2u: {
    {   /* 086097b2 MOVAPS XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x86097b2u; recomp_jump(c, 0x86097b5u); return;
return; }
case 0x86097b5u: {
    {   /* 086097b5 ADDPS XMM6,XMM3 */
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
    c->eip = 0x86097b5u; recomp_jump(c, 0x86097b8u); return;
return; }
case 0x86097b8u: {
    {   /* 086097b8 MOVAPS XMM3,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x86097b8u; recomp_jump(c, 0x86097bbu); return;
return; }
case 0x86097bbu: {
    {   /* 086097bb ADDPS XMM3,XMM4 */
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
    c->eip = 0x86097bbu; recomp_jump(c, 0x86097beu); return;
return; }
case 0x86097beu: {
    {   /* 086097be MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x86097beu; recomp_jump(c, 0x86097c1u); return;
return; }
case 0x86097c1u: {
    {   /* 086097c1 MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x86097c1u; recomp_jump(c, 0x86097c4u); return;
return; }
case 0x86097c4u: {
    {   /* 086097c4 MULPS XMM7,xmmword ptr [EBP + -0x130] */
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
    c->eip = 0x86097c4u; recomp_jump(c, 0x86097cbu); return;
return; }
case 0x86097cbu: {
    {   /* 086097cb MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86097cbu; recomp_jump(c, 0x86097ceu); return;
return; }
case 0x86097ceu: {
    {   /* 086097ce MULPS XMM2,xmmword ptr [EBP + -0xb0] */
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
    c->eip = 0x86097ceu; recomp_jump(c, 0x86097d5u); return;
return; }
case 0x86097d5u: {
    {   /* 086097d5 MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x86097d5u; recomp_jump(c, 0x86097d8u); return;
return; }
case 0x86097d8u: {
    {   /* 086097d8 MULPS XMM6,xmmword ptr [EBP + -0xf0] */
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
    c->eip = 0x86097d8u; recomp_jump(c, 0x86097dfu); return;
return; }
case 0x86097dfu: {
    {   /* 086097df ADDPS XMM7,XMM6 */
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
    c->eip = 0x86097dfu; recomp_jump(c, 0x86097e2u); return;
return; }
case 0x86097e2u: {
    {   /* 086097e2 MOVAPS XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x86097e2u; recomp_jump(c, 0x86097e5u); return;
return; }
case 0x86097e5u: {
    {   /* 086097e5 ADDPS XMM6,XMM2 */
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
    c->eip = 0x86097e5u; recomp_jump(c, 0x86097e8u); return;
return; }
case 0x86097e8u: {
    {   /* 086097e8 MOVAPS XMM2,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86097e8u; recomp_jump(c, 0x86097ebu); return;
return; }
case 0x86097ebu: {
    {   /* 086097eb ADDPS XMM2,XMM4 */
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
    c->eip = 0x86097ebu; recomp_jump(c, 0x86097eeu); return;
return; }
default: __builtin_trap(); } }
void fn_086097ee(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86097eeu: {
    {   /* 086097ee MOVAPS xmmword ptr [EBP + -0x30],XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        wr32((c->r[5] + 0xffffffd0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffd0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffd0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffd0u) + 12u, s3_);
    }
    c->eip = 0x86097eeu; recomp_jump(c, 0x86097f2u); return;
return; }
case 0x86097f2u: {
    {   /* 086097f2 MOVAPS XMM2,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86097f2u; recomp_jump(c, 0x86097f6u); return;
return; }
case 0x86097f6u: {
    {   /* 086097f6 MULPS XMM2,xmmword ptr [EBP + -0x60] */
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
    c->eip = 0x86097f6u; recomp_jump(c, 0x86097fau); return;
return; }
case 0x86097fau: {
    {   /* 086097fa MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x86097fau; recomp_jump(c, 0x86097fdu); return;
return; }
case 0x86097fdu: {
    {   /* 086097fd MULPS XMM7,xmmword ptr [EBP + -0x120] */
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
    c->eip = 0x86097fdu; recomp_jump(c, 0x8609804u); return;
return; }
case 0x8609804u: {
    {   /* 08609804 MULPS XMM0,xmmword ptr [EBP + -0x110] */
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
    c->eip = 0x8609804u; recomp_jump(c, 0x860980bu); return;
return; }
case 0x860980bu: {
    {   /* 0860980b MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x860980bu; recomp_jump(c, 0x860980eu); return;
return; }
case 0x860980eu: {
    {   /* 0860980e MULPS XMM4,xmmword ptr [EBP + -0xa0] */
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
    c->eip = 0x860980eu; recomp_jump(c, 0x8609815u); return;
return; }
case 0x8609815u: {
    {   /* 08609815 MULPS XMM1,xmmword ptr [EBP + -0x90] */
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
    c->eip = 0x8609815u; recomp_jump(c, 0x860981cu); return;
return; }
case 0x860981cu: {
    {   /* 0860981c MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x860981cu; recomp_jump(c, 0x860981fu); return;
return; }
case 0x860981fu: {
    {   /* 0860981f MULPS XMM6,xmmword ptr [EBP + -0xe0] */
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
    c->eip = 0x860981fu; recomp_jump(c, 0x8609826u); return;
return; }
case 0x8609826u: {
    {   /* 08609826 MULPS XMM5,xmmword ptr [EBP + -0xd0] */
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
    c->eip = 0x8609826u; recomp_jump(c, 0x860982du); return;
return; }
case 0x860982du: {
    {   /* 0860982d ADDPS XMM7,XMM6 */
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
    c->eip = 0x860982du; recomp_jump(c, 0x8609830u); return;
return; }
case 0x8609830u: {
    {   /* 08609830 MOVAPS XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609830u; recomp_jump(c, 0x8609833u); return;
return; }
case 0x8609833u: {
    {   /* 08609833 ADDPS XMM6,XMM4 */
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
    c->eip = 0x8609833u; recomp_jump(c, 0x8609836u); return;
return; }
case 0x8609836u: {
    {   /* 08609836 MOVAPS XMM4,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609836u; recomp_jump(c, 0x8609839u); return;
return; }
case 0x8609839u: {
    {   /* 08609839 ADDPS XMM4,XMM2 */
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
    c->eip = 0x8609839u; recomp_jump(c, 0x860983cu); return;
return; }
case 0x860983cu: {
    {   /* 0860983c MOVAPS XMM2,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860983cu; recomp_jump(c, 0x8609840u); return;
return; }
case 0x8609840u: {
    {   /* 08609840 MULPS XMM2,xmmword ptr [EBP + -0x50] */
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
    c->eip = 0x8609840u; recomp_jump(c, 0x8609844u); return;
return; }
case 0x8609844u: {
    {   /* 08609844 MOVAPS XMM6,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609844u; recomp_jump(c, 0x8609847u); return;
return; }
case 0x8609847u: {
    {   /* 08609847 ADDPS XMM0,XMM5 */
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
    c->eip = 0x8609847u; recomp_jump(c, 0x860984au); return;
return; }
case 0x860984au: {
    {   /* 0860984a MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860984au; recomp_jump(c, 0x860984du); return;
return; }
case 0x860984du: {
    {   /* 0860984d ADDPS XMM2,XMM1 */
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
    c->eip = 0x860984du; recomp_jump(c, 0x8609850u); return;
return; }
case 0x8609850u: {
    {   /* 08609850 MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609850u; recomp_jump(c, 0x8609853u); return;
return; }
case 0x8609853u: {
    uint32_t lanes[4]={c->xmm[0][0],rd32(c->r[R_EBP]-0x30u+0u),c->xmm[0][1],rd32(c->r[R_EBP]-0x30u+4u)}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x8609853u; recomp_jump(c, 0x8609857u); return;
return; }
case 0x8609857u: {
    {   /* 08609857 ADDPS XMM2,XMM6 */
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
    c->eip = 0x8609857u; recomp_jump(c, 0x860985au); return;
return; }
case 0x860985au: {
    {   /* 0860985a MOVAPS XMM1,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x860985au; recomp_jump(c, 0x860985du); return;
return; }
case 0x860985du: {
    uint32_t lanes[4]={c->xmm[1][0],c->xmm[2][0],c->xmm[1][1],c->xmm[2][1]}; __builtin_memcpy(c->xmm[1],lanes,16);
    c->eip = 0x860985du; recomp_jump(c, 0x8609860u); return;
return; }
case 0x8609860u: {
    {   /* 08609860 MOVLPS qword ptr [EDI],XMM0 */
        uint32_t d0_ = rd32(c->r[7] + 0u);
        uint32_t d1_ = rd32(c->r[7] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[7] + 0u, c->xmm[0][0]);
        wr32(c->r[7] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x8609860u; recomp_jump(c, 0x8609863u); return;
return; }
case 0x8609863u: {
    {   /* 08609863 MOVLPS qword ptr [EDI + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[7] + 0x8u) + 0u, c->xmm[1][0]);
        wr32((c->r[7] + 0x8u) + 4u, c->xmm[1][1]);
    }
    c->eip = 0x8609863u; recomp_jump(c, 0x8609867u); return;
return; }
case 0x8609867u: {
    uint32_t lanes[4]={c->xmm[3][2],rd32(c->r[R_EBP]-0x30u+8u),c->xmm[3][3],rd32(c->r[R_EBP]-0x30u+12u)}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x8609867u; recomp_jump(c, 0x860986bu); return;
return; }
case 0x860986bu: {
    {   /* 0860986b MOVHPS qword ptr [EDI + ECX*0x1],XMM0 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1]) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1]) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[7] + c->r[1]) + 0u, c->xmm[0][2]);
        wr32((c->r[7] + c->r[1]) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x860986bu; recomp_jump(c, 0x860986fu); return;
return; }
default: __builtin_trap(); } }
void fn_0860986f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860986fu: {
    {   /* 0860986f MOVHPS qword ptr [ECX + EDI*0x1 + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[1] + c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[1] + c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[1] + c->r[7] + 0x8u) + 0u, c->xmm[1][2]);
        wr32((c->r[1] + c->r[7] + 0x8u) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x860986fu; recomp_jump(c, 0x8609874u); return;
return; }
case 0x8609874u: {
    {   /* 08609874 MOVLPS qword ptr [EDI + ECX*0x2],XMM3 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[7] + c->r[1] * 2u) + 0u, c->xmm[3][0]);
        wr32((c->r[7] + c->r[1] * 2u) + 4u, c->xmm[3][1]);
    }
    c->eip = 0x8609874u; recomp_jump(c, 0x8609878u); return;
return; }
case 0x8609878u: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 08609878 LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8609878u; recomp_jump(c, 0x860987bu); return;
return; }
case 0x860987bu: {
    uint32_t lanes[4]={c->xmm[4][2],c->xmm[2][2],c->xmm[4][3],c->xmm[2][3]}; __builtin_memcpy(c->xmm[4],lanes,16);
    c->eip = 0x860987bu; recomp_jump(c, 0x860987eu); return;
return; }
case 0x860987eu: {
    {   /* 0860987e MOVLPS qword ptr [EDI + ECX*0x2 + 0x8],XMM4 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32((c->r[7] + c->r[1] * 2u + 0x8u) + 0u, c->xmm[4][0]);
        wr32((c->r[7] + c->r[1] * 2u + 0x8u) + 4u, c->xmm[4][1]);
    }
    c->eip = 0x860987eu; recomp_jump(c, 0x8609883u); return;
return; }
case 0x8609883u: {
    {   /* 08609883 MOVHPS qword ptr [EDX + EDI*0x1],XMM3 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[2] + c->r[7]) + 0u, c->xmm[3][2]);
        wr32((c->r[2] + c->r[7]) + 4u, c->xmm[3][3]);
    }
    c->eip = 0x8609883u; recomp_jump(c, 0x8609887u); return;
return; }
case 0x8609887u: {
    {   /* 08609887 MOVHPS qword ptr [EDX + EDI*0x1 + 0x8],XMM4 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32((c->r[2] + c->r[7] + 0x8u) + 0u, c->xmm[4][2]);
        wr32((c->r[2] + c->r[7] + 0x8u) + 4u, c->xmm[4][3]);
    }
    c->eip = 0x8609887u; recomp_jump(c, 0x860988cu); return;
return; }
case 0x860988cu: {
    c->r[2] = c->r[0];  /* 0860988c MOV EDX,EAX */
    c->eip = 0x860988cu; recomp_jump(c, 0x860988eu); return;
return; }
case 0x860988eu: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 0860988e SHL EDX,0x2 */
    c->eip = 0x860988eu; recomp_jump(c, 0x8609891u); return;
return; }
case 0x8609891u: {
    {   /* 08609891 ADD ESI,EDX */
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
    c->eip = 0x8609891u; recomp_jump(c, 0x8609893u); return;
return; }
case 0x8609893u: {
    c->r[2] = c->r[1];  /* 08609893 MOV EDX,ECX */
    c->eip = 0x8609893u; recomp_jump(c, 0x8609895u); return;
return; }
case 0x8609895u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609895 SHL EDX,0x2 */
    c->eip = 0x8609895u; recomp_jump(c, 0x8609898u); return;
return; }
case 0x8609898u: {
    {   /* 08609898 ADD EDI,EDX */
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
    c->eip = 0x8609898u; recomp_jump(c, 0x860989au); return;
return; }
case 0x860989au: {
    {   /* 0860989a DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x860989au; recomp_jump(c, 0x860989du); return;
return; }
case 0x860989du: {
    if (!c->eflags_zf) { c->eip = 0x860989du; recomp_jump(c, 0x860972bu); return; }  /* 0860989d JNE 0x860972b */
    c->eip = 0x860989du; recomp_jump(c, 0x86098a3u); return;
return; }
case 0x86098a3u: {
    c->eip = 0x86098a3u; recomp_jump(c, 0x86098a8u); return;  /* 086098a3 JMP 0x86098a8 */
return; }
case 0x86098a5u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 086098a5 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x86098a5u; recomp_jump(c, 0x86098a8u); return;
return; }
case 0x86098a8u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 086098a8 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x86098a8u; recomp_jump(c, 0x86098abu); return;
return; }
case 0x86098abu: {
    {   /* 086098ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86098abu; recomp_jump(c, 0x86098adu); return;
return; }
case 0x86098adu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x86098adu; recomp_jump(c, 0x86098c7u); return; }  /* 086098ad JBE 0x86098c7 */
    c->eip = 0x86098adu; recomp_jump(c, 0x86098afu); return;
return; }
case 0x86098afu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 086098af MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x86098afu; recomp_jump(c, 0x86098b2u); return;
return; }
case 0x86098b2u: {
    {   /* 086098b2 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098b2u; recomp_jump(c, 0x86098b5u); return;
return; }
case 0x86098b5u: {
    {   /* 086098b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098b5u; recomp_jump(c, 0x86098b6u); return;
return; }
case 0x86098b6u: {
    {   /* 086098b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098b6u; recomp_jump(c, 0x86098b7u); return;
return; }
case 0x86098b7u: {
    {   /* 086098b7 CALL 0x86060b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x86098bcu);
        recomp_call(c, 0x86060b6u);
    }
    c->eip = 0x86098b7u; recomp_jump(c, 0x86098bcu); return;
return; }
case 0x86098bcu: {
    {   /* 086098bc ADD ESI,dword ptr [EBX + 0x14] */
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
    c->eip = 0x86098bcu; recomp_jump(c, 0x86098bfu); return;
return; }
case 0x86098bfu: {
    {   /* 086098bf ADD EDI,dword ptr [EBX + 0xc] */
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
    c->eip = 0x86098bfu; recomp_jump(c, 0x86098c2u); return;
return; }
case 0x86098c2u: {
    {   /* 086098c2 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x86098c2u; recomp_jump(c, 0x86098c5u); return;
return; }
case 0x86098c5u: {
    if (!c->eflags_zf) { c->eip = 0x86098c5u; recomp_jump(c, 0x86098b2u); return; }  /* 086098c5 JNE 0x86098b2 */
    c->eip = 0x86098c5u; recomp_jump(c, 0x86098c7u); return;
return; }
case 0x86098c7u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 086098c7 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x86098c7u; recomp_jump(c, 0x86098cau); return;
return; }
case 0x86098cau: {
    {   /* 086098ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x86098cau; recomp_jump(c, 0x86098cbu); return;
return; }
case 0x86098cbu: {
    {   /* 086098cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x86098cbu; recomp_jump(c, 0x86098ccu); return;
return; }
default: __builtin_trap(); } }
void fn_086098cc(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x86098ccu: {
    c->r[4] = c->r[5];  /* 086098cc MOV ESP,EBP */
    c->eip = 0x86098ccu; recomp_jump(c, 0x86098ceu); return;
return; }
case 0x86098ceu: {
    {   /* 086098ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x86098ceu; recomp_jump(c, 0x86098cfu); return;
return; }
case 0x86098cfu: {
    c->r[4] = c->r[3];  /* 086098cf MOV ESP,EBX */
    c->eip = 0x86098cfu; recomp_jump(c, 0x86098d1u); return;
return; }
case 0x86098d1u: {
    {   /* 086098d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x86098d1u; recomp_jump(c, 0x86098d2u); return;
return; }
case 0x86098d2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 086098d2 RET 0x18 */
return; }
case 0x86098dau: {
    c->r[7] = c->r[7];  /* 086098da MOV EDI,EDI */
    c->eip = 0x86098dau; recomp_jump(c, 0x86098dcu); return;
return; }
case 0x86098dcu: {
    {   /* 086098dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098dcu; recomp_jump(c, 0x86098ddu); return;
return; }
case 0x86098ddu: {
    c->r[3] = c->r[4];  /* 086098dd MOV EBX,ESP */
    c->eip = 0x86098ddu; recomp_jump(c, 0x86098dfu); return;
return; }
case 0x86098dfu: {
    {   /* 086098df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098dfu; recomp_jump(c, 0x86098e0u); return;
return; }
case 0x86098e0u: {
    {   /* 086098e0 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86098e0u; recomp_jump(c, 0x86098e3u); return;
return; }
case 0x86098e3u: {
    {   /* 086098e3 ADD ESP,0x4 */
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
    c->eip = 0x86098e3u; recomp_jump(c, 0x86098e6u); return;
return; }
case 0x86098e6u: {
    {   /* 086098e6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098e6u; recomp_jump(c, 0x86098e7u); return;
return; }
case 0x86098e7u: {
    c->r[5] = c->r[4];  /* 086098e7 MOV EBP,ESP */
    c->eip = 0x86098e7u; recomp_jump(c, 0x86098e9u); return;
return; }
case 0x86098e9u: {
    {   /* 086098e9 SUB ESP,0x118 */
        uint32_t a_ = c->r[4], b_ = 0x118u;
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
    c->eip = 0x86098e9u; recomp_jump(c, 0x86098efu); return;
return; }
case 0x86098efu: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 086098ef MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x86098efu; recomp_jump(c, 0x86098f2u); return;
return; }
case 0x86098f2u: {
    {   /* 086098f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098f2u; recomp_jump(c, 0x86098f3u); return;
return; }
case 0x86098f3u: {
    {   /* 086098f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098f3u; recomp_jump(c, 0x86098f4u); return;
return; }
case 0x86098f4u: {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 086098f4 MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x86098f4u; recomp_jump(c, 0x86098f7u); return;
return; }
case 0x86098f7u: {
    {   /* 086098f7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x86098f7u; recomp_jump(c, 0x86098f9u); return;
return; }
case 0x86098f9u: {
    c->r[2] = c->r[0];  /* 086098f9 MOV EDX,EAX */
    c->eip = 0x86098f9u; recomp_jump(c, 0x86098fbu); return;
return; }
case 0x86098fbu: {
    {   /* 086098fb AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x86098fbu; recomp_jump(c, 0x86098feu); return;
return; }
case 0x86098feu: {
    {   /* 086098fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x86098feu; recomp_jump(c, 0x86098ffu); return;
return; }
case 0x86098ffu: {
    {   /* 086098ff CMP ECX,EAX */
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
    c->eip = 0x86098ffu; recomp_jump(c, 0x8609901u); return;
return; }
case 0x8609901u: {
    {   /* 08609901 SBB ESI,ESI */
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
    c->eip = 0x8609901u; recomp_jump(c, 0x8609903u); return;
return; }
case 0x8609903u: {
    {   /* 08609903 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609903u; recomp_jump(c, 0x8609905u); return;
return; }
case 0x8609905u: {
    {   /* 08609905 SUB EAX,ESI */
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
    c->eip = 0x8609905u; recomp_jump(c, 0x8609907u); return;
return; }
case 0x8609907u: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 08609907 SHR ESI,0x2 */
    c->eip = 0x8609907u; recomp_jump(c, 0x860990au); return;
return; }
case 0x860990au: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0860990a MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x860990au; recomp_jump(c, 0x860990du); return;
return; }
case 0x860990du: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 0860990d MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x860990du; recomp_jump(c, 0x8609910u); return;
return; }
case 0x8609910u: {
    if (c->eflags_zf) { c->eip = 0x8609910u; recomp_jump(c, 0x8609a5au); return; }  /* 08609910 JE 0x8609a5a */
    c->eip = 0x8609910u; recomp_jump(c, 0x8609916u); return;
return; }
case 0x8609916u: {
    {   /* 08609916 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609916u; recomp_jump(c, 0x8609918u); return;
return; }
case 0x8609918u: {
    {   /* 08609918 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609918u; recomp_jump(c, 0x860991au); return;
return; }
default: __builtin_trap(); } }
void fn_0860991a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x860991au: {
    {   /* 0860991a PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x860991au; recomp_jump(c, 0x860991du); return;
return; }
case 0x860991du: {
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0860991d LEA ECX,dword ptr [EBP + -0x110] */
    c->eip = 0x860991du; recomp_jump(c, 0x8609923u); return;
return; }
case 0x8609923u: {
    {   /* 08609923 CALL 0x860740c */
        c->r[4] -= 4; wr32(c->r[4], 0x8609928u);
        recomp_call(c, 0x860740cu);
    }
    c->eip = 0x8609923u; recomp_jump(c, 0x8609928u); return;
return; }
case 0x8609928u: {
    {   /* 08609928 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609928u; recomp_jump(c, 0x860992au); return;
return; }
case 0x860992au: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 0860992a MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x860992au; recomp_jump(c, 0x860992du); return;
return; }
case 0x860992du: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 0860992d MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x860992du; recomp_jump(c, 0x8609930u); return;
return; }
case 0x8609930u: {
    {   /* 08609930 XORPS XMM5,XMM5 */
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
    c->eip = 0x8609930u; recomp_jump(c, 0x8609933u); return;
return; }
case 0x8609933u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609933u; recomp_jump(c, 0x8609a5au); return; }  /* 08609933 JBE 0x8609a5a */
    c->eip = 0x8609933u; recomp_jump(c, 0x8609939u); return;
return; }
case 0x8609939u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 08609939 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x8609939u; recomp_jump(c, 0x860993cu); return;
return; }
case 0x860993cu: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 0860993c MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x860993cu; recomp_jump(c, 0x860993fu); return;
return; }
case 0x860993fu: {
    {   /* 0860993f MOVSS XMM4,dword ptr [ESI + 0x8] */
        xmm_set_f32(c, 4, rdf32((c->r[6] + 0x8u)));
        c->xmm[4][1] = 0u;
        c->xmm[4][2] = 0u;
        c->xmm[4][3] = 0u;
    }
    c->eip = 0x860993fu; recomp_jump(c, 0x8609944u); return;
return; }
case 0x8609944u: {
    {   /* 08609944 MOVAPS XMM0,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609944u; recomp_jump(c, 0x8609947u); return;
return; }
case 0x8609947u: {
    {   /* 08609947 MOVLPS XMM0,qword ptr [ESI] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[6] + 0u);
        uint32_t s1_ = rd32(c->r[6] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8609947u; recomp_jump(c, 0x860994au); return;
return; }
case 0x860994au: {
    {   /* 0860994a MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x860994au; recomp_jump(c, 0x860994du); return;
return; }
case 0x860994du: {
    {   /* 0860994d MOVHPS XMM1,qword ptr [ESI + EAX*0x1] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0]) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x860994du; recomp_jump(c, 0x8609951u); return;
return; }
case 0x8609951u: {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 08609951 LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x8609951u; recomp_jump(c, 0x8609954u); return;
return; }
case 0x8609954u: {
    {   /* 08609954 MOVAPS XMM0,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609954u; recomp_jump(c, 0x8609957u); return;
return; }
case 0x8609957u: {
    {   /* 08609957 MOVLPS XMM0,qword ptr [ESI + EAX*0x2] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u) + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x8609957u; recomp_jump(c, 0x860995bu); return;
return; }
case 0x860995bu: {
    {   /* 0860995b MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860995bu; recomp_jump(c, 0x860995eu); return;
return; }
case 0x860995eu: {
    {   /* 0860995e MOVHPS XMM2,qword ptr [EDX + ESI*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x860995eu; recomp_jump(c, 0x8609962u); return;
return; }
case 0x8609962u: {
    {   /* 08609962 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609962u; recomp_jump(c, 0x8609965u); return;
return; }
case 0x8609965u: {
    {   /* 08609965 SHUFPS XMM1,XMM2,0xdd */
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
    c->eip = 0x8609965u; recomp_jump(c, 0x8609969u); return;
return; }
case 0x8609969u: {
    {   /* 08609969 SHUFPS XMM0,XMM2,0x88 */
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
    c->eip = 0x8609969u; recomp_jump(c, 0x860996du); return;
return; }
case 0x860996du: {
    {   /* 0860996d MOVSS XMM2,dword ptr [ESI + EAX*0x2 + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[6] + c->r[0] * 2u + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x860996du; recomp_jump(c, 0x8609973u); return;
return; }
case 0x8609973u: {
    {   /* 08609973 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609973u; recomp_jump(c, 0x8609976u); return;
return; }
case 0x8609976u: {
    {   /* 08609976 MOVSS XMM1,dword ptr [EDX + ESI*0x1 + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[2] + c->r[6] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8609976u; recomp_jump(c, 0x860997cu); return;
return; }
case 0x860997cu: {
    uint32_t lanes[4]={c->xmm[2][0],c->xmm[1][0],c->xmm[2][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x860997cu; recomp_jump(c, 0x860997fu); return;
return; }
case 0x860997fu: {
    {   /* 0860997f MOVSS XMM1,dword ptr [EAX + ESI*0x1 + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + c->r[6] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x860997fu; recomp_jump(c, 0x8609985u); return;
return; }
case 0x8609985u: {
    uint32_t lanes[4]={c->xmm[4][0],c->xmm[1][0],c->xmm[4][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[4],lanes,16);
    c->eip = 0x8609985u; recomp_jump(c, 0x8609988u); return;
return; }
case 0x8609988u: {
    {   /* 08609988 MOVAPS XMM1,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609988u; recomp_jump(c, 0x860998bu); return;
return; }
case 0x860998bu: {
    {   /* 0860998b MOVLHPS XMM1,XMM2 */
        uint32_t lo_ = c->xmm[2][0], hi_ = c->xmm[2][1];
        c->xmm[1][2] = lo_; c->xmm[1][3] = hi_;
    }
    c->eip = 0x860998bu; recomp_jump(c, 0x860998eu); return;
return; }
case 0x860998eu: {
    {   /* 0860998e MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x860998eu; recomp_jump(c, 0x8609991u); return;
return; }
default: __builtin_trap(); } }
void fn_08609991(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609991u: {
    {   /* 08609991 MULPS XMM2,xmmword ptr [EBP + -0x90] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609991u; recomp_jump(c, 0x8609998u); return;
return; }
case 0x8609998u: {
    {   /* 08609998 MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609998u; recomp_jump(c, 0x860999bu); return;
return; }
case 0x860999bu: {
    {   /* 0860999b MOVAPS XMM6,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x860999bu; recomp_jump(c, 0x860999eu); return;
return; }
case 0x860999eu: {
    {   /* 0860999e MULPS XMM6,xmmword ptr [EBP + -0x110] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x860999eu; recomp_jump(c, 0x86099a5u); return;
return; }
case 0x86099a5u: {
    {   /* 086099a5 MOVAPS XMM2,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86099a5u; recomp_jump(c, 0x86099a8u); return;
return; }
case 0x86099a8u: {
    {   /* 086099a8 MULPS XMM2,xmmword ptr [EBP + -0xd0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86099a8u; recomp_jump(c, 0x86099afu); return;
return; }
case 0x86099afu: {
    {   /* 086099af ADDPS XMM6,XMM2 */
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
    c->eip = 0x86099afu; recomp_jump(c, 0x86099b2u); return;
return; }
case 0x86099b2u: {
    {   /* 086099b2 MOVAPS XMM2,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x86099b2u; recomp_jump(c, 0x86099b5u); return;
return; }
case 0x86099b5u: {
    {   /* 086099b5 ADDPS XMM2,XMM4 */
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
    c->eip = 0x86099b5u; recomp_jump(c, 0x86099b8u); return;
return; }
case 0x86099b8u: {
    {   /* 086099b8 MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x86099b8u; recomp_jump(c, 0x86099bbu); return;
return; }
case 0x86099bbu: {
    {   /* 086099bb MULPS XMM4,xmmword ptr [EBP + -0x80] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86099bbu; recomp_jump(c, 0x86099bfu); return;
return; }
case 0x86099bfu: {
    {   /* 086099bf MULPS XMM1,xmmword ptr [EBP + -0x70] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86099bfu; recomp_jump(c, 0x86099c3u); return;
return; }
case 0x86099c3u: {
    {   /* 086099c3 MOVAPS XMM6,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x86099c3u; recomp_jump(c, 0x86099c6u); return;
return; }
case 0x86099c6u: {
    {   /* 086099c6 MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x86099c6u; recomp_jump(c, 0x86099c9u); return;
return; }
case 0x86099c9u: {
    {   /* 086099c9 MULPS XMM0,xmmword ptr [EBP + -0xf0] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86099c9u; recomp_jump(c, 0x86099d0u); return;
return; }
case 0x86099d0u: {
    {   /* 086099d0 MULPS XMM7,xmmword ptr [EBP + -0x100] */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 0u));
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 4u));
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 8u));
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 12u));
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86099d0u; recomp_jump(c, 0x86099d7u); return;
return; }
case 0x86099d7u: {
    {   /* 086099d7 MOVAPS XMM4,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x86099d7u; recomp_jump(c, 0x86099dau); return;
return; }
case 0x86099dau: {
    {   /* 086099da MULPS XMM4,xmmword ptr [EBP + -0xc0] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86099dau; recomp_jump(c, 0x86099e1u); return;
return; }
case 0x86099e1u: {
    {   /* 086099e1 MULPS XMM3,xmmword ptr [EBP + -0xb0] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x86099e1u; recomp_jump(c, 0x86099e8u); return;
return; }
case 0x86099e8u: {
    {   /* 086099e8 ADDPS XMM0,XMM3 */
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
    c->eip = 0x86099e8u; recomp_jump(c, 0x86099ebu); return;
return; }
case 0x86099ebu: {
    {   /* 086099eb ADDPS XMM0,XMM1 */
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
    c->eip = 0x86099ebu; recomp_jump(c, 0x86099eeu); return;
return; }
case 0x86099eeu: {
    {   /* 086099ee ADDPS XMM7,XMM4 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x86099eeu; recomp_jump(c, 0x86099f1u); return;
return; }
case 0x86099f1u: {
    {   /* 086099f1 MOVAPS XMM4,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x86099f1u; recomp_jump(c, 0x86099f4u); return;
return; }
case 0x86099f4u: {
    {   /* 086099f4 ADDPS XMM4,XMM6 */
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
    c->eip = 0x86099f4u; recomp_jump(c, 0x86099f7u); return;
return; }
case 0x86099f7u: {
    {   /* 086099f7 MOVAPS XMM1,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x86099f7u; recomp_jump(c, 0x86099fau); return;
return; }
case 0x86099fau: {
    uint32_t lanes[4]={c->xmm[1][0],c->xmm[4][0],c->xmm[1][1],c->xmm[4][1]}; __builtin_memcpy(c->xmm[1],lanes,16);
    c->eip = 0x86099fau; recomp_jump(c, 0x86099fdu); return;
return; }
case 0x86099fdu: {
    {   /* 086099fd MOVLPS qword ptr [EDI],XMM1 */
        uint32_t d0_ = rd32(c->r[7] + 0u);
        uint32_t d1_ = rd32(c->r[7] + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32(c->r[7] + 0u, c->xmm[1][0]);
        wr32(c->r[7] + 4u, c->xmm[1][1]);
    }
    c->eip = 0x86099fdu; recomp_jump(c, 0x8609a00u); return;
return; }
case 0x8609a00u: {
    {   /* 08609a00 MOVHPS qword ptr [EDI + ECX*0x1],XMM1 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1]) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1]) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[7] + c->r[1]) + 0u, c->xmm[1][2]);
        wr32((c->r[7] + c->r[1]) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x8609a00u; recomp_jump(c, 0x8609a04u); return;
return; }
case 0x8609a04u: {
    wrf32((c->r[7] + 0x8u), xmm_f32(c, 0));  /* 08609a04 MOVSS dword ptr [EDI + 0x8],XMM0 */
    c->eip = 0x8609a04u; recomp_jump(c, 0x8609a09u); return;
return; }
case 0x8609a09u: {
    {   /* 08609a09 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609a09u; recomp_jump(c, 0x8609a0cu); return;
return; }
case 0x8609a0cu: {
    uint32_t lanes[4]={c->xmm[3][0],c->xmm[0][0],c->xmm[3][1],c->xmm[0][1]}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x8609a0cu; recomp_jump(c, 0x8609a0fu); return;
return; }
case 0x8609a0fu: {
    {   /* 08609a0f MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609a0fu; recomp_jump(c, 0x8609a12u); return;
return; }
default: __builtin_trap(); } }
void fn_08609a12(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609a12u: {
    {   /* 08609a12 MOVHLPS XMM1,XMM3 */
        uint32_t lo_ = c->xmm[3][2], hi_ = c->xmm[3][3];
        c->xmm[1][0] = lo_; c->xmm[1][1] = hi_;
    }
    c->eip = 0x8609a12u; recomp_jump(c, 0x8609a15u); return;
return; }
case 0x8609a15u: {
    wrf32((c->r[1] + c->r[7] + 0x8u), xmm_f32(c, 1));  /* 08609a15 MOVSS dword ptr [ECX + EDI*0x1 + 0x8],XMM1 */
    c->eip = 0x8609a15u; recomp_jump(c, 0x8609a1bu); return;
return; }
case 0x8609a1bu: {
    uint32_t lanes[4]={c->xmm[2][2],c->xmm[4][2],c->xmm[2][3],c->xmm[4][3]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x8609a1bu; recomp_jump(c, 0x8609a1eu); return;
return; }
case 0x8609a1eu: {
    {   /* 08609a1e MOVLPS qword ptr [EDI + ECX*0x2],XMM2 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[7] + c->r[1] * 2u) + 0u, c->xmm[2][0]);
        wr32((c->r[7] + c->r[1] * 2u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x8609a1eu; recomp_jump(c, 0x8609a22u); return;
return; }
case 0x8609a22u: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 08609a22 LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8609a22u; recomp_jump(c, 0x8609a25u); return;
return; }
case 0x8609a25u: {
    {   /* 08609a25 MOVHPS qword ptr [EDX + EDI*0x1],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + c->r[7]) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + c->r[7]) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x8609a25u; recomp_jump(c, 0x8609a29u); return;
return; }
case 0x8609a29u: {
    uint32_t lanes[4]={c->xmm[0][2],c->xmm[0][2],c->xmm[0][3],c->xmm[0][3]}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x8609a29u; recomp_jump(c, 0x8609a2cu); return;
return; }
case 0x8609a2cu: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 08609a2c LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8609a2cu; recomp_jump(c, 0x8609a2fu); return;
return; }
case 0x8609a2fu: {
    wrf32((c->r[7] + c->r[1] * 2u + 0x8u), xmm_f32(c, 0));  /* 08609a2f MOVSS dword ptr [EDI + ECX*0x2 + 0x8],XMM0 */
    c->eip = 0x8609a2fu; recomp_jump(c, 0x8609a35u); return;
return; }
case 0x8609a35u: {
    {   /* 08609a35 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609a35u; recomp_jump(c, 0x8609a38u); return;
return; }
case 0x8609a38u: {
    {   /* 08609a38 MOVHLPS XMM1,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[1][0] = lo_; c->xmm[1][1] = hi_;
    }
    c->eip = 0x8609a38u; recomp_jump(c, 0x8609a3bu); return;
return; }
case 0x8609a3bu: {
    wrf32((c->r[2] + c->r[7] + 0x8u), xmm_f32(c, 1));  /* 08609a3b MOVSS dword ptr [EDX + EDI*0x1 + 0x8],XMM1 */
    c->eip = 0x8609a3bu; recomp_jump(c, 0x8609a41u); return;
return; }
case 0x8609a41u: {
    c->r[2] = c->r[0];  /* 08609a41 MOV EDX,EAX */
    c->eip = 0x8609a41u; recomp_jump(c, 0x8609a43u); return;
return; }
case 0x8609a43u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609a43 SHL EDX,0x2 */
    c->eip = 0x8609a43u; recomp_jump(c, 0x8609a46u); return;
return; }
case 0x8609a46u: {
    {   /* 08609a46 ADD ESI,EDX */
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
    c->eip = 0x8609a46u; recomp_jump(c, 0x8609a48u); return;
return; }
case 0x8609a48u: {
    c->r[2] = c->r[1];  /* 08609a48 MOV EDX,ECX */
    c->eip = 0x8609a48u; recomp_jump(c, 0x8609a4au); return;
return; }
case 0x8609a4au: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609a4a SHL EDX,0x2 */
    c->eip = 0x8609a4au; recomp_jump(c, 0x8609a4du); return;
return; }
case 0x8609a4du: {
    {   /* 08609a4d ADD EDI,EDX */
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
    c->eip = 0x8609a4du; recomp_jump(c, 0x8609a4fu); return;
return; }
case 0x8609a4fu: {
    {   /* 08609a4f DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609a4fu; recomp_jump(c, 0x8609a52u); return;
return; }
case 0x8609a52u: {
    if (!c->eflags_zf) { c->eip = 0x8609a52u; recomp_jump(c, 0x860993fu); return; }  /* 08609a52 JNE 0x860993f */
    c->eip = 0x8609a52u; recomp_jump(c, 0x8609a58u); return;
return; }
case 0x8609a58u: {
    c->eip = 0x8609a58u; recomp_jump(c, 0x8609a5du); return;  /* 08609a58 JMP 0x8609a5d */
return; }
case 0x8609a5au: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 08609a5a MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x8609a5au; recomp_jump(c, 0x8609a5du); return;
return; }
case 0x8609a5du: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 08609a5d MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x8609a5du; recomp_jump(c, 0x8609a60u); return;
return; }
case 0x8609a60u: {
    {   /* 08609a60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609a60u; recomp_jump(c, 0x8609a62u); return;
return; }
case 0x8609a62u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609a62u; recomp_jump(c, 0x8609a7cu); return; }  /* 08609a62 JBE 0x8609a7c */
    c->eip = 0x8609a62u; recomp_jump(c, 0x8609a64u); return;
return; }
case 0x8609a64u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 08609a64 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x8609a64u; recomp_jump(c, 0x8609a67u); return;
return; }
case 0x8609a67u: {
    {   /* 08609a67 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609a67u; recomp_jump(c, 0x8609a6au); return;
return; }
case 0x8609a6au: {
    {   /* 08609a6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609a6au; recomp_jump(c, 0x8609a6bu); return;
return; }
case 0x8609a6bu: {
    {   /* 08609a6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609a6bu; recomp_jump(c, 0x8609a6cu); return;
return; }
case 0x8609a6cu: {
    {   /* 08609a6c CALL 0x8608e02 */
        c->r[4] -= 4; wr32(c->r[4], 0x8609a71u);
        recomp_call(c, 0x8608e02u);
    }
    c->eip = 0x8609a6cu; recomp_jump(c, 0x8609a71u); return;
return; }
case 0x8609a71u: {
    {   /* 08609a71 ADD ESI,dword ptr [EBX + 0x14] */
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
    c->eip = 0x8609a71u; recomp_jump(c, 0x8609a74u); return;
return; }
case 0x8609a74u: {
    {   /* 08609a74 ADD EDI,dword ptr [EBX + 0xc] */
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
    c->eip = 0x8609a74u; recomp_jump(c, 0x8609a77u); return;
return; }
default: __builtin_trap(); } }
void fn_08609a77(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609a77u: {
    {   /* 08609a77 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609a77u; recomp_jump(c, 0x8609a7au); return;
return; }
case 0x8609a7au: {
    if (!c->eflags_zf) { c->eip = 0x8609a7au; recomp_jump(c, 0x8609a67u); return; }  /* 08609a7a JNE 0x8609a67 */
    c->eip = 0x8609a7au; recomp_jump(c, 0x8609a7cu); return;
return; }
case 0x8609a7cu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 08609a7c MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x8609a7cu; recomp_jump(c, 0x8609a7fu); return;
return; }
case 0x8609a7fu: {
    {   /* 08609a7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8609a7fu; recomp_jump(c, 0x8609a80u); return;
return; }
case 0x8609a80u: {
    {   /* 08609a80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8609a80u; recomp_jump(c, 0x8609a81u); return;
return; }
case 0x8609a81u: {
    c->r[4] = c->r[5];  /* 08609a81 MOV ESP,EBP */
    c->eip = 0x8609a81u; recomp_jump(c, 0x8609a83u); return;
return; }
case 0x8609a83u: {
    {   /* 08609a83 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8609a83u; recomp_jump(c, 0x8609a84u); return;
return; }
case 0x8609a84u: {
    c->r[4] = c->r[3];  /* 08609a84 MOV ESP,EBX */
    c->eip = 0x8609a84u; recomp_jump(c, 0x8609a86u); return;
return; }
case 0x8609a86u: {
    {   /* 08609a86 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8609a86u; recomp_jump(c, 0x8609a87u); return;
return; }
case 0x8609a87u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 08609a87 RET 0x18 */
return; }
case 0x8609a8fu: {
    c->r[7] = c->r[7];  /* 08609a8f MOV EDI,EDI */
    c->eip = 0x8609a8fu; recomp_jump(c, 0x8609a91u); return;
return; }
case 0x8609a91u: {
    {   /* 08609a91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609a91u; recomp_jump(c, 0x8609a92u); return;
return; }
case 0x8609a92u: {
    c->r[3] = c->r[4];  /* 08609a92 MOV EBX,ESP */
    c->eip = 0x8609a92u; recomp_jump(c, 0x8609a94u); return;
return; }
case 0x8609a94u: {
    {   /* 08609a94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609a94u; recomp_jump(c, 0x8609a95u); return;
return; }
case 0x8609a95u: {
    {   /* 08609a95 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609a95u; recomp_jump(c, 0x8609a98u); return;
return; }
case 0x8609a98u: {
    {   /* 08609a98 ADD ESP,0x4 */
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
    c->eip = 0x8609a98u; recomp_jump(c, 0x8609a9bu); return;
return; }
case 0x8609a9bu: {
    {   /* 08609a9b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609a9bu; recomp_jump(c, 0x8609a9cu); return;
return; }
case 0x8609a9cu: {
    c->r[5] = c->r[4];  /* 08609a9c MOV EBP,ESP */
    c->eip = 0x8609a9cu; recomp_jump(c, 0x8609a9eu); return;
return; }
case 0x8609a9eu: {
    {   /* 08609a9e SUB ESP,0x128 */
        uint32_t a_ = c->r[4], b_ = 0x128u;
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
    c->eip = 0x8609a9eu; recomp_jump(c, 0x8609aa4u); return;
return; }
case 0x8609aa4u: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 08609aa4 MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x8609aa4u; recomp_jump(c, 0x8609aa7u); return;
return; }
case 0x8609aa7u: {
    {   /* 08609aa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609aa7u; recomp_jump(c, 0x8609aa8u); return;
return; }
case 0x8609aa8u: {
    {   /* 08609aa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609aa8u; recomp_jump(c, 0x8609aa9u); return;
return; }
case 0x8609aa9u: {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 08609aa9 MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x8609aa9u; recomp_jump(c, 0x8609aacu); return;
return; }
case 0x8609aacu: {
    {   /* 08609aac PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609aacu; recomp_jump(c, 0x8609aaeu); return;
return; }
case 0x8609aaeu: {
    c->r[2] = c->r[0];  /* 08609aae MOV EDX,EAX */
    c->eip = 0x8609aaeu; recomp_jump(c, 0x8609ab0u); return;
return; }
case 0x8609ab0u: {
    {   /* 08609ab0 AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609ab0u; recomp_jump(c, 0x8609ab3u); return;
return; }
case 0x8609ab3u: {
    {   /* 08609ab3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x8609ab3u; recomp_jump(c, 0x8609ab4u); return;
return; }
case 0x8609ab4u: {
    {   /* 08609ab4 CMP ECX,EAX */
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
    c->eip = 0x8609ab4u; recomp_jump(c, 0x8609ab6u); return;
return; }
case 0x8609ab6u: {
    {   /* 08609ab6 SBB ESI,ESI */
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
    c->eip = 0x8609ab6u; recomp_jump(c, 0x8609ab8u); return;
return; }
case 0x8609ab8u: {
    {   /* 08609ab8 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609ab8u; recomp_jump(c, 0x8609abau); return;
return; }
case 0x8609abau: {
    {   /* 08609aba SUB EAX,ESI */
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
    c->eip = 0x8609abau; recomp_jump(c, 0x8609abcu); return;
return; }
case 0x8609abcu: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 08609abc SHR ESI,0x2 */
    c->eip = 0x8609abcu; recomp_jump(c, 0x8609abfu); return;
return; }
default: __builtin_trap(); } }
void fn_08609abf(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609abfu: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 08609abf MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x8609abfu; recomp_jump(c, 0x8609ac2u); return;
return; }
case 0x8609ac2u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 08609ac2 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x8609ac2u; recomp_jump(c, 0x8609ac5u); return;
return; }
case 0x8609ac5u: {
    if (c->eflags_zf) { c->eip = 0x8609ac5u; recomp_jump(c, 0x8609c64u); return; }  /* 08609ac5 JE 0x8609c64 */
    c->eip = 0x8609ac5u; recomp_jump(c, 0x8609acbu); return;
return; }
case 0x8609acbu: {
    {   /* 08609acb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609acbu; recomp_jump(c, 0x8609acdu); return;
return; }
case 0x8609acdu: {
    {   /* 08609acd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609acdu; recomp_jump(c, 0x8609acfu); return;
return; }
case 0x8609acfu: {
    {   /* 08609acf PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609acfu; recomp_jump(c, 0x8609ad2u); return;
return; }
case 0x8609ad2u: {
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 08609ad2 LEA ECX,dword ptr [EBP + -0x120] */
    c->eip = 0x8609ad2u; recomp_jump(c, 0x8609ad8u); return;
return; }
case 0x8609ad8u: {
    {   /* 08609ad8 CALL 0x860740c */
        c->r[4] -= 4; wr32(c->r[4], 0x8609addu);
        recomp_call(c, 0x860740cu);
    }
    c->eip = 0x8609ad8u; recomp_jump(c, 0x8609addu); return;
return; }
case 0x8609addu: {
    {   /* 08609add TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609addu; recomp_jump(c, 0x8609adfu); return;
return; }
case 0x8609adfu: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 08609adf MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x8609adfu; recomp_jump(c, 0x8609ae2u); return;
return; }
case 0x8609ae2u: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 08609ae2 MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x8609ae2u; recomp_jump(c, 0x8609ae5u); return;
return; }
case 0x8609ae5u: {
    {   /* 08609ae5 XORPS XMM0,XMM0 */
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
    c->eip = 0x8609ae5u; recomp_jump(c, 0x8609ae8u); return;
return; }
case 0x8609ae8u: {
    {   /* 08609ae8 MOVAPS xmmword ptr [EBP + -0x20],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xffffffe0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffe0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffe0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffe0u) + 12u, s3_);
    }
    c->eip = 0x8609ae8u; recomp_jump(c, 0x8609aecu); return;
return; }
case 0x8609aecu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609aecu; recomp_jump(c, 0x8609c64u); return; }  /* 08609aec JBE 0x8609c64 */
    c->eip = 0x8609aecu; recomp_jump(c, 0x8609af2u); return;
return; }
case 0x8609af2u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 08609af2 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x8609af2u; recomp_jump(c, 0x8609af5u); return;
return; }
case 0x8609af5u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 08609af5 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x8609af5u; recomp_jump(c, 0x8609af8u); return;
return; }
case 0x8609af8u: {
    {   /* 08609af8 MOVAPS XMM1,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609af8u; recomp_jump(c, 0x8609afcu); return;
return; }
case 0x8609afcu: {
    {   /* 08609afc MOVLPS XMM1,qword ptr [ESI] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[6] + 0u);
        uint32_t s1_ = rd32(c->r[6] + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x8609afcu; recomp_jump(c, 0x8609affu); return;
return; }
case 0x8609affu: {
    {   /* 08609aff MOVHPS XMM1,qword ptr [ESI + EAX*0x1] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0]) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x8609affu; recomp_jump(c, 0x8609b03u); return;
return; }
case 0x8609b03u: {
    {   /* 08609b03 MOVAPS XMM2,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609b03u; recomp_jump(c, 0x8609b07u); return;
return; }
case 0x8609b07u: {
    {   /* 08609b07 MOVLPS XMM2,qword ptr [ESI + EAX*0x2] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x8609b07u; recomp_jump(c, 0x8609b0bu); return;
return; }
case 0x8609b0bu: {
    {   /* 08609b0b MOVSS XMM4,dword ptr [ESI + 0x8] */
        xmm_set_f32(c, 4, rdf32((c->r[6] + 0x8u)));
        c->xmm[4][1] = 0u;
        c->xmm[4][2] = 0u;
        c->xmm[4][3] = 0u;
    }
    c->eip = 0x8609b0bu; recomp_jump(c, 0x8609b10u); return;
return; }
case 0x8609b10u: {
    {   /* 08609b10 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609b10u; recomp_jump(c, 0x8609b13u); return;
return; }
case 0x8609b13u: {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 08609b13 LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x8609b13u; recomp_jump(c, 0x8609b16u); return;
return; }
case 0x8609b16u: {
    {   /* 08609b16 MOVHPS XMM2,qword ptr [EDX + ESI*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x8609b16u; recomp_jump(c, 0x8609b1au); return;
return; }
case 0x8609b1au: {
    {   /* 08609b1a SHUFPS XMM0,XMM2,0x88 */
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
    c->eip = 0x8609b1au; recomp_jump(c, 0x8609b1eu); return;
return; }
case 0x8609b1eu: {
    {   /* 08609b1e SHUFPS XMM1,XMM2,0xdd */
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
    c->eip = 0x8609b1eu; recomp_jump(c, 0x8609b22u); return;
return; }
case 0x8609b22u: {
    {   /* 08609b22 MOVSS XMM2,dword ptr [ESI + EAX*0x2 + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[6] + c->r[0] * 2u + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x8609b22u; recomp_jump(c, 0x8609b28u); return;
return; }
case 0x8609b28u: {
    {   /* 08609b28 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609b28u; recomp_jump(c, 0x8609b2bu); return;
return; }
case 0x8609b2bu: {
    {   /* 08609b2b MOVSS XMM1,dword ptr [EDX + ESI*0x1 + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[2] + c->r[6] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8609b2bu; recomp_jump(c, 0x8609b31u); return;
return; }
case 0x8609b31u: {
    uint32_t lanes[4]={c->xmm[2][0],c->xmm[1][0],c->xmm[2][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x8609b31u; recomp_jump(c, 0x8609b34u); return;
return; }
case 0x8609b34u: {
    {   /* 08609b34 MOVSS XMM1,dword ptr [EAX + ESI*0x1 + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + c->r[6] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x8609b34u; recomp_jump(c, 0x8609b3au); return;
return; }
default: __builtin_trap(); } }
void fn_08609b3a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609b3au: {
    uint32_t lanes[4]={c->xmm[4][0],c->xmm[1][0],c->xmm[4][1],c->xmm[1][1]}; __builtin_memcpy(c->xmm[4],lanes,16);
    c->eip = 0x8609b3au; recomp_jump(c, 0x8609b3du); return;
return; }
case 0x8609b3du: {
    {   /* 08609b3d MOVAPS XMM1,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609b3du; recomp_jump(c, 0x8609b40u); return;
return; }
case 0x8609b40u: {
    {   /* 08609b40 MOVLHPS XMM1,XMM2 */
        uint32_t lo_ = c->xmm[2][0], hi_ = c->xmm[2][1];
        c->xmm[1][2] = lo_; c->xmm[1][3] = hi_;
    }
    c->eip = 0x8609b40u; recomp_jump(c, 0x8609b43u); return;
return; }
case 0x8609b43u: {
    {   /* 08609b43 MOVAPS XMM5,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609b43u; recomp_jump(c, 0x8609b46u); return;
return; }
case 0x8609b46u: {
    {   /* 08609b46 MULPS XMM5,xmmword ptr [EBP + -0xf0] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609b46u; recomp_jump(c, 0x8609b4du); return;
return; }
case 0x8609b4du: {
    {   /* 08609b4d MOVAPS XMM4,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609b4du; recomp_jump(c, 0x8609b50u); return;
return; }
case 0x8609b50u: {
    {   /* 08609b50 MULPS XMM4,xmmword ptr [EBP + -0xb0] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609b50u; recomp_jump(c, 0x8609b57u); return;
return; }
case 0x8609b57u: {
    {   /* 08609b57 ADDPS XMM5,XMM4 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609b57u; recomp_jump(c, 0x8609b5au); return;
return; }
case 0x8609b5au: {
    {   /* 08609b5a MOVAPS XMM4,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609b5au; recomp_jump(c, 0x8609b5du); return;
return; }
case 0x8609b5du: {
    {   /* 08609b5d MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609b5du; recomp_jump(c, 0x8609b60u); return;
return; }
case 0x8609b60u: {
    {   /* 08609b60 MULPS XMM2,xmmword ptr [EBP + -0x70] */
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
    c->eip = 0x8609b60u; recomp_jump(c, 0x8609b64u); return;
return; }
case 0x8609b64u: {
    {   /* 08609b64 ADDPS XMM4,XMM2 */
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
    c->eip = 0x8609b64u; recomp_jump(c, 0x8609b67u); return;
return; }
case 0x8609b67u: {
    {   /* 08609b67 MOVAPS XMM2,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609b67u; recomp_jump(c, 0x8609b6au); return;
return; }
case 0x8609b6au: {
    {   /* 08609b6a ADDPS XMM2,xmmword ptr [EBP + -0x30] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffd0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609b6au; recomp_jump(c, 0x8609b6eu); return;
return; }
case 0x8609b6eu: {
    {   /* 08609b6e RCPPS XMM4,XMM2 */
        float b0_ = sse_float(c->xmm[2][0]);
        float b1_ = sse_float(c->xmm[2][1]);
        float b2_ = sse_float(c->xmm[2][2]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[4][0] = sse_float_bits(1.0f / b0_);
        c->xmm[4][1] = sse_float_bits(1.0f / b1_);
        c->xmm[4][2] = sse_float_bits(1.0f / b2_);
        c->xmm[4][3] = sse_float_bits(1.0f / b3_);
    }
    c->eip = 0x8609b6eu; recomp_jump(c, 0x8609b71u); return;
return; }
case 0x8609b71u: {
    {   /* 08609b71 MOVAPS XMM5,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609b71u; recomp_jump(c, 0x8609b74u); return;
return; }
case 0x8609b74u: {
    {   /* 08609b74 MULPS XMM5,XMM2 */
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
    c->eip = 0x8609b74u; recomp_jump(c, 0x8609b77u); return;
return; }
case 0x8609b77u: {
    {   /* 08609b77 MULPS XMM5,XMM4 */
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
    c->eip = 0x8609b77u; recomp_jump(c, 0x8609b7au); return;
return; }
case 0x8609b7au: {
    {   /* 08609b7a MOVAPS XMM2,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609b7au; recomp_jump(c, 0x8609b7du); return;
return; }
case 0x8609b7du: {
    {   /* 08609b7d ADDPS XMM2,XMM4 */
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
    c->eip = 0x8609b7du; recomp_jump(c, 0x8609b80u); return;
return; }
case 0x8609b80u: {
    {   /* 08609b80 MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609b80u; recomp_jump(c, 0x8609b83u); return;
return; }
case 0x8609b83u: {
    {   /* 08609b83 SUBPS XMM4,XMM5 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x8609b83u; recomp_jump(c, 0x8609b86u); return;
return; }
case 0x8609b86u: {
    {   /* 08609b86 MOVAPS XMM6,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609b86u; recomp_jump(c, 0x8609b89u); return;
return; }
case 0x8609b89u: {
    {   /* 08609b89 MULPS XMM6,xmmword ptr [EBP + -0x120] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609b89u; recomp_jump(c, 0x8609b90u); return;
return; }
case 0x8609b90u: {
    {   /* 08609b90 MOVAPS XMM5,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609b90u; recomp_jump(c, 0x8609b93u); return;
return; }
case 0x8609b93u: {
    {   /* 08609b93 MULPS XMM5,xmmword ptr [EBP + -0xe0] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609b93u; recomp_jump(c, 0x8609b9au); return;
return; }
case 0x8609b9au: {
    {   /* 08609b9a ADDPS XMM6,XMM5 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609b9au; recomp_jump(c, 0x8609b9du); return;
return; }
case 0x8609b9du: {
    {   /* 08609b9d MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609b9du; recomp_jump(c, 0x8609ba0u); return;
return; }
case 0x8609ba0u: {
    {   /* 08609ba0 MULPS XMM2,xmmword ptr [EBP + -0xa0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609ba0u; recomp_jump(c, 0x8609ba7u); return;
return; }
case 0x8609ba7u: {
    {   /* 08609ba7 ADDPS XMM6,XMM2 */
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
    c->eip = 0x8609ba7u; recomp_jump(c, 0x8609baau); return;
return; }
case 0x8609baau: {
    {   /* 08609baa MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8609baau; recomp_jump(c, 0x8609badu); return;
return; }
case 0x8609badu: {
    {   /* 08609bad MULPS XMM0,xmmword ptr [EBP + -0x100] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609badu; recomp_jump(c, 0x8609bb4u); return;
return; }
default: __builtin_trap(); } }
void fn_08609bb4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609bb4u: {
    {   /* 08609bb4 MULPS XMM7,xmmword ptr [EBP + -0x110] */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 0u));
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 4u));
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 8u));
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 12u));
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609bb4u; recomp_jump(c, 0x8609bbbu); return;
return; }
case 0x8609bbbu: {
    {   /* 08609bbb MOVAPS XMM2,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609bbbu; recomp_jump(c, 0x8609bbeu); return;
return; }
case 0x8609bbeu: {
    {   /* 08609bbe ADDPS XMM2,xmmword ptr [EBP + -0x60] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609bbeu; recomp_jump(c, 0x8609bc2u); return;
return; }
case 0x8609bc2u: {
    {   /* 08609bc2 MOVAPS XMM6,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609bc2u; recomp_jump(c, 0x8609bc5u); return;
return; }
case 0x8609bc5u: {
    {   /* 08609bc5 MULPS XMM3,xmmword ptr [EBP + -0xc0] */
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
    c->eip = 0x8609bc5u; recomp_jump(c, 0x8609bccu); return;
return; }
case 0x8609bccu: {
    {   /* 08609bcc MULPS XMM6,xmmword ptr [EBP + -0xd0] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609bccu; recomp_jump(c, 0x8609bd3u); return;
return; }
case 0x8609bd3u: {
    {   /* 08609bd3 ADDPS XMM0,XMM3 */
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
    c->eip = 0x8609bd3u; recomp_jump(c, 0x8609bd6u); return;
return; }
case 0x8609bd6u: {
    {   /* 08609bd6 MOVAPS XMM5,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609bd6u; recomp_jump(c, 0x8609bd9u); return;
return; }
case 0x8609bd9u: {
    {   /* 08609bd9 MULPS XMM5,xmmword ptr [EBP + -0x90] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609bd9u; recomp_jump(c, 0x8609be0u); return;
return; }
case 0x8609be0u: {
    {   /* 08609be0 MULPS XMM1,xmmword ptr [EBP + -0x80] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609be0u; recomp_jump(c, 0x8609be4u); return;
return; }
case 0x8609be4u: {
    {   /* 08609be4 ADDPS XMM0,XMM1 */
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
    c->eip = 0x8609be4u; recomp_jump(c, 0x8609be7u); return;
return; }
case 0x8609be7u: {
    {   /* 08609be7 ADDPS XMM0,xmmword ptr [EBP + -0x40] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffc0u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609be7u; recomp_jump(c, 0x8609bebu); return;
return; }
case 0x8609bebu: {
    {   /* 08609beb ADDPS XMM7,XMM6 */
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
    c->eip = 0x8609bebu; recomp_jump(c, 0x8609beeu); return;
return; }
case 0x8609beeu: {
    {   /* 08609bee ADDPS XMM7,XMM5 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609beeu; recomp_jump(c, 0x8609bf1u); return;
return; }
case 0x8609bf1u: {
    {   /* 08609bf1 MULPS XMM2,XMM4 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609bf1u; recomp_jump(c, 0x8609bf4u); return;
return; }
case 0x8609bf4u: {
    {   /* 08609bf4 MOVAPS XMM5,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609bf4u; recomp_jump(c, 0x8609bf7u); return;
return; }
case 0x8609bf7u: {
    {   /* 08609bf7 ADDPS XMM5,xmmword ptr [EBP + -0x50] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609bf7u; recomp_jump(c, 0x8609bfbu); return;
return; }
case 0x8609bfbu: {
    {   /* 08609bfb MULPS XMM5,XMM4 */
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
    c->eip = 0x8609bfbu; recomp_jump(c, 0x8609bfeu); return;
return; }
case 0x8609bfeu: {
    {   /* 08609bfe MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609bfeu; recomp_jump(c, 0x8609c01u); return;
return; }
case 0x8609c01u: {
    uint32_t lanes[4]={c->xmm[3][0],c->xmm[5][0],c->xmm[3][1],c->xmm[5][1]}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x8609c01u; recomp_jump(c, 0x8609c04u); return;
return; }
case 0x8609c04u: {
    {   /* 08609c04 MOVLPS qword ptr [EDI],XMM3 */
        uint32_t d0_ = rd32(c->r[7] + 0u);
        uint32_t d1_ = rd32(c->r[7] + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32(c->r[7] + 0u, c->xmm[3][0]);
        wr32(c->r[7] + 4u, c->xmm[3][1]);
    }
    c->eip = 0x8609c04u; recomp_jump(c, 0x8609c07u); return;
return; }
case 0x8609c07u: {
    {   /* 08609c07 MOVHPS qword ptr [EDI + ECX*0x1],XMM3 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1]) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1]) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[7] + c->r[1]) + 0u, c->xmm[3][2]);
        wr32((c->r[7] + c->r[1]) + 4u, c->xmm[3][3]);
    }
    c->eip = 0x8609c07u; recomp_jump(c, 0x8609c0bu); return;
return; }
case 0x8609c0bu: {
    {   /* 08609c0b MULPS XMM0,XMM4 */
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
    c->eip = 0x8609c0bu; recomp_jump(c, 0x8609c0eu); return;
return; }
case 0x8609c0eu: {
    {   /* 08609c0e MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609c0eu; recomp_jump(c, 0x8609c11u); return;
return; }
case 0x8609c11u: {
    uint32_t lanes[4]={c->xmm[1][0],c->xmm[4][0],c->xmm[1][1],c->xmm[4][1]}; __builtin_memcpy(c->xmm[1],lanes,16);
    c->eip = 0x8609c11u; recomp_jump(c, 0x8609c14u); return;
return; }
case 0x8609c14u: {
    wrf32((c->r[7] + 0x8u), xmm_f32(c, 1));  /* 08609c14 MOVSS dword ptr [EDI + 0x8],XMM1 */
    c->eip = 0x8609c14u; recomp_jump(c, 0x8609c19u); return;
return; }
case 0x8609c19u: {
    {   /* 08609c19 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609c19u; recomp_jump(c, 0x8609c1cu); return;
return; }
case 0x8609c1cu: {
    {   /* 08609c1c MOVHLPS XMM3,XMM1 */
        uint32_t lo_ = c->xmm[1][2], hi_ = c->xmm[1][3];
        c->xmm[3][0] = lo_; c->xmm[3][1] = hi_;
    }
    c->eip = 0x8609c1cu; recomp_jump(c, 0x8609c1fu); return;
return; }
case 0x8609c1fu: {
    wrf32((c->r[1] + c->r[7] + 0x8u), xmm_f32(c, 3));  /* 08609c1f MOVSS dword ptr [ECX + EDI*0x1 + 0x8],XMM3 */
    c->eip = 0x8609c1fu; recomp_jump(c, 0x8609c25u); return;
return; }
case 0x8609c25u: {
    uint32_t lanes[4]={c->xmm[2][2],c->xmm[5][2],c->xmm[2][3],c->xmm[5][3]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x8609c25u; recomp_jump(c, 0x8609c28u); return;
return; }
case 0x8609c28u: {
    uint32_t lanes[4]={c->xmm[0][2],c->xmm[4][2],c->xmm[0][3],c->xmm[4][3]}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x8609c28u; recomp_jump(c, 0x8609c2bu); return;
return; }
case 0x8609c2bu: {
    {   /* 08609c2b MOVLPS qword ptr [EDI + ECX*0x2],XMM2 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[7] + c->r[1] * 2u) + 0u, c->xmm[2][0]);
        wr32((c->r[7] + c->r[1] * 2u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x8609c2bu; recomp_jump(c, 0x8609c2fu); return;
return; }
default: __builtin_trap(); } }
void fn_08609c2f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609c2fu: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 08609c2f LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8609c2fu; recomp_jump(c, 0x8609c32u); return;
return; }
case 0x8609c32u: {
    {   /* 08609c32 MOVHPS qword ptr [EDX + EDI*0x1],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + c->r[7]) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + c->r[7]) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x8609c32u; recomp_jump(c, 0x8609c36u); return;
return; }
case 0x8609c36u: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 08609c36 LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8609c36u; recomp_jump(c, 0x8609c39u); return;
return; }
case 0x8609c39u: {
    wrf32((c->r[7] + c->r[1] * 2u + 0x8u), xmm_f32(c, 0));  /* 08609c39 MOVSS dword ptr [EDI + ECX*0x2 + 0x8],XMM0 */
    c->eip = 0x8609c39u; recomp_jump(c, 0x8609c3fu); return;
return; }
case 0x8609c3fu: {
    {   /* 08609c3f MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609c3fu; recomp_jump(c, 0x8609c42u); return;
return; }
case 0x8609c42u: {
    {   /* 08609c42 MOVHLPS XMM1,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[1][0] = lo_; c->xmm[1][1] = hi_;
    }
    c->eip = 0x8609c42u; recomp_jump(c, 0x8609c45u); return;
return; }
case 0x8609c45u: {
    wrf32((c->r[2] + c->r[7] + 0x8u), xmm_f32(c, 1));  /* 08609c45 MOVSS dword ptr [EDX + EDI*0x1 + 0x8],XMM1 */
    c->eip = 0x8609c45u; recomp_jump(c, 0x8609c4bu); return;
return; }
case 0x8609c4bu: {
    c->r[2] = c->r[0];  /* 08609c4b MOV EDX,EAX */
    c->eip = 0x8609c4bu; recomp_jump(c, 0x8609c4du); return;
return; }
case 0x8609c4du: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609c4d SHL EDX,0x2 */
    c->eip = 0x8609c4du; recomp_jump(c, 0x8609c50u); return;
return; }
case 0x8609c50u: {
    {   /* 08609c50 ADD ESI,EDX */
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
    c->eip = 0x8609c50u; recomp_jump(c, 0x8609c52u); return;
return; }
case 0x8609c52u: {
    c->r[2] = c->r[1];  /* 08609c52 MOV EDX,ECX */
    c->eip = 0x8609c52u; recomp_jump(c, 0x8609c54u); return;
return; }
case 0x8609c54u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 08609c54 SHL EDX,0x2 */
    c->eip = 0x8609c54u; recomp_jump(c, 0x8609c57u); return;
return; }
case 0x8609c57u: {
    {   /* 08609c57 ADD EDI,EDX */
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
    c->eip = 0x8609c57u; recomp_jump(c, 0x8609c59u); return;
return; }
case 0x8609c59u: {
    {   /* 08609c59 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609c59u; recomp_jump(c, 0x8609c5cu); return;
return; }
case 0x8609c5cu: {
    if (!c->eflags_zf) { c->eip = 0x8609c5cu; recomp_jump(c, 0x8609af8u); return; }  /* 08609c5c JNE 0x8609af8 */
    c->eip = 0x8609c5cu; recomp_jump(c, 0x8609c62u); return;
return; }
case 0x8609c62u: {
    c->eip = 0x8609c62u; recomp_jump(c, 0x8609c67u); return;  /* 08609c62 JMP 0x8609c67 */
return; }
case 0x8609c64u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 08609c64 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x8609c64u; recomp_jump(c, 0x8609c67u); return;
return; }
case 0x8609c67u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 08609c67 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x8609c67u; recomp_jump(c, 0x8609c6au); return;
return; }
case 0x8609c6au: {
    {   /* 08609c6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8609c6au; recomp_jump(c, 0x8609c6cu); return;
return; }
case 0x8609c6cu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8609c6cu; recomp_jump(c, 0x8609c86u); return; }  /* 08609c6c JBE 0x8609c86 */
    c->eip = 0x8609c6cu; recomp_jump(c, 0x8609c6eu); return;
return; }
case 0x8609c6eu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 08609c6e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x8609c6eu; recomp_jump(c, 0x8609c71u); return;
return; }
case 0x8609c71u: {
    {   /* 08609c71 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609c71u; recomp_jump(c, 0x8609c74u); return;
return; }
case 0x8609c74u: {
    {   /* 08609c74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609c74u; recomp_jump(c, 0x8609c75u); return;
return; }
case 0x8609c75u: {
    {   /* 08609c75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609c75u; recomp_jump(c, 0x8609c76u); return;
return; }
case 0x8609c76u: {
    {   /* 08609c76 CALL 0x8607149 */
        c->r[4] -= 4; wr32(c->r[4], 0x8609c7bu);
        recomp_call(c, 0x8607149u);
    }
    c->eip = 0x8609c76u; recomp_jump(c, 0x8609c7bu); return;
return; }
case 0x8609c7bu: {
    {   /* 08609c7b ADD ESI,dword ptr [EBX + 0x14] */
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
    c->eip = 0x8609c7bu; recomp_jump(c, 0x8609c7eu); return;
return; }
case 0x8609c7eu: {
    {   /* 08609c7e ADD EDI,dword ptr [EBX + 0xc] */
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
    c->eip = 0x8609c7eu; recomp_jump(c, 0x8609c81u); return;
return; }
case 0x8609c81u: {
    {   /* 08609c81 DEC dword ptr [EBP + -0x4] */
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
    c->eip = 0x8609c81u; recomp_jump(c, 0x8609c84u); return;
return; }
case 0x8609c84u: {
    if (!c->eflags_zf) { c->eip = 0x8609c84u; recomp_jump(c, 0x8609c71u); return; }  /* 08609c84 JNE 0x8609c71 */
    c->eip = 0x8609c84u; recomp_jump(c, 0x8609c86u); return;
return; }
case 0x8609c86u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 08609c86 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x8609c86u; recomp_jump(c, 0x8609c89u); return;
return; }
case 0x8609c89u: {
    {   /* 08609c89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8609c89u; recomp_jump(c, 0x8609c8au); return;
return; }
case 0x8609c8au: {
    {   /* 08609c8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8609c8au; recomp_jump(c, 0x8609c8bu); return;
return; }
default: __builtin_trap(); } }
void fn_08609c8b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609c8bu: {
    c->r[4] = c->r[5];  /* 08609c8b MOV ESP,EBP */
    c->eip = 0x8609c8bu; recomp_jump(c, 0x8609c8du); return;
return; }
case 0x8609c8du: {
    {   /* 08609c8d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8609c8du; recomp_jump(c, 0x8609c8eu); return;
return; }
case 0x8609c8eu: {
    c->r[4] = c->r[3];  /* 08609c8e MOV ESP,EBX */
    c->eip = 0x8609c8eu; recomp_jump(c, 0x8609c90u); return;
return; }
case 0x8609c90u: {
    {   /* 08609c90 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8609c90u; recomp_jump(c, 0x8609c91u); return;
return; }
case 0x8609c91u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 08609c91 RET 0x18 */
return; }
case 0x8609c99u: {
    c->r[7] = c->r[7];  /* 08609c99 MOV EDI,EDI */
    c->eip = 0x8609c99u; recomp_jump(c, 0x8609c9bu); return;
return; }
case 0x8609c9bu: {
    {   /* 08609c9b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8609c9bu; recomp_jump(c, 0x8609c9cu); return;
return; }
case 0x8609c9cu: {
    c->r[5] = c->r[4];  /* 08609c9c MOV EBP,ESP */
    c->eip = 0x8609c9cu; recomp_jump(c, 0x8609c9eu); return;
return; }
case 0x8609c9eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08609c9e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8609c9eu; recomp_jump(c, 0x8609ca1u); return;
return; }
case 0x8609ca1u: {
    {   /* 08609ca1 MOVAPS XMM0,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609ca1u; recomp_jump(c, 0x8609ca4u); return;
return; }
case 0x8609ca4u: {
    ;  /* 08609ca4 NOP */
    c->eip = 0x8609ca4u; recomp_jump(c, 0x8609ca5u); return;
return; }
case 0x8609ca5u: {
    {   /* 08609ca5 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609ca5u; recomp_jump(c, 0x8609ca8u); return;
return; }
case 0x8609ca8u: {
    {   /* 08609ca8 MOVAPS XMM6,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609ca8u; recomp_jump(c, 0x8609cabu); return;
return; }
case 0x8609cabu: {
    {   /* 08609cab PAND XMM0,xmmword ptr [0x8629880] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = rd32(0x8629880u + 0u);
        uint32_t s1_ = rd32(0x8629880u + 4u);
        uint32_t s2_ = rd32(0x8629880u + 8u);
        uint32_t s3_ = rd32(0x8629880u + 12u);
        c->xmm[0][0] = d0_ & s0_;
        c->xmm[0][1] = d1_ & s1_;
        c->xmm[0][2] = d2_ & s2_;
        c->xmm[0][3] = d3_ & s3_;
    }
    c->eip = 0x8609cabu; recomp_jump(c, 0x8609cb3u); return;
return; }
case 0x8609cb3u: {
    {   /* 08609cb3 PAND XMM1,xmmword ptr [0x8629870] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = rd32(0x8629870u + 0u);
        uint32_t s1_ = rd32(0x8629870u + 4u);
        uint32_t s2_ = rd32(0x8629870u + 8u);
        uint32_t s3_ = rd32(0x8629870u + 12u);
        c->xmm[1][0] = d0_ & s0_;
        c->xmm[1][1] = d1_ & s1_;
        c->xmm[1][2] = d2_ & s2_;
        c->xmm[1][3] = d3_ & s3_;
    }
    c->eip = 0x8609cb3u; recomp_jump(c, 0x8609cbbu); return;
return; }
case 0x8609cbbu: {
    {   /* 08609cbb MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609cbbu; recomp_jump(c, 0x8609cbeu); return;
return; }
case 0x8609cbeu: {
    {   /* 08609cbe MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8609cbeu; recomp_jump(c, 0x8609cc1u); return;
return; }
case 0x8609cc1u: {
    {   /* 08609cc1 MULPS XMM0,xmmword ptr [0x8629860] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32(0x8629860u + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32(0x8629860u + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32(0x8629860u + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32(0x8629860u + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x8609cc1u; recomp_jump(c, 0x8609cc8u); return;
return; }
case 0x8609cc8u: {
    {   /* 08609cc8 MOVAPS XMM4,xmmword ptr [0x8629850] */
        uint32_t s0_ = rd32(0x8629850u + 0u);
        uint32_t s1_ = rd32(0x8629850u + 4u);
        uint32_t s2_ = rd32(0x8629850u + 8u);
        uint32_t s3_ = rd32(0x8629850u + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609cc8u; recomp_jump(c, 0x8609ccfu); return;
return; }
case 0x8609ccfu: {
    {   /* 08609ccf MOVAPS XMM5,xmmword ptr [0x8629840] */
        uint32_t s0_ = rd32(0x8629840u + 0u);
        uint32_t s1_ = rd32(0x8629840u + 4u);
        uint32_t s2_ = rd32(0x8629840u + 8u);
        uint32_t s3_ = rd32(0x8629840u + 12u);
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609ccfu; recomp_jump(c, 0x8609cd6u); return;
return; }
case 0x8609cd6u: {
    {   /* 08609cd6 MOVAPS XMM6,xmmword ptr [0x8629830] */
        uint32_t s0_ = rd32(0x8629830u + 0u);
        uint32_t s1_ = rd32(0x8629830u + 4u);
        uint32_t s2_ = rd32(0x8629830u + 8u);
        uint32_t s3_ = rd32(0x8629830u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609cd6u; recomp_jump(c, 0x8609cddu); return;
return; }
case 0x8609cddu: {
    {   /* 08609cdd MOVAPS XMM7,xmmword ptr [0x8629820] */
        uint32_t s0_ = rd32(0x8629820u + 0u);
        uint32_t s1_ = rd32(0x8629820u + 4u);
        uint32_t s2_ = rd32(0x8629820u + 8u);
        uint32_t s3_ = rd32(0x8629820u + 12u);
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8609cddu; recomp_jump(c, 0x8609ce4u); return;
return; }
case 0x8609ce4u: {
    {   /* 08609ce4 ADDPS XMM0,xmmword ptr [0x8629810] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32(0x8629810u + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32(0x8629810u + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32(0x8629810u + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32(0x8629810u + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609ce4u; recomp_jump(c, 0x8609cebu); return;
return; }
case 0x8609cebu: {
    {   /* 08609ceb MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x8609cebu; recomp_jump(c, 0x8609ceeu); return;
return; }
case 0x8609ceeu: {
    {   /* 08609cee SUBPS XMM0,xmmword ptr [0x8629810] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32(0x8629810u + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32(0x8629810u + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32(0x8629810u + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32(0x8629810u + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x8609ceeu; recomp_jump(c, 0x8609cf5u); return;
return; }
case 0x8609cf5u: {
    {   /* 08609cf5 MULPS XMM4,XMM0 */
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
    c->eip = 0x8609cf5u; recomp_jump(c, 0x8609cf8u); return;
return; }
case 0x8609cf8u: {
    {   /* 08609cf8 MULPS XMM5,XMM0 */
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
    c->eip = 0x8609cf8u; recomp_jump(c, 0x8609cfbu); return;
return; }
case 0x8609cfbu: {
    {   /* 08609cfb MULPS XMM6,XMM0 */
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
    c->eip = 0x8609cfbu; recomp_jump(c, 0x8609cfeu); return;
return; }
case 0x8609cfeu: {
    {   /* 08609cfe MULPS XMM7,XMM0 */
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
    c->eip = 0x8609cfeu; recomp_jump(c, 0x8609d01u); return;
return; }
case 0x8609d01u: {
    {   /* 08609d01 SUBPS XMM2,XMM4 */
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
    c->eip = 0x8609d01u; recomp_jump(c, 0x8609d04u); return;
return; }
case 0x8609d04u: {
    {   /* 08609d04 SUBPS XMM2,XMM5 */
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
    c->eip = 0x8609d04u; recomp_jump(c, 0x8609d07u); return;
return; }
case 0x8609d07u: {
    {   /* 08609d07 MOVAPS XMM5,xmmword ptr [0x8629800] */
        uint32_t s0_ = rd32(0x8629800u + 0u);
        uint32_t s1_ = rd32(0x8629800u + 4u);
        uint32_t s2_ = rd32(0x8629800u + 8u);
        uint32_t s3_ = rd32(0x8629800u + 12u);
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x8609d07u; recomp_jump(c, 0x8609d0eu); return;
return; }
default: __builtin_trap(); } }
void fn_08609d0e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609d0eu: {
    {   /* 08609d0e SUBPS XMM2,XMM6 */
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
    c->eip = 0x8609d0eu; recomp_jump(c, 0x8609d11u); return;
return; }
case 0x8609d11u: {
    {   /* 08609d11 MOVAPS XMM6,xmmword ptr [0x86297f0] */
        uint32_t s0_ = rd32(0x86297f0u + 0u);
        uint32_t s1_ = rd32(0x86297f0u + 4u);
        uint32_t s2_ = rd32(0x86297f0u + 8u);
        uint32_t s3_ = rd32(0x86297f0u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x8609d11u; recomp_jump(c, 0x8609d18u); return;
return; }
case 0x8609d18u: {
    {   /* 08609d18 SUBPS XMM2,XMM7 */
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
    c->eip = 0x8609d18u; recomp_jump(c, 0x8609d1bu); return;
return; }
case 0x8609d1bu: {
    {   /* 08609d1b MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x8609d1bu; recomp_jump(c, 0x8609d1eu); return;
return; }
case 0x8609d1eu: {
    {   /* 08609d1e MULPS XMM4,XMM4 */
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
    c->eip = 0x8609d1eu; recomp_jump(c, 0x8609d21u); return;
return; }
case 0x8609d21u: {
    {   /* 08609d21 ANDPS XMM3,xmmword ptr [0x86297e0] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = rd32(0x86297e0u + 0u);
        uint32_t s1_ = rd32(0x86297e0u + 4u);
        uint32_t s2_ = rd32(0x86297e0u + 8u);
        uint32_t s3_ = rd32(0x86297e0u + 12u);
        c->xmm[3][0] = d0_ & s0_;
        c->xmm[3][1] = d1_ & s1_;
        c->xmm[3][2] = d2_ & s2_;
        c->xmm[3][3] = d3_ & s3_;
    }
    c->eip = 0x8609d21u; recomp_jump(c, 0x8609d28u); return;
return; }
case 0x8609d28u: {
    {   /* 08609d28 MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x8609d28u; recomp_jump(c, 0x8609d2bu); return;
return; }
case 0x8609d2bu: {
    {   /* 08609d2b MOVAPS XMM7,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x8609d2bu; recomp_jump(c, 0x8609d2eu); return;
return; }
case 0x8609d2eu: {
    {   /* 08609d2e ANDPS XMM0,xmmword ptr [0x86297d0] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = rd32(0x86297d0u + 0u);
        uint32_t s1_ = rd32(0x86297d0u + 4u);
        uint32_t s2_ = rd32(0x86297d0u + 8u);
        uint32_t s3_ = rd32(0x86297d0u + 12u);
        c->xmm[0][0] = d0_ & s0_;
        c->xmm[0][1] = d1_ & s1_;
        c->xmm[0][2] = d2_ & s2_;
        c->xmm[0][3] = d3_ & s3_;
    }
    c->eip = 0x8609d2eu; recomp_jump(c, 0x8609d35u); return;
return; }
case 0x8609d35u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[3],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]-b[i];} __builtin_memcpy(c->xmm[3],v,16); }
    c->eip = 0x8609d35u; recomp_jump(c, 0x8609d39u); return;
return; }
case 0x8609d39u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[7],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[7],v,16); }
    c->eip = 0x8609d39u; recomp_jump(c, 0x8609d3du); return;
return; }
case 0x8609d3du: {
    {   /* 08609d3d PAND XMM3,xmmword ptr [0x86297c0] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = rd32(0x86297c0u + 0u);
        uint32_t s1_ = rd32(0x86297c0u + 4u);
        uint32_t s2_ = rd32(0x86297c0u + 8u);
        uint32_t s3_ = rd32(0x86297c0u + 12u);
        c->xmm[3][0] = d0_ & s0_;
        c->xmm[3][1] = d1_ & s1_;
        c->xmm[3][2] = d2_ & s2_;
        c->xmm[3][3] = d3_ & s3_;
    }
    c->eip = 0x8609d3du; recomp_jump(c, 0x8609d45u); return;
return; }
case 0x8609d45u: {
    {   /* 08609d45 PAND XMM7,xmmword ptr [0x86297c0] */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = rd32(0x86297c0u + 0u);
        uint32_t s1_ = rd32(0x86297c0u + 4u);
        uint32_t s2_ = rd32(0x86297c0u + 8u);
        uint32_t s3_ = rd32(0x86297c0u + 12u);
        c->xmm[7][0] = d0_ & s0_;
        c->xmm[7][1] = d1_ & s1_;
        c->xmm[7][2] = d2_ & s2_;
        c->xmm[7][3] = d3_ & s3_;
    }
    c->eip = 0x8609d45u; recomp_jump(c, 0x8609d4du); return;
return; }
case 0x8609d4du: {
{ for(int i=0;i<4;i++)c->xmm[3][i]<<=30; }
    c->eip = 0x8609d4du; recomp_jump(c, 0x8609d52u); return;
return; }
case 0x8609d52u: {
{ for(int i=0;i<4;i++)c->xmm[7][i]<<=30; }
    c->eip = 0x8609d52u; recomp_jump(c, 0x8609d57u); return;
return; }
case 0x8609d57u: {
    {   /* 08609d57 PXOR XMM3,XMM1 */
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
    c->eip = 0x8609d57u; recomp_jump(c, 0x8609d5bu); return;
return; }
case 0x8609d5bu: {
{ for(int i=0;i<4;i++)c->xmm[0][i]<<=30; }
    c->eip = 0x8609d5bu; recomp_jump(c, 0x8609d60u); return;
return; }
case 0x8609d60u: {
    {   /* 08609d60 PXOR XMM1,XMM1 */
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
    c->eip = 0x8609d60u; recomp_jump(c, 0x8609d64u); return;
return; }
case 0x8609d64u: {
    {   /* 08609d64 CMPNEQPS XMM0,XMM1 */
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
    c->eip = 0x8609d64u; recomp_jump(c, 0x8609d68u); return;
return; }
case 0x8609d68u: {
    {   /* 08609d68 MULPS XMM5,XMM4 */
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
    c->eip = 0x8609d68u; recomp_jump(c, 0x8609d6bu); return;
return; }
case 0x8609d6bu: {
    {   /* 08609d6b MULPS XMM6,XMM4 */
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
    c->eip = 0x8609d6bu; recomp_jump(c, 0x8609d6eu); return;
return; }
case 0x8609d6eu: {
    {   /* 08609d6e ADDPS XMM5,xmmword ptr [0x86297b0] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32(0x86297b0u + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32(0x86297b0u + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32(0x86297b0u + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32(0x86297b0u + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609d6eu; recomp_jump(c, 0x8609d75u); return;
return; }
case 0x8609d75u: {
    {   /* 08609d75 ADDPS XMM6,xmmword ptr [0x86297a0] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x86297a0u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x86297a0u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x86297a0u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x86297a0u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609d75u; recomp_jump(c, 0x8609d7cu); return;
return; }
case 0x8609d7cu: {
    {   /* 08609d7c MULPS XMM5,XMM4 */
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
    c->eip = 0x8609d7cu; recomp_jump(c, 0x8609d7fu); return;
return; }
case 0x8609d7fu: {
    {   /* 08609d7f MULPS XMM6,XMM4 */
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
    c->eip = 0x8609d7fu; recomp_jump(c, 0x8609d82u); return;
return; }
case 0x8609d82u: {
    {   /* 08609d82 ADDPS XMM5,xmmword ptr [0x8629790] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32(0x8629790u + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32(0x8629790u + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32(0x8629790u + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32(0x8629790u + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609d82u; recomp_jump(c, 0x8609d89u); return;
return; }
case 0x8609d89u: {
    {   /* 08609d89 ADDPS XMM6,xmmword ptr [0x8629780] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x8629780u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x8629780u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x8629780u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x8629780u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609d89u; recomp_jump(c, 0x8609d90u); return;
return; }
case 0x8609d90u: {
    {   /* 08609d90 MULPS XMM5,XMM4 */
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
    c->eip = 0x8609d90u; recomp_jump(c, 0x8609d93u); return;
return; }
case 0x8609d93u: {
    {   /* 08609d93 MULPS XMM6,XMM4 */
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
    c->eip = 0x8609d93u; recomp_jump(c, 0x8609d96u); return;
return; }
case 0x8609d96u: {
    {   /* 08609d96 ADDPS XMM5,xmmword ptr [0x8629770] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32(0x8629770u + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32(0x8629770u + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32(0x8629770u + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32(0x8629770u + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609d96u; recomp_jump(c, 0x8609d9du); return;
return; }
case 0x8609d9du: {
    {   /* 08609d9d ADDPS XMM6,xmmword ptr [0x8629760] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x8629760u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x8629760u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x8629760u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x8629760u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609d9du; recomp_jump(c, 0x8609da4u); return;
return; }
case 0x8609da4u: {
    {   /* 08609da4 MULPS XMM5,XMM2 */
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
    c->eip = 0x8609da4u; recomp_jump(c, 0x8609da7u); return;
return; }
default: __builtin_trap(); } }
void fn_08609da7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8609da7u: {
    {   /* 08609da7 MULPS XMM6,XMM4 */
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
    c->eip = 0x8609da7u; recomp_jump(c, 0x8609daau); return;
return; }
case 0x8609daau: {
    {   /* 08609daa ADDPS XMM6,xmmword ptr [0x8629750] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x8629750u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x8629750u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x8629750u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x8629750u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x8609daau; recomp_jump(c, 0x8609db1u); return;
return; }
case 0x8609db1u: {
    {   /* 08609db1 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x8609db1u; recomp_jump(c, 0x8609db4u); return;
return; }
case 0x8609db4u: {
    {   /* 08609db4 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609db4u; recomp_jump(c, 0x8609db7u); return;
return; }
case 0x8609db7u: {
    {   /* 08609db7 ANDNPS XMM1,XMM5 */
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
    c->eip = 0x8609db7u; recomp_jump(c, 0x8609dbau); return;
return; }
case 0x8609dbau: {
    {   /* 08609dba ANDPS XMM2,XMM6 */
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
    c->eip = 0x8609dbau; recomp_jump(c, 0x8609dbdu); return;
return; }
case 0x8609dbdu: {
    {   /* 08609dbd ORPS XMM1,XMM2 */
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
    c->eip = 0x8609dbdu; recomp_jump(c, 0x8609dc0u); return;
return; }
case 0x8609dc0u: {
    {   /* 08609dc0 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x8609dc0u; recomp_jump(c, 0x8609dc3u); return;
return; }
case 0x8609dc3u: {
    {   /* 08609dc3 ANDPS XMM0,XMM5 */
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
    c->eip = 0x8609dc3u; recomp_jump(c, 0x8609dc6u); return;
return; }
case 0x8609dc6u: {
    {   /* 08609dc6 ANDNPS XMM2,XMM6 */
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
    c->eip = 0x8609dc6u; recomp_jump(c, 0x8609dc9u); return;
return; }
case 0x8609dc9u: {
    {   /* 08609dc9 ORPS XMM0,XMM2 */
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
    c->eip = 0x8609dc9u; recomp_jump(c, 0x8609dccu); return;
return; }
case 0x8609dccu: {
    {   /* 08609dcc XORPS XMM0,XMM7 */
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
    c->eip = 0x8609dccu; recomp_jump(c, 0x8609dcfu); return;
return; }
case 0x8609dcfu: {
    {   /* 08609dcf XORPS XMM1,XMM3 */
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
    c->eip = 0x8609dcfu; recomp_jump(c, 0x8609dd2u); return;
return; }
case 0x8609dd2u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 08609dd2 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x8609dd2u; recomp_jump(c, 0x8609dd5u); return;
return; }
case 0x8609dd5u: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 08609dd5 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x8609dd5u; recomp_jump(c, 0x8609dd8u); return;
return; }
case 0x8609dd8u: {
    {   /* 08609dd8 MOVAPS xmmword ptr [EAX],XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x8609dd8u; recomp_jump(c, 0x8609ddbu); return;
return; }
case 0x8609ddbu: {
    {   /* 08609ddb MOVAPS xmmword ptr [EDX],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[2] + 0u, s0_);
        wr32(c->r[2] + 4u, s1_);
        wr32(c->r[2] + 8u, s2_);
        wr32(c->r[2] + 12u, s3_);
    }
    c->eip = 0x8609ddbu; recomp_jump(c, 0x8609ddeu); return;
return; }
case 0x8609ddeu: {
    {   /* 08609dde POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8609ddeu; recomp_jump(c, 0x8609ddfu); return;
return; }
case 0x8609ddfu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 08609ddf RET 0xc */
return; }
default: __builtin_trap(); } }