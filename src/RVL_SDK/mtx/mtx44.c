/* RVL SDK mtx44.c (Feb 2009, 0x4302_145): 0x80346570-0x80346A54. C_MTXPerspective, C_MTXOrtho and PSMTX44Copy are
   from the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0); C_MTX44Inverse and PSMTX44Scale are kept as asm.
   The asm functions read the file's float constants by address, so the .sdata2 pool is written as named constants
   (defined after the functions, in the ROM's pool order) instead of compiler literals. */
#include "revolution/mtx.h"

extern const f32 lbl_80575538, lbl_8057553C, lbl_80575540, lbl_80575544, lbl_80575548, lbl_8057554C;

/* the game's libm tan (0x80224500) */
f64 fn_80224500(f64);
#define tan fn_80224500

void fn_80346570(Mtx44 m, f32 fovY, f32 aspect, f32 n, f32 f) {
    f32 angle;
    f32 cot;
    f32 tmp;
    angle = lbl_80575548 * fovY;
    angle = lbl_8057554C * angle;
    cot = tan(angle);
    cot = lbl_80575538 / cot;

    m[0][0] = cot / aspect;
    m[0][1] = lbl_80575540;
    m[0][2] = lbl_80575540;
    m[0][3] = lbl_80575540;

    m[1][0] = lbl_80575540;
    m[1][1] = cot;
    m[1][2] = lbl_80575540;
    m[1][3] = lbl_80575540;

    m[2][0] = lbl_80575540;
    m[2][1] = lbl_80575540;

    tmp = lbl_80575538 / (f - n);
    m[2][2] = -(n)*tmp;
    m[2][3] = -(f * n) * tmp;

    m[3][0] = lbl_80575540;
    m[3][1] = lbl_80575540;
    m[3][2] = lbl_80575544;
    m[3][3] = lbl_80575540;
}

void fn_80346660(Mtx44 m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 f) {
    f32 tmp;
    tmp = lbl_80575538 / (r - l);
    m[0][0] = lbl_8057553C * tmp;
    m[0][1] = lbl_80575540;
    m[0][2] = lbl_80575540;
    m[0][3] = -(r + l) * tmp;

    tmp = lbl_80575538 / (t - b);
    m[1][0] = lbl_80575540;
    m[1][1] = lbl_8057553C * tmp;
    m[1][2] = lbl_80575540;
    m[1][3] = -(t + b) * tmp;

    m[2][0] = lbl_80575540;
    m[2][1] = lbl_80575540;

    tmp = lbl_80575538 / (f - n);
    m[2][2] = lbl_80575544 * tmp;
    m[2][3] = -(f)*tmp;

    m[3][0] = lbl_80575540;
    m[3][1] = lbl_80575540;
    m[3][2] = lbl_80575540;
    m[3][3] = lbl_80575538;
}

// clang-format off

// clang-format off
asm void fn_80346700( const register Mtx44 src, register Mtx44 dst )
{
    nofralloc;
    psq_l       fp1,  0(src), 0, 0;
    psq_st      fp1,  0(dst), 0, 0;
    psq_l       fp1,  8(src), 0, 0;
    psq_st      fp1,  8(dst), 0, 0;
    psq_l       fp1, 16(src), 0, 0;
    psq_st      fp1, 16(dst), 0, 0;
    psq_l       fp1, 24(src), 0, 0;
    psq_st      fp1, 24(dst), 0, 0;
    psq_l       fp1, 32(src), 0, 0;
    psq_st      fp1, 32(dst), 0, 0;
    psq_l       fp1, 40(src), 0, 0;
    psq_st      fp1, 40(dst), 0, 0;
    psq_l       fp1, 48(src), 0, 0;
    psq_st      fp1, 48(dst), 0, 0;
    psq_l       fp1, 56(src), 0, 0;
    psq_st      fp1, 56(dst), 0, 0;
    blr;
}

asm s32 fn_80346750(const f32 src[4][4], f32 dst[4][4]) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    addi r4, r1, 0x8
    bl fn_80346700
    lfs f0, lbl_80575540(r0)
    mr r7, r31
    lfs f1, lbl_80575538(r0)
    addi r6, r1, 0x8
    stfs f1, 0x0(r31)
    li r11, 0x0
    li r4, 0x0
    li r5, 0x0
    psq_st f0, 0x4(r31), 0, 0
    li r0, 0x4
    psq_st f0, 0xc(r31), 0, 0
    stfs f1, 0x14(r31)
    psq_st f0, 0x18(r31), 0, 0
    psq_st f0, 0x20(r31), 0, 0
    stfs f1, 0x28(r31)
    psq_st f0, 0x2c(r31), 0, 0
    psq_st f0, 0x34(r31), 0, 0
    stfs f1, 0x3c(r31)
L_803467B4:
    addi r9, r1, 0x8
    subfic r3, r11, 0x4
    add r9, r9, r5
    mr r12, r11
    mr r10, r11
    lfs f3, lbl_80575540(r0)
    add r8, r9, r4
    mtctr r3
    cmpwi r11, 0x4
    bge L_80346808
    nop
