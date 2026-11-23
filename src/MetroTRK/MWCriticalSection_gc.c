/* MetroTRK gamedev utils/gc/MWCriticalSection_gc.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224B18 to 0x80224B54, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void MWInitializeCriticalSection(void *arg0) {

}

void MWEnterCriticalSection(s32 *arg0) {
    s32 OSDisableInterrupts();
    *arg0 = OSDisableInterrupts();
}

void MWExitCriticalSection(s32 *arg0) {
    M2C_UNK OSRestoreInterrupts(s32);
    OSRestoreInterrupts(*arg0);
}

