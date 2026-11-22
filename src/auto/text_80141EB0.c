/* Functions from 0x80141EB0 to 0x8014233C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804071F8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80141EB0: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80141EB0_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_80141EB0_f21C *f21C;
typedef struct S_SelValue8013AC4C_80141EB0 { S_SelValue8013AC4C_80141EB0_MEMBERS } S_SelValue8013AC4C_80141EB0;
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_80141EB0_f21C S_SelValue8013AC4C_80141EB0_f21C;
typedef struct S_SelValue8013AC4C_80141EB0_f21C_f18 S_SelValue8013AC4C_80141EB0_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80142058_q T_fn_80142058_q;
#define S_SelValue8013AC4C_80141EB0_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_80141EB0_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_80141EB0_f21C { S_SelValue8013AC4C_80141EB0_f21C_MEMBERS };
#define S_SelValue8013AC4C_80141EB0_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80141EB0_f21C_f18 { S_SelValue8013AC4C_80141EB0_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80142058_q_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
struct T_fn_80142058_q { T_fn_80142058_q_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80142058_q_2 T_fn_80142058_q_2;
#define T_fn_80142058_q_2_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_80142058_q_2 { T_fn_80142058_q_2_MEMBERS };
u64 fn_803AD5E0(void *, s32);

extern void *lbl_804011A0[];
M2C_UNK fn_801C19C8(void *, s32);

void * fn_80141F08(Obj804011A0 *arg0, s32 arg1);
void *lbl_804011A0[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80141F08, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);


void *fn_8000D7B8(s32);

M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_8000ECA8(void *, ...);

M2C_UNK fn_8000D810(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80141EB0 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_80141EB0_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_80141EB0_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}


void *fn_80141EB0(Obj804011A0 *arg0) {
    M2C_UNK fn_801CD6E4(void *);

    fn_801CD6E4(arg0);
    arg0->f10 = ((u8 *)lbl_804011A0);
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    return arg0;
}

void *fn_80141F08(Obj804011A0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_801CD74C(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_804011A0);
        if (arg0->f1C != 0) {
            fn_8000D82C(arg0->f1C);
            arg0->f1C = 0;
        }
        if (arg0->f24 != 0) {
            fn_8000D82C(arg0->f24);
            arg0->f24 = 0;
        }
        if (arg0->f2C != 0) {
            fn_8000D82C(arg0->f2C);
            arg0->f2C = 0;
        }
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80141FBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80142058(Obj804011A0 *, void *, s32, s32, s32);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    u8 sp8[0x10];

    fn_803AD26C(sp8);
    fn_803AD27C(sp8, arg1);
    if (fn_803AD31C(sp8, arg1) != 0 && fn_80142058((Obj804011A0 *)arg0, sp8, arg2, arg3, arg4) != 0) {
        return 1;
    }
    fn_8000ED4C("[Error}[SLG][ACIF] return fail: Create");
    return 0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_80142058(Obj804011A0 *arg0, void *arg1, s32 a2, s32 a3, s32 a4) {
    typedef union { u64 v; u32 w[2]; } Word;
    u64 fn_803AD5E0(void *, s32);
    u32 fn_803AD4A0(void *);
    s16 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    u32 *arg2 = (u32 *) a2;
    u32 *arg3 = (u32 *) a3;
    u32 *arg4 = (u32 *) a4;
    Word w1, w2, w3, w4, w5, w6, w7, w8;
    typedef s32 (*ReadInt)(void *);
    u32 n;
    s32 off;
    u32 i;
    u8 *p;
    u32 j;
    u8 *q;
    struct {s32 n;} offset;

    w1.v = fn_803AD5E0(arg1, 0);
    arg0->f18 = w1.w[1];
    arg0->f14 = w1.w[0];
    w2.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    arg0->f18 = w2.w[1];
    arg0->f14 = w2.w[0];
    arg2[0] = arg0->f14;
    arg2[1] = arg0->f18;
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    arg0->f20 = n;
    if (n != 0) {
        arg0->f1C = (s32)(fn_8000D7B8(n * 2));
    } else {
        arg0->f1C = 0;
    }
    w3.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    arg0->f14 = w3.w[0];
    arg0->f18 = w3.w[1];
    for (i = 0, off = 0; i < arg0->f20; off += 2, i++) {
        p = ((u8 *)arg0->f1C) + off;
        w4.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        arg0->f14 = w4.w[0];
        arg0->f18 = w4.w[1];
        p[0] = ((ReadInt)fn_801CD99C)((void *) arg0);
        p[1] = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    arg3[0] = arg0->f14;
    arg3[1] = arg0->f18;
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    arg0->f28 = n;
    if (n != 0) {
        arg0->f24 = (s32)(fn_8000D7B8(n << 5));
    } else {
        arg0->f24 = 0;
    }
    w5.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    arg0->f14 = w5.w[0];
    arg0->f18 = w5.w[1];
    for (j = 0, off = 0; j < arg0->f28; off += 0x20, j++) {
        q = ((u8 *)arg0->f24) + off;
        w6.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        arg0->f14 = w6.w[0];
        arg0->f18 = w6.w[1];
        ((T_fn_80142058_q *)q)->f0 = fn_801CD9C0((void *) arg0);
        ((T_fn_80142058_q *)q)->f4 = fn_801CD9C0((void *) arg0);
        ((T_fn_80142058_q *)q)->f8 = fn_801CD9C0((void *) arg0);
        ((T_fn_80142058_q *)q)->fC = fn_801CD9C0((void *) arg0);
        ((T_fn_80142058_q *)q)->f10 = fn_801CD9C0((void *) arg0);
        ((T_fn_80142058_q *)q)->f14 = ((ReadInt)fn_801CD99C)((void *) arg0);
        ((T_fn_80142058_q *)q)->f18 = ((ReadInt)fn_801CD99C)((void *) arg0);
        ((T_fn_80142058_q *)q)->f1C = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    arg4[0] = arg0->f14;
    arg4[1] = arg0->f18;
    n = fn_803AD4A0((u8 *) arg0 + 0x14);
    arg0->f30 = n;
    if (n != 0) {
        arg0->f2C = (s32)(fn_8000D7B8(n * 8));
    } else {
        arg0->f2C = 0;
    }
    w7.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
    arg0->f14 = w7.w[0];
    arg0->f18 = w7.w[1];
    for (j = 0, offset.n = 0; j < arg0->f30; offset.n += 8, j++) {
        q = ((u8 *)arg0->f2C) + offset.n;
        w8.v = fn_803AD5E0((u8 *) arg0 + 0x14, 0);
        arg0->f14 = w8.w[0];
        arg0->f18 = w8.w[1];
        ((T_fn_80142058_q_2 *)q)->f0 = ((ReadInt)fn_801CD99C)((void *) arg0);
        ((T_fn_80142058_q_2 *)q)->f4 = ((ReadInt)fn_801CD99C)((void *) arg0);
    }
    fn_8000ECA8("[SLG][ACIF] Load AI common information completed.");
    return 1;
}

