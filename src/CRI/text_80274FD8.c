/* Functions from 0x80274FD8 to 0x80276504, a part of text_8026E0E8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
#include "cri/sfd.h"
#include "local/offsetof.h"
#include "cri/mwsfd.h"
/* structs of this unit (struct conversion, hgen) */
/* SFD_OBJ: first parameter of CriCheckPending755C0 */
/* SFD_OBJ: first parameter of CriIsPlayEnd */
/* S_criProcess8026E334_80274FD8: first parameter of criProcess8026E334 */
/* S80275964: first parameter of sfmpv_NeedSafeDlmRefresh, sfmpv_SearchDelim, sfmpv_BsearchDelim (merged: same object) */
#define S80275964_MEMBERS \
    u8 *f0; \
    s32 f4; \
    u8 *f8; \
    s32 fC;
typedef struct S80275964 { S80275964_MEMBERS } S80275964;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80414F5C T_lbl_80414F5C;
typedef struct T_lbl_804153F0 T_lbl_804153F0;
typedef struct T_lbl_804154C8 T_lbl_804154C8;
typedef struct T_fn_80276340_obj T_fn_80276340_obj;
#define T_lbl_80414F5C_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x64]; \
    void *f74; \
    u8 p78[0x8]; \
    void *f80; \
    u8 p84[0x8]; \
    void *f8C;
struct T_lbl_80414F5C { T_lbl_80414F5C_MEMBERS };
#define T_lbl_804153F0_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_804153F0 { T_lbl_804153F0_MEMBERS };
#define T_lbl_804154C8_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    void *f18; \
    u8 p1C[0x8]; \
    void *f24; \
    u8 p28[0x8]; \
    void *f30; \
    u8 p34[0x8]; \
    void *f3C;
struct T_lbl_804154C8 { T_lbl_804154C8_MEMBERS };
#define T_fn_80276340_obj_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x80]; \
    s32 f94; \
    u8 p98[0x4]; \
    s32 f9C; \
    u8 pA0[0x58]; \
    s32 fF8;
struct T_fn_80276340_obj { T_fn_80276340_obj_MEMBERS };

extern const u8 lbl_803D1778[];

M2C_UNK memcpy();

static inline s32 CriCheckPending755C0(SFD_OBJ *obj) {
s32 SFBUF_GetRingBufSiz(s32,s32);s32 fn_802709F8(s32,s32);s32 SFLIB_SetErr(s32,s32);
s32 stream=obj->tr[2].bufin;
s32 size=SFBUF_GetRingBufSiz((s32)obj,stream);
if(size-fn_802709F8((s32)obj,stream)<obj->x2C)return SFLIB_SetErr((s32)obj,0xFF000F1C);
return 0;
}

s32 SFLIB_SetErr();
s32 SFMPVF_IsTermDec(void *);
static inline BOOL CriIsPlayEnd(SFD_OBJ *p, s32 n) {
    if (SFMPVF_IsTermDec(p) != 0) {
        if (n == 0) return TRUE;
        if (p->x68 == 1 && n == 1 && p->plyinf.getcnt > p->plyinf.relcnt) return TRUE;
    }
    return FALSE;
}

s32 fn_8027E748(s32, s32);


