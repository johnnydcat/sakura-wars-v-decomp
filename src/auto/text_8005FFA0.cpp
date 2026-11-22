/* Functions from 0x8005FFA0 to 0x8006063C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E70C4.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803E7038: vtable lbl_803E7038 (auto/text_8005FFA0.c); ctor/dtor fn_8005FFA0; alloc size 0x40 */
#define Obj803E7038_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E7038_f28 *f28; \
    void *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E7038 { Obj803E7038_MEMBERS } Obj803E7038;
/* Obj803E7078: vtable lbl_803E7078 (auto/text_8005FFA0.c); ctor/dtor fn_80060258; alloc size 0x30 */
#define Obj803E7078_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x10]; \
    void *f28; \
    void *f2C;
typedef struct Obj803E7078 { Obj803E7078_MEMBERS } Obj803E7078;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7038_f2C Obj803E7038_f2C;
typedef struct Obj803E7038_f28 Obj803E7038_f28;
typedef struct Obj803E7078_f2C Obj803E7078_f2C;
typedef struct Obj803E7078_f28 Obj803E7078_f28;
typedef struct T_fn_800605F0_arg1 T_fn_800605F0_arg1;
typedef struct T_fn_800605F0_arg1_f44 T_fn_800605F0_arg1_f44;
typedef struct T_fn_800605F0_arg1_f48 T_fn_800605F0_arg1_f48;
#define Obj803E7038_f2C_MEMBERS \
    u32 f0; \
    u32 f4;
struct Obj803E7038_f2C { Obj803E7038_f2C_MEMBERS };
#define Obj803E7038_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    u8 p30[0xC]; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct Obj803E7038_f28 { Obj803E7038_f28_MEMBERS };
#define Obj803E7078_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct Obj803E7078_f2C { Obj803E7078_f2C_MEMBERS };
#define Obj803E7078_f28_MEMBERS \
    u8 unused;
struct Obj803E7078_f28 { Obj803E7078_f28_MEMBERS };
#define T_fn_800605F0_arg1_MEMBERS \
    u8 p0[0x44]; \
    struct T_fn_800605F0_arg1_f44 *f44; \
    struct T_fn_800605F0_arg1_f48 *f48;
struct T_fn_800605F0_arg1 { T_fn_800605F0_arg1_MEMBERS };
#define T_fn_800605F0_arg1_f44_MEMBERS \
    u8 p0[0x48]; \
    struct T_fn_800605F0_arg1_f48 *f48;
struct T_fn_800605F0_arg1_f44 { T_fn_800605F0_arg1_f44_MEMBERS };
#define T_fn_800605F0_arg1_f48_MEMBERS \
    u8 p0[0x44]; \
    struct T_fn_800605F0_arg1_f44 *f44;
