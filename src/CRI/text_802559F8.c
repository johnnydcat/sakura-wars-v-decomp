/* Functions from 0x802560E0 to 0x802572E4, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80256B18.h"
#include "cls/Obj803D1470.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802559F8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802559F8_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_802559F8 { S_criProcess8026E334_802559F8_MEMBERS } S_criProcess8026E334_802559F8;
/* S80256B00: first parameter of fn_80256B00 */
#define S80256B00_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
typedef struct S80256B00 { S80256B00_MEMBERS } S80256B00;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

#pragma sdata_threshold 0
extern s16 *lbl_804739C0;
extern s16 *lbl_804739C4;
extern s16 *lbl_804739C8;
extern s16 *lbl_804739CC;
extern s16 *lbl_804739D0;
extern s16 *lbl_804739D4;
extern s16 *lbl_804739D8;
extern s16 *lbl_804729F0;
extern s16 *lbl_80472A38;

extern s16 *lbl_804728A0;
extern s16 *lbl_804729A8;

s32 fn_8027E748(s32, s32);

typedef struct {
    s32 start;
    s32 size;
} BufRange;

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

#pragma use_lmw_stmw on

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2) {
    s32 strcmp(const s8 *, s32);
    extern const s8 lbl_803D1320[];

    if (strcmp(lbl_803D1320, arg0) != 0) {
        return -1;
    }
    if (arg1 != 0xDAC) {
        return -1;
    }
    return ((arg2 - 0x80) | (0x80 - arg2)) >> 31;
}

typedef struct T_fn_80256158_deref_arg1 {
    u8 pad0[0x18];
    void (*f18)(void*,s32,s32,void*);
    void (*f1C)(void*,s32,void*);
    void (*f20)(void*,s32,void*);
} T_fn_80256158_deref_arg1;

