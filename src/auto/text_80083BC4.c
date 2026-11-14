// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    s32 y, x, z;
} Vec3YXZ_83BC4;

typedef struct {
    u8 pad[8];
    Vec3i v;
} Entry80083BC4;

typedef struct {
    Entry80083BC4 entries[4];
    u8 pad[0x98];
} Table80083BC4;

typedef struct TableRef80083BC4 { Table80083BC4 *p; } TableRef80083BC4;

Table80083BC4 lbl_803E9250 = { { { { 1 } } } };
static Vec3i lbl_803E9338 = { 1, 1, 1 };
static Vec3i lbl_803E9344 = { 1, 1, 1 };
static Vec3i lbl_803E9350 = { 1, 1, 1 };

#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma scheduling on
#pragma opt_lifetimes on
#pragma use_lmw_stmw off
void fn_80083BC4(void) {
    extern const Vec3i lbl_803C9750;
    lbl_803E9250.entries[0].v = lbl_803E9338;
    lbl_803E9250.entries[1].v = lbl_803E9344;
    lbl_803E9250.entries[2].v = lbl_803E9350;
    lbl_803E9250.entries[3].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma scheduling reset
