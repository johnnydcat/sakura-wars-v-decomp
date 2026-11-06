// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct Src12 {
    s32 a;
    s32 b;
    s32 c;
} Src12;

typedef struct Dst28 {
    s32 a;
    s32 b;
    s32 c;
    s32 pad[4];
} Dst28;

typedef struct Tbl7 {
    u8 pad0[8];
    Dst28 dst[21];
    u8 pad1[0x6C];
    Src12 src[21];
} Tbl7;

#pragma use_lmw_stmw on
void fn_8017BE40(void) {
    extern u8 lbl_80403FD8[];

    M2C_FIELD(lbl_80403FD8, s32 *, 0x08) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2C0);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x0C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2C4);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x10) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2C8);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x24) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2CC);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x28) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2D0);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x2C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2D4);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x40) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2D8);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x44) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2DC);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x48) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2E0);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x5C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2E4);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x60) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2E8);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x64) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2EC);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x78) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2F0);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x7C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2F4);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x80) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2F8);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x94) = M2C_FIELD(lbl_80403FD8, s32 *, 0x2FC);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x98) = M2C_FIELD(lbl_80403FD8, s32 *, 0x300);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x9C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x304);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xB0) = M2C_FIELD(lbl_80403FD8, s32 *, 0x308);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xB4) = M2C_FIELD(lbl_80403FD8, s32 *, 0x30C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xB8) = M2C_FIELD(lbl_80403FD8, s32 *, 0x310);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xCC) = M2C_FIELD(lbl_80403FD8, s32 *, 0x314);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xD0) = M2C_FIELD(lbl_80403FD8, s32 *, 0x318);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xD4) = M2C_FIELD(lbl_80403FD8, s32 *, 0x31C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xE8) = M2C_FIELD(lbl_80403FD8, s32 *, 0x320);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xEC) = M2C_FIELD(lbl_80403FD8, s32 *, 0x324);
    M2C_FIELD(lbl_80403FD8, s32 *, 0xF0) = M2C_FIELD(lbl_80403FD8, s32 *, 0x328);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x104) = M2C_FIELD(lbl_80403FD8, s32 *, 0x32C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x108) = M2C_FIELD(lbl_80403FD8, s32 *, 0x330);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x10C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x334);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x120) = M2C_FIELD(lbl_80403FD8, s32 *, 0x338);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x124) = M2C_FIELD(lbl_80403FD8, s32 *, 0x33C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x128) = M2C_FIELD(lbl_80403FD8, s32 *, 0x340);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x13C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x344);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x140) = M2C_FIELD(lbl_80403FD8, s32 *, 0x348);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x144) = M2C_FIELD(lbl_80403FD8, s32 *, 0x34C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x158) = M2C_FIELD(lbl_80403FD8, s32 *, 0x350);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x15C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x354);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x160) = M2C_FIELD(lbl_80403FD8, s32 *, 0x358);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x174) = M2C_FIELD(lbl_80403FD8, s32 *, 0x35C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x178) = M2C_FIELD(lbl_80403FD8, s32 *, 0x360);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x17C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x364);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x190) = M2C_FIELD(lbl_80403FD8, s32 *, 0x368);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x194) = M2C_FIELD(lbl_80403FD8, s32 *, 0x36C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x198) = M2C_FIELD(lbl_80403FD8, s32 *, 0x370);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1AC) = M2C_FIELD(lbl_80403FD8, s32 *, 0x374);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1B0) = M2C_FIELD(lbl_80403FD8, s32 *, 0x378);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1B4) = M2C_FIELD(lbl_80403FD8, s32 *, 0x37C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1C8) = M2C_FIELD(lbl_80403FD8, s32 *, 0x380);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1CC) = M2C_FIELD(lbl_80403FD8, s32 *, 0x384);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1D0) = M2C_FIELD(lbl_80403FD8, s32 *, 0x388);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1E4) = M2C_FIELD(lbl_80403FD8, s32 *, 0x38C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1E8) = M2C_FIELD(lbl_80403FD8, s32 *, 0x390);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x1EC) = M2C_FIELD(lbl_80403FD8, s32 *, 0x394);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x200) = M2C_FIELD(lbl_80403FD8, s32 *, 0x398);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x204) = M2C_FIELD(lbl_80403FD8, s32 *, 0x39C);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x208) = M2C_FIELD(lbl_80403FD8, s32 *, 0x3A0);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x21C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x3A4);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x220) = M2C_FIELD(lbl_80403FD8, s32 *, 0x3A8);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x224) = M2C_FIELD(lbl_80403FD8, s32 *, 0x3AC);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x238) = M2C_FIELD(lbl_80403FD8, s32 *, 0x3B0);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x23C) = M2C_FIELD(lbl_80403FD8, s32 *, 0x3B4);
    M2C_FIELD(lbl_80403FD8, s32 *, 0x240) = M2C_FIELD(lbl_80403FD8, s32 *, 0x3B8);
}
#pragma use_lmw_stmw reset
