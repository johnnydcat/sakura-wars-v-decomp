/* Functions from 0x8005B5FC to 0x8005B918, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6D38: vtable lbl_803E6D38 (auto/text_8005B5FC.c); ctor/dtor fn_8005B5FC; alloc size 0x30 */
#define Obj803E6D38_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    u32 f14; \
    u8 p18[0x14]; \
    f32 *f2C;
typedef struct Obj803E6D38 { Obj803E6D38_MEMBERS } Obj803E6D38;
extern void *lbl_803E6D38[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

s32 fn_80022D84(void *arg0);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void *fn_8005B5FC(Obj803E6D38 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    
    u32 raw;
    u32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E6D38;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (type == 5 || type == 6) {
        arg0->f0 |= 1;
        arg0->f14 |= 0x40;
    }
    return arg0;
}

void *fn_8005B678(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005B6D0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005B5FC(Obj803E6D38 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8005B5FC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005B730(void) {
    return 0;
}

void fn_8005B738(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_8005B748(Obj803E6D38 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005B788(Obj803E6D38 *arg0, void *arg1, f32 scale) {
    
    M2C_UNK fn_80022F6C();
    
    f32 vec[4];
    if (!(arg0->f0 & 0x10000000) || (arg0->f0 & 1)) return;
    {
        
        ScaleVec3_8005B788(vec, scale, SwapF32p_8004747C(&arg0->f2C[0]), SwapF32p_8004747C(&arg0->f2C[1]), SwapF32p_8004747C(&arg0->f2C[2]));
        fn_80022F6C(arg0, arg1, ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 12)), vec, 0);
    }
}

void fn_8005B84C(Obj803E6D38 *arg0, void *arg1, f32 scale) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    f32 vec[4];
    u32 raw1;
    u32 raw2;
    if (arg0->f0 & 0x10000000) {
        ScaleVec3_8005B788(vec, scale, SwapF32p_8004747C(&arg0->f2C[0]), SwapF32p_8004747C(&arg0->f2C[1]), SwapF32p_8004747C(&arg0->f2C[2]));
        raw2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 16);
        raw1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 12);
        fn_800230DC(arg0, arg1, ABDA_SWAP32(raw1), vec, ABDA_SWAP32(raw2));
    }
}

/* .data 0x803E6D38-0x803E6D78 */
void *lbl_803E6D38[16] = {
    0, 0, &fn_8005B678, &fn_8005B738,
    &fn_80022C40, &fn_80022C44, &fn_8005B748, &fn_8005B788,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005B84C, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
