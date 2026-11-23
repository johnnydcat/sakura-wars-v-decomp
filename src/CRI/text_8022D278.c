/* Functions from 0x8022D278 to 0x8022E780, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022D278: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022D278_MEMBERS \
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
typedef struct S_criProcess8026E334_8022D278 { S_criProcess8026E334_8022D278_MEMBERS } S_criProcess8026E334_8022D278;
/* S8022D598: first parameter of ADXSJD_Destroy */
#define S8022D598_MEMBERS \
    u8 p0[0x4]; \
    struct S80235044 *f4;
typedef struct S8022D598 { S8022D598_MEMBERS } S8022D598;
/* S8022D608: first parameter of ADXSJD_SetInSj */
#define S8022D608_MEMBERS \
    u8 p0[0x4]; \
    struct S80233A04 *f4; \
    s32 f8;
typedef struct S8022D608 { S8022D608_MEMBERS } S8022D608;
/* S8022D614: first parameter of fn_8022D614, ADXSJD_Start, ADXSJD_GetDecDtLen, ADXSJD_GetDecNumSmpl, ADXSJD_SetDecPos, ADXSJD_SetTrapNumSmpl, ADXSJD_SetTrapCnt, ADXSJD_SetTrapDtLen */
#define S8022D614_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 p2[0x1]; \
    s8 f3; \
    struct S80233A24 *f4; \
    u8 p8[0x24]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 p48[0x58]; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC;
typedef struct S8022D614 { S8022D614_MEMBERS } S8022D614;
/* S8022D620: first parameter of ADXSJD_TermSupply */
#define S8022D620_MEMBERS \
    u8 p0[0x4]; \
    struct S80233AB4 *f4;
typedef struct S8022D620 { S8022D620_MEMBERS } S8022D620;
/* S8022D670: first parameter of ADXSJD_Stop */
#define S8022D670_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 p2[0x2]; \
    struct S80235A74 *f4;
typedef struct S8022D670 { S8022D670_MEMBERS } S8022D670;
/* S8022D6A8: first parameter of adxsjd_decode_prep, adxsjd_decexec_start, adxsjd_decexec_end, ADXSJD_ExecHndl, adxsjd_pad_out, adxsjd_skip_out, ADXSJD_SetLnkSw, ADXSJD_GetDefOutVol, ADXSJD_GetDefPan, ADXSJD_EntryTrapFunc */
#define S8022D6A8_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    s8 f2; \
    u8 f3; \
    struct S80233FB0 *f4; \
    void *f8; \
    void *fC; \
    u8 p10[0x4]; \
    u16 *f14; \
    s32 f18; \
    u8 p1C[0x10]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    u8 p38[0x4]; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C; \
    u8 p60[0x40]; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct S8022D6A8 { S8022D6A8_MEMBERS } S8022D6A8;
/* S8022E5FC: first parameter of fn_8022E5FC */
#define S8022E5FC_MEMBERS \
    u8 p0[0x4]; \
    struct S802353B4 *f4;
typedef struct S8022E5FC { S8022E5FC_MEMBERS } S8022E5FC;
/* S8022E604: first parameter of fn_8022E604 */
#define S8022E604_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54;
typedef struct S8022E604 { S8022E604_MEMBERS } S8022E604;
/* S8022E634: first parameter of ADXSJD_GetFormat; merged: S8022E644, S8022E64C, S8022E664, S8022E690, S8022E698, S8022E770 */
#define S8022E634_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8022E634 { S8022E634_MEMBERS } S8022E634;
/* S8022E63C: first parameter of ADXSJD_GetSfreq */
#define S8022E63C_MEMBERS \
    u8 p0[0x4]; \
    struct S802355B8 *f4;
typedef struct S8022E63C { S8022E63C_MEMBERS } S8022E63C;
/* S8022E654: first parameter of ADXSJD_GetBlkSmpl */
#define S8022E654_MEMBERS \
    u8 p0[0x4]; \
    struct S80235698 *f4;
typedef struct S8022E654 { S8022E654_MEMBERS } S8022E654;
/* S8022E65C: first parameter of ADXSJD_GetTotalNumSmpl */
#define S8022E65C_MEMBERS \
    u8 p0[0x4]; \
    struct S802356A0 *f4;
typedef struct S8022E65C { S8022E65C_MEMBERS } S8022E65C;
/* S8022E66C: first parameter of ADXSJD_GetLpStartPos */
#define S8022E66C_MEMBERS \
    u8 p0[0x4]; \
    struct S802356B0 *f4;
typedef struct S8022E66C { S8022E66C_MEMBERS } S8022E66C;
/* S8022E674: first parameter of ADXSJD_GetLpStartOfst */
#define S8022E674_MEMBERS \
    u8 p0[0x4]; \
    struct S802356B8 *f4;
typedef struct S8022E674 { S8022E674_MEMBERS } S8022E674;
/* S8022E778: first parameter of ADXSJD_RestoreSnapshot */
#define S8022E778_MEMBERS \
    u8 p0[0x4]; \
    struct S8023574C *f4;
