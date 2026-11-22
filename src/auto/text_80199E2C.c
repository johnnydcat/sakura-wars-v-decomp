/* Functions from 0x80199E2C to 0x80199F04, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405D28.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80199E2C: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_80199E2C_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_80199E2C { S_Actor_SetPosFrom_80199E2C_MEMBERS } S_Actor_SetPosFrom_80199E2C;
/* S_fn_80197728_80199E2C: first parameter of fn_80197728 */
#define S_fn_80197728_80199E2C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80199E2C { S_fn_80197728_80199E2C_MEMBERS } S_fn_80197728_80199E2C;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

typedef void ActorUpdateReturn;

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

 static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

void fn_801BE33C();

M2C_UNK fn_801BE204();

static void fn_80197728(S_fn_80197728_80199E2C *arg0) {
    void fn_801B3A84(void *arg0, s32 arg1);
    arg0->f60 = 1;
    fn_801B3A84((void *)arg0->f4C, 0x2A94);
}

extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_800F3208(s32);
void fn_80199E7C(void);
void fn_80199E80(void);
void fn_80199E84(void *arg0);
void fn_80199ED0(void *arg0);
void fn_80199EFC(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405D28[22] = {
    0, 0, &fn_800F3208, &fn_803ABC60,
    &fn_803ABC64, &fn_80199E84, &fn_803ABC6C, &fn_80199ED0,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80199E7C, 0, 0,
    &fn_80199EFC, &fn_8019A3D0, &fn_800F0240, &fn_80199E80,
    &fn_800F02DC, 0
};  /* 0x80405D28 size 0x58 */

void *fn_80199E2C(Obj80405D28 *arg0) {
    M2C_UNK fn_801BE204();

    fn_801BE204();
    arg0->f10 = lbl_80405D28;
    arg0->f34 = &lbl_80405D28[14];
    arg0->f0 = 0x59415453;
    return arg0;
}

void fn_80199E7C(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

void fn_80199E80(void) {

}

void fn_80199E84(void *arg0) {
    ActorUpdateReturn fn_801C0CC0();
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) & 1)) {
        fn_801C0CC0();
    }
}

void fn_80199ED0(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80199EFC(s32 arg0) {
    M2C_UNK fn_800F3208(s32);
    fn_800F3208(arg0 - 0x34);
}

const char lbl_803C2BB0[];

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801C0CC0(void *arg0);

