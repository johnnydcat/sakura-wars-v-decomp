/* Functions from 0x8022D278 to 0x8022E780, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/adx.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022D278: first parameter of criProcess8026E334 */
/* ADXSJD_OBJ: first parameter of ADXSJD_Destroy */
/* ADXSJD_OBJ: first parameter of ADXSJD_SetInSj */
/* ADXSJD_OBJ: first parameter of fn_8022D614, ADXSJD_Start, ADXSJD_GetDecDtLen, ADXSJD_GetDecNumSmpl, ADXSJD_SetDecPos, ADXSJD_SetTrapNumSmpl, ADXSJD_SetTrapCnt, ADXSJD_SetTrapDtLen */
/* ADXSJD_OBJ: first parameter of ADXSJD_TermSupply */
/* ADXSJD_OBJ: first parameter of ADXSJD_Stop */
/* ADXSJD_OBJ: first parameter of adxsjd_decode_prep, adxsjd_decexec_start, adxsjd_decexec_end, ADXSJD_ExecHndl, adxsjd_pad_out, adxsjd_skip_out, ADXSJD_SetLnkSw, ADXSJD_GetDefOutVol, ADXSJD_GetDefPan, ADXSJD_EntryTrapFunc */
/* ADXSJD_OBJ: first parameter of fn_8022E5FC */
/* ADXSJD_OBJ: first parameter of fn_8022E604 */
/* ADXSJD_OBJ: first parameter of ADXSJD_GetFormat; merged: S8022E644, S8022E64C, S8022E664, S8022E690, S8022E698, S8022E770 */
/* ADXSJD_OBJ: first parameter of ADXSJD_GetSfreq */
/* ADXSJD_OBJ: first parameter of ADXSJD_GetBlkSmpl */
/* ADXSJD_OBJ: first parameter of ADXSJD_GetTotalNumSmpl */
/* ADXSJD_OBJ: first parameter of ADXSJD_GetLpStartPos */
/* ADXSJD_OBJ: first parameter of ADXSJD_GetLpStartOfst */
/* ADXSJD_OBJ: first parameter of ADXSJD_RestoreSnapshot */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80451A88-0x804525E0), in ROM order */
#pragma sdata_threshold 0
volatile s32 lbl_80451A88[5] = {0};
void (*lbl_80451A9C[1])(void *, s32) = {0};
ADXSJD_OBJ lbl_80451AA0[16] = {0};

M2C_UNK memcpy();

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

ADXSJD_OBJ *ADXSJD_Create(SJ sji,s32 count,SJ *sjo) {
u8 *SJRBF_GetBufPtr(SJ );
s32 SJRBF_GetBufSize(SJ );
s32 SJRBF_GetXtrSize(SJ );
ADXB ADXB_Create(s32,s16 *,s32,s32);
void ADXB_EntryGetWrFunc(ADXB,s32,s32);
 
ADXSJD_OBJ *self;
s16 *a;
s32 b,c,i;
SJ first=sjo[0];
for(i=0;i<16;i++)if(lbl_80451AA0[i].used==0)break;
if(i==16)return 0;
self=&lbl_80451AA0[i];
a=(s16 *)SJRBF_GetBufPtr(first);
b=SJRBF_GetBufSize(first)/2;
c=SJRBF_GetXtrSize(first)/2;
self->adxb=ADXB_Create(count,a,b,b+c);
if(!self->adxb)return 0;
ADXB_EntryGetWrFunc(self->adxb,(s32)adxsjd_get_wr,(s32)self);
self->sji=sji;
self->nch=count;
for(i=0;i<count;i++)self->sjo[i]=sjo[i];
self->stat=0;
self->hdrlen=0;
self->dec_nsmpl=0;
self->dec_nbyte=0;
self->decpos=0;
self->maxdecsmpl=0x7FFFFFFF;
self->trap_nsmpl=-1;
self->trap_cnt=0;
self->trap_dtlen=0;
self->au=0;
self->pad_nsmpl=0;
self->skip_nsmpl=0;
self->trapfn=0;
self->trapobj=0;
self->outfn=0;
self->outobj=0;
self->used=1;
return self;
}

