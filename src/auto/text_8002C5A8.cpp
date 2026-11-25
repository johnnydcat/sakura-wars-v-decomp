/* Functions from 0x8002C5A8 to 0x8002CD30, a part of text_8002AEFC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80362C34.h"
#include "cls/AbkAction.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* AbkAction353: vtable AbkAction353_vtbl (auto/text_8002C5A8.cpp); ctor/dtor AbkAction353_ctor; alloc size 0x40 */
#define Obj803E5620_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x8]; \
    struct Obj803E5620_f20 *f20; \
    u8 p24[0x4]; \
    struct Obj803E5620_f28 *f28; \
    u8 p2C[0x4]; \
    union { struct { f32 f30; f32 f34; }; f32 param[2]; /* AbkAction353_AddParam */ }; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction353 { Obj803E5620_MEMBERS } AbkAction353;
/* AbkAction351: vtable AbkAction351_vtbl (auto/text_8002C5A8.cpp); ctor/dtor AbkAction351_ctor; alloc size 0x30 */
#define Obj803E56A0_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x8]; \
    struct Obj803E5620_f20 *f20; \
    u8 p24[0x4]; \
    struct Obj803E5620_f28 *f28;
typedef struct AbkAction351 { Obj803E56A0_MEMBERS } AbkAction351;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5620_f28 Obj803E5620_f28;
typedef struct Obj803E5620_f20 Obj803E5620_f20;
#define Obj803E5620_f28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct Obj803E5620_f28 { Obj803E5620_f28_MEMBERS };
#define Obj803E5620_f20_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
struct Obj803E5620_f20 { Obj803E5620_f20_MEMBERS };
extern void *AbkAction353_vtbl[16];
extern void *AbkAction350_vtbl[16];
extern void *AbkAction351_vtbl[16];

extern S80362C34 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline void SetSlot_800222C8(S80362C34 *obj, s32 slot, s32 val) {
    M2C_UNK HyEnv_CommitLight(void *);
    M2C_UNK HyLightSet_SetLight(s32, s32, s32);

    HyEnv_CommitLight(obj);
    HyLightSet_SetLight(obj->f180, slot, val);
}

static inline void SetAll_800222C8(S80362C34 *obj, s32 val) {
    M2C_UNK HyEnv_CommitLight(void *);
    M2C_UNK HyLightSet_SetAmbient(s32, s32);

    HyEnv_CommitLight(obj);
    HyLightSet_SetAmbient(obj->f180, val);
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

s32 AbkLightServer_IsAmbientFree(void *arg0);

s32 AbkLightServer_AllocLight(void *arg0);

s32 AbkLightServer_GetStackDepth(void *arg0);

void AbkLightServer_ApplyLight(void *arg0, s32 arg1);

void AbkLightServer_FreeLight(s32 arg0, S80362C34 *arg1, s32 arg2, s32 arg3);
s32 AbkLightServer_GetLight(s32 arg0, s32 arg1);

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

M2C_UNK AbkAction353_ctor(AbkAction353 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction353_vtbl;
    ((Obj803E5180V *)arg0)->m80021C54();
    arg0->f14 |= 0x40;
    return (M2C_UNK) arg0;
}

void *AbkAction353_dtor(void *arg0, s32 arg1) {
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
void * AbkAction353_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction353_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction353_ctor(AbkAction353 *, void *, M2C_UNK, M2C_UNK);
    AbkAction353 *ptr;

    ptr = (AbkAction353 *)AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction353_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction353_GetType(void) {
    return 0x161;
}

void AbkAction353_CalcUpdate(AbkAction353 *arg0) {
    arg0->f38 = (f32) arg0->f30;
    arg0->f3C = (f32) arg0->f34;
}

void AbkAction353_DrawUpdate(AbkAction353 *arg0) {
s32 AbkLightServer_GetLight(s32,s32);
M2C_UNK HyLight_SetRange(s32,f32,f32);
s32 idx;
if ((arg0->f0&0x40000000) || (idx=arg0->f28->f4C) < 0) return;
HyLight_SetRange(AbkLightServer_GetLight(arg0->f20->f64,idx),arg0->f38,arg0->f3C);
}

void AbkAction353_AddParam(AbkAction353 *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 2U) {
        arg0->param[arg1] += farg0;
    }
}

void AbkAction353_ResetParams(AbkAction353 *arg0) {

    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
}

void *AbkAction350_ctor(AbkAction350 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);
    
    u32 raw;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction350_vtbl;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = -1;
    arg0->f14 |= 0x40;
    raw = arg0->f2C->f4;
    if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) >= 8) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    return arg0;
}

