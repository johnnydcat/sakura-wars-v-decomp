/* Functions from 0x80038B54 to 0x8003C6F8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E5BE0_fD0 Obj803E5BE0_fD0;
typedef struct T_fn_80038DA4_e T_fn_80038DA4_e;
typedef struct T_fn_8003C680_arg1 T_fn_8003C680_arg1;
typedef struct T_80038B54_4 T_80038B54_4;
typedef struct T_80038B54_5 T_80038B54_5;
typedef struct T_80038B54_6 T_80038B54_6;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E5BE0_fD0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x30]; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    struct Obj803E5BE0_fD0 *f70; \
    struct Obj803E5BE0_fD0 *f74;
struct Obj803E5BE0_fD0 { Obj803E5BE0_fD0_MEMBERS };
#define T_fn_80038DA4_e_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_80038DA4_e { T_fn_80038DA4_e_MEMBERS };
#define T_fn_8003C680_arg1_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_8003C680_arg1 { T_fn_8003C680_arg1_MEMBERS };
#define T_80038B54_4_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80038DA4_e *f4;
struct T_80038B54_4 { T_80038B54_4_MEMBERS };
#define T_80038B54_5_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80038B54_5 { T_80038B54_5_MEMBERS };
#define T_80038B54_6_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80038B54_6 { T_80038B54_6_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5BE0_fD0_2 Obj803E5BE0_fD0_2;
#define Obj803E5BE0_fD0_2_MEMBERS \
    u8 p0[0x70]; \
    struct Obj803E5BE0_fD0_2 *f70; \
    struct Obj803E5BE0_fD0_2 *f74;
struct Obj803E5BE0_fD0_2 { Obj803E5BE0_fD0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5BE0_fD0_3 Obj803E5BE0_fD0_3;
#define Obj803E5BE0_fD0_3_MEMBERS \
    u8 p0[0x70]; \
    struct Obj803E5BE0_fD0_3 *f70; \
    struct Obj803E5BE0_fD0_3 *f74;
struct Obj803E5BE0_fD0_3 { Obj803E5BE0_fD0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5BE0_fD0_4 Obj803E5BE0_fD0_4;
#define Obj803E5BE0_fD0_4_MEMBERS \
    u8 p0[0x70]; \
    struct Obj803E5BE0_fD0_4 *f70; \
    struct Obj803E5BE0_fD0_4 *f74;
struct Obj803E5BE0_fD0_4 { Obj803E5BE0_fD0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5BE0_fD0_5 Obj803E5BE0_fD0_5;
#define Obj803E5BE0_fD0_5_MEMBERS \
    u8 p0[0x70]; \
    struct Obj803E5BE0_fD0_5 *f70; \
    struct Obj803E5BE0_fD0_5 *f74;
struct Obj803E5BE0_fD0_5 { Obj803E5BE0_fD0_5_MEMBERS };

extern "C" {
extern f32 lbl_803B7B38[];
extern f32 lbl_803B7B48[];
extern u8 lbl_803B7B58[];
extern f32 lbl_803B7B68[];
extern void *lbl_803E5BE0[16];
extern char lbl_803E5C20[37];
extern char lbl_803E5C48[13];
extern const f32 lbl_805711C0[1];
extern const f32 lbl_805711C4[1];
extern const f32 lbl_805711C8[1];
extern const f32 lbl_805711CC[1];
extern const f32 lbl_805711D8[1];
extern const f32 lbl_805711DC[1];
extern const f32 lbl_805711E0[1];
extern const f32 lbl_805711E4[1];
extern const f32 lbl_805711E8[1];
extern const f32 lbl_805711EC[1];
extern const f32 lbl_805711F8[1];
extern const f32 lbl_805711FC[1];
extern const f32 lbl_80571200[1];
extern const f32 lbl_80571204[1];
extern const f32 lbl_80571208[1];
extern const f32 lbl_8057120C[1];
extern const f32 lbl_80571210[1];
extern const f32 lbl_80571214[1];
extern const f32 lbl_80571218[1];
extern const f32 lbl_8057121C[1];
extern const f32 lbl_80571220[1];
extern const f32 lbl_80571224[1];
extern const f32 lbl_80571228[1];
extern const f32 lbl_8057122C[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
extern const f32 lbl_805711C0[1] = {0.0f};
extern const f32 lbl_805711C4[1] = {255.0f};
extern const f32 lbl_805711C8[1] = {1.0f};
extern const f32 lbl_805711CC[1] = {9.999999747378752e-05f};

s32 fn_8038155C(f64);

void fn_803A1100(s32,s32);

    M2C_UNK fn_8039E270(u32, u32);
    M2C_UNK fn_8039E5C8(f32 *,void *,f32 *);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039EBA4(),fn_8039E560(),fn_8039E750(),fn_80362420(),fn_80362408();

void fn_8003C680(void*,void*,f32);
void fn_8039EA04(void*,void*,s32);
void fn_8036E95C(s32,void*,f32,f32,f32,f32,f32);
M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);
s32 fn_8003C5A4(Obj803E5BE0 *,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

f32 fn_8039DFA8(s32);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_fn_8003C680_arg1 *)p)->f0 = x;
    ((T_fn_8003C680_arg1 *)p)->f4 = y;
    ((Obj803E5BE0 *)p)->f8 = z;
    ((Obj803E5BE0 *)p)->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32Ld_8002D3C4(u32 *p) {
    return SwapU32_80048E44(*p);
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

static inline f32 SwapF32Res_80026DE4(f32 *p) {
    f32 v;
    u32 u;
    f32 r;
    v = *p;
    u = SwapU32p_8004747C(&v);
    r = *(f32 *)&u;
    return r;
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 SwapF32_8004B150(f32 *p) {
 struct { f32 value; } v;
 u32 u;
 v.value=*p;
 u=SwapU32p_8004747C(&v.value);
 return *(f32 *)&u;
}

static inline u32 PackColor80038DA4(f32 r,f32 g,f32 a,f32 b) {
s32 fn_8038155C(f64);
return (u8)fn_8038155C(lbl_805711C4[0]*r) | (((u8)fn_8038155C(lbl_805711C4[0]*g)<<8) | ((fn_8038155C(lbl_805711C4[0]*a)<<24) | ((u8)fn_8038155C(lbl_805711C4[0]*b)<<16)));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

static inline f32 RandAroundP_800398CC(const f32 *base, f32 half, f32 range) {
    f32 r = *base - half * lbl_805711DC[0] + fn_8039E128(range);
    return r;
}
static inline f32 AddHalfP_800398CC(const f32 *base, f32 half) {
    f32 r = *base + half * lbl_805711DC[0];
    return r;
}
static inline f32 SubHalfP_800398CC(const f32 *base, f32 half) {
    f32 r = *base - half * lbl_805711DC[0];
    return r;
}

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

typedef struct { f32 r, g, b, a; } ColF_8003E18C;

static inline u32 PackColor8003AC5C(const ColF_8003E18C *c) {
u32 rg=(u8)(s32)(lbl_805711C4[0]*c->r);
rg=(rg&~0xFF00)|(((s32)(lbl_805711C4[0]*c->g)<<8)&0xFF00);
return rg|(((s32)(lbl_805711C4[0]*c->a)<<24)|(((s32)(lbl_805711C4[0]*c->b)<<16)&0xFF0000));
}
static inline void UnpackColor8003AC5C(ColF_8003E18C *c,u32 v) {
c->a=lbl_805711EC[0]*(f32)(v>>24);c->b=lbl_805711EC[0]*(f32)((v>>16)&255);c->g=lbl_805711EC[0]*(f32)((v>>8)&255);c->r=lbl_805711EC[0]*(f32)(v&255);
}
static inline void SetColF_8003E18C(ColF_8003E18C *c, f32 a, f32 r, f32 g, f32 b) {
    c->a = a; c->r = r; c->g = g; c->b = b;
}

static inline void CombineColorShared8003AC5C(ColF_8003E18C *out,ColF_8003E18C *other, f32 a,f32 b,f32 g,f32 r,u32 packed,s32 multiply) {
UnpackColor8003AC5C(other,packed);
if(multiply) SetColF_8003E18C(out,a*other->a,r*other->r,g*other->g,b*other->b);
else SetColF_8003E18C(out,a+other->a,r+other->r,g+other->g,b+other->b);
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

s32 fn_8037D2CC(s32, s32, s32);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

f32 fn_80023428(void);

s32 fn_800241D8(void *arg0);

void *fn_80038B54(Obj803E5BE0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978(void *, void *, s32, s32);
    
    u32 raw;
    u32 raw2;
    T_Obj803E5BE0_2C *obj;

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E5BE0;
    obj = arg0->f2C;
    arg0->f14 |= 0x40;
    arg0->fC8 = 0;
    arg0->fCC = 0;
    arg0->fD0 = (void *)0;
    arg0->fD4 = (void *)0;
    arg0->fD8 = 0;
    arg0->fDC = 0;
    arg0->f80 = 0;
    arg0->f84 = 3;
    arg0->fA8 = lbl_805711C0[0];
    arg0->fAC = lbl_805711C0[0];
    arg0->fB0 = lbl_805711C0[0];
    arg0->fA0 = lbl_805711C0[0];
    arg0->f90 = 0;
    arg0->fA4 = lbl_805711C0[0];
    raw = obj->f58;
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 1) {
        goto done;
    }
    raw2 = *(u32 *)obj->f5C;
    if ((((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))) >= 2) {
done:
        return arg0;
    }
    arg0->f0 |= 0x40000000;
    return arg0;
}

void *fn_80038C3C(Obj803E5BE0 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80038CA8(Obj803E5BE0 *, void *);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5BE0;
        fn_80038CA8(arg0, lbl_803E5BE0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80038CA8(Obj803E5BE0 *arg0, void *arg1) {
    Obj803DFE00V *child;

    if (arg0->fCC != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->fCC, 0);
        arg0->fCC = 0;
    }
    if (arg0->fD8 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->fD8, 0);
        arg0->fD8 = 0;
    }
    child = (Obj803DFE00V *)arg0->fDC;
    if (child != NULL) {
        delete child;
        arg0->fDC = (s32)NULL;
    }
}

void fn_80038D3C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80038B54(Obj803E5BE0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xE0);
    if (ptr != NULL) {
        fn_80038B54((Obj803E5BE0 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80038D9C(void) {
    return 0x65;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct T_fn_80038DA4_arg0 {
    u8 pad0[0x8];
    void * f8;
} T_fn_80038DA4_arg0;

typedef struct T_fn_80038DA4_deref_offset {
    u8 pad0[0x4];
    f32 * f4;
} T_fn_80038DA4_deref_offset;
void fn_80038DA4(f32 *arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    s32 fn_8038155C(f64);
    f32 fn_80381560(s32);
    void *fn_8003A98C(void *);
    void fn_8003A9C4(void *);
    s32 fn_800398CC(void *, void *, s32);
    s32 fn_8003BB8C(void *);
    void fn_8003BE84(void *);
    void fn_8003BF30(void *, void *, f32);
    extern s32 lbl_8056FDA0;
    s32 i;
    s32 obj;
    u32 cnum;
    s32 total, mode;
    u32 sy, sx, w, h, cnt, raw2, raw;
    T_Obj803E5BE0_2C *cfg;
    T_fn_80038DA4_e *e;
    f32 s;
    f32 acc;
    f32 *q;
    T_Obj803E5BE0_2C *p;
    s32 n;
    s32 offset;

    if (((Obj803E5BE0 *)arg0)->f0 & 0x40000000) return;
    cnum = ((Obj803E5BE0 *)arg0)->f28->f30->f0;
    n = ABDA_SWAP32(cnum);
    cfg = ((Obj803E5BE0 *)arg0)->f2C;
    raw2 = cfg->fDC;
    if ((s32) ABDA_SWAP32(raw2) == 1) {
        raw = cfg->fF0;
        w = ABDA_SWAP32(raw);
        ((Obj803E5BE0 *)arg0)->f94 = w;
        h = cfg->fF4;
        if ((s32) ABDA_SWAP32(h) > 0) ((Obj803E5BE0 *)arg0)->f98 = ABDA_SWAP32(h);
        else ((Obj803E5BE0 *)arg0)->f98 = w;
        total = ((Obj803E5BE0 *)arg0)->f94 * (s32)((Obj803E5BE0 *)arg0)->f98;
        ((Obj803E5BE0 *)arg0)->f88 = total;
        if (n == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        p = ((Obj803E5BE0 *)arg0)->f2C;
        raw = p->fE0;
        if ((s32) ABDA_SWAP32(raw) >= n) goto fail;
        sx = p->fF8;
        if ((s32) ABDA_SWAP32(sx) < 0) goto fail;
        if ((s32) ABDA_SWAP32(sx) >= total) goto fail;
        sy = p->fFC;
        if ((s32) ABDA_SWAP32(sy) < 0) goto fail;
        if ((s32) ABDA_SWAP32(sy) >= total) goto fail;
        switch ((s32) SwapU32Ld_8002D3C4(&p->f100)) {
        case 0:
            if ((s32) ABDA_SWAP32(sx) < (s32) ABDA_SWAP32(sy)) ((Obj803E5BE0 *)arg0)->f8C = 0;
            else ((Obj803E5BE0 *)arg0)->f8C = 1;
            break;
        case 1:
            if ((s32) ABDA_SWAP32(sx) < (s32) ABDA_SWAP32(sy)) ((Obj803E5BE0 *)arg0)->f8C = 2;
            else ((Obj803E5BE0 *)arg0)->f8C = 3;
            break;
        }
    }
    raw = ((Obj803E5BE0 *)arg0)->f2C->f6C;
    if ((((Obj803E5BE0 *)arg0)->fCC = fn_8037D2CC(lbl_8056FDA0, ABDA_SWAP32(raw) * 0x78, 0)) == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    raw = ((Obj803E5BE0 *)arg0)->f2C->fE0;
    raw2 = *((Obj803E5BE0 *)arg0)->f28->f30->f4[ABDA_SWAP32(raw)];
    if ((((Obj803E5BE0 *)arg0)->fC8 = (s32) fn_8001FE80(((T_fn_80038DA4_arg0 *)arg0)->f8, ABDA_SWAP32(raw2))) == 0) goto fail;
    raw = ((Obj803E5BE0 *)arg0)->f2C->fE4;
    ((Obj803E5BE0 *)arg0)->f80 = ABDA_SWAP32(raw);
    ((Obj803E5BE0 *)arg0)->f28->f34 = ((Obj803E5BE0 *)arg0)->fC8;
    ((Obj803E5BE0 *)arg0)->f28->f38 = ((Obj803E5BE0 *)arg0)->f80;
    ((Obj803E5BE0 *)arg0)->fC8 = fn_800241D8(((Obj803E5BE0 *)arg0)->f28);
    p = ((Obj803E5BE0 *)arg0)->f2C;
    raw = p->f0;
    if ((s32) ABDA_SWAP32(raw) == 2) {
        raw = p->f6C;
        if ((((Obj803E5BE0 *)arg0)->fD8 = fn_8037D2CC(lbl_8056FDA0, ABDA_SWAP32(raw) * 0x30, 0)) == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    }
    fn_8003BE84(arg0);
    cfg = ((Obj803E5BE0 *)arg0)->f2C;
    raw = cfg->f68;
    ((Obj803E5BE0 *)arg0)->f84 = ABDA_SWAP32(raw);
    raw = cfg->f58;
    if (ABDA_SWAP32(raw) != 0) {
        if (fn_8003BB8C(arg0) == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    } else {
        ((Obj803E5BE0 *)arg0)->fDC = 0;
    }
    raw = *(u32 *)((Obj803E5BE0 *)arg0)->f2C->fD4;
    cnt = ABDA_SWAP32(raw);
    for (i = 0, offset=0; i < (s32) cnt; i++,offset+=4) {
        q = ((T_fn_80038DA4_deref_offset *)(*(void **)((u8 *)((Obj803E5BE0 *)arg0)->f2C->fD4->f4+offset)))->f4;
        if (SwapF32Res_80026DE4(q) < lbl_805711C0[0]) goto fail;
        ((Obj803E5BE0 *)arg0)->fAC += SwapF32Res_80026DE4(q);
    }
    e = ((T_80038B54_4 *)((Obj803E5BE0 *)arg0)->f2C->fD4->f4[0])->f4;
    ((Obj803E5BE0 *)arg0)->fC4 = PackColor80038DA4(ReadSwapF32(&e->f4), ReadSwapF32(&e->f8),
                                                     ReadSwapF32(&e->f10), ReadSwapF32(&e->fC));
    p = ((Obj803E5BE0 *)arg0)->f2C;
    raw = p->fDC;
    if ((s32) ABDA_SWAP32(raw) == 1) {
        s = ReadSwapF32(&p->fE8);
        ((Obj803E5BE0 *)arg0)->fB0 = (f32) ((Obj803E5BE0 *)arg0)->f88 * s;
    }
    ((Obj803E5BE0 *)arg0)->fBC = lbl_805711C8[0] / fn_80381560(((Obj803E5BE0 *)arg0)->f94);
    ((Obj803E5BE0 *)arg0)->fC0 = lbl_805711C8[0] / fn_80381560((s32)((Obj803E5BE0 *)arg0)->f98);
    ((Obj803E5BE0 *)arg0)->fA0 = SwapF32Res_80026DE4(&((Obj803E5BE0 *)arg0)->f2C->f70);
    if (SwapF32v_800376C4(((Obj803E5BE0 *)arg0)->f2C->f70) > lbl_805711CC[0] && SwapF32v_800376C4(((Obj803E5BE0 *)arg0)->f2C->fD0) > lbl_805711CC[0]) {
        for (acc = lbl_805711C0[0]; acc < SwapF32_8004B150(&((Obj803E5BE0 *)arg0)->f2C->fD0);
             acc += SwapF32_8004B150(&((Obj803E5BE0 *)arg0)->f2C->f70)) {
            for (i = 0; p = ((Obj803E5BE0 *)arg0)->f2C, raw = p->f74, i < (s32) ABDA_SWAP32(raw); i++) {
                raw = p->f78;
                if ((s32) ABDA_SWAP32(raw) == 1 && (f32) ((Obj803E5BE0 *)arg0)->f90 >= SwapF32_8004B150(&p->f7C)) break;
                fn_800398CC(arg0, fn_8003A98C(arg0), 0);
            }
            for (obj = (s32)((Obj803E5BE0 *)arg0)->fD0; obj != 0; obj = ((s32)((Obj803E5BE0_fD0 *)obj)->f74)) {
                s = SwapF32_8004B150(&((Obj803E5BE0 *)arg0)->f2C->f70);
                fn_8003BF30(arg0, (void *) obj, s);
            }
            fn_8003A9C4(arg0);
        }
    }
    return;
fail:
    ((Obj803E5BE0 *)arg0)->f0 |= 0x40000000;
}
/* float constants named at their pool position */
extern const f32 lbl_805711D8[1] = {2.0f};
extern const f32 lbl_805711DC[1] = {0.5f};
extern const f32 lbl_805711E0[1] = {182.04444885253906f};
extern const f32 lbl_805711E4[1] = {0.02454369328916073f};
extern const f32 lbl_805711E8[1] = {10430.3779296875f};
extern const f32 lbl_805711EC[1] = {0.003921568859368563f};

