/* Functions from 0x800EE378 to 0x800EF33C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj803EC724.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800EE678_obj T_fn_800EE678_obj;
typedef struct T_800EE378_2 T_800EE378_2;
typedef struct T_800EE378_3 T_800EE378_3;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800EE678_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800EE678_obj { T_fn_800EE678_obj_MEMBERS };
#define T_800EE378_2_MEMBERS \
    u8 p0[0xE4]; \
    s32 fE4; \
    s32 fE8; \
    u8 pEC[0x4]; \
    u32 fF0; \
    u8 pF4[0x2C]; \
    s32 f120;
struct T_800EE378_2 { T_800EE378_2_MEMBERS };
#define T_800EE378_3_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_800EE378_3 { T_800EE378_3_MEMBERS };

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

extern const s32 lbl_803BC088[][2];
extern const char lbl_803BC1A8[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7948[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void fn_8037D0E8(void *, s32);

typedef struct UnkEE7F8Obj { u8 pad[0xA8]; u8 items[8][0xA0]; u8 mgr[0x80]; } UnkEE7F8Obj;
static inline void UnkEE7F8_Destroy(UnkEE7F8Obj *obj, u8 *p) {
    void fn_800BC1CC(void *, void *);
    void fn_800B9C4C(void *arg0);
    fn_800BC1CC(obj->mgr, p);
    fn_800B9C4C(p);
}

s32 fn_80095D1C(s32);

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

void *fn_8001787C(s32);

M2C_UNK fn_80017884(void *);

struct VObj4_800EEAD8 {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void SetVisible(s32, s32);
    virtual void v04();
    virtual void v05();
    virtual void Play(s32);
};

s32 fn_80092BDC(u64);
static inline s32 PadTrigger(u64 mask) {
    return fn_80092BDC(mask);
}
s32 fn_80092B6C(s32, s32);
static inline s32 PadRepeat(u64 mask) {
    return ((s32 (*)(u64)) fn_80092B6C)(mask);
}

M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_80093D04(void *, s32);

M2C_UNK fn_8001B480(s32, s32, s32, s32);

M2C_UNK fn_8000CD34(s32, s32, s32);
M2C_UNK fn_80010E90(s32, s32);

void *fn_800B9988(void *, s32);
void *fn_800BBE84(void *, s32);
M2C_UNK fn_80215728(void *, void *, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

M2C_UNK fn_803AC664(void *, ...);

void * fn_800A8C9C(u32 *arg0, u32 arg1);

void * fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_800AC05C(void *arg0);

s32 fn_800AC080(void *arg0);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

void * fn_800AE3C4(void *arg0, s32 arg1, u32 *arg2, u32 *arg3);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B6C20(s32 arg0);

void fn_800B9C4C(void *arg0);

M2C_UNK fn_800BB240(void *arg0, void *arg1);

M2C_UNK fn_800BBE38(void *arg0);

void fn_800BC1CC(void *arg0, void *arg1);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

void fn_800E3FA8(void *arg0);

void fn_8009429C(void *,s32 *);

void *fn_800EE378(Obj803F7948 *arg0) {
    M2C_UNK fn_800BBE38(void *);
    M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_800E3FA8(void *);

    ((M2C_UNK (*)(void *))fn_800EF33C)(arg0);
    arg0->f10 = ((u8 *)lbl_803F7948);
    fn_80215630((u8 *) arg0 + 0xA8, fn_800E3FA8, fn_800B9988, 0xA0, 8);
    fn_800BBE38((u8 *) arg0 + 0x5A8);
    arg0->f98 = 0;
    arg0->f94 = 0;
    arg0->f9C = 0;
    arg0->fA4 = 0;
    arg0->fA0 = 0;
    return arg0;
}

void *fn_800EE3F4(Obj803F7948 *arg0, s32 arg1) {

Obj803DFE00V *p;
Obj803DFE00V *q;
if(arg0) {
p=((Obj803DFE00V *)arg0->f98);
arg0->f10=((u8 *)lbl_803F7948);
if(p) {delete p; arg0->f98=0;}
q=((Obj803DFE00V *)arg0->f94);
if(q) {q->m800074F8(); arg0->f94=0;}
q=((Obj803DFE00V *)arg0->fA0);
if(q) {q->m800074F8(); arg0->fA0=0;}
q=((Obj803DFE00V *)arg0->f9C);
if(q) {q->m800074F8(); arg0->f9C=0;}
if(arg0->fA4) {fn_80010E90(arg0->fA4,0); arg0->fA4=0;}
fn_800BBE84((u8 *)arg0+0x5a8,-1);
fn_80215728((u8 *)arg0+0xa8,fn_800B9988,0xa0,8);
if(arg0) fn_80093D04(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

void fn_800EE540(void) {

}

void fn_800EE544(Obj803F7948 *arg0) {
    M2C_UNK fn_800B6C20(s32);

    if (!(arg0->f4 & 0x4000)) {
        return;
    }
    fn_800B6C20((s32) arg0 + 0x5A8);
}

void fn_800EE55C(Obj803F7948 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800BC29C(s32, s32, s32);
    M2C_UNK fn_800BC65C(s32, s32, s32);
    void fn_800B9C4C(void *arg0);

    s32 idx;
    s32 obj;
    s32 v;

    idx = arg1 + arg0->f6BC * 6;
    if (idx >= 0 && (u32) idx < 0x24) {
        v = arg1 + 0x26;
        if (arg2 != 0) {
            v = arg1 + 0x2C;
        }
        obj = (s32) arg0 + arg1 * 0xA0 + 0xA8;
        fn_800BC29C(obj, arg0->fA4, v);
        fn_800BC65C(obj, arg0->fA4, lbl_803BC088[idx][0]);
    } else {
        fn_800B9C4C((void *)((s32) arg0 + arg1 * 0xA0 + 0xA8));
    }
}

void fn_800EE604(Obj803F7948 *arg0, s32 arg1) {
    void fn_800EE55C(Obj803F7948 *, s32, s32);
    M2C_UNK var_r5;
    s32 var_r31;

    var_r31 = 0;
    do {
        var_r5 = 0;
        if ((arg1 != 0) && (var_r31 == (s32) arg0->f6C0)) {
            var_r5 = 1;
        }
        fn_800EE55C(arg0, var_r31, var_r5);
        var_r31 += 1;
    } while (var_r31 < 6);
}

void fn_800EE678(Obj803F7948 *arg0) {
    M2C_UNK fn_803AC664(void *, ...);
    M2C_UNK fn_803ACA8C(void *);
    void fn_800B9C4C(void *arg0);
    M2C_UNK fn_800BB240(void *, void *);
    void fn_8037D0E8(void *, s32);

    extern void *lbl_8056FC10;
    void *str;
    void *text;
    void *obj;
    s32 count;

    str = 0;
    fn_803AC664(&str, lbl_803BC1A8, arg0->f6BC + 1, arg0->f6D4);
    fn_803ACA8C(&str);
    fn_800B9C4C((void *)((s32) arg0 + 0x508));
    if (str != 0) {
        text = (u8 *) str + 0xC;
    } else {
        text = lbl_8056FC10;
    }
    fn_800BB240((u8 *) arg0 + 0x508, text);
    obj = str;
    if (obj != 0) {
        count = ((T_fn_800EE678_obj *)obj)->f8 - 1;
        ((T_fn_800EE678_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_800EE71C(Obj803F7948 *arg0, s32 arg1) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    void fn_800EE604(Obj803F7948 *, s32);
    u32 temp_r31;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, u32 *, 0x6C0);
    do {
        temp_r5 = arg0->f6C0 + arg1;
        arg0->f6C0 = temp_r5;
        if (temp_r5 < 0) {
            arg0->f6C0 = temp_r5 + 6;
        }
        temp_r5 = arg0->f6C0;
        if (temp_r5 >= 6) {
            arg0->f6C0 = temp_r5 - 6;
        }
        temp_r0 = arg0->f6C0 + arg0->f6BC * 6;
    } while (temp_r0 < 0 || (u32) temp_r0 >= 0x24);
    fn_8000CD34(8, 0, 0);
    if (((T_800EE378_2 *)arg0->f98)->f120 != 0) {
        fn_8001B480(((T_800EE378_2 *)arg0->f98)->f120, temp_r31 + 1, 0, 0);
    }
    temp_r4 = arg0->f6C0 + 1;
    if (((T_800EE378_2 *)arg0->f98)->f120 != 0) {
        fn_8001B480(((T_800EE378_2 *)arg0->f98)->f120, temp_r4, 0, 1);
    }
    fn_800EE604(arg0, 1);
}

void fn_800EE7F8(Obj803F7948 *arg0) {

    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_800BC29C(s32, s32, s32);
    void *fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
    void *fn_800AE3C4(void *arg0, s32 arg1, u32 *arg2, u32 *arg3);
    void *fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    UnkEE7F8Obj *obj;
    void *p;
    u32 f;
    void *a;
    void *b;
    void *c;
    s32 i;
    s32 err;
    s32 ok;

    obj = (UnkEE7F8Obj *) arg0;
    switch (arg0->f58) {
    case -1:
    fail:
        arg0->f58 = -1;
        err = -1;
        fn_8009429C(arg0, &err);
        break;
    case 0:
        p = fn_8001787C(0x168);
        if (p != 0) {
            p = fn_800AEEC0(p, (s32)arg0, (s32)(lbl_803BC1A8 + 6), (s32)(lbl_803BC1A8 + 0x18), 0, 0, 0);
        }
        arg0->f9C = p;
        arg0->f58++;
    case 1:
        f = ((Obj803DFE00 *)arg0->f9C)->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        a = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(arg0->f9C, void **, 0x48), 0x41424441, M2C_FIELD(arg0->f9C, void **, 0x4C));
        b = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(arg0->f9C, void **, 0x48), 0x41425253, M2C_FIELD(arg0->f9C, void **, 0x4C));
        c = ((void *(*)(void *, u32, void *)) fn_800A8C9C)(M2C_FIELD(arg0->f9C, void **, 0x48), 0x47545041, M2C_FIELD(arg0->f9C, void **, 0x4C));
        if (a == 0 || b == 0 || c == 0) {
            fn_800179FC((s32)arg0, (void *)(lbl_803BC1A8 + 0x2C));
            goto fail;
        }
        p = fn_8001787C(0x164);
        if (p != 0) {
            p = fn_800AE3C4(p, (s32)arg0, (u32 *)a, (u32 *)b);
        }
        arg0->f94 = p;
        p = fn_8001787C(0x58);
        if (p != 0) {
            p = fn_800ABAC8(p, (s32)arg0, (s32)c, 0, 0);
        }
        arg0->fA0 = p;
        arg0->f58++;
        break;
    case 2:
        f = ((Obj803DFE00 *)arg0->f94)->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        f = ((Obj803DFE00 *)arg0->fA0)->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        arg0->fA4 = fn_80010E2C(fn_800AC080(arg0->fA0), 0);
        fn_8037EDD0(arg0->fA4, fn_800AC05C(arg0->fA0), fn_800AC080(arg0->fA0));
        if (arg0->f9C != 0) {
            ((Obj803DFE00V *)arg0->f9C)->m800074F8();
            arg0->f9C = 0;
        }
        if (arg0->fA0 != 0) {
            ((Obj803DFE00V *)arg0->fA0)->m800074F8();
            arg0->fA0 = 0;
        }
        for (i = 0; i < 8; i++) {
            UnkEE7F8_Destroy(obj, obj->items[i]);
        }
        fn_800BC29C((s32) arg0 + 0x468, arg0->fA4, 0x32);
        fn_800BC29C((s32) arg0 + 0x508, arg0->fA4, 0x33);
        ok = 0;
        fn_8009429C(arg0, &ok);
        break;
    }
}

void fn_800EEAD8(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 fn_8008E300(s32);
    void fn_800EE604(Obj803F7948 *, s32);
    void fn_800EE55C(Obj803F7948 *, s32, s32);
    void fn_800EE678(Obj803F7948 *);
    void fn_800EE71C(Obj803F7948 *, s32);
    void fn_800943B0(s32, s32, s32 *);
    void fn_8009429C(void *, s32 *);
    extern M2C_UNK lbl_8043B210[24];

    s32 j;
    u8 *q;
    void *obj;
    u8 *p;
    s32 i;
    s32 k, idx;
    s32 sp10, spC, sp8;
    f32 old, t1, t2, dt;

    switch (((Obj803F7948 *)arg0)->f58) {
    case 0:
        ((Obj803F7948 *)arg0)->f6D4 = 6;
        ((Obj803F7948 *)arg0)->f6C0 = 0;
        ((Obj803F7948 *)arg0)->f6BC = 0;
        k = fn_80095D1C(0x120);
        ((Obj803F7948 *)arg0)->f6DC = k;
        k = fn_8008E300(k);
        ((Obj803F7948 *)arg0)->f6CC = k;
        ((Obj803F7948 *)arg0)->f6D0 = k;
        ((Obj803F7948 *)arg0)->f98 = fn_800AEC00(((Obj803F7948 *)arg0)->f94, 0, 0);
        ((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->fE4 = 3;
        ((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->fE8 = 0x10;
        ((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->fF0 |= 0x2000;
        ((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->fF0 |= 0x1000;
        for (q = (u8 *)arg0, j = (s32)(u8 *)0; j < 6; q += 4, j++) {
            obj = ((void *)((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120);
            if (obj != 0) {
                ((VObj4_800EEAD8 *) obj)->SetVisible(j + 1, 1);
            }
            M2C_FIELD(q, s32 *, 0x6E0) = 1;
        }
        ((Obj803F7948 *)arg0)->f68C = 3;
        ((Obj803F7948 *)arg0)->f690 = 0x100;
        ((Obj803F7948 *)arg0)->f698 |= 0x3000;
        fn_800EE604((Obj803F7948 *)arg0, 0);
        fn_800EE678((Obj803F7948 *)arg0);
        ((Obj803F7948 *)arg0)->f4 |= 0x4000;
        ((Obj803F7948 *)arg0)->f58++;
        break;
    case 1:
        fn_800C11BC((void *) fn_800C136C());
        ((Obj803F7948 *)arg0)->f58++;
        break;
    case 2:
        if (fn_800C11D4((void *) fn_800C136C()) != 0) break;
        k = ((Obj803F7948 *)arg0)->f6C0 + 1;
        if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
            fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, k, 0, 1);
        }
    case 9:
    case9:
        ((Obj803F7948 *)arg0)->f58 = 9;
        fn_800EE604((Obj803F7948 *)arg0, 1);
        fn_800EE678((Obj803F7948 *)arg0);
        ((Obj803F7948 *)arg0)->f58++;
        break;
    case 10:
        ((Obj803F7948 *)arg0)->f58 = 10;
        if (PadRepeat(0x40000000)) {
            if (--((Obj803F7948 *)arg0)->f6BC < 0) {
                ((Obj803F7948 *)arg0)->f6BC += ((Obj803F7948 *)arg0)->f6D4;
            }
            obj = ((void *)((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120);
            if (obj != 0) {
                ((VObj4_800EEAD8 *) obj)->SetVisible(0xC, 1);
            }
            if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
                fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, 0xC, 0, 0);
            }
            goto case15;
        }
        if (PadRepeat(0x80000000)) {
            {
                s32 n = ((Obj803F7948 *)arg0)->f6D4;
                if (++((Obj803F7948 *)arg0)->f6BC >= n) {
                    ((Obj803F7948 *)arg0)->f6BC -= n;
                }
            }
            obj = ((void *)((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120);
            if (obj != 0) {
                ((VObj4_800EEAD8 *) obj)->SetVisible(0xB, 1);
            }
            if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
                fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, 0xB, 0, 0);
            }
            goto case15;
        }
        if (PadRepeat(0x200020)) goto case50;
        if (PadRepeat(0x100010)) goto case30;
        if (PadTrigger(0x10000000)) fn_800EE71C((Obj803F7948 *)arg0, -1);
        if (PadTrigger(0x20000000)) fn_800EE71C((Obj803F7948 *)arg0, 1);
        break;
    case 15:
    case15:
        ((Obj803F7948 *)arg0)->f58 = 15;
        fn_8000CD34(6, 0, 0);
        fn_800B9C4C((u8 *) arg0 + 0x508);
        {
        for (j = 0, q = (u8 *)arg0; j < 6; j++, q += 4) {
            k = j + ((Obj803F7948 *)arg0)->f6BC * 6;
            if (k < 0 || (u32) k >= 0x24) {
                M2C_FIELD(q, s32 *, 0x6E0) = 0;
                if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
                    fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, j + 1, 0, 3);
                }
            } else if (M2C_FIELD(q, s32 *, 0x6E0) != 0) {
                if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
                    fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, j + 1, 0, 2);
                }
            } else {
                if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
                    fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, j + 1, 0, 4);
                }
                M2C_FIELD(q, s32 *, 0x6E0) = 1;
            }
        }
        }
        ((Obj803F7948 *)arg0)->f6D8 = 0.0f;
        obj = ((void *)((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120);
        if (obj != 0) {
            ((VObj4_800EEAD8 *) obj)->Play(0xE);
        }
        ((Obj803F7948 *)arg0)->f58++;
        break;
    case 16:
        old = ((Obj803F7948 *)arg0)->f6D8;
        dt = (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        ((Obj803F7948 *)arg0)->f6D8 = old + dt;
        {
        s32 j;
        for (j = 0, q = (u8 *) arg0 + 0xA8; j < 6; j++, q += 0xA0) {
            t1 = 2.0f * (f32) j + 1.0f;
            t2 = 2.0f * (f32) j + 15.0f;
            if (old < t1 && ((Obj803F7948 *)arg0)->f6D8 >= t1) {
                fn_800B9C4C(q);
            }
            if (old < t2 && ((Obj803F7948 *)arg0)->f6D8 >= t2) {
                fn_800EE55C((Obj803F7948 *)arg0, j, 0);
            }
        }
        }
        if (((Obj803F7948 *)arg0)->f6D8 < 26.0f) break;
        {
        s32 c;
        while ((k = (c = ((Obj803F7948 *)arg0)->f6C0) + ((Obj803F7948 *)arg0)->f6BC * 6) < 0 || (u32) k >= 0x24) {
            if (--((Obj803F7948 *)arg0)->f6C0 < 0) {
                ((Obj803F7948 *)arg0)->f6C0 += 6;
            }
        }
        k = c + 1;
        }
        if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
            fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, k, 0, 1);
        }
        if ((((Obj803F7948 *)arg0)->f4 & 0x8000) && ((Obj803F7948 *)arg0)->f6C4 == ((Obj803F7948 *)arg0)->f6BC) {
            obj = ((void *)((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120);
            if (obj != 0) {
                ((VObj4_800EEAD8 *) obj)->SetVisible(0xE, 1);
            }
            k = ((Obj803F7948 *)arg0)->f6C8;
            if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
                fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, 0xE, 0, k);
            }
        }
        goto case9;
    case 30:
    case30:
        ((Obj803F7948 *)arg0)->f58 = 30;
        idx = ((Obj803F7948 *)arg0)->f6C0 + ((Obj803F7948 *)arg0)->f6BC * 6;
        if (idx < 0 || (u32) idx >= 0x24) {
            fn_8000CD34(3, 0, 0);
            goto case9;
        }
        if ((((Obj803F7948 *)arg0)->f4 & 0x8000) && ((Obj803F7948 *)arg0)->f6C4 == ((Obj803F7948 *)arg0)->f6BC &&
            ((Obj803F7948 *)arg0)->f6C8 == ((Obj803F7948 *)arg0)->f6C0) {
            goto case9;
        }
        ((Obj803F7948 *)arg0)->f6C4 = ((Obj803F7948 *)arg0)->f6BC;
        ((Obj803F7948 *)arg0)->f6C8 = ((Obj803F7948 *)arg0)->f6C0;
        ((Obj803F7948 *)arg0)->f4 |= 0x8000;
        fn_8000CD34(1, 0, 0);
        obj = ((void *)((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120);
        if (obj != 0) {
            ((VObj4_800EEAD8 *) obj)->SetVisible(0xE, 1);
        }
        k = ((Obj803F7948 *)arg0)->f6C8;
        if (((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120 != 0) {
            fn_8001B480(((T_800EE378_2 *)((Obj803F7948 *)arg0)->f98)->f120, 0xE, 0, k);
        }
        sp10 = ((Obj803F7948 *)arg0)->f6D0 = lbl_803BC088[((Obj803F7948 *)arg0)->f6C8 + ((Obj803F7948 *)arg0)->f6C4 * 6][1];
        fn_800943B0(((Obj803F7948 *)arg0)->f6DC, 0x1201000, &sp10);
        fn_800BC65C((s32) arg0 + 0x468, ((Obj803F7948 *)arg0)->fA4, lbl_803BC088[idx][0]);
        ((Obj803F7948 *)arg0)->f58++;
        break;
    case 31:
        if (((T_800EE378_3 *)((Obj803F7948 *)arg0)->f6DC)->f4 & 0x80000000) break;
        goto case9;
    case 50:
    case50:
        ((Obj803F7948 *)arg0)->f58 = 50;
        fn_8000CD34(2, 0, 0);
        if (((Obj803F7948 *)arg0)->f6CC >= 0 && ((Obj803F7948 *)arg0)->f6D0 != ((Obj803F7948 *)arg0)->f6CC) {
            spC = ((Obj803F7948 *)arg0)->f6CC;
            fn_800943B0(((Obj803F7948 *)arg0)->f6DC, 0x1201000, &spC);
        }
        fn_800C1188((void *) fn_800C136C(), 1);
        if (((Obj803F7948 *)arg0)->f98 != 0) {
            delete ((Obj803DFE00V *)((Obj803F7948 *)arg0)->f98);
            ((Obj803F7948 *)arg0)->f98 = 0;
        }
        for (j = 0, q = (u8 *) arg0 + 0xA8; j < 8; j++, q += 0xA0) {
            fn_800B9C4C(q);
        }
        ((Obj803F7948 *)arg0)->f4 &= ~0x4000;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7948[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800EE3F4, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800EE540, (void *)fn_803ABC6C, (void *)fn_800EE544, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800EE7F8, (void *)fn_800EEAD8 };

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .rodata 803BC088-803BC1E0 */
const s32 lbl_803BC088[36][2] = {
    1, 1, 2, 2, 3, 3, 4, 4,
    5, 5, 6, 6, 7, 7, 8, 8,
    9, 9, 10, 10, 11, 11, 12, 12,
    13, 13, 14, 14, 15, 15, 16, 16,
    17, 17, 18, 18, 19, 19, 20, 20,
    21, 21, 22, 22, 23, 23, 24, 24,
    25, 25, 26, 26, 27, 27, 28, 28,
    29, 29, 30, 30, 31, 31, 32, 32,
    33, 33, 34, 34, 35, 35, 36, 36
};
extern const char lbl_803BC1A8[56] = "%d/%d\0" "def+LONGDAY/SOUND\0LD_SOUND_VIEWER.BFX\0" "Chunk Error";

} /* extern "C" */
