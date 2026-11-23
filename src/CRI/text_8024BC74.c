/* Functions from 0x8024BC74 to 0x8024EB04, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/mwsfd.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024BC74: first parameter of criProcess8026E334 */
/* MWPLY_OBJ: first parameter of fn_8024CAB8 */
/* MWPLY_OBJ: first parameter of mwPlyEntryAfs */
/* MWPLY_OBJ: first parameter of fn_8024EAFC */
/* S8024BC74_obj: pointer type inferred from use (tinf): mwPlyGetCurFrm:obj, mwPlyGetCurFrm:sp10, fn_8024BF14:arg1, fn_8024C39C:arg1, fn_8024C42C:arg1, mwPlyRelCurFrm:data */
#define S8024BC74_obj_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    struct S8024C39C_temp_r4 *f38; \
    s32 f3C; \
    s32 f40; \
    u8 p44[0x14]; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0xC]; \
    s8 f6C; \
    s8 f6D; \
    s8 f6E;
typedef struct S8024BC74_obj { S8024BC74_obj_MEMBERS } S8024BC74_obj;
/* MWS_FRM: pointer type inferred from use (tinf): mwPlyGetCurFrm:arg1, fn_8024BF14:arg2, fn_8024C39C:arg2, fn_8024C42C:arg2, fn_8024E94C:arg1 */
/* S8024BF14_temp_r3_2: pointer type inferred from use (tinf): fn_8024BF14:temp_r3_2 */
#define S8024BF14_temp_r3_2_MEMBERS \
    u8 p0[0xE0]; \
    s32 fE0; \
    u8 pE4[0xC]; \
    s32 fF0; \
    s32 fF4;
typedef struct S8024BF14_temp_r3_2 { S8024BF14_temp_r3_2_MEMBERS } S8024BF14_temp_r3_2;
/* S8024C39C_temp_r4: pointer type inferred from use (tinf): fn_8024C39C:temp_r4, fn_8024C42C:entry */
#define S8024C39C_temp_r4_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S8024C39C_temp_r4 { S8024C39C_temp_r4_MEMBERS } S8024C39C_temp_r4;
/* S8024C5E8_entry: pointer type inferred from use (tinf): fn_8024C5E8:entry */
#define S8024C5E8_entry_MEMBERS \
    u8 p0[0xE0]; \
    s32 fE0; \
    u8 pE4[0x1C]; \
    s32 f100;
typedef struct S8024C5E8_entry { S8024C5E8_entry_MEMBERS } S8024C5E8_entry;
/* S8024C624_p2: pointer type inferred from use (tinf): fn_8024C624:info */
#define S8024C624_p2_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    u8 p34[0x8]; \
    s32 f3C; \
    u64 f40;
typedef struct S8024C624_p2 { S8024C624_p2_MEMBERS } S8024C624_p2;
/* S8024CACC_e: pointer type inferred from use (tinf): fn_8024CACC:e */
#define S8024CACC_e_MEMBERS \
    u8 p0[0xE0]; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    s32 f10C; \
    s64 f110;
typedef struct S8024CACC_e { S8024CACC_e_MEMBERS } S8024CACC_e;
/* S8024CDC4_e: pointer type inferred from use (tinf): fn_8024CDC4:e */
#define S8024CDC4_e_MEMBERS \
    u8 p0[0x2A4]; \
    s32 f2A4; \
    s32 f2A8; \
    s32 f2AC; \
    s32 f2B0;
typedef struct S8024CDC4_e { S8024CDC4_e_MEMBERS } S8024CDC4_e;
/* S8024CF28_handle: pointer type inferred from use (tinf): fn_8024CF28:handle */
#define S8024CF28_handle_MEMBERS \
    u8 p0[0x3990]; \
    s32 f3990; \
    s32 f3994;
typedef struct S8024CF28_handle { S8024CF28_handle_MEMBERS } S8024CF28_handle;
/* S8024D278_entry: pointer type inferred from use (tinf): mwPlyGetPlayingHdrInf:entry */
#define S8024D278_entry_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u32 fEC; \
    u32 fF0; \
    u32 fF4; \
    u8 pF8[0x8]; \
    u32 f100; \
    u32 f104; \
    u32 f108; \
    u32 f10C; \
    u32 f110; \
    u32 f114;
typedef struct S8024D278_entry { S8024D278_entry_MEMBERS } S8024D278_entry;
/* S8024D278_p: pointer type inferred from use (tinf): mwPlyGetPlayingHdrInf:p */
#define S8024D278_p_MEMBERS \
    u8 p0[0x2AC]; \
    s32 f2AC; \
    s32 f2B0;
typedef struct S8024D278_p { S8024D278_p_MEMBERS } S8024D278_p;
/* MWS_FRM: pointer type inferred from use (tinf): mwPlyGetPlayingHdrInf:arg1 */
/* S8024E94C_entry: pointer type inferred from use (tinf): fn_8024E94C:entry */
#define S8024E94C_entry_MEMBERS \
    u8 p0[0xE0]; \
    s32 fE0; \
    u8 pE4[0x14]; \
    s32 fF8;
typedef struct S8024E94C_entry { S8024E94C_entry_MEMBERS } S8024E94C_entry;
/* S8024E9D0_entry: pointer type inferred from use (tinf): fn_8024E9D0:entry */
#define S8024E9D0_entry_MEMBERS \
    u8 p0[0xE0]; \
    s32 fE0; \
    u8 pE4[0x18]; \
    s32 fFC;
typedef struct S8024E9D0_entry { S8024E9D0_entry_MEMBERS } S8024E9D0_entry;
/* S8024EA08_entry: pointer type inferred from use (tinf): fn_8024EA08:entry */
#define S8024EA08_entry_MEMBERS \
    u8 p0[0xE0]; \
    s32 fE0; \
    u8 pE4[0x20]; \
    s32 f104;
typedef struct S8024EA08_entry { S8024EA08_entry_MEMBERS } S8024EA08_entry;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8024DEF4_arg0 T_fn_8024DEF4_arg0;
typedef struct T_fn_8024DF08_arg0 T_fn_8024DF08_arg0;
#define T_fn_8024DEF4_arg0_MEMBERS \
    u8 p0[0x64]; \
    void *f64;
struct T_fn_8024DEF4_arg0 { T_fn_8024DEF4_arg0_MEMBERS };
#define T_fn_8024DF08_arg0_MEMBERS \
    u8 p0[0x64]; \
    void *f64;
struct T_fn_8024DF08_arg0 { T_fn_8024DF08_arg0_MEMBERS };
/* .bss of this file (0x8046E568-0x8046E678), in ROM order */
s32 lbl_8046E568[1] = {0};
s32 lbl_8046E56C[1] = {0};
s32 lbl_8046E570[1] = {0};
s32 lbl_8046E574[1] = {0};
u8 lbl_8046E578[0x100] = {0};

M2C_UNK memcpy();

extern s32 lbl_804124B0[];

M2C_UNK MWSFSVM_Error(s32, ...);

typedef struct CriInfo64 { u32 words[16]; } CriInfo64;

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

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_802865DC(s32, s32, s32);

s32 vsprintf(char *s, const char *format, va_list arg);

s32 ADXF_GetFnameRangeEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_8022CBF0(s32 arg0);

void SVM_Init(void);
M2C_UNK SVM_SetCbSvrId(M2C_UNK,s32,s32,s32,s32);
s32 SVM_SetCbSvr(s32,s32,s32,s32,s32);

s32 ADXSTM_Create(s32 arg0, s32 arg1);
s32 ADXSTM_Destroy();

void ADXSTM_BindFileNw(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

M2C_UNK ADXSTM_ReleaseFileNw(s32 arg0);

s32 ADXSTM_GetStat(void *arg0);

s32 ADXSTM_Start(void *arg0);

M2C_UNK ADXSTM_StopNw(void *arg0);

M2C_UNK ADXSTM_SetEos(s32 arg0, s32 arg1);

s32 ADXSTM_SetBufSize(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8022FEE8(s32 arg0);

s32 fn_802404C0(s32,s32,s32,s32,s32);

s32 fn_80240460(s32 arg0, s32 arg1);

void LSC_Start(s32 arg);

M2C_UNK LSC_Stop(s32 arg0);
M2C_UNK fn_80240948(void *arg0, s32 arg1);

s32 LSC_GetStat(void *arg0);

M2C_UNK LSC_SetFlowLimit(void *arg0, s32 arg1);

void LSC_SetLpFlg(u8 *arg0, s32 arg1);

void SVM_CallErr1(s32 arg0);

void SVM_DelCbSvr(M2C_UNK arg0, s32 arg1);

M2C_UNK SVM_GotoSvrBorder(M2C_UNK arg0);

void SVM_Finish(void);
s32 SVM_TestAndSet(s32 *arg0);

void fn_80248F78(void);

void mwPlyGetCurFrm(MWPLY_OBJ *arg0, MWS_FRM *arg1) {
    void fn_8024BF14(MWPLY_OBJ *, S8024BC74_obj *, MWS_FRM *, void *);
    s32 fn_8024E94C(void *, MWS_FRM *);
    s32 fn_8024E9D0(void *, s32);
    void fn_8024ED78(void *);
    void fn_8024EFDC(void *, void *, s32 *, s32 *);
    s32 mwPlyGetSfdHn(void *);
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    s32 fn_8027A8AC(void *);
    s32 fn_8027D5B0(void *, s32 *);
    s32 SFD_RelFrm(s32, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char lbl_803CEA50[];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r3;
    s32 var_r27;
    s32 temp_r26;
    s32 var_r3;
    s32 state;
    S8024BC74_obj *obj;

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32)(lbl_803CEA50 + 0xBE));
        memset(arg1, 0, 0xA8);
        arg1->bufadr = 0;
        return;
    }
    state = arg0->x638;
    if (state == 0) {
        arg0->x638 = 1;
    } else if (state != 1) {
        MWSFSVM_Error((s32)(lbl_803CEA50 + 0x82));
    }
    temp_r3 = mwPlyGetSfdHn(arg0);
    if (temp_r3 == 0) {
        memset(arg1, 0, 0xA8);
        arg1->bufadr = 0;
        return;
    }
    fn_8027D5B0((void *)temp_r3, &sp10);
    if (sp10 != 0 && arg0->noskip == 0) {
        temp_r26 = arg0->prm.nfrm_pool_wk;
        for (var_r27 = 0; var_r27 < temp_r26; var_r27++) {
            if (MWSFD_IsEnableHndl(arg0) != 1) {
                MWSFSVM_Error((s32)(lbl_803CEA50 + 0xEA));
                var_r3 = 0;
            } else {
                var_r3 = mwPlyGetSfdHn(arg0);
                if (var_r3 == 0) {
                    var_r3 = 0;
                } else {
                    var_r3 = fn_8027A8AC((void *)var_r3);
                }
            }
            if (var_r3 != 1) break;
            SFD_RelFrm(temp_r3, sp10);
            arg0->nskipdisp += 1;
            fn_8027D5B0((void *)temp_r3, &sp10);
        }
    }
    if (sp10 != 0) {
        arg0->ngetfrm += 1;
        arg0->curfrm = sp10;
        obj = (void *)sp10;
        arg0->pic_struct = obj->f58;
        arg0->chroma_format = obj->f5C;
        arg0->xB0 = (s32)obj->f6C;
        arg0->xB4 = (s32)obj->f6D;
        arg0->xB8 = (s32)obj->f6E;
        arg0->chromapos_h = obj->f3C;
        arg0->chromapos_v = obj->f40;
        arg0->xC4 = 0;
        fn_8024BF14(arg0, (void *)sp10, arg1, obj);
        arg1->fmt = arg1->frmno;
        arg0->sfh_cur = arg1->x38;
        if (arg0->x4D4 < arg1->x38) {
            fn_8024ED78(arg0);
        }
        arg0->x4D4 = arg1->x38;
        if (fn_8024E9D0(arg0, arg1->x38) == 1) {
            arg1->x58 = 6;
        } else if (fn_8024E94C(arg0, arg1) == 1) {
            arg1->x58 = 2;
        } else {
            arg1->x58 = 1;
        }
        fn_8024EFDC(arg0, arg1, &sp8, &spC);
        arg1->x5C = sp8;
        arg1->x60 = spC;
        return;
    }
    arg1->bufadr = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_8024BF14(MWPLY_OBJ *arg0, S8024BC74_obj *arg1, MWS_FRM *arg2, void *unused);
void fn_8024BF14(MWPLY_OBJ *arg0, S8024BC74_obj *arg1, MWS_FRM *arg2, void *unused) {
 M2C_UNK memcpy(void *,const void *,unsigned long);
 void fn_8024C39C(MWPLY_OBJ *,S8024BC74_obj *,MWS_FRM *);
 void fn_8024C42C(void *,S8024BC74_obj *,MWS_FRM *);
 s32 fn_8027FE28(void *,s32 *);
 s32 fn_802865DC(s32,s32,s32);
 s32 fn_802890B8(void *,s32);
 s32 fn_8024EA08(void *,s32);
 s32 mwPlyFxGetCompoMode(s32);
 s32 MWSFD_GetUsePicUsr(void);
 extern const char lbl_803CEA50[];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;
    s32 temp_r28;
    s32 temp_r27;
    s32 temp_r26;
    s32 temp_r25;
    s32 temp_r24;
    s32 temp_r14;
    s32 temp_r23;
    s32 temp_r22;
    s32 temp_r21;
    s32 var_r20;
    s32 var_r19;
    s32 var_r18;
    s32 temp_r14_2;
    s32 temp_r15;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r18_2;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r0;
    u32 temp_r4;
    void *temp_r3_2;

    temp_r6 = arg1->f1C;
    var_r18 = arg0->sfd;
    sp10 = arg1->f20;
if (temp_r6 == 1) goto var_r30_1; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if (temp_r6 == 2) goto var_r30_2;
if (temp_r6 == 3) goto var_r30_3;
goto var_r30_default;
var_r30_1: var_r30 = 1; goto var_r30_done;
var_r30_2: var_r30 = 2; goto var_r30_done;
var_r30_3: var_r30 = 3; goto var_r30_done;
var_r30_default: var_r30 = 3;
var_r30_done:
    temp_r3 = arg1->f10;
    temp_r28 = arg1->f0;
    temp_r27 = arg1->f4;
    spC = arg1->f8;
    temp_r14 = arg1->fC;
if (temp_r3 == 1) goto var_r29_1; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if (temp_r3 == 2) goto var_r29_2;
if (temp_r3 == 3) goto var_r29_3;
if (temp_r3 == 4) goto var_r29_4;
goto var_r29_default;
var_r29_1: var_r29 = 1; goto var_r29_done;
var_r29_2: var_r29 = 2; goto var_r29_done;
var_r29_3: var_r29 = 3; goto var_r29_done;
var_r29_4: var_r29 = 4; goto var_r29_done;
var_r29_default: MWSFSVM_Error((s32)lbl_803CEA50 + 0x11B); var_r29 = 1;
var_r29_done:
    temp_r26 = arg1->f34;
    temp_r25 = arg1->f18;
    temp_r24 = arg1->f30;
    temp_r21 = arg1->f2C;
    temp_r23 = arg1->f24;
    temp_r22 = arg1->f28;
    if (fn_8027FE28((void *)var_r18, &sp8) != 0) {
        MWSFSVM_Error((s32)lbl_803CEA50 + 0x14A);
    }
    var_r4 = sp8;
    if (((sp8 % 999) == 0) && ((temp_r25 % 999) != 0)) {
        if ((sp8 % 999) == 0) {
            var_r4 = (sp8 / 999) * 0x3E8;
            var_r0 = 0x3E9;
        } else {
            var_r0 = 0x3E8;
        }
    } else {
        var_r0 = 0x3E8;
    }
    temp_r31 = fn_802865DC(temp_r26, var_r4, temp_r25 * var_r0);
    var_r4_2 = sp8;
    if (((sp8 % 999) == 0) && ((temp_r25 % 999) != 0)) {
        if ((sp8 % 999) == 0) {
            var_r4_2 = (sp8 / 999) * 0x3E8;
            var_r0_2 = 0x3E9;
        } else {
            var_r0_2 = 0x3E8;
        }
    } else {
        var_r0_2 = 0x3E8;
    }
    temp_r4 = temp_r21 >> 0x1FU;
    temp_r0 = (temp_r21 << 0x1D) - temp_r4;
    sp14 = fn_802865DC(temp_r24, var_r4_2, temp_r25 * var_r0_2);
    var_r18 = 0;
    temp_r3_2 = (u8 *)arg0 + (temp_r21 % 8) * 0x38;
    if ((s32) ((S8024BF14_temp_r3_2 *)temp_r3_2)->fE0 == 1) {
        var_r20 = ((S8024BF14_temp_r3_2 *)temp_r3_2)->fF0;
        var_r19 = ((S8024BF14_temp_r3_2 *)temp_r3_2)->fF4;
        if ((var_r20 == 0) || (var_r19 == 0)) {
            var_r20 = temp_r28;
            var_r19 = temp_r27;
        } else {
            var_r18 = 1;
        }
    } else {
        var_r20 = temp_r28;
        var_r19 = temp_r27;
    }
    if (mwPlyFxGetCompoMode((s32)arg0) == 0x11) {
        var_r3 = fn_8024EA08(arg0, arg0->sfh_cur);
        if ((var_r3 == 0x51) || (var_r3 == 0x61)) {
            var_r3 = 0x41;
        }
        if ((var_r3 == 0x21) && (var_r18 != 0)) {
            var_r19 *= 2;
        }
    } else if (mwPlyFxGetCompoMode((s32)arg0) == 0x21) {
        if (var_r18 == 0) {
            var_r19 = var_r19 / 2;
        }
    } else if (mwPlyFxGetCompoMode((s32)arg0) == 0) {
        var_r3_2 = fn_8024EA08(arg0, arg0->sfh_cur);
        if ((var_r3_2 == 0x51) || (var_r3_2 == 0x61)) {
            var_r3_2 = 0x41;
        }
        if ((var_r3_2 == 0x21) && (var_r18 == 0)) {
            var_r19 = var_r19 / 2;
        }
    }
    arg2->bufadr = sp10;
    arg2->width = var_r30;
    arg2->height = temp_r28;
    arg2->x10 = temp_r27;
    arg2->x14 = var_r20;
    arg2->pstruct = var_r19;
    arg2->fps = spC;
    arg2->time = temp_r14;
    arg2->x24 = var_r29;
    arg2->tunit = sp8;
    arg2->frmno = temp_r31;
    arg2->tblsrc = temp_r26;
    arg2->x34 = temp_r25;
    arg2->x38 = temp_r21;
    arg2->x3C = sp14;
    arg2->usrdat = temp_r24;
    arg2->usrlen = temp_r23;
    arg2->ftype = temp_r22;
    arg0->x684 = temp_r26;
    arg0->x688 = temp_r25;
    arg0->x68C = temp_r31;
    fn_8024C39C(arg0, arg1, arg2);
    fn_8024C42C(arg0, arg1, arg2);
    temp_r3_3 = arg1->f58;
    var_r18_2 = 0;
    temp_r15 = arg2->xA4;
    temp_r14_2 = arg2->xA0;
    if ((u32)(temp_r3_3 - 1) <= 1U) goto output_two;
    if (temp_r3_3 != 3) goto output_error;
    if (arg1->f6C != 0) goto output_done;
    var_r18_2 = 2; goto output_done;
output_two: var_r18_2 = 2; goto output_done;
output_error: MWSFSVM_Error((s32)lbl_803CEA50 + 0x168);
output_done:
    if ((MWSFD_GetUsePicUsr() == 1) && (fn_802890B8((void *)temp_r14_2, temp_r15) == 1)) {
        var_r18_2 = 2;
    }
    arg2->x54 = var_r18_2;
    memcpy(arg2->ext, (u8 *)arg1 + 0x48, 0x38);
}
#pragma global_optimizer reset

void fn_8024C39C(MWPLY_OBJ *arg0, S8024BC74_obj *arg1, MWS_FRM *arg2);
void fn_8024C39C(MWPLY_OBJ *arg0, S8024BC74_obj *arg1, MWS_FRM *arg2) {
    s32 MWSFD_GetUsePicUsr();
    s32 *temp_r4;
    s32 var_r31;
    s32 var_r30;
    u32 list;
    u32 temp_r28;

    list = (u32) arg0 + 0x4A4;
    temp_r4 = (s32 *)arg1->f38;
    temp_r28 = ((u32)arg0->x4BC);
    var_r31 = temp_r4[0];
    var_r30 = temp_r4[1];
    if (MWSFD_GetUsePicUsr() != 1) {
        arg2->x4C = 0;
        arg2->x50 = 0;
        return;
    }
    if (temp_r28 == list) {
        arg2->x4C = 0;
        arg2->x50 = 0;
        return;
    }
    if (var_r31 != 0 && var_r30 > 4) {
        var_r31 += 4;
        var_r30 -= 4;
    }
    arg2->x4C = var_r31;
    arg2->x50 = var_r30;
}

void fn_8024C42C(void *arg0, S8024BC74_obj *arg1, MWS_FRM *arg2);
void fn_8024C42C(void *arg0, S8024BC74_obj *arg1, MWS_FRM *arg2) {
    void fn_80289160(s32, s32, s32 *, s32 *);
    s32 ptr;
    s32 size;
    S8024C39C_temp_r4 *entry;
    s32 data;
    s32 len;

    ptr = 0;
    size = 0;
    entry = arg1->f38;
    data = entry->f0;
    len = entry->f4;
    arg2->xA0 = 0;
    arg2->xA4 = 0;
    if (data != 0 && len > 4) {
        fn_80289160(data + 4, len - 4, &ptr, &size);
    }
    if (ptr != 0 && size > 0) {
        arg2->xA0 = ptr;
        arg2->xA4 = size;
    }
}

void fn_8024C4BC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void fn_80279F54(s32, s32, s32, void *);
    struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s16 unkC;
        s16 unkE;
    } info;

    fn_80279F54(arg0, arg1, arg2, &info);
    arg3[0] = info.unk8;
    arg3[1] = info.unk0;
    arg3[2] = info.unk4;
    arg3[3] = info.unkE;
    arg3[4] = info.unkC;
    arg3[5] = info.unkC;
}

