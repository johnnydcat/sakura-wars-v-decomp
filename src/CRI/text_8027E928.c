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
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8027E928: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8027E928_MEMBERS \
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
/* S8027ECEC: first parameter of fn_8027ECEC */
#define S8027ECEC_MEMBERS \
    u8 p0[0x298]; \
    s32 f298; \
    s32 f29C; \
    s32 f2A0; \
    s32 f2A4;
typedef struct S8027ECEC { S8027ECEC_MEMBERS } S8027ECEC;
/* S8027ED88: first parameter of fn_8027ED88 */
#define S8027ED88_MEMBERS \
    u8 p0[0x298]; \
    s32 f298; \
    s32 f29C; \
    s32 f2A0;
typedef struct S8027ED88 { S8027ED88_MEMBERS } S8027ED88;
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
/* S8027F380: first parameter of fn_8027F380 */
#define S8027F380_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S8027F380 { S8027F380_MEMBERS } S8027F380;
/* S8027F3E8: first parameter of fn_8027F3E8 */
#define S8027F3E8_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0xFEC]; \
    s32 f1044;
typedef struct S8027F3E8 { S8027F3E8_MEMBERS } S8027F3E8;
/* S8027F458: first parameter of fn_8027F458 */
#define S8027F458_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S8027F458 { S8027F458_MEMBERS } S8027F458;
/* S8027F494: first parameter of fn_8027F494 */
#define S8027F494_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x1020]; \
    s32 f1078;
typedef struct S8027F494 { S8027F494_MEMBERS } S8027F494;
/* S8027F518: first parameter of fn_8027F518 */
#define S8027F518_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C; \
    u8 p60[0x920]; \
    s32 f980; \
    u8 p984[0x70C]; \
    s32 f1090;
typedef struct S8027F518 { S8027F518_MEMBERS } S8027F518;
/* S8027FE28: first parameter of fn_8027FE28 */
#define S8027FE28_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    u8 p8C[0x68]; \
    s32 fF4; \
    u8 pF8[0x838]; \
    s32 f930;
typedef struct S8027FE28 { S8027FE28_MEMBERS } S8027FE28;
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

s32 fn_80272BE8();

