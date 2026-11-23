/* Functions from 0x80253930 to 0x8025494C, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/mwsfd.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80253930: first parameter of criProcess8026E334 */
/* MWPLY_OBJ: first parameter of MWSFSVR_IsSvrBdrHndl; merged: S8025449C */
/* MWPLY_OBJ: first parameter of MWSFSVR_SetHnMwplySvrFlg */
/* MWPLY_OBJ: first parameter of mwsfd_SetSleepBdr */
/* S80254798: first parameter of fn_80254798 */
#define S80254798_MEMBERS \
    u8 p0[0x58]; \
    void *f58; \
    u8 p5C[0x590]; \
    s32 f5EC; \
    s32 f5F0; \
    s32 f5F4; \
    s32 f5F8;
typedef struct S80254798 { S80254798_MEMBERS } S80254798;
/* MWPLY_OBJ: pointer type inferred from use (tinf): MWSFSVR_MainThrdProc:p */
/* MWSFD_LIBWORK: pointer type inferred from use (tinf): MWSFSVR_DecodeServer:w */
/* S80254834: pointer type inferred from use (tinf): fn_80254834:arg0 */
#define S80254834_MEMBERS \
    u8 p0[0x58]; \
    void *f58;
typedef struct S80254834 { S80254834_MEMBERS } S80254834;
/* S80254834_temp_r31: pointer type inferred from use (tinf): fn_80254834:temp_r31 */
#define S80254834_temp_r31_MEMBERS \
    u8 p0[0x5EC]; \
    s32 f5EC; \
    s32 f5F0; \
    s32 f5F4; \
    s32 f5F8;
typedef struct S80254834_temp_r31 { S80254834_temp_r31_MEMBERS } S80254834_temp_r31;
/* S802548E0_temp_r31: pointer type inferred from use (tinf): fn_802548E0:temp_r31 */
#define S802548E0_temp_r31_MEMBERS \
    u8 p0[0x5F4]; \
    u32 f5F4; \
    s32 f5F8;
typedef struct S802548E0_temp_r31 { S802548E0_temp_r31_MEMBERS } S802548E0_temp_r31;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80254510_temp_r3 T_fn_80254510_temp_r3;
typedef struct T_fn_80254558_temp_r3 T_fn_80254558_temp_r3;
typedef struct T_fn_80254558_temp_r3_2 T_fn_80254558_temp_r3_2;
typedef struct T_fn_80254558_temp_r3_3 T_fn_80254558_temp_r3_3;
typedef struct T_fn_80254558_temp_r3_4 T_fn_80254558_temp_r3_4;
typedef struct T_fn_802548E0_arg0 T_fn_802548E0_arg0;
#define T_fn_80254510_temp_r3_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_80254510_temp_r3 { T_fn_80254510_temp_r3_MEMBERS };
#define T_fn_80254558_temp_r3_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_80254558_temp_r3 { T_fn_80254558_temp_r3_MEMBERS };
#define T_fn_80254558_temp_r3_2_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_80254558_temp_r3_2 { T_fn_80254558_temp_r3_2_MEMBERS };
#define T_fn_80254558_temp_r3_3_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_80254558_temp_r3_3 { T_fn_80254558_temp_r3_3_MEMBERS };
#define T_fn_80254558_temp_r3_4_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_80254558_temp_r3_4 { T_fn_80254558_temp_r3_4_MEMBERS };
#define T_fn_802548E0_arg0_MEMBERS \
    u8 p0[0x58]; \
    void *f58;
struct T_fn_802548E0_arg0 { T_fn_802548E0_arg0_MEMBERS };
/* .bss of this file (0x80471D88-0x80471D98), in ROM order */
s32 lbl_80471D88 = 0;
s32 lbl_80471D8C = 0;
void *lbl_80471D90[2] = {0};

s32 MWSFLIB_SetErrCode(s32);
M2C_UNK MWSFSVM_Error(s32, ...);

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

