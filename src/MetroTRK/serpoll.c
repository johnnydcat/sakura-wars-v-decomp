/* MetroTRK Portable/serpoll.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225CB0 to 0x80225DF8, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 TRKPollUART(void);

s32 TRKReadUARTN(void *arg0, s32 arg1);

s32 TRKPostEvent(void *arg0);
void TRKConstructEvent(void *arg0, s32 arg1);

s32 TRKTestForPacket(void) {
    s32 TRK_GetFreeBuffer(s32 *, s32 *);
    void TRK_ReleaseBuffer(s32);
    s32 TRK_SetBufferPosition(void *, u32);
    s32 TRKAppendBuffer_ui8(s32, s32 *, s32);
    s32 data[0x220];
    s32 buf[0x10];
    s32 spC;
    s32 sp8;
    s32 id;

    if (TRKPollUART() <= 0) {
        return -1;
    }
    id = TRK_GetFreeBuffer(&spC, &sp8);
    TRK_SetBufferPosition((void *) sp8, 0);
    if (TRKReadUARTN(buf, 0x40) == 0) {
        TRKAppendBuffer_ui8(sp8, buf, 0x40);
        id = spC;
        if (buf[0] - 0x40 > 0) {
            if (TRKReadUARTN(data, buf[0] - 0x40) == 0) {
                TRKAppendBuffer_ui8(sp8, data, buf[0]);
            } else {
                TRK_ReleaseBuffer(id);
                id = -1;
            }
        }
    } else {
        TRK_ReleaseBuffer(id);
        id = -1;
    }
    return id;
}
void TRKGetInput(void) {
    s32 TRKTestForPacket();
    M2C_UNK TRKProcessInput();
    if (TRKTestForPacket() != -1) {
        TRKProcessInput();
    }
}

M2C_UNK TRKProcessInput(s32 arg0);
M2C_UNK TRKProcessInput(s32 arg0) {
    M2C_UNK TRKPostEvent(void *);
    void TRKConstructEvent(void *, s32);
    s32 buf[4];

    TRKConstructEvent(buf, 2);
    buf[2] = arg0;
    TRKPostEvent(buf);
}

s32 TRKInitializeSerialHandler(void) {
    return 0;
}

s32 TRKTerminateSerialHandler(void) {
    return 0;
}

s32 TRK_GetFreeBuffer(s32 *arg0, s32 *arg1);

void TRK_ReleaseBuffer(s32 arg0);

s32 TRK_SetBufferPosition(void *arg0, u32 arg1);

s32 TRKAppendBuffer_ui8(s32 arg0, s32 *arg1, M2C_UNK arg2);

void *gTRKInputPendingPtr = 0; /* serpoll.c */
