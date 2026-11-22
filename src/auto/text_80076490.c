/* Functions from 0x80076490 to 0x80076D70, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* T800767DC_p: object behind PushFloatArg80078F1C:list, PushIntArg80078F1C:list, PushIntArg80078F1C:q, fn_800767DC:p (inferred from its accesses, s51) */
#define T800767DC_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T800767DC_p { T800767DC_p_MEMBERS } T800767DC_p;
/* TPushFloatArg80078F1C_q: object behind PushFloatArg80078F1C:q (inferred from its accesses, s51) */
#define TPushFloatArg80078F1C_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct TPushFloatArg80078F1C_q_f8 *f8; \
    f32 fC; \
    s32 f10;
typedef struct TPushFloatArg80078F1C_q { TPushFloatArg80078F1C_q_MEMBERS } TPushFloatArg80078F1C_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T800767DC_p_f8 T800767DC_p_f8;
typedef struct TPushFloatArg80078F1C_q_f8 TPushFloatArg80078F1C_q_f8;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj80439F90_f8 Obj80439F90_f8;
typedef struct T_lbl_803E8510 T_lbl_803E8510;
#define T800767DC_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T800767DC_p_f8 { T800767DC_p_f8_MEMBERS };
#define TPushFloatArg80078F1C_q_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct TPushFloatArg80078F1C_q_f8 { TPushFloatArg80078F1C_q_f8_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj80439F90_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80439F90_f8 { Obj80439F90_f8_MEMBERS };
#define T_lbl_803E8510_MEMBERS \
    u8 unused;
struct T_lbl_803E8510 { T_lbl_803E8510_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E8510_2 T_lbl_803E8510_2;
#define T_lbl_803E8510_2_MEMBERS \
    u8 unused;
struct T_lbl_803E8510_2 { T_lbl_803E8510_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E8510_3 T_lbl_803E8510_3;
#define T_lbl_803E8510_3_MEMBERS \
    u8 unused;
struct T_lbl_803E8510_3 { T_lbl_803E8510_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E8510_4 T_lbl_803E8510_4;
#define T_lbl_803E8510_4_MEMBERS \
    u8 unused;
struct T_lbl_803E8510_4 { T_lbl_803E8510_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E8510_5 T_lbl_803E8510_5;
#define T_lbl_803E8510_5_MEMBERS \
    u8 unused;
struct T_lbl_803E8510_5 { T_lbl_803E8510_5_MEMBERS };
extern void *lbl_803E8510[];
extern void *lbl_803E8538[];
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80078F1C(void *list, s32 v) {
    T800767DC_p *q = (T800767DC_p *)fn_803AF448(list);
    T800767DC_p_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = NULL;
}
static inline void PushFloatArg80078F1C(void *list, f32 v) {
    TPushFloatArg80078F1C_q *q = (TPushFloatArg80078F1C_q *)fn_803AF448(list);
    TPushFloatArg80078F1C_q_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = NULL;
}
typedef struct { s32 hi,lo; } Pair76;
typedef union { u64 v; Pair76 i; } Value76;

typedef struct QuadVertex {
    f32 x;
    f32 y;
    f32 z;
    s32 color;
} QuadVertex;

void *fn_80076490(Obj803E8538 *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);

