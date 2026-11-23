/* Functions from 0x8028AAD4 to 0x8028B55C, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8028AAD4.h"
#include "cls/S8028AE84.h"
#include "cls/S8028B3C0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8028AAD4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8028AAD4_MEMBERS \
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
typedef struct S_criProcess8026E334_8028AAD4 { S_criProcess8026E334_8028AAD4_MEMBERS } S_criProcess8026E334_8028AAD4;
/* S80289258: first parameter of ROFS_Seek, ROFS_Tell (merged) */
#define S80289258_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x18]; \
    s16 f34;
typedef struct S80289258 { S80289258_MEMBERS } S80289258;
/* S8028ABDC: first parameter of fn_8028ABDC, fn_8028AC9C, fn_8028AD0C, RFHN_GetStatG, ROFS_GetNumTr, RFHN_IsAvailableRetryG (merged) */
#define S8028ABDC_MEMBERS \
    u32 f0; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u32 f18; \
    s32 *f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s16 f34; \
    s16 f36; \
    s16 f38; \
    s16 f3A;
typedef struct S8028ABDC { S8028ABDC_MEMBERS } S8028ABDC;
/* S8028AD60: first parameter of fn_8028AD60 */
#define S8028AD60_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S8028AD60 { S8028AD60_MEMBERS } S8028AD60;
/* S8028ADD4: first parameter of fn_8028ADD4 */
#define S8028ADD4_MEMBERS \
    u8 p0[0x8]; \
    u8 *f8; \
    u8 pC[0x10]; \
    u32 *f1C;
typedef struct S8028ADD4 { S8028ADD4_MEMBERS } S8028ADD4;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct S8028AAD4_f8 S8028AAD4_f8;
typedef struct S8028ADD4_f8 S8028ADD4_f8;
typedef struct S8028B3C0_f8 S8028B3C0_f8;
typedef struct S8028ABDC_f8 S8028ABDC_f8;
typedef struct T_fn_8028ADD4_entry T_fn_8028ADD4_entry;
typedef struct T_fn_8028B088_arg0 T_fn_8028B088_arg0;
typedef struct T_fn_8028B088_entry T_fn_8028B088_entry;
typedef struct T_fn_8028B088_arg0_f1C T_fn_8028B088_arg0_f1C;
typedef struct T_fn_8028B088_arg0_f8 T_fn_8028B088_arg0_f8;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define S8028AAD4_f8_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct S8028AAD4_f8 { S8028AAD4_f8_MEMBERS };
#define S8028ADD4_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S8028ADD4_f8 { S8028ADD4_f8_MEMBERS };
#define S8028B3C0_f8_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct S8028B3C0_f8 { S8028B3C0_f8_MEMBERS };
#define S8028ABDC_f8_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct S8028ABDC_f8 { S8028ABDC_f8_MEMBERS };
#define T_fn_8028ADD4_entry_MEMBERS \
    u8 p0[0x1C]; \
    u32 *f1C; \
    u8 p20[0x16]; \
    s16 f36;
struct T_fn_8028ADD4_entry { T_fn_8028ADD4_entry_MEMBERS };
#define T_fn_8028B088_arg0_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8028B088_arg0_f8 *f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    struct T_fn_8028B088_arg0_f1C *f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s16 f34; \
    s16 f36; \
    s16 f38;
struct T_fn_8028B088_arg0 { T_fn_8028B088_arg0_MEMBERS };
#define T_fn_8028B088_entry_MEMBERS \
    u8 p0[0x1C]; \
    u32 *f1C; \
    u8 p20[0x16]; \
    s16 f36;
struct T_fn_8028B088_entry { T_fn_8028B088_entry_MEMBERS };
#define T_fn_8028B088_arg0_f1C_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0xC]; \
    s16 f14;
struct T_fn_8028B088_arg0_f1C { T_fn_8028B088_arg0_f1C_MEMBERS };
#define T_fn_8028B088_arg0_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x30]; \
    void *f38;