void ADXSJD_Destroy(ADXSJD_OBJ *arg0) {
    void ADXB_Destroy(ADXB);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = arg0->adxb;
        if (temp_r4 != NULL) {
            arg0->adxb = NULL;
            ADXB_Destroy(temp_r4);
        }
        ADXCRS_Lock();
        memset(arg0, 0, 0xB4);
        ADXCRS_Unlock();
    }
}

s32 ADXSJD_GetStat(ADXSJD_OBJ *sjd) {
    return sjd->stat;
}

void ADXSJD_SetInSj(ADXSJD_OBJ *arg0, SJ arg1) {
    void ADXB_SetAhxInSj();
    arg0->sji = arg1;
    ADXB_SetAhxInSj(arg0->adxb);
}

void fn_8022D614(ADXSJD_OBJ *arg0, s32 arg1) {
    void ADXB_SetAhxDecSmpl();
    arg0->maxdecsmpl = arg1;
    ADXB_SetAhxDecSmpl(arg0->adxb);
}

void ADXSJD_TermSupply(ADXSJD_OBJ *arg0) {
    void ADXB_AhxTermSupply();
    ADXB_AhxTermSupply(arg0->adxb);
}

void ADXSJD_Start(ADXSJD_OBJ *arg0) {
    arg0->hdrlen = 0;
    arg0->dec_nsmpl = 0;
    arg0->dec_nbyte = 0;
    arg0->decpos = 0;
    arg0->maxdecsmpl = 0x7FFFFFFF;
    arg0->trap_nsmpl = -1;
    arg0->trap_cnt = 0;
    arg0->trap_dtlen = 0;
    arg0->au = 0;
    arg0->pad_nsmpl = 0;
    arg0->skip_nsmpl = 0;
    arg0->stat = 1;
}

void ADXSJD_Stop(ADXSJD_OBJ *arg0) {
    void ADXB_Stop(ADXB);
    ADXB_Stop(arg0->adxb);
    arg0->stat = 0;
}

typedef struct Str803CB248 {
    /* 0x000 */ char s0[0x1E]; /* "E03010901 ADXB_DecodeHeader: " */
    /* 0x01E */ char s1E[0x21]; /* "Can not decode this file format." */
    /* 0x03F */ char s3F[0x21]; /* "E07021901 adxsjd_decexec_start: " */
    /* 0x060 */ char s60[0x30]; /* "8 or 4bit WAV file can't playback continuously." */
} Str803CB248;
void adxsjd_decode_prep(ADXSJD_OBJ *arg0) {
 s32 ADXB_GetTotalNumSmpl(ADXB); s32 ADXB_GetSfreq(ADXB); s32 ADXB_DecodeHeader();
 s32 ADXB_GetFormat(ADXB); s32 ADXB_GetNumChan(ADXB);
 void SJ_SplitChunk(SJCK *,s32,SJCK *,SJCK *);
 M2C_UNK *fn_80234DF4(void); M2C_UNK ADXERR_CallErrFunc2(s32,s32); void fn_802353C0(void *); M2C_UNK ADXB_SetDefPrm(ADXB);
 M2C_UNK memcpy();
 extern Str803CB248 lbl_803CB248;
 SJCK range, rest;
 ADXB_OBJ *handle; struct SJ_OBJ *stream; s32 n; s32 a, b, c; s32 type;
 stream=arg0->sji;handle=arg0->adxb;
 SJ_GetChunk(stream, 1, 0xC800, &range);
 if(range.len<=0){
  SJ_UngetChunk(stream, 1, &range);
  return;
 }
 if(handle->x9a==0&&handle->x98!=0xD){
  char *p; s32 i;
  for(p=(char*)range.data,i=0;i<0;p++,i++){ if(*p!=0)break; }
  SJ_SplitChunk(&range,i,&rest,&range);
  SJ_PutChunk(stream, 0, &rest);
  if(range.len<0x10){
   SJ_UngetChunk(stream, 1, &range);
   return;
  }
 }
 if(handle->x9a==0&&handle->x98!=0xD){
  n=ADXB_DecodeHeader(handle,range.data,range.len);
  if(n==0||n>range.len){
   SJ_UngetChunk(stream, 1, &range);
   return;
  }
  if(n<0){
   SJ_UngetChunk(stream, 1, &range);
   if(fn_80234DF4()==0) ADXERR_CallErrFunc2((s32)lbl_803CB248.s0,(s32)(lbl_803CB248.s1E));
   arg0->stat=4;
   return;
  }
 } else {
  if(handle->x98==0xD){ ADXB_SetDefPrm(handle); n=0; }
  else { fn_802353C0(handle); n=0; }
 }
 arg0->hdrlen=n;
 if(arg0->hdrfn){
  a=ADXB_GetFormat(handle);b=ADXB_GetNumChan(handle);c=ADXB_GetSfreq(handle);
  arg0->hdrfn(arg0->hdrobj,a,b,c,ADXB_GetTotalNumSmpl(handle));
 }
 if(ADXB_GetFormat(handle)==4) arg0->au=1;
 if(ADXB_GetFormat(handle)==2) memcpy(arg0->spsdinf,(void*)range.data,range.len<0x40?range.len:0x40);
 type=ADXB_GetFormat(handle);
 if((u32)(type-10)<=3||type==20||type==15){
  SJ_UngetChunk(stream, 1, &range);
 } else {
  SJ_SplitChunk(&range,n,&range,&rest);
  SJ_PutChunk(stream, 0, &range);
  SJ_UngetChunk(stream, 1, &rest);
 }
 if(handle->xdc&&lbl_80451A9C[0]) lbl_80451A9C[0](handle,handle->sfreq);
 arg0->stat=2;
}

