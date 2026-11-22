/* Functions from 0x8019291C to 0x801929E8, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019291C: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_8019291C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019291C { S_Actor_SetPosFrom_8019291C_MEMBERS } S_Actor_SetPosFrom_8019291C;
/* S_fn_80197728_8019291C: first parameter of fn_80197728 */
#define S_fn_80197728_8019291C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8019291C { S_fn_80197728_8019291C_MEMBERS } S_fn_80197728_8019291C;
/* Obj80405780: vtable lbl_80405780 (auto/text_8019291C.c); ctor/dtor fn_8019291C */
#define Obj80405780_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34;
typedef struct Obj80405780 { Obj80405780_MEMBERS } Obj80405780;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; }

void fn_801BE33C();

M2C_UNK fn_801BE204();

void *fn_8019291C(Obj80405780 *arg0) {
    M2C_UNK fn_801BE204();
    extern void *lbl_80405780[];
    fn_801BE204();
    arg0->f10 = ((u8 *)lbl_80405780);
    arg0->f34 = ((u8 *)lbl_80405780) + 0x38;
    arg0->f0 = 0x44544143;
    return arg0;
}

void fn_8019296C(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

void fn_80192970(void) {

}

M2C_UNK fn_80192974(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_801929E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80192974(s32, s32);
    fn_80192974(arg0 - 0x34, arg1);
}

static void fn_80197728(S_fn_80197728_8019291C *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

/* data (moved from auto_data/data_804056D0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();
extern void fn_800F02DC();
void *lbl_80405780[22] = {
    0, 0, &fn_80192974, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019296C, 0, 0,
    &fn_801929E0, &fn_8019A3D0, &fn_800F0240, &fn_80192970,
    &fn_800F02DC, 0
};
