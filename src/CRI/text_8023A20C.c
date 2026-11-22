/* Functions from 0x8023A20C to 0x8023CD28, a part of text_802379C8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80454BF0-0x80454E28), in ROM order */
#pragma sdata_threshold 0
s32 lbl_80454BF0[1] = {0};
s32 lbl_80454BF4[1] = {0};
s32 lbl_80454BF8[2] = {0};
s32 lbl_80454C00[1] = {0};
s32 lbl_80454C04[1] = {0};
s32 lbl_80454C08[2] = {0};
s32 lbl_80454C10[2] = {0};
s32 lbl_80454C18 = 0;
s32 lbl_80454C1C[1] = {0};
s32 lbl_80454C20[2] = {0};
u8 lbl_80454C28[0x200] = {0};

extern const s16 lbl_803CBCC0[];

M2C_UNK memcpy();

extern const f32 lbl_803CC6F0[];

s32 fn_8027E748(s32, s32);

typedef struct CriPair { s32 a, b; } CriPair;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_80238448(s32 *arg0, s32 *arg1);

#pragma dont_inline on

M2C_UNK fn_8023A148(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);

s32 fn_8023A20C();

s32 fn_8023A20C(arg0)
s32 arg0;
{
    lbl_80454C00[0] = arg0;
    return arg0;
}

s32 fn_8023A218();
s32 fn_8023A218();

s32 fn_8023A218(arg0)
s32 arg0;
{
    lbl_80454C04[0] = arg0;
    return arg0;
}

void fn_8023A224(void);
void fn_8023A224(void);

void fn_8023A224(void) {
    void fn_8023A264(void);

    if (lbl_80454BF8[0] == 0) {
        fn_8023A264();
    }
    lbl_80454BF8[0] = lbl_80454BF8[0] + 1;
}

void fn_8023A264(void);

void fn_8023A264(void) {
void *state=lbl_80454BF0;
u8 *dst,*src,*src2;
s32 i,j;
if(M2C_FIELD(state,s32*,12)!=0) return;
src=(u8*)M2C_FIELD(state,u8**,20);dst=(u8*)(((u32)src+31)&~31);
M2C_FIELD(state,u8**,4)=dst;
for(i=0x800;i>=0;i--) dst[i]=src[i];
for(i=0;i<512;i++) M2C_FIELD(state,f32**,4)[i]*=lbl_803CC6F0[0];
src2=(u8*)M2C_FIELD(state,u8**,16);
M2C_FIELD(state,u8**,0)=(u8*)(((u32)src2+31)&~31);
dst=M2C_FIELD(state,u8**,0);
M2C_FIELD(state,u8**,0)=dst;
for(j=0x2000;j>=0;j--) dst[j]=src2[j];
M2C_FIELD(state,s32*,12)=1;
}

void fn_8023A4BC(void) {
    lbl_80454BF8[0] = lbl_80454BF8[0] - 1;
}

void *fn_8023A4D0(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(arg0, 0, arg1);
    M2C_FIELD(arg0, s32 *, 0x8) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x4) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x10) = lbl_80454BF4[0];
    M2C_FIELD(arg0, s32 *, 0xC) = lbl_80454BF0[0];
    M2C_FIELD(arg0, u8 *, 0x0) = 1;
    return arg0;
}

M2C_UNK fn_8023A534(s32 arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    return memset((void *) arg0, 0, 0x1014);
}

void fn_8023A540(void) {
    void fn_8023AD04(s32 *, s32 *);
    void fn_8023B088(s32 *, s32 *);
    void fn_8023B0B4(s32 *, s32 *);
    void fn_8023BF6C();
    void fn_8023BF70();
    void fn_8023BF7C();
    void fn_8023BF80();
    void fn_8023BF84(void);
    extern volatile const s32 lbl_803CC728[];
    s32 spC;
    s32 sp8;

    (void) lbl_803CC728[0];
    (void) lbl_803CC728[0];
    if (lbl_80454C08[0] == 0) {
        fn_8023B088(&spC, &sp8);
        fn_8023BF6C(spC, sp8);
        fn_8023B0B4(&spC, &sp8);
        fn_8023BF70(spC, sp8);
        fn_80238448(&spC, &sp8);
        fn_8023BF7C(spC, sp8);
        fn_8023AD04(&spC, &sp8);
        fn_8023BF80(spC, sp8);
        fn_8023BF84();
    }
    lbl_80454C08[0] += 1;
}

void fn_8023A5EC(void) {
    void fn_8023BFC4();

    if (lbl_80454C08[0] == 1) {
        fn_8023BFC4();
    }
    lbl_80454C08[0] -= 1;
}

#pragma use_lmw_stmw on

s32 fn_8023A62C(s32 arg0,s32 count,s32 values,s32 work,s32 size){
void *fn_8023B0E0(void**,u32,s32);void fn_8023B1B8(void*);void *fn_8023BFE0(void*,u32);
u8 *self;u32 next,end,aligned;void *handle,*decoder;s32 i;
self=(u8*)((work+7)&~7);end=work+size;
memset(self,0,0x5C);
aligned=((u32)self+0x63)&~7;next=aligned+0x34;
if(next>end)return 0;
handle=fn_8023B0E0((void**)arg0,aligned,0x34);M2C_FIELD(self,void**,4)=handle;
if(!handle)return 0;
aligned=(next+7)&~7;
if(aligned+0x1BF0>end){fn_8023B1B8(handle);return 0;}
decoder=fn_8023BFE0((void*)aligned,0x1BF0);M2C_FIELD(self,void**,0)=decoder;
if(!decoder){fn_8023B1B8(M2C_FIELD(self,void**,4));return 0;}
M2C_FIELD(self,u8*,0xA)=count;M2C_FIELD(self,s32*,0x10)=arg0;
for(i=0;i<count;i++)((s32*)self)[i+5]=((s32*)values)[i];
M2C_FIELD(self,u8*,9)=0;
M2C_FIELD(self,s32*,12)=0;
M2C_FIELD(self,s32*,28)=0;
M2C_FIELD(self,s32*,32)=0;
M2C_FIELD(self,s32*,36)=0;
M2C_FIELD(self,s32*,40)=0;
M2C_FIELD(self,s32*,44)=0;
M2C_FIELD(self,s32*,48)=0;
M2C_FIELD(self,s32*,0x34)=0x7FFFFFFF;
M2C_FIELD(self,s32*,0x3C)=-1;
M2C_FIELD(self,s32*,64)=0;
M2C_FIELD(self,s32*,68)=0;
M2C_FIELD(self,s32*,76)=0;
M2C_FIELD(self,s32*,80)=0;
M2C_FIELD(self,s32*,84)=0;
M2C_FIELD(self,s32*,88)=0;
M2C_FIELD(self,u8*,8)=1;return (s32)self;
}

void fn_8023A838(void *arg0) {
    void fn_8023B1B8(void *);
    void fn_8023C0A8(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, void **, 4);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 4) = NULL;
            fn_8023B1B8(temp_r4);
        }
        temp_r4 = M2C_FIELD(arg0, void **, 0);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 0) = NULL;
            fn_8023C0A8(temp_r4);
        }
        memset(arg0, 0, 0x5C);
    }
}

s32 fn_8023A8AC(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 9);
}

void fn_8023A8B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_8023A8C0(void *arg0) {
    void fn_8023B1D0(s32, s32, s32);
    void fn_8023C1D0(s32, s32);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    fn_8023B1D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), 0x7FFFFFFF);
    fn_8023C1D0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 9) = 1;
}

