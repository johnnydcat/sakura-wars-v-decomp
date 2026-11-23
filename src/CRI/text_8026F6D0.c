/* Functions from 0x8026F6D0 to 0x8026FA8C, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026F750.h"
#include "cls/Obj803D17E8.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8026F6D0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8026F6D0_MEMBERS \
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
typedef struct S_criProcess8026E334_8026F6D0 { S_criProcess8026E334_8026F6D0_MEMBERS } S_criProcess8026E334_8026F6D0;
/* S8026F6D0: first parameter of fn_8026F6D0 */
#define S8026F6D0_MEMBERS \
    u8 p0[0x21BC]; \
    void *f21BC;
typedef struct S8026F6D0 { S8026F6D0_MEMBERS } S8026F6D0;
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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 fn_8026E334(const void *input);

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
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8026F6D0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8026F6D0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8026F6D0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_8026F6D0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8026F6D0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8026F6D0 *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_8026F6D0 *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_8026F6D0 *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_8026F6D0 *)arg0)->f9D0, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8026F6D0 *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_8026F6D0 *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_8026F6D0 *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_8026F6D0 *)arg0)->f9E8, hi);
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


void fn_8026EC24(s32 arg0, s32 arg1);
void fn_8026ED68(void *arg0);

typedef struct T_fn_8026F6D0_temp_r5 {
    u8 pad0[0xC];
    void (*fC)(s32, s32, void *);
} T_fn_8026F6D0_temp_r5;
void fn_8026F6D0(s32 arg0, s32 arg1) {
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_CheckHn();
    s32 fn_8027E748(s32, s32);
    T_fn_8026F6D0_temp_r5 *temp_r5;

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF0001A3);
        return;
    }
    if (fn_8027E748(arg0, 6) != 0) {
        temp_r5 = ((S8026F6D0 *)arg0)->f21BC;
        temp_r5->fC(arg0, arg1, temp_r5);
    }
}

typedef struct T_fn_8026F750_f21BC {
    u8 pad0[0x14];
    void (*f14)(s32, s32, s32);
} T_fn_8026F750_f21BC;
void fn_8026F750(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void (*func)(s32, s32, s32);

    if (fn_8027E748(arg0, 6) != 0) {
        func = ((T_fn_8026F750_f21BC *)((S8026F750 *)arg0)->f21BC)->f14;
        if (func != NULL) {
            func(arg0, arg1, arg2);
        }
    }
}

s32 fn_8026F7C4(void) {
    return 0;
}

s32 fn_8026F7CC(void) {
    return 0;
}

s32 fn_8026F7D4(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    s32 fn_80280CC4(s32, s32);
    s32 fn_80280CE4(s32, s32);
    void fn_80280CB4(s32, s32, s32);
    void fn_80280CD4(s32, s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    if (fn_80280CC4(arg0, 7) != 1 && fn_802709A0(arg0, ((Obj803D17E8 *)arg0)->f21C4) == 1) {
        fn_80280CB4(arg0, 7, 1);
    }
    if (fn_80280CE4(arg0, 7) != 1 && fn_802709D8(arg0, ((Obj803D17E8 *)arg0)->f21C4) == 1) {
        fn_80280CD4(arg0, 7, 1);
    }
    return 0;
}

s32 fn_8026F888(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    ((Obj803D17E8 *)arg0)->f21BC = arg0 + 0x261C;
    return 0;
}

s32 fn_8026F8D4(void) {
    return 0;
}

s32 fn_8026F8DC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    fn_8027E748(arg0, 6);
    return 0;
}

s32 fn_8026F904(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F970(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 7, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F9DC(void *arg0, s32 *arg1) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 8, arg1, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

void fn_8026FA54(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

void fn_8026FA60(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

void fn_8026FA6C(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

void fn_8026FA78(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

s32 fn_8026FA84(void) {
    return 0;
}

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

s32 SFLIB_CheckHn(void *arg0);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CE4(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D17E8-0x803D1828), in ROM order; after the code so that the functions see only their extern declarations */

const void *const lbl_803D17E8[16] = {
    (const void *)fn_8026F7C4, (const void *)fn_8026F7CC, (const void *)fn_8026F7D4, (const void *)fn_8026F888,
    (const void *)fn_8026F8D4, (const void *)fn_8026F8DC, (const void *)fn_8026F904, (const void *)fn_8026F970,
    (const void *)fn_8026F9DC, (const void *)fn_8026FA54, (const void *)fn_8026FA60, (const void *)fn_8026FA6C,
    (const void *)fn_8026FA78, (const void *)fn_8026FA84, 0, 0
};
