/* Functions from 0x8024B788 to 0x8024B954, a part of text_8024B788.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024B788: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8024B788_MEMBERS \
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
typedef struct S_criProcess8026E334_8024B788 { S_criProcess8026E334_8024B788_MEMBERS } S_criProcess8026E334_8024B788;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"
/* This file's data: the colour-conversion constants (0x803CE9A8), then in .bss (0x8046D908) the three 256-entry
   lookup tables and the matrix with the output-table pointers. The explicit zero initializers keep mwcc's .bss in
   declaration order (plain C tentative definitions are laid out differently). */
const f32 lbl_803CE9A8[6] = { 16.5f, 0.0f, 255.0f, 128.5f, 128.0f, 0.5f };
f32 sCriTableA[256] = {0};
f32 sCriTableB[256] = {0};
f32 sCriTableC[256] = {0};
f32 sCriMatrix[9] = {0};
f32 sCriMatrix2[9] = {0};
f32 *sCriOut0 = 0;
f32 *sCriOut1 = 0;
f32 *sCriOut2 = 0;

s32 fn_8027E748(s32, s32);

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_8024B788(s32 arg0) {
    void fn_8024B7D4(void);
    void fn_8024B954(void *, void *, void *);

    sCriOut0 = (f32 *) arg0;
    sCriOut1 = (f32 *) (arg0 + 0x1000);
    sCriOut2 = (f32 *) (arg0 + 0x2000);
    fn_8024B954(sCriTableA, sCriTableB, sCriTableC);
    fn_8024B7D4();
}

void fn_8024B7D4(void) {
extern u8 lbl_80412488[];
void fn_8024BAC8(void *,void *);
s32 i;
const f32 *k=lbl_803CE9A8;
fn_8024BAC8(lbl_80412488,sCriMatrix);
for(i=0;i<256;i++) {
sCriOut0[i*4+1]=sCriMatrix[0]*sCriTableA[i]+k[5];
sCriOut0[i*4+2]=sCriMatrix[3]*sCriTableA[i]+k[5];
sCriOut0[i*4+3]=sCriMatrix[6]*sCriTableA[i]+k[5];
sCriOut0[i*4]=k[2];
sCriOut1[i*4+1]=sCriMatrix[1]*(sCriTableB[i]-k[4]);
sCriOut1[i*4+2]=sCriMatrix[4]*(sCriTableB[i]-k[4]);
sCriOut1[i*4+3]=sCriMatrix[7]*(sCriTableB[i]-k[4]);
sCriOut2[i*4+1]=sCriMatrix[2]*(sCriTableC[i]-k[4]);
sCriOut2[i*4+2]=sCriMatrix[5]*(sCriTableC[i]-k[4]);
sCriOut2[i*4+3]=sCriMatrix[8]*(sCriTableC[i]-k[4]);
}
}

void fn_8024B954(void *a, void *b, void *c);

void fn_8024BAC8(void *arg0, void *arg1);

/* the same for the decoded run/level/sign in prm */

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
    S_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8024B788 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8024B788 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8024B788 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_8024B788 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8024B788 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8024B788 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8024B788 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8024B788 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8024B788 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    cur = ((S_criProcess8026E334_8024B788 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_8024B788 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8024B788 *)arg0)->f20AC;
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

u8 lbl_80412488[40] = { 62, 154, 0, 0, 63, 22, 0, 0, 61, 232, 0, 0, 190, 48, 0, 0, 190, 174, 0, 0, 63, 3, 0, 0, 63, 3, 0, 0, 190, 220, 0, 0, 189, 168, 0, 0, 0, 0, 0, 0 };
