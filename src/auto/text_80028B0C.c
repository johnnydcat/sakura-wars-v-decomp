/* Functions from 0x80028B0C to 0x80028CB8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E52E0: vtable lbl_803E52E0 (auto/text_80028B0C.c); ctor/dtor fn_80028B0C; alloc size 0x50 */
#define Obj803E52E0_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x38]; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct Obj803E52E0 { Obj803E52E0_MEMBERS } Obj803E52E0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
extern void *lbl_803E52E0[16];

    M2C_UNK fn_8039E5C8();

M2C_UNK fn_8035E844(s32,f32*);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Unk80028C20 {
    u8 pad0[0x2C];
    u32 **unk2C;
    f32 unk30[4];
    f32 unk40[4];
} Unk80028C20;

#pragma cplusplus on


extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

extern "C" u8 lbl_803DFB20[];

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

M2C_UNK fn_80028B0C(Obj803E52E0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E52E0;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_80028B60(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80028BB8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80028B0C(Obj803E52E0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80028B0C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80028C18(void) {
    return 0x1C2;
}

void fn_80028C20(Unk80028C20 *arg0, void *arg1) {
    M2C_UNK fn_8035E834(s32, f32 *);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    extern s32 lbl_805709A0;
    s32 ctx;
    u32 raw;

    ctx = ((T_lbl_805709A0 *)lbl_805709A0)->f24;
    raw = *(u32 *) arg0->unk2C;
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 0) {
        fn_8035E844(ctx, arg0->unk30);
        fn_8039E5C8(arg0->unk40, arg1, arg0->unk30);
    } else {
        fn_8039E528(arg0->unk40, arg1);
    }
    fn_8035E834(ctx, arg0->unk40);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E52E0-0x803E5320 */
void *lbl_803E52E0[16] = {
    0, 0, &fn_80028B60, &fn_80022C3C,
    &fn_80028C20, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
