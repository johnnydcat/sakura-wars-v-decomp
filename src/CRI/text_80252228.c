/* Functions from 0x80252228 to 0x80253198, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80253048_0 { u8 p0[0x24]; void (*f24)(void *,void *); } Vfn_80253048_0;
typedef struct Vfn_80252AF8_0 { u8 p0[0x24]; void (*f24)(void*,u8*); } Vfn_80252AF8_0;
typedef struct Vfn_802529CC_0 { u8 p0[0x14]; s32 (*f14)(void *); } Vfn_802529CC_0;
typedef struct Vfn_802527C0_0 { u8 p0[0x14]; void (*f14)(void *); u8 p18[0x8]; void (*f20)(void *, s32, void *); } Vfn_802527C0_0;
typedef struct Vfn_80252708_0 { u8 p0[0x24]; void (*f24)(void *, void *); } Vfn_80252708_0;
typedef struct Vfn_80252554_0 { u8 p0[0x24]; void (*f24)(void *, u8 *); } Vfn_80252554_0;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_80252228: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80252228_MEMBERS \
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
typedef struct S_criProcess8026E334_80252228 { S_criProcess8026E334_80252228_MEMBERS } S_criProcess8026E334_80252228;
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
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x34]; \
    void (*f3C)(void *, s32, s32, s32 *); \
    u8 p40[0x4]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80412808 T_lbl_80412808;
typedef struct T_lbl_804128DC T_lbl_804128DC;
typedef struct T_lbl_80412F7C T_lbl_80412F7C;
typedef struct T_lbl_80412EA8 T_lbl_80412EA8;
#define T_lbl_80412808_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    s32 f18;
struct T_lbl_80412808 { T_lbl_80412808_MEMBERS };
#define T_lbl_804128DC_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u8 p1C[0x8]; \
    s32 *f24;
struct T_lbl_804128DC { T_lbl_804128DC_MEMBERS };
#define T_lbl_80412F7C_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80412F7C { T_lbl_80412F7C_MEMBERS };
#define T_lbl_80412EA8_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80412EA8 { T_lbl_80412EA8_MEMBERS };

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

M2C_UNK strcpy(void *dst, void *src);
s32 strncpy(s32 dst, s32 src, s32 n);

s32 ADXF_GetFnameRangeEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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

s32 mwPlySfdStart(S8024BC74 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK MWSFLIB_SetErrCode();
    s32 fn_8027CB58();

    if (fn_8027CB58(arg0->f58) != 0) {
        MWSFLIB_SetErrCode(-0x133);
        MWSFSVM_Error((s32) ("E20010703G mwPlySfdStart"));
        return -0x133;
    }
    return 0;
}

void poolfill_80252228_4(void) {
    MWSFSVM_Error((s32)"E10821A : Invalid value of SFD_GetPaStat : %d");
}

void fn_8025227C(S8024BC74 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_8027D4B8();

    if (fn_8027D4B8(arg0->f58) != 0) {
        MWSFSVM_Error((s32) ("E06083101 mwPlyTermSupply: can't term"));
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

/* unit-local structs (m2 fork A) */
#define N_fn_802522BC_arg0_MEMBERS \
    u8 p0[0x680]; \
    void (*f680)(s32);
