/* Functions from 0x80234664 to 0x8023619C, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80233FB0.h"
/* structs of this unit (struct conversion, hgen) */
/* S80234E54: first parameter of adxb_DefGetWr, adxb_DefAddWr, ADXB_DecodeHeaderAdx, ADXB_DecodeHeader, adxb_SetKey, fn_802353C0, ADXB_SetDefPrm, ADXB_GetPcmBuf, ADXB_GetOutBps, ADXB_GetLpStartPos, ADXB_GetLpStartOfst, ADXB_GetLpEndPos, ADXB_GetAinfLen, ADXB_GetDefOutVol, ADXB_Reset, ADXB_GetNumChan, ADXB_Stop */
#define S80234E54_MEMBERS \
    u8 p0[0x2]; \
    s16 f2; \
    s32 f4; \
    void *f8; \
    u8 pC[0x1]; \
    u8 fD; \
    u8 fE; \
    u8 fF; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s16 f1C; \
    u8 p1E[0x2]; \
    s32 f20; \
    s16 f24; \
    s16 f26; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    u8 p38[0x4]; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x8]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    u8 p68[0x20]; \
    s32 f88; \
    s32 f8C; \
    u8 p90[0x8]; \
    s16 f98; \
    s16 f9A; \
    s16 f9C; \
    u8 p9E[0x2]; \
    s16 fA0; \
    s16 fA2; \
    s16 fA4; \
    u8 pA6[0x12]; \
    s32 fB8; \
    u8 pBC[0x8]; \
    s32 fC4; \
    u8 pC8[0x10]; \
    s16 fD8; \
    s16 fDA; \
    s16 fDC; \
    u8 pDE[0x2]; \
    s32 fE0; \
    u8 pE4[0x8]; \
    u8 fEC; \
    u8 fED;
typedef struct S80234E54 { S80234E54_MEMBERS } S80234E54;
/* S80235044: first parameter of ADXB_Destroy */
#define S80235044_MEMBERS \
    s16 f0; \
    u8 p2[0x6]; \
    s32 *f8;
typedef struct S80235044 { S80235044_MEMBERS } S80235044;
/* S802353B4: first parameter of fn_802353B4 */
#define S802353B4_MEMBERS \
    u8 p0[0x98]; \
    u16 f98;
typedef struct S802353B4 { S802353B4_MEMBERS } S802353B4;
/* S8023559C: first parameter of ADXB_EntryGetWrFunc */
#define S8023559C_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    s32 f7C;
typedef struct S8023559C { S8023559C_MEMBERS } S8023559C;
/* S802355B8: first parameter of ADXB_GetSfreq */
#define S802355B8_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S802355B8 { S802355B8_MEMBERS } S802355B8;
/* S80235620: first parameter of fn_80235620 */
#define S80235620_MEMBERS \
    u8 p0[0xD]; \
    s8 fD;
typedef struct S80235620 { S80235620_MEMBERS } S80235620;
/* S80235698: first parameter of ADXB_GetBlkSmpl */
#define S80235698_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S80235698 { S80235698_MEMBERS } S80235698;
/* S802356A0: first parameter of ADXB_GetTotalNumSmpl */
#define S802356A0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S802356A0 { S802356A0_MEMBERS } S802356A0;
/* S80235700: first parameter of ADXB_TakeSnapshot */
#define S80235700_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
typedef struct S80235700 { S80235700_MEMBERS } S80235700;
/* S8023574C: first parameter of ADXB_RestoreSnapshot */
#define S8023574C_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x9A]; \
    s16 fA6; \
    s16 fA8; \
    s16 fAA;
typedef struct S8023574C { S8023574C_MEMBERS } S8023574C;
/* S802359C0: first parameter of fn_802359C0 */
#define S802359C0_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
typedef struct S802359C0 { S802359C0_MEMBERS } S802359C0;
/* S802359E0: first parameter of ADXB_GetStat; merged: S80235A5C */
#define S802359E0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S802359E0 { S802359E0_MEMBERS } S802359E0;
/* S80235B10: first parameter of ADXB_GetDecDtLen */
#define S80235B10_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S80235B10 { S80235B10_MEMBERS } S80235B10;
/* S80235B18: first parameter of ADXB_GetDecNumSmpl */
#define S80235B18_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct S80235B18 { S80235B18_MEMBERS } S80235B18;
/* pointee structs (pointer analysis, s58) */
typedef struct S80233FB0_f8 S80233FB0_f8;
typedef struct T_fn_80234EA0_p T_fn_80234EA0_p;
typedef struct T_fn_80235478_arg1 T_fn_80235478_arg1;
typedef struct T_fn_802355B0_arg0 T_fn_802355B0_arg0;
typedef struct T_fn_802356A8_arg0 T_fn_802356A8_arg0;
typedef struct T_fn_802356D8_arg0 T_fn_802356D8_arg0;
#define S80233FB0_f8_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xC]; \
    s16 *f20; \
    s16 *f24;
struct S80233FB0_f8 { S80233FB0_f8_MEMBERS };
#define T_fn_80234EA0_p_MEMBERS \
    s16 f0; \
    u8 p2[0x6]; \
    s32 *f8; \
    u8 pC[0x2C]; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x30]; \
    void *f78; \
    struct T_fn_80234EA0_p *f7C; \
    void *f80; \
    struct T_fn_80234EA0_p *f84; \
    u8 p88[0x3C]; \
    s32 fC4; \
    u8 pC8[0x10]; \
    s16 fD8; \
    s16 fDA; \
    s16 fDC;
struct T_fn_80234EA0_p { T_fn_80234EA0_p_MEMBERS };
#define T_fn_80235478_arg1_MEMBERS \
    u8 f0; \
    u8 f1;
struct T_fn_80235478_arg1 { T_fn_80235478_arg1_MEMBERS };
#define T_fn_802355B0_arg0_MEMBERS \
    u8 p0[0x98]; \
    s16 f98;
struct T_fn_802355B0_arg0 { T_fn_802355B0_arg0_MEMBERS };
#define T_fn_802356A8_arg0_MEMBERS \
    u8 p0[0x24]; \
    s16 f24;
struct T_fn_802356A8_arg0 { T_fn_802356A8_arg0_MEMBERS };
#define T_fn_802356D8_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_802356D8_arg0 { T_fn_802356D8_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_2 T_fn_80234EA0_p_2;
#define T_fn_80234EA0_p_2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x70]; \
    struct T_fn_80234EA0_p_2 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_2 *f84;
