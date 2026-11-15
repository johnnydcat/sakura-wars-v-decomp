// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_801ED024(void) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
    } S3;
    extern S3 lbl_80408940;
    extern S3 lbl_803C9750;
    extern s32 lbl_80408858[10];

    M2C_FIELD(lbl_80408858, S3 *, 8) = lbl_80408940;
    M2C_FIELD(lbl_80408858, S3 *, 0x1C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3168)(void) = (void (*)(void))fn_801ED024;
#pragma force_active reset
