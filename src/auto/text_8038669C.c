// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void fn_8038669C(void)
{
  f32 fn_8039C854();
  extern f32 lbl_8056FAD0;
  float new_var;
  extern f32 lbl_80570AC8;
  extern f32 lbl_8057589C;
  new_var = lbl_8056FAD0 - fn_8039C854();
  lbl_80570AC8 = new_var * lbl_8057589C;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31EC)(void) = (void (*)(void))fn_8038669C;
#pragma force_active reset
