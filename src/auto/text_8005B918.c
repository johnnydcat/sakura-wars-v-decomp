/* Functions from 0x8005B918 to 0x8005BF7C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6D78: vtable lbl_803E6D78 (auto/text_8005B918.c); ctor/dtor fn_8005B918; alloc size 0x60 */
#define Obj803E6D78_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    u32 f14; \
    u8 p18[0xC]; \
    void *f24; \
    void *f28; \
    void *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct Obj803E6D78 { Obj803E6D78_MEMBERS } Obj803E6D78;
extern void *lbl_803E6D78[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_8056FDA0;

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

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E6D78 *)p)->f4 = y;
    ((Obj803E6D78 *)p)->f8 = z;
    ((Obj803E6D78 *)p)->fC = w;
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

s32 fn_80022D84(void *arg0);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005B918(Obj803E6D78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    u32 raw;
    u32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6D78;
    arg0->f38 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f30 = 0.0f;
    arg0->f3C = 1.0f;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    raw = M2C_FIELD(arg0->f2C, u32 *, 0x20);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (type == 5 || type == 6) {
        arg0->f0 |= 2;
        arg0->f14 |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005B9BC(void *arg0, s32 arg1) {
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

void fn_8005BA14(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005B918(Obj803E6D78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_8005B918(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005BA74(void) {
    return 5;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8005BA7C(Obj803E6D78 *arg0) {
void fn_8005BD54(Obj803E6D78 *);
void fn_803A12B0(void *,void *,f32);
f32 fn_80022DB8(void *,u32);

Vec4_80048EF0 sp18,sp8;
u32 raw;
f32 t;
f32 scaled;
fn_8005BD54(arg0);
raw=M2C_FIELD(arg0->f2C,u32 *,0x1c);
if((((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000)))!=0) {
t=fn_80022DB8(arg0,(((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000))));
scaled=0.5f*t;
fn_803A12B0(&sp8,(char *)arg0+0x50,scaled*t);
sp18=sp8;
arg0->f30=sp18.x;
arg0->f34=sp18.y;
arg0->f38=sp18.z;
arg0->f3C=sp18.w;
}
arg0->f0|=0x10000000;
}
#pragma global_optimizer reset

void fn_8005BB48(Obj803E6D78 *arg0, f32 farg0) {
f32 fn_80022DB8(void *, u32);
void fn_8005BD54(Obj803E6D78 *);
void fn_803A12B0(void *, void *, f32);
extern f32 lbl_80571610;
Vec4_80048EF0 sp18;
Vec4_80048EF0 sp8;
u32 raw;
f32 t, t2;
if (arg0->f0 & 1) {
raw = M2C_FIELD(arg0->f2C,u32 *,0x18);
if ((s32)(((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3 && 0.0f != farg0) fn_8005BD54(arg0);
arg0->f30 += arg0->f40;
arg0->f34 += arg0->f44;
arg0->f38 += arg0->f48;
}
raw = M2C_FIELD(arg0->f2C,u32 *,0x1C);
t = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
t2 = t + farg0;
fn_803A12B0(&sp8, (char *)arg0+0x50, 0.5f * (t2*t2 - t*t));
sp18 = sp8;
arg0->f40 = sp18.x;
arg0->f44 = sp18.y;
arg0->f48 = sp18.z;
arg0->f4C = sp18.w;
arg0->f0 |= 1;
}

void fn_8005BC84(Obj803E6D78 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005BCC4(Obj803E6D78 *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 2) != 0)) {
        return;
    }
    raw = M2C_FIELD(arg0->f2C, u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005BD08(Obj803E6D78 *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = arg0->f2C;
    raw = M2C_FIELD(obj, u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x24);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

void fn_8005BD54(Obj803E6D78 *arg0);
void fn_8005BD54(Obj803E6D78 *arg0) {
    f32 fn_80022D94(void *);
    f32 fn_8005BEE0(Obj803E6D78 *, s32, f32, f32);
    s32 fn_8038155C();
    void *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;

    off = 0;
    raw = M2C_FIELD(arg0->f2C, u32 *, 0x18);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        obj = arg0->f28;
        base = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        converted = fn_8038155C();
        off = converted + base;
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = M2C_FIELD(obj, u16 *, 0x56);
        converted = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        off = converted + base;
        break;
    }
    SetVec4_80031B38((u8 *)arg0 + 0x50, fn_8005BEE0(arg0, off, SwapF32p_8004747C(&M2C_FIELD(arg0->f2C, f32 *, 0x0)), SwapF32p_8004747C(&M2C_FIELD(arg0->f2C, f32 *, 0xC))), fn_8005BEE0(arg0, off + 1, SwapF32p_8004747C(&M2C_FIELD(arg0->f2C, f32 *, 0x4)), SwapF32p_8004747C(&M2C_FIELD(arg0->f2C, f32 *, 0x10))), fn_8005BEE0(arg0, off + 2, SwapF32p_8004747C(&M2C_FIELD(arg0->f2C, f32 *, 0x8)), SwapF32p_8004747C(&M2C_FIELD(arg0->f2C, f32 *, 0x14))), 1.0f);
}

f32 fn_8005BEE0(Obj803E6D78 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8005BEE0(Obj803E6D78 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = M2C_FIELD(obj, u32 *, 0x18);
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

/* .data 0x803E6D78-0x803E6DB8 */
void *lbl_803E6D78[16] = {
    0, 0, &fn_8005B9BC, &fn_8005BA7C,
    &fn_8005BB48, &fn_80022C44, &fn_8005BC84, &fn_8005BCC4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005BD08, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
