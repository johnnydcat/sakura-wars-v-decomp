/* Functions from 0x801746AC to 0x80174E00, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804037E8.h"
#include "cls/Obj803EC338.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/S8019C7D0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj804037E8_f54 Obj804037E8_f54;
typedef struct S8019C7D0_f90 S8019C7D0_f90;
typedef struct S8019C7D0_f88 S8019C7D0_f88;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct S8019C7D0_f88_f80 S8019C7D0_f88_f80;
typedef struct S8019C7D0_f88_f80_f1D4 S8019C7D0_f88_f80_f1D4;
typedef struct T_fn_80174CE8_result T_fn_80174CE8_result;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj804037E8_f54_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj804037E8_f54 { Obj804037E8_f54_MEMBERS };
#define S8019C7D0_f90_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4;
struct S8019C7D0_f90 { S8019C7D0_f90_MEMBERS };
#define S8019C7D0_f88_MEMBERS \
    u8 p0[0x80]; \
    struct S8019C7D0_f88_f80 *f80;
struct S8019C7D0_f88 { S8019C7D0_f88_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0; \
    u8 pF4[0x144]; \
    u8 *f238; \
    u8 p23C[0x17C]; \
    s32 f3B8; \
    u8 p3BC[0x98]; \
    s32 f454; \
    u8 p458[0x14]; \
    void *f46C;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define S8019C7D0_f88_f80_MEMBERS \
    u8 p0[0x1D4]; \
    struct S8019C7D0_f88_f80_f1D4 *f1D4;
struct S8019C7D0_f88_f80 { S8019C7D0_f88_f80_MEMBERS };
#define S8019C7D0_f88_f80_f1D4_MEMBERS \
    u8 p0[0x344]; \
    s32 f344;
struct S8019C7D0_f88_f80_f1D4 { S8019C7D0_f88_f80_f1D4_MEMBERS };
#define T_fn_80174CE8_result_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80174CE8_result { T_fn_80174CE8_result_MEMBERS };

extern "C" {

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
/* QuatA040 as words: C copies it with integer loads, C++ member by member */
typedef struct QuatA040Words { u32 w[sizeof(QuatA040) / 4]; } QuatA040Words;

extern void *lbl_8056FFBC;

M2C_UNK fn_801C8D28(void *);


M2C_UNK fn_8019C7D0(void *, s32, s32);
void fn_8016FB80(s32);

extern void *lbl_8056FF88;

s32 fn_801C113C(void *);

M2C_UNK fn_803A1240(void *, void *, void *);

void fn_8016F290(void *arg0);

void fn_8016F310(void *arg0);

void fn_8016F32C(void *arg0);

void fn_8016F344(void);

void fn_8016F348(void *arg0);

M2C_UNK fn_8016F840(void *arg0, s32 arg1);

void fn_8016F920(void *arg0, s32 arg1);

void fn_8016F954(s32 arg0);

M2C_UNK fn_80173150(void *arg0);

void fn_80173F5C(void *arg0, u32 arg1);

void fn_801746AC(Obj804037E8 *arg0) {
    
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    f32 fn_80377728(void *, void *);
    void fn_80371F58(void *, void *);
    void *s;
    T_lbl_8056FFBC_f68 *g;
    u8 *base;
    u8 *p;
    void *m;
    QuatA040 qa;
    QuatA040 qb;
    QuatA040 t1;
    QuatA040 t2;
    s32 b;

    arg0->f5C = 0.0f;
    fn_8016F920(arg0, 0);
    arg0->f60 = 5;
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3B8 == 3) {
        return;
    }
    p = ((u8*)arg0->f50);
    base = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f238 + 0x348;
    {
        f32 *v = (f32 *)(((Obj803EC338 *)p)->fE8 ? p + 0x110 : p + 0x90);
        arg0->fD0 = v[0];
        arg0->fD4 = v[1];
        arg0->fD8 = v[2];
        arg0->fDC = v[3];
    }
    g = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    s = g->f46C;
    if (s != NULL) {
        fn_801C8D28(s);
        m = (u8 *)s + 0x150;
    } else {
        fn_801C8D28(g);
        m = (u8 *)g + 0x150;
    }
    fn_8039E5C8((u8 *)arg0 + 0xE0, m, base + 0x10);
    p = ((u8*)arg0->f50);
    arg0->fC8 = fn_80377728(((Obj803EC338 *)p)->fE8 ? p + 0x100 : p + 0x50,
                                               ((Obj803EC338 *)p)->fE8 ? p + 0x110 : p + 0x90);
    arg0->fCC = fn_80377728(base, base + 0x10);
    p = ((u8*)arg0->f50);
    fn_803A1240(&t1, ((Obj803EC338 *)p)->fE8 ? p + 0x100 : p + 0x50,
                     ((Obj803EC338 *)p)->fE8 ? p + 0x110 : p + 0x90);
    *(QuatA040Words *)&qa = *(QuatA040Words *)&t1;
    fn_803A1240(&t2, base, base + 0x10);
    *(QuatA040Words *)&qb = *(QuatA040Words *)&t2;
    g = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    s = g->f46C;
    if (s != NULL) {
        fn_801C8D28(s);
        m = (u8 *)s + 0x150;
    } else {
        fn_801C8D28(g);
        m = (u8 *)g + 0x150;
    }
    fn_8039E750(&qb, m, &qb);
    fn_80371F58((u8 *)arg0 + 0x98, &qa);
    fn_80371F58((u8 *)arg0 + 0xA8, &qb);
    b = fn_801C113C(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68) == 0;
    if (b) {
        s32 r;
        s32 x;
        s32 d;
        d = arg0->fAC - arg0->f9C;
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        if (r >= 0) {
            arg0->fBC = r - 0x10000;
        } else {
            arg0->fBC = r + 0x10000;
        }
    } else {
        s32 r;
        s32 x;
        s32 d;
        d = arg0->fAC - arg0->f9C;
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        arg0->fBC = r;
    }
}