s32 fn_8027E748(s32, s32);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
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

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    vt = ((S_criProcess8026E334_8027E928 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8027E928 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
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
        ((S_criProcess8026E334_8027E928 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_8027E928 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_8027E928 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_8027E928 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 fn_80272D98(void *arg0);

M2C_UNK fn_80272DCC(M2C_UNK *arg0);

M2C_UNK fn_80272DD0(M2C_UNK *arg0);


void fn_8027E928(void *arg0) {

}

s32 fn_8027F3E8(S8027F3E8 *, s32 *, s32 *);
s32 fn_8027F458(S8027F458 *, s32 *, s32 *);
s32 fn_8027F494(S8027F494 *, s32 *, s32 *);
s32 fn_8027F518(S8027F518 *, s32 *, s32 *);
typedef struct { s32 v; } W_E92C; static inline W_E92C Wr_E92C(s32 x) { W_E92C w; w.v = x; return w; }
/* fn_8027E92C: byte-exact hack form (hidden 100-instruction block splits + scheduling):
   - x2AC is a volatile member pair (store + reload); the volatile chain from x200 keeps the store in place and
     must START the hidden block (target block starts at the x200 store);
   - the five `+ Wr_E92C(0).v` offsets add pre-optimisation instructions (folded away later) and the chained
     `a = b = 0` assignments remove some, so the hidden splits fall at the x200 store and after the x2D8 load. */
struct E92C_V { volatile s32 w[0x600 / 4]; };

void fn_8027E92C(S8027E92C *arg0, void *arg1) {
s32 fn_8027F380(void *, s32 *, s32 *);
s32 fn_8027F3E8(S8027F3E8 *, s32 *, s32 *);
s32 fn_8027F458(S8027F458 *, s32 *, s32 *);
s32 fn_8027F494(S8027F494 *, s32 *, s32 *);
s32 fn_8027F518(S8027F518 *, s32 *, s32 *);

    arg0->fD98 = (void *) &fn_8027F380;
    arg0->fD9C = (void *) &fn_8027F3E8;
    arg0->fDA0 = 0;
    arg0->fDA4 = (void *) &fn_8027F458;
    arg0->fDA8 = (void *) &fn_8027F494;
    arg0->fDAC = (void *) &fn_8027F518;
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    M2C_FIELD(arg1, s32 *, 0x34) = 0;
    M2C_FIELD(arg1, s16 *, 0x38) = 0;
    M2C_FIELD(arg1, s16 *, 0x3A) = 0;
    M2C_FIELD(arg1, s32 *, 0xC0) = 0;
    M2C_FIELD(arg1, s32 *, 0xC4) = 0;
    M2C_FIELD(arg1, s32 *, 0xC8) = 0;
    M2C_FIELD(arg1, s32 *, 0xCC) = 0;
    M2C_FIELD(arg1, s32 *, 0xD0) = 0;
    M2C_FIELD(arg1, s32 *, 0xD4) = 0;
    M2C_FIELD(arg1, s32 *, 0xD8) = 0;
    M2C_FIELD(arg1, s32 *, 0xDC) = 0;
    M2C_FIELD(arg1, s16 *, 0xE0) = 0;
    M2C_FIELD(arg1, s16 *, 0xE2) = 0;
    M2C_FIELD(arg1, s32 *, 0xE4) = 0;
    M2C_FIELD(arg1, s32 *, 0xE8) = 1;
    M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    M2C_FIELD(arg1, s32 *, 0x40) = 0;
    M2C_FIELD(arg1, s32 *, 0x44) = 0;
    M2C_FIELD(arg1, s32 *, 0x48) = 0;
    M2C_FIELD(arg1, s32 *, 0x4C) = 0;
    M2C_FIELD(arg1, s32 *, 0x50) = 0;
    M2C_FIELD(arg1, s32 *, 0x54) = 0;
    M2C_FIELD(arg1, s32 *, 0x58) = 0;
    M2C_FIELD(arg1, s16 *, 0x5C) = 0;
    M2C_FIELD(arg1, s16 *, 0x5E) = 0;
    M2C_FIELD(arg1, s32 *, 0x60) = 0x7FFFFFFF;
    M2C_FIELD(arg1, s32 *, 0x64) = 1;
    M2C_FIELD(arg1, s32 *, 0x68) = 0;
    M2C_FIELD(arg1, s32 *, 0x6C) = 0;
    M2C_FIELD(arg1, s32 *, 0x70) = 0;
    M2C_FIELD(arg1, s32 *, 0x74) = 0;
    M2C_FIELD(arg1, s32 *, 0x78) = 0;
    M2C_FIELD(arg1, s32 *, 0x7C) = 0;
    M2C_FIELD(arg1, s32 *, 0x80) = 0;
    M2C_FIELD(arg1, s32 *, 0x8C) = -1;
    M2C_FIELD(arg1, s32 *, 0x90) = 1;
    M2C_FIELD(arg1, s32 *, 0xB8) = -1;
    M2C_FIELD(arg1, s32 *, 0xBC) = 1;
    M2C_FIELD(arg1, s32 *, 0x110) = -1;
    M2C_FIELD(arg1, s32 *, 0x114) = 1;
    M2C_FIELD(arg1, s32 *, 0x13C) = 0x7FFFFFFF;
    M2C_FIELD(arg1, s32 *, 0x140) = 1;
    M2C_FIELD(arg1, s32 *, 0x154) = -1;
    M2C_FIELD(arg1, s32 *, 0x150) = -1;
    M2C_FIELD(arg1, s32 *, 0x15C) = -1;
    M2C_FIELD(arg1, s32 *, 0x158) = -1;
    M2C_FIELD(arg1, s32 *, 0x84) = 0;
    M2C_FIELD(arg1, s16 *, 0x88) = 0;
    M2C_FIELD(arg1, s16 *, 0x8A) = 0;
    M2C_FIELD(arg1, s32 *, 0x94) = 0;
    M2C_FIELD(arg1, s32 *, 0x98) = 0;
    M2C_FIELD(arg1, s32 *, 0x9C) = 0;
    M2C_FIELD(arg1, s32 *, 0xA0) = 0;
    M2C_FIELD(arg1, s32 *, 0xA4) = 0;
    M2C_FIELD(arg1, s32 *, 0xA8) = 0;
    M2C_FIELD(arg1, s32 *, 0xAC) = 0;
    M2C_FIELD(arg1, s32 *, 0xB0) = 0;
    M2C_FIELD(arg1, s16 *, 0xB4) = 0;
    M2C_FIELD(arg1, s16 *, 0xB6) = 0;
    M2C_FIELD(arg1, s32 *, 0xEC) = 0;
    M2C_FIELD(arg1, s32 *, 0xF0) = 0;
    M2C_FIELD(arg1, s32 *, 0xF4) = 0;
    M2C_FIELD(arg1, s32 *, 0xF8) = 0;
    M2C_FIELD(arg1, s32 *, 0xFC) = 0;
    M2C_FIELD(arg1, s32 *, 0x100) = 0;
    M2C_FIELD(arg1, s32 *, 0x104) = 0;
    M2C_FIELD(arg1, s32 *, 0x108) = 0;
    M2C_FIELD(arg1, s16 *, 0x10C) = 0;
    M2C_FIELD(arg1, s16 *, 0x10E) = 0;
    M2C_FIELD(arg1, s32 *, 0x118) = 0;
    M2C_FIELD(arg1, s32 *, 0x11C) = 0;
    M2C_FIELD(arg1, s32 *, 0x120) = 0;
    M2C_FIELD(arg1, s32 *, 0x124) = 0;
    M2C_FIELD(arg1, s32 *, 0x128) = 0;
    M2C_FIELD(arg1, s32 *, 0x12C) = 0;
    M2C_FIELD(arg1, s32 *, 0x130) = 0;
    M2C_FIELD(arg1, s32 *, 0x134) = 0;
    M2C_FIELD(arg1, s16 *, 0x138) = 0;
    M2C_FIELD(arg1, s16 *, 0x13A) = 0;
    M2C_FIELD(arg1, s32 *, 0x144) = 0;
    M2C_FIELD(arg1, s32 *, 0x148) = 0;
    M2C_FIELD(arg1, s32 *, 0x160) = 0;
    M2C_FIELD(arg1, s32 *, 0x164) = 0;
    M2C_FIELD(arg1, s32 *, 0x168) = 0;
    M2C_FIELD(arg1, s32 *, 0x16C) = 0;
    *(s32 *)((u8 *)arg1 + (0x170 + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x174 + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x178 + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x17C + Wr_E92C(0).v)) = 0;
    *(s32 *)((u8 *)arg1 + (0x180 + Wr_E92C(0).v)) = 0;
    M2C_FIELD(arg1, s32 *, 0x188) = M2C_FIELD(arg1, s32 *, 0x184) = 0;
    M2C_FIELD(arg1, s32 *, 0x190) = M2C_FIELD(arg1, s32 *, 0x18C) = 0;
    M2C_FIELD(arg1, s32 *, 0x194) = 0;
    M2C_FIELD(arg1, s32 *, 0x198) = 0;
    M2C_FIELD(arg1, s32 *, 0x19C) = 0;
    M2C_FIELD(arg1, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg1, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg1, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg1, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg1, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg1, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg1, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg1, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg1, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg1, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg1, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg1, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg1, s32 *, 0x1EC) = 1;
    M2C_FIELD(arg1, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg1, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg1, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg1, s32 *, 0x1FC) = 0;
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
    M2C_FIELD(arg1, s32 *, 0x2E8) = -5;
    M2C_FIELD(arg1, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2F0) = 1;
    M2C_FIELD(arg1, s32 *, 0x280) = -5;
    M2C_FIELD(arg1, s32 *, 0x284) = 1;
    M2C_FIELD(arg1, s32 *, 0x288) = -5;
    M2C_FIELD(arg1, s32 *, 0x28C) = 1;
    M2C_FIELD(arg1, s32 *, 0x290) = -1;
    M2C_FIELD(arg1, s32 *, 0x294) = 1;
    M2C_FIELD(arg1, s32 *, 0x298) = -5;
    M2C_FIELD(arg1, s32 *, 0x29C) = 0x7FFFFFFF;
    M2C_FIELD(arg1, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2A4) = 0x7FFFFFFF;
    M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B0) = 1;
    M2C_FIELD(arg1, s32 *, 0x2B4) = 1;
    M2C_FIELD(arg1, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C0) = 1;
    M2C_FIELD(arg1, s32 *, 0x2C4) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x2C8) = -1;
    M2C_FIELD(arg1, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2D0) = -1;
    M2C_FIELD(arg1, s32 *, 0x2D8) = ((struct E92C_V *)arg1)->w[0x2AC / 4];
    M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2F4) = -1;
    M2C_FIELD(arg1, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg1, s32 *, 0x5D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x5D4) = 0;
    M2C_FIELD(arg1, s32 *, 0x5D8) = 0;
    M2C_FIELD(arg1, s32 *, 0x5DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x5E0) = 0;
    M2C_FIELD(arg1, s32 *, 0x5E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x5E8) = 0;
    M2C_FIELD(arg1, s32 *, 0x5EC) = 0;
    M2C_FIELD(arg1, s32 *, 0x5F0) = 0;
    M2C_FIELD(arg1, s32 *, 0x5F4) = 0;
    M2C_FIELD(arg1, s32 *, 0x5F8) = -1;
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

s32 fn_8027ED88(S8027ED88 *arg0, s32 arg1) {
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

#pragma opt_propagation off

void fn_8027EDBC(void) {
    s32 fn_80272D98(void *);
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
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
    void *p;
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
    M2C_FIELD(state, s32 *, 0x19C)++;
    slots = (void **) (state + 0x1FC);
    message=lbl_80415534;
    for (i = 0; i < 8; i++, slots++) {
        p = *slots;
        if (fn_80272D98(p) == -1) continue;
        step = M2C_FIELD(p, s32 *, 0x1048) * M2C_FIELD(state, s32 *, 0x1AC) / M2C_FIELD(p, s32 *, 0x104C);
        if (M2C_FIELD(p, s32 *, 0x54) != 4) ok = 0;
        else if (M2C_FIELD(p, s32 *, 0x5C) != 0) ok = 0;
        else ok = M2C_FIELD(p, s32 *, 0x980) == 0;
        if (ok) {
            M2C_FIELD(p, s32 *, 0x1044) += step;
            if (M2C_FIELD(p, s32 *, 0x1384) != 0) {
                fn_80272DCC(&lockA);
                if ((n = M2C_FIELD(p, s32 *, 0x138C)) != -1) {
                    M2C_FIELD(p, s32 *, 0x138C) = ++n;
                    if (n >= M2C_FIELD(p, s32 *, 0x1384)) {
                        M2C_FIELD(p, s32 *, 0x138C) = 0;
                        M2C_FIELD(p, s32 *, 0x1388) = 0;
                    }
                }
                fn_80272DD0(&lockA);
            }
        }
        if (M2C_FIELD(p, s32 *, 0x106C) == -1) ok = 0;
        else ok = M2C_FIELD(p, s32 *, 0x58) == 4;
        if (ok) M2C_FIELD(p, s32 *, 0x106C) += step;
        if (fn_8027E748((s32) p, 0x47) != 1) continue;
        fn_80272DCC(&lockB);
        cb = ((s32 (**)(void *, s32 *, s32 *)) ((u8 *) p + 0xD98))[fn_8027E748((s32) p, 0xF)];
        if (cb == NULL) cb = fn_8027F380;
        cb(p, &x, &y);
        fn_80272DD0(&lockB);
        if (M2C_FIELD(p, s32 *, 0x1028) != x || M2C_FIELD(p, s32 *, 0x102C) != y) {
            if (fn_8027E748((s32) p, 0x47) == 1) M2C_FIELD(p, s32 *, 0x1070) = M2C_FIELD(p, s32 *, 0x1044);
            else M2C_FIELD(p, s32 *, 0x1070) = M2C_FIELD(p, s32 *, 0x1084);
            M2C_FIELD(p, s32 *, 0x1028) = x;
            M2C_FIELD(p, s32 *, 0x102C) = y;
            obj = lbl_8047726C[0];
            if (obj != NULL) {
                *(void **)(message + 0xC) = p;
                *(s32 **)(message + 0x18) = px;
                *(s32 **)(message + 0x24) = py;
                (*(void (**)(void *, void *))(*(u8 **)obj + 0x24))(obj, message + 4);
            }
        }
        one = 1;
        M2C_FIELD(p, s32 *, 0x50) = one;
    }
}
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off

s32 fn_8027EFFC(S8027AD7C *arg0) {
M2C_UNK fn_80272BE8();
extern u8 lbl_80477270[804];
s32 limit, result, delta, start, divisor;
if(fn_8027E748((s32)arg0,6)==0) result=0;
else {
limit=fn_8027E748((s32)arg0,0x33);
if(limit==0) result=0;
else {
if(fn_8027E748((s32)arg0,0x47)==1) {
delta=arg0->f1044-arg0->f1070;
divisor=M2C_FIELD(lbl_80477270,s32 *,0x1A8);
} else {
delta=arg0->f1084;
start=arg0->f1070;
divisor=arg0->f1088;
delta=delta-start;
}
result=limit < delta/divisor;
}
}
if(result) { fn_80272BE8(arg0,0xFF000222); return 1; }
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
#pragma global_optimizer off

s32 fn_8027F204(S8027F204 *arg0, s32 *arg1, s32 *arg2)
{
  s32 fn_80272BE8(M2C_UNK, M2C_UNK);
  s32 fn_80272D98();
  s32 fn_802865DC(s32, s32, s32);
  s32 value;
  struct { s32 *p; } sub;
  if (fn_80272D98() != 0)
  {
    return fn_80272BE8(0, 0xFF000121);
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
#pragma global_optimizer off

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

s32 fn_8027F3E8(S8027F3E8 *arg0, s32 *arg1, s32 *arg2) {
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
    *arg2 = M2C_FIELD(lbl_80477270, s32 *, 0x1A8);
    return 0;
}

s32 fn_8027F458(S8027F458 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = arg0->f54;
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        *arg2 = 1;
    }
    return 0;
}

s32 fn_8027F494(S8027F494 *arg0, s32 *arg1, s32 *arg2) {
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
    func = M2C_FIELD(arg0, s32 (**)(s32, s32 *, s32 *), 0x1074);
    if (func == NULL) {
        *arg1 = -2;
        *arg2 = 1;
        return 0;
    }
    for (;;) {
        return func(arg0->f1078, arg1, arg2);
    }
}

s32 fn_8027F518(S8027F518 *arg0, s32 *arg1, s32 *arg2) {
    s32 spC;
    s32 sp8;
    s32 (*temp_r12)(s32, s32 *, s32 *);
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r4;
    register s32 var_r6;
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
    temp_r12 = M2C_FIELD(arg0, s32 (**)(s32, s32 *, s32 *), 0x107C);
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
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000124);
    }
    arg0->fDB0 = arg1;
    return 0;
}

s32 fn_8027F710(S8026E948 *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000123);
    }
    arg0->f1074 = arg1;
    arg0->f1078 = arg2;
    return 0;
}

s32 fn_8027F77C(S8026E948 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000129);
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
    M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0xD98) = arg1;
}

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    extern void (*const lbl_803D1F08[][2])(s32, s32 *, s32 *, s32 *, s32);
    extern const s32 lbl_803D1EE0[];
    void (*cb)(s32, s32 *, s32 *, s32 *, s32);

    cb = lbl_803D1F08[arg0[0]][arg0[1]];
    if (cb == NULL) {
        fn_80272BE8(0, 0xFF000221);
        *arg1 = 0;
        *arg2 = 1;
        return;
    }
    cb(lbl_803D1EE0[arg0[0]], arg0, arg1, arg2, arg0[0] == 1 ? 4 : 10);
}

