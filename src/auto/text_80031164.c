/* Functions from 0x80031164 to 0x800316E0, a part of text_80031164.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5860_f2C_f8: object pointed to by Obj803E5860_f2C.f8 (pointee struct, s52) */
#define Obj803E5860_f2C_f8_MEMBERS \
    u32 f0; \
    void **f4;
typedef struct Obj803E5860_f2C_f8 { Obj803E5860_f2C_f8_MEMBERS } Obj803E5860_f2C_f8;
/* Obj803E5860_f2C: object pointed to by Obj803E5860.f2C (pointee struct, s52) */
#define Obj803E5860_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    struct Obj803E5860_f2C_f8 *f8;
typedef struct Obj803E5860_f2C { Obj803E5860_f2C_MEMBERS } Obj803E5860_f2C;
/* S_SetColorRaw_800312B0_80031164: first parameter of SetColorRaw_800312B0 */
#define S_SetColorRaw_800312B0_80031164_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct S_SetColorRaw_800312B0_80031164 { S_SetColorRaw_800312B0_80031164_MEMBERS } S_SetColorRaw_800312B0_80031164;
/* Obj803E5860: vtable lbl_803E5860 (auto/text_80031164.c); ctor/dtor fn_80031164; alloc size 0x40 */
#define Obj803E5860_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    s32 f28; \
    struct Obj803E5860_f2C *f2C;
typedef struct Obj803E5860 { Obj803E5860_MEMBERS } Obj803E5860;
extern void *lbl_803E5860[16];

extern s32 lbl_805709A0;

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

static inline void SetColorRaw_800312B0(S_SetColorRaw_800312B0_80031164 *p, f32 x, f32 y, f32 z, f32 w) {
p->f3C=w;
p->f30=x;
p->f34=y;
p->f38=z;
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

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

void fn_800233D8(void);

M2C_UNK fn_80031164(Obj803E5860 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5860;
    return (M2C_UNK) arg0;
}

void *fn_800311A0(void *arg0, s32 arg1) {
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

void fn_800311F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80031164(Obj803E5860 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80031164(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80031258(void) {
    return 0xCE;
}

void fn_80031260(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80031270(Obj803E5860 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_800312B0(void *arg0, void *arg1) {
extern s32 lbl_805709A0;

f32 fn_80377728(void*,void*);
M2C_UNK fn_8039E528(f32*,void*);
f32 pos[4];
void *owner=M2C_FIELD(lbl_805709A0,void**,0x24);
if(owner) {
Obj803E5860_f2C_f8 *track; f32 t,previous; s32 found; s32 i;
fn_8039E528(pos,arg1);
t=fn_80377728(pos,(u8*)owner+0xC0);
track=(((Obj803E5860 *)arg0)->f2C)->f8;
previous=0.0f; found=0;
for(i=0;i<SwapU32_80048E44(track->f0);i++) {
f32 *p=M2C_FIELD(track->f4[i], f32**, 4);
if(t<=SwapF32Pair_8005F35C(p)) {
if(i==0) {
SetColorRaw_800312B0(arg0,SwapF32Pair_8005F35C(p+1),SwapF32Pair_8005F35C(p+2),SwapF32Pair_8005F35C(p+3),SwapF32Pair_8005F35C(p+4));
} else {
f32 *q=M2C_FIELD(track->f4[(u32)(i-1)], f32**, 4);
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
f32 *p=M2C_FIELD(track->f4[(u32)(SwapU32_80048E44(track->f0)-1)], f32**, 4);
SetColorRaw_800312B0(arg0,SwapF32Pair_8005F35C(p+1),SwapF32Pair_8005F35C(p+2),SwapF32Pair_8005F35C(p+3),SwapF32Pair_8005F35C(p+4));
}
}
}

void fn_80031624(Obj803E5860 *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    Obj803E5860_f2C *obj;

    if ((s32)arg0->f0 & 0x10000000) {
        obj = arg0->f2C;
        raw = obj->f0;
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = obj->f4;
            fn_80022E7C(arg0, arg0->f28, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD((void *)arg0->f28, u16 *, 0x58) |= 2;
        } else {
            raw2 = obj->f4;
            fn_80022E7C(arg0, arg0->f28 + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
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
void *lbl_803E5860[16] = {
    0, 0, &fn_800311A0, &fn_80031260,
    &fn_800312B0, &fn_80022C44, &fn_80031270, &fn_80031624,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