extern s32 lbl_8046E734;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 LSC_GetNumStm(void *arg0);

s32 fn_802448E0(void *arg0, s32 arg1);

void fn_80248F78(void);

void fn_8024D4C8(void);

void fn_8024D4CC(void);

s32 fn_8024DEC8(void *arg0);

M2C_UNK fn_8024DF08(void *arg0, s32 arg1);

void fn_8024DF94(void *arg0);

void MWSFSVM_TestAndSet(void);

void MWSFSVM_GotoIdleBorder(void);

s32 MWSTM_IsFsStatErr(void *arg0);

s32 fn_8024E83C(s32 arg0);

void MWSTM_SetFileRange(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8024E8B8(s32 arg0);

void MWSTM_ReqStop(s32 arg0);

s32 MWSTM_GetStat(s32 arg0);

void MWSFCRE_SetSupplySj(void *arg0);

void * MWSFLIB_GetLibWorkPtr(void);

s32 mwPlySfdStart(void *arg0);

void fn_8025227C(void *arg0);

void fn_80252AF8(void *arg0);

void mwPlyPause(void *arg0, s32 arg1);

void fn_80252F64(void *arg0);

s32 fn_80253128(s32 arg0);

s32 mwPlyGetSfdHn(void *arg0);

s32 fn_80253308(void *arg0);

s32 MWSFD_IsEnableHndl(MWPLY_OBJ *arg0);

void fn_802534A4(void *arg0);

void fn_8025382C(void *arg0);

s32 fn_80253930(void *arg0) {
 M2C_UNK MWSFSVM_Error(s32, ...);
 void MWSFCRE_SetSupplySj(void *);
 
 struct SJ_OBJ *p;
 if(MWSTM_GetStat(((MWPLY_OBJ *)arg0)->stm)==2) return -1;
 if(((MWPLY_OBJ *)arg0)->x678==1) return 1;
 p=(void *)((MWPLY_OBJ *)arg0)->file_sj;
 if(p) SJ_Reset(p);
 MWSTM_SetFileRange(((MWPLY_OBJ *)arg0)->stm,((MWPLY_OBJ *)arg0)->x4E8,((MWPLY_OBJ *)arg0)->x4F4,((MWPLY_OBJ *)arg0)->x4F8,((MWPLY_OBJ *)arg0)->x4FC);
 if(fn_8024E8B8(((MWPLY_OBJ *)arg0)->stm)==-1) {
 ((MWPLY_OBJ *)arg0)->stat=4;
 MWSFLIB_SetErrCode(-102);
 MWSFSVM_Error((s32)"E211141 MWSTM_ReqStart: can't start '%s'",((MWPLY_OBJ *)arg0)->x4E8);
 ((MWPLY_OBJ *)arg0)->x4F0=0;
 return -1;
 }
 MWSFCRE_SetSupplySj(arg0);
 return 1;
}

void fn_80253A08(MWPLY_OBJ *arg0) {
    s32 fn_8027E3D0(void *);
    s32 fn_8025493C(s32, s32);
    s32 MWSST_GetStat(void *);
    void *temp_r3;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;

    temp_r3 = (void *)arg0->sfd;
    if (arg0->x678 == 0) {
        temp_r31 = fn_8027E3D0(temp_r3);
        var_r30 = 4;
        var_r29 = 4;
        if (fn_8025493C((s32) arg0, 0) != 0) {
            var_r30 = MWSST_GetStat(&arg0->sst[0]);
        }
        if (fn_8025493C((s32) arg0, 1) != 0) {
            var_r29 = MWSST_GetStat(&arg0->sst[1]);
        }
        if (temp_r31 == 6 && var_r30 != 2 && var_r29 != 2) {
            arg0->stat = 3;
        }
    }
}

typedef struct T_fn_80253AC8_deref_obj {
    u8 pad0[0x24];
    void (*f24)(void *,void *);
} T_fn_80253AC8_deref_obj;
s32 MWSFSVR_VsyncThrdProc(void) {
void fn_8027B104(void);
extern MWSFD_TRREC lbl_8041361C;
extern MWSFD_TRREC lbl_804131F8;
extern void *lbl_8046E738[];
s32 result;
void *obj;
s32 p;
obj=lbl_8046E738[0];
if(obj) ((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,&lbl_804131F8.in);
result=0;
obj=lbl_8046E738[0];
if(obj) ((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,&lbl_8041361C.in);
lbl_80471D88++;
lbl_80471D8C++;
if(lbl_8046E734==1) {
p=(s32)MWSFLIB_GetLibWorkPtr();
if(((s32 (*)(void *))MWSFSVM_TestAndSet)((void *)(p+0x5C))==1) {
if(lbl_8046E734==1) fn_8027B104();
((MWPLY_OBJ *)p)->stm=0;
}
}
obj=lbl_8046E738[0];
if(obj) ((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,&lbl_8041361C.out);
result=0;
obj=lbl_8046E738[0];
if(obj) {
lbl_804131F8.out.arg[0].val=&result;
((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,&lbl_804131F8.out);
}
return result;
}

typedef struct T_fn_80253C20_deref_obj {
    u8 pad0[0x18];
    void (*f18)(void *,s32,s32,void *);
    u8 pad1C[0x4];
    void (*f20)(void *,s32,void *);
    union { void (*f24)(void *,void *); s32 (*f24_fn)(void *,s32); };
} T_fn_80253C20_deref_obj;

s32 MWSFSVR_MainThrdProc(s32 arg0) {
 void fn_8024DF94(void *);
 void fn_802546D4(s32);
 s32 MWSFSVR_DecodeServer(s32);
 extern MWSFD_TRREC lbl_80413474;
 extern MWSFD_TRREC lbl_804132CC;
 extern s32 lbl_8046E734;
 extern void *lbl_8046E738[];
 s32 scratch[2];
 s32 result,inner;
 s32 i;
 u8 *base,*p;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,&lbl_804132CC.in);
 result=0;
 if(lbl_8046E734==1) {
 base=MWSFLIB_GetLibWorkPtr();
 if(((MWSFD_LIBWORK *)MWSFLIB_GetLibWorkPtr())->x34F0!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 obj=((MWPLY_OBJ *)p)->uni_sj;
 if(obj) {
 ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f18(obj,0,0x7FFFFFFF,scratch);
 if(((MWPLY_OBJ *)p)->x538==1) {
 obj=((MWPLY_OBJ *)p)->uni_sj;
 if(((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24_fn(obj,1)<=3) {
 obj=((MWPLY_OBJ *)p)->uni_sj;
 ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f20(obj,1,p+0x530);
 }
 }
 }
 }
 }
 }
 }
 if(lbl_8046E734==1) {
 base=MWSFLIB_GetLibWorkPtr();
 if(((MWSFD_LIBWORK *)MWSFLIB_GetLibWorkPtr())->x34F0!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) if(p) fn_8024DF94(p);
 }
 }
 fn_802546D4(arg0);
 if(((MWSFD_LIBWORK *)MWSFLIB_GetLibWorkPtr())->main_decode==1) {
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,&lbl_80413474.in);
 inner=MWSFSVR_DecodeServer(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 lbl_80413474.out.arg[0].val=&inner;
 ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,&lbl_80413474.out);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 lbl_804132CC.out.arg[0].val=&result;
 ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,&lbl_804132CC.out);
 }
 return result;
}

typedef struct T_fn_80253E64_deref_obj {
    u8 pad0[0x24];
    void (*f24)(void *,void *);
} T_fn_80253E64_deref_obj;

s32 MWSFSVR_IdleThrdProc(s32 arg0) {
 s32 MWSFSVR_DecodeServer(s32);
 extern MWSFD_TRREC lbl_80413474;
 extern MWSFD_TRREC lbl_804133A0;
 extern void *lbl_8046E738[];
 s32 result, inner;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,&lbl_804133A0.in);
 result=0;
 if(((MWSFD_LIBWORK *)MWSFLIB_GetLibWorkPtr())->main_decode!=1) {
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,&lbl_80413474.in);
 inner=MWSFSVR_DecodeServer(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 lbl_80413474.out.arg[0].val=&inner;
 ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,&lbl_80413474.out);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 lbl_804133A0.out.arg[0].val=&result;
 ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,&lbl_804133A0.out);
 }
 return result;
}

