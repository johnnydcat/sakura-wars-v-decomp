// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_800822A4(void) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
    } S3;
    extern S3 lbl_803E90B0;
    extern S3 lbl_803C9750;
    extern s32 lbl_803E9048[10];

    M2C_FIELD(lbl_803E9048, S3 *, 8) = lbl_803E90B0;
    M2C_FIELD(lbl_803E9048, S3 *, 0x1C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C4)(void) = (void (*)(void))fn_800822A4;
#pragma force_active reset
