/* Functions from 0x80241898 to 0x802426B8, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* T_S_criProcess8026E334_80241898_20AC: what S_criProcess8026E334_80241898.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80241898_20AC_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80241898_20AC { T_S_criProcess8026E334_80241898_20AC_MEMBERS } T_S_criProcess8026E334_80241898_20AC;
/* S_criProcess8026E334_80241898: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80241898_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct T_S_criProcess8026E334_80241898_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80241898 { S_criProcess8026E334_80241898_MEMBERS } S_criProcess8026E334_80241898;
/* Obj80411FB8: vtable lbl_80411FB8 (CRI/text_80241898.c) */
#define Obj80411FB8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20;
typedef struct Obj80411FB8 { Obj80411FB8_MEMBERS } Obj80411FB8;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8045B598 T_lbl_8045B598;
typedef struct T_fn_802419A0_result T_fn_802419A0_result;
typedef struct T_fn_8024217C_arg2 T_fn_8024217C_arg2;
typedef struct T_fn_802422D0_arg2 T_fn_802422D0_arg2;
#define T_lbl_8045B598_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_lbl_8045B598 { T_lbl_8045B598_MEMBERS };
#define T_fn_802419A0_result_MEMBERS \
    u8 *f0; \
    s32 f4; \
    u8 *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    void *f1C; \
    union { struct T_fn_802419A0_result *f20; void *f20_p; };
struct T_fn_802419A0_result { T_fn_802419A0_result_MEMBERS };
#define T_fn_8024217C_arg2_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_8024217C_arg2 { T_fn_8024217C_arg2_MEMBERS };
#define T_fn_802422D0_arg2_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_802422D0_arg2 { T_fn_802422D0_arg2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802419A0_result_2 T_fn_802419A0_result_2;
#define T_fn_802419A0_result_2_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_802419A0_result_2 *f20;
struct T_fn_802419A0_result_2 { T_fn_802419A0_result_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802419A0_result_3 T_fn_802419A0_result_3;
#define T_fn_802419A0_result_3_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_802419A0_result_3 *f20;
struct T_fn_802419A0_result_3 { T_fn_802419A0_result_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802419A0_result_4 T_fn_802419A0_result_4;
#define T_fn_802419A0_result_4_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_802419A0_result_4 *f20;
struct T_fn_802419A0_result_4 { T_fn_802419A0_result_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802419A0_result_5 T_fn_802419A0_result_5;
#define T_fn_802419A0_result_5_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_802419A0_result_5 *f20;
struct T_fn_802419A0_result_5 { T_fn_802419A0_result_5_MEMBERS };
/* .bss of this file (0x8045B590-0x8045BA18), in ROM order */
#pragma sdata_threshold 0
s32 lbl_8045B590[2] = {0};
u8 lbl_8045B598[0x480] = {0};

;
;
;
;
;
;
;

;
;
;
;
;

extern u8 lbl_803CDBE8[];
extern void *lbl_80411FB8[];

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((VReleaseSlot_8026FE60_0 *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

  ;

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void SJMEM_Error(void) {
    void SJERR_CallErr(void *);
    extern u8 lbl_803CDBF8[336];

    SJERR_CallErr(lbl_803CDBF8);
}

void SJMEM_Init(void) {
    void SJCRS_Init(void);
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Init();
    SJCRS_Lock();
    if (lbl_8045B590[0] == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    lbl_8045B590[0]++;
    SJCRS_Unlock();
}

void SJMEM_Finish(void) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJCRS_Finish(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SJCRS_Lock();
    temp_r0 = lbl_8045B590[0] - 1;
    lbl_8045B590[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    SJCRS_Unlock();
    SJCRS_Finish();
}

s32 SJMEM_Create(s32 arg0, s32 arg1) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK fn_802419A0(s32, s32);
    s32 temp_r31;

    SJCRS_Lock();
    temp_r31 = fn_802419A0(arg0, arg1);
    SJCRS_Unlock();
    return temp_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_802419A0(s32 arg0,s32 arg1);

s32 fn_802419A0(s32 arg0,s32 arg1) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
u8 *message,*p,*result;
s32 count;
count=0;p=lbl_8045B598;
while(count<32) {
if(((T_lbl_8045B598 *)p)->f4==0) break;
p+=0x24;count++;
}
if(count==32) return 0;
result=lbl_8045B598+count*0x24;
((T_fn_802419A0_result *)result)->f4=1;
((T_fn_802419A0_result *)result)->f0=((u8 *)lbl_80411FB8);
((T_fn_802419A0_result *)result)->f14=arg0;
((T_fn_802419A0_result *)result)->f18=arg1;
((T_fn_802419A0_result *)result)->f8=lbl_803CDBE8;
((T_fn_802419A0_result *)result)->f1C=(void *)SJMEM_Error;
((T_fn_802419A0_result *)result)->f20_p=result;
if(!result) {
message=lbl_803CDBF8+0xC;
fn_80249918(sp8,64,lbl_803CDBF8+0x27);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
} else if(!((T_fn_802419A0_result *)result)->f4) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x53);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
} else {
((T_fn_802419A0_result *)result)->fC=((T_fn_802419A0_result *)result)->f18;
((T_fn_802419A0_result *)result)->f10=0;
}
return (s32)result;
}

void SJMEM_Destroy(Obj80411FB8 *arg0) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64], sp8[64];
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
u8 *message;
SJCRS_Lock();
if(!arg0) {
message=lbl_803CDBF8+12;
fn_80249918(sp8,64,lbl_803CDBF8+0x5F);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);

} else if(!arg0->f4) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x6B);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);

} else { memset(arg0,0,0x24); arg0->f4=0; }
SJCRS_Unlock();

}

