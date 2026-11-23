/* Functions from 0x803A9C20 to 0x803AA360, a part of text_803A2D3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803A9C20_state T_fn_803A9C20_state;
typedef struct T_fn_803A9C20_state {
    u8 p0[0x4];
    u8 f4[0x28];
    u32 f2C;
    u8 p30[0x10];
    u32 f40;
} T_fn_803A9C20_state;

static inline s32 VifBufA9C20(s32 state) { return state+0x70; }

void IzVif_UnpackS32(s32,s32,s32,s32); void IzVif_UnpackS16(s32,s32,s32,s32); void IzVif_UnpackS8(s32,s32,s32,s32);
void IzVif_UnpackV2_32(s32,s32,s32,s32); void IzVif_UnpackV2_16(s32,s32,s32,s32); void IzVif_UnpackV2_8(s32,s32,s32,s32);
void IzVif_UnpackV3_32(s32,s32,s32,s32); void IzVif_UnpackV3_16(s32,s32,s32,s32); void IzVif_UnpackV3_8(s32,s32,s32,s32);
void IzVif_UnpackV4_32(s32,s32,s32,s32); void IzVif_UnpackV4_16(s32,s32,s32,s32); void IzVif_UnpackV4_8(s32,s32,s32,s32);
void IzVif_UnpackV4_5(s32,s32,s32,s32);

struct StA9C20; 
struct StA9C20; 
struct StA9C20; 
struct StA9C20 { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; u32 f14; u8 b[16]; s32 f28; u32 row[4]; s32 f3C; u32 col[4]; s32 f50; const u8 *f54; u32 f58; const u8 *f5C; const u8 *f60; s32 f64; s32 f68; u32 f6C; };
static inline s32 UnpackStateBytesB9C20(struct StA9C20 *state,s32 vn,s32 vl,s32 n) {
s32 cl,wl,q,r,bits,rem,m;
cl=state->f0;
if(cl<0 || (wl=state->f4)<0 || vn<0 || vl<0 || n<0)return 0;
if(cl>=wl) {
m=n;
} else {
q=n/wl;r=n%wl;m=cl*q;if(r>cl)r=cl;m+=r;
}
m*=32>>vl;bits=m*(vn+1);rem=bits%32;if(rem)bits+=32-rem;return bits/8;
}
s32 IzVif_ExecuteConvert(s32 arg0,s32 arg1,struct StA9C20 *state,const u8 *data,s32 count) {
s32 out[9]; u32 colWord,rowWord,maskWord,word;
const u8 *p,*src; T_fn_803A9C20_state *dst; s32 *values; s32 *outp,*rowv,*colv;
s32 n2,vn; u32 kind,hdr;
s32 num,valid,more,bytes,i,na,nb;
u32 low1,lowa,lowb,low2; const u8 *p2; u32 mask,t6,t5,t4,t3,t2,t1,t0;
if(count>0) {
if(!data) return 0;
rowv=(s32*)&state->row;
colv=(s32*)&state->col;
state->f54=data; state->f58=count*4;
state->f5C=data; state->f60=data;
do {
p=state->f5C; word=*(u32*)p; hdr=__lwbrx(&word,0);
num=(hdr>>16)&255; kind=hdr&0x7F000000; low1=hdr&65535;
state->f64=kind; state->f6C=low1;
if(!num)num=256;
kind=state->f64;
state->f68=num;
switch(kind) {
case 0: p+=4;goto success;
case 0x01000000: lowa=state->f6C; state->f8=1; state->f0=lowa&255; state->f4=(lowa>>8)&255; p+=4; goto success;
case 33554432:p+=4;goto success;
case 50331648:p+=4;goto success;
case 67108864:p+=4;goto success;
case 0x05000000: lowb=state->f6C; state->f10=1; state->fC=lowb&3; p+=4;goto success;
case 100663296:p+=4;goto success;
case 117440512:p+=4;goto success;
case 268435456:p+=4;goto success;
case 285212672:p+=4;goto success;
case 318767104:p+=4;goto success;
case 335544320:p+=4;goto success;
case 352321536:p+=4;goto success;
case 385875968:p+=4;goto success;
case 0x20000000:
maskWord=*(u32*)(p+4); mask=__lwbrx(&maskWord,0); state->f14=mask;
t0=mask; t0&=3;
state->b[0]=t0;
t1=mask; t1>>=2; t1&=3;
state->b[1]=t1;
t2=mask; t2>>=4; t2&=3;
state->b[2]=t2;
t3=mask; t3>>=6; t3&=3;
state->b[3]=t3;
t4=mask; t4>>=8; t4&=3;
state->b[4]=t4;
t5=mask; t5>>=10; t5&=3;
state->b[5]=t5;
t6=mask; t6>>=12; t6&=3;
state->b[6]=t6;
state->b[7]=(mask>>14)&3;
t0=mask; t0>>=16; t0&=3;
state->b[8]=t0;
t1=mask; t1>>=18; t1&=3;
state->b[9]=t1;
t2=mask; t2>>=20; t2&=3;
state->b[10]=t2;
t3=mask; t3>>=22; t3&=3;
state->b[11]=t3;
t4=mask; t4>>=24; t4&=3;
state->b[12]=t4;
t5=mask; t5>>=26; t5&=3;
state->b[13]=t5;
t6=mask; t6>>=28; t6&=3;
state->b[14]=t6;
mask>>=30;
state->b[15]=mask;
state->f28=1; p+=8;goto success;
case 0x30000000:
src=p;dst=(T_fn_803A9C20_state *)state;values=rowv;
for(i=0;i<4;i++){ src+=4; rowWord=*(u32*)src; dst->f2C=rowWord;dst = (T_fn_803A9C20_state *)dst->f4; *values++=__lwbrx(&rowWord,0); }
state->f3C=1;p+=20;goto success;
case 0x31000000:
src=p;dst=(T_fn_803A9C20_state *)state;values=colv;
for(i=0;i<4;i++){ src+=4; colWord=*(u32*)src; dst->f40=colWord;dst = (T_fn_803A9C20_state *)&dst->f4; *values++=__lwbrx(&colWord,0); }
state->f50=1;p+=20;goto success;
case 0x4A000000:p+=4; p+=num*8;goto success;
case 0x50000000:
na=(*(s32*)&state->f6C);if(!na)na=65536; bytes=na*16;p+=4;if(bytes>0)p+=bytes;goto success;
case 0x51000000:
nb=(*(s32*)&state->f6C);if(!nb)nb=65536; bytes=nb*16;p+=4;if(bytes>0)p+=bytes;goto success;
default:
if((hdr&0x60000000)==0x60000000) {
low2=state->f6C;n2=state->f68;
out[0]=kind&0x10000000;out[1]=kind&0x0F000000;
vn=(u32)kind>>26&3;out[2]=vn;out[3]=(u32)kind>>24&3;
out[4]=low2&0x8000;out[5]=low2&0x4000;out[6]=low2&1023;out[7]=(low2<<2)&0xFFC;out[8]=n2;
bytes=UnpackStateBytesB9C20(state,out[2],out[3],out[8]);
outp=out;
switch(out[1]){
case 0:IzVif_UnpackS32(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 16777216:IzVif_UnpackS16(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 33554432:IzVif_UnpackS8(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 67108864:IzVif_UnpackV2_32(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 83886080:IzVif_UnpackV2_16(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 100663296:IzVif_UnpackV2_8(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 134217728:IzVif_UnpackV3_32(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 150994944:IzVif_UnpackV3_16(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 167772160:IzVif_UnpackV3_8(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 201326592:IzVif_UnpackV4_32(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 218103808:IzVif_UnpackV4_16(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 234881024:IzVif_UnpackV4_8(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
case 251658240:IzVif_UnpackV4_5(VifBufA9C20((s32)state),(s32)state,(s32)outp,(s32)p);break;
}
p+=4;if(bytes>0)p+=bytes;goto success;
}
goto failure;
}
success:state->f60=p;valid=1;goto parsed;
failure:valid=0;
parsed:;
if(!valid)return 0;
p2=state->f60;
if((u32)(p2-state->f54)<state->f58) {state->f5C=p2;more=1;}else more=0;
}while(more);
}
return 1;
}

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

