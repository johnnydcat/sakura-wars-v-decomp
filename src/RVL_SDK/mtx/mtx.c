/* the header declares PSMTXRotRad weak (a Petari override); this SDK's is an ordinary global */
#define PSMTXRotRad PSMTXRotRad_weak_decl
#include "revolution/mtx.h"
#undef PSMTXRotRad
void PSMTXRotRad(Mtx m, char axis, f32 rad);

/* the game's libm names (sin 0x80224434, cos 0x80224028, tan 0x80224500) */
f64 sin(f64);
f64 cos(f64);
f64 tan(f64);

static f32 Unit01[] = {0.0f, 1.0f};

// clang-format off
void PSMTXIdentity(register Mtx m) {
    register f32 c_zero;
    register f32 c_one;
    register f32 c_01;
    register f32 c_10;

    c_one = 1.0F;
    c_zero = 0.0F;

    asm
    {
        psq_st      c_zero, 8(m),   0, 0
        ps_merge01  c_01, c_zero, c_one 
        psq_st      c_zero, 24(m),  0, 0
        ps_merge10  c_10, c_one, c_zero 
        psq_st      c_zero, 32(m),  0, 0
        psq_st      c_01,   16(m),  0, 0 
        psq_st      c_10,   0(m),   0, 0
        psq_st      c_10,   40(m),  0, 0
    }
}

asm void PSMTXCopy(const register Mtx src,register Mtx dst) {
    nofralloc
    
    psq_l       fp0, 0(src),   0, 0
    psq_st      fp0, 0(dst),   0, 0
    psq_l       fp1, 8(src),   0, 0
    psq_st      fp1, 8(dst),   0, 0
    psq_l       fp2, 16(src),  0, 0
    psq_st      fp2, 16(dst),  0, 0
    psq_l       fp3, 24(src),  0, 0
    psq_st      fp3, 24(dst),  0, 0
    psq_l       fp4, 32(src),  0, 0
    psq_st      fp4, 32(dst),  0, 0
    psq_l       fp5, 40(src),  0, 0
    psq_st      fp5, 40(dst),  0, 0

    blr
}

