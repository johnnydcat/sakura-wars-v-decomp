/* Functions from 0x8005FB88 to 0x8005FFA0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6FF8[16];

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

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

M2C_UNK fn_8005FB88(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6FF8;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    return (M2C_UNK) arg0;
}

void *fn_8005FBD0(void *arg0, s32 arg1) {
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

void fn_8005FC28(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005FB88(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_8005FB88(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005FC88(void) {
    return 0x12E;
}

void fn_8005FC90(void *arg0) {
f32 fn_8039DF18(f32);

M2C_FIELD(arg0,f32*,0x38)=360.0f/SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0));
M2C_FIELD(arg0,f32*,0x44)=0.5f*fn_8039DF18(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8)));
M2C_FIELD(arg0,f32*,0x48)=0.5f*fn_8039DF18(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x10)));
M2C_FIELD(arg0,f32*,0x3C)=0.5f*(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4))+SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8)));
M2C_FIELD(arg0,f32*,0x40)=0.5f*(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC))+SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x10)));
M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_8005FDF4(void *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
    temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14);
    spC = __lwbrx(&sp8, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f3 = *(f32 *) &spC;
    temp_f1 = fn_8039DFA8(fn_80381544(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x44) + M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x48) + M2C_FIELD(arg0, f32 *, 0x40);
}

void fn_8005FE90(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005FED0(void *arg0) {
void fn_8036B2A0(s32,f32,f32); void fn_8036B2D8(s32,f32 *,f32 *);
f32 spC; f32 sp8; void *p;
if(M2C_FIELD(arg0,s32 *,0)&0x10000000) {
p=M2C_FIELD(arg0,void **,0x28);
if(M2C_FIELD(p,s32 *,0x2C)==8) {
M2C_FIELD(p,f32 *,0x3C)+=M2C_FIELD(arg0,f32 *,0x30);
p=M2C_FIELD(arg0,void **,0x28);
M2C_FIELD(p,f32 *,0x40)+=M2C_FIELD(arg0,f32 *,0x34);
p=M2C_FIELD(arg0,void **,0x28);
M2C_FIELD(p,f32 *,0x44)+=M2C_FIELD(arg0,f32 *,0x30);
p=M2C_FIELD(arg0,void **,0x28);
M2C_FIELD(p,f32 *,0x48)+=M2C_FIELD(arg0,f32 *,0x34);
} else if(M2C_FIELD(p,s32 *,0x20)!=0) {
fn_8036B2D8(M2C_FIELD(p,s32 *,0x20),&spC,&sp8);
fn_8036B2A0(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20),spC+M2C_FIELD(arg0,f32 *,0x30),sp8+M2C_FIELD(arg0,f32 *,0x34));
}
}
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6FF8-0x803E7038 */
void *lbl_803E6FF8[16] = {
    0, 0, &fn_8005FBD0, &fn_8005FC90,
    &fn_8005FDF4, &fn_80022C44, &fn_8005FE90, &fn_8005FED0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
