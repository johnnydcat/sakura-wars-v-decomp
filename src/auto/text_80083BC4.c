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
void fn_80083BC4(void) {
    Table80083BC4 *d = &lbl_803E9250;
    Vec3i *s0 = (Vec3i *)((u8 *)&lbl_803E9250 + 0xE8);
    Vec3i *s1 = (Vec3i *)((u8 *)&lbl_803E9250 + 0xF4);
    Vec3i *s2 = (Vec3i *)((u8 *)&lbl_803E9250 + 0x100);
    s32 x, y, z;
    x = s0->x;
    y = s0->y;
    z = s0->z;
    d->entries[0].v.y = y;
    d->entries[0].v.x = x;
    d->entries[0].v.z = z;
    d->entries[1].v = *s1;
    d->entries[2].v = *s2;
    d->entries[3].v = lbl_803C9750;
}
#pragma opt_propagation reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = (void (*)(void))fn_80083BC4;
#pragma force_active reset