void fn_8023A944(void *arg0) {
    void fn_8023C0FC(s32);
    fn_8023C0FC(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

void fn_8023A97C(void *arg0) {
s32 fn_8023C58C(void);
s32 fn_8023C580(void *);
 s32 fn_8023C4B0(void *);
 s32 fn_8023C3CC();
 s32 fn_8023C4C4(void *,u8 *);
s32 fn_8023C594(void *);
s32 fn_8023B5D0(void *);
s32 first[2], rest[2];
s32 wanted, stride;
void *decoder;
s32 status, decoded, used, total, bytes;
void ***stream;
decoder=M2C_FIELD(arg0,void **,0);
wanted=((s32 (*)(void *))fn_8023C58C)(decoder);
stride=fn_8023C580(M2C_FIELD(arg0,void **,0))/8;
stream=M2C_FIELD(arg0,void ****,0x14);
if(((s32 (*)(void *,s32))(*stream)[9])(stream,0)/stride < wanted)return;
if(fn_8023C4B0(decoder)){
status=fn_8023C3CC((s32)decoder);
if(status==1){
if(!M2C_FIELD(arg0,s32 *,0x38)){M2C_FIELD(arg0,u8 *,9)=3;return;}
M2C_FIELD(arg0,s32 *,0x2C)+=M2C_FIELD(arg0,s32 *,0x28);
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,s32 *,0x28)=0;return;
}
if(status==-1)return;
}
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32,s32 *))(*stream)[6])(stream,0,wanted*stride,first);
if(wanted!=first[1]/stride){
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[7])(stream,0,first);return;
}
decoded=((s32 (*)(void *,s32,s32,s32))fn_8023C4C4)(decoder,first[0],0,wanted);
used=M2C_FIELD(arg0,s32 *,0x20)<480?0:decoded;
total=fn_8023C594(M2C_FIELD(arg0,void **,0));
if(used+M2C_FIELD(arg0,s32 *,0x28)>total)used=total-M2C_FIELD(arg0,s32 *,0x28);
bytes=used*stride;
rest[1]=first[1];
if(first[1]>bytes)first[1]=bytes;
rest[1]-=first[1];
rest[0]=rest[1]==0?0:first[0]+first[1];
if(M2C_FIELD(arg0,void **,0x54) && used>0)
((void (*)(s32,s32,s32,s32))M2C_FIELD(arg0,void **,0x54))(M2C_FIELD(arg0,s32 *,0x58),0,first[0],first[1]);
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[8])(stream,1,first);
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[7])(stream,0,rest);
M2C_FIELD(arg0,s32 *,0x20)+=decoded;
M2C_FIELD(arg0,s32 *,0x24)=(fn_8023B5D0(M2C_FIELD(arg0,void **,4))+7)/8;
M2C_FIELD(arg0,s32 *,0x28)+=used;
M2C_FIELD(arg0,s32 *,0x30)+=decoded;
M2C_FIELD(arg0,s32 *,0x40)+=decoded;
if(M2C_FIELD(arg0,s32 *,0x3C)>=0 && M2C_FIELD(arg0,s32 *,0x40)>=M2C_FIELD(arg0,s32 *,0x3C)){
if(M2C_FIELD(arg0,void **,0x4C))((void (*)(s32))M2C_FIELD(arg0,void **,0x4C))(M2C_FIELD(arg0,s32 *,0x50));
}
if(!M2C_FIELD(arg0,s32 *,0x38) && M2C_FIELD(arg0,s32 *,0x28)>=total)M2C_FIELD(arg0,u8 *,9)=3;
}

void fn_8023AC24(void *arg0) {
    void fn_8023A97C(void *);
    void fn_8023C20C(s32);
         M2C_UNK fn_8023C3CC();
     s8 state = M2C_FIELD(arg0, s8 *, 9);

    if (state == 2) {
        fn_8023A97C(arg0);
    } else if (state == 1) {
        void **obj = M2C_FIELD(arg0, void ***, 0x10);

        if (M2C_FIELD(*obj, s32 (**)(void **, s32), 0x24)(obj, 1) >= 0x24) {
            fn_8023C20C(M2C_FIELD(arg0, s32 *, 0));
            fn_8023C3CC(M2C_FIELD(arg0, s32 *, 0));
            M2C_FIELD(arg0, u8 *, 9) = 2;
        }
    }
}

s32 fn_8023ACA4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_8023ACAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x28);
}

void fn_8023ACBC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
}

void fn_8023ACC8(s32 *arg0) {
    void fn_8023C5B0();
    fn_8023C5B0(*arg0);
}

M2C_UNK fn_8023ACD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_8023ACD8();

void fn_8023ACD8(arg0)
void *arg0;
{
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}

void fn_8023ACE4(void *arg0, s32 arg1);
void fn_8023ACE4(void *arg0, s32 arg1);

void fn_8023ACE4(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
}

void fn_8023AD04(s32 *arg0, s32 *arg1);

void fn_8023AD04(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8040ED58[];
    extern s32 lbl_8040ED5C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_8040ED58[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_8040ED5C[0];
    }
}

void fn_8023AD30(u8 *src, void *dst) {
    M2C_FIELD(dst, u8 *, 0) = src[0];
    M2C_FIELD(dst, u8 *, 1) = src[1];
    M2C_FIELD(dst, u8 *, 2) = src[2];
    M2C_FIELD(dst, u8 *, 3) = src[3];
    M2C_FIELD(dst, s32 *, 4) = (src[4] << 24) | (src[5] << 16) | (src[6] << 8) | src[7];
    M2C_FIELD(dst, s32 *, 8) = (src[8] << 24) | (src[9] << 16) | (src[10] << 8) | src[11];
    M2C_FIELD(dst, s16 *, 0xC) = (src[12] << 8) | src[13];
    M2C_FIELD(dst, u8 *, 0x3C) = src[14];
    M2C_FIELD(dst, u8 *, 0x3D) = src[15];
}

void fn_8023ADBC(void *arg0, void *arg1) {
    s16 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;

    temp_r0 = (M2C_FIELD(arg0, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 0) << 8) & 0xFF00);
    M2C_FIELD(arg1, s16 *, 0) = temp_r0;
    if (temp_r0 > 0) {
        M2C_FIELD(arg1, s16 *, 2) = (s16) ((M2C_FIELD(arg0, u8 *, 3) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 2) << 8) & 0xFF00));
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg1, u8 *, 4) = temp_r0_2;
    if ((s8) temp_r0_2 > 0) {
        M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg1, u8 *, 6) = temp_r0_3;
    if ((s8) temp_r0_3 > 0) {
        M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 7);
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 *, 8);
    M2C_FIELD(arg1, u8 *, 8) = temp_r0_4;
    if ((s8) temp_r0_4 > 0) {
        M2C_FIELD(arg1, u8 *, 9) = (u8) M2C_FIELD(arg0, u8 *, 9);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xA);
    M2C_FIELD(arg1, u8 *, 0xA) = temp_r0_5;
    if ((s8) temp_r0_5 > 0) {
        M2C_FIELD(arg1, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
    }
}

