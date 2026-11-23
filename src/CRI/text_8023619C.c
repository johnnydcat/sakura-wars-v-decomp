/* Functions from 0x8023619C to 0x80237184, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cls/S80233FB0.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8023619C: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

M2C_UNK memcpy();

typedef struct Unk80236408 {
s16 unk0, unk2;
u8 pad4[8];
s8 unkC,unkD,unkE,unkF;
s32 unk10,unk14,unk18;
s16 unk1C,unk1E;
s32 unk20;
s16 unk24,unk26;
s32 unk28,unk2C,unk30,unk34,unk38,unk3C,unk40,unk44,unk48,unk4C;
s32 unk50,unk54,unk58,unk5C,unk60,unk64;
u8 pad68[0x20];
s32 unk88,unk8C;
u8 pad90[8];
s16 unk98,unk9A;
s32 unk9C;
} Unk80236408;

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 ADXPD_GetStat(void *arg0);

#pragma use_lmw_stmw on
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 ADX_DecodeInfoWav(s32 arg0, s32 arg1, s16 *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, void *arg8, void *arg9, void *arg10) {
    M2C_UNK memcpy(void *, const void *, unsigned long);
    extern char * const lbl_8040C408[];
    extern char * const lbl_8040C40C[];
    struct {
        u16 format;
        u16 channels;
        u32 rate;
        u32 byterate;
        u16 align;
        u16 bits;
        u16 cbsize;
        u16 samples;
        u32 mask;
        u8 guid[8];
    } fmt;
    u8 *p;
    s32 len;
    s32 i;

    for (i = 0; i < arg1; i++) {
        if (memcmp((void *) (arg0 + i), lbl_8040C408[0], 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    memcpy(&fmt, p + 8, 0x14);
    if ((s16) (((fmt.format >> 8) & 0xFF) | ((fmt.format & 0xFF) << 8)) > 1) return -1;
    for (i = 0; i < arg1; i++) {
        if (memcmp((void *) (arg0 + i), lbl_8040C40C[0], 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    len = p[4] | (p[5] << 8) | (p[6] << 16) | (p[7] << 24);
    *arg2 = i + 8;
    *(s8 *) arg3 = -1;
    *(u32 *) arg7 = ((fmt.rate >> 24) & 0xFF) | ((fmt.rate >> 8) & 0xFF00) | ((fmt.rate << 8) & 0xFF0000) | (fmt.rate << 24);
    *(u8 *) arg6 = ((fmt.channels >> 8) & 0xFF) | ((fmt.channels & 0xFF) << 8);
    *(s8 *) arg4 = ((fmt.bits >> 8) & 0xFF) | ((fmt.bits & 0xFF) << 8);
    *(s8 *) arg5 = ((fmt.align >> 8) & 0xFF) | ((fmt.align & 0xFF) << 8);
    *(s32 *) arg8 = len / *(s8 *) arg5;
    *(s32 *) arg9 = 1;
    if (*(s8 *) arg4 == 16) {
        *(s16 *) arg10 = 0;
    } else if (*(s8 *) arg4 == 8) {
        *(s16 *) arg10 = 1;
    } else if (*(s8 *) arg4 == 4) {
        *(s8 *) arg5 = *(s8 *) arg6 * 2;
        *(s32 *) arg9 = 4;
        *(s32 *) arg8 = len / 2 / *(s8 *) arg6;
        *(s8 *) arg4 = 16;
        *(s16 *) arg10 = 2;
    }
    if (*(s8 *) arg4 == 0) return -1;
    if (*(s8 *) arg5 == 0) return -1;
    if ((u8) (*(u8 *) arg6 - 1) > 1) return -1;
    return -(*(u32 *) arg7 == 0);
}
#pragma opt_propagation reset

s32 ADXB_DecodeHeaderWav(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s16 value;
s32 result;
arg0->unk2=1;
result=ADX_DecodeInfoWav(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&arg0->unk9C);
if(result<0) return result;
arg0->unk1C=0;
arg0->unk26=0;
arg0->unk24=0;
arg0->unk34=0;
arg0->unk30=0;
arg0->unk2C=0;
arg0->unk28=0;
arg0->unk20=0;
arg0->unk50=arg0->unkE;
arg0->unk54=arg0->unkF;
arg0->unk58=arg0->unk10;
arg0->unk5C=arg0->unk3C;
arg0->unk60=arg0->unk40;
arg0->unk64=arg0->unk44;
arg0->unk8C=0;
arg0->unk88=0;
arg0->unk98=1;
return value;
}

void ADXB_ExecOneWav16(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u16 *src=((u16 *)arg0->f48);
 s16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(arg0->f4==1 && ADXPD_GetStat(arg0->f8)==0){
 ((void (*)(s32,void *,void *,void *))arg0->f78)(arg0->f7C,&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=arg0->f68;
 n=arg0->f60-offset;
 if(n>arg0->f6C) n=arg0->f6C;
 if(n>arg0->f4C) n=arg0->f4C;
 base=arg0->f5C;
 left=(s16 *)(base+offset);
 if(arg0->fE==2){
 right=(s16 *)(base+(arg0->f64+offset));
 for(i=0;i<n;i++){left[i]=((src[i*2]&0xFF)<<8)|((src[i*2]>>8)&0xFF);right[i]=((src[i*2+1]&0xFF)<<8)|((src[i*2+1]>>8)&0xFF);}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]&0xFF)<<8)|((src[i]>>8)&0xFF);
 }
 { s32 bytes=n*2; s32 channels=arg0->fE; arg0->f90=n; bytes = (u32)channels * (u32)bytes; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

void ADXB_ExecOneWav8(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u8 *src=arg0->f48;
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(arg0->f4==1 && ADXPD_GetStat(arg0->f8)==0){
 ((void (*)(s32,void *,void *,void *))arg0->f78)(arg0->f7C,&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=arg0->f68;
 n=arg0->f60-offset;
 if(n>arg0->f6C) n=arg0->f6C;
 if(n>arg0->f4C) n=arg0->f4C;
 base=arg0->f5C;
 left=base+offset;
 if(arg0->fE==2){
 right=base+(arg0->f64+offset);
 for(i=0;i<n;i++){left[i]=((src[i*2]-0x80)<<8)&0xFF00;right[i]=((src[i*2+1]-0x80)<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]-0x80)<<8)&0xFF00;
 }
 { s32 bytes=n*arg0->fE; arg0->f90=n; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

void ADXB_ExecOneWav4(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u8 *src=arg0->f48;
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(arg0->f4==1 && ADXPD_GetStat(arg0->f8)==0){
 ((void (*)(s32,void *,void *,void *))arg0->f78)(arg0->f7C,&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=arg0->f68;
 n=arg0->f60-offset;
 if(n>arg0->f6C) n=arg0->f6C;
 if(n>arg0->f4C) n=arg0->f4C;
 base=arg0->f5C;
 left=base+offset;
 if(arg0->fE==2){
 right=base+(arg0->f64+offset);
 for(i=0;i<n;i++){left[i]=src[i*4]|((src[i*4+2]<<8)&0xFF00);right[i]=src[i*4+1]|((src[i*4+3]<<8)&0xFF00);}
 }else{
 for(i=0;i<n;i++) left[i]=src[i*2]|((src[i*2+1]<<8)&0xFF00);
 }
 { s32 bytes=(n*2)*arg0->fE; arg0->f90=n; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

s32 ADXB_CheckWav(s32 arg0) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];

    if ((memcmp((void *) arg0, lbl_803CC5A8, 4) == 0) &&
        (memcmp((void *) (arg0 + 8), lbl_803CC5A8 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

void ADXB_ExecOneWav(S80233FB0 *arg0) {
    void ADXB_ExecOneWav4(S80233FB0 *);
    void ADXB_ExecOneWav16(S80233FB0 *);
    s32 mode = arg0->f9C;

    if (mode == 2) {
        ADXB_ExecOneWav4(arg0);
        return;
    }
    if (mode == 1) {
        ADXB_ExecOneWav8(arg0);
        return;
    }
    if (mode == 0) {
        ADXB_ExecOneWav16(arg0);
        return;
    }
}

s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 3; i++) {
        if (memcmp(arg0 + i, lbl_803CC5A8, 4) == 0) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}

/* unit-local structs (m2 fork A) */

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") const char lbl_803CC598[5] = "fmt ";
__declspec(section ".rodata") const char lbl_803CC5A0[5] = "data";
__declspec(section ".rodata") u8 lbl_803CC5A8[0x10] = "RIFF\0WAVE\0\0\0\0\0\0";

__declspec(section ".data") char * const lbl_8040C408[1] = { (char * const )&lbl_803CC598 };
__declspec(section ".data") char * const lbl_8040C40C[1] = { (char * const )&lbl_803CC5A0 };
