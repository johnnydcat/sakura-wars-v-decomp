/* Functions from 0x80249CF4 to 0x8024B788, a part of text_8023D288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8024AADC_u T_fn_8024AADC_u;
typedef struct T_fn_8024AADC_v T_fn_8024AADC_v;
typedef struct T_fn_8024AADC_p T_fn_8024AADC_p;
typedef struct T_fn_8024AED8_u T_fn_8024AED8_u;
typedef struct T_fn_8024AED8_v T_fn_8024AED8_v;
typedef struct T_fn_8024AED8_p T_fn_8024AED8_p;
#define T_fn_8024AADC_u_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8024AADC_u { T_fn_8024AADC_u_MEMBERS };
#define T_fn_8024AADC_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8024AADC_v { T_fn_8024AADC_v_MEMBERS };
#define T_fn_8024AADC_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8024AADC_p { T_fn_8024AADC_p_MEMBERS };
#define T_fn_8024AED8_u_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8024AED8_u { T_fn_8024AED8_u_MEMBERS };
#define T_fn_8024AED8_v_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8024AED8_v { T_fn_8024AED8_v_MEMBERS };
#define T_fn_8024AED8_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8024AED8_p { T_fn_8024AED8_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8024AED8_v_2 T_fn_8024AED8_v_2;
#define T_fn_8024AED8_v_2_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_8024AED8_v_2 { T_fn_8024AED8_v_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8024AED8_v_3 T_fn_8024AED8_v_3;
#define T_fn_8024AED8_v_3_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_8024AED8_v_3 { T_fn_8024AED8_v_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8024AED8_v_4 T_fn_8024AED8_v_4;
#define T_fn_8024AED8_v_4_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_8024AED8_v_4 { T_fn_8024AED8_v_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8024AED8_v_5 T_fn_8024AED8_v_5;
#define T_fn_8024AED8_v_5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_8024AED8_v_5 { T_fn_8024AED8_v_5_MEMBERS };
/* This file's .bss: the YUV-to-RGB lookup tables fn_80249CF4 fills, one per coefficient. */
f32 lbl_8046C500[256];
f32 lbl_8046C900[256];
f32 lbl_8046CD00[256];
f32 lbl_8046D100[256];
f32 lbl_8046D500[256];
u32 lbl_8046D900[2]; /* saved GQR (fn_80249E70 stores it at lbl_8046C500+0x1400) */

typedef const s32 *Arg8024B4D8;

#pragma push
#pragma global_optimizer off /* needed for the target's code (pmin-verified) */
void fn_80249CF4(void) {
    extern f32 lbl_8046C500[];
    extern f32 lbl_8046C900[];
    extern f32 lbl_8046CD00[];
    extern f32 lbl_8046D100[];
    extern f32 lbl_8046D500[];
    f32 v;
    s32 i;

    for (i = 0; (u16)i < 0x100; i++) {
        v = 1.16438353f * (f32)(i - 0x10);
        lbl_8046C500[i] = 0.5f + v;
        v = -0.391607136f * (f32)(i - 0x80);
        lbl_8046C900[i] = v;
        v = 2.01723218f * (f32)(i - 0x80);
        lbl_8046CD00[i] = v;
        v = 1.59602666f * (f32)(i - 0x80);
        lbl_8046D100[i] = v;
        v = -0.812812448f * (f32)(i - 0x80);
        lbl_8046D500[i] = v;
    }
}
#pragma pop

void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2) {
    void fn_80249E70(u32 *, u32 *, s32 *);
    void fn_8024A2D8(u32 *, u32 *, s32 *);

    if (*arg2 == 0) {
        fn_80249E70((u32 *)arg0, (u32 *)arg1, arg2);
        return;
    }
    fn_8024A2D8((u32 *)arg0, (u32 *)arg1, arg2);
}

extern f32 lbl_8046C500[];
/* 255.0f: first pool entry after fn_80249CF4's literals; the asm functions name it, so it is a named object */
extern const f32 lbl_803CE960[1];
const f32 lbl_803CE960[1] = { 255.0f };

void fn_80249E70(u32 *arg0, u32 *arg1, s32* arg2);

