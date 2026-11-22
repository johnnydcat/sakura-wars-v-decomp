/* Functions from 0x80398158 to 0x80399ADC, a part of text_80396AC8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8039828C.h"
#include "cls/S80398588.h"
/* structs of this unit (struct conversion, hgen) */
/* S80398158: first parameter of fn_80398158; merged: S8039838C */
#define S80398158_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80398158 { S80398158_MEMBERS } S80398158;
/* S80398168: first parameter of fn_80398168 */
#define S80398168_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S80398168 { S80398168_MEMBERS } S80398168;
/* S80398170: first parameter of fn_80398170, fn_803985B8 */
#define S80398170_MEMBERS \
    s32 f0; \
    u16 f4; \
    u16 f6; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    s32 f18;
typedef struct S80398170 { S80398170_MEMBERS } S80398170;
/* S803981D4: first parameter of fn_803981D4 */
#define S803981D4_MEMBERS \
    s32 f0; \
    s16 f4; \
    s16 f6; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s8 f20; \
    s8 f21; \
    s8 f22; \
    s8 f23; \
    s8 f24; \
    s8 f25; \
    s8 f26; \
    s8 f27; \
    s8 f28; \
    s8 f29; \
    s8 f2A; \
    u8 p2B[0x1]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x2]; \
    s16 f4A; \
    s16 f4C; \
    s16 f4E; \
    s16 f50; \
    s16 f52; \
    s16 f54; \
    s16 f56; \
    s32 f58;
typedef struct S803981D4 { S803981D4_MEMBERS } S803981D4;
/* S80398268: first parameter of fn_80398268 */
#define S80398268_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s8 f14; \
    u8 p15[0x1]; \
    s16 f16;
typedef struct S80398268 { S80398268_MEMBERS } S80398268;
/* S80398380: first parameter of fn_80398380 */
#define S80398380_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
typedef struct S80398380 { S80398380_MEMBERS } S80398380;
/* S803983A8: first parameter of fn_803983A8 */
#define S803983A8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S803983A8 { S803983A8_MEMBERS } S803983A8;
/* S803983B0: first parameter of fn_803983B0 */
#define S803983B0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S803983B0 { S803983B0_MEMBERS } S803983B0;
/* S803983B8: first parameter of fn_803983B8 */
#define S803983B8_MEMBERS \
    u8 p0[0x4]; \
    u16 f4;
typedef struct S803983B8 { S803983B8_MEMBERS } S803983B8;
/* S803983C0: first parameter of fn_803983C0 */
#define S803983C0_MEMBERS \
    u8 p0[0x6]; \
    u16 f6;
typedef struct S803983C0 { S803983C0_MEMBERS } S803983C0;
/* S80398434: first parameter of fn_80398434 */
#define S80398434_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
typedef struct S80398434 { S80398434_MEMBERS } S80398434;
/* S803984B8: first parameter of fn_803984B8 */
#define S803984B8_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    u8 f20;
typedef struct S803984B8 { S803984B8_MEMBERS } S803984B8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056EAF0 T_lbl_8056EAF0;
#define T_lbl_8056EAF0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct T_lbl_8056EAF0 { T_lbl_8056EAF0_MEMBERS };

typedef struct PaletteDesc98D20 { u32 type,bits,count,size; } PaletteDesc98D20;

/* .rodata of this file (0x803DB600-0x803DB790), in ROM order */

