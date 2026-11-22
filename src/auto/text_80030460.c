/* Functions from 0x80030460 to 0x80030978, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E57E0_2C: what Obj803E57E0.f2C points to (struct conversion, step 5) */
#define T_Obj803E57E0_2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28;
typedef struct T_Obj803E57E0_2C { T_Obj803E57E0_2C_MEMBERS } T_Obj803E57E0_2C;
/* T_Obj803E57E0_28: what Obj803E57E0.f28 points to (struct conversion, step 5) */
#define T_Obj803E57E0_28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56; \
    u16 f58;
typedef struct T_Obj803E57E0_28 { T_Obj803E57E0_28_MEMBERS } T_Obj803E57E0_28;
/* Obj803E57E0: vtable lbl_803E57E0 (auto/text_80030460.c); ctor/dtor fn_80030460; alloc size 0x40 */
#define Obj803E57E0_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    void *f24; \
    struct T_Obj803E57E0_28 *f28; \
    struct T_Obj803E57E0_2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E57E0 { Obj803E57E0_MEMBERS } Obj803E57E0;
extern void *lbl_803E57E0[16];

s32 fn_8038155C();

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

static inline void SetColorRaw_800312B0(Obj803E57E0 *p, f32 x, f32 y, f32 z, f32 w) {
p->f3C=w;
p->f30=x;
p->f34=y;
p->f38=z;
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

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Restore the surrounding C compilation state. */

M2C_UNK fn_80030460(Obj803E57E0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E57E0;
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_800304B0(void *arg0, s32 arg1) {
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

void fn_80030508(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80030460(Obj803E57E0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80030460(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80030568(void) {
    return 0xCA;
}

void fn_80030570(Obj803E57E0 *arg0) {
    void fn_80030700(Obj803E57E0 *);
    u32 raw;

    raw = arg0->f2C->f20;
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 3) {
        fn_80030700(arg0);
    }
    arg0->f0 |= 0x10000000;
}

void fn_800305CC(Obj803E57E0 *arg0, f32 farg0) {
    void fn_80030700(Obj803E57E0 *);
    
    u32 raw;

    raw = arg0->f2C->f20;
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && 0.0f != farg0) {
        fn_80030700(arg0);
    }
}

void fn_80030604(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80030644(Obj803E57E0 *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    T_Obj803E57E0_2C *obj;

    if (arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f24;
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = obj->f28;
            fn_80022E7C(arg0, (s32)arg0->f28, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            arg0->f28->f58 |= 2;
        } else {
            raw2 = obj->f28;
            fn_80022E7C(arg0, (s32)arg0->f28 + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

void fn_80030700(Obj803E57E0 *arg0);
void fn_80030700(Obj803E57E0 *arg0) {
    f32 fn_80022D94(void *);
    f32 fn_800308DC(Obj803E57E0 *, s32, f32, f32);
    s32 fn_8038155C();
    T_Obj803E57E0_28 *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;
    f32 f3;
    f32 f2;
    f32 f1;
    f32 f0;

    off = 0;
    raw = arg0->f2C->f20;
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
    SetColorRaw_800312B0(arg0, fn_800308DC(arg0, off, SwapF32p_8004747C(&arg0->f2C->f0), SwapF32p_8004747C(&arg0->f2C->f4)), fn_800308DC(arg0, off + 1, SwapF32p_8004747C(&arg0->f2C->f8), SwapF32p_8004747C(&arg0->f2C->fC)), fn_800308DC(arg0, off + 2, SwapF32p_8004747C(&arg0->f2C->f10), SwapF32p_8004747C(&arg0->f2C->f14)), fn_800308DC(arg0, off + 3, SwapF32p_8004747C(&arg0->f2C->f18), SwapF32p_8004747C(&arg0->f2C->f1C)));
}

f32 fn_800308DC(Obj803E57E0 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_800308DC(Obj803E57E0 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    T_Obj803E57E0_2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f20;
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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E57E0-0x803E5820 */
void *lbl_803E57E0[16] = {
    0, 0, &fn_800304B0, &fn_80030570,
    &fn_800305CC, &fn_80022C44, &fn_80030604, &fn_80030644,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