s32 fn_8023AE48(u8 *arg0, s32 arg1, s32 *arg2, void *arg3) {

u8 *p, *out;
s32 n, i;
if(arg2) *arg2=0;
if(arg1<4) return -1;
if(((arg0[0]<<8)|arg0[1])!=0x8000U) return -4;
n=(arg0[2]<<8)|arg0[3];
if(arg2) *arg2=n;
if(!arg3) return 0;
if(arg1<n+4) return -2;
if(n-6<16) return -2;
fn_8023AD30(arg0+4,arg3);
p=arg0+20; n-=22;
if((s32)M2C_FIELD(arg3,u8*,0x3c)==4) {p+=12;n-=12;}
if(n<4) return 0;
M2C_FIELD(arg3,s16*,14)=(p[2]<<8)|p[3]; p+=4;
if(n<M2C_FIELD(arg3,s16*,14)*20) return 0;
out=arg3;
for(i=0;i<M2C_FIELD(arg3,s16*,14);i++){
M2C_FIELD(out,s16*,16)=(p[0]<<8)|p[1];
M2C_FIELD(out,s16*,18)=(p[2]<<8)|p[3];
M2C_FIELD(out,u32*,20)=((p[6]<<8)|p[7])|((p[4]<<24)|(p[5]<<16));
M2C_FIELD(out,u32*,24)=((p[10]<<8)|p[11])|((p[8]<<24)|(p[9]<<16));
M2C_FIELD(out,u32*,28)=((p[14]<<8)|p[15])|((p[12]<<24)|(p[13]<<16));
M2C_FIELD(out,u32*,32)=((p[18]<<8)|p[19])|((p[16]<<24)|(p[17]<<16));
out+=20;
}
n-=M2C_FIELD(arg3,s16*,14)*20;
out=(u8*)arg3+36;
for(i=0;i<(s8)M2C_FIELD(arg3,u8*,3);i++){
if(n<12) return 0;
fn_8023ADBC(p,out);p+=12;n-=12;out+=12;
}
return 0;
}

void fn_8023B088(s32 *arg0, s32 *arg1);

void fn_8023B088(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E60[];
    extern s32 lbl_80411E64[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E60[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E64[0];
    }
}

void fn_8023B0B4(s32 *arg0, s32 *arg1);

void fn_8023B0B4(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E68[];
    extern s32 lbl_80411E6C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E68[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E6C[0];
    }
}

void * fn_8023B0E0(void **arg0, u32 arg1, s32 arg2);

void *fn_8023B0E0(void **arg0, u32 arg1, s32 arg2) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
void *p;
s32 first, second, total;
if(arg2<0x34) return 0;
p=(void *)((arg1+7)&~7);
memset(p,0,0x2C);
M2C_FIELD(p,void **,4)=arg0;
M2C_FIELD(p,s32 *,0x10)=0;
first=M2C_FIELD(*arg0,s32 (**)(void *,s32),0x24)(arg0,0);
second=M2C_FIELD(*arg0,s32 (**)(void *,s32),0x24)(arg0,1);
total=second+first;
M2C_FIELD(p,s32 *,0x14)=total;
M2C_FIELD(p,s32 *,0x18)=total/4;
M2C_FIELD(p,s32 *,0x24)=0;
M2C_FIELD(p,s32 *,0x1C)=0;
M2C_FIELD(p,s32 *,0x20)=0;
M2C_FIELD(p,s32 *,0x28)=0;
M2C_FIELD(p,s32 *,0)=1;
return p;
}

void fn_8023B1B8(void *arg0);

void fn_8023B1B8(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    memset(arg0, 0, 0x2C);
}

void fn_8023B1D0();

void fn_8023B1D0(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
 s32 first,second,total;
 if(arg0!=0) {
 memset((void *)arg0,0,0x2C);
 M2C_FIELD(arg0,s32 *,4)=arg1;
 M2C_FIELD(arg0,s32 *,0x10)=0;
 first=M2C_FIELD(*(void **)arg1,s32 (**)(s32,s32),0x24)(arg1,0);
 second=M2C_FIELD(*(void **)arg1,s32 (**)(s32,s32),0x24)(arg1,1);
 total=second+first;
 M2C_FIELD(arg0,s32 *,0x18)=total/4;
 M2C_FIELD(arg0,s32 *,0x14)=total;
 M2C_FIELD(arg0,s32 *,0x24)=0;
 M2C_FIELD(arg0,s32 *,0x1C)=0;
 M2C_FIELD(arg0,s32 *,0x20)=0;
 M2C_FIELD(arg0,s32 *,0x28)=0;
 M2C_FIELD(arg0,s32 *,0)=1;
 }
}

void fn_8023B294(void *arg0) {
 CriPair first,rest;
 s32 size,remaining,capacity,n,used;
 u32 value;
 void *stream,*vt;
 u8 *p;
 capacity=(32-M2C_FIELD(arg0,s32*,0xC))/8;
 used=M2C_FIELD(arg0,s32*,0x24);
 if(used<4) {
 first=*(CriPair*)((u8*)arg0+0x1C);
 size=first.b;
 if(size) {
 remaining=size-used;
 rest.b=size;
 if(size>remaining) first.b=remaining;
 rest.b-=first.b;
 rest.a=rest.b==0?0:first.a+first.b;
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,void*),0x20)(stream,0,&first);
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,void*),0x1C)(stream,1,&rest);
 }
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,s32,void*),0x18)(stream,1,M2C_FIELD(arg0,s32*,0x18),(void*)((s32)arg0+0x1C));
 M2C_FIELD(arg0,s32*,0x28)=M2C_FIELD(arg0,s32*,0x1C);
 M2C_FIELD(arg0,s32*,0x24)=M2C_FIELD(arg0,s32*,0x20);
 }
 n=M2C_FIELD(arg0,s32*,0x24);if(capacity<n)n=capacity;
 
if(n==3) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=24;M2C_FIELD(arg0,s32*,0x24)-=3;}
else if(n==2) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=16;M2C_FIELD(arg0,s32*,0x24)-=2;}
else if(n==1) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=8;M2C_FIELD(arg0,s32*,0x24)-=1;}
else if(n==4) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=32;M2C_FIELD(arg0,s32*,0x24)-=4;}
}

s32 fn_8023B4D8(void *arg0, s32 arg1) {
    void fn_8023B294();
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < arg1) {
        fn_8023B294();
    }
    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    return 1;
}

s32 fn_8023B534(void *arg0, s32 count) {
    void fn_8023B294();
    extern const s32 lbl_803CC730[];
    s32 val;

    if (M2C_FIELD(arg0, s32 *, 0xC) < count) {
        fn_8023B294(arg0);
    }
    if (count > M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) -= count;
    val = M2C_FIELD(arg0, s32 *, 8);
    val >>= M2C_FIELD(arg0, s32 *, 0xC);
    val &= lbl_803CC730[count];
    M2C_FIELD(arg0, s32 *, 0x10) += count;
    return val;
}

s32 fn_8023B5D0(void *arg0);

s32 fn_8023B5D0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_8023B5D8(void *arg0) {
void fn_8023B294();
s32 skip, value, bits, n, end, align, nibble;
void *stream; void *vt;
align=M2C_FIELD(arg0,s32*,0x10)&7;
if(align) {
skip=8-align;
if(M2C_FIELD(arg0,s32*,0xC)<skip) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,0xC);
if(skip>n) { M2C_FIELD(arg0,s32*,0x10)+=n; M2C_FIELD(arg0,s32*,0xC)=0; }
else { M2C_FIELD(arg0,s32*,0xC)=n-skip; M2C_FIELD(arg0,s32*,0x10)+=skip; }
}
if(M2C_FIELD(arg0,s32*,0xC)<12) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,0xC);
if(n<12) { M2C_FIELD(arg0,s32*,0x10)+=n; M2C_FIELD(arg0,s32*,0xC)=0; bits=0; }
else { n-=12; M2C_FIELD(arg0,s32*,0xC)=n; value=M2C_FIELD(arg0,s32*,8); value >>= M2C_FIELD(arg0,s32*,12); M2C_FIELD(arg0,s32*,0x10)+=12; bits=value&0xFFF; }
goto check;
for(;;) {
if((u32)(bits&0xFFF)==0xFFF) return 1;
if((u32)(bits+0x7FFF0000)==12) return 2;
bits <<=4;
if(M2C_FIELD(arg0,s32*,12)<4) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,12);
if(n<4) { M2C_FIELD(arg0,s32*,12)=0; M2C_FIELD(arg0,s32*,16)+=n; nibble=0; }
else { n-=4; M2C_FIELD(arg0,s32*,12)=n; value=M2C_FIELD(arg0,s32*,8); value >>= M2C_FIELD(arg0,s32*,12); M2C_FIELD(arg0,s32*,16)+=4; nibble=value&15; }
bits |= nibble;
check:
stream=M2C_FIELD(arg0,void**,4); vt=M2C_FIELD(stream,void**,0);
if (M2C_FIELD(vt,s32(**)(void*,s32,void*),0x24)(stream,1,vt)==0 && M2C_FIELD(arg0,s32*,12)==0 && M2C_FIELD(arg0,s32*,0x24)==0) end=1; else end=0;
if(end) return -1;

}
}
s32 fn_8023B7A4();

