/* Functions from 0x80287830 to 0x80287C70, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80287830: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80287830_MEMBERS \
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
typedef struct S_criProcess8026E334_80287830 { S_criProcess8026E334_80287830_MEMBERS } S_criProcess8026E334_80287830;
/* S80287B1C: first parameter of fn_80287B1C */
#define S80287B1C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x14]; \
    u8 *f24; \
    s32 f28; \
    s32 f2C; \
    u8 *f30; \
    s32 f34; \
    u8 *f38; \
    u8 *f3C; \
    u8 *f40; \
    u8 *f44; \
    u8 p48[0x8]; \
    u8 *f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x8]; \
    s32 f64;
typedef struct S80287B1C { S80287B1C_MEMBERS } S80287B1C;
/* S80287BC4: first parameter of fn_80287BC4 */
#define S80287BC4_MEMBERS \
    u8 p0[0x24]; \
    s32 *f24; \
    u8 p28[0x8]; \
    s32 *f30;
typedef struct S80287BC4 { S80287BC4_MEMBERS } S80287BC4;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_8048A048 T_lbl_8048A048;
typedef struct T_fn_80287920_p T_fn_80287920_p;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_8048A048_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
struct T_lbl_8048A048 { T_lbl_8048A048_MEMBERS };
#define T_fn_80287920_p_MEMBERS \
    u8 p0[0x24]; \
    u8 *f24; \
    u8 p28[0x8]; \
    u8 *f30;
struct T_fn_80287920_p { T_fn_80287920_p_MEMBERS };

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

void fn_8024BC5C(void);

void fn_8024BC70(void);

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
    vt = ((S_criProcess8026E334_80287830 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80287830 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80287830 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80287830 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80287830 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80287830 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80287830 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80287830 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80287830 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 lbl_8048A038 = 0;
s32 lbl_8048A03C = 0;
void *lbl_8048A040 = 0;
s32 lbl_8048A044 = 0;
u8 lbl_8048A048[0x528] = {0};

void fn_80287830(void) {
    extern u8 lbl_803D2460[];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_80289068(void);
    void fn_80287E20(void);
    void fn_80287C70(void);

    if (lbl_8048A038 < 1) {
        lbl_8048A040 = lbl_803D2460;
        memset(lbl_8048A048, 0, 0x528);
        ((T_lbl_8048A048 *)lbl_8048A048)->f4 = 8;
        ((T_lbl_8048A048 *)lbl_8048A048)->f14 = 1;
        ((void (*)(void *))fn_8024BC5C)(lbl_8048A048);
        fn_80289068();
        fn_80287E20();
        fn_80287C70();
        lbl_8048A03C = 0;
        lbl_8048A038 += 1;
    }
}

void fn_802878BC(void) {
    void fn_80287E6C(void);
    void fn_80287CB4(void);
    void fn_8028906C(void);

    if (lbl_8048A038 > 0) {
        fn_80287E6C();
        fn_80287CB4();
        fn_8028906C();
        fn_8024BC70();
        lbl_8048A038 -= 1;
    }
}

static inline u8 *FindFree_80287920(void) {
    extern u8 lbl_8048A048[1320];
    u8 *p = lbl_8048A048 + 0x18;
    s32 i;

    for (i = 0; i < ((T_lbl_8048A048 *)lbl_8048A048)->f4; i++) {
        if (*(s32 *)p == 0) {
            return p;
        }
        p += 0xA0;
    }
    return NULL;
}

static inline s32 CheckSize_80287920(s32 size) {
    return size >= 0x301F;
}

typedef struct V_Error2_80287920_lbl_8048A048 {
    u8 p0[0x8];
    s32 (*f8)(s32, const char *);
} V_Error2_80287920_lbl_8048A048;
static inline s32 Error2_80287920(s32 arg0, s32 arg1, const char *msg) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, const char *);
    s32 ret;

    func = ((V_Error2_80287920_lbl_8048A048 *)lbl_8048A048)->f8;
    ret = ((T_lbl_8048A048 *)lbl_8048A048)->fC;
    ((T_lbl_8048A048 *)lbl_8048A048)->f10++;
    if (func != NULL) {
        return func(ret, msg);
    }
    return ret;
}

static inline void Free_80287920(u8 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern u8 lbl_8048A048[1320];
    s32 *tmp;

    if (arg0 != NULL) {
        s32 *h = *(s32 **)(arg0 + 0x24);
        tmp = *(s32 **)(arg0 + 0x30);
        *(s32 *)arg0 = 0;
        fn_80287EEC(h);
        fn_80287D44(tmp);
        ((T_lbl_8048A048 *)lbl_8048A048)->f0 -= 1;
    }
}

void fn_8028790C(void *arg0, s32 arg1) {
    extern u8 lbl_8048A048[];
    ((T_lbl_8048A048 *)lbl_8048A048)->f8 = arg0;
    ((T_lbl_8048A048 *)lbl_8048A048)->fC = arg1;
}

