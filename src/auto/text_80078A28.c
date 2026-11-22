/* Functions from 0x80078A28 to 0x80079480, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_803E87C8 T_lbl_803E87C8;
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x4D]; \
    u8 f4D;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_803E87C8_MEMBERS \
    u8 unused;
struct T_lbl_803E87C8 { T_lbl_803E87C8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E87C8_2 T_lbl_803E87C8_2;
#define T_lbl_803E87C8_2_MEMBERS \
    u8 unused;
struct T_lbl_803E87C8_2 { T_lbl_803E87C8_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E87C8_3 T_lbl_803E87C8_3;
#define T_lbl_803E87C8_3_MEMBERS \
    u8 unused;
struct T_lbl_803E87C8_3 { T_lbl_803E87C8_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E87C8_4 T_lbl_803E87C8_4;
#define T_lbl_803E87C8_4_MEMBERS \
    u8 unused;
struct T_lbl_803E87C8_4 { T_lbl_803E87C8_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E87C8_5 T_lbl_803E87C8_5;
#define T_lbl_803E87C8_5_MEMBERS \
    u8 unused;
struct T_lbl_803E87C8_5 { T_lbl_803E87C8_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803E87C8_6 T_lbl_803E87C8_6;
#define T_lbl_803E87C8_6_MEMBERS \
    u8 unused;
struct T_lbl_803E87C8_6 { T_lbl_803E87C8_6_MEMBERS };
extern void *lbl_803E87C8[];
extern void *lbl_803E87F0[];
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(const char *);
/* a reference-counted string */
typedef struct RefStr80078F1C {
    u8 pad0[8];
    s32 refs;
} RefStr80078F1C;

/* a script argument slot (fn_803AF448 appends one to a list): type 0 int, 1 float, 2 string */
typedef struct Arg80078F1C {
    s32 f0;
    s32 isString;
    RefStr80078F1C *str;
    union { s32 i; f32 f; } value;
    s32 type;
} Arg80078F1C;

static inline void PushIntArg80078F1C(void *list, s32 v) {
    Arg80078F1C *q = (Arg80078F1C *)fn_803AF448(list);
    RefStr80078F1C *str;
    q->isString = 0; q->type = 0; q->value.i = v;
    str = q->str;
    if (str && --str->refs == 0) fn_8037D0E8(str, 0);
    q->str = NULL;
}
static inline void PushFloatArg80078F1C(void *list, f32 v) {
    Arg80078F1C *q = (Arg80078F1C *)fn_803AF448(list);
    RefStr80078F1C *str;
    q->isString = 0; q->type = 1; q->value.f = v;
    str = q->str;
    if (str && --str->refs == 0) fn_8037D0E8(str, 0);
    q->str = NULL;
}
/* the fields of task 0x11C (the screen) that fn_80078D50 reads and writes */
typedef struct Screen80078D50 {
    u8 pad0[0x94];
    f32 width;
    f32 height;
    s32 texWidth;
    s32 texHeight;
    f32 scale;
} Screen80078D50;

typedef union Value82114 { u64 v; struct { s32 hi, lo; } i; } Value82114;
typedef struct Pair82114 { s32 hi, lo; } Pair82114;

void *fn_80078A28(Obj803E87F0 *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);

    fn_80093C3C(arg0, arg1, 0x11D);
    arg0->f10 = lbl_803E87F0;
    arg0->f9C = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->f94 = fn_8000FD20();
    arg0->f98 = 0;
    return arg0;
}