s32 ADXB_GetNumChan(ADXB);

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void adxsjd_get_wr(Arg8022D9F4 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
 s16 *ADXB_GetPcmBuf(ADXB);
 s32 ADXB_GetNumChan(ADXB);
 u8 *SJRBF_GetBufPtr(SJ);
 SJCK *info;
 ADXSJD_OBJ *objects;
 SJ first;
 s32 i;
 s32 count;
 s32 half;
 ADXSJD_OBJ *self;
 self=(ADXSJD_OBJ *)arg0;
 objects=self;
 info=self->outck;
 i=0;
 first=self->sjo[0];
 for(;i<ADXB_GetNumChan(self->adxb);info++,objects=(ADXSJD_OBJ *)((SJ *)objects + 1),i++) {
 SJ obj=objects->sjo[0]; /* sjo[i]: line i of a handle shifted by i words */
 SJ_GetChunk(obj,0,0x4000,info);
 }
 *arg1=(self->outck[0].data-SJRBF_GetBufPtr(first))/2;
 half=self->outck[0].len/2;
 count=self->maxdecsmpl;
 if(half<count) count=half;
 *arg2=count;
 count=self->trap_nsmpl;
 if(count>=0) *arg3=count-self->trap_cnt;
 else *arg3=0x1FFFFFFF;
 ADXB_GetPcmBuf(self->adxb);
}
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_loop_invariants off

