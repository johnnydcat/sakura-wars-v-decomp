/* Functions from 0x800E22D4 to 0x800E2E9C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"
/* S800E26B0_slot: pointer type inferred from use (tinf): fn_800E26B0:slot */
#define S800E26B0_slot_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x514]; \
    s32 f518;
typedef struct S800E26B0_slot { S800E26B0_slot_MEMBERS } S800E26B0_slot;
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800E2514_ref T_fn_800E2514_ref;
#define T_fn_800E2514_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800E2514_ref { T_fn_800E2514_ref_MEMBERS };

extern "C" {
extern const s32 lbl_803BA7B8[];
/* ItemDef800E22D4: one of the 72 item definitions (id, type, two flag tests: variable and bit) */
typedef struct ItemDef800E22D4 { s8 id; s8 type; s8 var1; s8 bit1; s8 var2; s8 bit2; } ItemDef800E22D4;
extern const ItemDef800E22D4 lbl_803BA7D8[];
extern const char lbl_803BA988[];
extern M2C_UNK lbl_803F7040[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void fn_8037D0E8(void *, s32);

typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;

M2C_UNK fn_8037D388(s32, s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_80017884(void *);

M2C_UNK fn_80093D04(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

s32 fn_800BF478(void *arg0, s32 arg1);

extern u8 lbl_803B9758[];
M2C_UNK fn_800BF484(void *arg0);

void * fn_800BFEDC(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_800BFF78(void *arg0, f32 farg0);

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);
s32 fn_800C124C(void *arg0, void *arg1);

s32 fn_800C136C(void);

void *fn_800E22D4(Obj803F7040 *arg0) {
    M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

    ((M2C_UNK (*)(void *))fn_800EF33C)(arg0);
    arg0->f10 = lbl_803F7040;
    arg0->f538 = 0;
    arg0->f53C = 0;
    return arg0;
}

void *fn_800E231C(void *arg0, s32 arg1) {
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

void *fn_800E2374(Obj803F7040 *arg0, s32 arg1) {

    Obj803DFE00V *obj;

    if (arg0 != NULL) {
        obj = ((Obj803DFE00V *)arg0->f538);
        arg0->f10 = lbl_803F7040;
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f538 = NULL;
        }
        obj = ((Obj803DFE00V *)arg0->f53C);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f53C = (s32)NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800E2430(void) {

}

void fn_800E2434(void) {

}

void fn_800E2438(Obj803F7040 *unused0) {
    M2C_UNK fn_8000FD20(void);
    M2C_UNK fn_800C124C(void *, void *);
    M2C_UNK fn_800BF484(void *);
    void *fn_8001787C(s32);
    void *fn_800BFEDC(void *, void *, s32, s32);

    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_800C136C();
    var_r31 = fn_8001787C(0x84);
    if (var_r31 != NULL) {
        var_r31 = fn_800BFEDC(var_r31, temp_r30, fn_8000FD20(), 0xFFFF);
    }
    fn_800BFF78(var_r31, 12.0f);
    fn_800BF478(var_r31, 1);
    fn_800BF484(var_r31);
    fn_800C124C(temp_r30, var_r31);
}

void fn_800E24CC(Obj803F7040 *unused0) {
    s32 fn_800C136C(void);
    s32 fn_800C11BC(void *);

    fn_800C11BC((void *) fn_800C136C());
}

void fn_800E24F0(void) {
    M2C_UNK fn_800C136C(void);
    M2C_UNK fn_800C11D4(void *arg0);

    fn_800C136C();
    ((s32 (*)(void))fn_800C11D4)();
}

s32 fn_800E2514(Obj803F7040 *arg0, const ItemDef800E22D4 *arg1) {
void fn_8037D0E8(void *, s32);
void fn_800A6B68(void *, s32, s32);
Variant a, b;
s32 value, first, second;
if (arg1->id<0 || arg1->type<0 || arg1->var1<0) return 3;
fn_800A6B68(&a,0,arg1->var1);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
first=(1<<arg1->bit1)&value;
if (&a.obj != NULL) { T_fn_800E2514_ref *ref = (T_fn_800E2514_ref *)a.obj; if(ref && --ref->f8==0) fn_8037D0E8(ref,0); }
if(arg1->var2>=0) {
fn_800A6B68(&b,1,arg1->var2);
if(b.type==0) value=b.value.i;
else if(b.type==1) value=(s32)b.value.f;
else value=0;
second=(1<<arg1->bit2)&value;
if (&b.obj != NULL) { T_fn_800E2514_ref *ref = (T_fn_800E2514_ref *)b.obj; if(ref && --ref->f8==0) fn_8037D0E8(ref,0); }
if(second) return 1;
value=0; if(first) value=2; return value;
}
value=0; if(first) value=2; return value;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct V_fn_800E26B0_arg0_a4_e {
    s32 f0;
} V_fn_800E26B0_arg0_a4_e;
typedef struct V_fn_800E26B0_arg0_a4 {
    u8 p0[0x518];
    V_fn_800E26B0_arg0_a4_e a[1];
} V_fn_800E26B0_arg0_a4;
typedef struct V_fn_800E26B0_arg0_a10_e {
    s32 f0;
    u8 p4[0xC];
} V_fn_800E26B0_arg0_a10_e;
typedef struct V_fn_800E26B0_arg0_a10 {
    u8 p0[0xA0];
    V_fn_800E26B0_arg0_a10_e a[1];
} V_fn_800E26B0_arg0_a10;
typedef struct V_fn_800E26B0_arg0_arg0_f514_0x10 {
    u8 p0[0x94];
    s32 f94;
    s32 f98;
    s32 f9C;
} V_fn_800E26B0_arg0_arg0_f514_0x10;
void fn_800E26B0(Obj803F7040 *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094348(void *, s32);
    M2C_UNK fn_80094904(void *, s32, s32);
    void *fn_8001787C(s32);
    s32 fn_800E2514(Obj803F7040 *, const ItemDef800E22D4 *);
    void *fn_800E2E9C(void *, s32, s32, s32);
    void *fn_800E3D24(void *, void *, const char *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
    void fn_800A6B68(void *, s32, s32);
    void fn_8037D0E8(void *, s32);

    Variant v2, v3, v1;
    void *obj;
    T_fn_800E2514_ref *ref;
    const ItemDef800E22D4 *q;
    const ItemDef800E22D4 *p;
    s32 *groupTypes;
    S800E26B0_slot *slot;
    s32 found;
    s32 itemIndex, groupIndex, searchIndex;
    s32 type;
    s32 value;
    s32 idx;
    s32 count;
    s32 a, done;
    s32 entryId, entryType;

    switch (arg0->f58) {
    case -1:
        arg0->f58 = -1;
        a = -1;
        fn_8009429C(arg0, &a);
        return;
    case 0:
        if (arg0->f34 < 1 || arg0->f38 == 0) {
            arg0->f4 &= 0xFFFF7FFF;
        } else {
            arg0->f4 |= 0x8000;
        }
        found = 0;
        if (!(arg0->f4 & 0x8000)) {
            searchIndex = 0x12;
            p = &lbl_803BA7D8[0x12];
            while (searchIndex < 0x36) {
                if ((u32)(fn_800E2514(arg0, p) - 1) <= 1) {
                    found = 1;
                    break;
                }
                searchIndex++;
                p++;
            }
        }
        for (groupIndex = 0, slot=(S800E26B0_slot *)arg0, groupTypes=(s32 *)lbl_803BA7B8; groupIndex < 8; groupIndex++,groupTypes++,slot = (S800E26B0_slot *)(slot->f4)) {
            switch (*groupTypes) {
            case 0:
                slot->f518 = 1;
                break;
            case 1:
                slot->f518 = found;
                break;
            case 2:
                fn_800A6B68(&v2, 0, 0x20);
                if (v2.type == 0) value = v2.value.i;
                else if (v2.type == 1) value = (s32)v2.value.f;
                else value = 0;
                slot->f518 = value != 0;
                if (&v2.obj != NULL) {
                    ref = (T_fn_800E2514_ref *)v2.obj;
                    if (ref != NULL && --ref->f8 == 0) {
                        fn_8037D0E8(ref, 0);
                    }
                }
                break;
            case 3:
                fn_800A6B68(&v3, 0, 0x22);
                if (v3.type == 0) value = v3.value.i;
                else if (v3.type == 1) value = (s32)v3.value.f;
                else value = 0;
                slot->f518 = value != 0;
                if (&v3.obj != NULL) {
                    ref = (T_fn_800E2514_ref *)v3.obj;
                    if (ref != NULL && --ref->f8 == 0) {
                        fn_8037D0E8(ref, 0);
                    }
                }
                break;
            }
        }
        arg0->f514 = 0;
        p = lbl_803BA7D8;
        q = lbl_803BA7D8;
        for (itemIndex = 0; (u32)itemIndex < 0x48; itemIndex++) {
            V_fn_800E26B0_arg0_a4 *vV_fn_800E26B0_arg0_a4 = (V_fn_800E26B0_arg0_a4 *)arg0;
            if (vV_fn_800E26B0_arg0_a4->a[(itemIndex / 9)].f0 != 0) {
                type = fn_800E2514(arg0, p);
                idx = arg0->f514;
                entryType = q->type;
                entryId = q->id;
                V_fn_800E26B0_arg0_a10 *vV_fn_800E26B0_arg0_a10 = (V_fn_800E26B0_arg0_a10 *)arg0;
                vV_fn_800E26B0_arg0_a10->a[idx].f0 = entryType;

                if (arg0->f4 & 0x8000) {
                    switch (type) {
                    case 1:
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x10 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x10->f9C = 0;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x102 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x102->f94 = entryId;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x103 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x103->f98 = entryId;
                        break;
                    case 2:
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x104 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x104->f9C = 2;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x105 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x105->f94 = -1;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x106 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x106->f98 = -1;
                        break;
                    case 0:
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x107 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x107->f9C = 2;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x108 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x108->f94 = -1;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x109 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x109->f98 = -1;
                        break;
                    case 3:
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1010 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1010->f9C = 3;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1011 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1011->f94 = -1;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1012 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10); vV_fn_800E26B0_arg0_arg0_f514_0x1012->f98 = -1;  }
                } else {
                    switch(type) {
                    case 1:
                    case 2:
                    V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1013 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                    vV_fn_800E26B0_arg0_arg0_f514_0x1013->f9C = 0;
                    V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1014 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                    vV_fn_800E26B0_arg0_arg0_f514_0x1014->f94 = entryId;
                    V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1015 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                    vV_fn_800E26B0_arg0_arg0_f514_0x1015->f98 = entryId;

                        break;

                    case 0:
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1016 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1016->f9C = 2;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1017 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1017->f94 = -1;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1018 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1018->f98 = -1;
                        break;
                    case 3:
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1019 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1019->f9C = 3;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1020 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1020->f94 = -1;
                        V_fn_800E26B0_arg0_arg0_f514_0x10 *vV_fn_800E26B0_arg0_arg0_f514_0x1021 = (V_fn_800E26B0_arg0_arg0_f514_0x10 *)((u8 *)arg0 + arg0->f514 * 0x10);
                        vV_fn_800E26B0_arg0_arg0_f514_0x1021->f98 = -1;
                        break;
                    }
                }
                arg0->f514++;
            }
            p++;
            q++;
        }
        obj = fn_8001787C(0x224);
        if (obj != NULL) {
            count = arg0->f514;
            obj = fn_800E3D24(obj, arg0, lbl_803BA988, (s32)(lbl_803BA988 + 0x14), (u8 *)arg0 + 0x94, count, 0, -1, 0x3B, 0, 0, 0);
        }
        arg0->f53C = (s32)obj;
        obj = fn_8001787C(0xB8);
        if (obj != NULL) {
            obj = fn_800E2E9C(obj, (s32)arg0, (s32)((u8 *)arg0 + 0x94), arg0->f514);
        }
        arg0->f538 = obj;
        fn_80094904(arg0, arg0->f53C, 0x20001000);
        arg0->f58 = arg0->f58 + 1;
        return;
    case 1:
        fn_80094348(arg0->f538, 0x20001000);
        fn_800A6B68(&v1, 1, 0xA);
        if (v1.type == 0) value = v1.value.i;
        else if (v1.type == 1) value = (s32)v1.value.f;
        else value = 0;
        value = value == 0;
        if (&v1.obj != NULL) {
            ref = (T_fn_800E2514_ref *)v1.obj;
            if (ref != NULL && --ref->f8 == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
        if (value) {
            arg0->f4 |= 0x4000;
        }
        done = 0;
        fn_8009429C(arg0, &done);
        return;
    }
}

void fn_800E2CA4(Obj803F7040 *arg0) {
void fn_8037D0E8(void *, s32);
void fn_8009429C(void *, s32 *);
M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
M2C_UNK fn_80094A08(void *, s32, s32, s32 *, s32 *);
Variant v;
s32 mode;
s32 b;
s32 a;
s32 c;
switch (arg0->f58) {
case 0:
    arg0->f540 = 0;
case 10:
retry:
    arg0->f58 = 10;
    mode = -1;
    if ((arg0->f4 & 0x8000) && (arg0->f4 & 0x4000)) {
        ((volatile Obj803F7040 *)arg0)->f4 &= ~0x4000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        mode = 2;
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        fn_800A6BDC(1, 10, &v);
        if (&v.obj != NULL) { T_fn_800E2514_ref *ref = (T_fn_800E2514_ref *)v.obj; if (ref && --ref->f8 == 0) fn_8037D0E8(ref, 0); }
    }
    a = mode;
    b = arg0->f540;
    fn_80094A08(arg0, arg0->f53C, 0x20001001, &b, &a);
    arg0->f58++;
    break;
case 11:
    Obj803F79D0 *vObj803F79D0 = (Obj803F79D0 *)arg0->f53C;
    arg0->f540 = vObj803F79D0->f80;
    if (arg0->f540 < 0) goto fail;
    ((void (*)(void *))fn_800E2438)(arg0);
    ((void (*)(void *))fn_800E24CC)(arg0);
    arg0->f58++;
case 12:
    if (((s32 (*)(void *))fn_800E24F0)(arg0)) break;
    ((void (*)(void *))fn_800E2438)(arg0);
case 20:
    arg0->f58 = 20;
    c = arg0->f540;
    fn_8009497C(arg0, ((s32)arg0->f538), 0x20001001, (f32 *)&c);
    arg0->f58++;
    break;
case 21:
    Obj803F79D0 *vObj803F79D02 = (Obj803F79D0 *)arg0->f538;
    arg0->f540 = vObj803F79D02->f80;
    ((void (*)(void *))fn_800E2438)(arg0);
    fn_800E24CC(arg0);
    arg0->f58++;
case 22:
    if (((s32 (*)(void *))fn_800E24F0)(arg0)) break;
    fn_800E2438(arg0);
    goto retry;
case 30:
fail:
    {
    s32 d;
    arg0->f58 = 30;
    fn_800C1188((void *)fn_800C136C(), 1);
    d = 0;
    fn_8009429C(arg0, &d);
    }
    break;
}
}
void * fn_800E2E9C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void * fn_800E3D24(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .data 803F7040-803F7088 */
void fn_800074F8();
void fn_8006B61C();
void fn_80093DC0();
void fn_80093E54();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
M2C_UNK lbl_803F7040[18] = {
    0, 0, (M2C_UNK)&fn_800E2374, (M2C_UNK)&fn_80093E54,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_800E2430, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_800E2434,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_803ABC78, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8, (M2C_UNK)&fn_8006B61C, (M2C_UNK)&fn_80093DC0,
    (M2C_UNK)&fn_800E26B0, (M2C_UNK)&fn_800E2CA4
};

/* .rodata 803BA7B8-803BA9B8 */
extern const s32 lbl_803BA7B8[8] = {
    0, 0, 1, 1, 1, 1, 2, 3
};
extern const ItemDef800E22D4 lbl_803BA7D8[72] = {
    {0, 1, 51, 0, 19, 0},
    {1, 2, 51, 1, 19, 1},
    {2, 3, 51, 2, 19, 2},
    {3, 4, 51, 3, 19, 3},
    {4, 5, 51, 4, 19, 4},
    {5, 6, 51, 5, 19, 5},
    {6, 7, 51, 6, 19, 6},
    {7, 59, 51, 13, 19, 13},
    {-1, 0, -1, -1, -1, -1},
    {8, 8, 51, 7, 19, 7},
    {9, 9, 51, 8, 19, 8},
    {10, 10, 51, 9, 19, 9},
    {11, 11, 51, 10, 19, 10},
    {12, 12, 51, 11, 19, 11},
    {13, 13, 51, 12, 19, 12},
    {-1, 0, -1, -1, -1, -1},
    {-1, 0, -1, -1, -1, -1},
    {-1, 0, -1, -1, -1, -1},
    {14, 14, 52, 0, -1, -1},
    {15, 15, 52, 3, -1, -1},
    {16, 16, 52, 6, -1, -1},
    {17, 17, 52, 9, -1, -1},
    {18, 18, 52, 12, -1, -1},
    {19, 19, 52, 15, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {20, 20, 52, 1, -1, -1},
    {21, 21, 52, 4, -1, -1},
    {22, 22, 52, 7, -1, -1},
    {23, 23, 52, 10, -1, -1},
    {24, 24, 52, 13, -1, -1},
    {25, 25, 52, 16, -1, -1},
    {26, 26, 52, 18, -1, -1},
    {27, 27, 52, 19, -1, -1},
    {28, 28, 52, 20, -1, -1},
    {29, 29, 52, 2, -1, -1},
    {30, 30, 52, 5, -1, -1},
    {31, 31, 52, 8, -1, -1},
    {32, 32, 52, 11, -1, -1},
    {33, 33, 52, 14, -1, -1},
    {34, 34, 52, 17, -1, -1},
    {35, 35, 52, 28, -1, -1},
    {36, 36, 52, 29, -1, -1},
    {37, 37, 52, 21, -1, -1},
    {38, 38, 52, 23, -1, -1},
    {39, 39, 52, 24, -1, -1},
    {40, 40, 52, 25, -1, -1},
    {41, 41, 52, 26, -1, -1},
    {42, 42, 52, 27, -1, -1},
    {43, 43, 52, 22, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {44, 44, 51, 14, 19, 14},
    {45, 45, 51, 15, 19, 15},
    {46, 46, 51, 16, 19, 16},
    {47, 47, 51, 17, 19, 17},
    {48, 48, 51, 18, 19, 18},
    {49, 49, 51, 19, 19, 19},
    {51, 51, 51, 20, 19, 20},
    {50, 50, 51, 21, 19, 21},
    {52, 52, 51, 22, 19, 22},
    {53, 53, 51, 23, 19, 23},
    {54, 54, 51, 24, 19, 24},
    {55, 55, 51, 25, 19, 25},
    {56, 56, 51, 26, 19, 26},
    {57, 57, 51, 27, 19, 27},
    {58, 58, 51, 28, 19, 28},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
};
extern const char lbl_803BA988[48] = "def+LONGDAY/BROMIDE\0LD_BROMIDE_VIEWER.BF1";

} /* extern "C" */
