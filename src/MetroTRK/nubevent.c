/* MetroTRK Portable/nubevent.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x802259C4 to 0x80225B60, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "MetroTRK/trk.h"

#pragma pool_strings on

M2C_UNK TRK_memcpy(void *dest, const void *source, M2C_UNK n);

/* .bss 0x8044C578: the event queue */
TRKEventQueue lbl_8044C578 = {0}; /* gTRKEventQueue */

s32 TRKInitializeEventQueue(void) {

    lbl_8044C578.count = 0;
    lbl_8044C578.next = 0;
    lbl_8044C578.eventID = 0x100;
    return 0;
}

s32 TRKGetNextEvent(TRKEvent *arg0) {
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    s32 result = 0;

    if (lbl_8044C578.count > 0) {
        TRK_memcpy(arg0, &lbl_8044C578.events[lbl_8044C578.next], sizeof(TRKEvent));
        lbl_8044C578.count--;
        lbl_8044C578.next++;
        if (lbl_8044C578.next == 2) {
            lbl_8044C578.next = 0;
        }
        result = 1;
    }
    return result;
}

#pragma opt_common_subs off

s32 TRKPostEvent(TRKEvent *arg0) {
    M2C_UNK OSReport(const char *, ...);
    M2C_UNK TRK_memcpy(void *, const void *, M2C_UNK);
    extern char lbl_8040C290[];
    s32 result = 0;
    int off;

    if (lbl_8044C578.count == 2) {
        result = 0x100;
        ((s32 (*)(const char *)) OSReport)("MetroTRK - Event Queue full\n");
    } else {
        off = ((lbl_8044C578.next + lbl_8044C578.count) % 2) * sizeof(TRKEvent); /* #pragma opt_common_subs off: a byte offset, added twice */
        TRK_memcpy((u8 *)lbl_8044C578.events + off, arg0, sizeof(TRKEvent));
        ((TRKEvent *)((u8 *)lbl_8044C578.events + off))->eventID = lbl_8044C578.eventID;
        if (++lbl_8044C578.eventID < 0x100) {
            lbl_8044C578.eventID = 0x100;
        }
        lbl_8044C578.count++;
    }
    return result;
}

void TRKConstructEvent(TRKEvent *arg0, s32 arg1) {
    arg0->eventType = arg1;
    arg0->eventID = 0;
    arg0->msgBufID = -1;
}

void TRKDestructEvent(TRKEvent *arg0) {
    void TRK_ReleaseBuffer(s32);
    TRK_ReleaseBuffer(arg0->msgBufID);
}

void TRK_ReleaseBuffer(s32 arg0);

