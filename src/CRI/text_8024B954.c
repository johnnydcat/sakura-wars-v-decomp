/* Functions from 0x8024B954 to 0x8024BC5C, a part of text_8024B954.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_8024B954: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8024B954_MEMBERS \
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
typedef struct S_criProcess8026E334_8024B954 { S_criProcess8026E334_8024B954_MEMBERS } S_criProcess8026E334_8024B954;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_8024B954(void *a, void *b, void *c) {
 f32 *arg0=a,*arg1=b,*arg2=c;
 s32 i;
 for(i=0;i<256;i++) {
 if(i<16) { f32 value=3.0f*(f32)i; arg0[i]=value/2.0f; }
 else if(i<176) arg0[i]=(f32)i/2.0f+16.0f;
 else if(i<192) arg0[i]=(f32)i-72.0f;
 else arg0[i]=2.0f*(f32)i-264.0f;
 if(i<=104) arg1[i]=15.0f*(f32)i/13.0f;
 else if(i<152) arg1[i]=120.0f+(f32)(i-104)/3.0f;
 else arg1[i]=136.0f+15.0f*(f32)(i-152)/13.0f;
 arg2[i]=arg1[i];
 }
}

extern f32 lbl_803CE9F0[];

void fn_8024BAC8(void *arg0, void *arg1) {
    f32 *m = arg0;
    f32 *out = arg1;
    f32 pos, m02m10, m00, m01, m10, m12, m20, m22;
    f32 m02, m11, m21, det, s;

    m01 = m[1];
    m10 = m[3];
    m12 = m[5];
    m20 = m[6];
    m00 = m[0];
    m11 = m[4];
    m02 = m[2];
    m21 = m[7];
    m22 = m[8];
    s = lbl_803CE9F0[0];
    m02m10 = m02 * m10;
    pos = (m21 * m02m10) + ((m22 * (m00 * m11)) + (m20 * (m01 * m12)));
    det = pos - ((m20 * (m02 * m11)) + ((m21 * (m00 * m12)) + (m22 * (m01 * m10))));
    out[0] = s * (((m11 * m22) - (m12 * m21)) / det);
    out[1] = s * (-((m01 * m22) - (m02 * m21)) / det);
    out[2] = s * (((m01 * m12) - (m02 * m11)) / det);
    out[3] = s * (-((m10 * m22) - (m12 * m20)) / det);
    out[4] = s * (((m00 * m22) - (m02 * m20)) / det);
    out[5] = s * (-((m00 * m12) - m02m10) / det);
    out[6] = s * (((m10 * m21) - (m11 * m20)) / det);
    out[7] = s * (-((m00 * m21) - (m01 * m20)) / det);
    out[8] = s * (((m00 * m11) - (m01 * m10)) / det);
}

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* unit-local structs (m2 fork A) */
#define N_criProcess8026E334_vt_MEMBERS \
    u8 p0[0x3C]; \
    void (*f3C)(void *, s32, s32, s32 *);
typedef struct N_criProcess8026E334_vt { N_criProcess8026E334_vt_MEMBERS } N_criProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_8024B954 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8024B954 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((N_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8024B954 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8024B954 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8024B954 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8024B954 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8024B954 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8024B954 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8024B954 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

/* .rodata of this file (0x803CE9C0-0x803CE9F8), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") f32 lbl_803CE9F0[2] = { 1.0f, 0.0f };

