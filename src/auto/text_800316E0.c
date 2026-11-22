/* Functions from 0x800316E0 to 0x80031B38, a part of text_80031164.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E58A0_f2C: object pointed to by Obj803E58A0.f2C (pointee struct, s52) */
#define Obj803E58A0_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u8 p24[0x4]; \
    u32 f28; \
    u32 f2C; \
    u32 f30;
typedef struct Obj803E58A0_f2C { Obj803E58A0_f2C_MEMBERS } Obj803E58A0_f2C;
/* Obj803E58A0: vtable lbl_803E58A0 (auto/text_800316E0.c); ctor/dtor fn_800316E0; alloc size 0x54 */
#define Obj803E58A0_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    s32 f28; \
    struct Obj803E58A0_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50;
typedef struct Obj803E58A0 { Obj803E58A0_MEMBERS } Obj803E58A0;

extern void *lbl_803E58A0[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;


#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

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

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline void SetRandomVector(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[3] = w;
    v[1] = y;
    v[0] = x;
    v[2] = z;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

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

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void fn_800233D8(void);

M2C_UNK fn_800316E0(Obj803E58A0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E58A0;
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_80031730(void *arg0, s32 arg1) {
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

void fn_80031788(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800316E0(Obj803E58A0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x54);
    if (ptr != NULL) {
        fn_800316E0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800317E8(void) {
    return 0xC9;
}

void fn_800317F0(Obj803E58A0 *arg0) {

f32 u0; f32 v0;
f32 u8; f32 v8;
f32 u7; f32 v7;
f32 u6; f32 v6;
f32 u5; f32 v5;
f32 u4; f32 v4;
f32 u3; f32 v3;
f32 u2; f32 v2;
f32 u1; f32 v1;
f32 d,c,b,a;
f32 f0,f1,f2,f3,f4,f5,f6,f7,f8;
v0=arg0->f2C->f0; *(u32*)&u0=SwapU32p_8004747C(&v0); f0=u0;
arg0->f40=360.0f / f0;
v1=arg0->f2C->f20; *(u32*)&u1=SwapU32p_8004747C(&v1); f1=u1;
v2=arg0->f2C->f1C; *(u32*)&u2=SwapU32p_8004747C(&v2); f2=u2;
a=0.5f * (f2-f1);
v3=arg0->f2C->f18; *(u32*)&u3=SwapU32p_8004747C(&v3); f3=u3;
v4=arg0->f2C->f14; *(u32*)&u4=SwapU32p_8004747C(&v4); f4=u4;
b=0.5f * (f4-f3);
v5=arg0->f2C->f10; *(u32*)&u5=SwapU32p_8004747C(&v5); f5=u5;
v6=arg0->f2C->fC; *(u32*)&u6=SwapU32p_8004747C(&v6); f6=u6;
c=0.5f * (f6-f5);
v7=arg0->f2C->f8; *(u32*)&u7=SwapU32p_8004747C(&v7); f7=u7;
v8=arg0->f2C->f4; *(u32*)&u8=SwapU32p_8004747C(&v8); f8=u8;
d=0.5f * (f8-f7);
arg0->f50=a;
arg0->f48=c;
arg0->f4C=b;
arg0->f44=d;
arg0->f0|=0x10000000;
}

void fn_80031924(Obj803E58A0 *arg0) {
s32 fn_80381544(f32);
f32 fn_80022DB8(void *,u32);

f32 t;
t=fn_80022DB8(arg0,ABDA_SWAP32(arg0->f2C->f28));
t=fn_8039DFA8(fn_80381544(182.044449f*(arg0->f40*t+SwapF32Pair_8005F35C((f32*)((u8*)arg0->f2C+0x24)))));
t=1.0f+t;
SetRandomVector((f32*)((u8*)arg0+0x30),
t*arg0->f44+SwapF32Pair_8005F35C((f32*)((u8*)arg0->f2C+8)),
t*arg0->f48+SwapF32Pair_8005F35C((f32*)((u8*)arg0->f2C+0x10)),
t*arg0->f4C+SwapF32Pair_8005F35C((f32*)((u8*)arg0->f2C+0x18)),
t*arg0->f50+SwapF32Pair_8005F35C((f32*)((u8*)arg0->f2C+0x20)));
}

void fn_80031A3C(Obj803E58A0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80031A7C(Obj803E58A0 *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    Obj803E58A0_f2C *obj;

    if ((s32)arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f2C;
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = obj->f30;
            fn_80022E7C(arg0, arg0->f28, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD((void *)arg0->f28, u16 *, 0x58) |= 2;
        } else {
            raw2 = obj->f30;
            fn_80022E7C(arg0, arg0->f28 + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E58A0-0x803E58E0 */

void *lbl_803E58A0[16] = {
    0, 0, &fn_80031730, &fn_800317F0,
    &fn_80031924, &fn_80022C44, &fn_80031A3C, &fn_80031A7C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
