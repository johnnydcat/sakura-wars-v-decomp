/* Functions from 0x8037E0B4 to 0x8037EDD0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8037ED84: first parameter of fn_8037ED84 */
#define S8037ED84_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x4]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u8 p24[0x4]; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u8 p34[0x10]; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54;
typedef struct S8037ED84 { S8037ED84_MEMBERS } S8037ED84;
/* Obj80439658: vtable lbl_80439658 (auto/text_8037E0B4.c); ctor/dtor fn_8037E2BC, fn_8037E314, fn_8037E394; alloc size 0x2C; base Obj803DF4E0 */
#define Obj80439658_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439658 { Obj80439658_MEMBERS } Obj80439658;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439658_f14 Obj80439658_f14;
typedef struct T_fn_8037E640_arg1 T_fn_8037E640_arg1;
typedef struct T_fn_8037E640_arg3 T_fn_8037E640_arg3;
typedef struct T_fn_8037E91C_arg2 T_fn_8037E91C_arg2;
typedef struct T_fn_8037E968_arg2 T_fn_8037E968_arg2;
#define Obj80439658_f14_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x4]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u8 p24[0x4]; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u8 p34[0x10]; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
struct Obj80439658_f14 { Obj80439658_f14_MEMBERS };
#define T_fn_8037E640_arg1_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_8037E640_arg1 { T_fn_8037E640_arg1_MEMBERS };
#define T_fn_8037E640_arg3_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_8037E640_arg3 { T_fn_8037E640_arg3_MEMBERS };
#define T_fn_8037E91C_arg2_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_8037E91C_arg2 { T_fn_8037E91C_arg2_MEMBERS };
#define T_fn_8037E968_arg2_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x4]; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u8 p24[0x20]; \
    f32 f44;
struct T_fn_8037E968_arg2 { T_fn_8037E968_arg2_MEMBERS };

typedef void *Arg8037E640;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

;
;
;
;
;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct Key58 {
    f32 f0;
    s32 i[16];
    f32 f[5];
} Key58;

M2C_UNK fn_8000D810(void *);

u8 lbl_80439320[];

#pragma 

#pragma dont_inline on

/* Dead-stripped: keeps this file's .sdata2 literal pool in the ROM's order (0x805757D0-0x805757F8). */
void poolfill_8037E0B4(f32 *p) {
    p[0] = p[0] + 1.0f;
    p[1] = p[1] * 3.0f;
    p[2] = p[2] * 2.0f;
    p[3] = p[3] * 0.5f;
    p[4] = p[4] * -2.0f;
    p[5] = p[5] * -4.0f;
    p[6] = p[6] * 0.0f;
    p[7] = p[7] * 0.25f;
    p[8] = p[8] * 1.5f;
    p[9] = p[9] * 0.0001f;
}

f32 fn_8037E0B4(char *arg0, f32 farg0)
{
  f32 *new_var;
  f32 temp_f5;
  temp_f5 = 1.0f;
  temp_f5 = temp_f5 - farg0;
  return (farg0 * ((*((f32 *) (arg0 + 8))) * farg0)) + ((temp_f5 * ((*((f32 *) (arg0 + 0))) * temp_f5)) + (temp_f5 * ((2.0f * farg0) * (*(new_var = (f32 *) (arg0 + (4 ^ 0)))))));
}

