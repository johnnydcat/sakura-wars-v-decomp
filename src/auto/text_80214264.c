// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

__declspec(section ".data") u32 lbl_pre_8040B3C0 = 1;
__declspec(section ".data") s32 lbl_8040B3C0[1] = {1};
__declspec(section ".data") static u8 lbl_8040B424[0xE0] = {1};
__declspec(section ".data") static u8 lbl_8040B4A4[12] = {1};
__declspec(section ".data") static u8 lbl_8040B4B0[12] = {1};
__declspec(section ".data") static u8 lbl_8040B4BC[12] = {1};
__declspec(section ".data") static u8 lbl_8040B4C8[12] = {1};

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