typedef struct S8022E778 { S8022E778_MEMBERS } S8022E778;
#include "cls/Obj803D1C28.h"
#include "cls/S80233FB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80451A88 T_lbl_80451A88;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_8022D300_self T_fn_8022D300_self;
typedef struct T_fn_8022D5FC_arg0 T_fn_8022D5FC_arg0;
typedef struct T_fn_8022D9F4_objects T_fn_8022D9F4_objects;
#define T_lbl_80451A88_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10;
struct T_lbl_80451A88 { T_lbl_80451A88_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_8022D300_self_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3; \
    void *f4; \
    s32 f8; \
    u8 pC[0x20]; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x40]; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC;
struct T_fn_8022D300_self { T_fn_8022D300_self_MEMBERS };
#define T_fn_8022D5FC_arg0_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
struct T_fn_8022D5FC_arg0 { T_fn_8022D5FC_arg0_MEMBERS };
#define T_fn_8022D9F4_objects_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    void **fC; \
    u8 p10[0xC]; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x14]; \
    s32 f38; \
    s32 f3C; \
    s32 f40;
struct T_fn_8022D9F4_objects { T_fn_8022D9F4_objects_MEMBERS };
/* .bss of this file (0x80451A88-0x804525E0), in ROM order */
#pragma sdata_threshold 0
volatile s32 lbl_80451A88[5] = {0};
void (*lbl_80451A9C[1])(void *, s32) = {0};
u8 lbl_80451AA0[0xB40] = {0};

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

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

typedef struct {
    s32 start;
    s32 size;
} BufRange;
typedef struct CriStreamStateDAEC { u8 pad[0x14]; BufRange range; } CriStreamStateDAEC;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

void ADXSJD_Init(void) {
    void ADXB_Init(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (lbl_80451A88[0] == 0) {
        ADXB_Init();
        memset(lbl_80451AA0, 0, 0xB40);
    }
    lbl_80451A88[0]++;
}

void ADXSJD_Finish(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    lbl_80451A88[0]--;
    if (lbl_80451A88[0] == 0) {
        memset(lbl_80451AA0, 0, 0xB40);
    }
}

typedef const void *Arg8022D9F4;
void adxsjd_get_wr(Arg8022D9F4, s32 *, s32 *, s32 *);

#pragma use_lmw_stmw on

typedef struct T8022D300_a_elem {
    s8 f0;
    u8 p1[0xB3];
} T8022D300_a_elem;
void *ADXSJD_Create(s32 arg0,s32 count,void **values) {
s32 SJRBF_GetBufPtr(void *);
s32 SJRBF_GetBufSize(void *);
s32 SJRBF_GetXtrSize(void *);
void *ADXB_Create(s32,s32,s32,s32);
void ADXB_EntryGetWrFunc(void *,s32,s32);
 
u8 *self;
s32 a,b,c,i;
void *first=values[0];
for(i=0;i<16;i++)if(((T8022D300_a_elem *)lbl_80451AA0)[i].f0==0)break;
if(i==16)return 0;
self=lbl_80451AA0+i*0xB4;
a=SJRBF_GetBufPtr(first);
b=SJRBF_GetBufSize(first)/2;
c=SJRBF_GetXtrSize(first)/2;
((T_fn_8022D300_self *)self)->f4=ADXB_Create(count,a,b,b+c);
if(!((T_fn_8022D300_self *)self)->f4)return 0;
ADXB_EntryGetWrFunc(((T_fn_8022D300_self *)self)->f4,(s32)adxsjd_get_wr,(s32)self);
((T_fn_8022D300_self *)self)->f8=arg0;
((T_fn_8022D300_self *)self)->f2=count;
for(i=0;i<count;i++)((void **)self)[i+3]=values[i];
((T_fn_8022D300_self *)self)->f1=0;
((T_fn_8022D300_self *)self)->fA0=0;
((T_fn_8022D300_self *)self)->f2C=0;
((T_fn_8022D300_self *)self)->f30=0;
((T_fn_8022D300_self *)self)->f34=0;
((T_fn_8022D300_self *)self)->f38=0x7FFFFFFF;
((T_fn_8022D300_self *)self)->f3C=-1;
((T_fn_8022D300_self *)self)->f40=0;
((T_fn_8022D300_self *)self)->f44=0;
((T_fn_8022D300_self *)self)->f3=0;
((T_fn_8022D300_self *)self)->fA8=0;
((T_fn_8022D300_self *)self)->fAC=0;
((T_fn_8022D300_self *)self)->f48=0;
((T_fn_8022D300_self *)self)->f4C=0;
((T_fn_8022D300_self *)self)->f58=0;
((T_fn_8022D300_self *)self)->f5C=0;
((T_fn_8022D300_self *)self)->f0=1;
return self;
}

void ADXSJD_Destroy(S8022D598 *arg0) {
    void ADXB_Destroy(void *);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = arg0->f4;
        if (temp_r4 != NULL) {
            arg0->f4 = NULL;
            ADXB_Destroy(temp_r4);
        }
        ADXCRS_Lock();
        memset(arg0, 0, 0xB4);
        ADXCRS_Unlock();
    }
}

