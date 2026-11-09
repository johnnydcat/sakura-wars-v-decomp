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

typedef struct Table800746D4 {
    Entry entries[7];
    u8 pad[0x2EC];
    Vec3 src[6];
} Table800746D4;

static Table800746D4 lbl_803E7FC0 = { { { 1 } } };
extern const Vec3 lbl_803C9750;

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling 750
void fn_800746D4(void) {
    s32 i;
    for (i = 0; i < 6; i++) lbl_803E7FC0.entries[i].pos = lbl_803E7FC0.src[i];
    lbl_803E7FC0.entries[6].pos = lbl_803C9750;
}
#pragma pop
