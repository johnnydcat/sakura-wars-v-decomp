/* Functions from 0x8028B55C to 0x8028BC74, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_8028B55C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8028B55C_MEMBERS \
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
typedef struct S_criProcess8026E334_8028B55C { S_criProcess8026E334_8028B55C_MEMBERS } S_criProcess8026E334_8028B55C;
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
    vt = ((S_criProcess8026E334_8028B55C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8028B55C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((N_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8028B55C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8028B55C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8028B55C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8028B55C *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8028B55C *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8028B55C *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8028B55C *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
/* unit-local structs (m2 fork A) */
#define N_criUpdate8026E334_arg0_MEMBERS \
    u8 p0[0x20AC]; \
    union { void **f20AC; void *f20AC_p; };
typedef struct N_criUpdate8026E334_arg0 { N_criUpdate8026E334_arg0_MEMBERS } N_criUpdate8026E334_arg0;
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
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((N_criUpdate8026E334_arg0 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((N_criUpdate8026E334_arg0 *)arg0)->f20AC_p;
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

void fn_8028AE84(void *arg0);

s32 RFHN_ReqRdG(void *h, s32 arg1, s32 arg2);

s32 RFHN_GetStatG(void *arg0);

M2C_UNK RFHN_StopTrG(void *arg0);

s32 RFHN_IsAvailableRetryG(void *arg0);

/* unit-local structs (m2 fork A) */
#define N_fn_8028B55C_table_MEMBERS \
    u8 p0[0xC]; \
    s32 (*fC)(s32);
typedef struct N_fn_8028B55C_table { N_fn_8028B55C_table_MEMBERS } N_fn_8028B55C_table;
s32 fn_8028B55C(s32 arg0) {
    extern const u8;
extern void *lbl_803D2AEC[];
    extern const void *lbl_80570100;
    const void *table = lbl_803D2AEC;

    lbl_80570100 = table;
    return ((N_fn_8028B55C_table *)table)->fC(arg0);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B574_lbl_80570100_MEMBERS \
    u8 p0[0x10]; \
    void (*f10)(void);
typedef struct N_fn_8028B574_lbl_80570100 { N_fn_8028B574_lbl_80570100_MEMBERS } N_fn_8028B574_lbl_80570100;
void fn_8028B574(void) {
    void fn_8028FE80(void);
    extern const void *lbl_80570100;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ((N_fn_8028B574_lbl_80570100 *)lbl_80570100)->f10();
        lbl_80570100 = NULL;
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B5B4_lbl_80570100_MEMBERS \
    u8 p0[0x18]; \
    s32 (*f18)(s32, s32, s32);
typedef struct N_fn_8028B5B4_lbl_80570100 { N_fn_8028B5B4_lbl_80570100_MEMBERS } N_fn_8028B5B4_lbl_80570100;
s32 ROFS_AddVolume(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = ((N_fn_8028B5B4_lbl_80570100 *)lbl_80570100)->f18(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0xA3, lbl_803D2958 + 0x1D, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B660_lbl_80570100_MEMBERS \
    u8 p0[0x1C]; \
    void (*f1C)(s32);
typedef struct N_fn_8028B660_lbl_80570100 { N_fn_8028B660_lbl_80570100_MEMBERS } N_fn_8028B660_lbl_80570100;
M2C_UNK ROFS_DelVolume(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ((N_fn_8028B660_lbl_80570100 *)lbl_80570100)->f1C(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xB2, lbl_803D2958 + 0x2C, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B6C8_lbl_80570100_MEMBERS \
    u8 p0[0x20]; \
    void (*f20)(s32);
typedef struct N_fn_8028B6C8_lbl_80570100 { N_fn_8028B6C8_lbl_80570100_MEMBERS } N_fn_8028B6C8_lbl_80570100;
M2C_UNK ROFS_SetDefVolume(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ((N_fn_8028B6C8_lbl_80570100 *)lbl_80570100)->f20(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xC1, lbl_803D2958 + 0x3B, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B730_lbl_80570100_MEMBERS \
    u8 p0[0x28]; \
    s32 (*f28)(s32, s32);
typedef struct N_fn_8028B730_lbl_80570100 { N_fn_8028B730_lbl_80570100_MEMBERS } N_fn_8028B730_lbl_80570100;
s32 ROFS_Open(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return ((N_fn_8028B730_lbl_80570100 *)lbl_80570100)->f28(arg0, arg1);
    }
    fn_8028FD98(lbl_803D2958, 0xE0, lbl_803D2958 + 0x5F, 0, -0xCB);
    return 0;
}

M2C_UNK fn_8028B7AC(void *arg0) {
    void fn_8028FE80(void);
    void fn_8028AE84(void *);

    fn_8028FE80();
    fn_8028AE84(arg0);
}

M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 RFHN_ReqRdG(void *, s32, s32);

    fn_8028FE80();
    RFHN_ReqRdG((void *)arg0, arg1, arg2);
}

M2C_UNK fn_8028B834(void *arg0) {
    void fn_8028FE80(void);
    M2C_UNK RFHN_StopTrG();

    fn_8028FE80();
    RFHN_StopTrG(arg0);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B868_lbl_80570100_MEMBERS \
    u8 p0[0x30]; \
    void (*f30)(void);
typedef struct N_fn_8028B868_lbl_80570100 { N_fn_8028B868_lbl_80570100_MEMBERS } N_fn_8028B868_lbl_80570100;
void fn_8028B868(void) {
    extern const void *lbl_80570100;

    if (lbl_80570100 != NULL) {
        ((N_fn_8028B868_lbl_80570100 *)lbl_80570100)->f30();
    }
}

M2C_UNK fn_8028B884(void *arg0) {
    void fn_8028FE80(void);
    s32 RFHN_GetStatG(void *);

    fn_8028FE80();
    RFHN_GetStatG(arg0);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B8B8_lbl_80570100_MEMBERS \
    u8 p0[0x34]; \
    void (*f34)(s32, s32);
typedef struct N_fn_8028B8B8_lbl_80570100 { N_fn_8028B8B8_lbl_80570100_MEMBERS } N_fn_8028B8B8_lbl_80570100;
M2C_UNK fn_8028B8B8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ((N_fn_8028B8B8_lbl_80570100 *)lbl_80570100)->f34(arg0, 0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x13A, lbl_803D2958 + 0x78, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B924_lbl_80570100_MEMBERS \
    u8 p0[0x34]; \
    void (*f34)(s32, s32);
typedef struct N_fn_8028B924_lbl_80570100 { N_fn_8028B924_lbl_80570100_MEMBERS } N_fn_8028B924_lbl_80570100;
M2C_UNK fn_8028B924(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ((N_fn_8028B924_lbl_80570100 *)lbl_80570100)->f34(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x15A, lbl_803D2958 + 0x78, 0, -0xCB);
}

s32 fn_8028B99C(void) {
    void fn_8028FE80(void);

    fn_8028FE80();
    return 0x800;
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028B9C0_lbl_80570100_MEMBERS \
    u8 p0[0x38]; \
    void (*f38)(s32, s32);
typedef struct N_fn_8028B9C0_lbl_80570100 { N_fn_8028B9C0_lbl_80570100_MEMBERS } N_fn_8028B9C0_lbl_80570100;
M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ((N_fn_8028B9C0_lbl_80570100 *)lbl_80570100)->f38(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x183, lbl_803D2958 + 0x9A, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028BA38_lbl_80570100_MEMBERS \
    u8 p0[0x3C]; \
    s32 (*f3C)(s32, s32, s32);
typedef struct N_fn_8028BA38_lbl_80570100 { N_fn_8028BA38_lbl_80570100_MEMBERS } N_fn_8028BA38_lbl_80570100;
s32 ROFS_LoadDir(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = ((N_fn_8028BA38_lbl_80570100 *)lbl_80570100)->f3C(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0x199, lbl_803D2958 + 0xAC, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028BAE4_lbl_80570100_MEMBERS \
    u8 p0[0x50]; \
    s32 (*f50)(s32, s32, s32);
typedef struct N_fn_8028BAE4_lbl_80570100 { N_fn_8028BAE4_lbl_80570100_MEMBERS } N_fn_8028BAE4_lbl_80570100;
M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return ((N_fn_8028BAE4_lbl_80570100 *)lbl_80570100)->f50(arg0, arg1, arg2);
    }
    return fn_8028FD98(lbl_803D2958, 0x1C7, lbl_803D2958 + 0xD4, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028BB6C_lbl_80570100_MEMBERS \
    u8 p0[0x48]; \
    s32 (*f48)(s32);
typedef struct N_fn_8028BB6C_lbl_80570100 { N_fn_8028BB6C_lbl_80570100_MEMBERS } N_fn_8028BB6C_lbl_80570100;
s32 ROFS_IsExistFile(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return ((N_fn_8028BB6C_lbl_80570100 *)lbl_80570100)->f48(arg0);
    }
    fn_8028FD98(lbl_803D2958, 0x1D6, lbl_803D2958 + 0xE3, 0, -0xCB);
    return 0;
}

/* unit-local structs (m2 fork A) */
#define N_fn_8028BBD8_lbl_80570100_MEMBERS \
    u8 p0[0x4C]; \
    void (*f4C)(s32);
typedef struct N_fn_8028BBD8_lbl_80570100 { N_fn_8028BBD8_lbl_80570100_MEMBERS } N_fn_8028BBD8_lbl_80570100;
M2C_UNK ROFS_GetNumFiles(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ((N_fn_8028BBD8_lbl_80570100 *)lbl_80570100)->f4C(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x1E6, lbl_803D2958 + 0xF4, 0, -0xCB);
}

M2C_UNK fn_8028BC40(void *arg0) {
    void fn_8028FE80(void);
    s32 RFHN_IsAvailableRetryG(void *);

    fn_8028FE80();
    RFHN_IsAvailableRetryG(arg0);
}

s32 fn_8028C42C(s32 *arg0,s32 arg1);

void fn_8028C764(void);

s32 RFMAI_SetPfsFuncTblG(s32 arg0);

s32 RFMAI_MountG(s32 arg0,s32 arg1,s32 arg2);

s32 RFMAI_UnMountG(s32 arg0);

s32 RFMAI_SetDefVolumeG(s32 arg0);

u8 * fn_8028D954(void);

void * fn_8028D974(void *arg0,s32 arg1);

void * RFMAI_OpenRangeG(s32 arg0,s32 arg1,s32 arg2);

void fn_8028E3D0(void);

s32 fn_8028E5E0(s32 arg0, s32 arg1);

s64 fn_8028E6AC(s32 arg0, s32 arg1);

s32 RFMAI_GetVolumeInfG(s32 arg0, void *arg1);

s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2);

s32 fn_8028EFCC(s32 arg0, u8 *arg1);

s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8028F3BC(s32 arg0);

s32 fn_8028F530(s32 arg0);

s32 RFMAI_GetDirInfG(s32 arg0,u8 *out,s32 max);

void fn_8028F994(s32 arg0, s32 arg1);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE80(void);

s32 RFMAI_GetScrambleInfG(s32 arg0, u8 *arg1);

s32 RFMAI_CancelScrambleG(s32 arg0, s32 arg1, void *arg2);

M2C_UNK fn_80292F18(void);

void fn_8026EC24(s32 arg0, s32 arg1);

const char lbl_803D2958[320] = 
    "rofs_if.c\0"
    "ROFS_SetPfsFuncTbl\0"
    "ROFS_AddVolume\0"
    "ROFS_DelVolume\0"
    "ROFS_SetDefVolume\0"
    "ROFS_GetDefVolume\0"
    "ROFS_Open\0"
    "ROFS_OpenRange\0"
    "ROFS_GetFileSiz\0"
    "ROFS_GetFileSiz64\0"
    "ROFS_GetVolumeInf\0"
    "ROFS_LoadDir\0"
    "ROFS_SetDir\0"
    "ROFS_SetIsoDir\0"
    "ROFS_GetDirInf\0"
    "ROFS_IsExistFile\0"
    "ROFS_GetNumFiles\0"
    "ROFS_EntryErrFunc\0"
    "ROFS_GetScrambleInf\0"
    "ROFS_CancelScrambleG";
const u32 lbl_803D2A98[21] = {
    0x0A524F46, 0x532F5749, 0x49205665, 0x722E322E, 0x31302042, 0x75696C64, 0x3A4F6374, 0x20323820,
    0x32303039, 0x2032313A, 0x31323A32, 0x370A0041, 0x7070656E, 0x643A204D, 0x57343330, 0x32205749,
    0x4933304A, 0x756C3230, 0x30385061, 0x74636830, 0x340A0000
};  /* 0x803D2A98 size 0x54 */  /* no declaration in owner */
__declspec(section ".rodata") void *lbl_803D2AEC[25] = { 0, 0, 0, &fn_8028C42C, &fn_8028C764, &RFMAI_SetPfsFuncTblG, &RFMAI_MountG, &RFMAI_UnMountG, &RFMAI_SetDefVolumeG, &fn_8028D954, &fn_8028D974, &RFMAI_OpenRangeG, &fn_8028E3D0, &fn_8028E5E0, &RFMAI_GetVolumeInfG, &fn_8028EB38, &fn_8028EFCC, &fn_8028F258, &fn_8028F3BC, &fn_8028F530, &RFMAI_GetDirInfG, &fn_8028F994, &fn_8028E6AC, &RFMAI_GetScrambleInfG, &RFMAI_CancelScrambleG };

__declspec(section ".sdata") const void *lbl_80570100 = 0;
