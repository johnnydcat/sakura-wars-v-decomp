/* RVL SDK mtx44.c (Feb 2009, 0x4302_145): 0x80346570-0x80346A54. C_MTXPerspective, C_MTXOrtho and PSMTX44Copy are
   from the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0); C_MTX44Inverse is C (inlining Petari's
   PSMTX44Identity), PSMTX44Scale is C with a paired-single asm block like PSMTX44Identity (mwcc has no psq_st
   intrinsic). The .sdata2 pool is written as named constants (defined after the functions, in the ROM's pool order)
   instead of compiler literals. */
#include "revolution/mtx.h"

extern const f32 lbl_80575538;
extern const f32 lbl_8057553C;
extern const f32 lbl_80575540;
extern const f32 lbl_80575544;
extern const f32 lbl_80575548;
extern const f32 lbl_8057554C;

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

/* PSMTX44Identity: not linked into the game, but C_MTX44Inverse inlines it (from Petari mtx/mtx44.c, CC0) */
void PSMTX44Identity( register Mtx44 m )
{
    register f32 c1 = lbl_80575538;
    register f32 c0 = lbl_80575540;

    asm
    {
        stfs        c1,  0(m);
        psq_st      c0,  4(m), 0, 0;
        psq_st      c0, 12(m), 0, 0;
        stfs        c1, 20(m);
        psq_st      c0, 24(m), 0, 0;
        psq_st      c0, 32(m), 0, 0;
        stfs        c1, 40(m);
        psq_st      c0, 44(m), 0, 0;
        psq_st      c0, 52(m), 0, 0;
        stfs        c1, 60(m);
    }
}

#define SWAPF(a, b) { f32 tmp; tmp = (a); (a) = (b); (b) = tmp; }

/* C_MTX44Inverse: Gauss-Jordan elimination with partial pivoting */
u32 fn_80346750(const Mtx44 src, Mtx44 inv) {
    Mtx44 gjm;
    s32 i, j, k;
    f32 w;

    fn_80346700(src, gjm);
    PSMTX44Identity(inv);

    for (i = 0; i < 4; i++) {
        f32 max = lbl_80575540;
        s32 swp = i;

        for (k = i; k < 4; k++) {
            f32 ftmp;
            ftmp = __fabs(gjm[k][i]);
            if (ftmp > max) {
                max = ftmp;
                swp = k;
            }
        }

        if (lbl_80575540 == max) {
            return 0;
        }

        if (swp != i) {
            for (k = 0; k < 4; k++) {
                SWAPF(gjm[i][k], gjm[swp][k]);
                SWAPF(inv[i][k], inv[swp][k]);
            }
        }

        w = lbl_80575538 / gjm[i][i];
        for (j = 0; j < 4; j++) {
            gjm[i][j] *= w;
            inv[i][j] *= w;
        }

        for (k = 0; k < 4; k++) {
            if (k == i) {
                continue;
            }
            w = gjm[k][i];
            for (j = 0; j < 4; j++) {
                gjm[k][j] -= gjm[i][j] * w;
                inv[k][j] -= inv[i][j] * w;
            }
        }
    }

    return 1;
}

/* PSMTX44Scale: C with an asm block, the form of the SDK's PSMTX44Identity/PSMTXScale (Petari mtx/mtx44.c, mtx/mtx.c) */
void fn_80346A20(register Mtx44 m, register f32 xS, register f32 yS, register f32 zS) {
    register f32 c0 = lbl_80575540;
    register f32 c1 = lbl_80575538;

    asm
    {
        stfs        xS,  0(m);
        psq_st      c0,  4(m), 0, 0;
        psq_st      c0, 12(m), 0, 0;
        stfs        yS, 20(m);
        psq_st      c0, 24(m), 0, 0;
        psq_st      c0, 32(m), 0, 0;
        stfs        zS, 40(m);
        psq_st      c0, 44(m), 0, 0;
        psq_st      c0, 52(m), 0, 0;
        stfs        c1, 60(m);
    }
}
// clang-format on

const f32 lbl_80575538 = 1.0f;
const f32 lbl_8057553C = 2.0f;
const f32 lbl_80575540 = 0.0f;
const f32 lbl_80575544 = -1.0f;
const f32 lbl_80575548 = 0.5f;
const f32 lbl_8057554C = 0.01745329252f;
