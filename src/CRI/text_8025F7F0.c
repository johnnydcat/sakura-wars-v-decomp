/* Functions from 0x8025F7F0 to 0x8026097C, a part of text_8025DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8025F7F0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8025F7F0_MEMBERS \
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
typedef struct S_criProcess8026E334_8025F7F0 { S_criProcess8026E334_8025F7F0_MEMBERS } S_criProcess8026E334_8025F7F0;
/* S8025F81C: first parameter of fn_8025F81C; merged: S80260324 */
#define S8025F81C_MEMBERS \
    u8 p0[0x18]; \
    u32 *f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    u8 *f24;
typedef struct S8025F81C { S8025F81C_MEMBERS } S8025F81C;
/* S8025FE6C: first parameter of fn_8025FE6C; merged: S8026077C */
#define S8025FE6C_MEMBERS \
    u8 p0[0x18]; \
    u32 *f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    u8 *f24; \
    u8 *f28;
typedef struct S8025FE6C { S8025FE6C_MEMBERS } S8025FE6C;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24 S8025F81C_f24;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define S8025F81C_f24_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10;
struct S8025F81C_f24 { S8025F81C_f24_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_2 S8025F81C_f24_2;
#define S8025F81C_f24_2_MEMBERS \
    u64 f0; \
    u64 f8; \
    u8 f10;
struct S8025F81C_f24_2 { S8025F81C_f24_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_3 S8025F81C_f24_3;
#define S8025F81C_f24_3_MEMBERS \
    u16 f0; \
    u8 p2[0xC]; \
    u16 fE;
struct S8025F81C_f24_3 { S8025F81C_f24_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_4 S8025F81C_f24_4;
#define S8025F81C_f24_4_MEMBERS \
    u8 p0[0xF]; \
    u8 fF;
struct S8025F81C_f24_4 { S8025F81C_f24_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_5 S8025F81C_f24_5;
#define S8025F81C_f24_5_MEMBERS \
    u8 unused;
struct S8025F81C_f24_5 { S8025F81C_f24_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_6 S8025F81C_f24_6;
#define S8025F81C_f24_6_MEMBERS \
    u8 unused;
struct S8025F81C_f24_6 { S8025F81C_f24_6_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_7 S8025F81C_f24_7;
#define S8025F81C_f24_7_MEMBERS \
    u8 unused;
struct S8025F81C_f24_7 { S8025F81C_f24_7_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_8 S8025F81C_f24_8;
#define S8025F81C_f24_8_MEMBERS \
    u8 unused;
struct S8025F81C_f24_8 { S8025F81C_f24_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_9 S8025F81C_f24_9;
#define S8025F81C_f24_9_MEMBERS \
    u8 unused;
struct S8025F81C_f24_9 { S8025F81C_f24_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8025F81C_f24_10 S8025F81C_f24_10;
#define S8025F81C_f24_10_MEMBERS \
    u8 unused;
struct S8025F81C_f24_10 { S8025F81C_f24_10_MEMBERS };

static inline u32 AvgPel8025A8D0(u32 a, u32 b) {
 u32 x = a ^ b;
 u32 lo = (x & 0x01010101) + (a & b);
 return lo + ((x & 0xFEFEFEFE) >> 1);
}

s32 fn_8027E748(s32, s32);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

/* This file's data (.rodata 0x803D1600-0x803D1648, .bss 0x80473A00-0x80473E58). */

const s32 lbl_803D1600[4] = { 0, 0, 0, 0 };

/* permuter-derived source (register colouring of the block-address set-up); fn_8025E06C does the lookups */

M2C_UNK fn_8025F7F0(s32 *arg0) {

    s32 a = lbl_803D1600[0];
    s32 b = lbl_803D1600[1];
    s32 c = lbl_803D1600[2];
    s32 d = lbl_803D1600[3];

    arg0[13] = a;
    arg0[14] = b;
    arg0[15] = c;
    arg0[16] = d;
}

#pragma pack(push, 1)
typedef struct T_fn_8025F81C_p {
    u8 pad0[0x1];
    u32 f1;
    u32 f5;
    u32 f9;
    u32 fD;
} T_fn_8025F81C_p;
#pragma pack(pop)
#pragma pack(push, 2)
typedef struct T_fn_8025F81C_p_2 {
    u8 pad0[0x2];
    u32 f2;
    u32 f6;
    u32 fA;
} T_fn_8025F81C_p_2;
#pragma pack(pop)
#pragma pack(push, 1)
typedef struct T_fn_8025F81C_p_3 {
    u8 pad0[0x3];
    u32 f3;
    u32 f7;
    u32 fB;
} T_fn_8025F81C_p_3;
#pragma pack(pop)
void fn_8025F81C(S8025F81C *arg0) {
    u8 *a;

    a = arg0->f24;
    __dcbt(a, 0);
    switch ((u32) a & 7) {
    case 0: {
        u64 *dst = ((u64 *)arg0->f18);
        s32 stride = arg0->f20 & ~7;
        u8 *p;
        u64 x0, x1, y0, y1;
        x0 = ((S8025F81C_f24_2 *)a)->f0; x1 = ((S8025F81C_f24_2 *)a)->f8; p = a + stride;
        y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[0] = x0; dst[8] = x1;
        p += stride; x0 = ((S8025F81C_f24_2 *)p)->f0; x1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[1] = y0; dst[9] = y1;
        p += stride; y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[2] = x0; dst[10] = x1;
        p += stride; x0 = ((S8025F81C_f24_2 *)p)->f0; x1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[3] = y0; dst[11] = y1;
        p += stride; y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[4] = x0; dst[12] = x1;
        p += stride; x0 = ((S8025F81C_f24_2 *)p)->f0; x1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[5] = y0; dst[13] = y1;
        p += stride; y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[6] = x0; dst[14] = x1;
        p += stride; x0 = ((S8025F81C_f24_2 *)p)->f0; x1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[7] = y0; dst[15] = y1;
        p += stride; y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[16] = x0; dst[24] = x1;
        p += stride; x0 = ((S8025F81C_f24_2 *)p)->f0; x1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[17] = y0; dst[25] = y1;
        p += stride; y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[18] = x0; dst[26] = x1;
        p += stride; x0 = ((S8025F81C_f24_2 *)p)->f0; x1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[19] = y0; dst[27] = y1;
        p += stride; y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[20] = x0; dst[28] = x1;
        p += stride; x0 = ((S8025F81C_f24_2 *)p)->f0; x1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[21] = y0; dst[29] = y1;
        p += stride; y0 = ((S8025F81C_f24_2 *)p)->f0; y1 = ((S8025F81C_f24_2 *)p)->f8;
        dst[22] = x0; dst[30] = x1;
        dst[23] = y0; dst[31] = y1;
        return;
    }
    case 4: {
        u32 *dst = arg0->f18;
        s32 stride = arg0->f20 & ~3;
        u8 *p;
        u32 w0, w1, w2, w3;
        w0 = ((S8025F81C_f24 *)a)->f0; w1 = ((S8025F81C_f24 *)a)->f4; w2 = ((S8025F81C_f24 *)a)->f8; w3 = ((S8025F81C_f24 *)a)->fC; p = a + stride;
        dst[0] = w0; dst[1] = w1; dst[16] = w2; dst[17] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[2] = w0; dst[3] = w1; dst[18] = w2; dst[19] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[4] = w0; dst[5] = w1; dst[20] = w2; dst[21] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[6] = w0; dst[7] = w1; dst[22] = w2; dst[23] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[8] = w0; dst[9] = w1; dst[24] = w2; dst[25] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[10] = w0; dst[11] = w1; dst[26] = w2; dst[27] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[12] = w0; dst[13] = w1; dst[28] = w2; dst[29] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[14] = w0; dst[15] = w1; dst[30] = w2; dst[31] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[32] = w0; dst[33] = w1; dst[48] = w2; dst[49] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[34] = w0; dst[35] = w1; dst[50] = w2; dst[51] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[36] = w0; dst[37] = w1; dst[52] = w2; dst[53] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[38] = w0; dst[39] = w1; dst[54] = w2; dst[55] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[40] = w0; dst[41] = w1; dst[56] = w2; dst[57] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[42] = w0; dst[43] = w1; dst[58] = w2; dst[59] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC; p += stride;
        dst[44] = w0; dst[45] = w1; dst[60] = w2; dst[61] = w3;
        w0 = ((S8025F81C_f24 *)p)->f0; w1 = ((S8025F81C_f24 *)p)->f4; w2 = ((S8025F81C_f24 *)p)->f8; w3 = ((S8025F81C_f24 *)p)->fC;
        dst[46] = w0; dst[47] = w1; dst[62] = w2; dst[63] = w3;
        return;
    }
    case 2:
    case 6: {
        s32 stride;
        s32 i;
        u32 *dst;
        u32 a0,a1,a2,a3;
        u8 *p = a;
        dst = arg0->f18;
        stride = arg0->f20;
        for (i = 0; i < 16; i++) {
            a0 = ((S8025F81C_f24_3 *)p)->f0; a1 = ((T_fn_8025F81C_p_2 *)p)->f2;
            a2 = ((T_fn_8025F81C_p_2 *)p)->f6; a3 = ((T_fn_8025F81C_p_2 *)p)->fA;
            a0 = (a0 << 16) | (a1 >> 16);
            a1 = (a1 << 16) | (a2 >> 16);
            a2 = (a2 << 16) | (a3 >> 16);
            a3 = (a3 << 16) | ((S8025F81C_f24_3 *)p)->fE;
            p += stride & ~1;
            dst[0] = a0;
            dst[1] = a1;
            dst[16] = a2;
            dst[17] = a3;
            dst += 2;
            if (i == 7) dst += 16;
        }
        return;
    }
    case 1:
    case 5: {
        s32 stride;
        s32 i;
        u32 *dst;
        u32 a0,a1,a2,a3;
        u8 *p = a;
        dst = arg0->f18;
        stride = arg0->f20;
        for (i = 0; i < 16; i++) {
            __dcbt(p, stride);
            a0 = M2C_FIELD(p, u32 *, -1); a1 = ((T_fn_8025F81C_p_3 *)p)->f3;
            a2 = ((T_fn_8025F81C_p_3 *)p)->f7; a3 = ((T_fn_8025F81C_p_3 *)p)->fB;
            a0 = (a0 << 8) | (a1 >> 24);
            a1 = (a1 << 8) | (a2 >> 24);
            a2 = (a2 << 8) | (a3 >> 24);
            a3 = (a3 << 8) | ((S8025F81C_f24_4 *)p)->fF;
            p += stride;
            dst[0] = a0;
            dst[1] = a1;
            dst[16] = a2;
            dst[17] = a3;
            dst += 2;
            if (i == 7) dst += 16;
        }
        return;
    }
    case 3:
    case 7: {
        s32 stride;
        s32 i;
        u32 *dst;
        u32 a0,a1,a2,a3,a4;
        u8 *p = a;
        dst = arg0->f18;
        stride = arg0->f20;
        for (i = 0; i < 16; i++) {
            __dcbt(p, stride);
            a0 = M2C_FIELD(p, u32 *, -3);
            a1 = ((T_fn_8025F81C_p *)p)->f1; a2 = ((T_fn_8025F81C_p *)p)->f5;
            a3 = ((T_fn_8025F81C_p *)p)->f9; a4 = ((T_fn_8025F81C_p *)p)->fD;
            p += stride;
            dst[0] = (a0 << 24) | (a1 >> 8);
            dst[1] = (a1 << 24) | (a2 >> 8);
            a2 = (a2 << 24) | (a3 >> 8);
            dst[16] = a2;
            dst[17] = (a3 << 24) | (a4 >> 8);
            dst += 2;
            if (i == 7) dst += 16;
        }
        return;
    }
    }
}

void fn_8025FE6C(S8025FE6C *arg0) {
u32 a4,b4; s32 i; u32 a0,b0,a1,b1,a2,b2,a3,b3; u32 y3,x3;
u32 *out; u8 *a,*b; s32 stride;
b=arg0->f28; a=arg0->f24;
out=arg0->f18; stride=arg0->f20;
__dcbt(b,0);
switch((u32)a&3) {
case 0: { for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
out[16]=AvgPel8025A8D0(a2,b2); out[17]=AvgPel8025A8D0(a3,b3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
case 1: { a-=1; b-=1; for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);

a0=(a0<<8)|(a1>>24); b0=(b0<<8)|(b1>>24);
a1=(a1<<8)|(a2>>24); b1=(b1<<8)|(b2>>24);
a2=(a2<<8)|(a3>>24); b2=(b2<<8)|(b3>>24);
x3=(a3<<8)|*(u8*)(a+16); y3=(b3<<8)|*(u8*)(b+16);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
out[16]=AvgPel8025A8D0(a2,b2); out[17]=AvgPel8025A8D0(x3,y3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
case 2: { a-=2; b-=2; for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u16*)(a+2); b0=*(u16*)(b+2); a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);

a0=(a0<<16)|(a1>>16); b0=(b0<<16)|(b1>>16);
a1=(a1<<16)|(a2>>16); b1=(b1<<16)|(b2>>16);
a2=(a2<<16)|(a3>>16); b2=(b2<<16)|(b3>>16);
x3=(a3<<16)|*(u16*)(a+16); y3=(b3<<16)|*(u16*)(b+16);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
out[16]=AvgPel8025A8D0(a2,b2); out[17]=AvgPel8025A8D0(x3,y3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
case 3: { a-=3; b-=3; for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);
a4=*(u32*)(a+16); a4=(u32)(u32)a4; b4=*(u32*)(b+16); b4=(u32)(u32)b4; /* x=(u32)(u32)x: a second definition (extra web) the colouring needs; a plain load differs, no natural form found */
a0=(a0<<24)|(a1>>8); b0=(b0<<24)|(b1>>8);
a1=(a1<<24)|(a2>>8); b1=(b1<<24)|(b2>>8);
a2=(a2<<24)|(a3>>8); b2=(b2<<24)|(b3>>8);
x3=(a3<<24)|(a4>>8); y3=(b3<<24)|(b4>>8);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
out[16]=AvgPel8025A8D0(a2,b2); out[17]=AvgPel8025A8D0(x3,y3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
}
}

void fn_80260324(S8025F81C *arg0) {
u32 w30;
s32 i3;
u32 v00;
u32 v10;
u32 v03;
u32 w31;
u32 v21;
s32 i1;
u32 v11;
u32 a0;
s32 i0;
s32 i2;
u32 v22;
u32 c0;
u32 v23;
u32 w11;
u32 w10;
u32 v20;
u32 v02;
u32 v12;
u32 b3;
u32 a1;
u32 w32;
u32 w22;
u32 w33;
u32 f2;
u32 b1;
u32 w23;
u32 d0;
u32 *dst;
u32 v13;
u32 w21;
u32 c3;
u32 w20;
u32 w12;
u32 b2;
u32 a2;
u32 b0;
u32 v01;
u8 *p;
u32 w13;
u32 d3;
s32 stride;
u32 c1;
u32 c2;
u32 d1;
u32 f3;
u32 f1;
u32 d2;
u32 f0;
u32 a3;
 p=arg0->f24;
 dst=arg0->f18;
 stride=arg0->f20;
 switch((u32)p&3) {
case 0:
for(i0=0;i0<16;i0++){
__dcbt(p,stride);
a0=((S8025F81C_f24 *)p)->f0;b0=((S8025F81C_f24 *)p)->f4;c0=((S8025F81C_f24 *)p)->f8;d0=((S8025F81C_f24 *)p)->fC;f0=((S8025F81C_f24_2 *)p)->f10;
v03=(d0<<8)|f0;
v00=(a0<<8)|(b0>>24);
v01=(b0<<8)|(c0>>24);
v02=(c0<<8)|(d0>>24);
dst[0]=AvgPel8025A8D0(a0,v00);
dst[1]=AvgPel8025A8D0(b0,v01);
dst[16]=AvgPel8025A8D0(c0,v02);
dst[17]=AvgPel8025A8D0(d0,v03);
p+=stride;dst+=2;if(i0==7)dst+=16;
}
break;
case 1:
p-=1;
for(i1=0;i1<16;i1++){
__dcbt(p,stride);
a1=((S8025F81C_f24 *)p)->f0;b1=((S8025F81C_f24 *)p)->f4;c1=((S8025F81C_f24 *)p)->f8;d1=((S8025F81C_f24 *)p)->fC;f1=((S8025F81C_f24 *)p)->f10;
v10=(a1<<8)|(b1>>24);
w10=(a1<<16)|(b1>>16);
v11=(b1<<8)|(c1>>24);
w11=(b1<<16)|(c1>>16);
dst[0]=AvgPel8025A8D0(v10,w10);
dst[1]=AvgPel8025A8D0(v11,w11);
v12=(c1<<8)|(d1>>24);
w12=(c1<<16)|(d1>>16);
v13=(d1<<8)|(f1>>24);
w13=(d1<<16)|(f1>>16);
dst[16]=AvgPel8025A8D0(v12,w12);
dst[17]=AvgPel8025A8D0(v13,w13);
p+=stride;dst+=2;if(i1==7)dst+=16;
}
break;
case 2:
p-=2;
for(i2=0;i2<16;i2++){
__dcbt(p,stride);
a2=((S8025F81C_f24 *)p)->f0;b2=((S8025F81C_f24 *)p)->f4;c2=((S8025F81C_f24 *)p)->f8;d2=((S8025F81C_f24 *)p)->fC;f2=((S8025F81C_f24 *)p)->f10;
v20=(a2<<16)|(b2>>16);
w20=(a2<<24)|(b2>>8);
v21=(b2<<16)|(c2>>16);
w21=(b2<<24)|(c2>>8);
dst[0]=AvgPel8025A8D0(v20,w20);
dst[1]=AvgPel8025A8D0(v21,w21);
v22=(c2<<16)|(d2>>16);
w22=(c2<<24)|(d2>>8);
v23=(d2<<16)|(f2>>16);
w23=(d2<<24)|(f2>>8);
dst[16]=AvgPel8025A8D0(v22,w22);
dst[17]=AvgPel8025A8D0(v23,w23);
p+=stride;dst+=2;if(i2==7)dst+=16;
}
break;
case 3:
p-=3;
for(i3=0;i3<16;i3++){
__dcbt(p,stride);
a3=((S8025F81C_f24 *)p)->f0;b3=((S8025F81C_f24 *)p)->f4;c3=((S8025F81C_f24 *)p)->f8;d3=((S8025F81C_f24 *)p)->fC;f3=((S8025F81C_f24 *)p)->f10;
w30=(a3<<24)|(b3>>8);
w31=(b3<<24)|(c3>>8);
w32=(c3<<24)|(d3>>8);
w33=(d3<<24)|(f3>>8);
dst[0]=AvgPel8025A8D0(w30,b3);
dst[1]=AvgPel8025A8D0(w31,c3);
dst[16]=AvgPel8025A8D0(w32,d3);
dst[17]=AvgPel8025A8D0(w33,f3);
p+=stride;dst+=2;if(i3==7)dst+=16;
}
break;
}
}

/* b11x: Wz8026077C(0).v folds away but adds pre-optimisation instructions, so mwcc's hidden 100-instruction
   block split in fn_8026077C falls right after the out[1] store (as in the target). */
typedef struct W8026077C { s32 v; } W8026077C;
static inline W8026077C Wz8026077C(s32 x) { W8026077C w; w.v = x; return w; }
#pragma opt_propagation off

void fn_8026077C(S8025FE6C *arg0) {
u32 t8;
u32 x9;
u32 y9;
u32 p5;
u32 p6;
u32 x16;
u32 t12;
u32 w9;
u32 w10;
u32 p15;
u32 t13;
u32 t15;
u32 u15;
u32 t14;
u32 y16;
u32 t7;
u32 t6;
u32 x8;
u32 y8;
u32 t5;
u32 x7;
u32 y7;
u32 t4;
u32 x6;
u32 y13;
u32 x13;
u32 t11;
u32 t3;
u32 x15;
u32 y15;
u32 t10;
u32 t2;
u32 x12;
u32 y12;
u32 t9;
u32 x11;
u32 x10;
u32 t1;
u32 x3;
u32 y3;
u32 x4;
u32 y4;
u32 x14;
u32 p9;
u32 p10;
u32 p4;
u32 y14;
u32 y11;
u32 p11;
u32 p12;
u32 p1;
u32 p2;
u32 p3;
u32 y6;
u32 x5;
u32 y5;
u32 y10;
u32 t0;
u32 x0;
u32 y0;
u32 x1;
u32 x2;
u32 y2;
u32 p7;
u32 y1;
s32 count;
u32 *out;
u8 *a;
u8 *b;
s32 stride;
u32 p0;
u32 p8;
    a=arg0->f24;
    b=arg0->f28;
    out=arg0->f18;
    stride=arg0->f20;
    for(count=0;count<16;count++) {
        __dcbt(b,stride);
        x0=a[0]; y0=b[0]; t0=y0+x0;
        x1=a[1+Wz8026077C(0).v]; y1=b[1]; t1=y1+x1; p0=t1+t0+2;
        x2=a[2+Wz8026077C(0).v]; y2=b[2]; t2=y2+x2; p1=t2+t1+2;
        x3=a[3+Wz8026077C(0).v]; y3=b[3]; t3=y3+x3; p2=t3+t2+2;
        x4=a[4+Wz8026077C(0).v]; y4=b[4]; t4=y4+x4; p3=t4+t3+2;
        x5=a[5+Wz8026077C(0).v]; y5=b[5]; t5=y5+x5; p4=t5+t4+2;
        x6=a[6]; y6=b[6]; t6=y6+x6; p5=t6+t5+2;
        x7=a[7]; y7=b[7]; t7=y7+x7; p6=t7+t6+2;
        x8=a[8]; y8=b[8]; t8=y8+x8; p7=t8+t7+2;
        x9=a[9]; y9=b[9];
        out[0]=__rlwimi(((p2)<<6)&0xFF00,p3,30,24,31) | __rlwimi(((p1)<<14)&0xFF0000,p0,22,0,7);
        out[1]=__rlwimi(((p6)<<6)&0xFF00,p7,30,24,31) | __rlwimi(((p5)<<14)&0xFF0000,p4,22,0,7);
        t9=y9+x9; p8=t9+t8+2;
        x10=a[10]; y10=b[10]; t10=y10+x10; p9=t10+t9+2;
        x11=a[11]; y11=b[11]; t11=y11+x11; p10=t11+t10+2;
        x12=a[12]; y12=b[12]; t12=y12+x12; p11=t12+t11+2;
        x13=a[13]; y13=b[13]; t13=y13+x13; p12=t13+t12+2;
        x14=a[14]; y14=b[14]; t14=y14+x14;
        x15=a[15]; y15=b[15]; t15=y15+x15;
        x16=a[16]; y16=b[16]; u15=x16+t15; p15=u15+y16+2;
        w10=((p11>>2)&0xFF)|((p10<<6)&0xFF00); w9=((p8<<22)&0xFF000000)|((p9<<14)&0xFF0000); out[16]=w10|w9;
        out[17]=__rlwimi((((t15+t14+2))<<6)&0xFF00,p15,30,24,31) | __rlwimi((((t14+t13+2))<<14)&0xFF0000,p12,22,0,7);
        a+=stride; b+=stride; out+=2;
        if(count==7) out+=16;
    }
}

/* non-intra: quant is materialised in its own register, the forced-odd level lives in val */

typedef struct T_criProcess8026E334_vt {
    u8 pad0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} T_criProcess8026E334_vt;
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
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8025F7F0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8025F7F0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8025F7F0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_8025F7F0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8025F7F0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8025F7F0 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8025F7F0 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8025F7F0 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8025F7F0 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    void *vt;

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
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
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

void fn_8026EC24(s32 arg0, s32 arg1);

