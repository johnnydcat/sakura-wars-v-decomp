/* Functions from 0x80049324 to 0x8004989C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6338: vtable lbl_803E6338 (auto/text_80049324.c); ctor/dtor fn_80049324; alloc size 0x50 */
#define Obj803E6338_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x14]; \
    struct Obj803E6338_f24 *f24; \
    struct Obj803E6338_f28 *f28; \
    struct Obj803E6338_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct Obj803E6338 { Obj803E6338_MEMBERS } Obj803E6338;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6338_f28 Obj803E6338_f28;
typedef struct Obj803E6338_f24 Obj803E6338_f24;
typedef struct Obj803E6338_f2C Obj803E6338_f2C;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
#define Obj803E6338_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E6338_f28 { Obj803E6338_f28_MEMBERS };
#define Obj803E6338_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E6338_f24 { Obj803E6338_f24_MEMBERS };
#define Obj803E6338_f2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
struct Obj803E6338_f2C { Obj803E6338_f2C_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
extern void *lbl_803E6338[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E6338 *)p)->f4 = y;
    ((Obj803E6338 *)p)->f8 = z;
    ((Obj803E6338 *)p)->fC = w;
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

typedef struct T_fn_80049324_arg0 {
    u8 pad0[0x4];
    void * f4;
} T_fn_80049324_arg0;
M2C_UNK fn_80049324(Obj803E6338 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    ((T_fn_80049324_arg0 *)arg0)->f4 = lbl_803E6338;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    arg0->f3C = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_80049374(void *arg0, s32 arg1) {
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

void fn_800493CC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80049324(Obj803E6338 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80049324(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004942C(void) {
    return 0x2C;
}

void fn_80049434(Obj803E6338 *arg0) {
    f32 fn_80022DB8(void *, u32);
    void fn_80049604(Obj803E6338 *);
    
    f32 t;
    u32 raw;
    f32 x;
    f32 y;
    f32 z;

    fn_80049604(arg0);
    raw = arg0->f2C->f1C;
    t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
    z = arg0->f48 * t + 1.0f;
    y = arg0->f44 * t + 1.0f;
    x = arg0->f40 * t + 1.0f;
    arg0->f38 = z;
    arg0->f30 = x;
    arg0->f34 = y;
    arg0->f3C = 1.0f;
    arg0->f0 |= 0x10000000;
}

void fn_800494BC(Obj803E6338 *arg0, f32 farg0) {
    void fn_80049604(Obj803E6338 *);
    void fn_803A12B0(void *, void *, f32);
    
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    if ((arg0->f0 & 1) != 0) {
        raw = arg0->f2C->f18;
        if (((s32) (((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3) && (0.0f != farg0)) {
            fn_80049604(arg0);
        }
        fn_803A12B0(&sp8, (char *) arg0 + 0x40, farg0);
        sp18 = sp8;
        arg0->f30 = arg0->f30 + sp18.x;
        arg0->f34 = arg0->f34 + sp18.y;
        arg0->f38 = arg0->f38 + sp18.z;
    }
    arg0->f0 |= 1;
}

void fn_800495A4(Obj803E6338 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_800495E4(Obj803E6338 *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (arg0->f0 & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void fn_80049604(Obj803E6338 *arg0);
void fn_80049604(Obj803E6338 *arg0) {
s32 fn_8038155C();
f32 fn_80049800(Obj803E6338 *,s32,f32,f32);

s32 result;
u16 base;
s32 index=0;
u32 raw,raw2;
void *other,*obj,*data;
f32 a,b,c;
raw=arg0->f2C->f18;
switch((s32)ABDA_SWAP32(raw)) {
case 0: base=arg0->f28->f56;fn_80022D94(arg0);result=fn_8038155C();index=result+base;break;
case 1: other=arg0->f24;obj=arg0->f28;base=((Obj803E6338_f28 *)obj)->f56;result=fn_8038155C(obj,other,((Obj803E6338_f24 *)other)->f30);index=result+base;break;
}
data=arg0->f2C;
raw2=((Obj803E6338_f2C *)data)->f20;
if((s32)ABDA_SWAP32(raw2)!=0) {
c=fn_80049800(arg0,index,SwapF32p_8004747C(&((Obj803E6338_f2C *)data)->f0),SwapF32p_8004747C(&((Obj803E6338_f2C *)data)->fC));
arg0->f40=c;arg0->f44=c;arg0->f48=c;arg0->f4C=1.0f;
} else {
SetVec4_80031B38((u8 *)arg0+0x40,fn_80049800(arg0,index,SwapF32p_8004747C(&arg0->f2C->f0),SwapF32p_8004747C(&arg0->f2C->fC)),fn_80049800(arg0,index+1,SwapF32p_8004747C(&arg0->f2C->f4),SwapF32p_8004747C(&arg0->f2C->f10)),fn_80049800(arg0,index+2,SwapF32p_8004747C(&((Obj803E6338_f2C *)data)->f8),SwapF32p_8004747C(&((Obj803E6338_f2C *)data)->f14)),1.0f);
}
}

f32 fn_80049800(Obj803E6338 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80049800(Obj803E6338 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    Obj803E6338_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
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

/* .data 0x803E6338-0x803E6378 */
void *lbl_803E6338[16] = {
    0, 0, &fn_80049374, &fn_80049434,
    &fn_800494BC, &fn_80022C44, &fn_800495A4, &fn_800495E4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