#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80039524(Obj803E5BE0 *arg0,s32 arg1,f32 dt) {
void *fn_8003A98C(void *); void fn_8003A9C4(void *);
s32 fn_800398CC(void *,void *,s32);
M2C_UNK fn_8035EAF4(void *, s32); M2C_UNK fn_8039E290(); M2C_UNK fn_8039E508();
M2C_UNK fn_803A1018(f32 *, f32 *, f32 *); void fn_803A1100(s32,s32);
s32 fn_80381544(f32);
extern T_lbl_805709A0 *lbl_805709A0;
f32 mat[12],vec[4];
u32 raw;
void *world,*data,*p;
s32 i;
f32 time,limit,initial;
if(arg0->f0&0x40000000) return;
world=(void*)lbl_805709A0;
time=arg0->fA0+dt;
arg0->f9C=dt;
arg0->fA0=time;
arg0->fA4+=dt;
initial=ReadSwapF32(&arg0->f2C->f70);
if(time>=initial) {
for(i=0;data=arg0->f2C, raw=((T_Obj803E5BE0_2C *)data)->f74, i<(s32)ABDA_SWAP32(raw);i++) {
raw=((T_Obj803E5BE0_2C *)data)->f78;
if((s32)ABDA_SWAP32(raw)==2) {
limit=ReadSwapF32(&((T_Obj803E5BE0_2C *)data)->f7C);
if(arg0->fA4>=limit) break;
}
data=arg0->f2C;
raw=((T_Obj803E5BE0_2C *)data)->f78;
if((s32)ABDA_SWAP32(raw)==1) {
if(arg0->f90>=fn_80381544(ReadSwapF32(&((T_Obj803E5BE0_2C *)data)->f7C))) break;
}
fn_800398CC(arg0,fn_8003A98C(arg0),arg1);
arg0->fA0=lbl_805711C0[0];
}
}
raw=arg0->f2C->f0;
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
fn_8035EAF4(((T_lbl_805709A0 *)world)->f24, (long)mat);
((M2C_UNK (*)(void *))fn_8039E290)(mat);
((M2C_UNK (*)(void *, void *))fn_8039E508)((u8*)arg0+0x30,mat);
}
raw=arg0->f2C->f88;
if((s32)ABDA_SWAP32(raw)>=2) {
p=((T_lbl_805709A0 *)((void*)lbl_805709A0))->f24;
fn_803A1240(vec,(u8*)p+0xD0,(u8*)p+0xC0);
arg0->f70=lbl_805711C0[0];
arg0->f74=lbl_805711C8[0];
arg0->f78=lbl_805711C0[0];
arg0->f7C=lbl_805711C8[0];
fn_803A1018((float *)((u8*)arg0+0x60), (float *)vec, (float *)((u8*)arg0+0x70));
fn_803A1018((float *)((u8*)arg0+0x70), (float *)((u8*)arg0+0x60), (float *)vec);
fn_803A1100((s32)arg0+0x60,(s32)arg0+0x60);
fn_803A1100((s32)arg0+0x70,(s32)arg0+0x70);
}
fn_8003A9C4(arg0);
}

