/* Functions from 0x80287E20 to 0x80289070, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80287E20: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80287E20_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80287E20 { S_criProcess8026E334_80287E20_MEMBERS } S_criProcess8026E334_80287E20;
/* S80287F10: first parameter of fn_80287F10, fn_80287F24, fn_80287FF4, fn_80288B94, fn_80288C80, fn_80288E60 (merged: same object) */
#define S80287F10_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x4]; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    u8 p34[0x8]; \
    f32 f3C; \
    f32 f40;
typedef struct S80287F10 { S80287F10_MEMBERS } S80287F10;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_803D2500 T_lbl_803D2500;
typedef struct T_fn_80287E70_e T_fn_80287E70_e;
typedef struct T_fn_80288E60_src T_fn_80288E60_src;
typedef struct T_fn_80288E60_dst T_fn_80288E60_dst;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_803D2500_MEMBERS \
    u8 p0[0x10]; \
    const f64 f10; \
    const f64 f18; \
    const f64 f20; \
    const f64 f28; \
    const f64 f30;
struct T_lbl_803D2500 { T_lbl_803D2500_MEMBERS };
#define T_fn_80287E70_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x34]; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    s32 f48;
struct T_fn_80287E70_e { T_fn_80287E70_e_MEMBERS };
#define T_fn_80288E60_src_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C;
struct T_fn_80288E60_src { T_fn_80288E60_src_MEMBERS };
#define T_fn_80288E60_dst_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
struct T_fn_80288E60_dst { T_fn_80288E60_dst_MEMBERS };
/* .bss of this file (0x8048A698-0x8048A908), in ROM order */
s32 lbl_8048A698[0x9C] = {0};

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 SJ_SearchTag(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3);