typedef struct T_fn_80256158_arg0 {
    u8 pad0[0xB54];
    void (*fB54)(void*);
    u8 padB58[0x110];
    void (*fC68)(void*);
    u8 padC6C[0x4];
    void (*fC70)(void*);
} T_fn_80256158_arg0;
void fn_80256158(Obj803D1470 *arg0, void **arg1) {
s32 fn_80259608(s32);
BufRange sp10,sp8;
s32 bits;
u32 *p,*aligned,*refill;
s32 mask,run,start,width,delta,total;
u32 acc,next,addr,v,value,peek;
s16 entry;
s32 skip,length;
((T_fn_80256158_deref_arg1 *)(*arg1))->f18(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=arg0->fD2C;
skip=arg0->fD34;
aligned=(u32*)(addr&~3);
bits=(addr-(u32)aligned)*8;
acc=aligned[0]<<bits;
next=aligned[1];p=aligned+2;
bits+=skip;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=skip;
for(;;){
peek=acc>>9;if(bits>9)peek|=next>>(41-bits);
if(peek==0)break;
start=arg0->fCD8;
for(;;){
v=acc>>20;if(bits>20)v|=next>>(52-bits);
if((v>>8)==0)entry=lbl_804739C0[v];else entry=lbl_804739C4[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){arg0->fCD8+=33;continue;}
if(run==36)delta=-2;
else{
total=arg0->fCD8+run;
arg0->fCD8=total;
arg0->fCE8=(u32)entry>>10;
if(total>arg0->fCE4)delta=-2;
else{
delta=total-start;arg0->fCE0+=delta;
goto check_width;
wrap_width:
arg0->fCE0-=width;arg0->fCDC++;
check_width:
width=arg0->fB64;
if(arg0->fCE0>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(arg0->fCE8&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
arg0->fC8C=value;
}
arg0->f980=acc;arg0->f984=next;
arg0->f988=bits;arg0->f98C=p;
((T_fn_80256158_arg0 *)arg0)->fC68(arg0);
((T_fn_80256158_arg0 *)arg0)->fC70(arg0);
if(arg0->fDA8)break;
if(--arg0->fD48<=0){
arg0->fD48=arg0->fB50;
((T_fn_80256158_arg0 *)arg0)->fB54(arg0->fB58);
}
bits=arg0->f988;p=arg0->f98C;
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-arg0->fD2C;
acc=arg0->f980;next=arg0->f984;
if(arg0->fD30-skip>0x800)continue;
SJ_SplitChunk((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
((T_fn_80256158_deref_arg1 *)(*arg1))->f20(arg1,0,(u8*)arg0+0xD2C);
((T_fn_80256158_deref_arg1 *)(*arg1))->f1C(arg1,1,&sp10);
((T_fn_80256158_deref_arg1 *)(*arg1))->f18(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=arg0->fD2C;refill=(u32*)(addr&~3);
bits=(addr-(u32)refill)*8;acc=refill[0]<<bits;next=refill[1];p=refill+2;
bits+=mask;if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=mask;
}
SJ_SplitChunk((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-arg0->fD2C,(BufRange*)((u8*)arg0+0xD2C),&sp8);
((T_fn_80256158_deref_arg1 *)(*arg1))->f20(arg1,0,(u8*)arg0+0xD2C);
((T_fn_80256158_deref_arg1 *)(*arg1))->f1C(arg1,1,&sp8);
fn_80259608((s32)arg1);
}

typedef struct T_fn_80256540_deref_arg1 {
    u8 pad0[0x18];
    void (*f18)(void*,s32,s32,void*);
    void (*f1C)(void*,s32,void*);
    void (*f20)(void*,s32,void*);
} T_fn_80256540_deref_arg1;

typedef struct T_fn_80256540_arg0 {
    u8 pad0[0xB54];
    void (*fB54)(void*);
    u8 padB58[0x10C];
    void (*fC64)(void*);
    void (*fC68)(void*);
    void (*fC6C)(void*);
    void (*fC70)(void*);
    u8 padC74[0x8];
    void (*fC7C)(void*);
} T_fn_80256540_arg0;
void fn_80256540(Obj803D1470 *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80256B2C(Obj803D1470 *,s32*,s32*,s32*);
BufRange sp10,sp8;
s32 bits;
u32 acc,next;
u32 *p;
s32 skip,mask,run,start,delta,width,flag,total;
s32 skip0;
u32 *aligned,*refill;
u32 addr,v,value,peek;
s16 entry;
s32 length;
u32 code2,code3;
s16 entry2,entry3;
s32 err;
flag=1;
((T_fn_80256540_deref_arg1 *)(*arg1))->f18(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=arg0->fD2C;
skip0=arg0->fD34;
aligned=(u32*)(addr&~3);
acc=aligned[0];
bits=(addr-(u32)aligned)*8;
next=aligned[1];
acc<<=bits;
p=aligned+2;
bits+=skip0;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=skip0;
for(;;){
peek=acc>>9;if(bits>9)peek|=next>>(41-bits);
if(peek==0)break;
start=arg0->fCD8;
for(;;){
v=acc>>21;if(bits>21)v|=next>>(53-bits);
if((v>>7)==0)entry=lbl_804739C8[v];else entry=lbl_804739CC[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){arg0->fCD8+=33;continue;}
if(run==36)delta=-2;
else{
total=arg0->fCD8+run;
arg0->fCD8=total;
arg0->fCE8=(u32)entry>>10;
if(total>arg0->fCE4)delta=-2;
else{
delta=total-start;arg0->fCE0+=delta;
goto check_width;
wrap_width:
arg0->fCE0-=width;arg0->fCDC++;
check_width:
width=arg0->fB64;
if(arg0->fCE0>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(flag==0&&(u32)delta>1){
((T_fn_80256540_arg0 *)arg0)->fC64(arg0);
arg0->fCA0=0;arg0->fCA4=0;
arg0->fCA8=0;arg0->fCAC=0;
arg0->fCF4=0x400;arg0->fCF8=0x400;arg0->fCF0=0x400;
}
if(!(arg0->fCE8&32)){
code2=acc>>27;if(bits>27)code2|=next>>(59-bits);
entry2=lbl_804729F0[code2];
arg0->fCE8=(u32)entry2>>8;
bits+=entry2&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry2&255);
}
if(arg0->fCE8&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
arg0->fC8C=value;
}
if(arg0->fCE8&8){
arg0->f980=acc;arg0->f984=next;
arg0->f988=bits;arg0->f98C=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCA8),(s32*)((u8*)arg0+0xCA0));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCAC),(s32*)((u8*)arg0+0xCA4));
acc=arg0->f980;next=arg0->f984;
bits=arg0->f988;p=arg0->f98C;
if(err)break;
}else{
arg0->fCA0=0;arg0->fCA4=0;
arg0->fCA8=0;arg0->fCAC=0;
}
if(arg0->fCE8&2){
code3=acc>>23;if(bits>23)code3|=next>>(55-bits);
entry3=lbl_804739D8[code3];
arg0->fCEC=(entry3<<16)&0xFFF00000;
bits+=entry3&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry3&255);
}else arg0->fCEC=0;
arg0->f980=acc;arg0->f984=next;
arg0->f988=bits;arg0->f98C=p;
if(arg0->fCE8&1){
((T_fn_80256540_arg0 *)arg0)->fC68(arg0);
((T_fn_80256540_arg0 *)arg0)->fC70(arg0);
}else{
if(arg0->fCEC)((T_fn_80256540_arg0 *)arg0)->fC6C(arg0);
((T_fn_80256540_arg0 *)arg0)->fC7C(arg0);
arg0->fCF4=0x400;arg0->fCF8=0x400;arg0->fCF0=0x400;
}
if(arg0->fDA8)break;
if(--arg0->fD48<=0){
arg0->fD48=arg0->fB50;
((T_fn_80256540_arg0 *)arg0)->fB54(arg0->fB58);
}
bits=arg0->f988;p=arg0->f98C;
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-arg0->fD2C;
acc=arg0->f980;next=arg0->f984;
if(arg0->fD30-skip<=0x800){
SJ_SplitChunk((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
((T_fn_80256540_deref_arg1 *)(*arg1))->f20(arg1,0,(u8*)arg0+0xD2C);
((T_fn_80256540_deref_arg1 *)(*arg1))->f1C(arg1,1,&sp10);
((T_fn_80256540_deref_arg1 *)(*arg1))->f18(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=arg0->fD2C;refill=(u32*)(addr&~3);
acc=refill[0];
bits=(addr-(u32)refill)*8;
next=refill[1];
acc<<=bits;
p=refill+2;
bits+=mask;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=mask;
}
flag=0;
}
SJ_SplitChunk((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-arg0->fD2C,(BufRange*)((u8*)arg0+0xD2C),&sp8);
((T_fn_80256540_deref_arg1 *)(*arg1))->f20(arg1,0,(u8*)arg0+0xD2C);
((T_fn_80256540_deref_arg1 *)(*arg1))->f1C(arg1,1,&sp8);
fn_80259608((s32)arg1);
}

void fn_80256B00(S80256B00 *arg0) {
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
}

void fn_80256B18(S80256B18 *arg0) {
    arg0->fCF4 = 0x400;
    arg0->fCF8 = 0x400;
    arg0->fCF0 = 0x400;
}

#pragma global_optimizer reset
#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
s32 fn_80256B2C(Obj803D1470 *arg0,s32 *arg1,s32 *arg2,s32 *arg3);

s32 fn_80256B2C(Obj803D1470 *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 bits=arg0->f988;
 u32 word=arg0->f980;
 u32 next=arg0->f984;
 u32 *ptr=arg0->f98C;
 s32 result;
 s32 remain;
 s32 value=word>>21;
 s32 width=arg1[1]; s32 shift=arg1[2];
 s16 entry;
 u32 extra;
 result=0;
 if(bits>21) value|=next>>(53-bits);
 if(((u32)value>>7)==0) entry=lbl_804728A0[value];
 else entry=lbl_804729A8[(u32)value>>6];
 value=(s8)entry;
 if(value==127) result=-1;
 else {
 u32 n=(u8)(entry>>8);
 bits+=n;
 if(bits>=32) {bits-=32; word=next<<bits; next=*ptr++;}
 else word<<=n;
 if(value==0) *arg2=*arg3;
 else {
 if(width!=0) {
 remain=32-width;
 if(bits>=remain) {
 bits-=remain;
 if(bits!=0) {word|=next>>(width-bits);extra=word>>remain;word=next<<bits;}
 else {extra=word>>remain;word=next;}
 next=*ptr++;
 } else {extra=word>>remain;bits+=width;word<<=width;}
 {s32 adjusted; s32 delta; value<<=width;delta=(arg1[3]-1)-extra;adjusted=value+delta;if(value>0) adjusted=value-delta;value=adjusted;}
 }
 value+=*arg3;
 *arg2=(s32)(value<<shift)>>shift;
 *arg3=*arg2;
 }
 if(arg1[0]) *arg2*=2;
 }
 arg0->f980=word;
 arg0->f984=next;
 arg0->f988=bits;
 arg0->f98C=ptr;
 return result;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

typedef struct T_fn_80256CB8_deref_arg1 {
    u8 pad0[0x18];
    void (*f18)(void*,s32,s32,void*);
    void (*f1C)(void*,s32,void*);
    void (*f20)(void*,s32,void*);
} T_fn_80256CB8_deref_arg1;

typedef struct T_fn_80256CB8_arg0 {
    u8 pad0[0xB54];
    void (*fB54)(void*);
    u8 padB58[0x10C];
    void (*fC64)(void*);
    void (*fC68)(void*);
    void (*fC6C)(void*);
    void (*fC70)(void*);
    void (*fC74)(void*);
} T_fn_80256CB8_arg0;
void fn_80256CB8(Obj803D1470 *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80256B2C(Obj803D1470 *,s32*,s32*,s32*);
BufRange sp10,sp8;
s32 bits;
u32 acc,next;
u32 *p;
s32 skip,mask,run,start,delta,width,flag,total;
s32 skip0;
u32 *aligned,*refill;
u32 addr,v,value,peek;
s16 entry;
s32 length;
u32 code2,code3;
s16 entry2,entry3;
s32 err;
void (*temp)(void*);
flag=1;
((T_fn_80256CB8_deref_arg1 *)(*arg1))->f18(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=arg0->fD2C;
skip0=arg0->fD34;
aligned=(u32*)(addr&~3);
acc=aligned[0];
bits=(addr-(u32)aligned)*8;
next=aligned[1];
acc<<=bits;
p=aligned+2;
bits+=skip0;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=skip0;
for(;;){
peek=acc>>9;if(bits>9)peek|=next>>(41-bits);
if(peek==0)break;
start=arg0->fCD8;
for(;;){
v=acc>>21;if(bits>21)v|=next>>(53-bits);
if((v>>7)==0)entry=lbl_804739D0[v];else entry=lbl_804739D4[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){arg0->fCD8+=33;continue;}
if(run==36)delta=-2;
else{
total=arg0->fCD8+run;
arg0->fCD8=total;
arg0->fCE8=(u32)entry>>10;
if(total>arg0->fCE4)delta=-2;
else{
delta=total-start;arg0->fCE0+=delta;
goto check_width;
wrap_width:
arg0->fCE0-=width;arg0->fCDC++;
check_width:
width=arg0->fB64;
if(arg0->fCE0>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(flag==0&&(u32)delta>1){
((T_fn_80256CB8_arg0 *)arg0)->fC64(arg0);
arg0->fCF4=0x400;arg0->fCF8=0x400;arg0->fCF0=0x400;
}
if(!(arg0->fCE8&32)){
code2=acc>>26;if(bits>26)code2|=next>>(58-bits);
entry2=lbl_80472A38[code2];
arg0->fCE8=(u32)entry2>>8;
bits+=entry2&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry2&255);
}
if(arg0->fCE8&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
arg0->fC8C=value;
}
if(arg0->fCE8&8){
arg0->f980=acc;arg0->f984=next;
arg0->f988=bits;arg0->f98C=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCA8),(s32*)((u8*)arg0+0xCA0));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCAC),(s32*)((u8*)arg0+0xCA4));
acc=arg0->f980;next=arg0->f984;
bits=arg0->f988;p=arg0->f98C;
if(err)break;
}
if(arg0->fCE8&4){
arg0->f980=acc;arg0->f984=next;
arg0->f988=bits;arg0->f98C=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xCB4),(s32*)((u8*)arg0+0xCCC),(s32*)((u8*)arg0+0xCC4));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xCB4),(s32*)((u8*)arg0+0xCD0),(s32*)((u8*)arg0+0xCC8));
acc=arg0->f980;next=arg0->f984;
bits=arg0->f988;p=arg0->f98C;
if(err)break;
}
if(arg0->fCE8&2){
code3=acc>>23;if(bits>23)code3|=next>>(55-bits);
entry3=lbl_804739D8[code3];
arg0->fCEC=(entry3<<16)&0xFFF00000;
bits+=entry3&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry3&255);
}else arg0->fCEC=0;
arg0->f980=acc;arg0->f984=next;
arg0->f988=bits;arg0->f98C=p;
if(arg0->fCE8&1){
((T_fn_80256CB8_arg0 *)arg0)->fC68(arg0);
((T_fn_80256CB8_arg0 *)arg0)->fC70(arg0);
arg0->fCA0=0;arg0->fCA4=0;
arg0->fCA8=0;arg0->fCAC=0;
arg0->fCC4=0;arg0->fCC8=0;
arg0->fCCC=0;arg0->fCD0=0;
}else{
temp=((void(**)(void*))((u8*)arg0+0xC74))[(arg0->fCE8>>2)&3];
((T_fn_80256CB8_arg0 *)arg0)->fC74=temp;
if(arg0->fCEC)((T_fn_80256CB8_arg0 *)arg0)->fC6C(arg0);
temp(arg0);
arg0->fCF4=0x400;arg0->fCF8=0x400;arg0->fCF0=0x400;
}
if(arg0->fDA8)break;
if(--arg0->fD48<=0){
arg0->fD48=arg0->fB50;
((T_fn_80256CB8_arg0 *)arg0)->fB54(arg0->fB58);
}
bits=arg0->f988;p=arg0->f98C;
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-arg0->fD2C;
acc=arg0->f980;next=arg0->f984;
if(arg0->fD30-skip<=0x800){
SJ_SplitChunk((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
((T_fn_80256CB8_deref_arg1 *)(*arg1))->f20(arg1,0,(u8*)arg0+0xD2C);
((T_fn_80256CB8_deref_arg1 *)(*arg1))->f1C(arg1,1,&sp10);
((T_fn_80256CB8_deref_arg1 *)(*arg1))->f18(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=arg0->fD2C;refill=(u32*)(addr&~3);
acc=refill[0];
bits=(addr-(u32)refill)*8;
next=refill[1];
acc<<=bits;
p=refill+2;
bits+=mask;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=mask;
}
flag=0;
}
SJ_SplitChunk((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-arg0->fD2C,(BufRange*)((u8*)arg0+0xD2C),&sp8);
((T_fn_80256CB8_deref_arg1 *)(*arg1))->f20(arg1,0,(u8*)arg0+0xD2C);
((T_fn_80256CB8_deref_arg1 *)(*arg1))->f1C(arg1,1,&sp8);
fn_80259608((s32)arg1);
}

s32 fn_80259608(s32 arg0);

typedef struct T_criProcess8026E334_vt {
    u8 pad0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} T_criProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_802559F8 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802559F8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802559F8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_802559F8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802559F8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802559F8 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802559F8 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_802559F8 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802559F8 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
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
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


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

/* .rodata 0x803D1318-0x803D1550 (this file's constants, in ROM order) */

const s8 lbl_803D1320[0x6] = { 0x32, 0x2e, 0x30, 0x36, 0x37, 0x0 };

