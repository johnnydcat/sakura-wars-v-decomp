// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

typedef struct DstBlob80214264 {
    u8 head[0xE4];
    S3 src[4];
} DstBlob80214264;

DstBlob80214264 lbl_8040B3C0 = {1};

#pragma push
#pragma optimization_level 2
#pragma use_lmw_stmw on
void fn_80214264(void) {
    extern const S3 lbl_803C9750;
    DstBlob80214264 *d = &lbl_8040B3C0;
    *(S3 *)((u8 *)d + 8) = d->src[0];
    *(S3 *)((u8 *)d + 0x1C) = d->src[1];
    *(S3 *)((u8 *)d + 0x30) = d->src[2];
    *(S3 *)((u8 *)d + 0x44) = d->src[3];
    *(S3 *)((u8 *)d + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma pop