    fn_80093C3C(arg0, arg1, 0x11B);
    arg0->f10 = lbl_803E8538;
    arg0->f9C = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->fB0 = 0;
    arg0->f94 = fn_8000FD20();
    arg0->f98 = 0xFFFF;
    return arg0;
}

void *fn_80076504(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007655C(Obj803E8538 *arg0, f32 farg0) {

    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > 255.0f) {
        var_f1 = 255.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    arg0->f9C = var_f1;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void fn_80076590(Obj803E8538 *arg0, f32 value, f32 duration) {

f32 current=arg0->f9C;
if(current>255.0f)current=255.0f;
if(current<0.0f)current=0.0f;
arg0->fA4=current;
if(value>255.0f)value=255.0f;
if(value<0.0f)value=0.0f;
arg0->fA0=value;
arg0->fA8=duration;
if((f32)(double)duration<1.0f)arg0->fA8=1.0f;
arg0->fAC=0.0f;
arg0->f4|=0x8000;
}

typedef struct V_fn_8007660C_lbl_8043B210 {
    u8 p0[0x44];
    f32 f44;
} V_fn_8007660C_lbl_8043B210;
void fn_8007660C(Obj803E8538 *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * ((V_fn_8007660C_lbl_8043B210 *)&lbl_8043B210)->f44;
        arg0->fAC = arg0->fAC + temp_f2;
        if (arg0->fAC > arg0->fA8) {
            arg0->fAC = arg0->fA8;
        }
        temp_f0 = arg0->fA0;
        temp_f1 = arg0->fAC;
        temp_f2 = arg0->fA8;
        temp_f3 = arg0->fA4;
        temp_f4 = temp_f1 / temp_f2;
        arg0->f9C = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        }
    }
}

void fn_800766A0(Obj803E8538 *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    void fn_80362410(void *, s32, s32);
    M2C_UNK fn_8036EB8C(s32, f32 *, f32 *);
    M2C_UNK fn_8036ECD0(s32, f32 *, f32 *);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    extern void *lbl_805709A0;
    
    u8 state[0x18];
    QuadVertex v[4];
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 z;
    s32 src;
    s32 packed;
    union { s32 w; struct { u32 a : 8; u32 b : 8; u32 lo : 16; } f; } color;
    s32 var_r31;

    if (!(arg0->f9C <= 0.0f)) {
        fn_800AED0C(state, arg0->f94, arg0->f98, 1, 1);
        var_r31 = ((T_lbl_805709A0 *)lbl_805709A0)->f28;
        fn_8036EB8C(var_r31, &sp1C, &sp18);
        fn_8036ED10(var_r31, &sp14, &sp10);
        fn_8036ECD0(var_r31, &spC, &sp8);
        x0 = spC;
        y0 = sp8;
        x1 = x0 + (sp1C / sp14);
        src = arg0->fB0;
        color.w = src & 0xFF0000;
        y1 = y0 + (sp18 / sp10);
        z = 0.0f;
        color.f.a = (s32) arg0->f9C;
        packed = color.w | (src & 0xFFFF);
        v[0].x = x0;
        v[0].y = y0;
        v[0].z = z;
        v[0].color = packed;
        v[1].x = x0;
        v[1].y = y1;
        v[1].z = z;
        v[1].color = packed;
        v[2].x = x1;
        v[2].y = y0;
        v[2].z = z;
        v[2].color = packed;
        v[3].x = x1;
        v[3].y = y1;
        v[3].z = z;
        v[3].color = packed;
        fn_80362410(v, 4, 1);
        fn_800AEDE4(state, -1);
    }
}

void fn_800767DC(Obj803E8538 *arg0, void *arg1, s8 *arg2) {
    u8 *p;
    Obj80439F90_f8 *str;
    s32 len;
    p = (u8 *)fn_803AF448(arg1);
    ((T800767DC_p *)p)->f4 = 1; ((T800767DC_p *)p)->f10 = 2;
    str = ((T800767DC_p *)p)->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98((s32 *)(p + 8), (s32)arg2, len, 0);
        ((T800767DC_p *)p)->f8 = str;
    } else ((T800767DC_p *)p)->f8 = NULL;
    PushIntArg80078F1C(p, (u16)arg0->f4);
    PushIntArg80078F1C(p, arg0->f94);
    PushIntArg80078F1C(p, arg0->f98);
    PushFloatArg80078F1C(p, arg0->f9C);
    PushFloatArg80078F1C(p, arg0->fA0);
    PushFloatArg80078F1C(p, arg0->fA4);
    PushFloatArg80078F1C(p, arg0->fA8);
    PushFloatArg80078F1C(p, arg0->fAC);
    PushIntArg80078F1C(p, arg0->fB0);
}

void fn_80076B5C(Obj803E8538 *arg0) {
 void fn_803AD26C(void *);
 u64 fn_803AD394(Value76 *); u64 fn_803AD5E0(Pair76 *,s32); u64 fn_803AD7F8(Value76 *);
 void fn_8009429C(void *,s32 *);
 Pair76 src; Value76 x;
 Value76 t0;
Value76 t1;
Value76 t2;
Value76 t3;
Value76 t4;
Value76 t5;
Value76 t6;
Value76 t7;
Value76 t8;
Value76 t9;
Value76 t10;
Value76 t11;
Value76 t12;
Value76 t13;
Value76 t14;
Value76 t15;
Value76 t16;
Value76 t17;
 s32 zero;
 Pair76 *p=((Pair76 *)arg0->f38);
 src.hi=p->hi;src.lo=p->lo;fn_803AD26C(&x);
 t0.v=fn_803AD5E0(&src,0);x=t0;
 arg0->f4&=0xFFFF0000;
 t1.v=fn_803AD394(&x);arg0->f4|=(u16)t1.i.lo;
 t2.v=fn_803AD7F8(&x);x=t2;t3.v=fn_803AD394(&x);
arg0->f94=t3.i.lo;
t4.v=fn_803AD7F8(&x);x=t4;t5.v=fn_803AD394(&x);
arg0->f98=t5.i.lo;
t6.v=fn_803AD7F8(&x);x=t6;t7.v=fn_803AD394(&x);
arg0->f9C=*(f32*)&t7.i.lo;
t8.v=fn_803AD7F8(&x);x=t8;t9.v=fn_803AD394(&x);
arg0->fA0=*(f32*)&t9.i.lo;
t10.v=fn_803AD7F8(&x);x=t10;t11.v=fn_803AD394(&x);
arg0->fA4=*(f32*)&t11.i.lo;
t12.v=fn_803AD7F8(&x);x=t12;t13.v=fn_803AD394(&x);
arg0->fA8=*(f32*)&t13.i.lo;
t14.v=fn_803AD7F8(&x);x=t14;t15.v=fn_803AD394(&x);
arg0->fAC=*(f32*)&t15.i.lo;
t16.v=fn_803AD7F8(&x);x=t16;t17.v=fn_803AD394(&x);
arg0->fB0=t17.i.lo;
 zero=0;fn_8009429C(arg0,&zero);
}

/* ---- auto/text_80076D70.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 lbl_803E8578;

typedef struct V_fn_80076D70_lbl_803E8510 {
    u8 p0[0x1C];
    S3 f1C;
} V_fn_80076D70_lbl_803E8510;
typedef struct V_fn_80076D70_lbl_803E8510_2 {
    u8 p0[0x8];
    S3 f8;
} V_fn_80076D70_lbl_803E8510_2;
void fn_80076D70(void) {
    extern S3 lbl_803C9750;

    ((V_fn_80076D70_lbl_803E8510_2 *)lbl_803E8510)->f8 = lbl_803E8578;
    ((V_fn_80076D70_lbl_803E8510 *)lbl_803E8510)->f1C = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A0)(void) = (void (*)(void))fn_80076D70;
#pragma force_active reset

/* .data 0x803E8510-0x803E8588 */
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F038[];
extern u8 lbl_8056F040[];
void *lbl_803E8510[10] = {
    (void *)3, &lbl_8056F038, 0, 0,
    0, 0, &lbl_8056F040, 0,
    0, 0
};
void *lbl_803E8538[16] = {
    0, 0, &fn_80076504, &fn_80093E54,
    &fn_803ABC64, &fn_8007660C, &fn_803ABC6C, &fn_800766A0,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800767DC, &fn_80093DC0
};
S3 lbl_803E8578 = { 0, -1, &fn_80076B5C };

#pragma explicit_zero_data on
u8 lbl_8056F038[5] = "load";
u8 lbl_8056F040[8] = "\0\0\0\0\0\0\0";
