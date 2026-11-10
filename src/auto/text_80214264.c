// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

s32 lbl_8040B3C0[25] = {1};
static u8 lbl_8040B424[0x80] = {1};
static S3 lbl_8040B4A4 = {1};
static S3 lbl_8040B4B0 = {1};
static S3 lbl_8040B4BC = {1};
static S3 lbl_8040B4C8 = {1};

#pragma push
#pragma optimization_level 2
#pragma use_lmw_stmw on
void fn_80214264(void) {
    extern s32 lbl_8040B3C0[];
    extern const S3 lbl_803C9750;
    S3 *base = (S3 *)lbl_8040B3C0;
    S3 *d = base;
    const S3 *src[4];
    src[0] = (const S3 *)((u8 *)base + 0xE4);
    src[1] = (const S3 *)((u8 *)base + 0xF0);
    src[2] = (const S3 *)((u8 *)base + 0xFC);
    src[3] = (const S3 *)((u8 *)base + 0x108);
    *(S3 *)((u8 *)d + 8) = *src[0];
    *(S3 *)((u8 *)d + 0x1C) = *src[1];
    *(S3 *)((u8 *)d + 0x30) = *src[2];
    *(S3 *)((u8 *)d + 0x44) = *src[3];
    *(S3 *)((u8 *)d + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma pop
