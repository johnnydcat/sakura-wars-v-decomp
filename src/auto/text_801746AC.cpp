/* Functions from 0x801746AC to 0x80174E00, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804037E8.h"
#include "cls/Obj803EC338.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/S8019C7D0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;

typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_80174CE8_result T_fn_80174CE8_result;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };

typedef struct T_lbl_8056FFBC_f68 {
    u8 p0[0xF0];
    s32 fF0;
    u8 pF4[0x5C];
    u8 f150[0xE8];
    u8 *f238;
    u8 p23C[0x17C];
    s32 f3B8;
    u8 p3BC[0x98];
    s32 f454;
    u8 p458[0x14];
    void *f46C;
} T_lbl_8056FFBC_f68;
#define T_fn_80174CE8_result_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80174CE8_result { T_fn_80174CE8_result_MEMBERS };

extern "C" {

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
/* QuatA040 as words: C copies it with integer loads, C++ member by member */
typedef struct QuatA040Words { u32 w[sizeof(QuatA040) / 4]; } QuatA040Words;

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801C8D28(void *);


M2C_UNK fn_8019C7D0(void *, s32, s32);
void fn_8016FB80(s32);

extern S8019C7D0 *lbl_8056FF88;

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

typedef struct T_fn_801746AC_s {
    u8 p0[0x150];
    u8 f150;
} T_fn_801746AC_s;
void fn_801746AC(Obj804037E8 *arg0) {
    
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    f32 fn_80377728(void *, void *);
    void fn_80371F58(void *, void *);
    T_fn_801746AC_s *s;
    T_lbl_8056FFBC_f68 *g;
    u8 *base;
    Obj803EC338 *p;
    void *m;
    QuatA040 qa;
    QuatA040 qb;
    QuatA040 t1;
    QuatA040 t2;
    s32 b;

    arg0->f5C = 0.0f;
    fn_8016F920(arg0, 0);
    arg0->f60 = 5;
    if (lbl_8056FFBC->f68->f3B8 == 3) {
        return;
    }
    p = arg0->f50;
    base = lbl_8056FFBC->f68->f238 + 0x348;
    {
        f32 *v = (f32 *)(p->fE8 ? (u8 *)&p->f110 : (u8 *)&p->f90);
        arg0->fD0 = v[0];
        arg0->fD4 = v[1];
        arg0->fD8 = v[2];
        arg0->fDC = v[3];
    }
    g = lbl_8056FFBC->f68;
    s = (T_fn_801746AC_s *)(g->f46C);
    if (s != NULL) {
        fn_801C8D28(s);
        m = &s->f150;
    } else {
        fn_801C8D28(g);
        m = g->f150;
    }
    fn_8039E5C8(&arg0->fE0, m, base + 0x10);
    p = arg0->f50;
    arg0->fC8 = fn_80377728(p->fE8 ? (u8 *)&p->f100 : (u8 *)&p->f50,
                                               p->fE8 ? (u8 *)&p->f110 : (u8 *)&p->f90);
    arg0->fCC = fn_80377728(base, base + 0x10);
    p = arg0->f50;
    fn_803A1240(&t1, p->fE8 ? (u8 *)&p->f100 : (u8 *)&p->f50,
                     p->fE8 ? (u8 *)&p->f110 : (u8 *)&p->f90);
    *(QuatA040Words *)&qa = *(QuatA040Words *)&t1;
    fn_803A1240(&t2, base, base + 0x10);
    *(QuatA040Words *)&qb = *(QuatA040Words *)&t2;
    g = lbl_8056FFBC->f68;
    s = (T_fn_801746AC_s *)(g->f46C);
    if (s != NULL) {
        fn_801C8D28(s);
        m = &s->f150;
    } else {
        fn_801C8D28(g);
        m = (u8 *)&g->f150;
    }
    fn_8039E750(&qb, m, &qb);
    fn_80371F58(&arg0->f98, &qa);
    fn_80371F58(&arg0->fA8, &qb);
    b = fn_801C113C(lbl_8056FFBC->f68) == 0;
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

void fn_80174990(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern S8019C7D0 *lbl_8056FF88;

    S8019C7D0_f90 *obj;
    f32 a;
    f32 b;

    arg0->f130 = arg0->f7C;
    arg0->f4 |= 0x400;
    arg0->f7C = 0.0f;
    if (lbl_8056FF88 != NULL) {
        obj = lbl_8056FF88->f90;
    } else {
        obj = (S8019C7D0_f90 *)NULL;
    }
    a = obj->fB0;
    obj->f78 = 0;
    obj->f7C = 0.0f;
    obj->f80 = 0.0f;
    obj->f78 = 1;
    obj->f88 = a;
    obj->f8C = 210.0f;
    obj->f80 = 0.1f;
    obj->f84 = 0.0f;
    b = obj->fB4;
    obj->f94 = 0.0f;
    obj->f90 = 1;
    obj->fA0 = b;
    obj->fA4 = 204.0f;
    obj->f98 = 0.1f;
    obj->f9C = 0.0f;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174A5C(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, arg0->f54->f4);
    fn_8016F920(arg0, 2);
}

void fn_80174A9C(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern S8019C7D0 *lbl_8056FF88;

    S8019C7D0_f90 *obj;
    f32 a;
    f32 b;

    arg0->f4 &= ~0x400;
    if (0.0f == arg0->f7C) {
        arg0->f7C = arg0->f130;
    }
    if (lbl_8056FF88 != NULL) {
        obj = lbl_8056FF88->f90;
    } else {
        obj = (S8019C7D0_f90 *)NULL;
    }
    a = obj->fA8;
    b = obj->fB0;
    obj->f78 = 0;
    obj->f7C = 0.0f;
    obj->f78 = 1;
    obj->f88 = b;
    obj->f8C = a;
    obj->f80 = 0.1f;
    obj->f84 = 0.0f;
    a = obj->fAC;
    b = obj->fB4;
    obj->f94 = 0.0f;
    obj->f90 = 1;
    obj->fA0 = b;
    obj->fA4 = a;
    obj->f98 = 0.1f;
    obj->f9C = 0.0f;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174B6C(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, arg0->f54->f4);
    fn_8016F920(arg0, 2);
}

void fn_80174BAC(Obj804037E8 *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    arg0->f60 = 4;
    arg0->f4 |= 0x40;
    fn_8016F840(arg0, 5);
    arg0->f118_v = arg0->f6C_v;
    arg0->f70 = lbl_8056FFBC->f68->fF0;
}

void fn_80174C20(Obj804037E8 *arg0) {
    arg0->f60 = 1;
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0xFFFFFFBF);
    arg0->f6C = arg0->f118;
    arg0->f70 = arg0->f11C;
    arg0->f74 = arg0->f120;
    arg0->f78 = arg0->f124;
}

