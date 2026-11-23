/* Functions from 0x80253930 to 0x8025494C, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80253930: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80253930_MEMBERS \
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
typedef struct S_criProcess8026E334_80253930 { S_criProcess8026E334_80253930_MEMBERS } S_criProcess8026E334_80253930;
/* S80253128: first parameter of MWSFSVR_IsSvrBdrHndl; merged: S8025449C */
#define S80253128_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
typedef struct S80253128 { S80253128_MEMBERS } S80253128;
/* S802544A4: first parameter of MWSFSVR_SetHnMwplySvrFlg */
#define S802544A4_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
typedef struct S802544A4 { S802544A4_MEMBERS } S802544A4;
/* S80254510: first parameter of mwsfd_SetSleepBdr */
#define S80254510_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
typedef struct S80254510 { S80254510_MEMBERS } S80254510;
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
/* S80253C20_p: pointer type inferred from use (tinf): MWSFSVR_MainThrdProc:p */
#define S80253C20_p_MEMBERS \
    u8 p0[0x524]; \
    void *f524; \
    u8 p528[0x10]; \
    s32 f538;
typedef struct S80253C20_p { S80253C20_p_MEMBERS } S80253C20_p;
/* S80253F7C_w: pointer type inferred from use (tinf): MWSFSVR_DecodeServer:w */
#define S80253F7C_w_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x4]; \
    s32 f54; \
    s32 f58;
typedef struct S80253F7C_w { S80253F7C_w_MEMBERS } S80253F7C_w;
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
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804131F8 T_lbl_804131F8;
typedef struct T_lbl_80413474 T_lbl_80413474;
typedef struct T_lbl_804132CC T_lbl_804132CC;
typedef struct T_lbl_804133A0 T_lbl_804133A0;
typedef struct T_lbl_80413548 T_lbl_80413548;
typedef struct T_fn_80253AC8_p T_fn_80253AC8_p;
typedef struct T_fn_80254510_temp_r3 T_fn_80254510_temp_r3;
typedef struct T_fn_80254558_temp_r3 T_fn_80254558_temp_r3;
typedef struct T_fn_80254558_temp_r3_2 T_fn_80254558_temp_r3_2;
typedef struct T_fn_80254558_temp_r3_3 T_fn_80254558_temp_r3_3;
typedef struct T_fn_80254558_temp_r3_4 T_fn_80254558_temp_r3_4;
typedef struct T_fn_802548E0_arg0 T_fn_802548E0_arg0;
#define T_lbl_804131F8_MEMBERS \
    u8 p0[0x74]; \
    s32 *f74;
struct T_lbl_804131F8 { T_lbl_804131F8_MEMBERS };
#define T_lbl_80413474_MEMBERS \
    u8 p0[0x74]; \
    s32 *f74;
struct T_lbl_80413474 { T_lbl_80413474_MEMBERS };
#define T_lbl_804132CC_MEMBERS \
    u8 p0[0x74]; \
    s32 *f74;
struct T_lbl_804132CC { T_lbl_804132CC_MEMBERS };
#define T_lbl_804133A0_MEMBERS \
    u8 p0[0x74]; \
    s32 *f74;
struct T_lbl_804133A0 { T_lbl_804133A0_MEMBERS };
#define T_lbl_80413548_MEMBERS \
    u8 p0[0xC]; \
    struct S8024BC74 *fC; \
    u8 p10[0x64]; \
    s32 *f74;
struct T_lbl_80413548 { T_lbl_80413548_MEMBERS };
#define T_fn_80253AC8_p_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
struct T_fn_80253AC8_p { T_fn_80253AC8_p_MEMBERS };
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

s32 fn_8027E748(s32, s32);

s32 MWSFLIB_SetErrCode(s32);
M2C_UNK MWSFSVM_Error(s32, ...);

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

extern s32 lbl_8046E734;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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

s32 MWSFD_IsEnableHndl(s32 *arg0);

void fn_802534A4(void *arg0);

void fn_8025382C(void *arg0);