s32 SJMEM_GetUuid(Obj80411FB8 *arg0) {
 void SJCRS_Lock(); void SJCRS_Unlock();
 void SJERR_CallErr(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 
 u8 sp48[64],sp8[64];
s32 result;
 u8 *message;
 SJCRS_Lock();
 if(!arg0) {
 message=lbl_803CDBF8+12;
 fn_80249918(sp8,64,lbl_803CDBF8+0x77);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
 result=0;
 } else if(!arg0->f4) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x83);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
 result=0;
 } else result=arg0->f8;
 SJCRS_Unlock();
 return result;
}

void SJMEM_EntryErrFunc(Obj80411FB8 *arg0, s32 arg1, s32 arg2) {
 void SJCRS_Lock(); void SJCRS_Unlock();
 void SJERR_CallErr(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 u8 *message;
 SJCRS_Lock();
 if(!arg0) {
 message=lbl_803CDBF8+0xc;
 fn_80249918(sp8,64,lbl_803CDBF8+0x8F);
 fn_8024992C(sp8,64,message);
 SJERR_CallErr(sp8);
 } else if(!arg0->f4) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x9B);
 fn_8024992C(sp48,64,message);
 SJERR_CallErr(sp48);
 } else {
 arg0->f1C=arg1;
 arg0->f20=arg2;
 }
 SJCRS_Unlock();
}

void SJMEM_Reset(Obj80411FB8 *arg0) {
 void SJCRS_Lock(); void SJCRS_Unlock();
 void SJERR_CallErr(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 u8 *message;
 SJCRS_Lock();
 if(!arg0) {
 message=lbl_803CDBF8+0xc;
 fn_80249918(sp8,64,lbl_803CDBF8+0x27);
 fn_8024992C(sp8,64,message);
 SJERR_CallErr(sp8);
 } else if(!arg0->f4) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x53);
 fn_8024992C(sp48,64,message);
 SJERR_CallErr(sp48);
 } else {
 arg0->fC=arg0->f18;
 arg0->f10=0;
 }
 SJCRS_Unlock();
}

s32 SJMEM_GetNumData(Obj80411FB8 *arg0,s32 arg1) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *,s32,void *);
    void fn_8024992C(void *,s32,void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64],sp8[64];
    u8 *message;
    s32 result;
    void (*callback)(s32,s32);
    SJCRS_Lock();
    if(!arg0) {
        message=lbl_803CDBF8+0xC;
        fn_80249918(sp8,64,lbl_803CDBF8+0xA7);
        fn_8024992C(sp8,64,message);
        SJERR_CallErr(sp8);
        result=0;
    } else if(!arg0->f4) {
        message=lbl_803CDBF8+0x33;
        fn_80249918(sp48,64,lbl_803CDBF8+0xB3);
        fn_8024992C(sp48,64,message);
        SJERR_CallErr(sp48);
        result=0;
    } else if(arg1==1) {
        result=arg0->fC;
    } else if(arg1==0) {
        result=0;
    } else {
        callback=(void (*)(s32,s32))arg0->f1C;
        if(callback) callback(arg0->f20,-3);
        result=0;
    }
    SJCRS_Unlock();
    return result;
}

