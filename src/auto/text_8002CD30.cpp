/* Functions from 0x8002CD30 to 0x8002EFBC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8002EB20_0 { u8 p0[0x4]; void*f4; } Vfn_8002EB20_0;
typedef struct Vfn_8002DC58_0 { u8 p0[0x4C]; u32 f4C; } Vfn_8002DC58_0;
typedef struct Vfn_8002D3C4_0 { u8 p0[0x28]; void *f28; } Vfn_8002D3C4_0;
/* S8002CD4C: first parameter of fn_8002CD4C; merged: S8002CE48 */
#define S8002CD4C_MEMBERS \
    union { struct T_fn_8002E9E8_prev *f0; void *f0_p; }; \
    void **f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x20]; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    s32 f50; \
    f32 f54;
typedef struct S8002CD4C { S8002CD4C_MEMBERS } S8002CD4C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E56E0_f2C Obj803E56E0_f2C;
typedef struct Obj803E56E0_f2C_f90 Obj803E56E0_f2C_f90;
typedef struct T_fn_8002CD30_arg1 T_fn_8002CD30_arg1;
typedef struct T_fn_8002D068_out T_fn_8002D068_out;
typedef struct T_fn_8002E9E8_prev T_fn_8002E9E8_prev;
typedef struct T_fn_8002EB20_arg0 T_fn_8002EB20_arg0;
typedef struct T_fn_8002EB20_track T_fn_8002EB20_track;
typedef struct T_fn_8002EB20_arg0_f2C T_fn_8002EB20_arg0_f2C;
typedef struct T_8002CD30_9 T_8002CD30_9;
typedef struct T_8002CD30_10 T_8002CD30_10;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E56E0_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u8 pC[0xC]; \
    u32 f18; \
    u8 p1C[0x14]; \
    u32 f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    u32 f48; \
    u8 p4C[0x40]; \
    u32 f8C; \
    struct Obj803E56E0_f2C_f90 *f90;
struct Obj803E56E0_f2C { Obj803E56E0_f2C_MEMBERS };
#define Obj803E56E0_f2C_f90_MEMBERS \
    u8 p0[0x4]; \
    struct T_8002CD30_9 **f4;
struct Obj803E56E0_f2C_f90 { Obj803E56E0_f2C_f90_MEMBERS };
#define T_fn_8002CD30_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8002CD30_arg1 { T_fn_8002CD30_arg1_MEMBERS };
#define T_fn_8002D068_out_MEMBERS \
    f32 f0; \
    f32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    s32 f2C;
struct T_fn_8002D068_out { T_fn_8002D068_out_MEMBERS };
#define T_fn_8002E9E8_prev_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_8002E9E8_prev { T_fn_8002E9E8_prev_MEMBERS };
#define T_fn_8002EB20_arg0_MEMBERS \
    u8 p0[0x2C]; \
    struct T_fn_8002EB20_arg0_f2C *f2C; \
    u8 p30[0x60]; \
    f32 f90;
struct T_fn_8002EB20_arg0 { T_fn_8002EB20_arg0_MEMBERS };
#define T_fn_8002EB20_track_MEMBERS \
    u32 f0; \
    struct T_8002CD30_10 **f4;
struct T_fn_8002EB20_track { T_fn_8002EB20_track_MEMBERS };
#define T_fn_8002EB20_arg0_f2C_MEMBERS \
    u8 p0[0x90]; \
    struct T_fn_8002EB20_track *f90; \
    u32 f94;
struct T_fn_8002EB20_arg0_f2C { T_fn_8002EB20_arg0_f2C_MEMBERS };
#define T_8002CD30_9_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_8002CD30_9 { T_8002CD30_9_MEMBERS };
#define T_8002CD30_10_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_8002CD30_10 { T_8002CD30_10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002EB20_track_2 T_fn_8002EB20_track_2;
#define T_fn_8002EB20_track_2_MEMBERS \
    u8 p0[0x4]; \
    void **f4;
struct T_fn_8002EB20_track_2 { T_fn_8002EB20_track_2_MEMBERS };
extern void *lbl_803E56E0[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);

f32 fn_803A1194(void*);

M2C_UNK fn_803A1010(s32, s32);

void fn_803A12B0(void*,void*,f32);