M2C_UNK ADXSJD_GetStat(s32 arg0) {
    return ((T_fn_8022D5FC_arg0 *)((void *)arg0))->f1;
}

void ADXSJD_SetInSj(S8022D608 *arg0, s32 arg1) {
    void ADXB_SetAhxInSj();
    arg0->f8 = arg1;
    ADXB_SetAhxInSj(arg0->f4);
}

void fn_8022D614(S8022D614 *arg0, s32 arg1) {
    void ADXB_SetAhxDecSmpl();
    arg0->f38 = arg1;
    ADXB_SetAhxDecSmpl(arg0->f4);
}

void ADXSJD_TermSupply(S8022D620 *arg0) {
    void ADXB_AhxTermSupply();
    ADXB_AhxTermSupply(arg0->f4);
}

void ADXSJD_Start(S8022D614 *arg0) {
    arg0->fA0 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0x7FFFFFFF;
    arg0->f3C = -1;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f3 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    arg0->f1 = 1;
}

void ADXSJD_Stop(S8022D670 *arg0) {
    void ADXB_Stop(void *);
    ADXB_Stop(arg0->f4);
    arg0->f1 = 0;
}

typedef struct T8022D6A8_vt {
    u8 p0[0x18];
    void (*f18)(void*,s32,s32,BufRange*);
    void (*f1C)(void*,s32,BufRange*);
    void (*f20)(void*,s32,BufRange*);
    s32 (*f24)(void*,s32);
} T8022D6A8_vt;
typedef struct S80233FB0_8022D278 {
    u8 p0[0x14];
    s32 f14;
    u8 p18[0x82];
    s16 f9A;
} S80233FB0_8022D278;
typedef struct S8022D6A8_8022D278 {
    u8 p0[0x48];
    void (*f48)(s32);
    u8 p4C[0x4];
    void (*f50)(s32,s32,s32,s32,s32);
    u8 p54[0x4];
    void (*f58)(s32,s32,s32,s32);
} S8022D6A8_8022D278;
void adxsjd_decode_prep(S8022D6A8 *arg0) {
 s32 ADXB_GetTotalNumSmpl(void *); s32 ADXB_GetSfreq(void *); s32 ADXB_DecodeHeader();
 s32 ADXB_GetFormat(s32); s32 ADXB_GetNumChan(s32);
 void SJ_SplitChunk(BufRange *,s32,BufRange *,BufRange *);
 M2C_UNK *fn_80234DF4(void); M2C_UNK ADXERR_CallErrFunc2(s32,s32); void fn_802353C0(void *); M2C_UNK ADXB_SetDefPrm(void *);
 M2C_UNK memcpy();
 extern u8 lbl_803CB248[];
 BufRange range, rest;
 S80233FB0 *handle; void *stream; s32 n; s32 a, b, c; s32 type;
 stream=arg0->f8;handle=arg0->f4;
 ((T8022D6A8_vt *)(*(void**)stream))->f18(stream,1,0xC800,&range);
 if(range.size<=0){
  ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&range);
  return;
 }
 if(((S80233FB0_8022D278 *)handle)->f9A==0&&handle->f98!=0xD){
  char *p; s32 i;
  for(p=(char*)range.start,i=0;i<0;p++,i++){ if(*p!=0)break; }
  SJ_SplitChunk(&range,i,&rest,&range);
  ((T8022D6A8_vt *)(*(void**)stream))->f20(stream,0,&rest);
  if(range.size<0x10){
   ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&range);
   return;
  }
 }
 if(((S80233FB0_8022D278 *)handle)->f9A==0&&handle->f98!=0xD){
  n=ADXB_DecodeHeader(handle,range.start,range.size);
  if(n==0||n>range.size){
   ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&range);
   return;
  }
  if(n<0){
   ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&range);
   if(fn_80234DF4()==0) ADXERR_CallErrFunc2((s32)lbl_803CB248,(s32)(lbl_803CB248+0x1E));
   arg0->f1=4;
   return;
  }
 } else {
  if(handle->f98==0xD){ ADXB_SetDefPrm(handle); n=0; }
  else { fn_802353C0(handle); n=0; }
 }
 arg0->fA0=n;
 if(arg0->f50){
  a=ADXB_GetFormat((s32)handle);b=ADXB_GetNumChan((s32)handle);c=ADXB_GetSfreq(handle);
  ((S8022D6A8_8022D278 *)arg0)->f50(arg0->f54,a,b,c,ADXB_GetTotalNumSmpl(handle));
 }
 if(ADXB_GetFormat((s32)handle)==4) arg0->f3=1;
 if(ADXB_GetFormat((s32)handle)==2) memcpy((u8*)arg0+0x60,(void*)range.start,range.size<0x40?range.size:0x40);
 type=ADXB_GetFormat((s32)handle);
 if((u32)(type-10)<=3||type==20||type==15){
  ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&range);
 } else {
  SJ_SplitChunk(&range,n,&range,&rest);
  ((T8022D6A8_vt *)(*(void**)stream))->f20(stream,0,&range);
  ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&rest);
 }
 if(handle->fE0&&lbl_80451A9C[0]) lbl_80451A9C[0](handle,((S80233FB0_8022D278 *)handle)->f14);
 arg0->f1=2;
}

