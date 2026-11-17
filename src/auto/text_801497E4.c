// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

static inline u32 SwapU32(u32 v) {
 return __lwbrx(&v, 0);
}

typedef struct {
    u8 pad0[8];
    u32 a;
    u32 pad1;
    u32 b;
    u32 pad2;
    u32 c;
    u8 pad3[0x5C];
} Rec_801497E4;




#pragma push
#pragma scheduling 7400
#pragma optimization_level 3
#pragma push
#pragma scheduling 750
#pragma optimization_level 3
#pragma push
#pragma scheduling 7400
#pragma optimization_level 3
#pragma push
#pragma scheduling 750
#pragma optimization_level 3
#pragma push
#pragma scheduling 7400
#pragma optimization_level 3
#pragma push
#pragma scheduling 750
#pragma optimization_level 3
#pragma push
#pragma scheduling 7400
#pragma optimization_level 3
#pragma push
#pragma scheduling 750
#pragma optimization_level 3
#pragma opt_store_scheduling off
void fn_801497E4(void) {
    extern u8 lbl_80401440[];
    u32 first, second;

    M2C_FIELD(lbl_80401440, u32 *, 0x8) = SwapU32(0x49454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x80) = SwapU32(0x41454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x88) = SwapU32(0x41524141);
    M2C_FIELD(lbl_80401440, u32 *, 0xF8) = SwapU32(0x42454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x100) = SwapU32(0x42524141);
    M2C_FIELD(lbl_80401440, u32 *, 0x170) = SwapU32(0x43454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x178) = SwapU32(0x43524141);
    first = SwapU32(0x43484141);
    second = SwapU32(0x44454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x180) = first;
    M2C_FIELD(lbl_80401440, u32 *, 0x1E8) = second;
    M2C_FIELD(lbl_80401440, u32 *, 0x1F0) = SwapU32(0x44524141);
    M2C_FIELD(lbl_80401440, u32 *, 0x260) = SwapU32(0x45454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x268) = SwapU32(0x45524141);
    M2C_FIELD(lbl_80401440, u32 *, 0x2D8) = SwapU32(0x45454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x2E0) = SwapU32(0x45524141);
    M2C_FIELD(lbl_80401440, u32 *, 0x350) = SwapU32(0x47454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x358) = SwapU32(0x47524141);
    M2C_FIELD(lbl_80401440, u32 *, 0x3C8) = SwapU32(0x49454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x440) = SwapU32(0x48454141);
    M2C_FIELD(lbl_80401440, u32 *, 0x448) = SwapU32(0x48524141);
}
#pragma opt_store_scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
