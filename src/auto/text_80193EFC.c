/* Functions from 0x80193EFC to 0x80193FC0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80193EFC: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_80193EFC_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_80193EFC { S_Actor_SetPosFrom_80193EFC_MEMBERS } S_Actor_SetPosFrom_80193EFC;
/* S_fn_80197728_80193EFC: first parameter of fn_80197728 */
#define S_fn_80197728_80193EFC_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80193EFC { S_fn_80197728_80193EFC_MEMBERS } S_fn_80197728_80193EFC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; }

void fn_801BE33C();

M2C_UNK fn_801BE204();

extern void fn_800F0240();
extern void fn_800F02DC();
extern void fn_800F292C();
void *fn_80193F4C(void *arg0, s32 arg1);
void fn_80193FB8(s32 arg0, s32 arg1);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405900[22] = {
    0, 0, &fn_80193F4C, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801BE2D0, 0, 0,
    &fn_80193FB8, &fn_8019A3D0, &fn_800F0240, &fn_800F292C,
    &fn_800F02DC, 0
};  /* 0x80405900 size 0x58 */

void *fn_80193EFC(Obj80405900 *arg0) {
    M2C_UNK fn_801BE204();

    fn_801BE204(arg0);
    arg0->f10 = lbl_80405900;
    arg0->f34 = &lbl_80405900[14];
    arg0->f0 = 0x4F584553;
    return arg0;
}

void *fn_80193F4C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80193FB8(s32 arg0, s32 arg1) {
    void *fn_80193F4C(void *, s32);
    fn_80193F4C((char *) arg0 - 0x34, arg1);
}

static void fn_80197728(S_fn_80197728_80193EFC *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