s32 mwPlyExecSvrHndl(void *arg0);
s32 MWSFSVR_DecodeServer(s32 arg0);

typedef struct T_fn_80253F7C_w {
    u8 pad0[0x40];
    void (*f40)(s32);
    u8 pad44[0x4];
    void (*f48)(s32);
    u8 pad4C[0x4];
    void (*f50)(s32);
} T_fn_80253F7C_w;

s32 MWSFSVR_DecodeServer(s32 arg0) {
    extern s32 lbl_8046E734;
    u8 *p;
    s32 i;
    s32 found;
    u8 *w;
    void (*cb)(s32);
    s32 cbarg;

    if (lbl_8046E734 != 1) return 0;
    p = MWSFLIB_GetLibWorkPtr();
    if (((s32 (*)(void *))MWSFSVM_TestAndSet)(p + 0x58) != 1) return 0;
    w = MWSFLIB_GetLibWorkPtr();
    cb = ((T_fn_80253F7C_w *)w)->f40;
    cbarg = ((MWSFD_LIBWORK *)w)->pre_obj;
    if (cb != NULL) cb(cbarg);
    found = 0;
    if (((MWSFD_LIBWORK *)MWSFLIB_GetLibWorkPtr())->x34F0 != 1) {
        p += 0x70;
        for (i = 0; i < 8; i++) {
            if (p != NULL && mwPlyExecSvrHndl(p) == 1) found = 1;
            p += 0x690;
        }
    }
    w = MWSFLIB_GetLibWorkPtr();
    ((MWSFD_LIBWORK *)w)->svr_flg = 0;
    w = MWSFLIB_GetLibWorkPtr();
    cb = ((T_fn_80253F7C_w *)w)->f48;
    cbarg = ((MWSFD_LIBWORK *)w)->post_obj;
    if (cb != NULL) cb(cbarg);
    if (found != 1 && ((MWSFD_LIBWORK *)MWSFLIB_GetLibWorkPtr())->svr_bdr != 1) {
        w = MWSFLIB_GetLibWorkPtr();
        cb = ((T_fn_80253F7C_w *)w)->f50;
        cbarg = ((MWSFD_LIBWORK *)w)->idle_obj;
        if (cb != NULL) cb(cbarg);
    }
    return found;
}

