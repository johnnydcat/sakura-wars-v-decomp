/* Functions from 0x8003C6F8 to 0x8003FA48, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8003C930_node T_fn_8003C930_node;
typedef struct T_fn_8003F6D8_node T_fn_8003F6D8_node;
typedef struct T_8003C6F8_3 T_8003C6F8_3;
typedef struct T_8003C6F8_4 T_8003C6F8_4;
typedef struct T_8003C6F8_5 T_8003C6F8_5;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    struct T_Obj803E5C58_2C *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8003C930_node_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x4]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    struct T_fn_8003C930_node *f54; \
    struct T_fn_8003C930_node *f58;
struct T_fn_8003C930_node { T_fn_8003C930_node_MEMBERS };
#define T_fn_8003F6D8_node_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_8003F6D8_node { T_fn_8003F6D8_node_MEMBERS };
#define T_8003C6F8_3_MEMBERS \
    u32 f0;
struct T_8003C6F8_3 { T_8003C6F8_3_MEMBERS };
#define T_8003C6F8_4_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_8003C6F8_4 { T_8003C6F8_4_MEMBERS };
#define T_8003C6F8_5_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_8003C6F8_5 { T_8003C6F8_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5C58_f9C Obj803E5C58_f9C;
#define Obj803E5C58_f9C_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E5C58_f9C *f54; \
    struct Obj803E5C58_f9C *f58;
struct Obj803E5C58_f9C { Obj803E5C58_f9C_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5C58_f9C_2 Obj803E5C58_f9C_2;
#define Obj803E5C58_f9C_2_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E5C58_f9C_2 *f54; \
    struct Obj803E5C58_f9C_2 *f58;
struct Obj803E5C58_f9C_2 { Obj803E5C58_f9C_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5C58_f9C_3 Obj803E5C58_f9C_3;
#define Obj803E5C58_f9C_3_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E5C58_f9C_3 *f54; \
    struct Obj803E5C58_f9C_3 *f58;
struct Obj803E5C58_f9C_3 { Obj803E5C58_f9C_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5C58_f9C_4 Obj803E5C58_f9C_4;
#define Obj803E5C58_f9C_4_MEMBERS \
    u8 p0[0x54]; \
    struct Obj803E5C58_f9C_4 *f54; \
    struct Obj803E5C58_f9C_4 *f58;
struct Obj803E5C58_f9C_4 { Obj803E5C58_f9C_4_MEMBERS };

extern "C" {
extern f32 lbl_803B7B78[];
extern const f32 lbl_803B7B88[];
extern void *lbl_803E5C58[16];
extern const f32 lbl_80571230[1];
extern const f32 lbl_80571234[1];
extern const f32 lbl_80571238[1];
extern const f32 lbl_80571248[1];
extern const f32 lbl_8057124C[1];
extern const f32 lbl_80571250[1];
extern const f32 lbl_80571254[1];
extern const f32 lbl_80571258[1];
extern const f32 lbl_80571268[1];
extern const f32 lbl_8057126C[1];
extern const f32 lbl_80571270[1];
extern const f32 lbl_80571274[1];
extern const f32 lbl_80571278[1];
extern const f32 lbl_8057127C[1];
extern const f32 lbl_80571280[1];
extern const f32 lbl_80571284[1];
extern const f32 lbl_80571288[1];
extern const f32 lbl_8057128C[1];
extern const f32 lbl_80571290[1];
extern const f32 lbl_80571294[1];
extern const f32 lbl_80571298[1];
extern const f32 lbl_8057129C[1];
extern const f32 lbl_805712A0[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
extern const f32 lbl_80571230[1] = {0.0f};
extern const f32 lbl_80571234[1] = {1.0f};
extern const f32 lbl_80571238[1] = {9.999999747378752e-05f};

void fn_803A1100(s32,s32);

    M2C_UNK fn_8039E270(void*,void*);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

M2C_UNK fn_8039E28C(void*);

static inline u32 PackColor8002B424(f32 scale, const f32 *c) {
    u32 rg=(u8)(s32)(scale*c[0]);
    rg=(rg&~0xFF00)|(((s32)(scale*c[1])<<8)&0xFF00);
    return rg|(((s32)(scale*c[3])<<24)|(((s32)(scale*c[2])<<16)&0xFF0000));
}

M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern const char lbl_803E5C48[];
extern const char lbl_803E5C20[];

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

typedef struct Unk8003EB0C { Vec4_8003EB0C pos, vel, acc; f32 unk30, unk34; u8 pad38[0x18]; s32 unk50; } Unk8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

M2C_UNK fn_8037D388(s32, s32, s32);

static inline void DeleteObj10(void *p) { delete (Obj803DFE00V *) p; } 

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

static inline f32 RandAroundP_8003D2D0(const f32 *base, f32 half, f32 range) {
    f32 r = *base - half * lbl_8057124C[0] + fn_8039E128(range);
    return r;
}
static inline f32 AddHalfP_8003D2D0(const f32 *base, f32 half) {
    f32 r = *base + half * lbl_8057124C[0];
    return r;
}
static inline f32 SubHalfP_8003D2D0(const f32 *base, f32 half) {
    f32 r = *base - half * lbl_8057124C[0];
    return r;
}

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

typedef struct { f32 r, g, b, a; } ColF_8003E18C;

static inline void SetColF_8003E18C(ColF_8003E18C *c, f32 a, f32 r, f32 g, f32 b) {
    c->a = a; c->r = r; c->g = g; c->b = b;
}

static inline u32 PackColor8003E18C(const ColF_8003E18C *c) {
u32 rg=(u8)(s32)(lbl_80571254[0]*c->r);
rg=(rg&~0xFF00)|(((s32)(lbl_80571254[0]*c->g)<<8)&0xFF00);
return rg|(((s32)(lbl_80571254[0]*c->a)<<24)|(((s32)(lbl_80571254[0]*c->b)<<16)&0xFF0000));
}
static inline void UnpackColor8003E18C(ColF_8003E18C *c,u32 v) {
c->a=lbl_80571258[0]*(f32)(v>>24);c->b=lbl_80571258[0]*(f32)((v>>16)&255);c->g=lbl_80571258[0]*(f32)((v>>8)&255);c->r=lbl_80571258[0]*(f32)(v&255);
}
static inline void CombineColorShared8003E18C(ColF_8003E18C *out,ColF_8003E18C *other, f32 a,f32 b,f32 g,f32 r,u32 packed,s32 multiply) {
UnpackColor8003E18C(other,packed);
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

void *fn_8003C6F8(Obj803E5C58 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {

T_Obj803E5C58_2C *data; u32 raw;
fn_80022978((void *)arg0, (void *)arg1, arg2, arg3);
arg0->f4=lbl_803E5C58;
data=arg0->f2C;
arg0->f14|=0x40;
arg0->f94=0;
arg0->f98=0;
arg0->f9C = (void *)0;
arg0->fA0 = (void *)0;
arg0->fA4=0;
arg0->f78=0;
arg0->f7C=0;
arg0->f80=3;
arg0->f5C=lbl_80571230[0];
arg0->f60=lbl_80571230[0];
arg0->f64=lbl_80571230[0];
arg0->f54=lbl_80571230[0];
arg0->f58=lbl_80571230[0];
arg0->f68=lbl_80571230[0];
arg0->f6C=lbl_80571230[0];
raw=data->f3C;
if((s32)ABDA_SWAP32(raw)!=1 || (raw=*(u32 *)data->f40,ABDA_SWAP32(raw)>=2)) return arg0;
arg0->f0|=0x40000000;
return arg0;
}

void *fn_8003C7E4(Obj803E5C58 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_8003C850(Obj803E5C58 *arg0, void *unused1);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5C58;
        fn_8003C850(arg0, lbl_803E5C58);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8003C850(Obj803E5C58 *arg0, void *unused1) {
    void *child = (void *)arg0->fA4;

    if (child != NULL) {
        DeleteObj10(child);
        arg0->fA4 = (s32)NULL;
    }
    if (arg0->f98 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f98, 0);
        arg0->f98 = 0;
    }
}

void fn_8003C8C8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003C6F8(Obj803E5C58 *, M2C_UNK, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xA8);
    if (ptr != NULL) {
        fn_8003C6F8((Obj803E5C58 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8003C928(void) {
    return 0x67;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct V_fn_8003C930_b8_f4_k {
    u8 p0[0x4];
    f32 * f4;
} V_fn_8003C930_b8_f4_k;
void fn_8003C930(Obj803E5C58 *arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    void fn_8003F57C(Obj803E5C58 *);
    void *fn_8001FE80(void *, s32);
    s32 fn_8003F6D8(Obj803E5C58 *);
    void fn_8003F64C(Obj803E5C58 *);
    void fn_8003EB0C(Obj803E5C58 *, Unk8003EB0C *, f32);
    s32 fn_8003D2D0(Obj803E5C58 *, void *, s32);
    void *fn_8003F614(Obj803E5C58 *);
    f32 fn_80381560(s32);
    extern s32 lbl_8056FDA0;
    T_Obj803E5C58_28 *p28;
    T_Obj803E5C58_2C *p2c;
    T_T_Obj803E5C58_2C_B8 *b8;
    s32 n;
    T_Obj803E5C58_2C *cfg;
    s32 t, k;
    s32 i;
    Unk8003EB0C *node;
    f32 f30;
    u32 raw;
    void *p;

    if (arg0->f0 & 0x40000000) return;
    p2c = arg0->f2C;
    p28 = arg0->f28;
    t = (s32)SwapU32_80048E44(p28->f30->f0);
    if ((s32)SwapU32_80048E44(p2c->fC0) == 1) {
        arg0->f8C = (s32)SwapU32_80048E44(p2c->fD4);
        if ((s32)SwapU32_80048E44(p2c->fD8) > 0) arg0->f90 = (s32)SwapU32_80048E44(p2c->fD8);
        else arg0->f90 = arg0->f8C;
        n = arg0->f8C * arg0->f90;
        arg0->f84 = n;
        if (t != 0) {
            u32 end;
            u32 start;
            cfg = arg0->f2C;
            if ((s32)SwapU32_80048E44(cfg->fC4) >= t) goto fail;
            start = cfg->fDC;
            if ((s32)SwapU32_80048E44(start) < 0) goto fail;
            if ((s32)SwapU32_80048E44(start) >= n) goto fail;
            end = cfg->fE0;
            if ((s32)SwapU32_80048E44(end) < 0) goto fail;
            if ((s32)SwapU32_80048E44(end) >= n) goto fail;
            switch ((s32)SwapU32_80048E44(cfg->fE4)) {
            case 0:
                if ((s32)SwapU32_80048E44(start) < (s32)SwapU32_80048E44(end)) arg0->f88 = 0;
                else arg0->f88 = 1;
                break;
            case 1:
                if ((s32)SwapU32_80048E44(start) < (s32)SwapU32_80048E44(end)) arg0->f88 = 2;
                else arg0->f88 = 3;
                break;
            }
        } else goto fail;
    }
    arg0->f98 = (s32)((void *)fn_8037D2CC(lbl_8056FDA0, (s32)SwapU32_80048E44(arg0->f2C->f50) * 0x5C, 0));
    if ((void *)arg0->f98 == NULL) goto fail;
    fn_8003F57C(arg0);
    p2c = arg0->f2C;
    p28 = arg0->f28;
    arg0->f94 = (s32)(fn_8001FE80(arg0->f8,
        (s32)SwapU32_80048E44(((T_8003C6F8_3 *)((void **)p28->f30->f4)[(s32)SwapU32_80048E44(p2c->fC4)])->f0)));
    if ((void *)arg0->f94 == NULL) goto fail;
    p2c = arg0->f2C;
    raw = p2c->fC8;
    arg0->f78 = (s32)SwapU32_80048E44(raw);
    arg0->f28->f34 = (void *)arg0->f94;
    arg0->f28->f38 = arg0->f78;
    p2c = arg0->f2C;
    raw = p2c->f4C;
    arg0->f80 = (s32)SwapU32_80048E44(raw);
    if ((s32)SwapU32_80048E44(p2c->f3C) != 0) {
        if (fn_8003F6D8(arg0) == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    } else {
        arg0->fA4 = 0;
    }
    n = (s32)SwapU32_80048E44(arg0->f2C->fB8->f0);
    for (k = 0; k < n; k++) {
        b8 = arg0->f2C->fB8;
        if (SwapF32Res_80026DE4(((V_fn_8003C930_b8_f4_k *)((void **)(void *)b8->f4)[k])->f4) < lbl_80571230[0]) goto fail;
        arg0->f60 += SwapF32Res_80026DE4(((V_fn_8003C930_b8_f4_k *)((void **)(void *)b8->f4)[k])->f4);
    }
    p2c = arg0->f2C;
    if ((s32)SwapU32_80048E44(p2c->fC0) == 1) {
        arg0->f64 = (f32)arg0->f84 * ReadSwapF32(&p2c->fCC);
    }
    arg0->f68 = lbl_80571234[0] / fn_80381560(arg0->f8C);
    arg0->f6C = lbl_80571234[0] / fn_80381560(arg0->f90);
    arg0->f54 = SwapF32Res_80026DE4(&arg0->f2C->f54);
    if (SwapF32v_800376C4(arg0->f2C->f54) > lbl_80571238[0] && SwapF32v_800376C4(arg0->f2C->fB4) > lbl_80571238[0]) {
        for (f30 = lbl_80571230[0]; f30 < SwapF32_8004B150(&arg0->f2C->fB4);
             f30 += SwapF32_8004B150(&arg0->f2C->f54)) {
            for (i = 0; p = arg0->f2C, raw = ((T_Obj803E5C58_2C *)p)->f58, i < (s32)SwapU32_80048E44(raw); i++) {
                raw = ((T_Obj803E5C58_2C *)p)->f5C;
                if ((s32)SwapU32_80048E44(raw) == 1 &&
                    (f32)arg0->f7C >= SwapF32_8004B150(&((T_Obj803E5C58_2C *)p)->f60)) break;
                fn_8003D2D0(arg0, fn_8003F614(arg0), 0);
            }
            for (node = (Unk8003EB0C *)arg0->f9C; node != NULL; node = ((Unk8003EB0C *)((T_fn_8003C930_node *)node)->f58)) {
                fn_8003EB0C(arg0, (Unk8003EB0C *)node, SwapF32_8004B150(&arg0->f2C->f54));
            }
            fn_8003F64C(arg0);
        }
    }
    return;
fail:
    arg0->f0 |= 0x40000000;
}
/* float constants named at their pool position */
extern const f32 lbl_80571248[1] = {2.0f};
extern const f32 lbl_8057124C[1] = {0.5f};
extern const f32 lbl_80571250[1] = {182.04444885253906f};
extern const f32 lbl_80571254[1] = {255.0f};
extern const f32 lbl_80571258[1] = {0.003921568859368563f};

