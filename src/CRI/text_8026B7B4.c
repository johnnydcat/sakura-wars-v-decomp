/* Functions from 0x8026B7B4 to 0x8026C168, a part of text_8025DC58.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8026B7B4: first parameter of criProcess8026E334 */
/* S8026B930: first parameter of fn_8026BCBC */
#define S8026B930_MEMBERS \
    s16 f0; \
    u8 p2[0x7E]; \
    s16 f80;
typedef struct S8026B930 { S8026B930_MEMBERS } S8026B930;
/* pointee structs (pointer analysis, s58) */
/* This file's .rodata from 0x803D1648: the DCT basis (c(k)/2 cos(k pi/16)), then a small table, then the
   literal constants of the functions below. */
const f64 lbl_803D1648[8] = { 0.35355339059327379, 0.49039264020161522, 0.46193976625564337, 0.41573480615127262, 0.35355339059327379, 0.27778511650980109, 0.19134171618254489, 0.097545161008064138 };
const s32 lbl_803D1688[4] = { 11, 16, 16, 0 };

M2C_UNK memcpy();

static inline s32 CriFloorPlain8026B944(f64 x) { if ((f64)(s32)x > x) return (s32)x-1; return (s32)x; }

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

void fn_8026B490(void);
void fn_8026B588(f64 *arg0, f64 *arg1, f64 mtx[8][8]);

static s32 s_coefHandle;
static f64 s_coefProducts[64];
static s16 s_coefScaled1[64];
static s16 s_coefScaled2[64];
static s16 s_coefWork[0x1000];
#define lbl_80474060 ((u8 *)s_coefScaled1)
#define lbl_80474160 s_coefWork
static inline void CriBuildCoef(void) {
 f64 product,row;
 s32 i,j;
 for(i=0;i<8;i++) {
  row=lbl_803D1648[i];
  for(j=0;j<8;j++) {
   product=row*lbl_803D1648[j];
   s_coefProducts[i*8+j]=product;
   s_coefScaled1[i*8+j]=CriFloorPlain8026B944(131072.0*product+0.5);
   s_coefScaled2[i*8+j]=CriFloorPlain8026B944(2097152.0*product+0.5);
  }
 }
}

void fn_8026B7B4(void) {
 s32 fn_8026C168(void);
 void fn_8026B944(void);
 s_coefHandle=fn_8026C168();
 CriBuildCoef();
 fn_8026B944();
}

void fn_8026B920(void *arg0) {
    M2C_UNK memcpy();

    memcpy(arg0, lbl_80474060, 0x80);
}

void fn_8026B930(void *arg0, s32 arg1) {
    void fn_8026BE60();
    void fn_8026BCBC();

    if (arg1 < 0) {
        fn_8026BE60(arg0, -arg1);
        return;
    }
    fn_8026BCBC(arg0, arg1);
}

void fn_8026B944(void);
void fn_8026B944(void) {
M2C_UNK memset(void*,M2C_UNK,M2C_UNK);

struct { s16 temp[64]; f64 output[64], input[64]; } work;
s16 *row;
s32 i,j; struct {s16 *p;} quant; struct {f64 *p;} in,out;
const f64 *c=(const f64*)&lbl_803D1648;
memset(lbl_80474160,0,0x2000);
fn_8026B490();
row=lbl_80474160;
for(i=0;i<64;i++,row+=64) {
for(j=0,quant.p=(s16*)lbl_80474060,in.p=work.input;j<64;quant.p++,in.p++,j++) {
if(j==i) *in.p=4194304.0/(f64)*quant.p;
else *in.p=0.0;
}
((void (*)(f64*,f64*))fn_8026B588)(work.input,work.output);
for(j=0,out.p=work.output;j<64;out.p++,j++) {
f64 x;
s32 v;
if(*out.p>=0.0) {
x=0.5+*out.p;
if ((f64)(s32)x > x) v=(s32)x-1; else v=(s32)x;
row[j]=v;
} else {
x=0.5+-*out.p;
if ((f64)(s32)x > x) v=(s32)x-1; else v=(s32)x;
row[j]=-v;
}
}
{struct {s16 *p;} src,dst;
src.p=row;dst.p=work.temp;
for(j=0;j<64;j++) *dst.p++=*src.p++;
dst.p=work.temp;
for(j=0;j<64;j++) *--src.p=*dst.p++;
}
}
}

void fn_8026BCBC(S8026B930 *arg0, s32 arg1);
void fn_8026BCBC(S8026B930 *arg0, s32 arg1) {

    u32 *p;
    s16 *q;
    s16 *c;
    s32 i;
    s32 s;
    s32 v;
    s32 t;

    if (arg1 == 0) {
        v = arg0->f0;
        if (v < 0) {
            v = -v;
            v = -((u32) (v + 0x20) >> 6);
        } else {
            v = (u32) (v + 0x20) >> 6;
        }
        p = (u32 *) arg0 + 0x20;
        for (i = 0; i < 0x20; i++) {
            *--p = (v << 16) | (v & 0xFFFF);
        }
        return;
    }
    s = ((s16 *) arg0)[arg1];
    c = lbl_80474160 + arg1 * 0x40;
    q = &arg0->f80;
    arg1 = 0x10;
    do {
        t = c[0] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[1] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[2] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[3];
        c += 4;
        t = t * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
    } while (--arg1 != 0);
    return;
}

