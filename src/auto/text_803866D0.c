/* Functions from 0x803866D0 to 0x80387FCC, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S803866D0: first parameter of fn_803866D0, fn_80386730 */
#define S803866D0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
typedef struct S803866D0 { S803866D0_MEMBERS } S803866D0;
/* S80387F88: first parameter of fn_80387F88 */
#define S80387F88_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
typedef struct S80387F88 { S80387F88_MEMBERS } S80387F88;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E500 T_lbl_8056E500;
typedef struct T_lbl_8056E020 T_lbl_8056E020;
typedef struct T_lbl_8056FAF0 T_lbl_8056FAF0;
typedef struct T_fn_80386D80_arg4 T_fn_80386D80_arg4;
typedef struct T_fn_80386D80_arg3 T_fn_80386D80_arg3;
#define T_lbl_8056E500_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x20]; \
    f32 f30; \
    f32 f34;
struct T_lbl_8056E500 { T_lbl_8056E500_MEMBERS };
#define T_lbl_8056E020_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct T_lbl_8056E020 { T_lbl_8056E020_MEMBERS };
#define T_lbl_8056FAF0_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_lbl_8056FAF0 { T_lbl_8056FAF0_MEMBERS };
#define T_fn_80386D80_arg4_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    s32 f14;
struct T_fn_80386D80_arg4 { T_fn_80386D80_arg4_MEMBERS };
#define T_fn_80386D80_arg3_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    s32 f2C;
struct T_fn_80386D80_arg3 { T_fn_80386D80_arg3_MEMBERS };

extern s32 lbl_8056E020[];

extern s32 lbl_8056E500[];

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

void fn_803866D0(void *arg0) {
    M2C_UNK GXGetViewportv(f32 *);
    f32 sp8[6];

    GXGetViewportv(sp8);
    ((S803866D0 *)arg0)->f0 = sp8[0];
    ((S803866D0 *)arg0)->f4 = sp8[1];
    ((S803866D0 *)arg0)->f8 = sp8[2];
    ((S803866D0 *)arg0)->fC = sp8[3];
    ((S803866D0 *)arg0)->f10 = sp8[4];
    ((S803866D0 *)arg0)->f14 = sp8[5];
}

void fn_80386730(void *arg0) {
    M2C_UNK __cvt_fp2unsigned();
    M2C_UNK GXSetViewport(f32, f32, f32, f32, f32, f32);
    M2C_UNK GXSetScissor(s32, s32, s32, s32);

    GXSetViewport(((S803866D0 *)arg0)->f0, ((S803866D0 *)arg0)->f4, ((S803866D0 *)arg0)->f8, ((S803866D0 *)arg0)->fC, ((S803866D0 *)arg0)->f10, ((S803866D0 *)arg0)->f14);
    GXSetScissor(__cvt_fp2unsigned(((S803866D0 *)arg0)->f0), __cvt_fp2unsigned(((S803866D0 *)arg0)->f4), __cvt_fp2unsigned(((S803866D0 *)arg0)->f8), __cvt_fp2unsigned(((S803866D0 *)arg0)->fC));
}

s32 fn_803867C0(u8 *arg0, s32 arg1) {
 s32 fn_80398648(void);
 M2C_UNK GXSetTexCopySrc(u16,u16,u16,u16);
 M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32);
 M2C_UNK GXCopyTex(s32,u8); M2C_UNK fn_803133F0(void);
 M2C_UNK fn_80314D70(u8 *,s32,u16,u16,s32,M2C_UNK,M2C_UNK,M2C_UNK);
 M2C_UNK fn_80314FD0(u8 *,M2C_UNK,M2C_UNK,f32,f32,f32,M2C_UNK,M2C_UNK,M2C_UNK);

 f32 v[6];
 s32 tex=fn_80398648();
 fn_803866D0(v);
 GXSetTexCopySrc((u16)v[0],(u16)v[1],(u16)v[2],(u16)v[3]);
 GXSetTexCopyDst((u16)v[2],(u16)v[3],6,0);
 GXCopyTex(tex,arg1); fn_803133F0();
 fn_80314D70(arg0,tex,(u16)v[2],(u16)v[3],6,0,0,0);
 fn_80314FD0(arg0,1,1,0.0f,0.0f,0.0f,0,0,0);
 return tex;
}

