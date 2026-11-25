/* Functions from 0x8005DF04 to 0x8005E3B4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6EB8_f2C: object pointed to by AbkAction6.f2C (pointee struct, s52) */
#define Obj803E6EB8_f2C_MEMBERS \
    f32 f0[7]; \
    f32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28;
typedef struct Obj803E6EB8_f2C { Obj803E6EB8_f2C_MEMBERS } Obj803E6EB8_f2C;
/* S_CenterBounds_8005E058_8005DF04: first parameter of CenterBounds_8005E058 */
/* AbkAction6: vtable AbkAction6_vtbl (auto/text_8005DF04.c); ctor/dtor AbkAction6_ctor; alloc size 0x64 */
#define Obj803E6EB8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    u32 f14; \
    u8 p18[0x14]; \
    struct Obj803E6EB8_f2C *f2C; \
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
    f32 f60;
typedef struct AbkAction6 { Obj803E6EB8_MEMBERS } AbkAction6;
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction6_vtbl[16];

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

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

extern const f32 lbl_80571654;

static inline f32 One_8005E058(void) {
    return lbl_80571654;
}

static inline void SetVec4WX_8005E058(f32 *dst, f32 w, f32 x, f32 y, f32 z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline void CenterBounds_8005E058(AbkAction6 *arg0, f32 x, f32 y, f32 z) {
 extern const f32 lbl_80571654;
 extern const f32 lbl_8057165C;
 f32 dx=arg0->f54-x;
 f32 dy=arg0->f58-y;
 f32 dz=arg0->f5C-z;
 arg0->f50=lbl_80571654;
 arg0->f5C=dz*lbl_8057165C;
 arg0->f58=dy*lbl_8057165C;
 arg0->f54=dx*lbl_8057165C;
 arg0->f44=x+arg0->f54;
 arg0->f48=y+arg0->f58;
 arg0->f4C=z+arg0->f5C;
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

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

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

void *AbkAction6_ctor(AbkAction6 *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *AbkAction_ctor();
    
    extern const f32 lbl_80571650;
    extern const f32 lbl_80571654;
    u32 raw;
    s32 type;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction6_vtbl;
    arg0->f38 = lbl_80571650;
    arg0->f34 = lbl_80571650;
    arg0->f30 = lbl_80571650;
    arg0->f3C = lbl_80571654;
    raw = arg0->f2C->f24;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    if (type == 5 || type == 6) {
        arg0->f0 |= 1;
        arg0->f14 |= 0x40;
    }
    return arg0;
}

void *AbkAction6_dtor(void *arg0, s32 arg1) {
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
void * AbkAction6_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#else
void AbkAction6_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#endif
    void *ptr;

    ptr = (void *) AbkNew(0x64);
    if (ptr != NULL) {
        AbkAction6_ctor(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction6_GetType(void) {
    return 6;
}

void AbkAction6_CalcEnter(AbkAction6 *arg0) {
 f32 IzFAbs(f32);
 extern const f32 lbl_80571654;
 extern const f32 lbl_80571658;
 extern const f32 lbl_8057165C;
 f32 rx,ry,rz;
 arg0->f40=lbl_80571658/SwapF32p_8004747C(&arg0->f2C->f0[0]);
 SetVec4WX_8005E058(&arg0->f54,One_8005E058(),SwapF32p_8004747C(&arg0->f2C->f0[1]),SwapF32p_8004747C(&arg0->f2C->f0[3]),SwapF32p_8004747C(&arg0->f2C->f0[5]));
 CenterBounds_8005E058(arg0,SwapF32p_8004747C(&arg0->f2C->f0[2]),SwapF32p_8004747C(&arg0->f2C->f0[4]),SwapF32p_8004747C(&arg0->f2C->f0[6]));
 rz=IzFAbs(arg0->f5C);
 ry=IzFAbs(arg0->f58);
 rx=IzFAbs(arg0->f54);
 arg0->f54=rx; arg0->f58=ry; arg0->f5C=rz; arg0->f60=lbl_80571654;
 arg0->f0|=0x10000000;
}

/* a 4-float vector; the i-members are the same words as integers (passed in integer registers) */
typedef struct { union { f32 x; s32 xi; }; union { f32 y; s32 yi; }; union { f32 z; s32 zi; }; union { f32 w; s32 wi; }; } Vec4_8005E1EC;
void AbkAction6_CalcUpdate(AbkAction6 *arg0) {
    s32 IzFtoI(f32);
    M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
    void IzVec_Scale(void *, void *, f32);
    f32 AbkAction_GetTime(void *, u32);
    extern f32 lbl_80571660;
    Vec4_8005E1EC sp40;
    Vec4_8005E1EC sp30;
    Vec4_8005E1EC sp20;
    Vec4_8005E1EC sp10;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = arg0->f2C->f20;
    temp_f1 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    sp8 = arg0->f2C->f1C;
    spC = __lwbrx(&sp8, 0);
    temp_f2 = arg0->f40;
    temp_f3 = *(f32 *) &spC;
#ifdef TARGET_PC
    IzVec_Scale(&sp20, &arg0->f54, IzSinIdx(IzFtoI(lbl_80571660 * (temp_f2 * temp_f1 + temp_f3)))); /* PC: the scale is f1, the IzSinIdx result */
#else
    IzSinIdx(IzFtoI(lbl_80571660 * (temp_f2 * temp_f1 + temp_f3)));
    ((void (*)(void *, void *)) IzVec_Scale)(&sp20, &arg0->f54);
#endif
    sp30 = sp20;
    IzVec_Add(&sp10, &arg0->f44, &sp30, sp30.zi, sp30.yi, sp30.xi);
    sp40 = sp10;
    arg0->f30 = sp40.x;
    arg0->f34 = sp40.y;
    arg0->f38 = sp40.z;
    arg0->f3C = sp40.w;
}

void AbkAction6_CalcHold(AbkAction6 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction6_CalcPost(AbkAction6 *arg0, void *arg1) {
    M2C_UNK AbkAction_ApplyTranslation();
    u32 raw;
    s32 type;

    if (((arg0->f0 & 0x10000000) == 0) || ((arg0->f0 & 1) != 0)) {
        return;
    }
    raw = arg0->f2C->f24;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    AbkAction_ApplyTranslation(arg0, arg1, type, (void *)&arg0->f30, 0);
}

void AbkAction6_DrawPost(AbkAction6 *arg0, void *arg1) {
    void AbkAction_ApplyLightTranslation(void *, void *, s32, void *, s32);
    Obj803E6EB8_f2C *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((arg0->f0 & 0x10000000) == 0) {
        return;
    }
    obj = arg0->f2C;
    raw = obj->f24;
    type = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    raw2 = obj->f28;
    type2 = SWV_SWAP32(raw2, ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF));
    AbkAction_ApplyLightTranslation(arg0, arg1, type, (void *)&arg0->f30, type2);
}

/* .data 0x803E6EB8-0x803E6EF8 */
void *AbkAction6_vtbl[16] = {
    0, 0, &AbkAction6_dtor, &AbkAction6_CalcEnter,
    &AbkAction6_CalcUpdate, &AbkAction_CalcExit, &AbkAction6_CalcHold, &AbkAction6_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction6_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

/* the file's .sdata2 constants, as the game has them (folded from the data-only pool unit); defined after the code, which reads them as extern constants */
const f32 lbl_80571650 = 0.0f;
const f32 lbl_80571654 = 1.0f;
const f32 lbl_80571658 = 360.0f;
const f32 lbl_8057165C = 0.5f;
__declspec(section ".sdata2") f32 lbl_80571660 = 182.044449f; /* read as a plain (non-const) f32 by AbkAction6_CalcUpdate */
