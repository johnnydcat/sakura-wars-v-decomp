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

typedef struct Table8006F894 {
    Entry entries[5];
    u8 pad[0x11C];
} Table8006F894;

static Table8006F894 lbl_803E7AE8 = { { { 1 } } };
static Vec3 lbl_803E7C68 = { 1, 1, 1 };
static Vec3 lbl_803E7C74 = { 1, 1, 1 };
static Vec3 lbl_803E7C80 = { 1, 1, 1 };
static Vec3 lbl_803E7C8C = { 1, 1, 1 };
extern const Vec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_8006F894(void) {
    lbl_803E7AE8.entries[0].pos = lbl_803E7C68;
    lbl_803E7AE8.entries[1].pos = lbl_803E7C74;
    lbl_803E7AE8.entries[2].pos = lbl_803E7C80;
    lbl_803E7AE8.entries[3].pos = lbl_803E7C8C;
    lbl_803E7AE8.entries[4].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B308C)(void) = (void (*)(void))fn_8006F894;
#pragma force_active reset
