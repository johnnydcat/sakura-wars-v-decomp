/* Functions from 0x802935B0 to 0x80293754, a part of text_802932CC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct { f32 start, end; s32 max, cur; } Fade80294480;

/* nw4r::math (math_arithmetic.cpp, math_triangular.cpp, math_types.cpp) in the source form of the CC0 nw4r decomps:
   FrSqrt / MTX44Identity as in doldecomp_ogws, SinFIdx / CosFIdx / SinCosFIdx as in doldecomp_mkw (this nw4r loops
   while > 65536), AtanFIdx as in ogws/mkw. MTX34RotXYZFIdx is this nw4r version's paired-single form (no decomp has
   it); it is written the same way as ogws's MTX44Identity: a C function whose body is one asm block on register
   variables (the compiler allocates them and schedules the block together with the frame set-up). */

typedef struct { f32 sin_val, cos_val, sin_delta, cos_delta; } SinCosSample802932CC;

extern SinCosSample802932CC lbl_803D2EC8[]; /* nw4r::math::detail::gSinCosTbl */

extern const f32 lbl_80574FA0; /* 0.0f */
extern const f32 lbl_80574FA4; /* 1.0f */
extern const f32 lbl_80574FA8[2]; /* {65536.0f, 65536.0f} */

/* nw4r::math::MTX34RotXYZFIdx (paired-single version: three table lookups, then the rotation matrix) */

#ifdef TARGET_PC
/* PC: the paired-single block in C (same products and sums as the asm; nw4r's C MTX34RotXYZFIdx) */
static void SinCos802935B0(f32 f, f32 *s, f32 *c) {
    f32 a = __builtin_fabsf(f);
    f32 r;
    u16 idx;
    const SinCosSample802932CC *e;
    while (a > lbl_80574FA8[0]) {
        a -= lbl_80574FA8[0];
    }
    idx = (a >= 65535.0f) ? 0xFFFF : (u16)a; /* psq_st through GQR3 (u16, saturating, truncating) */
    r = a - (f32)idx;
    e = &lbl_803D2EC8[idx & 0xff];
    *s = e->sin_val + r * e->sin_delta;
    *c = e->cos_val + r * e->cos_delta;
    if (!(f >= lbl_80574FA0)) *s = -*s;
}