asm void PSMTXConcat
(
    const register Mtx mA,
    const register Mtx mB,
          register Mtx mAB
)
{
    nofralloc

#define A00_A01 fp0
#define A02_A03 fp1
#define A10_A11 fp2
#define A12_A13 fp3
#define A20_A21 fp4
#define A22_A23 fp5

#define B00_B01 fp6
#define B02_B03 fp7
#define B10_B11 fp8
#define B12_B13 fp9
#define B20_B21 fp10
#define B22_B23 fp11

#define D00_D01 fp12
#define D02_D03 fp13
#define D10_D11 fp14
#define D12_D13 fp15
#define D20_D21 fp2
#define D22_D23 fp0

#define UNIT01  fp31

    stwu    r1, -64(r1)
    psq_l   A00_A01, 0(mA), 0, 0
    stfd    fp14, 8(r1)
    psq_l   B00_B01, 0(mB), 0, 0
    addis   r6, 0, Unit01@ha
    psq_l   B02_B03, 8(mB), 0, 0
    stfd    fp15, 16(r1)
    addi    r6, r6, Unit01@l
    stfd    fp31, 40(r1)
    psq_l   B10_B11, 16(mB), 0, 0
    ps_muls0 D00_D01, B00_B01, A00_A01
    psq_l   A10_A11, 16(mA), 0, 0
    ps_muls0 D02_D03, B02_B03, A00_A01
    psq_l   UNIT01, 0(r6), 0, 0
    ps_muls0 D10_D11, B00_B01, A10_A11
    psq_l   B12_B13, 24(mB), 0, 0
    ps_muls0 D12_D13, B02_B03, A10_A11
    psq_l   A02_A03, 8(mA), 0, 0 
    ps_madds1 D00_D01, B10_B11, A00_A01, D00_D01      
    psq_l   A12_A13, 24(mA), 0, 0
    ps_madds1 D10_D11, B10_B11, A10_A11, D10_D11
    psq_l   B20_B21, 32(mB), 0, 0
    ps_madds1 D02_D03, B12_B13, A00_A01, D02_D03
    psq_l   B22_B23, 40(mB), 0, 0
    ps_madds1 D12_D13, B12_B13, A10_A11, D12_D13
    psq_l   A20_A21, 32(mA), 0, 0
    psq_l   A22_A23, 40(mA), 0, 0
    ps_madds0 D00_D01, B20_B21, A02_A03, D00_D01
    ps_madds0 D02_D03, B22_B23, A02_A03, D02_D03 
    ps_madds0 D10_D11, B20_B21, A12_A13, D10_D11
    ps_madds0 D12_D13, B22_B23, A12_A13, D12_D13
    psq_st  D00_D01, 0(mAB), 0, 0
    ps_muls0 D20_D21, B00_B01, A20_A21
    ps_madds1 D02_D03, UNIT01, A02_A03, D02_D03
    ps_muls0 D22_D23, B02_B03, A20_A21
    psq_st  D10_D11, 16(mAB), 0, 0 
    ps_madds1 D12_D13, UNIT01, A12_A13, D12_D13
    psq_st  D02_D03, 8(mAB), 0, 0
    ps_madds1 D20_D21, B10_B11, A20_A21, D20_D21
    ps_madds1 D22_D23, B12_B13, A20_A21, D22_D23
    ps_madds0 D20_D21, B20_B21, A22_A23, D20_D21
    lfd    fp14, 8(r1)
    psq_st  D12_D13, 24(mAB), 0, 0
    ps_madds0 D22_D23, B22_B23, A22_A23, D22_D23
    psq_st  D20_D21, 32(mAB), 0, 0
    ps_madds1 D22_D23, UNIT01, A22_A23, D22_D23
    lfd    fp15, 16(r1)
    psq_st  D22_D23, 40(mAB), 0, 0
    lfd    fp31, 40(r1)
    addi   r1, r1, 64
    blr 

#undef A00_A01
#undef A02_A03
#undef A10_A11
#undef A12_A13
#undef A20_A21
#undef A22_A23

#undef B00_B01
#undef B02_B03
#undef B10_B11
#undef B12_B13
#undef B20_B21
#undef B22_B23

#undef D00_D01
#undef D02_D03
#undef D10_D11
#undef D12_D13
#undef D20_D21
#undef D22_D23

#undef UNIT01 
}

void PSMTXTranspose(const register Mtx src, register Mtx xPose) {
    register f32 c_zero = 0.0F;
    register f32 row0a, row1a, row0b, row1b;
    register f32 trns0, trns1, trns2;

    asm
    {
        psq_l       row0a, 0(src), 0, 0
        psq_l       row1a, 16(src), 0, 0
        ps_merge00  trns0, row0a, row1a
        psq_l       row0b, 8(src), 1, 0
        ps_merge11  trns1, row0a, row1a
        psq_l       row1b, 24(src), 1, 0
        psq_l       row0a, 32(src), 0, 0
        ps_merge00  trns2, row0b, row1b
        psq_st      trns0, 0(xPose), 0, 0
        ps_merge00  trns0, row0a, c_zero
        lfs         row0b, 40(src)
        psq_st      trns1, 16(xPose), 0, 0
        ps_merge10  trns1, row0a, c_zero
        stfs        c_zero, 44(xPose)
        psq_st      trns2, 32(xPose), 0, 0
        psq_st      trns0, 8(xPose), 0, 0
        psq_st      trns1, 24(xPose), 0, 0
        stfs        row0b, 40(xPose)
    }
}

asm u32 PSMTXInverse(const register Mtx src, register Mtx inv) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_merge10 f8, f5, f4
    ps_mul f13, f5, f7
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_mul f10, f3, f4
    ps_msub f12, f5, f6, f12
    ps_mul f7, f0, f13
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_madd f7, f2, f12, f7
    ps_sub f6, f6, f6
    ps_msub f10, f2, f5, f10
    ps_madd f7, f4, f11, f7
    ps_msub f9, f1, f4, f9
    ps_msub f8, f0, f3, f8
    ps_cmpo0 cr0, f7, f6
    bne L_80346104
    li r3, 0x0
    blr