void fn_80039774(void *arg0, void *arg1) {
#pragma pop
    void fn_80038CA8(Obj803E5BE0 *, void *);
    fn_80038CA8((Obj803E5BE0 *)arg0, arg1);
}

void fn_80039778(Obj803E5BE0 *arg0, void *arg1) {
s32 fn_800241D8(void*);
void fn_8003C028(Obj803E5BE0 *,void*,f32);
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E93C(s32);
M2C_UNK fn_8036E950(void);
M2C_UNK fn_8039E270(u32, u32);
M2C_UNK fn_8039E28C(void*);
f32 matrix[12];
s32 result;
void *p;
if((arg0->f0&0x40000000) || !arg0->fD0) return;
result=fn_800241D8(arg0->f28);
arg0->fC8=result;
if(!result) {
arg0->f0|=0x40000000;
return;
}
if((s32)ABDA_SWAP32(arg0->f2C->f20)==1 && arg1) {
fn_8039E270((unsigned long)matrix, (unsigned long)arg1);
fn_8039E28C(arg1);
}
fn_8036E2B0();
fn_8036E4CC(1,1);
fn_8036E4D0(arg0->fC8,arg0->f80);
fn_8036E664(arg0->f84);
fn_8036E93C(4);
for(p=arg0->fD0;p;p=((Obj803E5BE0_fD0 *)p)->f74)
fn_8003C028(arg0,p,arg0->f9C);
fn_8036E950();
fn_8036E3A4();
arg0->f9C=lbl_805711C0[0];
if((s32)ABDA_SWAP32(arg0->f2C->f20)==1 && arg1)
fn_8039E270((unsigned long)arg1, (unsigned long)matrix);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T_fn_800398CC_arg1 {
    u8 pad0[0x70];
    void * f70;
    void * f74;
} T_fn_800398CC_arg1;

typedef struct T_fn_800398CC_fD0 {
    u8 pad0[0x70];
    void * f70;
} T_fn_800398CC_fD0;
s32 fn_800398CC(void *arg0, void *arg1, s32 arg2) {
    f32 fn_8003AA50(f32, f32);
    void fn_8003AAA0(void *,f32 *,f32 *,f32 *);
    void fn_803A1100(s32,s32);
    M2C_UNK fn_8039F828(void *, void *);
    
    M2C_UNK fn_803A1018(), fn_803A11D0(), fn_8039EBFC();
    M2C_UNK fn_8039E5C8(f32 *,void *,f32 *);
    f32 fn_803A1194(void *), fn_8039E128(f32), fn_8039DFA8(s32), fn_8039DFF4(s32);
    s32 fn_8039E1C8(s32), fn_8003B680(void *);
    
    f32 position[4], offset[4], direction[4], rotation[4], forward[4], side[4], origin[4];
    f32 x,y,z,radius,width,height,sine,cosine;
    f32 hw, hh;
    void *camera, *cfg;
    u32 *data;
    if (!arg1) return 0;
    if ((s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->f0)==2) {
        SetVec4_80031B38(direction,((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C((f32 *)((Obj803E5BE0 *)arg0)->f2C+1),SwapF32Pair_8005F35C((f32 *)((Obj803E5BE0 *)arg0)->f2C+2)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C((f32 *)((Obj803E5BE0 *)arg0)->f2C+3),SwapF32Pair_8005F35C((f32 *)((Obj803E5BE0 *)arg0)->f2C+4)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C((f32 *)((Obj803E5BE0 *)arg0)->f2C+5),SwapF32Pair_8005F35C((f32 *)((Obj803E5BE0 *)arg0)->f2C+6)),lbl_805711C8[0]);
        fn_803A1100((s32)direction,(s32)direction);
        fn_8003AAA0(arg0,rotation,lbl_803B7B38,direction);
        fn_8039F828((u8 *)((Obj803E5BE0 *)arg0)->fD8+((Obj803E5BE0_fD0 *)arg1)->f60*0x30,rotation);
    }

    cfg=((Obj803E5BE0 *)arg0)->f2C;
    if ((s32)ABDA_SWAP32(((T_Obj803E5BE0_2C *)cfg)->f30) != 0) {
        camera=lbl_805709A0->f24;
        fn_803A1240(forward,(u8 *)camera+0xD0,(u8 *)camera+0xC0);
        fn_803A1100((s32)forward,(s32)forward);
        ((M2C_UNK (*)(void *, void *, void *))fn_803A1018)(side,forward,lbl_803B7B48);
        fn_803A1100((s32)side,(s32)side);
        fn_803A12B0(side,side,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f24));
        fn_803A12B0(forward,forward,-SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f2C));
        ((M2C_UNK (*)(void *, void *, s32))fn_8039EBFC)(position,(u8 *)camera+0xC0,16);
        position[0] = position[0] + side[0];
        position[1] = position[1] + side[1];
        position[2] = position[2] + side[2];
        y=SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f28);
        position[0] = position[0] + lbl_805711C0[0];
        position[1] = position[1] + y;
        position[2] = position[2] + lbl_805711C0[0];
        position[0] = position[0] + forward[0];
        position[1] = position[1] + forward[1];
        position[2] = position[2] + forward[2];
    } else {
        SetVec4_80031B38(position,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f24),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f28),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f2C),lbl_805711C8[0]);
    }
    data=(u32 *)((Obj803E5BE0 *)arg0)->f2C;
    switch ((s32)SwapU32_80048E44(data[7])) {
    default:
        radius=fn_8039E128(SwapF32Pair_8005F35C((f32 *)&data[0xD]));
        SetVec4_80031B38(offset,fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    fn_803A1100((s32)offset,(s32)offset);
        fn_803A12B0(offset,offset,radius);
        ((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)((u8 *)arg1+0x40,position,offset);
        break;
    case 1:
        SetVec4_80031B38(offset,fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    fn_803A1100((s32)offset,(s32)offset);
        fn_803A12B0(offset,offset,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f34));
        ((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)((u8 *)arg1+0x40,position,offset);
        break;
    case 2:
        SetVec4_80031B38((u8 *)arg1+0x40,
            RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38)),
            RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C)),
            RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C((f32 *)&data[0x10]),SwapF32Pair_8005F35C((f32 *)&data[0x10])),lbl_805711C8[0]);
        break;
    case 3:
        switch ((u32)fn_8039E1C8(6)) {
        default:
            SetVec4_80031B38((u8 *)arg1+0x40,
                AddHalfP_800398CC(&position[0],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40)),lbl_805711C8[0]);
            break;
        case 1:
            SetVec4_80031B38((u8 *)arg1+0x40,
                SubHalfP_800398CC(&position[0],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40)),lbl_805711C8[0]);
            break;
        case 2:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38)),
                AddHalfP_800398CC(&position[1],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40)),lbl_805711C8[0]);
            break;
        case 3:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38)),
                SubHalfP_800398CC(&position[1],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C)),
                RandAroundP_800398CC(&position[2],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40)),lbl_805711C8[0]);
            break;
        case 4:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C)),
                AddHalfP_800398CC(&position[2],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40)),lbl_805711C8[0]);
            break;
        case 5:
            SetVec4_80031B38((u8 *)arg1+0x40,
                RandAroundP_800398CC(&position[0],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f38)),
                RandAroundP_800398CC(&position[1],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f3C)),
                SubHalfP_800398CC(&position[2],SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f40)),lbl_805711C8[0]);
            break;
        }
        break;
    }
    if ((s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->f20)==1) {
        origin[0]=origin[1]=origin[2]=lbl_805711C0[0];origin[3]=lbl_805711C8[0];
        fn_8039E5C8(origin,(void *)arg2,origin);
        ((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)((u8 *)arg1+0x40,(u8 *)arg1+0x40,origin);
    }
    if ((s32)SwapU32_80048E44(((Obj803E5BE0 *)arg0)->f2C->f8C)==1) {
        fn_803A1240(offset,(u8 *)arg1+0x40,position);
        fn_803A1100((s32)offset,(s32)offset);
        radius=SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fA8)+fn_8039E128(SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fAC)-SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fA8));
        if(fn_803A1194(offset)<lbl_805711CC[0]) { SetVec4_80031B38(offset,fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],fn_8039E128(lbl_805711D8[0])-lbl_805711C8[0],lbl_805711C8[0]);
    fn_803A1100((s32)offset,(s32)offset); }
        fn_803A12B0(offset,offset,radius);
        ((M2C_UNK (*)(void *, void *, s32))fn_8039EBFC)((u8 *)arg1+0x30,offset,16);
    } else if ((s32)SwapU32_80048E44(((Obj803E5BE0 *)arg0)->f2C->f8C)==0) {
SetVec4_80031B38((u8 *)arg1+0x30,((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f90),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f94)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f98),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f9C)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fA0),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fA4)),lbl_805711C8[0]);
}
SetVec4_80031B38((u8 *)arg1+0x20,((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fB0),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fB4)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fB8),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fBC)),((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fC0),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fC4)),lbl_805711C8[0]);
    width=((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f44),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f48));
    if ((s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->f54)==0) height=((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f4C),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f50));
    else { height=width/SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f44); height=height*SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f4C); }
    ((Obj803E5BE0_fD0 *)arg1)->f68=fn_80381544(lbl_805711E0[0]*((f32 (*)(void *,f32,f32))fn_8003AA50)(arg0,SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f80),SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->f84)));
    if ((s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->f104)==0) ((Obj803E5BE0_fD0 *)arg1)->f5C=SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fE8);
    else ((Obj803E5BE0_fD0 *)arg1)->f5C=fn_8039E128(SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fE8));
    if ((s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->fDC)==1) {
        if ((s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->f104)==0) ((Obj803E5BE0_fD0 *)arg1)->f64=(s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->fF8);
        else ((Obj803E5BE0_fD0 *)arg1)->f64=fn_8003B680(arg0);
    } else ((Obj803E5BE0_fD0 *)arg1)->f64=0;
    hw=width*lbl_805711DC[0];hh=height*lbl_805711DC[0];
    ((Obj803E5BE0_fD0 *)arg1)->f10=hw;
    ((Obj803E5BE0_fD0 *)arg1)->f4=hh;
    ((Obj803E5BE0_fD0 *)arg1)->f0=-hw;
    ((Obj803E5BE0_fD0 *)arg1)->f8=-hw;
    ((Obj803E5BE0_fD0 *)arg1)->fC=-hh;
    ((Obj803E5BE0_fD0 *)arg1)->f14=hh;
    ((Obj803E5BE0_fD0 *)arg1)->f18=hw;
    ((Obj803E5BE0_fD0 *)arg1)->f1C=-hh;
    if ((s32)ABDA_SWAP32(((Obj803E5BE0 *)arg0)->f2C->f88)==1) {
        sine=fn_8039DFA8(-((Obj803E5BE0_fD0 *)arg1)->f68);
        cosine=fn_8039DFF4(-((Obj803E5BE0_fD0 *)arg1)->f68);
        x=((Obj803E5BE0_fD0 *)arg1)->f0;y=((Obj803E5BE0_fD0 *)arg1)->f4;
        ((Obj803E5BE0_fD0 *)arg1)->f0=x*cosine+y*sine;
        ((Obj803E5BE0_fD0 *)arg1)->f4=x*(-sine)+y*cosine;
        x=((Obj803E5BE0_fD0 *)arg1)->f8;y=((Obj803E5BE0_fD0 *)arg1)->fC;
        ((Obj803E5BE0_fD0 *)arg1)->f8=x*cosine+y*sine;
        ((Obj803E5BE0_fD0 *)arg1)->fC=x*(-sine)+y*cosine;
        x=((Obj803E5BE0_fD0 *)arg1)->f10;y=((Obj803E5BE0_fD0 *)arg1)->f14;
        ((Obj803E5BE0_fD0 *)arg1)->f10=x*cosine+y*sine;
        ((Obj803E5BE0_fD0 *)arg1)->f14=x*(-sine)+y*cosine;
        x=((Obj803E5BE0_fD0 *)arg1)->f18;y=((Obj803E5BE0_fD0 *)arg1)->f1C;
        ((Obj803E5BE0_fD0 *)arg1)->f18=x*cosine+y*sine;
        ((Obj803E5BE0_fD0 *)arg1)->f1C=x*(-sine)+y*cosine;
    }
    ((Obj803E5BE0_fD0 *)arg1)->f6C=0;
    ((Obj803E5BE0_fD0 *)arg1)->f58=SwapF32Pair_8005F35C(&((Obj803E5BE0 *)arg0)->f2C->fCC);
    ((Obj803E5BE0_fD0 *)arg1)->f50=lbl_805711C0[0];
    ((Obj803E5BE0_fD0 *)arg1)->f54=lbl_805711C0[0];
    ((T_fn_800398CC_arg1 *)arg1)->f70=NULL;
    if (((Obj803E5BE0 *)arg0)->fD0) ((T_fn_800398CC_fD0 *)((Obj803E5BE0 *)arg0)->fD0)->f70=arg1;
    ((T_fn_800398CC_arg1 *)arg1)->f74=((Obj803E5BE0 *)arg0)->fD0;
    ((Obj803E5BE0 *)arg0)->fD0=arg1;
    ((Obj803E5BE0 *)arg0)->f90++;

    return 1;
}
#pragma opt_common_subs reset