s32 fn_80287920(u8 *arg0, s32 arg1) {
    extern u8 lbl_8048A048[1320];
    extern char lbl_803D2494[];
    u8 *fn_80287E70(void);
    u8 *fn_80287CB8(void);
    void fn_80287B1C(s32 *, u8 *, s32);
    u8 *p;
    u8 *r;

    p = FindFree_80287920();
    if (p == NULL) {
        return (s32)p;
    }
    if (CheckSize_80287920(arg1) != 1) {
        const char *msg = lbl_803D2494;
        Error2_80287920(0, 0, msg);
        return 0;
    }
    fn_80287B1C((s32 *)p, arg0, arg1);
    r = fn_80287E70();
    if (r == NULL) {
        const char *msg = lbl_803D2494 + 0x29;
        Error2_80287920(0, 0, msg);
        Free_80287920(p);
        return 0;
    }
    ((T_fn_80287920_p *)p)->f24 = r;
    r = fn_80287CB8();
    if (r == NULL) {
        const char *msg = lbl_803D2494 + 0x48;
        Error2_80287920(0, 0, msg);
        Free_80287920(p);
        return 0;
    }
    ((T_fn_80287920_p *)p)->f30 = r;
    ((T_lbl_8048A048 *)lbl_8048A048)->f0 += 1;
    return (s32)p;
}
void fn_80287B1C(s32 *arg0, u8 *arg1, s32 arg2);

void fn_80287B1C(s32 *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *base;

    memset(arg0, 0, 0xA0);
    base = (u8 *)(((u32)arg1 + 0x1F) & ~0x1F);
    ((S80287B1C *)arg0)->f4 = 0;
    ((S80287B1C *)arg0)->f8 = 0;
    ((S80287B1C *)arg0)->fC = 0;
    ((S80287B1C *)arg0)->f28 = 1;
    ((S80287B1C *)arg0)->f2C = 0;
    ((S80287B1C *)arg0)->f34 = 0;
    ((S80287B1C *)arg0)->f38 = base;
    ((S80287B1C *)arg0)->f3C = (u8 *)((S80287B1C *)arg0)->f38 + 0x400;
    ((S80287B1C *)arg0)->f40 = (u8 *)((S80287B1C *)arg0)->f3C + 0x400;
    ((S80287B1C *)arg0)->f44 = (u8 *)((S80287B1C *)arg0)->f40 + 0x400;
    ((S80287B1C *)arg0)->f50 = arg1;
    ((S80287B1C *)arg0)->f54 = arg2;
    ((S80287B1C *)arg0)->f58 = -1;
    ((S80287B1C *)arg0)->f64 = 0;
    if (((S80287B1C *)arg0)->f28) { ((S80287B1C *)arg0)->f0 = 1; } else { return; }
}

void fn_80287BC4(s32 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern u8 lbl_8048A048[1320];
    s32 *b;
    s32 *a;

    if (arg0 != NULL) {
        a = ((S80287BC4 *)arg0)->f24;
        b = ((S80287BC4 *)arg0)->f30;
        arg0[0] = 0;
        fn_80287EEC(a);
        fn_80287D44(b);
        ((T_lbl_8048A048 *)lbl_8048A048)->f0 -= 1;
    }
}

typedef struct V_fn_80287C20_lbl_8048A048 {
    u8 p0[0x8];
    s32 (*f8)(s32, s32);
} V_fn_80287C20_lbl_8048A048;
s32 fn_80287C20(s32 arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, s32);
    s32 ret;

    func = ((V_fn_80287C20_lbl_8048A048 *)lbl_8048A048)->f8;
    ret = ((T_lbl_8048A048 *)lbl_8048A048)->fC;
    ((T_lbl_8048A048 *)lbl_8048A048)->f10++;
    if (func != NULL) {
        return func(ret, arg2);
    }
    return ret;
}

s32 fn_80287C54(void) {
    extern u8 lbl_8048A048[1320];
    return ((T_lbl_8048A048 *)lbl_8048A048)->f14;
}

M2C_UNK *fn_80287C64(void) {
    return (M2C_UNK *) lbl_8048A03C;
}

void fn_80287C70(void);

void fn_80287CB4(void);

u8 * fn_80287CB8(void);

void fn_80287D44(s32 *arg0);

void fn_80287E20(void);

void fn_80287E6C(void);

u8 * fn_80287E70(void);

void fn_80287EEC(s32 *arg0);

void fn_80289068(void);

void fn_8028906C(void);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D2460-0x803D2500), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803D2460[0x32] = "\nCRI SFX/WII Ver.2.48 Build:Oct 28 2009 11:38:06\n";
__declspec(section ".rodata") char lbl_803D2494[0x6C] = "E201194: sfx_InitHn: work size is short.\0E201281: SfxZHn: can't create.\0E202011: SfxAHn: can't create.\0\0\0\0\0";
