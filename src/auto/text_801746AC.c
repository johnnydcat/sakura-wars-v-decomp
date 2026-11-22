/* Functions from 0x801746AC to 0x80174E00, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "stdarg.h"

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

extern void *lbl_8056FFBC;

M2C_UNK fn_801C8D28(void *);

#pragma cplusplus on

struct DelBase10 { u8 pad[0x10]; };

struct VChild : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
};
extern "C" M2C_UNK fn_8019C7D0(void *, s32, s32);
extern "C" void fn_8016FB80(s32);

extern void *lbl_8056FF88;

extern "C" s32 fn_801C113C(void *);

extern "C" M2C_UNK fn_803A1240(void *, void *, void *);

#pragma cplusplus off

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

void fn_801746AC(void *arg0) {
    
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A1240();
    f32 fn_80377728(void *, void *);
    void fn_80371F58(void *, void *);
    void *s;
    void *g;
    u8 *base;
    u8 *p;
    void *m;
    QuatA040 qa;
    QuatA040 qb;
    QuatA040 t1;
    QuatA040 t2;
    s32 b;

    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    fn_8016F920(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = 5;
    if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3B8) == 3) {
        return;
    }
    p = M2C_FIELD(arg0, u8 **, 0x50);
    base = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), u8 **, 0x238) + 0x348;
    {
        f32 *v = (f32 *)(M2C_FIELD(p, s32 *, 0xE8) ? p + 0x110 : p + 0x90);
        M2C_FIELD(arg0, f32 *, 0xD0) = v[0];
        M2C_FIELD(arg0, f32 *, 0xD4) = v[1];
        M2C_FIELD(arg0, f32 *, 0xD8) = v[2];
        M2C_FIELD(arg0, f32 *, 0xDC) = v[3];
    }
    g = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    s = M2C_FIELD(g, void **, 0x46C);
    if (s != NULL) {
        fn_801C8D28(s);
        m = (u8 *)s + 0x150;
    } else {
        fn_801C8D28(g);
        m = (u8 *)g + 0x150;
    }
    fn_8039E5C8((u8 *)arg0 + 0xE0, m, base + 0x10);
    p = M2C_FIELD(arg0, u8 **, 0x50);
    M2C_FIELD(arg0, f32 *, 0xC8) = fn_80377728(M2C_FIELD(p, s32 *, 0xE8) ? p + 0x100 : p + 0x50,
                                               M2C_FIELD(p, s32 *, 0xE8) ? p + 0x110 : p + 0x90);
    M2C_FIELD(arg0, f32 *, 0xCC) = fn_80377728(base, base + 0x10);
    p = M2C_FIELD(arg0, u8 **, 0x50);
    fn_803A1240(&t1, M2C_FIELD(p, s32 *, 0xE8) ? p + 0x100 : p + 0x50,
                     M2C_FIELD(p, s32 *, 0xE8) ? p + 0x110 : p + 0x90);
    qa = t1;
    fn_803A1240(&t2, base, base + 0x10);
    qb = t2;
    g = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    s = M2C_FIELD(g, void **, 0x46C);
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
    b = fn_801C113C(M2C_FIELD(lbl_8056FFBC, void **, 0x68)) == 0;
    if (b) {
        s32 r;
        s32 x;
        s32 d;
        d = M2C_FIELD(arg0, s32 *, 0xAC) - M2C_FIELD(arg0, s32 *, 0x9C);
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        if (r >= 0) {
            M2C_FIELD(arg0, s32 *, 0xBC) = r - 0x10000;
        } else {
            M2C_FIELD(arg0, s32 *, 0xBC) = r + 0x10000;
        }
    } else {
        s32 r;
        s32 x;
        s32 d;
        d = M2C_FIELD(arg0, s32 *, 0xAC) - M2C_FIELD(arg0, s32 *, 0x9C);
        x = d & 0xFFFF;
        r = x | 0xFFFF0000;
        if (d >= 0) r = x;
        if (r >= 0x8000) {
            r = r - 0x10000 + 1;
        } else if (r < -0x8000) {
            r = r + 0x10000 - 1;
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = r;
    }
}

void fn_80174988(void) {

}

void fn_8017498C(void) {

}

void fn_80174990(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FF88;

    void *obj;
    f32 a;
    f32 b;

    M2C_FIELD(arg0, f32 *, 0x130) = M2C_FIELD(arg0, f32 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 4) |= 0x400;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    if (lbl_8056FF88 != NULL) {
        obj = M2C_FIELD(lbl_8056FF88, void **, 0x90);
    } else {
        obj = NULL;
    }
    a = M2C_FIELD(obj, f32 *, 0xB0);
    M2C_FIELD(obj, s32 *, 0x78) = 0;
    M2C_FIELD(obj, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(obj, f32 *, 0x80) = 0.0f;
    M2C_FIELD(obj, s32 *, 0x78) = 1;
    M2C_FIELD(obj, f32 *, 0x88) = a;
    M2C_FIELD(obj, f32 *, 0x8C) = 210.0f;
    M2C_FIELD(obj, f32 *, 0x80) = 0.1f;
    M2C_FIELD(obj, f32 *, 0x84) = 0.0f;
    b = M2C_FIELD(obj, f32 *, 0xB4);
    M2C_FIELD(obj, f32 *, 0x94) = 0.0f;
    M2C_FIELD(obj, s32 *, 0x90) = 1;
    M2C_FIELD(obj, f32 *, 0xA0) = b;
    M2C_FIELD(obj, f32 *, 0xA4) = 204.0f;
    M2C_FIELD(obj, f32 *, 0x98) = 0.1f;
    M2C_FIELD(obj, f32 *, 0x9C) = 0.0f;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174A5C(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 4));
    fn_8016F920(arg0, 2);
}

void fn_80174A9C(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FF88;

    void *obj;
    f32 a;
    f32 b;

    M2C_FIELD(arg0, u32 *, 4) &= ~0x400;
    if (0.0f == M2C_FIELD(arg0, f32 *, 0x7C)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x130);
    }
    if (lbl_8056FF88 != NULL) {
        obj = M2C_FIELD(lbl_8056FF88, void **, 0x90);
    } else {
        obj = NULL;
    }
    a = M2C_FIELD(obj, f32 *, 0xA8);
    b = M2C_FIELD(obj, f32 *, 0xB0);
    M2C_FIELD(obj, s32 *, 0x78) = 0;
    M2C_FIELD(obj, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(obj, s32 *, 0x78) = 1;
    M2C_FIELD(obj, f32 *, 0x88) = b;
    M2C_FIELD(obj, f32 *, 0x8C) = a;
    M2C_FIELD(obj, f32 *, 0x80) = 0.1f;
    M2C_FIELD(obj, f32 *, 0x84) = 0.0f;
    a = M2C_FIELD(obj, f32 *, 0xAC);
    b = M2C_FIELD(obj, f32 *, 0xB4);
    M2C_FIELD(obj, f32 *, 0x94) = 0.0f;
    M2C_FIELD(obj, s32 *, 0x90) = 1;
    M2C_FIELD(obj, f32 *, 0xA0) = b;
    M2C_FIELD(obj, f32 *, 0xA4) = a;
    M2C_FIELD(obj, f32 *, 0x98) = 0.1f;
    M2C_FIELD(obj, f32 *, 0x9C) = 0.0f;
    fn_8016F840(arg0, 0xA);
    fn_8016F920(arg0, 1);
}

void fn_80174B6C(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);

    fn_8016F840(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 4));
    fn_8016F920(arg0, 2);
}

void fn_80174BAC(void *arg0) {
    M2C_UNK fn_8016F840(void *, s32);
    extern void *lbl_8056FFBC;
    typedef struct { s32 v[4]; } Rect;

    M2C_FIELD(arg0, s32 *, 0x60) = 4;
    M2C_FIELD(arg0, s32 *, 4) |= 0x40;
    fn_8016F840(arg0, 5);
    M2C_FIELD(arg0, Rect *, 0x118) = M2C_FIELD(arg0, Rect *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xF0);
}

void fn_80174C20(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFBF);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x118);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x11C);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x120);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x124);
}

#pragma cplusplus on
extern "C" void fn_80174C58(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    VChild *child;

    M2C_FIELD(arg0, s32 *, 4) |= 0x80;
    child = M2C_FIELD(lbl_8056FFBC, VChild **, 0x68);
    if (child->slot25() == 0) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(child, s32 *, 0x454), 0);
    }
    fn_8016FB80(1);
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(child, s32 *, 0xF0);
}
#pragma cplusplus reset

void fn_80174CD8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFF7F);
}

void fn_80174CE8(void *arg0) {

    M2C_UNK fn_80173150(void *);
    extern void *lbl_8056FF88;
    void *mgr;
    void *obj;
    void *owner;
    void *result;

    if (lbl_8056FF88 != NULL) {
        mgr = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        mgr = NULL;
    }
    obj = M2C_FIELD(mgr, void **, 0x80);
    if (obj == NULL) {
        result = NULL;
    } else {
        owner = M2C_FIELD(obj, void **, 0x1D4);
        if (owner != NULL) {
            result = M2C_FIELD((u8 *) owner + M2C_FIELD(owner, s32 *, 0x344) * 4, void **, 0x1B8);
        } else {
            result = NULL;
        }
    }
    fn_8016FB80(2);
    fn_8016F954(M2C_FIELD(result, s32 *, 0x90));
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
    void fn_80173F5C();
    fn_80173F5C(arg0 - 0x34);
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