typedef struct Obj803D1C28_f20AC_80287E20 {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} Obj803D1C28_f20AC_80287E20;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80287E20 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80287E20 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((Obj803D1C28_f20AC_80287E20 *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80287E20 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80287E20 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80287E20 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80287E20 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80287E20 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80287E20 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80287E20 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 fn_80287C54(void);

static inline u8 *fn_80287E70_FindFree(void) {
    s32 i;
    u8 *e = (u8 *) lbl_8048A698 + 0xC;

    for (i = 0; i < lbl_8048A698[2]; i++, e += 0x4C) {
        if (((T_fn_80287E70_e *)e)->f0 == 0) {
            return e;
        }
    }
    return NULL;
}

void fn_80287E20(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(lbl_8048A698, 0, 0x26C);
    lbl_8048A698[2] = 8;
    lbl_8048A698[1] = 0;
}

void fn_80287E6C(void) {

}

u8 *fn_80287E70(void) {
    extern const f32 lbl_803D2500[];
    u8 *e = fn_80287E70_FindFree();

    if (e != NULL) {
        ((T_fn_80287E70_e *)e)->f3C = lbl_803D2500[0];
        ((T_fn_80287E70_e *)e)->f40 = lbl_803D2500[0];
        ((T_fn_80287E70_e *)e)->f44 = 0;
        ((T_fn_80287E70_e *)e)->f48 = 0;
        ((T_fn_80287E70_e *)e)->f4 = 0;
        lbl_8048A698[0]++;
        ((T_fn_80287E70_e *)e)->f0 = 1;
    }
    return e;
}

void fn_80287EEC(s32 *arg0) {

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A698[0] -= 1;
    }
}

void fn_80287F10(S80287F10 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80287F24();
    arg0->f8 = 1;
    arg0->fC = arg1;
    arg0->f10 = arg2;
    fn_80287F24();
}

M2C_UNK fn_80287F24(S80287F10 *arg0);

M2C_UNK fn_80287F24(S80287F10 *arg0) {
s32 SJ_SearchTag(s32 *,const u8 *,const u8 *,s32 *);
extern const u8 lbl_803D253C[];
s32 input[2];
s32 output[2];
s32 value=arg0->fC;
if(!value) {
arg0->f18=1;
arg0->f1C=0;
arg0->f20=0;
arg0->f28=1;
arg0->f2C=0;
arg0->f30=0;
return;
}
input[0]=value;
input[1]=arg0->f10;
SJ_SearchTag(input,lbl_803D253C,lbl_803D253C+6,output);
arg0->f18=1;
arg0->f1C=output[0];
arg0->f20=output[1];
SJ_SearchTag(input,lbl_803D253C+14,lbl_803D253C+6,output);
arg0->f28=1;
arg0->f2C=output[0];
arg0->f30=output[1];
}

void fn_80287FF4(S80287F10 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
extern const u8 lbl_803D253C[];
s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
s32 sscanf(const void *, const void *, ...);
s32 out1[2], in1[2], out2[2], in2[2], stride, a, b, c;
s32 p, q;
const u8 *sep = lbl_803D253C + 6;
const u8 *key = lbl_803D253C + 0x15;
if (arg0->f28!=1 || arg0->f2C==0) p=0;
else { in1[0]=arg0->f2C; in1[1]=arg0->f30; SJ_SearchTag(in1,key,sep,out1); p=out1[0]; }
if (!p) { *arg2=0; *arg3=0x7fffffff; return; }
sscanf((void*)p,lbl_803D253C+0x1d,&stride);
sep=lbl_803D253C+6; key=lbl_803D253C+0x21;
if (arg0->f28!=1 || arg0->f2C==0) q=0;
else { in2[0]=arg0->f2C; in2[1]=arg0->f30; SJ_SearchTag(in2,key,sep,out2); q=out2[0]; }
if (!q) { *arg2=0x7fffffff; return; }
sscanf((void*)(q+stride*arg1),lbl_803D253C+0x29,&a,&b,&c);
*arg2=b; *arg3=c;
}

void fn_80288144(void *arg0, s32 lo, s32 hi, u8 *work) {
    u32 *t = (u32 *)work;
    s32 i;

    if (hi == (s32)0x80000000) hi = 0x7FFFFFFF;
    if (lo == (s32)0x80000000) lo = 0x7FFFFFFF;
    for (i = 0; i < 9; i++) t[i] = 0;
    for (i = 9; i < 17; i++) t[i] = lo;
    if ((u32)lo == (u32)hi) {
        for (i = 17; i < 224; i++) t[i] = lo;
    } else {
        for (i = 17; i < 224; i++) t[i] = lo + (i - 17) * ((u32)(hi - lo) / 207);
    }
    for (i = 224; i < 240; i++) t[i] = hi;
    for (i = 240; i < 256; i++) t[i] = 0x7FFFFFFF;
}

extern const f32 lbl_803D2504[];

void fn_80288474(void *arg0, s32 arg1, s32 arg2, u8 *buf) {
    s32 *out = (s32 *)buf;
    u8 *idx;
    s32 *tbl;
    s32 i;
    u32 step;
    u32 lo = arg1;
    u32 hi = arg2;

    tbl = out + 0x100;
    idx = (u8 *)(tbl + 0x100);
    for (i = 0; i < 16; i++) {
        idx[i] = 0;
    }
    for (i = 16; i < 236; i++) {
        idx[i] = lbl_803D2504[0] * (i - 16);
    }
    for (i = 236; i < 256; i++) {
        idx[i] = 0xFF;
    }
    if (hi == 0x80000000) {
        hi = 0x7FFFFFFF;
    }
    if (lo == 0x80000000) {
        lo = 0x7FFFFFFF;
    }
    for (i = 0; i < 9; i++) {
        tbl[i] = 0;
    }
    for (i = 9; i < 17; i++) {
        tbl[i] = lo;
    }
    if (lo == hi) {
        for (i = 17; i < 224; i++) {
            tbl[i] = lo;
        }
    } else {
        for (i = 17; i < 224; i++) {
            tbl[i] = lo + (i - 17) * ((hi - lo) / 207);
        }
    }
    for (i = 224; i < 240; i++) {
        tbl[i] = hi;
    }
    for (i = 240; i < 256; i++) {
        tbl[i] = 0x7FFFFFFF;
    }
    for (i = 0; i < 256; i++) {
        out[i] = tbl[idx[i]];
    }
}

typedef void (*Fn)(u8 *, u8 *, f32, f32);
typedef struct S80287F10_80287E20 {
    u8 p0[0x44];
    Fn f44;
} S80287F10_80287E20;
void fn_80288B94(S80287F10 *arg0, s32 arg1, u8 *arg2) {
    void fn_80287FF4();
    void fn_80288474(void *, s32, s32, u8 *);
    void fn_80288144(void *, s32, s32, u8 *);
    void fn_80288C80(S80287F10 *, u8 *, u8 *);
    void fn_80288E60(S80287F10 *, u8 *, u8 *);
    s32 sa;
    s32 sb;
    s32 a;
    s32 b;
    u8 *work;
    Fn cb;

    fn_80287FF4(arg0, arg1, &sa, &sb);
    b = sb;
    a = sa;
    work = arg2 + 0x400;
    memset(arg2, 0, 0x400);
    if (fn_80287C54() == 1) {
        fn_80288474(arg0, a, b, work);
    } else {
        fn_80288144(arg0, a, b, work);
    }
    cb = ((S80287F10_80287E20 *)arg0)->f44;
    if (cb == NULL) {
        if (arg0->f4 == 0x10) {
            fn_80288C80(arg0, work, arg2);
        } else {
            fn_80288E60(arg0, work, arg2);
        }
    } else {
        cb(work, arg2, arg0->f3C, arg0->f40);
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_80288C80(S80287F10 *arg0,u8 *arg1,u8 *arg2);

void fn_80288C80(S80287F10 *arg0,u8 *arg1,u8 *arg2) {
extern const f32 lbl_803D2500[];
u32 *src=(u32*)arg1;
u16 *dst=(u16*)arg2;
f64 nearValue=arg0->f3C;
f64 farValue=arg0->f40;
f64 scale,a,b;
struct {f64 value;} t;
const f32 *constants=lbl_803D2500;
u32 one;
s32 i;
union { f64 d; u32 w[2]; } u;
if(lbl_8048A698[1]==1) {
for(i=0;i<16;i++) {
dst[0]=src[0]>>15;
dst[1]=src[1]>>15;
dst[2]=src[2]>>15;
dst[3]=src[3]>>15;
dst[4]=src[4]>>15;
dst[5]=src[5]>>15;
dst[6]=src[6]>>15;
dst[7]=src[7]>>15;
dst[8]=src[8]>>15;
dst[9]=src[9]>>15;
dst[10]=src[10]>>15;
dst[11]=src[11]>>15;
dst[12]=src[12]>>15;
dst[13]=src[13]>>15;
dst[14]=src[14]>>15;
dst[15]=src[15]>>15;
src+=16;dst+=16;
}
} else {
scale=((T_lbl_803D2500 *)constants)->f10/(farValue-nearValue);
a=((T_lbl_803D2500 *)constants)->f18*farValue;
a=a*scale;
t.value=((T_lbl_803D2500 *)constants)->f18*scale;
t.value*=nearValue;
b=farValue*t.value;
one=1;
for(i=0;i<256;i++) {
if(*src==0) *src=one;
u.w[1]=*src;
u.w[0]=0x43300000;
*dst=(s16)(a-b/(farValue*(u.d-((T_lbl_803D2500 *)constants)->f28)/((T_lbl_803D2500 *)constants)->f20));
src++; dst++;
}
}
}

void fn_80288E60(S80287F10 *arg0, u8 *arg1, u8 *arg2);

void fn_80288E60(S80287F10 *arg0, u8 *arg1, u8 *arg2) {
    extern const f32 lbl_803D2500[];
    s32 __cvt_fp2unsigned(f64);
    u32 *src;
    s32 *dst;
    f64 nearValue = arg0->f3C;
    f64 farValue = arg0->f40;
    f64 scale, a, b;
    struct { f64 value; } t;
    struct { f64 value; } x;
    const f32 *constants = lbl_803D2500;
    s32 i;
    union { f64 d; u32 w[2]; } u;

    if (lbl_8048A698[1] == 1) {
        for (i = 0; i < 16; i++) {
            ((T_fn_80288E60_dst *)arg2)->f0 = (s32) ((((T_fn_80288E60_src *)arg1)->f0 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f4 = (s32) ((((T_fn_80288E60_src *)arg1)->f4 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f8 = (s32) ((((T_fn_80288E60_src *)arg1)->f8 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->fC = (s32) ((((T_fn_80288E60_src *)arg1)->fC << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f10 = (s32) ((((T_fn_80288E60_src *)arg1)->f10 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f14 = (s32) ((((T_fn_80288E60_src *)arg1)->f14 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f18 = (s32) ((((T_fn_80288E60_src *)arg1)->f18 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f1C = (s32) ((((T_fn_80288E60_src *)arg1)->f1C << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f20 = (s32) ((((T_fn_80288E60_src *)arg1)->f20 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f24 = (s32) ((((T_fn_80288E60_src *)arg1)->f24 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f28 = (s32) ((((T_fn_80288E60_src *)arg1)->f28 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f2C = (s32) ((((T_fn_80288E60_src *)arg1)->f2C << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f30 = (s32) ((((T_fn_80288E60_src *)arg1)->f30 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f34 = (s32) ((((T_fn_80288E60_src *)arg1)->f34 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f38 = (s32) ((((T_fn_80288E60_src *)arg1)->f38 << 1) & 0xFFFFFF00);
            ((T_fn_80288E60_dst *)arg2)->f3C = (s32) ((((T_fn_80288E60_src *)arg1)->f3C << 1) & 0xFFFFFF00);
            arg1 += 0x40;
            arg2 += 0x40;
        }
    } else {
        src = (u32 *) arg1;
        dst = (s32 *) arg2;
        scale = ((T_lbl_803D2500 *)constants)->f10 / (farValue - nearValue);
        t.value = ((T_lbl_803D2500 *)constants)->f30 * scale;
        x.value = ((T_lbl_803D2500 *)constants)->f30 * farValue;
        t.value *= nearValue;
        a = x.value * scale;
        b = farValue * t.value;
        for (i = 0; i < 0x100; i++) {
            if (*src == 0) {
                *src = 1;
            }
            u.w[1] = *src;
            u.w[0] = 0x43300000;
            *dst = __cvt_fp2unsigned(a - b / (farValue * (u.d - ((T_lbl_803D2500 *)constants)->f28) / ((T_lbl_803D2500 *)constants)->f20));
            src++;
            dst++;
        }
    }
}

void fn_80289068(void) {
    void fn_80289070();
    fn_80289070();
}

void fn_8028906C(void) {
    void fn_8028909C();
    fn_8028909C();
}

void fn_80289070(void);

void fn_8028909C(void);

void fn_8026EC24(s32 arg0, s32 arg1);

/* rest of this file's literal pool: the doubles the code reads at lbl_803D2500 + 0x10..0x30, then a float */
#pragma force_active on
const f64 lbl_803D2510[5] = {1.0, 65535.0, 2147483647.0, 4503599627370496.0, 16777215.0};
const f32 lbl_803D2538 = -14.0f;
/* string pool of this file (the code addresses the strings from its start) */
const u8 lbl_803D253C[0x1F4] =
    "ZMHDR\0"
    "SFXINFE\0"
    "ZMVFRM\0"
    "ZMFSIZE\0"
    "%lx\0"
    "ZMFDATA\0"
    "%lx %lx %lx\0"
    "E201314: SFXZ_SetZclip : zclip is invalid.\0"
    "COMPO\0"
    "E201315: sfxcnv_CnvFrmZcmn : zclip is not set.\0"
    "E201191: SFX_CnvFrmZcmn : frmfmt is not support.\0"
    "E05070810: please set pitch by mwPlyFxSetOutBufPitchHeight().\0"
    "E05070811: please set pitch by mwPlyFxSetOutBufPitchHeight().\0"
    "E201313: sfxcnv_CnvZbitToCft : zbit is invalid.\0"
    "E05070812: please set pitch by mwPlyFxSetOutBufPitchHeight().\0"
    "E05070813: please set pitch by mwPlyFxSetOutBufPitchHeight().";
#pragma force_active reset
