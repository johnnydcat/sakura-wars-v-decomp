/* Functions from 0x801929E8 to 0x80192BB8, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804057D8.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80192A78_0 { u8 p0[0x8C]; void *f8C; u8 p90[0x124]; s32 f1B4; } Vfn_80192A78_0;
/* S_fn_80197728_801929E8: first parameter of fn_80197728 */
#define S_fn_80197728_801929E8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801929E8 { S_fn_80197728_801929E8_MEMBERS } S_fn_80197728_801929E8;
#include "cls/S801C0370.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S801C0370_f1A8 S801C0370_f1A8;
typedef struct S801C0370_f8C S801C0370_f8C;
#define S801C0370_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801C0370_f1A8 { S801C0370_f1A8_MEMBERS };
#define S801C0370_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct S801C0370_f8C { S801C0370_f8C_MEMBERS };

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

void fn_801BE33C();

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

void *fn_801929E8(Obj804057D8 *arg0) {
    M2C_UNK fn_801BE204();
    extern void *lbl_804057D8[];
    fn_801BE204();
    arg0->f10 = ((u8 *)lbl_804057D8);
    arg0->f34 = ((u8 *)lbl_804057D8) + 0x38;
    arg0->f0 = 0x474D4144;
    return arg0;
}

void fn_80192A38(Obj804057D8 *arg0) {
    Actor_fn_801B3A84(arg0->f4C, 3);
    fn_801BE2D0(arg0);
}

void fn_80192A74(void) {

}

void fn_80192A78(Obj804057D8 *arg0) {
    M2C_UNK fn_803ABC60();
    void fn_801C02F0(void *, s32);
    void fn_801C0370(void *);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B3688();
    void fn_801BE378(void *arg0);
    
    u32 flags;

    fn_803ABC60(arg0);
    if (!(arg0->f48 & 3)) {
        if (arg0->f58 == 0) {
            fn_801B1148((s32)arg0->f4C, 3, 0, -1);
            fn_801C02F0(arg0->f4C, 5);
            fn_801C0370(arg0->f4C);
            fn_801B3A84((s32)arg0->f4C,
                        ((Vfn_80192A78_0 *)(arg0->f4C))->f1B4);
            arg0->f58 = 1;
        }
        if (((S801C0370_f1A8 *)((void *)((S801C0370 *)arg0->f4C)->f1A8))->f48 == 0) {
            flags = 1;
        } else {
            flags = ((S801C0370 *)arg0->f4C)->fB0 & 0x80000000;
        }
        if (flags != 0 && fn_801B3688(arg0->f4C, 3) != 0) {
            if (((S801C0370_f8C *)((Vfn_80192A78_0 *)(arg0->f4C))->f8C)->f4
                == (u32)arg0->f4C) {
                ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 6, 0, 0, 0, 0.0f);
            } else {
                ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, 0.0f);
            }
        }
    }
}

void fn_80192B84(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80192BB0(s32 arg0) {
    M2C_UNK fn_8011D900(s32);
    fn_8011D900(arg0 - 0x34);
}

static void fn_80197728(S_fn_80197728_801929E8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

/* data (moved from auto_data/data_804056D0.c) */
M2C_UNK fn_8011D900(s32);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();
extern void fn_800F02DC();
void *lbl_804057D8[22] = {
    0, 0, &fn_8011D900, &fn_80192A78,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80192B84,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192A38, 0, 0,
    &fn_80192BB0, &fn_8019A3D0, &fn_800F0240, &fn_80192A74,
    &fn_800F02DC, 0
};