void adxsjd_decexec_start(ADXSJD_OBJ *arg0) {
s32 ADXB_GetFormat(ADXB);s32 ADXB_GetNumChan(ADXB);s32 fn_80235620(void*);s32 ADXB_GetBlkSmpl(ADXB);s32 ADXB_GetTotalNumSmpl(ADXB);
void ADXB_EntryData(ADXB,s32,s32);void ADXB_Start(ADXB);
s32 ADX_DecodeFooter(u16*,s32,s16*);M2C_UNK ADXERR_CallErrFunc2(s32,s32);
void SJ_SplitChunk(SJCK*,s32,SJCK*,SJCK*);
extern Str803CB248 lbl_803CB248;
SJCK rest,tail;
s16 header;
s32 stop=0;
void *handle=arg0->adxb;
struct SJ_OBJ *stream=arg0->sji;
s32 limit=arg0->trap_nsmpl;
s32 total,count,i,bytes,samples;
void (*callback)(s32);
if(limit>=0&&arg0->trap_cnt>=limit) {
callback=arg0->trapfn;
if(callback)callback(arg0->trapobj);
}
if((s32)arg0->au==1) {
if(SJ_GetNumData(stream, 1)==0) {
arg0->stat=3;return;
}
}
SJ_GetChunk(stream, 1, 0x7fffffff, &arg0->inck);
if(ADXB_GetFormat(handle)==0&&arg0->inck.len>=4&&*(u16 *)arg0->inck.data==0x8001) {
arg0->stat=3;
if(ADX_DecodeFooter((u16 *)arg0->inck.data,arg0->inck.len,&header)==0) {

if(header>arg0->inck.len) {
SJ_UngetChunk(stream, 1, &arg0->inck);return;
}
SJ_SplitChunk(&arg0->inck,header,&arg0->inck,&rest);
SJ_PutChunk(stream, 0, &arg0->inck);
SJ_UngetChunk(stream, 1, &rest);
}
if(arg0->lnksw) {
do {
SJ_GetChunk(stream, 1, 0x7fffffff, &arg0->inck);
count=arg0->inck.len;
if(count==0)return;
for(i=0;i<count;i++){if(((s8*)arg0->inck.data)[i]!=0)break;}
SJ_SplitChunk(&arg0->inck,i,&arg0->inck,&rest);
SJ_PutChunk(stream, 0, &arg0->inck);
SJ_UngetChunk(stream, 1, &rest);
} while(i>=count);
}
return;
}
total=ADXB_GetTotalNumSmpl(arg0->adxb);
if(arg0->decpos>=total) {
if(ADXB_GetFormat(handle)!=1||arg0->xB0!=1)stop=1;
} else if(ADXB_GetFormat(handle)==10) {
samples=arg0->decpos;
if(samples>0&&samples+0x240>=total)stop=1;
if(total<=0)stop=1;
}
if(stop) {
arg0->stat=3;
SJ_UngetChunk(stream, 1, &arg0->inck);return;
}
count=ADXB_GetBlkSmpl(arg0->adxb);
{
struct SJ_OBJ *out=arg0->sjo[0];
if(SJ_GetNumData(out, 0)/2<count) {
SJ_UngetChunk(stream, 1, &arg0->inck);return;
}
}
if(arg0->xB0!=1&&ADXB_GetFormat(handle)==1) {
if(fn_80235620(handle)==16) {
bytes=ADXB_GetNumChan(arg0->adxb);
samples=arg0->decpos;
if(samples+(arg0->inck.len/bytes)/2>total) {
SJ_SplitChunk(&arg0->inck,bytes*(total-samples)*2,&arg0->inck,&tail);
SJ_UngetChunk(stream, 1, &tail);
}
} else ADXERR_CallErrFunc2((s32)(lbl_803CB248.s3F),(s32)(lbl_803CB248.s60));
}
if(ADXB_GetFormat(handle)==10) {
SJ_UngetChunk(stream, 1, &arg0->inck);
}
ADXB_EntryData(handle,((s32)arg0->inck.data),arg0->inck.len);
ADXB_Start(handle);
}
#pragma opt_common_subs reset

void adxsjd_decexec_end(ADXSJD_OBJ *arg0) {
 s32 ADXB_GetTotalNumSmpl(ADXB); s32 ADXB_GetDecDtLen(ADXB);s32 ADXB_GetDecNumSmpl(ADXB);
 s32 ADXB_GetFormat(ADXB);s32 ADXB_GetNumChan(ADXB);void ADXB_Reset(ADXB);
 void SJ_SplitChunk(SJCK *,s32,SJCK *,SJCK *);
 SJCK first,rest;
 SJCK *range; ADXSJD_OBJ *p; /* sjo[i] read as sjo[0] of the handle shifted by i words */
 s32 size; void *handle;
 s32 i; struct SJ_OBJ *stream; s32 total,bytes,samples;
 handle=arg0->adxb;stream=arg0->sji;
 total=ADXB_GetTotalNumSmpl(handle);bytes=ADXB_GetDecDtLen(handle);samples=ADXB_GetDecNumSmpl(handle);
 if(ADXB_GetFormat(handle)!=1||arg0->xB0!=1) {
 s32 remain=total-arg0->decpos;
 if(samples<remain)remain=samples;
 samples=remain;
 }
 SJ_SplitChunk(&arg0->inck,bytes,&first,&rest);
 SJ_PutChunk(stream, 0, &first);
 SJ_UngetChunk(stream, 1, &rest);
 p=arg0;range=arg0->outck;size=samples*2;
 for(i=0;i<ADXB_GetNumChan(arg0->adxb);range++,p=(ADXSJD_OBJ *)((SJ *)p + 1),i++) {
 void (*callback)(s32,s32,s32,s32);
 SJ_SplitChunk(range,size,&first,&rest);
 callback=arg0->outfn;
 if(callback)callback(arg0->outobj,i,(s32)first.data,first.len);
 stream=p->sjo[0];
 SJ_PutChunk(stream, 1, &first);
 stream=p->sjo[0];
 SJ_UngetChunk(stream, 0, &rest);
 }
 arg0->dec_nsmpl+=samples;arg0->dec_nbyte+=bytes;
 arg0->decpos+=samples;arg0->trap_cnt+=samples;arg0->trap_dtlen+=bytes;
 ADXB_Reset(handle);
}

