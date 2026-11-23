/* Functions from 0x80272DD4 to 0x80272F0C, a part of text_80272868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D1B98.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* T_S_criProcess8026E334_80272DD4_20AC: what S_criProcess8026E334_80272DD4.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80272DD4_20AC_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80272DD4_20AC { T_S_criProcess8026E334_80272DD4_20AC_MEMBERS } T_S_criProcess8026E334_80272DD4_20AC;
/* S_criProcess8026E334_80272DD4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80272DD4_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct T_S_criProcess8026E334_80272DD4_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80272DD4 { S_criProcess8026E334_80272DD4_MEMBERS } S_criProcess8026E334_80272DD4;
/* S80272E84: first parameter of fn_80272E84 */
#define S80272E84_MEMBERS \
    u8 p0[0x2024]; \
    u8 *f2024;
typedef struct S80272E84 { S80272E84_MEMBERS } S80272E84;
/* pointee structs (pointer analysis, s58) */
typedef struct S80272E84_f2024 S80272E84_f2024;
#define S80272E84_f2024_MEMBERS \
    u8 p0[0x150]; \
    s32 f150; \
    s32 f154;
struct S80272E84_f2024 { S80272E84_f2024_MEMBERS };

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
    s64 fn_80270B2C(s64, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80272DD4_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80272DD4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80272DD4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80272DD4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80272DD4_20AC *vt2 = ((S_criProcess8026E334_80272DD4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80272DD4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80272DD4 *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_80272DD4 *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_80272DD4 *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_80272DD4 *)arg0)->f9D0, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80272DD4 *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_80272DD4 *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_80272DD4 *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_80272DD4 *)arg0)->f9E8, hi);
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
    s64 fn_80270B2C(s64, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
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
    T_S_criProcess8026E334_80272DD4_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80272DD4 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80272DD4 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80272DD4 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80272DD4 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80272DD4 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

s32 SFLIB_CheckHn(void *arg0);

s32 fn_80272DD4(void) {
    return 0;
}

s32 fn_80272DDC(void) {
    return 0;
}

s32 fn_80272DE4(s32 arg0) {
    fn_80270988(arg0, ((Obj803D1B98 *)arg0)->f1FEC, 1);
    return 0;
}

s32 fn_80272E10(void) {
    return 0;
}

s32 fn_80272E18(void) {
    return 0;
}

s32 fn_80272E20(void) {
    return 0;
}

s32 fn_80272E28(void) {
    return 0;
}

s32 fn_80272E30(void) {
    return 0;
}

s32 fn_80272E38(void) {
    return 0;
}

void fn_80272E40(s32 arg0, s32 arg1) {
    fn_80270348(arg0, ((Obj803D1B98 *)arg0)->f1FEC, arg1);
}

void fn_80272E4C(s32 arg0, s32 *arg1, s32 *arg2) {
    fn_802704A0(arg0, ((Obj803D1B98 *)arg0)->f1FEC, *arg1, *arg2);
}

void fn_80272E64(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000501);
}

void fn_80272E70(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000501);
}

s32 fn_80272E7C(void) {
    return 0;
}

s32 fn_80272E84(S80272E84 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    u8 *temp_r5;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000171);
    }
    if (arg1 - 0xBC > 0x43U) {
        return 0;
    }
    temp_r5 = arg0->f2024;
    ((S80272E84_f2024 *)temp_r5)->f150 = arg3;
    ((S80272E84_f2024 *)temp_r5)->f154 = arg4;
    ((s32 *) (temp_r5 + 0x40))[arg1 - 0xBC] = arg2;
    return 0;
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1B98-0x803D1BD8) */

const void *const lbl_803D1B98[16] = {
    (const void *)fn_80272DD4, (const void *)fn_80272DDC, (const void *)fn_80272DE4, (const void *)fn_80272E10,
    (const void *)fn_80272E18, (const void *)fn_80272E20, (const void *)fn_80272E28, (const void *)fn_80272E30,
    (const void *)fn_80272E38, (const void *)fn_80272E40, (const void *)fn_80272E4C, (const void *)fn_80272E64,
    (const void *)fn_80272E70, (const void *)fn_80272E7C, 0, 0
};

