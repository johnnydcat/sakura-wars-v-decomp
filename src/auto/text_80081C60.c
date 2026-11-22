/* Functions from 0x80081C60 to 0x800822E8, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* T80081E5C_p: object behind PushFloatArg80081E5C:list, PushIntArg80081E5C:list, PushIntArg80081E5C:q, fn_80081E5C:p (inferred from its accesses, s51) */
#define T80081E5C_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T80081E5C_p { T80081E5C_p_MEMBERS } T80081E5C_p;
/* TPushFloatArg80081E5C_q: object behind PushFloatArg80081E5C:q (inferred from its accesses, s51) */
#define TPushFloatArg80081E5C_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct TPushFloatArg80081E5C_q_f8 *f8; \
    f32 fC; \
    s32 f10;
typedef struct TPushFloatArg80081E5C_q { TPushFloatArg80081E5C_q_MEMBERS } TPushFloatArg80081E5C_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T80081E5C_p_f8 T80081E5C_p_f8;
typedef struct TPushFloatArg80081E5C_q_f8 TPushFloatArg80081E5C_q_f8;
typedef struct Obj80439F90_f8 Obj80439F90_f8;
typedef struct T_lbl_803E9048 T_lbl_803E9048;
#define T80081E5C_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T80081E5C_p_f8 { T80081E5C_p_f8_MEMBERS };
#define TPushFloatArg80081E5C_q_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct TPushFloatArg80081E5C_q_f8 { TPushFloatArg80081E5C_q_f8_MEMBERS };
#define Obj80439F90_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80439F90_f8 { Obj80439F90_f8_MEMBERS };
#define T_lbl_803E9048_MEMBERS \
    u8 unused;