void fn_8037E0EC(f32 *dst, const f32 *src, f32 x, f32 y) {
f32 a[3], b[3], c[3];
const f32 *p=src;
f32 *ap=a, *bp=b, *cp=c;
int i;
f32 zero,c1,b1,b1t,twoYY,b0,fourX,k4,cross,k3,a1,twoX,k1,a0,t,k2,yy,xx;
zero=0.0f; k4=-4.0f; k3=-2.0f; k1=1.0f; k2=2.0f;
yy=y*y; xx=x*x; twoYY=k2*yy; twoX=k2*x; fourX=k4*x;
t=xx-k2*x; a0=k1+t; a1=k3*xx+twoX; cross=twoX*y+yy; b1t=fourX*y-twoYY;
b0=cross-k2*y; b1=k2*y+b1t;
c1=k4*yy;
a[2]=xx; b[2]=cross; a[0]=a0; a[1]=a1;
b[0]=b0; b[1]=b1; c[0]=twoYY; c[1]=c1; c[2]=twoYY;
dst[0]=zero; dst[1]=zero; dst[2]=zero;
dst[4]=zero; dst[5]=zero; dst[6]=zero;
dst[8]=zero; dst[9]=zero; dst[10]=zero;
for(i=0;i<3;i++) {
f32 d10, d6, d2, d9, d5, d1, d8, cv, d4, bv, d0, av;
av=*ap++; bv=*bp++; cv=*cp++;
d0=av*p[0]+dst[0], d4=bv*p[0]+dst[4], d8=cv*p[0]+dst[8];
d1=av*p[1]+dst[1], d5=bv*p[1]+dst[5], d9=cv*p[1]+dst[9];
d2=av*p[2]+dst[2], d6=bv*p[2]+dst[6], d10=cv*p[2]+dst[10];
p+=4;
dst[0]=d0; dst[4]=d4; dst[8]=d8;
dst[1]=d1; dst[5]=d5; dst[9]=d9;
dst[2]=d2; dst[6]=d6; dst[10]=d10;
}
dst[15]=src[3];
}

f32 *fn_8037E240(f32 *arg0) {
    typedef struct {
        f32 v[4];
    } Row;
    Row *m = (Row *)arg0;
    const f32 *src;
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    f32 w;
    f32 z;
    f32 y;
    f32 x;

    a = m[0].v[0] + m[1].v[0];
    b = m[1].v[0] + m[2].v[0];
    c = m[0].v[1] + m[1].v[1];
    d = m[1].v[1] + m[2].v[1];
    src = m[0].v;
    x = src[0];
    y = src[1];
    z = src[2];
    w = src[3];
    m[3].v[0] = x;
    m[3].v[1] = y;
    m[3].v[2] = z;
    m[3].v[3] = w;
    arg0[0] = a;
    arg0[4] = b;
    arg0[1] = c;
    arg0[5] = d;
    arg0[2] = m[0].v[2] + m[1].v[2];
    arg0[6] = m[1].v[2] + m[2].v[2];
    return arg0 + 12;
}

void *fn_8037E2BC(Obj80439658 *arg0) {
    void fn_8037E42C(Obj80439658 *);
    extern void * lbl_80439658[];

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439658;
    fn_8037E42C(arg0);
    return arg0;
}

void *fn_8037E314(Obj80439658 *arg0, s32 arg1, s32 arg2) {
    void fn_8037E42C(Obj80439658 *);
    s32 fn_8037E458(Obj80439658 *, const Key58 *, s32);
    extern void * lbl_80439658[];

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439658;
    fn_8037E42C(arg0);
    fn_8037E458(arg0, (const Key58 *)arg1, arg2);
    return arg0;
}

void *fn_8037E394(Obj80439658 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    extern void * lbl_80439658[];
    extern u8 lbl_803DF4E0[];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = ((s32)arg0->f14);
        arg0->f10 = lbl_80439658;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            arg0->f14 = 0;
        }
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8037E42C(Obj80439658 *arg0);
void fn_8037E42C(Obj80439658 *arg0) {
    arg0->f0 = 0x4B495A49;
    arg0->f28 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
}