/* fn_80249E70: YUV -> RGBA8 4x4-tile converter (paired-single tables lbl_8046C500..; GQR4 saved in lbl_8046D900).
   Recipe (rf5/rf6): peephole + scheduling on, opt_propagation off, opt_lifetimes off; one named register variable per
   target register, declared in colour order (v14 before v12); ps ops as one asm statement each on register variables
   (ps_merge10 results on physical f10/f11); hidden 100-instruction block splits placed with dead `fpad = x0;` stores
   (33 at the loop top, 2 before `v19 = v25 << 2`). The source/destination descriptors are `__restrict` pointer
   parameters: their loads then carry no alias edge from the GQR-save store, so mtgqr precedes the first load.
   ny is computed before the table pointers (its addze issues before the anchor reload); yadv/dadv are plain
   expressions with `x = *(s32 *)&x` keepers (yadv's keeper last: vreg numbering gives the 20/24 spill slots). */
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_80249E70(u32 * __restrict arg0, u32 * __restrict arg1, s32* arg2) {
    register u32 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v12, v31, v30, v29, v28, v27, v26, v25, v24, v23, v22, v21,
        v20, v19, v18, v17, v16, v15;
    register s32 j;
    f32 fpad;
    register f32 x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12;
    s32 nx, ny, yadv, dadv;
    v3 = (u32)arg0;
    v4 = (u32)arg1;
    x12 = lbl_803CE960[0];
    asm { mfspr v0, 916 }
    lbl_8046D900[0] = v0;
    v6 = 4;
    v6 = v6 | 0x40000;
    asm { mtspr 916, v6 }
    v7 = arg0[4];
    v0 = 16;
    v8 = arg1[2];
    v6 = arg1[4];
    v5 = v6 - v8;
    v18 = (u32)lbl_8046C500;
    v10 = arg0[2];
    v30 = v7 & ~3;
    v0 = (s32)v5 * (s32)v0;
    v5 = arg1[1];
    v31 = (v7 << 1) & ~7;
    v8 = v7 << 2;
    v11 = arg1[3];
    v9 = v8 - v7;
    v8 = v7 - v10;
    v4 = (s32)v10 / 4;
    v10 = v9 + v8;
    v6 = arg0[8];
    v16 = v5 + 32;
    nx = v4;
    v4 = arg0[1];
    v8 = arg0[5];
    v12 = v6 & ~1;
    v9 = arg0[9];
    v3 = (s32)v11 / 4;
    ny = v3;
    v20 = (u32)lbl_8046D100;
    v22 = (u32)lbl_8046CD00;
    v23 = (u32)lbl_8046D500;
    v15 = 0;
    v14 = (v6 << 1) & ~3;
    v24 = (u32)lbl_8046C900;
    yadv = v10 & ~3;
    dadv = v0 & ~3;
    dadv = *(s32 *)&dadv;
    yadv = *(s32 *)&yadv;
    for (v7 = 0; (s32)v7 < ny; v7++) {
        v3 = v8;
        v6 = v9;
        v11 = v12 + v9;
        v10 = v12 + v8;
        for (j = 0; j < nx; j++) {
            v29 = *(u32 *)(v4);
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            v25 = *(u16 *)(v6);
            v0 = *(u16 *)(v3);
            __dcbz((void *)v5, v15);
            __dcbz((void *)v16, v15);
            v19 = (v25 >> 6) & 0x3FC;
            v21 = (v0 >> 6) & 0x3FC;
            v27 = (v25 << 2) & 0x3FC;
            v17 = (v29 >> 22) & 0x3FC;
            v25 = (v29 >> 14) & 0x3FC;
            v26 = (v29 >> 6) & 0x3FC;
            x0 = *(f32 *)(v18 + v17);
            x3 = *(f32 *)(v18 + v25);
            v28 = (v0 << 2) & 0x3FC;
            x6 = *(f32 *)(v23 + v19);
            v29 = (v29 << 2) & 0x3FC;
            asm { ps_merge11 x1, x0, x3 }
            x7 = *(f32 *)(v24 + v21);
            x5 = *(f32 *)(v20 + v19);
            asm { ps_add x6, x6, x7 }
            x4 = *(f32 *)(v22 + v21);
            asm { ps_add x8, x1, x5 }
            x0 = *(f32 *)(v18 + v26);
            asm { ps_add x9, x1, x4 }
            x3 = *(f32 *)(v18 + v29);
            x5 = *(f32 *)(v23 + v27);
            asm { ps_add x6, x1, x6 }
            asm { ps_merge11 x2, x0, x3 }
            x7 = *(f32 *)(v24 + v28);
            x3 = *(f32 *)(v20 + v27);
            asm { ps_merge10 f10, x12, x8 }
            asm { ps_add x5, x5, x7 }
            x0 = *(f32 *)(v22 + v28);
            asm { ps_add x3, x2, x3 }
            asm { ps_add x4, x2, x5 }
            asm { ps_merge00 x5, x6, x9 }
            asm { ps_merge10 f11, x12, x3 }
            asm { ps_add x0, x2, x0 }
            asm { ps_merge11 x7, x12, x8 }
            asm { ps_merge11 x3, x12, x3 }
            asm { ps_merge00 x8, x4, x0 }
            asm { ps_merge11 x6, x6, x9 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st f10, 0(v5), 0, 4 }
            asm { psq_st x7, 2(v5), 0, 4 }
            asm { psq_st f11, 4(v5), 0, 4 }
            asm { psq_st x3, 6(v5), 0, 4 }
            asm { psq_st x5, 0(v16), 0, 4 }
            asm { psq_st x6, 2(v16), 0, 4 }
            asm { psq_st x8, 4(v16), 0, 4 }
            asm { psq_st x0, 6(v16), 0, 4 }
            v26 = v0 & 0xFF;
            v29 = *(u32 *)(v4 + v30);
            x5 = *(f32 *)(v20 + v19);
            v17 = (v29 >> 22) & 0x3FC;
            v0 = (v29 >> 14) & 0x3FC;
            x0 = *(f32 *)(v18 + v17);
            v25 = (v29 >> 8) & 0xFF;
            x4 = *(f32 *)(v22 + v21);
            x6 = *(f32 *)(v23 + v19);
            x7 = *(f32 *)(v24 + v21);
            x3 = *(f32 *)(v18 + v0);
            fpad = x0;
            fpad = x0;
            v19 = v25 << 2;
            asm { ps_merge11 x1, x0, x3 }
            v0 = (v29 << 2) & 0x3FC;
            asm { ps_add x6, x6, x7 }
            v17 = v26 << 2;
            x0 = *(f32 *)(v18 + v19);
            asm { ps_add x8, x1, x5 }
            x3 = *(f32 *)(v18 + v0);
            x5 = *(f32 *)(v23 + v27);
            asm { ps_add x6, x1, x6 }
            asm { ps_merge11 x2, x0, x3 }
            x7 = *(f32 *)(v24 + v17);
            asm { ps_add x5, x5, x7 }
            x3 = *(f32 *)(v20 + v27);
            x0 = *(f32 *)(v22 + v17);
            asm { ps_add x9, x1, x4 }
            asm { ps_add x3, x2, x3 }
            asm { ps_add x4, x2, x5 }
            asm { ps_merge00 x5, x6, x9 }
            asm { ps_merge10 f11, x12, x3 }
            asm { ps_add x0, x2, x0 }
            asm { ps_merge10 f10, x12, x8 }
            asm { ps_merge11 x7, x12, x8 }
            asm { ps_merge00 x8, x4, x0 }
            asm { ps_merge11 x3, x12, x3 }
            asm { ps_merge11 x6, x6, x9 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st f10, 8(v5), 0, 4 }
            asm { psq_st x7, 10(v5), 0, 4 }
            asm { psq_st f11, 12(v5), 0, 4 }
            asm { psq_st x3, 14(v5), 0, 4 }
            asm { psq_st x5, 8(v16), 0, 4 }
            asm { psq_st x6, 10(v16), 0, 4 }
            asm { psq_st x8, 12(v16), 0, 4 }
            asm { psq_st x0, 14(v16), 0, 4 }
            v4 += v31;
            v29 = *(u32 *)v4;
            v0 = *(u16 *)(v10);
            v19 = (v29 >> 22) & 0x3FC;
            v27 = (v29 >> 14) & 0x3FC;
            v17 = (v0 >> 6) & 0x3FC;
            v25 = *(u16 *)(v11);
            v21 = (v0 << 2) & 0x3FC;
            x0 = *(f32 *)(v18 + v19);
            v0 = (v25 >> 6) & 0x3FC;
            x3 = *(f32 *)(v18 + v27);
            x6 = *(f32 *)(v23 + v0);
            v25 = (v25 << 2) & 0x3FC;
            x7 = *(f32 *)(v24 + v17);
            asm { ps_merge11 x1, x0, x3 }
            x5 = *(f32 *)(v20 + v0);
            v26 = (v29 >> 6) & 0x3FC;
            asm { ps_add x6, x6, x7 }
            v28 = (v29 << 2) & 0x3FC;
            asm { ps_add x8, x1, x5 }
            x4 = *(f32 *)(v22 + v17);
            x0 = *(f32 *)(v18 + v26);
            asm { ps_add x6, x1, x6 }
            x3 = *(f32 *)(v18 + v28);
            asm { ps_add x9, x1, x4 }
            x5 = *(f32 *)(v23 + v25);
            asm { ps_merge10 f10, x12, x8 }
            asm { ps_merge11 x2, x0, x3 }
            x7 = *(f32 *)(v24 + v21);
            x3 = *(f32 *)(v20 + v25);
            asm { ps_add x5, x5, x7 }
            x0 = *(f32 *)(v22 + v21);
            asm { ps_add x3, x2, x3 }
            asm { ps_add x0, x2, x0 }
            asm { ps_add x4, x2, x5 }
            asm { ps_merge10 f11, x12, x3 }
            asm { ps_merge11 x7, x12, x8 }
            asm { ps_merge00 x5, x6, x9 }
            asm { ps_merge00 x8, x4, x0 }
            asm { ps_merge11 x3, x12, x3 }
            asm { ps_merge11 x6, x6, x9 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st f10, 16(v5), 0, 4 }
            asm { psq_st x7, 18(v5), 0, 4 }
            asm { psq_st f11, 20(v5), 0, 4 }
            asm { psq_st x3, 22(v5), 0, 4 }
            asm { psq_st x5, 16(v16), 0, 4 }
            asm { psq_st x6, 18(v16), 0, 4 }
            asm { psq_st x8, 20(v16), 0, 4 }
            asm { psq_st x0, 22(v16), 0, 4 }
            v29 = *(u32 *)(v4 + v30);
            x6 = *(f32 *)(v23 + v0);
            v26 = (v29 >> 22) & 0x3FC;
            v19 = (v29 >> 14) & 0x3FC;
            x0 = *(f32 *)(v18 + v26);
            v26 = (v29 >> 6) & 0x3FC;
            x3 = *(f32 *)(v18 + v19);
            v19 = (v29 << 2) & 0x3FC;
            x7 = *(f32 *)(v24 + v17);
            asm { ps_merge11 x1, x0, x3 }
            x5 = *(f32 *)(v20 + v0);
            asm { ps_add x6, x6, x7 }
            x4 = *(f32 *)(v22 + v17);
            x0 = *(f32 *)(v18 + v26);
            asm { ps_add x8, x1, x5 }
            x3 = *(f32 *)(v18 + v19);
            asm { ps_add x6, x1, x6 }
            x5 = *(f32 *)(v23 + v25);
            asm { ps_add x9, x1, x4 }
            asm { ps_merge11 x2, x0, x3 }
            x7 = *(f32 *)(v24 + v21);
            asm { ps_merge10 f10, x12, x8 }
            x3 = *(f32 *)(v20 + v25);
            asm { ps_add x5, x5, x7 }
            x0 = *(f32 *)(v22 + v21);
            asm { ps_add x3, x2, x3 }
            asm { ps_add x0, x2, x0 }
            asm { ps_add x4, x2, x5 }
            asm { ps_merge10 f11, x12, x3 }
            asm { ps_merge11 x7, x12, x8 }
            asm { ps_merge00 x5, x6, x9 }
            asm { ps_merge00 x8, x4, x0 }
            asm { ps_merge11 x3, x12, x3 }
            asm { ps_merge11 x6, x6, x9 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st f10, 24(v5), 0, 4 }
            asm { psq_st x7, 26(v5), 0, 4 }
            asm { psq_st f11, 28(v5), 0, 4 }
            asm { psq_st x3, 30(v5), 0, 4 }
            asm { psq_st x5, 24(v16), 0, 4 }
            asm { psq_st x6, 26(v16), 0, 4 }
            asm { psq_st x8, 28(v16), 0, 4 }
            asm { psq_st x0, 30(v16), 0, 4 }
            v4 = v4 + 4;
            v4 = v4 - v31;
            v5 = v5 + 64;
            v16 = v16 + 64;
            v3 = v3 + 2;
            v10 = v10 + 2;
            v6 = v6 + 2;
            v11 = v11 + 2;
        }
        v8 = v8 + v14;
        v9 = v9 + v14;
        v4 = v4 + yadv;
        v5 = v5 + dadv;
        v16 = v16 + dadv;
    }
    v0 = lbl_8046D900[0];
    asm { mtspr 916, v0 }
}
#pragma pop

