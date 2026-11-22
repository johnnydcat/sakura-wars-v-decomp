/* Functions from 0x8018C8FC to 0x8018C9F0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8018C8FC: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_8018C8FC_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_8018C8FC { S_Actor_SetPosFrom_8018C8FC_MEMBERS } S_Actor_SetPosFrom_8018C8FC;
/* S_fn_80197728_8018C8FC: first parameter of fn_80197728 */
#define S_fn_80197728_8018C8FC_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_8018C8FC { S_fn_80197728_8018C8FC_MEMBERS } S_fn_80197728_8018C8FC;

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; }

void fn_801BE33C();

void *fn_8018C8FC(Obj80405448 *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE204();
    extern void *lbl_80405448[];

    fn_801BE204(arg0);
    arg0->f10 = ((u8 *)lbl_80405448);
    arg0->f34 = ((u8 *)lbl_80405448) + 0x38;
    arg0->f0 = 0x434B5441;
    fn_801B1148((s32)arg0->f4C, 0x24, 0, -1);
    return arg0;
}

void fn_8018C960(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

void fn_8018C964(s32 arg0) {
    void fn_801BE378(void *arg0);

    ((void (*)(s32, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, 0.0f);
}

M2C_UNK fn_8018C97C(s32 arg0, s32 arg1) {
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

void fn_8018C9E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8018C97C(s32, s32);
    fn_8018C97C(arg0 - 0x34, arg1);
}

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

static void fn_80197728(S_fn_80197728_8018C8FC *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

/* data (moved from auto_data/data_804053F0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();
extern void fn_800F02DC();
void *lbl_80405448[22] = {
    0, 0, &fn_8018C97C, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018C960, 0, 0,
    &fn_8018C9E8, &fn_8019A3D0, &fn_800F0240, &fn_8018C964,
    &fn_800F02DC, 0
};
