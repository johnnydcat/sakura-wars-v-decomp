/* Functions from 0x8024BC74 to 0x8024EB04, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/S8024D4BC.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024BC74: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8024BC74_MEMBERS \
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
typedef struct S_criProcess8026E334_8024BC74 { S_criProcess8026E334_8024BC74_MEMBERS } S_criProcess8026E334_8024BC74;
/* S8024CAB8: first parameter of fn_8024CAB8 */
#define S8024CAB8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S8024CAB8 { S8024CAB8_MEMBERS } S8024CAB8;
/* S8024DA88: first parameter of mwPlyEntryAfs */
#define S8024DA88_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x480]; \
    s32 f4E8;
typedef struct S8024DA88 { S8024DA88_MEMBERS } S8024DA88;
/* S8024EAFC: first parameter of fn_8024EAFC */
#define S8024EAFC_MEMBERS \
    u8 p0[0xC8]; \
    s32 fC8;
typedef struct S8024EAFC { S8024EAFC_MEMBERS } S8024EAFC;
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
/* S8024BC74_p1: pointer type inferred from use (tinf): mwPlyGetCurFrm:arg1, fn_8024BF14:arg2, fn_8024C39C:arg2, fn_8024C42C:arg2, fn_8024E94C:arg1 */
#define S8024BC74_p1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    u8 p64[0x3C]; \
    s32 fA0; \
    s32 fA4;
typedef struct S8024BC74_p1 { S8024BC74_p1_MEMBERS } S8024BC74_p1;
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
/* S8024D278_p1: pointer type inferred from use (tinf): mwPlyGetPlayingHdrInf:arg1 */
#define S8024D278_p1_MEMBERS \
    s32 f0; \
    s32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    s32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u8 p28[0x4]; \
    u32 f2C; \
    u32 f30; \
    s32 f34; \
    s32 f38; \
    u32 f3C; \
    u32 f40; \
    u32 f44;
typedef struct S8024D278_p1 { S8024D278_p1_MEMBERS } S8024D278_p1;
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
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80412B58 T_lbl_80412B58;
typedef struct T_lbl_80412C2C T_lbl_80412C2C;
typedef struct T_lbl_80412DD4 T_lbl_80412DD4;
typedef struct T_lbl_804129B0 T_lbl_804129B0;
typedef struct T_lbl_80412D00 T_lbl_80412D00;
typedef struct T_lbl_80412A84 T_lbl_80412A84;
typedef struct T_lbl_80413050 T_lbl_80413050;
typedef struct T_fn_8024DEF4_arg0 T_fn_8024DEF4_arg0;
typedef struct T_fn_8024DF08_arg0 T_fn_8024DF08_arg0;
#define T_lbl_80412B58_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    s32 f18;
struct T_lbl_80412B58 { T_lbl_80412B58_MEMBERS };
#define T_lbl_80412C2C_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80412C2C { T_lbl_80412C2C_MEMBERS };
#define T_lbl_80412DD4_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    s32 *f18;
struct T_lbl_80412DD4 { T_lbl_80412DD4_MEMBERS };
#define T_lbl_804129B0_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    s32 f18;
struct T_lbl_804129B0 { T_lbl_804129B0_MEMBERS };
#define T_lbl_80412D00_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80412D00 { T_lbl_80412D00_MEMBERS };
#define T_lbl_80412A84_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80412A84 { T_lbl_80412A84_MEMBERS };
#define T_lbl_80413050_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct T_lbl_80413050 { T_lbl_80413050_MEMBERS };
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

s32 fn_8027E748(s32, s32);

M2C_UNK MWSFSVM_Error(s32, ...);

typedef struct CriInfo64 { u32 words[16]; } CriInfo64;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct T_ReleaseSlot_8026FE60_deref_obj {
    u8 pad0[0xC];
    void (*fC)(void *);
} T_ReleaseSlot_8026FE60_deref_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((T_ReleaseSlot_8026FE60_deref_obj *)(*(void **)obj))->fC(obj);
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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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

