// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

void fn_8007F3BC(void) {
    extern u8 lbl_803E8CC0[];
    extern u8 lbl_803C9750[];
    s32 *a = (s32 *) lbl_803E8CC0;
    s32 *b = (s32 *) lbl_803C9750;

    a[2] = a[36];
    a[3] = a[37];
    a[4] = a[38];
    a[7] = a[39];
    a[8] = a[40];
    a[9] = a[41];
    a[12] = a[42];
    a[13] = a[43];
    a[14] = a[44];
    a[17] = b[0];
    a[18] = b[1];
    a[19] = b[2];
}