const PaletteDesc98D20 lbl_803DB600[4] = {{0x10, 0x10, 0x10, 0x20}, {0x20, 0x20, 0x10, 0x40}, {0x10, 0x10, 0x100, 0x200}, {0x20, 0x20, 0x100, 0x400}};
const u16 lbl_803DB640[0x20] = {0x80, 0x80, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x80, 0x40, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x40, 0x40, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x40, 0x20, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0};
const u32 lbl_803DB680[0xC] = {0x1, 0x1, 0x1, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x7, 0x0};
const u16 lbl_803DB6B0[0x20] = {0x0, 0x4, 0x8, 0xC, 0x1, 0x5, 0x9, 0xD, 0x2, 0x6, 0xA, 0xE, 0x3, 0x7, 0xB, 0xF, 0x4, 0x0, 0xC, 0x8, 0x5, 0x1, 0xD, 0x9, 0x6, 0x2, 0xE, 0xA, 0x7, 0x3, 0xF, 0xB};
const u16 lbl_803DB6F0[0x40] = {0x0, 0x4, 0x8, 0xC, 0x10, 0x14, 0x18, 0x1C, 0x1, 0x5, 0x9, 0xD, 0x11, 0x15, 0x19, 0x1D, 0x2, 0x6, 0xA, 0xE, 0x12, 0x16, 0x1A, 0x1E, 0x3, 0x7, 0xB, 0xF, 0x13, 0x17, 0x1B, 0x1F, 0x4, 0x0, 0xC, 0x8, 0x14, 0x10, 0x1C, 0x18, 0x5, 0x1, 0xD, 0x9, 0x15, 0x11, 0x1D, 0x19, 0x6, 0x2, 0xE, 0xA, 0x16, 0x12, 0x1E, 0x1A, 0x7, 0x3, 0xF, 0xB, 0x17, 0x13, 0x1F, 0x1B};
const u16 lbl_803DB770[0x10] = {0x0, 0x8, 0x1, 0x9, 0x2, 0xA, 0x3, 0xB, 0x4, 0xC, 0x5, 0xD, 0x6, 0xE, 0x7, 0xF};

s32 fn_80388C88(void);


void fn_80398158(S80398158 *arg0, s32 arg1) {
    arg0->f8 = (s32) (arg0->f8 | arg1);
}

void fn_80398168(S80398168 *arg0, s32 arg1) {
    arg0->f10 = arg1;
}

M2C_UNK fn_80398170(S80398170 *arg0, s32 arg1, s32 arg2) {
    void fn_80382D68(s32, s32);
    u32 t = arg1 & 0xF;

    if (t == 3) {
        arg0->f14 = 6;
    } else if (t == 2) {
        arg0->f14 = 4;
    } else if (t == 1) {
        arg0->f14 = 3;
    } else if (t == 0) {
        arg0->f14 = 0;
    } else {
        fn_80382D68(3, 0x1B);
    }
}

void fn_803981D4(S803981D4 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f6 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f21 = 0;
    arg0->f22 = 0;
    arg0->f23 = 0;
    arg0->f24 = 0;
    arg0->f2C = 0;
    arg0->f4A = 0;
    arg0->f25 = 0;
    arg0->f30 = 0;
    arg0->f4C = 0;
    arg0->f26 = 0;
    arg0->f34 = 0;
    arg0->f4E = 0;
    arg0->f27 = 0;
    arg0->f38 = 0;
    arg0->f50 = 0;
    arg0->f28 = 0;
    arg0->f3C = 0;
    arg0->f52 = 0;
    arg0->f29 = 0;
    arg0->f40 = 0;
    arg0->f54 = 0;
    arg0->f2A = 0;
    arg0->f44 = 0;
    arg0->f56 = 0;
    arg0->f58 = 0;
}

void fn_80398268(S80398268 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f16 = 0;
}

s32 fn_8039828C(S8039828C *arg0, s32 arg1, u8 *arg2) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_80382D68(s32, s32);
    s32 fn_80399ADC(void *, s32, void *);
    s32 fn_803A193C(void *, s32, void *);
    u8 *p;

    if (fn_8039B1D0((s32 *) arg2) != 'HTSF') {
        fn_80382D68(3, 8);
        return 0;
    }
    arg0->fC = (u16) ((s32) arg2 + ((s32) arg2 << 1));
    p = fn_8039B1D8(arg2);
    while (1) {
        switch (fn_8039B1D0((s32 *) p)) {
        case 'GBIX':
            p += 0x10;
            break;
        case 'PVRT':
            return fn_80399ADC(arg0, arg1, p);
        case 'HTSF':
            return fn_803A193C(arg0, arg1, p);
        default:
            fn_80382D68(3, 0x1B);
            return 0;
        }
    }
}

