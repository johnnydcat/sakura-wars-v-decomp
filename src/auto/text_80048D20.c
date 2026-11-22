/* Functions from 0x80048D20 to 0x80049324, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E62F8: vtable lbl_803E62F8 (auto/text_80048D20.c); ctor/dtor fn_80048D20; alloc size 0x60 */
#define Obj803E62F8_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x14]; \
    struct T_fn_8004908C_other *f24; \
    struct T_fn_8004908C_obj *f28; \
    f32 *f2C; \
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
    f32 f58;
typedef struct Obj803E62F8 { Obj803E62F8_MEMBERS } Obj803E62F8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_8004908C_obj T_fn_8004908C_obj;
typedef struct T_fn_8004908C_other T_fn_8004908C_other;
typedef struct T_fn_80049288_obj T_fn_80049288_obj;
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_8004908C_obj_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct T_fn_8004908C_obj { T_fn_8004908C_obj_MEMBERS };
#define T_fn_8004908C_other_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_8004908C_other { T_fn_8004908C_other_MEMBERS };
#define T_fn_80049288_obj_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
struct T_fn_80049288_obj { T_fn_80049288_obj_MEMBERS };
extern void *lbl_803E62F8[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E62F8 *)p)->f4 = y;
    ((Obj803E62F8 *)p)->f8 = z;
    ((Obj803E62F8 *)p)->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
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

f32 fn_8039E128(f32);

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

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

typedef struct V_fn_80048D20_arg0 {
    u8 p0[0x4];
    void * f4;
} V_fn_80048D20_arg0;
M2C_UNK fn_80048D20(Obj803E62F8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    ((V_fn_80048D20_arg0 *)arg0)->f4 = lbl_803E62F8;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f4C = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_80048D84(void *arg0, s32 arg1) {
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

void fn_80048DDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80048D20(Obj803E62F8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_80048D20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80048E3C(void) {
    return 0x2D;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_80048E44(Obj803E62F8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    void fn_8004908C(Obj803E62F8 *);

    f32 scale;
    f32 t;
    u32 raw;
    u32 swapped;
    f32 y;
    f32 z;
    f32 x;

    fn_8004908C(arg0);
    raw = ((T_fn_80049288_obj *)((void *)arg0->f2C))->f1C;
    swapped = ABDA_SWAP32(raw);
    if (swapped != 0) {
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        scale = 0.5f * t;
        scale *= t;
        z = arg0->f58 * scale + 1.0f;
        y = arg0->f54 * scale + 1.0f;
        x = arg0->f50 * scale + 1.0f;
        arg0->f38 = z;
        arg0->f30 = x;
        arg0->f34 = y;
        arg0->f3C = 1.0f;
    }
    arg0->f0 |= 0x10000000;
}
#pragma pop

void fn_80048EF0(Obj803E62F8 *arg0, f32 farg0) {
f32 fn_80022DB8(void *, u32);
void fn_8004908C(Obj803E62F8 *);
void fn_803A12B0(void *, void *, f32);
    
Vec4_80048EF0 sp18;
Vec4_80048EF0 sp8;
u32 raw;
f32 t, t2;
if (arg0->f0 & 1) {
raw = ((T_fn_80049288_obj *)((void *)arg0->f2C))->f18;
if ((s32)(((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3 && 0.0f != farg0) fn_8004908C(arg0);
arg0->f30 += arg0->f40;
arg0->f34 += arg0->f44;
arg0->f38 += arg0->f48;
}
raw = ((T_fn_80049288_obj *)((void *)arg0->f2C))->f1C;
t = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
t2 = t + farg0;
fn_803A12B0(&sp8, (char *)arg0+0x50, 0.5f * (t2*t2 - t*t));
sp18 = sp8;
arg0->f40 = sp18.x;
arg0->f44 = sp18.y;
arg0->f48 = sp18.z;
arg0->f4C = sp18.w;
arg0->f0 |= 1;
}

void fn_8004902C(Obj803E62F8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8004906C(Obj803E62F8 *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void fn_8004908C(Obj803E62F8 *arg0);
void fn_8004908C(Obj803E62F8 *arg0) {
f32 fn_80049288(Obj803E62F8 *,s32,f32,f32);
s32 fn_8038155C();

s32 off=0,result; u16 base; void *obj,*other; f32 t;
switch((s32)SwapU32_80048E44(((T_fn_80049288_obj *)((void *)arg0->f2C))->f18)) {
case 0: base=((T_fn_8004908C_obj *)arg0->f28)->f56; fn_80022D94(arg0); result=fn_8038155C(); off=result+base; break;
case 1: other=arg0->f24; obj=arg0->f28; base=((T_fn_8004908C_obj *)obj)->f56; result=fn_8038155C(obj,other,((T_fn_8004908C_other *)other)->f30); off=result+base; break;
}
if(SwapU32_80048E44(((T_fn_80049288_obj *)((void *)arg0->f2C))->f20)) {
t=fn_80049288(arg0,off,SwapF32p_8004747C(arg0->f2C+0),SwapF32p_8004747C(arg0->f2C+3));
SetVec4_80031B38((u8*)arg0+0x50,t,t,t,1.0f);
} else SetVec4_80031B38((u8*)arg0+0x50,fn_80049288(arg0,off,SwapF32p_8004747C(arg0->f2C+0),SwapF32p_8004747C(arg0->f2C+3)),fn_80049288(arg0,off+1,SwapF32p_8004747C(arg0->f2C+1),SwapF32p_8004747C(arg0->f2C+4)),fn_80049288(arg0,off+2,SwapF32p_8004747C(arg0->f2C+2),SwapF32p_8004747C(arg0->f2C+5)),1.0f);
}

f32 fn_80049288(Obj803E62F8 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80049288(Obj803E62F8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    T_fn_80049288_obj *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = (void *)arg0->f2C;
    raw = obj->f18;
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E62F8-0x803E6338 */
void *lbl_803E62F8[16] = {
    0, 0, &fn_80048D84, &fn_80048E44,
    &fn_80048EF0, &fn_80022C44, &fn_8004902C, &fn_8004906C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