s32 fn_8023B7A4(arg0)
s32 arg0;
{
    lbl_80454C10[0] = arg0;
    return arg0;
}

s32 fn_8023B7B0(M2C_UNK arg0, s32 *arg1);
s32 fn_8023B7B0(M2C_UNK arg0, s32 *arg1);

s32 fn_8023B7B0(M2C_UNK arg0, s32 *arg1) {
    *arg1 = lbl_80454C10[0];
    return 0x1E;
}

s32 fn_8023B7C4(const u8 *str, s32 len, void *arg2, void *arg3, void *arg4) {
    const s8 *s = (const s8 *)str;
    s16 *out0 = arg2;
    s16 *out1 = arg3;
    s16 *out2 = arg4;
    s32 i;
    s16 v0, v1, v2;

    if (lbl_80454C18 == 0) {
        lbl_80454C18++;
    }
    *out0 = 0;
    *out1 = 0;
    *out2 = 0;
    if (s == NULL && len <= 0) {
        return 0;
    }
    v0 = lbl_803CBCC0[0x100];
    for (i = 0; i < len; i++) {
        v0 = lbl_803CBCC0[(v0 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    v1 = lbl_803CBCC0[0x200];
    for (i = 0; i < len; i++) {
        v1 = lbl_803CBCC0[(v1 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    v2 = lbl_803CBCC0[0x300];
    for (i = 0; i < len; i++) {
        v2 = lbl_803CBCC0[(v2 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    *out0 = v0;
    *out1 = v1;
    *out2 = v2;
    return 0;
}

void fn_8023BF6C(void);

void fn_8023BF6C(void) {
    M2C_UNK fn_8023B7A4();
    fn_8023B7A4();
}

void fn_8023BF70(s32 arg0);

void fn_8023BF70(s32 arg0) {
    lbl_80454C1C[0] = arg0;
}

void fn_8023BF7C(void);

void fn_8023BF7C(void) {
    M2C_UNK fn_8023A20C();
    fn_8023A20C();
}

void fn_8023BF80(void);

void fn_8023BF80(void) {
    M2C_UNK fn_8023A218();
    fn_8023A218();
}

void fn_8023BF84(void);

void fn_8023BF84(void) {

    if (lbl_80454C20[0] == 0) {
        fn_8023A224();
    }
    lbl_80454C20[0] = lbl_80454C20[0] + 1;
}

void fn_8023BFC4(void);

void fn_8023BFC4(void) {
    s32 temp_r0;

    temp_r0 = lbl_80454C20[0] - 1;
    lbl_80454C20[0] = temp_r0;
    if (temp_r0 == 0) {
        fn_8023A4BC();
    }
}

void * fn_8023BFE0(void *arg0,u32 arg1);

void *fn_8023BFE0(void *arg0,u32 arg1) {
 M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
 u32 aligned=((u32)arg0+7)&~7;
 void *next;
 memset((void*)aligned,0,0xBCC);
 next=(void*)((aligned+0xBD3)&~7);
 if((u32)next+0x101C<arg1) return 0;
 if(!(M2C_FIELD(arg0,void **,0x354)=fn_8023A4D0(next,0x101C))) return 0;
 M2C_FIELD(arg0,u32 *,0)=((u32)arg0+0x23)&~31;
 memset((u8*)arg0+0x388,0,8);
 M2C_FIELD(arg0,s32 *,0x344)=lbl_80454C1C[0];
 M2C_FIELD(arg0,u8 *,0x34B)=16;
 M2C_FIELD(arg0,u8 *,0x348)=1;
 return arg0;
}

void fn_8023C0A8(void *arg0);

void fn_8023C0A8(void *arg0) {
    M2C_UNK fn_8023A534(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x354);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x354) = 0;
        fn_8023A534(temp_r4);
    }
    memset(arg0, 0, 0xBCC);
}

void fn_8023C0FC(s32 arg0);

void fn_8023C0FC(s32 arg0) {
    M2C_UNK fn_8023A534(s32);
    void *fn_8023A4D0(void *, s32);
    u8 *p = (u8 *) arg0;
    void *heap;
    s32 cur;

    heap = M2C_FIELD(p, void **, 0x354);
    memset(p + 0x358, 0, 0x30);
    memset(p + 0x388, 0, 0x3C);
    memset(p + 0x3C4, 0, 0x100);
    memset(p + 0x4C4, 0, 0x100);
    memset(p + 0x5C4, 0, 0x300);
    memset(M2C_FIELD(p, void **, 0), 0, 0x300);
    memset(p + 0x8C4, 0, 0x300);
    cur = M2C_FIELD(p, s32 *, 0x354);
    M2C_FIELD(p, u8 *, 0x349) = 0;
    M2C_FIELD(p, s32 *, 0x34C) = 0;
    if (cur != 0) {
        M2C_FIELD(p, s32 *, 0x354) = 0;
        fn_8023A534(cur);
        M2C_FIELD(p, void **, 0x354) = fn_8023A4D0(heap, 0x101C);
    }
}
void fn_8023C1D0(s32 arg0, s32 arg1);

void fn_8023C1D0(s32 arg0, s32 arg1) {
    void fn_8023C0FC(s32);

    fn_8023C0FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x350) = arg1;
}

extern const u8 lbl_803CC7C8[];

void fn_8023C20C(s32 arg0);

void fn_8023C20C(s32 arg0) {
    M2C_UNK memcpy();
    void *handle;
    u8 header[0x40];
    s32 length;
    s32 a, b;
    u8 *p;
    u8 *end;

    handle = M2C_FIELD(arg0, void **, 0x350);
    if (handle == NULL) {
        return;
    }
    memset(header, 0, 0x40);
    p = lbl_80454C28;
    length = 0;
    end = p + 4;
    while (p != end) {
        *p++ = fn_8023B534(handle, 8);
    }
    fn_8023AE48(lbl_80454C28, 4, &length, NULL);
    end += length;
    while (p != end) {
        *p++ = fn_8023B534(handle, 8);
    }
    if (fn_8023AE48(lbl_80454C28, 0x200, &length, header) < 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38C) = (s8) header[3];
    M2C_FIELD(arg0, s32 *, 0x390) = M2C_FIELD(header, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x394) = M2C_FIELD(header, s32 *, 8);
    a = M2C_FIELD(header, s32 *, 0x24);
    b = M2C_FIELD(header, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x3A8) = b;
    M2C_FIELD(arg0, s32 *, 0x3A4) = a;
    M2C_FIELD(arg0, s32 *, 0x3AC) = M2C_FIELD(header, s32 *, 0x2C);
    a = M2C_FIELD(header, s32 *, 0x30);
    b = M2C_FIELD(header, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x3B4) = b;
    M2C_FIELD(arg0, s32 *, 0x3B0) = a;
    M2C_FIELD(arg0, s32 *, 0x3B8) = M2C_FIELD(header, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x388) = 1;
    if ((s8) header[0x3D] >= 0x10) {
        M2C_FIELD(arg0, s16 *, 0x3BC) = 0;
        if (lbl_80454C18 == 0) {
            lbl_80454C18 = lbl_80454C18 + 1;
        }
        fn_8023B7C4(lbl_803CC7C8, 6, (u8 *) arg0 + 0x3BE, (u8 *) arg0 + 0x3C0, (u8 *) arg0 + 0x3C2);
    } else if ((s8) header[0x3D] >= 8) {
        memcpy((u8 *) arg0 + 0x3BC, (u8 *) arg0 + 0xBC4, 8);
    } else {
        memset((u8 *) arg0 + 0x3BC, 0, 8);
    }
}
s32 fn_8023C3CC();

s32 fn_8023C3CC(void *arg0) {
 s32 fn_8023B5D8(void *);
 s32 fn_8023C5BC(void *,void *);
 void fn_8023C6DC(void *,void *);
 void fn_8023C7D0(void *,void *,void *);
 void fn_8023C960(void *,void *,void *,void *,void *);
 u8 *self=(u8 *)arg0;
 s32 status;
 if(!M2C_FIELD(self,void **,0x350)) return -1;
 status=fn_8023B5D8(M2C_FIELD(self,void **,0x350));
 if(status==-1) return -1;
 if(status!=1) return 1;
 if(fn_8023B4D8(M2C_FIELD(self,void **,0x350),20)==0) return -1;
 if(fn_8023C5BC(M2C_FIELD(self,void **,0x350),self+0x358)<0) return -1;
 fn_8023C6DC(self+0x358,self+0x388);
 fn_8023C7D0(M2C_FIELD(self,void **,0x350),self+0x388,self+0x3C4);
 fn_8023C960(M2C_FIELD(self,void **,0x350),self+0x388,self+0x3C4,self+0x4C4,self+0x5C4);
 self[0x349]=1;
 M2C_FIELD(self,s32 *,0x34C)=0;
 return 0;
}

s32 fn_8023C4B0(void *arg0);

s32 fn_8023C4B0(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x34C) - 0xC) == 0;
}

s32 fn_8023C4C4(void *arg0, u8 *arg1);

s32 fn_8023C4C4(void *arg0, u8 *arg1) {
    M2C_UNK fn_8023A148(s32, s32, s32, u8 *);
    void fn_8023CD28(s32, void *, void *, void *, s32, s32, s32);
    s32 offset;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x34C) == 0xC) {
        return 0;
    }
    fn_8023CD28(M2C_FIELD(arg0, s32 *, 0x350), (u8 *) arg0 + 0x388, (u8 *) arg0 + 0x3C4, (u8 *) arg0 + 0x5C4,
                M2C_FIELD(arg0, s32 *, 0x34C) >> 2, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x344));
    for (i = 0, offset = 0; i < 3; i++, offset += 0x80) {
        fn_8023A148(M2C_FIELD(arg0, s32 *, 0x354), M2C_FIELD(arg0, s32 *, 0) + offset, 0, arg1);
        arg1 += 0x40;
    }
    M2C_FIELD(arg0, s32 *, 0x34C) += 1;
    return 0x60;
}

s32 fn_8023C580(void *arg0);

s32 fn_8023C580(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x34B);
}

