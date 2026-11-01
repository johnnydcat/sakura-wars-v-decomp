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
} Dest;

typedef struct {
    u8 unk00[0x90];
    Vec3 src[3];
} Src;

void fn_8007F3BC(void) {
    extern u8 lbl_803E8CC0[];
    extern u8 lbl_803C9750[];
    Vec3 *s0 = (Vec3 *) (lbl_803E8CC0 + 0x90);
    Vec3 *s1 = (Vec3 *) (lbl_803E8CC0 + 0x9C);
    Vec3 *s2 = (Vec3 *) (lbl_803E8CC0 + 0xA8);
    Vec3 *s3 = (Vec3 *) lbl_803C9750;

    *(Vec3 *) (lbl_803E8CC0 + 0x8) = *s0;
    *(Vec3 *) (lbl_803E8CC0 + 0x1C) = *s1;
    *(Vec3 *) (lbl_803E8CC0 + 0x30) = *s2;
    *(Vec3 *) (lbl_803E8CC0 + 0x44) = *s3;
}