typedef struct N_fn_802522BC_arg0 { N_fn_802522BC_arg0_MEMBERS } N_fn_802522BC_arg0;
void mw_sfd_start_ex(S8024BC74 *arg0) {
 void *MWSFLIB_GetLibWorkPtr(void); void fn_80254E74(s32,s32);
 s32 fn_80270B80(s32); s32 fn_8027AF0C(void *);
 s32 SFD_GetCond(s32,s32,s32*); s32 SFD_Pause(s32,s32);
 void mwlSfdSleepDecSvr(void*); void MWSST_StartSj(s32*); void MWSST_Pause(s32*,s32); void MWSST_GetOutVol(s32*,s32);
 void fn_80253178(S8024BC74 *,s32); void fn_80253188(S8024BC74 *,s32);

 s32 sp8; s32 state; s32 handle; u8 old; void (*callback)(s32);
 MWSFLIB_GetLibWorkPtr(); arg0->f678=0; fn_8024DF08(arg0,0);
 if(arg0->f58!=0) {
 if(MWSFCRE_ResetSfdHn(arg0)) {MWSFSVM_Error((s32)("E0203263 mw_sfd_start_ex: RESET failed."));return;}
 fn_80254E74((s32)arg0,0);fn_80254E74((s32)arg0,1);fn_8024ED58(arg0);
 if(fn_8024ECB0(arg0)){MWSFSVM_Error((s32)("E201213 mw_sfd_start_ex: can't set AddInfSJ"));return;}
 fn_8024ED3C(arg0);fn_8024C8CC(arg0);
 }
 callback=((N_fn_802522BC_arg0 *)arg0)->f680;if(callback)callback(arg0->f67C);
 arg0->f684=-1;arg0->f688=-1;arg0->f68C=-1;
 arg0->f9C=0;arg0->fA0=0;
 if((s32)arg0->f90==1){
 if(fn_80270B80(arg0->f58))MWSFSVM_Error((s32)("E08031101 mwPlyStartXX: can't link stream"));
 MWSST_GetOutVol((s32*)((u8*)arg0+0x5D8),1);MWSST_GetOutVol((s32*)((u8*)arg0+0x600),1);
 }
 if(fn_8027AF0C((void *)arg0->f58)) {MWSFLIB_SetErrCode(-0x137);MWSFSVM_Error((s32)"E20010703F mwPlySfdStandby");}
 old=arg0->f92; state=(s8)old;
 if((s8)old!=0 || state!=0){
 handle=arg0->f58;
 if(MWSFD_GetPauseBdr()==1 && arg0->f8==1){
 if(SFD_GetCond(handle,6,&sp8)==0){if(sp8==1)mwlSfdSleepDecSvr(arg0);}else mwlSfdSleepDecSvr(arg0);
 }
 if(SFD_Pause(handle,state)){MWSFLIB_SetErrCode(-0x136);MWSFSVM_Error((s32)("E2007 mwPlyPause; can't pause (%s)"),state==1?"ON":"OFF");}
 MWSST_Pause((s32*)((u8*)arg0+0x5D8),state);MWSST_Pause((s32*)((u8*)arg0+0x600),state);
 arg0->f92=state;
 }
 MWSST_Pause((s32*)((u8*)arg0+0x5D8),1);MWSST_Pause((s32*)((u8*)arg0+0x600),1);
 MWSST_StartSj((s32*)((u8*)arg0+0x5D8));MWSST_StartSj((s32*)((u8*)arg0+0x600));
 fn_80253178(arg0,arg0->f8C);fn_80253188(arg0,arg0->f88);
 arg0->fA4=0;arg0->f91=0;arg0->f4=1;arg0->f638=0;
}
#pragma global_optimizer reset

void mwPlyStartFname(S8024BC74 *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    void fn_802546A4(s32);
    void mwPlySetLpFlg(void *, s32);
    void mwPlyLinkStm(void *, s32);
    M2C_UNK mwSfdStop(S8024BC74 *);
    void mw_sfd_start_ex(S8024BC74 *);
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    extern void *lbl_8046E738[];
    extern u8 lbl_80412808[];

    void **obj;

    obj = lbl_8046E738[0];
    if (obj != NULL) {
        ((T_lbl_80412808 *)lbl_80412808)->fC = arg0;
        ((T_lbl_80412808 *)lbl_80412808)->f18 = (s32) arg1;
        ((Vfn_80252554_0 *)(*obj))->f24(obj, lbl_80412808 + 4);
    }
    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E1122601 mwPlyStartFname: handle is invalid."));
    } else if (arg1 == 0) {
        MWSFSVM_Error((s32) ("E10915C mwPlyStartFname: fname is NULL."));
    } else if (arg0->f8 != 0xA) {
        fn_802546A4(1);
        mwPlySetLpFlg(arg0, 0);
        mwPlyLinkStm(arg0, 0);
        arg0->f500 = arg0->f504;
        mwSfdStop(arg0);
        mw_sfd_start_ex(arg0);
        fn_802546A4(0);
        if ((s32) strlen(arg1) > arg0->f4EC) {
            MWSFSVM_Error((s32) ("E211121 filename is longer."));
            strncpy(arg0->f4E8, (s32) arg1, arg0->f4EC);
        } else {
            strcpy((void *)arg0->f4E8, arg1);
        }
        arg0->f4F4 = 0;
        arg0->f4F8 = 0;
        arg0->f4FC = 0xFFFFF;
        arg0->f4F0 = 1;
        fn_8024E8F4(arg0, 0, -1);
        fn_8024E8F8(arg0, 0, -1);
    }
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        ((Vfn_80252554_0 *)(*obj))->f24(obj, lbl_80412808 + 0x6C);
    }
}