L_80346104:
    fres f0, f7
    ps_add f6, f0, f0
    ps_mul f5, f7, f0
    ps_nmsub f0, f0, f5, f6
    lfs f1, 0xc(r3)
    ps_muls0 f13, f13, f0
    lfs f2, 0x1c(r3)
    ps_muls0 f12, f12, f0
    lfs f3, 0x2c(r3)
    ps_muls0 f11, f11, f0
    ps_merge00 f5, f13, f12
    ps_merge11 f4, f13, f12
    ps_mul f6, f13, f1
    psq_st f5, 0x0(r4), 0, 0
    psq_st f4, 0x10(r4), 0, 0
    ps_muls0 f10, f10, f0
    ps_muls0 f9, f9, f0
    ps_madd f6, f12, f2, f6
    psq_st f10, 0x20(r4), 1, 0
    ps_muls0 f8, f8, f0
    ps_nmadd f6, f11, f3, f6
    psq_st f9, 0x24(r4), 1, 0
    ps_mul f7, f10, f1
    ps_merge00 f5, f11, f6
    psq_st f8, 0x28(r4), 1, 0
    ps_madd f7, f9, f2, f7
    ps_merge11 f4, f11, f6
    psq_st f5, 0x8(r4), 0, 0
    ps_nmadd f7, f8, f3, f7
    psq_st f4, 0x18(r4), 0, 0
    psq_st f7, 0x2c(r4), 1, 0
    li r3, 0x1
    blr
}

void PSMTXRotTrig(register Mtx m, register char axis, register f32 sinA, register f32 cosA);

void PSMTXRotRad(Mtx m, char axis, f32 rad) {
    f32 sinA, cosA;

    sinA = sin(rad);
    cosA = cos(rad);
    PSMTXRotTrig(m, axis, sinA, cosA);
}

void PSMTXRotTrig (
    register Mtx    m,
    register char   axis,
    register f32    sinA,
    register f32    cosA )
{
    register f32    fc0, fc1, nsinA;
    register f32    fw0, fw1, fw2, fw3;

    asm
    {
        frsp        sinA, sinA
        frsp        cosA, cosA
    }

    fc0 = 0.0F;
    fc1 = 1.0F;

    asm
    {
        ori         axis, axis, 0x20
        ps_neg      nsinA, sinA
        cmplwi      axis, 'x'
        beq         _case_x
        cmplwi      axis, 'y'
        beq         _case_y
        cmplwi      axis, 'z'
        beq         _case_z
        b           _end

    _case_x:
        psq_st      fc1,  0(m), 1, 0
        psq_st      fc0,  4(m), 0, 0
        ps_merge00  fw0, sinA, cosA
        psq_st      fc0, 12(m), 0, 0
        ps_merge00  fw1, cosA, nsinA
        psq_st      fc0, 28(m), 0, 0
        psq_st      fc0, 44(m), 1, 0
        psq_st      fw0, 36(m), 0, 0
        psq_st      fw1, 20(m), 0, 0
        b           _end;

    _case_y:
        ps_merge00  fw0, cosA, fc0
        ps_merge00  fw1, fc0, fc1
        psq_st      fc0, 24(m), 0, 0
        psq_st      fw0,  0(m), 0, 0
        ps_merge00  fw2, nsinA, fc0
        ps_merge00  fw3, sinA, fc0
        psq_st      fw0, 40(m), 0, 0;
        psq_st      fw1, 16(m), 0, 0;
        psq_st      fw3,  8(m), 0, 0;
        psq_st      fw2, 32(m), 0, 0;
        b           _end;

    _case_z:
        psq_st      fc0,  8(m), 0, 0
        ps_merge00  fw0, sinA, cosA
        ps_merge00  fw2, cosA, nsinA
        psq_st      fc0, 24(m), 0, 0
        psq_st      fc0, 32(m), 0, 0
        ps_merge00  fw1, fc1, fc0
        psq_st      fw0, 16(m), 0, 0
        psq_st      fw2,  0(m), 0, 0
        psq_st      fw1, 40(m), 0, 0

    _end:
    
    }
}

