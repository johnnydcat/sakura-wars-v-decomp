/* Functions from 0x8022CFE0 to 0x8022D148, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8022CFE0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022CFE0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022CFE0_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_8022CFE0 { S_criProcess8026E334_8022CFE0_MEMBERS } S_criProcess8026E334_8022CFE0;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S8022CFE0_f14 S8022CFE0_f14;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_criUpdate8026E334_vt T_criUpdate8026E334_vt;
#define S8022CFE0_f14_MEMBERS \
    void *f0;
struct S8022CFE0_f14 { S8022CFE0_f14_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_criUpdate8026E334_vt_MEMBERS \
    void *f0; \
    u8 p4[0x40]; \
    s32 f44;
struct T_criUpdate8026E334_vt { T_criUpdate8026E334_vt_MEMBERS };

s32 fn_8027E748(s32, s32);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

void adxt_start_sj(void *, s32);

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

typedef struct T8022CFE0_vt {
    u8 p0[0x14];
    void (*f14)(void *, void *);
} T8022CFE0_vt;
void ADXT_StartFnameRangeLp(S8022CFE0 *arg0, void *arg1) {
    void adxt_start_sj(void *, s32);
    M2C_UNK ADXT_StopWithoutLsc(s32);
    void ADXT_SetLnkSw(void *, s32);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK ADXERR_CallErrFunc2(s32, s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void LSC_Start(s32);
    M2C_UNK LSC_Stop(s32);
    M2C_UNK LSC_SetFlowLimit(void *, s32);
    void LSC_SetLpFlg(u8 *, s32);
    void fn_80249918(void *, s32, void *);
    extern const char lbl_803CB0A0[];
    s32 h94;
    s32 b0;
    s32 p94;
    s32 c94;
    S8022CFE0_f14 *obj;
    T8022CFE0_vt *vt;

    ADXCRS_Enter();
    if (arg0 == NULL || arg1 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB0A0 + 0xF5));
    } else {
        fn_80249918(arg0->fAC, 0x100, arg1);
        arg0->fB0 = (s32)arg0->fAC;
        h94 = arg0->f94;
        LSC_Stop(h94);
        b0 = arg0->fB0;
        p94 = arg0->f94;
        if (arg0 == NULL) {
            ADXERR_CallErrFunc1((s32) lbl_803CB0A0);
        } else if (fn_802404C0(p94, b0, 0, 0, 0xFFFFF) < 0) {
            ADXERR_CallErrFunc2((s32) (lbl_803CB0A0 + 0x30), b0);
        }
        LSC_SetLpFlg((u8 *) h94, 1);
        c94 = arg0->f94;
        if (arg0 == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CB0A0 + 0x99));
        } else {
            ADXT_StopWithoutLsc((s32) arg0);
            ADXCRS_Lock();
            arg0->f2 = 4;
            adxt_start_sj(arg0, arg0->f10);
            obj = arg0->f14;
            vt = obj->f0;
            vt->f14(obj, vt);
            LSC_SetFlowLimit((void *) c94, arg0->f3E << 11);
            LSC_Start(c94);
            ADXT_SetLnkSw(arg0, 1);
            ADXCRS_Unlock();
        }
    }
    ADXCRS_Leave();
}

M2C_UNK ADXT_StopWithoutLsc(s32 arg0);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void ADXT_SetLnkSw(void *arg0, s32 arg1);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

s32 fn_802404C0(s32,s32,s32,s32,s32);

void LSC_Start(s32 arg);

M2C_UNK LSC_Stop(s32 arg0);

M2C_UNK LSC_SetFlowLimit(void *arg0, s32 arg1);

void LSC_SetLpFlg(u8 *arg0, s32 arg1);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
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
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4, (s32)pos);

 {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4, len);
   
 if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8022CFE0 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    T_criUpdate8026E334_vt *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8022CFE0 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((void **)((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }

((S_criProcess8026E334_8022CFE0 *)arg0)->f20AC;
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

const char lbl_803CB0A0[424] = 
    "E02080848 adxt_EntryFnameRange: parameter error\0"
    "E4063001:Can't entry file \0"
    "E02080855 adxt_EntryAfs: parameter error\0"
    "E0071301 adxt_EntryAfs: can't entry \0"
    "E02080850 adxt_StartSeamless: parameter error\0"
    "E02080851 adxt_SetSeamlessLp: parameter error\0"
    "E02080852 adxt_StartFnameRangeLp: parameter error\0"
    "E0405100 adxt_StartAfsLp: parameter error\0"
    "E02080854 adxt_GetNumFiles: parameter error\0"
    "E02080849 adxt_ResetEntry: parameter error";
