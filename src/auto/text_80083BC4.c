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

static inline void CopyVec3_80083BC4(Vec3i *dst, const Vec3i *src) {
    *(s32 *)&dst->y = *(const s32 *)&src->y;
    *(s32 *)&dst->x = *(const s32 *)&src->x;
    *(s32 *)&dst->z = *(const s32 *)&src->z;
}

void fn_80083BC4(void) {
    extern const Vec3i lbl_803C9750;
    Table80083BC4 *t = &lbl_803E9250;
    t->entries[0].v = lbl_803E9338;
    t->entries[1].v = lbl_803E9344;
    t->entries[2].v = lbl_803E9350;
    t->entries[3].v = lbl_803C9750;
}
