/* Functions from 0x8025DE08 to 0x8025F7F0, a part of text_8025DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8025DE08_20AC: what S_criProcess8026E334_8025DE08.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_8025DE08: first parameter of criProcess8026E334 */
/* S8025DEBC: first parameter of MPVUMC_InitOutRfb */
/* S8025DFF0: first parameter of MPVUMC_Intra, fn_8025E1F4, fn_8025E2F8, fn_8025E3FC, mpvumc_OneReadMb, MPVUMC_PpicSkipped, fn_8025F704 */
typedef struct T_fn_8025E518_arg4 T_fn_8025E518_arg4;
typedef struct T_fn_8025E518_arg3 T_fn_8025E518_arg3;
typedef struct T_fn_8025E518_sub T_fn_8025E518_sub;
typedef struct T_fn_8025E67C_arg1 T_fn_8025E67C_arg1;
#define S8025E83C_MEMBERS \
    u8 *f0; \
    s16 *f4; \
    u32 *f8; \
    u32 *fC;
typedef struct S8025E83C { S8025E83C_MEMBERS } S8025E83C;
#define T_fn_8025E518_arg4_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 f1C; \
    u8 p20[0x4];
struct T_fn_8025E518_arg4 { T_fn_8025E518_arg4_MEMBERS };
#define T_fn_8025E518_arg3_MEMBERS \
    union { struct { s32 f0; s32 f4; s32 f8; }; u8 *plane[3]; }; \
    s16 fC; \
    s16 fE;
struct T_fn_8025E518_arg3 { T_fn_8025E518_arg3_MEMBERS };
#define T_fn_8025E518_sub_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    s32 f24; \
    s32 f28;
struct T_fn_8025E518_sub { T_fn_8025E518_sub_MEMBERS };
#define T_fn_8025E67C_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    u8 p20[0x4]; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C;
struct T_fn_8025E67C_arg1 { T_fn_8025E67C_arg1_MEMBERS };
#define S8025DFF0_MEMBERS \
    u8 p0[0x9C0]; \
    u8 *f9C0; \
    u8 p9C4[0x88]; \
    T_fn_8025E518_sub fA4C; \
    u8 pA78[0x18]; \
    S8025E83C fA90; \
    T_fn_8025E67C_arg1 fAA0; \
    u8 pAD0[0x4C]; \
    s32 fB1C; \
    u8 pB20[0x3C]; \
    s32 fB5C; \
    s32 fB60; \
    s32 fB64; \
    u8 pB68[0x88]; \
    T_fn_8025E518_arg3 fBF0; \
    T_fn_8025E518_arg3 fC00; \
    s32 fC10; \
    s32 fC14; \
    s32 fC18; \
    union { struct { s16 fC1C; s16 fC1E; }; s32 fC1C_w; }; \
    s32 fC20; \
    u8 pC24[0x10]; \
    s32 fC34; \
    s32 fC38; \
    s32 fC3C; \
    union { struct { s16 fC40; s16 fC42; }; s32 fC40_w; }; \
    u8 pC44[0x30]; \
    void *fC74; \
    u8 pC78[0x18]; \
    T_fn_8025E518_arg4 fC90; \
    T_fn_8025E518_arg4 fCB4; \
    s32 fCD8; \
    s32 fCDC; \
    s32 fCE0; \
    u8 pCE4[0x8]; \
    s32 fCEC;
typedef struct S8025DFF0 { S8025DFF0_MEMBERS } S8025DFF0;
/* S8025E83C: first parameter of mpvumc_BiMakeMb, mpvumc_OneMakeMb */
/* pointee structs (pointer analysis, s58) */

static inline void CriOffsets8025E2F8(s32 *offsets, s32 x, s32 y, s16 *size) {
 s32 y8, y16, x16, x8;
 x8=x*8; x16=x*16; y8=y*8; y16=y*16;
 offsets[0]=y8+x8*size[0];
 offsets[1]=y16+x16*size[1];
}

void MPVMC08_OneRef1p_TuneC(void *arg0);

void fn_8025A8D0(void *arg0);
void fn_8025AD5C(void *arg0);

void fn_8025AF9C(void *arg0);

#pragma use_lmw_stmw on

/* This file's data (.rodata 0x803D1600-0x803D1648, .bss 0x80473A00-0x80473E58). */

void *mpvumc_oneref[8];
void *mpvumc_oneref_y[8];

 /* forward, inverse */
void fn_8025DE0C(void);