void SJMEM_GetChunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_80241FF0();

    SJCRS_Lock();
    fn_80241FF0(arg0, arg1, arg2, arg3);
    SJCRS_Unlock();
}

void fn_80241FF0();

void fn_80241FF0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
 typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 size; s32 pos; s32 base; s32 unk18; void (*cb)(s32,s32); s32 cbarg; } Strm;
 typedef struct { s32 ptr; s32 len; } Out;
 void SJERR_CallErr(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 void *message;
 Strm *s = arg0;
 Out *out = arg3;
 if(!s) {
 message=lbl_803CDBF8+0xC;
 fn_80249918(sp48,64,lbl_803CDBF8+0xBF);
 fn_8024992C(sp48,64,message);
 SJERR_CallErr(sp48);
 return;
 }
 if(!s->unk4) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp8,64,lbl_803CDBF8+0xCB);
 fn_8024992C(sp8,64,message);
 SJERR_CallErr(sp8);
 return;
 }
 if(arg1==0) {
 out->len=0;
 out->ptr=0;
 return;
 }
 if(arg1==1) {
 if(s->size<arg2)arg2=s->size;
 out->len=arg2;
 out->ptr=s->base+s->pos;
 s->pos+=arg2;
 s->size-=out->len;
 return;
 }
 out->len=0;
 out->ptr=0;
 if(s->cb)s->cb(s->cbarg,-3);
}

void SJMEM_PutChunk(void *arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_8024217C(Obj80411FB8 *, s32, s32);

    SJCRS_Lock();
    fn_8024217C(arg0, arg1, arg2);
    SJCRS_Unlock();
}

void fn_8024217C(Obj80411FB8 *arg0, s32 arg1, s32 arg2);

void fn_8024217C(Obj80411FB8 *arg0, s32 arg1, s32 arg2) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
void (*callback)(s32,s32);
if(!arg0) {
message=lbl_803CDBF8+0xC;
arg=lbl_803CDBF8+0xD7;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
return;
}
if(!arg0->f4) {
message=lbl_803CDBF8+0x33;
arg=lbl_803CDBF8+0xE3;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
return;
}
if(((T_fn_8024217C_arg2 *)arg2)->f4>0) {
if(((T_fn_8024217C_arg2 *)arg2)->f0==0) { arg1 = arg1; return; } /* optimizer-off code: the self-assign keeps a non-empty then-block (bne + b in the target); return-only/else forms differ */
if(arg1!=0 && arg1!=1) {
((T_fn_8024217C_arg2 *)arg2)->f4=0;
((T_fn_8024217C_arg2 *)arg2)->f0=0;
callback=(void (*)(s32,s32))arg0->f1C;
if(callback!=0) callback(arg0->f20,-3);
}
}
}

void SJMEM_UngetChunk(void *arg0, s32 arg1, s32 arg2) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK fn_802422D0(Obj80411FB8 *, s32, s32);

    SJCRS_Lock();
    fn_802422D0(arg0, arg1, arg2);
    SJCRS_Unlock();
}

M2C_UNK fn_802422D0(Obj80411FB8 *arg0,s32 arg1,s32 arg2);

M2C_UNK fn_802422D0(Obj80411FB8 *arg0,s32 arg1,s32 arg2) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
u8 *message;
s32 n,remain,total,limit,result;
void (*cb)(s32,s32);
if(!arg0) { message=lbl_803CDBF8+12; fn_80249918(sp48,64,lbl_803CDBF8+0xEF); fn_8024992C(sp48,64,message); SJERR_CallErr(sp48); return; }
if(!arg0->f4) { message=lbl_803CDBF8+0x33; fn_80249918(sp8,64,lbl_803CDBF8+0xFB); fn_8024992C(sp8,64,message); SJERR_CallErr(sp8); return; }
n=((T_fn_802422D0_arg2 *)arg2)->f4;
if(n<=0 || !((T_fn_802422D0_arg2 *)arg2)->f0) return;
if(arg1==0) { cb=(void (*)(s32,s32))arg0->f1C; if(cb) cb(arg0->f20,-3); }
else if(arg1==1) {
remain=arg0->f10-n;
total=arg0->fC;
limit=arg0->f18;
remain=remain>0?remain:0;
arg0->f10=remain;
result=total+((T_fn_802422D0_arg2 *)arg2)->f4;
if(limit<result) result=limit;
arg0->fC=result;
if(remain!=((T_fn_802422D0_arg2 *)arg2)->f0-arg0->f14) { cb=(void (*)(s32,s32))arg0->f1C; if(cb) cb(arg0->f20,-3); }
} else {
((T_fn_802422D0_arg2 *)arg2)->f4=0; ((T_fn_802422D0_arg2 *)arg2)->f0=0;
cb=(void (*)(s32,s32))arg0->f1C; if(cb) cb(arg0->f20,-3);
}
}

