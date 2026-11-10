// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

typedef struct Src80214264 {
    s32 base[25];
    u8 pad[0x80];
    S3 src0;
    S3 src1;
    S3 src2;
    S3 src3;
} Src80214264;

Src80214264 lbl_8040B3C0 = {1};
u8 lbl_8040B424[0x80] = {1};
u8 lbl_8040B4A4[12] = {1};
u8 lbl_8040B4B0[12] = {1};
u8 lbl_8040B4BC[12] = {1};
u8 lbl_8040B4C8[12] = {1};

#pragma push
#pragma optimization_level 2
#pragma use_lmw_stmw on
void fn_80214264(void) {
    extern const S3 lbl_803C9750;
    S3 *d = (S3 *)lbl_8040B3C0.base;
    *(S3 *)((u8 *)d + 8) = lbl_8040B3C0.src0;
    *(S3 *)((u8 *)d + 0x1C) = lbl_8040B3C0.src1;
    *(S3 *)((u8 *)d + 0x30) = lbl_8040B3C0.src2;
    *(S3 *)((u8 *)d + 0x44) = lbl_8040B3C0.src3;
    *(S3 *)((u8 *)d + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma pop
