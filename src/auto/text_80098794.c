// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 w[3]; } BteSrc3_98794;
typedef struct { u32 w[3]; u32 pad[2]; } BteDst5_98794;


#pragma use_lmw_stmw on
typedef struct { s32 x, y, z; } Vec3_80098794;
typedef struct { s32 a, b; Vec3_80098794 v; } Entry_80098794;
struct { Entry_80098794 e[9]; u8 pad[0x4C]; } lbl_803EAFC0x = {{{1}}};
static Vec3_80098794 lbl_803EB0C0 = {1, 1, 1};
static Vec3_80098794 lbl_803EB0CC = {1, 1, 1};
static Vec3_80098794 lbl_803EB0D8 = {1, 1, 1};
static Vec3_80098794 lbl_803EB0E4 = {1, 1, 1};
static Vec3_80098794 lbl_803EB0F0 = {1, 1, 1};
static Vec3_80098794 lbl_803EB0FC = {1, 1, 1};
static Vec3_80098794 lbl_803EB108 = {1, 1, 1};
static Vec3_80098794 lbl_803EB114 = {1, 1, 1};

void fn_80098794(void) {
    extern u8 lbl_803EAFC0[];
    extern u8 lbl_803C9750[];
    M2C_FIELD(lbl_803EAFC0, s32 *, 8) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x100);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xC) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x104);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x10) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x108);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x1C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x10C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x20) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x110);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x24) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x114);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x30) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x118);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x34) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x11C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x38) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x120);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x44) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x124);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x48) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x128);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x4C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x12C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x58) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x130);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x5C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x134);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x60) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x138);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x6C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x13C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x70) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x140);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x74) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x144);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x80) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x148);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x84) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x14C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x88) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x150);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x94) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x154);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x98) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x158);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0x9C) = M2C_FIELD(lbl_803EAFC0, s32 *, 0x15C);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xA8) = M2C_FIELD(lbl_803C9750, s32 *, 0);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xAC) = M2C_FIELD(lbl_803C9750, s32 *, 4);
    M2C_FIELD(lbl_803EAFC0, s32 *, 0xB0) = M2C_FIELD(lbl_803C9750, s32 *, 8);
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
