/* Functions from 0x80059E94 to 0x8005A1D0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_LoadVec3_8005A324_80059E94: first parameter of LoadVec3_8005A324 */
#define S_LoadVec3_8005A324_80059E94_MEMBERS \
    s32 f0;
typedef struct S_LoadVec3_8005A324_80059E94 { S_LoadVec3_8005A324_80059E94_MEMBERS } S_LoadVec3_8005A324_80059E94;
/* Obj803E6C38: vtable lbl_803E6C38 (auto/text_80059E94.c); ctor/dtor fn_80059E94; alloc size 0x50 */
#define Obj803E6C38_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x14]; \
    struct S80059E94_obj *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E6C38 { Obj803E6C38_MEMBERS } Obj803E6C38;
/* S80059E94_obj: pointer type inferred from use (tinf): fn_80059E94:obj, fn_8005A060:obj, fn_8005A184:obj */
#define S80059E94_obj_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u32 f10; \
    u32 f14;
typedef struct S80059E94_obj { S80059E94_obj_MEMBERS } S80059E94_obj;
extern void *lbl_803E6C38[16];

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E6C38 *)p)->f4 = y;
    ((Obj803E6C38 *)p)->f8 = z;
    ((Obj803E6C38 *)p)->fC = w;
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

static inline void LoadVec3_8005A324(S_LoadVec3_8005A324_80059E94 *self, f32 *p) {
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

M2C_UNK fn_80059E94(Obj803E6C38 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    S80059E94_obj *obj;
    u32 raw;
    u32 type;
    f32 f0;
    f32 f1;

    fn_80022978(arg0);
    f1 = 0.0f;
    f0 = 1.0f;
    M2C_FIELD(arg0, void **, 4) = lbl_803E6C38;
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

void *fn_80059F28(void *arg0, s32 arg1) {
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

void fn_80059F80(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80059E94(Obj803E6C38 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80059E94(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80059FE0(void) {
    return 2;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_80059FE8(void *arg0) {
LoadVec3_8005A324(arg0,M2C_FIELD(arg0,f32**,0x2C));
}

void fn_8005A060(Obj803E6C38 *arg0) {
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
    S80059E94_obj *obj;
    u32 raw;
    f32 temp_f1;

    obj = arg0->f2C;
    raw = obj->fC;
    temp_f1 = fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    fn_803A12B0(&sp8, (char *) arg0 + 0x40, 0.5f * (temp_f1 * temp_f1));
    sp18 = sp8;
    arg0->f30 = sp18.x;
    arg0->f34 = sp18.y;
    arg0->f38 = sp18.z;
    arg0->f3C = sp18.w;
}

void fn_8005A100(Obj803E6C38 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005A140(Obj803E6C38 *arg0, void *arg1) {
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

void fn_8005A184(Obj803E6C38 *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    S80059E94_obj *obj;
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

/* .data 0x803E6C38-0x803E6C78 */
void *lbl_803E6C38[16] = {
    0, 0, &fn_80059F28, &fn_80059FE8,
    &fn_8005A060, &fn_80022C44, &fn_8005A100, &fn_8005A140,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005A184, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
