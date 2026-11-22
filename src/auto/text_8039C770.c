/* Functions from 0x8039C770 to 0x8039CDAC, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056E020[];

f32 fn_8039DF20(f32);

extern s32 lbl_8056E500[];

extern u8 lbl_8056E420[128];

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lig.. follow) */

void fn_8039C770(void) {
    u32 VIGetScanMode(void);
    u32 VIGetTvFormat(void);
    void fn_80313D80(void *, void *, s32, s32);
    void fn_802BBA30(void *);
    extern u8 lbl_80422418[];
    extern u8 lbl_80422490[];
    extern u8 lbl_804224CC[];
    extern u8 lbl_8056E9F0[0x40];
    void *cfg;

    if (VIGetScanMode() == 2) {
        switch (VIGetTvFormat()) {
        case 0:
            cfg = lbl_80422418;
            break;
        case 1:
            cfg = lbl_80422490;
            break;
        case 5:
            cfg = lbl_804224CC;
            break;
        }
    } else {
        switch (VIGetTvFormat()) {
        case 0:
            cfg = lbl_80422418;
            break;
        case 1:
            cfg = lbl_80422490;
            break;
        case 5:
            cfg = lbl_804224CC;
            break;
        }
    }
    fn_80313D80(cfg, lbl_8056E9F0, 0, 0);
    fn_802BBA30(lbl_8056E9F0);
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
    fn_8039CC68((f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0xE), (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0x10));
    fn_8039CC7C(0.0f, 0.0f);
    fn_8039CC90(0.0f, 0.0f,
                (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0xE) - 1.0f,
                (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0x10) - 1.0f);
    fn_8039CCAC(f30);
    fn_8039CCBC(f29);
    fn_8039CD70(0.0f, 0.0f, 1.0f, 1.0f);
    fn_8039CD40(0.5f * (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0xE),
                0.5f * (f32) M2C_FIELD(lbl_8056E9F0, u16 *, 0x10),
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
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 8) = farg0;
    M2C_FIELD(p, f32 *, 0xC) = farg1;
}

void fn_8039CC7C(f32 farg0, f32 farg1);

void fn_8039CC7C(f32 farg0, f32 farg1) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x10) = farg0;
    M2C_FIELD(p, f32 *, 0x14) = farg1;
}

void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039CC90(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x18) = farg0;
    M2C_FIELD(p, f32 *, 0x1C) = farg1;
    M2C_FIELD(p, f32 *, 0x20) = farg2;
    M2C_FIELD(p, f32 *, 0x24) = farg3;
}

void fn_8039CCAC(f32 farg0);

void fn_8039CCAC(f32 farg0) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x3C) = farg0;
}

void fn_8039CCBC(f32 farg0);

void fn_8039CCBC(f32 farg0) {
    extern s32 lbl_8056E500[];

    s32 fn_800160C8();
    s32 *p;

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
    p = lbl_8056E500;
    M2C_FIELD(p, f32 *, 0x40) = farg0;
}

void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);

void fn_8039CD40(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x28) = farg0;
    M2C_FIELD(p, f32 *, 0x2C) = farg1;
    M2C_FIELD(p, f32 *, 0x30) = farg2;
    M2C_FIELD(p, f32 *, 0x34) = farg3;
    M2C_FIELD(p, f32 *, 0x38) = farg4;
}

f32 fn_8039CD60(void) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    return M2C_FIELD(p, f32 *, 0x38);
}

void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039CD70(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E500[];
    s32 *p = lbl_8056E500;

    M2C_FIELD(p, f32 *, 0x44) = farg0;
    M2C_FIELD(p, f32 *, 0x48) = farg1;
    M2C_FIELD(p, f32 *, 0x4C) = farg2;
    M2C_FIELD(p, f32 *, 0x50) = farg3;
}

void fn_8039CD8C(s32 arg0) {
    extern s32 lbl_8056E020[];

    M2C_FIELD(lbl_8056E020, s32 *, 0x98) = arg0;
}

void fn_8039CD9C(f32 farg0) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    M2C_FIELD(p, f32 *, 0xA0) = farg0;
}

f32 fn_8039DF18(f32 farg0);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
f32 lbl_8056FBF8 = 640.0f;  /* 0x8056FBF8 */
f32 lbl_8056FBFC = 448.0f;  /* 0x8056FBFC */

u8 lbl_8056E9F0[0x40] = {0};  /* 0x8056E9F0 */
