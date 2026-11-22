/* Functions from 0x8025DE08 to 0x8025F7F0, a part of text_8025DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_8027E748(s32, s32);

static inline void CriOffsets8025E2F8(s32 *offsets, s32 x, s32 y, s16 *size) {
 s32 y8, y16, x16, x8;
 x8=x*8; x16=x*16; y8=y*8; y16=y*16;
 offsets[0]=y8+x8*size[0];
 offsets[1]=y16+x16*size[1];
}

#include "stdarg.h"

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_8025A3F0(void *arg0);

void fn_8025A8D0(void *arg0);
void fn_8025AD5C(void *arg0);

void fn_8025AF9C(void *arg0);

#pragma use_lmw_stmw on

/* This file's data (.rodata 0x803D1600-0x803D1648, .bss 0x80473A00-0x80473E58). */

void *lbl_80473A00[8];
void *lbl_80473A20[8];

 /* forward, inverse */
void fn_8025DE0C(void);

void fn_8025DE08(void) {
    fn_8025DE0C();
}

void fn_8025DE0C(void) {
    extern void fn_8025A3F0();
    extern void fn_8025A8D0();
    extern void fn_8025AD5C();
    extern void fn_8025AF9C();
    extern void fn_8025F81C();
    extern void fn_8025FE6C();
    extern void fn_80260324();
    extern void fn_8026077C();

    lbl_80473A00[0] = fn_8025A3F0;
    lbl_80473A00[1] = fn_8025AD5C;
    lbl_80473A00[2] = fn_8025A8D0;
    lbl_80473A00[3] = fn_8025AF9C;
    lbl_80473A00[4] = fn_8025A3F0;
    lbl_80473A00[5] = fn_8025AD5C;
    lbl_80473A00[6] = fn_8025A8D0;
    lbl_80473A00[7] = fn_8025A8D0;
    lbl_80473A20[0] = fn_8025F81C;
    lbl_80473A20[1] = fn_80260324;
    lbl_80473A20[2] = fn_8025FE6C;
    lbl_80473A20[3] = fn_8026077C;
    lbl_80473A20[4] = fn_8025F81C;
    lbl_80473A20[5] = fn_80260324;
    lbl_80473A20[6] = fn_8025FE6C;
    lbl_80473A20[7] = fn_8025FE6C;
}

void fn_8025DEB8(void) {

}

void fn_8025DEBC(void *arg0) {
    s32 v5, v6, v7;
    s16 b, a;
    s32 s9, s10, v0;
    s32 q9, q10, w9, w10;
    s32 h9, h10, base;

    v5 = M2C_FIELD(arg0, s32 *, 0xC18);
    v0 = M2C_FIELD(arg0, s32 *, 0xC20);
    s9 = M2C_FIELD(arg0, s32 *, 0xB5C);
    s10 = M2C_FIELD(arg0, s32 *, 0xB60);
    if (v5 != 0) {
        v6 = M2C_FIELD(arg0, s32 *, 0xC10);
        if (v6 != 0) {
            v7 = M2C_FIELD(arg0, s32 *, 0xC14);
            if (v7 != 0) {
                if (!(v5 & 0x1F) && !(v6 & 0x1F) && !(v7 & 0x1F) &&
                    (u32) v5 != (u32) v6 && (u32) v5 != (u32) v7 && (u32) v6 != (u32) v7) {
                    a = M2C_FIELD(arg0, s16 *, 0xC1E);
                    if (a > 0) {
                        b = M2C_FIELD(arg0, s16 *, 0xC1C);
                        if (b > 0 && a <= 0x4000 && b <= 0x4000 && !(a & 0x1F) && !(b & 0x1F)) {
                            M2C_FIELD(arg0, s32 *, 0xC34) = v6;
                            M2C_FIELD(arg0, s32 *, 0xC38) = v7;
                            M2C_FIELD(arg0, s32 *, 0xC3C) = v5;
                            M2C_FIELD(arg0, s32 *, 0xC40) = M2C_FIELD(arg0, s32 *, 0xC1C);
                            return;
                        }
                    }
                }
            }
        }
    }
    q9 = (s9 + 0xF) / 0x10;
    w9 = q9 * 0x10;
    M2C_FIELD(arg0, s32 *, 0xC3C) = v0;
    h9 = (w9 + 0x1F) / 0x20 * 0x20;
    h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
    q10 = (s10 + 0xF) / 0x10;
    w10 = q10 * 0x10;
    M2C_FIELD(arg0, s16 *, 0xC42) = h9;
    M2C_FIELD(arg0, s16 *, 0xC40) = h10;
    base = v0 + w10 * h9;
    M2C_FIELD(arg0, s32 *, 0xC34) = base;
    M2C_FIELD(arg0, s32 *, 0xC38) = base + (w10 / 2) * h10;
}