void fn_8025DE08(void) {
    fn_8025DE0C();
}

void fn_8025DE0C(void) {
    extern void MPVMC08_OneRef1p_TuneC();
    extern void fn_8025A8D0();
    extern void fn_8025AD5C();
    extern void fn_8025AF9C();
    extern void fn_8025F81C();
    extern void fn_8025FE6C();
    extern void fn_80260324();
    extern void MPVMC16_OneRef4p_TuneC();

    mpvumc_oneref[0] = MPVMC08_OneRef1p_TuneC;
    mpvumc_oneref[1] = fn_8025AD5C;
    mpvumc_oneref[2] = fn_8025A8D0;
    mpvumc_oneref[3] = fn_8025AF9C;
    mpvumc_oneref[4] = MPVMC08_OneRef1p_TuneC;
    mpvumc_oneref[5] = fn_8025AD5C;
    mpvumc_oneref[6] = fn_8025A8D0;
    mpvumc_oneref[7] = fn_8025A8D0;
    mpvumc_oneref_y[0] = fn_8025F81C;
    mpvumc_oneref_y[1] = fn_80260324;
    mpvumc_oneref_y[2] = fn_8025FE6C;
    mpvumc_oneref_y[3] = MPVMC16_OneRef4p_TuneC;
    mpvumc_oneref_y[4] = fn_8025F81C;
    mpvumc_oneref_y[5] = fn_80260324;
    mpvumc_oneref_y[6] = fn_8025FE6C;
    mpvumc_oneref_y[7] = fn_8025FE6C;
}

void MPVUMC_Finish(void) {

}

void MPVUMC_InitOutRfb(S8025DFF0 *arg0) {
    s32 v5, v6, v7;
    s16 b, a;
    s32 s9, s10, v0;
    s32 q9, q10, w9, w10;
    s32 h9, h10, base;

    v5 = arg0->fC18;
    v0 = arg0->fC20;
    s9 = arg0->fB5C;
    s10 = arg0->fB60;
    if (v5 != 0) {
        v6 = arg0->fC10;
        if (v6 != 0) {
            v7 = arg0->fC14;
            if (v7 != 0) {
                if (!(v5 & 0x1F) && !(v6 & 0x1F) && !(v7 & 0x1F) &&
                    (u32) v5 != (u32) v6 && (u32) v5 != (u32) v7 && (u32) v6 != (u32) v7) {
                    a = arg0->fC1E;
                    if (a > 0) {
                        b = arg0->fC1C;
                        if (b > 0 && a <= 0x4000 && b <= 0x4000 && !(a & 0x1F) && !(b & 0x1F)) {
                            arg0->fC34 = v6;
                            arg0->fC38 = v7;
                            arg0->fC3C = v5;
                            arg0->fC40_w = arg0->fC1C_w;
                            return;
                        }
                    }
                }
            }
        }
    }
    q9 = (s9 + 0xF) / 0x10;
    w9 = q9 * 0x10;
    arg0->fC3C = v0;
    h9 = (w9 + 0x1F) / 0x20 * 0x20;
    h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
    q10 = (s10 + 0xF) / 0x10;
    w10 = q10 * 0x10;
    arg0->fC42 = h9;
    arg0->fC40 = h10;
    base = v0 + w10 * h9;
    arg0->fC34 = base;
    arg0->fC38 = base + (w10 / 2) * h10;
}

void fn_8025DFEC(void) {

}

static void mpvumc_OutputIntra6blk(s16 *src, u32 *blk, u8 *table);
/* permuter-derived source (register colouring of the block-address set-up); mpvumc_OutputIntra6blk does the lookups */
#pragma opt_propagation off
void MPVUMC_Intra(S8025DFF0 *arg0)
{
  short new_var;
  s32 a;
  s32 h10;
  s32 new_var4;
  u8 *new_var2;
  s32 b;
  s32 h9;
  s32 b8;
  s32 *new_var3;
  int new_var5;
  s32 c;
  s32 y;
  a = arg0->fCDC;
  new_var3 = &arg0->fC3C;
  b = arg0->fCE0;
  h9 = arg0->fC42;
  new_var5 = a * 8;
  do
  {
    h10 = arg0->fC40;
    b8 = b * 8;
    c = b8 + (new_var5 * h10);
    new_var = h9;
    new_var4 = a;
    arg0->fAA0.f4 = (arg0->fC34) + c;
    y = ((*new_var3) + (b * 16)) + ((new_var4 << 4) * new_var);
    arg0->fAA0.fC = (arg0->fC38) + c;
    arg0->fAA0.f14 = y;
    arg0->fAA0.f1C = y + 8;
    arg0->fAA0.f24 = y + (h9 * 8);
  }
  while (0);
  {
    arg0->fAA0.f2C = (y + ((arg0->fC42) * 8)) + 8;
    ;
    mpvumc_OutputIntra6blk((s16 *) arg0, (u32 *) (((u8 *) arg0) + 0xAA0), arg0->f9C0);
  }
}
#pragma opt_propagation reset
#define Q8025E06C(o,d) { u8 p0, p1, p2, p3; p0 = table[src[o+0]]; p1 = table[src[o+1]]; p2 = table[src[o+2]]; p3 = table[src[o+3]]; \
 dst[d+0] = p0; dst[d+1] = p1; dst[d+2] = p2; dst[d+3] = p3; }
