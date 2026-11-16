// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3i;

extern u8 lbl_803E9250[];
extern const Vec3i lbl_803C9750;

#pragma opt_propagation off
void fn_80083BC4(void) {
    s32 z, y, x;
    u8 *d = lbl_803E9250;
    Vec3i *s0 = (Vec3i *)(d + 0xE8);
    Vec3i *s1 = (Vec3i *)(d + 0xF4);
    Vec3i *s2 = (Vec3i *)(d + 0x100);
    x = s0->x;
    y = s0->y;
    z = s0->z;
    ((Vec3i *)(d + 8))->y = y;
    ((Vec3i *)(d + 8))->x = x;
    ((Vec3i *)(d + 8))->z = z;
    *(Vec3i *)(d + 0x1C) = *s1;
    *(Vec3i *)(d + 0x30) = *s2;
    *(Vec3i *)(d + 0x44) = lbl_803C9750;
}
#pragma opt_propagation reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = fn_80083BC4;
#pragma force_active reset