void fn_8024A2D8(u32 *arg0, u32 *arg1, s32* arg2);

/* fn_8024A2D8: YUV -> RGBA8 converter, sibling of fn_80249E70 (same recipe: peephole + scheduling on, opt_propagation,
   opt_lifetimes and opt_common_subs off, one named register variable per target register, ps ops as asm statements,
   `__restrict` descriptor parameters, hidden block splits placed with dead `fpad = x0;` stores). Spill locals are
   declared in reverse (`dadv, cs2, yadv, cs, nx, ny`: slot = ascending vreg); the first v15 role is its own `w`.
   yadv's `v7 * 3` part is written inside the add expression (not in v8): its temps are then numbered after the srawi
   temp of `w / 4`, so they colour first and take r8, the srawi temp finds r8-r12 busy and takes r14, and w gets r15.
   The (s32) casts keep the frontend from cancelling the two v7 terms and give the target's add operand order. */
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma opt_common_subs off
void fn_8024A2D8(u32 * __restrict arg0, u32 * __restrict arg1, s32* arg2) {
    register u32 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v31, v30, v29, v28, v27, v26, v25, v24, v23, v22, v21,
        v20, v19, v18, v17, v16, v15, v14;
    register s32 j;
    register u32 w;
    f32 fpad;
    register f32 x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x31;
    s32 dadv, cs2, yadv, cs, nx, ny;
    v3 = (u32)arg0;
    v4 = (u32)arg1;
    v5 = *(u32 *)arg2;
    v0 = v5 + 4096;
    v6 = v5 + 8192;
    asm { mfspr v8, 916 }
    v9 = 4;
    lbl_8046D900[0] = v8;
    v9 = v9 | 0x40000;
    asm { mtspr 916, v9 }
    v12 = arg1[2];
    v11 = arg1[4];
    v10 = 16;
    v7 = arg0[4];
    v21 = 0;
    v11 = v11 - v12;
    w = arg0[2];
    v10 = (s32)v11 * (s32)v10;
    v23 = arg1[1];
    v11 = arg1[3];
    v4 = (s32)w / 4;
    nx = v4;
    v9 = arg0[8];
    v4 = ((v7 << 2) - v7) + (s32)((s32)v7 - (s32)w);
    v8 = v7 & ~3;
    v20 = arg0[1];
    v16 = arg0[5];
    v22 = v23 + 32;
    v7 = (v7 << 1) & ~7;
    v15 = arg0[9];
    v3 = (s32)v11 / 4;
    ny = v3;
    v3 = v9 & ~1;
    v14 = 0;
    cs = v3;
    v3 = v4 & ~3;
    yadv = v3;
    v3 = (v9 << 1) & ~3;
    cs2 = v3;
    v3 = v10 & ~3;
    dadv = v3;
    for (v14 = 0; (s32)v14 < ny; v14++) {
        v3 = cs;
        v19 = v16;
        v18 = v15;
        v4 = v3 + v15;
        v3 = v3 + v16;
        for (j = 0; j < nx; j++) {
            v25 = *(u32 *)(v20);
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            v9 = *(u16 *)(v18);
            v17 = *(u16 *)(v19);
            __dcbz((void *)v23, v21);
            __dcbz((void *)v22, v21);
            v28 = (v25 >> 12) & 0xFF0;
            v30 = (v25 >> 4) & 0xFF0;
            v11 = (v9 >> 4) & 0xFF0;
            v26 = v6 + v11;
            v24 = (v25 >> 20) & 0xFF0;
            v10 = (v25 << 4) & 0xFF0;
            v25 = v5 + v24;
            v29 = v5 + v28;
            v9 = (v9 << 4) & 0xFF0;
            v12 = v6 + v9;
            v11 = (v17 >> 4) & 0xFF0;
            v27 = v0 + v11;
            v9 = (v17 << 4) & 0xFF0;
            v11 = v0 + v9;
            v31 = v5 + v30;
            x0 = *(f32 *)(v25 + 0x4);
            v9 = v5 + v10;
            x3 = *(f32 *)(v29 + 0x4);
            x7 = *(f32 *)(v26 + 0x8);
            asm { ps_merge11 x1, x0, x3 }
            x8 = *(f32 *)(v27 + 0x8);
            x6 = *(f32 *)(v26 + 0x4);
            asm { ps_add x7, x7, x8 }
            x5 = *(f32 *)(v27 + 0xC);
            x4 = *(f32 *)(v31 + 0x4);
            x0 = *(f32 *)(v9 + 0x4);
            asm { ps_add x6, x1, x6 }
            x11 = *(f32 *)(v5 + v24);
            asm { ps_merge11 x2, x4, x0 }
            x3 = *(f32 *)(v12 + 0x4);
            x0 = *(f32 *)(v11 + 0xC);
            asm { ps_add x5, x1, x5 }
            x9 = *(f32 *)(v12 + 0x8);
            asm { ps_add x7, x1, x7 }
            x10 = *(f32 *)(v11 + 0x8);
            asm { ps_add x3, x2, x3 }
            asm { ps_add x0, x2, x0 }
            x12 = *(f32 *)(v5 + v28);
            asm { ps_add x9, x9, x10 }
            x13 = *(f32 *)(v5 + v30);
            asm { ps_merge10 x8, x11, x6 }
            asm { ps_merge00 x10, x7, x5 }
            asm { ps_add x4, x2, x9 }
            x31 = *(f32 *)(v5 + v10);
            asm { ps_merge10 x11, x13, x3 }
            asm { ps_merge11 x6, x12, x6 }
            asm { ps_merge00 x9, x4, x0 }
            asm { ps_merge11 x3, x31, x3 }
            asm { ps_merge11 x5, x7, x5 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st x8, 0(v23), 0, 4 }
            asm { psq_st x6, 2(v23), 0, 4 }
            asm { psq_st x11, 4(v23), 0, 4 }
            asm { psq_st x3, 6(v23), 0, 4 }
            asm { psq_st x10, 0(v22), 0, 4 }
            asm { psq_st x5, 2(v22), 0, 4 }
            asm { psq_st x9, 4(v22), 0, 4 }
            asm { psq_st x0, 6(v22), 0, 4 }
            v24 = (v17 >> 8) & 0xFF;
            v25 = *(u32 *)(v20 + v8);
            x6 = *(f32 *)(v26 + 0x4);
            v10 = (v25 >> 20) & 0xFF0;
            x5 = *(f32 *)(v27 + 0xC);
            v9 = v5 + v10;
            x11 = *(f32 *)(v5 + v10);
            x0 = *(f32 *)(v9 + 0x4);
            v9 = (v25 >> 16) & 0xFF;
            x7 = *(f32 *)(v26 + 0x8);
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            v27 = v9 << 4;
            v26 = (v25 >> 4) & 0xFF0;
            v9 = v5 + v27;
            v10 = (v25 << 4) & 0xFF0;
            x3 = *(f32 *)(v9 + 0x4);
            v17 = v24 << 4;
            v24 = v0 + v17;
            v9 = v5 + v10;
            asm { ps_merge11 x1, x0, x3 }
            v17 = v5 + v26;
            x8 = *(f32 *)(v24 + 0x8);
            x4 = *(f32 *)(v17 + 0x4);
            x0 = *(f32 *)(v9 + 0x4);
            asm { ps_add x7, x7, x8 }
            asm { ps_add x6, x1, x6 }
            x9 = *(f32 *)(v12 + 0x8);
            x10 = *(f32 *)(v11 + 0x8);
            asm { ps_merge11 x2, x4, x0 }
            x3 = *(f32 *)(v12 + 0x4);
            asm { ps_add x9, x9, x10 }
            x0 = *(f32 *)(v11 + 0xC);
            asm { ps_add x3, x2, x3 }
            asm { ps_add x7, x1, x7 }
            x12 = *(f32 *)(v5 + v27);
            asm { ps_add x5, x1, x5 }
            asm { ps_merge10 x8, x11, x6 }
            x13 = *(f32 *)(v5 + v26);
            asm { ps_add x4, x2, x9 }
            asm { ps_add x0, x2, x0 }
            x31 = *(f32 *)(v5 + v10);
            asm { ps_merge10 x11, x13, x3 }
            asm { ps_merge00 x10, x7, x5 }
            asm { ps_merge00 x9, x4, x0 }
            asm { ps_merge11 x6, x12, x6 }
            asm { ps_merge11 x3, x31, x3 }
            v20 += v7;
            asm { ps_merge11 x5, x7, x5 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st x8, 8(v23), 0, 4 }
            asm { psq_st x6, 10(v23), 0, 4 }
            asm { psq_st x11, 12(v23), 0, 4 }
            asm { psq_st x3, 14(v23), 0, 4 }
            asm { psq_st x10, 8(v22), 0, 4 }
            asm { psq_st x5, 10(v22), 0, 4 }
            asm { psq_st x9, 12(v22), 0, 4 }
            asm { psq_st x0, 14(v22), 0, 4 }
            v25 = *(u32 *)v20;
            v17 = *(u16 *)(v3);
            v24 = (v25 >> 20) & 0xFF0;
            v29 = (v25 >> 12) & 0xFF0;
            v27 = (v25 >> 4) & 0xFF0;
            v9 = *(u16 *)(v4);
            v12 = v5 + v24;
            v10 = v0 + ((v17 >> 4) & 0xFF0);
            v11 = v6 + ((v9 >> 4) & 0xFF0);
            v28 = v5 + v29;
            v26 = v5 + v27;
            x0 = *(f32 *)(v12 + 0x4);
            x11 = *(f32 *)(v5 + v24);
            v24 = v17 & 0xFF;
            x6 = *(f32 *)(v11 + 0x4);
            v12 = v9 & 0xFF;
            x5 = *(f32 *)(v10 + 0xC);
            x7 = *(f32 *)(v11 + 0x8);
            x8 = *(f32 *)(v10 + 0x8);
            x3 = *(f32 *)(v28 + 0x4);
            x12 = *(f32 *)(v5 + v29);
            x4 = *(f32 *)(v26 + 0x4);
            x13 = *(f32 *)(v5 + v27);
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            fpad = x0;
            v12 = v12 << 4;
            asm { ps_merge11 x1, x0, x3 }
            v26 = v6 + v12;
            v25 = (v25 << 4) & 0xFF0;
            v12 = v24 << 4;
            v24 = v0 + v12;
            v12 = v5 + v25;
            x9 = *(f32 *)(v26 + 0x8);
            x10 = *(f32 *)(v24 + 0x8);
            asm { ps_add x6, x1, x6 }
            x0 = *(f32 *)(v12 + 0x4);
            asm { ps_add x7, x7, x8 }
            asm { ps_add x7, x1, x7 }
            asm { ps_add x9, x9, x10 }
            x3 = *(f32 *)(v26 + 0x4);
            asm { ps_merge11 x2, x4, x0 }
            x0 = *(f32 *)(v24 + 0xC);
            asm { ps_add x5, x1, x5 }
            asm { ps_merge10 x8, x11, x6 }
            asm { ps_add x3, x2, x3 }
            x31 = *(f32 *)(v5 + v25);
            asm { ps_merge00 x10, x7, x5 }
            asm { ps_add x4, x2, x9 }
            asm { ps_add x0, x2, x0 }
            asm { ps_merge10 x11, x13, x3 }
            asm { ps_merge11 x6, x12, x6 }
            asm { ps_merge00 x9, x4, x0 }
            asm { ps_merge11 x3, x31, x3 }
            asm { ps_merge11 x5, x7, x5 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st x8, 16(v23), 0, 4 }
            asm { psq_st x6, 18(v23), 0, 4 }
            asm { psq_st x11, 20(v23), 0, 4 }
            asm { psq_st x3, 22(v23), 0, 4 }
            asm { psq_st x10, 16(v22), 0, 4 }
            asm { psq_st x5, 18(v22), 0, 4 }
            asm { psq_st x9, 20(v22), 0, 4 }
            asm { psq_st x0, 22(v22), 0, 4 }
            v9 = (v9 << 4) & 0xFF0;
            v12 = v6 + v9;
            v25 = *(u32 *)(v20 + v8);
            v9 = v0 + ((v17 << 4) & 0xFF0);
            x7 = *(f32 *)(v11 + 0x8);
            v28 = (v25 >> 20) & 0xFF0;
            v24 = (v25 >> 4) & 0xFF0;
            v30 = (v25 << 4) & 0xFF0;
            v26 = (v25 >> 12) & 0xFF0;
            v27 = v5 + v28;
            v17 = v5 + v24;
            v25 = v5 + v26;
            x8 = *(f32 *)(v10 + 0x8);
            x0 = *(f32 *)(v27 + 0x4);
            v29 = v5 + v30;
            x3 = *(f32 *)(v25 + 0x4);
            asm { ps_add x7, x7, x8 }
            x4 = *(f32 *)(v17 + 0x4);
            asm { ps_merge11 x1, x0, x3 }
            x0 = *(f32 *)(v29 + 0x4);
            x6 = *(f32 *)(v11 + 0x4);
            asm { ps_merge11 x2, x4, x0 }
            x5 = *(f32 *)(v10 + 0xC);
            x3 = *(f32 *)(v12 + 0x4);
            x0 = *(f32 *)(v9 + 0xC);
            asm { ps_add x6, x1, x6 }
            x11 = *(f32 *)(v5 + v28);
            x9 = *(f32 *)(v12 + 0x8);
            asm { ps_add x3, x2, x3 }
            x10 = *(f32 *)(v9 + 0x8);
            asm { ps_add x7, x1, x7 }
            asm { ps_add x5, x1, x5 }
            x12 = *(f32 *)(v5 + v26);
            asm { ps_add x9, x9, x10 }
            asm { ps_merge10 x8, x11, x6 }
            x13 = *(f32 *)(v5 + v24);
            asm { ps_merge00 x10, x7, x5 }
            asm { ps_add x0, x2, x0 }
            x31 = *(f32 *)(v5 + v30);
            asm { ps_add x4, x2, x9 }
            asm { ps_merge10 x11, x13, x3 }
            asm { ps_merge11 x6, x12, x6 }
            asm { ps_merge00 x9, x4, x0 }
            asm { ps_merge11 x3, x31, x3 }
            asm { ps_merge11 x5, x7, x5 }
            asm { ps_merge11 x0, x4, x0 }
            asm { psq_st x8, 24(v23), 0, 4 }
            asm { psq_st x6, 26(v23), 0, 4 }
            asm { psq_st x11, 28(v23), 0, 4 }
            asm { psq_st x3, 30(v23), 0, 4 }
            asm { psq_st x10, 24(v22), 0, 4 }
            asm { psq_st x5, 26(v22), 0, 4 }
            asm { psq_st x9, 28(v22), 0, 4 }
            asm { psq_st x0, 30(v22), 0, 4 }
            v20 = v20 + 4;
            v22 = v22 + 64;
            v20 = v20 - v7;
            v19 = v19 + 2;
            v3 = v3 + 2;
            v18 = v18 + 2;
            v4 = v4 + 2;
            v23 = v23 + 64;
        }
        v20 = v20 + yadv;
        v16 = v16 + cs2;
        v15 = v15 + cs2;
        v23 = v23 + dadv;
        v22 = v22 + dadv;
    }
    v0 = lbl_8046D900[0];
    asm { mtspr 916, v0 }
}
#pragma pop

