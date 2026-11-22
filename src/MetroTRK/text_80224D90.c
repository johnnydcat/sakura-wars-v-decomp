/* MetroTRK Processor/ppc/Generic/flush_cache.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224D90 to 0x80224DC8, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

/* TRK_flush_cache: asm in MetroTRK (Petari Processor/ppc/Generic/flush_cache.c, CC0) */
asm M2C_UNK fn_80224D90(void *, M2C_UNK) {
    nofralloc

    lis r5, 0xFFFF
    ori r5, r5, 0xFFF1
    and r5, r5, r3
    subf r3, r5, r3
    add r4, r4, r3

loop:
    dcbst 0, r5
    dcbf 0, r5
    sync
    icbi 0, r5
    addic r5, r5, 8
    addic. r4, r4, -8
    bge loop

    isync 
    blr
}