static void ReleaseSlot_8026FE60(s32 type, void **slot) {
SJ obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

;


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 UTY_MulDiv(s32, s32, s32);

s32 MPV_CheckDelim(u8 *arg0);

u8 * MPV_BsearchDelim(u8 *arg0, s32 arg1, s32 arg2);

s32 MPV_SearchDelim(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2);

s32 MPV_GetBitRate(void *arg0, s32 *arg1);

s32 MPV_DecodePicAtr(s32 arg0, s32 *arg1, s32 *arg2);

s32 fn_802598CC(s32 arg0, void *arg1);

M2C_UNK MPV_Finish(void);

s32 MPV_SetCond(s32 arg0,s32 arg1,s32 arg2);

s32 SFBUF_RingGetRead(s32 arg0, s32 arg1, s32 arg2);

void SFBUF_RingGetDlm(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

void SFBUF_RingSetDlm(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 SFBUF_GetRingBufSiz(s32 arg0, s32 arg1);

s32 SFBUF_GetRTot(s32 arg0, s32 arg1);

s32 SFBUF_GetWTot(void *arg0, s32 arg1);

s32 SFBUF_RingGetSj(void *arg0, s32 arg1, s32 *arg2);

void fn_802708D4(void *arg0, s32 arg1, s32 arg2);

void SFBUF_SetPrepFlg(s32 arg0, s32 arg1, s32 arg2);

s32 SFBUF_GetPrepFlg(s32 arg0, s32 arg1);

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 fn_802709F8(s32 arg0, s32 arg1);

void SFBUF_GetFlowCnt(void *arg0, s32 *arg1, s32 *arg2);

s64 SFBUF_UpdateFlowCnt(s64 cur, u32 newlo);

s32 SFCON_IsEndcodeSkip(s32 arg0);

s32 SFCON_IsVideoEndcodeSkip(s32 arg0);

void SFCON_UpdateConcatTime(s32 arg0, s32 arg1);

s32 SFCON_ReadTotSmplQue(s32 arg0, s32 *arg1, s32 *arg2);

s32 fn_80272890(void *arg0);

M2C_UNK fn_80272BE4(void *arg0, u32 arg1);

s32 SFLIB_CheckHn(void *arg0);

s32 fn_80274FD8(void) {
    s32 fn_80257B40(M2C_UNK, void *, M2C_UNK);
    s32 fn_802598CC(M2C_UNK, void *);
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    void SFMPVF_InitPool(void);
    void fn_80279728(void *, u32);
    extern u8 lbl_80477F30[];
    extern s32 lbl_80489F50[];
    s32 temp_r3;

    if (fn_80257B40(0, fn_80279728, 0) != 0) {
        return SFLIB_SetErr(0, 0xFF000F0B);
    }
    temp_r3 = fn_802598CC(8, lbl_80477F30);
    if (temp_r3 != 0) {
        return fn_80272BE4(0, temp_r3 == 0xFF03FF05 ? 0xFF000F13 : 0xFF000F01);
    }
    SFMPVF_InitPool();
    lbl_80489F50[0] = 0;
    return 0;
}

s32 SFMPV_Finish(void) {
    M2C_UNK MPV_Finish();
    MPV_Finish();
    return 0;
}

s32 fn_80275098(SFD_OBJ *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 MPV_SetCond(s32, s32, s32);
    s32 SFBUF_RingGetSj(void *, s32, s32 *);
    void SFBUF_SetPrepFlg(s32, s32, s32);
    s32 SFBUF_GetPrepFlg(s32, s32);
    void fn_802709C0(s32, s32, s32);
    s32 fn_802709D8(s32, s32);
    void SFBUF_GetFlowCnt(void *, s32 *, s32 *);
    s64 SFBUF_UpdateFlowCnt();
    s32 fn_80272890(void *);
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn(void *);
    void sfmpv_ProcessAuxShc(SFD_OBJ *);
    s32 sfmpv_IsVbvEnough(SFD_OBJ *);
    s32 fn_802755C0(SFD_OBJ *, s32 *, s32 *, s32 *);
    s32 fn_80275DD0(SFD_OBJ *, s32, s32, s32, s32 *);
    s32 SFMPVF_GetNumFrm(void *);
    void SFSET_SetCond(s32, s32, s32);
    extern SFD_TRACER *lbl_8047726C[];
    extern MWSFD_TRREC lbl_80414F5C;
    s32 a, more, b, c;
    s32 hi, lo, info;
    s32 result;
    s32 cur;
    s32 next;
    s32 lim;
    s32 v;
    s32 ok;
    s32 h;
    SFD_TRACER *obj;

    obj = lbl_8047726C[0];
    if (obj) {
        lbl_80414F5C.in.arg[0].val = arg0;
        obj->vtbl->Trace(obj, &lbl_80414F5C.in);
    }
    if (fn_8027E748((s32)arg0, 5) == 0) {
        result = 0;
    } else if (fn_802709D8((s32)arg0, arg0->tr[2].bufout) == 1) {
        result = 0;
    } else {
        if (fn_8027E748((s32)arg0, 0x1C) != 0 && fn_80272890(arg0) != -1) {
            if (arg0 == NULL) {
                h = 0;
            } else if (SFLIB_CheckHn(arg0) != 0) {
                SFLIB_SetErr(0, 0xFF000181);
                goto skip;
            } else {
                h = *((s32 *)arg0->tr[2].hn);
            }
            if (MPV_SetCond(h, 5, 0) != 0) {
                SFLIB_SetErr((s32)arg0, 0xFF000F12);
            }
        }
    skip:
        if (arg0->x54 == 2) {
            sfmpv_ProcessAuxShc(arg0);
        }
        result = 0;
        do {
            if (arg0->x70 != 0 || arg0->x74 != 0) break;
            result = fn_802755C0(arg0, &a, &b, &c);
            if (result != 0) break;
            result = fn_80275DD0(arg0, a, b, c, &more);
            if (result != 0) break;
        } while (more != 0);
        SFBUF_RingGetSj(arg0, arg0->tr[2].bufin, &info);
        SFBUF_GetFlowCnt((void *)info, &lo, &hi);
        arg0->plyinf.v_flow = SFBUF_UpdateFlowCnt(arg0->plyinf.v_flow, lo);
        next = arg0->tr[2].bufout;
        cur = arg0->tr[2].bufin;
        if (SFBUF_GetPrepFlg((s32)arg0, next) != 1 && SFBUF_GetPrepFlg((s32)arg0, cur) == 1) {
            if (SFMPVF_IsTermDec(arg0) != 0) {
                ok = 1;
            } else {
                lim = arg0->cond[23];
                v = arg0->x30;
                if (lim == -1) lim = v + 2;
                if (v + 2 < lim) lim = v + 2;
                v = SFMPVF_GetNumFrm(arg0);
                if (arg0->x68 == 2) v += arg0->plyinf.getcnt;
                if (v >= lim && sfmpv_IsVbvEnough(arg0) != 0) ok = 1;
                else ok = 0;
            }
            if (ok) {
                SFBUF_SetPrepFlg((s32)arg0, next, 1);
                if (arg0->xEB0.time != 0x7FFFFFFF) {
                    arg0->xEB0.valid = 1;
                }
            }
        }
        v = SFMPVF_GetNumFrm(arg0);
        if (v == -1 || CriIsPlayEnd(arg0, v)) {
            fn_802709C0((s32)arg0, arg0->tr[2].bufout, 1);
            if (arg0->plyinf.ndecpic == 0) {
                SFSET_SetCond((s32)arg0, 5, 0);
            }
        }
    }
    obj = lbl_8047726C[0];
    if (obj) {
        lbl_80414F5C.out.arg[0].val = &arg0->plyinf.v_flow;
        lbl_80414F5C.out.arg[1].val = &arg0->plyinf.v_byte;
        lbl_80414F5C.out.arg[2].val = &arg0->plyinf.v_skip;
        obj->vtbl->Trace(obj, &lbl_80414F5C.out);
    }
    return result;
}

void sfmpv_ProcessAuxShc(SFD_OBJ *arg0);
void sfmpv_ProcessAuxShc(SFD_OBJ *arg0) {
    s32 v[2];
    s32 sp8[2];
    T_fn_80276340_obj *p;
    s32 h;

    p = arg0->tr[2].hn;
    h = p->f0;
    v[0] = arg0->xD90;
    v[1] = arg0->xD94;
    if (v[0] == 0 || v[1] == 0) {
        return;
    }
    if (p->f8 == 0xC0 && MPV_DecodePicAtr(h, v, sp8) == 0) {
        p->f4 = 2;
        p->f8 = 0xC8;
    }
}

#pragma push
#pragma global_optimizer off
s32 sfmpv_IsVbvEnough(SFD_OBJ *arg0);
s32 sfmpv_IsVbvEnough(SFD_OBJ *arg0) {
    s32 SFTRN_IsSetup(s32, s32);
    T_fn_80276340_obj *p;
    s32 h;
    s32 sp8;
    s32 flag;
    s32 t;

    p = (T_fn_80276340_obj *)(((s32 *)arg0->tr[2].hn));
    h = p->f0;
    if (fn_802709D8((s32) arg0, arg0->tr[2].bufin) == 1) {
        return 1;
    }
    if (arg0->x88 != 0 && arg0->xE4.f20 == 0) {
        return 1;
    }
    MPV_GetBitRate((void *) h, &sp8);
    if (sp8 == 0x3FFFF) {
        return 1;
    }
    if (SFBUF_GetWTot(arg0, 1) >= p->f9C) {
        return 1;
    }
    flag = SFTRN_IsSetup((s32) arg0, 1) == 0;
    t = SFBUF_GetRingBufSiz((s32) arg0, flag);
    if (SFBUF_GetWTot(arg0, flag) < t) {
        goto ret0;
    }
    return 1;
ret0:
    return 0;
}
#pragma pop
s32 fn_802755C0(SFD_OBJ *arg0,s32 *arg1,s32 *arg2,s32 *arg3);
s32 fn_802755C0(SFD_OBJ *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
s32 SFBUF_RingGetRead(s32,s32,s32);
void SFBUF_RingGetDlm(void*,s32,s32*,s32*);
void SFBUF_RingSetDlm(void*,s32,s32,s32);
s32 SFBUF_GetRingBufSiz(s32,s32);s32 fn_802709F8(s32,s32);
s32 SFLIB_SetErr(s32,s32);
s32 sfmpv_NeedSafeDlmRefresh(S80275964 *,s32,u8*);
s32 sfmpv_SearchDelim(S80275964 *,s32,s32*);
u8 *sfmpv_BsearchDelim(S80275964 *,s32,s32*);
u32 info[8];
s32 next,end,flags,kind;
s32 stream,result,available,current;
u32 found,limit;
stream=arg0->tr[2].bufin;
*arg1=0;*arg2=0;*arg3=0;
result=SFBUF_RingGetRead((s32)arg0,stream,(s32)info);
if(result)return result;
if(info[1]==0)return 0;
found=sfmpv_SearchDelim((S80275964 *)(info),0xCE,&flags);
if(found!=info[0]){
if(found){
if(info[0]<=found && found<info[0]+info[1])result=found-info[0];
else if(info[2]<=found && found<info[2]+info[3])result=info[1]+(found-info[2]);
else result=0;
*arg1=result;
}else{result=info[1]+info[3]-3;*arg1=result&~(result>>31);}
if(*arg1>0)*arg3=1;
return 0;
}
*arg2=flags;*arg1=4;
if(flags&0x80)return 0;
SFBUF_RingGetDlm(arg0,stream,&next,&end);
if(sfmpv_NeedSafeDlmRefresh((S80275964 *)(info),flags,(u8*)next)){
next=0;
if(info[3]==0)limit=info[0]+info[1];else limit=info[2]+info[3];
if((u32)end!=limit){
end=limit;next=(s32)sfmpv_BsearchDelim((S80275964 *)(info),0xCC,&kind);
SFBUF_RingSetDlm(arg0,stream,next,end);
}}
if(next==0){
return CriCheckPending755C0(arg0);
}
kind=MPV_CheckDelim((u8*)next);
switch(kind){
case 8:
if(flags&0x40){
found=sfmpv_SearchDelim((S80275964 *)(info),8,&flags);
if(!found || found==(u32)next){
return CriCheckPending755C0(arg0);
}}break;
case 4:
if(flags&0x48){
found=sfmpv_SearchDelim((S80275964 *)(info),4,&flags);
if(!found || found==(u32)next){
return CriCheckPending755C0(arg0);
}}break;
}
found=next;
if(info[0]<=found && found<info[0]+info[1])result=found-info[0];
else if(info[2]<=found && found<info[2]+info[3])result=info[1]+(found-info[2]);
else result=0;
*arg1=result;return 0;
}

s32 sfmpv_NeedSafeDlmRefresh(S80275964 *arg0, s32 arg1, u8 *arg2);
s32 sfmpv_NeedSafeDlmRefresh(S80275964 *arg0, s32 arg1, u8 *arg2) {
 s32 sfmpv_SearchDelim(S80275964 *, s32, s32 *);
 M2C_UNK memcpy();
 u8 header[4]; s32 flags=arg1; s32 extra; u8 *start; u8 *end; s32 result;
 if(!arg2) return 1;
 start=arg0->f0;
 if(arg2==start) return 1;
 if(arg2>start && (s32)(arg2-start)<=3) return 1;
 if(arg2>=start) {
 end=start+arg0->f4;
 if(arg2<end) {
 extra=arg2+4-end;
 if(extra>0) {
 if(extra>arg0->fC) return 1;
 memcpy(header,arg2,4-extra);
 memcpy(header+4-extra,((void *)arg0->f8),extra);
 } else memcpy(header,arg2,4);
 goto check;
 }}
 start=arg0->f8;
 if(arg2>=start && arg2<(end=start+arg0->fC)) {
 if((s32)(arg2+4-end)>0) return 1;
 memcpy(header,arg2,4);
 } else return 1;
check:
 switch(MPV_CheckDelim(header)) {
 case 0x40: case 0x80: break;
 case 8: if(flags&0x40) { result=sfmpv_SearchDelim(arg0,8,&flags); if(!result || (u8*)result==arg2) return 1; } break;
 case 4: if(flags&0x48) { result=sfmpv_SearchDelim(arg0,4,&flags); if(!result || (u8*)result==arg2) return 1; } break;
 default: return 1;
 }
 return 0;
}

s32 sfmpv_SearchDelim(S80275964 *arg0, s32 arg1, s32 *arg2);
s32 sfmpv_SearchDelim(S80275964 *arg0, s32 arg1, s32 *arg2) {
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total,last,i,found,value;
*arg2=0;
found=MPV_SearchDelim(((s32)arg0->f0),arg0->f4,arg1);
if(found) { *arg2=MPV_CheckDelim((u8 *)found); return found; }
if(arg0->fC==0) return 0;
n=3; if(arg0->f4<3) n=arg0->f4;
m=3; if(arg0->fC<3) m=arg0->fC;
memcpy(buf,arg0->f0+arg0->f4-n,n);
memcpy(buf+n,arg0->f8,m);
total=n+m-3; p=buf;
for(i=0;i<total;p++,i++) {
value=MPV_CheckDelim(p);
if(value&arg1) { *arg2=value; return (s32)(arg0->f0+arg0->f4-n+i); }
}
last=MPV_SearchDelim(((s32)arg0->f8),arg0->fC,arg1);
if(last) { *arg2=MPV_CheckDelim((u8 *)last); return last; }
return 0;
}

u8 * sfmpv_BsearchDelim(S80275964 *arg0, s32 arg1, s32 *arg2);
u8 *sfmpv_BsearchDelim(S80275964 *arg0, s32 arg1, s32 *arg2) {
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total;
u8 *last;
s32 i;
u8 *found;
*arg2=0;
if(arg0->fC) {
found=MPV_BsearchDelim(arg0->f8+arg0->fC,arg0->fC,arg1);
if(found) { *arg2=MPV_CheckDelim(found); return found; }
n=3;
if(arg0->f4<3) n=arg0->f4;
m=3;
if(arg0->fC<3) m=arg0->fC;
memcpy(buf,arg0->f0+arg0->f4-n,n);
memcpy(buf+n,arg0->f8,m);
total=n+m-3;
p=buf;
for(i=0;i<total;p++,i++) {
s32 value=MPV_CheckDelim(p);
if(value & arg1) { *arg2=value; return arg0->f0+arg0->f4-n+i; }
}
}
{ last=MPV_BsearchDelim(arg0->f0+arg0->f4,arg0->f4,arg1);
if(last) { *arg2=MPV_CheckDelim(last); return last; }
}
  return 0;
  }

s32 fn_80275DD0(SFD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 fn_80275DD0(SFD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4)
{
  s32 fn_80276340(SFD_OBJ *);
  s32 sfmpv_DecodePicAtr(void *, s32 *, s32, s32, s32 *);
  s32 fn_80278088(void *, s32 *);
  s32 fn_802786A8(void *, s32);
  s32 sfmpv_DecodeFrm(void *, s32);
  s32 fn_802791F0(s32, s32, s32);
  void SFMPVF_TermDec(void *);
  void fn_8027A614(void *);
  extern SFD_TRACER *lbl_8047726C[];
  extern MWSFD_TRREC lbl_804153F0;
  s32 info1[7];
  s32 info2[7];
  s32 pos[2];
  SJCK chunk1;
  SJCK chunk2;
  s32 stream;
  s32 status;
  SFD_TREC *sub;
  s32 limit;
  s32 result;
  s32 limit2;
  s32 ready;
  s32 check;
  s32 channel;
  T_fn_80276340_obj *state;
  SJ sj;
  T_fn_80276340_obj *obj;
  SFD_TRACER *tr;
  *arg4 = 0;
  arg0->plyinf.x28 = 0;
  state = arg0->tr[2].hn;
  channel = arg0->tr[2].bufin;
  if (((state->f8) != 0xcc) || ((state->fF8) == 0))
  {
    arg2 &= 0xcc;
  }
  result = SFBUF_RingGetSj(arg0, channel, &stream);
  if (result)
  {
    return 0;
  }
  if (arg2 & 0xc8)
  {
    fn_8027A614(arg0);
  }
  if (arg2 == 0x80)
  {
    /* byte arithmetic kept: &arg0->trec[1] here (or as the copy source) allocates one register fewer */
    sub = (SFD_TREC *)((u8 *)arg0 + offsetof(SFD_OBJ, trec[1]));
    sub++;
    channel = arg0->tr[2].bufin;
    if ((arg0->tr[2].x20) < 0)
    {
      arg0->tr[2].x20 = SFBUF_GetRTot((s32) arg0, channel) + 4;
    }
    if (sub->time < 0)
    {
      *sub = *(SFD_TREC *)((s8 *)arg0 + offsetof(SFD_OBJ, trec[1]));
    }
  }
  if ((arg2 == 0x80) && SFCON_IsEndcodeSkip((s32) arg0))
  {
    sj = (SJ) stream;
    if (fn_80276340(arg0) == (-1))
    {
      check = -1;
    }
    else
    {
      while (1)
      {
        sj->vtbl->GetChunk(sj, 1, 4, &chunk1);
        if ((chunk1.len != 4) || (MPV_CheckDelim(chunk1.data) != 0x80))
        {
          break;
        }
        sj->vtbl->PutChunk(sj, 0, &chunk1);
        fn_802708D4(arg0, arg0->tr[2].bufin, 4);
        arg0->plyinf.v_byte += 4;
        arg0->x50 = 1;
      }

      sj->vtbl->UngetChunk(sj, 1, &chunk1);
      check = 0;
    }
    if (check == 0)
    {
      *arg4 = 1;
    }
    goto done;
  }
  if ((arg2 == 0x80) && SFCON_IsVideoEndcodeSkip((s32) arg0))
  {
    sj = (SJ) stream;
    while (1)
    {
      sj->vtbl->GetChunk(sj, 1, 4, &chunk2);
      if ((chunk2.len != 4) || (MPV_CheckDelim(chunk2.data) != 0x80))
      {
        break;
      }
      sj->vtbl->PutChunk(sj, 0, &chunk2);
      fn_802708D4(arg0, arg0->tr[2].bufin, 4);
      arg0->plyinf.v_byte += 4;
      arg0->x50 = 1;
    }

    sj->vtbl->UngetChunk(sj, 1, &chunk2);
    *arg4 = 1;
    goto done;
  }
  if (!arg3)
  {
    if (arg2 == 0x80)
    {
      ready = 1;
    }
    else
      if ((arg1 <= 4) && (fn_802709D8((s32) arg0, arg0->tr[2].bufin) == 1))
    {
      ready = 1;
    }
    else
    {
      obj = arg0->tr[2].hn;
      limit = fn_8027E748((s32) arg0, 0x4c);
      limit2 = fn_8027E748((s32) arg0, 0x4d);
      if ((limit != (-1)) && ((arg0->plyinf.ndecpic) >= limit))
      {
        check = 1;
      }
      else
        if ((limit2 != (-1)) && ((obj->f94) > limit2))
      {
        check = 1;
      }
      else
      {
        check = 0;
      }
      ready = check != 0;
    }
    if (ready)
    {
      SFMPVF_TermDec(arg0);
      goto done;
    }
  }
  if ((!arg3) && (arg1 <= 4))
  {
    arg0->plyinf.x28 = 1;
    tr = lbl_8047726C[0];
    if (tr)
    {
      if (arg0)
      {
      }
      lbl_804153F0.in.arg[0].val = arg0;
      tr->vtbl->Trace(tr, &lbl_804153F0.in);
    }
    goto done;
  }
  if (arg2 & 0x4c)
  {
    if (SFBUF_RingGetRead((s32) arg0, arg0->tr[2].bufin, (s32) info1))
    {
      pos[0] = 0;
      pos[1] = 0;
    }
    else
    {
      pos[0] = info1[0];
      pos[1] = info1[1];
    }
    result = sfmpv_DecodePicAtr(arg0, pos, stream, arg2, &status);
    if (result)
    {
      return result;
    }
    if (status == 0)
    {
      if (arg2 & (state->f8))
      {
        state->f8 = 0xcc;
      }
      state->fF8 = 1;
    }
    if ((arg2 == 0x40) && (status == (-2)))
    {
      state->f8 = 0xc0;
    }
    *arg4 = 1;
    goto done;
  }
  if (arg2 & 2)
  {
    if (SFBUF_RingGetRead((s32) arg0, arg0->tr[2].bufin, (s32) info2))
    {
      pos[0] = 0;
      pos[1] = 0;
    }
    else
    {
      pos[0] = info2[0];
      pos[1] = info2[1];
    }
    if (fn_80278088(arg0, pos))
    {
      result = fn_802786A8(arg0, stream);
      if (!result)
      {
        *arg4 = 1;
      }
    }
    else
    {
      result = sfmpv_DecodeFrm(arg0, stream);
    }
  }
  else
    if ((arg2 != 0x80) && (fn_802791F0((s32) arg0, stream, 0xcc) > 0))
  {
    *arg4 = 1;
  }
  done:
  return result;

}

#pragma optimization_level 1
s32 fn_80276340(SFD_OBJ *arg0);
s32 fn_80276340(SFD_OBJ *arg0) {
void sfmpv_NextTc(void *,void *);
void SFTIM_Tc2Time(s32 *,s32 *,s32 *);
s32 UTY_MulDiv(s32,s32,s32);
void fn_8027ECB0(void *,s32);
extern SFD_TRACER *lbl_8047726C[];
extern MWSFD_TRREC lbl_804154C8;
extern const u8 lbl_803D1778[];
s32 tmp[8]; s32 count; s32 n,t; s32 rate,amount; s32 hi;
SFD_TRACER *obj; T_fn_80276340_obj *state; s32 *base,*sub; s32 delta; MWSFD_TRREC *log;
state=arg0->tr[2].hn;
if(fn_8027E748((s32)arg0,6)==0) {
sub=&arg0->trec[1].valid; base=&arg0->trec[0].valid;
if(*sub==0) delta=0;
else {
sfmpv_NextTc(sub+1,tmp);tmp[6]=0;SFTIM_Tc2Time(tmp,&t,&n);
delta=t-base[9];
}
count=delta;
} else {
if(arg0->x0->fC!=lbl_803D1778) {delta=0;amount=delta;hi=0x10000;rate=hi-0x53BC;goto convert;}
if(SFCON_ReadTotSmplQue((s32)arg0,&amount,&rate)==0) delta=-1;
else {
convert:
arg0->xF8C+=amount;
delta=UTY_MulDiv(arg0->xF8C,arg0->trec[0].rate,rate)-arg0->xEFC;
if(delta<0)delta=0;
}
count=delta;
if(delta<0)return -1;
}
if(delta>0) {
SFCON_UpdateConcatTime((s32)arg0,delta);
state->f10++;
obj=lbl_8047726C[0];
if(obj) {
log=&lbl_804154C8;
log->in.arg[0].val=arg0;
log->in.arg[1].val=&state->f10;
log->in.arg[2].val=&count;
log->in.arg[3].val=&arg0->xEFC;
log->in.arg[4].val=&arg0->xEF8;
obj->vtbl->Trace(obj,&log->in);
}
}
fn_8027ECB0(&arg0->trec[0],0x7FFFFFFF);
fn_8027ECB0(&arg0->trec[1],-1);
state->f8=0xC0;return 0;
}
s32 sfmpv_DecodePicAtr(void *self, s32 *input, s32 stream, s32 flags, s32 *status);

void sfmpv_NextTc(void *arg0,void *arg1);

s32 fn_80278088(void *arg0, s32 *arg1);

s32 fn_802786A8(void *arg0, s32 arg1);

s32 sfmpv_DecodeFrm(void *arg0, s32 arg1);

s32 fn_802791F0(s32 arg0,s32 arg1,s32 arg2);

void fn_80279728(void *arg0, u32 arg1);

void SFMPVF_InitPool(void);

void SFMPVF_TermDec(void *arg0);

void fn_8027A614(void *arg0);

s32 SFMPVF_GetNumFrm(void *arg0);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);

void fn_8027ECB0(void *arg0, s32 arg1);

void SFTIM_Tc2Time(s32 *arg0, s32 *arg1, s32 *arg2);

s32 SFTRN_IsSetup(s32 arg0, s32 arg1);

u8 lbl_80477F30[0x12020] = {0};
__declspec(section ".data") s32 lbl_80489F50[2] = {0};