struct T_fn_800605F0_arg1_f48 { T_fn_800605F0_arg1_f48_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7078_f28_2 Obj803E7078_f28_2;
typedef struct T_fn_800605F0_arg1_2 T_fn_800605F0_arg1_2;
#define Obj803E7078_f28_2_MEMBERS \
    u8 unused;
struct Obj803E7078_f28_2 { Obj803E7078_f28_2_MEMBERS };
#define T_fn_800605F0_arg1_2_MEMBERS \
    u8 p0[0x44]; \
    void *f44; \
    void *f48;
struct T_fn_800605F0_arg1_2 { T_fn_800605F0_arg1_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7078_f28_3 Obj803E7078_f28_3;
#define Obj803E7078_f28_3_MEMBERS \
    u8 unused;
struct Obj803E7078_f28_3 { Obj803E7078_f28_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7078_f28_4 Obj803E7078_f28_4;
#define Obj803E7078_f28_4_MEMBERS \
    u8 unused;
struct Obj803E7078_f28_4 { Obj803E7078_f28_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7078_f28_5 Obj803E7078_f28_5;
#define Obj803E7078_f28_5_MEMBERS \
    u8 unused;
struct Obj803E7078_f28_5 { Obj803E7078_f28_5_MEMBERS };
extern void *lbl_803E7038[16];
extern void *lbl_803E7078[16];
extern void *lbl_803E70B8[3];
extern void *lbl_803E70C4[3];

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

s32 fn_8000D810(void *arg0);

s32 fn_8001BA80(void);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

void fn_8002359C(void *arg0);


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005FFA0(Obj803E7038 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E7038;
    ((Obj803E5180V *) arg0)->m80021C54();
    return (M2C_UNK) arg0;
}

void *fn_8005FFF0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80060048(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005FFA0(Obj803E7038 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8005FFA0((Obj803E7038 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_800600A8(void) {
    return 0x12F;
}

void fn_800600B0(Obj803E7038 *arg0) {
    M2C_UNK fn_8036B2B4(s32, s32, u32, f32, f32, f32);
    M2C_UNK fn_8036B2EC(s32, s32, f32 *, f32 *, u32);
    f32 spC;
    f32 sp8;
    s32 temp_r0;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r7;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r4_5;
    void *temp_r4_6;
    void *temp_r6;

    temp_r6 = arg0->f28;
    if ((s32) ((Obj803E7038_f28 *)temp_r6)->f2C == 8) {
        temp_r5 = ((Obj803E7038_f2C *)arg0->f2C)->f0;
        if ((__rlwimi((temp_r5 >> 8) & 0xFF00, temp_r5, 8, 24, 31) | (__rlwimi((temp_r5 << 8) & 0xFF0000, temp_r5, 24, 0, 7))) != 0) {
            ((Obj803E7038_f28 *)temp_r6)->f3C = (f32) (((Obj803E7038_f28 *)temp_r6)->f3C + arg0->f30);
            temp_r4 = arg0->f28;
            ((Obj803E7038_f28 *)temp_r4)->f40 = (f32) (((Obj803E7038_f28 *)temp_r4)->f40 + arg0->f34);
            temp_r4_2 = arg0->f28;
            ((Obj803E7038_f28 *)temp_r4_2)->f44 = (f32) (((Obj803E7038_f28 *)temp_r4_2)->f44 + arg0->f38);
            temp_r4_3 = arg0->f28;
            ((Obj803E7038_f28 *)temp_r4_3)->f48 = (f32) (((Obj803E7038_f28 *)temp_r4_3)->f48 + arg0->f3C);
            return;
        }
        ((Obj803E7038_f28 *)temp_r6)->f3C = (f32) (((Obj803E7038_f28 *)temp_r6)->f3C + arg0->f30);
        temp_r4_4 = arg0->f28;
        ((Obj803E7038_f28 *)temp_r4_4)->f40 = (f32) (((Obj803E7038_f28 *)temp_r4_4)->f40 + arg0->f34);
        temp_r4_5 = arg0->f28;
        ((Obj803E7038_f28 *)temp_r4_5)->f44 = (f32) (((Obj803E7038_f28 *)temp_r4_5)->f44 + arg0->f30);
        temp_r4_6 = arg0->f28;
        ((Obj803E7038_f28 *)temp_r4_6)->f48 = (f32) (((Obj803E7038_f28 *)temp_r4_6)->f48 + arg0->f34);
        return;
    }
    temp_r0 = ((Obj803E7038_f28 *)temp_r6)->f20;
    if (temp_r0 != 0) {
        temp_r7 = ((Obj803E7038_f2C *)arg0->f2C)->f4;
        fn_8036B2EC(temp_r0, __rlwimi((temp_r7 >> 8) & 0xFF00, temp_r7, 8, 24, 31) | (__rlwimi((temp_r7 << 8) & 0xFF0000, temp_r7, 24, 0, 7)), &spC, &sp8, temp_r7);
        temp_r5_2 = ((Obj803E7038_f2C *)arg0->f2C)->f4;
        fn_8036B2B4(((Obj803E7038_f28 *)arg0->f28)->f20, __rlwimi((temp_r5_2 >> 8) & 0xFF00, temp_r5_2, 8, 24, 31) | (__rlwimi((temp_r5_2 << 8) & 0xFF0000, temp_r5_2, 24, 0, 7)), temp_r5_2, spC + arg0->f30, sp8 + arg0->f34, spC);
    }
}

typedef struct V_fn_80060220_arg0_a4_e {
    f32 f0;
} V_fn_80060220_arg0_a4_e;
typedef struct V_fn_80060220_arg0_a4 {
    u8 p0[0x30];
    V_fn_80060220_arg0_a4_e a[1];
} V_fn_80060220_arg0_a4;
void fn_80060220(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        ((V_fn_80060220_arg0_a4 *)arg0)->a[arg1].f0 += farg0;
    }
}

void fn_80060240(Obj803E7038 *arg0) {

    arg0->f30 = (f32) 0.0f;
    arg0->f34 = (f32) 0.0f;
    arg0->f38 = (f32) 0.0f;
    arg0->f3C = (f32) 0.0f;
}
void *fn_80060258(Obj803E7078 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978(void *, void *, s32, s32);

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E7078;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *fn_800602A0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800602F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80060258(Obj803E7078 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80060258((Obj803E7078 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80060358(void) {
    return 0x26D;
}

typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords; /* Vec4_8003EB0C as words: C++ would copy it member by member */
typedef struct V_fn_80060360_obj {
    u8 p0[0x10];
    Vec4_8003EB0C f10;
} V_fn_80060360_obj;
void fn_80060360(Obj803E7078 *arg0) {
s32 fn_8001BA80(void);
void fn_8002359C(void *);
void fn_803632F4(s32,void *,s32,u32,u32);
void fn_803633CC(s32,s32,u32,u32);
extern s32 lbl_805709A0;
void *base;
Vec4_8003EB0C v;
void *obj;
u32 raw8;
u32 raw4;
base=(void *)lbl_805709A0;
switch ((s32)ABDA_SWAP32(((Obj803E7078_f2C *)arg0->f2C)->f0)) {
case 0:
obj=arg0->f28;
*(Vec4_8003EB0CWords *)&v = *(Vec4_8003EB0CWords *)&(((V_fn_80060360_obj *)obj)->f10);
fn_8002359C(&v);
raw8=((Obj803E7078_f2C *)arg0->f2C)->f8;
raw4=((Obj803E7078_f2C *)arg0->f2C)->f4;
fn_803632F4((s32)base,&v,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
case 1:
raw8=((Obj803E7078_f2C *)arg0->f2C)->f8;
raw4=((Obj803E7078_f2C *)arg0->f2C)->f4;
fn_803633CC((s32)base,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
}
}

void fn_80060480(void *arg0) {

    ((Obj803E70C4 *)arg0)->f6C = lbl_803E70C4;
    ((Obj803E70C4 *)arg0)->f44 = 0;
    ((Obj803E70C4 *)arg0)->f48 = 0;
}

void *fn_8006049C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *arg0);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_800604DC(Obj803E70B8 *arg0) {

    arg0->fE0 = lbl_803E70B8;
    fn_80060480(arg0);
    fn_80060480((char *) arg0 + 0x70);
    arg0->f44 = 0;
    arg0->f48 = (s32) arg0 + 0x70;
    arg0->fB4 = arg0;
    arg0->fB8 = 0;
    return arg0;
}

void *fn_80060538(Obj803E70B8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->f48 = 0;
        arg0->fB4 = 0;
        fn_8006049C((char *) arg0 + 0x70, -1);
        fn_8006049C(arg0, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_800605AC_var_r5 {
    u8 p0[0x48];
    void * f48;
} V_fn_800605AC_var_r5;
typedef struct V_fn_800605AC_arg1 {
    u8 p0[0x44];
    void * f44;
    void * f48;
} V_fn_800605AC_arg1;
s32 fn_800605AC(Obj803E70B8 *arg0, void *arg1) {
    void *var_r5;

    for (var_r5 = ((void *)arg0->f48); var_r5 != NULL; var_r5 = ((void *)((Obj803E70B8 *)var_r5)->f48)) {
        if (var_r5 == arg1) {
            return 1;
        }
    }
    var_r5 = arg0->fB4;
    ((V_fn_800605AC_var_r5 *)var_r5)->f48 = arg1;
    ((V_fn_800605AC_arg1 *)arg1)->f44 = var_r5;
    ((V_fn_800605AC_arg1 *)arg1)->f48 = (char *) arg0 + 0x70;
    arg0->fB4 = arg1;
    return 1;
}

void fn_800605F0(void *arg0, void *arg1) {
    void *temp_r3;
    void *temp_r3_2;

    temp_r3 = ((T_fn_800605F0_arg1 *)arg1)->f44;
    if (temp_r3 != NULL) {
        ((T_fn_800605F0_arg1_f44 *)temp_r3)->f48 = ((T_fn_800605F0_arg1 *)arg1)->f48;
    }
    temp_r3_2 = ((T_fn_800605F0_arg1 *)arg1)->f48;
    if (temp_r3_2 != NULL) {
        ((T_fn_800605F0_arg1_f48 *)temp_r3_2)->f44 = ((T_fn_800605F0_arg1 *)arg1)->f44;
    }
    ((T_fn_800605F0_arg1_2 *)arg1)->f44 = NULL;
    ((T_fn_800605F0_arg1_2 *)arg1)->f48 = NULL;
}

s32 fn_80060628(s32 arg0, s32 arg1) {
    return arg0 != arg1;
}

/* .data 0x803E7038-0x803E70D0 */
void *lbl_803E7038[16] = {
    0, 0, &fn_8005FFF0, &fn_80022C3C,
    &fn_800600B0, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80060220, &fn_80060240
};
void *lbl_803E7078[16] = {
    0, 0, &fn_800602A0, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80060360, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E70B8[3] = {
    0, 0, &fn_80060538
};
void *lbl_803E70C4[3] = {
    0, 0, &fn_80060628
};

} /* extern "C" */