/* one entry of the 256-entry colour lookup tables (Y at +0, U at +0x1000, V at +0x2000) */
typedef struct LutEntry {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
} LutEntry;

void fn_8024A800(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    LutEntry *r9;
    LutEntry *r10;
    LutEntry *r11;
    LutEntry *p;
    s32 i;
    s32 diff;
    f32 v = lbl_803CE960[0];

    r9 = (LutEntry *)arg3;
    r10 = (LutEntry *)arg3 + 0x100;
    r11 = (LutEntry *)arg3 + 0x200;
    for (i = 0; i < 0x100; i++) {
        v = 1.164f * (f32)(i - 0x10) + 0.5f;
        r9->fC = v;
        r9->f8 = v;
        r9->f4 = v;
        r9++;
        r10->fC = 2.017f * (f32)(i - 0x80) + 0.5f;
        r10->f8 = -0.392f * (f32)(i - 0x80) + 0.5f;
        r10->f4 = 0.0f;
        r10->f0 = 0.0f;
        r10++;
        r11->fC = 0.0f;
        r11->f8 = -0.813f * (f32)(i - 0x80) + 0.5f;
        r11->f4 = 1.596f * (f32)(i - 0x80) + 0.5f;
        r11->f0 = 0.0f;
        r11++;
    }
    diff = arg2 - arg1;
    v = lbl_803CE960[0] / (f32)diff;
    p = (LutEntry *)arg3;
    if (arg0 == 1) {
        for (i = 0; i < 0x100; i++) {
            if (i < arg1) {
                p->f0 = lbl_803CE960[0];
            } else if (i > arg2) {
                p->f0 = 0.0f;
            } else {
                p->f0 = v * (f32)(diff - (i - arg1));
            }
            p++;
        }
    } else {
        for (i = 0; i < 0x100; i++) {
            if (i < arg1) {
                p->f0 = 0.0f;
            } else if (i > arg2) {
                p->f0 = lbl_803CE960[0];
            } else {
                p->f0 = v * (f32)(i - arg1);
            }
            p++;
        }
    }
}