void fn_8026BE60(s16 *blk);
#pragma opt_propagation off
void fn_8026BE60(s16 *blk) {
    s32 k1;
    s32 k4;
    s32 b7;
    s32 b11;
    s32 a14;
    s32 i;
    u32 dc;
    s32 b19;
    s32 a7;
    s32 k2;
    s32 a6;
    s32 x1;
    s32 b13;
    s32 k3;
    s32 a21;
    s32 a4;
    s32 a1;
    s32 b24;
    s32 b12;
    s32 b1;
    s32 a10;
    s32 a3;
    s32 b23;
    s32 b18;
    s32 b15;
    s32 b6;
    s32 b20;
    s32 b10;
    s32 a17;
    s32 a16;
    s32 b5;
    s32 b21;
    s32 b22;
    s32 a18;
    s32 b3;
    s32 b8;
    s32 a20;
    s32 b2;
    s32 b16;
    s32 b4;
    s32 b14;
    s32 a12;
    s32 a5;
    s32 a11;
    s32 a13;
    s32 x0;
    s32 a2;
    s32 a19;
    s32 a9;
    s32 b9;
    s32 b17;
    s32 j;
    s32 a8;
    s32 a15;
    s16 *p;

    p = blk;
    for (i = 0; i < 8; i++, p += 8) {
        x1 = p[1];
        x0 = p[0];
        if (x1 == 0 && (((u32 *)p)[1] | ((u32 *)p)[2] | ((u32 *)p)[3]) == 0) {
            if (x0 != 0) {
                dc = (x0 << 16) | (u16)x0;
                ((u32 *)p)[3] = dc;
                ((u32 *)p)[2] = dc;
                ((u32 *)p)[1] = dc;
                ((u32 *)p)[0] = dc;
            }
            continue;
        }
        a5 = p[2];
        x0 = x0 << 16;
        a9 = p[4];
        a1 = p[7];
        a4 = x1 - a1;
        a8 = p[6];
        a11 = a5 - a8;
        a2 = p[3];
        k3 = 0x16A0A;
        a17 = a11 * k3;
        a3 = p[5];
        a13 = x1 + a1;
        a7 = a3 - a2;
        a8 = a8 + a5;
        a2 = a2 + a3;
        a10 = a7 - a4;
        k1 = 0x11518;
        a6 = a4 * k1;
        k4 = 0x29CF6;
        a7 = a7 * k4;
        a9 = a9 << 16;
        a15 = x0 + a9;
        a8 = a8 << 16;
        a14 = a13 - a2;
        k2 = 0xC3EF;
        a12 = a10 * k2;
        a2 = a2 + a13;
        a17 = a17 - a8;
        a6 = a6 - a12;
        a16 = a15 + a8;
        a14 = a14 * k3;
        a18 = x0 - a9;
        a2 = a2 << 16;
        a19 = a18 + a17;
        a6 = a6 - a2;
        a18 = a18 - a17;
        a14 = a14 - a6;
        p[0] = (a16 + (a2 + 0x8000)) >> 16;
        a21 = -(a12 - a7) - a14;
        a20 = a15 - a8;
        p[1] = (a19 + (a6 + 0x8000)) >> 16;
        p[2] = (a18 + (a14 + 0x8000)) >> 16;
        p[3] = (a20 + (a21 + 0x8000)) >> 16;
        p[4] = ((a20 - a21) + 0x8000) >> 16;
        p[5] = ((a18 - a14) + 0x8000) >> 16;
        p[6] = ((a19 - a6) + 0x8000) >> 16;
        p[7] = ((a16 - a2) + 0x8000) >> 16;
    }

    p = blk;
    j = 9;
    while (--j) {
        b1 = p[8];
        b6 = p[16];
        b2 = p[56];
        b3 = p[24];
        b4 = b1 - b2;
        b9 = p[48];
        b5 = p[40];
        b8 = b5 - b3;
        b3 = b3 + b5;
        b1 = b1 + b2;
        b13 = b8 - b4;
        b11 = b6 - b9;
        b11 = b11 * 0x16A0A;
        b10 = p[0];
        b12 = b1 - b3;
        b9 = b9 + b6;
        b14 = b13 * 0xC3EF;
        b3 = b3 + b1;
        b15 = p[32];
        b19 = b8 * 0x29CF6;
        b10 = b10 << 16;
        b15 = b15 << 16;
        b9 = b9 << 16;
        b17 = b10 + b15;
        b7 = b4 * 0x11518;
        b16 = b7 - b14;
        b12 = b12 * 0x16A0A;
        b3 = b3 << 16;
        b20 = b17 + b9;
        b18 = b10 - b15;
        b16 = b16 - b3;
        b11 = b11 - b9;
        b12 = b12 - b16;
        b21 = b18 + b11;
        b23 = b17 - b9;
        p[0] = (b20 + (b3 + 0x200000)) >> 22;
        b22 = b18 - b11;
        b24 = -(b14 - b19) - b12;
        p[8] = (b21 + (b16 + 0x200000)) >> 22;
        p[16] = (b22 + (b12 + 0x200000)) >> 22;
        p[24] = (b23 + (b24 + 0x200000)) >> 22;
        p[32] = ((b23 - b24) + 0x200000) >> 22;
        p[40] = ((b22 - b12) + 0x200000) >> 22;
        p[48] = ((b21 - b16) + 0x200000) >> 22;
        p[56] = ((b20 - b3) + 0x200000) >> 22;
        p++;
    }
}

s32 fn_8026C168(void);

