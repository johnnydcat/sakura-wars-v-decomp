/* Functions from 0x80280D10 to 0x80280F58, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D1F80.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80280D10: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80280D10_MEMBERS \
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
typedef struct S_criProcess8026E334_80280D10 { S_criProcess8026E334_80280D10_MEMBERS } S_criProcess8026E334_80280D10;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct Obj803D1F80_f2200 Obj803D1F80_f2200;
typedef struct T_fn_80280D10_entry T_fn_80280D10_entry;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define Obj803D1F80_f2200_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct Obj803D1F80_f2200 { Obj803D1F80_f2200_MEMBERS };
#define T_fn_80280D10_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct T_fn_80280D10_entry { T_fn_80280D10_entry_MEMBERS };

s32 SFLIB_SetErr();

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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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
    vt = ((S_criProcess8026E334_80280D10 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80280D10 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80280D10 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80280D10 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80280D10 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80280D10 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80280D10 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80280D10 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80280D10 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 SFLIB_CheckHn(void *arg0);

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CE4(s32 arg0, s32 arg1);

s32 fn_80280D10(Obj803D1F80 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_CheckHn();
    s32 count;
    u8 *base;
    u8 *entry;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000191);
    }
    count = arg0->f2208;
    base = arg0->f2200;
    if (count == 8) {
        return SFLIB_SetErr(arg0, 0xFF000602);
    }
    entry = base + arg1 * 0x10;
    ((T_fn_80280D10_entry *)entry)->f4 = arg2;
    ((T_fn_80280D10_entry *)entry)->f8 = arg3;
    ((T_fn_80280D10_entry *)entry)->fC = 0;
    ((T_fn_80280D10_entry *)entry)->f10 = 0;
    fn_802702E0((void *)arg0, count, arg1, entry + 4);
    return 0;
}

s32 fn_80280DD0(void) {
    return 0;
}

s32 fn_80280DD8(void) {
    return 0;
}

s32 fn_80280DE0(s32 arg0) {
    if (fn_80280CE4(arg0, 8) != 1 && fn_802709D8(arg0, ((Obj803D1F80 *)arg0)->f2208) == 1) {
        fn_80280CD4(arg0, 8, 1);
    }
    if (fn_80280CC4(arg0, 8) != 1 && fn_802709A0(arg0, ((Obj803D1F80 *)arg0)->f2208) == 1) {
        fn_80280CB4(arg0, 8, 1);
    }
    return 0;
}

s32 fn_80280E78(Obj803D1F80 *arg0) {
    void fn_802702E0(void *, s32, s32, void *);
    s32 zero;
    s32 i;
    u8 *p;
    u8 *q;
    s32 temp_r27;

    p = (u8 *) arg0 + 0x2638;
    zero = 0;
    arg0->f2200 = (u8 *)p;
    temp_r27 = arg0->f2208;
    arg0->f2638 = zero;
    q = p + 4;
    for (i = 0; i < 3; i++) {
        ((Obj803D1F80_f2200 *)p)->f4 = zero;
        ((Obj803D1F80_f2200 *)p)->f8 = zero;
        ((Obj803D1F80_f2200 *)p)->fC = zero;
        ((Obj803D1F80_f2200 *)p)->f10 = zero;
        fn_802702E0(arg0, temp_r27, i, q);
        p += 0x10;
        q += 0x10;
    }
    return 0;
}

s32 fn_80280EF8(void) {
    return 0;
}

s32 fn_80280F00(void) {
    return 0;
}

s32 fn_80280F08(void) {
    return 0;
}

s32 fn_80280F10(void) {
    return 0;
}

s32 fn_80280F18(void) {
    return 0;
}

void fn_80280F20(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

void fn_80280F2C(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

void fn_80280F38(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

void fn_80280F44(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

s32 fn_80280F50(void) {
    return 0;
}

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata 0x803D1F80-0x803D1FC0: a function table of this file (used by text_802519D4.c) */
const void *const lbl_803D1F80[16] = {
    (const void *)fn_80280DD0, (const void *)fn_80280DD8, (const void *)fn_80280DE0, (const void *)fn_80280E78,
    (const void *)fn_80280EF8, (const void *)fn_80280F00, (const void *)fn_80280F08, (const void *)fn_80280F10,
    (const void *)fn_80280F18, (const void *)fn_80280F20, (const void *)fn_80280F2C, (const void *)fn_80280F38,
    (const void *)fn_80280F44, (const void *)fn_80280F50, 0, 0
};

