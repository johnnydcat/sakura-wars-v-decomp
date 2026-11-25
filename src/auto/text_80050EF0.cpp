/* Functions from 0x80050EF0 to 0x80051248, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction626: vtable AbkAction626_vtbl (auto/text_80050EF0.c); ctor/dtor AbkAction626_ctor; alloc size 0x40 */
#define Obj803E68F8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x18]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction626 { Obj803E68F8_MEMBERS } AbkAction626;
/* AbkAction627: vtable AbkAction627_vtbl (auto/text_80050EF0.c); ctor/dtor AbkAction627_ctor; alloc size 0x30 */
#define Obj803E6938_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    f32 *f2C;
typedef struct AbkAction627 { Obj803E6938_MEMBERS } AbkAction627;
extern void *AbkAction626_vtbl[16];
extern void *AbkAction627_vtbl[16];

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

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

static inline void SetColorBE_800511A0(s32 h, f32 *p) {
    M2C_UNK HyEnv_Clear(s32, f32 *);
    f32 color[4];

    color[0] = SwapF32p_8004747C(&p[0]);
    color[1] = SwapF32p_8004747C(&p[1]);
    color[2] = SwapF32p_8004747C(&p[2]);
    color[3] = SwapF32p_8004747C(&p[3]);
    HyEnv_Clear(h, color);
}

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

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);



M2C_UNK AbkAction626_ctor(AbkAction626 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    Obj803E5180V *self = (Obj803E5180V *)arg0;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction626_vtbl;
    arg0->f14 |= 0x40;
    self->m80021C54();
    return (M2C_UNK) arg0;
}

void *AbkAction626_dtor(void *arg0, s32 arg1) {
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
void * AbkAction626_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction626_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction626_ctor(AbkAction626 *, void *, M2C_UNK, M2C_UNK);
    AbkAction626 *ptr;

    ptr = (AbkAction626 *)AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction626_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction626_GetType(void) {
    return 0x272;
}

void AbkAction626_DrawUpdate(AbkAction626 *arg0) {
    M2C_UNK HyEnv_Clear(s32, f32 *);
    extern s32 gHyCurrentEnv;
    f32 sp8[4];

    if (!(arg0->f0 & 0x40000000)) {
        sp8[0] = arg0->f30;
        sp8[1] = arg0->f34;
        sp8[2] = arg0->f38;
        sp8[3] = arg0->f3C;
        HyEnv_Clear(gHyCurrentEnv, sp8);
    }
}

typedef struct T_fn_80051060_arg0 {
    u8 pad0[0x30];
    f32 f30[1];
} T_fn_80051060_arg0;
void AbkAction626_AddParam(T_fn_80051060_arg0 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        (arg0->f30[arg1]) += farg0;
    }
}

void AbkAction626_ResetParams(AbkAction626 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
    arg0->f34 = (f32) 0.0f;
    arg0->f38 = (f32) 0.0f;
    arg0->f3C = (f32) 0.0f;
}

void *AbkAction627_ctor(AbkAction627 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction627_vtbl;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *AbkAction627_dtor(void *arg0, s32 arg1) {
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
void * AbkAction627_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction627_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction627_ctor(AbkAction627 *, void *, M2C_UNK, M2C_UNK);
    AbkAction627 *ptr;

    ptr = (AbkAction627 *)AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction627_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction627_GetType(void) {
    return 0x273;
}

void AbkAction627_DrawUpdate(AbkAction627 *arg0) {
    extern s32 gHyCurrentEnv;

    if (!(arg0->f0 & 0x40000000)) {
        SetColorBE_800511A0(gHyCurrentEnv, arg0->f2C);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E68F8-0x803E6978 */
void *AbkAction626_vtbl[16] = {
    0, 0, &AbkAction626_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction626_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction626_AddParam, &AbkAction626_ResetParams
};
void *AbkAction627_vtbl[16] = {
    0, 0, &AbkAction627_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction627_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
