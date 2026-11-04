// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Vec3 {
    u32 x, y, z;
} Vec3;
typedef struct Entry80209288 {
    u32 unk0[2];
    Vec3 pos;
} Entry80209288;

extern const Vec3 lbl_803C9750;

static u8 lbl_8040A4E8[0x100] = { 1 };
static Entry80209288 lbl_8040A5E8[8] = { { { 1 } } };
static u8 lbl_8040A728[0x48] = { 1 };
static Vec3 lbl_8040A770 = { 1, 1, 1 };
static Vec3 lbl_8040A77C = { 1, 1, 1 };
static Vec3 lbl_8040A788 = { 1, 1, 1 };
static Vec3 lbl_8040A794 = { 1, 1, 1 };
static Vec3 lbl_8040A7A0 = { 1, 1, 1 };
static Vec3 lbl_8040A7AC = { 1, 1, 1 };
static Vec3 lbl_8040A7B8 = { 1, 1, 1 };
