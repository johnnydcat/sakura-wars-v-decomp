// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    s32 x;
    s32 y;
    s32 z;
} S3;

typedef struct {
    u8 pad[8];
    S3 v;
} Entry801D25BC;

typedef struct {
    Entry801D25BC entries[5];
    u8 pad[0xC4];
} Table801D25BC;

static Table801D25BC lbl_80407520 = { { { { 1 } } } };
static S3 lbl_80407648 = { 1, 1, 1 };
static S3 lbl_80407654 = { 1, 1, 1 };
static S3 lbl_80407660 = { 1, 1, 1 };
static S3 lbl_8040766C = { 1, 1, 1 };

#pragma use_lmw_stmw on
void fn_801D25BC(void) {
    extern const S3 lbl_803C9750;

    lbl_80407520.entries[0].v = lbl_80407648;
    lbl_80407520.entries[1].v = lbl_80407654;
    lbl_80407520.entries[2].v = lbl_80407660;
    lbl_80407520.entries[3].v = lbl_8040766C;
    lbl_80407520.entries[4].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3148)(void) = (void (*)(void))fn_801D25BC;
#pragma force_active reset
