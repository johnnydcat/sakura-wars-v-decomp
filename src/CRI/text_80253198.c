/* Functions from 0x80253198 to 0x80253930, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
#include "cri/mwsfd.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8025382C_vt { u8 p0[0x24]; s32 (*f24)(void *,s32,void *); } Vfn_8025382C_vt;
/* S_criProcess8026E334_80253198: first parameter of criProcess8026E334 */
/* MWPLY_OBJ: first parameter of mwPlySetAudioCh, mwPlySetVideoCh */
/* S802532F0: first parameter of MWSFD_GetCond */
#define S802532F0_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S802532F0 { S802532F0_MEMBERS } S802532F0;
/* S80253370: first parameter of fn_80253370 */
#define S80253370_MEMBERS \
    u8 p0[0x63C]; \
    s32 f63C; \
    s32 f640; \
    u8 p644[0x8]; \
    s32 f64C;
typedef struct S80253370 { S80253370_MEMBERS } S80253370;
/* S80253520: first parameter of mwPlyGetTime */
#define S80253520_MEMBERS \
    s32 f0; \
    u8 p4[0x54]; \
    void *f58;
typedef struct S80253520 { S80253520_MEMBERS } S80253520;
/* S8025382C_obj: pointer type inferred from use (tinf): fn_8025382C:obj */
#define S8025382C_obj_MEMBERS \
    void *f0;
typedef struct S8025382C_obj { S8025382C_obj_MEMBERS } S8025382C_obj;
/* S8025382C_sub: pointer type inferred from use (tinf): fn_8025382C:sub */
#define S8025382C_sub_MEMBERS \
    s32 f0; \
    u8 p4[0x10]; \
    struct S8025382C_obj *f14;
typedef struct S8025382C_sub { S8025382C_sub_MEMBERS } S8025382C_sub;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */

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


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_8024D4BC(void *arg0, s32 arg1);

M2C_UNK MWSFLSC_SetFlowLimit(void *arg0, s32 arg1);

M2C_UNK MWSTM_SetFlowLimit(s32 arg0, s32 arg1);

s32 mwPlySfdStart(void *arg0);

void mwPlyPause(void *arg0, s32 arg1);

void poolfill_80253198_6(void) {
    MWSFSVM_Error((s32)"E1122617 mwPlySetAudioSw: handle is invalid.");
    MWSFSVM_Error((s32)"E6042001 mwPlySetVideoSw: handle is invalid.");
}

s32 mwPlyGetSfdHn(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    if ((arg0 == NULL ? 0 : arg0->used) != 1) {
        MWSFSVM_Error((s32) ("E1122640 mwPlyGetSfdHn: handle is invalid."));
        return 0;
    }
    return arg0->sfd;
}

void poolfill_80253198_5(void) {
    MWSFSVM_Error((s32)"E1122639 mwPlyGetAdxtHn: handle is invalid.");
    MWSFSVM_Error((s32)"E202232 mwPlyGetNumDropFrm: handle is invalid.");
    MWSFSVM_Error((s32)"E1122619 mwPlyGetNumSkipDec: handle is invalid.");
    MWSFSVM_Error((s32)"E1122628 mwPlySetBpicSkip mwPlySetPpicSkip: handle is invalid.");
}

void mwPlySetAudioCh(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 SFD_SetAudioCh();

    if ((arg0 == NULL ? 0 : arg0->used) != 1) {
        MWSFSVM_Error((s32) ("E1122616 mwPlySetAudioCh: handle is invalid."));
        return;
    }
    if (SFD_SetAudioCh(arg0->sfd) != 0) {
        MWSFSVM_Error((s32) ("E10911A mwPlySetAudioCh: Invalid ch no."));
    }
}

void poolfill_80253198_4(void) {
    MWSFSVM_Error((s32)"E2080801 mwPlyGetNumAudioCh: handle is invalid.");
}

void mwPlySetVideoCh(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_8027B08C();

    if ((arg0 == NULL ? 0 : arg0->used) != 1) {
        MWSFSVM_Error((s32) ("E2080601 mwPlySetVideoCh: handle is invalid."));
        return;
    }
    if (fn_8027B08C(arg0->sfd) != 0) {
        MWSFSVM_Error((s32) ("E2080602 mwPlySetVideoCh: Invalid ch no."));
    }
}

void MWSFD_SetCond(MWPLY_OBJ *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = arg0->sfd;
    } else {
        var_r3 = 0;
    }
    SFD_SetCond(var_r3, arg1, arg2);
}

void MWSFD_GetCond(S802532F0 *arg0, M2C_UNK arg1, s32 *arg2) {
    M2C_UNK SFD_GetCond(s32, M2C_UNK, s32 *);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = arg0->f58;
    } else {
        var_r3 = 0;
    }
    SFD_GetCond(var_r3, arg1, arg2);
}

s32 MWSFD_GetStmHn(MWPLY_OBJ *arg0) {
    return arg0->stm;
}