#pragma pop

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8003CF78(Obj803E5C58 *arg0,s32 arg1,f32 dt) {
 void *fn_8003F614(Obj803E5C58 *);
 void fn_8003F64C(Obj803E5C58 *);
 s32 fn_8003D2D0(Obj803E5C58 *,void*,s32);
 s32 fn_80381544(f32);
 M2C_UNK fn_803A1018(f32*,f32*,f32*);
 void fn_803A1100(s32,s32);
 extern s32 lbl_805709A0;
 f32 limit0,limit1;
 struct {f32 total;} timers;
 f32 t;
 f32 vec[4]; 
  f32 one,zero;
 T_Obj803E5C58_2C *p; s32 i; u32 raw; u32 raw2; T_Obj803E5C58_2C *p2;
 if(!(arg0->f0&0x40000000)) {
 t=arg0->f54+dt;
 arg0->f50=dt;
 timers.total=arg0->f58+dt;
 p=arg0->f2C;
 arg0->f54=t;
 arg0->f58=timers.total;
 limit0=SwapF32Pair_8005F35C(&p->f54);
 if(t>=limit0) {
 raw=p->f5C;
 if((s32)ABDA_SWAP32(raw)==2) {
 limit1=SwapF32Pair_8005F35C(&p->f60);
 if(timers.total>=limit1) goto done;
 }
 p2=arg0->f2C;
 raw2=p2->f5C;
 if((s32)ABDA_SWAP32(raw2)==1) {
 if(arg0->f7C>=fn_80381544(SwapF32Pair_8005F35C(&p2->f60))) goto done;
 }
 for(i=0;i<(s32)ABDA_SWAP32(arg0->f2C->f58);i++)
 fn_8003D2D0(arg0,fn_8003F614(arg0),arg1);
 arg0->f54=lbl_80571230[0];
 }
done:
 raw=arg0->f2C->f6C;
 if((s32)ABDA_SWAP32(raw)>=1) {
 p=(T_Obj803E5C58_2C *)((T_lbl_805709A0 *)((void*)lbl_805709A0))->f24;
 fn_803A1240(vec,(u8*)p+0xD0,(u8*)p+0xC0);
 arg0->f40=lbl_80571230[0];
 arg0->f44=lbl_80571234[0];
 arg0->f48=lbl_80571230[0];
 arg0->f4C=lbl_80571234[0];
 fn_803A1018((f32*)((u8*)arg0+0x30),vec,(f32*)((u8*)arg0+0x40));
 fn_803A1018((f32*)((u8*)arg0+0x40),(f32*)((u8*)arg0+0x30),vec);
 fn_803A1100((s32)((u8*)arg0+0x30),(s32)((u8*)arg0+0x30));
 fn_803A1100((s32)((u8*)arg0+0x40),(s32)((u8*)arg0+0x40));
 }
 fn_8003F64C(arg0);
 }
}
#pragma opt_common_subs reset

