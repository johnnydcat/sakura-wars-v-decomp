/* Functions from 0x802519D4 to 0x80252228, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
#include "cri/mwsfd.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_802519D4: first parameter of criProcess8026E334 */
/* MWSFD_INIT_PRM: first parameter of mwPlyInitSfdFx */
/* S80251C54: first parameter of fn_80251C54 */
#define S80251C54_MEMBERS \
    f32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80251C54 { S80251C54_MEMBERS } S80251C54;
/* MWSFD_LIBWORK: pointer type inferred from use (tinf): fn_80251C54:p */
/* S80251D28_obj: pointer type inferred from use (tinf): mwPlyFinishSfdFx:obj */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8046E730-0x80471D88), the ROM's objects in its order */
s32 lbl_8046E730 = 0;            /* +0x0000: init count */
s32 lbl_8046E734 = 0;            /* +0x0004 */
MWSFD_TROBJ *lbl_8046E738[2] = {0};     /* +0x0008: the attached object */
MWSFD_LIBWORK lbl_8046E740 = {0};   /* +0x0010: the main state */
void *lbl_80471C38 = 0;          /* +0x3508: constants */
void *lbl_80471C3C = 0;          /* +0x350C */
s32 lbl_80471C40 = 0;            /* +0x3510 */
s32 lbl_80471C44 = 0;            /* +0x3514: history count */
s32 lbl_80471C48[16] = {0};      /* +0x3518: error history */
char lbl_80471C88[0x100] = {0};  /* +0x3558: message */
typedef struct StrPool_803CFFB0 {
    char s0[0x27];
    char s27[0x25];
    char s4C[0x1C];
    char s68[0x16];
    char s7E[0x15];
    char s93[0x15];
    char sA8[0x6];
    char sAE[0x32];
    char sE0[0x11];
    char sF1[0x14];
    char s105[0x5E];
    char s163[0x65];
    char s1C8[0x51];
    char s219[0x6D];
    char s286[0x83];
    char s309[0x46];
    char s34F[0x5C];
    char s3AB[0x10];
    char pad3BB[0x5];
} StrPool_803CFFB0;
extern const StrPool_803CFFB0 lbl_803CFFB0;
/* .rodata of this file (0x803CFC88-0x803D0370) */
const u8 lbl_803CFC88[0x54] = {0x0A,0x4D,0x57,0x53,0x46,0x44,0x2F,0x57,0x49,0x49,0x20,0x56,0x65,0x72,0x2E,0x34,0x2E,0x39,0x35,0x20,0x42,0x75,0x69,0x6C,0x64,0x3A,0x4F,0x63,0x74,0x20,0x32,0x38,0x20,0x32,0x30,0x30,0x39,0x20,0x32,0x31,0x3A,0x31,0x33,0x3A,0x33,0x31,0x0A,0x00,0x41,0x70,0x70,0x65,0x6E,0x64,0x3A,0x20,0x4D,0x57,0x34,0x33,0x30,0x32,0x20,0x57,0x49,0x49,0x33,0x30,0x4A,0x75,0x6C,0x32,0x30,0x30,0x38,0x50,0x61,0x74,0x63,0x68,0x30,0x34,0x0A,0x00};
extern const u8 lbl_803D1B98[];
extern const u8 lbl_803D1BD8[];
extern const u8 lbl_803D1C28[];
extern const u8 lbl_803D1FC0[];
extern const u8 lbl_803D1778[];
extern const u8 lbl_803D17E8[];
extern const u8 lbl_803D1F80[];
const void *const lbl_803CFCDC[15] = {lbl_803D1B98, lbl_803D1BD8, lbl_803D1C28, lbl_803D1FC0, lbl_803D1778, lbl_803D17E8, lbl_803D1F80, 0, 0, 0, 0, 0, 0, 0, 0};
const struct { const void *const *table; s32 a, b; } lbl_803CFD18 = { lbl_803CFCDC, 0xEA24, 0x690 };
const u8 lbl_803CFD24[0xF] = {0x6D,0x77,0x50,0x6C,0x79,0x49,0x6E,0x69,0x74,0x53,0x66,0x64,0x46,0x78,0x00};
const u8 lbl_803CFD34[0x11] = {0x6D,0x77,0x50,0x6C,0x79,0x46,0x69,0x6E,0x69,0x73,0x68,0x53,0x66,0x64,0x46,0x78,0x00};
const u8 lbl_803CFD48[0x12] = {0x6D,0x77,0x50,0x6C,0x79,0x43,0x72,0x65,0x61,0x74,0x65,0x53,0x6F,0x66,0x64,0x65,0x63,0x00};
const u8 lbl_803CFD5C[0xE] = {0x63,0x70,0x61,0x72,0x61,0x5F,0x6D,0x65,0x6D,0x62,0x65,0x72,0x73,0x00};
const u8 lbl_803CFD6C[0x6] = {0x6D,0x77,0x70,0x6C,0x79,0x00};
const u8 lbl_803CFD74[0xD] = {0x6D,0x77,0x50,0x6C,0x79,0x44,0x65,0x73,0x74,0x72,0x6F,0x79,0x00};
const u8 lbl_803CFD88[0x10] = {0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x46,0x6E,0x61,0x6D,0x65,0x00};
const u8 lbl_803CFD98[0x38] = {0x66,0x6E,0x61,0x6D,0x65,0x00,0x00,0x00,0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x46,0x6E,0x61,0x6D,0x65,0x52,0x61,0x6E,0x67,0x65,0x00,0x00,0x00,0x00,0x6F,0x66,0x66,0x73,0x65,0x74,0x5F,0x73,0x63,0x74,0x00,0x00,0x72,0x61,0x6E,0x67,0x65,0x5F,0x73,0x63,0x74,0x00,0x00,0x00};
const u8 lbl_803CFDD0[0xE] = {0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x4D,0x65,0x6D,0x00};
const u8 lbl_803CFDE0[0x5] = {0x61,0x64,0x64,0x72,0x00};
const u8 lbl_803CFDE8[0x34] = {0x6C,0x65,0x6E,0x00,0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x53,0x6A,0x00,0x00,0x00,0x00,0x73,0x6A,0x69,0x00,0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x41,0x66,0x73,0x00,0x00,0x00,0x70,0x61,0x74,0x69,0x64,0x00,0x00,0x00,0x66,0x69,0x64,0x00};
const u8 lbl_803CFE1C[0x12] = {0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x46,0x6E,0x61,0x6D,0x65,0x4C,0x70,0x00};
const u8 lbl_803CFE30[0x38] = {0x6D,0x77,0x50,0x6C,0x79,0x52,0x65,0x6C,0x65,0x61,0x73,0x65,0x4C,0x70,0x00,0x00,0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x41,0x66,0x73,0x4C,0x70,0x00,0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x46,0x6E,0x61,0x6D,0x65,0x52,0x61,0x6E,0x67,0x65,0x4C,0x70,0x00,0x00};
const u8 lbl_803CFE68[0x10] = {0x6D,0x77,0x50,0x6C,0x79,0x45,0x6E,0x74,0x72,0x79,0x46,0x6E,0x61,0x6D,0x65,0x00};
const u8 lbl_803CFE78[0x13] = {0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x61,0x72,0x74,0x53,0x65,0x61,0x6D,0x6C,0x65,0x73,0x73,0x00};
const u8 lbl_803CFE8C[0x15] = {0x6D,0x77,0x50,0x6C,0x79,0x52,0x65,0x6C,0x65,0x61,0x73,0x65,0x53,0x65,0x61,0x6D,0x6C,0x65,0x73,0x73,0x00};
const u8 lbl_803CFEA4[0x13] = {0x6D,0x77,0x50,0x6C,0x79,0x53,0x65,0x74,0x53,0x65,0x61,0x6D,0x6C,0x65,0x73,0x73,0x4C,0x70,0x00};
const u8 lbl_803CFEB8[0x5] = {0x66,0x6C,0x61,0x67,0x00};
const u8 lbl_803CFEC0[0xA] = {0x6D,0x77,0x50,0x6C,0x79,0x53,0x74,0x6F,0x70,0x00};
const u8 lbl_803CFECC[0x11] = {0x6D,0x77,0x50,0x6C,0x79,0x52,0x65,0x71,0x75,0x65,0x73,0x74,0x53,0x74,0x6F,0x70,0x00};
const u8 lbl_803CFEE0[0xE] = {0x4D,0x57,0x53,0x46,0x53,0x56,0x4D,0x5F,0x45,0x72,0x72,0x6F,0x72,0x00};
const u8 lbl_803CFEF0[0x7] = {0x65,0x72,0x72,0x73,0x74,0x72,0x00};
const u8 lbl_803CFEF8[0x17] = {0x4D,0x57,0x53,0x46,0x53,0x56,0x4D,0x5F,0x47,0x6F,0x74,0x6F,0x49,0x64,0x6C,0x65,0x42,0x6F,0x72,0x64,0x65,0x72,0x00};
const u8 lbl_803CFF10[0x16] = {0x4D,0x57,0x53,0x46,0x53,0x56,0x52,0x5F,0x56,0x73,0x79,0x6E,0x63,0x54,0x68,0x72,0x64,0x50,0x72,0x6F,0x63,0x00};
const u8 lbl_803CFF28[0x11] = {0x72,0x65,0x6D,0x61,0x69,0x6E,0x5F,0x77,0x6F,0x72,0x6B,0x5F,0x66,0x6C,0x61,0x67,0x00};
const u8 lbl_803CFF3C[0x15] = {0x4D,0x57,0x53,0x46,0x53,0x56,0x52,0x5F,0x4D,0x61,0x69,0x6E,0x54,0x68,0x72,0x64,0x50,0x72,0x6F,0x63,0x00};
const u8 lbl_803CFF54[0x15] = {0x4D,0x57,0x53,0x46,0x53,0x56,0x52,0x5F,0x49,0x64,0x6C,0x65,0x54,0x68,0x72,0x64,0x50,0x72,0x6F,0x63,0x00};
const u8 lbl_803CFF6C[0x15] = {0x4D,0x57,0x53,0x46,0x53,0x56,0x52,0x5F,0x44,0x65,0x63,0x6F,0x64,0x65,0x53,0x65,0x72,0x76,0x65,0x72,0x00};
const u8 lbl_803CFF84[0x12] = {0x6D,0x77,0x73,0x66,0x64,0x5F,0x45,0x78,0x65,0x63,0x53,0x76,0x72,0x48,0x6E,0x64,0x6C,0x00};
const char lbl_803CFF98[0xB] = {0x6D,0x77,0x53,0x66,0x64,0x56,0x73,0x79,0x6E,0x63,0x00};

