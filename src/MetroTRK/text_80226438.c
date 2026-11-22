/* MetroTRK Os/dolphin/targcont.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80226438 to 0x8022646C, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

M2C_UNK UnreserveEXI2Port(void);

s32 TRKTargetContinue(void) {
    M2C_UNK ReserveEXI2Port();
    M2C_UNK TRKSwapAndGo();
    M2C_UNK TRKTargetSetStopped(M2C_UNK);
    M2C_UNK UnreserveEXI2Port();
    TRKTargetSetStopped(0);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return 0;
}

M2C_UNK TRKSwapAndGo(void);

M2C_UNK TRKTargetSetStopped(s32 arg0);