s32 fn_8037E458(Obj80439658 *arg0, const Key58 *arg1, s32 arg2);
s32 fn_8037E458(Obj80439658 *arg0, const Key58 *arg1, s32 arg2) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    void fn_8037E9B4(Obj80439658 *);
    const Key58 *src;
    Key58 *dst;
    u32 i;
    u32 off;

    if (((s32)arg0->f14) != 0) {
        fn_8000D82C(((s32)arg0->f14));
    }
    arg0->f14 = (void *)fn_8000D7B8(arg2 * 0x58);
    if (((s32)arg0->f14) == 0) {
        arg0->f28 = 0;
        return 0;
    }
    src = arg1;
    i = 0; off = 0;
    while (i != (u32)arg2) {
        dst = (Key58 *)((u8 *)((Key58*)arg0->f14) + off);
        dst->f0 = src->f0;
        dst->i[0] = src->i[0];
        dst->i[1] = src->i[1];
        dst->i[2] = src->i[2];
        dst->i[3] = src->i[3];
        dst->i[4] = src->i[4];
        dst->i[5] = src->i[5];
        dst->i[6] = src->i[6];
        dst->i[7] = src->i[7];
        dst->i[8] = src->i[8];
        dst->i[9] = src->i[9];
        dst->i[10] = src->i[10];
        dst->i[11] = src->i[11];
        dst->i[12] = src->i[12];
        dst->i[13] = src->i[13];
        dst->i[14] = src->i[14];
        dst->i[15] = src->i[15];
        dst->f[0] = src->f[0];
        dst->f[1] = src->f[1];
        dst->f[2] = src->f[2];
        dst->f[3] = src->f[3];
        dst->f[4] = src->f[4];
        i++; off += 0x58;
        src++;
    }
    arg0->f18 = (void *)arg2;
    arg0->f1C = arg2 - 1;
    arg0->f28 = 1;
    fn_8037E9B4(arg0);
    return 1;
}

f32 fn_8037E5C4(f32 arg0, f32 arg1, f32 arg2) {
    f32 sum;
    f32 scale;
    f32 rem;

    sum = arg1 + arg2;
    if (0.0f == sum) {
        return arg0;
    }
    if (sum > 1.0f) {
        arg1 /= sum;
        arg2 /= sum;
    }
    scale = 1.0f / (2.0f - arg1 - arg2);
    if (arg0 < arg1) {
        return arg0 * (arg0 * (scale / arg1));
    }
    if (arg0 < 1.0f - arg2) {
        return scale * (2.0f * arg0 - arg1);
    }
    rem = 1.0f - arg0;
    return 1.0f - rem * (rem * (scale / arg2));
}

typedef struct T8037E640_a_elem {
    f32 f0;
    u8 p4[0x54];
} T8037E640_a_elem;
void fn_8037E640(Obj80439658 *arg0, void *arg1, void *arg2, void *arg3) {
    f32 cp;
    f32 dIn;
    f32 pr;
    f32 t0;
    f32 bm;
    f32 C;
    f32 t1;
    f32 cm;
    f32 a;
    f32 k;
    f32 b;
    f32 c;
    f32 bp;
    f32 T;
    f32 d;
    f32 tm;
    f32 t2;
    f32 inS;
    f32 len;
    f32 B;
    f32 dOut;
    f32 one;
    f32 outS;
    t0 = ((T_fn_8037E640_arg1 *)arg1)->f0;
    t1 = ((Obj80439658_f14 *)arg2)->f0;
    t2 = ((T_fn_8037E640_arg3 *)arg3)->f0;
    if (t0 > t1) {
        len = ((T8037E640_a_elem *)arg0->f14)[arg0->f1C].f0;
        t1 += len;
        t2 += len;
    } else if (t1 > t2) {
        t2 += ((T8037E640_a_elem *)arg0->f14)[arg0->f1C].f0;
    }
    inS = (t1 - t0) / (t2 - t0);
    outS = (t2 - t1) / (t2 - t0);
    one = 1.0f;
    T = ((Obj80439658_f14 *)arg2)->f44;
    C = ((Obj80439658_f14 *)arg2)->f48;
    B = ((Obj80439658_f14 *)arg2)->f4C;
    tm = one - T;
    cm = one - C;
    cp = one + C;
    bm = one - B;
    k = tm * cm;
    pr = tm * cp;
    bp = one + B;
    a = bp * k;
    b = bm * pr;
    c = bp * pr;
    d = bm * k;
    dIn = ((Obj80439658_f14 *)arg2)->f8 - ((T_fn_8037E640_arg1 *)arg1)->f8;
    dOut = ((T_fn_8037E640_arg3 *)arg3)->f8 - ((Obj80439658_f14 *)arg2)->f8;
    ((Obj80439658_f14 *)arg2)->f18 = inS * (a * dIn + b * dOut);
    ((Obj80439658_f14 *)arg2)->f28 = outS * (c * dIn + d * dOut);
    dIn = ((Obj80439658_f14 *)arg2)->fC - ((T_fn_8037E640_arg1 *)arg1)->fC;
    dOut = ((T_fn_8037E640_arg3 *)arg3)->fC - ((Obj80439658_f14 *)arg2)->fC;
    ((Obj80439658_f14 *)arg2)->f1C = inS * (a * dIn + b * dOut);
    ((Obj80439658_f14 *)arg2)->f2C = outS * (c * dIn + d * dOut);
    dIn = ((Obj80439658_f14 *)arg2)->f10 - ((T_fn_8037E640_arg1 *)arg1)->f10;
    dOut = ((T_fn_8037E640_arg3 *)arg3)->f10 - ((Obj80439658_f14 *)arg2)->f10;
    ((Obj80439658_f14 *)arg2)->f20 = inS * (a * dIn + b * dOut);
    ((Obj80439658_f14 *)arg2)->f30 = outS * (c * dIn + d * dOut);
}

