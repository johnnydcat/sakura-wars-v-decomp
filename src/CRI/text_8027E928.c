/* Functions from 0x8027E928 to 0x80280634, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026E948.h"
#include "cls/S8026F228.h"
#include "cls/S8026F750.h"
#include "cls/S8027A8AC.h"
#include "cls/S8027AD7C.h"
#include "cls/S8027E92C.h"
#include "cls/Obj803D1778.h"
#include "cls/Obj803D1C28.h"
#include "cls/Obj803D1FC0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8027F814_0 { u8 p0[0xD98]; s32 fD98; } Vfn_8027F814_0;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_8027E928: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8027E928_MEMBERS \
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
typedef struct S_criProcess8026E334_8027E928 { S_criProcess8026E334_8027E928_MEMBERS } S_criProcess8026E334_8027E928;
/* S8027ECB0: first parameter of fn_8027ECB0 */
#define S8027ECB0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s16 f20; \
    s16 f22; \
    s32 f24; \
    s32 f28;
typedef struct S8027ECB0 { S8027ECB0_MEMBERS } S8027ECB0;
/* S8027ECEC: first parameter of fn_8027ECEC, fn_8027ED88 (merged: same object) */
#define S8027ECEC_MEMBERS \
    u8 p0[0x298]; \
    s32 f298; \
    s32 f29C; \
    s32 f2A0; \
    s32 f2A4;
typedef struct S8027ECEC { S8027ECEC_MEMBERS } S8027ECEC;
/* S8027F0E0: first parameter of fn_8027F0E0 */
#define S8027F0E0_MEMBERS \
    u8 p0[0x158]; \
    s64 f158;
typedef struct S8027F0E0 { S8027F0E0_MEMBERS } S8027F0E0;
/* S8027F184: first parameter of fn_8027F184 */
#define S8027F184_MEMBERS \
    u8 p0[0x110]; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    u8 p11C[0x20]; \
    s32 f13C; \
    s32 f140;
typedef struct S8027F184 { S8027F184_MEMBERS } S8027F184;
/* S8027F1F8: first parameter of fn_8027F1F8 */
#define S8027F1F8_MEMBERS \
    u8 p0[0x144]; \
    s32 f144; \
    s32 f148;
typedef struct S8027F1F8 { S8027F1F8_MEMBERS } S8027F1F8;
/* S8027F204: first parameter of fn_8027F204 */
#define S8027F204_MEMBERS \
    u8 p0[0xEDC]; \
    s32 fEDC; \
    s32 fEE0; \
    u8 pEE4[0x144]; \
    s32 f1028; \
    s32 f102C;
typedef struct S8027F204 { S8027F204_MEMBERS } S8027F204;
/* S8027F380: first parameter of fn_8027F380, fn_8027F3E8, fn_8027F458, fn_8027F494, fn_8027F518 (merged: same object) */
#define S8027F380_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C; \
    u8 p60[0x920]; \
    s32 f980; \
    u8 p984[0x6C0]; \
    s32 f1044; \
    u8 p1048[0x2C]; \
    s32 (*f1074)(s32, s32 *, s32 *); \
    s32 f1078; \
    s32 (*f107C)(s32, s32 *, s32 *); \
    u8 p1080[0x10]; \
    s32 f1090;
typedef struct S8027F380 { S8027F380_MEMBERS } S8027F380;
/* S8027FE28: first parameter of fn_8027FE28 */
#define S8027FE28_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    u8 p8C[0x68]; \
    s32 fF4; \
    u8 pF8[0x838]; \
    s32 f930;
typedef struct S8027FE28 { S8027FE28_MEMBERS } S8027FE28;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_80477270 T_lbl_80477270;
typedef struct T_fn_8027E92C_arg1 T_fn_8027E92C_arg1;
typedef struct T_fn_8027F8D8_arg1 T_fn_8027F8D8_arg1;
typedef struct T_fn_8027F954_arg1 T_fn_8027F954_arg1;
typedef struct T_fn_8027F9D8_arg1 T_fn_8027F9D8_arg1;
typedef struct T_fn_8027FA5C_arg1 T_fn_8027FA5C_arg1;
typedef struct T_fn_8027FAE4_arg1 T_fn_8027FAE4_arg1;
typedef struct T_fn_8027FB98_arg1 T_fn_8027FB98_arg1;
typedef struct T_fn_8027FC4C_arg1 T_fn_8027FC4C_arg1;
typedef struct T_fn_8027FECC_arg1 T_fn_8027FECC_arg1;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x34]; \
    void (*f3C)(void *, s32, s32, s32 *); \
    u8 p40[0x4]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_80477270_MEMBERS \
    u8 p0[0x19C]; \
    s32 f19C; \
    u8 p1A0[0x4]; \
    s32 f1A4; \
    s32 f1A8; \
    s32 f1AC;