s32 fn_8023C58C(void);

s32 fn_8023C58C(void) {
    return 0x60;
}

s32 fn_8023C594(void *arg0);

s32 fn_8023C594(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x349) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x394);
}

void fn_8023C5B0(void *arg0, const void *arg1);

void fn_8023C5B0(void *arg0, const void *arg1) {
    M2C_UNK memcpy();

    memcpy((u8 *) arg0 + 0xBC4, arg1, 8);
}

s32 fn_8023C5BC(void *arg0, void *arg1);

s32 fn_8023C5BC(void *arg0, void *arg1) {
 s32 *out=arg1;
 out[0]=fn_8023B534(arg0,1);
 out[1]=4-fn_8023B534(arg0,2);
 out[2]=fn_8023B534(arg0,1)==0;
 out[3]=fn_8023B534(arg0,4);
 out[4]=fn_8023B534(arg0,2);
 out[5]=fn_8023B534(arg0,1);
 out[6]=fn_8023B534(arg0,1);
 out[7]=fn_8023B534(arg0,2);
 out[8]=fn_8023B534(arg0,2);
 out[9]=fn_8023B534(arg0,1);
 out[10]=fn_8023B534(arg0,1);
 out[11]=fn_8023B534(arg0,2);
 if(out[7]!=3 || out[8]!=0)return -1;
 return 0;
}

void fn_8023C6DC(void *arg0,void *arg1);

void fn_8023C6DC(void *arg0,void *arg1) {
s32 result;
extern s32 lbl_80411E70[][4];
extern s32 lbl_80411E90[][4];
if(M2C_FIELD(arg1,s32 *,0)==0) {
if(M2C_FIELD(arg0,s32 *,0x1C)==3) M2C_FIELD(arg1,s32 *,4)=1;
else M2C_FIELD(arg1,s32 *,4)=2;
}
if(M2C_FIELD(arg0,s32 *,4)==2) { result=fn_8023B7B0(0,(s32 *)((u8 *)arg1+0x18)); M2C_FIELD(arg1,s32 *,0x10)=result; }
else M2C_FIELD(arg1,s32 *,0x10)=0x20;
if(M2C_FIELD(arg0,s32 *,0x1C)==1)
M2C_FIELD(arg1,s32 *,0x14)=lbl_80411E90[M2C_FIELD(arg0,s32 *,4)][M2C_FIELD(arg0,s32 *,0x20)];
else M2C_FIELD(arg1,s32 *,0x14)=M2C_FIELD(arg1,s32 *,(unsigned short)0x10);
if(M2C_FIELD(arg1,s32 *,0)==0)
M2C_FIELD(arg1,s32 *,8)=lbl_80411E70[M2C_FIELD(arg0,s32 *,0)][M2C_FIELD(arg0,s32 *,0x10)];
}

void fn_8023C7D0(void *arg0, void *arg1, void *arg2);

void fn_8023C7D0(void *arg0, void *arg1, void *arg2) {
s32 fn_8023B534(void *,s32);
s32 start, n;
s32 *base=arg2;
s32 offset;
u8 *p;
s32 *q;
s32 i,j,count;
u8 *p0;
s32 v;
p0=M2C_FIELD(arg1,u8**,0x18);
start=M2C_FIELD(arg1,s32*,0x10);
n=M2C_FIELD(arg1,s32*,4);
count=M2C_FIELD(arg1,s32*,0x14);
for(i=0;i<count;i++) {
for(j=0;j<n;j++){((s32 (*)[32])base)[j][i]=fn_8023B534(arg0,M2C_FIELD(p0+i*0x180,s32*,4));}
}
for(;count<start;count++){
v=fn_8023B534(arg0,M2C_FIELD(p0+count*0x180,s32*,4)); ((s32 (*)[32])base)[1][count]=v;((s32 (*)[32])base)[0][count]=v;
}
for(;start<32;start++)for(j=0;j<n;j++)((s32 (*)[32])base)[j][start]=0;
}
void fn_8023C960(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);

