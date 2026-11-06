// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3i;

typedef struct {
    u8 pad[8];
    Vec3i v;
} Entry80083BC4;

typedef struct {
    Entry80083BC4 entries[4];
    u8 pad[0x98];
} Table80083BC4;

static Table80083BC4 lbl_803E9250 = { { { { 1 } } } };
static Vec3i lbl_803E9338 = { 1, 1, 1 };
static Vec3i lbl_803E9344 = { 1, 1, 1 };
static Vec3i lbl_803E9350 = { 1, 1, 1 };

#pragma push
#pragma scheduling 750
void fn_80083BC4(void) {
    extern const Vec3i lbl_803C9750;
    Vec3i a = lbl_803E9338;
    Vec3i b = lbl_803E9344;
    Vec3i c = lbl_803E9350;
    Vec3i d = lbl_803C9750;
    lbl_803E9250.entries[0].v = a;
    lbl_803E9250.entries[1].v = b;
    lbl_803E9250.entries[2].v = c;
    lbl_803E9250.entries[3].v = d;
}
