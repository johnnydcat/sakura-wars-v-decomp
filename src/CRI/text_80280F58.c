/* Functions from 0x80280F58 to 0x8028111C, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D1FC0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80280F58: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80280F58_MEMBERS \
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
typedef struct S_criProcess8026E334_80280F58 { S_criProcess8026E334_80280F58_MEMBERS } S_criProcess8026E334_80280F58;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };

s32 SFLIB_SetErr();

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
    vt = ((S_criProcess8026E334_80280F58 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80280F58 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80280F58 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80280F58 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80280F58 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80280F58 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80280F58 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80280F58 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80280F58 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3);

s32 fn_80270924(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 fn_80280268(void *arg0);

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CE4(s32 arg0, s32 arg1);

s32 fn_80280F58(void) {
    return 0;
}

s32 fn_80280F60(void) {
    return 0;
}

s32 fn_80280F68(s32 arg0) {
    s32 fn_8027E748(s32,s32);
    s32 fn_802709A0(s32,s32);
    s32 fn_802709D8(s32,s32);
    s32 fn_80280CC4(s32,s32);
    s32 fn_80280CE4(s32,s32);
    s32 fn_80280268(void *);
    void fn_80280CB4(s32,s32,s32);
    void fn_80280CD4(s32,s32,s32);
    s32 ready;
    if (fn_8027E748(arg0,5)==0) return 0;
    if (fn_80280CE4(arg0,6)!=1 && fn_802709D8(arg0,((Obj803D1FC0 *)arg0)->f2180)==1) {
        if (fn_8027E748(arg0,15)==0) ready=1;
        else ready=fn_80280268((void *)arg0)!=0;
        if (ready) fn_80280CD4(arg0,6,1);
    }
    if (fn_80280CC4(arg0,6)!=1 && fn_802709A0(arg0,((Obj803D1FC0 *)arg0)->f2180)==1)
        fn_80280CB4(arg0,6,1);
    return 0;
}

s32 fn_80281054(void) {
    return 0;
}

s32 fn_8028105C(void) {
    return 0;
}

s32 fn_80281064(void) {
    return 0;
}

s32 fn_8028106C(void) {
    return 0;
}

s32 fn_80281074(void) {
    return 0;
}

s32 fn_8028107C(void) {
    return 0;
}

void fn_80281084(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000701);
}

void fn_80281090(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000701);
}

s32 fn_8028109C(Obj803D1FC0 *arg0, s32 *arg1, s32 arg2) {
    s32 fn_802708F4(void *, s32, s32 *, s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = arg0->f54;
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        *arg1 = 0;
        return 0;
    }
    temp_r3 = fn_802708F4(arg0, arg0->f2180, arg1, arg2);
    if (temp_r3 != 0) {
        return temp_r3;
    }
    return 0;
}

void fn_80281100(Obj803D1FC0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270924(void *, s32, s32, s32);
    fn_80270924(arg0, arg0->f2180, arg1, arg2);
}

s32 fn_80281114(void) {
    return 0;
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata 0x803D1FC0-0x803D2000: a function table of this file (used by text_802519D4.c) */

const void *const lbl_803D1FC0[16] = {
    (const void *)fn_80280F58, (const void *)fn_80280F60, (const void *)fn_80280F68, (const void *)fn_80281054,
    (const void *)fn_8028105C, (const void *)fn_80281064, (const void *)fn_8028106C, (const void *)fn_80281074,
    (const void *)fn_8028107C, (const void *)fn_80281084, (const void *)fn_80281090, (const void *)fn_8028109C,
    (const void *)fn_80281100, (const void *)fn_80281114, 0, 0
};