void mwPlyRelCurFrm(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    s32 mwPlyGetSfdHn(void *);
    s32 SFD_RelFrm(s32, s32);
    extern const char lbl_803CEA50[];
    s32 data;
    s32 a;
    s32 b;
    s32 state;
    s32 h;

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CEA50 + 0x1EF));
        return;
    }
    state = arg0->x638;
    data = arg0->curfrm;
    a = arg0->ngetfrm;
    b = arg0->nrelfrm;
    if (state == 0) {
        arg0->x638 = 1;
    } else if (state != 1) {
        MWSFSVM_Error((s32) (lbl_803CEA50 + 0x82));
    }
    h = mwPlyGetSfdHn(arg0);
    if (a > b) {
        SFD_RelFrm(h, data);
        arg0->ngetfrm = arg0->nrelfrm = arg0->nrelfrm + 1;
    }
}

s32 fn_8024C5E8(MWPLY_OBJ *arg0) {
    S8024C5E8_entry *entry = (S8024C5E8_entry *)((u8 *)arg0 + (arg0->sfh_cur % 8) * 0x38);

    if (entry->fE0 != 1) {
        return 0;
    }
    return entry->f100;
}

void fn_8024C624(s32 arg0, s32 arg1, S8024C624_p2 *info) {
    void *fn_80282778(s32, s32, void *);
    s32 fn_80282818(void *, s32 *);
    s32 fn_80282BD4();
    s32 fn_80282E88(void *, s32, s32 *);
    s32 fn_80282B20(void *, s32 *);
    s32 fn_80282AFC(void *, s32 *);
    s32 fn_80282B68();
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282D64(void *, s32, s32 *);
    s32 fn_80282BF8();
    void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
    s32 fn_80282C1C();
    void fn_8028280C(void *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    extern const char lbl_803CEA50[];
    u32 var_r28;
    s32 var_r29;
    s32 var_r27;
    s32 var_r0_2;
    s32 var_r0_6;
    u64 sp38;
    s32 sp40[5];
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    info->f1C = -1;
    if (arg1 < 0x800 || arg0 == 0) return;
    for (var_r27 = 2; var_r27 <= 3; var_r27++) {
        void *temp_r3 = fn_80282778(arg0 + ((var_r27 - 1) << 11), arg1 - ((var_r27 - 1) << 11), sp40);
        if (temp_r3 == 0) {
            MWSFSVM_Error((s32) (lbl_803CEA50 + 0x27b));
            continue;
        }
        if (fn_80282818(temp_r3, &sp30) != 1 || sp30 != 1) {
            info->f1C = -1;
            info->f20 = -1;
            fn_8028280C(temp_r3);
            continue;
        }
            info->f1C = (fn_80282BD4(temp_r3, &sp24) != 1) ? -1 : sp24;
            if (fn_80282E88(temp_r3, 0xE0, &sp20) != 1) {
                var_r0_2 = 0x11;
            } else {
                switch (sp20) {
                case 1: var_r0_2 = 0x21; break;
                case 3: var_r0_2 = 0x51; break;
                case 6: var_r0_2 = 0x61; break;
                default: var_r0_2 = 0x11; break;
                }
            }
            info->f20 = var_r0_2;
            info->f2C = (fn_80282B20(temp_r3, &sp1C) != 1) ? -1 : sp1C;
            info->f30 = (fn_80282AFC(temp_r3, &sp18) != 1) ? -1 : sp18;
            info->f24 = (fn_80282B68(temp_r3, &sp14) != 1) ? 0 : sp14 * 8;
            var_r29 = 0;
            var_r28 = 0xE0;
            sp10 = 0;
            do {
                if (fn_802829DC(temp_r3, (u8) var_r28, &spC) == 1 && spC == 1) {
                    if (fn_80282D64(temp_r3, (u8) var_r28, &sp10) != 1) {
                        var_r29 = 0;
                    } else {
                        var_r0_6 = sp10;
                        if (var_r29 > var_r0_6) {
                            var_r0_6 = var_r29;
                        }
                        var_r29 = var_r0_6;
                    }
                }
                var_r28 += 1;
            } while (var_r28 <= 0xEF);
            info->f28 = var_r29;
            info->f3C = (fn_80282BF8(temp_r3, &sp8) != 1) ? 0 : sp8;
            fn_8024D19C(temp_r3, &sp2C, &sp28, (s32 *) ((u8 *)info + 0x10), (s32 *) ((u8 *)info + 0x14));
            if (fn_80282C1C(temp_r3, &sp38) != 1) {
                sp38 = 0;
            }
            info->f40 = sp38;
            fn_8028280C(temp_r3);
            return;
    }
}

void fn_8024C8CC(MWPLY_OBJ *arg0) {
s32 i;
arg0->sfh_cnt=0;
arg0->sfh_cur=0;
arg0->sfh_wr=0;
arg0->xE0=0;
arg0->xE4=0;
arg0->xF8=0;
arg0->xFC=0;
arg0->x100=0;
arg0->x104=17;
arg0->x118=0;
arg0->x11C=0;
arg0->x130=0;
arg0->x134=0;
arg0->x138=0;
arg0->x13C=17;
arg0->x150=0;
arg0->x154=0;
arg0->x168=0;
arg0->x16C=0;
arg0->x170=0;
arg0->x174=17;
arg0->x188=0;
arg0->x18C=0;
arg0->x1A0=0;
arg0->x1A4=0;
arg0->x1A8=0;
arg0->x1AC=17;
arg0->x1C0=0;
arg0->x1C4=0;
arg0->x1D8=0;
arg0->x1DC=0;
arg0->x1E0=0;
arg0->x1E4=17;
arg0->x1F8=0;
arg0->x1FC=0;
arg0->x210=0;
arg0->x214=0;
arg0->x218=0;
arg0->x21C=17;
arg0->x230=0;
arg0->x234=0;
arg0->x248=0;
arg0->x24C=0;
arg0->x250=0;
arg0->x254=17;
arg0->x268=0;
arg0->x26C=0;
arg0->x280=0;
arg0->x284=0;
arg0->x288=0;
arg0->x28C=17;
arg0->x2A0=0;
for(i=0;i<2;i++) {
arg0->x2A4=0;
arg0->x2A8=0;
arg0->x2AC=0;
arg0->x2B0=0;
arg0->x2B4=0;
arg0->x2B8=0;
arg0->x2BC=0;
arg0->x2C0=0;
arg0->x2C4=0;
arg0->x2C8=0;
arg0->x2CC=0;
arg0->x2D0=0;
arg0->x2D4=0;
arg0->x2D8=0;
arg0->x2DC=0;
arg0->x2E0=0;
arg0->x2E4=0;
arg0->x2E8=0;
arg0->x2EC=0;
arg0->x2F0=0;
arg0->x2F4=0;
arg0->x2F8=0;
arg0->x2FC=0;
arg0->x300=0;
arg0->x304=0;
arg0->x308=0;
arg0->x30C=0;
arg0->x310=0;
arg0->x314=0;
arg0->x318=0;
arg0->x31C=0;
arg0->x320=0;
arg0->x324=0;
arg0->x328=0;
arg0->x32C=0;
arg0->x330=0;
arg0->x334=0;
arg0->x338=0;
arg0->x33C=0;
arg0->x340=0;
arg0->x344=0;
arg0->x348=0;
arg0->x34C=0;
arg0->x350=0;
arg0->x354=0;
arg0->x358=0;
arg0->x35C=0;
arg0->x360=0;
arg0->x364=0;
arg0->x368=0;
arg0->x36C=0;
arg0->x370=0;
arg0->x374=0;
arg0->x378=0;
arg0->x37C=0;
arg0->x380=0;
arg0->x384=0;
arg0->x388=0;
arg0->x38C=0;
arg0->x390=0;
arg0->x394=0;
arg0->x398=0;
arg0->x39C=0;
arg0->x3A0=0;
arg0=(MWPLY_OBJ *)((u8 *)arg0+0x100); /* the second 0x100-byte block, seen through a shifted handle */
}
}

void fn_8024CAB8(MWPLY_OBJ *arg0) {
    void fn_8027E758();
    void fn_8024CACC();

    fn_8027E758(arg0->sfd, fn_8024CACC, arg0);
}

void fn_8024CACC(MWPLY_OBJ *arg0, s32 arg1, s32 arg2);
void fn_8024CACC(MWPLY_OBJ *arg0, s32 arg1, s32 arg2) {
void *fn_80282778(s32, s32, void *);
s32 fn_80282818(void *, s32 *);
void fn_8028280C(void *);
s32 fn_802829DC(void *, s32, s32 *);
s32 fn_80282D8C(void *, s32, s32 *);
s32 fn_80282BD4(void *, s32, s32 *);
s32 fn_80282E88(void *, s32, s32 *);
s32 fn_80282B68(void *, s32, s32 *);
s32 fn_80282BF8(void *, s32, s32 *);
s32 fn_80282C1C(void *, s32, s32 *);
void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
void fn_8024CDC4(MWPLY_OBJ *, void *);
M2C_UNK MWSFSVM_Error(s32, ...);
extern const char lbl_803CEA50[];
u8 sp48[32];
s64 ts;
s32 sp38;
s32 a, b, c, d;
s32 v24, v20, v1c, v18, v14, v10, vc, v8;
void *h;
s32 f27, f26, f25, f24, f23, f22;
s64 timestamp;
S8024CACC_e *e;
arg0->sfh_cnt++;
if (arg2 < 0x800 || arg1 == 0) return;
h = fn_80282778(arg1, arg2, sp48);
if (h == 0) {
MWSFSVM_Error((s32)(lbl_803CEA50 + 0x29C));
return;
}
if (fn_80282818(h, &sp38) != 1 || sp38 != 1) {
fn_8028280C(h);
return;
}
f27 = 0;
if (fn_802829DC(h, 0xE0, &v20) != 1 || v20 != 1) f27 = 0;
else if (fn_80282D8C(h, 0xE0, &v24) != 1) f27 = 0;
else if (v24 == 3) f27 = 1;
f26 = 0;
if (fn_802829DC(h, 0xE0, &v18) != 1 || v18 != 1) f26 = 0;
else if (fn_80282D8C(h, 0xE0, &v1c) != 1) f26 = 0;
else if (v1c == 9) f26 = 1;
if (((s32 (*)(void *, s32 *))fn_80282BD4)(h, &v14) != 1) f25 = -1;
else f25 = v14;
if (fn_80282E88(h, 0xE0, &v10) != 1) f24 = 0x11;
else switch (v10) {
case 1: f24 = 0x21; break;
case 3: f24 = 0x51; break;
case 6: f24 = 0x61; break;
default: f24 = 0x11; break;
}
if (((s32 (*)(void *, s32 *))fn_80282B68)(h, &vc) != 1) f23 = 0;
else f23 = vc * 8;
if (((s32 (*)(void *, s32 *))fn_80282BF8)(h, &v8) != 1) f22 = 0;
else f22 = v8;
fn_8024D19C(h, &a, &b, &c, &d);
if (((s32 (*)(void *, s64 *))fn_80282C1C)(h, &ts) != 1) ts = 0;
timestamp = ts;
fn_8024CDC4(arg0, h);
e = (S8024CACC_e *)((u8 *)arg0 + arg0->sfh_wr * 0x38);
e->fE4 = arg0->sfh_cnt - 1;
e->fF8 = f27;
e->fFC = f26;
e->f100 = f25;
e->f104 = f24;
e->f108 = f23;
e->f10C = f22;
e->fE8 = a;
e->fEC = b;
e->fF0 = c;
e->fF4 = d;
e->f110 = timestamp;
e->fE0 = 1;
arg0->sfh_wr = (arg0->sfh_wr + 1) % 8;
fn_8028280C(h);
}
void fn_8024CDC4(MWPLY_OBJ *arg0, void *arg1);
void fn_8024CDC4(MWPLY_OBJ *arg0, void *arg1) {
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282C44(void *, s32, s32 *);
    s32 fn_80282C8C(void *, s32, s32 *);
    s32 fn_80282CB0(void *, s32, s32 *);
    void fn_8024CF28(void *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 val;
    S8024CDC4_e *e;
    u8 id;
    u32 i;

    if (arg0->x2A0 != 1) {
        for (i = 0; i < 0x20; i++) {
            id = i + 0xC0;
            e = (S8024CDC4_e *)((u8 *) arg0 + (u8) i * 16);
            e->f2A4 = 0;
            e->f2A8 = 0;
            e->f2AC = 0;
            e->f2B0 = 0;
            if (fn_802829DC(arg1, id, &sp14) == 1 && sp14 == 1) {
                e->f2A4 = 1;
                if (fn_80282C44(arg1, id, &sp10) == 1) {
                    switch (sp10) {
                    case 1: val = 1; break;
                    case 2: case 3: case 4: case 5: val = 2; break;
                    case 6: val = 3; break;
                    case 7: val = 4; break;
                    case 8: val = 5; break;
                    default: val = 0; break;
                    }
                    e->f2A8 = val;
                }
                if (fn_80282C8C(arg1, id, &spC) == 1) {
                    e->f2AC = spC;
                }
                if (fn_80282CB0(arg1, id, &sp8) == 1) {
                    e->f2B0 = sp8;
                }
            }
        }
        arg0->x2A0 = 1;
        fn_8024CF28(arg0);
    }
}

void fn_8024CF28(void *arg0);
typedef struct T_fn_8024CF28_arg0_e2A4 {
    s32 f0;
    s32 f4;
    u8 pad8[0x8];
} T_fn_8024CF28_arg0_e2A4;

typedef struct T_fn_8024CF28_arg0 {
    u8 pad0[0x2A4];
    T_fn_8024CF28_arg0_e2A4 f2A4[1];
} T_fn_8024CF28_arg0;
void fn_8024CF28(void *arg0) {
 s32 mwPlyGetSfdHn(void *);
 void fn_80254834(s32,s32,s32);
 void fn_802548E0(void *,s32);
 void fn_80253178(void *,s32);
 void MWSFD_SetCond(void *,s32,s32);
 s32 SFD_GetCond(s32,s32,s32 *);
 s32 index, type, valid, a, handle, first, second, i;
 s32 b;
 u8 *p;
 handle=mwPlyGetSfdHn(arg0);
 first=0; b=-1;
 if(((MWPLY_OBJ *)arg0)->sst[0].used==1 && ((MWPLY_OBJ *)arg0)->sst[0].x18==1) {
 b=((MWPLY_OBJ *)arg0)->sst[0].x1C; p=(u8*)arg0+b*16;
 if(((MWPLY_OBJ *)p)->x2A4==1 && ((MWPLY_OBJ *)p)->x2A8==5) {fn_80254834((s32)arg0,0,b);first=1;}
 if(first!=1){b=-1;fn_802548E0(arg0,0);}
 }
 second=0;a=-1;
 if(((MWPLY_OBJ *)arg0)->sst[1].used==1 && ((MWPLY_OBJ *)arg0)->sst[1].x18==1){
 a=((MWPLY_OBJ *)arg0)->sst[1].x1C;
 if((((T_fn_8024CF28_arg0 *)arg0)->f2A4[a].f0)==1){fn_80254834((s32)arg0,1,a);second=1;}
 if(second!=1){a=-1;fn_802548E0(arg0,1);}
 }
 valid=0;SFD_GetCond(handle,30,&index);
 if(index==-1){for(i=0,p=arg0;i<32;p+=16,i++){if(((MWPLY_OBJ *)p)->x2A4==1 && i!=b && i!=a){index=i;break;}}}
 if(index!=-1 && index!=b && index!=a){
 type=(((T_fn_8024CF28_arg0 *)arg0)->f2A4[index].f4);
 if(type==1)valid=1;
 if(type==2 && ((S8024CF28_handle *)handle)->f3990==1)valid=1;
 if(type==0 && ((S8024CF28_handle *)handle)->f3994==1)valid=1;
 }
 if(valid==0)fn_80253178(arg0,0);
 if(first==1 || second==1)MWSFD_SetCond(arg0,0x43,0);
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
s32 fn_802829DC(void *,s32,s32 *);
s32 fn_80282D1C();
s32 fn_80282EAC(void *,s32,s32 *);
s32 fn_80282ED0(void *,s32,s32 *);
s32 type, first, second;
*arg1=0;
*arg2=0;
*arg3=0;
*arg4=0;
if(fn_802829DC(arg0,0xE0,&type)==1) {
switch(type) {
case 1:
if(fn_80282D1C(arg0,0xE0,&first,&second)==1) {
*arg1=first;
*arg2=second;
if(fn_80282EAC(arg0,0xE0,&first)!=0) *arg3=first;
if(fn_80282ED0(arg0,0xE0,&second)!=0) *arg4=second;
break;
}
}
}
}

void mwPlyGetPlayingHdrInf(MWPLY_OBJ *arg0, MWS_FRM *arg1) {
s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
s32 fn_8027FE28(void *,s32 *);
s32 fn_8027E764(void *,void *);
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
extern const char lbl_803CEA50[];
CriInfo64 info;
s32 value;
s32 ring;
void *handle; S8024D278_p *p; S8024D278_entry *entry; MWPLY_OBJ *scan;
s32 type,i;
u32 high,low;
s32 found;
if(MWSFD_IsEnableHndl(arg0)!=1) {MWSFSVM_Error((s32)(lbl_803CEA50+0x2EE));return;}
memset(arg1,0,4);
type=arg0->prm.mode;
if(type==1 || type==3 || type==7 || type==9) {
handle=(void *)arg0->sfd;
fn_8027FE28(handle,&value);
fn_8027E764(handle,&info);
ring=arg0->sfh_cur%8;
found=-1;
scan=arg0;
for(i=0;i<32;scan=(MWPLY_OBJ *)((u8*)scan+16),i++) {
if(scan->x2A4==1) {found=i;break;}
}
arg1->bufadr=1;
arg1->fmt=arg0->prm.mode;
ring*=0x38;
entry=(S8024D278_entry *)((u8*)arg0+ring);
arg1->width=entry->fE8;
arg1->height=entry->fEC;
arg1->x10=entry->fF0;
arg1->x14=entry->fF4;
arg1->pstruct=value;
arg1->fps=entry->f100;
arg1->time=entry->f104;
arg1->x24=entry->f108;
arg1->x3C=entry->f10C;
high=entry->f110; low=entry->f114;
arg1->usrlen=low; arg1->usrdat=high;
arg1->frmno=info.words[10];
arg1->tblsrc=info.words[9];
if(found!=-1) {
p=(S8024D278_p *)((u8*)arg0+found*16);
arg1->x34=p->f2B0;
arg1->x38=p->f2AC;
}
}
}

#pragma global_optimizer reset

void fn_8024D4BC(MWPLY_OBJ *arg0, s32 arg1) {
    void fn_8026F6D0();
    fn_8026F6D0(arg0->sfd);
}

void fn_8024D4C4(void) {
    fn_80248F78();
}

void fn_8024D4C8(void) {

}

void fn_8024D4CC(void) {

}

typedef struct T_fn_8024D4D0_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024D4D0_deref_p;
void mwPlyEntryFname(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    s32 fn_80240460(s32,s32);
    extern const char lbl_803CED70[];
    extern MWSFD_TRREC lbl_80412B58;
    extern void *lbl_8046E738[];
    void *p;
    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32)lbl_803CED70); return;
    }
    if (arg1==0) {
        MWSFSVM_Error((s32)(lbl_803CED70+0x2D)); return;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) {
        lbl_80412B58.in.arg[0].val=arg0;
        lbl_80412B58.in.arg[1].val=(void *)arg1;
        ((T_fn_8024D4D0_deref_p *)(*(void **)p))->f24(p,&lbl_80412B58.in);
    }
    if(arg0->prm.mode!=0xA) {
        if(fn_80240460(arg0->lsc,arg1)<0) {
            arg0->stat=4;
            MWSFSVM_Error((s32)(lbl_803CED70+0x55),arg1);
        } else arg0->x94++;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) ((T_fn_8024D4D0_deref_p *)(*(void **)p))->f24(p,&lbl_80412B58.out);
}