void *fn_80078A90(Obj803E87F0 *arg0, s32 arg1) {
    M2C_UNK fn_80017884(void *);
    void fn_80078B00(Obj803E87F0 *, f32);
    M2C_UNK fn_80093D04(void *, M2C_UNK);

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E87F0;
        fn_80078B00(arg0, 0.0f);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

/* `(f32)(double)x < 1.0f` here and in fn_80078C18: the target rounds the value (frsp) before the compare; a plain
   compare leaves that instruction out. */
void fn_80078B00(Obj803E87F0 *arg0, f32 value) {
M2C_UNK fn_8007E92C(void *, M2C_UNK, f32, f32);
M2C_UNK fn_8007EBE0(void *);
void *fn_80095D1C(M2C_UNK);

s32 flag;
void *a; Obj803DFE00 *b;
a=fn_80095D1C(0x11C); b=fn_80095D1C(0x105);
if(a) {
if(value>255.0f) value=255.0f;
if(value<0.0f) value=0.0f;
arg0->f9C=value;
flag=arg0->f4&0x4000;
if(flag && (f32)(double)value<1.0f) {
fn_8007EBE0(a);
b->f4&=~0x8000;
arg0->f4&=~0x4000;
} else if(!flag && arg0->f9C>=1.0f) {
fn_8007E92C(a,1,256.0f,192.0f);
b->f4|=0x8000;
arg0->f4|=0x4000;
}
}
}

void fn_80078C18(Obj803E87F0 *arg0, f32 value, f32 duration) {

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

typedef struct T80078C94_e {
    u8 p0[0x44];
    f32 f44;
} T80078C94_e;
void fn_80078C94(Obj803E87F0 *arg0) {
    void fn_80078B00(Obj803E87F0 *, f32);
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * ((T80078C94_e *)(&lbl_8043B210))->f44;
        arg0->fAC = arg0->fAC + temp_f2;
        if (arg0->fAC > arg0->fA8) {
            arg0->fAC = arg0->fA8;
        }
        temp_f0 = arg0->fA0;
        temp_f1 = arg0->fA4;
        temp_f3 = arg0->fAC / arg0->fA8;
        fn_80078B00(arg0, temp_f3 * (temp_f0 - temp_f1) + temp_f1);
        if (arg0->fAC == arg0->fA8) {
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        }
    }
}

void fn_80078D50(Obj803E87F0 *arg0) {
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
    extern const u32 lbl_803B8558[24]; /* 4 vertices {x, y, z, u, v, colour} */
    extern void *lbl_805709A0;
    
    f32 col[4];
    u8 obj[0x14];
    Quad78D50 quad;
    Screen80078D50 *p;
    S80362BB0 *gfx;
    s32 tex;
    f32 scale;
    f32 u;
    f32 v;

    if (!(arg0->f4 & 0x4000) || arg0->f9C < 1.0f) {
        return;
    }
    p = fn_80095D1C(0x11C);
    scale = 1.0f / arg0->f9C;
    p->scale = scale;
    u = (p->width * scale) / (f32)p->texWidth;
    v = (p->height * p->scale) / (f32)p->texHeight;
    tex = fn_8007ECAC();
    if (tex != 0) {
        fn_800AED0C(obj, arg0->f94, arg0->f98, 1, 1);
        fn_800B3E2C(col, 0);
        gfx = lbl_805709A0;
        fn_80362998(gfx, tex);
        fn_80362BB0(gfx);
        ((S80362BB0_f120 *)gfx->f120)->f4D &= 0xF8;
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        quad = *(const Quad78D50 *)lbl_803B8558;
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

void fn_80078F1C(Obj803E87F0 *arg0, void *arg1, s8 *arg2) {
    Arg80078F1C *p;
    RefStr80078F1C *str;
    s32 len;
    p = (Arg80078F1C *)fn_803AF448(arg1);
    p->isString = 1; p->type = 2;
    str = p->str;
    if (str && --str->refs == 0) fn_8037D0E8(str, 0);
    if (arg2 && *arg2) {
        len = strlen((const char *)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (RefStr80078F1C *)fn_803ACD98((s32 *)&p->str, (s32)arg2, len, 0);
        p->str = str;
    } else p->str = NULL;
    PushIntArg80078F1C(p, (u16)arg0->f4);
    PushIntArg80078F1C(p, arg0->f94);
    PushIntArg80078F1C(p, arg0->f98);
    PushFloatArg80078F1C(p, arg0->f9C);
    PushFloatArg80078F1C(p, arg0->fA0);
    PushFloatArg80078F1C(p, arg0->fA4);
    PushFloatArg80078F1C(p, arg0->fA8);
    PushFloatArg80078F1C(p, arg0->fAC);
}

void fn_80079254(Obj803E87F0 *arg0) {
void fn_803AD26C(void *);
u64 fn_803AD394(Value82114 *);
u64 fn_803AD5E0(Pair82114 *,s32);
u64 fn_803AD7F8(Value82114 *);
void fn_8009429C(void *,s32 *);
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
Value82114 t12;
Value82114 t13;
Value82114 t14;
Value82114 t15;
s32 zero;
Pair82114 *p=(Pair82114 *)arg0->f38;
src.hi=p->hi; src.lo=p->lo;
fn_803AD26C(&x);
t0.v=fn_803AD5E0(&src,0);
x=t0;
arg0->f4&=0xFFFF0000;
t1.v=fn_803AD394(&x);
arg0->f4|=(u16)t1.i.lo;
t2.v=fn_803AD7F8(&x);
x=t2;
t3.v=fn_803AD394(&x);
arg0->f94=t3.i.lo;
t4.v=fn_803AD7F8(&x);
x=t4;
t5.v=fn_803AD394(&x);
arg0->f98=t5.i.lo;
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
t12.v=fn_803AD7F8(&x);
x=t12;
t13.v=fn_803AD394(&x);
arg0->fA8=*(f32*)&t13.i.lo;
t14.v=fn_803AD7F8(&x);
x=t14;
t15.v=fn_803AD394(&x);
arg0->fAC=*(f32*)&t15.i.lo;
zero=0;
fn_8009429C(arg0,&zero);
}

/* ---- auto/text_8007943C.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 lbl_803E8830;

typedef struct T8007943C_lbl_803E87C8 {
    u8 p0[0x8];
    S3 f8;
    u8 p14[0x8];
    S3 f1C;
} T8007943C_lbl_803E87C8;
void fn_8007943C(void) {
    extern S3 lbl_803C9750;

    ((T8007943C_lbl_803E87C8 *)lbl_803E87C8)->f8 = lbl_803E8830;
    ((T8007943C_lbl_803E87C8 *)lbl_803E87C8)->f1C = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A8)(void) = (void (*)(void))fn_8007943C;
#pragma force_active reset

/* .data 0x803E87C8-0x803E8840 */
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
extern u8 lbl_8056F088[];
extern u8 lbl_8056F090[];
void *lbl_803E87C8[10] = {
    (void *)3, &lbl_8056F088, 0, 0,
    0, 0, &lbl_8056F090, 0,
    0, 0
};
void *lbl_803E87F0[16] = {
    0, 0, &fn_80078A90, &fn_80093E54,
    &fn_803ABC64, &fn_80078C94, &fn_803ABC6C, &fn_80078D50,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_80078F1C, &fn_80093DC0
};
S3 lbl_803E8830 = { 0, -1, &fn_80079254 };

const u32 lbl_803B8558[24] = {
    0, 0, 0, 0, 0, 0xFFFFFFFF, 0, 0,
    0, 0, 0, 0xFFFFFFFF, 0, 0, 0, 0,
    0, 0xFFFFFFFF, 0, 0, 0, 0, 0, 0xFFFFFFFF
};

#pragma explicit_zero_data on
u8 lbl_8056F088[5] = "load";
u8 lbl_8056F090[8] = "\0\0\0\0\0\0\0";
