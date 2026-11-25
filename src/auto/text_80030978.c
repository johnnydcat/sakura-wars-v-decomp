/* Functions from 0x80030978 to 0x80031164, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction203: vtable AbkAction203_vtbl (auto/text_80030978.c); ctor/dtor AbkAction203_ctor; alloc size 0x68 */
#define Obj803E5820_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    struct Obj803E5820_f24 *f24; \
    struct S80030C40_obj *f28; \
    struct S80030B84_obj *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64;
typedef struct AbkAction203 { Obj803E5820_MEMBERS } AbkAction203;
/* S80030B84_obj: pointer type inferred from use (tinf): AbkAction203_CalcPost:obj, AbkAction203_RandRange:obj */
#define S80030B84_obj_MEMBERS \
    f32 f0[0x14]; /* the key ranges, byte-swapped f32 pairs (min, max) */ \
    u32 f50; \
    u32 f54; \
    u32 f58; \
    u32 f5C;
typedef struct S80030B84_obj { S80030B84_obj_MEMBERS } S80030B84_obj;
/* S80030C40_obj: pointer type inferred from use (tinf): AbkAction203_RandomizeParams:obj */
#define S80030C40_obj_MEMBERS \
    u8 p0[0x10]; \
    u8 f10[0x46]; /* passed to AbkAction_ApplyVec4Op when the record's f58 is set */ \
    u16 f56; \
    u16 f58;
typedef struct S80030C40_obj { S80030C40_obj_MEMBERS } S80030C40_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5820_f24 Obj803E5820_f24;
#define Obj803E5820_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E5820_f24 { Obj803E5820_f24_MEMBERS };
extern void *AbkAction203_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: __cvt_fp2unsigned(f1) */
#else
s32 IzFtoU();
#endif

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

