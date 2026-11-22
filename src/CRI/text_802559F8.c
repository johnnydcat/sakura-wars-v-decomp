/* Functions from 0x802560E0 to 0x802572E4, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

#pragma sdata_threshold 0
extern s16 *lbl_804739C0, *lbl_804739C4, *lbl_804739C8, *lbl_804739CC, *lbl_804739D0, *lbl_804739D4, *lbl_804739D8, *lbl_804729F0, *lbl_80472A38;

extern s16 *lbl_804728A0, *lbl_804729A8;

s32 fn_8027E748(s32, s32);

#include "stdarg.h"

typedef struct {
    s32 start;
    s32 size;
} BufRange;

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

#pragma use_lmw_stmw on

#pragma global_optimizer off

s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2) {
    s32 fn_8021C530(const s8 *, s32);
    extern const s8 lbl_803D1320[];

    if (fn_8021C530(lbl_803D1320, arg0) != 0) {
        return -1;
    }
    if (arg1 != 0xDAC) {
        return -1;
    }
    return ((arg2 - 0x80) | (0x80 - arg2)) >> 31;
}

void fn_80256158(void *arg0, void **arg1) {
s32 fn_80259608(s32);
BufRange sp10,sp8;
s32 bits;
u32 *p,*aligned,*refill;
s32 mask,run,start,width,delta,total;
u32 acc,next,addr,v,value,peek;
s16 entry;
s32 skip,length;
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);
skip=M2C_FIELD(arg0,s32*,0xD34);
aligned=(u32*)(addr&~3);
bits=(addr-(u32)aligned)*8;
acc=aligned[0]<<bits;
next=aligned[1];p=aligned+2;
bits+=skip;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=skip;
for(;;){
peek=acc>>9;if(bits>9)peek|=next>>(41-bits);
if(peek==0)break;
start=M2C_FIELD(arg0,s32*,0xCD8);
for(;;){
v=acc>>20;if(bits>20)v|=next>>(52-bits);
if((v>>8)==0)entry=lbl_804739C0[v];else entry=lbl_804739C4[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){M2C_FIELD(arg0,s32*,0xCD8)+=33;continue;}
if(run==36)delta=-2;
else{
total=M2C_FIELD(arg0,s32*,0xCD8)+run;
M2C_FIELD(arg0,s32*,0xCD8)=total;
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry>>10;
if(total>M2C_FIELD(arg0,s32*,0xCE4))delta=-2;
else{
delta=total-start;M2C_FIELD(arg0,s32*,0xCE0)+=delta;
goto check_width;
wrap_width:
M2C_FIELD(arg0,s32*,0xCE0)-=width;M2C_FIELD(arg0,s32*,0xCDC)++;
check_width:
width=M2C_FIELD(arg0,s32*,0xB64);
if(M2C_FIELD(arg0,s32*,0xCE0)>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(M2C_FIELD(arg0,u32*,0xCE8)&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
M2C_FIELD(arg0,u32*,0xC8C)=value;
}
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
M2C_FIELD(arg0,void (**)(void*),0xC68)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC70)(arg0);
if(M2C_FIELD(arg0,s32*,0xDA8))break;
if(--M2C_FIELD(arg0,s32*,0xD48)<=0){
M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
M2C_FIELD(arg0,void (**)(void*),0xB54)(M2C_FIELD(arg0,void**,0xB58));
}
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C);
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
if(M2C_FIELD(arg0,s32*,0xD30)-skip>0x800)continue;
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);refill=(u32*)(addr&~3);
bits=(addr-(u32)refill)*8;acc=refill[0]<<bits;next=refill[1];p=refill+2;
bits+=mask;if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=mask;
}
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
fn_80259608((s32)arg1);
}

void fn_80256540(void *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80256B2C(void*,s32*,s32*,s32*);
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
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);
skip0=M2C_FIELD(arg0,s32*,0xD34);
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
start=M2C_FIELD(arg0,s32*,0xCD8);
for(;;){
v=acc>>21;if(bits>21)v|=next>>(53-bits);
if((v>>7)==0)entry=lbl_804739C8[v];else entry=lbl_804739CC[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){M2C_FIELD(arg0,s32*,0xCD8)+=33;continue;}
if(run==36)delta=-2;
else{
total=M2C_FIELD(arg0,s32*,0xCD8)+run;
M2C_FIELD(arg0,s32*,0xCD8)=total;
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry>>10;
if(total>M2C_FIELD(arg0,s32*,0xCE4))delta=-2;
else{
delta=total-start;M2C_FIELD(arg0,s32*,0xCE0)+=delta;
goto check_width;
wrap_width:
M2C_FIELD(arg0,s32*,0xCE0)-=width;M2C_FIELD(arg0,s32*,0xCDC)++;
check_width:
width=M2C_FIELD(arg0,s32*,0xB64);
if(M2C_FIELD(arg0,s32*,0xCE0)>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(flag==0&&(u32)delta>1){
M2C_FIELD(arg0,void (**)(void*),0xC64)(arg0);
M2C_FIELD(arg0,s32*,0xCA0)=0;M2C_FIELD(arg0,s32*,0xCA4)=0;
M2C_FIELD(arg0,s32*,0xCA8)=0;M2C_FIELD(arg0,s32*,0xCAC)=0;
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(!(M2C_FIELD(arg0,u32*,0xCE8)&32)){
code2=acc>>27;if(bits>27)code2|=next>>(59-bits);
entry2=lbl_804729F0[code2];
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry2>>8;
bits+=entry2&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry2&255);
}
if(M2C_FIELD(arg0,u32*,0xCE8)&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
M2C_FIELD(arg0,u32*,0xC8C)=value;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&8){
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCA8),(s32*)((u8*)arg0+0xCA0));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCAC),(s32*)((u8*)arg0+0xCA4));
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
if(err)break;
}else{
M2C_FIELD(arg0,s32*,0xCA0)=0;M2C_FIELD(arg0,s32*,0xCA4)=0;
M2C_FIELD(arg0,s32*,0xCA8)=0;M2C_FIELD(arg0,s32*,0xCAC)=0;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&2){
code3=acc>>23;if(bits>23)code3|=next>>(55-bits);
entry3=lbl_804739D8[code3];
M2C_FIELD(arg0,s32*,0xCEC)=(entry3<<16)&0xFFF00000;
bits+=entry3&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry3&255);
}else M2C_FIELD(arg0,s32*,0xCEC)=0;
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
if(M2C_FIELD(arg0,u32*,0xCE8)&1){
M2C_FIELD(arg0,void (**)(void*),0xC68)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC70)(arg0);
}else{
if(M2C_FIELD(arg0,s32*,0xCEC))M2C_FIELD(arg0,void (**)(void*),0xC6C)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC7C)(arg0);
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(M2C_FIELD(arg0,s32*,0xDA8))break;
if(--M2C_FIELD(arg0,s32*,0xD48)<=0){
M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
M2C_FIELD(arg0,void (**)(void*),0xB54)(M2C_FIELD(arg0,void**,0xB58));
}
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C);
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
if(M2C_FIELD(arg0,s32*,0xD30)-skip<=0x800){
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);refill=(u32*)(addr&~3);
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
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
fn_80259608((s32)arg1);
}

void fn_80256B00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void fn_80256B18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xCF4) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF8) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF0) = 0x400;
}

#pragma global_optimizer reset
#pragma opt_lifetimes off
s32 fn_80256B2C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);

s32 fn_80256B2C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 bits=M2C_FIELD(arg0,s32*,0x988);
 u32 word=M2C_FIELD(arg0,u32*,0x980);
 u32 next=M2C_FIELD(arg0,u32*,0x984);
 u32 *ptr=M2C_FIELD(arg0,u32**,0x98c);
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
 M2C_FIELD(arg0,u32*,0x980)=word;
 M2C_FIELD(arg0,u32*,0x984)=next;
 M2C_FIELD(arg0,s32*,0x988)=bits;
 M2C_FIELD(arg0,u32**,0x98c)=ptr;
 return result;
}

#pragma global_optimizer off

void fn_80256CB8(void *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80256B2C(void*,s32*,s32*,s32*);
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
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);
skip0=M2C_FIELD(arg0,s32*,0xD34);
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
start=M2C_FIELD(arg0,s32*,0xCD8);
for(;;){
v=acc>>21;if(bits>21)v|=next>>(53-bits);
if((v>>7)==0)entry=lbl_804739D0[v];else entry=lbl_804739D4[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){M2C_FIELD(arg0,s32*,0xCD8)+=33;continue;}
if(run==36)delta=-2;
else{
total=M2C_FIELD(arg0,s32*,0xCD8)+run;
M2C_FIELD(arg0,s32*,0xCD8)=total;
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry>>10;
if(total>M2C_FIELD(arg0,s32*,0xCE4))delta=-2;
else{
delta=total-start;M2C_FIELD(arg0,s32*,0xCE0)+=delta;
goto check_width;
wrap_width:
M2C_FIELD(arg0,s32*,0xCE0)-=width;M2C_FIELD(arg0,s32*,0xCDC)++;
check_width:
width=M2C_FIELD(arg0,s32*,0xB64);
if(M2C_FIELD(arg0,s32*,0xCE0)>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(flag==0&&(u32)delta>1){
M2C_FIELD(arg0,void (**)(void*),0xC64)(arg0);
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(!(M2C_FIELD(arg0,u32*,0xCE8)&32)){
code2=acc>>26;if(bits>26)code2|=next>>(58-bits);
entry2=lbl_80472A38[code2];
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry2>>8;
bits+=entry2&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry2&255);
}
if(M2C_FIELD(arg0,u32*,0xCE8)&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
M2C_FIELD(arg0,u32*,0xC8C)=value;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&8){
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCA8),(s32*)((u8*)arg0+0xCA0));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCAC),(s32*)((u8*)arg0+0xCA4));
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
if(err)break;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&4){
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xCB4),(s32*)((u8*)arg0+0xCCC),(s32*)((u8*)arg0+0xCC4));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xCB4),(s32*)((u8*)arg0+0xCD0),(s32*)((u8*)arg0+0xCC8));
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
if(err)break;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&2){
code3=acc>>23;if(bits>23)code3|=next>>(55-bits);
entry3=lbl_804739D8[code3];
M2C_FIELD(arg0,s32*,0xCEC)=(entry3<<16)&0xFFF00000;
bits+=entry3&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry3&255);
}else M2C_FIELD(arg0,s32*,0xCEC)=0;
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
if(M2C_FIELD(arg0,u32*,0xCE8)&1){
M2C_FIELD(arg0,void (**)(void*),0xC68)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC70)(arg0);
M2C_FIELD(arg0,s32*,0xCA0)=0;M2C_FIELD(arg0,s32*,0xCA4)=0;
M2C_FIELD(arg0,s32*,0xCA8)=0;M2C_FIELD(arg0,s32*,0xCAC)=0;
M2C_FIELD(arg0,s32*,0xCC4)=0;M2C_FIELD(arg0,s32*,0xCC8)=0;
M2C_FIELD(arg0,s32*,0xCCC)=0;M2C_FIELD(arg0,s32*,0xCD0)=0;
}else{
temp=((void(**)(void*))((u8*)arg0+0xC74))[(M2C_FIELD(arg0,u32*,0xCE8)>>2)&3];
M2C_FIELD(arg0,void (**)(void*),0xC74)=temp;
if(M2C_FIELD(arg0,s32*,0xCEC))M2C_FIELD(arg0,void (**)(void*),0xC6C)(arg0);
temp(arg0);
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(M2C_FIELD(arg0,s32*,0xDA8))break;
if(--M2C_FIELD(arg0,s32*,0xD48)<=0){
M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
M2C_FIELD(arg0,void (**)(void*),0xB54)(M2C_FIELD(arg0,void**,0xB58));
}
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C);
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
if(M2C_FIELD(arg0,s32*,0xD30)-skip<=0x800){
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);refill=(u32*)(addr&~3);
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
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
fn_80259608((s32)arg1);
}

s32 fn_80259608(s32 arg0);

/* fn_8025A3F0: byte-exact construction (d8x). The target behaves like optimizer-off code: every variable is ONE
 * allocator node (global_optimizer off), one variable per role declared in the target's colouring order (c is shared
 * by case 0's row pointer and case 4's third word: that is what puts the pointer in r8). The original very likely had
 * inline `asm { lfdux v1, c, stride }` / `asm { lwzux c, q, stride }` statements in cases 0 and 4 (with them plain
 * `c = p;` matches); in C the surviving `mr` needs a second reaching definition (One_a3 guard, folded by the backend)
 * and the seventh lfdux needs the pointer live at the post-RA peephole: the outer Zero_a3 guard computes the compare
 * before the stride load and the dead `dst = c` branch reuses it from a later block. All guards fold away. */

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
   ;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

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

