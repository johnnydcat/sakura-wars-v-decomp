/* Functions from 0x8005A1D0 to 0x8005A500, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_LoadVec3_8005A324_8005A1D0: first parameter of LoadVec3_8005A324 */
#define S_LoadVec3_8005A324_8005A1D0_MEMBERS \
    s32 f0; \
    u8 p4[0x28]; \
    f32 *f2C;
typedef struct S_LoadVec3_8005A324_8005A1D0 { S_LoadVec3_8005A324_8005A1D0_MEMBERS } S_LoadVec3_8005A324_8005A1D0;
/* T_Obj803E6C78_2C: what Obj803E6C78.f2C points to (struct conversion, step 5) */
#define T_Obj803E6C78_2C_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u32 f10; \
    u32 f14;
typedef struct T_Obj803E6C78_2C { T_Obj803E6C78_2C_MEMBERS } T_Obj803E6C78_2C;
/* Obj803E6C78: vtable lbl_803E6C78 (auto/text_8005A1D0.c); ctor/dtor fn_8005A1D0; alloc size 0x50 */
#define Obj803E6C78_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x14]; \
    struct T_Obj803E6C78_2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E6C78 { Obj803E6C78_MEMBERS } Obj803E6C78;
extern void *lbl_803E6C78[16];

void fn_803A12B0(void*,void*,f32);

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E6C78 *)p)->f4 = y;
    ((Obj803E6C78 *)p)->f8 = z;
    ((Obj803E6C78 *)p)->fC = w;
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

static inline void LoadVec3_8005A324(S_LoadVec3_8005A324_8005A1D0 *self, f32 *p) {
    SetVec4_80031B38((char *) self + 0x40, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), 1.0f);
    self->f0 |= 0x10000000;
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

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005A1D0(Obj803E6C78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    T_Obj803E6C78_2C *obj;
    u32 raw;
    u32 type;
    f32 f0;
    f32 f1;

    fn_80022978(arg0);
    f1 = 0.0f;
    f0 = 1.0f;
    M2C_FIELD(arg0, void **, 4) = lbl_803E6C78;
    arg0->f38 = f1;
    arg0->f34 = f1;
    arg0->f30 = f1;
    arg0->f3C = f0;
    obj = arg0->f2C;
    raw = obj->f10;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 5:
    case 6:
        arg0->f0 = (s32) ((s32)arg0->f0 | 1);
        arg0->f14 = (s32) (arg0->f14 | 0x40);
        break;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005A264(void *arg0, s32 arg1) {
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

void fn_8005A2BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005A1D0(Obj803E6C78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8005A1D0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005A31C(void) {
    return 1;
}

void fn_8005A324(S_LoadVec3_8005A324_8005A1D0 *arg0) {
LoadVec3_8005A324(arg0,arg0->f2C);
}

void fn_8005A39C(Obj803E6C78 *arg0) {
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    T_Obj803E6C78_2C *obj;
    u32 raw;

    obj = arg0->f2C;
    raw = obj->fC;
    fn_803A12B0(&sp8, (char *) arg0 + 0x40, fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    sp18 = sp8;
    arg0->f30 = sp18.x;
    arg0->f34 = sp18.y;
    arg0->f38 = sp18.z;
    arg0->f3C = sp18.w;
}

void fn_8005A430(Obj803E6C78 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005A470(Obj803E6C78 *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 1) != 0)) {
        return;
    }
    raw = arg0->f2C->f10;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005A4B4(Obj803E6C78 *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    T_Obj803E6C78_2C *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = arg0->f2C;
    raw = obj->f10;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = obj->f14;
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

/* .data 0x803E6C78-0x803E6CB8 */
void *lbl_803E6C78[16] = {
    0, 0, &fn_8005A264, &fn_8005A324,
    &fn_8005A39C, &fn_80022C44, &fn_8005A430, &fn_8005A470,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005A4B4, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
