/* Functions from 0x802240F0 to 0x80224240, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

f64 fn_802240F0(f64 x) {
 
 s32 mask,high,low,exponent;
 u32 lowMask,sum;
 high=((s32 *)&x)[0];
 low=((u32 *)&x)[1];
 exponent=((high>>20)&0x7FF)-0x3FF;
 if(exponent<20) {
 if(exponent<0) {
 if(1e+300+x>0.0) {
 if(high>=0) {low=0;high=0;}
 else if(((high&0x7FFFFFFF)|low)!=0) {high=0xBFF00000;low=0;}
 }
 } else {
 mask=0xFFFFF>>exponent;
 if((low|(high&mask))==0) return x;
 if(1e+300+x>0.0) {
 if(high<0) high+=0x100000>>exponent;
 high&=~mask;low=0;
 }
 }
 } else if(exponent>=52) {
 if(exponent==0x400) return x+x;
 return x;
 } else {
 lowMask=0xFFFFFFFFU>>(exponent-20);
 if((low&lowMask)==0) return x;
 if(1e+300+x>0.0) {
 if(high<0) {
 if(exponent==20) high++;
 else {sum=low+(1U<<(52-exponent));if(sum<(u32)low) high++;low=sum;}
 }
 low&=~lowMask;
 }
 }
 ((s32 *)&x)[0]=high;
 ((u32 *)&x)[1]=low;
 return x;
}