u8 __cvt_fp2unsigned(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;
/* Vec4_8003EB0C as words: C copies it with integer loads, C++ member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *);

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

static inline u32 PackColor8002EB20(f32 r,f32 g,f32 a,f32 b) {
u8 __cvt_fp2unsigned(f32);

return __cvt_fp2unsigned(255.0f*r) | (__cvt_fp2unsigned(255.0f*g)<<8) | ((__cvt_fp2unsigned(255.0f*a)<<24) | (__cvt_fp2unsigned(255.0f*b)<<16));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}
f32 fn_8039E128(f32);

static inline f32 RandAroundP_8002DC58(const f32 *base, f32 half, f32 range) {
    return *base - half / 2.0f + fn_8039E128(range);
}
static inline f32 AddHalfP_8002DC58(const f32 *base, f32 half) {
    return *base + half / 2.0f;
}
static inline f32 SubHalfP_8002DC58(const f32 *base, f32 half) {
    return *base - half / 2.0f;
}

f32 fn_8002EAE4(f32, f32);

static inline f32 RandRange_8002DC58(void *obj, f32 lo, f32 hi) {
    return ((f32 (*)(void *, f32, f32))fn_8002EAE4)(obj, lo, hi);
}

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

extern u8 lbl_803DFDC8[];

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

s32 fn_800241D8(void *arg0);

void fn_8002CD30(void *arg0, void *arg1) {
    ((T_fn_8002D068_out *)arg0)->f0 = (f32) ((T_fn_8002CD30_arg1 *)arg1)->f0;
    ((T_fn_8002D068_out *)arg0)->f4 = (f32) ((T_fn_8002CD30_arg1 *)arg1)->f4;
    ((Obj803E56E0 *)arg0)->f8 = (f32) ((T_fn_8002CD30_arg1 *)arg1)->f8;
}

void fn_8002CD4C(S8002CD4C *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_803A1010(s32, s32);
    s32 offset;
    s32 i;
    arg0->f18 = arg2;
    arg0->f1C = arg1;
    arg0->f14 = arg4;
    arg0->f10 = arg8;
    arg0->f48 = farg1;
    arg0->f4C = farg2;
    arg0->f50 = arg9;
    arg0->f54 = farg0 / 2.0f;
    fn_8039EBFC((s32)arg0 + 0x20, arg5, 0x10);
    fn_8039EBFC((s32)arg0 + 0x30, arg6, 0x10);
    arg0->f0 = 0;
    if (arg3 != NULL) {
        arg0->f4 = arg3;
        *arg3 = arg0;
    } else {
        arg0->f4 = 0;
    }
    arg0->f40 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f8 = 0;
    arg0->fC = arg10;
    for (i = 0, offset = 0; i < arg0->f10; offset += 0x10, i++) {
        fn_803A1010(arg0->fC + offset, arg7);
    }
}

void fn_8002CE48(S8002CD4C *arg0, void *arg1, s32 arg2, s32 arg3, f32 dt) {
void fn_8002CFE4(S8002CD4C *,void *,s32);
void fn_8002D068(S8002CD4C *,void *,s32,s32);
s32 fn_8002EB20(s32,f32);
M2C_UNK fn_803A1010(s32, s32);
M2C_UNK fn_803A11D0(void *, void *, void *);
void fn_803A12B0(void *,void *,f32);

f32 b[4], a[4];
s32 offset;
s32 result;
s32 i;
f32 scale;
arg0->f44+=dt;
result=fn_8002EB20(arg0->f1C,arg0->f44);
scale=arg0->f4C*arg0->f44+1.0f;
if(arg0->f50==1 && scale<=0.0f) scale=0.0f;
fn_803A12B0(a,(u8 *)arg0+0x20,arg0->f44);
fn_803A12B0(b,(u8 *)arg0+0x30,scale);
fn_803A11D0(b,b,a);
fn_803A12B0(b,b,dt);
i=arg0->f10-1;
offset=i*16;
while(i>0) {
fn_803A1010((long)((u8 *)arg0->fC+offset), (long)((u8 *)arg0->fC+(i-1)*16));
offset-=16;
i--;
}
fn_803A11D0((void *)arg0->fC,(void *)arg0->fC,b);
arg0->f48-=dt;
if(arg0->f48<=0.0f) arg0->f8=1;
if(arg3) {
switch(arg0->f14) {
case 0: fn_8002CFE4(arg0,arg1,result);break;
case 1: fn_8002D068(arg0,arg1,result,arg2);break;
}
}
}

void fn_8002CFE4(S8002CD4C *arg0, void *arg1, s32 arg2) {
    void fn_8002CD30(void *, void *);
    s32 offset;
    u8 *p;
    s32 i;
    f32 count;

    count = arg0->f10;
    p = (unsigned char *)arg1;
    i = 0;
    offset = 0;
    for (; i < arg0->f10; i++) {
        fn_8002CD30(p, (void *) (arg0->fC + offset));
        ((T_fn_8002D068_out *)p)->f14 = arg2;
        offset += 0x10;
        p += 0x18;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8002D068(S8002CD4C *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A1018(void *, void *, void *);
    void fn_803A1100(s32, s32);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    void fn_8002CD30(void *, void *);
    extern s32 lbl_805709A0;
    f32 mtx[12];
    Vec4_8003EB0C sp48, sp38, sp28, sp18, sp8;
    u8 *out;
    s32 j = 0;
    s32 i;
    s32 n;
    f32 count;
    s32 p;

    fn_8039E414(mtx, (void *) arg3);
    p = ((T_lbl_805709A0 *)lbl_805709A0)->f24;
    fn_803A1240(&sp8, (void *) (p + 0xD0), (void *) (p + 0xC0));
    *(Vec4_8003EB0CWords *)&sp18 = *(Vec4_8003EB0CWords *)&sp8;
    fn_8039E750(&sp18, mtx, &sp18);
    fn_803A1100((s32) &sp18, (s32) &sp18);
    count = arg0->f10;
    out = (unsigned char *)arg1;
    i = 0;
    p = 0;
    for (; i < (n = arg0->f10); out += 0x30, j += 2, p++, i++) {
        if (i != n - 1) {
            fn_803A1240(&sp48, (void *) (arg0->fC + p * 0x10), (void *) (arg0->fC + (i + 1) * 0x10));
        } else {
            fn_803A1240(&sp48, (void *) (arg0->fC + (i - 1) * 0x10), (void *) (arg0->fC + p * 0x10));
        }
        fn_803A1018(&sp38, &sp18, &sp48);
        fn_803A1100((s32) &sp38, (s32) &sp38);
        fn_803A12B0(&sp38, &sp38, arg0->f54);
        fn_803A11D0(&sp28, (void *) (arg0->fC + p * 0x10), &sp38);
        fn_8002CD30(out, &sp28);
        ((T_fn_8002D068_out *)out)->f14 = arg2;
        fn_803A1240(&sp28, (void *) (arg0->fC + p * 0x10), &sp38);
        fn_8002CD30((u8 *) arg1 + (j + 1) * 0x18, &sp28);
        ((T_fn_8002D068_out *)out)->f2C = arg2;
    }
}
#pragma global_optimizer reset

M2C_UNK fn_8002D208(Obj803E56E0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978(void *);

    fn_80022978(arg0);
    arg0->f4 = lbl_803E56E0;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f38 = (void *)0;
    arg0->f34 = 0;
    arg0->f88 = 0;
    arg0->f8C = 3;
    arg0->f40 = 0.0f;
    arg0->f90 = 0.0f;
    return (M2C_UNK) arg0;
}

void *fn_8002D278(Obj803E56E0 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_8002D2E4(Obj803E56E0 *arg0);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E56E0;
        ((M2C_UNK (*)(void *, void *))fn_8002D2E4)(arg0, lbl_803E56E0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8002D2E4(Obj803E56E0 *arg0) {
    M2C_UNK fn_8002E9E8(Obj803E56E0 *);
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    void *var_r4;

    for (var_r4 = arg0->f38; var_r4 != NULL; var_r4 = ((S8002CD4C *)var_r4)->f4) {
        ((S8002CD4C *)var_r4)->f8 = 1;
    }
    fn_8002E9E8(arg0);
    arg0->f38 = NULL;
    if (arg0->f34 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f34, 0);
        arg0->f34 = 0;
    }
}

void fn_8002D35C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002D208(Obj803E56E0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_8002D208((Obj803E56E0 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002D3BC(void) {
    return 0x66;
}

void fn_8002E9B0(s32 *);

struct Obj_8002D3C4_Base {
    u32 flags;
};
struct Obj_8002D3C4 : Obj_8002D3C4_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32, f32);
};
void fn_8002D3C4(void *arg0) {
    typedef struct { u8 pad[0xC]; f32 c; f32 d; u8 pad2[4]; } Ent;
    void **new_var;
    void *node;
    s32 r, n, i, j, k, outer, base;
    s32 column;
    u32 raw, flag, raw2;
    f32 step, inc, v;
    s32 total;
    new_var = &arg0;
    if (((Obj803E56E0 *)arg0)->f0 & 0x40000000) return;
    r = fn_800241D8(((Vfn_8002D3C4_0 *)((*new_var)))->f28);
    ((Obj803E56E0 *)arg0)->f30 = r;
    if (r == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    node = (void *)((Obj803E56E0 *)arg0)->f2C;
    raw = ((Obj803E56E0_f2C *)node)->f30;
    ((Obj803E56E0 *)arg0)->f88 = ABDA_SWAP32(raw);
    raw2 = ((Obj803E56E0_f2C *)node)->f34;
    ((Obj803E56E0 *)arg0)->f8C = ABDA_SWAP32(raw2);
    k = ((s32)(SwapF32p_8004747C(&((Obj803E56E0_f2C *)node)->f40) / SwapF32p_8004747C(&((Obj803E56E0_f2C *)node)->f3C)) + 1);
    n = k * SwapU32_80048E44(((Obj803E56E0_f2C *)node)->f4);
    total = n * SwapU32_80048E44(((Obj803E56E0_f2C *)node)->f48);
    if (SwapU32_80048E44(((Obj803E56E0_f2C *)node)->f0) == 0) {
        r = fn_8037D2CC(lbl_8056FDA0, total * 0x18, 0);
        ((Obj803E56E0 *)arg0)->f34 = r;
        if (r == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        raw = ((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f4;
        outer = total / (s32)SwapU32_80048E44(raw);
        step = 1.0f / (f32)(s32)(((((s32)raw >> 24) & 0xFF) | (((s32)raw >> 8) & 0xFF00)) | (((s32)raw << 24) | (((s32)raw << 8) & 0xFF0000)));
        for (i = 0; i < outer; i++) {
            for (j = 0; j < (s32)SwapU32_80048E44(raw = ((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f4); j++) {
                ((Ent *)((Obj803E56E0 *)arg0)->f34)[i * (s32)SwapU32_80048E44(raw) + j].c = 0.5f;
                ((Ent *)((Obj803E56E0 *)arg0)->f34)[i * (s32)SwapU32_80048E44(((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f4) + j].d = (f32)j * step;
            }
        }
    } else {
        total *= 2;
        r = fn_8037D2CC(lbl_8056FDA0, total * 0x18, 0);
        ((Obj803E56E0 *)arg0)->f34 = r;
        if (r == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
        raw = ((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f4;
        outer = total / ((s32)SwapU32_80048E44(raw) * 2);
        step = 1.0f / (f32)((s32)(((((s32)raw >> 24) & 0xFF) | (((s32)raw >> 8) & 0xFF00)) | (((s32)raw << 24) | (((s32)raw << 8) & 0xFF0000))) - 1);
        for (i = 0; i < outer; i++) {
            base = i * (s32)SwapU32_80048E44(raw) * 2;
            column=0;
            for (j = 0; j < (s32)SwapU32_80048E44(raw = ((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f4); j++) {
                ((Ent *)((Obj803E56E0 *)arg0)->f34)[base + column].c = 0.0f;
                ((Ent *)((Obj803E56E0 *)arg0)->f34)[base + column].d = (f32)j * step;
                ((Ent *)((Obj803E56E0 *)arg0)->f34)[base + column + 1].c = 1.0f;
                ((Ent *)((Obj803E56E0 *)arg0)->f34)[base + column + 1].d = (f32)j * step;
                column+=2;
            }
        }
    }
    for (k = 0; (u32)k < SwapU32_80048E44(*((u32 *)((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f90)); k++) {
        f32 *e = ((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f90->f4[k]->f4;
        if (SwapF32p_8004747C(e) < 0.0f) goto fail;
        ((Obj803E56E0 *)arg0)->f90 += SwapF32p_8004747C(e);
    }
    node = (void *)((Obj803E56E0 *)arg0)->f2C;
    ((Obj803E56E0 *)arg0)->f40 = SwapF32p_8004747C(&((Obj803E56E0_f2C *)node)->f3C);
    ((Obj803E56E0 *)arg0)->f3C = 0;
    if (SwapF32p_8004747C(&((Obj803E56E0_f2C *)node)->f44) > 9.99999975e-05f) {
        v = 0.0f;
        inc = 1.0f;
        for (;;) {
            if (!(v < SwapF32p_8004747C(&((Obj803E56E0_f2C *)(void *)((Obj803E56E0 *)arg0)->f2C)->f44))) break;
            ((Obj_8002D3C4 *)arg0)->vf2(0, 1.0f);
            v += inc;
        }
    }
    ((Obj803E56E0 *)arg0)->f3C = 1;
    return;
fail:
    fn_8002E9B0((s32 *)arg0);
}

void fn_8002D8C0(Obj803E56E0 *arg0,s32 arg1,f32 dt){
s32 fn_8002DC58(Obj803E56E0 *);M2C_UNK fn_8002E9E8(Obj803E56E0 *);
s32 ok=1,i,offset,count;void *data,*node;f32 end;
if(!(arg0->f0&0x40000000)&&0.0f!=dt){
data=(void*)arg0->f2C;
arg0->f40+=dt;
end=ReadSwapF32(&((Obj803E56E0_f2C *)data)->f38);
if(fn_80022D94(arg0)<=end||-1.0f==ReadSwapF32(&((Obj803E56E0_f2C *)((void*)arg0->f2C))->f38)){
if(arg0->f40>=ReadSwapF32(&((Obj803E56E0_f2C *)((void*)arg0->f2C))->f3C)){
for(i=0;i<(s32)ABDA_SWAP32(((Obj803E56E0_f2C *)((void*)arg0->f2C))->f48);i++){ok=fn_8002DC58(arg0);if(!ok)break;}
arg0->f40=0.0f;
}
}
if(ok){
fn_8002E9E8(arg0);arg0->f84=0;
node=arg0->f38;
while(node){
data=(void*)arg0->f2C;
if(ABDA_SWAP32(((Obj803E56E0_f2C *)data)->f0)==0){
offset=(u32)arg0->f84*ABDA_SWAP32(((Obj803E56E0_f2C *)data)->f4);
fn_8002CE48((S8002CD4C *)node, (void *)(((u8 (*)[24])(void*)arg0->f34)[offset]), arg1, arg0->f3C, dt);
}else{
count=(s32)ABDA_SWAP32(((Obj803E56E0_f2C *)data)->f4);offset=arg0->f84*count*2;
fn_8002CE48((S8002CD4C *)node, (void *)(((u8 (*)[24])(void*)arg0->f34)[offset]), arg1, arg0->f3C, dt);
}
node=((S8002CD4C *)node)->f4;arg0->f84++;
}
}
}
}

void fn_8002DAFC(void *arg0) {
    fn_8002D2E4((Obj803E56E0 *)arg0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8002DB00(Obj803E56E0 *arg0) {
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    M2C_UNK fn_8036E4CC(M2C_UNK, M2C_UNK);
    M2C_UNK fn_8036E4D0(s32, u32);
    M2C_UNK fn_8036E624(M2C_UNK);
    M2C_UNK fn_8036E664(s32);
    M2C_UNK fn_8036E6B8(M2C_UNK);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 temp_r6;
    s32 temp_r6_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r7;
    u32 temp_r7_2;
    void *temp_r5;

    if (((s32) (s32)arg0->f38 != 0) && ((s32) arg0->f84 != 0) && !((s32)arg0->f0 & 0x40000000)) {
        fn_8036E2B0();
        temp_r4 = ((Obj803E56E0_f2C *)((void *)arg0->f2C))->f0;
        if (ABDA_SWAP32(temp_r4) != 0) {
            fn_8036E4CC(1, 1);
        } else {
            fn_8036E4CC(5, 1);
        }
        fn_8036E4D0(arg0->f30, arg0->f88);
        fn_8036E624(1);
        fn_8036E6B8(3);
        fn_8036E664(arg0->f8C);
        temp_r5 = (void *)arg0->f2C;
        temp_r4_2 = ((Obj803E56E0_f2C *)temp_r5)->f0;
        if (ABDA_SWAP32(temp_r4_2) != 0) {
            temp_r7 = ((Obj803E56E0_f2C *)temp_r5)->f4;
            temp_r6 = arg0->f84 * ABDA_SWAP32(temp_r7);
            fn_8036E6F8(arg0->f34, temp_r6 * 2, ABDA_SWAP32(temp_r7) * 2);
        } else {
            temp_r7_2 = ((Obj803E56E0_f2C *)temp_r5)->f4;
            temp_r6_2 = arg0->f84;
            fn_8036E6F8(arg0->f34, temp_r6_2 * ABDA_SWAP32(temp_r7_2), ABDA_SWAP32(temp_r7_2));
        }
        fn_8036E3A4();
    }
}

static inline void InitParticle_8002DC58(void *obj, Obj803E56E0 *owner, s32 buf, f32 *acc, f32 *vel, f32 *res, u32 tag, u32 count, f32 a, f32 b, f32 c, u32 flags) {
    fn_8002CD4C((S8002CD4C *)obj, (s32)owner, lbl_8056FDA0, (void **)owner->f38, abda_swap32s(tag), (s32)acc, (s32)vel, (s32)res, abda_swap32s(count), abda_swap32s(flags), buf, a, b, c);
}
s32 fn_8002DC58(Obj803E56E0 *arg0);
static inline f32 SwapF32PairDC58(f32 *p) { f32 pair[2]; u32 w; f32 raw = *p; pair[0] = raw; w = __lwbrx(&pair[0], 0); *(u32 *)&pair[1] = w; return pair[1]; }
static inline f32 RandSpeedDC58(f32 base, f32 hi, f32 lo) { hi -= lo; return base + fn_8039E128(hi); }
static inline f32 IdZ(f32 z) { return z; }
static inline f32 PassY(f32 y, f32 z) { return y; }
static inline void PutXY(f32 *d, f32 x, f32 y) { d[0] = x; d[1] = y; }
static inline f32 RandAroundR_8002DC58(const f32 *base, f32 half, f32 range) { f32 r = *base - half / 2.0f + fn_8039E128(range); return r; }
static inline void SetVec4AddX_8002DC58(f32 *dst, const f32 *base, f32 half, f32 y, f32 z, f32 w) { dst[0] = *base + half / 2.0f; dst[1] = y; dst[2] = z; dst[3] = w; }
static inline void SetVec4SubX_8002DC58(f32 *dst, const f32 *base, f32 half, f32 y, f32 z, f32 w) { dst[0] = *base - half / 2.0f; dst[1] = y; dst[2] = z; dst[3] = w; }
static inline void SetVec4RandX_8002DC58(f32 *dst, const f32 *base, f32 half, f32 range, f32 y, f32 z, f32 w) {
    dst[0] = *base - half / 2.0f + fn_8039E128(range);
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}
static inline void Add3(f32 *d, f32 x, f32 y, f32 z) { d[0] += x; d[1] += y; d[2] += z; }
s32 fn_8002DC58(Obj803E56E0 *arg0) {
M2C_UNK fn_8035E898(s32, void *);M2C_UNK fn_803A11D0(void*,void*,void*);M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);f32 fn_8039E128(f32);s32 fn_8039E1C8(s32);
s32 fn_8037D2CC(s32, s32, s32);M2C_UNK fn_8037D388(s32, s32, s32);
f32 acc[4],vel[4],res[4],pos[4],dir[4],eye[4],cam[4],fwd[4],side[4],up[4];
u8 *data,*sw,*od; struct {u8 *v;} tail;s32 ctx,n,obj,buf;f32 s,y,x,z,a,b,c,t,cx,cy,cz;s32 mode;u32 pick;
u32 flags, count, tag, rawFlags;
data=arg0->f2C;
if(abda_swap32s(((Obj803E56E0_f2C *)data)->f18)){
ctx=((T_lbl_805709A0 *)lbl_805709A0)->f24;
fn_8035E844(ctx,eye);fn_8035E898(ctx,cam);
fn_803A1240(fwd,cam,eye);fn_803A1100((s32)fwd,(s32)fwd);
up[0]=0.0f;up[1]=1.0f;up[2]=0.0f;up[3]=1.0f;
fn_803A1018(side,fwd,up);fn_803A1100((s32)side,(s32)side);
a=SwapF32PairDC58((f32*)(arg0->f2C+0xC));
fn_803A12B0(side,side,a);
a=-SwapF32PairDC58((f32*)(arg0->f2C+0x14));
fn_803A12B0(fwd,fwd,a);
fn_8039EBFC((s32)pos,(s32)eye,0x10);
pos[0]+=side[0];pos[1]+=side[1];pos[2]+=side[2];
b=SwapF32PairDC58((f32*)(arg0->f2C+0x10));
Add3(pos,0.0f,b,0.0f);
pos[0]+=fwd[0];pos[1]+=fwd[1];pos[2]+=fwd[2];
}else{
PutXY(pos,SwapF32PairDC58((f32*)(data+0xC)),PassY(SwapF32PairDC58((f32*)(data+0x10)),t=IdZ(SwapF32PairDC58((f32*)(data+0x14)))));pos[2]=t;pos[3]=1.0f;
}
sw=arg0->f2C;
mode=abda_swap32s(((Obj803E56E0_f2C *)sw)->f8);
if(mode==1)goto case1; /* goto ladder: a switch compiles to a different compare sequence */
if(mode==2)goto case2;
if(mode==3)goto case3;
s=fn_8039E128(SwapF32PairDC58((f32*)(sw+0x1C)));
x=fn_8039E128(2.0f)-1.0f;
y=fn_8039E128(2.0f)-1.0f;
z=fn_8039E128(2.0f)-1.0f;
dir[1]=y;dir[2]=x;dir[0]=z;dir[3]=1.0f;
fn_803A1100((s32)dir,(s32)dir);
fn_803A12B0(dir,dir,s);
fn_803A11D0(res,pos,dir);
goto done;
case1:
x=fn_8039E128(2.0f)-1.0f;
y=fn_8039E128(2.0f)-1.0f;
z=fn_8039E128(2.0f)-1.0f;
dir[1]=y;dir[2]=x;dir[0]=z;dir[3]=1.0f;
fn_803A1100((s32)dir,(s32)dir);
a=SwapF32PairDC58((f32*)(arg0->f2C+0x1C));
fn_803A12B0(dir,dir,a);
fn_803A11D0(res,pos,dir);
goto done;
case2:
SetVec4RandX_8002DC58(res,&pos[0],
SwapF32PairDC58((f32*)(arg0->f2C+0x20)),SwapF32PairDC58((f32*)(arg0->f2C+0x20)),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(arg0->f2C+0x24)),SwapF32PairDC58((f32*)(arg0->f2C+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(sw+0x28)),SwapF32PairDC58((f32*)(sw+0x28))),
1.0f);
goto done;
case3:
pick=(u32)fn_8039E1C8(6);
if(pick==1)goto inner1; /* goto ladder: a switch compiles to a different compare sequence */
if(pick==2)goto inner2;
if(pick==3)goto inner3;
if(pick==4)goto inner4;
if(pick==5)goto inner5;
SetVec4AddX_8002DC58(res,&pos[0],
SwapF32PairDC58((f32*)(arg0->f2C+0x20)),
RandAroundR_8002DC58(&pos[1],SwapF32PairDC58((f32*)(arg0->f2C+0x24)),SwapF32PairDC58((f32*)(arg0->f2C+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(arg0->f2C+0x28)),SwapF32PairDC58((f32*)(arg0->f2C+0x28))),
1.0f);
goto done;
inner1:
SetVec4SubX_8002DC58(res,&pos[0],
SwapF32PairDC58((f32*)(arg0->f2C+0x20)),
RandAroundR_8002DC58(&pos[1],SwapF32PairDC58((f32*)(arg0->f2C+0x24)),SwapF32PairDC58((f32*)(arg0->f2C+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(arg0->f2C+0x28)),SwapF32PairDC58((f32*)(arg0->f2C+0x28))),
1.0f);
goto done;
inner2:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(arg0->f2C+0x20)),SwapF32PairDC58((f32*)(arg0->f2C+0x20))),
AddHalfP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(arg0->f2C+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(arg0->f2C+0x28)),SwapF32PairDC58((f32*)(arg0->f2C+0x28))),
1.0f);
goto done;
inner3:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(arg0->f2C+0x20)),SwapF32PairDC58((f32*)(arg0->f2C+0x20))),
SubHalfP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(arg0->f2C+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(arg0->f2C+0x28)),SwapF32PairDC58((f32*)(arg0->f2C+0x28))),
1.0f);
goto done;
inner4:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(arg0->f2C+0x20)),SwapF32PairDC58((f32*)(arg0->f2C+0x20))),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(arg0->f2C+0x24)),SwapF32PairDC58((f32*)(arg0->f2C+0x24))),
AddHalfP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(arg0->f2C+0x28))),
1.0f);
goto done;
inner5:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(arg0->f2C+0x20)),SwapF32PairDC58((f32*)(arg0->f2C+0x20))),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(arg0->f2C+0x24)),SwapF32PairDC58((f32*)(arg0->f2C+0x24))),
SubHalfP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(arg0->f2C+0x28))),
1.0f);
goto done;
done:
tail.v=arg0->f2C;
n=abda_swap32s(((Vfn_8002DC58_0 *)(tail.v))->f4C);
if(n==1){
fn_803A1240(dir,res,pos);fn_803A1100((s32)dir,(s32)dir);
s=RandSpeedDC58(SwapF32PairDC58((f32*)(arg0->f2C+0x68)),SwapF32PairDC58((f32*)(arg0->f2C+0x6C)),SwapF32PairDC58((f32*)(arg0->f2C+0x68)));
if(fn_803A1194(dir)<9.99999975e-05f){
x=fn_8039E128(2.0f)-1.0f;
y=fn_8039E128(2.0f)-1.0f;
z=fn_8039E128(2.0f)-1.0f;
dir[1]=y;dir[2]=x;dir[0]=z;dir[3]=1.0f;
fn_803A1100((s32)dir,(s32)dir);
}
fn_803A12B0(dir,dir,s);
fn_8039EBFC((s32)vel,(s32)dir,0x10);
}else if(abda_swap32s(((Vfn_8002DC58_0 *)(tail.v))->f4C)==0){
SetVec4_80046DF0(vel,
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(arg0->f2C+0x50)),SwapF32PairDC58((f32*)(arg0->f2C+0x54))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(arg0->f2C+0x58)),SwapF32PairDC58((f32*)(arg0->f2C+0x5C))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(tail.v+0x60)),SwapF32PairDC58((f32*)(tail.v+0x64))),
1.0f);
}
SetVec4_80046DF0(acc,
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(arg0->f2C+0x70)),SwapF32PairDC58((f32*)(arg0->f2C+0x74))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(arg0->f2C+0x78)),SwapF32PairDC58((f32*)(arg0->f2C+0x7C))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(arg0->f2C+0x80)),SwapF32PairDC58((f32*)(arg0->f2C+0x84))),
1.0f);
n=abda_swap32s(((Obj803E56E0_f2C *)arg0->f2C)->f4);
if(n<=1)n=2;
buf=fn_8037D2CC(lbl_8056FDA0,n<<4,0);
if(!buf){fn_8002E9B0((s32*)arg0);return 0;}
obj=fn_8037D2CC(lbl_8056FDA0,0x58,0);
if(obj){
od=arg0->f2C;
InitParticle_8002DC58((void*)obj,arg0,buf,acc,vel,res,
((Obj803E56E0_f2C *)od)->f0,((Obj803E56E0_f2C *)od)->f4,
SwapF32PairDC58((f32*)(od+0x2C)),
SwapF32PairDC58((f32*)(od+0x40)),
SwapF32PairDC58((f32*)(od+0x88)),
((Obj803E56E0_f2C *)od)->f8C);
}
if(obj){
arg0->f38 = (void *)obj;
}else{
if(buf)fn_8037D388(lbl_8056FDA0,buf,0);
fn_8002E9B0((s32*)arg0);
return 0;
}
return 1;
}

