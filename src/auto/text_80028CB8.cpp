/* Functions from 0x80028CB8 to 0x80029178, a part of text_80028CB8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
void HyCamera_SetTarget(s32, void *);
void IzMtx_GetTrans(void *, void *);
void HyCamera_GetTarget(void *, void *);
/* structs of this unit (struct conversion, hgen) */
/* AbkAction452: vtable AbkAction452_vtbl (auto/text_80028CB8.c); ctor/dtor AbkAction452_ctor; alloc size 0x34 */
#define Obj803E5320_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x24]; \
    u32 *f2C; \
    union { f32 f30; f32 params[1]; /* AbkAction452_AddParam: indexed by the parameter number */ };
typedef struct AbkAction452 { Obj803E5320_MEMBERS } AbkAction452;
/* AbkAction451: vtable AbkAction451_vtbl (auto/text_80028CB8.c); ctor/dtor AbkAction451_ctor; alloc size 0x40 */
#define Obj803E5360_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct AbkAction451 { Obj803E5360_MEMBERS } AbkAction451;
/* AbkAction625: vtable AbkAction625_vtbl (auto/text_80028CB8.c); ctor/dtor AbkAction625_ctor; alloc size 0x30 */
#define Obj803E53A0_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14;
typedef struct AbkAction625 { Obj803E53A0_MEMBERS } AbkAction625;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */

extern void *AbkAction452_vtbl[16];
extern void *AbkAction451_vtbl[16];
extern void *AbkAction625_vtbl[16];

    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);

M2C_UNK HyEnv_CommitAttr(void*);

s32 IzFtoI(f32);

extern S80362BB0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct Unk80028F88 {
    u8 pad0[0x2C];
    u32 *unk2C;
    f32 unk30[3];
} Unk80028F88;

static inline void Unk80028F88_mul(f32 *self, void *arg1) {
    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
    IzMtx_MultVec(self, arg1, self);
}

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

M2C_UNK AbkAction452_ctor(AbkAction452 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction452_vtbl;
    ((Obj803E5180V *) arg0)->m80021C54();
    return (M2C_UNK) arg0;
}

void *AbkAction452_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction452_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction452_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction452_ctor(AbkAction452 *, void *, M2C_UNK, M2C_UNK);
    AbkAction452 *ptr;

    ptr = (AbkAction452 *)AbkNew(0x34);
    if (ptr != NULL) {
        AbkAction452_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction452_GetType(void) {
    return 0x1C4;
}

void AbkAction452_CalcUpdate(AbkAction452 *arg0) {
    extern S80362BB0 *gHyCurrentEnv;
    
    M2C_UNK HyCamera_SetRoll(s32, s32);
    s32 HyCamera_GetRoll(s32);
    s32 IzFtoI(f32);
    s32 temp_r30;
    s32 var_r31;
    u32 temp_r4;
    f32 val;

    temp_r30 = gHyCurrentEnv->f24;
    if (temp_r30 != 0) {
        temp_r4 = *arg0->f2C;
        if (SWV_SWAP32(temp_r4, (((temp_r4 << 24) & 0xFF000000) | ((temp_r4 << 8) & 0xFF0000) | ((temp_r4 >> 8) & 0xFF00) | ((temp_r4 >> 24) & 0xFF))) != 0) {
            var_r31 = HyCamera_GetRoll(temp_r30);
        } else {
            var_r31 = 0;
        }
        val = arg0->f30;
        var_r31 += IzFtoI(182.044449f * val);
        HyCamera_SetRoll(temp_r30, var_r31);
    }
}

void AbkAction452_AddParam(AbkAction452 *arg0, u32 arg1, f32 farg0) {
    f32 f;

    if (arg1 < 1U) {
        f = arg0->params[arg1];
        arg0->params[arg1] = f + farg0;
    }
}

void AbkAction452_ResetParams(AbkAction452 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
}

M2C_UNK AbkAction451_ctor(AbkAction451 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction451_vtbl;
    return (M2C_UNK) arg0;
}

void *AbkAction451_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction451_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction451_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction451_ctor(AbkAction451 *, void *, M2C_UNK, M2C_UNK);
    AbkAction451 *ptr;

    ptr = (AbkAction451 *)AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction451_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction451_GetType(void) {
    return 0x1C3;
}

void AbkAction451_CalcUpdate(Unk80028F88 *arg0, void *arg1) {
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK fn_803;
    s32 temp_r31;
    u32 temp_r7;

    temp_r31 = gHyCurrentEnv->f24;
    temp_r7 = *arg0->unk2C;
    if (SWV_SWAP32(temp_r7, (((temp_r7 << 24) & 0xFF000000) | ((temp_r7 << 8) & 0xFF0000) | ((temp_r7 >> 8) & 0xFF00) | ((temp_r7 >> 24) & 0xFF))) != 0) {
        HyCamera_GetTarget((void *)temp_r31, (void *)arg0->unk30);
        Unk80028F88_mul(arg0->unk30, arg1);
    } else {
        IzMtx_GetTrans(arg0->unk30, arg1);
    }
    HyCamera_SetTarget(temp_r31, arg0->unk30);
}

void *AbkAction625_ctor(AbkAction625 *arg0, void *unused1, s32 unused2, s32 unused3) {
    void *AbkAction_ctor(void *, void *, s32, s32);

#ifdef TARGET_PC
    AbkAction_ctor(arg0, unused1, unused2, unused3); /* r4..r6 passed through per asm */
#else
    ((Ret80022978 (*)(void *))AbkAction_ctor)(arg0);
#endif
    arg0->f4 = AbkAction625_vtbl;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *AbkAction625_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction625_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction625_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction625_ctor(AbkAction625 *arg0, void *unused1, s32 unused2, s32 unused3);
    AbkAction625 *ptr;

    ptr = (AbkAction625 *)AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction625_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction625_GetType(void) {
    return 0x271;
}

void AbkAction625_DrawUpdate(s32 *arg0) {
    extern S80362BB0 *gHyCurrentEnv;
    M2C_UNK HyAttr_SetFlags(s32, s32, s32);
    M2C_UNK HyEnv_CommitAttr(void *);
    S80362BB0 *temp_r31;

    if (!(*arg0 & 0x40000000)) {
        temp_r31 = gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r31);
        HyAttr_SetFlags(((s32)temp_r31->f120), 0xFFBFFFFF, 0);
    }
}


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5320-0x803E53E0 */
void *AbkAction452_vtbl[16] = {
    0, 0, &AbkAction452_dtor, &AbkAction_CalcEnter,
    &AbkAction452_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction452_AddParam, &AbkAction452_ResetParams
};
void *AbkAction451_vtbl[16] = {
    0, 0, &AbkAction451_dtor, &AbkAction_CalcEnter,
    &AbkAction451_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction625_vtbl[16] = {
    0, 0, &AbkAction625_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction625_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
