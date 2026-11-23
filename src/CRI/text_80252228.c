/* Functions from 0x80252228 to 0x80253198, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/mwsfd.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80253048_0 { u8 p0[0x24]; void (*f24)(void *,void *); } Vfn_80253048_0;
typedef struct Vfn_80252AF8_0 { u8 p0[0x24]; void (*f24)(void *, void *); } Vfn_80252AF8_0;
typedef struct Vfn_802527C0_0 { u8 p0[0x14]; void (*f14)(void *); u8 p18[0x8]; void (*f20)(void *, s32, void *); } Vfn_802527C0_0;
typedef struct Vfn_80252708_0 { u8 p0[0x24]; void (*f24)(void *, void *); } Vfn_80252708_0;
typedef struct Vfn_80252554_0 { u8 p0[0x24]; void (*f24)(void *, void *); } Vfn_80252554_0;
/* S_criProcess8026E334_80252228: first parameter of criProcess8026E334 */
/* S80253048: first parameter of mwPlyRequestStop */
#define S80253048_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x61C]; \
    s32 f678;
typedef struct S80253048 { S80253048_MEMBERS } S80253048;
/* S802527C0_sp8: pointer type inferred from use (tinf): mwPlyStartMem:sp8 */
#define S802527C0_sp8_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x24]; \
    s32 f44;
typedef struct S802527C0_sp8 { S802527C0_sp8_MEMBERS } S802527C0_sp8;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* pointee structs (pointer analysis, s58) */

s32 MWSFLIB_SetErrCode(s32);
M2C_UNK MWSFSVM_Error(s32, ...);
M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);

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

M2C_UNK strcpy(void *dst, void *src);
s32 strncpy(s32 dst, s32 src, s32 n);

s32 ADXF_GetFnameRangeEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

M2C_UNK LSC_Stop(s32 arg0);

void fn_8024C624(s32 arg0, s32 arg1, void *info);

void fn_8024C8CC(void *arg0);

void mwPlySetLpFlg(void *arg0, s32 arg1);

M2C_UNK fn_8024DF08(void *arg0, s32 arg1);

void mwPlyLinkStm(void *arg0, s32 arg1);

void MWSTM_ReqStop(s32 arg0);

s32 MWSTM_GetStat(s32 arg0);

void fn_8024E8F4(void *arg0, s32 arg1, s32 arg2);

void fn_8024E8F8(void *arg0, s32 arg1, s32 arg2);

s32 fn_8024ECB0(void *arg0);

void fn_8024ED3C(void *arg0);

void fn_8024ED58(void *arg0);

void MWSFCRE_SetSupplySj(void *arg0);

s32 MWSFCRE_ResetSfdHn(void *arg0);

void * MWSFLIB_GetLibWorkPtr(void);

s32 MWSFD_GetPauseBdr(void);

void poolfill_80252228_5(void) {
    MWSFSVM_Error((s32)"E20010703F mwPlySfdStandby");
}

s32 mwPlySfdStart(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK MWSFLIB_SetErrCode();
    s32 fn_8027CB58();

    if (fn_8027CB58(arg0->sfd) != 0) {
        MWSFLIB_SetErrCode(-0x133);
        MWSFSVM_Error((s32) ("E20010703G mwPlySfdStart"));
        return -0x133;
    }
    return 0;
}

void poolfill_80252228_4(void) {
    MWSFSVM_Error((s32)"E10821A : Invalid value of SFD_GetPaStat : %d");
}