L_803467E0:
    lfs f2, 0x0(r8)
    fabs f2, f2
    frsp f2, f2
    fcmpo cr0, f2, f3
    ble L_803467FC
    fmr f3, f2
    mr r12, r10
L_803467FC:
    addi r8, r8, 0x10
    addi r10, r10, 0x1
    bdnz L_803467E0
L_80346808:
    fcmpu cr0, f0, f3
    bne L_80346818
    li r3, 0x0
    b L_80346A00
L_80346818:
    cmpw r12, r11
    beq L_803468A8
    slwi r8, r12, 4
    lfs f3, 0x0(r6)
    addi r3, r1, 0x8
    lfsux f2, r3, r8
    stfs f2, 0x0(r6)
    stfs f3, 0x0(r3)
    lfs f3, 0x0(r7)
    lfsux f2, r8, r31
    stfs f2, 0x0(r7)
    stfs f3, 0x0(r8)
    lfs f3, 0x4(r6)
    lfs f2, 0x4(r3)
    stfs f2, 0x4(r6)
    stfs f3, 0x4(r3)
    lfs f3, 0x4(r7)
    lfs f2, 0x4(r8)
    stfs f2, 0x4(r7)
    stfs f3, 0x4(r8)
    lfs f3, 0x8(r6)
    lfs f2, 0x8(r3)
    stfs f2, 0x8(r6)
    stfs f3, 0x8(r3)
    lfs f3, 0x8(r7)
    lfs f2, 0x8(r8)
    stfs f2, 0x8(r7)
    stfs f3, 0x8(r8)
    lfs f3, 0xc(r6)
    lfs f2, 0xc(r3)
    stfs f2, 0xc(r6)
    stfs f3, 0xc(r3)
    lfs f3, 0xc(r7)
    lfs f2, 0xc(r8)
    stfs f2, 0xc(r7)
    stfs f3, 0xc(r8)
L_803468A8:
    lfsx f3, r6, r5
    mr r8, r31
    lfs f2, 0x0(r6)
    addi r3, r1, 0x8
    fdivs f3, f1, f3
    li r10, 0x0
    fmuls f2, f2, f3
    stfs f2, 0x0(r6)
    lfs f2, 0x0(r7)
    fmuls f2, f2, f3
    stfs f2, 0x0(r7)
    lfs f2, 0x4(r6)
    fmuls f2, f2, f3
    stfs f2, 0x4(r6)
    lfs f2, 0x4(r7)
    fmuls f2, f2, f3
    stfs f2, 0x4(r7)
    lfs f2, 0x8(r6)
    fmuls f2, f2, f3
    stfs f2, 0x8(r6)
    lfs f2, 0x8(r7)
    fmuls f2, f2, f3
    stfs f2, 0x8(r7)
    lfs f2, 0xc(r6)
    fmuls f2, f2, f3
    stfs f2, 0xc(r6)
    lfs f2, 0xc(r7)
    fmuls f2, f2, f3
    stfs f2, 0xc(r7)
    mtctr r0
L_80346920:
    cmpw r10, r11
    beq L_803469CC
    lfs f2, 0x0(r9)
    lfs f4, 0x0(r6)
    lfs f3, 0x0(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x0(r3)
    lfs f4, 0x0(r7)
    lfs f3, 0x0(r8)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x0(r8)
    lfs f4, 0x4(r6)
    lfs f3, 0x4(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x4(r3)
    lfs f4, 0x4(r7)
    lfs f3, 0x4(r8)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x4(r8)
    lfs f4, 0x8(r6)
    lfs f3, 0x8(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x8(r3)
    lfs f4, 0x8(r7)
    lfs f3, 0x8(r8)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x8(r8)
    lfs f4, 0xc(r6)
    lfs f3, 0xc(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0xc(r3)
    lfs f4, 0xc(r7)
    lfs f3, 0xc(r8)
    fmuls f2, f2, f4
    fsubs f2, f3, f2
    stfs f2, 0xc(r8)
L_803469CC:
    addi r9, r9, 0x10
    addi r3, r3, 0x10
    addi r8, r8, 0x10
    addi r10, r10, 0x1
    bdnz L_80346920
    addi r11, r11, 0x1
    addi r6, r6, 0x10
    cmpwi r11, 0x4
    addi r7, r7, 0x10
    addi r4, r4, 0x10
    addi r5, r5, 0x4
    blt L_803467B4
    li r3, 0x1
L_80346A00:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80346A20(void) {
    nofralloc
    lfs f0, lbl_80575540(r0)
    lfs f4, lbl_80575538(r0)
    stfs f1, 0x0(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0xc(r3), 0, 0
    stfs f2, 0x14(r3)
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f3, 0x28(r3)
    psq_st f0, 0x2c(r3), 0, 0
    psq_st f0, 0x34(r3), 0, 0
    stfs f4, 0x3c(r3)
    blr
}
// clang-format on

const f32 lbl_80575538 = 1.0f;
const f32 lbl_8057553C = 2.0f;
const f32 lbl_80575540 = 0.0f;
const f32 lbl_80575544 = -1.0f;
const f32 lbl_80575548 = 0.5f;
const f32 lbl_8057554C = 0.01745329252f;
