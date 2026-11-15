// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { s32 x, y, z; } CopyVec3;

typedef struct {
    u8 pad[8];
    CopyVec3 v;
} Entry800828A8;

typedef struct {
    Entry800828A8 entries[5];
    u8 pad[0x44];
} Table800828A8;

static Table800828A8 lbl_803E90C0 = { { { { 1 } } } };
static CopyVec3 lbl_803E9168 = { 1, 1, 1 };
static CopyVec3 lbl_803E9174 = { 1, 1, 1 };
static CopyVec3 lbl_803E9180 = { 1, 1, 1 };
static CopyVec3 lbl_803E918C = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_800828A8(void) {
    extern const CopyVec3 lbl_803C9750;
    lbl_803E90C0.entries[0].v = lbl_803E9168;
    lbl_803E90C0.entries[1].v = lbl_803E9174;
    lbl_803E90C0.entries[2].v = lbl_803E9180;
    lbl_803E90C0.entries[3].v = lbl_803E918C;
    lbl_803E90C0.entries[4].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C8)(void) = (void (*)(void))fn_800828A8;
#pragma force_active reset
