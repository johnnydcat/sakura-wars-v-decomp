/* Functions from 0x8004B040 to 0x8004B4BC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6438[16];

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

f32 fn_8039DFA8(s32);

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

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

#pragma cplusplus on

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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_8004B040(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6438;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    return arg0;
}

void *fn_8004B090(void *arg0, s32 arg1) {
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

void fn_8004B0E8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_8004B040(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004B148(void) {
    return 0x2E;
}

void fn_8004B150(void *arg0) {
f32 fn_8039DF18(f32);

M2C_FIELD(arg0,f32*,0x40)=360.0f/SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0));
SetVec4_80031B38((u8*)arg0+0x54,
 0.5f*fn_8039DF18(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x4))-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x8))),
 0.5f*fn_8039DF18(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC))-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x10))),
 0.5f*fn_8039DF18(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x14))-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x18))),
 1.0f);
SetVec4_80031B38((u8*)arg0+0x44,
 0.5f*(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x4))+SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x8))),
 0.5f*(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC))+SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x10))),
 0.5f*(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x14))+SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x18))),
 1.0f);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_8004B364(void *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp40;
    Vec4 sp30;
    Vec4 sp20;
    Vec4 sp10;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    temp_f1 = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C);
    spC = __lwbrx(&sp8, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x40);
    temp_f3 = *(f32 *) &spC;
    fn_8039DFA8(fn_80381544(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp20, (char *) arg0 + 0x54);
    sp30 = sp20;
    fn_803A11D0(&sp10, (char *) arg0 + 0x44, &sp30, M2C_FIELD(&sp30, s32 *, 8), M2C_FIELD(&sp30, s32 *, 4), M2C_FIELD(&sp30, s32 *, 0));
    sp40 = sp10;
    M2C_FIELD(arg0, f32 *, 0x30) = sp40.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp40.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp40.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp40.w;
}

void fn_8004B45C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8004B49C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6438-0x803E6478 */
void *lbl_803E6438[16] = {
    0, 0, &fn_8004B090, &fn_8004B150,
    &fn_8004B364, &fn_80022C44, &fn_8004B45C, &fn_8004B49C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