typedef struct T_fn_8024AADC_arg0_e0 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
} T_fn_8024AADC_arg0_e0;

typedef struct T_fn_8024AADC_arg0 {
    T_fn_8024AADC_arg0_e0 f0[1];
} T_fn_8024AADC_arg0;
void fn_8024AADC(void *arg0,u32 arg1,u32 arg2,u32 arg3) {
u8 *u=(u8*)arg0+0x1000;
u8 *v=(u8*)arg0+0x2000;
s32 i,j,k;
u8 *p;
f32 x;
for(i=0;i<256;i++){
((T_fn_8024AADC_u *)u)->fC=2.017f*(f32)(i-128)+0.5f;
((T_fn_8024AADC_u *)u)->f8=-0.392f*(f32)(i-128)+0.5f;
((T_fn_8024AADC_u *)u)->f4=0.0f;((T_fn_8024AADC_u *)u)->f0=0.0f;
((T_fn_8024AADC_v *)v)->fC=0.0f;
((T_fn_8024AADC_v *)v)->f8=-0.813f*(f32)(i-128)+0.5f;
((T_fn_8024AADC_v *)v)->f4=1.596f*(f32)(i-128)+0.5f;
((T_fn_8024AADC_v *)v)->f0=0.0f;
u+=16;v+=16;
}
p=arg0;
for(i=0;i<9;i++){
((T_fn_8024AADC_p *)p)->fC=0.0f;((T_fn_8024AADC_p *)p)->f8=0.0f;((T_fn_8024AADC_p *)p)->f4=0.0f;((T_fn_8024AADC_p *)p)->f0=(f32)arg1;p+=16;
}
for(j=9;j<134;j++){
x=2.3181818f*((f32)j-16.0f<0.0f?0.0f:((f32)j-16.0f>lbl_803CE960[0]?lbl_803CE960[0]:(f32)j-16.0f))+0.5f;
(((T_fn_8024AADC_arg0 *)arg0)->f0[j].fC)=x;(((T_fn_8024AADC_arg0 *)arg0)->f0[j].f8)=x;(((T_fn_8024AADC_arg0 *)arg0)->f0[j].f4)=x;(((T_fn_8024AADC_arg0 *)arg0)->f0[j].f0)=(f32)arg2;
}
p=(u8*)arg0+0x860;
for(k=134;k<256;k++){
x=2.3181818f*(251.0f-(f32)k<0.0f?0.0f:(251.0f-(f32)k>lbl_803CE960[0]?lbl_803CE960[0]:251.0f-(f32)k))+0.5f;
((T_fn_8024AADC_p *)p)->fC=x;((T_fn_8024AADC_p *)p)->f8=x;((T_fn_8024AADC_p *)p)->f4=x;((T_fn_8024AADC_p *)p)->f0=(f32)arg3;p+=16;
}
}

