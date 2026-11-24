/* Functions from 0x80245F84 to 0x802464E4, a part of text_80244D08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/adx.h"
#include "cls/S80233FB0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80245F84: first parameter of criProcess8026E334 */
/* S80245F84: first parameter of ADX_DecodeInfoSpsd */
#define S80245F84_MEMBERS \
    u8 p0[0x7]; \
    u8 f7; \
    u8 f8; \
    u8 f9; \
    u8 pA[0x2]; \
    s32 fC; \
    u8 p10[0x1A]; \
    u16 f2A;
typedef struct S80245F84 { S80245F84_MEMBERS } S80245F84;
/* pointee structs (pointer analysis, s58) */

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

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 ADX_DecodeInfoSpsd(S80245F84 *arg0, s32 arg1, s16 *arg2, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8, void *aC, void *a10) {
 s8 *arg3=a3, *arg4=a4;
 s8 *arg5=a5,*arg6=a6;
 s32 *arg7=a7,*arg_sp8=a8,*arg_spC=aC;
 s16 *arg_sp10=a10;
 u8 type;
 *arg2=arg0->f7*16;
 *arg6=(arg0->f9&3)+1;
 *arg7=arg0->f2A;
 type=arg0->f8;
 if((u32)(type-2)>1) {
 switch(type) {
 case 0:
 *arg4=16; *arg5=(s8)*arg6*2; *arg_spC=1;
 *arg_sp8=arg0->fC/2;
 *arg_sp10=0; break;
 case 1:
 *arg4=8; *arg5=*arg6; *arg_spC=1;
 *arg_sp8=arg0->fC;
 *arg_sp10=1; break;
 }
 } else {
 *arg4=4; *arg5=*arg6; *arg_spC=2;
 *arg_sp8=arg0->fC*2;
 *arg_sp10=2;
 }
 *arg5=2; *arg_spC=1;
 *arg_sp8=arg0->fC/2;
 *arg4=16; *arg3=-1;
 return 0;
}

s32 ADXB_DecodeHeaderSpsd(ADXB_OBJ *arg0,s32 arg1,s32 arg2) {
s16 value;
arg0->x02=1;
if(ADX_DecodeInfoSpsd((S80245F84 *)arg1,arg2,&value,&arg0->x0c,&arg0->bps,&arg0->x0f,&arg0->nch,&arg0->sfreq,&arg0->total_nsmpl,&arg0->fmt,&arg0->x9c)<0) return 0;
arg0->x1c=0;
arg0->x26=0;
arg0->x24=0;
arg0->x34=0;
arg0->x30=0;
arg0->x2c=0;
arg0->x28=0;
arg0->x20=0;
arg0->out_nch=arg0->nch;
arg0->x54=arg0->x0f;
arg0->out_fmt=arg0->fmt;
arg0->pcmbuf=arg0->x3c;
arg0->pcmbuf_nsmpl=arg0->x40;
arg0->pcmbuf_chofst=arg0->x44;
arg0->x8c=0;
arg0->x88=0;
arg0->x98=2;
return value;
}

void ADXB_ExecOneSpsd(S80233FB0 *arg0) {
 s32 ADXPD_GetStat();
 u16 *src=arg0->f48_h;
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
 for(i=0;i<n;i++){left[i]=src[i*2];right[i]=src[i*2+1];}
 }else{
 for(i=0;i<n;i++) left[i]=src[i];
 }
 { s32 bytes=n*2; s32 channels=arg0->fE; arg0->f90=n; bytes = (u32)channels * (u32)bytes; arg0->f4=2; arg0->f94=bytes; }
 }
 if(arg0->f4==2){
 ((void (*)(s32,s32,s32))arg0->f80)(arg0->f84,arg0->f94,arg0->f90);
 arg0->f4=3;
 }
}

s32 ADXB_CheckSpsd(void *arg0);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* ---- moved from CRI/text_802464B0.c ---- */

s32 ADXB_CheckSpsd(void *arg0) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CE298[];

    return memcmp(arg0, lbl_803CE298, 4) == 0;
}
/* ---- end of moved functions ---- */
/* ---- data moved from CRI/text_802464B0.c ---- */
__declspec(section ".rodata") u8 lbl_803CE298[5] = "SPSD";
