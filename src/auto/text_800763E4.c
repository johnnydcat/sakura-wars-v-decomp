// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

static inline void copyS3(void *dst, const void *src) {
    *(S3 *)dst = *(const S3 *)src;
}

#pragma use_lmw_stmw on
void fn_800763E4(void) {
    extern s32 lbl_803E83F8[];
    extern const S3 lbl_803C9750;
    u8 *p = (u8 *)lbl_803E83F8;
    u8 *s1 = p + 0xE8;
    u8 *s2 = p + 0xF4;
    u8 *s3 = p + 0x100;
    u8 *s4 = p + 0x10C;

    *(S3 *)(p + 8) = *(S3 *)s1;
    *(S3 *)(p + 0x1C) = *(S3 *)s2;
    *(S3 *)(p + 0x30) = *(S3 *)s3;
    *(S3 *)(p + 0x44) = *(S3 *)s4;
    *(S3 *)(p + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