extern const u8 lbl_803D1BD8[];

extern const u8 lbl_803D1778[];

extern s32 lbl_80471D8C;

M2C_UNK MWSFSVM_Error(s32, ...);

M2C_UNK memset();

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

void SJUNI_Init(void);
void SJRBF_Init(void);
void SJMEM_Init(void);

void LSC_Init(void);

void LSC_EntryErrFunc(s32,s32);

void ADXT_Init(void);

void ADXT_Finish(void);

s32 ;

void LSC_Finish(void);

void SJMEM_Finish(void);

M2C_UNK SJRBF_Finish(void);

void SJUNI_Finish(void);

void MWSFSVM_Init(void);

void fn_8024E550(void);

void MWSFSVM_EntryIdVfunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8024E5A4(void);

void MWSFSVM_EntryIdleFunc(s32 arg0, s32 arg1, s32 arg2);

void fn_8024E5F4(void);

void MWSFSVM_EntryMainFunc(s32 arg0, s32 arg1, s32 arg2);

void fn_8024E644(void);

void MWSFSVM_GotoIdleBorder(void);

s32 MWSTM_InitStatic(void);

s32 MWSTM_FinishStatic(void);

void fn_8024E8FC(void);

void fn_8024E938(void);

s32 SFD_SetErrFn(void *,s32,s32);