void MWSFD_SetFlowLimit(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK MWSFLSC_SetFlowLimit(void *, s32);
    MWSTM_SetFlowLimit(arg0->stm, arg1);
    MWSFLSC_SetFlowLimit(arg0, arg1);
}

s32 MWSFD_IsEnableHndl(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return *arg0;
}

s32 fn_80253370(S80253370 *arg0) {
    s32 mwPlyGetStat();
    s32 var_r3;

    var_r3 = mwPlyGetStat();
    if (((s32) arg0->f63C == 1) && ((s32) arg0->f640 == 1) && ((u32) (arg0->f64C - 2) <= 1U) && ((var_r3 == 1) || (var_r3 == 3))) {
        var_r3 = 2;
    }
    return var_r3;
}

s32 mwPlyGetStat(MWPLY_OBJ *arg0);

void poolfill_80253198_3(void) {
    MWSFSVM_Error((s32)"E2080802 mwPlyGetNumVideoCh: handle is invalid.");
    MWSFSVM_Error((s32)"E1122625 mwPlySetLimitTime: handle is invalid.");
    MWSFSVM_Error((s32)"E5090601 mwPlyGetLimitTime: handle is invalid.");
}

s32 mwPlyGetStat(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFLIB_SetErrCode(s32);
    s32 MWSFSVR_IsMwsstStatError(MWPLY_OBJ *);
    s32 fn_8027E3D0(void *);

    s32 temp;
    s32 mode;

    if ((arg0 == NULL ? 0 : arg0->used) != 1) {
        MWSFLIB_SetErrCode(-0xC);
        MWSFSVM_Error((s32) ("W200401 mwPlyGetStat: handle is invalid"));
        return 0;
    }
    temp = fn_8027E3D0((void *)arg0->sfd);
    if (temp < 0) {
        return 4;
    }
    if (MWSFSVR_IsMwsstStatError(arg0) != 0) {
        return 4;
    }
    mode = arg0->stat;
    if (mode == 2) {
        if (temp == 4 || temp == 6) {
            return 2;
        }
        return 1;
    }
    return mode;
}

void MWSFSET_ExecSetCyclicFrameOutput(MWPLY_OBJ *arg0) {
    s32 SFD_GetFps(void *, s32 *);
    s32 SFD_SetCyclicFrameOutput(void *, s32, s32);
    void SFD_CalcCycleFromFps(s32, s32 *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp_r31;

    temp_r31 = (void *)arg0->sfd;
    if (arg0->x66C == 1) {
        SFD_GetFps(temp_r31, &sp10);
        if (sp10 != -1) {
            SFD_CalcCycleFromFps(sp10, &spC, &sp8);
            SFD_SetCyclicFrameOutput(temp_r31, spC, sp8);
            arg0->x66C = 0;
        }
    }
}

#pragma push

#pragma optimization_level 1 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */

void poolfill_80253198_2(void) {
    MWSFSVM_Error((s32)"E1122644 mwPlySetFrameOutputCycle: handle is invalid.");
    MWSFSVM_Error((s32)"E1122626 mwPlySetSyncMode: handle is invalid.");
    MWSFSVM_Error((s32)"E6020801 syncmode is invalid.");
    MWSFSVM_Error((s32)"E2010802 mwPlyGetSyncMode: handle is invalid.");
    MWSFSVM_Error((s32)"E1122621 mwPlyGetNumDecPool: handle is invalid.");
    MWSFSVM_Error((s32)"E1121601 mwPlyGetNumDecPool");
    MWSFSVM_Error((s32)"E1122620 mwPlyGetNumTotalDec: handle is invalid.");
}

void mwPlyGetTime(S80253520 *arg0, s32 *arg1, s32 *arg2) {
M2C_UNK MWSFSVM_Error(s32,...);
s32 SFD_GetTime(void *,s32 *,s32 *);

void *p;
*arg1=0; *arg2=1;
if((arg0 == NULL ? 0 : arg0->f0)!=1) { MWSFSVM_Error((s32)("E1122603 mwPlyGetTime; handle is invalid.")); return; }
p=arg0->f58;
if(p) {
if(SFD_GetTime(p,arg1,arg2)) {
MWSFLIB_SetErrCode(-0x135);
MWSFSVM_Error((s32)("E200601 mwPlyGetTime; can't get time"));
}
if(*arg1<0) { *arg1=0; *arg2=1; }
}
}
#pragma pop

void mwPlySetOutVol(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    void MWSST_SetOutVol(void *, s32);

    if ((arg0 == NULL ? 0 : arg0->used) != 1) {
        MWSFSVM_Error((s32) ("E1122605 mwPlySetOutVol: handle is invalid."));
        return;
    }
    fn_8024D4BC(arg0, arg1);
    MWSST_SetOutVol(&arg0->sst[0], arg1);
    MWSST_SetOutVol(&arg0->sst[1], arg1);
}

void poolfill_80253198_1(void) {
    MWSFSVM_Error((s32)"E1122606 mwPlyGetOutVol: handle is invalid.");
    MWSFSVM_Error((s32)"E1122607 mwPlySetOutPan: handle is invalid.");
    MWSFSVM_Error((s32)"E1122608 mwPlyGetOutPan: handle is invalid.");
    MWSFSVM_Error((s32)"E1122623 mwPlyGetNumSkipEmptyB: handle is invalid.");
    MWSFSVM_Error((s32)"E1122627 mwPlySetEmptyBpicSkip: handle is invalid.");
}

s32 mwPlyGetInputSj(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    if ((arg0 == NULL ? 0 : arg0->used) != 1) {
        MWSFSVM_Error((s32) ("E1122624 mwPlyGetInputSj: handle is invalid."));
        return 0;
    }
    return arg0->sji;
}

void fn_802536D4(MWPLY_OBJ *arg0, f32 arg1) {
    s32 temp;
    f32 t;
    s32 var;

    temp = arg0->prm.max_bps;
    t = temp / 8 / 2048 * 2048;
    var = t * arg1;
    temp = arg0->rbf_bsize;
    if (var > temp) {
        var = temp;
    }
    MWSTM_SetFlowLimit(arg0->stm, var);
    MWSFLSC_SetFlowLimit(arg0, var);
}

void fn_80253774(s32 arg0) {
    M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);
    SFD_SetCond(0, 0x3D, arg0);
}