struct T_lbl_803E9048 { T_lbl_803E9048_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E9048_2 T_lbl_803E9048_2;
#define T_lbl_803E9048_2_MEMBERS \
    u8 unused;
struct T_lbl_803E9048_2 { T_lbl_803E9048_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E9048_3 T_lbl_803E9048_3;
#define T_lbl_803E9048_3_MEMBERS \
    u8 unused;
struct T_lbl_803E9048_3 { T_lbl_803E9048_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E9048_4 T_lbl_803E9048_4;
#define T_lbl_803E9048_4_MEMBERS \
    u8 unused;
struct T_lbl_803E9048_4 { T_lbl_803E9048_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E9048_5 T_lbl_803E9048_5;
#define T_lbl_803E9048_5_MEMBERS \
    u8 unused;
struct T_lbl_803E9048_5 { T_lbl_803E9048_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E9048_6 T_lbl_803E9048_6;
#define T_lbl_803E9048_6_MEMBERS \
    u8 unused;
struct T_lbl_803E9048_6 { T_lbl_803E9048_6_MEMBERS };
extern void *lbl_803E9048[];
extern void *lbl_803E9070[];
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80081E5C(void *list, s32 v) {
    T80081E5C_p *q = (T80081E5C_p *)fn_803AF448(list);
    T80081E5C_p_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = NULL;
}
static inline void PushFloatArg80081E5C(void *list, f32 v) {
    TPushFloatArg80081E5C_q *q = (TPushFloatArg80081E5C_q *)fn_803AF448(list);
    TPushFloatArg80081E5C_q_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = NULL;
}
typedef union Value82114 { u64 v; struct { s32 hi, lo; } i; } Value82114;
typedef struct Pair82114 { s32 hi, lo; } Pair82114;

void *fn_80081C60(Obj803E9070 *arg0, void *arg1) {
    void fn_80093C3C();

    fn_80093C3C(arg0, arg1, 0x124);
    arg0->f10 = lbl_803E9070;
    arg0->f94 = 0.0f;
    arg0->f9C = 0.0f;
    arg0->f98 = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    return arg0;
}

void *fn_80081CB8(void *arg0, s32 arg1) {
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

void fn_80081D10(Obj803E9070 *arg0, f32 farg0, f32 farg1) {

    f64 d = farg1;
    arg0->f98 = arg0->f94;
    arg0->f9C = farg0;
    arg0->fA0 = farg1;
    if ((f32)d < 1.0f) {
        arg0->fA0 = 1.0f;
    }
    arg0->fA4 = 0.0f;
    arg0->f4 |= 0x8000;
}

typedef struct T80081D4C_e {
    u8 p0[0x44];
    f32 f44;
} T80081D4C_e;
void fn_80081D4C(Obj803E9070 *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f2;
    f32 temp_f1;
    f32 max;
    f32 cur;
    f32 start;
    f32 end;
    f32 ratio;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * ((T80081D4C_e *)(&lbl_8043B210))->f44;
        temp_f1 = arg0->fA4 + temp_f2;
        arg0->fA4 = temp_f1;
        if (temp_f1 > arg0->fA0) {
            arg0->fA4 = arg0->fA0;
        }
        cur = arg0->fA4;
        max = arg0->fA0;
        if (cur == max) {
            arg0->f94 = arg0->f9C;
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        } else {
            ratio = cur / max;
            end = arg0->f9C;
            start = arg0->f98;
            arg0->f94 = ratio * (end - start) + start;
        }
    }
}

typedef struct T80081DEC_e {
    u8 p0[0x3D0];
    s32 f3D0;
} T80081DEC_e;
void fn_80081DEC(Obj803E9070 *arg0) {
    void fn_8000FB90();
    void *fn_80095D1C(M2C_UNK);
    void fn_803629D4();
    extern s32 lbl_805709A0;

    struct { f32 x; f32 y; } sp10;
    struct { f32 x; f32 y; } sp8;
    f32 temp_f1;

    if (arg0->f94 <= 0.0f) {
        return;
    }
    fn_8000FB90(((T80081DEC_e *)fn_80095D1C(0x105))->f3D0);
    temp_f1 = arg0->f94;
    sp10.x = temp_f1;
    sp8.x = sp10.x;
    sp10.y = 1.0f;
    sp8.y = sp10.y;
    fn_803629D4(lbl_805709A0, &sp8);
}

void fn_80081E5C(Obj803E9070 *arg0, void *arg1, s8 *arg2) {
    u8 *p;
    Obj80439F90_f8 *str;
    s32 len;

    p = (u8 *)fn_803AF448(arg1);
    ((T80081E5C_p *)p)->f4 = 1; ((T80081E5C_p *)p)->f10 = 2;
    str = ((T80081E5C_p *)p)->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98((s32 *)(p + 8), (s32)arg2, len, 0);
        ((T80081E5C_p *)p)->f8 = str;
    } else ((T80081E5C_p *)p)->f8 = NULL;
    PushIntArg80081E5C(p, (u16)arg0->f4);
    PushFloatArg80081E5C(p, arg0->f94);
    PushFloatArg80081E5C(p, arg0->f98);
    PushFloatArg80081E5C(p, arg0->f9C);
    PushFloatArg80081E5C(p, arg0->fA0);
    PushFloatArg80081E5C(p, arg0->fA4);
}

void fn_803AD26C(void *);
u64 fn_803AD394(Value82114 *);
u64 fn_803AD5E0(Pair82114 *, s32);
u64 fn_803AD7F8(Value82114 *);
void fn_8009429C(void *, s32 *);
void fn_80082114(Obj803E9070 *arg0) {
 Pair82114 src;
 Value82114 x;
 Value82114 t0;
 Value82114 t1;
 Value82114 t2;
 Value82114 t3;
 Value82114 t4;
 Value82114 t5;
 Value82114 t6;
 Value82114 t7;
 Value82114 t8;
 Value82114 t9;
 Value82114 t10;
 Value82114 t11;
 s32 zero;
 Pair82114 *p=((Pair82114 *)arg0->f38);
 src.hi=p->hi;
 src.lo=p->lo;
 fn_803AD26C(&x);
 t0.v=fn_803AD5E0(&src,0);
 x=t0;
 arg0->f4&=0xFFFF0000;
 t1.v=fn_803AD394(&x);
 arg0->f4|=(u16)t1.i.lo;
t2.v=fn_803AD7F8(&x);
 x=t2;
 t3.v=fn_803AD394(&x);
 arg0->f94=*(f32*)&t3.i.lo;
t4.v=fn_803AD7F8(&x);
 x=t4;
 t5.v=fn_803AD394(&x);
 arg0->f98=*(f32*)&t5.i.lo;
t6.v=fn_803AD7F8(&x);
 x=t6;
 t7.v=fn_803AD394(&x);
 arg0->f9C=*(f32*)&t7.i.lo;
t8.v=fn_803AD7F8(&x);
 x=t8;
 t9.v=fn_803AD394(&x);
 arg0->fA0=*(f32*)&t9.i.lo;
t10.v=fn_803AD7F8(&x);
 x=t10;
 t11.v=fn_803AD394(&x);
 arg0->fA4=*(f32*)&t11.i.lo;
zero=0;
 fn_8009429C(arg0,&zero);
}

/* ---- auto/text_800822A4.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 lbl_803E90B0;

typedef struct T800822A4_lbl_803E9048 {
    u8 p0[0x8];
    S3 f8;
    u8 p14[0x8];
    S3 f1C;
} T800822A4_lbl_803E9048;
void fn_800822A4(void) {
    extern S3 lbl_803C9750;

    ((T800822A4_lbl_803E9048 *)lbl_803E9048)->f8 = lbl_803E90B0;
    ((T800822A4_lbl_803E9048 *)lbl_803E9048)->f1C = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C4)(void) = (void (*)(void))fn_800822A4;
#pragma force_active reset

/* .data 0x803E9048-0x803E90C0 */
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
extern u8 lbl_8056F1E8[];
extern u8 lbl_8056F1F0[];
void *lbl_803E9048[10] = {
    (void *)3, &lbl_8056F1E8, 0, 0,
    0, 0, &lbl_8056F1F0, 0,
    0, 0
};
void *lbl_803E9070[16] = {
    0, 0, &fn_80081CB8, &fn_80093E54,
    &fn_803ABC64, &fn_80081D4C, &fn_803ABC6C, &fn_80081DEC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_80081E5C, &fn_80093DC0
};
S3 lbl_803E90B0 = { 0, -1, &fn_80082114 };

#pragma explicit_zero_data on
u8 lbl_8056F1E8[5] = "load";
u8 lbl_8056F1F0[8] = "\0\0\0\0\0\0\0";
