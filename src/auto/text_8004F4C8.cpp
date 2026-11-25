/* Functions from 0x8004F4C8 to 0x8004F900, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/AbkAction.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* AbkAction703: vtable AbkAction703_vtbl (auto/text_8004F4C8.cpp); ctor/dtor AbkAction703_ctor; alloc size 0x44 */
typedef struct AbkAction703 {
    u32 f0;
    void *f4;
    u8 p8[0x14];
    struct Obj803E6778_f30 *f1C;
    u8 p20[0xC];
    struct Obj803E6778_f2C *f2C;
    struct Obj803E6778_f30 *f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
} AbkAction703;
/* Obj803E6778_f2C: pointer type inferred from use (tinf): pointee of AbkAction703.f2C */
#define Obj803E6778_f2C_MEMBERS \
    struct Obj803E6778_f2C_f0 *f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14;
typedef struct Obj803E6778_f2C { Obj803E6778_f2C_MEMBERS } Obj803E6778_f2C;
/* Obj803E6778_f2C_f0: pointer type inferred from use (tinf): pointee of Obj803E6778_f2C.f0 */
#define Obj803E6778_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct Obj803E6778_f2C_f0 { Obj803E6778_f2C_f0_MEMBERS } Obj803E6778_f2C_f0;
/* S8004F828_p: pointer type inferred from use (tinf): AbkAction703_CalcPost:p */
#define S8004F828_p_MEMBERS \
    u32 f0; \
    S8004F828_p *f4;
typedef struct S8004F828_p { S8004F828_p_MEMBERS } S8004F828_p;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6778_f30 Obj803E6778_f30;
#define Obj803E6778_f30_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E6778_f30 *f1C;
struct Obj803E6778_f30 { Obj803E6778_f30_MEMBERS };
extern void *AbkAction703_vtbl[16];

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

f32 IzSinIdx(s32);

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

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void AbkAction_AddParam(void);

void *AbkAction703_ctor(AbkAction703 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    void fn_80022E60(void *);
    u32 raw;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction703_vtbl;
    fn_80022E60(arg0);
    raw = *(u32 *)arg0->f2C->f0;
    if (ABDA_SWAP32(raw) < 1) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    arg0->f30 = 0;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f40 = 0.0f;
    return arg0;
}
void *AbkAction703_dtor(void *arg0, s32 arg1) {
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
void * AbkAction703_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction703_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction703_ctor(AbkAction703 *, void *, M2C_UNK, M2C_UNK);
    AbkAction703 *ptr;

    ptr = (AbkAction703 *)AbkNew(0x44);
    if (ptr != NULL) {
        AbkAction703_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction703_GetType(void) {
    return 0x2BF;
}

void AbkAction703_CalcEnter(AbkAction703 *arg0) {
 s32 fn_80022E70(void *);
 f32 IzFAbs(f32);
 arg0->f30=arg0->f1C;
 while(arg0->f30 && fn_80022E70(arg0->f30)) {
 arg0->f30=arg0->f30->f1C;
 }
 if(arg0->f30) {
 arg0->f38=360.0f/SwapF32p_8004747C(&arg0->f2C->f4);
 arg0->f40=0.5f*IzFAbs(SwapF32p_8004747C(&arg0->f2C->f8)-SwapF32p_8004747C(&arg0->f2C->fC));
 arg0->f3C=0.5f*(SwapF32p_8004747C(&arg0->f2C->f8)+SwapF32p_8004747C(&arg0->f2C->fC));
 arg0->f0|=0x10000000;
 } else arg0->f0|=0x40000000;
}

void AbkAction703_CalcUpdate(AbkAction703 *arg0) {
    s32 IzFtoI(f32);
    f32 AbkAction_GetTime(void *, u32);

    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (!((s32)arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->f14;
        temp_f1 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        sp8 = arg0->f2C->f10;
        spC = __lwbrx(&sp8, 0);
        temp_f2 = arg0->f38;
        temp_f3 = *(f32 *) &spC;
        temp_f1 = IzSinIdx(IzFtoI(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
        arg0->f34 = temp_f1 * arg0->f40 + arg0->f3C;
    }
}

void AbkAction703_CalcHold(AbkAction703 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction703_CalcPost(AbkAction703 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    S8004F828_p *p;
    Obj803E5180V *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = ((Obj803E6778_f2C_f0 *)((u32 *)arg0->f2C->f0))->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    while (i < count) {
        p = (S8004F828_p *)(*(void **)((u8 *) ((Obj803E6778_f2C_f0 *)((u32 *)arg0->f2C->f0))->f4 + off));
        p = p->f4;
        val = p->f0;
        obj = (Obj803E5180V *)arg0->f30;
        obj->m800233D8( SWV_SWAP32(val, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF)), arg0->f34);
        off += 4;
        i += 1;
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6778-0x803E67B8 */
void *AbkAction703_vtbl[16] = {
    0, 0, &AbkAction703_dtor, &AbkAction703_CalcEnter,
    &AbkAction703_CalcUpdate, &AbkAction_CalcExit, &AbkAction703_CalcHold, &AbkAction703_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
