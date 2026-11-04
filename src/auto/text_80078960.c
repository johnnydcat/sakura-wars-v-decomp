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
