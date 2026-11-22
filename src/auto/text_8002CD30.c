/* Functions from 0x8002CD30 to 0x8002EFBC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E56E0[16];

void fn_803A1100(s32,s32);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);

f32 fn_803A1194(void*);

M2C_UNK fn_803A1010();

void fn_803A12B0(void*,void*,f32);

u8 __cvt_fp2unsigned(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

u8 lbl_803DFDC8[];

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

void fn_8002CD30(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_803A1010();
    s32 offset;
    s32 i;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 0x10) = arg8;
    M2C_FIELD(arg0, f32 *, 0x48) = farg1;
    M2C_FIELD(arg0, f32 *, 0x4C) = farg2;
    M2C_FIELD(arg0, s32 *, 0x50) = arg9;
    M2C_FIELD(arg0, f32 *, 0x54) = farg0 / 2.0f;
    fn_8039EBFC((s32)arg0 + 0x20, arg5, 0x10);
    fn_8039EBFC((s32)arg0 + 0x30, arg6, 0x10);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (arg3 != NULL) {
        M2C_FIELD(arg0, void ***, 4) = arg3;
        *arg3 = arg0;
    } else {
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg10;
    for (i = 0, offset = 0; i < M2C_FIELD(arg0, s32 *, 0x10); offset += 0x10, i++) {
        fn_803A1010(M2C_FIELD(arg0, s32 *, 0xC) + offset, arg7);
    }
}

void fn_8002CE48(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 dt) {
void fn_8002CFE4(void *,void *,s32);
void fn_8002D068(void *,void *,s32,s32);
s32 fn_8002EB20(s32,f32);
M2C_UNK fn_803A1010();
M2C_UNK fn_803A11D0();
void fn_803A12B0(void *,void *,f32);

f32 b[4], a[4];
s32 offset;
s32 result;
s32 i;
f32 scale;
M2C_FIELD(arg0,f32 *,0x44)+=dt;
result=fn_8002EB20(M2C_FIELD(arg0,s32 *,0x1C),M2C_FIELD(arg0,f32 *,0x44));
scale=M2C_FIELD(arg0,f32 *,0x4C)*M2C_FIELD(arg0,f32 *,0x44)+1.0f;
if(M2C_FIELD(arg0,s32 *,0x50)==1 && scale<=0.0f) scale=0.0f;
fn_803A12B0(a,(u8 *)arg0+0x20,M2C_FIELD(arg0,f32 *,0x44));
fn_803A12B0(b,(u8 *)arg0+0x30,scale);
fn_803A11D0(b,b,a);
fn_803A12B0(b,b,dt);
i=M2C_FIELD(arg0,s32 *,0x10)-1;
offset=i*16;
while(i>0) {
fn_803A1010(M2C_FIELD(arg0,u8 **,0xC)+offset,M2C_FIELD(arg0,u8 **,0xC)+(i-1)*16);
offset-=16;
i--;
}
fn_803A11D0(M2C_FIELD(arg0,void **,0xC),M2C_FIELD(arg0,void **,0xC),b);
M2C_FIELD(arg0,f32 *,0x48)-=dt;
if(M2C_FIELD(arg0,f32 *,0x48)<=0.0f) M2C_FIELD(arg0,s32 *,8)=1;
if(arg3) {
switch(M2C_FIELD(arg0,s32 *,0x14)) {
case 0: fn_8002CFE4(arg0,arg1,result);break;
case 1: fn_8002D068(arg0,arg1,result,arg2);break;
}
}
}

void fn_8002CFE4(void *arg0, void *arg1, s32 arg2);
void fn_8002CFE4(void *arg0, void *arg1, s32 arg2) {
    void fn_8002CD30(void *, void *);
    s32 offset;
    u8 *p;
    s32 i;
    f32 count;

    count = M2C_FIELD(arg0, s32 *, 0x10);
    p = arg1;
    i = 0;
    offset = 0;
    for (; i < M2C_FIELD(arg0, s32 *, 0x10); i++) {
        fn_8002CD30(p, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + offset));
        M2C_FIELD(p, s32 *, 0x14) = arg2;
        offset += 0x10;
        p += 0x18;
    }
}

#pragma global_optimizer off
void fn_8002D068(void *arg0, void *arg1, s32 arg2, s32 arg3);
void fn_8002D068(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8039E414();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A1018();
    void fn_803A1100(s32, s32);
    M2C_UNK fn_803A11D0();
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
    p = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    fn_803A1240(&sp8, (void *) (p + 0xD0), (void *) (p + 0xC0));
    sp18 = sp8;
    fn_8039E750(&sp18, mtx, &sp18);
    fn_803A1100((s32) &sp18, (s32) &sp18);
    count = M2C_FIELD(arg0, s32 *, 0x10);
    out = arg1;
    i = 0;
    p = 0;
    for (; i < (n = M2C_FIELD(arg0, s32 *, 0x10)); out += 0x30, j += 2, p++, i++) {
        if (i != n - 1) {
            fn_803A1240(&sp48, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + p * 0x10), (void *) (M2C_FIELD(arg0, s32 *, 0xC) + (i + 1) * 0x10));
        } else {
            fn_803A1240(&sp48, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + (i - 1) * 0x10), (void *) (M2C_FIELD(arg0, s32 *, 0xC) + p * 0x10));
        }
        fn_803A1018(&sp38, &sp18, &sp48);
        fn_803A1100((s32) &sp38, (s32) &sp38);
        fn_803A12B0(&sp38, &sp38, M2C_FIELD(arg0, f32 *, 0x54));
        fn_803A11D0(&sp28, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + p * 0x10), &sp38);
        fn_8002CD30(out, &sp28);
        M2C_FIELD(out, s32 *, 0x14) = arg2;
        fn_803A1240(&sp28, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + p * 0x10), &sp38);
        fn_8002CD30((u8 *) arg1 + (j + 1) * 0x18, &sp28);
        M2C_FIELD(out, s32 *, 0x2C) = arg2;
    }
}
#pragma global_optimizer reset

M2C_UNK fn_8002D208(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E56E0;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 3;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
    return (M2C_UNK) arg0;
}

void *fn_8002D278(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_8002D2E4();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E56E0;
        fn_8002D2E4(arg0, lbl_803E56E0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8002D2E4(void *arg0);
M2C_UNK fn_8002D2E4(void *arg0) {
    M2C_UNK fn_8002E9E8(void *);
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    void *var_r4;

    for (var_r4 = M2C_FIELD(arg0, void **, 0x38); var_r4 != NULL; var_r4 = M2C_FIELD(var_r4, void **, 4)) {
        M2C_FIELD(var_r4, s32 *, 8) = 1;
    }
    fn_8002E9E8(arg0);
    M2C_FIELD(arg0, void **, 0x38) = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
}

void fn_8002D35C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002D208(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_8002D208(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002D3BC(void) {
    return 0x66;
}

#pragma cplusplus on
extern "C" void fn_8002E9B0(s32 *);

struct Obj_8002D3C4_Base {
    u32 flags;
};
struct Obj_8002D3C4 : Obj_8002D3C4_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32, f32);
};
extern "C" void fn_8002D3C4(void *arg0) {
    typedef struct { u8 pad[0xC]; f32 c; f32 d; u8 pad2[4]; } Ent;
    void **new_var;
    void *node;
    s32 r, n, i, j, k, outer, base;
    s32 column;
    u32 raw, flag, raw2;
    f32 step, inc, v;
    s32 total;
    new_var = &arg0;
    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) return;
    r = fn_800241D8(M2C_FIELD((*new_var), void **, 0x28));
    M2C_FIELD(arg0, s32 *, 0x30) = r;
    if (r == 0) goto fail;
    node = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(node, u32 *, 0x30);
    M2C_FIELD(arg0, u32 *, 0x88) = ABDA_SWAP32(raw);
    raw2 = M2C_FIELD(node, u32 *, 0x34);
    M2C_FIELD(arg0, u32 *, 0x8C) = ABDA_SWAP32(raw2);
    k = ((s32)(SwapF32p_8004747C(&M2C_FIELD(node, f32 *, 0x40)) / SwapF32p_8004747C(&M2C_FIELD(node, f32 *, 0x3C))) + 1);
    n = k * SwapU32_80048E44(M2C_FIELD(node, u32 *, 0x4));
    total = n * SwapU32_80048E44(M2C_FIELD(node, u32 *, 0x48));
    if (SwapU32_80048E44(M2C_FIELD(node, u32 *, 0x0)) == 0) {
        r = fn_8037D2CC(lbl_8056FDA0, total * 0x18, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = r;
        if (r == 0) goto fail;
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x4);
        outer = total / (s32)SwapU32_80048E44(raw);
        step = 1.0f / (f32)(s32)(((((s32)raw >> 24) & 0xFF) | (((s32)raw >> 8) & 0xFF00)) | (((s32)raw << 24) | (((s32)raw << 8) & 0xFF0000)));
        for (i = 0; i < outer; i++) {
            for (j = 0; j < (s32)SwapU32_80048E44(raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x4)); j++) {
                M2C_FIELD(arg0, Ent **, 0x34)[i * (s32)SwapU32_80048E44(raw) + j].c = 0.5f;
                M2C_FIELD(arg0, Ent **, 0x34)[i * (s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x4)) + j].d = (f32)j * step;
            }
        }
    } else {
        total *= 2;
        r = fn_8037D2CC(lbl_8056FDA0, total * 0x18, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = r;
        if (r == 0) goto fail;
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x4);
        outer = total / ((s32)SwapU32_80048E44(raw) * 2);
        step = 1.0f / (f32)((s32)(((((s32)raw >> 24) & 0xFF) | (((s32)raw >> 8) & 0xFF00)) | (((s32)raw << 24) | (((s32)raw << 8) & 0xFF0000))) - 1);
        for (i = 0; i < outer; i++) {
            base = i * (s32)SwapU32_80048E44(raw) * 2;
            column=0;
            for (j = 0; j < (s32)SwapU32_80048E44(raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x4)); j++) {
                M2C_FIELD(arg0, Ent **, 0x34)[base + column].c = 0.0f;
                M2C_FIELD(arg0, Ent **, 0x34)[base + column].d = (f32)j * step;
                M2C_FIELD(arg0, Ent **, 0x34)[base + column + 1].c = 1.0f;
                M2C_FIELD(arg0, Ent **, 0x34)[base + column + 1].d = (f32)j * step;
                column+=2;
            }
        }
    }
    for (k = 0; (u32)k < SwapU32_80048E44(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0x90)); k++) {
        f32 *e = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x90), void ***, 4)[k], f32 **, 4);
        if (SwapF32p_8004747C(e) < 0.0f) goto fail;
        M2C_FIELD(arg0, f32 *, 0x90) += SwapF32p_8004747C(e);
    }
    node = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x40) = SwapF32p_8004747C(&M2C_FIELD(node, f32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    if (SwapF32p_8004747C(&M2C_FIELD(node, f32 *, 0x44)) > 9.99999975e-05f) {
        v = 0.0f;
        inc = 1.0f;
        for (;;) {
            if (!(v < SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x44)))) break;
            ((Obj_8002D3C4 *)arg0)->vf2(0, 1.0f);
            v += inc;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    return;
fail:
    fn_8002E9B0((s32 *)arg0);
}
#pragma cplusplus reset

void fn_8002D8C0(void *arg0,s32 arg1,f32 dt){
s32 fn_8002DC58(void*);M2C_UNK fn_8002E9E8(void*);
s32 ok=1,i,offset,count;void *data,*node;f32 end;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)&&0.0f!=dt){
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,f32*,0x40)+=dt;
end=ReadSwapF32(&M2C_FIELD(data,f32*,0x38));
if(fn_80022D94(arg0)<=end||-1.0f==ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x38))){
if(M2C_FIELD(arg0,f32*,0x40)>=ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x3C))){
for(i=0;i<(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x48));i++){ok=fn_8002DC58(arg0);if(!ok)break;}
M2C_FIELD(arg0,f32*,0x40)=0.0f;
}
}
if(ok){
fn_8002E9E8(arg0);M2C_FIELD(arg0,s32*,0x84)=0;
node=M2C_FIELD(arg0,void**,0x38);
while(node){
data=M2C_FIELD(arg0,void**,0x2C);
if(ABDA_SWAP32(M2C_FIELD(data,u32*,0))==0){
offset=(u32)M2C_FIELD(arg0,s32*,0x84)*ABDA_SWAP32(M2C_FIELD(data,u32*,4));
fn_8002CE48(node,((u8 (*)[24])M2C_FIELD(arg0,void**,0x34))[offset],arg1,M2C_FIELD(arg0,s32*,0x3C),dt);
}else{
count=(s32)ABDA_SWAP32(M2C_FIELD(data,u32*,4));offset=M2C_FIELD(arg0,s32*,0x84)*count*2;
fn_8002CE48(node,((u8 (*)[24])M2C_FIELD(arg0,void**,0x34))[offset],arg1,M2C_FIELD(arg0,s32*,0x3C),dt);
}
node=M2C_FIELD(node,void**,4);M2C_FIELD(arg0,s32*,0x84)++;
}
}
}
}

void fn_8002DAFC(void *arg0) {
    fn_8002D2E4(arg0);
}

#pragma global_optimizer off

void fn_8002DB00(void *arg0) {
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

    if (((s32) M2C_FIELD(arg0, s32 *, 0x38) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x84) != 0) && !(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8036E2B0();
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
        if (ABDA_SWAP32(temp_r4) != 0) {
            fn_8036E4CC(1, 1);
        } else {
            fn_8036E4CC(5, 1);
        }
        fn_8036E4D0(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x88));
        fn_8036E624(1);
        fn_8036E6B8(3);
        fn_8036E664(M2C_FIELD(arg0, s32 *, 0x8C));
        temp_r5 = M2C_FIELD(arg0, void **, 0x2C);
        temp_r4_2 = M2C_FIELD(temp_r5, u32 *, 0);
        if (ABDA_SWAP32(temp_r4_2) != 0) {
            temp_r7 = M2C_FIELD(temp_r5, u32 *, 4);
            temp_r6 = M2C_FIELD(arg0, s32 *, 0x84) * ABDA_SWAP32(temp_r7);
            fn_8036E6F8(M2C_FIELD(arg0, s32 *, 0x34), temp_r6 * 2, ABDA_SWAP32(temp_r7) * 2);
        } else {
            temp_r7_2 = M2C_FIELD(temp_r5, u32 *, 4);
            temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x84);
            fn_8036E6F8(M2C_FIELD(arg0, s32 *, 0x34), temp_r6_2 * ABDA_SWAP32(temp_r7_2), ABDA_SWAP32(temp_r7_2));
        }
        fn_8036E3A4();
    }
}

static inline void InitParticle_8002DC58(void *obj, void *owner, s32 buf, f32 *acc, f32 *vel, f32 *res, u32 tag, u32 count, f32 a, f32 b, f32 c, u32 flags) {
    fn_8002CD4C(obj, (s32)owner, lbl_8056FDA0, M2C_FIELD(owner, void ***, 0x38), abda_swap32s(tag), (s32)acc, (s32)vel, (s32)res, abda_swap32s(count), abda_swap32s(flags), buf, a, b, c);
}
s32 fn_8002DC58(void *arg0);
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
s32 fn_8002DC58(void *arg0) {
M2C_UNK fn_8035E898(s32, void *);M2C_UNK fn_803A11D0(void*,void*,void*);M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);f32 fn_8039E128(f32);s32 fn_8039E1C8(s32);
s32 fn_8037D2CC(s32, s32, s32);M2C_UNK fn_8037D388(s32, s32, s32);
f32 acc[4],vel[4],res[4],pos[4],dir[4],eye[4],cam[4],fwd[4],side[4],up[4];
u8 *data,*sw,*od; struct {u8 *v;} tail;s32 ctx,n,obj,buf;f32 s,y,x,z,a,b,c,t,cx,cy,cz;s32 mode;u32 pick;
u32 flags, count, tag, rawFlags;
data=M2C_FIELD(arg0,u8**,0x2C);
if(abda_swap32s(M2C_FIELD(data,u32*,0x18))){
ctx=M2C_FIELD(lbl_805709A0,s32*,0x24);
fn_8035E844(ctx,eye);fn_8035E898(ctx,cam);
fn_803A1240(fwd,cam,eye);fn_803A1100((s32)fwd,(s32)fwd);
up[0]=0.0f;up[1]=1.0f;up[2]=0.0f;up[3]=1.0f;
fn_803A1018(side,fwd,up);fn_803A1100((s32)side,(s32)side);
a=SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0xC));
fn_803A12B0(side,side,a);
a=-SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x14));
fn_803A12B0(fwd,fwd,a);
fn_8039EBFC((s32)pos,(s32)eye,0x10);
pos[0]+=side[0];pos[1]+=side[1];pos[2]+=side[2];
b=SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x10));
Add3(pos,0.0f,b,0.0f);
pos[0]+=fwd[0];pos[1]+=fwd[1];pos[2]+=fwd[2];
}else{
PutXY(pos,SwapF32PairDC58((f32*)(data+0xC)),PassY(SwapF32PairDC58((f32*)(data+0x10)),t=IdZ(SwapF32PairDC58((f32*)(data+0x14)))));pos[2]=t;pos[3]=1.0f;
}
sw=M2C_FIELD(arg0,u8**,0x2C);
mode=abda_swap32s(M2C_FIELD(sw,u32*,0x8));
if(mode==1)goto case1;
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
a=SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x1C));
fn_803A12B0(dir,dir,a);
fn_803A11D0(res,pos,dir);
goto done;
case2:
SetVec4RandX_8002DC58(res,&pos[0],
SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(sw+0x28)),SwapF32PairDC58((f32*)(sw+0x28))),
1.0f);
goto done;
case3:
pick=(u32)fn_8039E1C8(6);
if(pick==1)goto inner1;
if(pick==2)goto inner2;
if(pick==3)goto inner3;
if(pick==4)goto inner4;
if(pick==5)goto inner5;
SetVec4AddX_8002DC58(res,&pos[0],
SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),
RandAroundR_8002DC58(&pos[1],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28))),
1.0f);
goto done;
inner1:
SetVec4SubX_8002DC58(res,&pos[0],
SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),
RandAroundR_8002DC58(&pos[1],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28))),
1.0f);
goto done;
inner2:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20))),
AddHalfP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28))),
1.0f);
goto done;
inner3:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20))),
SubHalfP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24))),
RandAroundP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28))),
1.0f);
goto done;
inner4:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20))),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24))),
AddHalfP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28))),
1.0f);
goto done;
inner5:
SetVec4_80046DF0(res,
RandAroundP_8002DC58(&pos[0],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x20))),
RandAroundP_8002DC58(&pos[1],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x24))),
SubHalfP_8002DC58(&pos[2],SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x28))),
1.0f);
goto done;
done:
tail.v=M2C_FIELD(arg0,u8**,0x2C);
n=abda_swap32s(M2C_FIELD(tail.v,u32*,0x4C));
if(n==1){
fn_803A1240(dir,res,pos);fn_803A1100((s32)dir,(s32)dir);
s=RandSpeedDC58(SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x68)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x6C)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x68)));
if(fn_803A1194(dir)<9.99999975e-05f){
x=fn_8039E128(2.0f)-1.0f;
y=fn_8039E128(2.0f)-1.0f;
z=fn_8039E128(2.0f)-1.0f;
dir[1]=y;dir[2]=x;dir[0]=z;dir[3]=1.0f;
fn_803A1100((s32)dir,(s32)dir);
}
fn_803A12B0(dir,dir,s);
fn_8039EBFC((s32)vel,(s32)dir,0x10);
}else if(abda_swap32s(M2C_FIELD(tail.v,u32*,0x4C))==0){
SetVec4_80046DF0(vel,
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x50)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x54))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x58)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x5C))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(tail.v+0x60)),SwapF32PairDC58((f32*)(tail.v+0x64))),
1.0f);
}
SetVec4_80046DF0(acc,
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x70)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x74))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x78)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x7C))),
RandRange_8002DC58(arg0,SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x80)),SwapF32PairDC58((f32*)(M2C_FIELD(arg0,u8**,0x2C)+0x84))),
1.0f);
n=abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,u8**,0x2C),u32*,0x4));
if(n<=1)n=2;
buf=fn_8037D2CC(lbl_8056FDA0,n<<4,0);
if(!buf){fn_8002E9B0((s32*)arg0);return 0;}
obj=fn_8037D2CC(lbl_8056FDA0,0x58,0);
if(obj){
od=M2C_FIELD(arg0,u8**,0x2C);
InitParticle_8002DC58((void*)obj,arg0,buf,acc,vel,res,
M2C_FIELD(od,u32*,0),M2C_FIELD(od,u32*,4),
SwapF32PairDC58((f32*)(od+0x2C)),
SwapF32PairDC58((f32*)(od+0x40)),
SwapF32PairDC58((f32*)(od+0x88)),
M2C_FIELD(od,u32*,0x8C));
}
if(obj){
M2C_FIELD(arg0,s32*,0x38)=obj;
}else{
if(buf)fn_8037D388(lbl_8056FDA0,buf,0);
fn_8002E9B0((s32*)arg0);
return 0;
}
return 1;
}

#pragma global_optimizer reset

void fn_8002E9B0(s32 *arg0) {
    M2C_UNK fn_8002D2E4();
    fn_8002D2E4();
    *arg0 |= 0x40000000;
}

M2C_UNK fn_8002E9E8(void *arg0);
M2C_UNK fn_8002E9E8(void *arg0) {
void *node;
void *old;
node=M2C_FIELD(arg0,void **,0x38);
while(node) {
if(M2C_FIELD(node,s32 *,8)) {
void *prev=M2C_FIELD(node,void **,0);
if(prev) {
void *next=M2C_FIELD(node,void **,4);
if(next) M2C_FIELD(prev,void **,4)=next;
else M2C_FIELD(prev,void **,4)=0;
}
{
void *next=M2C_FIELD(node,void **,4);
if(next) {
void *prev=M2C_FIELD(node,void **,0);
if(prev) M2C_FIELD(next,void **,0)=prev;
else M2C_FIELD(next,void **,0)=0;
}
}
if(node==M2C_FIELD(arg0,void **,0x38)) {
void *next=M2C_FIELD(node,void **,4);
if(next) M2C_FIELD(arg0,void **,0x38)=next;
else M2C_FIELD(arg0,void **,0x38)=0;
}
old=node;
node=M2C_FIELD(node,void **,4);
fn_8037D388(lbl_8056FDA0,M2C_FIELD(old,s32 *,0xC),0);
fn_8037D388(lbl_8056FDA0,(s32)old,0);
} else node=M2C_FIELD(node,void **,4);
}
}

f32 fn_8002EAE4(f32 farg0, f32 farg1) {
    f32 fn_8039E128(f32);
    return farg0 + fn_8039E128(farg1 - farg0);
}

s32 fn_8002EB20(s32 handle,f32 time);
s32 fn_8002EB20(s32 handle,f32 time) {
u8 __cvt_fp2unsigned(f32);

void *arg0=(void*)handle;
void *owner,*track,*prev,*next;
s32 count,i,offset;
u32 ba,g,part;
f32 r,gc,b,a,t;
f32 b0,b1,b2,a0,a1,a2,g0,g1,g2,r0,r1,r2;
owner=M2C_FIELD(arg0,void**,0x2C);
track=M2C_FIELD(owner,void**,0x90);
count=ABDA_SWAP32(M2C_FIELD(track,u32*,0));
if(count==1) {
prev=M2C_FIELD(*M2C_FIELD(track,void***,4),void**,4);
return PackColor8002EB20(ReadSwapF32((f32*)((u8*)prev+4)),ReadSwapF32((f32*)((u8*)prev+8)),ReadSwapF32((f32*)((u8*)prev+16)),ReadSwapF32((f32*)((u8*)prev+12)));
}
if(SwapU32_80048E44(M2C_FIELD(owner,u32*,0x94))) {
while(time>=M2C_FIELD(arg0,f32*,0x90)) time-=M2C_FIELD(arg0,f32*,0x90);
}
offset=0;
for(i=0;i<count-1;i++,offset+=4) {
void **items=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x90),void***,4);
prev=M2C_FIELD(items[i],void**,4);
next=M2C_FIELD(items[i+1],void**,4);
if(time<ReadSwapF32((f32*)next)) {
t=time/ReadSwapF32((f32*)next);
return __cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+4))-ReadSwapF32((f32*)((u8*)prev+4)))+ReadSwapF32((f32*)((u8*)prev+4)))) | (__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+8))-ReadSwapF32((f32*)((u8*)prev+8)))+ReadSwapF32((f32*)((u8*)prev+8))))<<8) | ((__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+16))-ReadSwapF32((f32*)((u8*)prev+16)))+ReadSwapF32((f32*)((u8*)prev+16))))<<24)|(__cvt_fp2unsigned(255.0f*(t*(ReadSwapF32((f32*)((u8*)next+12))-ReadSwapF32((f32*)((u8*)prev+12)))+ReadSwapF32((f32*)((u8*)prev+12))))<<16));
}
time-=ReadSwapF32((f32*)next);
}
return PackColor8002EB20(ReadSwapF32((f32*)((u8*)next+4)),ReadSwapF32((f32*)((u8*)next+8)),ReadSwapF32((f32*)((u8*)next+16)),ReadSwapF32((f32*)((u8*)next+12)));
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

s32 fn_8039E1C8(s32 n);

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E56E0-0x803E5720 */
void *lbl_803E56E0[16] = {
    0, 0, &fn_8002D278, &fn_8002D3C4,
    &fn_8002D8C0, &fn_8002DAFC, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002DB00, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
