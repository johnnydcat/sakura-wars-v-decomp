/* Functions from 0x800500B0 to 0x80050468, a part of text_8004F900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction606: vtable AbkAction606_vtbl (auto/text_800500B0.c); ctor/dtor AbkAction606_ctor; alloc size 0x48 */
#define Obj803E6838_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x18]; \
    struct Obj803E6838_f20 * f20; \
    u8 p24[0x8]; \
    struct Obj803E6838_f2C *f2C; \
    s32 f30; \
    s32 f34; \
    u32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44;
typedef struct AbkAction606 { Obj803E6838_MEMBERS } AbkAction606;
/* Obj803E6838_f2C: pointer type inferred from use (tinf): pointee of AbkAction606.f2C */
#define Obj803E6838_f2C_MEMBERS \
    u32 f0; \
    struct Obj803E6838_f2C_f4 *f4;
typedef struct Obj803E6838_f2C { Obj803E6838_f2C_MEMBERS } Obj803E6838_f2C;
/* Obj803E6838_f2C_f4: pointer type inferred from use (tinf): pointee of Obj803E6838_f2C.f4 */
#define Obj803E6838_f2C_f4_MEMBERS \
    u8 p0[0x4]; \
    struct T_800500B0_1 **f4;
typedef struct Obj803E6838_f2C_f4 { Obj803E6838_f2C_f4_MEMBERS } Obj803E6838_f2C_f4;
/* S800502AC_obj: pointer type inferred from use (tinf): AbkAction606_CalcUpdate:obj */
#define S800502AC_obj_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC;
typedef struct S800502AC_obj { S800502AC_obj_MEMBERS } S800502AC_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6838_f20 Obj803E6838_f20;
typedef struct T_800500B0_1 T_800500B0_1;
#define Obj803E6838_f20_MEMBERS \
    u8 p0[0x74]; \
    void *f74;
struct Obj803E6838_f20 { Obj803E6838_f20_MEMBERS };
#define T_800500B0_1_MEMBERS \
    u8 p0[0x4]; \
    struct S800502AC_obj *f4;
struct T_800500B0_1 { T_800500B0_1_MEMBERS };
extern void *AbkAction606_vtbl[16];
extern const f32 lbl_805714C8[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
const f32 lbl_805714C8[1] = {0.0f};

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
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

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

M2C_UNK AbkAction606_ctor(AbkAction606 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    
    u32 raw;
    u32 count;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction606_vtbl;
    arg0->f0 = 0;
    raw = arg0->f2C->f0;
    arg0->f30 = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    arg0->f34 = 0;
    raw = *(u32 *)arg0->f2C->f4;
    count = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    arg0->f38 = count;
    arg0->f3C = lbl_805714C8[0];
    arg0->f40 = lbl_805714C8[0];
    arg0->f44 = lbl_805714C8[0];
    if (count != 0) {
        return (M2C_UNK) arg0;
    }
    arg0->f0 |= 0x40000000;
    return (M2C_UNK) arg0;
}

void *AbkAction606_dtor(void *arg0, s32 arg1) {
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
void * AbkAction606_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#else
void AbkAction606_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction606_ctor(AbkAction606 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x48);
    if (ptr != NULL) {
        AbkAction606_ctor(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction606_GetType(void) {
    return 0x25E;
}

void AbkAction606_CalcEnter(AbkAction606 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    u32 flags;
    u32 raw;
    S800502AC_obj *key;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    key = arg0->f2C->f4->f4[0]->f4;
    arg0->f3C = ReadSwapF32(&key->f0);
    raw = key->fC;
    arg0->f44 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
}

void AbkAction606_CalcUpdate(AbkAction606 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    S800502AC_obj *obj;
    void (*cb)(f32, s32, s32, s32);
    f32 val;
    u32 flags;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (arg0->f30 < -1) {
        return;
    }
    obj = arg0->f2C->f4->f4[arg0->f34]->f4;
    val = AbkAction_GetTime(arg0, ABDA_SWAP32(obj->fC));
    arg0->f40 = val;
    if (arg0->f44 <= arg0->f3C
        && (f32) (f64) val >= arg0->f3C) {
        cb = arg0->f20->f74;
        if (cb != NULL) {
#ifdef TARGET_PC
            /* PC: the player callback is (r3, r4, r5, f1) = AbsMessageCallback(s32, s32, s32, f32) / AmvMap_AbkCallback(u32, s32) */
            ((void (*)(s32, s32, s32, f32))cb)(3, (s32) ReadSwapF32(&obj->f4), (s32) ReadSwapF32(&obj->f8),
                                               ReadSwapF32(&obj->f0));
#else
            cb(ReadSwapF32(&obj->f0), 3,
               (s32) ReadSwapF32(&obj->f4),
               (s32) ReadSwapF32(&obj->f8));
#endif
        }
        if (++arg0->f34 >= arg0->f38) {
            if (arg0->f30 != -1) {
                if (--arg0->f30 < 0) {
                    arg0->f0 |= 0x08000000;
                }
            }
            arg0->f34 = 0;
        }
        obj = arg0->f2C->f4->f4[arg0->f34]->f4;
        arg0->f3C += ReadSwapF32(&obj->f0);
    }
    arg0->f44 = arg0->f40;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6838-0x803E6878 */
void *AbkAction606_vtbl[16] = {
    0, 0, &AbkAction606_dtor, &AbkAction606_CalcEnter,
    &AbkAction606_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
