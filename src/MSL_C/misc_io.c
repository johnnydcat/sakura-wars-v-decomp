/* MSL_C misc_io.c from the Skyward Sword decomp (zeldaret/ss, CC0): its code is the game's (0x802189FC-0x80218A0C,
   built with the MSL flags cflags_ss_msl). The game's names for its functions: */

#include "misc_io.h"
#include "abort_exit.h"
#include "ansi_files.h"

void __stdio_atexit(void) {
    __stdio_exit = __close_all;
}