struct T_lbl_80477270 { T_lbl_80477270_MEMBERS };
#define T_fn_8027E92C_arg1_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s16 f38; \
    s16 f3A; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s16 f5C; \
    s16 f5E; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s16 f88; \
    s16 f8A; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s16 fB4; \
    s16 fB6; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s16 fE0; \
    s16 fE2; \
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
    s16 f10C; \
    s16 f10E; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    s32 f11C; \
    s32 f120; \
    s32 f124; \
    s32 f128; \
    s32 f12C; \
    s32 f130; \
    s32 f134; \
    s16 f138; \
    s16 f13A; \
    s32 f13C; \
    s32 f140; \
    s32 f144; \
    s32 f148; \
    u8 p14C[0x4]; \
    s32 f150; \
    s32 f154; \
    s32 f158; \
    s32 f15C; \
    s32 f160; \
    s32 f164; \
    s32 f168; \
    s32 f16C; \
    u8 p170[0x14]; \
    s32 f184; \
    s32 f188; \
    s32 f18C; \
    s32 f190; \
    s32 f194; \
    s32 f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 f1A4; \
    s32 f1A8; \
    s32 f1AC; \
    s32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    s32 f1C4; \
    s32 f1C8; \
    s32 f1CC; \
    s32 f1D0; \
    s32 f1D4; \
    s32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    s32 f1E4; \
    s32 f1E8; \
    s32 f1EC; \
    s32 f1F0; \
    s32 f1F4; \
    s32 f1F8; \
    s32 f1FC; \
    u8 p200[0x80]; \
    s32 f280; \
    s32 f284; \
    s32 f288; \
    s32 f28C; \
    s32 f290; \
    s32 f294; \
    s32 f298; \
    s32 f29C; \
    s32 f2A0; \
    s32 f2A4; \
    s32 f2A8; \
    u8 p2AC[0x4]; \
    s32 f2B0; \
    s32 f2B4; \
    s32 f2B8; \
    s32 f2BC; \
    s32 f2C0; \
    s32 f2C4; \
    s32 f2C8; \
    s32 f2CC; \
    s32 f2D0; \
    u8 p2D4[0x4]; \
    s32 f2D8; \
    u8 p2DC[0x8]; \
    s32 f2E4; \
    s32 f2E8; \
    s32 f2EC; \
    s32 f2F0; \
    s32 f2F4; \
    s32 f2F8; \
    u8 p2FC[0x2D4]; \
    s32 f5D0; \
    s32 f5D4; \
    s32 f5D8; \
    s32 f5DC; \
    s32 f5E0; \
    s32 f5E4; \
    s32 f5E8; \
    s32 f5EC; \
    s32 f5F0; \
    s32 f5F4; \
    s32 f5F8;
struct T_fn_8027E92C_arg1 { T_fn_8027E92C_arg1_MEMBERS };
#define T_fn_8027F8D8_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x2]; \
    s16 f1E;
struct T_fn_8027F8D8_arg1 { T_fn_8027F8D8_arg1_MEMBERS };
#define T_fn_8027F954_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x2]; \
    s16 f1E;
struct T_fn_8027F954_arg1 { T_fn_8027F954_arg1_MEMBERS };
#define T_fn_8027F9D8_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x2]; \
    s16 f1E;
struct T_fn_8027F9D8_arg1 { T_fn_8027F9D8_arg1_MEMBERS };
#define T_fn_8027FA5C_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x2]; \
    s16 f1E;
struct T_fn_8027FA5C_arg1 { T_fn_8027FA5C_arg1_MEMBERS };
#define T_fn_8027FAE4_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x2]; \
    s16 f1E;
struct T_fn_8027FAE4_arg1 { T_fn_8027FAE4_arg1_MEMBERS };
#define T_fn_8027FB98_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x2]; \
    s16 f1E;
struct T_fn_8027FB98_arg1 { T_fn_8027FB98_arg1_MEMBERS };
#define T_fn_8027FC4C_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x2]; \
    s16 f1E;
struct T_fn_8027FC4C_arg1 { T_fn_8027FC4C_arg1_MEMBERS };
#define T_fn_8027FECC_arg1_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18;
struct T_fn_8027FECC_arg1 { T_fn_8027FECC_arg1_MEMBERS };
/* .bss of this file (0x80489FE8-0x8048A000), in ROM order */
s64 lbl_80489FE8[1] = {0};
s32 lbl_80489FF0[1] = {0};
s32 lbl_80489FF4[1] = {0};
s32 lbl_80489FF8[2] = {0};

/* This file's .rodata from 0x803D1EE0: the frame rates (x1000) by stream kind, the timecode converters by kind and
   field mode, then the functions' literal constants. */
typedef void (*CriTimecodeFn)(s32, s32 *, s32 *, s32 *, s32);
void fn_8027F8D8();
void fn_8027F954();
void fn_8027F9D8();
void fn_8027FA5C();
void fn_8027FAE4();
void fn_8027FB98();
void fn_8027FC4C();
const s32 lbl_803D1EE0[10] = { 1, 23976, 24000, 25000, 29970, 30000, 50000, 59940, 60000, 0 };
CriTimecodeFn const lbl_803D1F08[9][2] = { { 0, 0 }, { (CriTimecodeFn)fn_8027F954, (CriTimecodeFn)fn_8027FAE4 }, { (CriTimecodeFn)fn_8027F8D8, (CriTimecodeFn)fn_8027F8D8 }, { (CriTimecodeFn)fn_8027F8D8, (CriTimecodeFn)fn_8027F8D8 }, { (CriTimecodeFn)fn_8027F9D8, (CriTimecodeFn)fn_8027FB98 }, { (CriTimecodeFn)fn_8027F8D8, (CriTimecodeFn)fn_8027F8D8 }, { (CriTimecodeFn)fn_8027F8D8, (CriTimecodeFn)fn_8027F8D8 }, { (CriTimecodeFn)fn_8027FA5C, (CriTimecodeFn)fn_8027FC4C }, { (CriTimecodeFn)fn_8027F8D8, (CriTimecodeFn)fn_8027F8D8 } };

extern const s32 lbl_803D1EE0[];

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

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

s32 fn_802865DC(s32, s32, s32);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8027E928 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8027E928 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    vt->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8027E928 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8027E928 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8027E928 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8027E928 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8027E928 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8027E928 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8027E928 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    Obj803D1C28_f20AC *vt;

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
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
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

s32 SFLIB_CheckHn(void *arg0);

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

void fn_8027E928(void *arg0) {

}