s32 fn_80398380(S80398380 *arg0) {
    return arg0->f1C & 0x8000;
}

s32 fn_8039838C(S80398158 *arg0) {
    return arg0->f8 & 0x8000;
}

void fn_80398398(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x5C);
}

void fn_803983A0(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x18);
}

s32 fn_803983A8(S803983A8 *arg0) {
    return arg0->f4;
}

s32 fn_803983B0(S803983B0 *arg0) {
    return arg0->fC;
}

u16 fn_803983B8(S803983B8 *arg0) {
    return arg0->f4;
}

u16 fn_803983C0(S803983C0 *arg0) {
    return arg0->f6;
}

void fn_803983C8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK DCStoreRange(s32, s32);
    void fn_8039EBFC(void);

    fn_8039EBFC();
    DCStoreRange(arg0, arg2);
}

void fn_8039840C(s32 *arg0, s32 arg1, s32 arg2) {
    void fn_80382D68(s32, s32);

    if (arg0 == NULL || arg1 == 0) {
        fn_80382D68(3, 0x1B);
        return;
    }
    arg0[0] = arg1;
    arg0[1] = arg2;
}

s32 fn_80398434(S80398434 *arg0) {
    void *fn_8039C840(void);
    f32 fn_8039C84C(void);
    f32 fn_8039C854(void);
    extern u8 lbl_8056EAF0[720];

    fn_8039C840();
    arg0->f14 = ((T_lbl_8056EAF0 *)lbl_8056EAF0)->f8;
    arg0->f4 = fn_8039C84C();
    arg0->f6 = fn_8039C854();
    arg0->fC = ((T_lbl_8056EAF0 *)lbl_8056EAF0)->fC;
    arg0->f1C |= 0xC000;
    return 1;
}

s32 fn_803984B8(S803984B8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_80382D68(s32, s32);
    M2C_UNK fn_80398F60();

    arg1 &= 0xF;
    arg0->f1C = 0;
    if (arg1 == 3) {
        arg0->f20 = 0x20;
        arg0->f14 = 6;
    } else if (arg1 == 2) {
        arg0->f20 = 0x10;
        arg0->f14 = 4;
    } else if (arg1 == 1) {
        arg0->f20 = 8;
        arg0->f14 = 9;
    } else if (arg1 == 0) {
        arg0->f20 = 4;
        arg0->f14 = 8;
    } else {
        fn_80382D68(3, 0x1B);
        return 0;
    }
    fn_80398F60(arg0, arg1, arg5, arg2, arg3, arg4);
    return 1;
}

s32 fn_80398588(S80398588 *arg0, s32 arg1) {
    M2C_UNK fn_80398D20();

    arg0->f8 = 0;
    fn_80398D20(arg0, arg1 & 0xF);
    return 1;
}

s32 fn_803985B8(S80398170 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80314B80(u16, u16, s32, u8, s32);
    M2C_UNK fn_80398170(S80398170 *, s32, s32);

    fn_80398170(arg0, arg1, arg4);
    arg0->f0 = 0;
    arg0->f4 = arg2;
    arg0->f6 = arg3;
    arg0->f18 = 0;
    arg0->fC = fn_80314B80(arg2, arg3, arg0->f14, arg4, 0);
    return 1;
}

void fn_80398640(s32 arg0) {
    extern s32 lbl_80570B90;
    lbl_80570B90 = arg0;
}

s32 fn_80398648(void) {
    extern s32 lbl_80570B90;
    return lbl_80570B90;
}

typedef struct TextureInfo8F60 { u8 pad0[4];u16 width,height;u8 pad8[12];u32 format;u32 pad18;u32 flags;u8 bits,mips,logw,logh;u8 sizes[7];u8 pad2b;u8 *levels[7];u16 total,offsets[7];u32 unk58; } TextureInfo8F60;

void fn_80398650(s32 arg0, s32 arg1, u8 arg2) {
    ((u8 *) arg1)[arg0] = arg2;
}