void mwPlyGetCurFrm(S8024BC74 *arg0, S8024BC74_p1 *arg1) {
    void fn_8024BF14(S8024BC74 *, void *, void *, void *);
    s32 fn_8024E94C(void *, void *);
    s32 fn_8024E9D0(void *, s32);
    void fn_8024ED78(void *);
    void fn_8024EFDC(void *, void *, s32 *, s32 *);
    s32 mwPlyGetSfdHn(void *);
    s32 MWSFD_IsEnableHndl(s32 *);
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

    if (MWSFD_IsEnableHndl((s32 *)arg0) != 1) {
        MWSFSVM_Error((s32)(lbl_803CEA50 + 0xBE));
        memset(arg1, 0, 0xA8);
        arg1->f0 = 0;
        return;
    }
    state = arg0->f638;
    if (state == 0) {
        arg0->f638 = 1;
    } else if (state != 1) {
        MWSFSVM_Error((s32)(lbl_803CEA50 + 0x82));
    }
    temp_r3 = mwPlyGetSfdHn(arg0);
    if (temp_r3 == 0) {
        memset(arg1, 0, 0xA8);
        arg1->f0 = 0;
        return;
    }
    fn_8027D5B0((void *)temp_r3, &sp10);
    if (sp10 != 0 && arg0->f70 == 0) {
        temp_r26 = arg0->f18;
        for (var_r27 = 0; var_r27 < temp_r26; var_r27++) {
            if (MWSFD_IsEnableHndl((s32 *)arg0) != 1) {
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
            arg0->fA4 += 1;
            fn_8027D5B0((void *)temp_r3, &sp10);
        }
    }
    if (sp10 != 0) {
        arg0->f9C += 1;
        arg0->f98 = sp10;
        obj = (void *)sp10;
        arg0->fA8 = obj->f58;
        arg0->fAC = obj->f5C;
        arg0->fB0 = (s32)obj->f6C;
        arg0->fB4 = (s32)obj->f6D;
        arg0->fB8 = (s32)obj->f6E;
        arg0->fBC = obj->f3C;
        arg0->fC0 = obj->f40;
        arg0->fC4 = 0;
        fn_8024BF14(arg0, (void *)sp10, arg1, obj);
        arg1->f4 = arg1->f2C;
        arg0->fD8 = arg1->f38;
        if (arg0->f4D4 < arg1->f38) {
            fn_8024ED78(arg0);
        }
        arg0->f4D4 = arg1->f38;
        if (fn_8024E9D0(arg0, arg1->f38) == 1) {
            arg1->f58 = 6;
        } else if (fn_8024E94C(arg0, arg1) == 1) {
            arg1->f58 = 2;
        } else {
            arg1->f58 = 1;
        }
        fn_8024EFDC(arg0, arg1, &sp8, &spC);
        arg1->f5C = sp8;
        arg1->f60 = spC;
        return;
    }
    arg1->f0 = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_8024BF14(S8024BC74 *arg0, void *arg1, void *arg2, void *unused);
void fn_8024BF14(S8024BC74 *arg0, void *arg1, void *arg2, void *unused) {
 M2C_UNK memcpy(void *,const void *,unsigned long);
 void fn_8024C39C(void *,void *,void *);
 void fn_8024C42C(void *,void *,void *);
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

    temp_r6 = ((S8024BC74_obj *)arg1)->f1C;
    var_r18 = arg0->f58;
    sp10 = ((S8024BC74_obj *)arg1)->f20;
if (temp_r6 == 1) goto var_r30_1; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if (temp_r6 == 2) goto var_r30_2;
if (temp_r6 == 3) goto var_r30_3;
goto var_r30_default;
var_r30_1: var_r30 = 1; goto var_r30_done;
var_r30_2: var_r30 = 2; goto var_r30_done;
var_r30_3: var_r30 = 3; goto var_r30_done;
var_r30_default: var_r30 = 3;
var_r30_done:
    temp_r3 = ((S8024BC74_obj *)arg1)->f10;
    temp_r28 = ((S8024BC74_obj *)arg1)->f0;
    temp_r27 = ((S8024BC74_obj *)arg1)->f4;
    spC = ((S8024BC74_obj *)arg1)->f8;
    temp_r14 = ((S8024BC74_obj *)arg1)->fC;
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
    temp_r26 = ((S8024BC74_obj *)arg1)->f34;
    temp_r25 = ((S8024BC74_obj *)arg1)->f18;
    temp_r24 = ((S8024BC74_obj *)arg1)->f30;
    temp_r21 = ((S8024BC74_obj *)arg1)->f2C;
    temp_r23 = ((S8024BC74_obj *)arg1)->f24;
    temp_r22 = ((S8024BC74_obj *)arg1)->f28;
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
        var_r3 = fn_8024EA08(arg0, arg0->fD8);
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
        var_r3_2 = fn_8024EA08(arg0, arg0->fD8);
        if ((var_r3_2 == 0x51) || (var_r3_2 == 0x61)) {
            var_r3_2 = 0x41;
        }
        if ((var_r3_2 == 0x21) && (var_r18 == 0)) {
            var_r19 = var_r19 / 2;
        }
    }
    ((S8024BC74_p1 *)arg2)->f0 = sp10;
    ((S8024BC74_p1 *)arg2)->f8 = var_r30;
    ((S8024BC74_p1 *)arg2)->fC = temp_r28;
    ((S8024BC74_p1 *)arg2)->f10 = temp_r27;
    ((S8024BC74_p1 *)arg2)->f14 = var_r20;
    ((S8024BC74_p1 *)arg2)->f18 = var_r19;
    ((S8024BC74_p1 *)arg2)->f1C = spC;
    ((S8024BC74_p1 *)arg2)->f20 = temp_r14;
    ((S8024BC74_p1 *)arg2)->f24 = var_r29;
    ((S8024BC74_p1 *)arg2)->f28 = sp8;
    ((S8024BC74_p1 *)arg2)->f2C = temp_r31;
    ((S8024BC74_p1 *)arg2)->f30 = temp_r26;
    ((S8024BC74_p1 *)arg2)->f34 = temp_r25;
    ((S8024BC74_p1 *)arg2)->f38 = temp_r21;
    ((S8024BC74_p1 *)arg2)->f3C = sp14;
    ((S8024BC74_p1 *)arg2)->f40 = temp_r24;
    ((S8024BC74_p1 *)arg2)->f44 = temp_r23;
    ((S8024BC74_p1 *)arg2)->f48 = temp_r22;
    arg0->f684 = temp_r26;
    arg0->f688 = temp_r25;
    arg0->f68C = temp_r31;
    fn_8024C39C(arg0, arg1, arg2);
    fn_8024C42C(arg0, arg1, arg2);
    temp_r3_3 = ((S8024BC74_obj *)arg1)->f58;
    var_r18_2 = 0;
    temp_r15 = ((S8024BC74_p1 *)arg2)->fA4;
    temp_r14_2 = ((S8024BC74_p1 *)arg2)->fA0;
    if ((u32)(temp_r3_3 - 1) <= 1U) goto output_two;
    if (temp_r3_3 != 3) goto output_error;
    if (((S8024BC74_obj *)arg1)->f6C != 0) goto output_done;
    var_r18_2 = 2; goto output_done;
output_two: var_r18_2 = 2; goto output_done;
output_error: MWSFSVM_Error((s32)lbl_803CEA50 + 0x168);
output_done:
    if ((MWSFD_GetUsePicUsr() == 1) && (fn_802890B8((void *)temp_r14_2, temp_r15) == 1)) {
        var_r18_2 = 2;
    }
    ((S8024BC74_p1 *)arg2)->f54 = var_r18_2;
    memcpy((u8 *)arg2 + 0x68, (u8 *)arg1 + 0x48, 0x38);
}
#pragma global_optimizer reset

void fn_8024C39C(void *arg0, void *arg1, void *arg2);
void fn_8024C39C(void *arg0, void *arg1, void *arg2) {
    s32 MWSFD_GetUsePicUsr();
    s32 *temp_r4;
    s32 var_r31;
    s32 var_r30;
    u32 list;
    u32 temp_r28;

    list = (u32) arg0 + 0x4A4;
    temp_r4 = (s32 *)((S8024BC74_obj *)arg1)->f38;
    temp_r28 = ((u32)((S8024BC74 *)arg0)->f4BC);
    var_r31 = temp_r4[0];
    var_r30 = temp_r4[1];
    if (MWSFD_GetUsePicUsr() != 1) {
        ((S8024BC74_p1 *)arg2)->f4C = 0;
        ((S8024BC74_p1 *)arg2)->f50 = 0;
        return;
    }
    if (temp_r28 == list) {
        ((S8024BC74_p1 *)arg2)->f4C = 0;
        ((S8024BC74_p1 *)arg2)->f50 = 0;
        return;
    }
    if (var_r31 != 0 && var_r30 > 4) {
        var_r31 += 4;
        var_r30 -= 4;
    }
    ((S8024BC74_p1 *)arg2)->f4C = var_r31;
    ((S8024BC74_p1 *)arg2)->f50 = var_r30;
}

void fn_8024C42C(void *arg0, void *arg1, void *arg2);
void fn_8024C42C(void *arg0, void *arg1, void *arg2) {
    void fn_80289160(s32, s32, s32 *, s32 *);
    s32 ptr;
    s32 size;
    S8024C39C_temp_r4 *entry;
    s32 data;
    s32 len;

    ptr = 0;
    size = 0;
    entry = ((S8024BC74_obj *)arg1)->f38;
    data = entry->f0;
    len = entry->f4;
    ((S8024BC74_p1 *)arg2)->fA0 = 0;
    ((S8024BC74_p1 *)arg2)->fA4 = 0;
    if (data != 0 && len > 4) {
        fn_80289160(data + 4, len - 4, &ptr, &size);
    }
    if (ptr != 0 && size > 0) {
        ((S8024BC74_p1 *)arg2)->fA0 = ptr;
        ((S8024BC74_p1 *)arg2)->fA4 = size;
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

void mwPlyRelCurFrm(void *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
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
    state = ((S8024BC74 *)arg0)->f638;
    data = ((S8024BC74 *)arg0)->f98;
    a = ((S8024BC74 *)arg0)->f9C;
    b = ((S8024BC74 *)arg0)->fA0;
    if (state == 0) {
        ((S8024BC74 *)arg0)->f638 = 1;
    } else if (state != 1) {
        MWSFSVM_Error((s32) (lbl_803CEA50 + 0x82));
    }
    h = mwPlyGetSfdHn(arg0);
    if (a > b) {
        SFD_RelFrm(h, data);
        ((S8024BC74 *)arg0)->f9C = ((S8024BC74 *)arg0)->fA0 = ((S8024BC74 *)arg0)->fA0 + 1;
    }
}

s32 fn_8024C5E8(S8024BC74 *arg0) {
    S8024C5E8_entry *entry = (S8024C5E8_entry *)((u8 *)arg0 + (arg0->fD8 % 8) * 0x38);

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
            fn_8024D19C(temp_r3, &sp2C, &sp28, (s32 *) ((u8 *) info + 0x10), (s32 *) ((u8 *) info + 0x14));
            if (fn_80282C1C(temp_r3, &sp38) != 1) {
                sp38 = 0;
            }
            info->f40 = sp38;
            fn_8028280C(temp_r3);
            return;
    }
}

void fn_8024C8CC(void *arg0) {
s32 i;
((S8024BC74 *)arg0)->fD4=0;
((S8024BC74 *)arg0)->fD8=0;
((S8024BC74 *)arg0)->fDC=0;
((S8024BC74 *)arg0)->fE0=0;
((S8024BC74 *)arg0)->fE4=0;
((S8024BC74 *)arg0)->fF8=0;
((S8024BC74 *)arg0)->fFC=0;
((S8024BC74 *)arg0)->f100=0;
((S8024BC74 *)arg0)->f104=17;
((S8024BC74 *)arg0)->f118=0;
((S8024BC74 *)arg0)->f11C=0;
((S8024BC74 *)arg0)->f130=0;
((S8024BC74 *)arg0)->f134=0;
((S8024BC74 *)arg0)->f138=0;
((S8024BC74 *)arg0)->f13C=17;
((S8024BC74 *)arg0)->f150=0;
((S8024BC74 *)arg0)->f154=0;
((S8024BC74 *)arg0)->f168=0;
((S8024BC74 *)arg0)->f16C=0;
((S8024BC74 *)arg0)->f170=0;
((S8024BC74 *)arg0)->f174=17;
((S8024BC74 *)arg0)->f188=0;
((S8024BC74 *)arg0)->f18C=0;
((S8024BC74 *)arg0)->f1A0=0;
((S8024BC74 *)arg0)->f1A4=0;
((S8024BC74 *)arg0)->f1A8=0;
((S8024BC74 *)arg0)->f1AC=17;
((S8024BC74 *)arg0)->f1C0=0;
((S8024BC74 *)arg0)->f1C4=0;
((S8024BC74 *)arg0)->f1D8=0;
((S8024BC74 *)arg0)->f1DC=0;
((S8024BC74 *)arg0)->f1E0=0;
((S8024BC74 *)arg0)->f1E4=17;
((S8024BC74 *)arg0)->f1F8=0;
((S8024BC74 *)arg0)->f1FC=0;
((S8024BC74 *)arg0)->f210=0;
((S8024BC74 *)arg0)->f214=0;
((S8024BC74 *)arg0)->f218=0;
((S8024BC74 *)arg0)->f21C=17;
((S8024BC74 *)arg0)->f230=0;
((S8024BC74 *)arg0)->f234=0;
((S8024BC74 *)arg0)->f248=0;
((S8024BC74 *)arg0)->f24C=0;
((S8024BC74 *)arg0)->f250=0;
((S8024BC74 *)arg0)->f254=17;
((S8024BC74 *)arg0)->f268=0;
((S8024BC74 *)arg0)->f26C=0;
((S8024BC74 *)arg0)->f280=0;
((S8024BC74 *)arg0)->f284=0;
((S8024BC74 *)arg0)->f288=0;
((S8024BC74 *)arg0)->f28C=17;
((S8024BC74 *)arg0)->f2A0=0;
for(i=0;i<2;i++) {
((S8024BC74 *)arg0)->f2A4=0;
((S8024BC74 *)arg0)->f2A8=0;
((S8024BC74 *)arg0)->f2AC=0;
((S8024BC74 *)arg0)->f2B0=0;
((S8024BC74 *)arg0)->f2B4=0;
((S8024BC74 *)arg0)->f2B8=0;
((S8024BC74 *)arg0)->f2BC=0;
((S8024BC74 *)arg0)->f2C0=0;
((S8024BC74 *)arg0)->f2C4=0;
((S8024BC74 *)arg0)->f2C8=0;
((S8024BC74 *)arg0)->f2CC=0;
((S8024BC74 *)arg0)->f2D0=0;
((S8024BC74 *)arg0)->f2D4=0;
((S8024BC74 *)arg0)->f2D8=0;
((S8024BC74 *)arg0)->f2DC=0;
((S8024BC74 *)arg0)->f2E0=0;
((S8024BC74 *)arg0)->f2E4=0;
((S8024BC74 *)arg0)->f2E8=0;
((S8024BC74 *)arg0)->f2EC=0;
((S8024BC74 *)arg0)->f2F0=0;
((S8024BC74 *)arg0)->f2F4=0;
((S8024BC74 *)arg0)->f2F8=0;
((S8024BC74 *)arg0)->f2FC=0;
((S8024BC74 *)arg0)->f300=0;
((S8024BC74 *)arg0)->f304=0;
((S8024BC74 *)arg0)->f308=0;
((S8024BC74 *)arg0)->f30C=0;
((S8024BC74 *)arg0)->f310=0;
((S8024BC74 *)arg0)->f314=0;
((S8024BC74 *)arg0)->f318=0;
((S8024BC74 *)arg0)->f31C=0;
((S8024BC74 *)arg0)->f320=0;
((S8024BC74 *)arg0)->f324=0;
((S8024BC74 *)arg0)->f328=0;
((S8024BC74 *)arg0)->f32C=0;
((S8024BC74 *)arg0)->f330=0;
((S8024BC74 *)arg0)->f334=0;
((S8024BC74 *)arg0)->f338=0;
((S8024BC74 *)arg0)->f33C=0;
((S8024BC74 *)arg0)->f340=0;
((S8024BC74 *)arg0)->f344=0;
((S8024BC74 *)arg0)->f348=0;
((S8024BC74 *)arg0)->f34C=0;
((S8024BC74 *)arg0)->f350=0;
((S8024BC74 *)arg0)->f354=0;
((S8024BC74 *)arg0)->f358=0;
((S8024BC74 *)arg0)->f35C=0;
((S8024BC74 *)arg0)->f360=0;
((S8024BC74 *)arg0)->f364=0;
((S8024BC74 *)arg0)->f368=0;
((S8024BC74 *)arg0)->f36C=0;
((S8024BC74 *)arg0)->f370=0;
((S8024BC74 *)arg0)->f374=0;
((S8024BC74 *)arg0)->f378=0;
((S8024BC74 *)arg0)->f37C=0;
((S8024BC74 *)arg0)->f380=0;
((S8024BC74 *)arg0)->f384=0;
((S8024BC74 *)arg0)->f388=0;
((S8024BC74 *)arg0)->f38C=0;
((S8024BC74 *)arg0)->f390=0;
((S8024BC74 *)arg0)->f394=0;
((S8024BC74 *)arg0)->f398=0;
((S8024BC74 *)arg0)->f39C=0;
((S8024BC74 *)arg0)->f3A0=0;
arg0=(u8*)arg0+0x100;
}
}

void fn_8024CAB8(S8024CAB8 *arg0) {
    void fn_8027E758();
    void fn_8024CACC();

    fn_8027E758(arg0->f58, fn_8024CACC, arg0);
}

void fn_8024CACC(S8024BC74 *arg0, s32 arg1, s32 arg2);
void fn_8024CACC(S8024BC74 *arg0, s32 arg1, s32 arg2) {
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
void fn_8024CDC4(S8024BC74 *, void *);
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
arg0->fD4++;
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
e = (S8024CACC_e *)((u8 *)arg0 + arg0->fDC * 0x38);
e->fE4 = arg0->fD4 - 1;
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
arg0->fDC = (arg0->fDC + 1) % 8;
fn_8028280C(h);
}
void fn_8024CDC4(S8024BC74 *arg0, void *arg1);
void fn_8024CDC4(S8024BC74 *arg0, void *arg1) {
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

    if (arg0->f2A0 != 1) {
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
        arg0->f2A0 = 1;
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
 if(((S8024BC74 *)arg0)->f5D8==1 && ((S8024BC74 *)arg0)->f5F0==1) {
 b=((S8024BC74 *)arg0)->f5F4; p=(u8*)arg0+b*16;
 if(((S8024BC74 *)p)->f2A4==1 && ((S8024BC74 *)p)->f2A8==5) {fn_80254834((s32)arg0,0,b);first=1;}
 if(first!=1){b=-1;fn_802548E0(arg0,0);}
 }
 second=0;a=-1;
 if(((S8024BC74 *)arg0)->f600==1 && ((S8024BC74 *)arg0)->f618==1){
 a=((S8024BC74 *)arg0)->f61C;
 if((((T_fn_8024CF28_arg0 *)arg0)->f2A4[a].f0)==1){fn_80254834((s32)arg0,1,a);second=1;}
 if(second!=1){a=-1;fn_802548E0(arg0,1);}
 }
 valid=0;SFD_GetCond(handle,30,&index);
 if(index==-1){for(i=0,p=arg0;i<32;p+=16,i++){if(((S8024BC74 *)p)->f2A4==1 && i!=b && i!=a){index=i;break;}}}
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

void mwPlyGetPlayingHdrInf(S8024BC74 *arg0, S8024D278_p1 *arg1) {
s32 MWSFD_IsEnableHndl(s32 *);
s32 fn_8027FE28(void *,s32 *);
s32 fn_8027E764(void *,void *);
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
extern const char lbl_803CEA50[];
CriInfo64 info;
s32 value;
s32 ring;
void *handle; S8024D278_p *p; S8024D278_entry *entry; S8024BC74 *scan;
s32 type,i;
u32 high,low;
s32 found;
if(MWSFD_IsEnableHndl((s32*)arg0)!=1) {MWSFSVM_Error((s32)(lbl_803CEA50+0x2EE));return;}
memset(arg1,0,4);
type=arg0->f8;
if(type==1 || type==3 || type==7 || type==9) {
handle=(void *)arg0->f58;
fn_8027FE28(handle,&value);
fn_8027E764(handle,&info);
ring=arg0->fD8%8;
found=-1;
scan=arg0;
for(i=0;i<32;scan=(S8024BC74 *)((u8*)scan+16),i++) {
if(scan->f2A4==1) {found=i;break;}
}
arg1->f0=1;
arg1->f4=arg0->f8;
ring*=0x38;
entry=(S8024D278_entry *)((u8*)arg0+ring);
arg1->f8=entry->fE8;
arg1->fC=entry->fEC;
arg1->f10=entry->fF0;
arg1->f14=entry->fF4;
arg1->f18=value;
arg1->f1C=entry->f100;
arg1->f20=entry->f104;
arg1->f24=entry->f108;
arg1->f3C=entry->f10C;
high=entry->f110; low=entry->f114;
arg1->f44=low; arg1->f40=high;
arg1->f2C=info.words[10];
arg1->f30=info.words[9];
if(found!=-1) {
p=(S8024D278_p *)((u8*)arg0+found*16);
arg1->f34=p->f2B0;
arg1->f38=p->f2AC;
}
}
}

#pragma global_optimizer reset

void fn_8024D4BC(S8024D4BC *arg0, s32 arg1) {
    void fn_8026F6D0();
    fn_8026F6D0(arg0->f58);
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
    void (*f24)(void *,u8 *);
} T_fn_8024D4D0_deref_p;
void mwPlyEntryFname(void *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    s32 fn_80240460(s32,s32);
    extern const char lbl_803CED70[];
    extern void *lbl_80412B58[];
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
        ((T_lbl_80412B58 *)((u8 *)((u8 *)lbl_80412B58)))->fC=arg0;
        ((T_lbl_80412B58 *)((u8 *)((u8 *)lbl_80412B58)))->f18=arg1;
        ((T_fn_8024D4D0_deref_p *)(*(void **)p))->f24(p,((u8 *)((u8 *)lbl_80412B58))+4);
    }
    if(((S8024BC74 *)arg0)->f8!=0xA) {
        if(fn_80240460(((S8024BC74 *)arg0)->f64,arg1)<0) {
            ((S8024BC74 *)arg0)->f4=4;
            MWSFSVM_Error((s32)(lbl_803CED70+0x55),arg1);
        } else ((S8024BC74 *)arg0)->f94++;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) ((T_fn_8024D4D0_deref_p *)(*(void **)p))->f24(p,((u8 *)((u8 *)lbl_80412B58))+0x6C);
}

typedef struct T_fn_8024D5F4_deref_p {
    u8 pad0[0x14];
    void (*f14)(void *);
    u8 pad18[0xC];
    void (*f24)(void *,u8 *);
} T_fn_8024D5F4_deref_p;
void mwPlyStartSeamless(S8024BC74 *arg0) {
 s32 MWSFD_IsEnableHndl(s32 *);
 M2C_UNK MWSFSVM_Error(s32,...);
 void LSC_Start(s32);
 void MWSFCRE_SetSupplySj(void *);
 void mwply_StartSj(void *,s32);
 void fn_80252F08(void *);
 extern const char lbl_803CED70[];
 extern void *lbl_80412C2C[];
 extern void *lbl_8046E738[];
 void *p;
 if(MWSFD_IsEnableHndl((s32 *)arg0)!=1) {MWSFSVM_Error((s32)(lbl_803CED70+0x84));return;}
 p=lbl_8046E738[0];
 if(p) {
 ((T_lbl_80412C2C *)((u8 *)((u8 *)lbl_80412C2C)))->fC=arg0;
 ((T_fn_8024D5F4_deref_p *)(*(void **)p))->f24(p,((u8 *)((u8 *)lbl_80412C2C))+4);
 }
 if(MWSFD_IsEnableHndl((s32 *)arg0)!=1) MWSFSVM_Error((s32)(lbl_803CED70+0xB4));
 else arg0->f90=1;
 mwply_StartSj(arg0,arg0->f504);
 fn_80252F08(arg0);
 LSC_Start(arg0->f64);
 p=(void *)arg0->f500;
 if(p) ((T_fn_8024D5F4_deref_p *)(*(void **)p))->f14(p);
 MWSFCRE_SetSupplySj(arg0);
 arg0->f638=0;
 p=lbl_8046E738[0];
 if(p) ((T_fn_8024D5F4_deref_p *)(*(void **)p))->f24(p,((u8 *)((u8 *)lbl_80412C2C))+0x6C);
}

typedef struct T_fn_8024D714_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_8024D714_deref_p;
void mwPlySetLpFlg(void *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    extern const char lbl_803CED70[];
    extern void *lbl_80412DD4[];
    extern void *lbl_8046E738[];
    void *p;

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0xDE));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->fC = arg0;
        ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->f18 = &arg1;
        ((T_fn_8024D714_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
    }
    LSC_SetLpFlg(((u8 *)((S8024BC74 *)arg0)->f64), arg1);
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024D714_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
    }
}

typedef struct T_fn_8024D7D4_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_8024D7D4_deref_p;
void mwPlyStartFnameLp(S8024BC74 *arg0, s32 arg1) {
    void fn_80252FCC(void *, s8 *);
    s32 MWSFD_IsEnableHndl(s32 *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK LSC_Stop(s32);
    void mwPlyEntryFname(void *, s32);
    void LSC_SetLpFlg(u8 *, s32);
    void mwPlyStartSeamless(S8024BC74 *);
    extern const char lbl_803CED70[];
    extern void *lbl_804129B0[];
    extern void *lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 sp8;
    void *p;

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x109));
        return;
    }
    if (arg1 == 0) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x138));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_lbl_804129B0 *)((u8 *)((u8 *)lbl_804129B0)))->fC = arg0;
        ((T_lbl_804129B0 *)((u8 *)((u8 *)lbl_804129B0)))->f18 = arg1;
        ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, ((u8 *)((u8 *)lbl_804129B0)) + 4);
    }
    fn_80252FCC(arg0, (s8 *) arg1);
    if (arg0->f8 != 0xA) {
        LSC_Stop(arg0->f64);
        mwPlyEntryFname(arg0, arg0->f4E8);
        sp8 = 1;
        if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
            MWSFSVM_Error((s32) (lbl_803CED70 + 0xDE));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->fC = arg0;
                ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->f18 = &sp8;
                ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
            }
            LSC_SetLpFlg((u8 *)arg0->f64, sp8);
            p = lbl_8046E738[0];
            if (p != NULL) {
                ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
            }
        }
        mwPlyStartSeamless(arg0);
        arg0->f648 = 1;
        arg0->f640 = 1;
        if (arg0->f644 == 0) {
            arg0->f64C = 1;
        }
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024D7D4_deref_p *)(*(void **) p))->f24(p, ((u8 *)((u8 *)lbl_804129B0)) + 0x6C);
    }
}

