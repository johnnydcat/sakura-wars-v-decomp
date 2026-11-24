/* Functions from 0x8005FFA0 to 0x8006063C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E70C4.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction303: vtable AbkAction303_vtbl (auto/text_8005FFA0.c); ctor/dtor AbkAction303_ctor; alloc size 0x40 */
#define Obj803E7038_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    struct Obj803E7038_f28 *f28; \
    struct Obj803E7038_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction303 { Obj803E7038_MEMBERS } AbkAction303;
/* AbkAction621: vtable AbkAction621_vtbl (auto/text_8005FFA0.c); ctor/dtor AbkAction621_ctor; alloc size 0x30 */
typedef struct AbkAction621 {
    u8 p0[0x4];
    void *f4;
    u8 p8[0xC];
    s32 f14;
    u8 p18[0x10];
    struct V_fn_80060360_obj *f28;
    struct Obj803E7078_f2C *f2C;
} AbkAction621;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7038_f2C Obj803E7038_f2C;
typedef struct Obj803E7038_f28 Obj803E7038_f28;
typedef struct Obj803E7078_f2C Obj803E7078_f2C;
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
#define T_fn_800605F0_arg1_f44_MEMBERS \
    u8 p0[0x48]; \
    struct T_fn_800605F0_arg1_f48 *f48;
struct T_fn_800605F0_arg1_f44 { T_fn_800605F0_arg1_f44_MEMBERS };
#define T_fn_800605F0_arg1_f48_MEMBERS \
    u8 p0[0x44]; \
    struct T_fn_800605F0_arg1_f44 *f44;
struct T_fn_800605F0_arg1_f48 { T_fn_800605F0_arg1_f48_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800605F0_arg1_2 T_fn_800605F0_arg1_2;
typedef struct T_fn_800605F0_arg1_2 {
    u8 p0[0x44];
    T_fn_800605F0_arg1_f44 *f44;
    T_fn_800605F0_arg1_f48 *f48;
} T_fn_800605F0_arg1_2;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction303_vtbl[16];
extern void *AbkAction621_vtbl[16];
extern void *Obj803E70B8_vtbl[3];
extern void *Obj803E70C4_vtbl[3];

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

s32 GnkDelete(void *arg0);

s32 fn_8001BA80(void);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

void AbkClampColor(void *arg0);


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK AbkAction303_ctor(AbkAction303 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction303_vtbl;
    ((Obj803E5180V *) arg0)->m80021C54();
    return (M2C_UNK) arg0;
}

void *AbkAction303_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkAction303_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK AbkAction303_ctor(AbkAction303 *, void *, M2C_UNK, M2C_UNK);
    AbkAction303 *ptr;

    ptr = (AbkAction303 *)AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction303_ctor(ptr, arg0, arg1, arg2);
    }
}

s32 AbkAction303_GetType(void) {
    return 0x12F;
}

void AbkAction303_CalcUpdate(AbkAction303 *arg0) {
    M2C_UNK fn_8036B2B4(s32, s32, u32, f32, f32, f32);
    M2C_UNK fn_8036B2EC(s32, s32, f32 *, f32 *, u32);
    f32 spC;
    f32 sp8;
    s32 temp_r0;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r7;
    Obj803E7038_f28 *temp_r4;
    Obj803E7038_f28 *temp_r4_2;
    Obj803E7038_f28 *temp_r4_3;
    Obj803E7038_f28 *temp_r4_4;
    Obj803E7038_f28 *temp_r4_5;
    Obj803E7038_f28 *temp_r4_6;
    Obj803E7038_f28 *temp_r6;

    temp_r6 = arg0->f28;
    if ((s32) temp_r6->f2C == 8) {
        temp_r5 = arg0->f2C->f0;
        if ((__rlwimi((temp_r5 >> 8) & 0xFF00, temp_r5, 8, 24, 31) | (__rlwimi((temp_r5 << 8) & 0xFF0000, temp_r5, 24, 0, 7))) != 0) {
            temp_r6->f3C = (f32) (temp_r6->f3C + arg0->f30);
            temp_r4 = arg0->f28;
            temp_r4->f40 = (f32) (temp_r4->f40 + arg0->f34);
            temp_r4_2 = arg0->f28;
            temp_r4_2->f44 = (f32) (temp_r4_2->f44 + arg0->f38);
            temp_r4_3 = arg0->f28;
            temp_r4_3->f48 = (f32) (temp_r4_3->f48 + arg0->f3C);
            return;
        }
        temp_r6->f3C = (f32) (temp_r6->f3C + arg0->f30);
        temp_r4_4 = arg0->f28;
        temp_r4_4->f40 = (f32) (temp_r4_4->f40 + arg0->f34);
        temp_r4_5 = arg0->f28;
        temp_r4_5->f44 = (f32) (temp_r4_5->f44 + arg0->f30);
        temp_r4_6 = arg0->f28;
        temp_r4_6->f48 = (f32) (temp_r4_6->f48 + arg0->f34);
        return;
    }
    temp_r0 = temp_r6->f20;
    if (temp_r0 != 0) {
        temp_r7 = arg0->f2C->f4;
        fn_8036B2EC(temp_r0, __rlwimi((temp_r7 >> 8) & 0xFF00, temp_r7, 8, 24, 31) | (__rlwimi((temp_r7 << 8) & 0xFF0000, temp_r7, 24, 0, 7)), &spC, &sp8, temp_r7);
        temp_r5_2 = arg0->f2C->f4;
        fn_8036B2B4((arg0->f28)->f20, __rlwimi((temp_r5_2 >> 8) & 0xFF00, temp_r5_2, 8, 24, 31) | (__rlwimi((temp_r5_2 << 8) & 0xFF0000, temp_r5_2, 24, 0, 7)), temp_r5_2, spC + arg0->f30, sp8 + arg0->f34, spC);
    }
}

