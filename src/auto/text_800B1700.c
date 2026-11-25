/* Functions from 0x800B1700 to 0x800B3900, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/GnuNandBanner.h"
#include "cls/Obj803B34A0.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* T_GnuNand_SetFileInfo_arg0: first parameter of GnuNand_SetFileInfo */
#define T_GnuNand_SetFileInfo_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct T_GnuNand_SetFileInfo_arg0 { T_GnuNand_SetFileInfo_arg0_MEMBERS } T_GnuNand_SetFileInfo_arg0;
/* T_GnuNand_IsBusy_arg0: first parameter of GnuNand_IsBusy */
#define T_GnuNand_IsBusy_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct T_GnuNand_IsBusy_arg0 { T_GnuNand_IsBusy_arg0_MEMBERS } T_GnuNand_IsBusy_arg0;
/* GnuNand: vtable GnuNand_vtbl (auto/text_800B1700.c); ctor/dtor GnuNand_ctor, GnuNand_dtor; alloc size 0x200; base GnkTask */
#define GnuNand_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct GnuNand_f34 *f34; \
    s32 f38; \
    s32 f3C; \
    u8 f40[0x8C]; \
    s32 fCC; \
    u8 fD0[0xC4]; \
    s32 f194[8]; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC[8]; \
    s32 f1DC; \
    s32 f1E0; \
    s32 f1E4; \
    s32 f1E8; \
    s32 f1EC; \
    s32 f1F0; \
    s32 f1F4; \
    u8 f1F8[0x8];
typedef struct GnuNand { GnuNand_MEMBERS } GnuNand;
/* pointee structs (pointer analysis, s58) */
typedef struct GnuNand_f34 GnuNand_f34;
#define GnuNand_f34_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u64 f8; \
    void *f10; \
    s32 f14; \
    union { s64 f18; struct { u8 p18[0x4]; s32 f1C; } f18_w; }; \
    u8 p20[0x4]; \
    s32 f24; \
    s32 f28[8];
struct GnuNand_f34 { GnuNand_f34_MEMBERS };
typedef struct Str803B91E0 {
    /* 0x000 */ char s0[0x19]; /* "[MEMC]NANDInit : succeed" */
    /* 0x019 */ char s19[0x6]; /* "%s/%s" */
    /* 0x01F */ char s1F[0xB]; /* "banner.bin" */
    /* 0x02A */ char s2A[0x40]; /* "[MEMC]Your request will exceed limit of home directory (16MB" */
    /* 0x06A */ char s6A[0x46]; /* "[MEMC]Your request will exceed limit of home directory (32 i" */
    /* 0x0B0 */ char sB0[0x36]; /* "[MEMC]Your request will invade space of system area.\n" */
    /* 0x0E6 */ char sE6[0x38]; /* "[MEMC]Your request will invade i-nodes of system area.\n" */
    /* 0x11E */ char s11E[0x16]; /* "[MEMC]Fail Check File" */
    /* 0x134 */ char s134[0x24]; /* "[MEMC]Fail Banner File. Read Error." */
    /* 0x158 */ char s158[0x39]; /* "[MEMC]'Save'Command must after 'ChecFile'Command succeed" */
    /* 0x191 */ char s191[0x8]; /* "/tmp/%s" */
    /* 0x199 */ char s199[0x15]; /* "[MEMC]Fail Save File" */
    /* 0x1AE */ char s1AE[0x23]; /* "[MEMC]Fail Save File. Write Error." */
    /* 0x1D1 */ char s1D1[0x39]; /* "[MEMC]'Load'Command must after 'ChecFile'Command succeed" */
    /* 0x20A */ char s20A[0x17]; /* "[MEMC]Fail Delete File" */
    /* 0x221 */ char s221[0x1D]; /* "NAND Application Error : %d\n" */
    /* 0x23E */ char s23E[0x10]; /* "SDK Error : %d\n" */
    /* 0x24E */ u8 pad24E[0x2];
} Str803B91E0;
extern const Str803B91E0 lbl_803B91E0;
extern void *GnuNand_vtbl[];
typedef struct Str803EC3A8 {
    /* 0x000 */ char s0[0x1]; /* "" */
    /* 0x001 */ char s1[0x2]; /* "S" */
    /* 0x003 */ char s3[0x2]; /* "a" */
    /* 0x005 */ char s5[0x2]; /* "k" */
    /* 0x007 */ char s7[0x2]; /* "u" */
    /* 0x009 */ char s9[0x2]; /* "r" */
    /* 0x00B */ char sB[0x2]; /* "a" */
    /* 0x00D */ char sD[0x2]; /* " " */
    /* 0x00F */ char sF[0x2]; /* "W" */
    /* 0x011 */ char s11[0x2]; /* "a" */
    /* 0x013 */ char s13[0x2]; /* "r" */
    /* 0x015 */ char s15[0x2]; /* "s" */
    /* 0x017 */ char s17[0x1]; /* "" */
    /* 0x018 */ char s18[0x3]; /* "\377^" */
    /* 0x01B */ char s1B[0x2]; /* "S" */
    /* 0x01D */ char s1D[0x2]; /* "o" */
    /* 0x01F */ char s1F[0x2]; /* " " */
    /* 0x021 */ char s21[0x2]; /* "L" */
    /* 0x023 */ char s23[0x2]; /* "o" */
    /* 0x025 */ char s25[0x2]; /* "n" */
    /* 0x027 */ char s27[0x2]; /* "g" */
    /* 0x029 */ char s29[0x2]; /* "," */
    /* 0x02B */ char s2B[0x2]; /* " " */
    /* 0x02D */ char s2D[0x2]; /* "M" */
    /* 0x02F */ char s2F[0x2]; /* "y" */
    /* 0x031 */ char s31[0x2]; /* " " */
    /* 0x033 */ char s33[0x2]; /* "L" */
    /* 0x035 */ char s35[0x2]; /* "o" */
    /* 0x037 */ char s37[0x2]; /* "v" */
    /* 0x039 */ char s39[0x4]; /* "e\377^" */
    /* 0x03D */ u8 pad3D[0x3];
} Str803EC3A8;
extern Str803EC3A8 GnuNandBannerTitle;