void fn_8003D178(void) {
    M2C_UNK fn_8003C850(Obj803E5C58 *arg0, void *unused1);
    ((M2C_UNK (*)(void))fn_8003C850)();
}

void fn_8003D17C(Obj803E5C58 *arg0, void *arg1) {
 s32 fn_800241D8(void*);
 void fn_8003EC04(Obj803E5C58 *,void*,void*,f32);
 M2C_UNK fn_8036E2B0(void);
 M2C_UNK fn_8036E3A4(void);
 M2C_UNK fn_8036E4CC(s32,s32);
 M2C_UNK fn_8036E4D0(s32,u32);
 M2C_UNK fn_8036E664(s32);
 M2C_UNK fn_8036E948(void);
 M2C_UNK fn_8036E954(void);
 M2C_UNK fn_8039E270(void*,void*);
 M2C_UNK fn_8039E28C(void*);
 f32 saved[12];
 void *p;
 s32 result;
 u32 raw;
 if((arg0->f0&0x40000000) || !arg0->f9C) return;
 result=fn_800241D8(arg0->f28);
 arg0->f94=result;
 if(!result) {arg0->f0|=0x40000000;return;}
 raw=arg0->f2C->f4;
 if((s32)ABDA_SWAP32(raw)==1 && arg1) {fn_8039E270(saved,arg1);fn_8039E28C(arg1);}
 fn_8036E2B0();
 fn_8036E4CC(0x13,1);
 fn_8036E4D0(arg0->f94,arg0->f78);
 fn_8036E664(arg0->f80);
 fn_8036E948();
 for(p=arg0->f9C;p;p=((T_fn_8003C930_node *)p)->f58)
 fn_8003EC04(arg0,p,arg1,arg0->f50);
 fn_8036E954();
 fn_8036E3A4();
 arg0->f50=lbl_80571230[0];
 raw=arg0->f2C->f4;
 if((s32)ABDA_SWAP32(raw)==1 && arg1) fn_8039E270(arg1,saved);
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct V_fn_8003D2D0_arg1 {
    u8 p0[0x54];
    void * f54;
    void * f58;
} V_fn_8003D2D0_arg1;
typedef struct V_fn_8003D2D0_arg0_f9C {
    u8 p0[0x54];
    void * f54;
} V_fn_8003D2D0_arg0_f9C;
s32 fn_8003D2D0(Obj803E5C58 *arg0, void *arg1, s32 arg2) {
    f32 fn_8003E13C(void *, f32, f32);
    s32 fn_8003F070(Obj803E5C58 *);
    f32 fn_8039E128(f32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    void fn_803A1100(s32, s32);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    extern s32 lbl_805709A0;
    
    f32 pos[4];
    f32 dir[4];
    f32 up[4];
    f32 side[4];
    f32 ofs[4];
    f32 y;
    f32 len;
    void *cam;
    u32 *data;

    if (arg1 == NULL) {
        return 0;
    }
    ((T_fn_8003C930_node *)arg1)->f50 = 0;
#define SWU(o) ABDA_SWAP32(M2C_FIELD(arg0->f2C, u32 *, (o)))
#define SWF(o) SwapF32Pair_8005F35C(&M2C_FIELD(arg0->f2C, f32 *, (o)))
    if (SWU(0x14) != 0) {
        cam = ((T_lbl_805709A0 *)lbl_805709A0)->f24;
        fn_803A1240(up, (u8 *)cam + 0xD0, (u8 *)cam + 0xC0);
        fn_803A1100((s32)up, (s32)up);
        fn_803A1018(side, up, lbl_803B7B78);
        fn_803A1100((s32)side, (s32)side);
        fn_803A12B0(side, side, SWF(0x8));
        fn_803A12B0(up, up, -SWF(0x10));
        fn_8039EBFC((s32)pos, (s32)((u8 *)cam + 0xC0), 0x10);
        pos[0] = pos[0] + side[0];
        pos[1] = pos[1] + side[1];
        pos[2] = pos[2] + side[2];
        y = SWF(0xC);
        pos[0] = pos[0] + lbl_80571230[0];
        pos[1] = pos[1] + y;
        pos[2] = pos[2] + lbl_80571230[0];
        pos[0] = pos[0] + up[0];
        pos[1] = pos[1] + up[1];
        pos[2] = pos[2] + up[2];
    } else {
        SetVec4_80046DF0(pos, SWF(0x8), SWF(0xC), SWF(0x10), lbl_80571234[0]);
    }
#define RNDV(v) SetVec4_80046DF0(v, fn_8039E128(lbl_80571248[0]) - lbl_80571234[0], fn_8039E128(lbl_80571248[0]) - lbl_80571234[0], fn_8039E128(lbl_80571248[0]) - lbl_80571234[0], lbl_80571234[0])
#define JM(i, o) SubHalfP_8003D2D0(&pos[i], SWF(o))
#define JP(i, o) AddHalfP_8003D2D0(&pos[i], SWF(o))
#define JR(i, o) RandAroundP_8003D2D0(&pos[i], SWF(o), SWF(o))
#define OUT(xx, yy, zz) SetVec4_80046DF0((f32 *)((u8 *)arg1 + 0x20), xx, yy, zz, lbl_80571234[0])
    data = (u32 *)arg0->f2C;
    switch ((s32)SwapU32_80048E44(*data)) {
    default:
        len = fn_8039E128(SwapF32Pair_8005F35C((f32 *)&data[6]));
        RNDV(dir);
        fn_803A1100((s32)dir, (s32)dir);
        fn_803A12B0(dir, dir, len);
        fn_803A11D0((u8 *)arg1 + 0x20, pos, dir);
        break;
    case 1:
        RNDV(dir);
        fn_803A1100((s32)dir, (s32)dir);
        fn_803A12B0(dir, dir, SWF(0x18));
        fn_803A11D0((u8 *)arg1 + 0x20, pos, dir);
        break;
    case 2:
        OUT(JR(0, 0x1C), JR(1, 0x20), RandAroundP_8003D2D0(&pos[2], SwapF32Pair_8005F35C((f32 *)&data[9]), SwapF32Pair_8005F35C((f32 *)&data[9])));
        break;
    case 3:
        switch ((u32)fn_8039E1C8(6)) {
        default:
            OUT(JP(0, 0x1C), JR(1, 0x20), JR(2, 0x24));
            break;
        case 1:
            OUT(JM(0, 0x1C), JR(1, 0x20), JR(2, 0x24));
            break;
        case 2:
            OUT(JR(0, 0x1C), JP(1, 0x20), JR(2, 0x24));
            break;
        case 3:
            OUT(JR(0, 0x1C), JM(1, 0x20), JR(2, 0x24));
            break;
        case 4:
            OUT(JR(0, 0x1C), JR(1, 0x20), JP(2, 0x24));
            break;
        case 5:
            OUT(JR(0, 0x1C), JR(1, 0x20), JM(2, 0x24));
            break;
        }
        break;
    }
    if ((s32)SWU(0x4) == 1 && arg2 != 0) {
        ofs[2] = lbl_80571230[0];
        ofs[1] = lbl_80571230[0];
        ofs[0] = lbl_80571230[0];
        ofs[3] = lbl_80571234[0];
        fn_8039E5C8(ofs, (void *)arg2, ofs);
        fn_803A11D0((u8 *)arg1 + 0x20, (u8 *)arg1 + 0x20, ofs);
    }
    if ((s32)SwapU32_80048E44(arg0->f2C->f70) == 1) {
        fn_803A1240(dir, (u8 *)arg1 + 0x20, pos);
        fn_803A1100((s32)dir, (s32)dir);
        len = SWF(0x8C) + fn_8039E128(SWF(0x90) - SWF(0x8C));
        if (fn_803A1194(dir) < lbl_80571238[0]) {
            RNDV(dir);
            fn_803A1100((s32)dir, (s32)dir);
        }
        fn_803A12B0(dir, dir, len);
        fn_8039EBFC((s32)((u8 *)arg1 + 0x10), (s32)dir, 0x10);
    } else if (SwapU32_80048E44(arg0->f2C->f70) == 0) {
        SetVec4_80046DF0((f32 *)((u8 *)arg1 + 0x10), fn_8003E13C(arg0, SWF(0x74), SWF(0x78)),
                         fn_8003E13C(arg0, SWF(0x7C), SWF(0x80)), fn_8003E13C(arg0, SWF(0x84), SWF(0x88)), lbl_80571234[0]);
    }
    SetVec4_80046DF0((f32 *)arg1, fn_8003E13C(arg0, SWF(0x94), SWF(0x98)),
                     fn_8003E13C(arg0, SWF(0x9C), SWF(0xA0)), fn_8003E13C(arg0, SWF(0xA4), SWF(0xA8)), lbl_80571234[0]);
    ((T_fn_8003C930_node *)arg1)->f40 = fn_8003E13C(arg0, SWF(0x28), SWF(0x2C));
    if (SWU(0x38) == 0) {
        ((T_fn_8003C930_node *)arg1)->f44 = fn_8003E13C(arg0, SWF(0x30), SWF(0x34));
    } else {
        y = ((T_fn_8003C930_node *)arg1)->f40 / SWF(0x28);
        ((T_fn_8003C930_node *)arg1)->f44 = y * SWF(0x30);
    }
    ((T_fn_8003C930_node *)arg1)->f4C = fn_80381544(lbl_80571250[0] * fn_8003E13C(arg0, SWF(0x64), SWF(0x68)));
    if (SWU(0xE8) == 0) {
        ((T_fn_8003C930_node *)arg1)->f48 = SWU(0xDC);
        ((T_fn_8003C930_node *)arg1)->f3C = SWF(0xCC);
    } else {
        ((T_fn_8003C930_node *)arg1)->f48 = fn_8003F070(arg0);
        ((T_fn_8003C930_node *)arg1)->f3C = fn_8039E128(SWF(0xCC));
    }
    ((T_fn_8003C930_node *)arg1)->f30 = lbl_80571230[0];
    ((T_fn_8003C930_node *)arg1)->f34 = lbl_80571230[0];
    ((T_fn_8003C930_node *)arg1)->f38 = SWF(0xB0);
    ((V_fn_8003D2D0_arg1 *)arg1)->f54 = NULL;
    if (arg0->f9C != NULL) {
        ((V_fn_8003D2D0_arg0_f9C *)arg0->f9C)->f54 = arg1;
    }
    ((V_fn_8003D2D0_arg1 *)arg1)->f58 = arg0->f9C;
    arg0->f9C = arg1;
    arg0->f7C++;
    return 1;
#undef SWU
#undef SWF
#undef RNDV
#undef JM
#undef JP
#undef JR
#undef OUT
}
#pragma pop
f32 fn_8003E13C(void *self, f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct V_fn_8003E18C_tbl_f4 {
    u8 p0[0x4];
    f32 * f4;
} V_fn_8003E18C_tbl_f4;
s32 fn_8003E18C(Obj803E5C58 *arg0, f32 t) {
    ColF_8003E18C color;
    ColF_8003E18C tmpc;
    T_T_Obj803E5C58_2C_B8 *tbl;
    s32 count, i;
    void **ent;
    f32 *prev, *next;
    f32 f;
    f32 cb, cg, cr, ca;
    u32 mode;

    tbl = arg0->f2C->fB8;
    count = abda_swap32s(*(u32 *)tbl);
    if (count == 1 || arg0->f60 < lbl_80571238[0]) {
        next = ((V_fn_8003E18C_tbl_f4 *)*tbl->f4)->f4;
        SetColF_8003E18C(&color, ReadSwapF32(&next[4]), ReadSwapF32(&next[1]), ReadSwapF32(&next[2]), ReadSwapF32(&next[3]));
    } else {
        i = 0;
        count--;
        while (count-- > 0) {
            ent = arg0->f2C->fB8->f4 + i;
            prev = ((T_8003C6F8_4 *)ent[0])->f4;
            next = ((T_8003C6F8_4 *)ent[1])->f4;
            if (t < ReadSwapF32(&next[0])) {
                f = t / ReadSwapF32(&next[0]);
                SetColF_8003E18C(&color, f * (ReadSwapF32(&next[4]) - ReadSwapF32(&prev[4])) + ReadSwapF32(&prev[4]), f * (ReadSwapF32(&next[1]) - ReadSwapF32(&prev[1])) + ReadSwapF32(&prev[1]), f * (ReadSwapF32(&next[2]) - ReadSwapF32(&prev[2])) + ReadSwapF32(&prev[2]), f * (ReadSwapF32(&next[3]) - ReadSwapF32(&prev[3])) + ReadSwapF32(&prev[3]));
                goto done;
            }
            t -= ReadSwapF32(&next[0]);
            i++;
        }
        SetColF_8003E18C(&color, ReadSwapF32(&next[4]), ReadSwapF32(&next[1]), ReadSwapF32(&next[2]), ReadSwapF32(&next[3]));
    }
done:
    mode = arg0->f2C->f48;
    if (abda_swap32s(mode) == 2) {
        cb = color.b; cg = color.g; cr = color.r; ca = color.a;
        CombineColorShared8003E18C(&color, &tmpc, ca, cb, cg, cr, PackColor8003E18C((ColF_8003E18C *)arg0->f28), 0);
    } else if (abda_swap32s(mode) == 3) {
        cb = color.b; cg = color.g; cr = color.r; ca = color.a;
        CombineColorShared8003E18C(&color, &tmpc, ca, cb, cg, cr, PackColor8003E18C((ColF_8003E18C *)arg0->f28), 1);
    }
    if (abda_swap32s(mode) != 0) {
        if (color.a > lbl_80571234[0]) color.a = lbl_80571234[0];
        if (color.a < lbl_80571230[0]) color.a = lbl_80571230[0];
        if (color.r > lbl_80571234[0]) color.r = lbl_80571234[0];
        if (color.r < lbl_80571230[0]) color.r = lbl_80571230[0];
        if (color.g > lbl_80571234[0]) color.g = lbl_80571234[0];
        if (color.g < lbl_80571230[0]) color.g = lbl_80571230[0];
        if (color.b > lbl_80571234[0]) color.b = lbl_80571234[0];
        if (color.b < lbl_80571230[0]) color.b = lbl_80571230[0];
    }
    return PackColor8003E18C(&color);
}
/* float constants named at their pool position */
extern const f32 lbl_80571268[1] = {-1.0f};
extern const f32 lbl_8057126C[1] = {10430.3779296875f};
extern const f32 lbl_80571270[1] = {0.8999999761581421f};
extern const f32 lbl_80571274[1] = {-16384.0f};
extern const f32 lbl_80571278[1] = {0.800000011920929f};
extern const f32 lbl_8057127C[1] = {-15000.0f};
extern const f32 lbl_80571280[1] = {0.6000000238418579f};
extern const f32 lbl_80571284[1] = {-14200.0f};
extern const f32 lbl_80571288[1] = {0.4000000059604645f};
extern const f32 lbl_8057128C[1] = {-15600.0f};
extern const f32 lbl_80571290[1] = {0.20000000298023224f};
extern const f32 lbl_80571294[1] = {-21500.0f};
extern const f32 lbl_80571298[1] = {-27000.0f};
extern const f32 lbl_8057129C[1] = {-23500.0f};
extern const f32 lbl_805712A0[1] = {-20000.0f};

#pragma pop

void fn_8003E804(Obj803E5C58 *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 fn_80381560(s32);
    f32 a;
    f32 b;

    a = fn_80381560(arg1 % arg0->f8C);
    b = fn_80381560(arg1 / arg0->f8C);
    arg2[0] = a * arg0->f68;
    arg3[0] = b * arg0->f6C;
    arg2[1] = arg2[0] + arg0->f68;
    arg3[1] = arg3[0] + arg0->f6C;
}

void fn_8003E8BC(Obj803E5C58 *arg0, void *arg1, f32 *arg2, f32 *arg3) {
    void fn_8003E804(Obj803E5C58 *, s32, f32 *, f32 *);
    s32 i;

    switch (arg0->f88) {
    case 0:
        ((T_fn_8003C930_node *)arg1)->f48++;
        if (((T_fn_8003C930_node *)arg1)->f48 > (s32) ABDA_SWAP32(arg0->f2C->fE0)
            || ((T_fn_8003C930_node *)arg1)->f48 >= arg0->f84) {
            if (ABDA_SWAP32(arg0->f2C->fD0) != 0) {
                ((T_fn_8003C930_node *)arg1)->f48 = (s32) ABDA_SWAP32(arg0->f2C->fDC);
            } else {
                ((T_fn_8003C930_node *)arg1)->f48--;
            }
        }
        break;
    case 1:
        ((T_fn_8003C930_node *)arg1)->f48++;
        if (((T_fn_8003C930_node *)arg1)->f48 >= arg0->f84) {
            ((T_fn_8003C930_node *)arg1)->f48 = 0;
        }
        i = ((T_fn_8003C930_node *)arg1)->f48;
        if (i == (s32) ABDA_SWAP32(arg0->f2C->fE0) + 1) {
            if (ABDA_SWAP32(arg0->f2C->fD0) != 0) {
                ((T_fn_8003C930_node *)arg1)->f48 = (s32) ABDA_SWAP32(arg0->f2C->fDC);
            } else {
                ((T_fn_8003C930_node *)arg1)->f48--;
            }
        }
        break;
    case 2:
        ((T_fn_8003C930_node *)arg1)->f48--;
        if (((T_fn_8003C930_node *)arg1)->f48 < 0) {
            ((T_fn_8003C930_node *)arg1)->f48 = arg0->f84 - 1;
        }
        i = ((T_fn_8003C930_node *)arg1)->f48;
        if (i == (s32) ABDA_SWAP32(arg0->f2C->fE0) - 1) {
            if (ABDA_SWAP32(arg0->f2C->fD0) != 0) {
                ((T_fn_8003C930_node *)arg1)->f48 = (s32) ABDA_SWAP32(arg0->f2C->fDC);
            } else {
                ((T_fn_8003C930_node *)arg1)->f48++;
            }
        }
        break;
    case 3:
        ((T_fn_8003C930_node *)arg1)->f48--;
        i = ((T_fn_8003C930_node *)arg1)->f48;
        if (i < (s32) ABDA_SWAP32(arg0->f2C->fE0)) {
            if (ABDA_SWAP32(arg0->f2C->fD0) != 0) {
                ((T_fn_8003C930_node *)arg1)->f48 = (s32) ABDA_SWAP32(arg0->f2C->fDC);
            } else {
                ((T_fn_8003C930_node *)arg1)->f48++;
            }
        }
        break;
    }
    fn_8003E804(arg0, ((T_fn_8003C930_node *)arg1)->f48, arg2, arg3);
}

void fn_8003EB0C(Obj803E5C58 *arg0, Unk8003EB0C *arg1, f32 dt) {
void fn_8003EFA8(Obj803E5C58 *, void *, f32); void fn_803A12B0(void *, void *, f32); M2C_UNK fn_803A11D0();
Vec4_8003EB0C a; Vec4_8003EB0C b; f32 x; u32 raw;
fn_8003EFA8(arg0, arg1, dt);
if (arg1->unk50 == 0) {
arg1->unk34 += dt;
x = arg1->unk30 += dt;
raw = arg0->f2C->f44;
if ((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))) == 1 && x >= arg0->f5C) {
arg1->unk30 = x - arg0->f5C;
} else {
arg1->unk30 = arg0->f5C;
}
fn_803A12B0(&a, &arg1->pos, dt);
((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)(&arg1->vel, &arg1->vel, &a);
fn_803A12B0(&b, &arg1->vel, dt);
((M2C_UNK (*)(void *, void *, void *))fn_803A11D0)(&arg1->acc, &arg1->acc, &b);
}
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8003EC04(Obj803E5C58 *arg0,void *arg1,void *unused,f32 dt) {
 s32 fn_8003E18C(Obj803E5C58 *,f32);
 void fn_8003F9D0(Obj803E5C58 *,void*,f32);
 s32 fn_8003F26C(Obj803E5C58 *,f32*);
 void fn_8003EFA8(Obj803E5C58 *,void*,f32);
 M2C_UNK fn_8037EAF8(void*,void*,f32);
 void fn_803A12B0(void*,void*,f32);
 M2C_UNK fn_803A11D0(void *, void *, void *);
 void fn_8036E960(f32,f32,f32,f32,f32,f32,f32,f32,f32,s32,s32,s32);
 f32 v1[4],v2[4],scale[4],uv[2],other[2];
 s32 color;
 T_Obj803E5C58_2C *data=arg0->f2C;
 if((s32)ABDA_SWAP32(data->fC0)==1) {
  f32 t=((T_fn_8003C930_node *)arg1)->f3C;
  if(t>dt) {
   ((T_fn_8003C930_node *)arg1)->f3C=t-dt;
   fn_8003E804(arg0,((T_fn_8003C930_node *)arg1)->f48,uv,other);
  } else {
   ((T_fn_8003C930_node *)arg1)->f3C=SwapF32p_8004747C(&data->fCC);
   fn_8003E8BC(arg0,arg1,uv,other);
  }
 } else { other[0]=lbl_80571230[0]; uv[0]=lbl_80571230[0]; other[1]=lbl_80571234[0]; uv[1]=lbl_80571234[0]; }
 if(SwapU32_80048E44(arg0->f2C->f3C) != 0) {
  f32 limit;
  f32 t=((T_fn_8003C930_node *)arg1)->f30+dt;
  ((T_fn_8003C930_node *)arg1)->f30=t;
  limit=arg0->f5C;
  if(t>limit) {
   if((s32)ABDA_SWAP32(arg0->f2C->f44)==1) ((T_fn_8003C930_node *)arg1)->f30=lbl_80571230[0];
   else ((T_fn_8003C930_node *)arg1)->f30=limit;
  }
  if(ABDA_SWAP32(*(u32*)arg0->f2C->f40)==2)
   fn_8003F9D0(arg0,scale,((T_fn_8003C930_node *)arg1)->f30);
  else fn_8037EAF8((void*)arg0->fA4,scale,((T_fn_8003C930_node *)arg1)->f30);
 } else { scale[0]=lbl_80571234[0]; scale[1]=lbl_80571234[0]; scale[2]=lbl_80571234[0]; scale[3]=lbl_80571234[0]; }
 fn_803A12B0(v1,arg1,dt);
 fn_803A11D0((u8*)arg1+0x10,(u8*)arg1+0x10,v1);
 fn_803A12B0(v2,(u8*)arg1+0x10,dt);
 fn_803A11D0((u8*)arg1+0x20,(u8*)arg1+0x20,v2);
 if((s32)ABDA_SWAP32(arg0->f2C->f6C)>=1)
 ((T_fn_8003C930_node *)arg1)->f4C=fn_8003F26C(arg0,(f32*)((u8*)arg1+0x10));
 fn_8003EFA8(arg0,arg1,dt);
 if(((T_fn_8003C930_node *)arg1)->f50) color=0;
 else if((s32)ABDA_SWAP32(arg0->f2C->f48)==1) {
  color=PackColor8002B424(lbl_80571254[0],(f32*)arg0->f28);
 } else {
  ((T_fn_8003C930_node *)arg1)->f34+=dt;
  if(SwapU32_80048E44(arg0->f2C->fBC) != 0 && arg0->f60>lbl_80571238[0]) {
   while(((T_fn_8003C930_node *)arg1)->f34>=arg0->f60) ((T_fn_8003C930_node *)arg1)->f34-=arg0->f60;
  } else if(((T_fn_8003C930_node *)arg1)->f34>=arg0->f60) ((T_fn_8003C930_node *)arg1)->f34=arg0->f60;
  color=fn_8003E18C(arg0,((T_fn_8003C930_node *)arg1)->f34);
 }
 fn_8036E960(
 ((T_fn_8003C930_node *)arg1)->f20,((T_fn_8003C930_node *)arg1)->f24,((T_fn_8003C930_node *)arg1)->f28,
 ((T_fn_8003C930_node *)arg1)->f40*scale[0],((T_fn_8003C930_node *)arg1)->f44*scale[1],uv[0],other[0],uv[1],other[1],color,((T_fn_8003C930_node *)arg1)->f4C,arg0->f78);
}
#pragma pop

void fn_8003EFA8(Obj803E5C58 *arg0,void *arg1,f32 dt){
 f32 fn_803A1194(void *);
 u32 raw=arg0->f2C->fAC;
 switch((s32)ABDA_SWAP32(raw)){
 case 0:
 ((T_fn_8003C930_node *)arg1)->f38-=dt;
 if(((T_fn_8003C930_node *)arg1)->f38<=lbl_80571230[0]) ((T_fn_8003C930_node *)arg1)->f50=1;
 break;
 case 1:
 if(fn_803A1194((u8 *)arg1+0x10)>=((T_fn_8003C930_node *)arg1)->f38) ((T_fn_8003C930_node *)arg1)->f50=1;
 break;
 case 2:
 if(fn_803A1194((u8 *)arg1+0x10)<=((T_fn_8003C930_node *)arg1)->f38) ((T_fn_8003C930_node *)arg1)->f50=1;
 break;
 }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_8003F070(Obj803E5C58 *arg0) {
 s32 fn_8039E1C8(s32);
 u32 lo0,hi0,lo1,hi1,lo2,hi2,lo3,hi3;
 s32 bound; s32 result;
 T_Obj803E5C58_2C *p;
 s32 mode=arg0->f88;
 switch(mode) { case 0:
 p=arg0->f2C; lo0=p->fDC; hi0=p->fE0;
 result=fn_8039E1C8(ABDA_SWAP32(hi0)-ABDA_SWAP32(lo0)+1); result+=(s32)ABDA_SWAP32(lo0); return result;
 case 1:
 p=arg0->f2C; lo1=p->fDC; hi1=p->fE0;
 result=ABDA_SWAP32(lo1)+fn_8039E1C8(ABDA_SWAP32(hi1)+(arg0->f84-ABDA_SWAP32(lo1))+1);
 bound=arg0->f84;
 if(result>=bound) return result-bound;
 return result;
 case 2:
 p=arg0->f2C; lo2=p->fE0; hi2=p->fDC;
 result=ABDA_SWAP32(lo2)+fn_8039E1C8(ABDA_SWAP32(hi2)+(arg0->f84-ABDA_SWAP32(lo2))+1);
 bound=arg0->f84;
 if(result>=bound) return result-bound;
 return result;
 case 3:
 p=arg0->f2C; lo3=p->fE0; hi3=p->fDC;
 result=fn_8039E1C8(ABDA_SWAP32(hi3)-ABDA_SWAP32(lo3)+1); result+=(s32)ABDA_SWAP32(lo3); return result;
 }
 return 1;
}

s32 fn_8003F26C(Obj803E5C58 *arg0, f32 *arg1) {
    f32 fn_803A10FC(void *, void *);
    void fn_803A1100(s32, s32);
    s32 fn_80381544(f32);
    f32 fn_8039DF18(f32);
    f64 fn_80224578(f32);
    void fn_802930B4(const char *, s32, const char *, ...);
    
    extern const char lbl_803E5C48[];
    extern const char lbl_803E5C20[];
    f32 vec[4];
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    BOOL ok;

    a = fn_803A10FC(arg1, (u8 *)arg0 + 0x30);
    b = fn_803A10FC(arg1, (u8 *)arg0 + 0x40);
    vec[0] = a;
    vec[1] = b;
    vec[2] = lbl_80571230[0];
    vec[3] = lbl_80571234[0];
    fn_803A1100((s32)vec, (s32)vec);
    c = fn_803A10FC(vec, (void *)lbl_803B7B88);
    if (a > lbl_80571230[0]) {
        c = c * lbl_80571268[0];
    }
    if ((s32)SwapU32_80048E44(arg0->f2C->f6C) == 1) {
        ok = FALSE;
        if (c <= lbl_80571234[0] && c >= lbl_80571268[0]) ok = TRUE;
        if (!ok) {
            fn_802930B4(lbl_803E5C48, 0xEF, lbl_803E5C20);
        }
        return lbl_8057126C[0] * (f32)fn_80224578(c);
    }
    d = fn_8039DF18(c);
    if (a * b > lbl_80571230[0]) {
        if (d > lbl_80571270[0]) return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571278[0]) return fn_80381544(lbl_8057127C[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571280[0]) return fn_80381544(lbl_80571284[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571288[0]) return fn_80381544(lbl_8057127C[0] * (c - lbl_80571234[0]));
        if (d > lbl_80571290[0]) return fn_80381544(lbl_8057128C[0] * (c - lbl_80571234[0]));
        return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
    }
    if (d > lbl_80571270[0]) return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571278[0]) return fn_80381544(lbl_80571294[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571280[0]) return fn_80381544(lbl_80571298[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571288[0]) return fn_80381544(lbl_8057129C[0] * (c - lbl_80571234[0]));
    if (d > lbl_80571290[0]) return fn_80381544(lbl_805712A0[0] * (c - lbl_80571234[0]));
    return fn_80381544(lbl_80571274[0] * (c - lbl_80571234[0]));
}

typedef struct V_fn_8003F57C_arg0_f98_off {
    u8 p0[0x58];
    s32 f58;
} V_fn_8003F57C_arg0_f98_off;
typedef struct V_fn_8003F57C_base_off {
    u8 p0[0x58];
    void * f58;
} V_fn_8003F57C_base_off;
void fn_8003F57C(Obj803E5C58 *arg0) {
    s32 off;
    u32 raw;
    s32 i;
    u8 *base;

    for (i = 0, off = 0; raw = arg0->f2C->f50, i < (s32) ABDA_SWAP32(raw); off += 0x5C, i++) {
        if (i == (s32) ABDA_SWAP32(raw) - 1) {
            ((V_fn_8003F57C_arg0_f98_off *)((u8 *)arg0->f98 + off))->f58 = 0;
        } else {
            base = (u8 *)arg0->f98;
            ((V_fn_8003F57C_base_off *)(base + off))->f58 = base + (u32) (i + 1) * 0x5C;
        }
    }
    arg0->fA0 = (void *)arg0->f98;
    arg0->f9C = (void *)0;
}
typedef struct V_fn_8003F614_temp_r5 {
    u8 p0[0x54];
    s32 f54;
} V_fn_8003F614_temp_r5;
void *fn_8003F614(Obj803E5C58 *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = arg0->fA0;
    if (temp_r4 != NULL) {
        temp_r5 = ((T_fn_8003C930_node *)temp_r4)->f58;
        if (temp_r5 != NULL) {
            arg0->fA0 = temp_r5;
            ((V_fn_8003F614_temp_r5 *)temp_r5)->f54 = 0;
        } else {
            arg0->fA0 = NULL;
        }
    }
    return temp_r4;
}

typedef struct V_fn_8003F64C_t {
    u8 p0[0x54];
    void * f54;
    void * f58;
} V_fn_8003F64C_t;
typedef struct V_fn_8003F64C_cur {
    u8 p0[0x58];
    void * f58;
} V_fn_8003F64C_cur;
void fn_8003F64C(Obj803E5C58 *arg0) {
    void *p;
    void *t;
    void *cur;

    p = arg0->f9C;
    while (p != NULL) {
        if (((T_fn_8003C930_node *)p)->f50 != 0) {
            t = ((T_fn_8003C930_node *)p)->f54;
            if (t != NULL) {
                ((V_fn_8003F64C_t *)t)->f58 = ((T_fn_8003C930_node *)p)->f58;
            }
            t = ((T_fn_8003C930_node *)p)->f58;
            if (t != NULL) {
                ((V_fn_8003F64C_t *)t)->f54 = ((T_fn_8003C930_node *)p)->f54;
            }
            if (p == arg0->f9C) {
                if (((T_fn_8003C930_node *)p)->f58 != NULL) {
                    arg0->f9C = ((T_fn_8003C930_node *)p)->f58;
                } else {
                    arg0->f9C = NULL;
                }
            }
            cur = p;
            p = ((T_fn_8003C930_node *)p)->f58;
            ((V_fn_8003F64C_cur *)cur)->f58 = arg0->fA0;
            arg0->fA0 = cur;
        } else {
            p = ((T_fn_8003C930_node *)p)->f58;
        }
    }
}

typedef struct V_fn_8003F6D8_table__f4_offset {
    void * f0;
} V_fn_8003F6D8_table__f4_offset;
s32 fn_8003F6D8(Obj803E5C58 *arg0) {
s32 fn_8037D2CC(s32,s32,s32);
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
s32 fn_8000D760(s32);
s32 fn_8037E314(s32,s32,s32);
u32 count;
s32 obj;
count=ABDA_SWAP32(arg0->f2C->f40->f0);
if(count==2) {
void **nodes;
f32 *a;
f32 *b;
u32 i;
s32 offset;
for(i=0,offset=0;i<count;i++,offset+=4) {
void *table=arg0->f2C->f40;
void *node=((V_fn_8003F6D8_table__f4_offset *)((u8*)(void*)((T_T_Obj803E5C58_2C_40 *)table)->f4+offset))->f0;
arg0->f5C+=SwapF32p_8004747C(((T_fn_8003F6D8_node *)node)->f4);
}
nodes=arg0->f2C->f40->f4;
a=((T_8003C6F8_5 *)nodes[0])->f4;
b=((T_8003C6F8_5 *)nodes[1])->f4;
arg0->f70=(SwapF32p_8004747C(b+1)-SwapF32p_8004747C(a+1))/SwapF32p_8004747C(b);
arg0->f74=(SwapF32p_8004747C(b+2)-SwapF32p_8004747C(a+2))/SwapF32p_8004747C(b);
return 1;
} else {
s32 offset;
u8 *out;
s32 buffer;
u32 i;
buffer=fn_8037D2CC((s32)lbl_8056FDA0,count*0x58,0);
if(!buffer) return 0;
out=(u8*)buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
void *table=arg0->f2C->f40;
void *node=((V_fn_8003F6D8_table__f4_offset *)((u8*)(void*)((T_T_Obj803E5C58_2C_40 *)table)->f4+offset))->f0;
f32 *entry=((T_fn_8003F6D8_node *)node)->f4;
arg0->f5C+=SwapF32p_8004747C(entry);
fn_8037ED84(out,arg0->f5C,SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),lbl_80571230[0],SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7));
}
obj=fn_8000D760(0x2C);
if(obj) obj=fn_8037E314(obj,buffer,count);
arg0->fA4=obj;
fn_8037D388((s32)lbl_8056FDA0,buffer,0);
if(!arg0->fA4) return 0;
return 1;
}
}

typedef struct V_fn_8003F9D0_arg0_f2C_f40_f4 {
    u8 p0[0x4];
    f32 * f4;
} V_fn_8003F9D0_arg0_f2C_f40_f4;
void fn_8003F9D0(Obj803E5C58 *arg0, void *arg1, f32 farg0) {
f32 *p;
p = ((V_fn_8003F9D0_arg0_f2C_f40_f4 *)*arg0->f2C->f40->f4)->f4;
SetVec4_80046DF0((float *)arg1, arg0->f70*farg0+SwapF32p_8004747C(&p[1]), arg0->f74*farg0+SwapF32p_8004747C(&p[2]), (float)lbl_80571230[0], (float)lbl_80571234[0]);
}

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* .data 0x803E5C58-0x803E5C98 */
void *lbl_803E5C58[16] = {
    0, 0, &fn_8003C7E4, &fn_8003C930,
    &fn_8003CF78, &fn_8003D178, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8003D17C, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B78-0x803B7B98 */
__declspec(section ".rodata") f32 lbl_803B7B78[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};
extern const f32 lbl_803B7B88[4] = {
    0.0f, 1.0f, 0.0f, 0.0f
};

} /* extern "C" */
