/* Functions from 0x80047A64 to 0x80047CB0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* ScaleData8004: what AbkAction41.f2C points to (big-endian file data) */
typedef struct ScaleData8004 {
    f32 scale[3];
    u32 fC;
} ScaleData8004;
extern void *AbkAction41_vtbl[16];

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

static inline void SetScaledVec80047B9C(AbkAction41 *self, f32 *src, f32 t) {

SetVec4_80046DF0(&self->f30,t*SwapF32Pair_8005F35C(src)+1.0f,t*SwapF32Pair_8005F35C(src+1)+1.0f,t*SwapF32Pair_8005F35C(src+2)+1.0f,1.0f);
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

M2C_UNK AbkAction41_ctor(AbkAction41 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction41_vtbl;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return (M2C_UNK) arg0;
}

M2C_UNK AbkAction41_dtor(AbkAction41 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        arg0->f4 = AbkAction41_vtbl;
        arg0->f0 = (s32) ((s32)arg0->f0 | 0x08000000);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void * AbkAction41_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction41_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction41_ctor(AbkAction41 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction41_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction41_GetType(void) {
    return 0x29;
}

void AbkAction41_CalcEnter(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void AbkAction41_CalcUpdate(AbkAction41 *arg0) {
f32 AbkAction_GetTime(void *,u32);
u32 raw;
f32 t;
ScaleData8004 *data;
data=arg0->f2C;
raw=data->fC;
t=AbkAction_GetTime(arg0,SWV_SWAP32(raw, ((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))));
SetScaledVec80047B9C(arg0,arg0->f2C,t);
}

void AbkAction41_CalcHold(AbkAction41 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction41_CalcPost(AbkAction41 *arg0, s32 arg1) {
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        IzMtx_CopyScale(arg1, arg1, (char *)&arg0->f30);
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

/* .data 0x803E61F8-0x803E6238 */
void *AbkAction41_vtbl[16] = {
    0, 0, &AbkAction41_dtor, &AbkAction41_CalcEnter,
    &AbkAction41_CalcUpdate, &AbkAction_CalcExit, &AbkAction41_CalcHold, &AbkAction41_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