void fn_8025227C(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_8027D4B8();

    if (fn_8027D4B8(arg0->sfd) != 0) {
        MWSFSVM_Error((s32) ("E06083101 mwPlyTermSupply: can't term"));
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

/* unit-local structs (m2 fork A) */
#define N_fn_802522BC_arg0_MEMBERS \
    u8 p0[0x680]; \
    void (*f680)(s32);
typedef struct N_fn_802522BC_arg0 { N_fn_802522BC_arg0_MEMBERS } N_fn_802522BC_arg0;
void mw_sfd_start_ex(MWPLY_OBJ *arg0) {
 void *MWSFLIB_GetLibWorkPtr(void); void fn_80254E74(s32,s32);
 s32 fn_80270B80(s32); s32 fn_8027AF0C(void *);
 s32 SFD_GetCond(s32,s32,s32*); s32 SFD_Pause(s32,s32);
 void mwlSfdSleepDecSvr(void*); void MWSST_StartSj(s32*); void MWSST_Pause(s32*,s32); void MWSST_GetOutVol(s32*,s32);
 void fn_80253178(MWPLY_OBJ *,s32); void fn_80253188(MWPLY_OBJ *,s32);

 s32 sp8; s32 state; s32 handle; u8 old; void (*callback)(s32);
 MWSFLIB_GetLibWorkPtr(); arg0->x678=0; fn_8024DF08(arg0,0);
 if(arg0->sfd!=0) {
 if(MWSFCRE_ResetSfdHn(arg0)) {MWSFSVM_Error((s32)("E0203263 mw_sfd_start_ex: RESET failed."));return;}
 fn_80254E74((s32)arg0,0);fn_80254E74((s32)arg0,1);fn_8024ED58(arg0);
 if(fn_8024ECB0(arg0)){MWSFSVM_Error((s32)("E201213 mw_sfd_start_ex: can't set AddInfSJ"));return;}
 fn_8024ED3C(arg0);fn_8024C8CC(arg0);
 }
 callback=((N_fn_802522BC_arg0 *)arg0)->f680;if(callback)callback(arg0->x67C);
 arg0->x684=-1;arg0->x688=-1;arg0->x68C=-1;
 arg0->ngetfrm=0;arg0->nrelfrm=0;
 if((s32)arg0->linkstm==1){
 if(fn_80270B80(arg0->sfd))MWSFSVM_Error((s32)("E08031101 mwPlyStartXX: can't link stream"));
 MWSST_GetOutVol((s32*)(&arg0->sst[0]),1);MWSST_GetOutVol((s32*)(&arg0->sst[1]),1);
 }
 if(fn_8027AF0C((void *)arg0->sfd)) {MWSFLIB_SetErrCode(-0x137);MWSFSVM_Error((s32)"E20010703F mwPlySfdStandby");}
 old=arg0->pause_flg; state=(s8)old;
 if((s8)old!=0 || state!=0){
 handle=arg0->sfd;
 if(MWSFD_GetPauseBdr()==1 && arg0->prm.mode==1){
 if(SFD_GetCond(handle,6,&sp8)==0){if(sp8==1)mwlSfdSleepDecSvr(arg0);}else mwlSfdSleepDecSvr(arg0);
 }
 if(SFD_Pause(handle,state)){MWSFLIB_SetErrCode(-0x136);MWSFSVM_Error((s32)("E2007 mwPlyPause; can't pause (%s)"),state==1?"ON":"OFF");}
 MWSST_Pause((s32*)(&arg0->sst[0]),state);MWSST_Pause((s32*)(&arg0->sst[1]),state);
 arg0->pause_flg=state;
 }
 MWSST_Pause((s32*)(&arg0->sst[0]),1);MWSST_Pause((s32*)(&arg0->sst[1]),1);
 MWSST_StartSj((s32*)(&arg0->sst[0]));MWSST_StartSj((s32*)(&arg0->sst[1]));
 fn_80253178(arg0,arg0->x8C);fn_80253188(arg0,arg0->x88);
 arg0->nskipdisp=0;arg0->linkstm_req=0;arg0->stat=1;arg0->x638=0;
}
#pragma global_optimizer reset

void mwPlyStartFname(MWPLY_OBJ *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    void fn_802546A4(s32);
    void mwPlySetLpFlg(void *, s32);
    void mwPlyLinkStm(void *, s32);
    M2C_UNK mwSfdStop(MWPLY_OBJ *);
    void mw_sfd_start_ex(MWPLY_OBJ *);
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    extern void *lbl_8046E738[];
    extern MWSFD_TRREC lbl_80412808;

    void **obj;

    obj = lbl_8046E738[0];
    if (obj != NULL) {
        lbl_80412808.in.arg[0].val = arg0;
        lbl_80412808.in.arg[1].val = (void *)(s32) arg1;
        ((Vfn_80252554_0 *)(*obj))->f24(obj, &lbl_80412808.in);
    }
    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E1122601 mwPlyStartFname: handle is invalid."));
    } else if (arg1 == 0) {
        MWSFSVM_Error((s32) ("E10915C mwPlyStartFname: fname is NULL."));
    } else if (arg0->prm.mode != 0xA) {
        fn_802546A4(1);
        mwPlySetLpFlg(arg0, 0);
        mwPlyLinkStm(arg0, 0);
        arg0->file_sj = arg0->sji;
        mwSfdStop(arg0);
        mw_sfd_start_ex(arg0);
        fn_802546A4(0);
        if ((s32) strlen(arg1) > arg0->x4EC) {
            MWSFSVM_Error((s32) ("E211121 filename is longer."));
            strncpy(arg0->x4E8, (s32) arg1, arg0->x4EC);
        } else {
            strcpy((void *)arg0->x4E8, arg1);
        }
        arg0->x4F4 = 0;
        arg0->x4F8 = 0;
        arg0->x4FC = 0xFFFFF;
        arg0->x4F0 = 1;
        fn_8024E8F4(arg0, 0, -1);
        fn_8024E8F8(arg0, 0, -1);
    }
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        ((Vfn_80252554_0 *)(*obj))->f24(obj, &lbl_80412808.out);
    }
}

