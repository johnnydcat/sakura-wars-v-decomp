/* Functions from 0x80224590 to 0x802247D8, a part of text_80224590.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

#pragma fp_contract off

f64 fn_80224590(f64 x) {
 extern s32 errno;
 extern f32 __float_nan[];
 f64 z;
 s32 hi,m,t,i;
 u32 r,t1,s1,lo,q1;
 s32 s0,q;
 hi=*(s32*)&x;lo=((u32*)&x)[1];
 if((hi&0x7FF00000)==0x7FF00000){errno=33;return x*x+x;}
 if(hi<=0){
 if((lo|(hi&0x7FFFFFFF))==0)return x;
 if(hi<0){errno=33;return __float_nan[0];}
 }
 m=hi>>20;
 if(m==0){
 while(hi==0){hi|=lo>>11;lo<<=21;m-=21;}
 for(i=0;(hi&0x100000)==0;i++)hi<<=1;
 m-=i-1;hi|=lo>>(32-i);lo<<=i;
 }
 hi=(hi&0xFFFFF)|0x100000;
 if((m-1023)&1){hi+=hi+(lo>>31);lo+=lo;}
 hi+=hi+(lo>>31);lo+=lo;
 s1=0;s0=0;q1=0;q=0;
 r=0x200000;
 while(r!=0){
 t=s0+r;
 if(t<=hi){s0=t+r;hi-=t;q+=r;}
 hi+=hi+(lo>>31);lo+=lo;r>>=1;
 }
 r=0x80000000;
 while(r!=0){
 t1=s1+r;t=s0;
 if(t<hi || (t==hi && t1<=lo)){
 s1=t1+r;
 if((t1&0x80000000)==0x80000000 && !(s1&0x80000000))s0++;
 hi-=t;if(lo<t1)hi--;lo-=t1;q1+=r;
 }
 hi+=hi+(lo>>31);lo+=lo;r>>=1;
 }
 if((hi|lo)!=0){
 z=1.0-1.0e-300;
 if(z>=1.0){
 z=1.0+1.0e-300;
 if(q1==0xFFFFFFFF){q1=0;q++;}
 else if(z>1.0){if(q1==0xFFFFFFFE)q++;q1+=2;}
 else q1+=q1&1;
 }
 }
 hi=(q>>1)+0x3FE00000;
 lo=q1>>1;
 if((q&1)==1)lo|=0x80000000;
 hi+=((m-1023)>>1)<<20;
 *(s32*)&z=hi;((u32*)&z)[1]=lo;
 return z;
}