#pragma global_optimizer reset

void fn_8002E9B0(s32 *arg0) {
    M2C_UNK fn_8002D2E4(Obj803E56E0 *arg0);
    fn_8002D2E4((Obj803E56E0 *)arg0);
    *arg0 |= 0x40000000;
}

M2C_UNK fn_8002E9E8(Obj803E56E0 *arg0) {
void *node;
void *old;
node=arg0->f38;
while(node) {
if(((S8002CD4C *)node)->f8) {
void *prev=((void *)((S8002CD4C *)node)->f0);
if(prev) {
void *next=((S8002CD4C *)node)->f4;
if(next) ((T_fn_8002E9E8_prev *)prev)->f4=next;
else ((T_fn_8002E9E8_prev *)prev)->f4=0;
}
{
void *next=((S8002CD4C *)node)->f4;
if(next) {
void *prev=((void *)((S8002CD4C *)node)->f0);
if(prev) ((S8002CD4C *)next)->f0_p=prev;
else ((S8002CD4C *)next)->f0=0;
}
}
if(node==arg0->f38) {
void *next=((S8002CD4C *)node)->f4;
if(next) arg0->f38=next;
else arg0->f38=0;
}
old=node;
node=((S8002CD4C *)node)->f4;
fn_8037D388(lbl_8056FDA0,((S8002CD4C *)old)->fC,0);
fn_8037D388(lbl_8056FDA0,(s32)old,0);
} else node=((S8002CD4C *)node)->f4;
}
}