s32 ADXB_GetNumChan(s32);

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

typedef struct T8022D9F4_vt {
    u8 p0[0x18];
    void (*f18)(void *,s32,s32,void *);
} T8022D9F4_vt;
void adxsjd_get_wr(Arg8022D9F4 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
 s32 ADXB_GetPcmBuf(void *);
 s32 ADXB_GetNumChan(s32);
 s32 SJRBF_GetBufPtr(void *);
 s32 info;
 u8 *objects;
 void *first;
 s32 i;
 s32 count;
 s32 half;
 Arg8022D9F4 self;
 self=arg0;
 objects=(u8 *)self;
 info=(s32)self+0x1C;
 i=0;
 first=((T_fn_8022D9F4_objects *)self)->fC;
 for(;i<ADXB_GetNumChan(((T_fn_8022D9F4_objects *)self)->f4);info+=8,objects+=4,i++) {
 void **obj=((T_fn_8022D9F4_objects *)objects)->fC;
 ((T8022D9F4_vt *)(*obj))->f18(obj,0,0x4000,(void *)info);
 }
 *arg1=(((T_fn_8022D9F4_objects *)self)->f1C-SJRBF_GetBufPtr(first))/2;
 half=((T_fn_8022D9F4_objects *)self)->f20/2;
 count=((T_fn_8022D9F4_objects *)self)->f38;
 if(half<count) count=half;
 *arg2=count;
 count=((T_fn_8022D9F4_objects *)self)->f3C;
 if(count>=0) *arg3=count-((T_fn_8022D9F4_objects *)self)->f40;
 else *arg3=0x1FFFFFFF;
 ADXB_GetPcmBuf(((void *)((T_fn_8022D9F4_objects *)self)->f4));
}
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_loop_invariants off