typedef struct T_fn_8024D5F4_deref_p {
    u8 pad0[0x14];
    void (*f14)(void *);
    u8 pad18[0xC];
    void (*f24)(void *, void *);
} T_fn_8024D5F4_deref_p;
void mwPlyStartSeamless(MWPLY_OBJ *arg0) {
 s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
 M2C_UNK MWSFSVM_Error(s32,...);
 void LSC_Start(s32);
 void MWSFCRE_SetSupplySj(void *);
 void mwply_StartSj(void *,s32);
 void fn_80252F08(void *);
 extern const char lbl_803CED70[];
 extern MWSFD_TRREC lbl_80412C2C;
 extern void *lbl_8046E738[];
 struct SJ_OBJ *p;
 if(MWSFD_IsEnableHndl(arg0)!=1) {MWSFSVM_Error((s32)(lbl_803CED70+0x84));return;}
 p=lbl_8046E738[0];
 if(p) {
 lbl_80412C2C.in.arg[0].val=arg0;
 ((T_fn_8024D5F4_deref_p *)(*(void **)p))->f24(p,&lbl_80412C2C.in);
 }
 if(MWSFD_IsEnableHndl(arg0)!=1) MWSFSVM_Error((s32)(lbl_803CED70+0xB4));
 else arg0->linkstm=1;
 mwply_StartSj(arg0,arg0->sji);
 fn_80252F08(arg0);
 LSC_Start(arg0->lsc);
 p=(void *)arg0->file_sj;
 if(p) SJ_Reset(p);
 MWSFCRE_SetSupplySj(arg0);
 arg0->x638=0;
 p=lbl_8046E738[0];
 if(p) ((T_fn_8024D5F4_deref_p *)(*(void **)p))->f24(p,&lbl_80412C2C.out);
}