typedef struct T_fn_80253930_deref_p {
    u8 pad0[0x14];
    void * f14;
} T_fn_80253930_deref_p;
s32 fn_80253930(void *arg0) {
 M2C_UNK MWSFSVM_Error(s32, ...);
 void MWSFCRE_SetSupplySj(void *);
 
 void *p;
 if(MWSTM_GetStat(((S8024BC74 *)arg0)->f5C)==2) return -1;
 if(((S8024BC74 *)arg0)->f678==1) return 1;
 p=(void *)((S8024BC74 *)arg0)->f500;
 if(p) ((void (*)(void *))((T_fn_80253930_deref_p *)(*(void **)p))->f14)(p);
 MWSTM_SetFileRange(((S8024BC74 *)arg0)->f5C,((S8024BC74 *)arg0)->f4E8,((S8024BC74 *)arg0)->f4F4,((S8024BC74 *)arg0)->f4F8,((S8024BC74 *)arg0)->f4FC);
 if(fn_8024E8B8(((S8024BC74 *)arg0)->f5C)==-1) {
 ((S8024BC74 *)arg0)->f4=4;
 MWSFLIB_SetErrCode(-102);
 MWSFSVM_Error((s32)"E211141 MWSTM_ReqStart: can't start '%s'",((S8024BC74 *)arg0)->f4E8);
 ((S8024BC74 *)arg0)->f4F0=0;
 return -1;
 }
 MWSFCRE_SetSupplySj(arg0);
 return 1;
}

void fn_80253A08(S8024BC74 *arg0) {
    s32 fn_8027E3D0(void *);
    s32 fn_8025493C(s32, s32);
    s32 MWSST_GetStat(void *);
    void *temp_r3;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;

    temp_r3 = (void *)arg0->f58;
    if (arg0->f678 == 0) {
        temp_r31 = fn_8027E3D0(temp_r3);
        var_r30 = 4;
        var_r29 = 4;
        if (fn_8025493C((s32) arg0, 0) != 0) {
            var_r30 = MWSST_GetStat((char *) arg0 + 0x5D8);
        }
        if (fn_8025493C((s32) arg0, 1) != 0) {
            var_r29 = MWSST_GetStat((char *) arg0 + 0x600);
        }
        if (temp_r31 == 6 && var_r30 != 2 && var_r29 != 2) {
            arg0->f4 = 3;
        }
    }
}

typedef struct T_fn_80253AC8_deref_obj {
    u8 pad0[0x24];
    void (*f24)(void *,void *);
} T_fn_80253AC8_deref_obj;
s32 MWSFSVR_VsyncThrdProc(void) {
void fn_8027B104(void);
extern void *lbl_8041361C[];
extern void *lbl_804131F8[];
extern void *lbl_8046E738[];
s32 result;
void *obj;
s32 p;
obj=lbl_8046E738[0];
if(obj) ((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_804131F8)+4);
result=0;
obj=lbl_8046E738[0];
if(obj) ((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_8041361C)+4);
lbl_80471D88++;
lbl_80471D8C++;
if(lbl_8046E734==1) {
p=(s32)MWSFLIB_GetLibWorkPtr();
if(((s32 (*)(void *))MWSFSVM_TestAndSet)((void *)(p+0x5C))==1) {
if(lbl_8046E734==1) fn_8027B104();
((T_fn_80253AC8_p *)p)->f5C=0;
}
}
obj=lbl_8046E738[0];
if(obj) ((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_8041361C)+0x6C);
result=0;
obj=lbl_8046E738[0];
if(obj) {
((T_lbl_804131F8 *)((u8 *)lbl_804131F8))->f74=&result;
((T_fn_80253AC8_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_804131F8)+0x6C);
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

typedef struct T_fn_80253C20_fn_802519D4 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0x34DC];
    s32 f34F0;
} T_fn_80253C20_fn_802519D4;
s32 MWSFSVR_MainThrdProc(s32 arg0) {
 void fn_8024DF94(void *);
 void fn_802546D4(s32);
 s32 MWSFSVR_DecodeServer(s32);
 extern void *lbl_80413474[];
 extern void *lbl_804132CC[];
 extern s32 lbl_8046E734;
 extern void *lbl_8046E738[];
 s32 scratch[2];
 s32 result,inner;
 s32 i;
 u8 *base,*p;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_804132CC)+4);
 result=0;
 if(lbl_8046E734==1) {
 base=MWSFLIB_GetLibWorkPtr();
 if(((T_fn_80253C20_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f34F0!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 obj=((S80253C20_p *)p)->f524;
 if(obj) {
 ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f18(obj,0,0x7FFFFFFF,scratch);
 if(((S80253C20_p *)p)->f538==1) {
 obj=((S80253C20_p *)p)->f524;
 if(((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24_fn(obj,1)<=3) {
 obj=((S80253C20_p *)p)->f524;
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
 if(((T_fn_80253C20_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f34F0!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) if(p) fn_8024DF94(p);
 }
 }
 fn_802546D4(arg0);
 if(((T_fn_80253C20_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f10==1) {
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_80413474)+4);
 inner=MWSFSVR_DecodeServer(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 ((T_lbl_80413474 *)((u8 *)lbl_80413474))->f74=&inner;
 ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_80413474)+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 ((T_lbl_804132CC *)((u8 *)lbl_804132CC))->f74=&result;
 ((T_fn_80253C20_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_804132CC)+0x6C);
 }
 return result;
}

typedef struct T_fn_80253E64_deref_obj {
    u8 pad0[0x24];
    void (*f24)(void *,void *);
} T_fn_80253E64_deref_obj;

typedef struct T_fn_80253E64_fn_802519D4 {
    u8 pad0[0x10];
    s32 f10;
} T_fn_80253E64_fn_802519D4;
s32 MWSFSVR_IdleThrdProc(s32 arg0) {
 s32 MWSFSVR_DecodeServer(s32);
 extern void *lbl_80413474[];
 extern void *lbl_804133A0[];
 extern void *lbl_8046E738[];
 s32 result, inner;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_804133A0)+4);
 result=0;
 if(((T_fn_80253E64_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f10!=1) {
 obj=lbl_8046E738[0];
 if(obj) ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_80413474)+4);
 inner=MWSFSVR_DecodeServer(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 ((T_lbl_80413474 *)((u8 *)lbl_80413474))->f74=&inner;
 ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_80413474)+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 ((T_lbl_804133A0 *)((u8 *)lbl_804133A0))->f74=&result;
 ((T_fn_80253E64_deref_obj *)(*(void **)obj))->f24(obj,((u8 *)lbl_804133A0)+0x6C);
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

typedef struct T_fn_80253F7C_fn_802519D4 {
    u8 pad0[0x24];
    s32 f24;
    u8 pad28[0x34C8];
    s32 f34F0;
} T_fn_80253F7C_fn_802519D4;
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
    cbarg = ((S80253F7C_w *)w)->f44;
    if (cb != NULL) cb(cbarg);
    found = 0;
    if (((T_fn_80253F7C_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f34F0 != 1) {
        p += 0x70;
        for (i = 0; i < 8; i++) {
            if (p != NULL && mwPlyExecSvrHndl(p) == 1) found = 1;
            p += 0x690;
        }
    }
    w = MWSFLIB_GetLibWorkPtr();
    ((S80253F7C_w *)w)->f58 = 0;
    w = MWSFLIB_GetLibWorkPtr();
    cb = ((T_fn_80253F7C_w *)w)->f48;
    cbarg = ((S80253F7C_w *)w)->f4C;
    if (cb != NULL) cb(cbarg);
    if (found != 1 && ((T_fn_80253F7C_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f24 != 1) {
        w = MWSFLIB_GetLibWorkPtr();
        cb = ((T_fn_80253F7C_w *)w)->f50;
        cbarg = ((S80253F7C_w *)w)->f54;
        if (cb != NULL) cb(cbarg);
    }
    return found;
}

typedef struct T_fn_802540AC_fn_802519D4 {
    u8 pad0[0x24];
    s32 f24;
} T_fn_802540AC_fn_802519D4;

typedef struct T_fn_802540AC_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *, u8 *);
} T_fn_802540AC_deref_p;
s32 mwPlyExecSvrHndl(void *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    void *MWSFLIB_GetLibWorkPtr(void);
    s32 mwSfdExecSvrHndl(S8024BC74 *);
    
    extern void *lbl_80413548[];
    extern s32 lbl_8046E734;
    extern void *lbl_8046E738[];
    s32 ret;
    void *p;
    if (lbl_8046E734 != 1) return 0;
    if (arg0 == NULL) { MWSFSVM_Error((s32)("E1071901 mwPlyExecSvrHndl: NULL handle.")); return 0; }
    if (((S8024BC74 *)arg0)->f0 != 1) return 0;
    if (((S8024BC74 *)arg0)->f7C == 1) return 0;
    if (((T_fn_802540AC_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f24 == 1) return 0;
    if (((S8024BC74 *)arg0)->f678 == 1) return 0;
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_lbl_80413548 *)((u8 *)lbl_80413548))->fC = arg0;
        ((T_fn_802540AC_deref_p *)(*(void **)p))->f24(p, ((u8 *)lbl_80413548) + 4);
    }
    ret = mwSfdExecSvrHndl(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        ((T_lbl_80413548 *)((u8 *)lbl_80413548))->f74 = &ret;
        ((T_fn_802540AC_deref_p *)(*(void **)p))->f24(p, ((u8 *)lbl_80413548) + 0x6C);
    }
    return ret;
}

s32 mwSfdExecSvrHndl(S8024BC74 *arg0);

s32 mwSfdExecSvrHndl(S8024BC74 *arg0) {
 s32 fn_8027B170(s32); s32 fn_8027B134(void *); s32 fn_8027E3D0(void *);
 s32 fn_8027C098(void *); s32 fn_8025493C(s32,s32); void fn_80254C5C(s32 *);
 void *handle, *other;
 s32 state, result;
 arg0->f7C=1;
 if(arg0->f0!=1) {arg0->f7C=0;return 0;}
 handle=(void *)arg0->f58;
 lbl_80471D90[0]=arg0;
 arg0->f80=1;
 fn_8027B170((s32)handle);
 if(arg0->f524) arg0->f53C=fn_802448E0(arg0->f524,1);
 else arg0->f53C=0;
 state=arg0->f4;
 arg0->f80=0;
 if(state==0)arg0->f84=0;
 else {
 arg0->f84=1;
 switch(state) {
 case 1:
 other=(void *)arg0->f58;
 fn_802534A4(arg0);
 if(arg0->f4F0!=1) {
 if(arg0->f5D8==1 || arg0->f600==1)fn_8025382C(arg0);
 else if(fn_8027E3D0((void *)arg0->f58)==3) {
 mwPlySfdStart(arg0);
 if((s8)arg0->f92==0)mwPlyPause(arg0,0);
 }
 result=fn_8027E3D0(other);
 if(result==4 || result==6)arg0->f4=2;
 }
 break;
 case 2:fn_80253A08(arg0);break;
 }
 if((void *)arg0->f5C && MWSTM_IsFsStatErr((void *)arg0->f5C)!=0)arg0->f4=4;
 if((void *)arg0->f64 && fn_8024DEC8((void *)arg0->f64)==1)arg0->f4=4;
 if((u32)(arg0->f4-1)<=1) {
 if((s32)arg0->f91==1 && LSC_GetNumStm((void *)arg0->f64)==0) {
 fn_8025227C(arg0);arg0->f91=0;
 }
 if((s8)arg0->f90==0 && (s8)arg0->f91==0 && LSC_GetNumStm((void *)arg0->f64)==0)fn_80252F64(arg0);
 }
 state=arg0->f4;
 if(state!=0 && state!=3) {
 if(fn_8027C098((void*)mwPlyGetSfdHn(arg0))==1) {
 if(fn_8025493C((s32)arg0,0))fn_80254C5C((s32*)((u8*)arg0+0x5D8));
 if(fn_8025493C((s32)arg0,1))fn_80254C5C((s32*)((u8*)arg0+0x600));
 }
 }
 }
 result=fn_8027B134(handle)!=1;
 arg0->f7C=0;
 return result;
}

typedef struct T_fn_8025446C_fn_802519D4 {
    u8 pad0[0x58];
    s32 f58;
} T_fn_8025446C_fn_802519D4;
void fn_8025446C(s32 arg0) {
    ((T_fn_8025446C_fn_802519D4 *)MWSFLIB_GetLibWorkPtr())->f58 = arg0;
}

void fn_8025449C(S80253128 *arg0, s32 arg1) {
    arg0->f7C = arg1;
}

void MWSFSVR_SetHnMwplySvrFlg(S802544A4 *arg0, s32 arg1) {
    arg0->f80 = arg1;
}

s32 MWSFSVR_IsSvrBdrHndl(S80253128 *arg0) {
    M2C_UNK MWSFSVM_Error(s32, ...);

    if (MWSFD_IsEnableHndl((s32 *) arg0) != 1) {
        MWSFSVM_Error((s32) ("E2011101 MWSFSVR_IsSvrBdrHndl: handle is invalid."));
        return 0;
    }
    return arg0->f7C != 1;
}

void mwsfd_SetSleepBdr(S80254510 *arg0, s32 arg1) {
    T_fn_80254510_temp_r3 *temp_r3;

    temp_r3 = MWSFLIB_GetLibWorkPtr();
    if (arg0 != NULL) {
        arg0->f78 = arg1;
    }
    temp_r3->f24 = arg1;
}

void mwlSfdSleepDecSvr(S8024BC74 *arg0) {
    s32 var_r29;
    T_fn_80254558_temp_r3 *temp_r3;
    T_fn_80254558_temp_r3_2 *temp_r3_2;
    T_fn_80254558_temp_r3_3 *temp_r3_3;
    T_fn_80254558_temp_r3_4 *temp_r3_4;

    fn_8024D4C8();
    temp_r3 = MWSFLIB_GetLibWorkPtr();
    if (arg0 != NULL) {
        arg0->f78 = 1;
    }
    temp_r3->f24 = 1;
    MWSFSVM_GotoIdleBorder();
    temp_r3_2 = MWSFLIB_GetLibWorkPtr();
    if (arg0 != NULL) {
        arg0->f78 = 0;
    }
    temp_r3_2->f24 = 0;
    fn_8024D4CC();
    if ((s32) arg0->f7C == 1) {
        var_r29 = 0;
loop_6:
        temp_r3_3 = MWSFLIB_GetLibWorkPtr();
        if (arg0 != NULL) {
            arg0->f78 = 1;
        }
        temp_r3_3->f24 = 1;
        fn_80248F78();
        temp_r3_4 = MWSFLIB_GetLibWorkPtr();
        if (arg0 != NULL) {
            arg0->f78 = 0;
        }
        temp_r3_4->f24 = 0;
        if ((s32) arg0->f7C == 1) {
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
 if(((S8024BC74 *)p)->f4F0==1 && fn_80253930(p)==1) ((S8024BC74 *)p)->f4F0=0;
 if(((S8024BC74 *)p)->f678==1 && fn_80253128((s32)p)==1) fn_80252AF8(p);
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
    vt = ((S_criProcess8026E334_80253930 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80253930 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80253930 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_80253930 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80253930 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80253930 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80253930 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80253930 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80253930 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    s32

nfo;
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
    cur = ((S_criProcess8026E334_80253930 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_80253930 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80253930 *)arg0)->f20AC;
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

s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8027B104(void);

s32 fn_8027B134(void *arg0);

s32 fn_8027B170(s32 arg0);

s32 fn_8027C098(void *arg0);

s32 fn_8027E3D0(void *arg0);

void fn_8026EC24(s32 arg0, s32 arg1);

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
__declspec(section ".data") void *lbl_804131F8[53] = { &lbl_803CFF10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_804132CC[53] = { &lbl_803CFF3C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_804133A0[53] = { &lbl_803CFF54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80413474[53] = { &lbl_803CFF6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80413548[53] = { &lbl_803CFF84, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_8041361C[53] = { &lbl_803CFF98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 00, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
