/* Functions from 0x80141A98 to 0x80141EB0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804071F8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80141A98: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80141A98_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_80141A98_f21C *f21C;
typedef struct S_SelValue8013AC4C_80141A98 { S_SelValue8013AC4C_80141A98_MEMBERS } S_SelValue8013AC4C_80141A98;
/* S80141B3C: first parameter of fn_80141BE0 */
#define S80141B3C_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    f32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    f32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u32 f5C; \
    f32 f60; \
    u16 f64;
typedef struct S80141B3C { S80141B3C_MEMBERS } S80141B3C;
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_80141A98_f21C S_SelValue8013AC4C_80141A98_f21C;
typedef struct S_SelValue8013AC4C_80141A98_f21C_f18 S_SelValue8013AC4C_80141A98_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80141BE0_arg2 T_fn_80141BE0_arg2;
#define S_SelValue8013AC4C_80141A98_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_80141A98_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_80141A98_f21C { S_SelValue8013AC4C_80141A98_f21C_MEMBERS };
#define S_SelValue8013AC4C_80141A98_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80141A98_f21C_f18 { S_SelValue8013AC4C_80141A98_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80141BE0_arg2_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u32 f20; \
    s32 f24; \
    u32 f28; \
    s32 f2C; \
    u32 f30;
struct T_fn_80141BE0_arg2 { T_fn_80141BE0_arg2_MEMBERS };
#pragma readonly_strings on
#pragma pool_strings on

extern void *lbl_80401190[];
M2C_UNK fn_801C19C8(void *, s32);

void * fn_80141AE4(void *arg0, s32 arg1);
void *lbl_80401190[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80141AE4, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);


M2C_UNK fn_8000ECA8(void *, ...);

M2C_UNK fn_8000D810(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80141A98 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    S_SelValue8013AC4C_80141A98_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}


void *fn_80141A98(Obj80401190 *arg0) {
    M2C_UNK fn_801CD6E4(void *);

    fn_801CD6E4(arg0);
    arg0->f10 = ((u8 *)lbl_80401190);
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    return arg0;
}

void *fn_80141AE4(void *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80141B3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80141BE0(S80141B3C *, void *, s32, s32, s32, s32);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    u8 sp8[0x10];

    fn_803AD26C(sp8);
    fn_803AD27C(sp8, arg1);
    if (fn_803AD31C(sp8, arg1) != 0 && fn_80141BE0((S80141B3C *)arg0, sp8, arg2, arg3, arg4, arg5) != 0) {
        return 1;
    }
    fn_8000ED4C("[Error}[SLG][AINF] return fail: Create");
    return 0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef union { u64 v; struct { s32 hi, lo; } i; } Pos64_80141BE0;
#pragma pack(push, 4)
typedef struct T_fn_80141BE0_arg0 {
    u8 pad0[0x14];
    Pos64_80141BE0 f14;
} T_fn_80141BE0_arg0;
#pragma pack(pop)
s32 fn_80141BE0(S80141B3C *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    typedef s32 (*Fn99C)(void *);
    u64 fn_803AD5E0(void *, s32);
    s32 fn_801CD7AC(void *);
    u32 fn_801CD8C4(void *, s32, s32);
    s16 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    Pos64_80141BE0 w1, w2, w3, w4, w5, w6;
    u32 idx;
    s32 value;
    u8 *p;
    u32 i;

    w1.v = fn_803AD5E0(arg1, 0);
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.lo = w1.i.lo;
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.hi = w1.i.hi;
    w2.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.lo = w2.i.lo;
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.hi = w2.i.hi;
    idx = fn_801CD8C4(arg0, arg3, fn_801CD7AC(arg0));
    if (idx >= ((T_fn_80141BE0_arg2 *)arg2)->f20) {
        value = 0;
    } else {
        value = ((T_fn_80141BE0_arg2 *)arg2)->f1C + idx * 2;
    }
    arg0->f1C = value;
    idx = fn_801CD8C4(arg0, arg4, fn_801CD7AC(arg0));
    if (idx >= ((T_fn_80141BE0_arg2 *)arg2)->f28) {
        value = 0;
    } else {
        value = ((T_fn_80141BE0_arg2 *)arg2)->f24 + (idx << 5);
    }
    arg0->f20 = value;
    idx = fn_801CD8C4(arg0, arg5, fn_801CD7AC(arg0));
    if (idx >= ((T_fn_80141BE0_arg2 *)arg2)->f30) {
        value = 0;
    } else {
        value = ((T_fn_80141BE0_arg2 *)arg2)->f2C + (idx * 8);
    }
    arg0->f24 = value;
    arg0->f60 = fn_801CD9C0(arg0);
    arg0->f64 = ((Fn99C) fn_801CD99C)(arg0);
    arg0->f5C = 0;
    w3.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.lo = w3.i.lo;
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.hi = w3.i.hi;
    arg0->f5C |= ((Fn99C) fn_801CD99C)(arg0) ? 1 : 0;
    arg0->f5C |= ((Fn99C) fn_801CD99C)(arg0) ? 2 : 0;
    arg0->f5C |= ((Fn99C) fn_801CD99C)(arg0) ? 4 : 0;
    w4.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.hi = w4.i.hi;
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.lo = w4.i.lo;
    for (i = 0, p = (u8 *) arg0; i < 3; i++, p += 4) {
        ((S80141B3C *)p)->f28 = ((Fn99C) fn_801CD99C)(arg0);
    }
    w5.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.lo = w5.i.lo;
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.hi = w5.i.hi;
    arg0->f34 = fn_801CD9C0(arg0);
    arg0->f38 = fn_801CD9C0(arg0);
    arg0->f3C = ((Fn99C) fn_801CD99C)(arg0);
    w6.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.lo = w6.i.lo;
    ((T_fn_80141BE0_arg0 *)arg0)->f14.i.hi = w6.i.hi;
    arg0->f40 = ((Fn99C) fn_801CD99C)(arg0);
    arg0->f44 = ((Fn99C) fn_801CD99C)(arg0);
    arg0->f48 = ((Fn99C) fn_801CD99C)(arg0);
    arg0->f4C = fn_801CD9C0(arg0);
    arg0->f50 = ((Fn99C) fn_801CD99C)(arg0);
    arg0->f54 = ((Fn99C) fn_801CD99C)(arg0);
    arg0->f58 = ((Fn99C) fn_801CD99C)(arg0);
    fn_8000ECA8("[SLG][AINF] Load AI information completed.", "[Error}[SLG][AINF] return fail: Create");
    return 1;
}

