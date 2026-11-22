/* Functions from 0x80047824 to 0x80047A64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E61B8: vtable lbl_803E61B8 (auto/text_80047824.c); ctor/dtor fn_80047824; alloc size 0x40 */
#define Obj803E61B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x24]; \
    f32 *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E61B8 { Obj803E61B8_MEMBERS } Obj803E61B8;
extern void *lbl_803E61B8[16];

extern s32 lbl_8056FDA0;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

void *fn_80047824(Obj803E61B8 *arg0) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E61B8;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return arg0;
}

void *fn_80047874(void *arg0, s32 arg1) {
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

void fn_800478CC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80047824();
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80047824(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004792C(void) {
    return 0x2A;
}

void fn_80047934(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80047944(Obj803E61B8 *arg0) {
    f32 fn_80022DB8(void *, u32);

    u32 raw;
    f32 scale;
    f32 t;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    t = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    scale = 0.5f * (t * t);
    SetVec4_80046DF0(&arg0->f30, scale * SwapF32Pair_8005F35C(arg0->f2C + 0) + 1.0f, scale * SwapF32Pair_8005F35C(arg0->f2C + 1) + 1.0f, scale * SwapF32Pair_8005F35C(arg0->f2C + 2) + 1.0f, 1.0f);
}

void fn_80047A04(Obj803E61B8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80047A44(Obj803E61B8 *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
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
void *lbl_803E61B8[16] = {
    0, 0, &fn_80047874, &fn_80047934,
    &fn_80047944, &fn_80022C44, &fn_80047A04, &fn_80047A44,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