typedef struct T_fn_8024D99C_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_8024D99C_deref_p;
void mwPlyReleaseSeamless(S8024BC74 *arg0) {
    s32 MWSFD_IsEnableHndl(s32 *);
    M2C_UNK MWSFSVM_Error(s32, ...);
    extern const char lbl_803CED70[];
    extern void *lbl_80412D00[];
    extern void *lbl_8046E738[];
    void *p;
    if (MWSFD_IsEnableHndl((s32 *)arg0) != 1) { MWSFSVM_Error((s32)(lbl_803CED70 + 0x18E)); return; }
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_lbl_80412D00 *)((u8 *)((u8 *)lbl_80412D00)))->fC = arg0;
        ((T_fn_8024D99C_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412D00)) + 4);
    }
    if (MWSFD_IsEnableHndl((s32 *)arg0) != 1) { MWSFSVM_Error((s32)(lbl_803CED70 + 0xB4)); }
    else {
        if ((s32) arg0->f90 == 1) arg0->f91 = 1;
        arg0->f90 = 0;
    }
    p = lbl_8046E738[0];
    if (p != NULL) ((T_fn_8024D99C_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412D00)) + 0x6C);
}

void mwPlyEntryAfs(S8024DA88 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK MWSFSVM_Error(s32, ...);
 s32 MWSFD_IsEnableHndl(s32 *);
 extern const char lbl_803CED70[];
 s32 a,b,c;
 s32 p;
 if(MWSFD_IsEnableHndl((s32 *)arg0)!=1) {
 MWSFSVM_Error((s32)(lbl_803CED70+0x1C0)); return;
 }
 p=arg0->f64;
 if(ADXF_GetFnameRangeEx(arg1,arg2,arg0->f4E8,(s32)&a,(s32)&b,(s32)&c)==0) {
 fn_802404C0(p,(s32)fn_8022CBF0(arg1),a,b,c); return;
 }
 MWSFSVM_Error((s32)(lbl_803CED70+0x1EB),arg1,arg2);
}