void fn_80174988(void) {

}

void fn_8017498C(void) {

}

typedef struct T80174990_lbl_8056FF88 {
    u8 p0[0x90];
    void *f90;
} T80174990_lbl_8056FF88;
void fn_80174990(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FF88;

    void *obj;
    f32 a;
    f32 b;

    arg0->f130 = arg0->f7C;
    arg0->f4 |= 0x400;
    arg0->f7C = 0.0f;
    if (lbl_8056FF88 != NULL) {
        obj = ((T80174990_lbl_8056FF88 *)lbl_8056FF88)->f90;
    } else {
        obj = NULL;
    }
    a = ((S8019C7D0_f90 *)obj)->fB0;
    ((S8019C7D0_f90 *)obj)->f78 = 0;
    ((S8019C7D0_f90 *)obj)->f7C = 0.0f;
    ((S8019C7D0_f90 *)obj)->f80 = 0.0f;
    ((S8019C7D0_f90 *)obj)->f78 = 1;
    ((S8019C7D0_f90 *)obj)->f88 = a;
    ((S8019C7D0_f90 *)obj)->f8C = 210.0f;
    ((S8019C7D0_f90 *)obj)->f80 = 0.1f;
    ((S8019C7D0_f90 *)obj)->f84 = 0.0f;
    b = ((S8019C7D0_f90 *)obj)->fB4;
    ((S8019C7D0_f90 *)obj)->f94 = 0.0f;
    ((S8019C7D0_f90 *)obj)->f90 = 1;
    ((S8019C7D0_f90 *)obj)->fA0 = b;
    ((S8019C7D0_f90 *)obj)->fA4 = 204.0f;
    ((S8019C7D0_f90 *)obj)->f98 = 0.1f;
    ((S8019C7D0_f90 *)obj)->f9C = 0.0f;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174A5C(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, ((Obj804037E8_f54 *)arg0->f54)->f4);
    fn_8016F920(arg0, 2);
}

typedef struct T80174A9C_lbl_8056FF88 {
    u8 p0[0x90];
    void *f90;
} T80174A9C_lbl_8056FF88;
void fn_80174A9C(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FF88;

    void *obj;
    f32 a;
    f32 b;

    arg0->f4 &= ~0x400;
    if (0.0f == arg0->f7C) {
        arg0->f7C = arg0->f130;
    }
    if (lbl_8056FF88 != NULL) {
        obj = ((T80174A9C_lbl_8056FF88 *)lbl_8056FF88)->f90;
    } else {
        obj = NULL;
    }
    a = ((S8019C7D0_f90 *)obj)->fA8;
    b = ((S8019C7D0_f90 *)obj)->fB0;
    ((S8019C7D0_f90 *)obj)->f78 = 0;
    ((S8019C7D0_f90 *)obj)->f7C = 0.0f;
    ((S8019C7D0_f90 *)obj)->f78 = 1;
    ((S8019C7D0_f90 *)obj)->f88 = b;
    ((S8019C7D0_f90 *)obj)->f8C = a;
    ((S8019C7D0_f90 *)obj)->f80 = 0.1f;
    ((S8019C7D0_f90 *)obj)->f84 = 0.0f;
    a = ((S8019C7D0_f90 *)obj)->fAC;
    b = ((S8019C7D0_f90 *)obj)->fB4;
    ((S8019C7D0_f90 *)obj)->f94 = 0.0f;
    ((S8019C7D0_f90 *)obj)->f90 = 1;
    ((S8019C7D0_f90 *)obj)->fA0 = b;
    ((S8019C7D0_f90 *)obj)->fA4 = a;
    ((S8019C7D0_f90 *)obj)->f98 = 0.1f;
    ((S8019C7D0_f90 *)obj)->f9C = 0.0f;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174B6C(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, ((Obj804037E8_f54 *)arg0->f54)->f4);
    fn_8016F920(arg0, 2);
}

