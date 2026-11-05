// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

static inline s32 SwapTag(s32 tag) {
    s32 v = tag;
    return __lwbrx(&v, 0);
}

void fn_80157B44(void) {
    extern struct { s32 unk0[4]; s32 tag; s32 unk14[2]; } lbl_80402800[];

    lbl_80402800[4].tag = SwapTag(0x41474741);
    lbl_80402800[5].tag = SwapTag(0x41474742);
    lbl_80402800[7].tag = SwapTag(0x41474741);
    lbl_80402800[8].tag = SwapTag(0x41474742);
    lbl_80402800[10].tag = SwapTag(0x41474252);
    lbl_80402800[11].tag = SwapTag(0x41474252);
    lbl_80402800[13].tag = SwapTag(0x4147424D);
    lbl_80402800[14].tag = SwapTag(0x41474252);
    lbl_80402800[15].tag = SwapTag(0x41474252);
    lbl_80402800[16].tag = SwapTag(0x41474252);
    lbl_80402800[17].tag = SwapTag(0x41474252);
    lbl_80402800[18].tag = SwapTag(0x41474252);
    lbl_80402800[19].tag = SwapTag(0x41474252);
    lbl_80402800[20].tag = SwapTag(0x41474252);
    lbl_80402800[21].tag = SwapTag(0x41474252);
    lbl_80402800[24].tag = SwapTag(0x41474252);
}
