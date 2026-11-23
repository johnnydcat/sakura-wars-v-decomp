/* Functions from 0x80047A64 to 0x80047CB0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* Obj803E61F8: vtable lbl_803E61F8 (auto/text_80047A64.c); ctor/dtor fn_80047A64, fn_80047AB4; alloc size 0x40; base Obj803E5180 (as in cls/Obj803E5180.h; member types as this unit uses them) */
typedef struct Obj803E61F8 {
    u32 f0;
    void *f4;
    u8 p8[0x24];
    void *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
} Obj803E61F8;
/* structs of this unit (struct conversion, hgen) */
/* S_SetScaledVec80047B9C_80047A64: first parameter of SetScaledVec80047B9C */
#define S_SetScaledVec80047B9C_80047A64_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
typedef struct S_SetScaledVec80047B9C_80047A64 { S_SetScaledVec80047B9C_80047A64_MEMBERS } S_SetScaledVec80047B9C_80047A64;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetScaledVec80047B9C_src T_SetScaledVec80047B9C_src;
#define T_SetScaledVec80047B9C_src_MEMBERS \
    u8 p0[0xC]; \
    u32 fC;
struct T_SetScaledVec80047B9C_src { T_SetScaledVec80047B9C_src_MEMBERS };
extern void *lbl_803E61F8[16];

extern s32 lbl_8056FDA0;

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

static inline void SetScaledVec80047B9C(S_SetScaledVec80047B9C_80047A64 *self, f32 *src, f32 t) {

SetVec4_80046DF0(&self->f30,t*SwapF32Pair_8005F35C(src)+1.0f,t*SwapF32Pair_8005F35C(src+1)+1.0f,t*SwapF32Pair_8005F35C(src+2)+1.0f,1.0f);
}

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

M2C_UNK fn_80047A64(Obj803E61F8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E61F8;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80047AB4(Obj803E61F8 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E61F8;
        arg0->f0 = (s32) ((s32)arg0->f0 | 0x08000000);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80047B24(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80047A64(Obj803E61F8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80047A64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80047B84(void) {
    return 0x29;
}

void fn_80047B8C(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80047B9C(Obj803E61F8 *arg0) {
f32 fn_80022DB8(void *,u32);
u32 raw;
f32 t;
raw=((T_SetScaledVec80047B9C_src *)arg0->f2C)->fC;
t=fn_80022DB8(arg0,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
SetScaledVec80047B9C((S_SetScaledVec80047B9C_80047A64 *)arg0,arg0->f2C,t);
}

void fn_80047C50(Obj803E61F8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80047C90(Obj803E61F8 *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *)&arg0->f30);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E61F8-0x803E6238 */
void *lbl_803E61F8[16] = {
    0, 0, &fn_80047AB4, &fn_80047B8C,
    &fn_80047B9C, &fn_80022C44, &fn_80047C50, &fn_80047C90,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