s32 fn_8027F3E8(S8027F380 *, s32 *, s32 *);
s32 fn_8027F458(S8027F380 *, s32 *, s32 *);
s32 fn_8027F494(S8027F380 *, s32 *, s32 *);
s32 fn_8027F518(S8027F380 *, s32 *, s32 *);
typedef struct { s32 v; } W_E92C; static inline W_E92C Wr_E92C(s32 x) { W_E92C w; w.v = x; return w; }
/* fn_8027E92C: byte-exact hack form (hidden 100-instruction block splits + scheduling):
   - x2AC is a volatile member pair (store + reload); the volatile chain from x200 keeps the store in place and
     must START the hidden block (target block starts at the x200 store);
   - the five `+ Wr_E92C(0).v` offsets add pre-optimisation instructions (folded away later) and the chained
     `a = b = 0` assignments remove some, so the hidden splits fall at the x200 store and after the x2D8 load. */
struct E92C_V { volatile s32 w[0x600 / 4]; };

void fn_8027E92C(S8027E92C *arg0, T_fn_8027E92C_arg1 *arg1) {
s32 fn_8027F380(void *, s32 *, s32 *);
s32 fn_8027F3E8(S8027F380 *, s32 *, s32 *);
s32 fn_8027F458(S8027F380 *, s32 *, s32 *);
s32 fn_8027F494(S8027F380 *, s32 *, s32 *);
s32 fn_8027F518(S8027F380 *, s32 *, s32 *);

    arg0->fD98 = (void *) &fn_8027F380;
    arg0->fD9C = (void *) &fn_8027F3E8;
    arg0->fDA0 = 0;
    arg0->fDA4 = (void *) &fn_8027F458;
    arg0->fDA8 = (void *) &fn_8027F494;
    arg0->fDAC = (void *) &fn_8027F518;
    arg1->f18 = 0;
    arg1->f1C = 0;
    arg1->f20 = 0;
    arg1->f24 = 0;
    arg1->f28 = 0;
    arg1->f2C = 0;
    arg1->f30 = 0;
    arg1->f34 = 0;
    arg1->f38 = 0;
    arg1->f3A = 0;
    arg1->fC0 = 0;
    arg1->fC4 = 0;
    arg1->fC8 = 0;
    arg1->fCC = 0;
    arg1->fD0 = 0;
    arg1->fD4 = 0;
    arg1->fD8 = 0;
    arg1->fDC = 0;
    arg1->fE0 = 0;
    arg1->fE2 = 0;
    arg1->fE4 = 0;
    arg1->fE8 = 1;
    arg1->f3C = 0;
    arg1->f40 = 0;
    arg1->f44 = 0;
    arg1->f48 = 0;
    arg1->f4C = 0;
    arg1->f50 = 0;
    arg1->f54 = 0;
    arg1->f58 = 0;
    arg1->f5C = 0;
    arg1->f5E = 0;
    arg1->f60 = 0x7FFFFFFF;
    arg1->f64 = 1;
    arg1->f68 = 0;
    arg1->f6C = 0;
    arg1->f70 = 0;
    arg1->f74 = 0;
    arg1->f78 = 0;
    arg1->f7C = 0;
    arg1->f80 = 0;
    arg1->f8C = -1;
    arg1->f90 = 1;
    arg1->fB8 = -1;
    arg1->fBC = 1;
    arg1->f110 = -1;
    arg1->f114 = 1;
    arg1->f13C = 0x7FFFFFFF;
    arg1->f140 = 1;
    arg1->f154 = -1;
    arg1->f150 = -1;
    arg1->f15C = -1;
    arg1->f158 = -1;
    arg1->f84 = 0;
    arg1->f88 = 0;
    arg1->f8A = 0;
    arg1->f94 = 0;
    arg1->f98 = 0;
    arg1->f9C = 0;
    arg1->fA0 = 0;
    arg1->fA4 = 0;
    arg1->fA8 = 0;
    arg1->fAC = 0;
    arg1->fB0 = 0;
    arg1->fB4 = 0;
    arg1->fB6 = 0;
    arg1->fEC = 0;
    arg1->fF0 = 0;
    arg1->fF4 = 0;
    arg1->fF8 = 0;
    arg1->fFC = 0;
    arg1->f100 = 0;
    arg1->f104 = 0;
    arg1->f108 = 0;
    arg1->f10C = 0;
    arg1->f10E = 0;
    arg1->f118 = 0;
    arg1->f11C = 0;
    arg1->f120 = 0;
    arg1->f124 = 0;
    arg1->f128 = 0;
    arg1->f12C = 0;
    arg1->f130 = 0;
    arg1->f134 = 0;
    arg1->f138 = 0;
    arg1->f13A = 0;
    arg1->f144 = 0;
    arg1->f148 = 0;
    arg1->f160 = 0;
    arg1->f164 = 0;
    arg1->f168 = 0;
    arg1->f16C = 0;
    *(s32 *)((u8 *)arg1 + (0x170 + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x174 + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x178 + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x17C + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x180 + Wr_E92C(0).v)) = 0;
    arg1->f188 = arg1->f184 = 0;
    arg1->f190 = arg1->f18C = 0;
    arg1->f194 = 0;
    arg1->f198 = 0;
    arg1->f19C = 0;
    arg1->f1A0 = 0;
    arg1->f1A4 = 0;
    arg1->f1A8 = 0;
    arg1->f1AC = 0;
    arg1->f1B0 = 0;
    arg1->f1B4 = 0;
    arg1->f1B8 = 0;
    arg1->f1BC = 0;
    arg1->f1C0 = 0;
    arg1->f1C4 = 0;
    arg1->f1C8 = 0;
    arg1->f1CC = 0;
    arg1->f1D0 = 0;
    arg1->f1D4 = 0;
    arg1->f1D8 = 0;
    arg1->f1DC = 0;
    arg1->f1E0 = 0;
    arg1->f1E4 = 0;
    arg1->f1E8 = 0;
    arg1->f1EC = 1;
    arg1->f1F0 = 0;
    arg1->f1F4 = 0;
    arg1->f1F8 = 0;
    arg1->f1FC = 0;
    ((struct E92C_V *)arg1)->w[0x204 / 4] = ((struct E92C_V *)arg1)->w[0x200 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x20C / 4] = ((struct E92C_V *)arg1)->w[0x208 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x214 / 4] = ((struct E92C_V *)arg1)->w[0x210 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x21C / 4] = ((struct E92C_V *)arg1)->w[0x218 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x224 / 4] = ((struct E92C_V *)arg1)->w[0x220 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x22C / 4] = ((struct E92C_V *)arg1)->w[0x228 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x234 / 4] = ((struct E92C_V *)arg1)->w[0x230 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x23C / 4] = ((struct E92C_V *)arg1)->w[0x238 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x244 / 4] = ((struct E92C_V *)arg1)->w[0x240 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x24C / 4] = ((struct E92C_V *)arg1)->w[0x248 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x254 / 4] = ((struct E92C_V *)arg1)->w[0x250 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x25C / 4] = ((struct E92C_V *)arg1)->w[0x258 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x264 / 4] = ((struct E92C_V *)arg1)->w[0x260 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x26C / 4] = ((struct E92C_V *)arg1)->w[0x268 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x274 / 4] = ((struct E92C_V *)arg1)->w[0x270 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x27C / 4] = ((struct E92C_V *)arg1)->w[0x278 / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x2AC / 4] = 0;
    ((struct E92C_V *)arg1)->w[0x2D4 / 4] = -1;
    arg1->f2E8 = -5;
    arg1->f2EC = 0;
    arg1->f2F0 = 1;
    arg1->f280 = -5;
    arg1->f284 = 1;
    arg1->f288 = -5;
    arg1->f28C = 1;
    arg1->f290 = -1;
    arg1->f294 = 1;
    arg1->f298 = -5;
    arg1->f29C = 0x7FFFFFFF;
    arg1->f2A0 = 0;
    arg1->f2A4 = 0x7FFFFFFF;
    arg1->f2A8 = 0;
    arg1->f2B0 = 1;
    arg1->f2B4 = 1;
    arg1->f2B8 = 0;
    arg1->f2BC = 0;
    arg1->f2C0 = 1;
    arg1->f2C4 = 0x64;
    arg1->f2C8 = -1;
    arg1->f2CC = 0;
    arg1->f2D0 = -1;
    arg1->f2D8 = ((struct E92C_V *)arg1)->w[0x2AC / 4];
    arg1->f2E4 = 0;
    arg1->f2F4 = -1;
    arg1->f2F8 = 0;
    arg1->f5D0 = 0;
    arg1->f5D4 = 0;
    arg1->f5D8 = 0;
    arg1->f5DC = 0;
    arg1->f5E0 = 0;
    arg1->f5E4 = 0;
    arg1->f5E8 = 0;
    arg1->f5EC = 0;
    arg1->f5F0 = 0;
    arg1->f5F4 = 0;
    arg1->f5F8 = -1;
}

