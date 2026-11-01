// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma exceptions on

void fn_80215728(s32 arg0, M2C_UNK (*arg1)(s32, M2C_UNK), s32 arg2, s32 arg3) {
s32 var_r31 = arg0 + arg2 * arg3;
s32 var_r30 = arg3;
while (var_r30 != 0) {
var_r31 -= arg2;
arg1(var_r31, -1);
var_r30--;
}
}