f32 IzSinIdx(s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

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

f32 IzFRand(f32);

static inline void SetTrackVec4_800582EC(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[0] = x; dst[1] = y; dst[2] = z;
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

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

M2C_UNK AbkAction203_ctor(AbkAction203 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction203_vtbl;
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction203_dtor(void *arg0, s32 arg1) {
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
void * AbkAction203_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction203_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction203_ctor(AbkAction203 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x68);
    if (ptr != NULL) {
        AbkAction203_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction203_GetType(void) {
    return 0xCB;
}

void AbkAction203_CalcEnter(s32 *arg0) {
    M2C_UNK AbkAction203_RandomizeParams(AbkAction203 *);
    M2C_UNK AbkAction203_CalcWave(AbkAction203 *);
    AbkAction203_RandomizeParams((AbkAction203 *)arg0);
    AbkAction203_CalcWave((AbkAction203 *)arg0);
    *arg0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction203_CalcUpdate(AbkAction203 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction203_CalcUpdate(AbkAction203 *arg0, f32 farg0) {
#endif
    M2C_UNK AbkAction203_RandomizeParams(AbkAction203 *);
    M2C_UNK AbkAction203_CalcWave(AbkAction203 *);
    
    u32 raw;

    raw = arg0->f2C->f50;
    if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 3 && 0.0f != farg0 && (arg0->f0 & 1)) {
        AbkAction203_RandomizeParams(arg0);
    }
    AbkAction203_CalcWave(arg0);
    arg0->f0 |= 1;
}

void AbkAction203_CalcHold(AbkAction203 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction203_CalcPost(AbkAction203 *arg0) {
    M2C_UNK AbkAction_ApplyVec4Op();
    u32 raw2;
    u32 raw;
    S80030B84_obj *obj;
    if ((s32)arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f58;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
            raw2 = obj->f5C;
            AbkAction_ApplyVec4Op(arg0, (s32)arg0->f28, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), &arg0->f30, 0);
            arg0->f28->f58 |= 2;
        } else {
            raw2 = obj->f5C;
            AbkAction_ApplyVec4Op(arg0, (s32)arg0->f28->f10, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), &arg0->f30, 0);
        }
    }
}

s32 AbkAction203_RandomizeParams(AbkAction203 *arg0) {
f32 AbkAction203_RandRange(AbkAction203 *, s32, f32, f32);

S80030C40_obj *obj; Obj803E5820_f24 *other;
u16 base;
s32 off,type,result;
u32 raw;
f32 v[4];
off=0;
raw=arg0->f2C->f50;
type=ABDA_SWAP32(raw);
switch(type) {
case 0:
base=arg0->f28->f56;
#ifdef TARGET_PC
result=IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: PPC passed f1 = the local time */
#else
AbkAction_GetLocalTime(arg0);
result=IzFtoU();
#endif
off=result+base;
break;
case 1:
other=arg0->f24;
obj=arg0->f28;
base=obj->f56;
#ifdef TARGET_PC
result=IzFtoU(other->f30); /* PC: only f1 is read */
#else
result=IzFtoU(obj,other,other->f30);
#endif
off=result+base;
break;
}
arg0->f40=360.0f/AbkAction203_RandRange(arg0,off,
SwapF32p_8004747C(&arg0->f2C->f0[0]),
SwapF32p_8004747C(&arg0->f2C->f0[1]));
SetTrackVec4_800582EC((&arg0->f44),
AbkAction203_RandRange(arg0,off+1,SwapF32p_8004747C(&arg0->f2C->f0[4]),SwapF32p_8004747C(&arg0->f2C->f0[5])),
AbkAction203_RandRange(arg0,off+2,SwapF32p_8004747C(&arg0->f2C->f0[8]),SwapF32p_8004747C(&arg0->f2C->f0[9])),
AbkAction203_RandRange(arg0,off+3,SwapF32p_8004747C(&arg0->f2C->f0[0xC]),SwapF32p_8004747C(&arg0->f2C->f0[0xD])),
AbkAction203_RandRange(arg0,off+4,SwapF32p_8004747C(&arg0->f2C->f0[0x10]),SwapF32p_8004747C(&arg0->f2C->f0[0x11])));
SetTrackVec4_800582EC(v,
AbkAction203_RandRange(arg0,off+5,SwapF32p_8004747C(&arg0->f2C->f0[2]),SwapF32p_8004747C(&arg0->f2C->f0[3])),
AbkAction203_RandRange(arg0,off+6,SwapF32p_8004747C(&arg0->f2C->f0[6]),SwapF32p_8004747C(&arg0->f2C->f0[7])),
AbkAction203_RandRange(arg0,off+7,SwapF32p_8004747C(&arg0->f2C->f0[0xA]),SwapF32p_8004747C(&arg0->f2C->f0[0xB])),
AbkAction203_RandRange(arg0,off+8,SwapF32p_8004747C(&arg0->f2C->f0[0xE]),SwapF32p_8004747C(&arg0->f2C->f0[0xF])));
SetTrackVec4_800582EC((&arg0->f54),
0.5f*(v[0]-arg0->f44),
0.5f*(v[1]-arg0->f48),
0.5f*(v[2]-arg0->f4C),
0.5f*(v[3]-arg0->f50));
arg0->f64=AbkAction203_RandRange(arg0,off+9,
SwapF32p_8004747C(&arg0->f2C->f0[0x12]),
SwapF32p_8004747C(&arg0->f2C->f0[0x13]));
}

f32 AbkAction203_RandRange(AbkAction203 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction203_RandRange(AbkAction203 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    S80030B84_obj *obj;
    u32 raw;
    s32 type;
    f32 diff;
    obj = arg0->f2C;
    raw = obj->f50;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * AbkGetRandom(arg1);
    case 2:
    case 3:
        return farg0 + IzFRand(diff);
    }
}

M2C_UNK AbkAction203_CalcWave(AbkAction203 *arg0);
M2C_UNK AbkAction203_CalcWave(AbkAction203 *arg0) {
    s32 IzFtoI(f32);
    f32 AbkAction_GetTime(void *, u32);

    u32 raw;
    f32 temp_f1;
    f32 z;
    f32 w;
    f32 s;

    raw = arg0->f2C->f54;
    temp_f1 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    s = 1.0f + IzSinIdx(IzFtoI(182.04445f * (arg0->f40 * temp_f1 + arg0->f64)));
    w = s * arg0->f60 + arg0->f50;
    z = s * arg0->f5C + arg0->f4C;
    arg0->f3C = w;
    arg0->f34 = s * arg0->f58 + arg0->f48;
    arg0->f30 = s * arg0->f54 + arg0->f44;
    arg0->f38 = z;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5820-0x803E5860 */
void *AbkAction203_vtbl[16] = {
    0, 0, &AbkAction203_dtor, &AbkAction203_CalcEnter,
    &AbkAction203_CalcUpdate, &AbkAction_CalcExit, &AbkAction203_CalcHold, &AbkAction203_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