void ADXSJD_ExecHndl(ADXSJD_OBJ *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void adxsjd_pad_out(ADXSJD_OBJ *);
    void adxsjd_skip_out(ADXSJD_OBJ *);
    void adxsjd_decode_prep(ADXSJD_OBJ *);
    void adxsjd_decexec_start(ADXSJD_OBJ *);
    void adxsjd_decexec_end(ADXSJD_OBJ *);
    s32 ADXB_GetStat(ADXB);
    s32 ADXB_GetDecDtLen(ADXB);
    s32 ADXB_GetDecNumSmpl(ADXB);
    void ADXB_ExecHndl(ADXB);
    ADXB_OBJ *obj;
    s16 kind;
    s32 a, b;

    if (arg0->pad_nsmpl > 0) {
        ADXCRS_Lock();
        adxsjd_pad_out(arg0);
        ADXCRS_Unlock();
    }
    if (((s8)arg0->stat) == 2) {
        obj = arg0->adxb;
        if (ADXB_GetStat(obj) == 0) {
            adxsjd_decexec_start(arg0);
        }
        ADXB_ExecHndl(obj);
        if (ADXB_GetStat(obj) == 3) {
            adxsjd_decexec_end(arg0);
        }
        kind = obj->x98;
        if (((u16) (kind - 0xA) <= 2) || (kind == 0x14) || (kind == 0xF)) {
            obj = arg0->adxb;
            a = ADXB_GetDecDtLen(obj);
            b = ADXB_GetDecNumSmpl(obj);
            arg0->dec_nsmpl += b;
            arg0->dec_nbyte += a;
            arg0->decpos += b;
        }
    } else if (((s8)arg0->stat) == 1) {
        adxsjd_decode_prep(arg0);
    }
    if (arg0->skip_nsmpl > 0) {
        ADXCRS_Lock();
        adxsjd_skip_out(arg0);
        ADXCRS_Unlock();
    }
}

void adxsjd_pad_out(ADXSJD_OBJ *arg0);

void adxsjd_pad_out(ADXSJD_OBJ *arg0) {
 SJCK range;
 ADXSJD_OBJ *p; /* sjo[i] read as sjo[0] of the handle shifted by i words */
 s32 whole;
 ADXSJD_OBJ *q; /* sjo[i] read as sjo[0] of the handle shifted by i words */
 s32 j;
 s32 i,size,half;
 size=arg0->pad_nsmpl*2;
 for(i=0,p=arg0;i<arg0->nch;p=(ADXSJD_OBJ *)((SJ *)p + 1),i++){
 SJ_GetChunk(p->sjo[0], 0, 0x7FFFFFFF, &range);
 size=size<range.len?size:range.len;
 SJ_UngetChunk(p->sjo[0], 0, &range);
 }
 half=size/2; whole=half*2;
 if(whole>0){
 for(j=0,q=arg0;j<arg0->nch;q=(ADXSJD_OBJ *)((SJ *)q + 1),j++){
 SJ_GetChunk(q->sjo[0], 0, whole, &range);
 memset((void*)range.data,0,whole);
 SJ_PutChunk(q->sjo[0], 1, &range);
 }
 arg0->pad_nsmpl-=half;
 }
}

