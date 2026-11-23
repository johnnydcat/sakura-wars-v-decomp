/* Functions from 0x8039C770 to 0x8039CDAC, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8039CC68_p: pointer type inferred from use (tinf): fn_8039CC68:p */
#define S8039CC68_p_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC;
typedef struct S8039CC68_p { S8039CC68_p_MEMBERS } S8039CC68_p;
/* S8039CC7C_p: pointer type inferred from use (tinf): fn_8039CC7C:p */
#define S8039CC7C_p_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14;
typedef struct S8039CC7C_p { S8039CC7C_p_MEMBERS } S8039CC7C_p;
/* S8039CC90_p: pointer type inferred from use (tinf): fn_8039CC90:p */
#define S8039CC90_p_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24;
typedef struct S8039CC90_p { S8039CC90_p_MEMBERS } S8039CC90_p;
/* S8039CD40_p: pointer type inferred from use (tinf): fn_8039CD40:p */
#define S8039CD40_p_MEMBERS \
    u8 p0[0x28]; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38;
typedef struct S8039CD40_p { S8039CD40_p_MEMBERS } S8039CD40_p;
/* S8039CD70_p: pointer type inferred from use (tinf): fn_8039CD70:p */
#define S8039CD70_p_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50;
typedef struct S8039CD70_p { S8039CD70_p_MEMBERS } S8039CD70_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E9F0 T_lbl_8056E9F0;
typedef struct T_lbl_8056E020 T_lbl_8056E020;
#define T_lbl_8056E9F0_MEMBERS \
    u8 p0[0xE]; \
    u16 fE; \
    u16 f10;
struct T_lbl_8056E9F0 { T_lbl_8056E9F0_MEMBERS };
#define T_lbl_8056E020_MEMBERS \
    u8 p0[0x98]; \
    s32 f98; \
    u8 p9C[0x4]; \
    f32 fA0;
struct T_lbl_8056E020 { T_lbl_8056E020_MEMBERS };

extern s32 lbl_8056E020[];

f32 fn_8039DF20(f32);

extern s32 lbl_8056E500[];

extern u8 lbl_8056E420[128];

void fn_8039C770(void) {
    u32 VIGetScanMode(void);
    u32 VIGetTvFormat(void);
    void GXAdjustForOverscan(void *, void *, s32, s32);
    void VIConfigure(void *);
    extern u8 GXNtsc480IntDf[];
    extern u8 GXPal528IntDf[];
    extern u8 GXEurgb60Hz480IntDf[];
    extern u8 lbl_8056E9F0[0x40];
    void *cfg;

    if (VIGetScanMode() == 2) {
        switch (VIGetTvFormat()) {
        case 0:
            cfg = GXNtsc480IntDf;
            break;
        case 1:
            cfg = GXPal528IntDf;
            break;
        case 5:
            cfg = GXEurgb60Hz480IntDf;
            break;
        }
    } else {
        switch (VIGetTvFormat()) {
        case 0:
            cfg = GXNtsc480IntDf;
            break;
        case 1:
            cfg = GXPal528IntDf;
            break;
        case 5:
            cfg = GXEurgb60Hz480IntDf;
            break;
        }
    }
    GXAdjustForOverscan(cfg, lbl_8056E9F0, 0, 0);
    VIConfigure(lbl_8056E9F0);
}

void *fn_8039C840(void) {
    extern u8 lbl_8056E9F0[0x40];

    return &lbl_8056E9F0;
}

f32 fn_8039C84C(void) {
    extern f32 lbl_8056FBF8;
    return lbl_8056FBF8;
}

f32 fn_8039C854(void) {
    extern f32 lbl_8056FBFC;
    return lbl_8056FBFC;
}