f32 fn_8002EAE4(f32 farg0, f32 farg1) {
    f32 fn_8039E128(f32);
    return farg0 + fn_8039E128(farg1 - farg0);
}

s32 fn_8002EB20(s32 handle,f32 time) {
u8 __cvt_fp2unsigned(f32);

void *arg0=(void*)handle;
void *owner,*track,*prev,*next;
s32 count,i,offset;
u32 ba,g,part;
f32 r,gc,b,a,t;
f32 b0,b1,b2,a0,a1,a2,g0,g1,g2,r0,r1,r2;
owner=((T_fn_8002EB20_arg0 *)arg0)->f2C;
track=((T_fn_8002EB20_arg0_f2C *)owner)->f90;
count=ABDA_SWAP32(((T_fn_8002EB20_track *)track)->f0);
if(count==1) {
prev=((Vfn_8002EB20_0 *)(*((T_fn_8002EB20_track *)track)->f4))->f4;
return PackColor8002EB20(ReadSwapF32((f32*)((u8*)prev+4)),ReadSwapF32((f32*)((u8*)prev+8)),ReadSwapF32((f32*)((u8*)prev+16)),ReadSwapF32((f32*)((u8*)prev+12)));
}
if(SwapU32_80048E44(((T_fn_8002EB20_arg0_f2C *)owner)->f94)) {
while(time>=((T_fn_8002EB20_arg0 *)arg0)->f90) time-=((T_fn_8002EB20_arg0 *)arg0)->f90;
}
offset=0;
for(i=0;i<count-1;i++,offset+=4) {
void **items=((T_fn_8002EB20_track_2 *)((T_fn_8002EB20_arg0 *)arg0)->f2C->f90)->f4;
prev=((T_8002CD30_10 *)items[i])->f4;
next=((T_8002CD30_10 *)items[i+1])->f4;
if(time<ReadSwapF32((f32*)next)) {
t=time/ReadSwapF32((f32*)next);
return __cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+4))-ReadSwapF32((f32*)((u8*)prev+4)))+ReadSwapF32((f32*)((u8*)prev+4)))) | (__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+8))-ReadSwapF32((f32*)((u8*)prev+8)))+ReadSwapF32((f32*)((u8*)prev+8))))<<8) | ((__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+16))-ReadSwapF32((f32*)((u8*)prev+16)))+ReadSwapF32((f32*)((u8*)prev+16))))<<24)|(__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+12))-ReadSwapF32((f32*)((u8*)prev+12)))+ReadSwapF32((f32*)((u8*)prev+12))))<<16));
}
time-=ReadSwapF32((f32*)next);
}
return PackColor8002EB20(ReadSwapF32((f32*)((u8*)next+4)),ReadSwapF32((f32*)((u8*)next+8)),ReadSwapF32((f32*)((u8*)next+16)),ReadSwapF32((f32*)((u8*)next+12)));
}

s32 fn_8039E1C8(s32 n);

/* .data 0x803E56E0-0x803E5720 */
void *lbl_803E56E0[16] = {
    0, 0, &fn_8002D278, &fn_8002D3C4,
    &fn_8002D8C0, &fn_8002DAFC, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002DB00, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
