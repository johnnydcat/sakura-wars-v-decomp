// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

#pragma use_lmw_stmw on
void fn_800763E4(void) {
    extern s32 lbl_803E83F8[];
    extern const S3 lbl_803C9750;
    u8 *p = (u8 *)lbl_803E83F8;

    copyS3(p + 8, p + 0xE8);
    copyS3(p + 0x1C, p + 0xF4);
    copyS3(p + 0x30, p + 0x100);
    copyS3(p + 0x44, p + 0x10C);
    copyS3(p + 0x58, &lbl_803C9750);
}
#pragma use_lmw_stmw reset
