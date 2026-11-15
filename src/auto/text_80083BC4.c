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

#pragma opt_propagation off
#pragma scheduling 601
void fn_80083BC4(void) {
    s32 z, y, x;
    Table80083BC4 *d = &lbl_803E9250;
    extern const Vec3i lbl_803C9750;
    x = lbl_803E9338.x;
    y = lbl_803E9338.y;
    z = lbl_803E9338.z;
    ((Vec3i *)((u8 *)d + 8))->y = y;
    ((Vec3i *)((u8 *)d + 8))->x = x;
    ((Vec3i *)((u8 *)d + 8))->z = z;
    *(Vec3i *)((u8 *)d + 0x1C) = lbl_803E9344;
    *(Vec3i *)((u8 *)d + 0x30) = lbl_803E9350;
    *(Vec3i *)((u8 *)d + 0x44) = lbl_803C9750;
}
#pragma scheduling reset
#pragma opt_propagation reset