void fn_80252708(s32 arg0, s32 arg1, s32 arg2) {
    void mwPlyStartMem();
    extern void *lbl_8046E738[];
    extern u8 lbl_804128DC[];
    s32 sp8;
    void **obj;

    sp8 = arg2;
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        ((T_lbl_804128DC *)lbl_804128DC)->fC = arg0;
        ((T_lbl_804128DC *)lbl_804128DC)->f18 = arg1;
        ((T_lbl_804128DC *)lbl_804128DC)->f24 = &sp8;
        ((Vfn_80252708_0 *)(*obj))->f24(obj, lbl_804128DC + 4);
    }
    mwPlyStartMem(arg0, arg1, sp8, 0);
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        ((Vfn_80252708_0 *)(*obj))->f24(obj, lbl_804128DC + 0x6C);
    }
}

void mwPlyStartMem(S8024BC74 *arg0, s32 arg1, s32 arg2, s32 arg3);

void poolfill_80252228_3(void) {
    MWSFSVM_Error((s32)"E08111003 memory entry is over 16.");
    MWSFSVM_Error((s32)"E08111002 failed to get file size form sofdec header.");
    MWSFSVM_Error((s32)"E08111004 mwPlyStartMemSeamless: handle is invalid.");
    MWSFSVM_Error((s32)"E08111005 mwPlyStartMemSeamless: can't play file type MPV. Use memory file system(MFS).");
}

void mwPlyStartMem(S8024BC74 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    void fn_802546A4(s32);
    void mwPlySetLpFlg(void *, s32);
    void mwPlyLinkStm(void *, s32);
    M2C_UNK mwSfdStop(S8024BC74 *);

    void mw_sfd_start_ex(S8024BC74 *);
    void MWSFCRE_SetSupplySj(void *);

    u8 sp8[0x48];
    s32 v;
    void *obj;

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E1122610 mwPlyStartMem: handle is invalid."));
        return;
    }
    if (arg0->f8 == 2 || arg0->f8 == 6) {
        MWSFSVM_Error((s32) ("E4111701 mwPlyStartMem: can't play file type MPV. Use memory file system(MFS)."));
        return;
    }
    fn_802546A4(1);
    mwPlySetLpFlg(arg0, arg3);
    mwPlyLinkStm(arg0, arg3);
    mwSfdStop(arg0);
    arg0->f538 = arg3;
    arg0->f530 = arg1;
    if ((u32) arg2 == 0xFFFFFFFF) {
        fn_8024C624(arg1, 0x5000, sp8);
        v = ((S802527C0_sp8 *)sp8)->f1C == -1 ? 0 : ((S802527C0_sp8 *)sp8)->f44;
        arg0->f534 = v;
        if (v == 0) {
            MWSFSVM_Error((s32) ("E08111001 failed to get file size form sofdec header."));
            return;
        }
    } else {
        arg0->f534 = arg2;
    }
    obj = arg0->f524;
    ((Vfn_802527C0_0 *)(*(void **) obj))->f14(obj);
    obj = arg0->f524;
    ((Vfn_802527C0_0 *)(*(void **) obj))->f20(obj, 1, (u8 *) arg0 + 0x530);
    arg0->f500 = (s32)arg0->f524;
    mw_sfd_start_ex(arg0);
    fn_802546A4(0);
    MWSFCRE_SetSupplySj(arg0);
}

void mwply_StartSj(S8024BC74 *arg0, s32 arg1) {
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
    arg0->f500 = arg1;
    arg0->f514 = 2;
    arg0->f518 = 0;
    arg0->f51C = 0;
    arg0->f520 = 0;
    mw_sfd_start_ex(arg0);
    fn_802546A4(0);
}

M2C_UNK mwSfdStop(S8024BC74 *arg0);

