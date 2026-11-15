// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

static inline s32 SwapTag(s32 tag) {
    s32 v = tag;
    return __lwbrx(&v, 0);
}

#pragma opt_propagation off
void fn_80157B44(void) {
    extern s32 lbl_80402800[];

    M2C_FIELD(lbl_80402800, u32 *, 0x80) = SwapTag(0x41474741);
    M2C_FIELD(lbl_80402800, u32 *, 0x9C) = SwapTag(0x41474742);
    M2C_FIELD(lbl_80402800, u32 *, 0xD4) = SwapTag(0x41474741);
    M2C_FIELD(lbl_80402800, u32 *, 0xF0) = SwapTag(0x41474742);
    M2C_FIELD(lbl_80402800, u32 *, 0x128) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x144) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x17C) = SwapTag(0x4147424D);
    M2C_FIELD(lbl_80402800, u32 *, 0x198) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x1B4) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x1D0) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x1EC) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x208) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x224) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x240) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x25C) = SwapTag(0x41474252);
    M2C_FIELD(lbl_80402800, u32 *, 0x2B0) = SwapTag(0x41474252);
}
#pragma opt_propagation reset
#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B3124)(void) = fn_80157B44;
#pragma force_active reset
