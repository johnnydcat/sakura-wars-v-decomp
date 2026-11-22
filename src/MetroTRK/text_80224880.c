/* MetroTRK Processor/ppc/Export/targsupp.s (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224880 to 0x802248A0, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* TRKAccessFile, TRKOpenFile, TRKCloseFile, TRKPositionFile: assembly in MetroTRK (Petari
   Processor/ppc/Export/targsupp.s, CC0, `twui r0,0`; mwcc spells it twi 31): a trap the debugger services */
#pragma force_active on
asm void fn_80224880(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

asm void fn_80224888(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

asm void fn_80224890(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

asm void fn_80224898(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