s32 fn_80253784(void) {
    M2C_UNK SFD_GetCond(s32, M2C_UNK, s32 *);
    s32 sp8;

    SFD_GetCond(0, 0x3D, &sp8);
    return sp8;
}

s32 MWSFSVR_IsMwsstStatError(MWPLY_OBJ *arg0);
/* MWSFSVR_IsMwsstStatError: two state words (each the head of an object passed to MWSST_GetStat) */

s32 MWSFSVR_IsMwsstStatError(MWPLY_OBJ *arg0) {
    s32 MWSST_GetStat(void *);
    MWSST_OBJ *s0 = &arg0->sst[0];
    MWSST_OBJ *s1;
    if (s0->used == 1 && MWSST_GetStat(s0) == 4) {
        return 1;
    }
    s1 = &arg0->sst[1];
    if (s1->used == 1 && MWSST_GetStat(s1) == 4) {
        return 1;
    }
    return 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_8025382C(MWPLY_OBJ *arg0) {
 s32 fn_8027E3D0(void *);
 s32 MWSST_GetStat(void *);
 void mwPlyPause(void *,s32);
 void MWSST_Pause(s32 *,s32);
 S8025382C_sub *sub;
 S8025382C_obj *obj;
 Vfn_8025382C_vt *vt;
 if(fn_8027E3D0((void *)arg0->sfd)!=3)return;
 sub=(S8025382C_sub *)(&arg0->sst[0]);
 if(sub->f0==1 && MWSST_GetStat(sub)!=2) {
 obj=sub->f14; vt=obj->f0;
 if(vt->f24(obj,1,vt)!=0)return;
 }
 sub=(S8025382C_sub *)(&arg0->sst[1]);
 if(sub->f0==1 && MWSST_GetStat(sub)!=2) {
 obj=sub->f14; vt=obj->f0;
 if(vt->f24(obj,1,vt)!=0)return;
 }
 mwPlySfdStart(arg0);
 if((s8)arg0->pause_flg==0)mwPlyPause(arg0,0);
 if((s8)arg0->pause_flg==0) {
 MWSST_Pause((s32*)(&arg0->sst[0]),0);
 MWSST_Pause((s32*)(&arg0->sst[1]),0);
 }
}

s32 MWSST_GetStat(void *arg0_);

void MWSST_Pause(s32 *arg0, s32 arg1);

void MWSST_SetOutVol(void *arg0_, s32 arg1);

/* the same for the decoded run/level/sign in prm */

s32 SFD_SetAudioCh(s32 arg0, s32 arg1);

s32 fn_8027B08C(s32 arg0, s32 arg1);

s32 fn_8027E3D0(void *arg0);

s32 SFD_GetCond(s32 arg0, s32 arg1, s32 *arg2);

s32 SFD_GetTime(void *arg0, s32 *arg1, s32 *arg2);

s32 SFD_GetFps(void *arg0, s32 *arg1);

s32 SFD_SetCyclicFrameOutput(void *arg0, s32 arg1, s32 arg2);

void SFD_CalcCycleFromFps(s32 arg0, s32 *arg1, s32 *arg2);

void poolfill_80253198_7(void) {
    MWSFSVM_Error((s32)"E202191 mwPlyGetPlyInf: handle is invalid.");
    MWSFSVM_Error((s32)"E1122643 mwPlyGetFlowInf: handle is invalid.");
    MWSFSVM_Error((s32)"E302251 mwPlySetSpeedRational: handle is invalid.");
    MWSFSVM_Error((s32)"E302251 mwPlySetSpeed: handle is invalid.");
    MWSFSVM_Error((s32)"E211051 mwPlySetFloatSpeed: handle is invalid.");
    MWSFSVM_Error((s32)"E5060801 mwPlySetUpdateTimeAuto: handle is invalid.");
}