typedef struct T_fn_802540AC_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_802540AC_deref_p;
s32 mwPlyExecSvrHndl(void *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    void *MWSFLIB_GetLibWorkPtr(void);
    s32 mwSfdExecSvrHndl(MWPLY_OBJ *);
    
    extern MWSFD_TRREC lbl_80413548;
    extern s32 lbl_8046E734;
    extern void *lbl_8046E738[];
    s32 ret;
    void *p;
    if (lbl_8046E734 != 1) return 0;
    if (arg0 == NULL) { MWSFSVM_Error((s32)("E1071901 mwPlyExecSvrHndl: NULL handle.")); return 0; }
    if (((MWPLY_OBJ *)arg0)->used != 1) return 0;
    if (((MWPLY_OBJ *)arg0)->mwply_svr_flg == 1) return 0;
    if (((MWSFD_LIBWORK *)MWSFLIB_GetLibWorkPtr())->svr_bdr == 1) return 0;
    if (((MWPLY_OBJ *)arg0)->x678 == 1) return 0;
    p = lbl_8046E738[0];
    if (p != NULL) {
        lbl_80413548.in.arg[0].val = arg0;
        ((T_fn_802540AC_deref_p *)(*(void **)p))->f24(p, &lbl_80413548.in);
    }
    ret = mwSfdExecSvrHndl(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        lbl_80413548.out.arg[0].val = &ret;
        ((T_fn_802540AC_deref_p *)(*(void **)p))->f24(p, &lbl_80413548.out);
    }
    return ret;
}

