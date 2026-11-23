/* Functions from 0x800F0BA0 to 0x800F0E94, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803F7E18: vtable lbl_803F7E18 (auto/text_800F0BA0.c) */
#define Obj803F7E18_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; /* the base subobject built by fn_8019A248 */ \
    u8 p38[0x14]; \
    struct T_fn_800F0CA8_obj *f4C;
typedef struct Obj803F7E18 { Obj803F7E18_MEMBERS } Obj803F7E18;
/* T_fn_800F0BA0_arg0: the object of vtable lbl_803F7E78 (what arg0 of fn_800F0BA0 points to) */
typedef struct T_fn_800F0BA0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x2A8]; s32 f2E0; } T_fn_800F0BA0_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_800F0CA8_obj T_fn_800F0CA8_obj;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct T_lbl_8056FF88 *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_800F0CA8_obj_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94;
struct T_fn_800F0CA8_obj { T_fn_800F0CA8_obj_MEMBERS };

extern void *lbl_803F7E18[];
extern void *lbl_803F7E78[];

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void * fn_800F0BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800F0CA8(Obj803F7E18 *arg0, s32 arg1);
void fn_800F0D20(void);
M2C_UNK fn_800F0D24(T_fn_800F0BA0_arg0 *arg0, s32 arg1);
s32 fn_800F0D9C(Obj803F7E18 *arg0, s32 arg1);
void fn_800F0E0C(s32 arg0);
void fn_800F0E14(s32 arg0, s32 arg1);
void fn_800F0E1C(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_801BC2B8();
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
void *lbl_803F7E18[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0D9C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0E14, (void *)fn_8019A3D0, (void *)fn_800F0E1C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800F0CA8 };
void *lbl_803F7E78[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0D24, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0E0C, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F0BE4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void *fn_8001787C(s32);

extern M2C_UNK lbl_8056FF88;

void *fn_800F0BA0(T_fn_800F0BA0_arg0 *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    arg0->f10 = lbl_803F7E78;
    arg0->f34 = &lbl_803F7E78[14];
    return arg0;
}

void *fn_800F0BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F0C64();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F0C64(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void * fn_800F0C64(Obj803F7E18 *arg0);
void *fn_800F0C64(Obj803F7E18 *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    arg0->f10 = lbl_803F7E18;
    arg0->f34 = &lbl_803F7E18[14];
    return arg0;
}

#pragma push
#pragma cats on

void fn_800F0CA8(Obj803F7E18 *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    T_lbl_8056FFBC_fBB4 *other;
    T_fn_800F0CA8_obj *obj;
    s32 type;
    T_lbl_8056FF88 *p;

    obj = arg0->f4C;
    type = obj->f94;
    if (type == 0x66) {
        if (arg1 != 0x2E) goto out;
    } else if (type == 0x6E) {
        if (arg1 != 0x30) goto out;
    }
    p = (void *) lbl_8056FF88;
    other = lbl_8056FFBC->fBB4;
    if (p != NULL) {
        p = p->f88;
    } else {
        p = NULL;
    }
    if (p != NULL) {
        fn_801AF724(p, obj->f90, other->f90, 0, 1,
                    95.0f, 0.0f, 0.0f);
    }
out:
    return;
}
#pragma pop

void fn_800F0D20(void) {

}

M2C_UNK fn_800F0D24(T_fn_800F0BA0_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C(&arg0->f2E0, -1);
            fn_8019A2F0(&arg0->f34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_800F0D9C(Obj803F7E18 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0(&arg0->f34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_800F0E0C(s32 arg0) {
    M2C_UNK fn_800F0D24();
    fn_800F0D24((T_fn_800F0BA0_arg0 *)(arg0 - offsetof(T_fn_800F0BA0_arg0, f34)));
}

void fn_800F0E14(s32 arg0, s32 arg1) {
    s32 fn_800F0D9C(Obj803F7E18 *, s32);
    fn_800F0D9C((Obj803F7E18 *)((char *) arg0 - offsetof(Obj803F7E18, f34)), arg1);
}

void fn_800F0E1C(s32 arg0, s32 arg1) {
    void fn_800F0CA8(Obj803F7E18 *, s32);
    fn_800F0CA8((Obj803F7E18 *)((char *) arg0 - offsetof(Obj803F7E18, f34)), arg1);
}

void fn_800F0E24(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0E94();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0E94(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F0E94(void *arg0);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