void *fn_8003A98C(void *arg0) {
    void *temp_r4;
    Obj803E5BE0_fD0 *temp_r5;

    temp_r4 = ((Obj803E5BE0 *)arg0)->fD4;
    if (temp_r4 != NULL) {
        temp_r5 = ((Obj803E5BE0_fD0 *)temp_r4)->f74;
        if (temp_r5 != NULL) {
            ((Obj803E5BE0 *)arg0)->fD4 = temp_r5;
            temp_r5->f70 = 0;
        } else {
            ((Obj803E5BE0 *)arg0)->fD4 = NULL;
        }
    }
    return temp_r4;
}

typedef struct T_fn_8003A9C4_cur {
    u8 pad0[0x74];
    void * f74;
} T_fn_8003A9C4_cur;
void fn_8003A9C4(void *arg0) {
    void *p;
    Obj803E5BE0_fD0 *t;
    void *cur;

    p = ((Obj803E5BE0 *)arg0)->fD0;
    while (p != NULL) {
        if (((Obj803E5BE0_fD0 *)p)->f6C != 0) {
            t = ((Obj803E5BE0_fD0 *)p)->f70;
            if (t != NULL) {
                t->f74 = ((Obj803E5BE0_fD0 *)p)->f74;
            }
            t = ((Obj803E5BE0_fD0 *)p)->f74;
            if (t != NULL) {
                t->f70 = ((Obj803E5BE0_fD0 *)p)->f70;
            }
            if (p == ((Obj803E5BE0 *)arg0)->fD0) {
                if (((Obj803E5BE0_fD0 *)p)->f74 != NULL) {
                    ((Obj803E5BE0 *)arg0)->fD0 = ((Obj803E5BE0_fD0 *)p)->f74;
                } else {
                    ((Obj803E5BE0 *)arg0)->fD0 = NULL;
                }
            }
            cur = p;
            p = ((Obj803E5BE0_fD0 *)p)->f74;
            ((T_fn_8003A9C4_cur *)cur)->f74 = ((Obj803E5BE0 *)arg0)->fD4;
            ((Obj803E5BE0 *)arg0)->fD4 = cur;
        } else {
            p = ((Obj803E5BE0_fD0 *)p)->f74;
        }
    }
}

