/* Functions from 0x80102848 to 0x80102CBC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803FA5A8: vtable lbl_803FA5A8 (auto/text_80102848.c) */
#define Obj803FA5A8_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FA5A8_f4C *f4C;
typedef struct Obj803FA5A8 { Obj803FA5A8_MEMBERS } Obj803FA5A8;
/* Obj803FA608: vtable lbl_803FA608 (auto/text_80102848.c) */
#define Obj803FA608_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct Obj803FA608 { Obj803FA608_MEMBERS } Obj803FA608;
/* Obj803FA5A8_f4C: pointer type inferred from use (tinf): pointee of Obj803FA5A8.f4C */
#define Obj803FA5A8_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct Obj803FA5A8_f4C { Obj803FA5A8_f4C_MEMBERS } Obj803FA5A8_f4C;
/* S80102964_obj: pointer type inferred from use (tinf): fn_80102964:obj */
#define S80102964_obj_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct S80102964_obj { S80102964_obj_MEMBERS } S80102964_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };

extern void *lbl_803FA5A8[];
extern void *lbl_803FA608[];

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_8010288C(Obj803FA608 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80102964(Obj803FA5A8 *arg0, s32 arg1);
s32 fn_80102B4C(void *arg0, s32 arg1);
M2C_UNK fn_80102BC4(void *arg0, s32 arg1);
void fn_80102C34(s32 arg0, s32 arg1);
void fn_80102C3C(s32 arg0);
void fn_80102C44(s32 arg0);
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
void *lbl_803FA5A8[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80102BC4, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80102C3C, (void *)fn_8019A3D0, (void *)fn_80102C44, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80102964 };
void *lbl_803FA608[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80102B4C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80102C34, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8010288C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void *fn_8001787C(s32);

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

void *fn_80102848(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FA608);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FA608) + 0x38;
    return arg0;
}

s32 fn_8010288C(Obj803FA608 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80102920(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0xE) {
        temp_r3 = fn_8001787C(0x88);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80102920(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void *fn_80102920(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FA5A8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FA5A8) + 0x38;
    return arg0;
}

#pragma push
void fn_80102964(Obj803FA5A8 *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
                                    
    void *owner;
    u32 n;
    void **objs;

    owner = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL;
    n = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
    objs = (void **)(lbl_8056FFBC + 0xBB4);
    switch (arg1) {
    case 0x2C:
    case 0x2D:
        { void *obj;
        for (u32 i = 0; i < n; ++i) {
            obj = *objs;
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 1.0f, 0.0f, 0.0f);
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 8.0f, 0.0f, 0.0f);
            ++objs;
        }
        }
        break;
    case 0x2E:
        { u32 i; void *obj;
        for (i = 0; i < n; ++i) {
            obj = *objs;
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 16.0f, 0.0f, 0.0f);
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 23.0f, 0.0f, 0.0f);
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 30.0f, 0.0f, 0.0f);
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 37.0f, 0.0f, 0.0f);
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 44.0f, 0.0f, 0.0f);
            fn_801AF724(owner, arg0->f4C->f90, ((S80102964_obj *)obj)->f90, 0, 1, 51.0f, 0.0f, 0.0f);
            ++objs;
        }
        }
        break;
    }
}
#pragma pop

s32 fn_80102B4C(void *arg0, s32 arg1) {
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

M2C_UNK fn_80102BC4(void *arg0, s32 arg1) {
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

void fn_80102C34(s32 arg0, s32 arg1) {
    M2C_UNK fn_80102B4C(void *, s32);
    fn_80102B4C((void *)(arg0 - 0x34), arg1);
}

void fn_80102C3C(s32 arg0) {
    M2C_UNK fn_80102BC4(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80102BC4)(arg0 - 0x34);
}

void fn_80102C44(s32 arg0) {
    void fn_80102964(Obj803FA5A8 *arg0, s32 arg1);
    ((void (*)(s32))fn_80102964)(arg0 - 0x34);
}

void fn_80102C4C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80102CBC(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x5A8);
    if (temp_r3 != NULL) {
        fn_80102CBC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80102CBC(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

} /* extern "C" */