struct T_fn_80234EA0_p_2 { T_fn_80234EA0_p_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_3 T_fn_80234EA0_p_3;
#define T_fn_80234EA0_p_3_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_3 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_3 *f84;
struct T_fn_80234EA0_p_3 { T_fn_80234EA0_p_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_4 T_fn_80234EA0_p_4;
#define T_fn_80234EA0_p_4_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_4 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_4 *f84;
struct T_fn_80234EA0_p_4 { T_fn_80234EA0_p_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_5 T_fn_80234EA0_p_5;
#define T_fn_80234EA0_p_5_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_5 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_5 *f84;
struct T_fn_80234EA0_p_5 { T_fn_80234EA0_p_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_6 T_fn_80234EA0_p_6;
#define T_fn_80234EA0_p_6_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_6 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_6 *f84;
struct T_fn_80234EA0_p_6 { T_fn_80234EA0_p_6_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_7 T_fn_80234EA0_p_7;
#define T_fn_80234EA0_p_7_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_7 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_7 *f84;
struct T_fn_80234EA0_p_7 { T_fn_80234EA0_p_7_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_8 T_fn_80234EA0_p_8;
#define T_fn_80234EA0_p_8_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_8 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_8 *f84;
struct T_fn_80234EA0_p_8 { T_fn_80234EA0_p_8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_9 T_fn_80234EA0_p_9;
#define T_fn_80234EA0_p_9_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_9 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_9 *f84;
struct T_fn_80234EA0_p_9 { T_fn_80234EA0_p_9_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_10 T_fn_80234EA0_p_10;
#define T_fn_80234EA0_p_10_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_10 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_10 *f84;
struct T_fn_80234EA0_p_10 { T_fn_80234EA0_p_10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80234EA0_p_11 T_fn_80234EA0_p_11;
#define T_fn_80234EA0_p_11_MEMBERS \
    u8 p0[0x7C]; \
    struct T_fn_80234EA0_p_11 *f7C; \
    u8 p80[0x4]; \
    struct T_fn_80234EA0_p_11 *f84;
struct T_fn_80234EA0_p_11 { T_fn_80234EA0_p_11_MEMBERS };
/* .bss of this file (0x80453AA0-0x80454AC0), in ROM order */

s32 lbl_80453AA0[1] = {0};
void (*lbl_80453AA4[1])(s32*) = {0};
void (*lbl_80453AA8)(void *, s32, s16 *, s16 *) = 0;
void (*lbl_80453AAC[3])(void *) = {0};
M2C_UNK lbl_80453AB8[2] = {0};
u8 lbl_80453AC0[0x1000] = {0};

extern const s16 lbl_803CBCC0[];

typedef struct Unk80236408 {
s16 unk0, unk2;
u8 pad4[8];
s8 unkC,unkD,unkE,unkF;
s32 unk10,unk14,unk18;
s16 unk1C,unk1E;
s32 unk20;
s16 unk24,unk26;
s32 unk28,unk2C,unk30,nk,d68[0x20];
s32 unk88,unk8C;
u8 pad90[8];
s16 unk98,unk9A;
s32 unk9C;
} Unk80236408;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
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

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

void ADXPD_Init(void);

void * ADXPD_Create(void);

void ADXPD_SetCoef(s32 arg0, s32 arg1, s32 arg2);

void ADXPD_SetDly(void *arg0, void *arg1, void *arg2);

void ADXPD_GetDly(void *arg0, void *arg1, void *arg2);

void ADXPD_SetExtPrm(void *arg0, s16 arg1, s16 arg2, s16 arg3);

void ADXPD_GetExtPrm(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3);

void ADXPD_Destroy(s32 *arg0);

s32 ADXPD_GetStat(void *arg0);

s32 ADXPD_EntryMono(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 ADXPD_EntrySte(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 ADXPD_EntryPl2(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void ADXPD_Start(void *arg0);

void ADXPD_Stop(void *arg0);

void ADXPD_Reset(void *arg0);

s32 ADXPD_GetNumBlk(void *arg0);

void ADXPD_ExecHndl(u8 *p);

void ADXB_ExecOneAhx(s32 arg0);

s32 ADXB_CheckAiff(s32 arg0);

s16 ADXB_DecodeHeaderAiff(Unk80236408 *arg0,s32 arg1,s32 arg2);

void ADXB_ExecOneAiff(void *arg0);

s32 SKG_MakeKey(char *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    s32 i;
    s16 v0, v1, v2;

    if (lbl_80453AA0[0] == 0) lbl_80453AA0[0] += 1;
    *arg2 = 0;
    *arg3 = 0;
    *arg4 = 0;
    if (arg0 == 0 && arg1 <= 0) return 0;

    v0 = 0x4A1D;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v0 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v0 = lbl_803CBCC0[p % 1024];
    }

    v1 = 0x53FF;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v1 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v1 = lbl_803CBCC0[p % 1024];
    }

    v2 = 0x5DC1;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v2 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v2 = lbl_803CBCC0[p % 1024];
    }
    *arg2 = v0;
    *arg3 = v1;
    *arg4 = v2;
    return 0;
}

M2C_UNK *fn_80234DF4(void) {

    return *(M2C_UNK **) lbl_80453AB8;
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void ADXB_Init(void) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 *p = lbl_80453AA0;
ADXPD_Init();
p[0]++;
memset(p+8,0,0x1000);
p[6]=0;
}
#pragma opt_propagation reset

s32 adxb_DefGetWr(S80234E54 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = arg0->f8C;
    *arg2 = arg0->f40 - arg0->f8C;
    *arg3 = arg0->f18 - arg0->f88;
    return arg0->f3C;
}

void adxb_DefAddWr(S80234E54 *arg0, s32 arg1, s32 arg2) {
    arg0->f8C += arg2;
    arg0->f88 += arg2;
}

typedef struct T80234EA0_p {
    u8 p0[0x7C];
    void *f7C;
    u8 p80[0x4];
    void *f84;
} T80234EA0_p;
void *ADXB_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    u8 *p;
    s32 *h;