void fn_8037E794(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 *p = (f32 *)arg1;
    f32 *a = (f32 *)arg2;
    f32 *b = (f32 *)arg3;
    f32 len, pos, c, f, p2, ref, d0, d, w, e, scale;
    struct { f32 value; } b2;

    len = b[0] - p[0];
    pos = a[0] - p[0];
    c = 0.5f;
    f = 1.5f;
    d0 = 1.0f;
    ref = p[0x11];
    scale = d0 - ref;

    b2.value = b[2];
    p2 = p[2];
    d = b2.value - p2;
    e = a[2] - p2;
    w = 0.25f - pos / (2.0f * len);
    p[10] = scale * (d * c + (d * w + f * (e - d * c)));
    d = b[3] - p[3];
    e = a[3] - p[3];
    p[11] = scale * (d * c + (d * w + f * (e - d * c)));
    d = b[4] - p[4];
    e = a[4] - p[4];
    p[12] = scale * (d * c + (d * w + f * (e - d * c)));
}

void fn_8037E858(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 *o = (f32 *)arg3;
    f32 *a = (f32 *)arg1;
    f32 *b = (f32 *)arg2;
    f32 len, pos, c, f, o8, ref, d0, d, w, e, scale;

    len = o[0] - a[0];
    pos = o[0] - b[0];
    o8 = o[2];
    c = 0.5f;
    f = 1.5f;
    d0 = 1.0f;
    ref = o[0x11];
    scale = d0 - ref;

    d = o8 - a[2];
    e = o8 - b[2];
    w = 0.25f - pos / (2.0f * len);
    o[6] = scale * (d * c + (d * w + f * (e - d * c)));
    d = o[3] - a[3];
    e = o[3] - b[3];
    o[7] = scale * (d * c + (d * w + f * (e - d * c)));
    d = o[4] - a[4];
    e = o[4] - b[4];
    o[8] = scale * (d * c + (d * w + f * (e - d * c)));
}

void fn_8037E91C(void *arg0, void *arg1, void *arg2) {
    f32 scale, dx, dy, dz;

    dx = ((T_fn_8037E91C_arg2 *)arg2)->f8 - ((Obj80439658_f14 *)arg1)->f8;
    scale = 1.0f - ((Obj80439658_f14 *)arg1)->f44;
    ((Obj80439658_f14 *)arg1)->f28 = dx * scale;
    dy = ((T_fn_8037E91C_arg2 *)arg2)->fC - ((Obj80439658_f14 *)arg1)->fC;
    ((Obj80439658_f14 *)arg1)->f2C = dy * scale;
    dz = ((T_fn_8037E91C_arg2 *)arg2)->f10 - ((Obj80439658_f14 *)arg1)->f10;
    ((Obj80439658_f14 *)arg1)->f30 = dz * scale;
}

