/* MetroTRK Portable/mainloop.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224E04 to 0x80224EF0, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"


#include "MetroTRK/trk.h"

TRKBuffer *TRKGetBuffer(u32 index);
s32 TRKDispatchMessage(TRKBuffer *buf);
s32 TRKTargetSupportRequest(void);
s32 TRKGetNextEvent(TRKEvent *event);
void TRKDestructEvent(TRKEvent *event);
void TRKGetInput(void);
s32 TRKTargetContinue(void);
s32 TRKTargetInterrupt(TRKEvent *event);
s32 TRKTargetStopped(void);

void TRKNubMainLoop(void)
{
    extern s32 gTRKInputPendingPtr;
    TRKEvent event;
    s32 isShutdownRequested = 0;
    s32 isNewInput = 0;

    while (isShutdownRequested == 0) {
        if (TRKGetNextEvent(&event) != 0) {
            isNewInput = 0;
            switch (event.eventType) {
            case 2:
                TRKDispatchMessage(TRKGetBuffer(event.msgBufID));
                break;
            case 1:
                isShutdownRequested = 1;
                break;
            case 3:
            case 4:
                TRKTargetInterrupt(&event);
                break;
            case 5:
                TRKTargetSupportRequest();
                break;
            }
            TRKDestructEvent(&event);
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

