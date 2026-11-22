/* MetroTRK Portable/main_TRK.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224DC8 to 0x80224E04, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

void TRK_main(void) {
    s32 TRKInitializeNub(void);
    void TRKNubWelcome(void);
    void TRKNubMainLoop(void);
    s32 TRKTerminateNub(void);
    extern s32 TRK_mainError_805700A0;

    TRK_mainError_805700A0 = TRKInitializeNub();
    if (TRK_mainError_805700A0 == 0) {
        TRKNubWelcome();
        TRKNubMainLoop();
    }
    TRK_mainError_805700A0 = TRKTerminateNub();
}

void TRKNubMainLoop(void);

s32 TRKInitializeNub(void);

s32 TRKTerminateNub(void);

void TRKNubWelcome(void);

s32 TRK_mainError_805700A0 = 0;