void fn_8025DFEC(void) {

}

static void fn_8025E06C(s16 *src, u32 *blk, u8 *table);
/* permuter-derived source (register colouring of the block-address set-up); fn_8025E06C does the lookups */
#pragma opt_propagation off
void fn_8025DFF0(void *arg0)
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
  a = M2C_FIELD(arg0, s32 *, 0xCDC);
  new_var3 = (s32 *) (((u8 *) arg0) + 0xC3C);
  b = M2C_FIELD(arg0, s32 *, 0xCE0);
  h9 = M2C_FIELD(arg0, s16 *, 0xC42);
  new_var5 = a * 8;
  do
  {
    h10 = M2C_FIELD(arg0, s16 *, 0xC40);
    b8 = b * 8;
    c = b8 + (new_var5 * h10);
    new_var = h9;
    new_var4 = a;
    M2C_FIELD(arg0, s32 *, 0xAA4) = (M2C_FIELD(arg0, s32 *, 0xC34)) + c;
    y = ((*new_var3) + (b * 16)) + ((new_var4 << 4) * new_var);
    M2C_FIELD(arg0, s32 *, 0xAAC) = (M2C_FIELD(arg0, s32 *, 0xC38)) + c;
    M2C_FIELD(arg0, s32 *, 0xAB4) = y;
    M2C_FIELD(arg0, s32 *, 0xABC) = y + 8;
    M2C_FIELD(arg0, s32 *, 0xAC4) = y + (h9 * 8);
  }
  while (0);
  {
    M2C_FIELD(arg0, s32 *, 0xACC) = (y + ((M2C_FIELD(arg0, s16 *, 0xC42)) * 8)) + 8;
    ;
    fn_8025E06C((s16 *) arg0, (u32 *) (((u8 *) arg0) + 0xAA0), M2C_FIELD(arg0, u8 **, 0x9C0));
  }
}
#pragma opt_propagation reset
#define Q8025E06C(o,d) { u8 p0, p1, p2, p3; p0 = table[src[o+0]]; p1 = table[src[o+1]]; p2 = table[src[o+2]]; p3 = table[src[o+3]]; \
 dst[d+0] = p0; dst[d+1] = p1; dst[d+2] = p2; dst[d+3] = p3; }
#define ROW8025E06C(o) Q8025E06C(o,0) Q8025E06C(o+4,4)
static void fn_8025E06C(s16 *src, u32 *blk, u8 *table) {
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

#pragma opt_propagation off

void fn_8025E1F4(void *arg0) {
void fn_8025E518();
void fn_8025E67C(void *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,b8;
u8 *q2;
CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xBFC));
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xBF0,(u8*)arg0+0xC90);
q2=(u8*)arg0+0xAA0;
a=M2C_FIELD(arg0,s32*,0xCDC);
b=M2C_FIELD(arg0,s32*,0xCE0);
a8=a*8; a*=16; b8=b*8;
offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xC40);
offsets[1]=b*16+a*M2C_FIELD(arg0,s16*,0xC42);
c=M2C_FIELD(arg0,s32*,0xC38);
M2C_FIELD(q2,s32*,0x4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
M2C_FIELD(q2,s32*,0xC)=c+offsets[0];
d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
M2C_FIELD(q2,s32*,0x14)=d;
e=d+M2C_FIELD(arg0,s16*,0xC42)*8;
M2C_FIELD(q2,s32*,0x1C)=d+8;
M2C_FIELD(q2,s32*,0x24)=e;
M2C_FIELD(q2,s32*,0x2C)=e+8;
fn_8025E67C((u8*)arg0+0xA90,q2,M2C_FIELD(arg0,s32*,0xCEC));
}

