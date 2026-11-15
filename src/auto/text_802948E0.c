// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern u8 lbl_80415930[16];
extern u8 lbl_80415940[16];
extern u8 lbl_80415950[16];
extern u8 lbl_80415960[16];
extern u8 lbl_80415970[16];
extern void *lbl_80570158;
extern void *lbl_8057015C;
extern void *lbl_80570160;
extern void *lbl_80570164;
extern void *lbl_80570168;

void fn_802948E0(void) {
    lbl_80570158 = lbl_80415970;
    lbl_8057015C = lbl_80415960;
    lbl_80570160 = lbl_80415950;
    lbl_80570164 = lbl_80415940;
    lbl_80570168 = lbl_80415930;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31A4)(void) = (void (*)(void))fn_802948E0;
#pragma force_active reset