void fn_8027ECB0(S8027ECB0 *arg0, s32 arg1) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f22 = 0;
    arg0->f24 = arg1;
    arg0->f28 = 1;
}

void fn_8027ECEC(S8027ECEC *arg0, s32 arg1) {
    s32 prev = arg0->f298;
    s32 oldMax;
    s32 max;
    s32 min;
    s32 cur;
    s32 delta;
    s32 oldMin;
    s32 step;

    if (prev == -5) {
        arg0->f298 = arg1;
        return;
    }
    delta = arg1 - prev;
    if (delta != 0) {
        oldMax = arg0->f2A0;
        max = delta;
        arg0->f298 = arg1;
        if (oldMax > delta) {
            max = oldMax;
        }
        oldMin = arg0->f2A4;
        min = delta;
        arg0->f2A0 = max;
        if (oldMin < delta) {
            min = oldMin;
        }
        cur = arg0->f29C;
        arg0->f2A4 = min;
        if (cur == 0x7FFFFFFF) {
            arg0->f29C = delta;
            return;
        }
        if (cur <= delta) {
            arg0->f29C = delta;
            return;
        }
        step = (cur - delta) / 8;
        if (step != 0) {
            arg0->f29C = cur - step;
            return;
        }
        arg0->f29C = delta;
    }
}