typedef struct T_fn_8024DB5C_deref_q {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_8024DB5C_deref_q;
void fn_8024DB5C(void *arg0, s32 arg1, s32 arg2) {
    s32 MWSFD_IsEnableHndl(s32 *);
    extern const char lbl_803CED70[];
    extern void *lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 c, b, a;
    s32 p;
    s32 sp8;
    void *q;

    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x21C));
        return;
    }
    LSC_Stop(((S8024BC74 *)arg0)->f64);
    if (MWSFD_IsEnableHndl(arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0x1C0));
    } else {
        p = ((S8024BC74 *)arg0)->f64;
        if (ADXF_GetFnameRangeEx(arg1, arg2, ((S8024BC74 *)arg0)->f4E8, (s32) &a, (s32) &b, (s32) &c) == 0) {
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
            ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->fC = arg0;
            ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->f18 = &sp8;
            ((T_fn_8024DB5C_deref_q *)(*(void **) q))->f24(q, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
        }
        LSC_SetLpFlg((u8 *)((S8024BC74 *)arg0)->f64, sp8);
        q = lbl_8046E738[0];
        if (q != NULL) ((T_fn_8024DB5C_deref_q *)(*(void **) q))->f24(q, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
    }
    mwPlyStartSeamless(arg0);
    ((S8024BC74 *)arg0)->f648 = 2;
    ((S8024BC74 *)arg0)->f650 = arg1;
    ((S8024BC74 *)arg0)->f654 = arg2;
    ((S8024BC74 *)arg0)->f640 = 1;
    if (((S8024BC74 *)arg0)->f644 == 0) ((S8024BC74 *)arg0)->f64C = 1;
}

typedef struct T_fn_8024DD30_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *,u8 *);
} T_fn_8024DD30_deref_p;
void mwPlyStartFnameRangeLp(void *arg0, s8 *arg1, s32 arg2, s32 arg3) {
void fn_80252FCC(void *,s8 *);
s32 MWSFD_IsEnableHndl(s32 *);
extern const char lbl_803CED70[];
extern void *lbl_80412DD4[];
extern void *lbl_8046E738[];
s32 sp8;
s32 temp;
void *p;
if(MWSFD_IsEnableHndl(arg0)!=1) {MWSFSVM_Error((s32)(lbl_803CED70+0x27A));return;}
fn_80252FCC(arg0,arg1);
LSC_Stop(((S8024BC74 *)arg0)->f64);
temp=((S8024BC74 *)arg0)->f4E8;
if(MWSFD_IsEnableHndl(arg0)!=1) MWSFSVM_Error((s32)(lbl_803CED70+0x249));
else fn_802404C0(((S8024BC74 *)arg0)->f64,temp,0,arg2,arg3);
sp8=1;
if(MWSFD_IsEnableHndl(arg0)!=1) MWSFSVM_Error((s32)(lbl_803CED70+0xDE));
else {
p=lbl_8046E738[0];
if(p) {
((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->fC=arg0;
((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->f18=&sp8;
((T_fn_8024DD30_deref_p *)(*(void **)p))->f24(p,((u8 *)((u8 *)lbl_80412DD4))+4);
}
LSC_SetLpFlg((u8 *)((S8024BC74 *)arg0)->f64,sp8);
p=lbl_8046E738[0];
if(p) ((T_fn_8024DD30_deref_p *)(*(void **)p))->f24(p,((u8 *)((u8 *)lbl_80412DD4))+0x6C);
}
mwPlyStartSeamless(arg0);
((S8024BC74 *)arg0)->f648=3;
((S8024BC74 *)arg0)->f658=arg2;
((S8024BC74 *)arg0)->f65C=arg3;
((S8024BC74 *)arg0)->f640=1;
if(((S8024BC74 *)arg0)->f644==0) ((S8024BC74 *)arg0)->f64C=1;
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

void mwPlyLinkStm(S8024BC74 *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 MWSFD_IsEnableHndl(s32 *);
    extern const char lbl_803CED70[];

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) (lbl_803CED70 + 0xB4));
        return;
    }
    if ((s32) arg0->f90 == 1 && arg1 == 0) {
        arg0->f91 = 1;
    }
    arg0->f90 = arg1;
}

typedef struct T_fn_8024DF94_self {
    u8 pad0[0x63C];
    s32 f63C;
} T_fn_8024DF94_self;

typedef struct T_fn_8024DF94_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_8024DF94_deref_p;
void fn_8024DF94(void *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    s32 fn_80253370(void *);
    void fn_802532F0(void *, M2C_UNK, s32 *);
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8024C5E8(S8024BC74 *);
    s32 mwPlyGetStat(void *);
    void mwPlyGetTime(void *, s32 *, s32 *);
    void mwPlyStartFnameLp(S8024BC74 *, s32);
    s32 MWSFD_IsEnableHndl(s32 *);
    s32 LSC_Stop(s32);
    s32 ADXF_GetFnameRangeEx(s32, s32, s32, s32, s32, s32);
    void *fn_8022CBF0(s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void LSC_SetLpFlg(u8 *, s32);
    void mwPlyStartSeamless(S8024BC74 *);
    void mwPlyStartFnameRangeLp(void *, s8 *, s32, s32);
    extern const char lbl_803CED70[];
    extern void *lbl_80412DD4[];
    extern void *lbl_80412A84[];
    extern void *lbl_80412D00[];
    extern void *lbl_8046E738[];
    s32 sp30, sp2C, sp28, sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;
    s32 result;
    void *p;
    s32 temp28;
    void *self = arg0;
    s32 temp31, temp30;

    if (((T_fn_8024DF94_self *)self)->f63C == 0) {
        return;
    }
    if (((S8024BC74 *)self)->f640 == 0) {
        return;
    }
    if (((S8024BC74 *)self)->f64C == 1 && fn_80253370(self) == 2) {
        fn_802532F0(self, 0x36, &sp2C);
        fn_8027FE28((void *)((S8024BC74 *)self)->f58, &sp30);
        if (sp30 <= 0) {
            MWSFSVM_Error((s32)(lbl_803CED70 + 0x30B));
            result = -1;
            ((S8024BC74 *)self)->f660 = sp2C;
        } else {
            result = sp2C - ((fn_8024C5E8(self) * 1000) / sp30 * 3000) / 2;
            ((S8024BC74 *)self)->f660 = result;
        }
        if (result >= 0) {
            ((S8024BC74 *)self)->f64C = 2;
        } else {
            return;
        }
    }
    if ((u32)(((S8024BC74 *)self)->f64C - 2) > 1) {
        return;
    }
    if (mwPlyGetStat(self) == 3) {
        mwPlyGetTime(self, &sp14, &sp18);
        result = ((S8024BC74 *)self)->f648;
        ((S8024BC74 *)self)->f644 = 1;
        switch (result) {
        case 1:
            mwPlyStartFnameLp(self, ((S8024BC74 *)self)->f4E8);
            break;
        case 2:
            temp31 = ((S8024BC74 *)self)->f654;
            temp30 = ((S8024BC74 *)self)->f650;
            if (MWSFD_IsEnableHndl((s32 *)self) != 1) {
                MWSFSVM_Error((s32)(lbl_803CED70 + 0x21C));
            } else {
                LSC_Stop(((S8024BC74 *)self)->f64);
                if (MWSFD_IsEnableHndl((s32 *)self) != 1) {
                    MWSFSVM_Error((s32)(lbl_803CED70 + 0x1C0));
                } else {
                    temp28 = ((S8024BC74 *)self)->f64;
                    if (ADXF_GetFnameRangeEx(temp30, temp31, ((S8024BC74 *)self)->f4E8, (s32)&sp20, (s32)&sp24, (s32)&sp28) == 0) {
                        fn_802404C0(temp28, (s32)fn_8022CBF0(temp30), sp20, sp24, sp28);
                    } else {
                        MWSFSVM_Error((s32)(lbl_803CED70 + 0x1EB), temp30, temp31);
                    }
                }
                sp1C = 1;
                if (MWSFD_IsEnableHndl((s32 *)self) != 1) {
                    MWSFSVM_Error((s32)(lbl_803CED70 + 0xDE));
                } else {
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->fC = self;
                        ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->f18 = &sp1C;
                        ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
                    }
                    LSC_SetLpFlg((u8 *)((S8024BC74 *)self)->f64, sp1C);
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
                    }
                }
                mwPlyStartSeamless(self);
                ((S8024BC74 *)self)->f648 = 2;
                ((S8024BC74 *)self)->f650 = temp30;
                ((S8024BC74 *)self)->f654 = temp31;
                ((S8024BC74 *)self)->f640 = 1;
                if (((S8024BC74 *)self)->f644 == 0) {
                    ((S8024BC74 *)self)->f64C = 1;
                }
            }
            break;
        case 3:
            mwPlyStartFnameRangeLp(self, (s8 *)((S8024BC74 *)self)->f4E8, ((S8024BC74 *)self)->f658, ((S8024BC74 *)self)->f65C);
            break;
        }
        ((S8024BC74 *)self)->f644 = 0;
        ((S8024BC74 *)self)->f664 = ((S8024BC74 *)self)->f664 + 1;
    }
    mwPlyGetTime(self, &sp8, &spC);
    if (((S8024BC74 *)self)->f660 / 1000 <= sp8 / spC) {
        if (((S8024BC74 *)self)->f64C != 2) {
            return;
        }
        if (MWSFD_IsEnableHndl((s32 *)self) != 1) {
            MWSFSVM_Error((s32)(lbl_803CED70 + 0x162));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                ((T_lbl_80412A84 *)((u8 *)((u8 *)lbl_80412A84)))->fC = self;
                ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412A84)) + 4);
            }
            sp10 = 0;
            if (MWSFD_IsEnableHndl((s32 *)self) != 1) {
                MWSFSVM_Error((s32)(lbl_803CED70 + 0xDE));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->fC = self;
                    ((T_lbl_80412DD4 *)((u8 *)((u8 *)lbl_80412DD4)))->f18 = &sp10;
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
                }
                LSC_SetLpFlg((u8 *)((S8024BC74 *)self)->f64, sp10);
                p = lbl_8046E738[0];
                if (p != NULL) {
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
                }
            }
            if (MWSFD_IsEnableHndl((s32 *)self) != 1) {
                MWSFSVM_Error((s32)(lbl_803CED70 + 0x18E));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    ((T_lbl_80412D00 *)((u8 *)((u8 *)lbl_80412D00)))->fC = self;
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412D00)) + 4);
                }
                if (MWSFD_IsEnableHndl((s32 *)self) != 1) {
                    MWSFSVM_Error((s32)(lbl_803CED70 + 0xB4));
                } else {
                    if ((s32)((S8024BC74 *)self)->f90 == 1) {
                        ((S8024BC74 *)self)->f91 = 1;
                    }
                    ((S8024BC74 *)self)->f90 = 0;
                }
                p = lbl_8046E738[0];
                if (p != NULL) {
                    ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412D00)) + 0x6C);
                }
            }
            ((S8024BC74 *)self)->f64C = 4;
            p = lbl_8046E738[0];
            if (p != NULL) {
                ((T_fn_8024DF94_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80412A84)) + 0x6C);
            }
        }
        ((S8024BC74 *)self)->f64C = 3;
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
 extern void *lbl_80413050[];
 extern void *lbl_8046E738[];
 va_list ap;
 void *obj;
 memset(lbl_8046E578,0,0x100);
 __builtin_va_info(&ap);
 vsprintf((char *)lbl_8046E578,(const char *)fmt,ap);
 obj=lbl_8046E738[0];
 if(obj) {
  ((T_lbl_80413050 *)((u8 *)((u8 *)lbl_80413050)))->fC=lbl_8046E578;
  ((T_fn_8024E658_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)((u8 *)lbl_80413050))+4);
 }
 SVM_CallErr1((s32)lbl_8046E578);
 obj=lbl_8046E738[0];
 if(obj) return ((T_fn_8024E658_deref_obj *)(*(void **)obj))->f24_fn(obj,((u8 *)((u8 *)lbl_80413050))+0x6C);
 return (s32)obj;
}

