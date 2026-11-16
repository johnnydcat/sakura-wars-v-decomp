// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    u8 pad[0xE8];
    Vec3i v0;
    Vec3i v1;
    Vec3i v2;
} Blob80083BC4;

extern Blob80083BC4 lbl_803E9250;
extern const Vec3i lbl_803C9750;

#pragma opt_propagation off
void fn_80083BC4(void) {
    s32 z, y, x;
    Blob80083BC4 *d = &lbl_803E9250;
    x = d->v0.x;
    y = d->v0.y;
    z = d->v0.z;
    ((Vec3i *)((u8 *)d + 8))->y = y;
    ((Vec3i *)((u8 *)d + 8))->x = x;
    ((Vec3i *)((u8 *)d + 8))->z = z;
    *(Vec3i *)((u8 *)d + 0x1C) = d->v1;
    *(Vec3i *)((u8 *)d + 0x30) = d->v2;
    *(Vec3i *)((u8 *)d + 0x44) = lbl_803C9750;
}
#pragma opt_propagation reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = fn_80083BC4;
#pragma force_active reset