s32 mwSfdExecSvrHndl(MWPLY_OBJ *arg0);

s32 mwSfdExecSvrHndl(MWPLY_OBJ *arg0) {
 s32 fn_8027B170(s32); s32 fn_8027B134(void *); s32 fn_8027E3D0(void *);
 s32 fn_8027C098(void *); s32 fn_8025493C(s32,s32); void fn_80254C5C(s32 *);
 void *handle, *other;
 s32 state, result;
 arg0->mwply_svr_flg=1;
 if(arg0->used!=1) {arg0->mwply_svr_flg=0;return 0;}
 handle=(void *)arg0->sfd;
 lbl_80471D90[0]=arg0;
 arg0->sfd_svr_flg=1;
 fn_8027B170((s32)handle);
 if(arg0->uni_sj) arg0->x53C=fn_802448E0(arg0->uni_sj,1);
 else arg0->x53C=0;
 state=arg0->stat;
 arg0->sfd_svr_flg=0;
 if(state==0)arg0->dec_svr_flg=0;
 else {
 arg0->dec_svr_flg=1;
 switch(state) {
 case 1:
 other=(void *)arg0->sfd;
 fn_802534A4(arg0);
 if(arg0->x4F0!=1) {
 if(arg0->sst[0].used==1 || arg0->sst[1].used==1)fn_8025382C(arg0);
 else if(fn_8027E3D0((void *)arg0->sfd)==3) {
 mwPlySfdStart(arg0);
 if((s8)arg0->pause_flg==0)mwPlyPause(arg0,0);
 }
 result=fn_8027E3D0(other);
 if(result==4 || result==6)arg0->stat=2;
 }
 break;
 case 2:fn_80253A08(arg0);break;
 }
 if((void *)arg0->stm && MWSTM_IsFsStatErr((void *)arg0->stm)!=0)arg0->stat=4;
 if((void *)arg0->lsc && fn_8024DEC8((void *)arg0->lsc)==1)arg0->stat=4;
 if((u32)(arg0->stat-1)<=1) {
 if((s32)arg0->linkstm_req==1 && LSC_GetNumStm((void *)arg0->lsc)==0) {
 fn_8025227C(arg0);arg0->linkstm_req=0;
 }
 if((s8)arg0->linkstm==0 && (s8)arg0->linkstm_req==0 && LSC_GetNumStm((void *)arg0->lsc)==0)fn_80252F64(arg0);
 }
 state=arg0->stat;
 if(state!=0 && state!=3) {
 if(fn_8027C098((void*)mwPlyGetSfdHn(arg0))==1) {
 if(fn_8025493C((s32)arg0,0))fn_80254C5C((s32*)(&arg0->sst[0]));
 if(fn_8025493C((s32)arg0,1))fn_80254C5C((s32*)(&arg0->sst[1]));
 }
 }
 }
 result=fn_8027B134(handle)!=1;
 arg0->mwply_svr_flg=0;
 return result;
}

typedef struct T_fn_8025446C_fn_802519D4 {
    u8 pad0[0x58];
    s32 f58;
} T_fn_8025446C_fn_802519D4;
void fn_8025446C(s32 arg0) {
    ((T_fn_8025446C_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f58 = arg0;
}

void fn_8025449C(MWPLY_OBJ *arg0, s32 arg1) {
    arg0->mwply_svr_flg = arg1;
}

void MWSFSVR_SetHnMwplySvrFlg(MWPLY_OBJ *arg0, s32 arg1) {
    arg0->sfd_svr_flg = arg1;
}

s32 MWSFSVR_IsSvrBdrHndl(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) ("E2011101 MWSFSVR_IsSvrBdrHndl: handle is invalid."));
        return 0;
    }
    return arg0->mwply_svr_flg != 1;
}

