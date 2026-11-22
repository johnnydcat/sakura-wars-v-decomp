/* Functions from 0x8005FB88 to 0x8005FFA0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E6FF8_2C: what Obj803E6FF8.f2C points to (struct conversion, step 5) */
#define T_Obj803E6FF8_2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18;
typedef struct T_Obj803E6FF8_2C { T_Obj803E6FF8_2C_MEMBERS } T_Obj803E6FF8_2C;
/* Obj803E6FF8: vtable lbl_803E6FF8 (auto/text_8005FB88.c); ctor/dtor fn_8005FB88; alloc size 0x4C */
#define Obj803E6FF8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    void *f28; \
    struct T_Obj803E6FF8_2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
typedef struct Obj803E6FF8 { Obj803E6FF8_MEMBERS } Obj803E6FF8;
extern void *lbl_803E6FF8[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

f32 fn_8039DFA8(s32);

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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005FB88(Obj803E6FF8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6FF8;
    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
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
    M2C_UNK fn_8005FB88(Obj803E6FF8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_8005FB88(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005FC88(void) {
    return 0x12E;
}

void fn_8005FC90(Obj803E6FF8 *arg0) {
f32 fn_8039DF18(f32);

arg0->f38=360.0f/SwapF32p_8004747C(&arg0->f2C->f0);
arg0->f44=0.5f*fn_8039DF18(SwapF32p_8004747C(&arg0->f2C->f4)-SwapF32p_8004747C(&arg0->f2C->f8));
arg0->f48=0.5f*fn_8039DF18(SwapF32p_8004747C(&arg0->f2C->fC)-SwapF32p_8004747C(&arg0->f2C->f10));
arg0->f3C=0.5f*(SwapF32p_8004747C(&arg0->f2C->f4)+SwapF32p_8004747C(&arg0->f2C->f8));
arg0->f40=0.5f*(SwapF32p_8004747C(&arg0->f2C->fC)+SwapF32p_8004747C(&arg0->f2C->f10));
arg0->f0|=0x10000000;
}

void fn_8005FDF4(Obj803E6FF8 *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = arg0->f2C->f18;
    temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    sp8 = arg0->f2C->f14;
    spC = __lwbrx(&sp8, 0);
    temp_f2 = arg0->f38;
    temp_f3 = *(f32 *) &spC;
    temp_f1 = fn_8039DFA8(fn_80381544(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
    arg0->f30 = temp_f1 * arg0->f44 + arg0->f3C;
    arg0->f34 = temp_f1 * arg0->f48 + arg0->f40;
}

void fn_8005FE90(Obj803E6FF8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005FED0(Obj803E6FF8 *arg0) {
void fn_8036B2A0(s32,f32,f32); void fn_8036B2D8(s32,f32 *,f32 *);
f32 spC; f32 sp8; void *p;
if((s32)arg0->f0&0x10000000) {
p=arg0->f28;
if(M2C_FIELD(p,s32 *,0x2C)==8) {
M2C_FIELD(p,f32 *,0x3C)+=arg0->f30;
p=arg0->f28;
M2C_FIELD(p,f32 *,0x40)+=arg0->f34;
p=arg0->f28;
M2C_FIELD(p,f32 *,0x44)+=arg0->f30;
p=arg0->f28;
M2C_FIELD(p,f32 *,0x48)+=arg0->f34;
} else if(M2C_FIELD(p,s32 *,0x20)!=0) {
fn_8036B2D8(M2C_FIELD(p,s32 *,0x20),&spC,&sp8);
fn_8036B2A0(M2C_FIELD(arg0->f28,s32 *,0x20),spC+arg0->f30,sp8+arg0->f34);
}
}
}

/* .data 0x803E6FF8-0x803E7038 */
void *lbl_803E6FF8[16] = {
    0, 0, &fn_8005FBD0, &fn_8005FC90,
    &fn_8005FDF4, &fn_80022C44, &fn_8005FE90, &fn_8005FED0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