M2C_UNK mwSfdDestroy(void *arg0);

void *MWSFLIB_GetLibWorkPtr(void) {

    return &lbl_8046E740;
}

void mwsflib_LscErrFunc(M2C_UNK arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    MWSFSVM_Error(arg1);
}

void mwPlyInitSfdFx(MWSFD_INIT_PRM *arg0) {
extern MWSFD_TRREC lbl_804124B8;
extern s32 lbl_80471D8C;
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void fn_80251C54(S80251C54 *);
s32 mwPlySfdInit(s32);
void MWSFD_SetCond(void *,M2C_UNK,s32);
s32 MWSFSVR_VsyncThrdProc(void);s32 MWSFSVR_MainThrdProc(s32);s32 MWSFSVR_IdleThrdProc(s32);
s32 config[8];
MWSFD_TROBJ *obj;
s32 *cfg;
if(!arg0) {MWSFSVM_Error((s32)lbl_803CFFB0.s0);return;}
obj=lbl_8046E738[0];
if(obj) obj->vt->f24(obj,&lbl_804124B8.in);
memset(config,0,32);
*(f32 *)config=*(f32 *)arg0;
config[1]=1;config[2]=1;
config[3]=arg0->x0C;
config[4]=arg0->x10;
config[5]=arg0->x14;
config[6]=arg0->x18;
config[7]=arg0->x1C;
cfg=config;
lbl_80471C38=(void *)lbl_803CFC88;
MWSFSVM_Init();
config[2]-=2;if(config[2]<0) config[2]=0;
if(lbl_8046E730==0) {
ADXT_Init();SJRBF_Init();SJMEM_Init();SJUNI_Init();
if(MWSTM_InitStatic()!=0) {lbl_8046E740.errcode=-101;MWSFSVM_Error((s32)(lbl_803CFFB0.s27));}
fn_80251C54((S80251C54 *)cfg);
lbl_80471D8C=0;
if(mwPlySfdInit((s32)(1000.0f * *(f32 *)config + 0.5f))!=0) MWSFSVM_Error((s32)(lbl_803CFFB0.s4C));
lbl_8046E734=1;
MWSFD_SetCond(0,0x1B,(s32)*(f32 *)config);
MWSFD_SetCond(0,7,1);
LSC_Init();LSC_EntryErrFunc((s32)mwsflib_LscErrFunc,0);fn_8024E8FC();
MWSFSVM_EntryIdVfunc(2,(s32)MWSFSVR_VsyncThrdProc,0,(s32)(lbl_803CFFB0.s68));
MWSFSVM_EntryMainFunc((s32)MWSFSVR_MainThrdProc,0,(s32)(lbl_803CFFB0.s7E));
MWSFSVM_EntryIdleFunc((s32)MWSFSVR_IdleThrdProc,0,(s32)(lbl_803CFFB0.s93));
}
lbl_8046E730++;
obj=lbl_8046E738[0];
if(obj) obj->vt->f24(obj,&lbl_804124B8.out);
}
 
 void fn_80251C54(S80251C54 *arg0);

