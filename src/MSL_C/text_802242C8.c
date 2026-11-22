/* Functions from 0x802242C8 to 0x80224434, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

f64 fn_80223FFC(f64,f64);

#include "stdarg.h"

s32 fn_80218980(f64);

f64 fn_802242C8(f64 x,s32 n){
s32 fn_80218980(f64);
f64 fn_80223FFC(f64,f64);

s32 k,hi;u32 lo;
if(fn_80218980(x)<=2 || 0.0==x)return x;
hi=*(s32*)&x;lo=((u32*)&x)[1];
k=(hi>>20)&0x7ff;
if(k==0){
if((lo|(hi&0x7fffffff))==0)return x;
x*=1.8014398509481984e+16;
hi=*(s32*)&x;k=((hi>>20)&0x7ff)-54;
if(n< -50000)return 1e-300*x;
}
if(k==0x7ff)return x+x;
k+=n;
if(k>0x7fe)return 1e+300*fn_80223FFC(1e+300,x);
if(k>0){*(s32*)&x=(hi&0x800fffff)|(k<<20);return x;}
if(k<= -54){
if(n>50000)return 1e+300*fn_80223FFC(1e+300,x);
return 1e-300*fn_80223FFC(1e-300,x);
}
k+=54;
*(s32*)&x=(hi&0x800fffff)|(k<<20);
return 5.551115123125783e-17*x;
}

