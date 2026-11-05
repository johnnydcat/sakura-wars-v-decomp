// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

static inline u32 SwapTag(u32 tag) {
    return __lwbrx(&tag, 0);
}

void fn_80157B44(void) {
    extern s32 lbl_80402800[];
    u32 sp44;
    u32 sp40;
    u32 sp3C;
    u32 sp38;
    u32 sp34;
    u32 sp30;
    u32 sp2C;
    u32 sp28;
    u32 sp24;
    u32 sp20;
    u32 sp1C;
    u32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;

    sp44 = 0x41474741;
    M2C_FIELD(lbl_80402800, u32 *, 0x80) = __lwbrx(&sp44, 0);
    sp40 = 0x41474742;
    M2C_FIELD(lbl_80402800, u32 *, 0x9C) = __lwbrx(&sp40, 0);
    sp3C = 0x41474741;
    M2C_FIELD(lbl_80402800, u32 *, 0xD4) = __lwbrx(&sp3C, 0);
    sp38 = 0x41474742;
    M2C_FIELD(lbl_80402800, u32 *, 0xF0) = __lwbrx(&sp38, 0);
    sp34 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x128) = __lwbrx(&sp34, 0);
    sp30 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x144) = __lwbrx(&sp30, 0);
    sp2C = 0x4147424D;
    M2C_FIELD(lbl_80402800, u32 *, 0x17C) = __lwbrx(&sp2C, 0);
    sp28 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x198) = __lwbrx(&sp28, 0);
    sp24 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x1B4) = __lwbrx(&sp24, 0);
    sp20 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x1D0) = __lwbrx(&sp20, 0);
    sp1C = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x1EC) = __lwbrx(&sp1C, 0);
    sp18 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x208) = __lwbrx(&sp18, 0);
    sp14 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x224) = __lwbrx(&sp14, 0);
    sp10 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x240) = __lwbrx(&sp10, 0);
    spC = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x25C) = __lwbrx(&spC, 0);
    sp8 = 0x41474252;
    M2C_FIELD(lbl_80402800, u32 *, 0x2B0) = __lwbrx(&sp8, 0);
}