void fn_80398658(u16 *arg0, s32 arg1, u16 *arg2, s32 arg3) {
    u16 raw = arg2[arg3];
    u32 v = (u16) __lhbrx(&raw, 0);
    u32 b;
    u32 g;
    u32 r;
    u8 a;
    u16 out;
    a = -((v >> 15) & 1);
    r = ((v >> 7) & 0xF8) | 3;
    g = ((v >> 2) & 0xF8) | 3;
    b = ((v << 3) & 0xF8) | 3;
    if (a >= 0xE0) {
        u32 greenBlue = ((b << 7) & 0x7C00) | ((g << 2) & 0x3E0);
        u32 redAlpha = ((r >> 3) & 31) | 0x8000;
        out = greenBlue | redAlpha;
    } else {
        out = ((((b << 4) & 0xF00) | (g & 0xF0)) | ((r >> 4) & 15)) | ((a << 7) & 0x7000);
    }
    arg0[arg1] = out;
}

void fn_803986D4(u32 *arg0, s32 arg1, u32 *arg2, s32 arg3) {
    u32 c;
    u8 a;
    u32 v;

    c = arg2[arg3];
    a = c;
    v = (s32) (255.0f * (f32) a / 128.0f) << 24;
    v = __rlwimi(v, c, 24, 8, 15);
    v = __rlwimi(v, c, 24, 16, 23);
    v = __rlwimi(v, c, 24, 24, 31);
    arg0[arg1] = v;
}


void fn_80398738(s32 arg0, u8 *arg1, u32 arg2, u32 arg3, void (*arg4)(s32, s32, s32)) {
    u8 *p;
    u32 y;
    u32 x;
    s32 n;
    s32 src;

    n = 0;
    src = 0;
    for (y = 0; y < arg3; y++) {
        p = arg1 + src;
        for (x = 0; x < arg2; x++) {
            arg4(arg0, n, *p);
            n++;
            src++;
            p++;
        }
    }
}

void fn_803987C8(s32 arg0, u8 *arg1, s32 arg2, u32 arg3, void (*arg4)(s32, s32, u8)) {
    
    s32 odd;
    u32 limit;
    s32 row;
    u32 y;
    u32 x;
    s32 base;
    u32 hi;
    u32 lo;
    s32 off;

    limit = arg2 * 2;
    for (y = 0, odd = 0; y < arg3; odd++, y += 2) {
        base = arg2 * ((y & ~3) + (odd & 1));
        row = y & 4;
        for (x = 0; x < limit; x++, arg1++) {
            hi = x >> 5;
            lo = x & 0x1F;
            if (row == 0) {
                off = hi * 16 + lbl_803DB6B0[lo];
            } else if (lo & 1) {
                off = hi * 16 + lbl_803DB6B0[lo - 1];
            } else {
                off = hi * 16 + lbl_803DB6B0[lo + 1];
            }
            arg4(arg0, arg2 * ((x & 1) * 2) + (off + base), *arg1);
        }
    }
}

void fn_803988D0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32, s32)) {
    u32 count;
    u32 i;
    s32 n;

    count = (u32) (arg3 * arg2) >> 1;
    i = 0;
    n = 0;
    while (i < count) {
        arg4(arg0, n, arg1[i] & 0xF);
        arg4(arg0, n + 1, (arg1[i] >> 4) & 0xF);
        i++;
        n += 2;
    }
}

