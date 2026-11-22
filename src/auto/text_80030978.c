/* Functions from 0x80030978 to 0x80031164, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5820: vtable lbl_803E5820 (auto/text_80030978.c); ctor/dtor fn_80030978; alloc size 0x68 */
#define Obj803E5820_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    void *f24; \
    struct S80030C40_obj *f28; \
    struct S80030B84_obj *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64;
typedef struct Obj803E5820 { Obj803E5820_MEMBERS } Obj803E5820;
/* S80030B84_obj: pointer type inferred from use (tinf): fn_80030B84:obj, fn_8003101C:obj */
#define S80030B84_obj_MEMBERS \
    u8 p0[0x50]; \
    u32 f50; \
    u32 f54; \
    u32 f58; \
    u32 f5C;
typedef struct S80030B84_obj { S80030B84_obj_MEMBERS } S80030B84_obj;
/* S80030C40_obj: pointer type inferred from use (tinf): fn_80030C40:obj */
#define S80030C40_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56; \
    u16 f58;
typedef struct S80030C40_obj { S80030C40_obj_MEMBERS } S80030C40_obj;
extern void *lbl_803E5820[16];

s32 fn_8038155C();

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

f32 fn_8039E128(f32);

static inline void SetTrackVec4_800582EC(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[0] = x; dst[1] = y; dst[2] = z;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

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

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

M2C_UNK fn_80030978(Obj803E5820 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5820;
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_800309C8(void *arg0, s32 arg1) {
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

void fn_80030A20(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80030978(Obj803E5820 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_80030978(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80030A80(void) {
    return 0xCB;
}

void fn_80030A88(s32 *arg0) {
    M2C_UNK fn_80030C40(void *);
    M2C_UNK fn_800310B8(s32 *);
    fn_80030C40(arg0);
    fn_800310B8(arg0);
    *arg0 |= 0x10000000;
}

void fn_80030AC8(void *arg0, f32 farg0) {
    M2C_UNK fn_80030C40(void *);
    M2C_UNK fn_800310B8(s32 *);
    
    u32 raw;

    raw = ((Obj803E5820 *)arg0)->f2C->f50;
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && 0.0f != farg0 && (((Obj803E5820 *)arg0)->f0 & 1)) {
        fn_80030C40(arg0);
    }
    fn_800310B8(arg0);
    ((Obj803E5820 *)arg0)->f0 |= 1;
}

void fn_80030B44(Obj803E5820 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80030B84(Obj803E5820 *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    S80030B84_obj *obj;
    if ((s32)arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f58;
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = obj->f5C;
            fn_80022E7C(arg0, (s32)arg0->f28, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            arg0->f28->f58 |= 2;
        } else {
            raw2 = obj->f5C;
            fn_80022E7C(arg0, (s32)arg0->f28 + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

s32 fn_80030C40(void *arg0) {
f32 fn_8003101C(Obj803E5820 *, s32, f32, f32);

S80030C40_obj *obj; void *other;
u16 base;
s32 off,type,result;
u32 raw;
f32 v[4];
off=0;
raw=((Obj803E5820 *)arg0)->f2C->f50;
type=ABDA_SWAP32(raw);
switch(type) {
case 0:
base=((Obj803E5820 *)arg0)->f28->f56;
fn_80022D94(arg0);
result=fn_8038155C();
off=result+base;
break;
case 1:
other=((Obj803E5820 *)arg0)->f24;
obj=((Obj803E5820 *)arg0)->f28;
base=obj->f56;
result=fn_8038155C(obj,other,M2C_FIELD(other,f32*,0x30));
off=result+base;
break;
}
((Obj803E5820 *)arg0)->f40=360.0f/fn_8003101C(arg0,off,
SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0),
SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+1));
SetTrackVec4_800582EC((f32*)((u8*)arg0+0x44),
fn_8003101C(arg0,off+1,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+4),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+5)),
fn_8003101C(arg0,off+2,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+8),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+9)),
fn_8003101C(arg0,off+3,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0xC),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0xD)),
fn_8003101C(arg0,off+4,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0x10),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0x11)));
SetTrackVec4_800582EC(v,
fn_8003101C(arg0,off+5,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+2),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+3)),
fn_8003101C(arg0,off+6,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+6),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+7)),
fn_8003101C(arg0,off+7,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0xA),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0xB)),
fn_8003101C(arg0,off+8,SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0xE),SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0xF)));
SetTrackVec4_800582EC((f32*)((u8*)arg0+0x54),
0.5f*(v[0]-((Obj803E5820 *)arg0)->f44),
0.5f*(v[1]-((Obj803E5820 *)arg0)->f48),
0.5f*(v[2]-((Obj803E5820 *)arg0)->f4C),
0.5f*(v[3]-((Obj803E5820 *)arg0)->f50));
((Obj803E5820 *)arg0)->f64=fn_8003101C(arg0,off+9,
SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0x12),
SwapF32p_8004747C((f32*)((Obj803E5820 *)arg0)->f2C+0x13));
}

f32 fn_8003101C(Obj803E5820 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8003101C(Obj803E5820 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    S80030B84_obj *obj;
    u32 raw;
    s32 type;
    f32 diff;
    obj = arg0->f2C;
    raw = obj->f50;
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

M2C_UNK fn_800310B8(s32 *arg0);
M2C_UNK fn_800310B8(s32 *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);

    u32 raw;
    f32 temp_f1;
    f32 z;
    f32 w;
    f32 s;

    raw = ((Obj803E5820 *)arg0)->f2C->f54;
    temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    s = 1.0f + fn_8039DFA8(fn_80381544(182.04445f * (((Obj803E5820 *)arg0)->f40 * temp_f1 + ((Obj803E5820 *)arg0)->f64)));
    w = s * ((Obj803E5820 *)arg0)->f60 + ((Obj803E5820 *)arg0)->f50;
    z = s * ((Obj803E5820 *)arg0)->f5C + ((Obj803E5820 *)arg0)->f4C;
    ((Obj803E5820 *)arg0)->f3C = w;
    ((Obj803E5820 *)arg0)->f34 = s * ((Obj803E5820 *)arg0)->f58 + ((Obj803E5820 *)arg0)->f48;
    ((Obj803E5820 *)arg0)->f30 = s * ((Obj803E5820 *)arg0)->f54 + ((Obj803E5820 *)arg0)->f44;
    ((Obj803E5820 *)arg0)->f38 = z;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5820-0x803E5860 */
void *lbl_803E5820[16] = {
    0, 0, &fn_800309C8, &fn_80030A88,
    &fn_80030AC8, &fn_80022C44, &fn_80030B44, &fn_80030B84,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
