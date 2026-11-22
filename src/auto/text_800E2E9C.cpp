/* Functions from 0x800E2E9C to 0x800E3D24, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800E3108_o: object behind fn_800E3108:o (inferred from its accesses, s51) */
#define T800E3108_o_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    u8 p38[0x4]; \
    s32 f3C;
typedef struct T800E3108_o { T800E3108_o_MEMBERS } T800E3108_o;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800E33E4_slot T_fn_800E33E4_slot;
typedef struct T_fn_800E33E4_slot_fAC T_fn_800E33E4_slot_fAC;
typedef struct T_fn_800E3554_temp_r3 T_fn_800E3554_temp_r3;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800E33E4_slot_MEMBERS \
    u8 p0[0xAC]; \
    struct T_fn_800E33E4_slot_fAC *fAC;
struct T_fn_800E33E4_slot { T_fn_800E33E4_slot_MEMBERS };
#define T_fn_800E33E4_slot_fAC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800E33E4_slot_fAC { T_fn_800E33E4_slot_fAC_MEMBERS };
#define T_fn_800E3554_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800E3554_temp_r3 { T_fn_800E3554_temp_r3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800E33E4_slot_2 T_fn_800E33E4_slot_2;
#define T_fn_800E33E4_slot_2_MEMBERS \
    u8 p0[0xAC]; \
    void *fAC;
