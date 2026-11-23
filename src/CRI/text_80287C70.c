/* Functions from 0x80287C70 to 0x80287E20, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80287C70: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80287C70_MEMBERS \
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
typedef struct S_criProcess8026E334_80287C70 { S_criProcess8026E334_80287C70_MEMBERS } S_criProcess8026E334_80287C70;
/* S80287D68: first parameter of fn_80287D68 */
#define S80287D68_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct S80287D68 { S80287D68_MEMBERS } S80287D68;
/* S80287DC0: first parameter of fn_80287DC0, fn_80287DEC */
#define S80287DC0_MEMBERS \
    u8 p0[0x14]; \
    u8 f14; \
    u8 f15; \
    u8 f16;
typedef struct S80287DC0 { S80287DC0_MEMBERS } S80287DC0;
/* S80287E18: first parameter of fn_80287E18 */
#define S80287E18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80287E18 { S80287E18_MEMBERS } S80287E18;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80287CB8_e T_fn_80287CB8_e;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80287CB8_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 f14; \
    u8 f15; \
    u8 f16;
struct T_fn_80287CB8_e { T_fn_80287CB8_e_MEMBERS };
/* .bss of this file (0x8048A570-0x8048A698), in ROM order */
s32 lbl_8048A570[0x4A] = {0};

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct T_ReleaseSlot_8026FE60_deref_obj {
    u8 pad0[0xC];
    void (*fC)(void *);
} T_ReleaseSlot_8026FE60_deref_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((T_ReleaseSlot_8026FE60_deref_obj *)(*(void **)obj))->fC(obj);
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

/* the same for the decoded run/level/sign in prm */

typedef struct T_criProcess8026E334_vt {
    u8 pad0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} T_criProcess8026E334_vt;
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
    vt = ((S_criProcess8026E334_80287C70 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80287C70 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80287C70 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_80287C70 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80287C70 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80287C70 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80287C70 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80287C70 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80287C70 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
typedef struct T_criUpdate8026E334_arg0 {
    u8 pad0[0x20AC];
    union { void ** f20AC; void * f20AC_pvoid; };
} T_criUpdate8026E334_arg0;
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
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((T_criUpdate8026E334_arg0 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((T_criUpdate8026E334_arg0 *)arg0)->f20AC_pvoid;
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

void fn_80287C70(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(lbl_8048A570, 0, 0x128);
    lbl_8048A570[1] = 8;
}

void fn_80287CB4(void) {

}

static inline u8 *fn_80287CB8_FindFree(void) {
    s32 i;
    u8 *e = (u8 *) lbl_8048A570 + 8;

    for (i = 0; i < lbl_8048A570[1]; i++, e += 0x24) {
        if (((T_fn_80287CB8_e *)e)->f0 == 0) {
            return e;
        }
    }
    return NULL;
}

u8 *fn_80287CB8(void) {
    u8 *e = fn_80287CB8_FindFree();

    if (e != NULL) {
        ((T_fn_80287CB8_e *)e)->f8 = 0;
        ((T_fn_80287CB8_e *)e)->fC = 0x1F;
        ((T_fn_80287CB8_e *)e)->f10 = 0x64;
        ((T_fn_80287CB8_e *)e)->f4 = 1;
        ((T_fn_80287CB8_e *)e)->f14 = 0;
        ((T_fn_80287CB8_e *)e)->f15 = 0x7F;
        ((T_fn_80287CB8_e *)e)->f16 = 0xFF;
        lbl_8048A570[0]++;
        ((T_fn_80287CB8_e *)e)->f0 = 1;
    }
    return e;
}

void fn_80287D44(s32 *arg0) {

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A570[0] -= 1;
    }
}

typedef struct T_fn_80287D68_arg0 {
    u8 pad0[0x18];
    void (*f18)(s32, s32, s32, s32);
} T_fn_80287D68_arg0;
void fn_80287D68(S80287D68 *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, s32, s32, s32);
    s32 a;
    s32 b;
    s32 c;

    temp_r12 = ((T_fn_80287D68_arg0 *)arg0)->f18;
    a = arg0->f8;
    b = arg0->fC;
    c = arg0->f10;
    if (temp_r12 != NULL) {
        temp_r12(a, b, c, arg2);
    }
    arg0->f4 = 0;
}

typedef struct T_fn_80287DC0_arg0 {
    u8 pad0[0x1C];
    void (*f1C)(s32, u8, u8, u8);
} T_fn_80287DC0_arg0;
void fn_80287DC0(S80287DC0 *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = ((T_fn_80287DC0_arg0 *)arg0)->f1C;
    a = arg0->f14;
    b = arg0->f15;
    c = arg0->f16;
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

typedef struct T_fn_80287DEC_arg0 {
    u8 pad0[0x20];
    void (*f20)(s32, u8, u8, u8);
} T_fn_80287DEC_arg0;
void fn_80287DEC(S80287DC0 *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = ((T_fn_80287DEC_arg0 *)arg0)->f20;
    a = arg0->f14;
    b = arg0->f15;
    c = arg0->f16;
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

s32 fn_80287E18(S80287E18 *arg0) {
    return arg0->f4;
}

void fn_8026EC24(s32 arg0, s32 arg1);

