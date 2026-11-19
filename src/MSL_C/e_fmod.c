/* MSL_C e_fmod.c (fdlibm) from the Wii Sports decomp (doldecomp/ogws, CC0), built with cflags_ss_msl; this game's MSL
   has a newer __ieee754_fmod (an extra exact-zero test in its fixed-point loop), written from the game's code below.
   The game's name for its function: */
#define __ieee754_fmod fn_80220EC8

/* @(#)e_fmod.c 1.3 95/01/18 */
/*
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 *
 * Developed at SunSoft, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice 
 * is preserved.
 * ====================================================
 */

/* 
 * __ieee754_fmod(x,y)
 * Return x mod y in exact arithmetic
 * Method: shift and subtract
 */

#include "fdlibm.h"

#ifdef __STDC__
static const double one = 1.0, Zero[] = {0.0, -0.0,};
#else
static double one = 1.0, Zero[] = {0.0, -0.0,};
#endif

/* this game's MSL fmod has an extra exact-zero test in the fixed-point loop (written from the game's code) */
double __ieee754_fmod(double x, double y) {
 int tail;
 int shift;
 int n,hx,hy,hz,ix,iy,i;
 unsigned sx,lx,ly,lz,lowBits;
 hy=*(int*)&y;ly=((unsigned*)&y)[1];
 hx=*(int*)&x;lx=((unsigned*)&x)[1];
 sx=hx&0x80000000;hx^=sx;hy&=0x7fffffff;
 if((hy|ly)==0 || hx>=0x7ff00000 || (unsigned)(hy|((ly|-ly)>>31))>0x7ff00000) return (x*y)/(x*y);
 if(hx<=hy) { if(hx<hy || lx<ly) return x; if(lx==ly) return Zero[sx>>31]; }
 if(hx<0x100000) {
 if(hx==0) {ix=-1043;for(i=lx;i>0;i<<=1) ix--;}
 else {ix=-1022;for(i=hx<<11;i>0;i<<=1) ix--;}
 } else ix=(hx>>20)-1023;
 if(hy<0x100000) {
 if(hy==0) {iy=-1043;for(i=ly;i>0;i<<=1) iy--;}
 else {iy=-1022;for(i=hy<<11;i>0;i<<=1) iy--;}
 } else iy=(hy>>20)-1023;
 if(ix>=-1022) hx=(hx&0xfffff)|0x100000;
 else {n=-1022-ix;if(n<=31) {hx=(hx<<n)|(lx>>(32-n));lx<<=n;} else {hx=lx<<(n-32);lx=0;}}
 tail=hy;
 if(iy>=-1022) tail=(tail&0xfffff)|0x100000;
 else {n=-1022-iy;if(n<=31) {tail=(tail<<n)|(ly>>(32-n));ly<<=n;} else {tail=ly<<(n-32);ly=0;}}
 n=ix-iy;shift=n+2;hy=ly>>shift;
 while(n--) {
 hz=hx-tail;lz=lx-ly;
 if(hz==0 && (lowBits=lx>>shift, lowBits==(unsigned)hy)) return Zero[sx>>31];
 if(lx<ly) hz--;
 if(hz<0) {hx=hx+hx+(lx>>31);lx=lx+lx;}
 else {
 if((hz|lz)==0) return Zero[sx>>31];
 hx=hz+hz+(lz>>31);lx=lz+lz;
 }
 }
 hz=hx-tail;lz=lx-ly;
 if(hz==0 && (lowBits=lx>>shift, lowBits==(unsigned)hy)) return Zero[sx>>31];
 if(lx<ly) hz--;
 if(hz>=0) {hx=hz;lx=lz;}
 if((hx|lx)==0) return Zero[sx>>31];
 while(hx<0x100000) {hx=hx+hx+(lx>>31);lx=lx+lx;iy--;}
 if(iy>=-1022) {
 hx=(hx-0x100000)|((iy+1023)<<20);
 *(int*)&x=hx|sx;
 ((unsigned*)&x)[1]=lx;
 } else {
 n=-1022-iy;
 if(n<=20) {lx=(lx>>n)|(hx<<(32-n));hx>>=n;}
 else if(n<=31) {lx=(hx<<(32-n))|(lx>>n);hx=sx;}
 else {lx=hx>>(n-32);hx=sx;}
 *(int*)&x=hx|sx;((unsigned*)&x)[1]=lx;
 }
 return x;
}
