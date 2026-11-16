// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

s32 lbl_8040B3C0[25] = {1};
static u8 jumptable_8040B424[0x7C] = {1};
#pragma push
#pragma sdata_threshold 0
static u8 lbl_8040B4A0[4] = {1};
#pragma pop
static u8 lbl_8040B4A4[12] = {1};
static u8 lbl_8040B4B0[12] = {1};
static u8 lbl_8040B4BC[12] = {1};
static u8 lbl_8040B4C8[12] = {1};

#pragma optimization_level 2
#pragma optimization_level 2
#pragma use_lmw_stmw on
void fn_80214264(void) {
    extern const S3 lbl_803C9750;
    S3 *d = (S3 *)lbl_8040B3C0;
    d[0].c = 0;
    *(S3 *)((u8 *)d + 8) = *(S3 *)lbl_8040B4A4;
    *(S3 *)((u8 *)d + 0x1C) = *(S3 *)lbl_8040B4B0;
    *(S3 *)((u8 *)d + 0x30) = *(S3 *)lbl_8040B4BC;
    *(S3 *)((u8 *)d + 0x44) = *(S3 *)lbl_8040B4C8;
    *(S3 *)((u8 *)d + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3198)(void) = (void (*)(void))fn_80214264;
#pragma force_active reset
