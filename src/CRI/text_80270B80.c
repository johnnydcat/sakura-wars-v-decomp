/* Functions from 0x80270B80 to 0x80270EA4, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D1BD8.h"
#include "cls/Obj803D1C28.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80270B80: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80270B80_MEMBERS \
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
typedef struct S_criProcess8026E334_80270B80 { S_criProcess8026E334_80270B80_MEMBERS } S_criProcess8026E334_80270B80;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80270CBC_base T_fn_80270CBC_base;
typedef struct T_fn_80270D38_base T_fn_80270D38_base;
typedef struct T_fn_80270DE8_base T_fn_80270DE8_base;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80270CBC_base_MEMBERS \
    u8 p0[0x164]; \
    s32 f164; \
    s32 f168;
struct T_fn_80270CBC_base { T_fn_80270CBC_base_MEMBERS };
#define T_fn_80270D38_base_MEMBERS \
    u8 p0[0x1EC]; \
    s32 f1EC; \
    s32 f1F0; \
    u8 p1F4[0x4]; \
    s32 f1F8; \
    s32 f1FC;
struct T_fn_80270D38_base { T_fn_80270D38_base_MEMBERS };
#define T_fn_80270DE8_base_MEMBERS \
    u8 p0[0x1EC]; \
    s32 f1EC; \
    u8 p1F0[0x8]; \
    s32 f1F8; \
    s32 f1FC;
struct T_fn_80270DE8_base { T_fn_80270DE8_base_MEMBERS };

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 fn_8026E334(const void *input);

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
       s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s64, u32);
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
    vt = ((S_criProcess8026E334_80270B80 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80270B80 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80270B80 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_80270B80 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80270B80 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80270B80 *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_80270B80 *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_80270B80 *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_80270B80 *)arg0)->f9D0, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80270B80 *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_80270B80 *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_80270B80 *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_80270B80 *)arg0)->f9E8, hi);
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


void fn_8026EC24(s32 arg0, s32 arg1);
void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

s32 fn_80270B80(s32 arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void SFSET_SetCond(s32, s32, s32);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000161);
    }
    SFSET_SetCond(arg0, 0x31, 1);
    return 0;
}

s32 fn_80270BDC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    return fn_8027E748(arg0, 0x31) != 0;
}

s32 fn_80270C0C(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x38) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_80270C64(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x39) != 0) {
        return 1;
    }
    return 0;
}

void fn_80270CBC(s32 arg0, s32 arg1) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;

    base = (u8 *)arg0 + 0xD98;
    SFLIB_LockCs(sp8);
    count = ((T_fn_80270CBC_base *)base)->f168 + 1;
    total = ((T_fn_80270CBC_base *)base)->f164 + arg1;
    ((T_fn_80270CBC_base *)base)->f164 = total;
    ((s32 *)(base + 0x16C))[count % 32] = total;
    ((T_fn_80270CBC_base *)base)->f168 = count;
    SFLIB_UnlockCs(sp8);
}

M2C_UNK fn_80270D38(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;
    s32 read;

    base = (u8 *) arg0 + 0xD98;
    SFLIB_LockCs(sp8);
    read = ((T_fn_80270D38_base *)base)->f1FC;
    count = ((T_fn_80270D38_base *)base)->f1F8;
    if (count - read >= 0x20) {
        arg2 = 0;
    } else {
        ((T_fn_80270D38_base *)base)->f1EC = arg2;
        arg2 = 1;
        ((s32 *) (base + 0x200))[count % 32] = arg1;
        count = ((T_fn_80270D38_base *)base)->f1F8;
        total = ((T_fn_80270D38_base *)base)->f1F0;
        count += 1;
        ((T_fn_80270D38_base *)base)->f1F8 = count;
        total += arg1;
        ((T_fn_80270D38_base *)base)->f1F0 = total;
    }
    SFLIB_UnlockCs(sp8);
    return arg2;
}

s32 fn_80270DE8(s32 arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    u8 *base;
    s32 result;

    base = (u8 *) arg0 + 0xD98;
    SFLIB_LockCs(sp8);
    if (((T_fn_80270DE8_base *)base)->f1F8 - ((T_fn_80270DE8_base *)base)->f1FC <= 0) {
        *arg1 = -1;
        result = 0;
    } else {
        result = 1;
        *arg2 = ((T_fn_80270DE8_base *)base)->f1EC;
        *arg1 = ((s32 *) (base + 0x200))[((T_fn_80270DE8_base *)base)->f1FC % 32];
        ((T_fn_80270DE8_base *)base)->f1FC = ((T_fn_80270DE8_base *)base)->f1FC + 1;
    }
    SFLIB_UnlockCs(sp8);
    return result;
}

s32 SFLIB_CheckHn(void *arg0);

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);
