// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } Triple800954E0;
extern const Triple800954E0 lbl_803C9750;
extern u8 lbl_803EAA70[80];

void fn_800954E0(void) {
 M2C_FIELD(lbl_803EAA70, Triple800954E0 *, 0x44) = lbl_803C9750;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F0)(void) = fn_800954E0;
#pragma force_active reset
