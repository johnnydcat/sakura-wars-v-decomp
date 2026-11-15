// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } V3_1FF768;
typedef struct { u8 pad[8]; V3_1FF768 v; } Ent_1FF768;
typedef struct { Ent_1FF768 entries[5]; u8 pad[0x44]; } Tbl_1FF768;
Tbl_1FF768 lbl_80409EC8 = { { { { 0 }, { 1, 1, 1 } } } };
V3_1FF768 lbl_80409F70 = { 1, 1, 1 };
V3_1FF768 lbl_80409F7C = { 1, 1, 1 };
V3_1FF768 lbl_80409F88 = { 1, 1, 1 };
V3_1FF768 lbl_80409F94 = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_801FF768(void) {
    extern const V3_1FF768 lbl_803C9750;
    lbl_80409EC8.entries[0].v = lbl_80409F70;
    lbl_80409EC8.entries[1].v = lbl_80409F7C;
    lbl_80409EC8.entries[2].v = lbl_80409F88;
    lbl_80409EC8.entries[3].v = lbl_80409F94;
    lbl_80409EC8.entries[4].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B317C)(void) = (void (*)(void))fn_801FF768;
#pragma force_active reset
