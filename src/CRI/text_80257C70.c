/* Functions from 0x80257C70 to 0x80257EB0, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80257C70_20AC: what S_criProcess8026E334_80257C70.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80257C70_20AC_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80257C70_20AC { T_S_criProcess8026E334_80257C70_20AC_MEMBERS } T_S_criProcess8026E334_80257C70_20AC;
/* S_criProcess8026E334_80257C70: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80257C70_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct T_S_criProcess8026E334_80257C70_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80257C70 { S_criProcess8026E334_80257C70_MEMBERS } S_criProcess8026E334_80257C70;
/* S80257E4C: first parameter of fn_80257E4C */
#define S80257E4C_MEMBERS \
    u8 p0[0xCFC]; \
    s32 fCFC; \
    u8 pD00[0xA8]; \
    s32 fDA8;
typedef struct S80257E4C { S80257E4C_MEMBERS } S80257E4C;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257C74_q T_fn_80257C74_q;
#define T_fn_80257C74_q_MEMBERS \
    u8 p0[0x34]; \
    void *f34; \
    s32 f38; \
    s32 f3C; \
    s16 f40;
struct T_fn_80257C74_q { T_fn_80257C74_q_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257C74_q_2 T_fn_80257C74_q_2;
#define T_fn_80257C74_q_2_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_fn_80257C74_q_2 { T_fn_80257C74_q_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257C74_q_3 T_fn_80257C74_q_3;
#define T_fn_80257C74_q_3_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_fn_80257C74_q_3 { T_fn_80257C74_q_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257C74_q_4 T_fn_80257C74_q_4;
#define T_fn_80257C74_q_4_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_fn_80257C74_q_4 { T_fn_80257C74_q_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257C74_q_5 T_fn_80257C74_q_5;
#define T_fn_80257C74_q_5_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_fn_80257C74_q_5 { T_fn_80257C74_q_5_MEMBERS };

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

s32 fn_8027E748(s32, s32);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_802558C4(void *arg0);

void fn_802559B8(void *arg0);

void fn_80256080(void *arg0);

void fn_802560C0(void *arg0);

s32 fn_80257BE8(void *arg0, s32 arg1);

void fn_80257C70(void) {

}

typedef struct V_fn_80257C74_p {
    u8 p0[0xBE8];
    s32 fBE8;
    s32 fBEC;
    u8 pBF0[0x40];
    s16 fC30;
    u8 pC32[0xCA];
    s32 fCFC;
} V_fn_80257C74_p;
s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2) {
typedef struct { u8 d[0x44]; } Blk44;
typedef struct { u8 d[0x80]; } Blk80;
s32 fn_8025A390();
s32 fn_802609A0();
void fn_8025DFEC();
void fn_8025DEBC(void *);
s32 fn_8026B0B4(void *, s32);
s32 ret;
u8 *p = arg0;
s32 a, b;
u8 *q = arg2;
if (fn_8025A390(p) != 0) return fn_80257BE8(0, 0xFF030209);
if (((V_fn_80257C74_p *)p)->fCFC == 2) return fn_802609A0(p, arg1, q);
a = ((V_fn_80257C74_p *)p)->fBE8;
b = ((V_fn_80257C74_p *)p)->fBEC;
*(Blk44 *)(p + 0xBF0) = *(Blk44 *)q;
fn_8025DEBC(p);
fn_80256080(p);
fn_802560C0(p);
fn_802559B8(p);
fn_802558C4(p);
ret = fn_8026B0B4(p, arg1);
fn_8025DFEC(p);
*M2C_FIELD(q, Blk80 **, 0x34) = *(Blk80 *)(p + 0xB5C);
((T_fn_80257C74_q *)q)->f38 = ((V_fn_80257C74_p *)p)->fBE8 - a;
((T_fn_80257C74_q *)q)->f3C = ((V_fn_80257C74_p *)p)->fBEC - b;
((T_fn_80257C74_q *)q)->f40 = ((V_fn_80257C74_p *)p)->fC30;
return ret;
}

void fn_80257DA4(s32 arg0, s32 arg1) {
 M2C_UNK fn_80257BE8(); s32 fn_8025A390(); s32 fn_80259608(s32); s32 fn_80259860(s32,s32,s32);
 s32 handle = arg0; s32 code; s32 status;
 if(fn_8025A390()){fn_80257BE8(0,0xFF03020A);return;}
 code=0xFF030305;
 do {status=fn_80259608(arg1); if(!status)break; if(status&0xCC){code=0;break;}}while(fn_80259860(arg1,1,4)==4);
 fn_80257BE8(handle,code);
}

void fn_80257E4C(S80257E4C *arg0) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    void fn_802609A8();

    if (fn_8025A390() != 0) {
        fn_80257BE8(NULL, 0xFF030211);
        return;
    }
    arg0->fDA8 = 1;
    if (arg0->fCFC == 2) {
        fn_802609A8(arg0);
    }
}

s32 fn_80259608(s32 arg0);

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8025A390(void *arg0);

void fn_8025DEBC(void *arg0);

void fn_8025DFEC(void);

s32 fn_802609A0(void);

void fn_802609A8(void);

s32 fn_8026B0B4(void *arg0, s32 arg1p);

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
    T_S_criProcess8026E334_80257C70_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80257C70 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80257C70 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80257C70 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80257C70_20AC *vt2 = ((S_criProcess8026E334_80257C70 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80257C70 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80257C70 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80257C70 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80257C70 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80257C70 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    T_S_criProcess8026E334_80257C70_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80257C70 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80257C70 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80257C70 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80257C70 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80257C70 *)arg0)->f20AC;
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

void fn_8026EC24(s32 arg0, s32 arg1);

