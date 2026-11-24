/* Functions from 0x803AE7C4 to 0x803AEA3C, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzHslElement.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

s32 IzHslWriter_WriteNode(s32 arg0,s32 arg1,u8 *arg2);

s32 IzHslWriter_InternString(void *arg0, void *arg1);

s32 IzHslWriter_WriteElement(s32 arg0,s32 arg1,IzHslElement *arg2) {
s32 IzHslWriter_InternString(void *,void *);
s32 IzHslWriter_IntSize(void *,s32);
void IzHslWriter_PutInt(void *,u8 *,u32,s32);
M2C_UNK IzHslValue_ToString(void *);
s32 IzHslWriter_WriteAttrs(s32,u8 *,IzHslValue *,void *);
s32 IzHslWriter_WriteNode(s32,s32,u8 *);
void *IzHslElement_GetChild(void *,s32);
s32 IzHslElement_GetNext(void *);
M2C_UNK IzMemCopy(s32,s32,s32);
extern u8 *gIzEmptyString;
u8 *out;
s32 attrlen;
u8 *sizepos,*endpos;
struct {s32 value;} tag;
s32 len;
u8 *attrs;
IzHslAttr *node;
s32 shift;
s32 childsize,childlen;
u8 *tail;
struct {s32 value;} totalsize;
struct {s32 value;} totallen; struct {s32 value;} id; s32 shift2;
S803AF2B4_f8 *p;
struct {s32 value;} attrsize;
p=arg2->f8;
if((p?p->f4:0)==0) IzHslValue_ToString(&arg2->f8_v);
p=arg2->f8;
id.value=IzHslWriter_InternString((void*)arg0,p?p->fC:gIzEmptyString);
len=IzHslWriter_IntSize((void*)arg0,id.value);
tag.value=(len-1)<<4;
out=(u8*)arg1+1;
*(u8*)arg1=tag.value|15;
IzHslWriter_PutInt((void*)arg0,out,id.value,len);
out+=len;sizepos=out;
IzHslWriter_PutInt((void*)arg0,out,0,4);
endpos=out+4;
IzHslWriter_PutInt((void*)arg0,endpos,0,4);
out+=8;attrs=out;
node=arg2->f2C;
while(node) {
p=node->f0;
out+=IzHslWriter_WriteAttrs(arg0,out,&node->f4,p?p->fC:gIzEmptyString);
node=node->f14;
}
attrsize.value=out-(u8*)arg1;
attrlen=IzHslWriter_IntSize((void*)arg0,attrsize.value);
if(attrlen<4) {
shift=4-attrlen;
IzMemCopy((s32)(endpos-shift),(s32)endpos,out-endpos);
endpos-=shift;attrs-=shift;out-=shift;attrsize.value-=shift;
}
node=IzHslElement_GetChild(arg2,0);
while(node) {
out+=IzHslWriter_WriteNode(arg0,(s32)out,(u8 *)node);
node=(IzHslAttr *)IzHslElement_GetNext(node); /* the child loop reuses the attribute cursor */
}
childsize=out-(u8*)arg1;
childlen=IzHslWriter_IntSize((void*)arg0,childsize);
*out=((childlen-1)<<2)|0xC0;
out++;tail=out;out+=childlen;
totalsize.value=out-(u8*)arg1;
totallen.value=IzHslWriter_IntSize((void*)arg0,totalsize.value);
if(totallen.value<4) {
shift2=4-totallen.value;
IzMemCopy((s32)(attrs-shift2),(s32)attrs,out-attrs);
out-=shift2;attrsize.value-=shift2;totalsize.value-=shift2;tail-=shift2;childsize-=shift2;
}
IzHslWriter_PutInt((void*)arg0,tail,childsize,childlen);
{s32 hdr=(totallen.value-1)|tag.value;
*(u8*)arg1=hdr|((attrlen-1)<<2);}
IzHslWriter_PutInt((void*)arg0,sizepos,attrsize.value,attrlen);
IzHslWriter_PutInt((void*)arg0,endpos,totalsize.value,totallen.value);
return out-(u8*)arg1;
}

s32 IzHslWriter_WriteAttrs(s32 arg0, u8 *arg1, IzHslValue *arg2, void *arg3);

s32 IzHslWriter_IntSize(void *arg0, s32 arg1);

void IzHslWriter_PutInt(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

M2C_UNK IzHslValue_ToString(void *arg0);

void * IzHslElement_GetChild(void *arg0, s32 arg1);

s32 IzHslElement_GetNext(void *arg0);

