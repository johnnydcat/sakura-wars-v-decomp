/* Functions from 0x80253198 to 0x80253930, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/S8024D4BC.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VcriProcess8026E334_vt { u8 p0[0x3C]; void (*f3C)(void *, s32, s32, s32 *); } VcriProcess8026E334_vt;
typedef struct Vfn_8025382C_vt { u8 p0[0x24]; s32 (*f24)(void *,s32,void *); } Vfn_8025382C_vt;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_80253198: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80253198_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct S_criProcess8026E334_vt *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80253198 { S_criProcess8026E334_80253198_MEMBERS } S_criProcess8026E334_80253198;
/* S802531F0: first parameter of mwPlySetAudioCh, mwPlySetVideoCh */
#define S802531F0_MEMBERS \
    s32 f0; \
    u8 p4[0x54]; \
    s32 f58;
typedef struct S802531F0 { S802531F0_MEMBERS } S802531F0;
/* S802532F0: first parameter of fn_802532F0 */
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
/* S802533D8: first parameter of mwPlyGetStat, fn_802537B4 */
#define S802533D8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x50]; \
    void *f58; \
    u8 p5C[0x57C]; \
    s32 f5D8; \
    u8 p5DC[0x24]; \
    s32 f600;
typedef struct S802533D8 { S802533D8_MEMBERS } S802533D8;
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
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"

s32 fn_8027E748(s32, s32);

s32 MWSFLIB_SetErrCode(s32);
M2C_UNK MWSFSVM_Error(s32, ...);
M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_8024D4BC(void *arg0, s32 arg1);

M2C_UNK fn_8024DEF4(void *arg0, s32 arg1);

M2C_UNK fn_8024E82C(s32 arg0, s32 arg1);

s32 mwPlySfdStart(void *arg0);

void mwPlyPause(void *arg0, s32 arg1);

void poolfill_80253198_6(void) {
    MWSFSVM_Error((s32)"E1122617 mwPlySetAudioSw: handle is invalid.");
    MWSFSVM_Error((s32)"E6042001 mwPlySetVideoSw: handle is invalid.");
}

s32 mwPlyGetSfdHn(S8024BC74 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    if ((arg0 == NULL ? 0 : arg0->f0) != 1) {
        MWSFSVM_Error((s32) ("E1122640 mwPlyGetSfdHn: handle is invalid."));
        return 0;
    }
    return arg0->f58;
}

void poolfill_80253198_5(void) {
    MWSFSVM_Error((s32)"E1122639 mwPlyGetAdxtHn: handle is invalid.");
    MWSFSVM_Error((s32)"E202232 mwPlyGetNumDropFrm: handle is invalid.");
    MWSFSVM_Error((s32)"E1122619 mwPlyGetNumSkipDec: handle is invalid.");
    MWSFSVM_Error((s32)"E1122628 mwPlySetBpicSkip mwPlySetPpicSkip: handle is invalid.");
}

void mwPlySetAudioCh(S802531F0 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_8027B024();

    if ((arg0 == NULL ? 0 : arg0->f0) != 1) {
        MWSFSVM_Error((s32) ("E1122616 mwPlySetAudioCh: handle is invalid."));
        return;
    }
    if (fn_8027B024(arg0->f58) != 0) {
        MWSFSVM_Error((s32) ("E10911A mwPlySetAudioCh: Invalid ch no."));
    }
}

void poolfill_80253198_4(void) {
    MWSFSVM_Error((s32)"E2080801 mwPlyGetNumAudioCh: handle is invalid.");
}

void mwPlySetVideoCh(S802531F0 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_8027B08C();

    if ((arg0 == NULL ? 0 : arg0->f0) != 1) {
        MWSFSVM_Error((s32) ("E2080601 mwPlySetVideoCh: handle is invalid."));
        return;
    }
    if (fn_8027B08C(arg0->f58) != 0) {
        MWSFSVM_Error((s32) ("E2080602 mwPlySetVideoCh: Invalid ch no."));
    }
}

void MWSFD_SetCond(S8024BC74 *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = arg0->f58;
    } else {
        var_r3 = 0;
    }
    SFD_SetCond(var_r3, arg1, arg2);
}