void fn_80252708(s32 arg0, s32 arg1, s32 arg2) {
    void mwPlyStartMem();
    extern void *lbl_8046E738[];
    extern MWSFD_TRREC lbl_804128DC;
    s32 sp8;
    void **obj;

    sp8 = arg2;
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        lbl_804128DC.in.arg[0].val = (void *)arg0;
        lbl_804128DC.in.arg[1].val = (void *)arg1;
        lbl_804128DC.in.arg[2].val = &sp8;
        ((Vfn_80252708_0 *)(*obj))->f24(obj, &lbl_804128DC.in);
    }
    mwPlyStartMem(arg0, arg1, sp8, 0);
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        ((Vfn_80252708_0 *)(*obj))->f24(obj, &lbl_804128DC.out);
    }
}

void mwPlyStartMem(MWPLY_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3);

void poolfill_80252228_3(void) {
    MWSFSVM_Error((s32)"E08111003 memory entry is over 16.");
    MWSFSVM_Error((s32)"E08111002 failed to get file size form sofdec header.");
    MWSFSVM_Error((s32)"E08111004 mwPlyStartMemSeamless: handle is invalid.");
    MWSFSVM_Error((s32)"E08111005 mwPlyStartMemSeamless: can't play file type MPV. Use memory file system(MFS).");
}

void mwPlyStartMem(MWPLY_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    void fn_802546A4(s32);
    void mwPlySetLpFlg(void *, s32);
    void mwPlyLinkStm(void *, s32);
    M2C_UNK mwSfdStop(MWPLY_OBJ *);

    void mw_sfd_start_ex(MWPLY_OBJ *);
    void MWSFCRE_SetSupplySj(void *);

    u8 sp8[0x48];
    s32 v;
    struct SJ_OBJ *obj;

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E1122610 mwPlyStartMem: handle is invalid."));
        return;
    }
    if (arg0->prm.mode == 2 || arg0->prm.mode == 6) {
        MWSFSVM_Error((s32) ("E4111701 mwPlyStartMem: can't play file type MPV. Use memory file system(MFS)."));
        return;
    }
    fn_802546A4(1);
    mwPlySetLpFlg(arg0, arg3);
    mwPlyLinkStm(arg0, arg3);
    mwSfdStop(arg0);
    arg0->x538 = arg3;
    arg0->x530 = arg1;
    if ((u32) arg2 == 0xFFFFFFFF) {
        fn_8024C624(arg1, 0x5000, sp8);
        v = ((S802527C0_sp8 *)sp8)->f1C == -1 ? 0 : ((S802527C0_sp8 *)sp8)->f44;
        arg0->x534 = v;
        if (v == 0) {
            MWSFSVM_Error((s32) ("E08111001 failed to get file size form sofdec header."));
            return;
        }
    } else {
        arg0->x534 = arg2;
    }
    obj = arg0->uni_sj;
    SJ_Reset(obj);
    obj = arg0->uni_sj;
    ((Vfn_802527C0_0 *)(*(void **) obj))->f20(obj, 1, &arg0->x530);
    arg0->file_sj = (s32)arg0->uni_sj;
    mw_sfd_start_ex(arg0);
    fn_802546A4(0);
    MWSFCRE_SetSupplySj(arg0);
}

