/* Functions from 0x800FAAD8 to 0x800FAF68, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F94A4_f21C Obj803F94A4_f21C;
typedef struct Obj803F94A4_f46C Obj803F94A4_f46C;
typedef struct Obj803F94A4_f21C_f18 Obj803F94A4_f21C_f18;
typedef struct T_fn_800FAAD8_var_r3 T_fn_800FAAD8_var_r3;
#define Obj803F94A4_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F94A4_f21C_f18 *f18; \
    void *f1C;
struct Obj803F94A4_f21C { Obj803F94A4_f21C_MEMBERS };
#define Obj803F94A4_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803F94A4_f46C { Obj803F94A4_f46C_MEMBERS };
#define Obj803F94A4_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F94A4_f21C_f18 { Obj803F94A4_f21C_f18_MEMBERS };
#define T_fn_800FAAD8_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FAAD8_var_r3 { T_fn_800FAAD8_var_r3_MEMBERS };

extern void *lbl_803F9450[];
extern void *lbl_803F94A4[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800FABB8(s32 arg0);
void * fn_800FABF4(Obj803F94A4 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800FAC98(s32 arg0, s32 arg1);
s32 fn_800FADF8(void *arg0, s32 arg1);
M2C_UNK fn_800FAE70(void *arg0, s32 arg1);
void fn_800FAEE0(s32 arg0, s32 arg1);
void fn_800FAEE8(s32 arg0);
void fn_800FAEF0(s32 arg0);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F9450[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAE70, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAEF0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F94A4[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FADF8, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800FABB8, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAEE0, (void *)fn_800F0478, (void *)fn_800FAEE8, (void *)fn_800FAC98, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800FABF4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};

static inline void SelectionChange(void *obj, s32 oldValue, s32 newValue) {
    ((UnkSelectionOwner *)obj)->selection.v06(oldValue);
    ((UnkSelectionOwner *)obj)->selection.v03(newValue, 1);
}

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);

void *fn_800FAAD8(Obj803F94A4 *arg0) {
    
    M2C_UNK fn_801A3E10(void *a);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;
    M2C_UNK fn_801B3040(void *,s32,s32);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803F94A4);
    arg0->f34 = ((u8 *)lbl_803F94A4) + 0x38;
    arg0->f4CC = 0;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= ((Obj803F94A4_f21C *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((Obj803F94A4_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_800FAAD8_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_800FAAD8_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    p = fn_801B3700(arg0, var_r4, 0xEA60, 0);
    fn_801B3040(p, ((Obj803F94A4_f46C *)arg0->f46C)->f90, -1);
    return arg0;
}

void fn_800FABB8(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84(arg0, 0xEA60);
    fn_801A47CC(arg0);
}

void *fn_800FABF4(Obj803F94A4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80192BB8(void *, void *, s32, s32, s32);
    
    void *obj;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg1 == 0x15) {
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            fn_80192BB8(obj, arg0, arg1, arg2, arg3);
            ((Obj80405854 *)obj)->f10 = ((u8 *)lbl_803F9450);
            ((Obj80405854 *)obj)->f34 = ((u8 *)lbl_803F9450) + 0x38;
            ((Obj80405854 *)obj)->f48 |= 8;
        }
        return obj;
    }
    return NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800FAC98(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_801B4334(s32,s32);
    f64 fn_802240F0(f64);
    f32 fn_80381560(s32);
                
    f32 total;
    f32 delta;
    f32 value;
    f32 ratio;
    s32 state;
    s32 obj;
    fn_801BC2B8((void *)arg0,arg1);
    if (arg1 == 14) {
        value = ((Obj803F94A4 *)arg0)->f3D8;
        if (value < 0.0f) delta = -(f32)fn_802240F0(-value);
        else delta = (f32)fn_802240F0(value);
        total = fn_80381560(((Obj803F94A4 *)arg0)->f6E);
        total += delta;
        if (total <= 0.0f) state = 3;
        else {
            ratio = total / fn_80381560(((Obj803F94A4 *)arg0)->f6C);
            if (ratio > 1.0f) ratio = 1.0f;
            if (ratio < 0.0f) ratio = 0.0f;
            if (0.333333343f >= ratio) state = 2;
            else state = 0.666666687f >= ratio;
        }
        if (((Obj803F94A4 *)arg0)->f4CC != state) {
            obj = fn_801B4334(arg0,0xEA60);
            if (obj != 0) {
                SelectionChange((void *)obj,((Obj803F94A4 *)arg0)->f4CC,state);
                ((Obj803F94A4 *)arg0)->f4CC = state;
            }
        }
    }
}
#pragma global_optimizer reset

s32 fn_800FADF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_800FAE70(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_800FAEE0(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FADF8(void *, s32);
    fn_800FADF8((void *)(arg0 - 0x34), arg1);
}

void fn_800FAEE8(s32 arg0) {
    void fn_800FAC98(s32, s32);
    ((void (*)(s32))fn_800FAC98)(arg0 - 0x34);
}

void fn_800FAEF0(s32 arg0) {
    M2C_UNK fn_800FAE70(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800FAE70)(arg0 - 0x34);
}

void fn_800FAEF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800FAF68(void *arg0);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F4);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, s32, s32, s32, s32))fn_800FAF68)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FAF68(void *arg0);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

} /* extern "C" */