void fn_8025E2F8(void *arg0) {
 void fn_8025E518();
 void fn_8025E67C(void *,void *,s32);
 s32 offsets[2];
 s32 a,b,c,e,d;
 s32 a8,b8;
 u8 *q2;
 CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xC0C));
 fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xC00,(u8*)arg0+0xCB4);
 q2=(u8*)arg0+0xAA0;
 a=M2C_FIELD(arg0,s32*,0xCDC);
 b=M2C_FIELD(arg0,s32*,0xCE0);
 a8=a*8; a*=16; b8=b*8;
 offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xC40);
 offsets[1]=b*16+a*M2C_FIELD(arg0,s16*,0xC42);
 c=M2C_FIELD(arg0,s32*,0xC38);
 M2C_FIELD(q2,s32*,0x4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
 M2C_FIELD(q2,s32*,0xC)=c+offsets[0];
 d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
 M2C_FIELD(q2,s32*,0x14)=d;
 e=d+M2C_FIELD(arg0,s16*,0xC42)*8;
 M2C_FIELD(q2,s32*,0x1C)=d+8;
 M2C_FIELD(q2,s32*,0x24)=e;
 M2C_FIELD(q2,s32*,0x2C)=e+8;
 fn_8025E67C((u8*)arg0+0xA90,q2,M2C_FIELD(arg0,s32*,0xCEC));
}