void mwply_StartSj(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK mwSfdStop();
    void mw_sfd_start_ex();
    void fn_802546A4(s32);
    s32 MWSFD_IsEnableHndl(s32 *);

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E1122609 mwply_StartSj: handle is invalid."));
        return;
    }
    fn_802546A4(1);
    mwSfdStop(arg0);
    arg0->file_sj = arg1;
    arg0->x514 = 2;
    arg0->x518 = 0;
    arg0->x51C = 0;
    arg0->x520 = 0;
    mw_sfd_start_ex(arg0);
    fn_802546A4(0);
}

M2C_UNK mwSfdStop(MWPLY_OBJ *arg0);

M2C_UNK mwSfdStop(MWPLY_OBJ *arg0) {
    void mwlSfdSleepDecSvr(void *);
    void MWSST_Stop(s32 *);
    s32 SFD_Stop(void *);
    s32 MWSFLIB_SetErrCode(s32);
    M2C_UNK MWSFSVM_Error(s32, ...);
    void MWSTM_ReqStop(s32);
    s32 LSC_Stop(s32);
    M2C_UNK fn_8024DF08(void *, s32);

    s32 saved;
    struct SJ_OBJ *obj;

    saved = arg0->sfd;
    if (saved != 0) {
        mwlSfdSleepDecSvr(arg0);
        arg0->stat = 0;
        arg0->sfd = 0;
        if (SFD_Stop((void *) saved) != 0) {
            MWSFLIB_SetErrCode(-0x134);
            MWSFSVM_Error((s32) ("E2003 mwSfdStop:can't stop SFD"));
        }
        arg0->sfd = saved;
        MWSST_Stop((s32 *) (&arg0->sst[0]));
        MWSST_Stop((s32 *) (&arg0->sst[1]));
        obj = (void *)arg0->stm;
        arg0->x630 = 0;
        if (obj != 0) {
            MWSTM_ReqStop((s32) obj);
        }
        obj = (void *)arg0->lsc;
        if (obj != 0) {
            LSC_Stop((s32) obj);
        }
        obj = arg0->uni_sj;
        arg0->x538 = 0;
        arg0->x530 = 0;
        arg0->x534 = 0;
        arg0->x53C = 0;
        if (obj != 0) {
            SJ_Reset(obj);
        }
        if (arg0->x644 == 0) {
            arg0->x64C = 0;
            arg0->x648 = 0;
            arg0->x640 = 0;
            arg0->x664 = 0;
            arg0->x660 = -1;
        } else {
            arg0->x64C = 2;
        }
        arg0->x678 = 0;
        fn_8024DF08(arg0, 0);
    }
}

void fn_80252AF8(MWPLY_OBJ *arg0) {
s32 MWSFD_IsEnableHndl(s32 *);
M2C_UNK MWSFSVM_Error(s32,...);
void fn_80254634(void *); void fn_8027D3B8(s32);
extern void *lbl_8046E738[];
extern MWSFD_TRREC lbl_80412F7C;
extern MWSFD_TRREC lbl_80412EA8;

void *p;
p=lbl_8046E738[0];
if(p) { lbl_80412F7C.in.arg[0].val=arg0; ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,&lbl_80412F7C.in); }
if(MWSFD_IsEnableHndl((s32*)arg0)!=1) MWSFSVM_Error((s32)("E5090602 mwPlyRequestStop: handle is invalid."));
else if(arg0->stat!=0 && arg0->x678!=1) {
arg0->x678=1; fn_8027D3B8(arg0->sfd); fn_80254634(arg0); }
p=lbl_8046E738[0];
if(p) ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,&lbl_80412F7C.out);
p=lbl_8046E738[0];
if(p) {lbl_80412EA8.in.arg[0].val=arg0; ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,&lbl_80412EA8.in);}
if(MWSFD_IsEnableHndl((s32*)arg0)!=1) MWSFSVM_Error((s32)("E1122602 mwSfdStop: handle is invalid."));
else {mwSfdStop(arg0);mwPlyLinkStm(arg0,0);arg0->x94=0;LSC_Stop(arg0->lsc);}
p=lbl_8046E738[0];
if(p) ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,&lbl_80412EA8.out);
}