typedef struct T_fn_8024AED8_arg0_e0 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
} T_fn_8024AED8_arg0_e0;

typedef struct T_fn_8024AED8_arg0 {
    T_fn_8024AED8_arg0_e0 f0[1];
} T_fn_8024AED8_arg0;
void fn_8024AED8(void *arg0,u32 arg1,u32 arg2,u32 arg3) {
u8 *u=(u8*)arg0+0x1000;
u8 *v=(u8*)arg0+0x2000;
s32 i,j,k;
u8 *p;
f32 x;
for(i=0;i<256;i++){
((T_fn_8024AED8_u *)u)->fC=2.01723218f*(f32)(i-128);
((T_fn_8024AED8_u *)u)->f8=-0.391607136f*(f32)(i-128);
((T_fn_8024AED8_u *)u)->f4=0.0f;((T_fn_8024AED8_u *)u)->f0=0.0f;
((T_fn_8024AED8_v *)v)->fC=0.0f;
((T_fn_8024AED8_v *)v)->f8=-0.812812448f*(f32)(i-128);
M2C_FIELD(v,f32*,4)=1.59602666f*(f32)(i-128);
((T_fn_8024AED8_v *)v)->f0=0.0f;
u+=16;v+=16;
}
p=arg0;
for(i=0;i<48;i++){
((T_fn_8024AED8_p *)p)->fC=-18.1301365f;((T_fn_8024AED8_p *)p)->f8=-18.1301365f;((T_fn_8024AED8_p *)p)->f4=-18.1301365f;((T_fn_8024AED8_p *)p)->f0=(f32)arg1;p+=16;
}
for(j=48;j<130;j++){
x=4.6363635f*((f32)j-68.0f<0.0f?0.0f:((f32)j-68.0f>lbl_803CE960[0]?lbl_803CE960[0]:(f32)j-68.0f))+0.5f;
(((T_fn_8024AED8_arg0 *)arg0)->f0[j].fC)=x;(((T_fn_8024AED8_arg0 *)arg0)->f0[j].f8)=x;(((T_fn_8024AED8_arg0 *)arg0)->f0[j].f4)=x;(((T_fn_8024AED8_arg0 *)arg0)->f0[j].f0)=(f32)arg2;
}
p=(u8*)arg0+0x820;
for(k=130;k<256;k++){
x=2.2972972f*(247.0f-(f32)k<0.0f?0.0f:(247.0f-(f32)k>lbl_803CE960[0]?lbl_803CE960[0]:247.0f-(f32)k))+0.5f;
((T_fn_8024AED8_p *)p)->fC=x;((T_fn_8024AED8_p *)p)->f8=x;((T_fn_8024AED8_p *)p)->f4=x;((T_fn_8024AED8_p *)p)->f0=(f32)arg3;p+=16;
}
}

