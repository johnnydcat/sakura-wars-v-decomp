/* Functions from 0x80047824 to 0x80047A64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction42: vtable AbkAction42_vtbl (auto/text_80047824.c); ctor/dtor AbkAction42_ctor; alloc size 0x40 */
#define Obj803E61B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct T_80047824_0 *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction42 { Obj803E61B8_MEMBERS } AbkAction42;
/* pointee structs (pointer analysis, s58) */
typedef struct T_80047824_0 T_80047824_0;
#define T_80047824_0_MEMBERS \
    f32 f0[3]; \
    u32 fC;
struct T_80047824_0 { T_80047824_0_MEMBERS };
extern void *AbkAction42_vtbl[16];

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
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

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

#ifdef TARGET_PC
void *AbkAction42_ctor(AbkAction42 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) { /* PC: r4-r6 forwarded to AbkAction_ctor */
#else
void *AbkAction42_ctor(AbkAction42 *arg0) {
#endif
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction42_vtbl;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return arg0;
}

void *AbkAction42_dtor(void *arg0, s32 arg1) {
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
void * AbkAction42_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction42_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction42_ctor();
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction42_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction42_GetType(void) {
    return 0x2A;
}

void AbkAction42_CalcEnter(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void AbkAction42_CalcUpdate(AbkAction42 *arg0) {
    f32 AbkAction_GetTime(void *, u32);

    u32 raw;
    f32 scale;
    f32 t;
    raw = arg0->f2C->fC;
    t = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    scale = 0.5f * (t * t);
    SetVec4_80046DF0(&arg0->f30, scale * SwapF32Pair_8005F35C(&arg0->f2C->f0[0]) + 1.0f, scale * SwapF32Pair_8005F35C(&arg0->f2C->f0[1]) + 1.0f, scale * SwapF32Pair_8005F35C(&arg0->f2C->f0[2]) + 1.0f, 1.0f);
}

void AbkAction42_CalcHold(AbkAction42 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction42_CalcPost(AbkAction42 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyScale(arg1, arg1, &arg0->f30);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E61B8-0x803E61F8 */
void *AbkAction42_vtbl[16] = {
    0, 0, &AbkAction42_dtor, &AbkAction42_CalcEnter,
    &AbkAction42_CalcUpdate, &AbkAction_CalcExit, &AbkAction42_CalcHold, &AbkAction42_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
