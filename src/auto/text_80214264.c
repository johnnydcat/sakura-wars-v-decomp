// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma global_optimizer off
void fn_80214264(void) {
extern s32 lbl_8040B3C0[];
extern const S3 lbl_803C9750;
S3 *a=(S3*)((u8*)lbl_8040B3C0+0xE4);
S3 *b=(S3*)((u8*)lbl_8040B3C0+0xF0);
S3 *c=(S3*)((u8*)lbl_8040B3C0+0xFC);
S3 *d=(S3*)((u8*)lbl_8040B3C0+0x108);
M2C_FIELD(lbl_8040B3C0,S3*,8)=*a;
M2C_FIELD(lbl_8040B3C0,S3*,0x1C)=*b;
M2C_FIELD(lbl_8040B3C0,S3*,0x30)=*c;
M2C_FIELD(lbl_8040B3C0,S3*,0x44)=*d;
M2C_FIELD(lbl_8040B3C0,S3*,0x58)=lbl_803C9750;
}
#pragma use_lmw_stmw reset
