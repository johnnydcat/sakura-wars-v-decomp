/* Functions from 0x800316E0 to 0x80031B38, a part of text_80031164.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803E58A0[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

M2C_UNK fn_800316E0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E58A0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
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
    M2C_UNK fn_800316E0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x54);
    if (ptr != NULL) {
        fn_800316E0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800317E8(void) {
    return 0xC9;
}

void fn_800317F0(void *arg0) {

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
v0=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0); *(u32*)&u0=SwapU32p_8004747C(&v0); f0=u0;
M2C_FIELD(arg0,f32 *,0x40)=360.0f / f0;
v1=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x20); *(u32*)&u1=SwapU32p_8004747C(&v1); f1=u1;
v2=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x1C); *(u32*)&u2=SwapU32p_8004747C(&v2); f2=u2;
a=0.5f * (f2-f1);
v3=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x18); *(u32*)&u3=SwapU32p_8004747C(&v3); f3=u3;
v4=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x14); *(u32*)&u4=SwapU32p_8004747C(&v4); f4=u4;
b=0.5f * (f4-f3);
v5=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x10); *(u32*)&u5=SwapU32p_8004747C(&v5); f5=u5;
v6=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xC); *(u32*)&u6=SwapU32p_8004747C(&v6); f6=u6;
c=0.5f * (f6-f5);
v7=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8); *(u32*)&u7=SwapU32p_8004747C(&v7); f7=u7;
v8=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4); *(u32*)&u8=SwapU32p_8004747C(&v8); f8=u8;
d=0.5f * (f8-f7);
M2C_FIELD(arg0,f32 *,0x50)=a;
M2C_FIELD(arg0,f32 *,0x48)=c;
M2C_FIELD(arg0,f32 *,0x4C)=b;
M2C_FIELD(arg0,f32 *,0x44)=d;
M2C_FIELD(arg0,u32 *,0)|=0x10000000;
}

void fn_80031924(void *arg0) {
s32 fn_80381544(f32);
f32 fn_80022DB8(void *,u32);

f32 t;
t=fn_80022DB8(arg0,ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x28)));
t=fn_8039DFA8(fn_80381544(182.044449f*(M2C_FIELD(arg0,f32*,0x40)*t+SwapF32Pair_8005F35C((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x24)))));
t=1.0f+t;
SetRandomVector((f32*)((u8*)arg0+0x30),
t*M2C_FIELD(arg0,f32*,0x44)+SwapF32Pair_8005F35C((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+8)),
t*M2C_FIELD(arg0,f32*,0x48)+SwapF32Pair_8005F35C((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x10)),
t*M2C_FIELD(arg0,f32*,0x4C)+SwapF32Pair_8005F35C((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x18)),
t*M2C_FIELD(arg0,f32*,0x50)+SwapF32Pair_8005F35C((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x20)));
}

void fn_80031A3C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80031A7C(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x2C);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x30);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x30);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable se

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5860-0x803E58E0 */

void *lbl_803E58A0[16] = {
    0, 0, &fn_80031730, &fn_800317F0,
    &fn_80031924, &fn_80022C44, &fn_80031A3C, &fn_80031A7C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
