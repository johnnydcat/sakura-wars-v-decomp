/* Functions from 0x80223EB0 to 0x80223FFC, a part of text_80223EB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

f64 fn_80223EB0(f64 x) {

s32 hi; u32 lo; s32 j; u32 mask,tmp;
hi=*(s32*)&x;lo=((u32*)&x)[1];
j=((hi>>20)&0x7ff)-1023;
if(j<20){
if(j<0){
if(1e+300+x>0.0){
if(hi<0){hi=0x80000000;lo=0;}
else if((hi|lo)!=0){hi=0x3ff00000;lo=0;}
}
}else{
mask=0xfffff>>j;
if(((hi&mask)|lo)==0)return x;
if(1e+300+x>0.0){
if(hi>0)hi+=0x100000>>j;
hi&=~mask;lo=0;
}
}
}else if(j>51){
if(j==1024)return x+x;
else return x;
}else{
mask=0xffffffffU>>(j-20);
if((lo&mask)==0)return x;
if(1e+300+x>0.0){
if(hi>0){
if(j==20)hi++;
else{
tmp=lo+(1U<<(52-j));
if(tmp<lo)hi++;
lo=tmp;
}
}
lo&=~mask;
}
}
*(s32*)&x=hi;((u32*)&x)[1]=lo;
return x;
}