M2C_UNK GnkTagPrintf(s32,void*,...);

M2C_UNK sprintf(s32, void *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

typedef struct Vfn_800B1700_tbl { u8 p0[0x194]; s32 f194[10]; s32 f1BC[10]; } Vfn_800B1700_tbl;
M2C_UNK GnuNand_ctor(GnuNand *arg0, s32 arg1) {
M2C_UNK GnkTask_ctor2(void *,s32);
s32 NANDInit(void);
M2C_UNK GnkTagPrintf(s32,void *,...);

extern s32 gGnuNand;
extern s32 gGnuNandResult;
extern s32 gGnuNandDone;
s32 i; Vfn_800B1700_tbl *obj = (Vfn_800B1700_tbl *)arg0;
GnkTask_ctor2(arg0,arg1);
arg0->f10=GnuNand_vtbl;
arg0->f34=0;
arg0->f38=0;
arg0->f3C=0;
arg0->fCC=-1;
arg0->f1F4=-10;
gGnuNandResult=-128;
gGnuNandDone=0;
for(i=0;i<10;i++) {
obj->f194[i]=0;
obj->f1BC[i]=0;
}
if(gGnuNand!=0) return (s32)arg0;
gGnuNand=(s32)arg0;
NANDInit();
GnkTagPrintf((s32)arg0,(void *)lbl_803B91E0.s0);
arg0->f4|=0x20000000;
return (s32)arg0;
}

void *GnuNand_dtor(GnuNand *arg0, s32 arg1) {
    M2C_UNK GnuNand_EndAccess();

    extern s32 gGnuNand;

    if (arg0 != NULL) {
        arg0->f10 = GnuNand_vtbl;
        GnuNand_EndAccess(arg0);
        if ((u32) gGnuNand == (u32) arg0) {
            gGnuNand = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuNand_SetFileInfo(T_GnuNand_SetFileInfo_arg0 *arg0, s32 arg1) {
    arg0->f34 = arg1;
}

void GnuNand_ResetCheckResult(GnuNand *arg0) {
    arg0->f1EC = 0;
    arg0->f1F0 = 0;
    arg0->f1E8 = 0;
    arg0->f1E4 = 1;
}

void GnuNand_BeginAccess(GnuNand *arg0) {
    M2C_UNK GnkSequenceLock();
    M2C_UNK GnkHbmDisable(M2C_UNK);
    extern s32 lbl_8056FCE8;
    if (!(((s32)arg0->f4) & 0x8000)) {
        GnkSequenceLock();
        arg0->f4 = (s32) (((s32)arg0->f4) | 0x8000);
    }
    lbl_8056FCE8 = 1;
    GnkHbmDisable(1);
}

M2C_UNK GnuNand_EndAccess(GnuNand *arg0);
M2C_UNK GnuNand_EndAccess(GnuNand *arg0) {
    M2C_UNK GnkSequenceUnlock();
    M2C_UNK GnkHbmEnable();
    extern s32 lbl_8056FCE8;

    if (((s32)(arg0)->f4) & 0x8000) {
        GnkSequenceUnlock();
        arg0->f4 &= ~0x8000;
    }
    lbl_8056FCE8 = 0;
#ifdef TARGET_PC
    return (M2C_UNK)(GnkHbmEnable()); /* PC: the PPC returned its r3 */
#else
    GnkHbmEnable();
#endif
}

u32 GnuNand_IsBusy(T_GnuNand_IsBusy_arg0 *arg0) {
    return (u32) arg0->f4 >> 0x1FU;
}

s32 fn_800B1948(void) {
    return 0;
}

s32 fn_800B1950(void) {
    return 0;
}

s32 GnuNand_GetCheckResult(GnuNand *arg0) {
    s32 result;

    if (arg0->f1E4 != 0) {
        return -0xA;
    }
    if (arg0->f1EC != 0) {
        result = 0;
        if (arg0->f1F0 != 0) {
            result = 3;
        }
        return result;
    }
    result = 2;
    if (arg0->f1E8 != 0) {
        result = 1;
    }
    return result;
}

void GnuNand_RequestCheckFile(void *arg0) {
    M2C_UNK GnuNand_StartCommand(GnuNand *, s32);
    GnuNand_StartCommand(arg0, 2);
}

s32 GnuNand_RequestSave(GnuNand *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4) {
s32 GnuNand_StartCommand(GnuNand *,s32);
s32 result;
s32 i;
result=GnuNand_StartCommand(arg0,3);
if(result) {
for(i=0;i<8;i++) {
arg0->f194[i]=0;
arg0->f1BC[i]=0;
}
for(i=0;i<(arg0->f34)->f14;i++) {
arg0->f194[i]=arg3[i];
arg0->f1BC[i]=arg4[i];
}
arg0->f1B8=arg1;
arg0->f1E0=arg2;
arg0->f1B4=arg3[8];
arg0->f1DC=arg4[8];
}
return result;
}

void GnuNand_RequestLoad(GnuNand *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnuNand_StartCommand(GnuNand *, s32);

    if (GnuNand_StartCommand(arg0, 4) != 0) {
        arg0->f1B8 = arg1;
        arg0->f1E0 = arg2;
    }
}

void GnuNand_RequestDelete(void *arg0) {
    M2C_UNK GnuNand_StartCommand(GnuNand *, s32);
    GnuNand_StartCommand(arg0, 5);
}

void GnuNand_ExecCheckFile(GnuNand *);
void GnuNand_ExecSave(GnuNand *);
void GnuNand_ExecLoad(GnuNand *);
void GnuNand_ExecDelete(GnuNand *);
void GnuNand_ExecCommand6(void);
void GnuNand_ExecCommand7(void);
void GnuNand_ExecCommand8(void);
void GnuNand_FinishCommand(GnuNand *, s32);
static void GnuNand_ExecIdle(GnuNand *arg0);
static void GnuNand_ExecFinish(GnuNand *arg0);

void GnuNand_Phase2Pre(GnuNand *arg0) {
    switch (((u32)arg0->f38)) {
    case 0:
        GnuNand_ExecIdle(arg0);
        break;
    case 1:
        GnuNand_ExecFinish(arg0);
        break;
    case 2:
        GnuNand_ExecCheckFile(arg0);
        break;
    case 3:
        GnuNand_ExecSave(arg0);
        break;
    case 4:
        GnuNand_ExecLoad(arg0);
        break;
    case 5:
        GnuNand_ExecDelete(arg0);
        break;
    case 6:
        GnuNand_ExecCommand6();
        break;
    case 7:
        GnuNand_ExecCommand7();
        break;
    case 8:
        GnuNand_ExecCommand8();
        break;
    }
}

static void GnuNand_ExecIdle(GnuNand *arg0) {}

static void GnuNand_ExecFinish(GnuNand *arg0) { GnuNand_FinishCommand(arg0, 1); }
#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void GnuNand_ExecCheckFile(GnuNand *arg0){

void GnuNand_BeginAccess(GnuNand *);
s32 NANDGetHomeDir(void*);
s32 GnuNand_HandleResult(GnuNand *,s32);
void GnuNand_ClearCheckResult(GnuNand *);
void GnuNand_FinishCommand(GnuNand *,s32);
M2C_UNK GnkTagPrintf(s32,void*,...);
void GnuNand_OpenCallback(s32);void GnuNand_GetStatusCallback(s32);void GnuNand_WriteCloseCallback(s32);void GnuNand_ReadCallback(s32);void GnuNand_DeleteCallback(s32);void GnuNand_CheckCallback(s32);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);
s32 NANDReadAsync(void*,s32,s32,void*,void*);
s32 NANDCloseAsync(void*,void*,void*);
s32 NANDGetStatusAsync(void*,void*,void*,void*);
s32 NANDDeleteAsync(void*,void (*)(s32),void*);
s32 NANDCheckAsync(s32,s32,void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);

extern char gGnuNandPath[];
extern char gGnuNandBanner[];
extern s32 gGnuNandResult;
extern s32 gGnuNandTransferred;
extern s32 gGnuNandDone;
s32 pa[16], pb[16], pc[16], pd[16], pe[16];
s32 result;
s32 res1,res2,res3,res4,res5;
s32 res6;
s32 clear;
GnuNand_f34 *base;
u64 pos;
u32 lo;
s32 type;
s32 fail;
switch(arg0->f3C){
case 0:
GnuNand_BeginAccess(arg0);
arg0->f1E4=0;
if(GnuNand_HandleResult(arg0,NANDGetHomeDir(gGnuNandPath)))goto error;
case 10:
arg0->f3C=10;
{res1=-128;
pa[0]=0;pa[1]=0;pa[2]=0;pa[3]=0;pa[4]=0;pa[5]=0;pa[6]=0;pa[7]=0;pa[8]=0;pa[9]=0;pa[10]=0;pa[11]=0;pa[12]=0;pa[13]=0;pa[14]=0;pa[15]=0;
gGnuNandResult=res1;
gGnuNandDone=0;
sprintf((s32)pa,(void*)lbl_803B91E0.s19,gGnuNandPath,lbl_803B91E0.s1F);
if(GnuNand_HandleResult(arg0,NANDGetStatusAsync(pa,arg0->f1F8,GnuNand_GetStatusCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 11:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
{switch(gGnuNandResult){case -6:goto state20;case 0:goto state20;case -12:goto state40;default:goto out;}}
case 20:
state20:
arg0->f3C=20;
{res2=-128;
pb[0]=0;pb[1]=0;pb[2]=0;pb[3]=0;pb[4]=0;pb[5]=0;pb[6]=0;pb[7]=0;pb[8]=0;pb[9]=0;pb[10]=0;pb[11]=0;pb[12]=0;pb[13]=0;pb[14]=0;pb[15]=0;
gGnuNandResult=res2;
gGnuNandDone=0;
sprintf((s32)pb,(void*)lbl_803B91E0.s19,gGnuNandPath,lbl_803B91E0.s1F);
if(GnuNand_HandleResult(arg0,NANDOpenAsync(pb,arg0->f40,1,GnuNand_OpenCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 21:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
arg0->f3C++;
case 22:
gGnuNandResult=-128;gGnuNandDone=0;
#ifdef TARGET_PC
if(GnuNand_HandleResult(arg0,NANDReadAsync(arg0->f40,(s32)gGnuNandBanner,(s32)(arg0->f34)->f18 /* PC: low word of the s64 */,GnuNand_ReadCallback,arg0->fD0)))goto close;
#else
if(GnuNand_HandleResult(arg0,NANDReadAsync(arg0->f40,(s32)gGnuNandBanner,(arg0->f34)->f18_w.f1C,GnuNand_ReadCallback,arg0->fD0)))goto close;
#endif
arg0->f3C++;
case 23:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult))goto close;
arg0->f3C++;
case 24:
gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDCloseAsync(arg0->f40,GnuNand_WriteCloseCallback,arg0->fD0)))goto error;
arg0->f3C++;
case 25:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
if((s64)gGnuNandTransferred==(arg0->f34)->f18)goto state40;
case 30:
arg0->f3C=30;
{res3=-128;
pc[0]=0;pc[1]=0;pc[2]=0;pc[3]=0;pc[4]=0;pc[5]=0;pc[6]=0;pc[7]=0;pc[8]=0;pc[9]=0;pc[10]=0;pc[11]=0;pc[12]=0;pc[13]=0;pc[14]=0;pc[15]=0;
gGnuNandResult=res3;
gGnuNandDone=0;
sprintf((s32)pc,(void*)lbl_803B91E0.s19,gGnuNandPath,((s32)arg0->f34->f10));
if(GnuNand_HandleResult(arg0,NANDDeleteAsync(pc,GnuNand_DeleteCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 31:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
arg0->f1EC=0;
goto state50;
case 40:
state40:
arg0->f3C=40;
{res4=-128;
pd[0]=0;pd[1]=0;pd[2]=0;pd[3]=0;pd[4]=0;pd[5]=0;pd[6]=0;pd[7]=0;pd[8]=0;pd[9]=0;pd[10]=0;pd[11]=0;pd[12]=0;pd[13]=0;pd[14]=0;pd[15]=0;
gGnuNandResult=res4;
gGnuNandDone=0;
sprintf((s32)pd,(void*)lbl_803B91E0.s19,gGnuNandPath,((s32)arg0->f34->f10));
if(GnuNand_HandleResult(arg0,NANDGetStatusAsync(pd,arg0->f1F8,GnuNand_GetStatusCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 41:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
{switch(gGnuNandResult){case -6:goto flag6;case 0:goto flag0;case -12:goto state60;default:goto state200;}}
flag0:
arg0->f1EC=1;
arg0->f1E8=1;
goto state200;
flag6:
arg0->f1EC=1;
arg0->f1E8=1;
goto state200;
case 50:
state50:
arg0->f3C=50;
{res5=-128;
pe[0]=0;pe[1]=0;pe[2]=0;pe[3]=0;pe[4]=0;pe[5]=0;pe[6]=0;pe[7]=0;pe[8]=0;pe[9]=0;pe[10]=0;pe[11]=0;pe[12]=0;pe[13]=0;pe[14]=0;pe[15]=0;
gGnuNandResult=res5;
gGnuNandDone=0;
sprintf((s32)pe,(void*)lbl_803B91E0.s19,gGnuNandPath,((s32)arg0->f34->f10));
if(GnuNand_HandleResult(arg0,NANDDeleteAsync(pe,GnuNand_DeleteCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 51:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
case 60:
state60:
arg0->f3C=60;
{
base=arg0->f34;
type=base->f4;
res6=-128;
clear=0;
lo=(u32)((base->f8+0x3FFF)>>14);
lo+=(((u32)base->f14)*0x1200+0xA09F)>>14;
gGnuNandResult=res6;gGnuNandDone=clear;
arg0->fCC=-1;
fail=0;
if(GnuNand_HandleResult(arg0,NANDCheckAsync((s32)lo,type,&arg0->fCC,GnuNand_CheckCallback,arg0->fD0))){
arg0->f1E8=fail;
goto error;
}
arg0->f3C++;
}
case 61:
if(gGnuNandDone!=1)break;
if(GnuNand_HandleResult(arg0,gGnuNandResult)){
arg0->f1E8=0;
goto error;
}
if(arg0->fCC==0){
arg0->f1E8=1;
goto state200;
}
if(arg0->fCC&1){GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s2A);arg0->f1F4=8;}
if(arg0->fCC&2){GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s6A);arg0->f1F4=8;}
if(arg0->fCC&4){GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.sB0);arg0->f1F4=1;}
else if(arg0->fCC&8){GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.sE6);arg0->f1F4=2;}
arg0->f1E8=0;
goto error;
case 200:
state200:
arg0->f3C=200;
GnuNand_FinishCommand(arg0,1);
break;
case 100:
error:
arg0->f3C=100;
GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s11E);
GnuNand_ClearCheckResult(arg0);
GnuNand_FinishCommand(arg0,0);
break;
case 300:
close:
arg0->f3C=300;
gGnuNandTransferred=gGnuNandResult;
gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDCloseAsync(arg0->f40,GnuNand_WriteCloseCallback,arg0->fD0)))goto doneError;
arg0->f3C++;
case 301:
if(gGnuNandDone!=1)break;
GnuNand_HandleResult(arg0,gGnuNandResult);
case 302:
doneError:
arg0->f3C=302;
GnuNand_HandleResult(arg0,gGnuNandTransferred);
GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s134);
GnuNand_ClearCheckResult(arg0);
GnuNand_FinishCommand(arg0,0);
break;
}
out:
;
}
#pragma pop

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void GnuNand_ExecSave(GnuNand *arg0){
void GnuNand_BeginAccess(GnuNand *);s32 NANDGetHomeDir(void*);s32 GnuNand_HandleResult(GnuNand *,s32);void GnuNand_ClearCheckResult(GnuNand *);void GnuNand_FinishCommand(GnuNand *,s32);M2C_UNK GnkTagPrintf(s32,void*,...);
void GnuNand_CreateCallback(s32);void GnuNand_OpenCallback(s32);void GnuNand_WriteCloseCallback(s32);void GnuNand_MoveCallback(s32);
void GnuNand_MakeBanner(GnuNandBanner *,GnuNand_f34 *,void**);
s32 NANDCreateAsync(void*,s32,s32,void*,void*);
s32 NANDMoveAsync(void*,void*,void*,void*);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);s32 NANDWriteAsync(void*,void*,s32,void*,void*);s32 NANDCloseAsync(void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);
extern char gGnuNandPath[];
extern char gGnuNandBanner[];
extern s32 gGnuNandResult;
extern s32 gGnuNandTransferred;
extern s32 gGnuNandDone;
switch(arg0->f3C){
case 0:
GnuNand_BeginAccess(arg0);
if(!arg0->f1E8){GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s158);goto error;}
if(GnuNand_HandleResult(arg0,NANDGetHomeDir(gGnuNandPath)))goto error;
case 20: arg0->f3C=20;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
gGnuNandResult=result;
gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s191,(arg0->f34)->f10);
if(GnuNand_HandleResult(arg0,NANDCreateAsync(path,0x30,0,GnuNand_CreateCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 21: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
if(gGnuNandResult==-12)goto error; /* goto ladder: a switch compiles to a different compare sequence */
case 30: arg0->f3C=30;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
gGnuNandResult=result;
gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s191,(arg0->f34)->f10);
if(GnuNand_HandleResult(arg0,NANDOpenAsync(path,arg0->f40,2,GnuNand_OpenCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 31: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
case 40: arg0->f3C=40;
gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDWriteAsync(arg0->f40,((void *)arg0->f1B8),arg0->f1E0,GnuNand_WriteCloseCallback,arg0->fD0)))goto closeError;
arg0->f3C++;

case 41: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto closeError;
case 50: arg0->f3C=50;
gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDCloseAsync(arg0->f40,GnuNand_WriteCloseCallback,arg0->fD0)))goto error;
arg0->f3C++;

case 51: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
case 60: arg0->f3C=60;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
gGnuNandResult=result;
gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s191,(arg0->f34)->f10);
if(GnuNand_HandleResult(arg0,NANDMoveAsync(path,gGnuNandPath,GnuNand_MoveCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 61: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
if(gGnuNandResult==-12)goto error; /* goto ladder: a switch compiles to a different compare sequence */
case 120: arg0->f3C=120;
if(arg0->f1EC)goto success;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
gGnuNandResult=result;
gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s191,lbl_803B91E0.s1F);
if(GnuNand_HandleResult(arg0,NANDCreateAsync(path,0x30,0,GnuNand_CreateCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 121: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
if(gGnuNandResult==-12)goto error; /* goto ladder: a switch compiles to a different compare sequence */
case 130: arg0->f3C=130;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
gGnuNandResult=result;
gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s191,lbl_803B91E0.s1F);
if(GnuNand_HandleResult(arg0,NANDOpenAsync(path,arg0->f40,2,GnuNand_OpenCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 131: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
case 140: arg0->f3C=140;
gGnuNandResult=-128;gGnuNandDone=0;
GnuNand_MakeBanner((GnuNandBanner *)gGnuNandBanner,arg0->f34,(void**)(arg0->f194));
#ifdef TARGET_PC
if(GnuNand_HandleResult(arg0,NANDWriteAsync(arg0->f40,gGnuNandBanner,(s32)(arg0->f34)->f18 /* PC: low word of the s64 */,GnuNand_WriteCloseCallback,arg0->fD0)))goto closeError;
#else
if(GnuNand_HandleResult(arg0,NANDWriteAsync(arg0->f40,gGnuNandBanner,(arg0->f34)->f18_w.f1C,GnuNand_WriteCloseCallback,arg0->fD0)))goto closeError;
#endif
arg0->f3C++;

case 141: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto closeError;
case 150: arg0->f3C=150;
gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDCloseAsync(arg0->f40,GnuNand_WriteCloseCallback,arg0->fD0)))goto error;
arg0->f3C++;

case 151: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
case 160: arg0->f3C=160;
{s32 path[16];s32 result=-128;
path[0]=0;path[1]=0;path[2]=0;path[3]=0;path[4]=0;path[5]=0;path[6]=0;path[7]=0;path[8]=0;path[9]=0;path[10]=0;path[11]=0;path[12]=0;path[13]=0;path[14]=0;path[15]=0;
gGnuNandResult=result;
gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s191,lbl_803B91E0.s1F);
if(GnuNand_HandleResult(arg0,NANDMoveAsync(path,gGnuNandPath,GnuNand_MoveCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 161: if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
if(gGnuNandResult==-12)goto error; /* goto ladder: a switch compiles to a different compare sequence */
case 200:success:
arg0->f3C=200;arg0->f1E8=1;arg0->f1EC=1;arg0->f1F0=0;GnuNand_FinishCommand(arg0,1);break;
case 100:error:
arg0->f3C=100;GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s199);GnuNand_ClearCheckResult(arg0);GnuNand_FinishCommand(arg0,0);break;
case 300:closeError:
arg0->f3C=300;gGnuNandTransferred=gGnuNandResult;gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDCloseAsync(arg0->f40,GnuNand_WriteCloseCallback,arg0->fD0)))goto doneError;
arg0->f3C++;
case 301:
if(gGnuNandDone!=1)break;GnuNand_HandleResult(arg0,gGnuNandResult);
case 302:doneError:
arg0->f3C=302;GnuNand_HandleResult(arg0,gGnuNandTransferred);GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s1AE);
if(((u32)arg0->f1F0)!=1){arg0->f1EC=0;arg0->f1E8=0;arg0->f1E4=1;}
GnuNand_FinishCommand(arg0,0);break;
}}
#pragma opt_propagation reset

void GnuNand_ExecLoad(GnuNand *arg0){
void GnuNand_BeginAccess(GnuNand *);s32 NANDGetHomeDir(void*);s32 GnuNand_HandleResult(GnuNand *,s32);void GnuNand_ClearCheckResult(GnuNand *);void GnuNand_FinishCommand(GnuNand *,s32);M2C_UNK GnkTagPrintf(s32,void*,...);
void GnuNand_OpenCallback(s32);void GnuNand_WriteCloseCallback(s32);void GnuNand_ReadCallback(s32);
s32 NANDOpenAsync(void*,void*,s32,void*,void*);s32 NANDReadAsync(void*,s32,s32,void*,void*);s32 NANDCloseAsync(void*,void*,void*);
M2C_UNK sprintf(s32,void*,...);
extern char gGnuNandPath[];
extern s32 gGnuNandResult;
extern s32 gGnuNandTransferred;
extern s32 gGnuNandDone;
switch(arg0->f3C){
case 0:
GnuNand_BeginAccess(arg0);
if(arg0->f1EC==0){GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s1D1);goto error;}
if(GnuNand_HandleResult(arg0,NANDGetHomeDir(gGnuNandPath)))goto error;
case 20:
arg0->f3C=20;
{
s32 path[16]={0};
gGnuNandResult=-128;gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s19,gGnuNandPath,(arg0->f34)->f10);
if(GnuNand_HandleResult(arg0,NANDOpenAsync(path,arg0->f40,1,GnuNand_OpenCallback,arg0->fD0)))goto error;
arg0->f3C++;
}
case 21:
if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
case 30:
arg0->f3C=30;
gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDReadAsync(arg0->f40,arg0->f1B8,arg0->f1E0,GnuNand_ReadCallback,arg0->fD0)))goto closeError;
arg0->f3C++;
case 31:
if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto closeError;
if(gGnuNandTransferred!=arg0->f1E0){gGnuNandResult=-15;goto closeError;}
case 40:
arg0->f3C=40;gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDCloseAsync(arg0->f40,GnuNand_WriteCloseCallback,arg0->fD0)))goto error;
arg0->f3C++;
case 41:
if(gGnuNandDone!=1)break;if(GnuNand_HandleResult(arg0,gGnuNandResult))goto error;
GnuNand_FinishCommand(arg0,1);break;
case 100:error:
arg0->f3C=100;GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s199);GnuNand_ClearCheckResult(arg0);GnuNand_FinishCommand(arg0,0);break;
case 300:closeError:
arg0->f3C=300;gGnuNandTransferred=gGnuNandResult;gGnuNandResult=-128;gGnuNandDone=0;
if(GnuNand_HandleResult(arg0,NANDCloseAsync(arg0->f40,GnuNand_WriteCloseCallback,arg0->fD0)))goto doneError;
arg0->f3C++;
case 301:
if(gGnuNandDone!=1)break;GnuNand_HandleResult(arg0,gGnuNandResult);
case 302:doneError:
arg0->f3C=302;GnuNand_HandleResult(arg0,gGnuNandTransferred);GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s1AE);
if(((u32)arg0->f1F0)!=1){arg0->f1EC=0;arg0->f1E8=0;arg0->f1E4=1;}
GnuNand_FinishCommand(arg0,0);break;
}
}

void GnuNand_ExecDelete(GnuNand *arg0) {
void GnuNand_BeginAccess(GnuNand *);
s32 NANDGetHomeDir(void*);
s32 NANDDeleteAsync(void*,void (*)(s32),void*);
void GnuNand_DeleteCallback(s32);
s32 GnuNand_HandleResult(GnuNand *,s32);
void GnuNand_ClearCheckResult(GnuNand *);
void GnuNand_FinishCommand(GnuNand *,s32);
M2C_UNK GnkTagPrintf(s32,void*,...);
M2C_UNK sprintf(s32,void*,...);
extern char gGnuNandPath[];

extern s32 gGnuNandResult;
extern s32 gGnuNandDone;
switch(arg0->f3C) {
case 0:
GnuNand_BeginAccess(arg0);
if(GnuNand_HandleResult(arg0,NANDGetHomeDir(gGnuNandPath))) goto error;
case 20:
arg0->f3C=20;
{
char path[64]={0};
gGnuNandResult=-128; gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s19,gGnuNandPath,lbl_803B91E0.s1F);
if(GnuNand_HandleResult(arg0,NANDDeleteAsync(path,GnuNand_DeleteCallback,arg0->fD0))) goto error;
arg0->f3C++;
}
case 21:
if(gGnuNandDone!=1) break;
if(GnuNand_HandleResult(arg0,gGnuNandResult)) goto error;
case 30:
arg0->f3C=30;
{
char path[64]={0};
gGnuNandResult=-128; gGnuNandDone=0;
sprintf((s32)path,(void*)lbl_803B91E0.s19,gGnuNandPath,(arg0->f34)->f10);
if(GnuNand_HandleResult(arg0,NANDDeleteAsync(path,GnuNand_DeleteCallback,arg0->fD0))) goto error;
arg0->f3C++;
}
case 31:
if(gGnuNandDone!=1) break;
if(GnuNand_HandleResult(arg0,gGnuNandResult)) goto error;
arg0->f1EC=0;
arg0->f1F0=0;
GnuNand_FinishCommand(arg0,1);
break;
case 100:
error:
arg0->f3C=100;
GnkTagPrintf((s32)arg0,(void*)lbl_803B91E0.s20A);
GnuNand_ClearCheckResult(arg0);
GnuNand_FinishCommand(arg0,0);
break;
}
}

void GnuNand_ExecCommand6(void) {

}

void GnuNand_ExecCommand7(void) {

}

void GnuNand_ExecCommand8(void) {

}

s32 GnuNand_StartCommand(GnuNand *arg0, s32 arg1);
s32 GnuNand_StartCommand(GnuNand *arg0, s32 arg1) {
    volatile GnuNand *va = arg0;
    if (va->f4 & 0x80000000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    arg0->f38 = arg1;
    arg0->f4 = (arg0->f4 | 0x80000000) & 0x9FFFFFFF;
    arg0->f3C = 0;
    return 1;
}
void GnuNand_ClearCheckResult(GnuNand *arg0);
void GnuNand_ClearCheckResult(GnuNand *arg0) {
    arg0->f1EC = 0;
    arg0->f1F0 = 0;
    arg0->f1E8 = 0;
    arg0->f1E4 = 1;
}

void GnuNand_FinishCommand(GnuNand *arg0, s32 arg1) {
    M2C_UNK GnuNand_EndAccess();
    s32 temp_r0;

    temp_r0 = ((s32)arg0->f4) & 0x7FFFFFFF;
    arg0->f4 = temp_r0;
    if (arg1 != 0) {
        arg0->f4 = (s32) (temp_r0 | 0x20000000);
    } else {
        arg0->f4 = (s32) (temp_r0 | 0x40000000);
    }
    arg0->f38 = 0;
    arg0->f3C = 0;
#ifdef TARGET_PC
    GnuNand_EndAccess(arg0); /* PC: tail call, r3 = arg0 */
#else
    GnuNand_EndAccess();
#endif
}

#ifdef TARGET_PC
void * GnuNand_Create(s32 arg0) {
#else
void GnuNand_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK GnuNand_ctor(GnuNand *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x200);
    if (temp_r3 != 0) {
        GnuNand_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

s32 GnuNand_Get(void) {
    extern s32 gGnuNand;
    return gGnuNand;
}

void GnuNand_MakeBanner(GnuNandBanner *arg0, GnuNand_f34 *arg1, void **arg2);
void GnuNand_MakeBanner(GnuNandBanner *arg0, GnuNand_f34 *arg1, void **arg2) {
    M2C_UNK NANDInitBanner(void *, s32, void *, void *);

    s32 i;
    s32 n;

    NANDInitBanner(arg0, arg1->f24, GnuNandBannerTitle.s0, GnuNandBannerTitle.s18);
    memcpy(arg0->fA0, arg2[8], 0x6000);
    for (i = 0; i < arg1->f14; i++) {
        memcpy(arg0->f60A0[i], arg2[i], 0x1200);
        arg0->f8 = (arg0->f8 & ~(3 << (i * 2))) | (arg1->f28[i] << (i * 2));
    }
    n = arg1->f14;
    if (n < 8) {
        arg0->f8 = arg0->f8 & ~(3 << (n * 2));
    }
    arg0->f4 |= ((u32)arg1->f24);
}

void GnuNand_CreateCallback(s32 arg0);
void GnuNand_CreateCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandDone;
    gGnuNandResult = arg0;
    gGnuNandDone = 1;
}

void GnuNand_OpenCallback(s32 arg0);
void GnuNand_OpenCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandDone;
    gGnuNandResult = arg0;
    gGnuNandDone = 1;
}

void GnuNand_GetStatusCallback(s32 arg0);
void GnuNand_GetStatusCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandDone;
    gGnuNandResult = arg0;
    gGnuNandDone = 1;
}

void GnuNand_WriteCloseCallback(s32 arg0);
void GnuNand_WriteCloseCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandTransferred;
    extern s32 gGnuNandDone;

    if (arg0 > 0) {
        gGnuNandTransferred = arg0;
        gGnuNandResult = 0;
    } else {
        gGnuNandResult = arg0;
    }
    gGnuNandDone = 1;
}

void GnuNand_ReadCallback(s32 arg0);
void GnuNand_ReadCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandTransferred;
    extern s32 gGnuNandDone;

    if (arg0 > 0) {
        gGnuNandTransferred = arg0;
        gGnuNandResult = 0;
    } else {
        gGnuNandResult = arg0;
    }
    gGnuNandDone = 1;
}

