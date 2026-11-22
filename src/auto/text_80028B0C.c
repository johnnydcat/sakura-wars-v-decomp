/* Functions from 0x80028B0C to 0x80028CB8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E52E0[16];

    M2C_UNK fn_8039E5C8();

M2C_UNK fn_8035E844(s32,f32*);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk80028C20 {
    u8 pad0[0x2C];
    u32 **unk2C;
    f32 unk30[4];
    f32 unk40[4];
} Unk80028C20;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

M2C_UNK fn_80028B0C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E52E0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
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
    M2C_UNK fn_80028B0C(void *, void *, M2C_UNK, M2C_UNK);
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

    ctx = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    raw = *(u32 *) arg0->unk2C;
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 0) {
        fn_8035E844(ctx, arg0->unk30);
        fn_8039E5C8(arg0->unk40, arg1, arg0->unk30);
    } else {
        fn_8039E528(arg0->unk40, arg1);
    }
    fn_8035E834(ctx, arg0->unk40);
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E52E0-0x803E5320 */
void *lbl_803E52E0[16] = {
    0, 0, &fn_80028B60, &fn_80022C3C,
    &fn_80028C20, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
