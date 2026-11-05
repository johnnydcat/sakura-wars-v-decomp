// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

static inline u32 SwapU32(u32 v) {
    return __lwbrx(&v, 0);
}

void fn_801497E4(void) {
    extern u8 lbl_80401440[];
    u32 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v0 = 0x49454141; M2C_FIELD(lbl_80401440, u32 *, 0x8) = __lwbrx(&v0, 0);
    v1 = 0x41454141; M2C_FIELD(lbl_80401440, u32 *, 0x80) = __lwbrx(&v1, 0);
    v2 = 0x41524141; M2C_FIELD(lbl_80401440, u32 *, 0x88) = __lwbrx(&v2, 0);
    v3 = 0x42454141; M2C_FIELD(lbl_80401440, u32 *, 0xF8) = __lwbrx(&v3, 0);
    v4 = 0x42524141; M2C_FIELD(lbl_80401440, u32 *, 0x100) = __lwbrx(&v4, 0);
    v5 = 0x43454141; M2C_FIELD(lbl_80401440, u32 *, 0x170) = __lwbrx(&v5, 0);
    v6 = 0x43524141; M2C_FIELD(lbl_80401440, u32 *, 0x178) = __lwbrx(&v6, 0);
    v7 = 0x43484141; M2C_FIELD(lbl_80401440, u32 *, 0x180) = __lwbrx(&v7, 0);
    v8 = 0x44454141; M2C_FIELD(lbl_80401440, u32 *, 0x1E8) = __lwbrx(&v8, 0);
    v9 = 0x44524141; M2C_FIELD(lbl_80401440, u32 *, 0x1F0) = __lwbrx(&v9, 0);
    v10 = 0x45454141; M2C_FIELD(lbl_80401440, u32 *, 0x260) = __lwbrx(&v10, 0);
    v11 = 0x45524141; M2C_FIELD(lbl_80401440, u32 *, 0x268) = __lwbrx(&v11, 0);
    v12 = 0x45454141; M2C_FIELD(lbl_80401440, u32 *, 0x2D8) = __lwbrx(&v12, 0);
    v13 = 0x45524141; M2C_FIELD(lbl_80401440, u32 *, 0x2E0) = __lwbrx(&v13, 0);
    v14 = 0x47454141; M2C_FIELD(lbl_80401440, u32 *, 0x350) = __lwbrx(&v14, 0);
    v15 = 0x47524141; M2C_FIELD(lbl_80401440, u32 *, 0x358) = __lwbrx(&v15, 0);
    v16 = 0x49454141; M2C_FIELD(lbl_80401440, u32 *, 0x3C8) = __lwbrx(&v16, 0);
    v17 = 0x48454141; M2C_FIELD(lbl_80401440, u32 *, 0x440) = __lwbrx(&v17, 0);
    v18 = 0x48524141; M2C_FIELD(lbl_80401440, u32 *, 0x448) = __lwbrx(&v18, 0);
}