s32 fn_8027ED88(S8027ECEC *arg0, s32 arg1) {
    s32 base = arg0->f298;
    s32 next = base + arg0->f29C;
    s32 last = base + arg0->f2A0;
    s32 ret;

    if (arg1 < next) {
        return next;
    }
    ret = 0x7FFFFFFF;
    if (arg1 < last) {
        ret = last;
    }
    return ret;
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void fn_8027EDBC(void) {
    s32 SFLIB_CheckHn(void *);
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    s32 fn_8027F380(void *, s32 *, s32 *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80477270[804];
    extern u8 lbl_80415534[];
    s32 x;
    s32 y;
    M2C_UNK lockB;
    M2C_UNK lockA;
    s32 (*cb)(void *, s32 *, s32 *);
    u8 *state;
    s32 step;
    void **slots;
    s32 i;
    Obj803D1C28 *p;
    void *obj;
    s32 ok;
    s32 n;
    s32 one;
    s32 *py;
    s32 *px;
    u8 *message;

    state=lbl_80477270;
    px=&x;
    py=&y;
    ((T_lbl_80477270 *)state)->f19C++;
    slots = (void **) (state + 0x1FC);
    message=lbl_80415534;
    for (i = 0; i < 8; i++, slots++) {
        p = *slots;
        if (SFLIB_CheckHn(p) == -1) continue;
        step = p->f1048 * ((T_lbl_80477270 *)state)->f1AC / p->f104C;
        if (p->f54 != 4) ok = 0;
        else if (p->f5C != 0) ok = 0;
        else ok = p->f980 == 0;
        if (ok) {
            p->f1044 += step;
            if (p->f1384 != 0) {
                SFLIB_LockCs(&lockA);
                if ((n = p->f138C) != -1) {
                    p->f138C = ++n;
                    if (n >= p->f1384) {
                        p->f138C = 0;
                        p->f1388 = 0;
                    }
                }
                SFLIB_UnlockCs(&lockA);
            }
        }
        if (p->f106C == -1) ok = 0;
        else ok = p->f58 == 4;
        if (ok) p->f106C += step;
        if (fn_8027E748((s32) p, 0x47) != 1) continue;
        SFLIB_LockCs(&lockB);
        cb = ((s32 (**)(void *, s32 *, s32 *)) ((u8 *) p + 0xD98))[fn_8027E748((s32) p, 0xF)];
        if (cb == NULL) cb = fn_8027F380;
        cb(p, &x, &y);
        SFLIB_UnlockCs(&lockB);
        if (p->f1028 != x || p->f102C != y) {
            if (fn_8027E748((s32) p, 0x47) == 1) p->f1070 = p->f1044;
            else p->f1070 = p->f1084;
            p->f1028 = x;
            p->f102C = y;
            obj = lbl_8047726C[0];
            if (obj != NULL) {
                *(void **)(message + 0xC) = p;
                *(s32 **)(message + 0x18) = px;
                *(s32 **)(message + 0x24) = py;
                (*(void (**)(void *, void *))(*(u8 **)obj + 0x24))(obj, message + 4);
            }
        }
        one = 1;
        p->f50 = one;
    }
}
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8027EFFC(S8027AD7C *arg0) {
M2C_UNK SFLIB_SetErr();
extern u8 lbl_80477270[804];
s32 limit, result, delta, start, divisor;
if(fn_8027E748((s32)arg0,6)==0) result=0;
else {
limit=fn_8027E748((s32)arg0,0x33);
if(limit==0) result=0;
else {
if(fn_8027E748((s32)arg0,0x47)==1) {
delta=arg0->f1044-arg0->f1070;
divisor=((T_lbl_80477270 *)lbl_80477270)->f1A8;
} else {
delta=arg0->f1084;
start=arg0->f1070;
divisor=arg0->f1088;
delta=delta-start;
}
result=limit < delta/divisor;
}
}
if(result) { SFLIB_SetErr(arg0,0xFF000222); return 1; }
return 0;
}
#pragma pop

s32 fn_8027F0E0(S8027F0E0 *arg0, s32 arg1) {
    s64 time = arg0->f158;
    s32 result;

    if (time < 0) {
        return -1;
    }
    result = time * arg1 / 90000;
    lbl_80489FE8[0] = time;
    lbl_80489FF0[0] = result;
    return result;
}

s32 fn_8027F184(S8027F184 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802865DC(s32, s32, s32);
    s32 value;
    s32 a;
    s32 b;
    s32 result;

    value = arg0->f118;
    *arg2 = value;
    if (value != 0) {
        a = arg0->f13C;
        b = arg0->f140;
    } else {
        a = arg0->f110;
        if (a >= 0) {
            b = arg0->f114;
        } else {
            return -1;
        }
    }
    result = fn_802865DC(a, arg1, b);
    lbl_80489FF4[0] = a;
    lbl_80489FF8[0] = result;
    return result;
}

void fn_8027F1F8(S8027F1F8 *arg0, s32 arg1, s32 arg2) {
    arg0->f144 = arg1;
    arg0->f148 = arg2;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8027F204(S8027F204 *arg0, s32 *arg1, s32 *arg2)
{
  s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
  s32 SFLIB_CheckHn();
  s32 fn_802865DC(s32, s32, s32);
  s32 value;
  struct { s32 *p; } sub;
  if (SFLIB_CheckHn() != 0)
  {
    return SFLIB_SetErr(0, 0xFF000121);
  }
  sub.p = (s32 *) (((char *) arg0) + 0xEB0);
  *arg1 = arg0->f1028;
  value = arg0->f102C;
  *arg2 = value;
  if (value == 1)
  {
    return 0;
  }
  if (value == (arg0->fEE0))
  {
    *arg1 += arg0->fEDC;
  }
  else
    if (sub.p[0] != 0)
  {
    *arg1 += fn_802865DC(sub.p[9], value, sub.p[10]);
  }
  return 0;
}
#pragma pop
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8027F2D0(S8027AD7C *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802865DC(s32, s32, s32);
    struct { s32 *p; } sub;
    struct { s32 v; } value;

    sub.p = (s32 *) (((char *) arg0) + 0xEB0);
    *arg1 = arg0->f1028;
    value.v = arg0->f102C;
    *arg2 = value.v;
    if (value.v == 1) {
        return 0;
    }
    if (value.v == arg0->fEE0) {
        *arg1 += arg0->fEDC;
    } else if (sub.p[0] != 0) {
        *arg1 += fn_802865DC(sub.p[9], value.v, sub.p[10]);
    }
    return 0;
}
#pragma pop

s32 fn_8027F368(Obj803D1C28 *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0->f1028;
    *arg2 = arg0->f102C;
    return 0;
}

s32 fn_8027F380(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F380(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = ((S8027F380 *)arg0)->f54;
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    *arg1 = -2;
    *arg2 = 1;
    return 0;
}

s32 fn_8027F3E8(S8027F380 *arg0, s32 *arg1, s32 *arg2) {
    extern u8 lbl_80477270[804];
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = arg0->f54;
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    *arg1 = arg0->f1044;
    *arg2 = ((T_lbl_80477270 *)lbl_80477270)->f1A8;
    return 0;
}

s32 fn_8027F458(S8027F380 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = arg0->f54;
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        *arg2 = 1;
    }
    return 0;
}

s32 fn_8027F494(S8027F380 *arg0, s32 *arg1, s32 *arg2) {
    s32 (*func)(s32, s32 *, s32 *);
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = arg0->f54;
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    func = arg0->f1074;
    if (func == NULL) {
        *arg1 = -2;
        *arg2 = 1;
        return 0;
    }
    for (;;) {
        return func(arg0->f1078, arg1, arg2);
    }
}

s32 fn_8027F518(S8027F380 *arg0, s32 *arg1, s32 *arg2) {
    s32 spC;
    s32 sp8;
    s32 (*temp_r12)(s32, s32 *, s32 *);
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    volatile s32 *ts;

    temp_r0 = arg0->f54;
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r6 = 0;
        *arg2 = 1;
    } else {
        var_r6 = 1;
    }
    if (!var_r6) {
        return 0;
    }
    temp_r12 = arg0->f107C;
    if (temp_r12 == NULL) {
        *arg1 = -2;
        *arg2 = 1;
        return 0;
    }
    temp_r3 = temp_r12(arg0->f1090, &spC, &sp8);
    ts = (s32 *)((char *)arg0 + 0x1080);
    if (arg0->f54 != 4) {
        var_r0 = 0;
    } else if (arg0->f5C != 0) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->f980 == 0;
    }
    if ((var_r0 != 0) && (ts[0] != -5)) {
        var_r4 = spC - ts[0];
        if (0 > var_r4) {
            var_r4 = var_r4 + ts[3] + 1;
        }
        ts[1] = ts[1] + var_r4;
    }
    ts[0] = spC;
    ts[2] = sp8;
    *arg1 = ts[1];
    *arg2 = ts[2];
    return temp_r3;
}

s32 fn_8027F670(S8026F228 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = arg0->f54;
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        *arg2 = 1;
        return 0;
    }
    return 1;
}

