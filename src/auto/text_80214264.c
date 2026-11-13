// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

__declspec(section ".data") s32 lbl_8040B3C0[25] = {1};
__declspec(section ".data") static u8 lbl_8040B424[0x80] = {1};
__declspec(section ".data") static u32 src_a0 = 1;
__declspec(section ".data") static u32 src_a1 = 1;
__declspec(section ".data") static u32 src_a2 = 1;
__declspec(section ".data") static u32 src_b0 = 1;
__declspec(section ".data") static u32 src_b1 = 1;
__declspec(section ".data") static u32 src_b2 = 1;
__declspec(section ".data") static u32 src_c0 = 1;
__declspec(section ".data") static u32 src_c1 = 1;
__declspec(section ".data") static u32 src_c2 = 1;
__declspec(section ".data") static u32 src_d0 = 1;
__declspec(section ".data") static u32 src_d1 = 1;
__declspec(section ".data") static u32 src_d2 = 1;
#define lbl_8040B4A4 ((u8 *)&src_a0)
#define lbl_8040B4B0 ((u8 *)&src_b0)
#define lbl_8040B4BC ((u8 *)&src_c0)
#define lbl_8040B4C8 ((u8 *)&src_d0)

#pragma push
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
#pragma pop