typedef struct T_fn_8024D714_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024D714_deref_p;
void mwPlySetLpFlg(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    extern const char lbl_803CED70[];
    extern MWSFD_TRREC lbl_80412DD4;
    extern void *lbl_8046E738[];
    void *p;

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0xDE));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        lbl_80412DD4.in.arg[0].val = arg0;
        lbl_80412DD4.in.arg[1].val = &arg1;
        ((T_fn_8024D714_deref_p *)(*(void **)p))->f24(p, &lbl_80412DD4.in);
    }
    LSC_SetLpFlg(((u8 *)arg0->lsc), arg1);
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024D714_deref_p *)(*(void **)p))->f24(p, &lbl_80412DD4.out);
    }
}

typedef struct T_fn_8024D7D4_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024D7D4_deref_p;
void mwPlyStartFnameLp(MWPLY_OBJ *arg0, s32 arg1) {
    void fn_80252FCC(void *, s8 *);
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK LSC_Stop(s32);
    void mwPlyEntryFname(MWPLY_OBJ *, s32);
    void LSC_SetLpFlg(u8 *, s32);
    void mwPlyStartSeamless(MWPLY_OBJ *);
    extern const char lbl_803CED70[];
    extern MWSFD_TRREC lbl_804129B0;
    extern MWSFD_TRREC lbl_80412DD4;
    extern void *lbl_8046E738[];
    s32 sp8;
    void *p;

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x109));
        return;
    }
    if (arg1 == 0) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x138));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        lbl_804129B0.in.arg[0].val = arg0;
        lbl_804129B0.in.arg[1].val = (void *)arg1;
        ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, &lbl_804129B0.in);
    }
    fn_80252FCC(arg0, (s8 *) arg1);
    if (arg0->prm.mode != 0xA) {
        LSC_Stop(arg0->lsc);
        mwPlyEntryFname(arg0, arg0->x4E8);
        sp8 = 1;
        if (MWSFD_IsEnableHndl(arg0) != 1) {
            MWSFSVM_Error((s32) (lbl_803CED70 + 0xDE));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                lbl_80412DD4.in.arg[0].val = arg0;
                lbl_80412DD4.in.arg[1].val = &sp8;
                ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, &lbl_80412DD4.in);
            }
            LSC_SetLpFlg((u8 *)arg0->lsc, sp8);
            p = lbl_8046E738[0];
            if (p != NULL) {
                ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, &lbl_80412DD4.out);
            }
        }
        mwPlyStartSeamless(arg0);
        arg0->x648 = 1;
        arg0->x640 = 1;
        if (arg0->x644 == 0) {
            arg0->x64C = 1;
        }
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, &lbl_804129B0.out);
    }
}

typedef struct T_fn_8024D99C_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024D99C_deref_p;
void mwPlyReleaseSeamless(MWPLY_OBJ *arg0) {
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    extern const char lbl_803CED70[];
    extern MWSFD_TRREC lbl_80412D00;
    extern void *lbl_8046E738[];
    void *p;
    if (MWSFD_IsEnableHndl(arg0) != 1) { MWSFSVM_Error((s32)(lbl_803CED70 + 0x18E)); return; }
    p = lbl_8046E738[0];
    if (p != NULL) {
        lbl_80412D00.in.arg[0].val = arg0;
        ((T_fn_8024D99C_deref_p *)(*(void **)p))->f24(p, &lbl_80412D00.in);
    }
    if (MWSFD_IsEnableHndl(arg0) != 1) { MWSFSVM_Error((s32)(lbl_803CED70 + 0xB4)); }
    else {
        if ((s32) arg0->linkstm == 1) arg0->linkstm_req = 1;
        arg0->linkstm = 0;
    }
    p = lbl_8046E738[0];
    if (p != NULL) ((T_fn_8024D99C_deref_p *)(*(void **)p))->f24(p, &lbl_80412D00.out);
}