void fn_8023C960(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4) {
 s32 count=M2C_FIELD(arg1,s32*,0x10);
 s32 rows=M2C_FIELD(arg1,s32*,4);
 s32 i,j,offset;
 s32 bits;
 s32 *p,*q,*r;
 if(*(s32*)arg2) *(s32*)arg3=fn_8023B534(arg0,2);
 else *(s32*)arg3=0;
 bits=((s16*)((u8*)arg1+0x34))[*(s32*)arg3];
 p=(s32*)arg2+1; q=(s32*)arg3+1;
 for(i=1;i<count;q++,i++,p++) {
  if(*p) { s32 value=fn_8023B534(arg0,2); *q=value^(bits&3); }
  bits>>=2;
 }
 for(i=count;i<32;i++) for(j=0;j<rows;j++) ((s32 (*)[32])arg3)[j][i]=0;
 for(i=0;i<count;i++) {
  for(j=0;j<rows;j++) {
   if(((s32 (*)[32])arg2)[j][i]) {
    switch((u32)((s32 (*)[32])arg3)[j][i]) {
    case 0: ((s32 (*)[3][32])arg4)[j][0][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][1][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    case 1: ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    case 3: ((s32 (*)[3][32])arg4)[j][0][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    case 2: ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    }
   } else ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=63;
  }
 }
 for(i=count;i<32;i++) for(j=0;j<rows;j++) {
  ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=63;
 }
}

void fn_8023CD28(s32 arg0,void *arg1,void *arg2,void *arg3,s32 arg4,s32 arg5,s32 arg6);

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
    s32 len;
    s32 hi;
    s32 lo;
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

/* .rodata of this file (0x803CC6F0-0x803CC7B8), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") const f32 lbl_803CC6F0[2] = { 2.1474836e+09f, 0.0f };
const char lbl_803CC6F8[0x2E] = "\nAHX/WII Ver.1.90 Build:Oct 28 2009 21:11:22\n";
__declspec(section ".rodata") volatile const s32 lbl_803CC728[2] = { (s32)lbl_803CC6F8, 0 };
const s32 lbl_803CC730[34] = { 0, 1, 3, 7, 0xf, 0x1f, 0x3f, 0x7f, 0xff, 0x1ff, 0x3ff, 0x7ff, 0xfff, 0x1fff, 0x3fff, 0x7fff, 0xffff, 0x1ffff, 0x3ffff, 0x7ffff, 0xfffff, 0x1fffff, 0x3fffff, 0x7fffff, 0xffffff, 0x1ffffff, 0x3ffffff, 0x7ffffff, 0xfffffff, 0x1fffffff, 0x3fffffff, 0x7fffffff, -1, 0 };

u32 lbl_8040E4D8[544] = {
    0, 0xB9E80004, 0x3B550000, 0xBBE58000, 0x3CFE9FFE, 0xBDA10800, 0x3DCD7003, 0xBF1270FF,
    0x3F928F00, 0x3F1270FF, 0x3DCD7003, 0x3DA10800, 0x3CFE9FFE, 0x3BE58000, 0x3B550000, 0x39E80004,
    0xB7800074, 0xB9F7FFF0, 0x3B5A0000, 0xBC01C001, 0x3CFA0001, 0xBDAC6800, 0x3DBA37FF, 0xBF19A800,
    0x3F9277FF, 0x3F0B37FF, 0x3DDEF000, 0x3D95A000, 0x3D00F000, 0x3BC87FFF, 0x3B4FFFFF, 0x39D00011,
    0xB7800074, 0xBA0C0007, 0x3B5DFFFF, 0xBC114000, 0x3CF40002, 0xBDB7B800, 0x3DA54000, 0xBF20D800,
    0x3F923401, 0x3F03FEFF, 0x3DEEBFF9, 0x3D8A4800, 0x3D020000, 0x3BAD8000, 0x3B49FFFE, 0x39C00002,
    0xB7800074, 0xBA180000, 0x3B610002, 0xBC214000, 0x3CECA001, 0xBDC2E800, 0x3D8E8800, 0xBF27FE00,
    0x3F91C2FC, 0x3EF995FF, 0x3DFCDFFD, 0x3D7DF000, 0x3D026FFF, 0x3B930000, 0x3B440001, 0x39A8000F,
    0xB7800074, 0xBA23FFFA, 0x3B62FFFF, 0xBC31C001, 0x3CE3BFFE, 0xBDCDE805, 0x3D6C0001, 0xBF2F1500,
    0x3F91247D, 0x3EEB4001, 0x3E04AFFE, 0x3D678FFF, 0x3D025001, 0x3B740002, 0x3B3E0000, 0x39980000,
    0xB7800074, 0xBA340008, 0x3B640000, 0xBC42C004, 0x3CD95FFE, 0xBDD8B800, 0x3D377001, 0xBF361901,
    0x3F905A04, 0x3EDD0201, 0x3E0A2000, 0x3D516FFF, 0x3D01B001, 0x3B44FFFE, 0x3B36FFFE, 0x3987FFF2,
    0xB7800074, 0xBA440006, 0x3B640000, 0xBC53FFFD, 0x3CCD8000, 0xBDE33806, 0x3CFE9FFE, 0xBF3D0600,
    0x3F8F6380, 0x3ECEE402, 0x3E0ECC02, 0x3D3BBFFF, 0x3D009000, 0x3B190001, 0x3B300001, 0x3980000D,
    0xB8000074, 0xBA540003, 0x3B62FFFF, 0xBC65C003, 0x3CBFDFFF, 0xBDED67FD, 0x3C874000, 0xBF43D900,
    0x3F8E4181, 0x3EC0EBFF, 0x3E12B402, 0x3D267001, 0x3CFE0000, 0x3ADE0004, 0x3B28FFFE, 0x395FFFFD,
    0xB8000074, 0xBA680004, 0x3B600001, 0xBC77C000, 0x3CB0C001, 0xBDF72FFD, 0x3A8BFFFE, 0xBF4A8D00,
    0x3F8CF484, 0x3EB32201, 0x3E15E000, 0x3D11A000, 0x3CFA2002, 0x3A900002, 0x3B210000, 0x394FFFEE,
    0xB8000074, 0xBA7C0005, 0x3B5CFFFE, 0xBC84FFFF, 0x3CA00000, 0xBE004400, 0xBC797FFE, 0xBF511E00,
    0x3F8B7E02, 0x3EA58A01, 0x3E185800, 0x3CFAC000, 0x3CF53FFE, 0x3A0FFFF9, 0x3B1A0002, 0x39300016,
    0xB8000074, 0xBA880003, 0x3B570002, 0xBC8E1FFE, 0x3C8D6000, 0xBE04AC01, 0xBD04A000, 0xBF578A01,
    0x3F89DF01, 0x3E982C00, 0x3E1A1BFE, 0x3CD37FFF, 0x3CEFE002, 0x38000074, 0x3B130000, 0x39200008,
    0xB83FFF9B, 0xBA920003, 0x3B4FFFFF, 0xBC973FFD, 0x3C728005, 0xBE08CC00, 0xBD4E3FFF, 0xBF5DCA00,
    0x3F88177F, 0x3E8B0E00, 0x3E1B3C02, 0x3CAD8000, 0x3CE9C002, 0xB9E80004, 0x3B0B0001, 0x390FFFF9,
    0xB83FFF9B, 0xBA9DFFFD, 0x3B480001, 0xBCA06002, 0x3C468002, 0xBE0C9801, 0xBD8DA800, 0xBF63DCFF,
    0x3F862A02, 0x3E7C6BFD, 0x3E1BB801, 0x3C88DFFE, 0x3CE32000, 0xBA640000, 0x3B03FFFF, 0x38FFFFD5,
    0xB87FFFD5, 0xBAA9FFFF, 0x3B3CFFFF, 0xBCA98001, 0x3C174000, 0xBE100C02, 0xBDB5CFFF, 0xBF69BE00,
    0x3F841683, 0x3E635002, 0x3E1B9C01, 0x3C4B7FFB, 0x3CDBE000, 0xBAA5FFFC, 0x3AFA0003, 0x38E00041,
    0xB87FFFD5, 0xBAB60002, 0x3B310001, 0xBCB28000, 0x3BC90000, 0xBE132003, 0xBDDF9003, 0xBF6F6900,
    0x3F81DF01, 0x3E4AD001, 0x3E1AF003, 0x3C084000, 0x3CD43FFE, 0xBAD40003, 0x3AE9FFFD, 0x38E00041,
    0xB8A00008, 0xBAC20004, 0x3B230002, 0xBCBB4002, 0x3B390000, 0xBE15C400, 0xBE057003, 0xBF74DBFF,
    0x3F7F09FF, 0x3E32FBFE, 0x3E19B802, 0x3B8FFFFF, 0x3CCC3FFF, 0xBAFDFFFE, 0x3ADE0004, 0x38C00025,
    0xB8A00008, 0xBACFFFFF, 0x3B11FFFF, 0xBCC3DFFF, 0xBA340008, 0xBE17FBFD, 0xBE1BDBFF, 0xBF7A1300,
    0x3F7A1300, 0x3E1BDBFF, 0x3E17FBFD, 0x3A340008, 0x3CC3DFFF, 0xBB11FFFF, 0x3ACFFFFF, 0x38A00008,
    0xB8C00025, 0xBADE0004, 0x3AFDFFFE, 0xBCCC3FFF, 0xBB8FFFFF, 0xBE19B802, 0xBE32FBFE, 0xBF7F09FF,
    0x3F74DBFF, 0x3E057003, 0x3E15C400, 0xBB390000, 0x3CBB4002, 0xBB230002, 0x3AC20004, 0x38A00008,
    0xB8E00041, 0xBAE9FFFD, 0x3AD40003, 0xBCD43FFE, 0xBC084000, 0xBE1AF003, 0xBE4AD001, 0xBF81DF01,
    0x3F6F6900, 0x3DDF9003, 0x3E132003, 0xBBC90000, 0x3CB28000, 0xBB310001, 0x3AB60002, 0x387FFFD5,
    0xB8E00041, 0xBAFA0003, 0x3AA5FFFC, 0xBCDBE000, 0xBC4B7FFB, 0xBE1B9C01, 0xBE635002, 0xBF841683,
    0x3F69BE00, 0x3DB5CFFF, 0x3E100C02, 0xBC174000, 0x3CA98001, 0xBB3CFFFF, 0x3AA9FFFF, 0x387FFFD5,
    0xB8FFFFD5, 0xBB03FFFF, 0x3A640000, 0xBCE32000, 0xBC88DFFE, 0xBE1BB801, 0xBE7C6BFD, 0xBF862A02,
    0x3F63DCFF, 0x3D8DA800, 0x3E0C9801, 0xBC468002, 0x3CA06002, 0xBB480001, 0x3A9DFFFD, 0x383FFF9B,
    0xB90FFFF9, 0xBB0B0001, 0x39E80004, 0xBCE9C002, 0xBCAD8000, 0xBE1B3C02, 0xBE8B0E00, 0xBF88177F,
    0x3F5DCA00, 0x3D4E3FFF, 0x3E08CC00, 0xBC728005, 0x3C973FFD, 0xBB4FFFFF, 0x3A920003, 0x383FFF9B,
    0xB9200008, 0xBB130000, 0xB8000074, 0xBCEFE002, 0xBCD37FFF, 0xBE1A1BFE, 0xBE982C00, 0xBF89DF01,
    0x3F578A01, 0x3D04A000, 0x3E04AC01, 0xBC8D6000, 0x3C8E1FFE, 0xBB570002, 0x3A880003, 0x38000074,
    0xB9300016, 0xBB1A0002, 0xBA0FFFF9, 0xBCF53FFE, 0xBCFAC000, 0xBE185800, 0xBEA58A01, 0xBF8B7E02,
    0x3F511E00, 0x3C797FFE, 0x3E004400, 0xBCA00000, 0x3C84FFFF, 0xBB5CFFFE, 0x3A7C0005, 0x38000074,
    0xB94FFFEE, 0xBB210000, 0xBA900002, 0xBCFA2002, 0xBD11A000, 0xBE15E000, 0xBEB32201, 0xBF8CF484,
    0x3F4A8D00, 0xBA8BFFFE, 0x3DF72FFD, 0xBCB0C001, 0x3C77C000, 0xBB600001, 0x3A680004, 0x38000074,
    0xB95FFFFD, 0xBB28FFFE, 0xBADE0004, 0xBCFE0000, 0xBD267001, 0xBE12B402, 0xBEC0EBFF, 0xBF8E4181,
    0x3F43D900, 0xBC874000, 0x3DED67FD, 0xBCBFDFFF, 0x3C65C003, 0xBB62FFFF, 0x3A540003, 0x38000074,
    0xB980000D, 0xBB300001, 0xBB190001, 0xBD009000, 0xBD3BBFFF, 0xBE0ECC02, 0xBECEE402, 0xBF8F6380,
    0x3F3D0600, 0xBCFE9FFE, 0x3DE33806, 0xBCCD8000, 0x3C53FFFD, 0xBB640000, 0x3A440006, 0x37800074,
    0xB987FFF2, 0xBB36FFFE, 0xBB44FFFE, 0xBD01B001, 0xBD516FFF, 0xBE0A2000, 0xBEDD0201, 0xBF905A04,
    0x3F361901, 0xBD377001, 0x3DD8B800, 0xBCD95FFE, 0x3C42C004, 0xBB640000, 0x3A340008, 0x37800074,
    0xB9980000, 0xBB3E0000, 0xBB740002, 0xBD025001, 0xBD678FFF, 0xBE04AFFE, 0xBEEB4001, 0xBF91247D,
    0x3F2F1500, 0xBD6C0001, 0x3DCDE805, 0xBCE3BFFE, 0x3C31C001, 0xBB62FFFF, 0x3A23FFFA, 0x37800074,
    0xB9A8000F, 0xBB440001, 0xBB930000, 0xBD026FFF, 0xBD7DF000, 0xBDFCDFFD, 0xBEF995FF, 0xBF91C2FC,
    0x3F27FE00, 0xBD8E8800, 0x3DC2E800, 0xBCECA001, 0x3C214000, 0xBB610002, 0x3A180000, 0x37800074,
    0xB9C00002, 0xBB49FFFE, 0xBBAD8000, 0xBD020000, 0xBD8A4800, 0xBDEEBFF9, 0xBF03FEFF, 0xBF923401,
    0x3F20D800, 0xBDA54000, 0x3DB7B800, 0xBCF40002, 0x3C114000, 0xBB5DFFFF, 0x3A0C0007, 0x37800074,
    0xB9D00011, 0xBB4FFFFF, 0xBBC87FFF, 0xBD00F000, 0xBD95A000, 0xBDDEF000, 0xBF0B37FF, 0xBF9277FF,
    0x3F19A800, 0xBDBA37FF, 0x3DAC6800, 0xBCFA0001, 0x3C01C001, 0xBB5A0000, 0x39F7FFF0, 0x37800074,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};  /* 0x8040E4D8 size 0x880 */  /* no declaration in owner */
__declspec(section ".data") s32 lbl_8040ED58[1] = { (s32)&lbl_8040E4D8 };
__declspec(section ".data") s32 lbl_8040ED5C[1] = { 2176 };
u32 lbl_8040ED60[3072] = {
    0, 4, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 7, 3, 3, 2, 0x3E924925, 0xBF5B6DB7,
    9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39, 0x0000000F, 4,
    3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5, 3, 5,
    0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6, 0x3D020821, 0xBF7BEFBF,
    0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8, 0x000000FF, 8,
    3, 8, 0x3C008081, 0xBF7EFEFF, 0x000001FF, 9, 3, 9,
    0x3B804020, 0xBF7F7FC0, 0x000003FF, 0x0000000A, 3, 0x0000000A, 0x3B002008, 0xBF7FBFF0,
    0x000007FF, 0x0000000B, 3, 0x0000000B, 0x3A801002, 0xBF7FDFFC, 0x00000FFF, 0x0000000C,
    3, 0x0000000C, 0x3A000801, 0xBF7FEFFF, 0x00001FFF, 0x0000000D, 3, 0x0000000D,
    0x39800400, 0xBF7FF800, 0x00003FFF, 0x0000000E, 3, 0x0000000E, 0x39000200, 0xBF7FFC00,
    0, 4, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 7, 3, 3, 2, 0x3E924925, 0xBF5B6DB7,
    9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39, 0x0000000F, 4,
    3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5, 3, 5,
    0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6, 0x3D020821, 0xBF7BEFBF,
    0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8, 0x000000FF, 8,
    3, 8, 0x3C008081, 0xBF7EFEFF, 0x000001FF, 9, 3, 9,
    0x3B804020, 0xBF7F7FC0, 0x000003FF, 0x0000000A, 3, 0x0000000A, 0x3B002008, 0xBF7FBFF0,
    0x000007FF, 0x0000000B, 3, 0x0000000B, 0x3A801002, 0xBF7FDFFC, 0x00000FFF, 0x0000000C,
    3, 0x0000000C, 0, 0, 0x00001FFF, 0x0000000D, 3, 0x0000000D,
    0x39800400, 0xBF7FF800, 0x00003FFF, 0x0000000E, 3, 0x0000000E, 0, 0,
    0, 4, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 7, 3, 3, 2, 0x3E924925, 0xBF5B6DB7,
    9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39, 0x0000000F, 4,
    3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5, 3, 5,
    0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6, 0x3D020821, 0xBF7BEFBF,
    0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8, 0x000000FF, 8,
    3, 8, 0x3C008081, 0xBF7EFEFF, 0x000001FF, 9, 3, 9,
    0x3B804020, 0xBF7F7FC0, 0x000003FF, 0x0000000A, 3, 0x0000000A, 0x3B002008, 0xBF7FBFF0,
    0x000007FF, 0x0000000B, 3, 0x0000000B, 0x3A801002, 0xBF7FDFFC, 0x00000FFF, 0x0000000C,
    3, 0x0000000C, 0x3A000801, 0xBF7FEFFF, 0x00001FFF, 0x0000000D, 3, 0x0000000D,
    0x39800400, 0xBF7FF800, 0x00003FFF, 0x0000000E, 3, 0x0000000E, 0x39000200, 0xBF7FFC00,
    0, 4, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 7, 3, 3, 2, 0x3E924925, 0xBF5B6DB7,
    9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39, 0x0000000F, 4,
    3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5, 3, 5,
    0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6, 0x3D020821, 0xBF7BEFBF,
    0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8, 0x000000FF, 8,
    3, 8, 0x3C008081, 0xBF7EFEFF, 0x000001FF, 9, 3, 9,
    0x3B804020, 0xBF7F7FC0, 0x000003FF, 0x0000000A, 3, 0x0000000A, 0x3B002008, 0xBF7FBFF0,
    0x000007FF, 0x0000000B, 3, 0x0000000B, 0x3A801002, 0xBF7FDFFC, 0x00000FFF, 0x0000000C,
    3, 0x0000000C, 0x3A000801, 0xBF7FEFFF, 0x00001FFF, 0x0000000D, 3, 0x0000000D,
    0x39800400, 0xBF7FF800, 0x00003FFF, 0x0000000E, 3, 0x0000000E, 0x39000200, 0xBF7FFC00,
    0, 3, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0x0000000F, 4, 3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5,
    3, 5, 0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6,
    0x3D020821, 0xBF7BEFBF, 0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0x0000000F, 4, 3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5,
    3, 5, 0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6,
    0x3D020821, 0xBF7BEFBF, 0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0x0000000F, 4, 3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5,
    3, 5, 0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6,
    0x3D020821, 0xBF7BEFBF, 0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0x0000000F, 4, 3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5,
    3, 5, 0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6,
    0x3D020821, 0xBF7BEFBF, 0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0x0000000F, 4, 3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5,
    3, 5, 0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6,
    0x3D020821, 0xBF7BEFBF, 0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0x0000000F, 4, 3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5,
    3, 5, 0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6,
    0x3D020821, 0xBF7BEFBF, 0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0x0000000F, 4, 3, 4, 0x3E088889, 0xBF6EEEEF, 0x0000001F, 5,
    3, 5, 0x3D842108, 0xBF77BDF0, 0x0000003F, 6, 3, 6,
    0x3D020821, 0xBF7BEFBF, 0x0000007F, 7, 3, 7, 0x3C810204, 0xBF7DFBF8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 3, 5,
    1, 0, 0x3F2AAAAB, 0xBF2AAAAA, 5, 7, 1, 1,
    0x3ECCCCCD, 0xBF4CCCCD, 9, 0x0000000A, 1, 3, 0x3E638E39, 0xBF638E39,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};  /* 0x8040ED60 size 0x3000 */  /* no declaration in owner */
u32 lbl_80411D60[64] = {
    0x40000000, 0x3FCB2FF5, 0x3FA14518, 0x3F800000, 0x3F4B2FF5, 0x3F214518, 0x3F000000, 0x3ECB2FF5,
    0x3EA14518, 0x3E800000, 0x3E4B2FF5, 0x3E214518, 0x3E000000, 0x3DCB2FF5, 0x3DA14518, 0x3D800000,
    0x3D4B2FF5, 0x3D214518, 0x3D000000, 0x3CCB2FF5, 0x3CA14518, 0x3C800000, 0x3C4B2FF5, 0x3C214518,
    0x3C000000, 0x3BCB2FF5, 0x3BA14518, 0x3B800000, 0x3B4B2FF5, 0x3B214518, 0x3B000000, 0x3ACB2FF5,
    0x3AA14518, 0x3A800000, 0x3A4B2FF5, 0x3A214518, 0x3A000000, 0x39CB2FF5, 0x39A14518, 0x39800000,
    0x394B2FF5, 0x39214518, 0x39000000, 0x38CB2FF5, 0x38A14518, 0x38800000, 0x384B2FF5, 0x38214518,
    0x38000000, 0x37CB2FF5, 0x37A14518, 0x37800000, 0x374B2FF5, 0x37214518, 0x37000000, 0x36CB2FF5,
    0x36A14518, 0x36800000, 0x364B2FF5, 0x36214518, 0x36000000, 0x35CB2FF5, 0x35A14518, 0x1E3CE508
};  /* 0x80411D60 size 0x100 */  /* no declaration in owner */
__declspec(section ".data") s32 lbl_80411E60[1] = { (s32)&lbl_8040ED60 };
__declspec(section ".data") s32 lbl_80411E64[1] = { 12288 };
__declspec(section ".data") s32 lbl_80411E68[1] = { (s32)&lbl_80411D60 };
__declspec(section ".data") s32 lbl_80411E6C[1] = { 256 };
s32 lbl_80411E70[2][4] = { { 22050, 24000, 16000, 0 }, { 44100, 48000, 32000, 0 } };
s32 lbl_80411E90[3][4] = { { 4, 8, 12, 16 }, { 4, 8, 12, 16 }, { 0, 4, 8, 16 } };