void fn_8027F8D8(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, t, u, ticks, sum;
 a = 1000;
 a /= arg4;
 ticks = arg0 / arg4;
 t = ticks * ((M2C_FIELD(arg1,s32 *,0xC)*60 + M2C_FIELD(arg1,s32 *,0x10)) + M2C_FIELD(arg1,s32 *,8)*3600);
 sum = M2C_FIELD(arg1,s32 *,0x14) + M2C_FIELD(arg1,s32 *,0x18);
 u = sum * a;
 *arg2 = M2C_FIELD(arg1,s16 *,0x1E)*(a/2) + (t + u);
 *arg3 = ticks;
}
#pragma opt_propagation off

static inline s32 Copy8027(s32 x) { return x; }

void fn_8027F954(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, b, u, t, remainder;
 a = 24000;
 a /= arg4;
 b = 1000;
 b /= arg4;
 t = a * ((M2C_FIELD(arg1,s32 *,0xC)*60+M2C_FIELD(arg1,s32 *,0x10)) + M2C_FIELD(arg1,s32 *,8)*3600);
 u = (M2C_FIELD(arg1,s32 *,0x14)+M2C_FIELD(arg1,s32 *,0x18))*Copy8027(b);
 remainder = arg0 / arg4;
 *arg2 = M2C_FIELD(arg1,s16 *,0x1E)*(b/2) + (t + u);
 *arg3 = remainder;
}