s32 fn_8027F6B4(S8026E948 *arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000124);
    }
    arg0->fDB0 = arg1;
    return 0;
}

s32 fn_8027F710(S8026E948 *arg0, s32 arg1, s32 arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000123);
    }
    arg0->f1074 = arg1;
    arg0->f1078 = arg2;
    return 0;
}

s32 fn_8027F77C(S8026E948 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000129);
    }
    if (arg1 != 0) {
        arg0->f107C = arg1;
        arg0->f108C = arg2;
        arg0->f1090 = arg3;
    } else {
        arg0->f1090 = arg3;
        arg0->f108C = arg2;
        arg0->f107C = 0;
    }
    return 0;
}

void fn_8027F814(s32 arg0, s32 arg1, s32 arg2) {
    ((Vfn_8027F814_0 *)((arg0 + (arg2 * 4))))->fD98 = arg1;
}

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    extern void (*const lbl_803D1F08[][2])(s32, s32 *, s32 *, s32 *, s32);
    extern const s32 lbl_803D1EE0[];
    void (*cb)(s32, s32 *, s32 *, s32 *, s32);

    cb = lbl_803D1F08[arg0[0]][arg0[1]];
    if (cb == NULL) {
        SFLIB_SetErr(0, 0xFF000221);
        *arg1 = 0;
        *arg2 = 1;
        return;
    }
    cb(lbl_803D1EE0[arg0[0]], arg0, arg1, arg2, arg0[0] == 1 ? 4 : 10);
}

void fn_8027F8D8(s32 arg0, T_fn_8027F8D8_arg1 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, t, u, ticks, sum;
 a = 1000;
 a /= arg4;
 ticks = arg0 / arg4;
 t = ticks * ((arg1->fC*60 + arg1->f10) + arg1->f8*3600);
 sum = arg1->f14 + arg1->f18;
 u = sum * a;
 *arg2 = arg1->f1E*(a/2) + (t + u);
 *arg3 = ticks;
}
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

static inline s32 Copy8027(s32 x) { return x; }

void fn_8027F954(s32 arg0, T_fn_8027F954_arg1 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, b, u, t, remainder;
 a = 24000;
 a /= arg4;
 b = 1000;
 b /= arg4;
 t = a * ((arg1->fC*60+arg1->f10) + arg1->f8*3600);
 u = (arg1->f14+arg1->f18)*Copy8027(b);
 remainder = arg0 / arg4;
 *arg2 = arg1->f1E*(b/2) + (t + u);
 *arg3 = remainder;
}

void fn_8027F9D8(s32 arg0, T_fn_8027F9D8_arg1 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, b, u, t, remainder;
 a = 30000;
 a /= arg4;
 b = 1000;
 b /= arg4;
 t = a * ((arg1->fC*60+arg1->f10) + arg1->f8*3600);
 u = (arg1->f14+arg1->f18)*Copy8027(b);
 remainder = arg0 / arg4;
 *arg2 = arg1->f1E*(b/2) + (t + u);
 *arg3 = remainder;
}

void fn_8027FA5C(s32 arg0, T_fn_8027FA5C_arg1 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, b, u, t, remainder;
 a = 60000;
 a /= arg4;
 b = 1000;
 b /= arg4;
 t = a * ((arg1->fC*60+arg1->f10) + arg1->f8*3600);
 u = (arg1->f14+arg1->f18)*Copy8027(b);
 remainder = arg0 / arg4;
 *arg2 = arg1->f1E*(b/2) + (t + u);
 *arg3 = remainder;
}

