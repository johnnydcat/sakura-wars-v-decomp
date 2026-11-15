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

typedef struct Table8008E15C {
    Entry entries[6];
    u8 pad[0x1A0];
} Table8008E15C;

static Table8008E15C lbl_803EA230 = { { { 1 } } };
static Vec3 lbl_803EA448 = { 1, 1, 1 };
static Vec3 lbl_803EA454 = { 1, 1, 1 };
static Vec3 lbl_803EA460 = { 1, 1, 1 };
static Vec3 lbl_803EA46C = { 1, 1, 1 };
static Vec3 lbl_803EA478 = { 1, 1, 1 };
extern const Vec3 lbl_803C9750;

#pragma use_lmw_stmw on
void fn_8008E15C(void) {
    lbl_803EA230.entries[0].pos = lbl_803EA448;
    lbl_803EA230.entries[1].pos = lbl_803EA454;
    lbl_803EA230.entries[2].pos = lbl_803EA460;
    lbl_803EA230.entries[3].pos = lbl_803EA46C;
    lbl_803EA230.entries[4].pos = lbl_803EA478;
    lbl_803EA230.entries[5].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E0)(void) = (void (*)(void))fn_8008E15C;
#pragma force_active reset
