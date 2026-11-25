/* Functions from 0x8005A1D0 to 0x8005A500, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* Vec4_8005A1D0: a 4-float vector (AbkAction1.f40: the position loaded by AbkAction1_CalcEnter) */
typedef struct Vec4_8005A1D0 { f32 x; f32 y; f32 z; f32 w; } Vec4_8005A1D0;
typedef struct AbkAction1 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x4];
    s32 f14;
    u8 p18[0x14];
    struct T_Obj803E6C78_2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    Vec4_8005A1D0 f40;
} AbkAction1;
/* S_LoadVec3_8005A324_8005A1D0: first parameter of LoadVec3_8005A324 */
#define S_LoadVec3_8005A324_8005A1D0_MEMBERS \
    s32 f0; \
    u8 p4[0x28]; \
    f32 *f2C; \
    u8 p30[0x10]; \
    Vec4_8005A1D0 f40;
typedef struct S_LoadVec3_8005A324_8005A1D0 { S_LoadVec3_8005A324_8005A1D0_MEMBERS } S_LoadVec3_8005A324_8005A1D0;
/* T_Obj803E6C78_2C: what AbkAction1.f2C points to (struct conversion, step 5) */
#define T_Obj803E6C78_2C_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u32 f10; \
    u32 f14;
typedef struct T_Obj803E6C78_2C { T_Obj803E6C78_2C_MEMBERS } T_Obj803E6C78_2C;
/* AbkAction1: vtable AbkAction1_vtbl (auto/text_8005A1D0.c); ctor/dtor AbkAction1_ctor; alloc size 0x50 */
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction1_vtbl[16];

void IzVec_Scale(void*,void*,f32);

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(Vec4_8005A1D0 *p, f32 x, f32 y, f32 z, f32 w) {
    p->x = x;
    p->y = y;
    p->z = z;
    p->w = w;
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
    SetVec4_80031B38(&self->f40, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), 1.0f);
    self->f0 |= 0x10000000;
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

M2C_UNK AbkAction_ApplyTranslation(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void AbkAction_ApplyLightTranslation(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void AbkAction_AddParam(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK AbkAction1_ctor(AbkAction1 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

    T_Obj803E6C78_2C *obj;
    u32 raw;
    u32 type;
    f32 f0;
    f32 f1;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    f1 = 0.0f;
    f0 = 1.0f;
    arg0->f4_1 = AbkAction1_vtbl;
    arg0->f38 = f1;
    arg0->f34 = f1;
    arg0->f30 = f1;
    arg0->f3C = f0;
    obj = arg0->f2C;
    raw = obj->f10;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    switch (type) {
    case 5:
    case 6:
        arg0->f0 = (s32) ((s32)arg0->f0 | 1);
        arg0->f14 = (s32) (arg0->f14 | 0x40);
        break;
    }
    return (M2C_UNK) arg0;
}

void *AbkAction1_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction1_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction1_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction1_ctor(AbkAction1 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x50);
    if (ptr != NULL) {
        AbkAction1_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction1_GetType(void) {
    return 1;
}

void AbkAction1_CalcEnter(S_LoadVec3_8005A324_8005A1D0 *arg0) {
LoadVec3_8005A324(arg0,arg0->f2C);
}

void AbkAction1_CalcUpdate(AbkAction1 *arg0) {
    void IzVec_Scale(void *, void *, f32);
    f32 AbkAction_GetTime(void *, u32);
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
    IzVec_Scale(&sp8, &arg0->f40, AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))));
    sp18 = sp8;
    arg0->f30 = sp18.x;
    arg0->f34 = sp18.y;
    arg0->f38 = sp18.z;
    arg0->f3C = sp18.w;
}

void AbkAction1_CalcHold(AbkAction1 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction1_CalcPost(AbkAction1 *arg0, void *arg1) {
    M2C_UNK AbkAction_ApplyTranslation();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 1) != 0)) {
        return;
    }
    raw = arg0->f2C->f10;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    AbkAction_ApplyTranslation(arg0, arg1, type, (void *)&arg0->f30, 0);
}

void AbkAction1_DrawPost(AbkAction1 *arg0, void *arg1) {
    void AbkAction_ApplyLightTranslation(void *, void *, s32, void *, s32);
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
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    raw2 = obj->f14;
    type2 = SWV_SWAP32(raw2, ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF));
    AbkAction_ApplyLightTranslation(arg0, arg1, type, (void *)&arg0->f30, type2);
}

/* .data 0x803E6C78-0x803E6CB8 */
void *AbkAction1_vtbl[16] = {
    0, 0, &AbkAction1_dtor, &AbkAction1_CalcEnter,
    &AbkAction1_CalcUpdate, &AbkAction_CalcExit, &AbkAction1_CalcHold, &AbkAction1_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction1_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