void fn_8027F9D8(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, b, u, t, remainder;
 a = 30000;
 a /= arg4;
 b = 1000;
 b /= arg4;
 t = a * ((M2C_FIELD(arg1,s32 *,0xC)*60+M2C_FIELD(arg1,s32 *,0x10)) + M2C_FIELD(arg1,s32 *,8)*3600);
 u = (M2C_FIELD(arg1,s32 *,0x14)+M2C_FIELD(arg1,s32 *,0x18))*Copy8027(b);
 remainder = arg0 / arg4;
 *arg2 = M2C_FIELD(arg1,s16 *,0x1E)*(b/2) + (t + u);
 *arg3 = remainder;
}

void fn_8027FA5C(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
 s32 a, b, u, t, remainder;
 a = 60000;
 a /= arg4;
 b = 1000;
 b /= arg4;
 t = a * ((M2C_FIELD(arg1,s32 *,0xC)*60+M2C_FIELD(arg1,s32 *,0x10)) + M2C_FIELD(arg1,s32 *,8)*3600);
 u = (M2C_FIELD(arg1,s32 *,0x14)+M2C_FIELD(arg1,s32 *,0x18))*Copy8027(b);
 remainder = arg0 / arg4;
 *arg2 = M2C_FIELD(arg1,s16 *,0x1E)*(b/2) + (t + u);
 *arg3 = remainder;
}

