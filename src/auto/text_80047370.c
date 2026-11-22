/* Functions from 0x80047370 to 0x80047824, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6178[16];

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

f32 fn_8039DFA8(s32);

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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

static inline s32 Angle_80047690(f32 v) {
    return fn_80381544(182.04445f * v);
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

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation s

/* vtab

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_80047370(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6178;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_800473BC(void *arg0, s32 arg1) {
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

void fn_80047414(void *arg0, void *arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_80047370(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_80047474(void) {
    return 0x1A;
}

void fn_8004747C(void *arg0) {
f32 fn_8039DF18(f32);

M2C_FIELD(arg0,f32*,0x40)=360.0f/SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0));
SetVec4_80031B38((u8*)arg0+0x54,
 0.5f*fn_8039DF18(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x4))-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x8))),
 0.5f*fn_8039DF18(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC))-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x10))),
 0.5f*fn_8039DF18(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x14))-SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x18))),
 1.0f);
SetVec4_80031B38((u8*)arg0+0x44,
 0.5f*(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x4))+SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x8))),
 0.5f*(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC))+SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x10))),
 0.5f*(SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x14))+SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x18))),
 1.0f);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

typedef struct V4_80047690 { f32 x, y, z, w; } V4_80047690;

void fn_803A11D0(void *, void *, void *);
static inline V4_80047690 Scale_80047690(void *a, f32 s) { V4_80047690 r; fn_803A12B0(&r, a, s); return r; }
static inline V4_80047690 Add_80047690(void *a, V4_80047690 b) { V4_80047690 r; fn_803A11D0(&r, a, &b); return r; }
static inline f32 SwapF_80047690(f32 *p) { f32 v = *p; u32 u = __lwbrx(&v, 0); return *(f32 *)&u; }
static inline void SetI3_80047690(s32 *p, s32 x, s32 y, s32 z) { p[0] = x; p[1] = y; p[2] = z; }

void fn_80047690(u8 *self) {
    f32 fn_80022DB8(void *, u32);
    u32 raw = M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0x20);
    f32 t = fn_80022DB8(self, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    f32 base = SwapF_80047690(&M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 0x1C));
    f32 s = fn_8039DFA8(Angle_80047690(M2C_FIELD(self, f32 *, 0x40) * t + base));
    V4_80047690 v = Add_80047690(self + 0x44, Scale_80047690(self + 0x54, s));
    SetI3_80047690((s32 *)(self + 0x30), Angle_80047690(v.x), Angle_80047690(v.y), Angle_80047690(v.z));
}

void fn_800477BC(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_800477FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6178-0x803E61B8 */
void *lbl_803E6178[16] = {
    0, 0, &fn_800473BC, &fn_8004747C,
    &fn_80047690, &fn_80022C44, &fn_800477BC, &fn_800477FC,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