typedef struct T_fn_8024E774_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_8024E774_deref_p;
void MWSFSVM_GotoIdleBorder(void) {
    M2C_UNK SVM_GotoSvrBorder(M2C_UNK);
    extern void *lbl_80413124[];
    extern void *lbl_8046E738[];
    void *p;

    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024E774_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80413124)) + 4);
    }
    SVM_GotoSvrBorder(6);
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_fn_8024E774_deref_p *)(*(void **)p))->f24(p, ((u8 *)((u8 *)lbl_80413124)) + 0x6C);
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

s32 fn_8024E94C(void *arg0, void *arg1);
s32 fn_8024E94C(void *arg0, void *arg1) {
    s32 fn_8028910C(void *, s32);
    u8 *entry = (u8 *)arg0 + (((S8024BC74_p1 *)arg1)->f38 % 8) * 0x38;
    s32 count;
    s32 result;

    if (((S8024E94C_entry *)entry)->fE0 != 1) {
        count = 0;
    } else {
        count = ((S8024E94C_entry *)entry)->fF8;
    }
    result = count == 1;
    if ((void *)((S8024BC74_p1 *)arg1)->fA0 != NULL) {
        result = fn_8028910C((void *)((S8024BC74_p1 *)arg1)->fA0, ((S8024BC74_p1 *)arg1)->fA4) == 1;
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

void fn_8024EAFC(S8024EAFC *arg0) {
    M2C_UNK fn_802868F8();
    fn_802868F8(arg0->fC8);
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

s32 MWSFD_IsEnableHndl(s32 *arg0);

s32 fn_80253370(void *arg0);

s32 mwPlyGetStat(void *arg0);

void mwPlyGetTime(void *arg0, s32 *arg1, s32 *arg2);

void fn_80254834(s32 arg0, s32 arg1, s32 arg2);

void fn_802548E0(void *arg0, s32 arg1);

typedef struct T_criProcess8026E334_vt {
    u8 pad0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} T_criProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_8024BC74 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8024BC74 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8024BC74 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_8024BC74 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8024BC74 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8024BC74 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8024BC74 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8024BC74 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8024BC74 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    cur = ((S_criProcess8026E334_8024BC74 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_8024BC74 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8024BC74 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

void fn_8026F6D0(s32 arg0, s32 arg1);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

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

void fn_8026EC24(s32 arg0, s32 arg1);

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
void *lbl_804124B8[53] = {
    &lbl_803CFD24, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x804124B8 size 0xD4 */  /* no declaration in owner */
void *lbl_8041258C[53] = {
    &lbl_803CFD34, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x8041258C size 0xD4 */  /* no declaration in owner */
void *lbl_80412660[53] = {
    &lbl_803CFD48, 0, (void *)1, 0,
    (void *)0x0000000A, &lbl_803CFD5C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)1, 0, (void *)0x0000000B, &lbl_803CFD6C,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412660 size 0xD4 */  /* no declaration in owner */
void *lbl_80412734[53] = {
    &lbl_803CFD74, 0, (void *)1, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0,  0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412734 size 0xD4 */  /* no declaration in owner */
void *lbl_80412808[53] = {
    &lbl_803CFD88, 0, (void *)2, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, (void *)0x0000000A,
    &lbl_803CFD98, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412808 size 0xD4 */  /* no declaration in owner */
void *lbl_804128DC[53] = {
    &lbl_803CFDD0, 0, (void *)3, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, (void *)0x0000000B,
    &lbl_803CFDE0, 0, (void *)4, &lbl_803CFDE8,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x804128DC size 0xD4 */  /* no declaration in owner */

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
__declspec(section ".data") void *lbl_804129B0[53] = { &lbl_803CFE1C, 0, (void *)0x2, 0, (void *)0xB, &lbl_803CFD6C, 0, (void *)0xA, &lbl_803CFD98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412A84[53] = { &lbl_803CFE30, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412B58[53] = { &lbl_803CFE68, 0, (void *)0x2, 0, (void *)0xB, &lbl_803CFD6C, 0, (void *)0xA, &lbl_803CFD98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412C2C[53] = { &lbl_803CFE78, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412D00[53] = { &lbl_803CFE8C, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412DD4[53] = { &lbl_803CFEA4, 0, (void *)0x2, 0, (void *)0xB, &lbl_803CFD6C, 0, (void *)0x4, &lbl_803CFEB8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_80412EA8[53] = {
    &lbl_803CFEC0, 0, (void *)1, 0,
    (void *)0x0000000B, &lbl_803CFD6C,0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* aration in owner */
void *lbl_80412F7C[53] = {
    &lbl_803CFECC, 0, (void *)1, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412F7C size 0xD4 */  /* no declaration in owner */
__declspec(section ".data") void *lbl_80413050[53] = { &lbl_803CFEE0, 0, (void *)0x1, 0, (void *)0xA, &lbl_803CFEF0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80413124[53] = { &lbl_803CFEF8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