void fn_80398960(s32 arg0, u8 *src, u32 width, u32 height, void (*plot)(s32, s32, s32)) {
    
    s32 rowStride4 = width * 4;
    s32 rowStride128 = width << 7;
    s32 colBase;
    s32 rowBase;
    u32 y, x, k;
    s32 flip;
    s32 blkBase;
    s32 base29;
    s32 base28;
    u32 j, i, m;
    u32 n;
    s32 nib;
    s32 tbl;
    s32 addr;

    rowBase = 0;
    for (y = 0; y < height; y += 0x80) {
        colBase = rowBase;
        for (x = 0; x < 0x80; x += 0x20) {
            blkBase = colBase;
            for (k = 0; k < 0x10; k += 4) {
                flip = k & 4;
                for (j = 0; j < 2; j++) {
                    base29 = blkBase + j * width;
                    for (i = 0; i < width; i += 0x80, base29 += 0x80) {
                        base28 = base29;
                        for (m = 0; m < 0x80; m += 0x10, base28 += width * 16) {
                            if (!flip) {
                                for (n = 0; n < 0x40; n += 2, src++) {
                                    nib = src[0] & 0xF;
                                    tbl = lbl_803DB6F0[n];
                                    addr = base28 + tbl;
                                    plot(arg0, addr, nib);
                                    nib = (src[0] >> 4) & 0xF;
                                    tbl = lbl_803DB6F0[n + 1];
                                    addr = tbl + (base28 + width * 2);
                                    plot(arg0, addr, nib);
                                }
                            } else {
                                for (n = 0; n < 0x40; n += 2, src++) {
                                    nib = src[0] & 0xF;
                                    tbl = lbl_803DB6F0[n + 1];
                                    addr = base28 + tbl;
                                    plot(arg0, addr, nib);
                                    nib = (src[0] >> 4) & 0xF;
                                    tbl = lbl_803DB6F0[n];
                                    addr = tbl + (base28 + width * 2);
                                    plot(arg0, addr, nib);
                                }
                            }
                        }
                    }
                }
                blkBase += rowStride4;
            }
            colBase += 0x20;
        }
        rowBase += rowStride128;
    }
}

void fn_80398B74(s32 arg0, s32 arg1, u32 arg2, u32 arg3, void (*arg4)(s32, s32, s32, s32)) {
    u32 y;
    u32 x;
    s32 n;
    s32 src;

    n = 0;
    src = 0;
    for (y = 0; y < arg3; y++) {
        for (x = 0; x < arg2; x++) {
            arg4(arg0, n, arg1, src);
            n++;
            src++;
        }
    }
}

