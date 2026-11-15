// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Entry {
    s32 unk0;
    s32 unk4;
    Vec3 pos;
} Entry;

typedef struct Table80078960 {
    Entry entries[6];
    u8 pad[0x40];
} Table80078960;

static Table80078960 lbl_803E86D0 = { { { 1 } } };
static Vec3 lbl_803E8788 = { 1, 1, 1 };
static Vec3 lbl_803E8794 = { 1, 1, 1 };
static Vec3 lbl_803E87A0 = { 1, 1, 1 };
static Vec3 lbl_803E87AC = { 1, 1, 1 };
static Vec3 lbl_803E87B8 = { 1, 1, 1 };
extern const Vec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_80078960(void) {
    lbl_803E86D0.entries[0].pos = lbl_803E8788;
    lbl_803E86D0.entries[1].pos = lbl_803E8794;
    lbl_803E86D0.entries[2].pos = lbl_803E87A0;
    lbl_803E86D0.entries[3].pos = lbl_803E87AC;
    lbl_803E86D0.entries[4].pos = lbl_803E87B8;
    lbl_803E86D0.entries[5].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A4)(void) = (void (*)(void))fn_80078960;
#pragma force_active reset