M2C_UNK mwSfdStop(S8024BC74 *arg0) {
    void mwlSfdSleepDecSvr(void *);
    void MWSST_Stop(s32 *);
    s32 SFD_Stop(void *);
    s32 MWSFLIB_SetErrCode(s32);
    M2C_UNK MWSFSVM_Error(s32, ...);
    void MWSTM_ReqStop(s32);
    s32 LSC_Stop(s32);
    M2C_UNK fn_8024DF08(void *, s32);

    s32 saved;
    void *obj;

    saved = arg0->f58;
    if (saved != 0) {
        mwlSfdSleepDecSvr(arg0);
        arg0->f4 = 0;
        arg0->f58 = 0;
        if (SFD_Stop((void *) saved) != 0) {
            MWSFLIB_SetErrCode(-0x134);
            MWSFSVM_Error((s32) ("E2003 mwSfdStop:can't stop SFD"));
        }
        arg0->f58 = saved;
        MWSST_Stop((s32 *) ((u8 *) arg0 + 0x5D8));
        MWSST_Stop((s32 *) ((u8 *) arg0 + 0x600));
        obj = (void *)arg0->f5C;
        arg0->f630 = 0;
        if (obj != 0) {
            MWSTM_ReqStop((s32) obj);
        }
        obj = (void *)arg0->f64;
        if (obj != 0) {
            LSC_Stop((s32) obj);
        }
        obj = arg0->f524;
        arg0->f538 = 0;
        arg0->f530 = 0;
        arg0->f534 = 0;
        arg0->f53C = 0;
        if (obj != 0) {
            ((Vfn_802529CC_0 *)(*(void **) obj))->f14(obj);
        }
        if (arg0->f644 == 0) {
            arg0->f64C = 0;
            arg0->f648 = 0;
            arg0->f640 = 0;
            arg0->f664 = 0;
            arg0->f660 = -1;
        } else {
            arg0->f64C = 2;
        }
        arg0->f678 = 0;
        fn_8024DF08(arg0, 0);
    }
}

void fn_80252AF8(S8024BC74 *arg0) {
s32 MWSFD_IsEnableHndl(s32 *);
M2C_UNK MWSFSVM_Error(s32,...);
void fn_80254634(void *); void fn_8027D3B8(s32);
extern void *lbl_8046E738[];
extern u8 lbl_80412F7C[];
extern u8 lbl_80412EA8[];

void *p;
p=lbl_8046E738[0];
if(p) { ((T_lbl_80412F7C *)lbl_80412F7C)->fC=arg0; ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,lbl_80412F7C+4); }
if(MWSFD_IsEnableHndl((s32*)arg0)!=1) MWSFSVM_Error((s32)("E5090602 mwPlyRequestStop: handle is invalid."));
else if(arg0->f4!=0 && arg0->f678!=1) {
arg0->f678=1; fn_8027D3B8(arg0->f58); fn_80254634(arg0); }
p=lbl_8046E738[0];
if(p) ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,lbl_80412F7C+0x6C);
p=lbl_8046E738[0];
if(p) {((T_lbl_80412EA8 *)lbl_80412EA8)->fC=arg0; ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,lbl_80412EA8+4);}
if(MWSFD_IsEnableHndl((s32*)arg0)!=1) MWSFSVM_Error((s32)("E1122602 mwSfdStop: handle is invalid."));
else {mwSfdStop(arg0);mwPlyLinkStm(arg0,0);arg0->f94=0;LSC_Stop(arg0->f64);}
p=lbl_8046E738[0];
if(p) ((Vfn_80252AF8_0 *)(*(void**)p))->f24(p,lbl_80412EA8+0x6C);
}

void poolfill_80252228_2(void) {
    MWSFSVM_Error((s32)"E11226041 mwPlyStepFrame; handle is invalid.");
}

void mwPlyPause(S8024BC74 *arg0, s32 arg1) {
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
 state=arg0->f92;
 if (((s8)state != 0 || arg1 != 0) && ((s8)state != 1 || arg1 != 1)) {
 handle=arg0->f58;
 if(MWSFD_GetPauseBdr()==1 && arg0->f8==1) {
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
 MWSST_Pause((s32*)((u8*)arg0+0x5D8),arg1);
 MWSST_Pause((s32*)((u8*)arg0+0x600),arg1);
 arg0->f92=arg1;
 }
}

void poolfill_80252228_1(void) {
    MWSFSVM_Error((s32)"E1110801 mwPlyControlVideoDecoding_ext; handle is invalid.");
}

void mwPlyStartAfs(S8024BC74 *arg0, s32 arg1, s32 arg2) {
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
        arg0->f500 = temp_r31;
        arg0->f514 = 2;
        arg0->f518 = 0;
        arg0->f51C = 0;
        arg0->f520 = 0;
        mw_sfd_start_ex(arg0);
        fn_802546A4(0);
    }
    if (ADXF_GetFnameRangeEx(arg1, arg2, arg0->f4E8, (s32) &sp10, (s32) &sp8, (s32) &spC) == 0) {
        arg0->f4F4 = sp10;
        arg0->f4F8 = sp8;
        arg0->f4FC = spC;
        arg0->f4F0 = 1;
        return;
    }
    MWSFSVM_Error((s32) ("E211151 ADXF_GetFnameRangeEx() faild."));
}