void fn_80398C00(s32 arg0,s32 arg1,u32 width,u32 height,M2C_UNK (*callback)(s32,s32,s32,s32)) {

u32 y;
s32 row,offset;
u16 *table;
u32 a,b,x;
s32 col,pos;
u32 c,d;
s32 index,base;
index=0;
base=0;
for(y=0;y<height;y+=64) {
row=base;
for(a=0;a<64;a+=16) {
b=0;
offset=0;
do {
col=row+offset;
for(x=0;x<width;) {
pos=col;
for(c=0;c<64;c+=8) {
table=((u16 *)lbl_803DB770);
for(d=0;d<16;) {
callback(arg0,pos+*table,arg1,index);
d++;
index++;
table++;
}
pos+=width*8;
}
x+=64;
col+=64;
}
b++;
offset+=width;
} while(b<8);
row+=16;
}
base+=width*64;
}
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
s32 fn_80398D20(S80398588 *arg0, s32 arg1, u8 *arg2);

s32 fn_80398D20(S80398588 *arg0, s32 arg1, u8 *arg2)
{
  void fn_8039EBFC();
  void DCFlushRange(void *, u32);
  u8 second[512];
  u8 first[512];
  u32 i;
  u32 index;
  u32 size;
  u32 offset;
  u32 flushSize;
  const u32 *desc = (const u32 *) (&lbl_803DB600[arg1]);
  u8 *plane1;
  u8 *plane2;
  arg0->fC = arg2;
  arg0->f8 |= 0x8000;
  arg0->f14 = desc[1];
  arg0->f16 = desc[2];
  arg0->f10 = arg2 + (desc[3] >> 1);
  if ((u8) desc[1] == 32)
  {
    plane1 = first;
    plane2 = second;
    for (offset = 0, i = 0; i < (arg0->f16); offset += 2, i++)
    {
      s32 alpha;
      f32 f;
      if ((arg0->f16) > 16)
      {
        index = ((i & 0xE7) | ((i << 1) & 0x10)) | ((i >> 1) & 8);
      }
      else
      {
        index = i;
      }
      f = 255.0f * ((f32) arg2[(index * 4) + 3]);
      alpha = (s32) (f / 128.0f);
      plane1[offset] = arg2[(index * 4) + 1];
      plane1[offset + 1] = arg2[(index * 4) + 0];
      plane2[offset] = alpha;
      plane2[offset + 1] = arg2[(index * 4) + 2];
    }

    size = lbl_803DB600[arg1].size >> 1;
    fn_8039EBFC(arg0->fC, plane1, size);
    fn_8039EBFC(arg0->f10, plane2, size);
  }
  else
  {
    u16 *src;
    u16 *dest;
    u16 raw[1];
    u32 j;
    u32 idx;
    u32 bytes = desc[3];
    plane1 = first;
    dest = (u16 *) plane1;
    src = raw;
    for (j = 0; j < (arg0->f16); dest++, j++)
    {
      if ((arg0->f16) > 16)
      {
        idx = ((j & 0xE7) | ((j << 1) & 0x10)) | ((j >> 1) & 8);
      }
      else
      {
        idx = j;
      }
      {
        u32 v;
        u32 b;
        u32 g;
        u32 r;
        u8 a;
        u16 out;
        raw[0] = ((u16 *) arg2)[idx];
        v = (u16) __lhbrx(src, 0);
        a = -((v >> 15) & 1);
        r = ((v >> 7) & 0xF8) | 3;
        g = ((v >> 2) & 0xF8) | 3;
        b = ((v << 3) & 0xF8) | 3;
        if (a >= 0xE0)
        {
          u32 greenBlue = ((b << 7) & 0x7C00) | ((g << 2) & 0x3E0);
          u32 redAlpha = ((r >> 3) & 31) | 0x8000;
          out = greenBlue | redAlpha;
        }
        else
        {
          out = ((((b << 4) & 0xF00) | (g & 0xF0)) | ((r >> 4) & 15)) | ((a << 7) & 0x7000);
        }
        *dest = out;
      }
    }

    fn_8039EBFC(arg0->fC, plane1, bytes);
  }
  flushSize = lbl_803DB600[arg1].size;
  DCFlushRange(arg0->fC, flushSize);
  return flushSize;
}
M2C_UNK fn_80398F60(TextureInfo8F60 *tex,u32 format,s32 dataArg,s32 widthArg,u32 height,s32 mip);

s32 fn_80399ADC(void *arg0, s32 arg1, void *arg2);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

void * fn_8039C840(void);

f32 fn_8039C84C(void);

f32 fn_8039C854(void);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039EBFC(void);

s32 fn_803A193C(void *arg0, s32 arg1, void *arg2);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma push
#pragma force_active on
s32 lbl_80570B90 = 0;  /* 0x80570B90 */
#pragma pop

/* ---- functions 0x80398F60-0x80399ADC (was text_80398F60.c): the same original file ---- */


extern const PaletteDesc98D20 lbl_803DB600[4];
extern const u16 lbl_803DB640[0x20];
extern const u32 lbl_803DB680[0xC];
extern const u16 lbl_803DB6B0[0x20];
extern const u16 lbl_803DB6F0[0x40];
extern const u16 lbl_803DB770[0x10];

#pragma opt_strength_reduction on
M2C_UNK fn_80398F60(TextureInfo8F60 *tex,u32 format,s32 dataArg,s32 widthArg,u32 height,s32 mip){
s32 n;u32 x;u32 y;u32 row,group,col,tile;u32 pos;
u8 *src;u8 *q;u32 width=widthArg;u8 *data=(u8*)dataArg;
void DCFlushRange(void*,u32);void fn_8039EBFC();

u16 plane1[16],plane2[16];
u32 bytes;u32 i;s32 offset;
bytes=(tex->bits*(width*height))>>3;
tex->width=width;tex->height=height;tex->unk58=0;
tex->logw=0;for(i=width-1;i;i>>=1)tex->logw++;
tex->logh=0;for(i=height-1;i;i>>=1)tex->logh++;
if(mip)tex->mips=lbl_803DB680[tex->logw];else tex->mips=1;
if(data){
src=(u8*)fn_80388C88();
if(tex->format==9){
if(!(tex->flags&0x80)||height<64||width<128)fn_80398738((s32)src,data,width,height,(void(*)(s32,s32,s32))fn_80398650);
else fn_803987C8((s32)src,data,width,height,fn_80398650);
{n=0;
for(y=0;y<height;y++){x=0;if(width){row=y&3;group=y>>2;for(;x<width;n++,x++){col=x&7;tile=x>>3;pos=((tile+group*((width+7)>>3))<<5)+(col+row*8);data[pos]=src[n];}}}}
}else if(tex->format==8){
if(!(tex->flags&0x80)||height<128||width<128)fn_803988D0((s32)src,data,width,height,(void(*)(s32,s32,s32))fn_80398650);
else fn_80398960((s32)src,data,width,height,(void(*)(s32,s32,s32))fn_80398650);
{n=0;
for(y=0;y<height;y++){x=0;if(width)for(;x<width;x++){u8 value=src[n++];pos=(((x>>3)+(y>>3)*((width+7)>>3))<<5)+(((x>>1)&3)+(y&7)*4);if(!(x&1)){u32 old=data[pos]&15;data[pos]=old|(value<<4);}else{u32 old=data[pos]&240;data[pos]=old|value;}}}}
}else if(tex->format==4){
if(!(tex->flags&0x80)||height<64||width<64)fn_80398B74((s32)src,(s32)data,width,height,(void(*)(s32,s32,s32,s32))fn_80398658);
else fn_80398C00((s32)src,(s32)data,width,height,(M2C_UNK(*)(s32,s32,s32,s32))fn_80398658);
{n=0;
for(y=0;y<height;y++){x=0;if(width){row=y&3;group=y>>2;for(;x<width;n++,x++){col=x&3;tile=x>>2;pos=((tile+group*((width+3)>>2))<<5)+(col+row*4);((u16*)data)[pos]=((u16*)src)[n];}}}}
}else if(tex->format==6 && (tex->flags&0x80)){
u8 *block;
fn_80398B74((s32)src,(s32)data,width,height,(void(*)(s32,s32,s32,s32))fn_803986D4);
block=data;q=src;
{n=0;
for(y=0;y<height;y++){x=0;if(width)for(;x<width;x++){pos=(((x>>2)+(y>>2)*((width+3)>>2))<<4)+((x&3)+(y&3)*4);if(pos>(width*height))pos=n;((u32*)data)[pos]=*(u32*)q;q+=4;n++;}}
if(height>8||width>8)for(y=0;y<height;y++)for(x=0;x<width;x+=16){u16 *p=(u16*)block;for(i=0;i<16;i++){plane1[i]=*p++;plane2[i]=*p++;}fn_8039EBFC(block,plane1,32);fn_8039EBFC(block+32,plane2,32);block+=64;}
}}
DCFlushRange(data,(tex->bits*(width*height))>>3);
}
{u32 minw=lbl_803DB640[format*8],minh=lbl_803DB640[format*8+1];offset=0;
for(i=0;i<tex->mips;i++){
u32 w;u8 bits;u32 h;
tex->levels[i]=data;tex->offsets[i]=offset;
{u8 size=width>>6;tex->sizes[i]=size;if(!size)tex->sizes[i]=1;}
bits=tex->bits;{u32 sz=(u32)(bits*width);data+=(((sz*height)>>3)+15)&~15;}
if(width==height){w=width;h=height;}else if(width<height){w=width;if(width<minw)w=minw;h=height;}else{w=width;if(width<minw)w=minw;h=height;if(height<minh)h=minh;}
{u32 sz=(u32)(bits*w);offset+=(u16)((((sz*h)>>3)+255)>>8);}
if(width>1)width>>=1;if(height>1)height>>=1;
}}
for(;i<7;i++){tex->levels[i]=0;tex->offsets[i]=0;tex->sizes[i]=0;}
{u32 flags=tex->flags;tex->total=offset;tex->flags=(flags|0x8000)|(format&15);}return bytes;
}

