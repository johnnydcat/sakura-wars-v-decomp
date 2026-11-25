/* Functions from 0x80031164 to 0x800316E0, a part of text_80031164.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5860_f2C_f8: object pointed to by Obj803E5860_f2C.f8 (pointee struct, s52) */
#define Obj803E5860_f2C_f8_MEMBERS \
    u32 f0; \
    struct T_80031164_2 **f4;
typedef struct Obj803E5860_f2C_f8 { Obj803E5860_f2C_f8_MEMBERS } Obj803E5860_f2C_f8;
/* Obj803E5860_f2C: object pointed to by AbkAction206.f2C (pointee struct, s52) */
#define Obj803E5860_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    Obj803E5860_f2C_f8 *f8;
typedef struct Obj803E5860_f2C { Obj803E5860_f2C_MEMBERS } Obj803E5860_f2C;

/* AbkAction206: vtable AbkAction206_vtbl (auto/text_80031164.c); ctor/dtor AbkAction206_ctor; alloc size 0x40 */
typedef struct AbkAction206 {
    u32 f0;
    void *f4;
    u8 p8[0x20];
    struct Obj803E5860_f28 *f28;
    Obj803E5860_f2C *f2C;
    f32 f30[4]; /* colour r, g, b, a */
} AbkAction206;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E5860_f28 Obj803E5860_f28;
typedef struct T_80031164_2 T_80031164_2;
/* the player character: its position vector at 0xC0 */
typedef struct T_lbl_805709A0_f24 {
    u8 p0[0xC0];
    f32 fC0[3];
} T_lbl_805709A0_f24;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    T_lbl_805709A0_f24 *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E5860_f28_MEMBERS \
    u8 p0[0x10]; \
    u8 f10[0x48]; \
    u16 f58;
struct Obj803E5860_f28 { Obj803E5860_f28_MEMBERS };
#define T_80031164_2_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80031164_2 { T_80031164_2_MEMBERS };
extern void *AbkAction206_vtbl[16];

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetColorRaw_800312B0(AbkAction206 *p, f32 x, f32 y, f32 z, f32 w) {
p->f30[3]=w;
p->f30[0]=x;
p->f30[1]=y;
p->f30[2]=z;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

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

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void AbkAction_AddParam(void);

M2C_UNK AbkAction206_ctor(AbkAction206 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction206_vtbl;
    return (M2C_UNK) arg0;
}

void *AbkAction206_dtor(void *arg0, s32 arg1) {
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
void * AbkAction206_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction206_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction206_ctor(AbkAction206 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction206_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction206_GetType(void) {
    return 0xCE;
}

void AbkAction206_CalcEnter(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void AbkAction206_CalcHold(AbkAction206 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction206_CalcUpdate(AbkAction206 *arg0, void *arg1) {
extern T_lbl_805709A0 *gHyCurrentEnv;

f32 IzVecDistance(void*,void*);
M2C_UNK IzMtx_GetTrans(f32*,void*);
f32 pos[4];
T_lbl_805709A0_f24 *owner=gHyCurrentEnv->f24;
if(owner) {
Obj803E5860_f2C_f8 *track; f32 t,previous; s32 found; s32 i;
IzMtx_GetTrans(pos,arg1);
t=IzVecDistance(pos,owner->fC0);
track=arg0->f2C->f8;
previous=0.0f; found=0;
for(i=0;i<SwapU32_80048E44(track->f0);i++) {
f32 *p=track->f4[i]->f4;
if(t<=SwapF32Pair_8005F35C(p)) {
if(i==0) {
SetColorRaw_800312B0(arg0,SwapF32Pair_8005F35C(p+1),SwapF32Pair_8005F35C(p+2),SwapF32Pair_8005F35C(p+3),SwapF32Pair_8005F35C(p+4));
} else {
f32 *q=track->f4[(u32)(i-1)]->f4;
f32 ratio=(t-previous)/(SwapF32Pair_8005F35C(p)-previous);
SetColorRaw_800312B0(arg0,
ratio*(SwapF32Pair_8005F35C(p+1)-SwapF32Pair_8005F35C(q+1))+SwapF32Pair_8005F35C(q+1),
ratio*(SwapF32Pair_8005F35C(p+2)-SwapF32Pair_8005F35C(q+2))+SwapF32Pair_8005F35C(q+2),
ratio*(SwapF32Pair_8005F35C(p+3)-SwapF32Pair_8005F35C(q+3))+SwapF32Pair_8005F35C(q+3),
ratio*(SwapF32Pair_8005F35C(p+4)-SwapF32Pair_8005F35C(q+4))+SwapF32Pair_8005F35C(q+4));
}
found=1; break;
}
previous=SwapF32Pair_8005F35C(p);
}
if(!found) {
f32 *p=track->f4[(u32)(SwapU32_80048E44(track->f0)-1)]->f4;
SetColorRaw_800312B0(arg0,SwapF32Pair_8005F35C(p+1),SwapF32Pair_8005F35C(p+2),SwapF32Pair_8005F35C(p+3),SwapF32Pair_8005F35C(p+4));
}
}
}

void AbkAction206_CalcPost(AbkAction206 *arg0) {
    M2C_UNK AbkAction_ApplyVec4Op();
    u32 raw2;
    u32 raw;
    Obj803E5860_f2C *obj;

    if ((s32)arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f0;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
            raw2 = obj->f4;
            AbkAction_ApplyVec4Op(arg0, arg0->f28, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), arg0->f30, 0);
            arg0->f28->f58 |= 2;
        } else {
            raw2 = obj->f4;
            AbkAction_ApplyVec4Op(arg0, arg0->f28->f10, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), arg0->f30, 0);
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

/* .data 0x803E5860-0x803E58A0 */
void *AbkAction206_vtbl[16] = {
    0, 0, &AbkAction206_dtor, &AbkAction206_CalcEnter,
    &AbkAction206_CalcUpdate, &AbkAction_CalcExit, &AbkAction206_CalcHold, &AbkAction206_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

