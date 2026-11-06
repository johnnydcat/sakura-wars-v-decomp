// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern u32 lbl_8050CE00[256];

static inline u32 SwapU32_80365A94(u32 v) {
    return __lwbrx(&v, 0);
}
