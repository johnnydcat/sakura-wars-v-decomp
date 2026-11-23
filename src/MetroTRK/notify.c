/* MetroTRK Portable/notify.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225934 to 0x802259C4, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 TRKDoNotifyStopped(s32 arg0) {
    s32 TRK_RequestSend(s32, s32 *);
    s32 TRK_GetFreeBuffer(s32 *, s32 *);
    void TRK_ReleaseBuffer(s32);
    s32 TRKTargetAddStopInfo(s32);
    void TRKTargetAddExceptionInfo(s32);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;

    result = TRK_GetFreeBuffer(&spC, &sp8);
    if (result == 0) {
        if (arg0 == 0x90) {
            TRKTargetAddStopInfo(sp8);
        } else {
            TRKTargetAddExceptionInfo(sp8);
        }
        result = TRK_RequestSend(sp8, &sp10);
        if (result == 0) {
            TRK_ReleaseBuffer(sp10);
        }
        TRK_ReleaseBuffer(spC);
    }
    return result;
}

s32 TRK_RequestSend(s32 arg0,s32 *arg1);

s32 TRK_GetFreeBuffer(s32 *arg0, s32 *arg1);

void TRK_ReleaseBuffer(s32 arg0);

s32 TRKTargetAddStopInfo(s32 arg0);
void TRKTargetAddExceptionInfo(s32 arg0);

