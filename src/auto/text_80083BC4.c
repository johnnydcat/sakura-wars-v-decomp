// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    u8 pad[8];
    Vec3i v;
} Entry80083BC4;

typedef struct {
    Entry80083BC4 entries[4];
    u8 pad[0x98];
    Vec3i src[3];
} Table80083BC4;

void fn_80083BC4(void) {
    extern const Vec3i lbl_803C9750;
    extern u8 lbl_803E9250[];
    u8 *base = lbl_803E9250;
    M2C_FIELD(base, Vec3i *, 0x8) = M2C_FIELD(base, Vec3i *, 0xE8);
    M2C_FIELD(base, Vec3i *, 0x1C) = M2C_FIELD(base, Vec3i *, 0xF4);
    M2C_FIELD(base, Vec3i *, 0x30) = M2C_FIELD(base, Vec3i *, 0x100);
    M2C_FIELD(base, Vec3i *, 0x44) = lbl_803C9750;
}