void poolfill_80252228_2(void) {
    MWSFSVM_Error((s32)"E11226041 mwPlyStepFrame; handle is invalid.");
}

void mwPlyPause(MWPLY_OBJ *arg0, s32 arg1) {
s32 MWSFD_IsEnableHndl(s32 *);
s32 MWSFD_GetPauseBdr(void);
s32 MWSFLIB_SetErrCode(s32);
void mwlSfdSleepDecSvr(void *);
void MWSST_Pause(s32 *,s32);
s32 SFD_GetCond(s32,s32,s32 *);
M2C_UNK MWSFSVM_Error(s32,...);
s32 SFD_Pause(s32, s32);

 s32 sp8;
 s32 handle;
 u8 state;
 const char *text;
 if (MWSFD_IsEnableHndl((s32*)arg0) != 1) {
 MWSFSVM_Error((s32)("E1122604 mwPlyPause; handle is invalid.")); return;
 }
 state=arg0->pause_flg;
 if (((s8)state != 0 || arg1 != 0) && ((s8)state != 1 || arg1 != 1)) {
 handle=arg0->sfd;
 if(MWSFD_GetPauseBdr()==1 && arg0->prm.mode==1) {
 if(SFD_GetCond(handle,6,&sp8)==0) {
 if(sp8==1) mwlSfdSleepDecSvr(arg0);
 } else mwlSfdSleepDecSvr(arg0);
 }
 if(SFD_Pause(handle,arg1)!=0) {
 MWSFLIB_SetErrCode(-0x136);
 text="OFF";
 if(arg1==1) text="ON";
 MWSFSVM_Error((s32)("E2007 mwPlyPause; can't pause (%s)"),arg1==1 ? "ON" : "OFF");
 }
 MWSST_Pause((s32*)(&arg0->sst[0]),arg1);
 MWSST_Pause((s32*)(&arg0->sst[1]),arg1);
 arg0->pause_flg=arg1;
 }
}

void poolfill_80252228_1(void) {
    MWSFSVM_Error((s32)"E1110801 mwPlyControlVideoDecoding_ext; handle is invalid.");
}

void mwPlyStartAfs(MWPLY_OBJ *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    void mwPlySetLpFlg(void *, s32);
    void mwPlyLinkStm(void *, s32);
    void mw_sfd_start_ex();
    M2C_UNK mwSfdStop();
    s32 MWSFD_IsEnableHndl(s32 *);
    s32 mwPlyGetInputSj(void *);
    void fn_802546A4(s32);
    s32 ADXF_GetFnameRangeEx(s32, s32, s32, s32, s32, s32);

    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E1122638 mwPlyStartAfs: handle is invalid."));
        return;
    }
    temp_r31 = mwPlyGetInputSj(arg0);
    mwPlySetLpFlg(arg0, 0);
    mwPlyLinkStm(arg0, 0);
    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E1122609 mwply_StartSj: handle is invalid."));
    } else {
        fn_802546A4(1);
        mwSfdStop(arg0);
        arg0->file_sj = temp_r31;
        arg0->x514 = 2;
        arg0->x518 = 0;
        arg0->x51C = 0;
        arg0->x520 = 0;
        mw_sfd_start_ex(arg0);
        fn_802546A4(0);
    }
    if (ADXF_GetFnameRangeEx(arg1, arg2, arg0->x4E8, (s32) &sp10, (s32) &sp8, (s32) &spC) == 0) {
        arg0->x4F4 = sp10;
        arg0->x4F8 = sp8;
        arg0->x4FC = spC;
        arg0->x4F0 = 1;
        return;
    }
    MWSFSVM_Error((s32) ("E211151 ADXF_GetFnameRangeEx() faild."));
}

void fn_80252F08(MWPLY_OBJ *arg0) {
    void MWSFD_SetFlowLimit();
    s32 temp_r5;

    temp_r5 = arg0->rbf_bsize;
    MWSFD_SetFlowLimit(arg0, (s32) (0.8 * temp_r5), temp_r5);
}

void fn_80252F64(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_8027D4B8();

    s32 temp_r0;

    temp_r0 = arg0->stm;
    if (temp_r0 != 0 && MWSTM_GetStat(temp_r0) == 3 && fn_8027D4B8(arg0->sfd) != 0) {
        MWSFSVM_Error((s32) ("E06083101 mwPlyTermSupply: can't term"));
    }
}