void fn_80252F08(S8024BC74 *arg0) {
    void MWSFD_SetFlowLimit();
    s32 temp_r5;

    temp_r5 = arg0->f50C;
    MWSFD_SetFlowLimit(arg0, (s32) (0.8 * temp_r5), temp_r5);
}

void fn_80252F64(S8024BC74 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_8027D4B8();

    s32 temp_r0;

    temp_r0 = arg0->f5C;
    if (temp_r0 != 0 && MWSTM_GetStat(temp_r0) == 3 && fn_8027D4B8(arg0->f58) != 0) {
        MWSFSVM_Error((s32) ("E06083101 mwPlyTermSupply: can't term"));
    }
}

void fn_80252FCC(S8024BC74 *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);

    if ((s32) strlen(arg1) > arg0->f4EC) {
        MWSFSVM_Error((s32) ("E211121 filename is longer."));
        strncpy(arg0->f4E8, (s32) arg1, arg0->f4EC);
    } else {
        strcpy((void *)arg0->f4E8, arg1);
    }
}

void mwPlyRequestStop(S80253048 *arg0) {
 M2C_UNK MWSFSVM_Error(s32,...);
 s32 MWSFD_IsEnableHndl(s32 *);
 void fn_80254634(void *);
 void fn_8027D3B8(s32);
 extern void *lbl_8046E738[];
 extern u8 lbl_80412F7C[];

 void **obj;
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 ((T_lbl_80412F7C *)lbl_80412F7C)->fC=arg0;
 ((Vfn_80253048_0 *)(*obj))->f24(obj,lbl_80412F7C+4);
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
 ((Vfn_80253048_0 *)(*obj))->f24(obj,lbl_80412F7C+0x6C);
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

void fn_80253178(S8024BC74 *arg0, s32 arg1);

void fn_80253178(S8024BC74 *arg0, s32 arg1) {
    M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);
    SFD_SetCond(arg0->f58, 6, arg1);
}

void fn_80253188(S8024BC74 *arg0, s32 arg1);

void fn_80253188(S8024BC74 *arg0, s32 arg1) {
    M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);
    SFD_SetCond(arg0->f58, 5, arg1);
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
    vt = ((S_criProcess8026E334_80252228 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80252228 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    vt->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80252228 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_80252228 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80252228 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80252228 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80252228 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80252228 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80252228 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    cur = ((S_criProcess8026E334_80252228 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_80252228 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80252228 *)arg0)->f20AC;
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

s32 fn_80270B80(s32 arg0);

s32 SFD_Pause(s32 arg0, s32 arg1);

s32 fn_8027AF0C(void *arg0);

s32 fn_8027CB58(void *arg0);

s32 SFD_Stop(void *arg0);

void fn_8027D3B8(s32 arg0);

s32 fn_8027D4B8(void *arg0);

s32 SFD_GetCond(s32 arg0, s32 arg1, s32 *arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

void poolfill_80252228_6(void) {
    MWSFSVM_Error((s32)"%08x.%08x");
    MWSFSVM_Error((s32)"E407021 mwPlyStartFnameRange: handle is invalid.");
    MWSFSVM_Error((s32)"E407022 mwPlyStartFnameRange: fname is NULL.");
    MWSFSVM_Error((s32)"E7021901 mwPlyStartIpicture: handle is invalid.");
    MWSFSVM_Error((s32)"E7021901 mwPlyStartIpicture: parametar error.");
    MWSFSVM_Error((s32)"E7021901 mwPlyStartIpicture: seekipic_tbl indicates that data is not only I picture.");
    MWSFSVM_Error((s32)"E5090603 mwPlyStopInternalDecodeProcess: handle is invalid.");
}