typedef struct { s32 v[4]; } Rect;
typedef struct Obj804037E8_801746AC {
    u8 p0[0x6C];
    Rect f6C;
    u8 p7C[0x9C];
    Rect f118;
} Obj804037E8_801746AC;
void fn_80174BAC(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FFBC;

    arg0->f60 = 4;
    arg0->f4 |= 0x40;
    fn_8016F840(arg0, 5);
    ((Obj804037E8_801746AC *)arg0)->f118 = ((Obj804037E8_801746AC *)arg0)->f6C;
    arg0->f70 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->fF0;
}

void fn_80174C20(Obj804037E8 *arg0) {
    arg0->f60 = 1;
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0xFFFFFFBF);
    arg0->f6C = (s32) arg0->f118;
    arg0->f70 = (s32) arg0->f11C;
    arg0->f74 = (s32) arg0->f120;
    arg0->f78 = (s32) arg0->f124;
}

void fn_80174C58(Obj804037E8 *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    Obj80406E20V *child;

    arg0->f4 |= 0x80;
    child = ((Obj80406E20V *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68);
    if (child->m801C03C4() == 0) {
        fn_8019C7D0(lbl_8056FF88, ((T_lbl_8056FFBC_f68 *)child)->f454, 0);
    }
    fn_8016FB80(1);
    arg0->f70 = ((T_lbl_8056FFBC_f68 *)child)->fF0;
}

void fn_80174CD8(Obj804037E8 *arg0) {
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0xFFFFFF7F);
}

typedef struct T80174CE8_a {
    u8 p0[0x1B8];
    void *f1B8[1];
} T80174CE8_a;
void fn_80174CE8(void *arg0) {

    M2C_UNK fn_80173150(void *);
    extern void *lbl_8056FF88;
    void *mgr;
    void *obj;
    void *owner;
    void *result;

    if (lbl_8056FF88 != NULL) {
        mgr = ((S8019C7D0 *)lbl_8056FF88)->f88;
    } else {
        mgr = NULL;
    }
    obj = ((S8019C7D0_f88 *)mgr)->f80;
    if (obj == NULL) {
        result = NULL;
    } else {
        owner = ((S8019C7D0_f88_f80 *)obj)->f1D4;
        if (owner != NULL) {
            result = ((T80174CE8_a *)owner)->f1B8[((S8019C7D0_f88_f80_f1D4 *)owner)->f344];
        } else {
            result = NULL;
        }
    }
    fn_8016FB80(2);
    fn_8016F954(((T_fn_80174CE8_result *)result)->f90);
    fn_80173150(arg0);
}

void fn_80174D80(void) {
    void fn_8016FB80(M2C_UNK);
    fn_8016FB80(1);
}

void *fn_80174D88(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80174DF0(s32 arg0, s32 arg1) {
    void *fn_80174D88(void *, s32);
    fn_80174D88((void *) (arg0 - 0x34), arg1);
}

void fn_80174DF8(s32 arg0) {
    void fn_80173F5C(void *arg0, u32 arg1);
    ((void (*)(s32))fn_80173F5C)(arg0 - 0x34);
}

/* data (moved from auto_data/data_804037E8.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();

extern void fn_803ABC6C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_8019A3D0();
void *lbl_804037E8[20] = {
    0, 0, &fn_80174D88, &fn_803ABC60,
    &fn_803ABC64, &fn_8016F310, &fn_803ABC6C, &fn_8016F32C,
    &fn_8016F344, &fn_8016F348, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8016F290, 0, 0,
    &fn_80174DF0, &fn_8019A3D0, &fn_80174DF8, &fn_80173F5C
};

} /* extern "C" */
