/* Functions from 0x8037E0B4 to 0x8037EDD0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void *Arg8037E640;

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

#include "stdarg.h"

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

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

#pragma 

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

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

f32 fn_8037E0B4(void *arg0, f32 farg0)
{
  f32 *new_var;
  f32 temp_f5;
  temp_f5 = 1.0f;
  temp_f5 = temp_f5 - farg0;
  return (farg0 * ((*((f32 *) (((char *) arg0) + 8))) * farg0)) + ((temp_f5 * ((*((f32 *) (((char *) arg0) + 0))) * temp_f5)) + (temp_f5 * ((2.0f * farg0) * (*(new_var = (f32 *) (((char *) arg0) + (4 ^ 0)))))));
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

void *fn_8037E2BC(void *arg0) {
    void fn_8037E42C(void *);
    extern void * lbl_80439658[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439658;
    fn_8037E42C(arg0);
    return arg0;
}

void *fn_8037E314(void *arg0, s32 arg1, s32 arg2) {
    void fn_8037E42C(void *);
    s32 fn_8037E458(void *, const Key58 *, s32);
    extern void * lbl_80439658[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439658;
    fn_8037E42C(arg0);
    fn_8037E458(arg0, (const Key58 *)arg1, arg2);
    return arg0;
}

void *fn_8037E394(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    extern void * lbl_80439658[];
    extern u8 lbl_803DF4E0[];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439658;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8037E42C(void *arg0);
void fn_8037E42C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x4B495A49;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

s32 fn_8037E458(void *arg0, const Key58 *arg1, s32 arg2);
s32 fn_8037E458(void *arg0, const Key58 *arg1, s32 arg2) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    void fn_8037E9B4(void *);
    const Key58 *src;
    Key58 *dst;
    u32 i;
    u32 off;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x14));
    }
    M2C_FIELD(arg0, s32 *, 0x14) = fn_8000D7B8(arg2 * 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return 0;
    }
    src = arg1;
    i = 0; off = 0;
    while (i != (u32)arg2) {
        dst = (Key58 *)((u8 *)M2C_FIELD(arg0, Key58 **, 0x14) + off);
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
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2 - 1;
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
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

void fn_8037E640(void *arg0, void *arg1, void *arg2, void *arg3) {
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
    t0 = M2C_FIELD(arg1, f32 *, 0);
    t1 = M2C_FIELD(arg2, f32 *, 0);
    t2 = M2C_FIELD(arg3, f32 *, 0);
    if (t0 > t1) {
        len = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), f32 *, M2C_FIELD(arg0, s32 *, 0x1C) * 0x58);
        t1 += len;
        t2 += len;
    } else if (t1 > t2) {
        t2 += M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), f32 *, M2C_FIELD(arg0, s32 *, 0x1C) * 0x58);
    }
    inS = (t1 - t0) / (t2 - t0);
    outS = (t2 - t1) / (t2 - t0);
    one = 1.0f;
    T = M2C_FIELD(arg2, f32 *, 0x44);
    C = M2C_FIELD(arg2, f32 *, 0x48);
    B = M2C_FIELD(arg2, f32 *, 0x4C);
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
    dIn = M2C_FIELD(arg2, f32 *, 0x8) - M2C_FIELD(arg1, f32 *, 0x8);
    dOut = M2C_FIELD(arg3, f32 *, 0x8) - M2C_FIELD(arg2, f32 *, 0x8);
    M2C_FIELD(arg2, f32 *, 0x18) = inS * (a * dIn + b * dOut);
    M2C_FIELD(arg2, f32 *, 0x28) = outS * (c * dIn + d * dOut);
    dIn = M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
    dOut = M2C_FIELD(arg3, f32 *, 0xC) - M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(arg2, f32 *, 0x1c) = inS * (a * dIn + b * dOut);
    M2C_FIELD(arg2, f32 *, 0x2c) = outS * (c * dIn + d * dOut);
    dIn = M2C_FIELD(arg2, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    dOut = M2C_FIELD(arg3, f32 *, 0x10) - M2C_FIELD(arg2, f32 *, 0x10);
    M2C_FIELD(arg2, f32 *, 0x20) = inS * (a * dIn + b * dOut);
    M2C_FIELD(arg2, f32 *, 0x30) = outS * (c * dIn + d * dOut);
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

    dx = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    scale = 1.0f - M2C_FIELD(arg1, f32 *, 0x44);
    M2C_FIELD(arg1, f32 *, 0x28) = dx * scale;
    dy = M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x2C) = dy * scale;
    dz = M2C_FIELD(arg2, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg1, f32 *, 0x30) = dz * scale;
}

void fn_8037E968(void *arg0, void *arg1, void *arg2) {
    f32 scale, dx, dy, dz;

    dx = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    scale = 1.0f - M2C_FIELD(arg2, f32 *, 0x44);
    M2C_FIELD(arg2, f32 *, 0x18) = dx * scale;
    dy = M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg2, f32 *, 0x1C) = dy * scale;
    dz = M2C_FIELD(arg2, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg2, f32 *, 0x20) = dz * scale;
}

#pragma opt_strength_reduction off
void fn_8037E9B4(void *arg0);
void fn_8037E9B4(void *arg0) {
void fn_8037E640(void *,Arg8037E640,void *,Arg8037E640);
void fn_8037E794(void *,void *,void *,void *);
void fn_8037E858(void *,void *,void *,void *);
void fn_8037E91C(void *,void *,void *);
void fn_8037E968(void *,void *,void *);
s32 offset, i, n;
u8 *p;
if(M2C_FIELD(arg0,s32 *,0x18)>2) {
for(i=1,offset=0x58;i<M2C_FIELD(arg0,s32 *,0x1C);offset+=0x58,i++) {
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E640(arg0,p+(i-1)*0x58,p+offset,p+(i+1)*0x58);
}
if(M2C_FIELD(arg0,s32 *,0x20)) {
n=M2C_FIELD(arg0,s32 *,0x1C); p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E640(arg0,p+(n-1)*0x58,p,p+0x58);
n=M2C_FIELD(arg0,s32 *,0x1C); p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E640(arg0,p+(n-1)*0x58,p+n*0x58,p+0x58);
} else {
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E794(arg0,p,p+0x58,p+0xB0);
{ s32 last=M2C_FIELD(arg0,s32 *,0x1C);
u8 *points=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E858(arg0,points+(last-2)*0x58,points+(last-1)*0x58,points+last*0x58); }
}
} else {
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E91C(arg0,p,p+0x58);
p=M2C_FIELD(arg0,u8 **,0x14);
fn_8037E968(arg0,p,p+0x58);
}
}
void fn_8037EB04(void *,f32 *,f32 *,f32 *,f32);

void fn_8037EAF8(void *arg0, void *arg1, f32 t) {
    fn_8037EB04(arg0, (f32*)arg1, (f32 *)((u8 *)arg1 + 4), (f32 *)((u8 *)arg1 + 8),t);
}

void fn_8037EB04(void *arg0,f32 *arg1,f32 *arg2,f32 *arg3,f32 t) {
 f64 fn_80224580(f32,f32);
 f32 h[4],t2,t3,threeT2,startTime,endTime;
 
 f32 *pos; struct { f32 v; } numerator; f32 denominator;
 s32 offset; s32 i; u8 *base; struct { s32 v; } off; struct { s32 v; } next;
 if(t<0.0f)t=0.0f;
 else { f32 end=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58);if(t>=end)t=end-0.0001f; }
 if(M2C_FIELD(arg0,s32*,0x20)||M2C_FIELD(arg0,s32*,0x24)) {
 struct { u8 *v; } wrapBase;
 wrapBase.v=M2C_FIELD(arg0,u8**,0x14);
 t=M2C_FIELD(wrapBase.v,f32*,0)+(f32)fn_80224580(t,M2C_FIELD(wrapBase.v,f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58)-M2C_FIELD(wrapBase.v,f32*,0));
 }
 base=M2C_FIELD(arg0,u8**,0x14);
 if(t<M2C_FIELD(base,f32*,0)) {
 *arg1=M2C_FIELD(base,f32*,8);
 *arg2=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,0xC);
 *arg3=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14),f32*,0x10);return;
 }
 if(t>M2C_FIELD(base,f32*,M2C_FIELD(arg0,s32*,0x1C)*0x58)) {
 *arg1=M2C_FIELD(base+M2C_FIELD(arg0,s32*,0x1C)*0x58,f32*,8);
 *arg2=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1C)*0x58,f32*,0xC);
 *arg3=M2C_FIELD(M2C_FIELD(arg0,u8**,0x14)+M2C_FIELD(arg0,s32*,0x1C)*0x58,f32*,0x10);return;
 }
 for(i=0,offset=0;i<M2C_FIELD(arg0,s32*,0x1C)&&M2C_FIELD(base+offset,f32*,0x58)<t;offset+=0x58,i++) {}

 off.v=i*0x58; next.v=(i+1)*0x58;
 startTime=M2C_FIELD(base,f32*,off.v);
 endTime=M2C_FIELD(base,f32*,next.v);
 numerator.v=t-startTime; denominator=endTime-startTime;
 t=((f32(*)(void*,void*,void*,f32,f32,f32,f32))fn_8037E5C4)(arg0,base+next.v,base+off.v,numerator.v/denominator,M2C_FIELD(base+off.v,f32*,0x54),M2C_FIELD(base+next.v,f32*,0x50),endTime);
 t2=t*t;t3=t2*t;threeT2=3.0f*t2;
 h[0]=1.0f+(2.0f*t3-threeT2);
 h[1]=(-2.0f)*t3+threeT2;
 h[2]=t+(t3-2.0f*t2);
 h[3]=t3-t2;
base=M2C_FIELD(arg0,u8**,0x14);pos=(f32*)(base+8);
 *arg1=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*M2C_FIELD(base+(off.v),f32*,40)+h[3]*M2C_FIELD(base+(next.v),f32*,24);
base=M2C_FIELD(arg0,u8**,0x14);pos=(f32*)(base+12);
 *arg2=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*M2C_FIELD(base+(off.v),f32*,44)+h[3]*M2C_FIELD(base+(next.v),f32*,28);
base=M2C_FIELD(arg0,u8**,0x14);pos=(f32*)(base+16);
 *arg3=h[0]*M2C_FIELD(pos,f32*,(off.v))+h[1]*M2C_FIELD(pos,f32*,(next.v))+h[2]*M2C_FIELD(base+(off.v),f32*,48)+h[3]*M2C_FIELD(base+(next.v),f32*,32);
}

void fn_8037ED84(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7, f32 arg_sp8) {
    f32 zero = 0.0f;

    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 8) = farg1;
    M2C_FIELD(arg0, f32 *, 0xC) = farg2;
    M2C_FIELD(arg0, f32 *, 0x10) = farg3;
    M2C_FIELD(arg0, f32 *, 4) = zero;
    M2C_FIELD(arg0, f32 *, 0x44) = farg4;
    M2C_FIELD(arg0, f32 *, 0x48) = farg5;
    M2C_FIELD(arg0, f32 *, 0x4C) = farg6;
    M2C_FIELD(arg0, f32 *, 0x50) = farg7;
    M2C_FIELD(arg0, f32 *, 0x54) = arg_sp8;
    M2C_FIELD(arg0, f32 *, 0x18) = zero;
    M2C_FIELD(arg0, f32 *, 0x1C) = zero;
    M2C_FIELD(arg0, f32 *, 0x20) = zero;
    M2C_FIELD(arg0, f32 *, 0x28) = zero;
    M2C_FIELD(arg0, f32 *, 0x2C) = zero;
    M2C_FIELD(arg0, f32 *, 0x30) = zero;
}

#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

void *lbl_80439658[4] = {
    0, 0, &fn_8037E394, 0
};