void fn_8024B348(const s32 *arg0, const s32 *arg1) {
 s32 j; s32 inner; s32 outer; s32 stride; s32 skip; s32 extra; u32 *dest; u32 *src; s32 i;
 u32 b; u32 word;
 inner=arg1[1]/4; outer=arg1[2]/4; extra=(arg1[3]-arg1[1])/4;
 stride=arg0[3]>>2;
 skip=stride*4;
 dest=(u32*)arg1[0]; src=(u32*)arg0[0];
 for(j=0;j<outer;j++) {
 for(i=0;i<inner;i++) {
 word=*(u32 *)src;
 b=(word<<16)&0xff000000; b|=(word<<8)&0xff00;
 dest[0]&=__rlwimi((word>>8)&0xff00,word,0,0,7)|0x00ff00ff;
 dest[1]&=b|0x00ff00ff;
 src+=stride; word=*(u32 *)src;
 b=(word<<16)&0xff000000; b|=(word<<8)&0xff00;
 dest[2]&=__rlwimi((word>>8)&0xff00,word,0,0,7)|0x00ff00ff;
 dest[3]&=b|0x00ff00ff;
 src+=stride; word=*(u32 *)src;
 b=(word<<16)&0xff000000; b|=(word<<8)&0xff00;
 dest[4]&=__rlwimi((word>>8)&0xff00,word,0,0,7)|0x00ff00ff;
 dest[5]&=b|0x00ff00ff;
 src+=stride; word=*(u32 *)src;
 b=(word<<16)&0xff000000; b|=(word<<8)&0xff00;
 dest[6]&=__rlwimi((word>>8)&0xff00,word,0,0,7)|0x00ff00ff;
 dest[7]&=b|0x00ff00ff;
 src+=stride;
 src-=skip; src++;
 dest+=16;
 }
 src+=skip-inner; dest+=extra*16;
 }
}

