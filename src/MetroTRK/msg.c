/* MetroTRK Portable/msg.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80226794 to 0x802267F8, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "MetroTRK/trk.h"

s32 TRK_WriteUARTN(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3);

s32 TRK_MessageSend(TRKBuffer *arg0) {
    M2C_UNK OSReport(const char *, ...);
    extern u16 lbl_805700C8;
    extern u8 lbl_8040C318[40];
    s32 err;

    if (lbl_805700C8 == 0) {
        lbl_805700C8 = 1;
    }
    arg0->packet.reply.sequence = lbl_805700C8++;
    err = ((s32 (*)(void *, s32)) TRK_WriteUARTN)(arg0->data, ((s32)arg0->length));
    if (err != 0) {
        ((s32 (*)(const char *, s32)) OSReport)("MetroTRK - TRK_WriteUARTN returned %ld\n", err);
    }
    return 0;
}

u16 lbl_805700C8 = 0;