void fn_80386934(u8 *arg0, T_fn_80386D80_arg3 *arg1) {
    M2C_UNK fn_80314D70(u8 *, s32, u16, u16, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(u8 *, M2C_UNK, M2C_UNK, f32, f32, f32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg1 != NULL) {
        fn_80314D70(arg0, arg1->f2C, arg1->f4, arg1->f6, arg1->f14, 0, 0, 0);
        fn_80314FD0(arg0, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    }
}

void fn_803869B0(s32 arg0, s32 arg1) {
    M2C_UNK GXSetProjection(u8 *, M2C_UNK);
    M2C_UNK fn_80346660(u8 *, f32, f32, f32, f32, f32, f32);

    u8 sp8[0x40];

    fn_80346660(sp8, 0.0f, (f32) arg1, 0.0f, (f32) arg0, 0.0f, -16777215.0f);
    GXSetProjection(sp8, 1);
}

void fn_80386A20(const Color4f *arg0) {
    void GXSetChanMatColor(s32, Color4b);

    Color4b sp8;
    Color4b spC;

    spC.r = 255.0f * arg0->r;
    spC.g = 255.0f * arg0->g;
    spC.b = 255.0f * arg0->b;
    spC.a = 255.0f * arg0->a;
    sp8 = spC;
    GXSetChanMatColor(4, sp8);
}

void fn_80386AB4(Color4f *arg0, f32 x, f32 y, s32 width, s32 height) {
#pragma dont_inline on

    fn_80386A20(arg0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    GXBegin(0x80, 0, 4);

    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = 0.0f;
    *(volatile f32 *)0xCC008000 = 1.0f;
}

void fn_80386C4C(Color4f *arg0, f32 x, f32 y, s32 width, s32 height) {

    fn_80386A20(arg0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXBegin(0x80, 0, 4);

    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = (f32)width + x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = (f32)height + y;
    *(volatile f32 *)0xCC008000 = 1.0f;
}

Color4f lbl_80439B68 = {1.0f, 1.0f, 1.0f, 1.0f};
Color4f lbl_80439B78 = {0.0f, 0.0f, 0.0f, 1.0f};
Color4f lbl_80439B88 = {1.0f, 1.0f, 1.0f, 1.0f};
Color4f lbl_80439B98 = {1.0f, 1.0f, 1.0f, 1.0f};
Color4f lbl_80439BA8 = {1.0f, 1.0f, 1.0f, 1.0f};

typedef struct Tex6D80 { u8 pad0[4]; u16 w, h; u8 pad8[0xC]; s32 x14; u8 pad18[0x14]; s32 x2C; } Tex6D80;
s32 fn_80386D80(void *arg0, void *arg1, void *arg2, const Tex6D80 *arg3, void * __restrict arg4, s32 arg5) {
M2C_UNK __cvt_fp2unsigned();
M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetNumTexGens(u8);
M2C_UNK fn_803133F0(void); M2C_UNK GXSetCullMode(s32); M2C_UNK GXSetTexCopySrc(u16,u16,u16,u16); M2C_UNK GXSetTexCopyDst(u16,u16,s32,s32); M2C_UNK GXCopyTex(s32,u8);
M2C_UNK GXSetNumChans(s32); M2C_UNK GXSetChanCtrl(s32,s32,s32,s32,s32,s32,s32); M2C_UNK GXLoadTexObj(u8*,s32);
M2C_UNK GXSetTevColorIn(s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaIn(s32,s32,s32,s32,s32); M2C_UNK GXSetTevColorOp(s32,s32,s32,s32,s32,s32); M2C_UNK GXSetTevAlphaOp(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetTevSwapMode(s32,s32,s32); void GXSetAlphaCompare(s32,s32,s32,s32,s32); M2C_UNK GXSetTevOrder(s32,s32,s32,s32); M2C_UNK GXSetNumTevStages(u8);
M2C_UNK fn_803169A0(s32,s32,s32,s32); void fn_80316A50(s32,s32,s32); void fn_80316A90(s32); M2C_UNK fn_80316B70(s32); M2C_UNK fn_80316BA0(u32*);
int GXLoadPosMtxImm(); int GXSetCurrentMtx(); M2C_UNK GXSetViewport(f32,f32,f32,f32,f32,f32); M2C_UNK fn_80345F00(f32*);
M2C_UNK fn_803864E0(); M2C_UNK fn_80386590(Color4f*); s32 fn_80392878(s32);
extern const u8 lbl_803DAFB8[];
extern s32 lbl_8056FAD8;
extern s32 lbl_8056FAE4;
extern s32 lbl_8056FAF8;
extern s32 lbl_8056FAFC;
extern s32 lbl_80570AD0;
extern s32 lbl_80570ADC;
extern s32 lbl_80570AE0;
extern f32 lbl_8056FADC;
extern f32 lbl_8056FAE0;
extern f32 lbl_8056FAE8;
extern f32 lbl_8056FB00;
extern f32 lbl_80570AD4;
extern f32 lbl_8056FAF0[2]; extern u8 lbl_80570AD8;

    f32 matrix[12];
    f32 savedView[6], view[6];
    u8 tex0[32], tex1[32], tex2[32], tex3[32];
    Color4f color, savedColor, oldColor;
    Color4f cC0,cB0,cA0,c90,c80,c70,c60,c50,c40,c30,c20,c10;
    u32 cull;
    f32 zero;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_6;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_5;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f4_2;
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f30;
    f32 temp_f29;
    f32 var_f1;
    f32 var_f29;
    s32 temp_r0;
    s32 *render;
    u32 temp_r31;
    u32 temp_r3;
    u32 var_r23;

    if (fn_80392878(arg5) == 0) {
        return 0;
    }
    if ((s32) lbl_8056FAD8 == 0) {
        return 0;
    }
    if ((s32) ((T_fn_80386D80_arg4 *)arg4)->f0 == 0) {
        return 0;
    }
    color = *(const Color4f*)lbl_803DAFB8;
    fn_80316BA0(&cull);
    fn_80316B70(0);
    fn_803867C0(tex0, 1);
    fn_80386590(&oldColor);
    savedColor = oldColor;
    fn_80386934(tex1,arg1);
    fn_80386934(tex2, arg2);
    fn_80386934(tex3, (void *)arg3);
    fn_803866D0(savedView);
    view[0] = savedView[0];
    view[1] = savedView[1];
    view[2] = savedView[2];
    view[3] = savedView[3];
    view[4] = savedView[4];
    view[5] = savedView[5];
    fn_803864E0(&lbl_80439B78);
    GXSetNumTexGens(1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    fn_80345F00(matrix);
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
    GXSetAlphaCompare(7, 0U, 1, 7, 0);
    fn_80316A50(0, 7, 0);
    GXSetCullMode(0);
    temp_r0 = ((T_fn_80386D80_arg4 *)arg4)->f0;
    if(temp_r0==0) {
        var_f1 = 255.0f * ((T_fn_80386D80_arg4 *)arg4)->fC;
        var_f1 *= lbl_8056FADC;
        if (var_f1 > 255.0f) {
            var_f1 = 255.0f;
        }
        ((void (*)(s32,u8,s32,u8,u8))GXSetAlphaCompare)(1, (u8) var_f1, 0, 7, 0);
        fn_80316A90(0);
    } else if(temp_r0==1) {
        GXSetAlphaCompare(1, 0xFFU, 0, 7, 0);
        fn_80316A90(0);
    } else if(temp_r0==2) {
        GXSetAlphaCompare(6, 0xFFU, 0, 7, 0);
        fn_80316A90(0);
    } else {
        GXSetAlphaCompare(7, 0U, 0, 7, 0);
        fn_80316A90(1);
    }
    temp_f1 = (f32)((T_fn_80386D80_arg3 *)arg1)->f4;
temp_f2 = (f32)((T_fn_80386D80_arg3 *)arg1)->f6;
zero=0.0f;view[0]=zero;view[1]=zero;view[2]=temp_f1;view[3]=temp_f2;
    if ((s32) lbl_80570AD0 != 0) {
        view[2] *= 2.0f;
        view[3] *= 2.0f;
    }
    fn_80386730(view);
    fn_803869B0((s32) view[2], (s32) view[3]);
    GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 4, 5, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    fn_803169A0(1, 1, 0, 5);
    GXLoadTexObj(tex0,0);
    cC0 = lbl_80439B68;
    fn_80386AB4(&cC0, 0.0f, 0.0f, (s32) view[2], (s32) view[3]);
    GXSetAlphaCompare(7, 0U, 0, 7, 0);
    fn_80316A90(1);
    if ((u32) (((T_fn_80386D80_arg4 *)arg4)->f0 - 1) <= 2U) {
        color.a = 1.0f;
        temp_f1_2 = 1.0f - ((T_fn_80386D80_arg4 *)arg4)->fC;
        temp_f1_2 *= lbl_8056FAE0;
        color.r = temp_f1_2;
        color.g = temp_f1_2;
        color.b = temp_f1_2;
        GXSetNumTexGens(0);
        GXSetTevOrder(0, 0xFF, 0xFF, 4);
        GXSetTevColorIn(0, 0xF, 0xC, 0xA, 0xF);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        if ((s32) lbl_8056FAE4 == 0) {
            fn_803169A0(1, 0, 2, 5);
        } else if ((u32) lbl_8056FAE4 == 1U) {
            fn_803169A0(1, 1, 0, 5);
        } else {
            fn_803169A0(3, 0, 0, 5);
        }
        cB0 = color;
        fn_80386C4C(&cB0, 0.0f, 0.0f, (s32) view[2], (s32) view[3]);
    }
    GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
    GXSetTexCopyDst(((T_fn_80386D80_arg3 *)arg1)->f4, ((T_fn_80386D80_arg3 *)arg1)->f6, ((T_fn_80386D80_arg3 *)arg1)->f14, (u8) lbl_80570AD0);
    GXCopyTex(((T_fn_80386D80_arg3 *)arg1)->f2C, 1);
    fn_803133F0();
    GXSetNumTexGens(1);
    GXSetTevOrder(0, 0, 0, 4);
    if ((s32) lbl_8056FAF8 != 0) {
        GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        fn_803169A0(1, 4, 1, 0);
        temp_f1_3 = (f32)((T_fn_80386D80_arg3 *)arg2)->f4;
temp_f2_2 = (f32)((T_fn_80386D80_arg3 *)arg2)->f6;
zero=0.0f;view[0]=zero;view[1]=zero;view[2]=temp_f1_3;view[3]=temp_f2_2;
        if ((s32) lbl_80570AD0 != 0) {
            view[2] *= 2.0f;
            view[3] *= 2.0f;
        }
        fn_80386730(view);
        fn_803869B0((s32) view[2], (s32) view[3]);
        render=lbl_8056E500;
        temp_r31 = __cvt_fp2unsigned(((T_lbl_8056E500 *)render)->f8);
        temp_r3 = __cvt_fp2unsigned(((T_lbl_8056E500 *)render)->fC);
        var_r23 = temp_r3;
        if ((s32) ((T_lbl_8056E020 *)lbl_8056E020)->f64 == 0) {
            var_r23 = temp_r3 >> 1U;
        }
        GXLoadTexObj(tex1,0);
        temp_f31 = 1.0f;
        color.a = temp_f31;
        var_f29 = 0.0f;
        temp_f30 = (((T_fn_80386D80_arg4 *)arg4)->f4 * (f32) ((T_fn_80386D80_arg3 *)arg1)->f6) / (f32) var_r23;
for (; var_f29 <= temp_f30; var_f29 += temp_f31) {
            temp_f28 = var_f29 * ((T_lbl_8056E500 *)render)->f34;
            temp_f28 *= ((T_lbl_8056FAF0 *)lbl_8056FAF0)->f4;
            temp_f3 = ((T_fn_80386D80_arg4 *)arg4)->f8 * (temp_f31 - (var_f29 / temp_f30));
            temp_f0 = lbl_8056FAE8 * temp_f3;
            color.r = temp_f0;
            color.g = temp_f0;
            color.b = temp_f0;
            cA0 = color;
            fn_80386AB4(&cA0, 0.0f, temp_f28, (s32) view[2], (s32) view[3]);
            c90 = color;
            fn_80386AB4(&c90, 0.0f, -temp_f28, (s32) view[2], (s32) view[3]);

        }
        GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
        GXSetTexCopyDst(((T_fn_80386D80_arg3 *)arg2)->f4, ((T_fn_80386D80_arg3 *)arg2)->f6, ((T_fn_80386D80_arg3 *)arg2)->f14, (u8) lbl_80570AD0);
        GXCopyTex(((T_fn_80386D80_arg3 *)arg2)->f2C, 1);
        fn_803133F0();
        temp_f1_4 = (f32)((T_fn_80386D80_arg3 *)arg1)->f4;
temp_f2_3 = (f32)((T_fn_80386D80_arg3 *)arg1)->f6;
zero=0.0f;view[0]=zero;view[1]=zero;view[2]=temp_f1_4;view[3]=temp_f2_3;
        if ((s32) lbl_80570AD0 != 0) {
            view[2] *= 2.0f;
            view[3] *= 2.0f;
        }
        fn_80386730(view);
        fn_803869B0((s32) view[2], (s32) view[3]);
        GXLoadTexObj(tex2,0);
        var_f30 = 0.0f;
        temp_f29 = 1.0f;
        temp_f31_2 = (((T_fn_80386D80_arg4 *)arg4)->f4 * (f32) ((T_fn_80386D80_arg3 *)arg1)->f4) / (f32) temp_r31;
for (; var_f30 <= temp_f31_2; var_f30 += temp_f29) {
            temp_f28_2 = var_f30 * ((T_lbl_8056E500 *)render)->f30;
            temp_f28_2 *= ((T_lbl_8056FAF0 *)lbl_8056FAF0)->f0;
            temp_f4_2 = ((T_fn_80386D80_arg4 *)arg4)->f8 * (temp_f29 - (var_f30 / temp_f31_2));
            temp_f0_2 = lbl_8056FAE8 * temp_f4_2;
            color.r = temp_f0_2;
            color.g = temp_f0_2;
            color.b = temp_f0_2;
            c80 = color;
            fn_80386AB4(&c80, temp_f28_2, 0.0f, (s32) view[2], (s32) view[3]);
            c70 = color;
            fn_80386AB4(&c70, -temp_f28_2, 0.0f, (s32) view[2], (s32) view[3]);

        }
        if (((s32) lbl_8056FAFC != 0) && (arg3 != NULL) && ((s32) ((T_fn_80386D80_arg4 *)arg4)->f14 == 0)) {
            if ((s8) lbl_80570AD8 == 0) {
                lbl_80570AD4 = lbl_8056FAE8;
                lbl_80570AD8 = 1;
            }
            color.r = lbl_80439B88.r;
            color.g = lbl_80439B88.g;
            color.b = lbl_80439B88.b;
            color.r *= lbl_80570AD4;
            color.g *= lbl_80570AD4;
            color.b *= lbl_80570AD4;
            color.a = ((T_fn_80386D80_arg4 *)arg4)->f10;
            GXLoadTexObj(tex3,0);
            fn_803169A0(1, 4, 5, 0);
            c60 = color;
            fn_80386AB4(&c60, 0.0f, 0.0f, (s32) view[2], (s32) view[3]);
        }
        GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
        GXSetTexCopyDst(((T_fn_80386D80_arg3 *)arg1)->f4, ((T_fn_80386D80_arg3 *)arg1)->f6, ((T_fn_80386D80_arg3 *)arg1)->f14, (u8) lbl_80570AD0);
        GXCopyTex(((T_fn_80386D80_arg3 *)arg1)->f2C, 1);
        fn_803133F0();
        if (arg3 != NULL) {
            color.r = lbl_80439B98.r;
            color.g = lbl_80439B98.g;
            color.b = lbl_80439B98.b;
            color.a = lbl_80439B98.a;
            color.r *= lbl_8056FB00;
            color.g *= lbl_8056FB00;
            color.b *= lbl_8056FB00;
            view[0] = 0.0f;
            view[1] = 0.0f;
            temp_f1_6 = (f32)arg3->w;
            temp_f2_5 = (f32)arg3->h;
            view[2] = temp_f1_6;
            view[3] = temp_f2_5;
            if ((s32) lbl_80570ADC != 0) {
                view[2] *= 2.0f;
                view[3] *= 2.0f;
            }
            fn_80386730(view);
            fn_803869B0((s32) view[2], (s32) view[3]);
            GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
            GXSetTevColorOp(0, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(0, 7, 6, 5, 7);
            GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
            fn_803169A0(1, 1, 0, 5);
            GXLoadTexObj(tex1,0);
            c50 = color;
            fn_80386AB4(&c50, 0.0f, 0.0f, (s32) view[2], (s32) view[3]);
            GXSetTexCopySrc((u16) view[0], (u16) view[1], (u16) view[2], (u16) view[3]);
            GXSetTexCopyDst(((T_fn_80386D80_arg3 *)arg3)->f4, ((T_fn_80386D80_arg3 *)arg3)->f6, ((T_fn_80386D80_arg3 *)arg3)->f14, (u8) lbl_80570ADC);
            GXCopyTex(((T_fn_80386D80_arg3 *)arg3)->f2C, 1);
            fn_803133F0();
        }
    }
    view[0] = savedView[0];
    view[1] = savedView[1];
    view[2] = savedView[2];
    view[3] = savedView[3];
    view[4] = savedView[4];
    view[5] = savedView[5];
    fn_80386730(view);
    fn_803869B0((s32) view[2], (s32) view[3]);
    fn_803864E0(&savedColor);
    GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 6, 5, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXLoadTexObj(tex0,0);
    fn_803169A0(1, 1, 0, 5);
    c40 = lbl_80439B68;
    fn_80386AB4(&c40, 0.0f, 0.0f, (s32) view[2], (s32) view[3]);
    fn_803169A0(1, 4, 1, 0);
    GXLoadTexObj(tex1,0);
    color.r = lbl_80439BA8.r;
    color.g = lbl_80439BA8.g;
    color.b = lbl_80439BA8.b;
    color.a = lbl_80439BA8.a;
    color.r *= lbl_8056FAE8;
    color.g *= lbl_8056FAE8;
    color.b *= lbl_8056FAE8;
    c30 = color;
    fn_80386AB4(&c30, 0.0f, 0.0f, (s32) view[2], (s32) view[3]);
    if ((s32) lbl_80570AE0 != 0) {
        GXSetTevColorIn(0, 0xF, 8, 0xA, 0xF);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        fn_803169A0(0, 1, 0, 5);
        GXLoadTexObj(tex1,0);
        c20 = lbl_80439B68;
        fn_80386AB4(&c20, 0.0f, 128.0f, 0x80, 0x80);
        fn_803169A0(0, 1, 0, 5);
        GXLoadTexObj(tex0,0);
        c10 = lbl_80439B68;
        fn_80386AB4(&c10, 0.0f, 256.0f, 0x80, 0x80);
    }
    GXSetViewport(savedView[0], savedView[1], savedView[2], savedView[3], savedView[4], savedView[5]);
    fn_80316BA0(&cull);
    fn_80316B70(0);
    return 1;
}
void fn_80387F70(void) {

}

s32 fn_80387F74(void) {
    return 1;
}

void fn_80387F7C(void) {

}

void fn_80387F80(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x50);
}

s32 fn_80387F88(S80387F88 *arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();

    arg0->f50 = 0;
    if (arg1 != 0) {
        fn_8039EBFC(arg0, arg1, 0x50);
    } else {
        fn_8039EBF0((M2C_UNK) arg0, 0x50);
    }
    return 1;
}

s32 fn_80392878(s32 arg0);

s32 fn_80398648(void);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039EBFC(void);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

const u8 lbl_803DAFB8[0x10] = { 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00 };

#pragma force_active on
s32 lbl_80570AD0 = 0;  /* 0x80570AD0 */
f32 lbl_80570AD4 = 0;  /* 0x80570AD4 */
u8 lbl_80570AD8 = 0;  /* 0x80570AD8 */
s32 lbl_80570ADC = 0;  /* 0x80570ADC */
s32 lbl_80570AE0 = 0;  /* 0x80570AE0 */

s32 lbl_8056FAD8 = 1;  /* 0x8056FAD8 */
f32 lbl_8056FADC = 1.2000000476837158f;  /* 0x8056FADC */
f32 lbl_8056FAE0 = 1.0f;  /* 0x8056FAE0 */
s32 lbl_8056FAE4 = 2;  /* 0x8056FAE4 */
f32 lbl_8056FAE8 = 0.699999988079071f;  /* 0x8056FAE8 size 0x8 */
f32 lbl_8056FAF0[2] = { 1.0f, 1.0f };  /* 0x8056FAF0 size 0x8 */
s32 lbl_8056FAF8 = 1;  /* 0x8056FAF8 */
s32 lbl_8056FAFC = 1;  /* 0x8056FAFC */
f32 lbl_8056FB00 = 1.0f;  /* 0x8056FB00 size 0x8 */