void fn_8027FAE4(s32 arg0, T_fn_8027FAE4_arg1 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 frames;
    s32 seconds, minutes, extra, frame;
    s32 result;
    s32 rate;
    rate = 1000 / arg4;
    minutes = arg1->fC;
    frame = arg1->f14;
    extra = arg1->f18;
    seconds = arg1->f10;
    result = arg0 / arg4;
    frames = (frame + extra) + ((minutes / 10 * 2 + arg1->f8 * 0x15114) + (seconds * 24 + minutes * 0x59E));
    *arg2 = frames * rate + arg1->f1E * (rate / 2);
    *arg3 = result;
}

void fn_8027FB98(s32 arg0, T_fn_8027FB98_arg1 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 frames;
    s32 seconds, minutes, extra, frame;
    s32 result;
    s32 rate;
    rate = 1000 / arg4;
    minutes = arg1->fC;
    frame = arg1->f14;
    extra = arg1->f18;
    seconds = arg1->f10;
    result = arg0 / arg4;
    frames = (frame + extra) + ((minutes / 10 * 2 + arg1->f8 * 0x1A574) + (seconds * 30 + minutes * 0x706));
    *arg2 = frames * rate + arg1->f1E * (rate / 2);
    *arg3 = result;
}

void fn_8027FC4C(s32 arg0, T_fn_8027FC4C_arg1 *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 frames;
    s32 seconds, minutes, extra, frame;
    s32 result;
    s32 rate;
    rate = 1000 / arg4;
    minutes = arg1->fC;
    frame = arg1->f14;
    extra = arg1->f18;
    seconds = arg1->f10;
    result = arg0 / arg4;
    frames = (frame + extra) + ((minutes / 10 * 2 + arg1->f8 * 0x34B54) + (seconds * 60 + minutes * 0xE0E));
    *arg2 = frames * rate + arg1->f1E * (rate / 2);
    *arg3 = result;
}

M2C_UNK fn_8027FD00(S8027AD7C *arg0, s32 arg1) {
extern const s32 lbl_803D1EE0[];
extern u8 lbl_80477270[];
s32 fn_802865DC(s32,s32,s32);
M2C_UNK lock1, lock2;
s32 scale, rate, result;
s32 index;
if(arg1==2) {
index=arg0->f930;
if(index==0) {scale=0;rate=0x7512;}
else {scale=1000;rate=lbl_803D1EE0[index];}
result=fn_802865DC(((T_lbl_80477270 *)lbl_80477270)->f1A8,scale,rate);
SFLIB_LockCs(&lock1);
((volatile S8027AD7C *)arg0)->f1044=((volatile S8027AD7C *)arg0)->f1044+result;
((volatile S8027AD7C *)arg0)->f106C=((volatile S8027AD7C *)arg0)->f106C+result;
SFLIB_UnlockCs(&lock1);
result=fn_802865DC(arg0->f1088,scale,rate);
SFLIB_LockCs(&lock2);
arg0->f1084=arg0->f1084+result;
SFLIB_UnlockCs(&lock2);
}
}

void fn_8027FDE8(Obj803D1778 *arg0, s32 *arg1, s32 *arg2) {
    extern const s32 lbl_803D1EE0[];
    s32 index = arg0->f930;

    if (index == 0) {
        *arg1 = 0;
        *arg2 = 0x7512;
        return;
    }
    *arg1 = 0x3E8;
    *arg2 = lbl_803D1EE0[index];
}

s32 fn_8027FE28(S8027FE28 *arg0, s32 *arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    extern const s32 lbl_803D1EE0[];
    s32 value;

    *arg1 = -1;
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00011B);
    }
    value = arg0->f930;
    if (value == 0) {
        return 0;
    }
    *arg1 = lbl_803D1EE0[value];
    if (arg0->f88 != 0) {
        value = arg0->fF4;
        if (value != -1) {
            *arg1 = value;
        }
    }
    return 0;
}

s32 fn_8027FECC(Obj803D1C28 *arg0, T_fn_8027FECC_arg1 *arg1) {
    void fn_8027FF64(void *, s32, s32, s32 *, s32);
    s32 sp8;
    s32 b;
    s32 a;

    if (arg1 == NULL) {
        return 0;
    }
    b = arg1->f18;
    a = arg1->f14;
    if (arg0->fA54 != 0) {
        return 1;
    }
    fn_8027FF64(arg0, a, b, &sp8, arg0->fACC);
    return sp8;
}

s32 fn_8027FF24(S8027A8AC *arg0, s32 arg1, s32 arg2) {
    void fn_8027FF64(void *, s32, s32, s32 *, s32);
    s32 sp8;

    if (arg0->fA54 != 0) {
        return 1;
    }
    fn_8027FF64(arg0, arg1, arg2, &sp8, arg0->fACC);
    return sp8;
}