void mwsfd_SetSleepBdr(MWPLY_OBJ *arg0, s32 arg1) {
    T_fn_80254510_temp_r3 *temp_r3;

    temp_r3 = MWSFLIB_GetLibWorkPtr();
    if (arg0 != NULL) {
        arg0->sleep_bdr = arg1;
    }
    temp_r3->f24 = arg1;
}

void mwlSfdSleepDecSvr(MWPLY_OBJ *arg0) {
    s32 var_r29;
    T_fn_80254558_temp_r3 *temp_r3;
    T_fn_80254558_temp_r3_2 *temp_r3_2;
    T_fn_80254558_temp_r3_3 *temp_r3_3;
    T_fn_80254558_temp_r3_4 *temp_r3_4;

    fn_8024D4C8();
    temp_r3 = MWSFLIB_GetLibWorkPtr();
    if (arg0 != NULL) {
        arg0->sleep_bdr = 1;
    }
    temp_r3->f24 = 1;
    MWSFSVM_GotoIdleBorder();
    temp_r3_2 = MWSFLIB_GetLibWorkPtr();
    if (arg0 != NULL) {
        arg0->sleep_bdr = 0;
    }
    temp_r3_2->f24 = 0;
    fn_8024D4CC();
    if ((s32) arg0->mwply_svr_flg == 1) {
        var_r29 = 0;
loop_6:
        temp_r3_3 = MWSFLIB_GetLibWorkPtr();
        if (arg0 != NULL) {
            arg0->sleep_bdr = 1;
        }
        temp_r3_3->f24 = 1;
        fn_80248F78();
        temp_r3_4 = MWSFLIB_GetLibWorkPtr();
        if (arg0 != NULL) {
            arg0->sleep_bdr = 0;
        }
        temp_r3_4->f24 = 0;
        if ((s32) arg0->mwply_svr_flg == 1) {
            var_r29 += 1;
            if (var_r29 < 0xA) {
                goto loop_6;
            }
        }
    }
}

void fn_80254634(void *arg0) {
    fn_8024DF08(arg0, 1);
    MWSTM_ReqStop(fn_80253308(arg0));
}

s32 fn_80254670(void *arg0) {
    return fn_8024E83C(fn_80253308(arg0)) != 1;
}