void fn_8037E968(void *arg0, void *arg1, void *arg2) {
    f32 scale, dx, dy, dz;

    dx = ((T_fn_8037E968_arg2 *)arg2)->f8 - ((Obj80439658_f14 *)arg1)->f8;
    scale = 1.0f - ((T_fn_8037E968_arg2 *)arg2)->f44;
    ((T_fn_8037E968_arg2 *)arg2)->f18 = dx * scale;
    dy = ((T_fn_8037E968_arg2 *)arg2)->fC - ((Obj80439658_f14 *)arg1)->fC;
    ((T_fn_8037E968_arg2 *)arg2)->f1C = dy * scale;
    dz = ((T_fn_8037E968_arg2 *)arg2)->f10 - ((Obj80439658_f14 *)arg1)->f10;
    ((T_fn_8037E968_arg2 *)arg2)->f20 = dz * scale;
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
void fn_8037E9B4(Obj80439658 *arg0);
void fn_8037E9B4(Obj80439658 *arg0) {
void fn_8037E640(Obj80439658 *,Arg8037E640,void *,Arg8037E640);
void fn_8037E794(void *,void *,void *,void *);
void fn_8037E858(void *,void *,void *,void *);
void fn_8037E91C(void *,void *,void *);
void fn_8037E968(void *,void *,void *);
s32 offset, i, n;
u8 *p;
if(((s32)arg0->f18)>2) {
for(i=1,offset=0x58;i<arg0->f1C;offset+=0x58,i++) {
p=((u8*)arg0->f14);
fn_8037E640(arg0,p+(i-1)*0x58,p+offset,p+(i+1)*0x58);
}
if(arg0->f20) {
n=arg0->f1C; p=((u8*)arg0->f14);
fn_8037E640(arg0,p+(n-1)*0x58,p,p+0x58);
n=arg0->f1C; p=((u8*)arg0->f14);
fn_8037E640(arg0,p+(n-1)*0x58,p+n*0x58,p+0x58);
} else {
p=((u8*)arg0->f14);
fn_8037E794(arg0,p,p+0x58,p+0xB0);
{ s32 last=arg0->f1C;
u8 *points=((u8*)arg0->f14);
fn_8037E858(arg0,points+(last-2)*0x58,points+(last-1)*0x58,points+last*0x58); }
}
} else {
p=((u8*)arg0->f14);
fn_8037E91C(arg0,p,p+0x58);
p=((u8*)arg0->f14);
fn_8037E968(arg0,p,p+0x58);
}
}
void fn_8037EB04(Obj80439658 *,f32 *,f32 *,f32 *,f32);

void fn_8037EAF8(void *arg0, void *arg1, f32 t) {
    fn_8037EB04(arg0, (f32*)arg1, (f32 *)((u8 *)arg1 + 4), (f32 *)((u8 *)arg1 + 8),t);
}

typedef struct T8037EB04_e {
    f32 f0;
} T8037EB04_e;
typedef struct T8037EB04_a_elem {
    u8 p0[0xC];
    f32 fC;
    f32 f10;
    u8 p14[0x44];
} T8037EB04_a_elem;
typedef struct T8037EB04_a_elem_2 {
    u8 p0[0x8];
    f32 f8;
    u8 pC[0x4C];
} T8037EB04_a_elem_2;
typedef struct T8037EB04_a_elem_3 {
    f32 f0;
    u8 p4[0x54];
} T8037EB04_a_elem_3;
typedef struct T8037EB04_a_elem_4 {
    f32 f0;
    u8 p4[0x54];
} T8037EB04_a_elem_4;
typedef struct T8037EB04_e_2 {
    u8 p0[0x18];
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 p24[0x4];
    f32 f28;
    f32 f2C;
    f32 f30;
    u8 p34[0x1C];
    f32 f50;
    f32 f54;
    f32 f58;
} T8037EB04_e_2;
void fn_8037EB04(Obj80439658 *arg0,f32 *arg1,f32 *arg2,f32 *arg3,f32 t) {
 f64 fn_80224580(f32,f32);
 f32 h[4],t2,t3,threeT2,startTime,endTime;
 
 f32 *pos; struct { f32 v; } numerator; f32 denominator;
 s32 offset; s32 i; u8 *base; struct { s32 v; } off; struct { s32 v; } next;
 if(t<0.0f)t=0.0f;
 else { f32 end=((T8037E640_a_elem *)arg0->f14)[arg0->f1C].f0;if(t>=end)t=end-0.0001f; }
 if(arg0->f20||arg0->f24) {
 struct { u8 *v; } wrapBase;
 wrapBase.v=((u8*)arg0->f14);
 t=((T8037EB04_e *)wrapBase.v)->f0+(f32)fn_80224580(t,((T8037EB04_a_elem_3 *)wrapBase.v)[arg0->f1C].f0-((T8037EB04_e *)wrapBase.v)->f0);
 }
 base=((u8*)arg0->f14);
 if(t<((Obj80439658_f14 *)base)->f0) {
 *arg1=((Obj80439658_f14 *)base)->f8;
 *arg2=((Obj80439658_f14 *)((u8*)arg0->f14))->fC;
 *arg3=((Obj80439658_f14 *)((u8*)arg0->f14))->f10;return;
 }
 if(t>((T8037EB04_a_elem_4 *)base)[arg0->f1C].f0) {
 *arg1=((T8037EB04_a_elem_2 *)base)[arg0->f1C].f8;
 *arg2=((T8037EB04_a_elem *)arg0->f14)[arg0->f1C].fC;
 *arg3=((T8037EB04_a_elem *)arg0->f14)[arg0->f1C].f10;return;
 }
 for(i=0,offset=0;i<arg0->f1C&&((T8037EB04_e_2 *)(base+offset))->f58<t;offset+=0x58,i++) {}

 off.v=i*0x58; next.v=(i+1)*0x58;
 startTime=M2C_FIELD(base,f32*,off.v);
 endTime=M2C_FIELD(base,f32*,next.v);
 numerator.v=t-startTime; denominator=endTime-startTime;
 t=((f32(*)(void*,void*,void*,f32,f32,f32,f32))fn_8037E5C4)(arg0,base+next.v,base+off.v,numerator.v/denominator,((T8037EB04_e_2 *)(base+off.v))->f54,((T8037EB04_e_2 *)(base+next.v))->f50,endTime);
 t2=t*t;t3=t2*t;threeT2=3.0f*t2;
 h[0]=1.0f+(2.0f*t3-threeT2);
 h[1]=(-2.0f)*t3+threeT2;
 h[2]=t+(t3-2.0f*t2);
 h[3]=t3-t2;
base=((u8*)arg0->f14);pos=(f32*)(base+8);
 *arg1=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*((T8037EB04_e_2 *)(base+(off.v)))->f28+h[3]*((T8037EB04_e_2 *)(base+(next.v)))->f18;
base=((u8*)arg0->f14);pos=(f32*)(base+12);
 *arg2=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*((T8037EB04_e_2 *)(base+(off.v)))->f2C+h[3]*((T8037EB04_e_2 *)(base+(next.v)))->f1C;
base=((u8*)arg0->f14);pos=(f32*)(base+16);
 *arg3=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*((T8037EB04_e_2 *)(base+(off.v)))->f30+h[3]*((T8037EB04_e_2 *)(base+(next.v)))->f20;
}

void fn_8037ED84(S8037ED84 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 arg_sp8) {
    f32 zero = 0.0f;

    arg0->f0 = farg0;
    arg0->f8 = farg1;
    arg0->fC = farg2;
    arg0->f10 = farg3;
    arg0->f4 = zero;
    arg0->f44 = farg4;
    arg0->f48 = farg5;
    arg0->f4C = farg6;
    arg0->f50 = farg7;
    arg0->f54 = arg_sp8;
    arg0->f18 = zero;
    arg0->f1C = zero;
    arg0->f20 = zero;
    arg0->f28 = zero;
    arg0->f2C = zero;
    arg0->f30 = zero;
}

void *lbl_80439658[4] = {
    0, 0, &fn_8037E394, 0
};
