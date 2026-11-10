// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

typedef struct SrcBlob80214264 {
    u32 prefix;
    S3 src[4];
} SrcBlob80214264;

s32 lbl_8040B3C0[25] = {1};
static u8 lbl_8040B424[0x7C] = {1};
static SrcBlob80214264 lbl_8040B4E0 = {1, {{1,1,1},{1,1,1},{1,1,1},{1,1,1}}};

#pragma push
#pragma optimization_level 2
#pragma use_lmw_stmw on
void fn_80214264(void) {
    extern const S3 lbl_803C9750;
    S3 *d = (S3 *)lbl_8040B3C0;
    S3 *src = lbl_8040B4E0.src;
    *(S3 *)((u8 *)d + 8) = src[0];
    *(S3 *)((u8 *)d + 0x1C) = src[1];
    *(S3 *)((u8 *)d + 0x30) = src[2];
    *(S3 *)((u8 *)d + 0x44) = src[3];
    *(S3 *)((u8 *)d + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma pop