struct T_fn_800E33E4_slot_2 { T_fn_800E33E4_slot_2_MEMBERS };
extern const u8 lbl_803BA9B8[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7158[];

void fn_8037D0E8(void *, s32);

static inline s32 GetRes3C_E3108(void *o) { return (((Obj803F79D0 *)o)->f4 & 0x20000000) ? ((Obj803F79D0 *)o)->f3C : 0; }

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

M2C_UNK fn_8000D82C(s32);
void *fn_8001787C(s32);

M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

struct VObj10 {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
};
s32 fn_80092BDC(u64);
static inline s32 PadTrigger(u64 mask) {
    return fn_80092BDC(mask);
}
s32 fn_80092B6C(s32, s32);

M2C_UNK fn_80093D04(void *, s32);

M2C_UNK fn_8001B480(s32, s32, s32, s32);

M2C_UNK fn_8000CD34(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_803AC664(void *, ...);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

void * fn_800AE494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

void * fn_800BC744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

void *fn_800E2E9C(Obj803F7158 *arg0,s32 arg1,s32 arg2,s32 arg3){
M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);

s32 size;
s32 *p;
fn_800EF33C(arg0,arg1);
arg0->f10=((u8 *)lbl_803F7158);
arg0->f94=0;arg0->f98=0;arg0->f9C=0;
arg0->fA0=0.0f;
if(arg3>0){
size=arg3*16;arg0->fA8=arg3;
p=(s32*)fn_8000D7B8(size);arg0->fA4=p;
fn_8037EDD0((s32)p,arg2,size);
}else{
arg0->fA8=1;
p=(s32*)fn_8000D7B8(16);arg0->fA4=p;
*p=-1;
arg0->fA4[1]=-1;
arg0->fA4[3]=-1;
arg0->fA4[2]=3;
}
arg0->fAC=0;arg0->fB0=0;arg0->fB4=0;
return arg0;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
typedef struct T800E2F84_e {
    u8 p0[0xAC];
    Obj803DFE00V *fAC;
} T800E2F84_e;
void *fn_800E2F84(Obj803F7158 *arg0, s32 arg1) {
 
    Obj803DFE00V *p;
    Obj803DFE00V *q;
    s32 offset;
    s32 i;

    if (arg0) {
        p = ((Obj803DFE00V *)arg0->f98);
        arg0->f10 = ((u8 *)lbl_803F7158);
        if (p) {
            delete p;
            arg0->f98 = 0;
        }
        q = ((Obj803DFE00V *)arg0->f94);
        if (q) {
            q->m800074F8();
            arg0->f94 = 0;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            q = ((T800E2F84_e *)((u8 *)arg0 + offset))->fAC;
            if (q) {
                q->m800074F8();
                ((T800E2F84_e *)((u8 *)arg0 + offset))->fAC = 0;
            }
        }
        if (arg0->fA4) {
            fn_8000D82C(((s32)arg0->fA4));
            arg0->fA4 = 0;
        }
        if (arg0) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset

void fn_800E309C(Obj803F7158 *arg0) {
    s32 fn_800E33E4(Obj803F7158 *, s32);

    if (!(arg0->f4 & 0x8000)) {
        return;
    }
    if (fn_800E33E4(arg0, 0) == 0) {
        return;
    }
    if (fn_800E33E4(arg0, 1) == 0) {
        return;
    }
    if (fn_800E33E4(arg0, 2) == 0) {
        return;
    }
}

void fn_800E3104(void) {

}

typedef struct T800E3108_e {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x2C];
    VMotion *f120;
} T800E3108_e;
void fn_800E3108(Obj803F7158 *arg0) {
    M2C_UNK fn_8001FFA0(s32, s32, u32, s32, s32, s32);
    s32 fn_800E3554(void *, s32);
    s32 fn_800E35D8(Obj803F7158 *);
    u8 *q;
    s32 i;
    s32 res;
    void *o;

    o = arg0->f94;
    res = (((T800E3108_o *)o)->f4 & 0x20000000) ? ((T800E3108_o *)o)->f34 : 0;
    if (fn_800E35D8(arg0) == 2) {
        if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(1);
        if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(2);
        if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(3);
        if (fn_800E3554(arg0, 0) != 0) {
            o = arg0->fAC;
            fn_8001FFA0(res, (((T800E3108_o *)o)->f4 & 0x20000000) ? ((T800E3108_o *)o)->f3C : 0, 0x48544558, 0, 0, 0);
            if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v03(1, 1);
        }
        if (fn_800E3554(arg0, 1) != 0) {
            o = arg0->fB0;
            fn_8001FFA0(res, (((T800E3108_o *)o)->f4 & 0x20000000) ? ((T800E3108_o *)o)->f3C : 0, 0x48544558, 1, 0, 0);
            o = arg0->fB0;
            fn_8001FFA0(res, (((T800E3108_o *)o)->f4 & 0x20000000) ? ((T800E3108_o *)o)->f3C : 0, 0x48544558, 2, 0, 0);
            if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v03(2, 1);
            if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v03(3, 1);
        }
    } else {
        q = (u8 *)arg0;
        for (i = 0; i < 3; i++, q += 4) {
            if (((Obj803F7158 *)q)->fAC != NULL && (((Obj803F79D0 *)((Obj803F7158 *)q)->fAC)->f4 & 0x20000000)) {
                fn_8001FFA0(res, GetRes3C_E3108(((Obj803F7158 *)q)->fAC), 0x48544558, i, 0, 0);
                if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(i + 1);
                if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v03(i + 1, 1);
            } else {
                if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(i + 1);
            }
        }
    }
}

s32 fn_800E33E4(Obj803F7158 *arg0, s32 arg1);

typedef struct T800E33E4_a_elem {
    u8 p0[0x8];
    s32 f8;
    s32 fC;
} T800E33E4_a_elem;
s32 fn_800E33E4(Obj803F7158 *arg0, s32 arg1) {
    struct Str { u8 pad[8]; s32 ref; };
    s32 fn_800E35D8(Obj803F7158 *);
    void *fn_8001787C(s32);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC664(void *, ...);

    extern void *lbl_8056FC10;
    struct Str *str;
    struct Str *s;
    void *p;
    void *text;
    void **slot;
    s32 i;

    if (arg1 > fn_800E35D8(arg0)) {
        return 1;
    }
    slot = (void **)((u8 *)arg0 + arg1 * 4);
    if (((T_fn_800E33E4_slot *)slot)->fAC == NULL) {
        i = arg0->f9C;
        switch (arg1) {
        case 1:
            do {
                if (--i < 0) {
                    i = arg0->fA8 - 1;
                }
            } while (((T800E33E4_a_elem *)arg0->fA4)[i].f8 != 0);
            break;
        case 2:
            do {
                if (++i == arg0->fA8) {
                    i = 0;
                }
            } while (((T800E33E4_a_elem *)arg0->fA4)[i].f8 != 0);
            break;
        }
        str = (Str *)NULL;
        fn_803AC664(&str, lbl_803BA9B8, ((T800E33E4_a_elem *)arg0->fA4)[i].fC);
        p = fn_8001787C(0x48);
        if (p != NULL) {
            if (str != NULL) {
                text = (u8 *)str + 0xC;
            } else {
                text = lbl_8056FC10;
            }
            p = fn_800BC744(p, (s32)arg0, (s32)(lbl_803BA9B8 + 0x13), (s32)text, 0);
        }
        ((T_fn_800E33E4_slot_2 *)slot)->fAC = p;
        s = str;
        if (s != NULL && --s->ref == 0) {
            fn_8037D0E8(s, 0);
        }
    }
    return (((T_fn_800E33E4_slot *)slot)->fAC->f4 >> 0x1D) & 1;
}

s32 fn_800E3554(void *arg0, s32 arg1);

typedef struct T800E3554_a {
    u8 p0[0xAC];
    void *fAC[1];
} T800E3554_a;
s32 fn_800E3554(void *arg0, s32 arg1) {
    s32 fn_800E35D8(Obj803F7158 *);
    void *temp_r3;

    if (fn_800E35D8((Obj803F7158 *)arg0) == 1) {
        arg1 = 0;
    }
    if (fn_800E35D8((Obj803F7158 *)arg0) == 2 && arg1 != 0) {
        arg1 = 1;
    }
    temp_r3 = ((T800E3554_a *)arg0)->fAC[arg1];
    if (temp_r3 == NULL) {
        return 0;
    }
    return (((T_fn_800E3554_temp_r3 *)temp_r3)->f4 >> 0x1D) & 1;
}

s32 fn_800E35D8(Obj803F7158 *arg0);

typedef struct T800E35D8_e {
    u8 p0[0x8];
    s32 f8;
} T800E35D8_e;
s32 fn_800E35D8(Obj803F7158 *arg0) {
    s32 n;
    s32 offset;
    s32 count;
    s32 i;

    n = arg0->fA8;
    count = 0;
    offset = 0;
    for (i = 0; i < n; i++) {
        if (((T800E35D8_e *)((u8 *) arg0->fA4 + offset))->f8 == 0) {
            count += 1;
        }
        offset += 0x10;
    }
    return count;
}

void fn_800E3618(Obj803F7158 *arg0) {
    void fn_8009429C(void *, s32 *);

    s32 spC;
    s32 sp8;
    u32 flags;
    void *p;
    switch (arg0->f58) {
    case -1:
    cancel:
        arg0->f58 = -1;
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    case 0:
        p = fn_8001787C(0x164);
        if (p) p = fn_800AE494(p, (s32)arg0, (s32)(lbl_803BA9B8 + 0x13), (s32)(lbl_803BA9B8 + 0x27), 1);
        arg0->f94 = p;
        arg0->f58++;
    case 1:
        flags = ((Obj803F79D0 *)arg0->f94)->f4;
        if (!(flags & 0x80000000)) {
            if (!(flags & 0x40000000) && (flags & 0x20000000)) {
                sp8 = 0;
                fn_8009429C(arg0, &sp8);
            } else goto cancel;
        }
        break;
    }
}

typedef struct T800E3108_e_2 {
    u8 p0[0x120];
    void *f120;
} T800E3108_e_2;
typedef struct T800E3108_e_3 {
    u8 p0[0x120];
    s32 f120;
} T800E3108_e_3;
typedef struct T800E36EC_p {
    u8 p0[0xE4];
    s32 fE4;
} T800E36EC_p;
void fn_800E36EC(Obj803F7158 *arg0) {
    void *fn_800AEC00(void *, s32, s32);
    s32 fn_800E3554(void *, s32);
    s32 fn_800E35D8(Obj803F7158 *);
    void fn_800E3108(Obj803F7158 *);
    s32 fn_800C136C(void);
    s32 fn_800C11BC(void *);
    s32 fn_800C11D4(void *);
    void fn_800C1188(void *, s32);
    s32 fn_80092B6C(s32, s32);
    void fn_8009429C(void *, s32 *);
            
    void *p;
    u8 *q;
    s32 i;
    f32 dt;
    s32 sp8;

    switch (arg0->f58) {
    case 0:
        arg0->f9C = arg0->f38;
        p = fn_800AEC00(arg0->f94, 0, 0);
        arg0->f98 = p;
        ((T800E36EC_p *)p)->fE4 = 3;
        ((T800E3108_e *)arg0->f98)->fE8 = 0;
        ((T800E3108_e *)arg0->f98)->fF0 |= 0x2000;
        ((T800E3108_e *)arg0->f98)->fF0 |= 0x1000;
        arg0->f4 |= 0x8000;
        arg0->f58++;
        break;
    case 1:
        if (fn_800E3554(arg0, 0) == 0) {
            break;
        }
        fn_800E3108(arg0);
        arg0->f58++;
    case 2:
        fn_800C11BC((void *)fn_800C136C());
        arg0->f58++;
        break;
    case 3:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            break;
        }
    case 10:
    state10:
        arg0->f58 = 10;
        if (fn_800E35D8(arg0) > 1) {
            if (PadTrigger(0x40000000) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state15;
            }
            if (PadTrigger(0x80000000) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state20;
            }
        }
        if (fn_80092B6C(0, 0x200020) == 0) {
            break;
        }
        fn_8000CD34(2, 0, 0);
        goto state50;
    case 15:
    state15:
        arg0->f58 = 15;
        if (fn_800E3554(arg0, 1) == 0) {
            break;
        }
        fn_800E3108(arg0);
        if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v03(0xC, 1);
        if (((T800E3108_e_2 *)arg0->f98)->f120 != NULL) fn_8001B480(((T800E3108_e_3 *)arg0->f98)->f120, 0xC, 0, 0);
        if (((T800E3108_e_2 *)arg0->f98)->f120 != NULL) fn_8001B480(((T800E3108_e_3 *)arg0->f98)->f120, 0, 0, 1);
        arg0->fA0 = 15.0f;
        arg0->f58++;
        break;
    case 16:
        dt = (f32)(u32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        arg0->fA0 -= dt;
        if (arg0->fA0 > 0.0f) {
            break;
        }
        if (fn_800E35D8(arg0) == 2) {
            p = arg0->fAC;
            arg0->fAC = arg0->fB0;
            arg0->fB0 = p;
        } else {
            if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(3);
            if (arg0->fB4 != NULL) {
                ((VObj10 *)arg0->fB4)->v11();
                arg0->fB4 = NULL;
            }
            arg0->fB4 = arg0->fAC;
            arg0->fAC = arg0->fB0;
            arg0->fB0 = NULL;
        }
        do {
            if (--arg0->f9C < 0) {
                arg0->f9C = arg0->fA8 - 1;
            }
        } while (((T800E33E4_a_elem *)arg0->fA4)[arg0->f9C].f8 != 0);
        goto state10;
    case 20:
    state20:
        arg0->f58 = 20;
        if (fn_800E3554(arg0, 2) == 0) {
            break;
        }
        fn_800E3108(arg0);
        if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v03(0xB, 1);
        if (((T800E3108_e_2 *)arg0->f98)->f120 != NULL) fn_8001B480(((T800E3108_e_3 *)arg0->f98)->f120, 0xB, 0, 0);
        if (((T800E3108_e_2 *)arg0->f98)->f120 != NULL) fn_8001B480(((T800E3108_e_3 *)arg0->f98)->f120, 0, 0, 2);
        arg0->fA0 = 15.0f;
        arg0->f58++;
        break;
    case 21:
        dt = (f32)(u32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        arg0->fA0 -= dt;
        if (arg0->fA0 > 0.0f) {
            break;
        }
        if (fn_800E35D8(arg0) == 2) {
            p = arg0->fAC;
            arg0->fAC = arg0->fB0;
            arg0->fB0 = p;
        } else {
            if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(2);
            if (arg0->fB0 != NULL) {
                ((VObj10 *)arg0->fB0)->v11();
                arg0->fB0 = NULL;
            }
            arg0->fB0 = arg0->fAC;
            arg0->fAC = arg0->fB4;
            arg0->fB4 = NULL;
        }
        do {
            if (++arg0->f9C >= arg0->fA8) {
                arg0->f9C = 0;
            }
        } while (((T800E33E4_a_elem *)arg0->fA4)[arg0->f9C].f8 != 0);
        goto state10;
    case 50:
    state50:
        arg0->f58 = 50;
        arg0->f4 &= ~0x8000;
        if (((T800E3108_e_2 *)arg0->f98)->f120 != NULL) fn_8001B480(((T800E3108_e_3 *)arg0->f98)->f120, 0xD, 0, 1);
        arg0->fA0 = 20.0f;
        arg0->f58++;
        break;
    case 51:
        dt = (f32)(u32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        arg0->fA0 -= dt;
        if (arg0->fA0 > 0.0f) {
            break;
        }
        fn_800C1188((void *)fn_800C136C(), 1);
        q = (u8 *)arg0;
        for (i = 0; i < 3; i++, q += 4) {
            if (((T800E3108_e *)arg0->f98)->f120 != NULL) ((T800E3108_e *)arg0->f98)->f120->v06(i + 1);
            if (((Obj803F7158 *)q)->fAC != NULL) {
                ((VObj10 *)((Obj803F7158 *)q)->fAC)->v11();
                ((Obj803F7158 *)q)->fAC = NULL;
            }
        }
        if (arg0->f98 != NULL) {
            delete ((Obj803DFE00V *)arg0->f98);
            arg0->f98 = NULL;
        }
        sp8 = arg0->f9C;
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
void *lbl_803F7158[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E2F84, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800E309C, (void *)fn_803ABC6C, (void *)fn_800E3104, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800E3618, (void *)fn_800E36EC };

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .rodata 803BA9B8-803BA9F8 */
extern const u8 lbl_803BA9B8[64] = {
    0x4C, 0x44, 0x5F, 0x42, 0x52, 0x4F, 0x4D, 0x49, 0x44, 0x45, 0x25, 0x30, 0x32, 0x64, 0x2E, 0x48,
    0x54, 0x58, 0, 0x64, 0x65, 0x66, 0x2B, 0x4C, 0x4F, 0x4E, 0x47, 0x44, 0x41, 0x59, 0x2F, 0x42,
    0x52, 0x4F, 0x4D, 0x49, 0x44, 0x45, 0, 0x4C, 0x44, 0x5F, 0x42, 0x52, 0x4F, 0x4D, 0x49, 0x44,
    0x45, 0x5F, 0x4D, 0x41, 0x49, 0x4E, 0x2E, 0x42, 0x46, 0x58, 0, 0, 0, 0, 0, 0
};

} /* extern "C" */
