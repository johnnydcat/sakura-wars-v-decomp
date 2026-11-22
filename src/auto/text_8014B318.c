// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "cls/Obj80401BA0.h"
/* structs of this unit (struct conversion, hgen) */
/* T8014B318_base: object behind fn_8014B318:base (inferred from its accesses, s51) */
#define T8014B318_base_MEMBERS \
    u8 p0[0x20]; \
    u32 f20; \
    u32 f24; \
    u8 p28[0x20]; \
    u32 f48; \
    u32 f4C; \
    u8 p50[0x20]; \
    u32 f70; \
    u32 f74;
typedef struct T8014B318_base { T8014B318_base_MEMBERS } T8014B318_base;

void fn_8014B318(void) {
    extern u8 lbl_80401940[120];
    u8 *base = lbl_80401940;
    u32 a, b, c, d, e, f;
    u32 value;
    a = 0x41524346;
    value = __lwbrx(&a, 0);
    ((T8014B318_base *)base)->f20 = value;
    b = 0x41524347;
    value = __lwbrx(&b, 0);
    ((T8014B318_base *)base)->f24 = value;
    c = 0x41524246;
    value = __lwbrx(&c, 0);
    ((T8014B318_base *)base)->f48 = value;
    d = 0x41524247;
    value = __lwbrx(&d, 0);
    ((T8014B318_base *)base)->f4C = value;
    e = 0x41524146;
    value = __lwbrx(&e, 0);
    ((T8014B318_base *)base)->f70 = value;
    f = 0x41524147;
    value = __lwbrx(&f, 0);
    ((T8014B318_base *)base)->f74 = value;
}
/* ---- moved from auto/text_8014B3A8.c (functions 0x8014B3A8-0x8014B3B8: same original file) ---- */
void fn_8014B3A8(s32 arg0) {
    M2C_UNK fn_8014B2C0(s32);
    fn_8014B2C0(arg0 - 0x34);
}

void fn_8014B3B0(s32 arg0) {
    M2C_UNK fn_8014A114(s32);
    fn_8014A114(arg0 - 0x34);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3118)(void) = fn_8014B318;
