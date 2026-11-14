/* Wii SDK: 0x803030B0 to 0x80303100. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0);
   identical code here (every function in it matches). */
#include "revolution/dsp/dsp_debug.h"
#include <va_list.h>

void __DSP_debug_printf(char *pFormat, ...) {
    // oops. code was probably #ifdef'd out at some point
    va_list list;
}
