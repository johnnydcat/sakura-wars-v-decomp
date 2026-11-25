/* Functions from 0x8002F87C to 0x8002FB00, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SetColor_8002F978_8002F87C: first parameter of SetColor_8002F978 */
#define S_SetColor_8002F978_8002F87C_MEMBERS \
    s32 f0; \
    u8 p4[0x2C]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct S_SetColor_8002F978_8002F87C { S_SetColor_8002F978_8002F87C_MEMBERS } S_SetColor_8002F978_8002F87C;
/* AbkAction200: vtable AbkAction200_vtbl (auto/text_8002F87C.c); ctor/dtor AbkAction200_ctor; alloc size 0x40 */
typedef struct AbkAction200 {
    u32 f0;
    void *f4;
    u8 p8[0x20];
    struct T_8002F87C_1 *f28;
    f32 *f2C;
    u8 f30[0x10];
} AbkAction200;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002FA44_obj T_fn_8002FA44_obj;
typedef struct T_8002F87C_1 T_8002F87C_1;
#define T_fn_8002FA44_obj_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u32 f14;
struct T_fn_8002FA44_obj { T_fn_8002FA44_obj_MEMBERS };
#define T_8002F87C_1_MEMBERS \
    u8 p0[0x58]; \
    u16 f58;
struct T_8002F87C_1 { T_8002F87C_1_MEMBERS };
extern void *AbkAction200_vtbl[16];

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetColor_8002F978(S_SetColor_8002F978_8002F87C *p, f32 x, f32 y, f32 z, f32 w) {
    p->f3C = w;
    p->f30 = x;
    p->f34 = y;
    p->f38 = z;
    p->f0 |= 0x10000000;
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

static inline void LoadColor_8002F978(S_SetColor_8002F978_8002F87C *self, f32 *p) {
    SetColor_8002F978(self, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), SwapF32p_8004747C(&p[3]));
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

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void AbkAction_AddParam(void);

M2C_UNK AbkAction200_ctor(AbkAction200 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction200_vtbl;
    return (M2C_UNK) arg0;
}

void *AbkAction200_dtor(void *arg0, s32 arg1) {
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
void * AbkAction200_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction200_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction200_ctor(AbkAction200 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction200_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction200_GetType(void) {
    return 0xC8;
}

void AbkAction200_CalcEnter(AbkAction200 *arg0) {
    LoadColor_8002F978((S_SetColor_8002F978_8002F87C *)arg0, arg0->f2C);
}

void AbkAction200_CalcHold(AbkAction200 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction200_CalcPost(AbkAction200 *arg0) {
    M2C_UNK AbkAction_ApplyVec4Op();
    u32 raw2;
    u32 raw;
    T_fn_8002FA44_obj *obj;

    if (((s32)arg0->f0) & 0x10000000) {
        obj = ((void*)arg0->f2C);
        raw = obj->f10;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
            raw2 = obj->f14;
            AbkAction_ApplyVec4Op(arg0, arg0->f28, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), arg0->f30, 0);
            arg0->f28->f58 |= 2;
        } else {
            raw2 = obj->f14;
            AbkAction_ApplyVec4Op(arg0, ((s32)arg0->f28) + 0x10, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), (u8 *)&arg0->f30, 0);
        }
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5760-0x803E57A0 */
void *AbkAction200_vtbl[16] = {
    0, 0, &AbkAction200_dtor, &AbkAction200_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction200_CalcHold, &AbkAction200_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