void fn_8027FAE4(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 frames;
    s32 seconds, minutes, extra, frame;
    s32 result;
    s32 rate;
    rate = 1000 / arg4;
    minutes = M2C_FIELD(arg1, s32 *, 0xC);
    frame = M2C_FIELD(arg1, s32 *, 0x14);
    extra = M2C_FIELD(arg1, s32 *, 0x18);
    seconds = M2C_FIELD(arg1, s32 *, 0x10);
    result = arg0 / arg4;
    frames = (frame + extra) + ((minutes / 10 * 2 + M2C_FIELD(arg1, s32 *, 0x8) * 0x15114) + (seconds * 24 + minutes * 0x59E));
    *arg2 = frames * rate + M2C_FIELD(arg1, s16 *, 0x1E) * (rate / 2);
    *arg3 = result;
}

void fn_8027FB98(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 frames;
    s32 seconds, minutes, extra, frame;
    s32 result;
    s32 rate;
    rate = 1000 / arg4;
    minutes = M2C_FIELD(arg1, s32 *, 0xC);
    frame = M2C_FIELD(arg1, s32 *, 0x14);
    extra = M2C_FIELD(arg1, s32 *, 0x18);
    seconds = M2C_FIELD(arg1, s32 *, 0x10);
    result = arg0 / arg4;
    frames = (frame + extra) + ((minutes / 10 * 2 + M2C_FIELD(arg1, s32 *, 0x8) * 0x1A574) + (seconds * 30 + minutes * 0x706));
    *arg2 = frames * rate + M2C_FIELD(arg1, s16 *, 0x1E) * (rate / 2);
    *arg3 = result;
}

