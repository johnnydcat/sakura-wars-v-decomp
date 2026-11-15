// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_80098794;
typedef struct { s32 a, b; V3_80098794 pos; } E_80098794;
typedef struct { E_80098794 entries[9]; u8 pad[0x4C]; } T_80098794;

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma scheduling 7400

T_80098794 lbl_803EAFC0;
V3_80098794 lbl_803EB0C0;
V3_80098794 lbl_803EB0CC;
V3_80098794 lbl_803EB0D8;
V3_80098794 lbl_803EB0E4;
V3_80098794 lbl_803EB0F0;
V3_80098794 lbl_803EB0FC;
V3_80098794 lbl_803EB108;
V3_80098794 lbl_803EB114;
extern const V3_80098794 lbl_803C9750;

void fn_80098794(void) {
    lbl_803EAFC0.entries[0].pos = lbl_803EB0C0;
    lbl_803EAFC0.entries[1].pos = lbl_803EB0CC;
    lbl_803EAFC0.entries[2].pos = lbl_803EB0D8;
    lbl_803EAFC0.entries[3].pos = lbl_803EB0E4;
    lbl_803EAFC0.entries[4].pos = lbl_803EB0F0;
    lbl_803EAFC0.entries[5].pos = lbl_803EB0FC;
    lbl_803EAFC0.entries[6].pos = lbl_803EB108;
    lbl_803EAFC0.entries[7].pos = lbl_803EB114;
    lbl_803EAFC0.entries[8].pos = lbl_803C9750;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