typedef struct V_fn_80060220_arg0_a4_e {
    f32 f0;
} V_fn_80060220_arg0_a4_e;
typedef struct V_fn_80060220_arg0_a4 {
    u8 p0[0x30];
    V_fn_80060220_arg0_a4_e a[1];
} V_fn_80060220_arg0_a4;
void AbkAction303_AddParam(V_fn_80060220_arg0_a4 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        arg0->a[arg1].f0 += farg0;
    }
}

void AbkAction303_ResetParams(AbkAction303 *arg0) {

    arg0->f30 = (f32) 0.0f;
    arg0->f34 = (f32) 0.0f;
    arg0->f38 = (f32) 0.0f;
    arg0->f3C = (f32) 0.0f;
}
void *AbkAction621_ctor(AbkAction621 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction621_vtbl;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *AbkAction621_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkAction621_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *AbkAction621_ctor(AbkAction621 *, void *, M2C_UNK, M2C_UNK);
    AbkAction621 *ptr;

    ptr = (AbkAction621 *)AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction621_ctor(ptr, arg0, arg1, arg2);
    }
}

s32 AbkAction621_GetType(void) {
    return 0x26D;
}

typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords; /* Vec4_8003EB0C as words: C++ would copy it member by member */
typedef struct V_fn_80060360_obj {
    u8 p0[0x10];
    Vec4_8003EB0C f10;
} V_fn_80060360_obj;
void AbkAction621_DrawUpdate(AbkAction621 *arg0) {
s32 fn_8001BA80(void);
void AbkClampColor(void *);
void fn_803632F4(s32,void *,s32,u32,u32);
void fn_803633CC(s32,s32,u32,u32);
extern s32 gHyCurrentEnv;
void *base;
Vec4_8003EB0C v;
V_fn_80060360_obj *obj;
u32 raw8;
u32 raw4;
base=(void *)gHyCurrentEnv;
switch ((s32)ABDA_SWAP32(arg0->f2C->f0)) {
case 0:
obj=arg0->f28;
*(Vec4_8003EB0CWords *)&v = *(Vec4_8003EB0CWords *)&(obj->f10);
AbkClampColor(&v);
raw8=arg0->f2C->f8;
raw4=arg0->f2C->f4;
fn_803632F4((s32)base,&v,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
case 1:
raw8=arg0->f2C->f8;
raw4=arg0->f2C->f4;
fn_803633CC((s32)base,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
}
}

void Obj803E70C4_ctor(Obj803E70C4 *arg0) {

    arg0->f6C = Obj803E70C4_vtbl;
    arg0->f44 = 0;
    arg0->f48 = 0;
}

void *Obj803E70C4_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *arg0);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

void *Obj803E70B8_ctor(Obj803E70B8 *arg0) {

    arg0->fE0 = Obj803E70B8_vtbl;
    Obj803E70C4_ctor(((Obj803E70C4 *)arg0));
    Obj803E70C4_ctor((Obj803E70C4 *)&arg0->f70);
    arg0->f44 = 0;
    arg0->f48 = (s32) arg0 + 0x70;
    arg0->fB4 = arg0;
    arg0->fB8 = 0;
    return arg0;
}

void *Obj803E70B8_dtor(Obj803E70B8 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->f48 = 0;
        arg0->fB4 = 0;
        Obj803E70C4_dtor(&arg0->f70, -1);
        Obj803E70C4_dtor(arg0, -1);
        if (arg1 > 0) {
            GnkDelete(arg0);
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
s32 Obj803E70B8_Append(Obj803E70B8 *arg0, V_fn_800605AC_arg1 *arg1) {
    V_fn_800605AC_var_r5 *node;

    for (node = (V_fn_800605AC_var_r5 *)(((void *)arg0->f48)); node != NULL; node = (V_fn_800605AC_var_r5 *)((node->f48))) {
        if (node == ((void *)arg1)) {
            return 1;
        }
    }
    node = (V_fn_800605AC_var_r5 *)arg0->fB4;
    node->f48 = arg1;
    arg1->f44 = node;
    arg1->f48 = &arg0->f70;
    arg0->fB4 = arg1;
    return 1;
}

void Obj803E70B8_Remove(void *arg0, T_fn_800605F0_arg1_2 *arg1) {
    T_fn_800605F0_arg1_f44 *temp_r3;
    T_fn_800605F0_arg1_f48 *temp_r3_2;

    temp_r3 = arg1->f44;
    if (temp_r3 != NULL) {
        temp_r3->f48 = arg1->f48;
    }
    temp_r3_2 = arg1->f48;
    if (temp_r3_2 != NULL) {
        temp_r3_2->f44 = arg1->f44;
    }
    arg1->f44 = 0;
    arg1->f48 = 0;
}

s32 Obj803E70C4_Slot08(s32 arg0, s32 arg1) {
    return arg0 != arg1;
}

/* .data 0x803E7038-0x803E70D0 */
void *AbkAction303_vtbl[16] = {
    0, 0, &AbkAction303_dtor, &AbkAction_CalcEnter,
    &AbkAction303_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction303_AddParam, &AbkAction303_ResetParams
};
void *AbkAction621_vtbl[16] = {
    0, 0, &AbkAction621_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction621_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *Obj803E70B8_vtbl[3] = {
    0, 0, &Obj803E70B8_dtor
};
void *Obj803E70C4_vtbl[3] = {
    0, 0, &Obj803E70C4_Slot08
};

} /* extern "C" */