typedef struct T8022DAEC_vt {
    u8 p0[0x24];
    s32 (*f24)(void*,s32);
} T8022DAEC_vt;
void adxsjd_decexec_start(S8022D6A8 *arg0) {
s32 ADXB_GetFormat(s32);s32 ADXB_GetNumChan(s32);s32 fn_80235620(void*);s32 ADXB_GetBlkSmpl(void*);s32 ADXB_GetTotalNumSmpl(void*);
void ADXB_EntryData(void*,s32,s32);void ADXB_Start(void*);
s32 ADX_DecodeFooter(u16*,s32,s16*);M2C_UNK ADXERR_CallErrFunc2(s32,s32);
void SJ_SplitChunk(BufRange*,s32,BufRange*,BufRange*);
extern u8 lbl_803CB248[];
BufRange rest,tail;
s16 header;
s32 stop=0;
void *handle=arg0->f4;
void *stream=arg0->f8;
s32 limit=arg0->f3C;
s32 total,count,i,bytes,samples;
void (*callback)(s32);
if(limit>=0&&arg0->f40>=limit) {
callback=((S8022D6A8_8022D278 *)arg0)->f48;
if(callback)callback(arg0->f4C);
}
if((s32)arg0->f3==1) {
if(((T8022D6A8_vt *)(*(void**)stream))->f24(stream,1)==0) {
arg0->f1=3;return;
}
}
((T8022D6A8_vt *)(*(void**)stream))->f18(stream,1,0x7fffffff,&((CriStreamStateDAEC*)arg0)->range);
if(ADXB_GetFormat((s32)handle)==0&&arg0->f18>=4&&*arg0->f14==0x8001) {
arg0->f1=3;
if(ADX_DecodeFooter(arg0->f14,arg0->f18,&header)==0) {
if(header>arg0->f18) {
((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
SJ_SplitChunk(&((CriStreamStateDAEC*)arg0)->range,header,&((CriStreamStateDAEC*)arg0)->range,&rest);
((T8022D6A8_vt *)(*(void**)stream))->f20(stream,0,&((CriStreamStateDAEC*)arg0)->range);
((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&rest);
}
if(arg0->fA4) {
do {
((T8022D6A8_vt *)(*(void**)stream))->f18(stream,1,0x7fffffff,&((CriStreamStateDAEC*)arg0)->range);
count=arg0->f18;
if(count==0)return;
for(i=0;i<count;i++){if(((s8*)arg0->f14)[i]!=0)break;}
SJ_SplitChunk(&((CriStreamStateDAEC*)arg0)->range,i,&((CriStreamStateDAEC*)arg0)->range,&rest);
((T8022D6A8_vt *)(*(void**)stream))->f20(stream,0,&((CriStreamStateDAEC*)arg0)->range);
((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&rest);
} while(i>=count);
}
return;
}
total=ADXB_GetTotalNumSmpl(arg0->f4);
if(arg0->f34>=total) {
if(ADXB_GetFormat((s32)handle)!=1||arg0->fB0!=1)stop=1;
} else if(ADXB_GetFormat((s32)handle)==10) {
samples=arg0->f34;
if(samples>0&&samples+0x240>=total)stop=1;
if(total<=0)stop=1;
}
if(stop) {
arg0->f1=3;
((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
count=ADXB_GetBlkSmpl(arg0->f4);
{
void *out=arg0->fC;
if(((T8022DAEC_vt *)(*(void**)out))->f24(out,0)/2<count) {
((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
}
if(arg0->fB0!=1&&ADXB_GetFormat((s32)handle)==1) {
if(fn_80235620(handle)==16) {
bytes=ADXB_GetNumChan(((s32)arg0->f4));
samples=arg0->f34;
if(samples+(arg0->f18/bytes)/2>total) {
SJ_SplitChunk(&((CriStreamStateDAEC*)arg0)->range,bytes*(total-samples)*2,&((CriStreamStateDAEC*)arg0)->range,&tail);
((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&tail);
}
} else ADXERR_CallErrFunc2((s32)(lbl_803CB248+0x3F),(s32)(lbl_803CB248+0x60));
}
if(ADXB_GetFormat((s32)handle)==10) {
((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&((CriStreamStateDAEC*)arg0)->range);
}
ADXB_EntryData(handle,((s32)arg0->f14),arg0->f18);
ADXB_Start(handle);
}
#pragma opt_common_subs reset

void adxsjd_decexec_end(S8022D6A8 *arg0) {
 s32 ADXB_GetTotalNumSmpl(void *); s32 ADXB_GetDecDtLen(void *);s32 ADXB_GetDecNumSmpl(void *);
 s32 ADXB_GetFormat(s32);s32 ADXB_GetNumChan(s32);void ADXB_Reset(void *);
 void SJ_SplitChunk(BufRange *,s32,BufRange *,BufRange *);
 BufRange first,rest;
 BufRange *range; void *p; s32 size; void *handle;
 s32 i; void *stream; s32 total,bytes,samples;
 handle=arg0->f4;stream=arg0->f8;
 total=ADXB_GetTotalNumSmpl(handle);bytes=ADXB_GetDecDtLen(handle);samples=ADXB_GetDecNumSmpl(handle);
 if(ADXB_GetFormat((s32)handle)!=1||arg0->fB0!=1) {
 s32 remain=total-arg0->f34;
 if(samples<remain)remain=samples;
 samples=remain;
 }
 SJ_SplitChunk((BufRange*)((u8*)arg0+0x14),bytes,&first,&rest);
 ((T8022D6A8_vt *)(*(void**)stream))->f20(stream,0,&first);
 ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,1,&rest);
 p=arg0;range=(BufRange*)((u8*)arg0+0x1C);size=samples*2;
 for(i=0;i<ADXB_GetNumChan(((s32)arg0->f4));range++,p=(u8*)p+4,i++) {
 void (*callback)(s32,s32,s32,s32);
 SJ_SplitChunk(range,size,&first,&rest);
 callback=((S8022D6A8_8022D278 *)arg0)->f58;
 if(callback)callback(arg0->f5C,i,first.start,first.size);
 stream=((S8022D6A8 *)p)->fC;
 ((T8022D6A8_vt *)(*(void**)stream))->f20(stream,1,&first);
 stream=((S8022D6A8 *)p)->fC;
 ((T8022D6A8_vt *)(*(void**)stream))->f1C(stream,0,&rest);
 }
 arg0->f2C+=samples;arg0->f30+=bytes;
 arg0->f34+=samples;arg0->f40+=samples;arg0->f44+=bytes;
 ADXB_Reset(handle);
}

void ADXSJD_ExecHndl(S8022D6A8 *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void adxsjd_pad_out(S8022D6A8 *);
    void adxsjd_skip_out(S8022D6A8 *);
    void adxsjd_decode_prep(S8022D6A8 *);
    void adxsjd_decexec_start(S8022D6A8 *);
    void adxsjd_decexec_end(S8022D6A8 *);
    s32 ADXB_GetStat(void *);
    s32 ADXB_GetDecDtLen(void *);
    s32 ADXB_GetDecNumSmpl(void *);
    void ADXB_ExecHndl(void *);
    S80233FB0 *obj;
    s16 kind;
    s32 a, b;

    if (arg0->fA8 > 0) {
        ADXCRS_Lock();
        adxsjd_pad_out(arg0);
        ADXCRS_Unlock();
    }
    if (((s8)arg0->f1) == 2) {
        obj = arg0->f4;
        if (ADXB_GetStat(obj) == 0) {
            adxsjd_decexec_start(arg0);
        }
        ADXB_ExecHndl(obj);
        if (ADXB_GetStat(obj) == 3) {
            adxsjd_decexec_end(arg0);
        }
        kind = obj->f98;
        if (((u16) (kind - 0xA) <= 2) || (kind == 0x14) || (kind == 0xF)) {
            obj = arg0->f4;
            a = ADXB_GetDecDtLen(obj);
            b = ADXB_GetDecNumSmpl(obj);
            arg0->f2C += b;
            arg0->f30 += a;
            arg0->f34 += b;
        }
    } else if (((s8)arg0->f1) == 1) {
        adxsjd_decode_prep(arg0);
    }
    if (arg0->fAC > 0) {
        ADXCRS_Lock();
        adxsjd_skip_out(arg0);
        ADXCRS_Unlock();
    }
}

void adxsjd_pad_out(S8022D6A8 *arg0);

typedef struct T8022E1F8_e {
    u8 p0[0x18];
    void* f18;
    void* f1C;
} T8022E1F8_e;
typedef struct T8022E1F8_e_2 {
    u8 p0[0x18];
    void* f18;
    u8 p1C[0x4];
    void* f20;
} T8022E1F8_e_2;
void adxsjd_pad_out(S8022D6A8 *arg0) {
 BufRange range;
 void *p;
 s32 whole;
 void *q;
 s32 j;
 s32 i,size,half;
 size=arg0->fA8*2;
 for(i=0,p=arg0;i<arg0->f2;p=(u8*)p+4,i++){
 ((void (*)(void*,s32,s32,BufRange*))((T8022E1F8_e *)(*(void**)((S8022D6A8 *)p)->fC))->f18)(((S8022D6A8 *)p)->fC,0,0x7FFFFFFF,&range);
 size=size<range.size?size:range.size;
 ((void (*)(void*,s32,BufRange*))((T8022E1F8_e *)(*(void**)((S8022D6A8 *)p)->fC))->f1C)(((S8022D6A8 *)p)->fC,0,&range);
 }
 half=size/2; whole=half*2;
 if(whole>0){
 for(j=0,q=arg0;j<arg0->f2;q=(u8*)q+4,j++){
 ((void (*)(void*,s32,s32,BufRange*))((T8022E1F8_e_2 *)(*(void**)((S8022D6A8 *)q)->fC))->f18)(((S8022D6A8 *)q)->fC,0,whole,&range);
 memset((void*)range.start,0,whole);
 ((void (*)(void*,s32,BufRange*))((T8022E1F8_e_2 *)(*(void**)((S8022D6A8 *)q)->fC))->f20)(((S8022D6A8 *)q)->fC,1,&range);
 }
 arg0->fA8-=half;
 }
}

void adxsjd_skip_out(S8022D6A8 *arg0);

typedef struct T8022E330_e {
    u8 p0[0x18];
    void *f18;
    void *f1C;
    void *f20;
} T8022E330_e;
void adxsjd_skip_out(S8022D6A8 *arg0) {
    BufRange range;
    void *p;
    s32 i;
    s32 j;
    s32 size;
    s32 half;
    s32 whole;

    size = arg0->fAC * 2;
    for (i = 0, p = arg0; i < arg0->f2; p = (u8 *)p + 4, i++) {
        ((void (*)(void *,s32,s32,BufRange *))((T8022E330_e *)(*(void **)((S8022D6A8 *)p)->fC))->f18)(((S8022D6A8 *)p)->fC,1,0x7FFFFFFF,&range);
        size = size < range.size ? size : range.size;
        ((void (*)(void *,s32,BufRange *))((T8022E330_e *)(*(void **)((S8022D6A8 *)p)->fC))->f1C)(((S8022D6A8 *)p)->fC,1,&range);
    }
    half = size / 2;
    whole = half * 2;
    if (whole > 0) {
        for (j = 0, p = arg0; j < arg0->f2; p = (u8 *)p + 4, j++) {
            ((void (*)(void *,s32,s32,BufRange *))((T8022E330_e *)(*(void **)((S8022D6A8 *)p)->fC))->f18)(((S8022D6A8 *)p)->fC,1,whole,&range);
            ((void (*)(void *,s32,BufRange *))((T8022E330_e *)(*(void **)((S8022D6A8 *)p)->fC))->f20)(((S8022D6A8 *)p)->fC,0,&range);
        }
        arg0->fAC -= half;
    }
}

typedef struct T8022E458_base {
    u8 p0[0x4];
    void (*f4)(s32);
    u8 p8[0x4];
    void (*fC)(s32);
} T8022E458_base;
void ADXSJD_ExecServer(void) {
void ADXCRS_Lock(void); void ADXCRS_Unlock(void);
void adxsjd_pad_out(S8022D6A8 *); void adxsjd_skip_out(S8022D6A8 *);
void adxsjd_decode_prep(S8022D6A8 *); void adxsjd_decexec_start(S8022D6A8 *); void adxsjd_decexec_end(S8022D6A8 *);
s32 ADXB_GetStat(void *); s32 ADXB_GetDecDtLen(void *); s32 ADXB_GetDecNumSmpl(void *);
void ADXB_ExecHndl(void *);
u8 *entries;
u8 *base;
s32 i;
void *arg0;
s32 offset;
void *obj, *obj2;
s16 kind;
s32 a,b;
void (*cb)(s32);
base=(u8 *)lbl_80451A88;
cb=((T8022E458_base *)base)->f4;
if(cb) cb(((T_lbl_80451A88 *)base)->f8);
entries=base+0x18;
i=0; offset=0;
do {
arg0=entries+offset;
if((s32)entries[offset]==1) {
if(((S8022D6A8 *)arg0)->fA8>0) {
ADXCRS_Lock(); adxsjd_pad_out(arg0); ADXCRS_Unlock();
}
if(((s8)((S8022D6A8 *)arg0)->f1)==2) {
obj=((S8022D6A8 *)arg0)->f4;
if(ADXB_GetStat(obj)==0) adxsjd_decexec_start(arg0);
ADXB_ExecHndl(obj);
if(ADXB_GetStat(obj)==3) adxsjd_decexec_end(arg0);
kind=((S80233FB0 *)obj)->f98;
if((u16)(kind-10)<=2 || kind==20 || kind==15) {
obj2=((S8022D6A8 *)arg0)->f4;
a=ADXB_GetDecDtLen(obj2); b=ADXB_GetDecNumSmpl(obj2);
((S8022D6A8 *)arg0)->f2C+=b;
((S8022D6A8 *)arg0)->f30+=a;
((S8022D6A8 *)arg0)->f34+=b;
}
} else if(((s8)((S8022D6A8 *)arg0)->f1)==1) adxsjd_decode_prep(arg0);
if(((S8022D6A8 *)arg0)->fAC>0) {
ADXCRS_Lock(); adxsjd_skip_out(arg0); ADXCRS_Unlock();
}
}
i++; offset+=0xB4;
} while(i<16);
cb=((T8022E458_base *)base)->fC;
if(cb) cb(((T_lbl_80451A88 *)base)->f10);
}

s32 ADXSJD_GetDecDtLen(S8022D614 *arg0) {
    return arg0->f30;
}

s32 ADXSJD_GetDecNumSmpl(S8022D614 *arg0) {
    return arg0->f2C;
}

void ADXSJD_SetDecPos(S8022D614 *arg0, s32 arg1) {
    arg0->f34 = arg1;
}

void ADXSJD_SetLnkSw(S8022D6A8 *arg0, s32 arg1) {
    void fn_802359C0(void *, s32);
    arg0->fA4 = arg1;
    fn_802359C0(arg0->f4, arg1);
}

void fn_8022E5FC(S8022E5FC *arg0, s32 arg1) {
    void fn_802353B4(void *);
    fn_802353B4((void *) arg0->f4);
}

void fn_8022E604(S8022E604 *arg0, s32 arg1, s32 arg2) {
    arg0->f50 = arg1;
    arg0->f54 = arg2;
}

void ADXSJD_EntryTrapFunc(S8022D6A8 *arg0, s32 arg1, s32 arg2) {
    arg0->f48 = arg1;
    arg0->f4C = arg2;
}

void ADXSJD_SetTrapNumSmpl(S8022D614 *arg0, s32 arg1) {
    arg0->f3C = arg1;
}

void ADXSJD_SetTrapCnt(S8022D614 *arg0, s32 arg1) {
    arg0->f40 = arg1;
}

void ADXSJD_SetTrapDtLen(S8022D614 *arg0, s32 arg1) {
    arg0->f44 = arg1;
}

s32 ADXSJD_GetFormat(S8022E634 *arg0) {
    M2C_UNK ADXB_GetFormat(s32);
    return ADXB_GetFormat(arg0->f4);
}

s32 ADXSJD_GetSfreq(S8022E63C *arg0) {
    M2C_UNK ADXB_GetSfreq(void *);
    return ADXB_GetSfreq(arg0->f4);
}

s32 ADXSJD_GetNumChan(S8022E634 *arg0) {
    M2C_UNK ADXB_GetNumChan(s32);
    return ADXB_GetNumChan(arg0->f4);
}

s32 ADXSJD_GetOutBps(S8022E634 *arg0) {
    M2C_UNK ADXB_GetOutBps(s32);
    return ADXB_GetOutBps(arg0->f4);
}

s32 ADXSJD_GetBlkSmpl(S8022E654 *arg0) {
    s32 ADXB_GetBlkSmpl(void *);

    return ADXB_GetBlkSmpl(arg0->f4);
}

s32 ADXSJD_GetTotalNumSmpl(S8022E65C *arg0) {
    M2C_UNK ADXB_GetTotalNumSmpl(void *);
    return ADXB_GetTotalNumSmpl(arg0->f4);
}

s32 ADXSJD_GetNumLoop(S8022E634 *arg0) {
    M2C_UNK ADXB_GetNumLoop(s32);
    return ADXB_GetNumLoop(arg0->f4);
}

s32 ADXSJD_GetLpStartPos(S8022E66C *arg0) {
    M2C_UNK ADXB_GetLpStartPos(void *);
    return ADXB_GetLpStartPos(arg0->f4);
}

s32 ADXSJD_GetLpStartOfst(S8022E674 *arg0) {
    s32 ADXB_GetLpStartOfst(void *);

    if (arg0 == NULL) {
        return 0;
    }
    return ADXB_GetLpStartOfst(arg0->f4);
}

s32 ADXSJD_GetLpEndPos(S8022E634 *arg0) {
    M2C_UNK ADXB_GetLpEndPos(s32);
    return ADXB_GetLpEndPos(arg0->f4);
}

s32 fn_8022E698(S8022E634 *arg0) {
    M2C_UNK ADXB_GetLpEndOfst(s32);
    return ADXB_GetLpEndOfst(arg0->f4);
}

s16 ADXSJD_GetDefOutVol(S8022D6A8 *arg0) {
    s32 ADXB_GetAinfLen(void *);
    s16 ADXB_GetDefOutVol(void *);

    if (ADXB_GetAinfLen(arg0->f4) > 0 && (u8)(arg0->f1 - 2) <= 1U) {
        return ADXB_GetDefOutVol(arg0->f4);
    }
    return 0;
}

s16 ADXSJD_GetDefPan(S8022D6A8 *arg0, s32 arg1) {
    s32 ADXB_GetAinfLen(void *);
    s16 ADXB_GetDefPan(s32, s32);

    if (ADXB_GetAinfLen(arg0->f4) > 0 && (u8)(arg0->f1 - 2) <= 1U) {
        return ADXB_GetDefPan(((s32)arg0->f4), arg1);
    }
    return -0x80;
}

s32 ADXSJD_GetSpsdInfo(s32 arg0) {
    return arg0 + 0x60;
}

void ADXSJD_TakeSnapshot(S8022E634 *arg0) {
    M2C_UNK ADXB_TakeSnapshot(s32);
    ADXB_TakeSnapshot(arg0->f4);
}

void ADXSJD_RestoreSnapshot(S8022E778 *arg0) {
    void ADXB_RestoreSnapshot(void *);
    ADXB_RestoreSnapshot(arg0->f4);
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void ADXB_SetAhxInSj(void *arg0, s32 arg1);

void ADXB_SetAhxDecSmpl(void *arg0, s32 arg1);

void ADXB_AhxTermSupply(void *arg0);

M2C_UNK * fn_80234DF4(void);

void ADXB_Init(void);

void * ADXB_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void ADXB_Destroy(void *arg0);

void fn_802353B4(void *arg0);

void fn_802353C0(void *arg0);

M2C_UNK ADXB_SetDefPrm(void *arg0);

s32 ADXB_DecodeHeader(void *arg0, void *arg1, s32 arg2);

void ADXB_EntryGetWrFunc(void *arg0, s32 arg1, s32 arg2);

s32 ADXB_GetPcmBuf(void *arg0);

M2C_UNK ADXB_GetFormat(s32 arg0);

s32 ADXB_GetSfreq(void *arg0);

s32 fn_80235620(void *arg0);

M2C_UNK ADXB_GetOutBps(s32 arg0);

s32 ADXB_GetBlkSmpl(void *arg0);

s32 ADXB_GetTotalNumSmpl(void *arg0);

M2C_UNK ADXB_GetNumLoop(s32 arg0);

s32 ADXB_GetLpStartPos(void *arg0);

s32 ADXB_GetLpStartOfst(void *arg0);

s32 ADXB_GetLpEndPos(s32 arg0);

M2C_UNK ADXB_GetLpEndOfst(s32 arg0);

s32 ADXB_GetAinfLen(void *arg0);

s16 ADXB_GetDefOutVol(void *arg0);

s16 ADXB_GetDefPan(s32 arg0, s32 arg1);

M2C_UNK ADXB_TakeSnapshot(s32 arg0);

void ADXB_RestoreSnapshot(void *arg0);

void fn_802359C0(void *arg0, s32 arg1);

s32 ADXB_GetStat(void *arg0);

void ADXB_EntryData(void *arg0, s32 arg1, s32 arg2);

void ADXB_Start(void *arg0);

void ADXB_Stop(void *arg0);

void ADXB_Reset(void *arg0);

s32 ADXB_GetDecDtLen(void *arg0);

s32 ADXB_GetDecNumSmpl(void *arg0);

void ADXB_ExecHndl(void *arg0);

s32 ADX_DecodeFooter(u16 *arg0, s32 arg1, s16 *arg2);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

s32 SJRBF_GetBufPtr(void *arg0);

s32 SJRBF_GetBufSize(void *arg0);
s32 SJRBF_GetXtrSize(void *arg0);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_8022D278 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022D278 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022D278 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022D278 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022D278 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8022D278 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
typedef struct const_void_8022D278 {
    u8 p0[0x20AC];
    void **f20AC;
} const_void_8022D278;
typedef struct const_void_8022D278_2 {
    u8 p0[0x20AC];
    void *f20AC;
} const_void_8022D278_2;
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
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((const_void_8022D278 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((const_void_8022D278_2 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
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

__declspec(section ".rodata") u8 lbl_803CB248[144] = 
    "E03010901 ADXB_DecodeHeader: \0"
    "Can not decode this file format.\0"
    "E07021901 adxsjd_decexec_start: \0"
    "8 or 4bit WAV file can't playback continuously.";