s32 SJMEM_IsGetChunk(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_802424CC(s32, s32, s32, s32);
    s32 temp_r31;

    SJCRS_Lock();
    temp_r31 = fn_802424CC(arg0, arg1, arg2, arg3);
    SJCRS_Unlock();
    return temp_r31;
}

s32 fn_802424CC(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_802424CC(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
s32 result, available;
u8 *message;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDBF8+0xC;
fn_80249918(sp48,64,lbl_803CDBF8+0x107);
fn_8024992C(sp48,64,message);
SJERR_CallErr(sp48);
return 0;
}
if(!((Obj80411FB8 *)arg0)->f4) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp8,64,lbl_803CDBF8+0x113);
fn_8024992C(sp8,64,message);
SJERR_CallErr(sp8);
return 0;
}
if(arg1==0) result=0;
else if(arg1==1) {
available=((Obj80411FB8 *)arg0)->fC;
result=arg2;
if(available<arg2) result=available;
} else {
cb=(void (*)(s32,s32))((Obj80411FB8 *)arg0)->f1C;
result=0;
if(cb) cb(((Obj80411FB8 *)arg0)->f20,-3);
}
*(s32 *)arg3=result;
return result==arg2;
}

s32 SJMEM_GetBufSize(Obj80411FB8 *arg0) {
void SJCRS_Lock(); void SJCRS_Unlock();
void SJERR_CallErr(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
s32 result;
u8 *msg;
SJCRS_Lock();
if(!arg0) {
msg=lbl_803CDBF8+12;
fn_80249918(sp8,64,lbl_803CDBF8+0x137);
fn_8024992C(sp8,64,msg);
SJERR_CallErr(sp8);
result=0;
} else if(!arg0->f4) {
msg=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x143);
fn_8024992C(sp48,64,msg);
SJERR_CallErr(sp48);
result=0;
} else result=arg0->f18;
SJCRS_Unlock();
return result;
}

void SJCRS_Init(void);

void SJCRS_Finish(void);

void SJCRS_Lock(void);

void SJCRS_Unlock(void);

void SJERR_CallErr(void *arg0);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_8024992C(void *arg0, s32 arg1, void *arg2);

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
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80241898_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80241898 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80241898 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80241898 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80241898_20AC *vt2 = ((S_criProcess8026E334_80241898 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80241898 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80241898 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80241898 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80241898 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80241898 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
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
    T_S_criProcess8026E334_80241898_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80241898 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80241898 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80241898 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80241898 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80241898 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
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

/* .rodata of this file (0x803CDBE8-0x803CDD48), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CDBE8[16] = { 0xdd, 0x9e, 0xee, 0x41, 0x16, 0x79, 0x11, 0xd2, 0x93, 0x6c, 0, 0x60, 8, 0x94, 0x48, 0xbc };
__declspec(section ".rodata") u8 lbl_803CDBF8[0x150] = "SJMEM Error\0 : NULL pointer is passed.\0E2004090237\0 : Specified handle is invalid.\0E2004090238\0E2004090231\0E2004090232\0E2004090233\0E2004090234\0E2004090235\0E2004090236\0E2004090239\0E2004090240\0E2004090241\0E2004090242\0E2004090243\0E2004090244\0E2004090245\0E2004090246\0E2004090247\0E2004090248\0E2004090249\0E2004090250\0E2004090251\0E2004090252\0";

__declspec(section ".data") void *lbl_80411FB8[12] = { 0, 0, 0, &SJMEM_Destroy, &SJMEM_GetUuid, &SJMEM_Reset, &SJMEM_GetChunk, &SJMEM_UngetChunk, &SJMEM_PutChunk, &SJMEM_GetNumData, &SJMEM_IsGetChunk, &SJMEM_EntryErrFunc };