void mwPlyEntryAfs(MWPLY_OBJ *arg0, s32 arg1, s32 arg2) {
 M2C_UNK MWSFSVM_Error(s32, ...);
 s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
 extern const char lbl_803CED70[];
 s32 a,b,c;
 s32 p;
 if(MWSFD_IsEnableHndl(arg0)!=1) {
 MWSFSVM_Error((s32)(lbl_803CED70+0x1C0)); return;
 }
 p=arg0->lsc;
 if(ADXF_GetFnameRangeEx(arg1,arg2,arg0->x4E8,(s32)&a,(s32)&b,(s32)&c)==0) {
 fn_802404C0(p,(s32)fn_8022CBF0(arg1),a,b,c); return;
 }
 MWSFSVM_Error((s32)(lbl_803CED70+0x1EB),arg1,arg2);
}

typedef struct T_fn_8024DB5C_deref_q {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024DB5C_deref_q;
void fn_8024DB5C(MWPLY_OBJ *arg0, s32 arg1, s32 arg2) {
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    extern const char lbl_803CED70[];
    extern MWSFD_TRREC lbl_80412DD4;
    extern void *lbl_8046E738[];
    s32 c, b, a;
    s32 p;
    s32 sp8;
    void *q;

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x21C));
        return;
    }
    LSC_Stop(arg0->lsc);
    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x1C0));
    } else {
        p = arg0->lsc;
        if (ADXF_GetFnameRangeEx(arg1, arg2, arg0->x4E8, (s32) &a, (s32) &b, (s32) &c) == 0) {
            fn_802404C0(p, (s32) fn_8022CBF0(arg1), a, b, c);
        } else {
            MWSFSVM_Error((s32) (lbl_803CED70 + 0x1EB), arg1, arg2);
        }
    }
    sp8 = 1;
    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0xDE));
    } else {
        q = lbl_8046E738[0];
        if (q != NULL) {
            lbl_80412DD4.in.arg[0].val = arg0;
            lbl_80412DD4.in.arg[1].val = &sp8;
            ((T_fn_8024DB5C_deref_q *)(*(void **) q))->f24(q, &lbl_80412DD4.in);
        }
        LSC_SetLpFlg((u8 *)arg0->lsc, sp8);
        q = lbl_8046E738[0];
        if (q != NULL) ((T_fn_8024DB5C_deref_q *)(*(void **) q))->f24(q, &lbl_80412DD4.out);
    }
    mwPlyStartSeamless(arg0);
    arg0->x648 = 2;
    arg0->x650 = arg1;
    arg0->x654 = arg2;
    arg0->x640 = 1;
    if (arg0->x644 == 0) arg0->x64C = 1;
}

typedef struct T_fn_8024DD30_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024DD30_deref_p;
void mwPlyStartFnameRangeLp(MWPLY_OBJ *arg0, s8 *arg1, s32 arg2, s32 arg3) {
void fn_80252FCC(void *,s8 *);
s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
extern const char lbl_803CED70[];
extern MWSFD_TRREC lbl_80412DD4;
extern void *lbl_8046E738[];
s32 sp8;
s32 temp;
void *p;
if(MWSFD_IsEnableHndl(arg0)!=1) {MWSFSVM_Error((s32)(lbl_803CED70+0x27A));return;}
fn_80252FCC(arg0,arg1);
LSC_Stop(arg0->lsc);
temp=arg0->x4E8;
if(MWSFD_IsEnableHndl(arg0)!=1) MWSFSVM_Error((s32)(lbl_803CED70+0x249));
else fn_802404C0(arg0->lsc,temp,0,arg2,arg3);
sp8=1;
if(MWSFD_IsEnableHndl(arg0)!=1) MWSFSVM_Error((s32)(lbl_803CED70+0xDE));
else {
p=lbl_8046E738[0];
if(p) {
lbl_80412DD4.in.arg[0].val=arg0;
lbl_80412DD4.in.arg[1].val=&sp8;
((T_fn_8024DD30_deref_p *)(*(void **)p))->f24(p,&lbl_80412DD4.in);
}
LSC_SetLpFlg((u8 *)arg0->lsc,sp8);
p=lbl_8046E738[0];
if(p) ((T_fn_8024DD30_deref_p *)(*(void **)p))->f24(p,&lbl_80412DD4.out);
}
mwPlyStartSeamless(arg0);
arg0->x648=3;
arg0->x658=arg2;
arg0->x65C=arg3;
arg0->x640=1;
if(arg0->x644==0) arg0->x64C=1;
}

s32 fn_8024DEC8(void *arg0) {
    s32 LSC_GetStat(void *);
    return (LSC_GetStat(arg0) - 3) == 0;
}

M2C_UNK fn_8024DEF4(T_fn_8024DEF4_arg0 *arg0, s32 arg1) {
    M2C_UNK LSC_SetFlowLimit(void *, s32);
    void *ptr;

    ptr = arg0->f64;
    if (ptr != NULL) {
        return LSC_SetFlowLimit(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

M2C_UNK fn_8024DF08(T_fn_8024DF08_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_80240948(void *, s32);
    void *ptr;

    ptr = arg0->f64;
    if (ptr != NULL) {
        return fn_80240948(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

void mwPlyLinkStm(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    extern const char lbl_803CED70[];

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0xB4));
        return;
    }
    if ((s32) arg0->linkstm == 1 && arg1 == 0) {
        arg0->linkstm_req = 1;
    }
    arg0->linkstm = arg1;
}

typedef struct T_fn_8024DF94_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024DF94_deref_p;
void fn_8024DF94(MWPLY_OBJ *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_80253370(void *);
    void fn_802532F0(void *, M2C_UNK, s32 *);
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8024C5E8(MWPLY_OBJ *);
    s32 mwPlyGetStat(void *);
    void mwPlyGetTime(void *, s32 *, s32 *);
    void mwPlyStartFnameLp(MWPLY_OBJ *, s32);
    s32 MWSFD_IsEnableHndl(MWPLY_OBJ *);
    s32 LSC_Stop(s32);
    s32 ADXF_GetFnameRangeEx(s32, s32, s32, s32, s32, s32);
    void *fn_8022CBF0(s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void LSC_SetLpFlg(u8 *, s32);
    void mwPlyStartSeamless(MWPLY_OBJ *);
    void mwPlyStartFnameRangeLp(MWPLY_OBJ *, s8 *, s32, s32);
    extern const char lbl_803CED70[];
    extern MWSFD_TRREC lbl_80412DD4;
    extern MWSFD_TRREC lbl_80412A84;
    extern MWSFD_TRREC lbl_80412D00;
    extern void *lbl_8046E738[];
    s32 sp30, sp2C, sp28, sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;
    s32 result;
    void *p;
    s32 temp28;
    MWPLY_OBJ *self = arg0;
    s32 temp31, temp30;

    if (self->x63C == 0) {
        return;
    }
    if (self->x640 == 0) {
        return;
    }
    if (self->x64C == 1 && fn_80253370(self) == 2) {
        fn_802532F0(self, 0x36, &sp2C);
        fn_8027FE28((void *)self->sfd, &sp30);
        if (sp30 <= 0) {
            MWSFSVM_Error((s32)(lbl_803CED70 + 0x30B));
            result = -1;
            self->x660 = sp2C;
        } else {
            result = sp2C - ((fn_8024C5E8(self) * 1000) / sp30 * 3000) / 2;
            self->x660 = result;
        }
        if (result >= 0) {
            self->x64C = 2;
        } else {
            return;
        }
    }
    if ((u32)(self->x64C - 2) > 1) {
        return;
    }
    if (mwPlyGetStat(self) == 3) {
        mwPlyGetTime(self, &sp14, &sp18);
        result = self->x648;
        self->x644 = 1;
        switch (result) {
        case 1:
            mwPlyStartFnameLp(self, self->x4E8);
            break;
        case 2:
            temp31 = self->x654;
            temp30 = self->x650;
            if (MWSFD_IsEnableHndl(self) != 1) {
                MWSFSVM_Error((s32)(lbl_803CED70 + 0x21C));
            } else {
                LSC_Stop(self->lsc);
                if (MWSFD_IsEnableHndl(self) != 1) {
                    MWSFSVM_Error((s32)(lbl_803CED70 + 0x1C0));
                } else {
                    temp28 = self->lsc;
                    if (ADXF_GetFnameRangeEx(temp30, temp31, self->x4E8, (s32)&sp20, (s32)&sp24, (s32)&sp28) == 0) {
                        fn_802404C0(temp28, (s32)fn_8022CBF0(temp30), sp20, sp24, sp28);
                    } else {
                        MWSFSVM_Error((s32)(lbl_803CED70 + 0x1EB), temp30, temp31);
                    }
                }
                sp1C = 1;
                if (MWSFD_IsEnableHndl(self) != 1) {
                    MWSFSVM_Error((s32)(lbl_803CED70 + 0xDE));
                } else {
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        lbl_80412DD4.in.arg[0].val = self;
                        lbl_80412DD4.in.arg[1].val = &sp1C;
                        ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412DD4.in);
                    }
                    LSC_SetLpFlg((u8 *)self->lsc, sp1C);
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412DD4.out);
                    }
                }
                mwPlyStartSeamless(self);
                self->x648 = 2;
                self->x650 = temp30;
                self->x654 = temp31;
                self->x640 = 1;
                if (self->x644 == 0) {
                    self->x64C = 1;
                }
            }
            break;
        case 3:
            mwPlyStartFnameRangeLp(self, (s8 *)self->x4E8, self->x658, self->x65C);
            break;
        }
        self->x644 = 0;
        self->x664 = self->x664 + 1;
    }
    mwPlyGetTime(self, &sp8, &spC);
    if (self->x660 / 1000 <= sp8 / spC) {
        if (self->x64C != 2) {
            return;
        }
        if (MWSFD_IsEnableHndl(self) != 1) {
            MWSFSVM_Error((s32)(lbl_803CED70 + 0x162));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                lbl_80412A84.in.arg[0].val = self;
                ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412A84.in);
            }
            sp10 = 0;
            if (MWSFD_IsEnableHndl(self) != 1) {
                MWSFSVM_Error((s32)(lbl_803CED70 + 0xDE));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    lbl_80412DD4.in.arg[0].val = self;
                    lbl_80412DD4.in.arg[1].val = &sp10;
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412DD4.in);
                }
                LSC_SetLpFlg((u8 *)self->lsc, sp10);
                p = lbl_8046E738[0];
                if (p != NULL) {
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412DD4.out);
                }
            }
            if (MWSFD_IsEnableHndl(self) != 1) {
                MWSFSVM_Error((s32)(lbl_803CED70 + 0x18E));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    lbl_80412D00.in.arg[0].val = self;
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412D00.in);
                }
                if (MWSFD_IsEnableHndl(self) != 1) {
                    MWSFSVM_Error((s32)(lbl_803CED70 + 0xB4));
                } else {
                    if ((s32)self->linkstm == 1) {
                        self->linkstm_req = 1;
                    }
                    self->linkstm = 0;
                }
                p = lbl_8046E738[0];
                if (p != NULL) {
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412D00.out);
                }
            }
            self->x64C = 4;
            p = lbl_8046E738[0];
            if (p != NULL) {
                ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, &lbl_80412A84.out);
            }
        }
        self->x64C = 3;
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void MWSFSVM_Init(void) {
    void SVM_Init();
    s32 *p;

    p = lbl_8046E568;
    SVM_Init();
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}
#pragma global_optimizer reset