#define ROW8025E06C(o) Q8025E06C(o,0) Q8025E06C(o+4,4)
static void mpvumc_OutputIntra6blk(s16 *src, u32 *blk, u8 *table) {
    s32 stride; s32 n; u8 *dst; s32 i; struct { u32 *p; } b;
    b.p = blk + 1;
    for (n = 6; n > 0; n--) {
        dst = (u8 *)b.p[0]; stride = b.p[1]; b.p += 2;
        if (((u32)dst & 0x1F) == 0) {
            for (i = 0; i < 8; i++) {
                __dcbz(dst, 0);
                ROW8025E06C(0)
                src += 8;
                dst += stride;
            }
        } else {
            for (i = 0; i < 4; i++) {
                ROW8025E06C(0)
                dst += stride;
                ROW8025E06C(8)
                src += 16;
                dst += stride;
            }
        }
    }
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void fn_8025E1F4(S8025DFF0 *arg0) {
void mpvumc_OneReadMb();
void mpvumc_OneMakeMb(S8025E83C *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,b8;
T_fn_8025E67C_arg1 *q2;
CriOffsets8025E2F8(offsets,arg0->fCDC,arg0->fCE0,&arg0->fBF0.fC);
mpvumc_OneReadMb(arg0,(s32)arg0->fA90.f8,offsets,&arg0->fBF0,&arg0->fC90);
q2=&arg0->fAA0;
a=arg0->fCDC;
b=arg0->fCE0;
a8=a*8; a*=16; b8=b*8;
offsets[0]=b8+a8*arg0->fC40;
offsets[1]=b*16+a*arg0->fC42;
c=arg0->fC38;
q2->f4=arg0->fC34+offsets[0];
q2->fC=c+offsets[0];
d=arg0->fC3C+offsets[1];
q2->f14=d;
e=d+arg0->fC42*8;
q2->f1C=d+8;
q2->f24=e;
q2->f2C=e+8;
mpvumc_OneMakeMb(&arg0->fA90,q2,arg0->fCEC);
}

void fn_8025E2F8(S8025DFF0 *arg0) {
 void mpvumc_OneReadMb();
 void mpvumc_OneMakeMb(S8025E83C *,void *,s32);
 s32 offsets[2];
 s32 a,b,c,e,d;
 s32 a8,b8;
 T_fn_8025E67C_arg1 *q2;
 CriOffsets8025E2F8(offsets,arg0->fCDC,arg0->fCE0,&arg0->fC00.fC);
 mpvumc_OneReadMb(arg0,(s32)arg0->fA90.f8,offsets,&arg0->fC00,&arg0->fCB4);
 q2=&arg0->fAA0;
 a=arg0->fCDC;
 b=arg0->fCE0;
 a8=a*8; a*=16; b8=b*8;
 offsets[0]=b8+a8*arg0->fC40;
 offsets[1]=b*16+a*arg0->fC42;
 c=arg0->fC38;
 q2->f4=arg0->fC34+offsets[0];
 q2->fC=c+offsets[0];
 d=arg0->fC3C+offsets[1];
 q2->f14=d;
 e=d+arg0->fC42*8;
 q2->f1C=d+8;
 q2->f24=e;
 q2->f2C=e+8;
 mpvumc_OneMakeMb(&arg0->fA90,q2,arg0->fCEC);
}

void fn_8025E3FC(S8025DFF0 *arg0) {
void mpvumc_OneReadMb();
void mpvumc_BiMakeMb(S8025E83C *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,b8;
T_fn_8025E67C_arg1 *dst;
CriOffsets8025E2F8(offsets,arg0->fCDC,arg0->fCE0,&arg0->fBF0.fC);
mpvumc_OneReadMb(arg0,(s32)arg0->fA90.f8,offsets,&arg0->fBF0,&arg0->fC90);
mpvumc_OneReadMb(arg0,(s32)arg0->fA90.fC,offsets,&arg0->fC00,&arg0->fCB4);
dst=&arg0->fAA0;
a=arg0->fCDC;
b=arg0->fCE0;
a8=a*8; a*=16; b8=b*8;
offsets[0]=b8+a8*arg0->fC40;
offsets[1]=b*16+a*arg0->fC42;
c=arg0->fC38;
dst->f4=arg0->fC34+offsets[0];
dst->fC=c+offsets[0];
d=arg0->fC3C+offsets[1];
dst->f14=d;
e=d+arg0->fC42*8;
dst->f1C=d+8;
dst->f24=e;
dst->f2C=e+8;
mpvumc_BiMakeMb(&arg0->fA90,dst,arg0->fCEC);
}
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void mpvumc_OneReadMb(S8025DFF0 *arg0,s32 arg1,s32 *arg2,T_fn_8025E518_arg3 *arg3,T_fn_8025E518_arg4 *arg4);
void mpvumc_OneReadMb(S8025DFF0 *arg0,s32 arg1,s32 *arg2,T_fn_8025E518_arg3 *arg3,T_fn_8025E518_arg4 *arg4) {

typedef void (*McFn)(void *);
u8 *tf;
u8 *tg;
s32 hyb;
s32 hys;
s32 hxs;
s32 a0;
u8 *bg;
u8 *bf;
u32 hy;
u32 hx;
s32 yb;
s32 m16;
s32 ptr;
u32 y;
s32 hxb;
s32 rowg;
s32 xb;
s32 cxi;
s32 cyi;
s32 lx;
s32 ly;
s32 rowf;
s32 stride0;
s32 stride1;
s32 ys;
s32 xs;
s32 a1;
s32 off0;
s32 off1;
T_fn_8025E518_sub *sub;
McFn f;
McFn g;
s32 dy;
s32 dx;
u32 x;
s32 mode;
sub=&arg0->fA4C;
y=arg4->f1C;
x=arg4->f18;
mode=arg0->fB1C;
xs=(s32)x>>1;
hx=(x>>31)+x;
hy=(y>>31)+y;
ys=(s32)y>>1;
m16=mode*16;
a1=arg2[1];
yb=(y*8)&8;
a0=arg2[0];
bg=(u8 *)mpvumc_oneref_y;
bf=(u8 *)mpvumc_oneref;
tg=bg+m16;
tf=bf+m16;
hxs=(s32)hx>>2;
hyb=(hy*4)&8;
dy=x&1;
hys=(s32)hy>>2;
xb=(x*4)&4;
rowg=yb+(s32)tg;
dx=(hx>>1)&1;
stride0=arg3->fC;
hxb=(hx*2)&4;
rowf=hyb+(s32)tf;
stride1=arg3->fE;
f=*(McFn *)(hxb+rowf);
cxi=a0+hxs;
cyi=hys*stride0;
g=*(McFn *)(xb+rowg);
lx=a1+xs;
sub->f20=stride0;
dx&=mode;
ly=ys*stride1;
sub->f18=arg1;
off0=cyi+cxi;
off1=ly+lx;
dy&=mode;
ptr=arg3->f0+off0;
sub->f24=ptr;
sub->f28=ptr+(stride0+dx);
f(sub);
sub->f18=arg1+0x40;
ptr=arg3->f4+off0;
sub->f24=ptr;
sub->f28=ptr+(stride0+dx);
f(sub);
sub->f20=stride1;
sub->f18=arg1+0x80;
ptr=arg3->f8+off1;
sub->f24=ptr;
sub->f28=ptr+(dy+stride1);
g(sub);
}
#pragma pop
void mpvumc_OneMakeMb(S8025E83C *arg0,void *arg,s32 flags);
void mpvumc_OneMakeMb(S8025E83C *arg0,void *arg,s32 flags) {
 u32 *arg1=(u32*)arg;
 u8 *table; u8 *dst; u32 *src; s16 *delta; u32 stride; s32 block,i;
 delta=arg0->f4;src=arg0->f8;table=arg0->f0;
 arg1++;
 for(block=0;block<6;block++,flags<<=1) {
 dst=(u8*)arg1[0];stride=arg1[1];arg1+=2;
 if(flags>=0) {
 u64 *d=(u64*)dst;
 u64 *p=(u64*)src;
 u64 b,c,e;
 s32 step=stride>>3;
 delta+=64;
 for(i=0;i<2;i++) {
 b=p[1];c=p[2];e=p[3];
 *d=p[0];d+=step;*d=b;d+=step;*d=c;d+=step;*d=e;d+=step;p+=4;
 }
 src+=16;
 } else {
 for(i=0;i<8;i++) {
 u32 a=src[0];
 *(u32*)dst= ((table[(u8)a+delta[3]]|(table[(u8)(a>>8)+delta[2]]<<8))|((table[(a>>24)+delta[0]]<<24)|(table[(u8)(a>>16)+delta[1]]<<16)));
 a=src[1];src+=2;
 *(u32*)(dst+4)=((table[(u8)a+delta[7]]|(table[(u8)(a>>8)+delta[6]]<<8))|((table[(a>>24)+delta[4]]<<24)|(table[(u8)(a>>16)+delta[5]]<<16)));
 delta+=8;dst+=stride;
 }
 }
 }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void mpvumc_BiMakeMb(S8025E83C *arg0, void *arg1, s32 arg2);
void mpvumc_BiMakeMb(S8025E83C *arg0, void *arg1, s32 arg2) {
    /* optimizer-off code: statements are in the original's (hand-scheduled) instruction order */
    u32 a0;
    u8 *clip;
    u32 *src0;
    u32 *src1;
    u32 *dst;
    s16 *dc;
    s32 pitch;
    u32 *blk;
    s32 n;
    s32 i;
    u32 b0; u32 h, m, l; s32 ah, bh, am, bm;
    u32 b1; s32 dA1, dB1; u32 h1, m1, l1; s32 ah1, bh1, am1, bm1;
    u32 b2; u32 h2, m2, l2; s32 ah2, bh2, am2, bm2;
    u32 b3; s32 dA3, dB3; u32 h3, m3, l3; s32 ah3, bh3, am3, bm3;

    dc = arg0->f4;
    src0 = arg0->f8;
    src1 = arg0->fC;
    clip = arg0->f0;
    blk = (u32 *)((u8 *)arg1 + 4);
    for (n = 0; n < 6; n++, arg2 <<= 1) {
        dst = (u32 *)blk[0];
        pitch = blk[1];
        blk += 2;
        if (((u32)dst & 0x1F) == 0) {
            if (arg2 >= 0) {
                dc += 64;
                for (i = 0; i < 8; i++) {
                    a0 = src0[0];
                    b0 = src1[0];
                    __dcbz(dst, 0);
                    ah = a0 >> 24;
                    am = (a0 >> 16) & 255;
                    bh = b0 >> 24;
                    h = ah + 1;
                    bm = (b0 >> 16) & 255;
                    m = am + 1;
                    h += bh;
                    m += bm;
                    am = a0 & 255;
                    ah = (a0 >> 8) & 255;
                    a0 = src0[1];
                    l = am + 1;
                    bm = b0 & 255;
                    bh = (b0 >> 8) & 255;
                    b0 = src1[1];
                    l += bm;
                    h = (h << 23) & 0xFF000000;
                    m = (m << 15) & 0xFF0000;
                    am = (a0 >> 16) & 255;
                    m |= h;
                    h = ah + 1;
                    h += bh;
                    l = (l >> 1) & 255;
                    h = (h << 7) & 0xFF00;
                    ah = a0 >> 24;
                    h |= m;
                    m = am + 1;
                    l |= h;
                    bm = (b0 >> 16) & 255;
                    m += bm;
                    h = ah + 1;
                    bh = b0 >> 24;
                    ah = (a0 >> 8) & 255;
                    h += bh;
                    m = (m << 15) & 0xFF0000;
                    h = (h << 23) & 0xFF000000;
                    am = a0 & 255;
                    m |= h;
                    dst[0] = l;
                    bh = (b0 >> 8) & 255;
                    h = ah + 1;
                    h += bh;
                    bm = b0 & 255;
                    l = am + 1;
                    src0 += 2;
                    l += bm;
                    h = (h << 7) & 0xFF00;
                    l = (l >> 1) & 255;
                    src1 += 2;
                    h |= m;
                    l |= h;
                    dst[1] = l;
                    dst = (u32 *)((u8 *)dst + pitch);
                }
            } else {
                for (i = 0; i < 8; i++) {
                    a0 = src0[0];
                    b1 = src1[0];
                    ah1 = a0 >> 24;
                    am1 = (a0 >> 16) & 255;
                    dA1 = dc[0];
                    dB1 = dc[1];
                    __dcbz(dst, 0);
                    h1 = ah1 + 1;
                    bh1 = b1 >> 24;
                    m1 = am1 + 1;
                    h1 += bh1;
                    bm1 = (b1 >> 16) & 255;
                    m1 += bm1;
                    h1 >>= 1;
                    h1 += dA1;
                    ah1 = (a0 >> 8) & 255;
                    am1 = a0 & 255;
                    m1 >>= 1;
                    m1 += dB1;
                    h1 = clip[h1];
                    m1 = clip[m1];
                    bh1 = (b1 >> 8) & 255;
                    bm1 = b1 & 255;
                    l1 = am1 + 1;
                    a0 = src0[1];
                    l1 += bm1;
                    b1 = src1[1];
                    h1 <<= 24;
                    m1 = (m1 << 16) & 0xFF0000;
                    dA1 = dc[2];
                    m1 |= h1;
                    h1 = ah1 + 1;
                    h1 += bh1;
                    dB1 = dc[3];
                    h1 >>= 1;
                    l1 >>= 1;
                    h1 += dA1;
                    ah1 = a0 >> 24;
                    l1 += dB1;
                    h1 = clip[h1];
                    l1 = clip[l1];
                    am1 = (a0 >> 16) & 255;
                    h1 = (h1 << 8) & 0xFF00;
                    bh1 = b1 >> 24;
                    h1 |= m1;
                    m1 = am1 + 1;
                    l1 |= h1;
                    bm1 = (b1 >> 16) & 255;
                    h1 = ah1 + 1;
                    dA1 = dc[4];
                    h1 += bh1;
                    m1 += bm1;
                    dB1 = dc[5];
                    h1 >>= 1;
                    m1 >>= 1;
                    ah1 = (a0 >> 8) & 255;
                    dst[0] = l1;
                    h1 += dA1;
                    m1 += dB1;
                    am1 = a0 & 255;
                    h1 = clip[h1];
                    bh1 = (b1 >> 8) & 255;
                    m1 = clip[m1];
                    bm1 = b1 & 255;
                    l1 = am1 + 1;
                    h1 <<= 24;
                    m1 = (m1 << 16) & 0xFF0000;
                    dA1 = dc[6];
                    m1 |= h1;
                    h1 = ah1 + 1;
                    h1 += bh1;
                    l1 += bm1;
                    h1 >>= 1;
                    dB1 = dc[7];
                    h1 += dA1;
                    l1 >>= 1;
                    h1 = clip[h1];
                    l1 += dB1;
                    l1 = clip[l1];
                    src0 += 2;
                    h1 = (h1 << 8) & 0xFF00;
                    src1 += 2;
                    h1 |= m1;
                    dc += 8;
                    l1 |= h1;
                    dst[1] = l1;
                    dst = (u32 *)((u8 *)dst + pitch);
                }
            }
        } else if (arg2 >= 0) {
            dc += 64;
            for (i = 0; i < 8; i++) {
                    a0 = src0[0];
                    b2 = src1[0];
                    ah2 = a0 >> 24;
                    am2 = (a0 >> 16) & 255;
                    h2 = ah2 + 1;
                    bh2 = b2 >> 24;
                    h2 += bh2;
                    m2 = am2 + 1;
                    bm2 = (b2 >> 16) & 255;
                    ah2 = (a0 >> 8) & 255;
                    m2 += bm2;
                    am2 = a0 & 255;
                    a0 = src0[1];
                    l2 = am2 + 1;
                    bm2 = b2 & 255;
                    bh2 = (b2 >> 8) & 255;
                    l2 += bm2;
                    b2 = src1[1];
                    h2 = (h2 << 23) & 0xFF000000;
                    m2 = (m2 << 15) & 0xFF0000;
                    m2 |= h2;
                    l2 = (l2 >> 1) & 255;
                    h2 = ah2 + 1;
                    ah2 = a0 >> 24;
                    h2 += bh2;
                    am2 = (a0 >> 16) & 255;
                    h2 = (h2 << 7) & 0xFF00;
                    bh2 = b2 >> 24;
                    h2 |= m2;
                    m2 = am2 + 1;
                    l2 |= h2;
                    bm2 = (b2 >> 16) & 255;
                    h2 = ah2 + 1;
                    ah2 = (a0 >> 8) & 255;
                    h2 += bh2;
                    m2 += bm2;
                    h2 = (h2 << 23) & 0xFF000000;
                    am2 = a0 & 255;
                    m2 = (m2 << 15) & 0xFF0000;
                    dst[0] = l2;
                    m2 |= h2;
                    bh2 = (b2 >> 8) & 255;
                    h2 = ah2 + 1;
                    bm2 = b2 & 255;
                    l2 = am2 + 1;
                    src0 += 2;
                    h2 += bh2;
                    src1 += 2;
                    l2 += bm2;
                    h2 = (h2 << 7) & 0xFF00;
                    l2 = (l2 >> 1) & 255;
                    h2 |= m2;
                    l2 |= h2;
                    dst[1] = l2;
                    dst = (u32 *)((u8 *)dst + pitch);
            }
        } else {
            for (i = 0; i < 8; i++) {
                    a0 = src0[0];
                    b3 = src1[0];
                    ah3 = a0 >> 24;
                    am3 = (a0 >> 16) & 255;
                    h3 = ah3 + 1;
                    bh3 = b3 >> 24;
                    h3 += bh3;
                    m3 = am3 + 1;
                    bm3 = (b3 >> 16) & 255;
                    dA3 = dc[0];
                    m3 += bm3;
                    h3 >>= 1;
                    h3 += dA3;
                    dB3 = dc[1];
                    m3 >>= 1;
                    h3 = clip[h3];
                    m3 += dB3;
                    ah3 = (a0 >> 8) & 255;
                    m3 = clip[m3];
                    h3 <<= 24;
                    am3 = a0 & 255;
                    bh3 = (b3 >> 8) & 255;
                    m3 = (m3 << 16) & 0xFF0000;
                    bm3 = b3 & 255;
                    m3 |= h3;
                    h3 = ah3 + 1;
                    h3 += bh3;
                    l3 = am3 + 1;
                    a0 = src0[1];
                    l3 += bm3;
                    b3 = src1[1];
                    h3 >>= 1;
                    dA3 = dc[2];
                    l3 >>= 1;
                    dB3 = dc[3];
                    ah3 = a0 >> 24;
                    h3 += dA3;
                    am3 = (a0 >> 16) & 255;
                    l3 += dB3;
                    h3 = clip[h3];
                    l3 = clip[l3];
                    bh3 = b3 >> 24;
                    h3 = (h3 << 8) & 0xFF00;
                    bm3 = (b3 >> 16) & 255;
                    h3 |= m3;
                    m3 = am3 + 1;
                    m3 += bm3;
                    dA3 = dc[4];
                    l3 |= h3;
                    h3 = ah3 + 1;
                    h3 += bh3;
                    dB3 = dc[5];
                    h3 >>= 1;
                    m3 >>= 1;
                    dst[0] = l3;
                    h3 += dA3;
                    m3 += dB3;
                    am3 = a0 & 255;
                    h3 = clip[h3];
                    ah3 = (a0 >> 8) & 255;
                    m3 = clip[m3];
                    bh3 = (b3 >> 8) & 255;
                    h3 <<= 24;
                    dA3 = dc[6];
                    m3 = (m3 << 16) & 0xFF0000;
                    dB3 = dc[7];
                    m3 |= h3;
                    h3 = ah3 + 1;
                    h3 += bh3;
                    bm3 = b3 & 255;
                    l3 = am3 + 1;
                    src0 += 2;
                    h3 >>= 1;
                    src1 += 2;
                    l3 += bm3;
                    dc += 8;
                    h3 += dA3;
                    l3 >>= 1;
                    h3 = clip[h3];
                    l3 += dB3;
                    h3 = (h3 << 8) & 0xFF00;
                    l3 = clip[l3];
                    h3 |= m3;
                    l3 |= h3;
                    dst[1] = l3;
                    dst = (u32 *)((u8 *)dst + pitch);
            }
        }
    }
}

#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void MPVUMC_PpicSkipped(S8025DFF0 *arg0, s32 arg1) {
void mpvumc_PpicSkipMb(s32 *, T_fn_8025E518_arg3 *, T_fn_8025E518_arg3 *);
s32 pos[2];
s32 end;
s32 row8, row16, col16, col8;
s32 row, width, column;
s32 n = arg1 - 1;
end = arg0->fCD8;
arg0->fCD8 = end - n;
arg0->fCE0 -= n;
while (arg0->fCE0 < 0) {
row=arg0->fCDC;
column=arg0->fCE0;
width=arg0->fB64;
arg0->fCDC=row-1;
arg0->fCE0=column+width;
}
for (; arg0->fCD8 < end; arg0->fCD8++) {
row8=arg0->fCDC*8;
row16=arg0->fCDC*16;
col8=arg0->fCE0*8;
col16=arg0->fCE0*16;
pos[0] = col8 + row8 * arg0->fBF0.fC;
pos[1] = col16 + row16 * arg0->fBF0.fE;
mpvumc_PpicSkipMb(pos,&arg0->fBF0,&arg0->fC00);
if (++arg0->fCE0 >= arg0->fB64) {
arg0->fCE0 = 0;
arg0->fCDC++;
}
}
}
#pragma pop
void mpvumc_PpicSkipMb(s32 *arg0, T_fn_8025E518_arg3 *arg1, T_fn_8025E518_arg3 *arg2);
void mpvumc_PpicSkipMb(s32 *arg0, T_fn_8025E518_arg3 *arg1, T_fn_8025E518_arg3 *arg2) {
    s32 off;
    s32 n; s32 cn;
    u8 *d;
    u64 *s;
    u64 a, b;

#define Y_ROW_Z() \
    __dcbz(d, 0); a = *(u64 *)((u8 *)s); \
    __dcbz(d, n * 8); b = *(u64 *)(((u8 *)s) + n * 8); \
    *(u64 *)d = a; \
    *(u64 *)(d + n * 8) = b;
#define Y_ROW() \
    a = *(u64 *)((u8 *)s); b = *(u64 *)(((u8 *)s) + n * 8); \
    *(u64 *)d = a; \
    *(u64 *)(d + n * 8) = b;
#define Y_NEXT() d += n * 16; ((u8 *)s) += n << 4;
#define C_ROW_Z() __dcbz(d, 0); a = s[0]; b = s[1]; ((u8 *)s) += cn * 8; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_ROW() a = s[0]; b = s[1]; ((u8 *)s) += cn * 8; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_NEXT() d += cn * 8;

    off = arg0[0];
    n = arg2->fC / 8;
    if (!(off & 0x1F)) {
        s = (u64 *)(arg1->plane[0] + off);
        d = arg2->plane[0] + off;
        Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z()
        off = arg0[0];
        s = (u64 *)(arg1->plane[1] + off);
        d = arg2->plane[1] + off;
        Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z()
    } else {
        s = (u64 *)(arg1->plane[0] + off);
        d = arg2->plane[0] + off;
        Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW()
        off = arg0[0];
        s = (u64 *)(arg1->plane[1] + off);
        d = arg2->plane[1] + off;
        Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW()
    }
    off = arg0[1];
    cn = arg2->fE / 8;
    if (!(off & 0x1F)) {
        s = (u64 *)(arg1->plane[2] + off);
        d = arg2->plane[2] + off;
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z()
    } else {
        s = (u64 *)(arg1->plane[2] + off);
        d = arg2->plane[2] + off;
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT()
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT()
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT()
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW()
    }
#undef Y_ROW_Z
#undef Y_ROW
#undef Y_NEXT
#undef C_ROW_Z
#undef C_ROW
#undef C_NEXT
}

void fn_8025F704(S8025DFF0 *arg0, s32 arg1)
{
  s32 limit;
  void (*cb)(void *);
  s32 row, width, column;
  arg1--;
  limit = arg0->fCD8;
  arg0->fCEC = 0;
  arg0->fCD8 = limit - arg1;
  arg0->fCE0 -= arg1;
  cb = (void (*)(void *))arg0->fC74;
  while ((((volatile S8025DFF0 *)arg0)->fCE0) < 0)
  {
    row = arg0->fCDC;
    column = arg0->fCE0;
    width = arg0->fB64;
    arg0->fCDC = row - 1;
    arg0->fCE0 = column + width;
  }

  while ((arg0->fCD8) < limit)
  {
    cb(arg0);
    (arg0->fCE0)++;
    if ((arg0->fCE0) >= (arg0->fB64))
    {
      arg0->fCE0 = 0;
      (arg0->fCDC)++;
    }
    (arg0->fCD8)++;
  }

}

void fn_8025F81C(void *arg0);

void fn_8025FE6C(void *arg0);

void fn_80260324(void *arg0);

void MPVMC16_OneRef4p_TuneC(void *arg0);

