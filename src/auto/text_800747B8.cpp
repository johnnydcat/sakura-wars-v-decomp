/* Functions from 0x800747B8 to 0x8007513C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* Obj803E83A8: vtable lbl_803E83A8 (auto/text_800747B8.c); ctor/dtor fn_800747B8, fn_80074848; alloc size 0xB4; base Obj803EAB08 (as in cls/Obj803EAB08.h; member types as this unit uses them) */
typedef struct Obj803E83A8 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    struct Pair74F18 *f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
    u8 *f60;
    u8 *f64;
    void *f68;
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0x3];
    struct Obj803DFE00V *f94;
    s32 f98;
    s32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
} Obj803E83A8;
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T80074BE0_p: object behind PushFloatArg80074BE0:list, PushIntArg80074BE0:list, PushIntArg80074BE0:q, fn_80074BE0:p (inferred from its accesses, s51) */
#define T80074BE0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T80074BE0_p { T80074BE0_p_MEMBERS } T80074BE0_p;
/* TPushFloatArg80074BE0_q: object behind PushFloatArg80074BE0:q (inferred from its accesses, s51) */
typedef struct TPushFloatArg80074BE0_q {
    u8 p0[0x4];
    s32 f4;
    struct TPushFloatArg80074BE0_q_f8 *f8;
    f32 fC;
    s32 f10;
} TPushFloatArg80074BE0_q;
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T80074BE0_p_f8 T80074BE0_p_f8;
typedef struct TPushFloatArg80074BE0_q_f8 TPushFloatArg80074BE0_q_f8;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj80439F90_f8 Obj80439F90_f8;
#define T80074BE0_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T80074BE0_p_f8 { T80074BE0_p_f8_MEMBERS };
#define TPushFloatArg80074BE0_q_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct TPushFloatArg80074BE0_q_f8 { TPushFloatArg80074BE0_q_f8_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    struct Obj804392A0 *f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj80439F90_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80439F90_f8 { Obj80439F90_f8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void *lbl_803E8380[];
extern void *lbl_803E83A8[];
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80074BE0(T80074BE0_p *list, s32 v) {
    T80074BE0_p *q = (T80074BE0_p *)fn_803AF448(list);
    T80074BE0_p_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = (T80074BE0_p_f8 *)q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = NULL;
}
static inline void PushFloatArg80074BE0(T80074BE0_p *list, f32 v) {
    TPushFloatArg80074BE0_q *q = (TPushFloatArg80074BE0_q *)fn_803AF448(list);
    TPushFloatArg80074BE0_q_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = 0;
}

typedef union Value74F18 { u64 v; struct { s32 hi, lo; } i; } Value74F18;
typedef struct Pair74F18 { s32 hi, lo; } Pair74F18;
u64 fn_803AD5E0(void *, s32);
u64 fn_803AD394(void *);
u64 fn_803AD7F8(void *);
void fn_8009429C(void *, s32 *);

void *fn_800747B8(Obj803E83A8 *arg0, M2C_UNK arg1) {
    void fn_80093C3C(void *, M2C_UNK, s32);
    s32 fn_8000FD20(void);
    void fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x118);
    arg0->f10 = lbl_803E83A8;
    arg0->f94 = 0;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->fB0 = 0.0f;
    arg0->f98 = fn_8000FD20();
    arg0->f9C = 0;
    arg0->f0 = 0x524C424D;
    fn_8009518C(arg0, lbl_803E8380);
    return arg0;
}