f32 fn_8003AA50(f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

void fn_8003AAA0(void *arg0, f32 *out, f32 *a, f32 *b) {
 M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
 f32 fn_803A10FC(void *, void *);
 f32 fn_8039DF20(f32);
 f32 fn_80293440(f32);
 M2C_UNK fn_8039E040(f32 *,f32 *,s32);
 M2C_UNK fn_8039FD14(void *,void *);
 f32 cross[4];
 s32 zero[4];
 f32 cosine,sine;
 f32 dot,scale;
 s32 angle;
 fn_803A1018(cross,a,b);
 dot=fn_803A10FC(a,b);
 if(dot<lbl_805711C8[0]) angle=(s32)(lbl_805711E8[0]*(lbl_805711E4[0]*fn_80293440(-dot/fn_8039DF20(-dot*dot+lbl_805711C8[0]))))+0x3FFF;
 else angle=0;
 fn_8039E040(&sine,&cosine,angle/2);
 scale=sine/fn_8039DF20(fn_803A10FC(cross,cross));
 out[0]=cross[0]*scale; out[1]=cross[1]*scale; out[2]=cross[2]*scale; out[3]=cosine;
 if(out[3]<lbl_805711CC[0]) {
 zero[3]=0; zero[0]=0; zero[1]=0; zero[2]=0;
 fn_8039FD14(out,zero);
 }
}

void fn_8003ABE4(Obj803E5BE0 *arg0, Obj803E5BE0_fD0 *arg1) {
    u32 raw;

    raw = arg0->f2C->fD8;
    if (ABDA_SWAP32(raw) != 0 && arg0->fAC > lbl_805711CC[0]) {
        while (arg1->f54 >= arg0->fAC) {
            arg1->f54 -= arg0->fAC;
        }
    } else if (arg1->f54 >= arg0->fAC) {
        arg1->f54 = arg0->fAC;
    }
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

u32 fn_8003AC5C(Obj803E5BE0 *arg0,f32 time) {
ColF_8003E18C color,other;
T_Obj803E5BE0_2C *data=arg0->f2C;
s32 count,i;
void **keys;
f32 *prev,*next;
f32 t,b,g,r,a; f32 cb,cg,cr,ca;
u32 mode;
if(abda_swap32s(data->f64)==1)return PackColor8003AC5C((ColF_8003E18C*)arg0->f28);
count=abda_swap32s(*(u32*)data->fD4);
if(count==1||arg0->fAC<lbl_805711CC[0]) {
UnpackColor8003AC5C(&color,arg0->fC4);
}else {
i=0;count--;while(count-->0){
keys=arg0->f2C->fD4->f4+i;
prev=((T_80038B54_5 *)keys[0])->f4;
next=((T_80038B54_5 *)keys[1])->f4;
if(time<ReadSwapF32(&next[0])){
t=time/ReadSwapF32(&next[0]);
SetColF_8003E18C(&color,t*(ReadSwapF32(&next[4])-ReadSwapF32(&prev[4]))+ReadSwapF32(&prev[4]),t*(ReadSwapF32(&next[1])-ReadSwapF32(&prev[1]))+ReadSwapF32(&prev[1]),t*(ReadSwapF32(&next[2])-ReadSwapF32(&prev[2]))+ReadSwapF32(&prev[2]),t*(ReadSwapF32(&next[3])-ReadSwapF32(&prev[3]))+ReadSwapF32(&prev[3]));
goto done;
}
time-=ReadSwapF32(&next[0]);i++;
}
SetColF_8003E18C(&color,ReadSwapF32(&next[4]),ReadSwapF32(&next[1]),ReadSwapF32(&next[2]),ReadSwapF32(&next[3]));
}
done:
mode=arg0->f2C->f64;
if(abda_swap32s(mode)==2){
cb=color.b;cg=color.g;cr=color.r;ca=color.a;
CombineColorShared8003AC5C(&color,&other,ca,cb,cg,cr,PackColor8003AC5C((ColF_8003E18C*)arg0->f28),0);
}else if(abda_swap32s(mode)==3){
cb=color.b;cg=color.g;cr=color.r;ca=color.a;
CombineColorShared8003AC5C(&color,&other,ca,cb,cg,cr,PackColor8003AC5C((ColF_8003E18C*)arg0->f28),1);
}
if(abda_swap32s(mode)!=0){
if(color.a>lbl_805711C8[0])color.a=lbl_805711C8[0];
if(color.a<lbl_805711C0[0])color.a=lbl_805711C0[0];
if(color.r>lbl_805711C8[0])color.r=lbl_805711C8[0];
if(color.r<lbl_805711C0[0])color.r=lbl_805711C0[0];
if(color.g>lbl_805711C8[0])color.g=lbl_805711C8[0];
if(color.g<lbl_805711C0[0])color.g=lbl_805711C0[0];
if(color.b>lbl_805711C8[0])color.b=lbl_805711C8[0];
if(color.b<lbl_805711C0[0])color.b=lbl_805711C0[0];
}
return PackColor8003AC5C(&color);
}
/* float constants named at their pool position */
extern const f32 lbl_805711F8[1] = {-1.0f};
extern const f32 lbl_805711FC[1] = {0.8999999761581421f};
extern const f32 lbl_80571200[1] = {-16384.0f};
extern const f32 lbl_80571204[1] = {0.800000011920929f};
extern const f32 lbl_80571208[1] = {-15000.0f};
extern const f32 lbl_8057120C[1] = {0.6000000238418579f};
extern const f32 lbl_80571210[1] = {-14200.0f};
extern const f32 lbl_80571214[1] = {0.4000000059604645f};
extern const f32 lbl_80571218[1] = {-15600.0f};
extern const f32 lbl_8057121C[1] = {0.20000000298023224f};
extern const f32 lbl_80571220[1] = {-21500.0f};
extern const f32 lbl_80571224[1] = {-27000.0f};
extern const f32 lbl_80571228[1] = {-23500.0f};
extern const f32 lbl_8057122C[1] = {-20000.0f};

#pragma pop

void fn_8003B354(Obj803E5BE0 *arg0,s32 arg1,f32 *arg2,f32 *arg3) {
 f32 fn_80381560(s32);
 f32 a,b;
 a=fn_80381560(arg1 % arg0->f94);
 b=fn_80381560(arg1 / arg0->f94);
 arg2[0]=arg0->fBC*a;
 arg3[0]=arg0->fC0*b;
 arg2[1]=arg2[0];
 arg3[1]=arg0->fC0*(lbl_805711C8[0]+b);
 arg2[2]=arg0->fBC*(lbl_805711C8[0]+a);
 arg3[2]=arg3[0];
 arg2[3]=arg2[2];
 arg3[3]=arg3[1];
}

void fn_8003B430(Obj803E5BE0 *arg0, Obj803E5BE0_fD0 *arg1, f32 *arg2, f32 *arg3) {
    s32 mode = arg0->f8C;
    T_Obj803E5BE0_2C *data;
 u32 loop;
    switch(mode) {
case 0:
 ++arg1->f64;
data=arg0->f2C;
if(arg1->f64 > (s32)ABDA_SWAP32(data->fFC) || arg1->f64>=arg0->f88) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else --arg1->f64;
}
break;
case 1:
 ++arg1->f64;
if(arg1->f64>=arg0->f88) arg1->f64=0;
data=arg0->f2C;
if(arg1->f64 == (s32)ABDA_SWAP32(data->fFC)+1) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else --arg1->f64;
}
break;
case 2:
 --arg1->f64;
if(arg1->f64<0) arg1->f64=arg0->f88-1;
data=arg0->f2C;
if(arg1->f64 == (s32)ABDA_SWAP32(data->fFC)-1) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else ++arg1->f64;
}
break;
case 3:
 --arg1->f64;
data=arg0->f2C;
if(arg1->f64 < (s32)ABDA_SWAP32(data->fFC)) {
loop=ABDA_SWAP32(data->fEC);
if(loop) arg1->f64=ABDA_SWAP32(data->fF8);
else ++arg1->f64;
}
break;
} fn_8003B354(arg0,arg1->f64,arg2,arg3);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_8003B680(void *arg0) {
    s32 fn_8039E1C8(s32);
    u32 a0, b0, a1, b1, a2, b2, a3, b3;
    s32 r, m;
    switch (*(s32 *)((u8 *)arg0 + 0x8C)) {
    case 0:
    a0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    b0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    return fn_8039E1C8(SwapU32_80048E44(b0) - SwapU32_80048E44(a0) + 1) + SwapU32_80048E44(a0);
    case 1:
    a1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    b1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    r = SwapU32_80048E44(a1) + fn_8039E1C8(SwapU32_80048E44(b1) + (*(s32 *)((u8 *)arg0 + 0x88) - SwapU32_80048E44(a1)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x88);
    if (r >= m) r -= m;
    return r;
    case 2:
    a2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    b2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    r = SwapU32_80048E44(a2) + fn_8039E1C8(SwapU32_80048E44(b2) + (*(s32 *)((u8 *)arg0 + 0x88) - SwapU32_80048E44(a2)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x88);
    if (r >= m) r -= m;
    return r;
    case 3:
    a3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xFC);
    b3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0xF8);
    return fn_8039E1C8(SwapU32_80048E44(b3) - SwapU32_80048E44(a3) + 1) + SwapU32_80048E44(a3);
    }
    return 1;
}