void fn_80174C58(Obj804037E8 *arg0) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern S8019C7D0 *lbl_8056FF88;
    Obj80406E20V *child;

    arg0->f4 |= 0x80;
    child = ((Obj80406E20V *)lbl_8056FFBC->f68);
    if (child->m801C03C4() == 0) {
        fn_8019C7D0(lbl_8056FF88, child->f454, 0);
    }
    fn_8016FB80(1);
    arg0->f70 = child->fF0;
}

void fn_80174CD8(Obj804037E8 *arg0) {
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0xFFFFFF7F);
}

typedef struct T80174CE8_a {
    u8 p0[0x1B8];
    void *f1B8[1];
    u8 p1BC[0x188];
    s32 f344;
} T80174CE8_a;
void fn_80174CE8(void *arg0) {

    M2C_UNK fn_80173150(void *);
    extern S8019C7D0 *lbl_8056FF88;
    S8019C7D0_f88 *mgr;
    S8019C7D0_f88_f80 *obj;
    T80174CE8_a *owner;
    T_fn_80174CE8_result *result;

    if (lbl_8056FF88 != NULL) {
        mgr = lbl_8056FF88->f88;
    } else {
        mgr = (S8019C7D0_f88 *)NULL;
    }
    obj = mgr->f80;
    if (obj == NULL) {
        result = (T_fn_80174CE8_result *)NULL;
    } else {
        owner = (T80174CE8_a *)obj->f1D4;
        if (owner != NULL) {
            result = (T_fn_80174CE8_result *)(owner->f1B8[owner->f344]);
        } else {
            result = (T_fn_80174CE8_result *)NULL;
        }
    }
    fn_8016FB80(2);
    fn_8016F954(result->f90);
    fn_80173150(arg0);
}

void fn_80174D80(void) {
    void fn_8016FB80(M2C_UNK);
    fn_8016FB80(1);
}

typedef struct T_fn_80174D88_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_80174D88_arg0;
void *fn_80174D88(T_fn_80174D88_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0(&arg0->f34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80174DF0(s32 arg0, s32 arg1) {
    void *fn_80174D88(T_fn_80174D88_arg0 *, s32);
    fn_80174D88((T_fn_80174D88_arg0 *)((void *) (arg0 - 0x34)), arg1);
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