void adxsjd_skip_out(ADXSJD_OBJ *arg0);

void adxsjd_skip_out(ADXSJD_OBJ *arg0) {
    SJCK range;
    ADXSJD_OBJ *p; /* sjo[i] read as sjo[0] of the handle shifted by i words */
    s32 i;
    s32 j;
    s32 size;
    s32 half;
    s32 whole;

    size = arg0->skip_nsmpl * 2;
    for (i = 0, p = arg0; i < arg0->nch; p=(ADXSJD_OBJ *)((SJ *)p + 1), i++) {
        SJ_GetChunk(p->sjo[0], 1, 0x7FFFFFFF, &range);
        size = size < range.len ? size : range.len;
        SJ_UngetChunk(p->sjo[0], 1, &range);
    }
    half = size / 2;
    whole = half * 2;
    if (whole > 0) {
        for (j = 0, p = arg0; j < arg0->nch; p=(ADXSJD_OBJ *)((SJ *)p + 1), j++) {
            SJ_GetChunk(p->sjo[0], 1, whole, &range);
            SJ_PutChunk(p->sjo[0], 0, &range);
        }
        arg0->skip_nsmpl -= half;
    }
}

/* this file's .bss seen as one block (the server reaches the pool through the block's base) */
typedef struct ADXSJD_WORK {
    /* 0x00 */ s32 init_cnt;
    /* 0x04 */ void (*prefn)(s32 obj);   /* called before / after a server pass */
    /* 0x08 */ s32 preobj;
    /* 0x0C */ void (*postfn)(s32 obj);
    /* 0x10 */ s32 postobj;
    /* 0x14 */ void *pl2setsfreqfunc;
    /* 0x18 */ ADXSJD_OBJ obj[16];
} ADXSJD_WORK;
void ADXSJD_ExecServer(void) {
void ADXCRS_Lock(void); void ADXCRS_Unlock(void);
void adxsjd_pad_out(ADXSJD_OBJ *); void adxsjd_skip_out(ADXSJD_OBJ *);
void adxsjd_decode_prep(ADXSJD_OBJ *); void adxsjd_decexec_start(ADXSJD_OBJ *); void adxsjd_decexec_end(ADXSJD_OBJ *);
s32 ADXB_GetStat(ADXB); s32 ADXB_GetDecDtLen(ADXB); s32 ADXB_GetDecNumSmpl(ADXB);
void ADXB_ExecHndl(ADXB);
u8 *entries;
ADXSJD_WORK *base;
s32 i;
ADXSJD_OBJ *arg0;
s32 offset;
ADXB obj, obj2;
s16 kind;
s32 a,b;
void (*cb)(s32);
base=(ADXSJD_WORK *)lbl_80451A88;
cb=base->prefn;
if(cb) cb(base->preobj);
entries=(u8 *)base->obj;
i=0; offset=0;
do {
arg0=(ADXSJD_OBJ *)(entries+offset);
if((s32)entries[offset]==1) {
if(arg0->pad_nsmpl>0) {
ADXCRS_Lock(); adxsjd_pad_out(arg0); ADXCRS_Unlock();
}
if(((s8)arg0->stat)==2) {
obj=arg0->adxb;
if(ADXB_GetStat(obj)==0) adxsjd_decexec_start(arg0);
ADXB_ExecHndl(obj);
if(ADXB_GetStat(obj)==3) adxsjd_decexec_end(arg0);
kind=obj->x98;
if((u16)(kind-10)<=2 || kind==20 || kind==15) {
obj2=arg0->adxb;
a=ADXB_GetDecDtLen(obj2); b=ADXB_GetDecNumSmpl(obj2);
arg0->dec_nsmpl+=b;
arg0->dec_nbyte+=a;
arg0->decpos+=b;
}
} else if(((s8)arg0->stat)==1) adxsjd_decode_prep(arg0);
if(arg0->skip_nsmpl>0) {
ADXCRS_Lock(); adxsjd_skip_out(arg0); ADXCRS_Unlock();
}
}
i++; offset+=0xB4;
} while(i<16);
cb=base->postfn;
if(cb) cb(base->postobj);
}