void fn_80251C54(S80251C54 *arg0) {

    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_8025446C(s32);
    MWSFD_LIBWORK *p = &lbl_8046E740;
    memset(p, 0, 0x34F8);
    fn_8025446C(0);
    p->vsync_flg = 0;
    if (arg0 != NULL) {
        p->vfreq = arg0->f0;
        p->x08 = arg0->f4;
        p->nfrm_pool = arg0->f8;
        p->main_decode = arg0->fC;
    } else {
        p->vfreq = 59.94f;
        p->x08 = 1;
        p->nfrm_pool = 1;
        p->main_decode = 0;
    }
    p->use_picusr = 1;
    p->pause_bdr = 0;
    p->x34F0 = 0;
}

s32 MWSFD_GetUsePicUsr(void) {
    return lbl_8046E740.use_picusr;
}

s32 MWSFD_GetPauseBdr(void) {
    return lbl_8046E740.pause_bdr;
}

void mwPlyFinishSfdFx(void) {
    void mwsfd_SetSleepBdr(void *, s32);
    s32 fn_80272AA0(void);
    typedef void (*Fn)(void *, void *);

    extern MWSFD_TRREC lbl_8041258C;
    MWPLY_OBJ *entry;
    s32 i, count;
    MWSFD_TROBJ *obj;
    MWSFD_LIBWORK *p;
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        obj->vt->f24(obj, &lbl_8041258C.in);
    }
    p = &lbl_8046E740;
    if (--lbl_8046E730 == 0) {
        lbl_8046E734 = 0;
        entry = p->hn;
        count = 0;
        i = 0;
        do {
            if (entry->used == 1) {
                mwSfdDestroy(entry);
                count++;
            }
            i++;
            entry++;
        } while (i < 8);
        if (count == 0) {
            mwsfd_SetSleepBdr(0, 1);
            MWSFSVM_GotoIdleBorder();
            mwsfd_SetSleepBdr(0, 0);
        }
        fn_8024E5A4();
        fn_8024E644();
        fn_8024E5F4();
        fn_8024E938();
        LSC_Finish();
        fn_80272AA0();
        ADXT_Finish();
        MWSTM_FinishStatic();
        SJUNI_Finish();
        SJMEM_Finish();
        SJRBF_Finish();
        fn_8024E550();
    }
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        obj->vt->f24(obj, &lbl_8041258C.out);
    }
}