void fn_8024B4D8(Arg8024B4D8 arg0, Arg8024B4D8 arg1, u8 * __restrict lut) {
    u8 *src; u8 *p3; u8 *p2; s32 j; s32 inner; s32 outer; s32 stride; u32 *dest; s32 i; s32 extra; u32 m, n; u8 *p1, *p4;

    inner = arg1[1] / 4; outer = arg1[2] / 4; extra = (arg1[3] - arg1[1]) / 4;
    stride = arg0[3];
    src = (u8 *) arg0[0]; dest = (u32 *) arg1[0];
    for (j = 0; j < outer; j++) {
        for (i = 0; i < inner; i++) {
            /* `m = (u32)m;` keeps m a variable web (not forwarded into its use) */
            m = (lut[*src++] << 24) | (lut[*src++] << 8); m = (u32)m; n = (lut[*src++] << 24) | (lut[*src++] << 8);
            dest[0] &= m | 0x00ff00ff; dest[1] &= n | 0x00ff00ff;
            p1 = src + stride; p2 = p1 + stride; p3 = p2 + stride; p4 = p3 + stride; p4 -= 4; src = p4 - stride * 4; src += 4;
            m = (lut[p1[-4]] << 24) | (lut[p1[-3]] << 8); m = (u32)m; n = (lut[p1[-2]] << 24) | (lut[p1[-1]] << 8);
            dest[2] &= m | 0x00ff00ff; dest[3] &= n | 0x00ff00ff;
            m = (lut[p2[-4]] << 24) | (lut[p2[-3]] << 8); m = (u32)m; n = (lut[p2[-2]] << 24) | (lut[p2[-1]] << 8);
            dest[4] &= m | 0x00ff00ff; dest[5] &= n | 0x00ff00ff;
            m = (lut[p3[-4]] << 24) | (lut[p3[-3]] << 8); m = (u32)m; n = (lut[p3[-2]] << 24) | (lut[p3[-1]] << 8);
            dest[6] &= m | 0x00ff00ff; dest[7] &= n | 0x00ff00ff;
            dest += 16;
        }
        src += stride * 3; dest += extra * 16;
        src = (u8 *)(arg0[3] - arg1[1]) + (s32)src;
    }
}
typedef struct S8024B6EC_a { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; s32 x1C; s32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; } S8024B6EC_a;

void fn_8024B6EC(const S8024B6EC_a *arg0, const S8024B6EC_a *arg1, const s32 *arg2) {
 void fn_8024B4D8(Arg8024B4D8, Arg8024B4D8, u8 *);
 void fn_8024B348(Arg8024B4D8, Arg8024B4D8);
 s32 a[8], b[6];
 s32 mode;
 mode=*arg2;
 a[0]=arg0->x4; a[1]=arg0->x14; a[2]=arg0->x24;
 a[3]=arg0->x10; a[4]=arg0->x20; a[5]=arg0->x30;
 b[0]=arg1->x4; b[1]=arg1->x8; b[2]=arg1->xC; b[3]=arg1->x10;
 if(mode==0) fn_8024B348(a,b); else fn_8024B4D8(a,b,(u8 *)mode);
}

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