    for (i = 0; i < 16; i++) {
        if (*(s16 *)(lbl_80453AC0 + i * 0x100) == 0) {
            break;
        }
    }
    if (i == 16) {
        return NULL;
    }
    p = lbl_80453AC0 + (i << 8);
    memset(p, 0, 0x100);
    ((T_fn_80234EA0_p *)p)->f0 = 1;
    h = ADXPD_Create();
    ((T_fn_80234EA0_p *)p)->f8 = h;
    if (h == NULL) {
        if (p != NULL) {
            ((T_fn_80234EA0_p_2 *)p)->f8 = 0;
            ADXPD_Destroy(h);
            memset(p, 0, 0x100);
            ((T_fn_80234EA0_p *)p)->f0 = 0;
        }
        return NULL;
    }
    ((T_fn_80234EA0_p *)p)->f38 = arg0;
    ((T_fn_80234EA0_p *)p)->f3C = arg1;
    ((T_fn_80234EA0_p *)p)->f40 = arg2;
    ((T_fn_80234EA0_p *)p)->f44 = arg3;
    ((T_fn_80234EA0_p *)p)->f78 = (void *)adxb_DefGetWr;
    ((T80234EA0_p *)p)->f7C = p;
    ((T_fn_80234EA0_p *)p)->f80 = (void *)adxb_DefAddWr;
    ((T80234EA0_p *)p)->f84 = p;
    ((T_fn_80234EA0_p *)p)->fC4 = 0;
    ((T_fn_80234EA0_p *)p)->fD8 = 0;
    ((T_fn_80234EA0_p *)p)->fDA = -0x80;
    ((T_fn_80234EA0_p *)p)->fDC = -0x80;
    memset(p + 0xC8, 0, 0x10);
    return p;
}

void ADXB_Destroy(S80235044 *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = arg0->f8;
        arg0->f8 = 0;
        ADXPD_Destroy(temp_r3);
        memset(arg0, 0, 0x100);
        arg0->f0 = 0;
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 ADXB_DecodeHeaderAdx(S80234E54 *p,void *data,s32 size){
extern const u8 lbl_803CC4C0[];
s32 ADX_DecodeInfo(u16*,s32,s16*,u8*,u8*,u8*,u8*,s32*,s32*,s32*);
s32 ADX_DecodeInfoExVer(u16*,s32,u8*,u8*);
s32 ADX_DecodeInfoExADPCM2(u16*,s32,s16*);
s32 ADX_DecodeInfoExIdly(u16*,s32,s16*,s16*);
s32 adxb_SetKey(S80234E54 *,s32,s16*,s16*,s16*);
s32 ADX_DecodeInfoExLoop(void*,s32,s32*,s16*,s16*,s32*,s32*,s32*,s32*);
s32 ADX_DecodeInfoAinf(u8*,s32,s32*,void*,s16*,s16*);
M2C_UNK ADXERR_CallErrFunc2(s32,s32);
s16 params[4]; s32 a,b; s16 result,x,y,z;
if(((u32)data&1)&&!*(s32*)lbl_80453AB8){ADXERR_CallErrFunc2((s32)lbl_803CC4C0,(s32)(lbl_803CC4C0+0x1f));return -1;}
p->f2=1;
if(ADX_DecodeInfo(data,size,&result,(u8*)p+12,(u8*)p+13,(u8*)p+15,(u8*)p+14,(s32*)((u8*)p+20),(s32*)((u8*)p+24),(s32*)((u8*)p+16))<0)return 0;
if(*(s8*)((u8*)p+12)>4){
if(!p->fB8){ADXERR_CallErrFunc2((s32)(lbl_803CC4C0+0x3e),(s32)(lbl_803CC4C0+0x5e));return -1;}
((u8*)p)[13]=8;((u8*)p)[15]=((u8*)p)[14]*0xc0;p->f10=0x60;
p->f98=10;
p->f1C=0;p->f24=0;p->f26=0;
p->f20=0;p->f28=0;p->f2C=0;p->f30=0;p->f34=0;p->f88=0;
if(ADX_DecodeInfoExVer(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
params[0]=0;
if(adxb_SetKey(p,p->f18,params+1,params+2,params+3)<0)return -1;
if(lbl_80453AA4[0])((void(*)(s32,s16*))lbl_80453AA4[0])(p->fB8,params);
}else{
if(ADX_DecodeInfoExVer(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
if(adxb_SetKey(p,p->f18,&x,&y,&z)<0)return -1;
ADXPD_SetExtPrm(p->f8,x,y,z);
if(ADX_DecodeInfoExADPCM2(data,size,(s16*)((u8*)p+0x1c))<0)return 0;
if(ADX_DecodeInfoExIdly(data,size,(s16*)&a,(s16*)&b)<0)return 0;
ADXPD_SetCoef(((s32)p->f8),p->f14,p->f1C);
ADXPD_SetDly(p->f8,&a,&b);
ADX_DecodeInfoExLoop(data,size,(s32*)((u8*)p+0x20),(s16*)((u8*)p+0x24),(s16*)((u8*)p+0x26),(s32*)((u8*)p+0x28),(s32*)((u8*)p+0x2c),(s32*)((u8*)p+0x30),(s32*)((u8*)p+0x34));
ADX_DecodeInfoAinf((u8*)data,size,(s32*)((u8*)p+0xc4),(u8*)p+0xc8,(s16*)((u8*)p+0xd8),(s16*)((u8*)p+0xda));
p->f98=0;
}
p->f50=*(s8*)((u8*)p+14);
p->f54=*(s8*)((u8*)p+15);
p->f58=p->f10;
p->f5C=p->f3C;
p->f60=p->f40;
p->f64=p->f44;
p->f8C=0;
return result;
}
#pragma global_optimizer reset

void fn_802353B4(S802353B4 *arg0) {
    arg0->f98 = 0;
}

void fn_802353C0(S80234E54 *arg0) {
    M2C_UNK ADXB_SetDefPrm();
    arg0->f98 = (s16) arg0->f9A;
    ADXB_SetDefPrm();
}

M2C_UNK ADXB_SetDefPrm(S80234E54 *arg0);

M2C_UNK ADXB_SetDefPrm(S80234E54 *arg0) {
    arg0->f2 = 1;
    arg0->f14 = 0xBB80;
    arg0->fE = 2;
    arg0->fD = 0x10;
    arg0->f18 = 0x7FFFFFFF;
    arg0->fF = 0x7F;
    arg0->f10 = 0x400;
    arg0->f50 = 2;
    arg0->f54 = 0x7F;
    arg0->f58 = 0x400;
    arg0->f5C = arg0->f3C;
    arg0->f60 = arg0->f40;
    arg0->f64 = arg0->f44;
    arg0->f8C = 0;
    arg0->f1C = 0;
    arg0->f24 = 0;
    arg0->f26 = 0;
    arg0->f20 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f88 = 0;
    arg0->fEC = 0;
    arg0->fED = 0;
}

s32 ADXB_DecodeHeader(S80234E54 *arg0, T_fn_80235478_arg1 *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 ADXB_DecodeHeaderAdx(S80234E54 *, void *, s32);
    s32 ADXB_CheckSpsd(void *);
    s32 ADXB_DecodeHeaderSpsd(Unk80236408 *, s32, s32);
    s32 ADXB_CheckWav(s32);
    s32 ADXB_DecodeHeaderWav(Unk80236408 *, s32, s32);
    s32 ADXB_CheckAiff(s32);
    s16 ADXB_DecodeHeaderAiff(Unk80236408 *, s32, s32);
    s32 ADXB_CheckAu(void *);
    s16 ADXB_DecodeHeaderAu(Unk80236408 *, s32, s32);

    arg0->fC4 = 0;
    arg0->fD8 = 0;
    arg0->fDA = -0x80;
    arg0->fDC = -0x80;
    memset((u8 *) arg0 + 0xC8, 0, 0x10);
    if ((u32) ((arg1->f1 & ~0xFF00) | ((arg1->f0 << 8) & 0xFF00)) == 0x8000U) {
        return ADXB_DecodeHeaderAdx(arg0, arg1, arg2);
    }
    if (ADXB_CheckSpsd(arg1) != 0) {
        return ADXB_DecodeHeaderSpsd((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (ADXB_CheckWav((s32) arg1) != 0) {
        return ADXB_DecodeHeaderWav((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (ADXB_CheckAiff((s32) arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) ADXB_DecodeHeaderAiff)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (ADXB_CheckAu(arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) ADXB_DecodeHeaderAu)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    return -1;
}

void ADXB_EntryGetWrFunc(S8023559C *arg0, s32 arg1, s32 arg2) {
    arg0->f78 = arg1;
    arg0->f7C = arg2;
}

s32 ADXB_GetPcmBuf(S80234E54 *arg0) {
    return arg0->f3C;
}

M2C_UNK ADXB_GetFormat(s32 arg0) {
    return ((T_fn_802355B0_arg0 *)((void *)arg0))->f98;
}

s32 ADXB_GetSfreq(S802355B8 *arg0) {
    return arg0->f14;
}

M2C_UNK ADXB_GetNumChan(s32 arg0) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CC4C0[];
    u8 temp_r4;

    temp_r4 = ((S80234E54 *)arg0)->fE;
    if ((s32) temp_r4 == 1 && ((S80234E54 *)arg0)->fE0 != 0) {
        return 2;
    }
    if (arg0 == 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CC4C0 + 0x81));
        return -1;
    }
    return (s8) temp_r4;
}

s32 fn_80235620(S80235620 *arg0) {
    return arg0->fD;
}

M2C_UNK ADXB_GetOutBps(s32 arg0) {
    if (((S80234E54 *)arg0)->f98 == 0) {
        return 0x10;
    }
    if (((S80234E54 *)arg0)->f98 == 2) {
        if (((S80234E54 *)arg0)->f9C == 2) {
            return 4;
        }
        if (((S80234E54 *)arg0)->f9C == 1) {
            return 8;
        }
        return 0x10;
    }
    if (((S80234E54 *)arg0)->f98 == 1) {
        if (((S80234E54 *)arg0)->f9C == 2) {
            return 4;
        }
        return 0x10;
    }
    return 0x10;
}

s32 ADXB_GetBlkSmpl(S80235698 *arg0) {
    return arg0->f10;
}

s32 ADXB_GetTotalNumSmpl(S802356A0 *arg0) {
    return arg0->f18;
}

M2C_UNK ADXB_GetNumLoop(s32 arg0) {
    return ((T_fn_802356A8_arg0 *)((void *)arg0))->f24;
}

s32 ADXB_GetLpStartPos(S80234E54 *arg0) {
    return arg0->f28;
}

s32 ADXB_GetLpStartOfst(S80234E54 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return arg0->f2C;
}

s32 ADXB_GetLpEndPos(s32 arg0) {
    return ((S80234E54 *)arg0)->f30;
}

M2C_UNK ADXB_GetLpEndOfst(s32 arg0) {
    return ((T_fn_802356D8_arg0 *)((void *)arg0))->f34;
}

s32 ADXB_GetAinfLen(S80234E54 *arg0) {
    return arg0->fC4;
}

s16 ADXB_GetDefOutVol(S80234E54 *arg0) {
    return arg0->fD8;
}

typedef struct T802356F0_a {
    u8 p0[0xDA];
    s16 fDA[1];
} T802356F0_a;
s16 ADXB_GetDefPan(s32 arg0, s32 arg1) {
    return ((T802356F0_a *)arg0)->fDA[arg1];
}

M2C_UNK ADXB_TakeSnapshot(s32 arg0) {
    ADXPD_GetDly(((S80235700 *)arg0)->f8, (u8 *) arg0 + 0xB0, (u8 *) arg0 + 0xB4);
    ADXPD_GetExtPrm(((S80235700 *)arg0)->f8, (s16 *) ((u8 *) arg0 + 0xA6), (s16 *) ((u8 *) arg0 + 0xA8), (s16 *) ((u8 *) arg0 + 0xAA));
}

void ADXB_RestoreSnapshot(S8023574C *arg0) {
    ADXPD_SetDly(arg0->f8, (u8 *)arg0 + 0xB0, (u8 *)arg0 + 0xB4);
    ADXPD_SetExtPrm(arg0->f8, arg0->fA6, arg0->fA8, arg0->fAA);
}

s32 adxb_SetKey(S80234E54 *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4);

s32 adxb_SetKey(S80234E54 *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void fn_80249940(s32, s32, s32, ...);
    M2C_UNK SKG_MakeKey(char *, s32, s16 *, s16 *, s16 *);
    extern const u8 lbl_803CC4C0[];
    extern s32 lbl_8040C400[];
    char buf[0x10];
    s16 *def = (s16 *)lbl_80453AA0;

    if (lbl_8040C400[0] == 0) {
        if (arg0->fEC < 4) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        } else if (arg0->fED >= 0x10) {
            fn_80249940((s32)buf, 0x10, (s32)(lbl_803CC4C0 + 0xA7), arg1);
            SKG_MakeKey(buf, 8, arg2, arg3, arg4);
        } else if (arg0->fED >= 8) {
            if (arg0->fA0 == 0 && arg0->fA2 == 0 && arg0->fA4 == 0) {
                arg0->fA0 = def[8];
                arg0->fA2 = def[9];
                arg0->fA4 = def[10];
            }
            *arg2 = arg0->fA0;
            *arg3 = arg0->fA2;
            *arg4 = arg0->fA4;
        } else {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        }
    } else if (arg0->fEC < 4) {
        if (arg0->fA0 == 0 && arg0->fA2 == 0 && arg0->fA4 == 0
            && def[8] == 0 && def[9] == 0 && def[10] == 0) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
            return 0;
        }
        *arg2 = -0x1000;
        *arg3 = -0x7F24;
        *arg4 = 0x7FFF;
        ADXERR_CallErrFunc1((s32)(lbl_803CC4C0 + 0xAC));
        return -1;
    } else {
        if (arg0->fA0 == 0 && arg0->fA2 == 0 && arg0->fA4 == 0) {
            arg0->fA0 = def[8];
            arg0->fA2 = def[9];
            arg0->fA4 = def[10];
        }
        *arg2 = arg0->fA0;
        *arg3 = arg0->fA2;
        *arg4 = arg0->fA4;
    }
    return 0;
}

void fn_802359C0(S802359C0 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->fAC = 0;
        return;
    }
    arg0->fAC = 1;
}

s32 ADXB_GetStat(S802359E0 *arg0) {
    return arg0->f4;
}

void ADXB_EntryData(void *arg0, s32 arg1, s32 arg2) {
    if ((s16) (*(s16 *)((char *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x4C)) = (s32) (arg2 / (s8) (*(u8 *)((char *)(arg0) + 0xF)));
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    } else {
        (*(s32 *)((char *)((int)arg0) + 0x4C)) = (s32) (arg2 / (s32) (((s8) (*(u8 *)((char *)(arg0) + 0xD)) / 8) * (s8) (*(u8 *)((char *)(arg0) + 0xE))));
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    }
    (*(s32 *)((char *)(arg0) + 0x90)) = 0;
    (*(s32 *)((char *)(arg0) + 0x94)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF4)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF0)) = 0;
}

void ADXB_Start(S802359E0 *arg0) {
    if ((s32) arg0->f4 == 0) {
        arg0->f4 = 1;
    }
}

void ADXB_Stop(S80234E54 *arg0) {

    if (arg0->fE0 != 0) {
        lbl_80453AAC[0](arg0);
    }
    ADXPD_Stop(arg0->f8);
    arg0->f4 = 0;
}

void ADXB_Reset(S80234E54 *arg0) {
    if (arg0->f4 == 3) {
        ADXPD_Reset(arg0->f8);
        arg0->f8C = 0;
        arg0->f4 = 0;
    }
}

s32 ADXB_GetDecDtLen(S80235B10 *arg0) {
    return arg0->f94;
}

s32 ADXB_GetDecNumSmpl(S80235B18 *arg0) {
    return arg0->f90;
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void ADXB_EvokeDecode(S80233FB0 *arg0)
{
  s32 count;
  s32 b;
  void *a;
  s32 extent;
  s32 t;
  s32 end60;
  s32 ch;
  s32 pos;
  s32 last;
  s32 cur;
  s32 rem;
  s32 first;
  s32 base;
  s32 size;

  size = arg0->f58;
  pos = arg0->f70;
  base = arg0->f68;
  end60 = arg0->f60;
  ch = arg0->f50;
  count = arg0->f4C;
  cur = arg0->f6C;
  t = (pos + size) - 1;
  last = t / size;
  rem = (size - 1) - (t % size);
  first = ((size + (end60 - base)) - 1) / size;
  count /= ch;
  extent = first * size;
  if ((last < first) && (((base + extent) - rem) < end60))
  {
    first += 1;
  }
  if (pos < cur)
  {
    cur += rem;
  }
  if (count > (cur / size))
  {
    count = cur / size;
  }
  if (count > last)
  {
    count = last;
  }
  if (count > first)
  {
    count = first;
  }
  if (ch == 2)
  {
    a = (void *) (arg0->f8);
    b = (((s32)arg0->f5C)) + ((arg0->f68) * 2);
    ADXPD_EntrySte(a, ((s32)arg0->f48), count * 2, b, b + ((arg0->f64) * 2));
    ADXPD_Start(a);
  }
  else
    if ((arg0->fE0) != 0)
  {
    a = (void *) (arg0->f8);
    b = (((s32)arg0->f5C)) + ((arg0->f68) * 2);
    ADXPD_EntryPl2(a, ((s32)arg0->f48), count, b, b + ((arg0->f64) * 2));
    ADXPD_Start(a);
  }
  else
  {
    a = (void *) (arg0->f8);
    b = (((s32)arg0->f5C)) + ((arg0->f68) * 2);
    ADXPD_EntryMono(a, ((s32)arg0->f48), count, b, 0);
    ADXPD_Start(a);
  }
}

void fn_80235CA8(S80233FB0 *arg0) {
 s32 ADXPD_GetNumBlk(void *);
 s32 total,c,a,rem,t23,ret,delta,h,q,i; s16 *src,*dst;
 {
 s32 b; s32 e; s16 *base; s32 f; s32 g;

 a=arg0->f58;
 c=arg0->f70;
 b=arg0->f54;
 e=arg0->f68;
 base=((s16 *)arg0->f5C);
 f=arg0->f40;
 g=arg0->f44;
 total=a+c-1; rem=total%a; t23=a-1-rem;
 ret=ADXPD_GetNumBlk(((void *)arg0->f8));
 h=arg0->f50;
 q=total/a; delta=ret*a/h; if(q*h<=ret) delta-=t23;

 e+=delta;
 arg0->f90=delta;
 arg0->f94=ret*b;
 if(e<f)return;
 e-=f;
 if(arg0->f50==2 || arg0->fE0!=0){
 i=e; src=base+f; dst=base;
 for(;i>0;i--) *dst++=*src++;
 src=base+(g+f); dst=base+g;
 for(i=e;i>0;i--) *dst++=*src++;
 }else{
 src=base+f;
 for(i=e;i>0;i--) *base++=*src++;
 }
 }
}

typedef struct S80233FB0_80234664 {
    u8 p0[0x78];
    void (*f78)(void *, void *, void *, void *);
    u8 p7C[0x4];
    void (*f80)(void *, s32, s32);
    u8 p84[0x74];
    void (*fF8)(s32,s32,s32);
} S80233FB0_80234664;
void ADXB_ExecOneAdx(S80233FB0 *arg0) {
    void ADXB_EvokeDecode(S80233FB0 *);
    void fn_80235CA8(S80233FB0 *);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    s32 i;
    u8 *info;

    if (arg0->f4 == 1 && ADXPD_GetStat(((void *)arg0->f8)) == 0) {
        ((S80233FB0_80234664 *)arg0)->f78(((void *)arg0->f7C), (u8 *)arg0 + 0x68, (u8 *)arg0 + 0x6C, (u8 *)arg0 + 0x70);
        ADXB_EvokeDecode(arg0);
        arg0->f4 = 2;
    }
    if (arg0->f4 == 2) {
        ADXPD_ExecHndl(((u8 *)arg0->f8));
        if (ADXPD_GetStat(((void *)arg0->f8)) == 3) {
            if (arg0->fE0 != 0) {
                info = ((u8 *)arg0->f8);
                ADXCRS_Lock();
                for (i = 0; i < ((S80233FB0_f8 *)info)->f10 * 32; i++) {
                    lbl_80453AA8(arg0, ((S80233FB0_f8 *)info)->f20[i], &((S80233FB0_f8 *)info)->f20[i], &((S80233FB0_f8 *)info)->f24[i]);
                }
                ADXCRS_Unlock();
            }
            fn_80235CA8(arg0);
            ADXPD_Reset(((void *)arg0->f8));
            ((S80233FB0_80234664 *)arg0)->f80(((void *)arg0->f84), arg0->f94, arg0->f90);
            arg0->f4 = 3;
        }
    }
}

void ADXB_ExecOneWav(void *);
void ADXB_ExecOneSpsd(void *);
void ADXB_ExecOneAu(void *);

void ADXB_ExecHndl(S80233FB0 *arg0) {
s16 type = arg0->f98;
void (*cb)(s32,s32,s32);
s32 size, current, prev, delta;
if(type==0) ADXB_ExecOneAdx(arg0);
else if(type==10) ADXB_ExecOneAhx((s32)arg0);
else if(type==2) ADXB_ExecOneSpsd(arg0);
else if(type==3) ADXB_ExecOneAiff(arg0);
else if(type==4) ADXB_ExecOneAu(arg0);
else if(type==1) ADXB_ExecOneWav(arg0);
cb = ((S80233FB0_80234664 *)arg0)->fF8;
if(cb) {
prev=arg0->fF0;
current=arg0->f94;
size=arg0->f90;
delta=current-prev;
if(delta<0) delta=(0x7FFFFFFF-prev)+current;
cb(arg0->fFC,delta,arg0->fE*(size*2));
arg0->fF0=arg0->f94;
}
}

s32 ADXB_DecodeHeaderWav(Unk80236408 *arg0,s32 arg1,s32 arg2);

s32 ADXB_CheckWav(s32 arg0);

s32 ADX_DecodeInfo(u16 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9);

s32 ADX_DecodeInfoExADPCM2(u16 *arg0, s32 arg1, s16 *arg2);

s32 ADX_DecodeInfoExVer(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3);

s32 ADX_DecodeInfoExIdly(u16 *arg0, s32 arg1, s16 *arg2, s16 *arg3);

s32 ADX_DecodeInfoExLoop(void *arg0,s32 arg1,s32 *arg2,s16 *arg3,s16 *arg4,s32 *arg5,s32 *arg6,s32 *arg7,s32 *arg8);

s32 ADX_DecodeInfoAinf(u8 *arg0, s32 arg1, s32 *arg2, void *arg3, s16 *arg4, s16 *arg5);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

s32 ADXB_DecodeHeaderSpsd(Unk80236408 *arg0,s32 arg1,s32 arg2);

s32 ADXB_CheckSpsd(void *arg0);

s32 ADXB_CheckAu(void *arg0);

s16 ADXB_DecodeHeaderAu(Unk80236408 *arg0,s32 arg1,s32 arg2);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

/* .rodata of this file (0x803CBCC0-0x803CC598), in ROM order; after the code so that the functions see only their extern declarations */

const s16 lbl_803CBCC0[1024] = { 0x401b, 0x4021, 0x4025, 0x402b, 0x4031, 0x403f, 0x4043, 0x4045, 0x405d, 0x4061, 0x4067, 0x406d, 0x4087, 0x4091, 0x40a3, 0x40a9, 0x40b1, 0x40b7, 0x40bd, 0x40db, 0x40df, 0x40eb, 0x40f7, 0x40f9, 0x4109, 0x410b, 0x4111, 0x4115, 0x4121, 0x4133, 0x4135, 0x413b, 0x413f, 0x4159, 0x4165, 0x416b, 0x4177, 0x417b, 0x4193, 0x41ab, 0x41b7, 0x41bd, 0x41bf, 0x41cb, 0x41e7, 0x41ef, 0x41f3, 0x41f9, 0x4205, 0x4207, 0x4219, 0x421f, 0x4223, 0x4229, 0x422f, 0x4243, 0x4253, 0x4255, 0x425b, 0x4261, 0x4273, 0x427d, 0x4283, 0x4285, 0x4289, 0x4291, 0x4297, 0x429d, 0x42b5, 0x42c5, 0x42cb, 0x42d3, 0x42dd, 0x42e3, 0x42f1, 0x4307, 0x430f, 0x431f, 0x4325, 0x4327, 0x4333, 0x4337, 0x4339, 0x434f, 0x4357, 0x4369, 0x438b, 0x438d, 0x4393, 0x43a5, 0x43a9, 0x43af, 0x43b5, 0x43bd, 0x43c7, 0x43cf, 0x43e1, 0x43e7, 0x43eb, 0x43ed, 0x43f1, 0x43f9, 0x4409, 0x440b, 0x4417, 0x4423, 0x4429, 0x443b, 0x443f, 0x4445, 0x444b, 0x4451, 0x4453, 0x4459, 0x4465, 0x446f, 0x4483, 0x448f, 0x44a1, 0x44a5, 0x44ab, 0x44ad, 0x44bd, 0x44bf, 0x44c9, 0x44d7, 0x44db, 0x44f9, 0x44fb, 0x4505, 0x4511, 0x4513, 0x452b, 0x4531, 0x4541, 0x4549, 0x4553, 0x4555, 0x4561, 0x4577, 0x457d, 0x457f, 0x458f, 0x45a3, 0x45ad, 0x45af, 0x45bb, 0x45c7, 0x45d9, 0x45e3, 0x45ef, 0x45f5, 0x45f7, 0x4601, 0x4603, 0x4609, 0x4613, 0x4625, 0x4627, 0x4633, 0x4639, 0x463d, 0x4643, 0x4645, 0x465d, 0x4679, 0x467b, 0x467f, 0x4681, 0x468b, 0x468d, 0x469d, 0x46a9, 0x46b1, 0x46c7, 0x46c9, 0x46cf, 0x46d3, 0x46d5, 0x46df, 0x46e5, 0x46f9, 0x4705, 0x470f, 0x4717, 0x4723, 0x4729, 0x472f, 0x4735, 0x4739, 0x474b, 0x474d, 0x4751, 0x475d, 0x476f, 0x4771, 0x477d, 0x4783, 0x4787, 0x4789, 0x4799, 0x47a5, 0x47b1, 0x47bf, 0x47c3, 0x47cb, 0x47dd, 0x47e1, 0x47ed, 0x47fb, 0x4801, 0x4807, 0x480b, 0x4813, 0x4819, 0x481d, 0x4831, 0x483d, 0x4847, 0x4855, 0x4859, 0x485b, 0x486b, 0x486d, 0x4879, 0x4897, 0x489b, 0x48a1, 0x48b9, 0x48cd, 0x48e5, 0x48ef, 0x48f7, 0x4903, 0x490d, 0x4919, 0x491f, 0x492b, 0x4937, 0x493d, 0x4945, 0x4955, 0x4963, 0x4969, 0x496d, 0x4973, 0x4997, 0x49ab, 0x49b5, 0x49d3, 0x49df, 0x49e1, 0x49e5, 0x49e7, 0x4a03, 0x4a0f, 0x4a1d, 0x4a23, 0x4a39, 0x4a41, 0x4a45, 0x4a57, 0x4a5d, 0x4a6b, 0x4a7d, 0x4a81, 0x4a87, 0x4a89, 0x4a8f, 0x4ab1, 0x4ac3, 0x4ac5, 0x4ad5, 0x4adb, 0x4aed, 0x4aef, 0x4b07, 0x4b0b, 0x4b0d, 0x4b13, 0x4b1f, 0x4b25, 0x4b31, 0x4b3b, 0x4b43, 0x4b49, 0x4b59, 0x4b65, 0x4b6d, 0x4b77, 0x4b85, 0x4bad, 0x4bb3, 0x4bb5, 0x4bbb, 0x4bbf, 0x4bcb, 0x4bd9, 0x4bdd, 0x4bdf, 0x4be3, 0x4be5, 0x4be9, 0x4bf1, 0x4bf7, 0x4c01, 0x4c07, 0x4c0d, 0x4c0f, 0x4c15, 0x4c1b, 0x4c21, 0x4c2d, 0x4c33, 0x4c4b, 0x4c55, 0x4c57, 0x4c61, 0x4c67, 0x4c73, 0x4c79, 0x4c7f, 0x4c8d, 0x4c93, 0x4c99, 0x4ccd, 0x4ce1, 0x4ce7, 0x4cf1, 0x4cf3, 0x4cfd, 0x4d05, 0x4d0f, 0x4d1b, 0x4d27, 0x4d29, 0x4d2f, 0x4d33, 0x4d41, 0x4d51, 0x4d59, 0x4d65, 0x4d6b, 0x4d81, 0x4d83, 0x4d8d, 0x4d95, 0x4d9b, 0x4db1, 0x4db3, 0x4dc9, 0x4dcf, 0x4dd7, 0x4de1, 0x4ded, 0x4df9, 0x4dfb, 0x4e05, 0x4e0b, 0x4e17, 0x4e19, 0x4e1d, 0x4e2b, 0x4e35, 0x4e37, 0x4e3d, 0x4e4f, 0x4e53, 0x4e5f, 0x4e67, 0x4e79, 0x4e85, 0x4e8b, 0x4e91, 0x4e95, 0x4e9b, 0x4ea1, 0x4eaf, 0x4eb3, 0x4eb5, 0x4ec1, 0x4ecd, 0x4ed1, 0x4ed7, 0x4ee9, 0x4efb, 0x4f07, 0x4f09, 0x4f19, 0x4f25, 0x4f2d, 0x4f3f, 0x4f49, 0x4f63, 0x4f67, 0x4f6d, 0x4f75, 0x4f7b, 0x4f81, 0x4f85, 0x4f87, 0x4f91, 0x4fa5, 0x4fa9, 0x4faf, 0x4fb7, 0x4fbb, 0x4fcf, 0x4fd9, 0x4fdb, 0x4ffd, 0x4fff, 0x5003, 0x501b, 0x501d, 0x5029, 0x5035, 0x503f, 0x5045, 0x5047, 0x5053, 0x5071, 0x5077, 0x5083, 0x5093, 0x509f, 0x50a1, 0x50b7, 0x50c9, 0x50d5, 0x50e3, 0x50ed, 0x50ef, 0x50fb, 0x5107, 0x510b, 0x510d, 0x5111, 0x5117, 0x5123, 0x5125, 0x5135, 0x5147, 0x5149, 0x5171, 0x5179, 0x5189, 0x518f, 0x5197, 0x51a1, 0x51a3, 0x51a7, 0x51b9, 0x51c1, 0x51cb, 0x51d3, 0x51df, 0x51e3, 0x51f5, 0x51f7, 0x5209, 0x5213, 0x5215, 0x5219, 0x521b, 0x521f, 0x5227, 0x5243, 0x5245, 0x524b, 0x5261, 0x526d, 0x5273, 0x5281, 0x5293, 0x5297, 0x529d, 0x52a5, 0x52ab, 0x52b1, 0x52bb, 0x52c3, 0x52c7, 0x52c9, 0x52db, 0x52e5, 0x52eb, 0x52ff, 0x5315, 0x531d, 0x5323, 0x5341, 0x5345, 0x5347, 0x534b, 0x535d, 0x5363, 0x5381, 0x5383, 0x5387, 0x538f, 0x5395, 0x5399, 0x539f, 0x53ab, 0x53b9, 0x53db, 0x53e9, 0x53ef, 0x53f3, 0x53f5, 0x53fb, 0x53ff, 0x540d, 0x5411, 0x5413, 0x5419, 0x5435, 0x5437, 0x543b, 0x5441, 0x5449, 0x5453, 0x5455, 0x545f, 0x5461, 0x546b, 0x546d, 0x5471, 0x548f, 0x5491, 0x549d, 0x54a9, 0x54b3, 0x54c5, 0x54d1, 0x54df, 0x54e9, 0x54eb, 0x54f7, 0x54fd, 0x5507, 0x550d, 0x551b, 0x5527, 0x552b, 0x5539, 0x553d, 0x554f, 0x5551, 0x555b, 0x5563, 0x5567, 0x556f, 0x5579, 0x5585, 0x5597, 0x55a9, 0x55b1, 0x55b7, 0x55c9, 0x55d9, 0x55e7, 0x55ed, 0x55f3, 0x55fd, 0x560b, 0x560f, 0x5615, 0x5617, 0x5623, 0x562f, 0x5633, 0x5639, 0x563f, 0x564b, 0x564d, 0x565d, 0x565f, 0x566b, 0x5671, 0x5675, 0x5683, 0x5689, 0x568d, 0x568f, 0x569b, 0x56ad, 0x56b1, 0x56d5, 0x56e7, 0x56f3, 0x56ff, 0x5701, 0x5705, 0x5707, 0x570b, 0x5713, 0x571f, 0x5723, 0x5747, 0x574d, 0x575f, 0x5761, 0x576d, 0x5777, 0x577d, 0x5789, 0x57a1, 0x57a9, 0x57af, 0x57b5, 0x57c5, 0x57d1, 0x57d3, 0x57e5, 0x57ef, 0x5803, 0x580d, 0x580f, 0x5815, 0x5827, 0x582b, 0x582d, 0x5855, 0x585b, 0x585d, 0x586d, 0x586f, 0x5873, 0x587b, 0x588d, 0x5897, 0x58a3, 0x58a9, 0x58ab, 0x58b5, 0x58bd, 0x58c1, 0x58c7, 0x58d3, 0x58d5, 0x58df, 0x58f1, 0x58f9, 0x58ff, 0x5903, 0x5917, 0x591b, 0x5921, 0x5945, 0x594b, 0x594d, 0x5957, 0x595d, 0x5975, 0x597b, 0x5989, 0x5999, 0x599f, 0x59b1, 0x59b3, 0x59bd, 0x59d1, 0x59db, 0x59e3, 0x59e9, 0x59ed, 0x59f3, 0x59f5, 0x59ff, 0x5a01, 0x5a0d, 0x5a11, 0x5a13, 0x5a17, 0x5a1f, 0x5a29, 0x5a2f, 0x5a3b, 0x5a4d, 0x5a5b, 0x5a67, 0x5a77, 0x5a7f, 0x5a85, 0x5a95, 0x5a9d, 0x5aa1, 0x5aa3, 0x5aa9, 0x5abb, 0x5ad3, 0x5ae5, 0x5aef, 0x5afb, 0x5afd, 0x5b01, 0x5b0f, 0x5b19, 0x5b1f, 0x5b25, 0x5b2b, 0x5b3d, 0x5b49, 0x5b4b, 0x5b67, 0x5b79, 0x5b87, 0x5b97, 0x5ba3, 0x5bb1, 0x5bc9, 0x5bd5, 0x5beb, 0x5bf1, 0x5bf3, 0x5bfd, 0x5c05, 0x5c09, 0x5c0b, 0x5c0f, 0x5c1d, 0x5c29, 0x5c2f, 0x5c33, 0x5c39, 0x5c47, 0x5c4b, 0x5c4d, 0x5c51, 0x5c6f, 0x5c75, 0x5c77, 0x5c7d, 0x5c87, 0x5c89, 0x5ca7, 0x5cbd, 0x5cbf, 0x5cc3, 0x5cc9, 0x5cd1, 0x5cd7, 0x5cdd, 0x5ced, 0x5cf9, 0x5d05, 0x5d0b, 0x5d13, 0x5d17, 0x5d19, 0x5d31, 0x5d3d, 0x5d41, 0x5d47, 0x5d4f, 0x5d55, 0x5d5b, 0x5d65, 0x5d67, 0x5d6d, 0x5d79, 0x5d95, 0x5da3, 0x5da9, 0x5dad, 0x5db9, 0x5dc1, 0x5dc7, 0x5dd3, 0x5dd7, 0x5ddd, 0x5deb, 0x5df1, 0x5dfd, 0x5e07, 0x5e0d, 0x5e13, 0x5e1b, 0x5e21, 0x5e27, 0x5e2b, 0x5e2d, 0x5e31, 0x5e39, 0x5e45, 0x5e49, 0x5e57, 0x5e69, 0x5e73, 0x5e75, 0x5e85, 0x5e8b, 0x5e9f, 0x5ea5, 0x5eaf, 0x5eb7, 0x5ebb, 0x5ed9, 0x5efd, 0x5f09, 0x5f11, 0x5f27, 0x5f33, 0x5f35, 0x5f3b, 0x5f47, 0x5f57, 0x5f5d, 0x5f63, 0x5f65, 0x5f77, 0x5f7b, 0x5f95, 0x5f99, 0x5fa1, 0x5fb3, 0x5fbd, 0x5fc5, 0x5fcf, 0x5fd5, 0x5fe3, 0x5fe7, 0x5ffb, 0x6011, 0x6023, 0x602f, 0x6037, 0x6053, 0x605f, 0x6065, 0x606b, 0x6073, 0x6079, 0x6085, 0x609d, 0x60ad, 0x60bb, 0x60bf, 0x60cd, 0x60d9, 0x60df, 0x60e9, 0x60f5, 0x6109, 0x610f, 0x6113, 0x611b, 0x612d, 0x6139, 0x614b, 0x6155, 0x6157, 0x615b, 0x616f, 0x6179, 0x6187, 0x618b, 0x6191, 0x6193, 0x619d, 0x61b5, 0x61c7, 0x61c9, 0x61cd, 0x61e1, 0x61f1, 0x61ff, 0x6209, 0x6217, 0x621d, 0x6221, 0x6227, 0x623b, 0x6241, 0x624b, 0x6251, 0x6253, 0x625f, 0x6265, 0x6283, 0x628d, 0x6295, 0x629b, 0x629f, 0x62a5, 0x62ad, 0x62d5, 0x62d7, 0x62db, 0x62dd, 0x62e9, 0x62fb, 0x62ff, 0x6305, 0x630d, 0x6317, 0x631d, 0x632f, 0x6341, 0x6343, 0x634f, 0x635f, 0x6367, 0x636d, 0x6371, 0x6377, 0x637d, 0x637f, 0x63b3, 0x63c1, 0x63c5, 0x63d9, 0x63e9, 0x63eb, 0x63ef, 0x63f5, 0x6401, 0x6403, 0x6409, 0x6415, 0x6421, 0x6427, 0x642b, 0x6439, 0x6443, 0x6449, 0x644f, 0x645d, 0x6467, 0x6475, 0x6485, 0x648d, 0x6493, 0x649f, 0x64a3, 0x64ab, 0x64c1, 0x64c7, 0x64c9, 0x64db, 0x64f1, 0x64f7, 0x64f9, 0x650b, 0x6511, 0x6521, 0x652f, 0x6539, 0x653f, 0x654b, 0x654d, 0x6553, 0x6557, 0x655f, 0x6571, 0x657d, 0x658d, 0x658f, 0x6593, 0x65a1, 0x65a5, 0x65ad, 0x65b9, 0x65c5, 0x65e3, 0x65f3, 0x65fb, 0x65ff, 0x6601, 0x6607, 0x661d, 0x6629, 0x6631, 0x663b, 0x6641, 0x6647, 0x664d, 0x665b, 0x6661, 0x6673, 0x667d, 0x6689, 0x668b, 0x6695, 0x6697, 0x669b, 0x66b5, 0x66b9, 0x66c5, 0x66cd, 0x66d1, 0x66e3, 0x66eb, 0x66f5, 0x6703, 0x6713, 0x6719, 0x671f, 0x6727, 0x6731, 0x6737, 0x673f, 0x6745, 0x6751, 0x675b, 0x676f, 0x6779, 0x6781, 0x6785, 0x6791, 0x67ab, 0x67bd, 0x67c1, 0x67cd, 0x67df, 0x67e5, 0x6803, 0x6809, 0x6811, 0x6817, 0x682d, 0x6839 };
const u8 lbl_803CC4C0[0xD8] = "E04102501 adxsjd_decode_prep: \0The data alignment is illegal.\0E1060101 ADXB_DecodeHeaderAdx: \0can't play AHX data by this handle\0E2005042701 : NULL pointer is passed.\0%08X\0E0909040 : Can not play the old format.\0\0\0\0";

__declspec(section ".data") s32 lbl_8040C400[2] = { 1, 0 };
