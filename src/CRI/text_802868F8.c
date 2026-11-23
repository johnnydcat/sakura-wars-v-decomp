/* Functions from 0x802868F8 to 0x80286B6C, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S802869F0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802868F8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802868F8_MEMBERS \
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
typedef struct S_criProcess8026E334_802868F8 { S_criProcess8026E334_802868F8_MEMBERS } S_criProcess8026E334_802868F8;
/* S80286900: first parameter of fn_80286900 */
#define S80286900_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
typedef struct S80286900 { S80286900_MEMBERS } S80286900;
/* S8028690C: first parameter of fn_8028690C */
#define S8028690C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S8028690C { S8028690C_MEMBERS } S8028690C;
/* S80286914: first parameter of fn_80286914 */
#define S80286914_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x4]; \
    void *f24;
typedef struct S80286914 { S80286914_MEMBERS } S80286914;
/* S802869A4: first parameter of fn_802869A4 */
#define S802869A4_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
typedef struct S802869A4 { S802869A4_MEMBERS } S802869A4;
/* S802869D4: first parameter of fn_802869D4 */
#define S802869D4_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S802869D4 { S802869D4_MEMBERS } S802869D4;
/* S802869E0: first parameter of fn_802869E0, fn_802869E8 */
#define S802869E0_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    s32 f5C;
typedef struct S802869E0 { S802869E0_MEMBERS } S802869E0;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_802869D4_arg1 T_fn_802869D4_arg1;
typedef struct T_fn_80286AA8_arg1 T_fn_80286AA8_arg1;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_802869D4_arg1_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_802869D4_arg1 { T_fn_802869D4_arg1_MEMBERS };
#define T_fn_80286AA8_arg1_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    s32 f8C;
struct T_fn_80286AA8_arg1 { T_fn_80286AA8_arg1_MEMBERS };

s32 fn_8027E748(s32, s32);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 SJ_SearchTag(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3);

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
    vt = ((S_criProcess8026E334_802868F8 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802868F8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((T_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802868F8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_802868F8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802868F8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802868F8 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802868F8 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_802868F8 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802868F8 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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

s32 fn_802868F8();

typedef struct T_fn_802868F8_arg0 {
    u8 pad0[0x4];
    s32 f4;
} T_fn_802868F8_arg0;
s32 fn_802868F8(arg0, arg1)
s32 arg0;
s32 arg1;
{
    ((T_fn_802868F8_arg0 *)arg0)->f4 = arg1;
    return arg0;
}

void fn_80286900(S80286900 *arg0, s32 arg1, s32 arg2);
void fn_80286900(S80286900 *arg0, s32 arg1, s32 arg2);
void fn_80286900(S80286900 *arg0, s32 arg1, s32 arg2) {
    arg0->f8 = arg1;
    arg0->fC = arg2;
}

void fn_8028690C(S8028690C *arg0, s32 arg1) {
    arg0->f10 = arg1;
}

void fn_80286914(S80286914 *arg0, s32 arg1, s32 arg2) {
    s32 SJ_SearchTag(s32 *, const u8 *, const u8 *, s32 *);
    void fn_80287F10(void *, s32, s32);
    extern const u8 lbl_803D2210[16];
    s32 sp10[2];
    s32 sp8[2];
    void *temp_r31;

    arg0->f18 = arg1;
    arg0->f1C = arg2;
    temp_r31 = arg0->f24;
    sp10[0] = arg1;
    sp10[1] = arg2;
    if (SJ_SearchTag(sp10, lbl_803D2210, lbl_803D2210 + 5, sp8) == 0) {
        fn_80287F10(temp_r31, 0, 0);
    } else {
        fn_80287F10(temp_r31, sp8[0], sp8[1]);
    }
    ((volatile S80286914 *)arg0)->f14 = 1; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
}

void fn_802869A4(S802869A4 *arg0, s32 *arg1, s32 *arg2) {
    if ((s32) arg0->f14 != 1) {
        *arg1 = 0;
        *arg2 = 0;
        return;
    }
    *arg1 = arg0->f18;
    *arg2 = arg0->f1C;
}

void fn_802869D4(S802869D4 *arg0, T_fn_802869D4_arg1 *arg1, void * arg2, void * arg3) {
    void fn_80287FF4();
    fn_80287FF4(arg0->f24, arg1->f4C, arg2, arg3);
}

s32 fn_802869E0(S802869E0 *arg0) {
    return arg0->f58;
}

s32 fn_802869E8(S802869E0 *arg0) {
    return arg0->f5C;
}

s32 fn_802869F0(S802869F0 *arg0) {
    return arg0->f64;
}

void fn_802869F8(void *arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32 *)arg0;
    u32 sa;
    u32 sb;
    s32 tb;
    s32 f8;
    u32 sb2;
    s32 f18;
    s32 hb;
    s32 f28;
    u32 sa2;
    s32 f4;
    s32 m1;
    s32 ta;
    s32 fC;
    s32 b;
    s32 a;
    s32 f1C;
    s32 s1;
    s32 ha;
    s32 yh;
    s32 f2C;
    s32 b2;
    s32 uh;
    s32 vh;
    s32 f24;
    s32 f14;
    s32 m2;
    s32 y;
    s32 a2;
    s32 s2;
    s32 u;
    s32 s3;
    s32 m3;
    s32 v;
    sb = (u32)arg2 >> 31;
    sa = (u32)arg1 >> 31;
    tb = sb + arg2;
    ta = sa + arg1;
    f8 = p[2];
    b = tb & ~1;
    sb2 = (u32)tb >> 31;
    f18 = p[6];
    hb = sb2 + b;
    f28 = p[10];
    b2 = hb >> 1;
    fC = p[3];
    m1 = b * f8;
    a = ta & ~1;
    sa2 = (u32)ta >> 31;
    f4 = p[1];
    yh = fC - b;
    f1C = p[7];
    ha = sa2 + a;
    s1 = a + f4;
    uh = f1C - b2;
    f2C = p[11];
    y = m1 + s1;
    f14 = p[5];
    m2 = b2 * f18;
    a2 = ha >> 1;
    f24 = p[9];
    vh = f2C - b2;
    s2 = a2 + f14;
    p[1] = y;
    u = m2 + s2;
    s3 = a2 + f24;
    m3 = b2 * f28;
    p[3] = yh;
    p[5] = u;
    p[7] = uh;
    v = m3 + s3;
    p[9] = v;
    p[11] = vh;
}

s32 fn_80286AA8(void *arg0, T_fn_80286AA8_arg1 *arg1) {
M2C_UNK *fn_80287C64(void);
s32 fn_802890B8(void *,s32);
s32 result;
if((s32)fn_80287C64()==1) return 0;
switch(fn_802869E0(arg0)) {
case -1:
result=0;
if(arg1->f88 && fn_802890B8(arg1->f88,arg1->f8C)==1 && fn_802869E8(arg0)==0) result=1;
break;
case 0: result=0; break;
case 1: result=1; break;
default: result=0; break;
}
return result;
}

M2C_UNK * fn_80287C64(void);

void fn_80287F10(void *arg0, s32 arg1, s32 arg2);

void fn_80287FF4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

s32 fn_802890B8(void *arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D2210-0x803D2220), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803D2210[0x10] = "SFXZ\0SFXINFE\0\0\0";
