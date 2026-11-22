/* Functions from 0x800451CC to 0x80045810, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6038_f2C: object pointed to by Obj803E6038.f2C (pointee struct, s52) */
#define Obj803E6038_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C;
typedef struct Obj803E6038_f2C { Obj803E6038_f2C_MEMBERS } Obj803E6038_f2C;
/* Obj803E6038_f28: object pointed to by Obj803E6038.f28 (pointee struct, s52) */
#define Obj803E6038_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct Obj803E6038_f28 { Obj803E6038_f28_MEMBERS } Obj803E6038_f28;
/* Obj803E6038: vtable lbl_803E6038 (auto/text_800451CC.c); ctor/dtor fn_800451CC; alloc size 0x60 */
#define Obj803E6038_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x14]; \
    void *f24; \
    struct Obj803E6038_f28 *f28; \
    struct Obj803E6038_f2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58;
typedef struct Obj803E6038 { Obj803E6038_MEMBERS } Obj803E6038;
extern void *lbl_803E6038[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;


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

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E6038 *)p)->f4 = y;
    ((Obj803E6038 *)p)->f8 = z;
    ((Obj803E6038 *)p)->fC = w;
}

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

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

M2C_UNK fn_800451CC(Obj803E6038 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6038;
    arg0->f30 = arg0->f34 = arg0->f38 = 0;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_80045230(void *arg0, s32 arg1) {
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

void fn_80045288(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800451CC(Obj803E6038 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_800451CC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800452E8(void) {
    return 0x19;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_800452F0(Obj803E6038 *arg0) {
void fn_800455E8(Obj803E6038 *); f32 fn_80022DB8(void *,u32); s32 fn_80381544(f32);
 
f32 t; f32 s; s32 y; s32 z; u32 raw;
fn_800455E8(arg0);
raw=arg0->f2C->f1C;
if ((((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))) != 0) {
t=fn_80022DB8(arg0,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
s=0.5f*t;
s=s*t;
z=fn_80381544(182.04445f*(arg0->f58*s));
y=fn_80381544(182.04445f*(arg0->f54*s));
arg0->f30=fn_80381544(182.04445f*(arg0->f50*s));
arg0->f34=y;
arg0->f38=z;
}
arg0->f0|=0x10000000;
}
#pragma opt_common_subs reset

void fn_800453E0(Obj803E6038 *arg0, f32 farg0) {
f32 fn_80022DB8(void *, u32);
void fn_800455E8(Obj803E6038 *);
s32 fn_80381544(f32);
void fn_803A12B0(void *, void *, f32);

Vec4_80048EF0 out, mid, a, b;
s32 y,z;
f32 v;
u32 raw;
f32 t,t2;
if (arg0->f0&1) {
raw=arg0->f2C->f18;
if ((s32)((((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))==3 && 0.0f!=farg0) fn_800455E8(arg0);
z=arg0->f38+fn_80381544(182.04445f*(v=arg0->f48));
y=arg0->f34+fn_80381544(182.04445f*(v=arg0->f44));
arg0->f30+=fn_80381544(182.04445f*(v=arg0->f40));
arg0->f34=y;
arg0->f38=z;
}
raw=arg0->f2C->f1C;
t=fn_80022DB8(arg0,(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
t2=t+farg0;
fn_803A12B0(&a,(char*)arg0+0x50,0.5f*(t2*t2-t*t));
mid=a;
fn_803A12B0(&b,&mid,farg0);
out=b;
arg0->f40=out.x;
arg0->f44=out.y;
arg0->f48=out.z;
arg0->f4C=out.w;
arg0->f0|=1;
}

void fn_80045580(Obj803E6038 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_800455C0(Obj803E6038 *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0->f0 & 0x10000000) {
        fn_8039EA48(arg1, arg1, arg0->f30, arg0->f34, arg0->f38);
    }
}

void fn_800455E8(Obj803E6038 *arg0);
void fn_800455E8(Obj803E6038 *arg0) {
    f32 fn_80022D94(void *);
    f32 fn_80045774(Obj803E6038 *, s32, f32, f32);
    s32 fn_8038155C();
    Obj803E6038_f28 *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;

    off = 0;
    raw = arg0->f2C->f18;
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        obj = arg0->f28;
        base = obj->f56;
        fn_80022D94(arg0);
        converted = fn_8038155C();
        off = converted + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
        converted = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        off = converted + base;
        break;
    }
    SetVec4_80031B38((u8 *)arg0 + 0x50, fn_80045774(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->fC)), fn_80045774(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f4), SwapF32p_8004747C(&arg0->f2C->f10)), fn_80045774(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->f14)), 1.0f);
}

f32 fn_80045774(Obj803E6038 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80045774(Obj803E6038 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    Obj803E6038_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f18;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6038-0x803E6078 */
void *lbl_803E6038[16] = {
    0, 0, &fn_80045230, &fn_800452F0,
    &fn_800453E0, &fn_80022C44, &fn_80045580, &fn_800455C0,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