s32 fn_8003B87C(Obj803E5BE0 *arg0, f32 *arg1) {
 f32 fn_803A10FC(void*,void*);
 void fn_803A1100(s32,s32);
 f32 fn_8039DF18(f32);
 f64 fn_80224578(f32);
 void fn_802930B4(const char*,s32,const char*,...);
 s32 fn_80381544(f32);

 f32 sp8[4];
 f32 f29,f30,f31,f1,f2;
 s32 ok;
 f29=fn_803A10FC(arg1,(u8*)arg0+0x60);
 f30=fn_803A10FC(arg1,(u8*)arg0+0x70);
 sp8[0]=f29;
 sp8[1]=f30;
 sp8[2]=lbl_805711C0[0];
 sp8[3]=lbl_805711C8[0];
 fn_803A1100((s32)sp8,(s32)sp8);
 f31=fn_803A10FC(sp8,lbl_803B7B58);
 if(f29>lbl_805711C0[0]) f31=f31*lbl_805711F8[0];
 if((s32)ABDA_SWAP32(arg0->f2C->f88)==2) {
  ok=0;
  if(f31<=lbl_805711C8[0] && f31>=lbl_805711F8[0]) ok=1;
  if(ok==0) fn_802930B4(lbl_803E5C48,0xef,lbl_803E5C20);
  return (s32)(lbl_805711E8[0]*(f32)fn_80224578(f31));
 }
 f1=fn_8039DF18(f31);
 f2=f29*f30;
 if(f2>lbl_805711C0[0]) {
  if(f1>lbl_805711FC[0]) return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_80571204[0]) return fn_80381544(lbl_80571208[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_8057120C[0]) return fn_80381544(lbl_80571210[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_80571214[0]) return fn_80381544(lbl_80571208[0]*(f31-lbl_805711C8[0]));
  if(f1>lbl_8057121C[0]) return fn_80381544(lbl_80571218[0]*(f31-lbl_805711C8[0]));
  return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
 }
 if(f1>lbl_805711FC[0]) return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_80571204[0]) return fn_80381544(lbl_80571220[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_8057120C[0]) return fn_80381544(lbl_80571224[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_80571214[0]) return fn_80381544(lbl_80571228[0]*(f31-lbl_805711C8[0]));
 if(f1>lbl_8057121C[0]) return fn_80381544(lbl_8057122C[0]*(f31-lbl_805711C8[0]));
 return fn_80381544(lbl_80571200[0]*(f31-lbl_805711C8[0]));
}

typedef struct T_fn_8003BB8C_ofs {
    struct T_fn_8003BB8C_f0 *f0;
} T_fn_8003BB8C_ofs;

typedef struct T_fn_8003BB8C_offset {
    struct T_fn_8003BB8C_f0_2 *f0;
} T_fn_8003BB8C_offset;
typedef struct T_fn_8003BB8C_f0 {
    u8 pad0[0x4];
    f32 * f4;
} T_fn_8003BB8C_f0;

typedef struct T_fn_8003BB8C_f0_2 {
    u8 pad0[0x4];
    f32 * f4;
} T_fn_8003BB8C_f0_2;
s32 fn_8003BB8C(void *arg0) {
    void fn_8037ED84(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    s32 fn_8037E314(s32, s32, s32);
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 fn_8000D760(s32);
    u32 count;
    s32 offset;
    u8 *out;
    u8 *buffer;
    u32 i;
    f32 *entry;
    s32 obj;

    count = ABDA_SWAP32(*(u32 *)((Obj803E5BE0 *)arg0)->f2C->f5C);
    if (count == 2) {
        f32 *e0;
        f32 *e1;
        void **tbl;
        u32 n;
        s32 ofs;
        for (n = 0, ofs = 0; n < count; n++, ofs += 4) {
            void *table = ((Obj803E5BE0 *)arg0)->f2C->f5C;
            entry = ((T_fn_8003BB8C_ofs *)((u8 *)(void *)((T_T_Obj803E5BE0_2C_5C *)table)->f4 + ofs))->f0->f4;
            ((Obj803E5BE0 *)arg0)->fA8 += SwapF32p_8004747C(entry);
        }
        tbl = ((Obj803E5BE0 *)arg0)->f2C->f5C->f4;
        e0 = ((T_80038B54_6 *)tbl[0])->f4;
        e1 = ((T_80038B54_6 *)tbl[1])->f4;
        ((Obj803E5BE0 *)arg0)->fB4 = (SwapF32p_8004747C(&e1[1]) - SwapF32p_8004747C(&e0[1])) / SwapF32p_8004747C(&e1[0]);
        ((Obj803E5BE0 *)arg0)->fB8 = (SwapF32p_8004747C(&e1[2]) - SwapF32p_8004747C(&e0[2])) / SwapF32p_8004747C(&e1[0]);
        return 1;
    }
    buffer = (u8 *)fn_8037D2CC(lbl_8056FDA0, count * 0x58, 0);
    if (buffer == NULL) {
        return 0;
    }
    out = buffer;
    for (i = 0, offset = 0; i < count; offset += 4, out += 0x58, i++) {
        void *table = ((Obj803E5BE0 *)arg0)->f2C->f5C;
        entry = ((T_fn_8003BB8C_offset *)((u8 *)(void *)((T_T_Obj803E5BE0_2C_5C *)table)->f4 + offset))->f0->f4;
        ((Obj803E5BE0 *)arg0)->fA8 += SwapF32p_8004747C(entry);
        fn_8037ED84(out, ((Obj803E5BE0 *)arg0)->fA8, SwapF32p_8004747C(entry + 1), SwapF32p_8004747C(entry + 2), lbl_805711C0[0], SwapF32p_8004747C(entry + 3), SwapF32p_8004747C(entry + 4), SwapF32p_8004747C(entry + 5), SwapF32p_8004747C(entry + 6), SwapF32p_8004747C(entry + 7));
    }
    obj = fn_8000D760(0x2C);
    if (obj != 0) {
        obj = fn_8037E314(obj, (s32)buffer, count);
    }
    ((Obj803E5BE0 *)arg0)->fDC = obj;
    fn_8037D388(lbl_8056FDA0, (s32)buffer, 0);
    if (((Obj803E5BE0 *)arg0)->fDC == 0) {
        return 0;
    }
    return 1;
}

#pragma opt_common_subs reset
typedef struct T_fn_8003BE84_off {
    u8 pad0[0x60];
    s32 f60;
    u8 pad64[0x10];
    s32 f74;
} T_fn_8003BE84_off;

typedef struct T_fn_8003BE84_off_2 {
    u8 pad0[0x74];
    void * f74;
} T_fn_8003BE84_off_2;
void fn_8003BE84(void *arg0) {
    s32 off;
    s32 i;
    u8 *base;
    u32 raw;

    for (i = 0, off = 0; raw = ((Obj803E5BE0 *)arg0)->f2C->f6C, i < (s32) ABDA_SWAP32(raw); off += 0x78, i++) {
        ((T_fn_8003BE84_off *)((u8 *)((Obj803E5BE0 *)arg0)->fCC + off))->f60 = i;
        raw = ((Obj803E5BE0 *)arg0)->f2C->f6C;
        if (i == (s32) ABDA_SWAP32(raw) - 1) {
            ((T_fn_8003BE84_off *)((u8 *)((Obj803E5BE0 *)arg0)->fCC + off))->f74 = 0;
        } else {
            base = (u8 *)((Obj803E5BE0 *)arg0)->fCC;
            ((T_fn_8003BE84_off_2 *)(base + off))->f74 = base + (u32) (i + 1) * 0x78;
        }
    }
    ((Obj803E5BE0 *)arg0)->fD4 = (void *)((Obj803E5BE0 *)arg0)->fCC;
    ((Obj803E5BE0 *)arg0)->fD0 = (void *)0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8003BF30(void *arg0, Obj803E5BE0_fD0 *arg1, f32 dt) {
 s32 fn_8003C5A4(Obj803E5BE0 *,void *,f32);
 void fn_803A12B0(void *,void *,f32);
 M2C_UNK fn_803A11D0(void*,void*,void*);
 f32 a[4], b[4];
 f32 time;
 u32 raw;
 fn_8003C5A4((Obj803E5BE0 *)arg0, arg1, dt);
 if(arg1->f6C==0) {
 arg1->f54+=dt;
 arg1->f50+=dt;
 time=arg1->f50;
 raw=((Obj803E5BE0 *)arg0)->f2C->f60;
 if((s32)ABDA_SWAP32(raw)==1 && time>=((Obj803E5BE0 *)arg0)->fA8)
 arg1->f50=time-((Obj803E5BE0 *)arg0)->fA8;
 else arg1->f50=((Obj803E5BE0 *)arg0)->fA8;
 fn_803A12B0(a,(u8 *)arg1+0x20,dt);
 fn_803A11D0((u8 *)arg1+0x30,(u8 *)arg1+0x30,a);
 fn_803A12B0(b,(u8 *)arg1+0x30,dt);
 fn_803A11D0((u8 *)arg1+0x40,(u8 *)arg1+0x40,b);
 }
}
#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8003C028(Obj803E5BE0 *arg0, Obj803E5BE0_fD0 *arg1, f32 dt) {
 M2C_UNK fn_803A1018(f32*,f32*,f32*);
void fn_803A1100(s32,s32);
M2C_UNK fn_803A1240(void*,void*,void*);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_8039E2A8(s32,s32,void*);
M2C_UNK fn_803A11D0(void*,void*,void*);
M2C_UNK fn_8039EBA4(void*);
f32 v[4][4], m[12], u[4], t[4], a[4], b[4], scale[4], look[4], side[4];
 s32 color;
 T_Obj803E5BE0_2C *data=arg0->f2C;
 u32 mode;
 f32 x0,y0,sx,by,sz,y1,y2,y3,nx,nz;
 if ((s32)ABDA_SWAP32(data->fDC)==1) {
 if (arg1->f5C>dt) { arg1->f5C-=dt; fn_8003B354(arg0,arg1->f64,u,t); }
 else { arg1->f5C=SwapF32p_8004747C(&data->fE8); fn_8003B430(arg0,arg1,u,t); }
 } else { t[2]=lbl_805711C0[0]; t[0]=lbl_805711C0[0]; u[1]=lbl_805711C0[0]; u[0]=lbl_805711C0[0]; t[3]=lbl_805711C8[0]; t[1]=lbl_805711C8[0]; u[3]=lbl_805711C8[0]; u[2]=lbl_805711C8[0]; }
 if ((s32)ABDA_SWAP32(arg0->f2C->f58)==1) {
 arg1->f50+=dt;
 if(arg1->f50>arg0->fA8) {
 if((s32)ABDA_SWAP32(arg0->f2C->f60)==1) arg1->f50=lbl_805711C0[0];
 else arg1->f50=arg0->fA8;
 }
 if(ABDA_SWAP32(*(u32*)arg0->f2C->f5C)==2) fn_8003C680(arg0,scale,arg1->f50);
 else fn_8037EAF8((void*)arg0->fDC,scale,arg1->f50);
 } else { scale[0]=lbl_805711C8[0];scale[1]=lbl_805711C8[0];scale[2]=lbl_805711C8[0];scale[3]=lbl_805711C8[0]; }
 mode=arg0->f2C->f0;
 if(ABDA_SWAP32(mode)==0 || (s32)ABDA_SWAP32(mode)==2) {
y0=arg1->f4*scale[1];
y1=arg1->fC*scale[1];
y2=arg1->f14*scale[1];
y3=arg1->f1C*scale[1];
 x0=arg1->f0*scale[0];
 v[0][1]=y0; v[0][0]=x0; v[0][2]=lbl_805711C0[0]; v[0][3]=lbl_805711C8[0];
v[1][0]=arg1->f8*scale[0]; v[1][1]=y1; v[1][2]=lbl_805711C0[0]; v[1][3]=lbl_805711C8[0];
v[2][0]=arg1->f10*scale[0]; v[2][1]=y2; v[2][2]=lbl_805711C0[0]; v[2][3]=lbl_805711C8[0];
v[3][0]=arg1->f18*scale[0]; v[3][1]=y3; v[3][2]=lbl_805711C0[0]; v[3][3]=lbl_805711C8[0];
 } else if((s32)ABDA_SWAP32(mode)==1) {
 void *cam=((T_lbl_805709A0 *)((void*)lbl_805709A0))->f24;
 fn_803A1240(look,(u8*)cam+0xD0,(u8*)cam+0xC0);
 fn_803A1018(side,look,lbl_803B7B68);
 fn_803A1100((s32)side,(s32)side);
 fn_803A12B0(side,side,arg1->f0);
 fn_803A12B0(side,side,scale[0]);
 by=arg1->f4*scale[1];
 sz=side[2]; sx=side[0]; nz=-sz; nx=-sx;
 v[0][0]=sx; v[0][1]=by; v[0][2]=sz; v[0][3]=lbl_805711C8[0];
v[1][0]=sx; v[1][1]=arg1->fC*scale[1]; v[1][2]=sz; v[1][3]=lbl_805711C8[0];
v[2][0]=nx; v[2][1]=arg1->f14*scale[1]; v[2][2]=nz; v[2][3]=lbl_805711C8[0];
v[3][0]=nx; v[3][1]=arg1->f1C*scale[1]; v[3][2]=nz; v[3][3]=lbl_805711C8[0];
 }
 fn_803A12B0(a,(u8*)arg1+0x20,dt);
 fn_803A11D0((u8*)arg1+0x30,(u8*)arg1+0x30,a);
 fn_803A12B0(b,(u8*)arg1+0x30,dt);
 fn_803A11D0((u8*)arg1+0x40,(u8*)arg1+0x40,b);
 fn_8039EBA4(m);
 fn_8039E338((s32)m,(s32)m,(s32)arg1+0x40);
 if(ABDA_SWAP32(arg0->f2C->f88)==0) fn_8039EA04(m,m,arg1->f68);
 mode=arg0->f2C->f0;
 if(ABDA_SWAP32(mode)==0) fn_8039E2A8((s32)m,(s32)m,(u8*)arg0+0x30);
 else if((s32)ABDA_SWAP32(mode)==2) fn_8039E2A8((s32)m,(s32)m,(u8*)arg0->fD8+arg1->f60*0x30);
 if((s32)ABDA_SWAP32(arg0->f2C->f88)>=2) { s32 r=fn_8003B87C(arg0,(f32*)((u8*)arg1+0x30)); arg1->f68=r; fn_8039EA04(m,m,r); }
 fn_8003C5A4(arg0,arg1,dt);
 arg1->f54+=dt;
 fn_8003ABE4(arg0,arg1);
 if(arg1->f6C!=0) color=0; else color=fn_8003AC5C(arg0,arg1->f54);
 fn_8036E95C(color,m,v[0][0],v[0][1],v[0][2],u[0],t[0]);
fn_8036E95C(color,m,v[1][0],v[1][1],v[1][2],u[1],t[1]);
fn_8036E95C(color,m,v[2][0],v[2][1],v[2][2],u[2],t[2]);
fn_8036E95C(color,m,v[3][0],v[3][1],v[3][2],u[3],t[3]);
}
#pragma pop

s32 fn_8003C5A4(Obj803E5BE0 *arg0, void *arg1, f32 farg0) {
    f32 fn_803A1194(void*);
    u32 raw = arg0->f2C->fC8;
    s32 type = ABDA_SWAP32(raw);
    switch (type) {
    case 0:
        ((Obj803E5BE0_fD0 *)arg1)->f58 -= farg0;
        if (((Obj803E5BE0_fD0 *)arg1)->f58 <= lbl_805711C0[0]) {
            ((Obj803E5BE0_fD0 *)arg1)->f6C = 1;
            return 1;
        }
        break;
    case 1:
        if (fn_803A1194((u8 *)arg1 + 0x30) >= ((Obj803E5BE0_fD0 *)arg1)->f58) {
            ((Obj803E5BE0_fD0 *)arg1)->f6C = 1;
            return 1;
        }
        break;
    case 2:
        if (fn_803A1194((u8 *)arg1 + 0x30) <= ((Obj803E5BE0_fD0 *)arg1)->f58) {
            ((Obj803E5BE0_fD0 *)arg1)->f6C = 1;
            return 1;
        }
        break;
    }
    return 0;
}

typedef struct T_fn_8003C680_deref_f4 {
    u8 pad0[0x4];
    f32 * f4;
} T_fn_8003C680_deref_f4;
void fn_8003C680(void *arg0, void *arg1, f32 farg0) {
    f32 *p;

    p = ((T_fn_8003C680_deref_f4 *)(*((Obj803E5BE0 *)arg0)->f2C->f5C->f4))->f4;
    SetVec4_80031B38(arg1, ((Obj803E5BE0 *)arg0)->fB4 * farg0 + SwapF32p_8004747C(&p[1]), ((Obj803E5BE0 *)arg0)->fB8 * farg0 + SwapF32p_8004747C(&p[2]), lbl_805711C0[0], lbl_805711C8[0]);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5BE0-0x803E5C58 */
void *lbl_803E5BE0[16] = {
    0, 0, &fn_80038C3C, &fn_80038DA4,
    &fn_80039524, &fn_80039774, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80039778, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
char lbl_803E5C20[37] = "AcosRad: Input is out of the domain.";
char lbl_803E5C48[13] = "triangular.h";

/* .rodata 0x803B7B38-0x803B7B78 */
__declspec(section ".rodata") f32 lbl_803B7B38[4] = {
    0.0f, 0.0f, 1.0f, 0.0f
};
__declspec(section ".rodata") f32 lbl_803B7B48[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};
__declspec(section ".rodata") u8 lbl_803B7B58[0x10] =
    "\0\0\0\0?\200";
__declspec(section ".rodata") f32 lbl_803B7B68[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};

} /* extern "C" */
