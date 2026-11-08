// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u32 unk0, unk4; Vec3 v; } Entry800842FC;
typedef struct { Entry800842FC e[9]; u32 pad; Vec3 source[4]; } Table800842FC;

#pragma use_lmw_stmw on
void fn_800842FC(void) {
    extern u8 lbl_803E9360[];
    extern u8 lbl_803C9750[];
    M2C_FIELD(lbl_803E9360, s32 *, 8) = M2C_FIELD(lbl_803E9360, s32 *, 0xB8);
    M2C_FIELD(lbl_803E9360, s32 *, 0xC) = M2C_FIELD(lbl_803E9360, s32 *, 0xBC);
    M2C_FIELD(lbl_803E9360, s32 *, 0x10) = M2C_FIELD(lbl_803E9360, s32 *, 0xC0);
    M2C_FIELD(lbl_803E9360, s32 *, 0x1C) = M2C_FIELD(lbl_803E9360, s32 *, 0xC4);
    M2C_FIELD(lbl_803E9360, s32 *, 0x20) = M2C_FIELD(lbl_803E9360, s32 *, 0xC8);
    M2C_FIELD(lbl_803E9360, s32 *, 0x24) = M2C_FIELD(lbl_803E9360, s32 *, 0xCC);
    M2C_FIELD(lbl_803E9360, s32 *, 0x30) = M2C_FIELD(lbl_803E9360, s32 *, 0xD0);
    M2C_FIELD(lbl_803E9360, s32 *, 0x34) = M2C_FIELD(lbl_803E9360, s32 *, 0xD4);
    M2C_FIELD(lbl_803E9360, s32 *, 0x38) = M2C_FIELD(lbl_803E9360, s32 *, 0xD8);
    M2C_FIELD(lbl_803E9360, s32 *, 0x44) = M2C_FIELD(lbl_803E9360, s32 *, 0xDC);
    M2C_FIELD(lbl_803E9360, s32 *, 0x48) = M2C_FIELD(lbl_803E9360, s32 *, 0xE0);
    M2C_FIELD(lbl_803E9360, s32 *, 0x4C) = M2C_FIELD(lbl_803E9360, s32 *, 0xE4);
    M2C_FIELD(lbl_803E9360, s32 *, 0x58) = M2C_FIELD(lbl_803C9750, s32 *, 0);
    M2C_FIELD(lbl_803E9360, s32 *, 0x5C) = M2C_FIELD(lbl_803C9750, s32 *, 4);
    M2C_FIELD(lbl_803E9360, s32 *, 0x60) = M2C_FIELD(lbl_803C9750, s32 *, 8);
}
#pragma use_lmw_stmw reset
