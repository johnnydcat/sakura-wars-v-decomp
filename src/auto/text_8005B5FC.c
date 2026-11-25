/* Functions from 0x8005B5FC to 0x8005B918, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction0: vtable AbkAction0_vtbl (auto/text_8005B5FC.c); ctor/dtor AbkAction0_ctor; alloc size 0x30 */
#define Obj803E6D38_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    u32 f14; \
    u8 p18[0x14]; \
    struct Obj803E6D38_f2C *f2C;
typedef struct AbkAction0 { Obj803E6D38_MEMBERS } AbkAction0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6D38_f2C Obj803E6D38_f2C;
#define Obj803E6D38_f2C_MEMBERS \
    f32 f0[3]; \
    u32 fC; \
    u32 f10;
struct Obj803E6D38_f2C { Obj803E6D38_f2C_MEMBERS };
extern void *AbkAction0_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void ScaleVec3_8005B788(f32 *p, f32 scale, f32 x, f32 y, f32 z) {
    
    p[3] = 1.0f;
    p[0] = x * scale;
    p[1] = y * scale;
    p[2] = z * scale;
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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

s32 fn_80022D84(void *arg0);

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

void *AbkAction0_ctor(AbkAction0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    
    u32 raw;
    u32 type;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction0_vtbl;
    raw = arg0->f2C->fC;
    type = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if (type == 5 || type == 6) {
        arg0->f0 |= 1;
        arg0->f14 |= 0x40;
    }
    return arg0;
}

void *AbkAction0_dtor(void *arg0, s32 arg1) {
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
void * AbkAction0_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction0_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction0_ctor(AbkAction0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction0_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction0_GetType(void) {
    return 0;
}

void AbkAction0_CalcEnter(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void AbkAction0_CalcHold(AbkAction0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction0_CalcPost(AbkAction0 *arg0, void *arg1, f32 scale) {
    
    M2C_UNK AbkAction_ApplyTranslation();
    
    f32 vec[4];
    if (!(arg0->f0 & 0x10000000) || (arg0->f0 & 1)) return;
    {
        
        ScaleVec3_8005B788(vec, scale, SwapF32p_8004747C(&arg0->f2C->f0[0]), SwapF32p_8004747C(&arg0->f2C->f0[1]), SwapF32p_8004747C(&arg0->f2C->f0[2]));
        AbkAction_ApplyTranslation(arg0, arg1, ABDA_SWAP32(arg0->f2C->fC), vec, 0);
    }
}

void AbkAction0_DrawPost(AbkAction0 *arg0, void *arg1, f32 scale) {
    void AbkAction_ApplyLightTranslation(void *, void *, s32, void *, s32);
    f32 vec[4];
    u32 raw1;
    u32 raw2;
    if (arg0->f0 & 0x10000000) {
        ScaleVec3_8005B788(vec, scale, SwapF32p_8004747C(&arg0->f2C->f0[0]), SwapF32p_8004747C(&arg0->f2C->f0[1]), SwapF32p_8004747C(&arg0->f2C->f0[2]));
        raw2 = arg0->f2C->f10;
        raw1 = arg0->f2C->fC;
        AbkAction_ApplyLightTranslation(arg0, arg1, ABDA_SWAP32(raw1), vec, ABDA_SWAP32(raw2));
    }
}

/* .data 0x803E6D38-0x803E6D78 */
void *AbkAction0_vtbl[16] = {
    0, 0, &AbkAction0_dtor, &AbkAction0_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction0_CalcHold, &AbkAction0_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction0_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
