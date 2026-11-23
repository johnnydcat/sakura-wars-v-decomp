/* Functions from 0x8022FF4C to 0x80230104, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8022CFE0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022FF4C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022FF4C_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8022FF4C { S_criProcess8026E334_8022FF4C_MEMBERS } S_criProcess8026E334_8022FF4C;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    u8 p4[0x40]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXF_GetFnameRangeEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void adxt_StartAfs(S8022CFE0 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK ADXT_Stop();
 M2C_UNK ADXERR_CallErrFunc1(s32);
 M2C_UNK ADXERR_CallErrFunc2(s32,s32);
 void ADXERR_ItoA2(s32,s32,s8*,s32);
 void ADXT_SetLnkSw(void*,s32);
 extern const char lbl_803CB330[304];
 s8 buf[16];
 s32 b,c,a;
 if(!arg0) {ADXERR_CallErrFunc1((s32)lbl_803CB330);return;}
 ADXT_Stop(arg0);
 if(ADXF_GetFnameRangeEx(arg1,arg2,(s32)arg0->fAC,(s32)&a,(s32)&b,(s32)&c)==0) {
 if(((s32)arg0->f8)==0) {
 ADXERR_ItoA2(arg1,arg2,buf,16);
 ADXERR_CallErrFunc2((s32)(lbl_803CB330+0x29),(s32)buf);
 arg0->f60=-1;
 arg0->f1=6;
 return;
 }
 arg0->fB0=(s32)arg0->fAC;
 arg0->fB4=a;
 arg0->fB8=b;
 arg0->fBC=c;
 arg0->f1=1;
 arg0->fA8=1;
 arg0->f2=1;
 ADXT_SetLnkSw(arg0,0);
 }
}

void ADXT_StartFnameRange(S8022CFE0 *arg0, void *arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK ADXT_Stop();
    void fn_80249918(void *, s32, void *);
    void ADXT_SetLnkSw(void *, s32);
    extern const char lbl_803CB330[304];

    ADXCRS_Enter();
    if (arg0 == NULL || arg1 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB330 + 0x4D));
    } else {
        ADXT_Stop(arg0);
        fn_80249918(arg0->fAC, 0x100, arg1);
        arg0->fB0 = (s32)arg0->fAC;
        arg0->fB4 = 0;
        arg0->fB8 = 0;
        arg0->fBC = 0xFFFFF;
        arg0->f1 = 1;
        arg0->fA8 = 1;
        arg0->f2 = 0;
        ADXT_SetLnkSw(arg0, 0);
    }
    ADXCRS_Leave();
}

M2C_UNK ADXT_Stop(void *arg0);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void ADXT_SetLnkSw(void *arg0, s32 arg1);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

void ADXERR_ItoA2(s32 arg0, s32 arg1, s8 *arg2, s32 arg3);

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
    TcriProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8022FF4C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022FF4C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    vt->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022FF4C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022FF4C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022FF4C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022FF4C *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8022FF4C *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
      ((S_criProcess8026E334_8022FF4C *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8022FF4C *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

const char lbl_803CB330[304] = 
    "E02080811 adxt_StartAfs: parameter error\0"
    "E8101202 adxt_StartAfs: can't open \0"
    "E02080807 adxt_StartFnameRange: parameter error\0"
    "E02080809 adxt_StartMem2: parameter error\0"
    "E8101207: can't create sj (adxt_StartMem)\0"
    "E02080810 adxt_StartMemIdx: parameter error\0"
    "E8101207: can't create sj (adxt_StartMemIdx)\0\0\0\0\0\0";
