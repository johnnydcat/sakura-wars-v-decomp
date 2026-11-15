// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } V3_1FE4FC;
typedef struct { u8 pad[8]; V3_1FE4FC v; } Ent_1FE4FC;
typedef struct { Ent_1FE4FC entries[5]; u8 pad[0x7C]; } Tbl_1FE4FC;
Tbl_1FE4FC lbl_80409D48 = { { { { 0 }, { 1, 1, 1 } } } };
V3_1FE4FC lbl_80409E28 = { 1, 1, 1 };
V3_1FE4FC lbl_80409E34 = { 1, 1, 1 };
V3_1FE4FC lbl_80409E40 = { 1, 1, 1 };
V3_1FE4FC lbl_80409E4C = { 1, 1, 1 };

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma push
#pragma pool_data on
void fn_801FE4FC(void) {
    extern const V3_1FE4FC lbl_803C9750;
    lbl_80409D48.entries[0].v = lbl_80409E28;
    lbl_80409D48.entries[1].v = lbl_80409E34;
    lbl_80409D48.entries[2].v = lbl_80409E40;
    lbl_80409D48.entries[3].v = lbl_80409E4C;
    lbl_80409D48.entries[4].v = lbl_803C9750;
}
#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3174)(void) = (void (*)(void))fn_801FE4FC;
#pragma force_active reset