void fn_8039C85C(void) {
    extern u8 lbl_8056E9F0[0x40];
    void fn_8039CC5C(s32);
    void fn_8039CC68(f32, f32);
    void fn_8039CC7C(f32, f32);
    void fn_8039CC90(f32, f32, f32, f32);
    void fn_8039CCAC(f32);
    void fn_8039CCBC(f32);
    void fn_8039CD70(f32, f32, f32, f32);
    void fn_8039CD40(f32, f32, f32, f32, f32);
    void fn_8039C9B0(void);
    f32 f31 = 500.0f;
    f32 f30 = -1.0f;
    f32 f29 = -65535.0f;

    fn_8039CC5C(0);
    fn_8039CC68((f32) ((T_lbl_8056E9F0 *)lbl_8056E9F0)->fE, (f32) ((T_lbl_8056E9F0 *)lbl_8056E9F0)->f10);
    fn_8039CC7C(0.0f, 0.0f);
    fn_8039CC90(0.0f, 0.0f,
                (f32) ((T_lbl_8056E9F0 *)lbl_8056E9F0)->fE - 1.0f,
                (f32) ((T_lbl_8056E9F0 *)lbl_8056E9F0)->f10 - 1.0f);
    fn_8039CCAC(f30);
    fn_8039CCBC(f29);
    fn_8039CD70(0.0f, 0.0f, 1.0f, 1.0f);
    fn_8039CD40(0.5f * (f32) ((T_lbl_8056E9F0 *)lbl_8056E9F0)->fE,
                0.5f * (f32) ((T_lbl_8056E9F0 *)lbl_8056E9F0)->f10,
                1.0f, 1.0f, f31);
    fn_8039C9B0();
}

void fn_8039C9B0(void);

void fn_8039C9B0(void)
{

  f32 fn_8039DF18(f32);
  f32 fn_8039DF20(f32);
  f32 *g = (f32 *) lbl_8056E020;
  f32 *v = (f32 *) lbl_8056E500;
  f32 *o = (f32 *) lbl_8056E420;
  f32 y;
  f32 k;
  f32 c;
  f32 a;
  f32 scale;
  f32 b;
  f32 d;
  f32 x;
  f32 w;
  f32 h;
  f32 sb;
  f64 m;
  if ((((s32 *) g)[0x64 / 4] == 0) != 0)
  {
    k = 0.5f;
  }
  else
  {
    k = 1.0f;
  }
  x = g[0x80 / 4] + (v[0x28 / 4] - (0.5f * g[0x78 / 4]));
  h = g[0x84 / 4] + (v[0x2C / 4] - (0.5f * g[0x7C / 4]));
  h = h * k;
  w = v[0x34 / 4] * k;
  if (((s32 *) g)[0x98 / 4] == 0)
  {
    scale = v[0x38 / 4];
    o[0x10 / 4] = scale * v[0x30 / 4];
    o[0x14 / 4] = -scale * w;
    o[0x18 / 4] = 0.0f;
  }
  else
  {
    o[0x10 / 4] = v[0x30 / 4];
    o[0x14 / 4] = -w;
    o[0x18 / 4] = 1.0f;
  }
  o[0x4 / 4] = v[0x3C / 4];
  o[0x0 / 4] = v[0x40 / 4];
  w = fn_8039DF18(x);
  y = fn_8039DF18(h);
  o[0x2C / 4] = 2000.0f - ((w >= y) ? (w) : (y));
  c = fn_8039DF18(v[0x28 / 4] - v[0x18 / 4]);
  y = fn_8039DF18(v[0x2C / 4] - v[0x1C / 4]);
  a = fn_8039DF18(v[0x28 / 4] - v[0x20 / 4]);
  d = fn_8039DF18(v[0x2C / 4] - v[0x24 / 4]);
  b = y * k;
  d = d * k;
  o[0xC / 4] = (c >= a) ? (c) : (a);
  m = o[0x1C / 4] = (b >= d) ? (b) : (d);
  o[0x30 / 4] = o[0x10 / 4] / o[0xC / 4];
  o[0x38 / 4] = o[0x14 / 4] / ((f32) m);
  w = -o[0x30 / 4];
 h = -o[0x38 / 4];
 o[0x34 / 4] = w;
 o[0x3C / 4] = h;
  y = v[0x38 / 4];
  c = v[0x30 / 4] * o[0xC / 4];
  k = (v[0x34 / 4] * ((f32) m)) / k;
  a = 1.0f / fn_8039DF20((y * y) + (c * c));
  sb = 1.0f / fn_8039DF20((y * y) + (k * k));
  o[0x64 / 4] = 0.0f;
  o[0x74 / 4] = 0.0f;
  o[0x50 / 4] = 0.0f;
  o[0x40 / 4] = 0.0f;
  o[0x68 / 4] = (-c) * a;
  o[0x60 / 4] = y * a;
  o[0x70 / 4] = (-y) * a;
  o[0x78 / 4] = (-c) * a;
  o[0x54 / 4] = y * sb;
  o[0x58 / 4] = (-k) * sb;
  o[0x44 / 4] = (-y) * sb;
  o[0x48 / 4] = (-k) * sb;
}