void fn_802532F0(S802532F0 *arg0, M2C_UNK arg1, s32 *arg2) {
    M2C_UNK SFD_GetCond(s32, M2C_UNK, s32 *);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = arg0->f58;
    } else {
        var_r3 = 0;
    }
    SFD_GetCond(var_r3, arg1, arg2);
}

s32 fn_80253308(S8024BC74 *arg0) {
    return arg0->f5C;
}

void MWSFD_SetFlowLimit(S8024BC74 *arg0, s32 arg1) {
    M2C_UNK fn_8024DEF4(void *, s32);
    fn_8024E82C(arg0->f5C, arg1);
    fn_8024DEF4(arg0, arg1);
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

s32 mwPlyGetStat(S802533D8 *arg0);

void poolfill_80253198_3(void) {
    MWSFSVM_Error((s32)"E2080802 mwPlyGetNumVideoCh: handle is invalid.");
    MWSFSVM_Error((s32)"E1122625 mwPlySetLimitTime: handle is invalid.");
    MWSFSVM_Error((s32)"E5090601 mwPlyGetLimitTime: handle is invalid.");
}

s32 mwPlyGetStat(S802533D8 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFLIB_SetErrCode(s32);
    s32 fn_802537B4(void *);
    s32 fn_8027E3D0(void *);

    s32 temp;
    s32 mode;

    if ((arg0 == NULL ? 0 : arg0->f0) != 1) {
        MWSFLIB_SetErrCode(-0xC);
        MWSFSVM_Error((s32) ("W200401 mwPlyGetStat: handle is invalid"));
        return 0;
    }
    temp = fn_8027E3D0(arg0->f58);
    if (temp < 0) {
        return 4;
    }
    if (fn_802537B4(arg0) != 0) {
        return 4;
    }
    mode = arg0->f4;
    if (mode == 2) {
        if (temp == 4 || temp == 6) {
            return 2;
        }
        return 1;
    }
    return mode;
}

void fn_802534A4(S8024BC74 *arg0) {
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8028030C(void *, s32, s32);
    void fn_80280434(s32, s32 *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp_r31;

    temp_r31 = (void *)arg0->f58;
    if (arg0->f66C == 1) {
        fn_8027FE28(temp_r31, &sp10);
        if (sp10 != -1) {
            fn_80280434(sp10, &spC, &sp8);
            fn_8028030C(temp_r31, spC, sp8);
            arg0->f66C = 0;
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
s32 fn_8027F204(void *,s32 *,s32 *);

void *p;
*arg1=0; *arg2=1;
if((arg0 == NULL ? 0 : arg0->f0)!=1) { MWSFSVM_Error((s32)("E1122603 mwPlyGetTime; handle is invalid.")); return; }
p=arg0->f58;
if(p) {
if(fn_8027F204(p,arg1,arg2)) {
MWSFLIB_SetErrCode(-0x135);
MWSFSVM_Error((s32)("E200601 mwPlyGetTime; can't get time"));
}
if(*arg1<0) { *arg1=0; *arg2=1; }
}
}
#pragma pop

void mwPlySetOutVol(S8024D4BC *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    void MWSST_SetOutVol(void *, s32);

    if ((arg0 == NULL ? 0 : arg0->f0) != 1) {
        MWSFSVM_Error((s32) ("E1122605 mwPlySetOutVol: handle is invalid."));
        return;
    }
    fn_8024D4BC(arg0, arg1);
    MWSST_SetOutVol((char *) arg0 + 0x5D8, arg1);
    MWSST_SetOutVol((char *) arg0 + 0x600, arg1);
}

void poolfill_80253198_1(void) {
    MWSFSVM_Error((s32)"E1122606 mwPlyGetOutVol: handle is invalid.");
    MWSFSVM_Error((s32)"E1122607 mwPlySetOutPan: handle is invalid.");
    MWSFSVM_Error((s32)"E1122608 mwPlyGetOutPan: handle is invalid.");
    MWSFSVM_Error((s32)"E1122623 mwPlyGetNumSkipEmptyB: handle is invalid.");
    MWSFSVM_Error((s32)"E1122627 mwPlySetEmptyBpicSkip: handle is invalid.");
}

s32 mwPlyGetInputSj(S8024BC74 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    if ((arg0 == NULL ? 0 : arg0->f0) != 1) {
        MWSFSVM_Error((s32) ("E1122624 mwPlyGetInputSj: handle is invalid."));
        return 0;
    }
    return arg0->f504;
}

void fn_802536D4(S8024BC74 *arg0, f32 arg1) {
    s32 temp;
    f32 t;
    s32 var;

    temp = arg0->fC;
    t = temp / 8 / 2048 * 2048;
    var = t * arg1;
    temp = arg0->f50C;
    if (var > temp) {
        var = temp;
    }
    fn_8024E82C(arg0->f5C, var);
    fn_8024DEF4(arg0, var);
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

s32 fn_802537B4(void *arg0);
/* fn_802537B4: two state words (each the head of an object passed to MWSST_GetStat) */
typedef struct V_802537B4 { u8 p0[0x5D8]; s32 f5D8; u8 p5DC[0x24]; s32 f600; } V_802537B4;

s32 fn_802537B4(void *arg0) {
    s32 MWSST_GetStat(void *);
    if (((V_802537B4 *)arg0)->f5D8 == 1 && MWSST_GetStat(&((V_802537B4 *)arg0)->f5D8) == 4) {
        return 1;
    }
    if (((V_802537B4 *)arg0)->f600 == 1 && MWSST_GetStat(&((V_802537B4 *)arg0)->f600) == 4) {
        return 1;
    }
    return 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_8025382C(S8024BC74 *arg0) {
 s32 fn_8027E3D0(void *);
 s32 MWSST_GetStat(void *);
 void mwPlyPause(void *,s32);
 void MWSST_Pause(s32 *,s32);
 S8025382C_sub *sub;
 S8025382C_obj *obj;
 void *vt;
 if(fn_8027E3D0((void *)arg0->f58)!=3)return;
 sub=(S8025382C_sub *)((u8*)arg0+0x5D8);
 if(sub->f0==1 && MWSST_GetStat(sub)!=2) {
 obj=sub->f14; vt=obj->f0;
 if(((Vfn_8025382C_vt *)vt)->f24(obj,1,vt)!=0)return;
 }
 sub=(S8025382C_sub *)((u8*)arg0+0x600);
 if(sub->f0==1 && MWSST_GetStat(sub)!=2) {
 obj=sub->f14; vt=obj->f0;
 if(((Vfn_8025382C_vt *)vt)->f24(obj,1,vt)!=0)return;
 }
 mwPlySfdStart(arg0);
 if((s8)arg0->f92==0)mwPlyPause(arg0,0);
 if((s8)arg0->f92==0) {
 MWSST_Pause((s32*)((u8*)arg0+0x5D8),0);
 MWSST_Pause((s32*)((u8*)arg0+0x600),0);
 }
}

s32 MWSST_GetStat(void *arg0_);

void MWSST_Pause(s32 *arg0, s32 arg1);

void MWSST_SetOutVol(void *arg0_, s32 arg1);

/* the same for the decoded run/level/sign in prm */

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
    S_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80253198 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80253198 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((VcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80253198 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_80253198 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80253198 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80253198 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80253198 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80253198 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80253198 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    S_criProcess8026E334_vt *vt;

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
    cur = ((S_criProcess8026E334_80253198 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_80253198 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80253198 *)arg0)->f20AC;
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

s32 fn_8027B024(s32 arg0, s32 arg1);

s32 fn_8027B08C(s32 arg0, s32 arg1);

s32 fn_8027E3D0(void *arg0);

s32 SFD_GetCond(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_8027F204(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027FE28(void *arg0, s32 *arg1);

s32 fn_8028030C(void *arg0, s32 arg1, s32 arg2);

void fn_80280434(s32 arg0, s32 *arg1, s32 *arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

void poolfill_80253198_7(void) {
    MWSFSVM_Error((s32)"E202191 mwPlyGetPlyInf: handle is invalid.");
    MWSFSVM_Error((s32)"E1122643 mwPlyGetFlowInf: handle is invalid.");
    MWSFSVM_Error((s32)"E302251 mwPlySetSpeedRational: handle is invalid.");
    MWSFSVM_Error((s32)"E302251 mwPlySetSpeed: handle is invalid.");
    MWSFSVM_Error((s32)"E211051 mwPlySetFloatSpeed: handle is invalid.");
    MWSFSVM_Error((s32)"E5060801 mwPlySetUpdateTimeAuto: handle is invalid.");
}

