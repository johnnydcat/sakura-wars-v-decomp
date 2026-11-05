/* Functions from 0x80078A28 to 0x8007943C, found by decomp-toolkit. */
#include "common.h"
typedef union Value82114 { u64 v; struct { s32 hi, lo; } i; } Value82114;
typedef struct Pair82114 { s32 hi, lo; } Pair82114;

void *fn_80078A28(void *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    extern M2C_UNK lbl_803E87F0[16];
    extern const f32 lbl_805718C0;

    fn_80093C3C(arg0, arg1, 0x11D);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E87F0;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805718C0;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805718C0;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_8000FD20();
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

void *fn_80078A90(void *arg0, s32 arg1) {
    M2C_UNK fn_80017884(void *);
    void fn_80078B00(void *, f32);
    M2C_UNK fn_80093D04(void *, M2C_UNK);
    extern M2C_UNK lbl_803E87F0[16];
    extern const f32 lbl_805718C0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E87F0;
        fn_80078B00(arg0, lbl_805718C0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80078B00(void *arg0, f32 value) {
M2C_UNK fn_8007E92C(void *, M2C_UNK, f32, f32);
M2C_UNK fn_8007EBE0(void *);
void *fn_80095D1C(M2C_UNK);
extern const f32 lbl_805718C0,lbl_805718C4,lbl_805718C8,lbl_805718CC,lbl_805718D0;
s32 flag;
void *a; void *b;
a=fn_80095D1C(0x11C); b=fn_80095D1C(0x105);
if(a) {
if(value>lbl_805718C4) value=lbl_805718C4;
if(value<lbl_805718C0) value=lbl_805718C0;
M2C_FIELD(arg0,f32 *,0x9C)=value;
flag=M2C_FIELD(arg0,s32 *,4)&0x4000;
if(flag && (f32)(double)value<lbl_805718C8) {
fn_8007EBE0(a);
M2C_FIELD(b,s32 *,4)&=~0x8000;
M2C_FIELD(arg0,s32 *,4)&=~0x4000;
} else if(!flag && M2C_FIELD(arg0,f32 *,0x9C)>=lbl_805718C8) {
fn_8007E92C(a,1,lbl_805718CC,lbl_805718D0);
M2C_FIELD(b,s32 *,4)|=0x8000;
M2C_FIELD(arg0,s32 *,4)|=0x4000;
}
}
}

void fn_80078C94(void *arg0) {
    void fn_80078B00(void *, f32);
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xAC) + temp_f2;
        if (M2C_FIELD(arg0, f32 *, 0xAC) > M2C_FIELD(arg0, f32 *, 0xA8)) {
            M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(arg0, f32 *, 0xA8);
        }
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xA4);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xAC) / M2C_FIELD(arg0, f32 *, 0xA8);
        fn_80078B00(arg0, temp_f3 * (temp_f0 - temp_f1) + temp_f1);
        if (M2C_FIELD(arg0, f32 *, 0xAC) == M2C_FIELD(arg0, f32 *, 0xA8)) {
            M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF;
        }
    }
}

void fn_80078D50(void *arg0) {
    typedef struct { f32 v[24]; } Quad78D50;
    void *fn_80095D1C(M2C_UNK);
    s32 fn_8007ECAC(void);
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_800B3E2C(f32 *, s32);
    M2C_UNK fn_80362428(void *, s32, s32);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_80362998(void *, s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_8039E28C(void);
    extern const Quad78D50 lbl_803B8558;
    extern void *lbl_805709A0;
    extern const f32 lbl_805718C8;
    f32 col[4];
    u8 obj[0x14];
    Quad78D50 quad;
    void *p;
    void *gfx;
    s32 tex;
    f32 scale;
    f32 u;
    f32 v;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000) || M2C_FIELD(arg0, f32 *, 0x9C) < lbl_805718C8) {
        return;
    }
    p = fn_80095D1C(0x11C);
    scale = lbl_805718C8 / M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(p, f32 *, 0xA4) = scale;
    u = (M2C_FIELD(p, f32 *, 0x94) * scale) / (f32)M2C_FIELD(p, s32 *, 0x9C);
    v = (M2C_FIELD(p, f32 *, 0x98) * M2C_FIELD(p, f32 *, 0xA4)) / (f32)M2C_FIELD(p, s32 *, 0xA0);
    tex = fn_8007ECAC();
    if (tex != 0) {
        fn_800AED0C(obj, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), 1, 1);
        fn_800B3E2C(col, 0);
        gfx = lbl_805709A0;
        fn_80362998(gfx, tex);
        fn_80362BB0(gfx);
        M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u8 *, 0x4D) &= 0xF8;
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        quad = lbl_803B8558;
        quad.v[0] = col[0];
        quad.v[1] = col[1];
        quad.v[6] = col[0];
        quad.v[7] = col[3];
        quad.v[10] = v;
        quad.v[12] = col[2];
        quad.v[13] = col[1];
        quad.v[15] = u;
        quad.v[18] = col[2];
        quad.v[19] = col[3];
        quad.v[21] = u;
        quad.v[22] = v;
        fn_80362428(&quad, 4, 1);
        fn_800AEDE4(obj, -1);
    }
}