void fn_8024E550(void) {
    void SVM_Finish();
    SVM_Finish();
}

void MWSFSVM_EntryIdVfunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SVM_SetCbSvrId(M2C_UNK, s32, s32, s32, s32);

    SVM_SetCbSvrId(2, arg0, arg1, arg2, arg3);
    lbl_8046E56C[0] = arg0;
}

void fn_8024E5A4(void) {
    void SVM_DelCbSvr(M2C_UNK, s32);

    SVM_DelCbSvr(2, lbl_8046E56C[0]);
}

void MWSFSVM_EntryIdleFunc(s32 arg0, s32 arg1, s32 arg2) {
    s32 SVM_SetCbSvr(M2C_UNK, s32, s32, s32, s32);

    lbl_8046E570[0] = SVM_SetCbSvr(6, arg0, arg1, arg2, arg0);
}

void fn_8024E5F4(void) {
    void SVM_DelCbSvr(M2C_UNK, s32);

    SVM_DelCbSvr(6, lbl_8046E570[0]);
}

void MWSFSVM_EntryMainFunc(s32 arg0, s32 arg1, s32 arg2) {
    s32 SVM_SetCbSvr(M2C_UNK, s32, s32, s32, s32);

    lbl_8046E574[0] = SVM_SetCbSvr(5, arg0, arg1, arg2, arg0);
}

void fn_8024E644(void) {
    void SVM_DelCbSvr(M2C_UNK, s32);

    SVM_DelCbSvr(5, lbl_8046E574[0]);
}

void MWSFSVM_TestAndSet(void) {
    M2C_UNK SVM_TestAndSet();
    SVM_TestAndSet();
}

typedef struct T_fn_8024E658_deref_obj {
    u8 pad0[0x24];
    union { void (*f24)(void *,void *); s32 (*f24_fn)(void *,void *); };
} T_fn_8024E658_deref_obj;
s32 MWSFSVM_Error(s32 fmt, ...) {
 s32 vsprintf(char *,const char *,va_list);
 void SVM_CallErr1(s32);
 extern MWSFD_TRREC lbl_80413050;
 extern void *lbl_8046E738[];
 va_list ap;
 void *obj;
 memset(lbl_8046E578,0,0x100);
 __builtin_va_info(&ap);
 vsprintf((char *)lbl_8046E578,(const char *)fmt,ap);
 obj=lbl_8046E738[0];
 if(obj) {
  lbl_80413050.in.arg[0].val=lbl_8046E578;
  ((T_fn_8024E658_deref_obj *)(*(void **)obj))->f24(obj,&lbl_80413050.in);
 }
 SVM_CallErr1((s32)lbl_8046E578);
 obj=lbl_8046E738[0];
 if(obj) return ((T_fn_8024E658_deref_obj *)(*(void **)obj))->f24_fn(obj,&lbl_80413050.out);
 return (s32)obj;
}

typedef struct T_fn_8024E774_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, void *);
} T_fn_8024E774_deref_p;
void MWSFSVM_GotoIdleBorder(void) {
    M2C_UNK SVM_GotoSvrBorder(M2C_UNK);
    extern MWSFD_TRREC lbl_80413124;
    extern void *lbl_8046E738[];
    void *p;

    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024E774_deref_p *)(*(void **)p))->f24(p, &lbl_80413124.in);
    }
    SVM_GotoSvrBorder(6);
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024E774_deref_p *)(*(void **)p))->f24(p, &lbl_80413124.out);
    }
}

s32 MWSTM_InitStatic(void) {
    return 0;
}

s32 MWSTM_FinishStatic(void) {
    return 0;
}

s32 MWSTM_IsFsStatErr(void *arg0) {
    s32 ADXSTM_GetStat(void *);
    return (ADXSTM_GetStat(arg0) - 4) == 0;
}

M2C_UNK fn_8024E82C(s32 arg0, s32 arg1) {
    s32 ADXSTM_SetBufSize();
    if (arg0 == 0) {
        return;
    }
    ADXSTM_SetBufSize(arg0, arg1);
}

s32 fn_8024E83C(s32 arg0) {
    s32 fn_8022FEE8(s32);
    return fn_8022FEE8(arg0);
}

void MWSTM_Create(s32 arg0) {

    ADXSTM_Create(arg0, 0);
}

void MWSTM_Destroy(void) {
    M2C_UNK ADXSTM_Destroy();
    ADXSTM_Destroy();
}

void MWSTM_SetFileRange(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void ADXSTM_BindFileNw();
    M2C_UNK ADXSTM_SetEos(s32, s32);
    ADXSTM_ReleaseFileNw(arg0);
    ADXSTM_BindFileNw(arg0, arg1, arg2, arg3, (s64) arg4 << 11);
    ADXSTM_SetEos(arg0, arg4);
}

s32 fn_8024E8B8(s32 arg0) {
    M2C_UNK ADXSTM_Start();
    return ADXSTM_Start(arg0);
}

void MWSTM_ReqStop(s32 arg0) {
    M2C_UNK ADXSTM_StopNw();
    ADXSTM_StopNw();
    ADXSTM_ReleaseFileNw(arg0);
}

s32 MWSTM_GetStat(s32 arg0) {
    M2C_UNK ADXSTM_GetStat();
    return ADXSTM_GetStat(arg0);
}

void fn_8024E8F4(void *arg0, s32 arg1, s32 arg2) {

}

void fn_8024E8F8(void *arg0, s32 arg1, s32 arg2) {

}

void fn_8024E8FC(void) {
    void fn_80287830(void);
    void fn_8028790C(void *, s32);
    extern u8 fn_8024E92C[];
    fn_80287830();
    fn_8028790C(fn_8024E92C, 0);
}

void fn_8024E92C(M2C_UNK arg0, s32 arg1);
void fn_8024E92C(M2C_UNK arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    MWSFSVM_Error(arg1);
}

void fn_8024E938(void) {
    void fn_802878BC();
    fn_802878BC();
}

s32 fn_8024E93C(s32 arg0, s32 arg1) {
    return 0x301F;
}

void fn_8024E944(void) {
    M2C_UNK fn_80287920();
    fn_80287920();
}

void fn_8024E948(void) {
    void fn_80287BC4();
    fn_80287BC4();
}

s32 fn_8024E94C(void *arg0, MWS_FRM *arg1);
s32 fn_8024E94C(void *arg0, MWS_FRM *arg1) {
    s32 fn_8028910C(void *, s32);
    u8 *entry = (u8 *)arg0 + (arg1->x38 % 8) * 0x38;
    s32 count;
    s32 result;

    if (((S8024E94C_entry *)entry)->fE0 != 1) {
        count = 0;
    } else {
        count = ((S8024E94C_entry *)entry)->fF8;
    }
    result = count == 1;
    if ((void *)arg1->xA0 != NULL) {
        result = fn_8028910C((void *)arg1->xA0, arg1->xA4) == 1;
    }
    return result;
}

s32 fn_8024E9D0(void *arg0, s32 arg1);
s32 fn_8024E9D0(void *arg0, s32 arg1) {
    S8024E9D0_entry *entry = (S8024E9D0_entry *)((u8 *)arg0 + (arg1 % 8) * 0x38);

    if (entry->fE0 != 1) {
        return 0;
    }
    return entry->fFC;
}

s32 fn_8024EA08(void *arg0, s32 arg1);
s32 fn_8024EA08(void *arg0, s32 arg1) {
    S8024EA08_entry *entry = (S8024EA08_entry *)((u8 *)arg0 + (arg1 % 8) * 0x38);

    if (entry->fE0 != 1) {
        return 0x11;
    }
    return entry->f104;
}

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2) {
    s32 tmp[6];
    s32 width;
    s32 height;

    width = arg1[3];
    height = arg1[4];
    arg2[0x12] = height;
    arg2[0x11] = width;
    if (arg1[2] != 3) {
        arg2[1] = arg1[0];
        arg2[2] = width;
        arg2[3] = height;
        return;
    }
    fn_8024C4BC(arg1[0], width, height, tmp);
    width = tmp[3];
    arg2[1] = tmp[0];
    arg2[2] = width;
    arg2[3] = height;
    width = tmp[1];
    arg2[6] = tmp[4];
    arg2[5] = width;
    arg2[7] = height / 2;
    width = tmp[5];
    arg2[9] = tmp[2];
    arg2[10] = width;
    arg2[11] = height / 2;
}