void fn_8027FF64(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

void fn_8027FF64(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    void fn_80280070(Obj803D1C28 *, s32, s32, s32, s32, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    extern u8 lbl_80477270[804];
    u8 *g;
    s32 temp_r9;
    s32 temp_r10;
    s32 temp_r11;
    s32 counter;

    g = lbl_80477270;
    temp_r9 = ((Obj803D1C28 *)arg0)->fA58;
    if (temp_r9 == 0) {
        *arg3 = 1;
        return;
    }
    temp_r11 = ((Obj803D1C28 *)arg0)->f102C;
    temp_r10 = ((Obj803D1C28 *)arg0)->f1028;
    if (temp_r11 == 1) {
        if (((Obj803D1C28 *)arg0)->f106C < 0) {
            ((Obj803D1C28 *)arg0)->f106C = 0;
            *arg3 = 1;
            return;
        }
        counter = ((volatile Obj803D1C28 *)arg0)->f106C;
        if (fn_80286470(arg1, arg2, counter, ((T_lbl_80477270 *)g)->f1A8) != 0) {
            *arg3 = 1;
            return;
        }
        *arg3 = 0;
        return;
    }
    temp_r10 = temp_r10 + (temp_r11 * arg4) / ((T_lbl_80477270 *)g)->f1A4;
    if (temp_r9 != 1) {
        fn_80280070(arg0, arg1, arg2, temp_r10, temp_r11, arg3);
        return;
    }
    if (fn_80286470(arg1, arg2, temp_r10, temp_r11) != 0) {
        *arg3 = 1;
        return;
    }
    *arg3 = 0;
}
void fn_80280070(Obj803D1C28 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 *arg5);

void fn_80280070(Obj803D1C28 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 *arg5) {
s32 fn_80286470(s32,s32,s32,s32);
extern u8 lbl_80477270[804];
s32 mode, limit, count;
s32 delta=(arg0->fAD4*arg4)/10000;
if(fn_80286470(arg1,arg2,arg3+delta,arg4)==0) { *arg5=0; return; }
if(fn_80286470(arg1,arg2,arg3-delta,arg4)!=0) {
*arg5=1;
if(arg0->f1068!=arg1 && arg0->f1060!=arg1) {
arg0->f1060=arg1;
arg0->f105C++;
}
} else {
if(arg0->f54!=4) mode=0;
else if(arg0->f5C!=0) mode=0;
else mode=arg0->f980==0;
if(!mode) {
if(fn_80286470(arg1,arg2,arg3+delta/2,arg4)!=0) {
*arg5=1; arg0->f1060=arg1; arg0->f105C++; return;
}
*arg5=0; return;
}
count=arg0->f105C;
limit=0;
if(((T_lbl_80477270 *)lbl_80477270)->f1A4==59940 && arg0->f930<=2 && arg0->f1048==arg0->f104C) limit=1;
if(count<=limit) *arg5=arg0->f1064;
else if(fn_80286470(arg1,arg2,arg3,arg4)!=0) *arg5=1;
else *arg5=0;
arg0->f105C=0;
arg0->f1064=*arg5;
arg0->f1068=arg1;
}
}

s32 fn_80280268(Obj803D1FC0 *arg0) {
    s32 fn_80286470(s32, s32, s32, s32);
    s32 temp_r8;
    s32 temp_r4;

    temp_r8 = arg0->f1018;
    temp_r4 = arg0->f101C;
    if (arg0->f960 == 0) {
        return 1;
    }
    if (temp_r8 == -5) {
        return 0;
    }
    return fn_80286470(temp_r8 + ((temp_r4 * 2000) / 59940), temp_r4, arg0->f1028, arg0->f102C) != 0;
}

void fn_802802EC(S8026F750 *arg0, s32 arg1, s32 arg2) {
    arg0->f1048 = arg1;
    arg0->f104C = arg2;
}

void fn_802802F8(Obj803D1C28 *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0->f1048;
    *arg2 = arg0->f104C;
}

s32 fn_8028030C(S8026E948 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_CheckHn();
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    M2C_UNK sp8[2];

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00012B);
    }
    SFLIB_LockCs(sp8);
    arg0->f1380 = arg1;
    arg0->f1384 = arg2;
    if (arg2 != 0) {
        arg0->f138C = -1;
    }
    SFLIB_UnlockCs(sp8);
    return 0;
}

s32 fn_80280398(Obj803D1C28 *arg0) {
    M2C_UNK SFLIB_LockCs(M2C_UNK *);
    M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
    M2C_UNK sp8[2];
    s32 var_r31;

    if (arg0->f1384 != 0) {
        SFLIB_LockCs(sp8);
        if (arg0->f138C == -1) {
            arg0->f138C = 0;
            arg0->f1388 = 0;
        }
        if (arg0->f1388 * arg0->f1384 <= arg0->f138C * arg0->f1380) {
            arg0->f1388 += 1;
            var_r31 = 1;
        } else {
            var_r31 = 0;
        }
        SFLIB_UnlockCs(sp8);
    } else {
        var_r31 = 1;
    }
    return var_r31;
}

void fn_80280434(s32 arg0, s32 *arg1, s32 *arg2) {
extern u8 lbl_80477270[804];
f32 temp_f2;
temp_f2=(f32)((T_lbl_80477270 *)lbl_80477270)->f1A4/(f32)arg0;
if(temp_f2<0.4f) {*arg1=(s32)(0.5f+1.0f/temp_f2);*arg2=1;return;}
if(temp_f2<0.75f) {*arg1=2;*arg2=1;return;}
if(temp_f2<1.1f) {*arg1=1;*arg2=1;return;}
if(temp_f2<1.5f) {*arg1=5;*arg2=6;return;}
if(temp_f2<2.2f) {*arg1=1;*arg2=2;return;}
if(temp_f2<2.45f) {*arg1=5;*arg2=12;return;}
if(temp_f2<2.75f) {*arg1=2;*arg2=5;return;}
if(temp_f2<3.5f) {*arg1=1;*arg2=3;return;}
*arg1=1;*arg2=(s32)(0.5f+temp_f2);
}

void fn_802805BC(S8026E948 *arg0, s32 arg1) {
    arg0->f1390 = arg1;
}

void fn_802805C4(s32 arg0, s32 *arg1) {
    s32 result;
    s32 limit;

    result = fn_8027E748(arg0, 0x36);
    limit = ((S8027AD7C *)arg0)->f1390;
    if (limit == -1) {
        *arg1 = result;
        return;
    }
    if (result == -1) {
        *arg1 = limit;
        return;
    }
    if (result < limit) {
        limit = result;
    }
    *arg1 = limit;
}

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8026EC24(s32 arg0, s32 arg1);

