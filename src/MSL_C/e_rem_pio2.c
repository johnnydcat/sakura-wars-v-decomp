/* Functions from 0x80221E24 to 0x802221A8, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 __ieee754_rem_pio2(f64 x,f64 *y){

/* two_over_pi, npio2_hw */
extern const s32 lbl_803CA408[66];
extern const s32 lbl_803CA510[32];
s32 __kernel_rem_pio2(f64*,f64*,s32,s32,s32,const s32*);
f64 z,tx[3],t,r,w,fn;
s32 hx,ix,n,j,i,e0,nx;
hx=*(s32*)&x;ix=hx&0x7fffffff;
if(ix<=0x3fe921fb){y[0]=x;y[1]=0.0;return 0;}
if(ix<0x4002d97c){
if(hx>0){
z=x-1.5707963267341256;
if(ix!=0x3ff921fb){y[0]=z-6.077100506506192e-11;y[1]=(z-y[0])-6.077100506506192e-11;}
else{z-=6.077100506303966e-11;y[0]=z-2.0222662487959506e-21;y[1]=(z-y[0])-2.0222662487959506e-21;}
return 1;
}else{
z=1.5707963267341256+x;
if(ix!=0x3ff921fb){y[0]=6.077100506506192e-11+z;y[1]=6.077100506506192e-11+(z-y[0]);}
else{z+=6.077100506303966e-11;y[0]=2.0222662487959506e-21+z;y[1]=2.0222662487959506e-21+(z-y[0]);}
return -1;
}}
if(ix<=0x413921fb){
t=__fabs(x);n=(s32)(0.6366197723675814*t+0.5);fn=(f64)n;
r=t-1.5707963267341256*fn;w=6.077100506506192e-11*fn;
if(n<32 && ix!=*(const s32*)((u32)lbl_803CA510+((u32)(n-1)*4)))y[0]=r-w;
else{
j=ix>>20;y[0]=r-w;i=j-((*(u32*)&y[0]>>20)&0x7ff);
if(i>16){
t=r;w=6.077100506303966e-11*fn;r=t-w;w=2.0222662487959506e-21*fn-((t-r)-w);y[0]=r-w;
i=j-((*(u32*)&y[0]>>20)&0x7ff);
if(i>49){t=r;w=2.0222662487111665e-21*fn;r=t-w;w=8.4784276603689e-32*fn-((t-r)-w);y[0]=r-w;}
}}
y[1]=(r-y[0])-w;
if(hx<0){y[0]=-y[0];y[1]=-y[1];return -n;}return n;
}
if(ix>=0x7ff00000){y[0]=y[1]=x-x;return 0;}
e0=(ix>>20)-1046;
((s32*)&z)[1]=((s32*)&x)[1];((s32*)&z)[0]=ix-(e0<<20);
for(i=0;i<2;i++){tx[i]=(f64)(s32)z;z=(z-tx[i])*16777216.0;}
tx[2]=z;nx=3;while(tx[nx-1]==0.0)nx--;
n=__kernel_rem_pio2(tx,y,e0,nx,2,lbl_803CA408);
if(hx<0){y[0]=-y[0];y[1]=-y[1];return -n;}return n;
}

/* defined after the code so the compiler does not fold the table values into literals */
const s32 lbl_803CA408[66] = {0xA2F983, 0x6E4E44, 0x1529FC, 0x2757D1, 0xF534DD, 0xC0DB62, 0x95993C, 0x439041, 0xFE5163, 0xABDEBB, 0xC561B7, 0x246E3A, 0x424DD2, 0xE00649, 0x2EEA09, 0xD1921C, 0xFE1DEB, 0x1CB129, 0xA73EE8, 0x8235F5, 0x2EBB44, 0x84E99C, 0x7026B4, 0x5F7E41, 0x3991D6, 0x398353, 0x39F49C, 0x845F8B, 0xBDF928, 0x3B1FF8, 0x97FFDE, 0x05980F, 0xEF2F11, 0x8B5A0A, 0x6D1F6D, 0x367ECF, 0x27CB09, 0xB74F46, 0x3F669E, 0x5FEA2D, 0x7527BA, 0xC7EBE5, 0xF17B3D, 0x0739F7, 0x8A5292, 0xEA6BFB, 0x5FB11F, 0x8D5D08, 0x560330, 0x46FC7B, 0x6BABF0, 0xCFBC20, 0x9AF436, 0x1DA9E3, 0x91615E, 0xE61B08, 0x659985, 0x5F14A0, 0x68408D, 0xFFD880, 0x4D7327, 0x310606, 0x1556CA, 0x73A8C9, 0x60E27B, 0xC08C6B};
const s32 lbl_803CA510[32] = {0x3FF921FB, 0x400921FB, 0x4012D97C, 0x401921FB, 0x401F6A7A, 0x4022D97C, 0x4025FDBB, 0x402921FB, 0x402C463A, 0x402F6A7A, 0x4031475C, 0x4032D97C, 0x40346B9C, 0x4035FDBB, 0x40378FDB, 0x403921FB, 0x403AB41B, 0x403C463A, 0x403DD85A, 0x403F6A7A, 0x40407E4C, 0x4041475C, 0x4042106C, 0x4042D97C, 0x4043A28C, 0x40446B9C, 0x404534AC, 0x4045FDBB, 0x4046C6CB, 0x40478FDB, 0x404858EB, 0x404921FB};