void fn_8024EAFC(MWPLY_OBJ *arg0) {
    M2C_UNK fn_802868F8();
    fn_802868F8(arg0->sfx);
}

s32 mwPlyFxGetCompoMode(s32 arg0);

void fn_8024ED78(void *arg0);

void fn_8024EFDC(void *arg0,void *arg1,s32 *arg2,s32 *arg3);

void MWSFCRE_SetSupplySj(void *arg0);

s32 MWSFD_GetUsePicUsr(void);

void mwply_StartSj(void *arg0, s32 arg1);

void fn_80252F08(void *arg0);

void fn_80252FCC(void *arg0, s8 *arg1);

void fn_80253178(void *arg0, s32 arg1);

s32 mwPlyGetSfdHn(void *arg0);

void MWSFD_SetCond(void *arg0, M2C_UNK arg1, s32 arg2);

void fn_802532F0(void *arg0, M2C_UNK arg1, s32 *arg2);

s32 MWSFD_IsEnableHndl(MWPLY_OBJ *arg0);

s32 fn_80253370(void *arg0);

s32 mwPlyGetStat(void *arg0);

void mwPlyGetTime(void *arg0, s32 *arg1, s32 *arg2);

void fn_80254834(s32 arg0, s32 arg1, s32 arg2);

void fn_802548E0(void *arg0, s32 arg1);

void fn_8026F6D0(s32 arg0, s32 arg1);

void fn_80279F54(s32 base, s32 width, s32 height, void *arg3);

s32 fn_8027A8AC(void *arg0);

s32 fn_8027D5B0(void *arg0, s32 *arg1);

s32 SFD_RelFrm(s32 arg0,s32 arg1);

s32 SFD_GetCond(s32 arg0, s32 arg1, s32 *arg2);

void fn_8027E758(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027E764(void *arg0, void *arg1);

s32 fn_8027FE28(void *arg0, s32 *arg1);

void * fn_80282778(s32 arg0, s32 arg1, void *arg2);

void fn_8028280C(void *arg0);

s32 fn_80282818(void *arg0,s32 *arg1);

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AFC(void *arg0, s32 *out);

s32 fn_80282B20(void *arg0, s32 *out);

s32 fn_80282B68(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BF8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C1C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C44(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D1C(void *arg0, s32 ar2);

s32 fn_80282D64(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E88(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282EAC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282ED0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802868F8();

void fn_80287830(void);
void fn_802878BC(void);

void fn_8028790C(void *arg0, s32 arg1);

s32 fn_80287920(u8 *arg0, s32 arg1);

void fn_80287BC4(s32 *arg0);

s32 fn_802890B8(void *arg0, s32 arg1);

s32 fn_8028910C(void *arg0, s32 arg1);

void fn_80289160(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

/* .rodata of this file (0x803CEA50-0x803CF0A8), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CEA50[0x320] = "E1122629 mwPlySetFrmSync: handle is invalid.\0E2010801 mwPlyGetFrmSync: handle is invalid.\0E410131 mwPlyGetFrm: handle is invalid.\0E4110902 Don't use another type get/rel frame API together.\0E1122614 mwPlyGetCurFrm: handle is invalid.\0E1122618 mwPlyIsNextFrmReady: handle is invalid.\0E05111910 mwl_convPtypeFromSFD : Invalid Ptype\0E201301 MWSFD: GetFps failed.\0E301271 mwsffrm_DecideFrmType() : Invalid Pstruct\0E05111911 mwl_convPtypeToSFD : Invalid Ptype\0E410132 mwPlyRelFrm: handle is invalid.\0E1122615 mwPlyRelCurFrm: handle is invalid.\0E3122201 mwPlyGetNextPicUsr: handle is invalid.\0E202231 mwPlyGetNumSkipDisp: handle is invalid.\0E7060504 SFH_Create return NULL.\0E7060505 SFH_Create return NULL.\0E409171 mwPlyGetNumRemainFrm: handle is invalid.\0E602201 mwPlyGetPlayingHdrInf: handle is invalid.";
const char lbl_803CED70[0x338] = "E1122633 mwPlyEntryFname: handle is invalid.\0E10915B mwPlyEntryFname: fname is NULL.\0E204021: mwPlyEntryFname: Can't entry file'%s'\0E1122634 mwPlyStartSeamless: handle is invalid.\0E1122642 mwPlyLinkStm: handle is invalid.\0E1122641 mwPlySetLpFlg: handle is invalid.\0E1122630 mwPlyStartFnameLp: handle is invalid.\0E10915A mwPlyStartFnameLp: fname is NULL.\0E1122631 mwPlyReleaseLp: handle is invalid.\0E1122635 mwPlyReleaseSeamless: handle is invalid.\0E1122636 mwPlyEntryAfs: handle is invalid.\0E008311 mwPlyEntryAfs: can't entry pid=%d fid=%d\0E1122632 mwPlyStartAfsLp: handle is invalid.\0E407023 mwPlyEntryFnameRange: handle is invalid.\0E407024 mwPlyStartFnameRangeLp: handle is invalid.\0E1122637 mwPlyGetSlFname: handle is invalid.\0E10821B : Invalid value of stm_no : %d\0%08x.%08x\0E05080801 framerate of movie is invalid.\0\0\0\0";

extern u8 lbl_803CFD24[];
extern u8 lbl_803CFD34[];
extern u8 lbl_803CFD48[];
extern u8 lbl_803CFD5C[];
extern u8 lbl_803CFD6C[];
extern u8 lbl_803CFD74[];
extern u8 lbl_803CFD88[];
extern u8 lbl_803CFD98[];
extern u8 lbl_803CFDD0[];
extern u8 lbl_803CFDE0[];
extern u8 lbl_803CFDE8[];
__declspec(section ".data") s32 lbl_804124B0[2] = { 2048, 0 };
MWSFD_TRREC lbl_804124B8 = { &lbl_803CFD24, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* 0x804124B8 size 0xD4 */  /* no declaration in owner */
MWSFD_TRREC lbl_8041258C = { &lbl_803CFD34, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* 0x8041258C size 0xD4 */  /* no declaration in owner */
MWSFD_TRREC lbl_80412660 = { &lbl_803CFD48, { 0, 1, { { 0, 0x0000000A, &lbl_803CFD5C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 1, { { 0, 0x0000000B, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* 0x80412660 size 0xD4 */  /* no declaration in owner */
MWSFD_TRREC lbl_80412734 = { &lbl_803CFD74, { 0, 1, { { 0, 0x0000000B, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* 0x80412734 size 0xD4 */  /* no declaration in owner */
MWSFD_TRREC lbl_80412808 = { &lbl_803CFD88, { 0, 2, { { 0, 0x0000000B, &lbl_803CFD6C }, { 0, 0x0000000A, &lbl_803CFD98 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* 0x80412808 size 0xD4 */  /* no declaration in owner */
MWSFD_TRREC lbl_804128DC = { &lbl_803CFDD0, { 0, 3, { { 0, 0x0000000B, &lbl_803CFD6C }, { 0, 0x0000000B, &lbl_803CFDE0 }, { 0, 4, &lbl_803CFDE8 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* 0x804128DC size 0xD4 */  /* no declaration in owner */

extern u8 lbl_803CFEC0[];
extern u8 lbl_803CFECC[];
extern u8 lbl_803CFE1C[];

extern u8 lbl_803CFE30[];
extern u8 lbl_803CFE68[];
extern u8 lbl_803CFE78[];
extern u8 lbl_803CFE8C[];
extern u8 lbl_803CFEA4[];
extern u8 lbl_803CFEB8[];
extern u8 lbl_803CFEE0[];
extern u8 lbl_803CFEF0[];
extern u8 lbl_803CFEF8[];
__declspec(section ".data") MWSFD_TRREC lbl_804129B0 = { &lbl_803CFE1C, { 0, 0x2, { { 0, 0xB, &lbl_803CFD6C }, { 0, 0xA, &lbl_803CFD98 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80412A84 = { &lbl_803CFE30, { 0, 0x1, { { 0, 0xB, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80412B58 = { &lbl_803CFE68, { 0, 0x2, { { 0, 0xB, &lbl_803CFD6C }, { 0, 0xA, &lbl_803CFD98 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80412C2C = { &lbl_803CFE78, { 0, 0x1, { { 0, 0xB, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80412D00 = { &lbl_803CFE8C, { 0, 0x1, { { 0, 0xB, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80412DD4 = { &lbl_803CFEA4, { 0, 0x2, { { 0, 0xB, &lbl_803CFD6C }, { 0, 0x4, &lbl_803CFEB8 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
MWSFD_TRREC lbl_80412EA8 = { &lbl_803CFEC0, { 0, 1, { { 0, 0x0000000B, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* aration in owner */
MWSFD_TRREC lbl_80412F7C = { &lbl_803CFECC, { 0, 1, { { 0, 0x0000000B, &lbl_803CFD6C }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };  /* 0x80412F7C size 0xD4 */  /* no declaration in owner */
__declspec(section ".data") MWSFD_TRREC lbl_80413050 = { &lbl_803CFEE0, { 0, 0x1, { { 0, 0xA, &lbl_803CFEF0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
__declspec(section ".data") MWSFD_TRREC lbl_80413124 = { &lbl_803CFEF8, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } }, { 0, 0, { { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } } } };
