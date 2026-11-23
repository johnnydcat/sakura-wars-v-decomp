/* Functions from 0x802337EC to 0x80233AD4, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802337EC: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802337EC_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_802337EC { S_criProcess8026E334_802337EC_MEMBERS } S_criProcess8026E334_802337EC;
/* S80233834: first parameter of ADXAMP_Start */
#define S80233834_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    s8 f2; \
    u8 p3[0x29]; \
    s32 f2C;
typedef struct S80233834 { S80233834_MEMBERS } S80233834;
/* S802339F0: first parameter of ADXAMP_Stop */
#define S802339F0_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
typedef struct S802339F0 { S802339F0_MEMBERS } S802339F0;
/* S802339FC: first parameter of ADXAMP_SetSfreq */
#define S802339FC_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S802339FC { S802339FC_MEMBERS } S802339FC;
/* S80233A04: first parameter of ADXB_SetAhxInSj; merged: S80233AB4 */
#define S80233A04_MEMBERS \
    u8 p0[0xB8]; \
    s32 fB8;
typedef struct S80233A04 { S80233A04_MEMBERS } S80233A04;
/* S80233A24: first parameter of ADXB_SetAhxDecSmpl */
#define S80233A24_MEMBERS \
    u8 p0[0xB8]; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0;
typedef struct S80233A24 { S80233A24_MEMBERS } S80233A24;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80233834_p T_fn_80233834_p;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80233834_p_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4]; \
    void *fC; \
    u8 p10[0x4]; \
    s32 f14;
struct T_fn_80233834_p { T_fn_80233834_p_MEMBERS };
/* .bss of this file (0x80453A90-0x80453AA0), in ROM order */

void (*lbl_80453A90[1])(s32, s32) = {0};
void (*lbl_80453A94[1])(s32, s32) = {0};
void (*lbl_80453A98[1])(s32) = {0};
void (*lbl_80453A9C[1])(s32) = {0};

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct V_ReleaseSlot_8026FE60_obj {
    u8 p0[0xC];
    void (*fC)(void *);
} V_ReleaseSlot_8026FE60_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((V_ReleaseSlot_8026FE60_obj *)*(void **)obj)->fC(obj);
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

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_802337EC(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);

    if (arg0 != NULL) {
        ADXCRS_Lock();
        memset(arg0, 0, 0x30);
        ADXCRS_Unlock();
    }
}

typedef struct V_fn_80233834_obj {
    u8 p0[0x14];
    void (*f14)(void *);
    void (*f18)(void *,s32,s32,s32 *);
    void (*f1C)(void *,s32,s32 *);
    u8 p20[0x4];
    s32 (*f24)(void *,s32);
} V_fn_80233834_obj;
void ADXAMP_Start(void *arg0) {
 M2C_UNK memset();
 s32 buf[2]; u8 *p; s32 i,n; void *obj;
 for(p=arg0,i=0;i<((S80233834 *)arg0)->f2;p+=4,i++) ((T_fn_80233834_p *)p)->f14=0;
 ((S80233834 *)arg0)->f2C=0;
 for(p=arg0,i=0;i<((S80233834 *)arg0)->f2;p+=4,i++) {
 obj=((T_fn_80233834_p *)p)->f4;
 ((V_fn_80233834_obj *)*(void**)obj)->f14(obj);
 n=((V_fn_80233834_obj *)*(void**)obj)->f24(obj,0);
 ((V_fn_80233834_obj *)*(void**)obj)->f18(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 ((V_fn_80233834_obj *)*(void**)obj)->f1C(obj,0,buf);
 }
 for(p=arg0,i=0;i<((S80233834 *)arg0)->f2;p+=4,i++) {
 obj=((T_fn_80233834_p *)p)->fC;
 ((V_fn_80233834_obj *)*(void**)obj)->f14(obj);
 n=((V_fn_80233834_obj *)*(void**)obj)->f24(obj,0);
 ((V_fn_80233834_obj *)*(void**)obj)->f18(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 ((V_fn_80233834_obj *)*(void**)obj)->f1C(obj,0,buf);
 }
 ((S80233834 *)arg0)->f1=2;
}

void ADXAMP_Stop(S802339F0 *arg0) {
    arg0->f1 = 0;
}

void ADXAMP_SetSfreq(S802339FC *arg0, s32 arg1) {
    arg0->f20 = arg1;
}

void ADXB_SetAhxInSj(S80233A04 *arg0, s32 arg1) {
    s32 temp = arg0->fB8;

    if (temp != 0) {
        lbl_80453A90[0](temp, arg1);
    }
}

void ADXB_SetAhxDecSmpl(S80233A24 *arg0, s32 arg1) {
    s32 temp = arg0->fB8;

    if (temp != 0) {
        lbl_80453A94[0](temp, arg1);
    }
    arg0->fBC = arg1;
    arg0->fC0 = arg1 / 96;
    if (arg0->fC0 <= 0) {
        arg0->fC0 = 1;
    }
}

void ADXB_ExecOneAhx(s32 arg0) {

    lbl_80453A9C[0](arg0);
}

void ADXB_AhxTermSupply(S80233A04 *arg0) {
    s32 temp = arg0->fB8;

    if (temp != 0) {
        lbl_80453A98[0](temp);
    }
}

typedef struct V_criProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} V_criProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_802337EC *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802337EC *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802337EC *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_802337EC *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802337EC *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802337EC *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802337EC *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_802337EC *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802337EC *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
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