void fn_80252FCC(MWPLY_OBJ *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);

    if ((s32) strlen(arg1) > arg0->x4EC) {
        MWSFSVM_Error((s32) ("E211121 filename is longer."));
        strncpy(arg0->x4E8, (s32) arg1, arg0->x4EC);
    } else {
        strcpy((void *)arg0->x4E8, arg1);
    }
}

void mwPlyRequestStop(S80253048 *arg0) {
 M2C_UNK MWSFSVM_Error(s32,...);
 s32 MWSFD_IsEnableHndl(s32 *);
 void fn_80254634(void *);
 void fn_8027D3B8(s32);
 extern void *lbl_8046E738[];
 extern MWSFD_TRREC lbl_80412F7C;

 void **obj;
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 lbl_80412F7C.in.arg[0].val=arg0;
 ((Vfn_80253048_0 *)(*obj))->f24(obj,&lbl_80412F7C.in);
 }
 if(MWSFD_IsEnableHndl((s32 *)arg0)!=1) {
 MWSFSVM_Error((s32)("E5090602 mwPlyRequestStop: handle is invalid."));
 } else if(arg0->f4!=0 && arg0->f678!=1) {
 arg0->f678=1;
 fn_8027D3B8(arg0->f58);
 fn_80254634(arg0);
 }
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 ((Vfn_80253048_0 *)(*obj))->f24(obj,&lbl_80412F7C.out);
 }
}

s32 fn_80253128(s32 arg0) {
    s32 MWSFSVR_IsSvrBdrHndl(s32);
    s32 fn_80254670();
    if (fn_80254670() == 0) {
        return 0;
    }
    return MWSFSVR_IsSvrBdrHndl(arg0) != 0;
}

void fn_80253178(MWPLY_OBJ *arg0, s32 arg1);

void fn_80253178(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);
    SFD_SetCond(arg0->sfd, 6, arg1);
}

void fn_80253188(MWPLY_OBJ *arg0, s32 arg1);

void fn_80253188(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);
    SFD_SetCond(arg0->sfd, 5, arg1);
}

void MWSFD_SetFlowLimit(void *arg0, s32 arg1);

s32 MWSFD_IsEnableHndl(s32 *arg0);

s32 mwPlyGetInputSj(void *arg0);

s32 MWSFSVR_IsSvrBdrHndl(s32 arg0);

void mwlSfdSleepDecSvr(void *arg0);

void fn_80254634(void *arg0);

s32 fn_80254670(void *arg0);

void fn_802546A4(s32 arg0);

void MWSST_StartSj(s32 *arg0);

void MWSST_Stop(s32 *arg0);

void MWSST_Pause(s32 *arg0, s32 arg1);

void MWSST_GetOutVol(s32 *arg0, s32 arg1);

void fn_80254E74(s32 arg0, s32 arg1);

/* the same for the decoded run/level/sign in prm */

s32 fn_80270B80(s32 arg0);

s32 SFD_Pause(s32 arg0, s32 arg1);

s32 fn_8027AF0C(void *arg0);

s32 fn_8027CB58(void *arg0);

s32 SFD_Stop(void *arg0);

void fn_8027D3B8(s32 arg0);

s32 fn_8027D4B8(void *arg0);

s32 SFD_GetCond(s32 arg0, s32 arg1, s32 *arg2);

void poolfill_80252228_6(void) {
    MWSFSVM_Error((s32)"%08x.%08x");
    MWSFSVM_Error((s32)"E407021 mwPlyStartFnameRange: handle is invalid.");
    MWSFSVM_Error((s32)"E407022 mwPlyStartFnameRange: fname is NULL.");
    MWSFSVM_Error((s32)"E7021901 mwPlyStartIpicture: handle is invalid.");
    MWSFSVM_Error((s32)"E7021901 mwPlyStartIpicture: parametar error.");
    MWSFSVM_Error((s32)"E7021901 mwPlyStartIpicture: seekipic_tbl indicates that data is not only I picture.");
    MWSFSVM_Error((s32)"E5090603 mwPlyStopInternalDecodeProcess: handle is invalid.");
}

