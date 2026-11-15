// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_80098794;
typedef struct { s32 a, b; V3_80098794 pos; } E_80098794;
typedef struct { E_80098794 entries[9]; u8 pad[0x4C]; } T_80098794;

#pragma use_lmw_stmw on
#pragma opt_propagation off

T_80098794 lbl_803EAFC0;
V3_80098794 lbl_803EB0C0[8];
extern const V3_80098794 lbl_803C9750;

void fn_80098794(void) {
    s32 i;
    for (i = 0; i < 8; i++) lbl_803EAFC0.entries[i].pos = lbl_803EB0C0[i];
    lbl_803EAFC0.entries[8].pos = lbl_803C9750;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