void PSMTXTrans(
    register Mtx m,
    register f32 xT,
    register f32 yT,
    register f32 zT
)
{
    register f32 c0 = 0.0F;
    register f32 c1 = 1.0F;

    asm
    {
        stfs        xT,     12(m)
        stfs        yT,     28(m)
        psq_st      c0,      4(m), 0, 0
        psq_st      c0,     32(m), 0, 0
        stfs        c0,     16(m)
        stfs        c1,     20(m)
        stfs        c0,     24(m)
        stfs        c1,     40(m)
        stfs        zT,     44(m)
        stfs        c1,      0(m)
    }
}

asm void PSMTXTransApply(
    const register Mtx src,
    register Mtx dst,
    register f32 xT,
    register f32 yT,
    register f32 zT )
{
    nofralloc;
    psq_l       fp4, 0(src),        0, 0;
    frsp        xT, xT;
    psq_l       fp5, 8(src),        0, 0;
    frsp        yT, yT;
    psq_l       fp7, 24(src),       0, 0;
    frsp        zT, zT;
    psq_l       fp8, 40(src),       0, 0;
    psq_st      fp4, 0(dst),        0, 0;
    ps_sum1     fp5, xT, fp5, fp5;
    psq_l       fp6, 16(src),       0, 0;   
    psq_st      fp5, 8(dst),        0, 0;
    ps_sum1     fp7, yT, fp7, fp7;
    psq_l       fp9, 32(src),       0, 0;
    psq_st      fp6, 16(dst),       0, 0;
    ps_sum1     fp8, zT, fp8, fp8;
    psq_st      fp7, 24(dst),       0, 0;
    psq_st      fp9, 32(dst),       0, 0;
    psq_st      fp8, 40(dst),       0, 0;
    blr;
}

void PSMTXScale(
    register Mtx m,
    register f32 xS,
    register f32 yS,
    register f32 zS
)
{
    register f32 c0 = 0.0F;

    asm
    {
        stfs        xS,      0(m)
        psq_st      c0,      4(m), 0, 0
        psq_st      c0,     12(m), 0, 0
        stfs        yS,     20(m)
        psq_st      c0,     24(m), 0, 0
        psq_st      c0,     32(m), 0, 0
        stfs        zS,     40(m)
        stfs        c0,     44(m)
    }
}

// clang-format on

/* Stripped by the game's linker (a function of this file between PSMTXScale and C_MTXLightFrustum that is not in the
   game); only its literal 0.5f is left in the file's .sdata2 pool, between 0.0f and C_MTXLightFrustum's 2.0f. */
f32 __mtx_poolfill_half(f32 x) {
    return x * 0.5f;
}

/* Stripped by the game's linker; its literals 2.0f and -1.0f stay in the pool. */
void C_MTXLightFrustum(Mtx m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 scaleS, f32 scaleT, f32 transS, f32 transT) {
    f32 tmp;
    tmp = 1.0f / (r - l);
    m[0][0] = ((2 * n) * tmp) * scaleS;
    m[0][1] = 0.0f;
    m[0][2] = (((r + l) * tmp) * scaleS) - transS;
    m[0][3] = 0.0f;
    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = ((2 * n) * tmp) * scaleT;
    m[1][2] = (((t + b) * tmp) * scaleT) - transT;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = -1.0f;
    m[2][3] = 0.0f;
}

void C_MTXLightPerspective(Mtx m, f32 fovY, f32 aspect, float scaleS, float scaleT, float transS, float transT) {
    f32 angle;
    f32 cot;
    angle = fovY * 0.5f;
    angle = MTXDegToRad(angle);
    cot = tan(angle);
    cot = 1.0f / cot;
    m[0][0] = (cot / aspect) * scaleS;
    m[0][1] = 0.0f;
    m[0][2] = -transS;
    m[0][3] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = cot * scaleT;
    m[1][2] = -transT;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = -1.0f;
    m[2][3] = 0.0f;
}

void C_MTXLightOrtho(Mtx m, f32 t, f32 b, f32 l, f32 r, float scaleS, float scaleT, float transS, float transT) {
    f32 tmp;
    tmp = 1.0f / (r - l);
    m[0][0] = (2.0f * tmp * scaleS);
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = ((-(r + l) * tmp) * scaleS) + transS;
    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = (2.0f * tmp) * scaleT;
    m[1][2] = 0.0f;
    m[1][3] = ((-(t + b) * tmp) * scaleT) + transT;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = 0.0f;
    m[2][3] = 1.0f;
}