void fn_80017884(void *);
void fn_80093D04(void *, M2C_UNK);
void *fn_80074848(Obj803E83A8 *arg0, s32 arg1) {
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = arg0->f94;
        arg0->f10 = lbl_803E83A8;
        if (child != NULL) {
            child->m803ABC68();
            arg0->f94 = 0;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
void fn_800748D8(Obj803E83A8 *arg0, f32 farg0) {

    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > 255.0f) {
        var_f1 = 255.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    arg0->fA0 = var_f1;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void fn_8007490C(Obj803E83A8 *arg0, f32 arg1, f32 arg2) {

    f32 temp;

    temp = arg0->fA0;
    if (temp > 255.0f) {
        temp = 255.0f;
    }
    if (temp < 0.0f) {
        temp = 0.0f;
    }
    arg0->fA8 = temp;
    if (arg1 > 255.0f) {
        arg1 = 255.0f;
    }
    if (arg1 < 0.0f) {
        arg1 = 0.0f;
    }
    arg0->fA4 = arg1;
    arg0->fAC = arg2;
    if ((f32)(f64) arg2 < 1.0f) {
        arg0->fAC = 1.0f;
    }
    arg0->fB0 = 0.0f;
    arg0->f4 = arg0->f4 | 0x8000;
}

void fn_80074988(Obj803E83A8 *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        arg0->fB0 = arg0->fB0 + temp_f2;
        if (arg0->fB0 > arg0->fAC) {
            arg0->fB0 = arg0->fAC;
        }
        temp_f0 = arg0->fA4;
        temp_f1 = arg0->fB0;
        temp_f2 = arg0->fAC;
        temp_f3 = arg0->fA8;
        temp_f4 = temp_f1 / temp_f2;
        arg0->fA0 = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        }
    }
}

void *fn_8000D760(u32);
void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
void fn_800AED0C(void *, s32, s32, s32, s32);
void fn_800AEDE4(void *, s32);
void fn_8036EB8C(void *, f32 *, f32 *);
void fn_8036ED10(void *, f32 *, f32 *);
void fn_8036ECD0(void *, f32 *, f32 *);
void fn_80362428(void *, s32, s32);
void fn_80074A1C(Obj803E83A8 *arg0) {
    extern T_lbl_805709A0 *lbl_805709A0;
    
    struct Vtx { f32 x, y, z, u, v; u32 color; };
    u8 state[0x18];
    f32 w, h, sw, sh, x, y;
    Obj804392A0 *screen;
    void *p;
    Obj803DFE00V *child;
    if (arg0->fA0 <= 0.0f) {
        child = arg0->f94;
        if (child != NULL) {
            child->m803ABC68();
            arg0->f94 = 0;
        }
        return;
    }
    if (arg0->f94 == NULL) {
        p = fn_8000D760(0x40);
        if (p != NULL) p = fn_80370B34(p, 0, 0, 0xF2000000, 0, 0, 0);
        arg0->f94 = (Obj803DFE00V *)p;
    }
    fn_800AED0C(state, arg0->f98, arg0->f9C, 1, 1);
    screen = lbl_805709A0->f28;
    fn_8036EB8C(screen, &w, &h);
    fn_8036ED10(screen, &sw, &sh);
    fn_8036ECD0(screen, &x, &y);
    {
        struct Vtx vtx[4];
        f32 bottom, right, px, py, zero, tu, tv;
        px = x;
        py = y;
        tu = w / w;
        right = px + w / sw;
        tv = h / h;
        bottom = py + h / sh;
        zero = 0.0f;
        unsigned color = ((s32)arg0->fA0 << 24) | 0xFFFFFF;
        vtx[0].x = px;
        vtx[0].y = py;
        vtx[0].z = zero;
        vtx[0].u = zero;
        vtx[0].v = zero;
        vtx[0].color = color;
        vtx[1].x = px;
        vtx[1].y = bottom;
        vtx[1].z = zero;
        vtx[1].u = zero;
        vtx[1].v = tv;
        vtx[2].x = right;
        vtx[1].color = color;
        vtx[2].y = py;
        vtx[2].z = zero;
        vtx[2].u = tu;
        vtx[2].v = zero;
        vtx[2].color = color;
        vtx[3].y = vtx[1].y;
        vtx[3].x = vtx[2].x;
        vtx[3].z = zero;
        vtx[3].u = vtx[2].u;
        vtx[3].v = vtx[1].v;
        vtx[3].color = color;
        fn_80362428(vtx, 4, 1);
    }
    fn_800AEDE4(state, -1);
}

void fn_80074BE0(Obj803E83A8 *arg0, void *arg1, s8 *arg2) {
    T80074BE0_p *p;
    Obj80439F90_f8 *str;
    s32 len;
    p = (T80074BE0_p *)fn_803AF448(arg1);
    p->f4 = 1; p->f10 = 2;
    str = (Obj80439F90_f8 *)p->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = 0;
        else str = (Obj80439F90_f8 *)fn_803ACD98((s32 *)&p->f8, (s32)arg2, len, 0);
        p->f8 = str;
    } else p->f8 = NULL;
    PushIntArg80074BE0(p, (u16)arg0->f4);
    PushIntArg80074BE0(p, arg0->f98);
    PushIntArg80074BE0(p, arg0->f9C);
    PushFloatArg80074BE0(p, arg0->fA0);
    PushFloatArg80074BE0(p, arg0->fA4);
    PushFloatArg80074BE0(p, arg0->fA8);
    PushFloatArg80074BE0(p, arg0->fAC);
    PushFloatArg80074BE0(p, arg0->fB0);
}
void fn_80074F18(Obj803E83A8 *arg0) {
 Pair74F18 src;
 Value74F18 x;
Value74F18 t0;
Value74F18 t1;
Value74F18 t2;
Value74F18 t3;
Value74F18 t4;
Value74F18 t5;
Value74F18 t6;
Value74F18 t7;
Value74F18 t8;
Value74F18 t9;
Value74F18 t10;
Value74F18 t11;
Value74F18 t12;
Value74F18 t13;
Value74F18 t14;
Value74F18 t15;
s32 zero;
Pair74F18 *p=arg0->f38;
src.hi=p->hi; src.lo=p->lo;
t0.v=fn_803AD5E0(&src,0); x=t0;
arg0->f4&=0xFFFF0000;
t1.v=fn_803AD394(&x);
arg0->f4|=(u16)t1.i.lo;
t2.v=fn_803AD7F8(&x); x=t2;
t3.v=fn_803AD394(&x);
arg0->f98=t3.i.lo;
t4.v=fn_803AD7F8(&x); x=t4;
t5.v=fn_803AD394(&x);
arg0->f9C=t5.i.lo;
t6.v=fn_803AD7F8(&x); x=t6;
t7.v=fn_803AD394(&x);
arg0->fA0=*(f32*)&t7.i.lo;
t8.v=fn_803AD7F8(&x); x=t8;
t9.v=fn_803AD394(&x);
arg0->fA4=*(f32*)&t9.i.lo;
t10.v=fn_803AD7F8(&x); x=t10;
t11.v=fn_803AD394(&x);
arg0->fA8=*(f32*)&t11.i.lo;
t12.v=fn_803AD7F8(&x); x=t12;
t13.v=fn_803AD394(&x);
arg0->fAC=*(f32*)&t13.i.lo;
t14.v=fn_803AD7F8(&x); x=t14;
t15.v=fn_803AD394(&x);
arg0->fB0=*(f32*)&t15.i.lo;
zero=0;fn_8009429C(arg0,&zero);
}

/* ---- auto/text_800750F8.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 lbl_803E83E8;

void fn_800750F8(void) {
    extern const Pmf lbl_803C9750;

    *(Pmf *)&(M2C_FIELD(lbl_803E8380, S3 *, 8)) = *(Pmf *)&lbl_803E83E8;
    *(Pmf *)&(M2C_FIELD(lbl_803E8380, S3 *, 0x1C)) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3098)(void) = (void (*)(void))fn_800750F8;
#pragma force_active reset

/* .data 0x803E8380-0x803E83F8 */
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern u8 lbl_8056EFF0[];
extern u8 lbl_8056EFF8[];
void *lbl_803E8380[10] = {
    (void *)3, &lbl_8056EFF0, 0, 0,
    0, 0, &lbl_8056EFF8, 0,
    0, 0
};
void *lbl_803E83A8[16] = {
    0, 0, &fn_80074848, &fn_80093E54,
    &fn_803ABC64, &fn_80074988, &fn_803ABC6C, &fn_80074A1C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_80074BE0, &fn_80093DC0
};
S3 lbl_803E83E8 = { 0, -1, &fn_80074F18 };

#pragma explicit_zero_data on
u8 lbl_8056EFF0[5] = "load";
u8 lbl_8056EFF8[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