void fn_8039CC5C(s32 arg0);

void fn_8039CC5C(s32 arg0) {
    extern s32 lbl_8056E500[];
    lbl_8056E500[0] = arg0;
}

void fn_8039CC68(f32 farg0, f32 farg1);

void fn_8039CC68(f32 farg0, f32 farg1) {
    extern s32 lbl_8056E500[];
    S8039CC68_p *p = (S8039CC68_p *)lbl_8056E500;

    p->f8 = farg0;
    p->fC = farg1;
}

void fn_8039CC7C(f32 farg0, f32 farg1);

void fn_8039CC7C(f32 farg0, f32 farg1) {
    extern s32 lbl_8056E500[];
    S8039CC7C_p *p = (S8039CC7C_p *)lbl_8056E500;

    p->f10 = farg0;
    p->f14 = farg1;
}

void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    S8039CC90_p *p = (S8039CC90_p *)lbl_8056E500;

    p->f18 = farg0;
    p->f1C = farg1;
    p->f20 = farg2;
    p->f24 = farg3;
}

void fn_8039CCAC(f32 farg0);

typedef struct V_fn_8039CCAC_p {
    u8 p0[0x3C];
    f32 f3C;
} V_fn_8039CCAC_p;
void fn_8039CCAC(f32 farg0) {
    extern s32 lbl_8056E500[];
    V_fn_8039CCAC_p *p = (V_fn_8039CCAC_p *)lbl_8056E500;

    p->f3C = farg0;
}

void fn_8039CCBC(f32 farg0);

typedef struct V_fn_8039CCBC_p {
    u8 p0[0x40];
    f32 f40;
} V_fn_8039CCBC_p;
void fn_8039CCBC(f32 farg0) {
    extern s32 lbl_8056E500[];

    s32 fn_800160C8();
    V_fn_8039CCBC_p *p;

    switch (fn_800160C8() - 0x7D1) {
    case 5:
        farg0 = -370000.0f;
        break;
    case 6:
        farg0 = -95000.0f;
        break;
    case 12:
        farg0 = -65000.0f;
        break;
    case 13:
        farg0 = -280000.0f;
        break;
    }
    p = (V_fn_8039CCBC_p *)lbl_8056E500;
    p->f40 = farg0;
}

void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);

void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    extern s32 lbl_8056E500[];
    S8039CD40_p *p = (S8039CD40_p *)lbl_8056E500;

    p->f28 = farg0;
    p->f2C = farg1;
    p->f30 = farg2;
    p->f34 = farg3;
    p->f38 = farg4;
}

typedef struct V_fn_8039CD60_p {
    u8 p0[0x38];
    f32 f38;
} V_fn_8039CD60_p;
f32 fn_8039CD60(void) {
    extern s32 lbl_8056E500[];
    V_fn_8039CD60_p *p = (V_fn_8039CD60_p *)lbl_8056E500;

    return p->f38;
}

void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    S8039CD70_p *p = (S8039CD70_p *)lbl_8056E500;

    p->f44 = farg0;
    p->f48 = farg1;
    p->f4C = farg2;
    p->f50 = farg3;
}

void fn_8039CD8C(s32 arg0) {
    extern s32 lbl_8056E020[];

    ((T_lbl_8056E020 *)lbl_8056E020)->f98 = arg0;
}

void fn_8039CD9C(f32 farg0) {
    extern s32 lbl_8056E020[];
    T_lbl_8056E020 *p = (T_lbl_8056E020 *)lbl_8056E020;

    p->fA0 = farg0;
}

f32 fn_8039DF18(f32 farg0);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
f32 lbl_8056FBF8 = 640.0f;  /* 0x8056FBF8 */
f32 lbl_8056FBFC = 448.0f;  /* 0x8056FBFC */

u8 lbl_8056E9F0[0x40] = {0};  /* 0x8056E9F0 */