void GnuNand_DeleteCallback(s32 arg0);
void GnuNand_DeleteCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandDone;
    gGnuNandResult = arg0;
    gGnuNandDone = 1;
}

void GnuNand_CheckCallback(s32 arg0);
void GnuNand_CheckCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandDone;
    gGnuNandResult = arg0;
    gGnuNandDone = 1;
}

void GnuNand_MoveCallback(s32 arg0);
void GnuNand_MoveCallback(s32 arg0) {
    extern s32 gGnuNandResult;
    extern s32 gGnuNandDone;
    gGnuNandResult = arg0;
    gGnuNandDone = 1;
}

s32 GnuNand_HandleResult(GnuNand *arg0, s32 arg1);
s32 GnuNand_HandleResult(GnuNand *arg0, s32 arg1) {

M2C_UNK GnkTagPrintf(s32,void *,...);

s32 result = 1;
switch(arg1) {
case 0: result=0; arg0->f1F4=0; break;
case -6: case -12: result=0; arg0->f1F4=0; break;
case -1: case -8: case -10: case -14: case -128:
GnkTagPrintf((s32)arg0,(void *)lbl_803B91E0.s221,arg1);
arg0->f1F4=8; break;
case -4: arg0->f1F4=9; break;
case -5: case -15: arg0->f1F0=1; arg0->f1F4=7; break;
case -2: case -3: arg0->f1F4=3; break;
case -9: arg0->f1F4=4; break;
case -11: arg0->f1F4=5; break;
default: GnkTagPrintf((s32)arg0,(void *)lbl_803B91E0.s23E,arg1); arg0->f1F4=6; break;
}
return result;
}