s32 MWSFLIB_SetErrCode(s32 arg0) {
    lbl_8046E740.errcode = arg0;
    return arg0 == 0 ? 0 : arg0;
}

s32 mwPlySfdInit(s32 arg0);

s32 mwPlySfdInit(s32 arg0) {

    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 SFD_IsVersionCompatible(M2C_UNK, s32);
    s32 SFD_SetErrFn(void *, s32, s32);
    s32 SFD_Init(s32 *);
    void MWSFLIB_SfdErrFunc(MWPLY_OBJ *, s32);
    s32 sp8[2];

    sp8[0] = (s32)lbl_803CFD18.table;
    sp8[1] = arg0;
    if (SFD_IsVersionCompatible((s32) (lbl_803CFFB0.sA8), 0x39B0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CFFB0.sAE));
        return -1;
    }
    if (SFD_SetErrFn(0, (s32) MWSFLIB_SfdErrFunc, 0) != 0) {
        lbl_8046E740.errcode = -0x12F;
        return -0x12F;
    }
    if (SFD_Init(sp8) != 0) {
        lbl_8046E740.errcode = -0x12D;
        return -0x12D;
    }
    return 0;
}

void MWSFLIB_SfdErrFunc(MWPLY_OBJ *arg0, s32 arg1);

void MWSFLIB_SfdErrFunc(MWPLY_OBJ *arg0, s32 arg1) {
void *fn_802728C4(void);
s32 mwPlyGetSfdHn(void *);
int sprintf(char *,const char *,...);
s32 valid,w,h;
s32 *history;
s32 n;
if(arg0) {s32 handle=mwPlyGetSfdHn(arg0); lbl_80471C3C=arg0;lbl_80471C40=handle;}
else {arg0=0; lbl_80471C3C=0;lbl_80471C40=0;}
if(arg1) {n=lbl_80471C44; history=lbl_80471C48; history[n]=arg1; if(n<15) lbl_80471C44=n+1;}
switch(arg1) {
case -3: case -2: sprintf(lbl_80471C88,lbl_803CFFB0.sE0,arg1);break;
case (s32)0xFF000431: case (s32)0xFF000F5B: sprintf(lbl_80471C88,lbl_803CFFB0.sF1,arg1,fn_802728C4());break;
case (s32)0xFF000F17: case (s32)0xFF000F18:
valid=0;w=0;h=0;
if(arg0 && arg0->sfh[0].valid==1) {w=arg0->sfh[0].width;h=arg0->sfh[0].height;if(w>0 && h>0) valid=1;}
if(!valid) sprintf(lbl_80471C88,lbl_803CFFB0.s105,arg1);
else sprintf(lbl_80471C88,lbl_803CFFB0.s163,arg1,w,h);
break;
case (s32)0xFF000408:case (s32)0xFF00040C:case (s32)0xFF000F1C:sprintf(lbl_80471C88,lbl_803CFFB0.s1C8,arg1);break;
case (s32)0xFF000F15:sprintf(lbl_80471C88,lbl_803CFFB0.s219,arg1);break;
case (s32)0xFF000C04:sprintf(lbl_80471C88,lbl_803CFFB0.s286,arg1);break;
case (s32)0xFF000F1F:sprintf(lbl_80471C88,lbl_803CFFB0.s309,arg1);break;
case (s32)0xFF000F04:sprintf(lbl_80471C88,lbl_803CFFB0.s34F,arg1);break;
default:sprintf(lbl_80471C88,lbl_803CFFB0.s3AB,arg1);break;
}
MWSFSVM_Error((s32)lbl_80471C88);
}
/* the file's pooled string literals (-str pool), emitted after its functions */
const StrPool_803CFFB0 lbl_803CFFB0 = {
    "E1122611 mwPlyInitSfdFx: iprm is NULL.",
    "E2005 mwPlyInitSfdFx: can't init GSC",
    "ERR20010421A mwPlyInitSfdFx",
    "MWSFSVR_VsyncThrdProc",
    "MWSFSVR_MainThrdProc",
    "MWSFSVR_IdleThrdProc",
    "2.119",
    "E011081 mwPlySfdInit: Not compatible SFD Version.",
    "DATA ERROR(%08X)",
    "DEC ERROR(%08X): %s",
    "SFD ERROR(%08X): 'max_width, max_height' of creation parameter is short. Increase this value.",
    "SFD ERROR(%08X): 'max_width, max_height' of creation parameter is short. This movie size is %d x %d.",
    "SFD ERROR(%08X): Read buffer is small. Increase 'max_bps' of creation parameter.",
    "SFD ERROR(%08X): Frame pool size is incorrect. Set positive integer to 'nfrm_pool_wk' of creation parameter.",
    "SFD ERROR(%08X): Number of ADXT handles exceeds its maximum number. MWPLY handle uses one ADXT handle(stereo) for MWSFD_FTYPE_SFD.",
    "SFD ERROR(%08X): mwPlyRelFrm() was called twice to the same frame ID.",
    "SFD ERROR(%08X): Decode picture error. For example, this library can't decode MPEG-2 video.",
    "SFD ERROR(%08X)",
    {0}
};

s32 mwPlyGetSfdHn(void *arg0);

void MWSFD_SetCond(void *arg0, M2C_UNK arg1, s32 arg2);

s32 MWSFSVR_VsyncThrdProc(void);

s32 MWSFSVR_MainThrdProc(s32 arg0);

s32 MWSFSVR_IdleThrdProc(s32 arg0);

void fn_8025446C(s32 arg0);

void mwsfd_SetSleepBdr(void *arg0, s32 arg1);

s32 SFD_IsVersionCompatible(M2C_UNK arg0, s32 arg1);

s32 SFD_Init(s32 *arg0);

s32 fn_80272AA0(void);

