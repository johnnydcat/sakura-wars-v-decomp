/* Functions from 0x803AE7C4 to 0x803AEA3C, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S803AF2B4.h"
#include "cls/S803AF3A8.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct S803AF2B4_f8 S803AF2B4_f8;
#define S803AF2B4_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S803AF2B4_f8 { S803AF2B4_f8_MEMBERS };

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

s32 fn_803AE2F0(s32 arg0,s32 arg1,u8 *arg2);

s32 fn_803AE4B4(void *arg0, void *arg1);

s32 fn_803AE7C4(s32 arg0,s32 arg1,S803AF2B4 *arg2) {
s32 fn_803AE4B4(void *,void *);
s32 fn_803AEB8C(void *,s32);
void fn_803AEBE8(void *,u8 *,u32,s32);
M2C_UNK fn_803AEDE8(void *);
s32 fn_803AEA3C(s32,u8 *,u8 *,void *);
s32 fn_803AE2F0(s32,s32,u8 *);
void *fn_803AF2B4(void *,s32);
s32 fn_803AF3A8(void *);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern u8 *lbl_8056FC10;
u8 *out;
s32 attrlen;
u8 *sizepos,*endpos;
struct {s32 value;} tag;
s32 len;
u8 *attrs;
S803AF3A8 *node;
s32 shift;
s32 childsize,childlen;
u8 *tail;
struct {s32 value;} totalsize;
struct {s32 value;} totallen; struct {s32 value;} id; s32 shift2;
S803AF2B4_f8 *p;
struct {s32 value;} attrsize;
p=(S803AF2B4_f8 *)arg2->f8;
if((p?p->f4:0)==0) fn_803AEDE8(((u8 *)arg2)+8);
p=(S803AF2B4_f8 *)arg2->f8;
id.value=fn_803AE4B4((void*)arg0,p?((u8 *)p)+12:lbl_8056FC10);
len=fn_803AEB8C((void*)arg0,id.value);
tag.value=(len-1)<<4;
out=(u8*)arg1+1;
*(u8*)arg1=tag.value|15;
fn_803AEBE8((void*)arg0,out,id.value,len);
out+=len;sizepos=out;
fn_803AEBE8((void*)arg0,out,0,4);
endpos=out+4;
fn_803AEBE8((void*)arg0,endpos,0,4);
out+=8;attrs=out;
node=(S803AF3A8 *)arg2->f2C;
while(node) {
p=(S803AF2B4_f8 *)(node->f0);
out+=fn_803AEA3C(arg0,out,((u8 *)node)+4,p?((u8 *)p)+12:lbl_8056FC10);
node=(S803AF3A8 *)node->f14;
}
attrsize.value=out-(u8*)arg1;
attrlen=fn_803AEB8C((void*)arg0,attrsize.value);
if(attrlen<4) {
shift=4-attrlen;
fn_8037EDD0((s32)(endpos-shift),(s32)endpos,out-endpos);
endpos-=shift;attrs-=shift;out-=shift;attrsize.value-=shift;
}
node=fn_803AF2B4(arg2,0);
while(node) {
out+=fn_803AE2F0(arg0,(s32)out,(u8 *)node);
node=(S803AF3A8 *)(u8*)fn_803AF3A8(node);
}
childsize=out-(u8*)arg1;
childlen=fn_803AEB8C((void*)arg0,childsize);
*out=((childlen-1)<<2)|0xC0;
out++;tail=out;out+=childlen;
totalsize.value=out-(u8*)arg1;
totallen.value=fn_803AEB8C((void*)arg0,totalsize.value);
if(totallen.value<4) {
shift2=4-totallen.value;
fn_8037EDD0((s32)(attrs-shift2),(s32)attrs,out-attrs);
out-=shift2;attrsize.value-=shift2;totalsize.value-=shift2;tail-=shift2;childsize-=shift2;
}
fn_803AEBE8((void*)arg0,tail,childsize,childlen);
{s32 hdr=(totallen.value-1)|tag.value;
*(u8*)arg1=hdr|((attrlen-1)<<2);}
fn_803AEBE8((void*)arg0,sizepos,attrsize.value,attrlen);
fn_803AEBE8((void*)arg0,endpos,totalsize.value,totallen.value);
return out-(u8*)arg1;
}

s32 fn_803AEA3C(s32 arg0, u8 *arg1, u8 *arg2, void *arg3);

s32 fn_803AEB8C(void *arg0, s32 arg1);

void fn_803AEBE8(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

M2C_UNK fn_803AEDE8(void *arg0);

void * fn_803AF2B4(void *arg0, s32 arg1);

s32 fn_803AF3A8(void *arg0);