s32 ADXSJD_GetDecDtLen(ADXSJD_OBJ *arg0) {
    return arg0->dec_nbyte;
}

s32 ADXSJD_GetDecNumSmpl(ADXSJD_OBJ *arg0) {
    return arg0->dec_nsmpl;
}

void ADXSJD_SetDecPos(ADXSJD_OBJ *arg0, s32 arg1) {
    arg0->decpos = arg1;
}

void ADXSJD_SetLnkSw(ADXSJD_OBJ *arg0, s32 arg1) {
    void fn_802359C0(void *, s32);
    arg0->lnksw = arg1;
    fn_802359C0(arg0->adxb, arg1);
}

void fn_8022E5FC(ADXSJD_OBJ *arg0, s32 arg1) {
    void fn_802353B4(void *);
    fn_802353B4((void *) arg0->adxb);
}

void fn_8022E604(ADXSJD_OBJ *arg0, void (*arg1)(s32, s32, s32, s32, s32), s32 arg2) {
    arg0->hdrfn = arg1;
    arg0->hdrobj = arg2;
}

void ADXSJD_EntryTrapFunc(ADXSJD_OBJ *arg0, void (*arg1)(s32), s32 arg2) {
    arg0->trapfn = arg1;
    arg0->trapobj = arg2;
}

void ADXSJD_SetTrapNumSmpl(ADXSJD_OBJ *arg0, s32 arg1) {
    arg0->trap_nsmpl = arg1;
}

void ADXSJD_SetTrapCnt(ADXSJD_OBJ *arg0, s32 arg1) {
    arg0->trap_cnt = arg1;
}

void ADXSJD_SetTrapDtLen(ADXSJD_OBJ *arg0, s32 arg1) {
    arg0->trap_dtlen = arg1;
}

s32 ADXSJD_GetFormat(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetFormat(ADXB);
    return ADXB_GetFormat(arg0->adxb);
}

s32 ADXSJD_GetSfreq(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetSfreq(ADXB);
    return ADXB_GetSfreq(arg0->adxb);
}

s32 ADXSJD_GetNumChan(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetNumChan(ADXB);
    return ADXB_GetNumChan(arg0->adxb);
}

s32 ADXSJD_GetOutBps(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetOutBps(ADXB);
    return ADXB_GetOutBps(arg0->adxb);
}

s32 ADXSJD_GetBlkSmpl(ADXSJD_OBJ *arg0) {
    s32 ADXB_GetBlkSmpl(ADXB);

    return ADXB_GetBlkSmpl(arg0->adxb);
}

s32 ADXSJD_GetTotalNumSmpl(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetTotalNumSmpl(ADXB);
    return ADXB_GetTotalNumSmpl(arg0->adxb);
}

s32 ADXSJD_GetNumLoop(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetNumLoop(ADXB);
    return ADXB_GetNumLoop(arg0->adxb);
}

s32 ADXSJD_GetLpStartPos(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetLpStartPos(ADXB);
    return ADXB_GetLpStartPos(arg0->adxb);
}

s32 ADXSJD_GetLpStartOfst(ADXSJD_OBJ *arg0) {
    s32 ADXB_GetLpStartOfst(ADXB);

    if (arg0 == NULL) {
        return 0;
    }
    return ADXB_GetLpStartOfst(arg0->adxb);
}

s32 ADXSJD_GetLpEndPos(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetLpEndPos(ADXB);
    return ADXB_GetLpEndPos(arg0->adxb);
}

s32 fn_8022E698(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_GetLpEndOfst(ADXB);
    return ADXB_GetLpEndOfst(arg0->adxb);
}

s16 ADXSJD_GetDefOutVol(ADXSJD_OBJ *arg0) {
    s32 ADXB_GetAinfLen(ADXB);
    s16 ADXB_GetDefOutVol(ADXB);

    if (ADXB_GetAinfLen(arg0->adxb) > 0 && (u8)(arg0->stat - 2) <= 1U) {
        return ADXB_GetDefOutVol(arg0->adxb);
    }
    return 0;
}

