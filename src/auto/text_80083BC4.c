// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    u32 unk0;
    void *unk4;
    Vec3i v;
} Entry80083BC4;

typedef struct {
    Entry80083BC4 entries[4];
    u8 pad[0x98];
} Table80083BC4;

static Table80083BC4 lbl_803E9250;
static Vec3i lbl_803E9338;
static Vec3i lbl_803E9344;
static Vec3i lbl_803E9350;
extern const Vec3i lbl_803C9750;

#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
#pragma optimization_level 3
#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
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
#pragma optimization_level 4

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = (void (*)(void))fn_80083BC4;
#pragma force_active reset