f32 *MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(f32 *pMtx, f32 fx, f32 fy, f32 fz) {
    f32 sx, cx, sy, cy, sz, cz;
    SinCos802935B0(fx, &sx, &cx);
    SinCos802935B0(fy, &sy, &cy);
    SinCos802935B0(fz, &sz, &cz);
    pMtx[0] = cz * cy;                      /* _00 */
    pMtx[1] = (sx * cz) * sy + (-cx * sz);  /* _01 */
    pMtx[2] = (cx * cz) * sy + (sx * sz);   /* _02 */
    pMtx[3] = 0.0f;                         /* _03 */
    pMtx[4] = sz * cy;                      /* _10 */
    pMtx[5] = (sx * sz) * sy + (cx * cz);   /* _11 */
    pMtx[6] = (cx * sz) * sy + (-sx * cz);  /* _12 */
    pMtx[7] = 0.0f;                         /* _13 */
    pMtx[8] = -sy;                          /* _20 */
    pMtx[9] = sx * cy;                      /* _21 */
    pMtx[10] = cx * cy;                     /* _22 */
    pMtx[11] = 0.0f;                        /* _23 */
    return pMtx;
}
#else
f32 *MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(register f32 *pMtx, register f32 fx, register f32 fy, register f32 fz) {
    register f32 c_max, sc_x, c_negmax, sc_y, c_zero, sc_z, m0, abs_xy, tval, m4, abs_z, m1, fxy, m3, frac, m2, tdel,
        tneg;
    register const f32 *pConst = lbl_80574FA8;
    register u32 idx;
    register const f32 *pTbl = (const f32 *)lbl_803D2EC8;
    register u32 pt0, pt1;
    u32 buf;
    register u16 *pBuf = (u16 *)&buf;

    asm {
        ps_merge00 fxy, fx, fy
        psq_lx c_max, 0, pConst, 0, 0
        ps_merge00 c_max, c_max, c_max
        ps_abs abs_xy, fxy
        ps_neg c_negmax, c_max
        ps_cmpu0 cr0, abs_xy, c_max
        ps_sub c_zero, c_max, c_max
        ble lx
    loopx:
        ps_sum0 abs_xy, abs_xy, abs_xy, c_negmax
        ps_cmpu0 cr0, abs_xy, c_max
        bgt loopx
    lx:
        ps_cmpu1 cr0, abs_xy, c_max
        ble ly
        ps_merge10 abs_xy, abs_xy, abs_xy
    loopy:
        ps_sum0 abs_xy, abs_xy, abs_xy, c_negmax
        ps_cmpu0 cr0, abs_xy, c_max
        bgt loopy
        ps_merge10 abs_xy, abs_xy, abs_xy
    ly:
        psq_st abs_xy, 0(pBuf), 0, 3
        psq_l frac, 0(pBuf), 0, 3
        fabs abs_z, fz
        lwz idx, 0(pBuf)
        fcmpu cr0, abs_z, c_max
        ble lz
    loopz:
        fsubs abs_z, abs_z, c_max
        fcmpu cr0, abs_z, c_max
        bgt loopz
    lz:
        psq_st abs_z, 0(pBuf), 1, 3
        rlwinm pt0, idx, 20, 20, 27
        add pt0, pTbl, pt0
        ps_sub frac, abs_xy, frac
        psq_l tval, 0(pt0), 0, 0
        clrlslwi pt1, idx, 24, 4
        psq_l tdel, 8(pt0), 0, 0
        ps_cmpu0 cr0, fxy, c_zero
        add pt1, pTbl, pt1
        ps_madds0 sc_x, tdel, frac, tval
        psq_l tval, 0(pt1), 0, 0
        psq_l tdel, 8(pt1), 0, 0
        lhz idx, 0(pBuf)
        bge sx
        ps_neg tneg, sc_x
        ps_merge01 sc_x, tneg, sc_x
    sx:
        ps_madds1 sc_y, tdel, frac, tval
        psq_l frac, 0(pBuf), 1, 3
        clrlslwi idx, idx, 24, 4
        ps_cmpu1 cr0, fxy, c_zero
        add pt0, pTbl, idx
        fsubs frac, abs_z, frac
        psq_l tval, 0(pt0), 0, 0
        psq_l tdel, 8(pt0), 0, 0
        bge sy
        ps_neg tneg, sc_y
        ps_merge01 sc_y, tneg, sc_y
    sy:
        fcmpu cr0, fz, c_zero
        ps_madds0 sc_z, tdel, frac, tval
        bge sz
        ps_neg tneg, sc_z
        ps_merge01 sc_z, tneg, sc_z
    sz:
        ps_neg m0, sc_x
        ps_muls1 m1, sc_z, sc_y
        ps_sub m2, sc_x, sc_x
        ps_merge10 m0, m0, sc_x
        ps_merge10 m3, m1, m1
        psq_st m2, 0x2c(pMtx), 1, 0
        ps_muls0 m4, sc_x, sc_z
        psq_st m3, 0x0(pMtx), 1, 0
        ps_muls1 m3, sc_x, sc_z
        ps_muls0 tdel, m0, sc_z
        ps_muls1 sc_z, m0, sc_z
        ps_madds0 m3, m3, sc_y, tdel
        ps_neg sc_z, sc_z
        psq_st m3, 0x4(pMtx), 0, 0
        ps_merge00 m3, m2, m1
        psq_st m3, 0xc(pMtx), 0, 0
        ps_madds0 m3, m4, sc_y, sc_z
        psq_st m3, 0x14(pMtx), 0, 0
        ps_neg m3, sc_y
        ps_merge00 m3, m2, m3
        psq_st m3, 0x1c(pMtx), 0, 0
        ps_muls1 m3, sc_x, sc_y
        psq_st m3, 0x24(pMtx), 0, 0
    }

    return pMtx;
}
#endif

/* nw4r::math::MTX44Identity */

#ifdef TARGET_PC
f32 *MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(f32 *pMtx) {
    s32 i;
    for (i = 0; i < 16; i++) {
        pMtx[i] = (i % 5 == 0) ? lbl_80574FA4 : lbl_80574FA0;
    }
    return pMtx;
}
#else
f32 *MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(register f32 *pMtx) {
    register f32 c_zero = lbl_80574FA0, c_one = lbl_80574FA4;
    register f32 c_01, c_10;

    asm {
        ps_merge01 c_01, c_zero, c_one
        ps_merge10 c_10, c_one, c_zero

        psq_st c_zero, 0x08(pMtx), 0, 0
        psq_st c_zero, 0x18(pMtx), 0, 0
        psq_st c_zero, 0x20(pMtx), 0, 0
        psq_st c_01,   0x10(pMtx), 0, 0
        psq_st c_10,   0x00(pMtx), 0, 0
        psq_st c_10,   0x28(pMtx), 0, 0
        psq_st c_zero, 0x30(pMtx), 0, 0
        psq_st c_01,   0x38(pMtx), 0, 0
    }

    return pMtx;
}
#endif

const f32 lbl_80574FA0 = 0.0f;  /* 0x80574FA0 */
const f32 lbl_80574FA4 = 1.0f;  /* 0x80574FA4 */
const f32 lbl_80574FA8[2] = { 65536.0f, 65536.0f };  /* 0x80574FA8 */
