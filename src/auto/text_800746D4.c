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

#pragma use_lmw_stmw on
void fn_800746D4(void) {
    Vec3 *s0 = &lbl_803E7FC0.src[0];
    Vec3 *s1 = &lbl_803E7FC0.src[1];
    Vec3 *s2 = &lbl_803E7FC0.src[2];
    Vec3 *s3 = &lbl_803E7FC0.src[3];
    Vec3 *s4 = &lbl_803E7FC0.src[4];
    Vec3 *s5 = &lbl_803E7FC0.src[5];
    lbl_803E7FC0.entries[0].pos = *s0;
    lbl_803E7FC0.entries[1].pos = *s1;
    lbl_803E7FC0.entries[2].pos = *s2;
    lbl_803E7FC0.entries[3].pos = *s3;
    lbl_803E7FC0.entries[4].pos = *s4;
    lbl_803E7FC0.entries[5].pos = *s5;
    lbl_803E7FC0.entries[6].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset
