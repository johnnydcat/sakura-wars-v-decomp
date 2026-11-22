/* MetroTRK Portable/mainloop.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224E04 to 0x80224EF0, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;

TRKMessageBuffer *TRKGetBuffer(u32 index);
s32 TRKDispatchMessage(TRKMessageBuffer *buf);
s32 TRKTargetSupportRequest(void);
s32 TRKGetNextEvent(void *arg0);
void TRKDestructEvent(void *arg0);
void TRKGetInput(void);
s32 TRKTargetContinue(void);
s32 TRKTargetInterrupt(s32 *arg0);
s32 TRKTargetStopped(void);

void TRKNubMainLoop(void)
{
    extern s32 gTRKInputPendingPtr;
    s32 event[3];
    s32 isShutdownRequested = 0;
    s32 isNewInput = 0;

    while (isShutdownRequested == 0) {
        if (TRKGetNextEvent(event) != 0) {
            isNewInput = 0;
            switch (event[0]) {
            case 2:
                TRKDispatchMessage(TRKGetBuffer(event[2]));
                break;
            case 1:
                isShutdownRequested = 1;
                break;
            case 3:
            case 4:
                TRKTargetInterrupt(event);
                break;
            case 5:
                TRKTargetSupportRequest();
                break;
            }
            TRKDestructEvent(event);
        } else if (isNewInput == 0 || *(u8 *)gTRKInputPendingPtr != 0) {
            isNewInput = 1;
            TRKGetInput();
        } else {
            if (TRKTargetStopped() == 0) {
                TRKTargetContinue();
            }
            isNewInput = 0;
        }
    }
}