struct T_fn_8028B088_arg0_f8 { T_fn_8028B088_arg0_f8_MEMBERS };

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
    vt = ((S_criProcess8026E334_8028AAD4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8028AAD4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8028AAD4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_8028AAD4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8028AAD4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8028AAD4 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8028AAD4 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8028AAD4 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8028AAD4 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 fn_8028AAD4(S8028AAD4 *arg0) {
    void fn_8028E498(void);
    void fn_8028B868(void);
    void fn_80291BC4(void);
    s32 fn_8028E4E0(s32 arg0);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    s32 state;

    fn_8028E498();
    do {
        void *obj = ((S8028AAD4_f8 *)arg0->f8)->f38;
        (*(void (**)(void *))((u8 *)obj + 0x18))(obj);
        fn_8028B868();
        fn_80291BC4();
        if (arg0 == NULL) {
            fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else if (arg0->f34 == 0) {
            fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else {
            state = arg0->f38;
        }
        switch (state) {
        case 0:
            return -0xCC;
        case 1:
            return 0;
        case 2:
            break;
        case 3:
            return arg0->f3A;
        default:
            return -0x3E8;
        }
    } while (fn_8028E4E0(*((s32 *)arg0->f1C)) == 1);
    return -0xC9;
}

void fn_8028ABDC(S8028ABDC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_80290094(s32, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    u32 size;

    fn_80290094(arg4, arg5, &spC, &sp8);
    if (arg0 != NULL) {
        arg0->f34 = 1;
        arg0->fC = arg1;
        arg0->f10 = arg2;
        arg0->f14 = 0;
        size = sp8;
        arg0->f0 = size;
        arg0->f4 = spC;
        arg0->f18 = (size + 0x7FF) >> 11;
        arg0->f1C = arg6;
        arg0->f20 = 0;
        arg0->f24 = 0;
        arg0->f28 = 0;
        arg0->f2C = 0;
        arg0->f30 = 0;
        arg0->f36 = 0;
        arg0->f38 = 0;
        arg0->f3A = 0;
    }
}

void *fn_8028AC9C(S8028ABDC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_8028ABDC();

    if (arg0 == NULL || arg6 == NULL) {
        return NULL;
    }
    if (arg0->f34 != 0) {
        return NULL;
    }
    if (*arg6 == 0) {
        return NULL;
    }
    fn_8028ABDC(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    return arg0;
}

void *fn_8028AD0C(S8028ABDC *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4) {
    void fn_8028ABDC();
    if (arg0 == NULL) {
        return NULL;
    }
    if ((s16) arg0->f36 == 1) {
        return NULL;
    }
    fn_8028ABDC();
    return arg0;
}

void *fn_8028AD60(S8028AD60 *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 < 0) {
        return NULL;
    }
    memset(arg0, 0, 0x48);
    arg0->f0 = 0;
    arg0->f4 = arg1;
    arg0->f8 = 0;
    return arg0;
}

s32 fn_8028ADD4(S8028ADD4 *arg0, u32 arg1) {
    u32 *p;
    u8 *owner;
    u8 *entry;
    s32 count;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        arg1 = *arg0->f1C;
    }
    owner = arg0->f8;
    count = ((S8028ADD4_f8 *)owner)->f4;
    entry = owner + 0x108C;
    for (i = 0; i < count; i++) {
        if (((T_fn_8028ADD4_entry *)entry)->f36 == 1) {
            p = ((T_fn_8028ADD4_entry *)entry)->f1C;
            if (p == NULL) {
                continue;
            }
            if (*p == arg1) {
                return 1;
            }
        }
        entry += 0x3C;
    }
    return 0;
}

M2C_UNK fn_8028AE48(s32 arg0) {
    M2C_UNK ROFS_LoadDir(s32, M2C_UNK, M2C_UNK);
    void fn_8028FE80(void);

    fn_8028FE80();
    ROFS_LoadDir(arg0, 0, 0);
}

void fn_8028AE84(S8028AE84 *arg0) {
    M2C_UNK RFHN_StopTrG();
    if ((arg0 != NULL) && ((s16) arg0->f34 != 0)) {
        if ((s16) arg0->f38 == 2) {
            RFHN_StopTrG();
        }
        arg0->f34 = 0;
        arg0->f36 = 0;
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 ROFS_Seek(S80289258 *arg0,s32 arg1,s32 arg2) {
 s32 size;
 void fn_8028FE80(void);
 s32 fn_8028FD98(con32,s32);
 extern const char lbl_803D28B0[];
 fn_8028FE80();
 if(!arg0) return fn_8028FD98(lbl_803D28B0,0x12E,lbl_803D28B0+0x18,0,-101);
 if(arg0->f34!=1) return fn_8028FD98(lbl_803D28B0,0x131,lbl_803D28B0+0x18,0,-101);
 size=arg0->f18;
 if(arg2==0) goto zero; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
 if(arg2==1) goto current;
 if(arg2==2) goto end;
 goto invalid;
 zero: arg1=arg1; goto bounds; /* optimizer-off code: the self-assign keeps case 0 a block of its own (the target has a dead b); switch and if-chain forms differ */
 current: arg1=arg0->f14+arg1; goto bounds;
 end: arg1=size+arg1; goto bounds;
 invalid: return fn_8028FD98(lbl_803D28B0,0x144,lbl_803D28B0+0x18,0,-205);
 bounds:
 if(arg1<0 || arg1>size) return fn_8028FD98(lbl_803D28B0,0x149,lbl_803D28B0+0x18,0,-205);
 arg0->f14=arg1; return arg1;
}
#pragma global_optimizer reset

s32 ROFS_Tell(S80289258 *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x15C, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    if (arg0->f34 != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x15F, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    return arg0->f14;
}

typedef struct T_fn_8028B088_f38 {
    u8 pad0[0x30];
    s32 (*f30)(s32, s32, s32, s32, s32);
} T_fn_8028B088_f38;
s32 RFHN_ReqRdG(void *h, s32 arg1, s32 arg2) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    T_fn_8028B088_arg0 *arg0 = (void *)h;
    T_fn_8028B088_arg0_f1C *f;
    s32 cur, end, ret;
    s32 busy;

    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x16F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (arg0->f34 != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x172, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (arg0->f36 == 1) {
        return -0xC8;
    }
    if (arg0 == NULL) {
        busy = 0;
    } else {
        u32 key;
        u8 *owner;
        u8 *entry;
        u32 *p;
        s32 count;
        s32 i;
        key = *((u32 *)arg0->f1C);
        owner = ((u8 *)arg0->f8);
        count = ((T_fn_8028B088_arg0_f8 *)owner)->f4;
        entry = owner + 0x108C;
        for (i = 0; i < count; i++) {
            if (((T_fn_8028B088_entry *)entry)->f36 == 1) {
                p = ((T_fn_8028B088_entry *)entry)->f1C;
                if (p == NULL) {
                    continue;
                }
                if (*p == key) {
                    busy = 1;
                    goto done;
                }
            }
            entry += 0x3C;
        }
        busy = 0;
    }
done:
    if (busy == 1) {
        return -0xC8;
    }
    f = arg0->f1C;
    if (f == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x17F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (f->f14 > 0) {
        return -0xC8;
    }
    cur = arg0->f10 + arg0->f14;
    end = arg0->f10 + arg0->f18;
    if (cur >= end) {
        arg0->f38 = 1;
        return 0;
    }
    if (cur + arg1 > end) {
        arg1 = end - cur;
    }
    if (arg1 <= 0) {
        arg0->f38 = 1;
        return 0;
    }
    ret = ((T_fn_8028B088_f38 *)arg0->f8->f38)->f30(
        f->f4, f->f0, cur, arg1, arg2);
    if (ret < 0) {
        return -0xC8;
    }
    if (ret != 0) {
        arg0->f20 = arg1;
        arg0->f38 = 2;
        arg0->f36 = 1;
        arg0->f24 = 0;
        arg0->f28 = 0;
        arg0->f2C = ret;
        arg0->f30 = arg2;
    } else {
        arg0->f38 = 1;
    }
    if (ret != 0) {
        return ret;
    }
    return -0xCC;
}

s32 RFHN_GetStatG(S8028ABDC *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    if (arg0->f34 == 0) {
        fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    return arg0->f38;
}

s32 ROFS_GetNumTr(S8028ABDC *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x1E5, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    if (arg0->f34 == 0) {
        return fn_8028FD98(lbl_803D28B0, 0x1E8, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    return arg0->f28 + (arg0->f24 << 11);
}

M2C_UNK RFHN_StopTrG(S8028B3C0 *arg0);

typedef struct T_fn_8028B3C0_table {
    u8 pad0[0x14];
    void (*f14)(s32,void *,s32 *);
} T_fn_8028B3C0_table;
M2C_UNK RFHN_StopTrG(S8028B3C0 *arg0) {
void fn_8028FD70(void *);
void fn_8028FD84(void *);
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
extern const char lbl_803D28B0[];
s32 *data;
T_fn_8028B3C0_table *table;
if(arg0==0) { fn_8028FD98(lbl_803D28B0,0x228,lbl_803D28B0+0x82,0,-101); return; }
if(arg0->f34==0) { fn_8028FD98(lbl_803D28B0,0x22C,lbl_803D28B0+0x82,0,-101); return; }
if(arg0->f1C==0) { fn_8028FD98(lbl_803D28B0,0x230,lbl_803D28B0+0x82,0,-101); return; }
if(arg0->f38!=2) { arg0->f38=0; return; }
if(arg0->f36!=1) { arg0->f36=2; return; }
fn_8028FD70(arg0);
data=(s32 *)arg0->f1C;
table=((S8028B3C0_f8 *)arg0->f8)->f38;
table->f14(*data,table,data);
arg0->f36=2;
fn_8028FD84(arg0);
}

typedef struct T_fn_8028B4C8_temp {
    u8 pad0[0x3C];
    s32 (*f3C)(s32, void *);
} T_fn_8028B4C8_temp;
s32 RFHN_IsAvailableRetryG(S8028ABDC *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    T_fn_8028B4C8_temp *temp;

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x24D, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    if (arg0->f34 != 1) {
        fn_8028FD98(lbl_803D28B0, 0x252, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    temp = ((S8028ABDC_f8 *)arg0->f8)->f38;
    return temp->f3C(*arg0->f1C, temp);
}

void fn_8028B868(void);

s32 ROFS_LoadDir(s32 arg0, s32 arg1, s32 arg2);

void fn_8028E498(void);

s32 fn_8028E4E0(s32 arg0);

void fn_8028FD70(void *arg0);

void fn_8028FD84(void *arg0);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE80(void);

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_80291BC4(void);

void fn_8026EC24(s32 arg0, s32 arg1);

const char lbl_803D28B0[168] = 
    "rofs_hn.c\0"
    "RFHN_GetStatG\0"
    "ROFS_Seek\0"
    "ROFS_Tell\0"
    "RFHN_ReqRdG\0"
    "ROFS_GetNumTr\0"
    "ROFS_GetNumTr64\0"
    "ROFS_GetFileSizeUpper\0"
    "ROFS_GetFileSizeLower\0"
    "RFHN_StopTrG\0"
    "RFHN_IsAvailableRetryG\0\0";