void *AbkAction350_dtor(AbkAction350 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);
    
    s32 n;

    if (arg0 != NULL) {
        arg0->f4 = AbkAction350_vtbl;
        n = arg0->f28->f4C;
        if (n >= 0 && arg0->f34 == 0) {
            AbkLightServer_FreeLight(arg0->f20->f64, arg0->f30, n, arg0->f38);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction350_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction350_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction350_ctor(AbkAction350 *, void *, M2C_UNK, M2C_UNK);
    AbkAction350 *ptr;

    ptr = (AbkAction350 *)AbkNew(0x3C);
    if (ptr != NULL) {
        AbkAction350_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction350_GetType(void) {
    return 0x15E;
}

void AbkAction350_DrawUpdate(AbkAction350 *arg0) {
    extern S80362C34 *gHyCurrentEnv;
    s32 AbkLightServer_GetLight(s32, s32);
    void AbkAction350_AcquireLight(AbkAction350 *);
    M2C_UNK HyLight_SetType(void *, M2C_UNK);
    void *h;
    u32 raw;

    if (arg0->f28->f4C < 0) {
        AbkAction350_AcquireLight(arg0);
        if (arg0->f28->f4C < 0) {
            return;
        }
    }
    h = (void *)AbkLightServer_GetLight(arg0->f20->f64, arg0->f28->f4C);
    arg0->f30 = gHyCurrentEnv;
    raw = arg0->f2C->f0;
    switch ((s32)ABDA_SWAP32(raw)) {
    case 0:
        HyLight_SetType(h, 0);
        SetAll_800222C8(arg0->f30, (s32)h);
        return;
    case 1:
        HyLight_SetType(h, 2);
        break;
    case 2:
        HyLight_SetType(h, 4);
        break;
    case 3:
        HyLight_SetType(h, 6);
        break;
    }
    SetSlot_800222C8(arg0->f30, arg0->f28->f4C, (s32)h);
}

void AbkAction350_CalcHold(AbkAction350 *arg0) {

    s32 n;

    if (!((s32)arg0->f0 & 0x40000000) && arg0->f34 == 0) {
        n = arg0->f28->f4C;
        if (n < 8) {
            AbkLightServer_FreeLight(arg0->f20->f64, arg0->f30, n, arg0->f38);
        }
        arg0->f34 = 1;
        arg0->f0 |= 0x08000000;
    }
}

void AbkAction350_AcquireLight(AbkAction350 *arg0);

void AbkAction350_AcquireLight(AbkAction350 *arg0) {
    typedef struct {
        u8 pad0[0x20];
        void **unk20;
        u8 pad24[4];
        s32 *unk28;
        u32 *unk2C;
        u8 pad30[8];
        s32 unk38;
    } Self;
    s32 AbkLightServer_AllocLight(void *);
    Self *self = (Self *) arg0;
    u32 *hdr;
    s32 n;

    hdr = self->unk2C;
    if (SWV_SWAP32(hdr[0], ((hdr[0] << 24) | ((hdr[0] << 8) & 0xFF0000) | ((hdr[0] >> 8) & 0xFF00) | (hdr[0] >> 24))) == 0) {
        if (AbkLightServer_IsAmbientFree(self->unk20[0x19]) != 0) {
            self->unk28[0x13] = 9;
        } else {
            self->unk28[0x13] = -1;
        }
    } else {
        n = hdr[1];
        if (SWV_SWAP32(n, ((((n >> 24) & 0xFF) | ((n >> 8) & 0xFF00)) | ((n << 24) | ((n << 8) & 0xFF0000)))) < 0) {
            self->unk28[0x13] = AbkLightServer_AllocLight(self->unk20[0x19]);
        } else {
            self->unk28[0x13] = SWV_SWAP32(hdr[1], (hdr[1] << 24) | ((hdr[1] << 8) & 0xFF0000) | ((hdr[1] >> 8) & 0xFF00) | (hdr[1] >> 24));
        }
    }
    AbkLightServer_ApplyLight(self->unk20[0x19], self->unk28[0x13]);
    self->unk38 = AbkLightServer_GetStackDepth(self->unk20[0x19]);
}

void *AbkAction351_ctor(AbkAction351 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction351_vtbl;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *AbkAction351_dtor(void *arg0, s32 arg1) {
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
void * AbkAction351_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction351_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction351_ctor(AbkAction351 *, void *, M2C_UNK, M2C_UNK);
    AbkAction351 *ptr;

    ptr = (AbkAction351 *)AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction351_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction351_GetType(void) {
    return 0x15F;
}

void AbkAction351_DrawUpdate(AbkAction351 *arg0, void *arg1) {
M2C_UNK IzMtx_GetTrans(f32 *, void *);
s32 HyLight_GetType(void *);
M2C_UNK HyLight_SetPosition(void *, M2C_UNK);
M2C_UNK HyLight_SetDirection(void *, M2C_UNK);
f32 sp8[4]; void *h; s32 n;
if ((arg0->f0&0x40000000) || (n=arg0->f28->f4C)<0) return;
h=(void *)AbkLightServer_GetLight(arg0->f20->f64,n);
IzMtx_GetTrans(sp8,arg1);
switch(HyLight_GetType(h)){
case 2:HyLight_SetPosition(h,(M2C_UNK)sp8);break;
case 4:case 6:HyLight_SetDirection(h,(M2C_UNK)sp8);break;
}
}


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5620-0x803E56E0 */
void *AbkAction353_vtbl[16] = {
    0, 0, &AbkAction353_dtor, &AbkAction_CalcEnter,
    &AbkAction353_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction353_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction353_AddParam, &AbkAction353_ResetParams
};
void *AbkAction350_vtbl[16] = {
    0, 0, &AbkAction350_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction350_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction350_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction351_vtbl[16] = {
    0, 0, &AbkAction351_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction351_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
