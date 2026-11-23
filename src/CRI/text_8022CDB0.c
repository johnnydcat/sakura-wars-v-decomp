/* Functions from 0x8022CDB0 to 0x8022CFE0, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022CDB0: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80450E10-0x80451A70), in ROM order */
s32 lbl_80450E10[1] = {0};
s32 lbl_80450E14[1] = {0};
s32 lbl_80450E18[1] = {0};
s32 lbl_80450E1C[1] = {0};
s32 lbl_80450E20[1] = {0};
s32 lbl_80450E24[1] = {0};
s32 lbl_80450E28[1] = {0};
s32 lbl_80450E2C[1] = {0};
u8 lbl_80450E30[16][0xC4] = {0};/* +0x20: ADXT handles */

extern u8 lbl_803CAFA0[];

typedef struct Str803CAFF8 {
    /* 0x000 */ char s0[0xF]; /* "adxt_exec_tsvr" */
    /* 0x00F */ char sF[0x10]; /* "adxt_exec_fssvr" */
    /* 0x01F */ char s1F[0x14]; /* "adxt_exec_main_thrd" */
    /* 0x033 */ char s33[0x4B]; /* "E2006100201: ADXT_Finish function has been executed before i" */
    /* 0x07E */ char s7E[0x2A]; /* "E2005041230: ADXT handle is still active." */
} Str803CAFF8;
extern Str803CAFF8 lbl_803CAFF8;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

void ADXF_Init(void);

void ADXF_Finish(void);

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

void adxini_rnaerr_cbfn(s32 arg0, s32 arg1);

void adxini_lscerr_cbfn(s32 arg0, s32 arg1);

s32 adxt_exec_main_thrd(void);

s32 adxt_exec_tsvr(void);

s32 adxt_exec_fssvr(void);

void ADXCRS_Init(void);
void SJUNI_Init(void);
void SJRBF_Init(void);
void SJMEM_Init(void);
void ADXERR_Init(void);
void ADXSJD_Init(void);
void ADXRNA_Init(void);
void LSC_Init(void);
s32 fn_80249904(void);
void ADXT_SetDefSvrFreq(s32);
void LSC_EntryErrFunc(s32,s32);
void ADXRNA_EntryErrFunc(void);
s32 ADXSTM_Init(void);
void SVM_Init(void);
M2C_UNK SVM_SetCbSvrId(M2C_UNK,s32,s32,s32,s32);
s32 SVM_SetCbSvr(s32,s32,s32,s32,s32);

void ADXT_Init(void) {
 lbl_80450E28[0] = (s32)lbl_803CAFA0;
 fn_80249904();
 if (lbl_80450E10[0] == 0) {
 ADXCRS_Init(); ADXCRS_Lock(); SJUNI_Init(); SJRBF_Init();
 SJMEM_Init(); ADXERR_Init(); ADXSTM_Init(); ADXSJD_Init();
 ADXF_Init(); ADXRNA_Init(); LSC_Init(); SVM_Init();
 ((void (*)(s32,s32))ADXRNA_EntryErrFunc)((s32)adxini_rnaerr_cbfn,0);
 LSC_EntryErrFunc((s32)adxini_lscerr_cbfn,0);
 memset(lbl_80450E30,0,0xC40);
 SVM_SetCbSvrId(2,1,(s32)adxt_exec_tsvr,0,(s32)lbl_803CAFF8.s0);
 lbl_80450E20[0] = ((s32 (*)(s32,s32,s32,void *))SVM_SetCbSvr)(4,(s32)adxt_exec_fssvr,0,lbl_803CAFF8.sF);
 lbl_80450E18[0] = ((s32 (*)(s32,s32,s32,void *))SVM_SetCbSvr)(5,(s32)adxt_exec_main_thrd,0,lbl_803CAFF8.s1F);
 lbl_80450E24[0]=0; lbl_80450E1C[0]=0;
 ADXT_SetDefSvrFreq(0x3C); ADXCRS_Unlock();
 }
 lbl_80450E10[0]++;

}

void ADXT_Finish(void) {
void ADXT_DestroyAll(void);
void ADXRNA_Finish(void);
void ADXSTM_Finish(void);
void LSC_Finish(void);
void ADXCRS_Lock(void);
void SVM_DelCbSvr(M2C_UNK,s32);
void SVM_Finish(void);
void ADXSJD_Finish(void);
void ADXERR_Finish(void);
void SJMEM_Finish(void);
M2C_UNK SJRBF_Finish(void);
void SJUNI_Finish(void);
void ADXCRS_Unlock(void);
void ADXCRS_Finish(void);
void SVM_CallErr1(s32);
M2C_UNK ADXT_Destroy(s32);

u8 *p;
s32 i;
if(lbl_80450E10[0]<=0) {
SVM_CallErr1((s32)(lbl_803CAFF8.s33));
return;
}
if(--lbl_80450E10[0]==0) {
ADXT_DestroyAll();
ADXRNA_Finish();
ADXF_Finish();
ADXSTM_Finish();
LSC_Finish();
ADXCRS_Lock();
SVM_DelCbSvr(2,1);
SVM_DelCbSvr(4,lbl_80450E20[0]);
SVM_DelCbSvr(5,lbl_80450E18[0]);
SVM_Finish();
ADXSJD_Finish();
ADXERR_Finish();
SJMEM_Finish();
SJRBF_Finish();
SJUNI_Finish();
ADXCRS_Unlock();
ADXCRS_Finish();
p=lbl_80450E30[0];
i=0;
do {
if((s8)*p!=0) {
SVM_CallErr1((s32)(lbl_803CAFF8.s7E));
ADXT_Destroy((s32)p);
}
i++;
p+=0xC4;
} while(i<16);
}
}

void ADXSJD_Finish(void);

void ADXSTM_Finish(void);

M2C_UNK ADXT_Destroy(s32 arg0);

void ADXT_DestroyAll(void);

void ADXCRS_Finish(void);

void ADXERR_Finish(void);

void LSC_Finish(void);

void SJMEM_Finish(void);

M2C_UNK SJRBF_Finish(void);

void SJUNI_Finish(void);

void SVM_CallErr1(s32 arg0);

void SVM_DelCbSvr(M2C_UNK arg0, s32 arg1);

void SVM_Finish(void);

void ADXRNA_Finish(void);

__declspec(section ".rodata") u8 lbl_803CAFA0[88] = 
    "\nADXT/WII Ver.10.94 Build:Oct 28 2009 21:11:20\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0";
__declspec(section ".rodata") Str803CAFF8 lbl_803CAFF8 = {
    "adxt_exec_tsvr",
    "adxt_exec_fssvr",
    "adxt_exec_main_thrd",
    "E2006100201: ADXT_Finish function has been executed before initialization.",
    "E2005041230: ADXT handle is still active."
};