s16 ADXSJD_GetDefPan(ADXSJD_OBJ *arg0, s32 arg1) {
    s32 ADXB_GetAinfLen(ADXB);
    s16 ADXB_GetDefPan(ADXB, s32);

    if (ADXB_GetAinfLen(arg0->adxb) > 0 && (u8)(arg0->stat - 2) <= 1U) {
        return ADXB_GetDefPan(arg0->adxb, arg1);
    }
    return -0x80;
}

s32 ADXSJD_GetSpsdInfo(s32 arg0) {
    return arg0 + 0x60;
}

void ADXSJD_TakeSnapshot(ADXSJD_OBJ *arg0) {
    M2C_UNK ADXB_TakeSnapshot(ADXB);
    ADXB_TakeSnapshot(arg0->adxb);
}

void ADXSJD_RestoreSnapshot(ADXSJD_OBJ *arg0) {
    void ADXB_RestoreSnapshot(ADXB);
    ADXB_RestoreSnapshot(arg0->adxb);
}

void ADXB_SetAhxInSj(ADXB arg0, s32 arg1);

void ADXB_SetAhxDecSmpl(ADXB arg0, s32 arg1);

void ADXB_AhxTermSupply(ADXB arg0);

M2C_UNK * fn_80234DF4(void);

void ADXB_Init(void);

ADXB ADXB_Create(s32 arg0, s16 *arg1, s32 arg2, s32 arg3);

void ADXB_Destroy(ADXB arg0);

void fn_802353B4(void *arg0);

void fn_802353C0(void *arg0);

M2C_UNK ADXB_SetDefPrm(ADXB arg0);

s32 ADXB_DecodeHeader(ADXB arg0, void *arg1, s32 arg2);

void ADXB_EntryGetWrFunc(ADXB arg0, s32 arg1, s32 arg2);

s16 *ADXB_GetPcmBuf(ADXB arg0);

M2C_UNK ADXB_GetFormat(ADXB arg0);

s32 ADXB_GetSfreq(ADXB arg0);

s32 fn_80235620(void *arg0);

M2C_UNK ADXB_GetOutBps(ADXB arg0);

s32 ADXB_GetBlkSmpl(ADXB arg0);

s32 ADXB_GetTotalNumSmpl(ADXB arg0);

M2C_UNK ADXB_GetNumLoop(ADXB arg0);

s32 ADXB_GetLpStartPos(ADXB arg0);

s32 ADXB_GetLpStartOfst(ADXB arg0);

s32 ADXB_GetLpEndPos(ADXB arg0);

M2C_UNK ADXB_GetLpEndOfst(ADXB arg0);

s32 ADXB_GetAinfLen(ADXB arg0);

s16 ADXB_GetDefOutVol(ADXB arg0);

s16 ADXB_GetDefPan(ADXB arg0, s32 arg1);

M2C_UNK ADXB_TakeSnapshot(ADXB arg0);

void ADXB_RestoreSnapshot(ADXB arg0);

void fn_802359C0(void *arg0, s32 arg1);

s32 ADXB_GetStat(ADXB arg0);

void ADXB_EntryData(ADXB arg0, s32 arg1, s32 arg2);

void ADXB_Start(ADXB arg0);

void ADXB_Stop(ADXB arg0);

void ADXB_Reset(ADXB arg0);

s32 ADXB_GetDecDtLen(ADXB arg0);

s32 ADXB_GetDecNumSmpl(ADXB arg0);

void ADXB_ExecHndl(ADXB arg0);

s32 ADX_DecodeFooter(u16 *arg0, s32 arg1, s16 *arg2);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

u8 *SJRBF_GetBufPtr(SJ arg0);

s32 SJRBF_GetBufSize(SJ arg0);
s32 SJRBF_GetXtrSize(SJ arg0);

void SJ_SplitChunk(SJCK *src, s32 max, SJCK *out, SJCK *rest);

__declspec(section ".rodata") Str803CB248 lbl_803CB248 = {
    "E03010901 ADXB_DecodeHeader: ",
    "Can not decode this file format.",
    "E07021901 adxsjd_decexec_start: ",
    "8 or 4bit WAV file can't playback continuously."
};