void fn_8027FC4C(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 frames;
    s32 seconds, minutes, extra, frame;
    s32 result;
    s32 rate;
    rate = 1000 / arg4;
    minutes = M2C_FIELD(arg1, s32 *, 0xC);
    frame = M2C_FIELD(arg1, s32 *, 0x14);
    extra = M2C_FIELD(arg1, s32 *, 0x18);
    seconds = M2C_FIELD(arg1, s32 *, 0x10);
    result = arg0 / arg4;
    frames = (frame + extra) + ((minutes / 10 * 2 + M2C_FIELD(arg1, s32 *, 0x8) * 0x34B54) + (seconds * 60 + minutes * 0xE0E));
    *arg2 = frames * rate + M2C_FIELD(arg1, s16 *, 0x1E) * (rate / 2);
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
result=fn_802865DC(M2C_FIELD(lbl_80477270,s32 *,0x1A8),scale,rate);
fn_80272DCC(&lock1);
M2C_FIELD(arg0,volatile s32 *,0x1044)=M2C_FIELD(arg0,volatile s32 *,0x1044)+result;
M2C_FIELD(arg0,volatile s32 *,0x106C)=M2C_FIELD(arg0,volatile s32 *,0x106C)+result;
fn_80272DD0(&lock1);
result=fn_802865DC(arg0->f1088,scale,rate);
fn_80272DCC(&lock2);
arg0->f1084=arg0->f1084+result;
fn_80272DD0(&lock2);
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
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    extern const s32 lbl_803D1EE0[];
    s32 value;

    *arg1 = -1;
    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00011B);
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