typedef struct T_fn_802546A4_fn_802519D4 {
    u8 pad0[0x34F0];
    s32 f34F0;
} T_fn_802546A4_fn_802519D4;
void fn_802546A4(s32 arg0) {
    ((T_fn_802546A4_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f34F0 = arg0;
}

void fn_802546D4(s32 arg0);

typedef struct T_fn_802546D4_fn_802519D4 {
    u8 pad0[0x34F0];
    s32 f34F0;
} T_fn_802546D4_fn_802519D4;
void fn_802546D4(s32 arg0) {
 void *MWSFLIB_GetLibWorkPtr(void);
 void fn_80252AF8();
 s32 fn_80253930(void *);
 extern s32 lbl_8046E734;
 void *base;
 u8 *p;
 s32 i;
 if(lbl_8046E734==1) {
 base=MWSFLIB_GetLibWorkPtr();
 if(((T_fn_802546D4_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f34F0!=1) {
 p=(u8*)base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 if(((MWPLY_OBJ *)p)->x4F0==1 && fn_80253930(p)==1) ((MWPLY_OBJ *)p)->x4F0=0;
 if(((MWPLY_OBJ *)p)->x678==1 && fn_80253128((s32)p)==1) fn_80252AF8(p);
 }
 }
 }
 }
}

void fn_80254798(S80254798 *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    s32 temp_r31;
    s32 temp_r4;

    temp_r31 = arg0->f5EC;
    temp_r4 = arg0->f5F4;
    if (arg0->f5F8 != -1) {
        fn_80272E84(arg0->f58, temp_r4 + 0xC0, 0, 0, 0);
        arg0->f5F8 = -1;
    }
    if (arg0->f5F0 == 1) {
        fn_80272E84(arg0->f58, arg1 + 0xC0, temp_r31, 0, 0);
        arg0->f5F8 = arg1;
    }
    arg0->f5F4 = arg1;
}

void fn_80254834(S80254834 *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    S80254834_temp_r31 *temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    temp_r31 = (S80254834_temp_r31 *)((char *)arg0 + (arg1 * 0x28));
    temp_r30 = temp_r31->f5EC;
    temp_r4 = temp_r31->f5F4;
    if (temp_r31->f5F8 != -1) {
        fn_80272E84(arg0->f58, temp_r4 + 0xC0, 0, 0, 0);
        temp_r31->f5F8 = -1;
    }
    if (temp_r31->f5F0 == 1) {
        fn_80272E84(arg0->f58, arg2 + 0xC0, temp_r30, 0, 0);
        temp_r31->f5F8 = arg2;
    }
    temp_r31->f5F4 = arg2;
}

void fn_802548E0(T_fn_802548E0_arg0 *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    S802548E0_temp_r31 *temp_r31;
    u32 temp_r4;

    temp_r31 = (S802548E0_temp_r31 *)((u8 *) arg0 + arg1 * 0x28);
    temp_r4 = temp_r31->f5F4;
    if (temp_r31->f5F8 != -1) {
        fn_80272E84(arg0->f58, temp_r4 + 0xC0, 0, 0, 0);
        temp_r31->f5F8 = -1;
    }
}

s32 fn_8025493C(s32 arg0, s32 arg1);

typedef struct T_fn_8025493C_x28 {
    u8 pad0[0x5FC];
    s32 f5FC;
} T_fn_8025493C_x28;
s32 fn_8025493C(s32 arg0, s32 arg1) {
    return ((T_fn_8025493C_x28 *)(arg0 + (arg1 * 0x28)))->f5FC;
}

s32 MWSST_GetStat(void *arg0_);

void fn_80254C5C(s32 *arg0);

s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8027B104(void);

s32 fn_8027B134(void *arg0);

s32 fn_8027B170(s32 arg0);

s32 fn_8027C098(void *arg0);

s32 fn_8027E3D0(void *arg0);

void poolfill_80253930_1(void) {
    MWSFSVM_Error((s32)"E211142 mwPlyIsDecoderWaiting: can't use on multi thread.");
}

extern u8 lbl_803CFF10[];
extern u8 lbl_803CFF28[];
extern u8 lbl_803CFF3C[];
extern u8 lbl_803CFF54[];
extern u8 lbl_803CFF6C[];
extern u8 lbl_803CFF84[];
extern u8 lbl_803CFD6C[];
extern u8 lbl_803CFF98[];
__declspec(section ".data") MWSFD_TRREC lbl_804131F8 = { &lbl_803CFF10, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0x1, { { 0, 0x4, &lbl_803CFF28 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_804132CC = { &lbl_803CFF3C, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0x1, { { 0, 0x4, &lbl_803CFF28 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_804133A0 = { &lbl_803CFF54, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0x1, { { 0, 0x4, &lbl_803CFF28 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80413474 = { &lbl_803CFF6C, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0x1, { { 0, 0x4, &lbl_803CFF28 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80413548 = { &lbl_803CFF84, { 0, 0x1, { { 0, 0xB, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0x1, { { 0, 0x4, &lbl_803CFF28 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_8041361C = { &lbl_803CFF98, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 00, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