void fn_8025E3FC(void *arg0) {
void fn_8025E518();
void fn_8025E83C(void *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,b8;
u8 *dst;
CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xBFC));
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xBF0,(u8*)arg0+0xC90);
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA9C),offsets,(u8*)arg0+0xC00,(u8*)arg0+0xCB4);
dst=(u8*)arg0+0xAA0;
a=M2C_FIELD(arg0,s32*,0xCDC);
b=M2C_FIELD(arg0,s32*,0xCE0);
a8=a*8; a*=16; b8=b*8;
offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xC40);
offsets[1]=b*16+a*M2C_FIELD(arg0,s16*,0xC42);
c=M2C_FIELD(arg0,s32*,0xC38);
M2C_FIELD(dst,s32*,0x4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
M2C_FIELD(dst,s32*,0xC)=c+offsets[0];
d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
M2C_FIELD(dst,s32*,0x14)=d;
e=d+M2C_FIELD(arg0,s16*,0xC42)*8;
M2C_FIELD(dst,s32*,0x1C)=d+8;
M2C_FIELD(dst,s32*,0x24)=e;
M2C_FIELD(dst,s32*,0x2C)=e+8;
fn_8025E83C((u8*)arg0+0xA90,dst,M2C_FIELD(arg0,s32*,0xCEC));
}
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off
void fn_8025E518(void *arg0,s32 arg1,s32 *arg2,void *arg3,void *arg4);
void fn_8025E518(void *arg0,s32 arg1,s32 *arg2,void *arg3,void *arg4) {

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
void *sub;
McFn f;
McFn g;
s32 dy;
s32 dx;
u32 x;
s32 mode;
sub=(u8 *)arg0+0xA4C;
y=M2C_FIELD(arg4,u32 *,0x1C);
x=M2C_FIELD(arg4,u32 *,0x18);
mode=M2C_FIELD(arg0,s32 *,0xB1C);
xs=(s32)x>>1;
hx=(x>>31)+x;
hy=(y>>31)+y;
ys=(s32)y>>1;
m16=mode*16;
a1=arg2[1];
yb=(y*8)&8;
a0=arg2[0];
bg=(u8 *)lbl_80473A20;
bf=(u8 *)lbl_80473A00;
tg=bg+m16;
tf=bf+m16;
hxs=(s32)hx>>2;
hyb=(hy*4)&8;
dy=x&1;
hys=(s32)hy>>2;
xb=(x*4)&4;
rowg=yb+(s32)tg;
dx=(hx>>1)&1;
stride0=M2C_FIELD(arg3,s16 *,12);
hxb=(hx*2)&4;
rowf=hyb+(s32)tf;
stride1=M2C_FIELD(arg3,s16 *,14);
f=*(McFn *)(hxb+rowf);
cxi=a0+hxs;
cyi=hys*stride0;
g=*(McFn *)(xb+rowg);
lx=a1+xs;
M2C_FIELD(sub,s32 *,0x20)=stride0;
dx&=mode;
ly=ys*stride1;
M2C_FIELD(sub,s32 *,0x18)=arg1;
off0=cyi+cxi;
off1=ly+lx;
dy&=mode;
ptr=M2C_FIELD(arg3,s32 *,0)+off0;
M2C_FIELD(sub,s32 *,0x24)=ptr;
M2C_FIELD(sub,s32 *,0x28)=ptr+(stride0+dx);
f(sub);
M2C_FIELD(sub,s32 *,0x18)=arg1+0x40;
ptr=M2C_FIELD(arg3,s32 *,4)+off0;
M2C_FIELD(sub,s32 *,0x24)=ptr;
M2C_FIELD(sub,s32 *,0x28)=ptr+(stride0+dx);
f(sub);
M2C_FIELD(sub,s32 *,0x20)=stride1;
M2C_FIELD(sub,s32 *,0x18)=arg1+0x80;
ptr=M2C_FIELD(arg3,s32 *,8)+off1;
M2C_FIELD(sub,s32 *,0x24)=ptr;
M2C_FIELD(sub,s32 *,0x28)=ptr+(dy+stride1);
g(sub);
}
#pragma pop
void fn_8025E67C(void *arg0,void *arg,s32 flags);
void fn_8025E67C(void *arg0,void *arg,s32 flags) {
 u32 *arg1=(u32*)arg;
 u8 *table; u8 *dst; u32 *src; s16 *delta; u32 stride; s32 block,i;
 delta=M2C_FIELD(arg0,s16**,4);src=M2C_FIELD(arg0,u32**,8);table=M2C_FIELD(arg0,u8**,0);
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

#pragma global_optimizer off
void fn_8025E83C(void *arg0, void *arg1, s32 arg2);
void fn_8025E83C(void *arg0, void *arg1, s32 arg2) {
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

    dc = M2C_FIELD(arg0, s16 **, 0x4);
    src0 = M2C_FIELD(arg0, u32 **, 0x8);
    src1 = M2C_FIELD(arg0, u32 **, 0xC);
    clip = M2C_FIELD(arg0, u8 **, 0x0);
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
#pragma global_optimizer off

void fn_8025ED50(void *arg0, s32 arg1) {
void fn_8025EE60(s32 *, void *, void *);
s32 pos[2];
s32 end;
s32 row8, row16, col16, col8;
s32 row, width, column;
s32 n = arg1 - 1;
end = M2C_FIELD(arg0,s32*,0xCD8);
M2C_FIELD(arg0,s32*,0xCD8) = end - n;
M2C_FIELD(arg0,s32*,0xCE0) -= n;
while (M2C_FIELD(arg0,s32*,0xCE0) < 0) {
row=M2C_FIELD(arg0,s32*,0xCDC);
column=M2C_FIELD(arg0,s32*,0xCE0);
width=M2C_FIELD(arg0,s32*,0xB64);
M2C_FIELD(arg0,s32*,0xCDC)=row-1;
M2C_FIELD(arg0,s32*,0xCE0)=column+width;
}
for (; M2C_FIELD(arg0,s32*,0xCD8) < end; M2C_FIELD(arg0,s32*,0xCD8)++) {
row8=M2C_FIELD(arg0,s32*,0xCDC)*8;
row16=M2C_FIELD(arg0,s32*,0xCDC)*16;
col8=M2C_FIELD(arg0,s32*,0xCE0)*8;
col16=M2C_FIELD(arg0,s32*,0xCE0)*16;
pos[0] = col8 + row8 * M2C_FIELD(arg0,s16*,0xBFC);
pos[1] = col16 + row16 * M2C_FIELD(arg0,s16*,0xBFE);
fn_8025EE60(pos, (u8*)arg0 + 0xBF0, (u8*)arg0 + 0xC00);
if (++M2C_FIELD(arg0,s32*,0xCE0) >= M2C_FIELD(arg0,s32*,0xB64)) {
M2C_FIELD(arg0,s32*,0xCE0) = 0;
M2C_FIELD(arg0,s32*,0xCDC)++;
}
}
}
#pragma pop
void fn_8025EE60(s32 *arg0, void *arg1, void *arg2);
void fn_8025EE60(s32 *arg0, void *arg1, void *arg2) {
    s32 off;
    s32 n; s32 cn;
    u8 *d;
    u8 *s;
    u64 a, b;

#define Y_ROW_Z() \
    __dcbz(d, 0); a = *(u64 *)s; \
    __dcbz(d, n * 8); b = *(u64 *)(s + n * 8); \
    *(u64 *)d = a; \
    *(u64 *)(d + n * 8) = b;
#define Y_ROW() \
    a = *(u64 *)s; b = *(u64 *)(s + n * 8); \
    *(u64 *)d = a; \
    *(u64 *)(d + n * 8) = b;
#define Y_NEXT() d += n * 16; s += n << 4;
#define C_ROW_Z() __dcbz(d, 0); a = ((u64 *)s)[0]; b = ((u64 *)s)[1]; s += cn * 8; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_ROW() a = ((u64 *)s)[0]; b = ((u64 *)s)[1]; s += cn * 8; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_NEXT() d += cn * 8;

    off = arg0[0];
    n = M2C_FIELD(arg2, s16 *, 0xC) / 8;
    if (!(off & 0x1F)) {
        s = ((u8 **)arg1)[0] + off;
        d = ((u8 **)arg2)[0] + off;
        Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z()
        off = arg0[0];
        s = ((u8 **)arg1)[1] + off;
        d = ((u8 **)arg2)[1] + off;
        Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z()
    } else {
        s = ((u8 **)arg1)[0] + off;
        d = ((u8 **)arg2)[0] + off;
        Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW()
        off = arg0[0];
        s = ((u8 **)arg1)[1] + off;
        d = ((u8 **)arg2)[1] + off;
        Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW()
    }
    off = arg0[1];
    cn = M2C_FIELD(arg2, s16 *, 0xE) / 8;
    if (!(off & 0x1F)) {
        s = ((u8 **)arg1)[2] + off;
        d = ((u8 **)arg2)[2] + off;
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z()
    } else {
        s = ((u8 **)arg1)[2] + off;
        d = ((u8 **)arg2)[2] + off;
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

void fn_8025F704(void *arg0, s32 arg1)
{
  s32 limit;
  void (*cb)(void *);
  s32 row, width, column;
  arg1--;
  limit = M2C_FIELD(arg0, s32 *, 0xCD8);
  M2C_FIELD(arg0, s32 *, 0xCEC) = 0;
  M2C_FIELD(arg0, s32 *, 0xCD8) = limit - arg1;
  M2C_FIELD(arg0, s32 *, 0xCE0) -= arg1;
  cb = M2C_FIELD(arg0, void (**)(void *), 0xC74);
  while ((M2C_FIELD(arg0, volatile s32 *, 0xCE0)) < 0)
  {
    row = M2C_FIELD(arg0, s32 *, 0xCDC);
    column = M2C_FIELD(arg0, s32 *, 0xCE0);
    width = M2C_FIELD(arg0, s32 *, 0xB64);
    M2C_FIELD(arg0, s32 *, 0xCDC) = row - 1;
    M2C_FIELD(arg0, s32 *, 0xCE0) = column + width;
  }

  while ((M2C_FIELD(arg0, s32 *, 0xCD8)) < limit)
  {
    cb(arg0);
    (M2C_FIELD(arg0, s32 *, 0xCE0))++;
    if ((M2C_FIELD(arg0, s32 *, 0xCE0)) >= (M2C_FIELD(arg0, s32 *, 0xB64)))
    {
      M2C_FIELD(arg0, s32 *, 0xCE0) = 0;
      (M2C_FIELD(arg0, s32 *, 0xCDC))++;
    }
    (M2C_FIELD(arg0, s32 *, 0xCD8))++;
  }

}

void fn_8025F81C(void *arg0);

void fn_8025FE6C(void *arg0);

void fn_80260324(void *arg0);

void fn_8026077C(void *arg0);
/* b11x: Wz8026077C(0).v folds away but adds pre-optimisation instructions, so mwcc's hidden 100-instruction
   block split in fn_8026077C falls right after the out[1] store (as in the target). */

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* non-intra: the dequantised (forced odd) coefficient of a factor f = 2 * level + 1 at prm->last */

/* non-intra: quant is materialised in its own register, the forced-odd level lives in val */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* The forward DCT: the worker below with the file's coefficient table (lbl_80473A58). */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);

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

