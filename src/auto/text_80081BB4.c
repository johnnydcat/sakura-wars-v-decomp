// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk00[8];
    Vec3 v0;
    u8 unk14[8];
    Vec3 v1;
    u8 unk28[8];
    Vec3 v2;
    u8 unk3C[8];
    Vec3 v3;
    u8 unk50[8];
    Vec3 v4;
} Dest;

void fn_80081BB4(void) {
    extern u8 lbl_803E8F60[];
    extern u8 lbl_803C9750[];

    *(Vec3 *) (lbl_803E8F60 + 0x8) = *(Vec3 *) (lbl_803E8F60 + 0xB8);
    *(Vec3 *) (lbl_803E8F60 + 0x1C) = *(Vec3 *) (lbl_803E8F60 + 0xC4);
    *(Vec3 *) (lbl_803E8F60 + 0x30) = *(Vec3 *) (lbl_803E8F60 + 0xD0);
    *(Vec3 *) (lbl_803E8F60 + 0x44) = *(Vec3 *) (lbl_803E8F60 + 0xDC);
    *(Vec3 *) (lbl_803E8F60 + 0x58) = *(Vec3 *) (lbl_803C9750);
}
