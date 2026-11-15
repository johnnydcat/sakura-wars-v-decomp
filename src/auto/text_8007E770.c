// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec {
    u32 x, y, z;
} Vec;
typedef struct Entry {
    u32 unk0[2];
    Vec v;
} Entry;

static Entry lbl_803E8AF8[5] = {{{1}}};
static u8 lbl_803E8B5C[0x134] = {1};
static Vec lbl_803E8C90 = {1};
static Vec lbl_803E8C9C = {2};
static Vec lbl_803E8CA8 = {3};
static Vec lbl_803E8CB4 = {4};

#pragma use_lmw_stmw on
void fn_8007E770(void) {
    extern const Vec lbl_803C9750;

    lbl_803E8AF8[0].v = lbl_803E8C90;
    lbl_803E8AF8[1].v = lbl_803E8C9C;
    lbl_803E8AF8[2].v = lbl_803E8CA8;
    lbl_803E8AF8[3].v = lbl_803E8CB4;
    lbl_803E8AF8[4].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B4)(void) = fn_8007E770;
#pragma force_active reset