u8 GnuMovie_vtbl[];

M2C_UNK GnkHbmDisable(s32);

s32 GnkHbmEnable();

/* .data 803EC370-803EC3E8 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuNand_vtbl[14] = {
    0, 0, &GnuNand_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuNand_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
Str803EC3A8 GnuNandBannerTitle = {
    "",
    "S",
    "a",
    "k",
    "u",
    "r",
    "a",
    " ",
    "W",
    "a",
    "r",
    "s",
    "",
    "\377^",
    "S",
    "o",
    " ",
    "L",
    "o",
    "n",
    "g",
    ",",
    " ",
    "M",
    "y",
    " ",
    "L",
    "o",
    "v",
    "e\377^"
};

/* .rodata 803B91E0-803B9430 */
const Str803B91E0 lbl_803B91E0 = {
    "[MEMC]NANDInit : succeed",
    "%s/%s",
    "banner.bin",
    "[MEMC]Your request will exceed limit of home directory (16MB).\n",
    "[MEMC]Your request will exceed limit of home directory (32 i-nodes).\n",
    "[MEMC]Your request will invade space of system area.\n",
    "[MEMC]Your request will invade i-nodes of system area.\n",
    "[MEMC]Fail Check File",
    "[MEMC]Fail Banner File. Read Error.",
    "[MEMC]'Save'Command must after 'ChecFile'Command succeed",
    "/tmp/%s",
    "[MEMC]Fail Save File",
    "[MEMC]Fail Save File. Write Error.",
    "[MEMC]'Load'Command must after 'ChecFile'Command succeed",
    "[MEMC]Fail Delete File",
    "NAND Application Error : %d\n",
    "SDK Error : %d\n"
};

s32 gGnuNand = 0;
s32 gGnuNandResult = 0;
s32 gGnuNandTransferred = 0;
s32 gGnuNandDone = 0;

char gGnuNandPath[64] = {0};
char gGnuNandBanner[61600] = {0};