s32 fn_8027FECC(Obj803D1C28 *arg0, void *arg1) {
    void fn_8027FF64(void *, s32, s32, s32 *, s32);
    s32 sp8;
    s32 b;
    s32 a;

    if (arg1 == NULL) {
        return 0;
    }
    b = M2C_FIELD(arg1, s32 *, 0x18);
    a = M2C_FIELD(arg1, s32 *, 0x14);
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
        counter = M2C_FIELD(arg0, volatile s32 *, 0x106C);
        if (fn_80286470(arg1, arg2, counter, M2C_FIELD(g, s32 *, 0x1A8)) != 0) {
            *arg3 = 1;
            return;
        }
        *arg3 = 0;
        return;
    }
    temp_r10 = temp_r10 + (temp_r11 * arg4) / M2C_FIELD(g, s32 *, 0x1A4);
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
if(M2C_FIELD(lbl_80477270,s32 *,0x1A4)==59940 && arg0->f930<=2 && arg0->f1048==arg0->f104C) limit=1;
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
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK sp8[2];

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00012B);
    }
    fn_80272DCC(sp8);
    arg0->f1380 = arg1;
    arg0->f1384 = arg2;
    if (arg2 != 0) {
        arg0->f138C = -1;
    }
    fn_80272DD0(sp8);
    return 0;
}

s32 fn_80280398(Obj803D1C28 *arg0) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK sp8[2];
    s32 var_r31;

    if (arg0->f1384 != 0) {
        fn_80272DCC(sp8);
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
        fn_80272DD0(sp8);
    } else {
        var_r31 = 1;
    }
    return var_r31;
}

void fn_80280434(s32 arg0, s32 *arg1, s32 *arg2) {
extern u8 lbl_80477270[804];
f32 temp_f2;
temp_f2=(f32)M2C_FIELD(lbl_80477270,s32*,0x1A4)/(f32)arg0;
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

