/* MetroTRK Portable/nubinit.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225B60 to 0x80225CB0, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

#pragma pool_strings on

s32 TRKInitializeTarget(void);

s32 TRKInitializeIntDrivenUART(s32 arg0, s32 arg1, s32 *arg2);

M2C_UNK TRK_board_display(s32 arg0);

void InitializeProgramEndTrap(void);

s32 TRKInitializeEventQueue(void);

s32 TRKInitializeNub(void) {
    s32 TRKInitializeEndian(void);
    void InitializeProgramEndTrap(void);
    s32 TRKInitializeEventQueue(void);
    s32 TRKInitializeMessageBuffers(void);
    s32 TRKInitializeSerialHandler(void);
    s32 TRKInitializeTarget(void);
    s32 TRKInitializeIntDrivenUART(s32, s32, s32 *);
    void TRKTargetSetInputPendingPtr(s32);
    extern s32 gTRKInputPendingPtr;
    s32 err;
    s32 uartErr;

    err = TRKInitializeEndian();
    if (err == 0) {
        err = TRKInitializeEventQueue();
    }
    if (err == 0) {
        err = TRKInitializeMessageBuffers();
    }
    InitializeProgramEndTrap();
    if (err == 0) {
        err = TRKInitializeSerialHandler();
    }
    if (err == 0) {
        err = TRKInitializeTarget();
    }
    if (err == 0) {
        uartErr = TRKInitializeIntDrivenUART(1, 0, &gTRKInputPendingPtr);
        TRKTargetSetInputPendingPtr(gTRKInputPendingPtr);
        if (uartErr != 0) {
            err = uartErr;
        }
    }
    return err;
}

s32 TRKTerminateNub(void) {
    M2C_UNK fn_80225DF0();
    fn_80225DF0();
    return 0;
}

void TRKNubWelcome(void) {
    extern u8 lbl_803DFB10[16];
    M2C_UNK TRK_board_display(s32);

    TRK_board_display((s32) "MetroTRK for Revolution v0.4");
}

s32 TRKInitializeEndian(void) {
    extern s32 lbl_805700B8;
    u8 bytes[4];
    u32 value;
    s32 err;

    err = 0;
    lbl_805700B8 = 1;
    bytes[0] = 0x12;
    bytes[1] = 0x34;
    bytes[2] = 0x56;
    bytes[3] = 0x78;
    value = *(u32 *) bytes;
    if (value == 0x12345678) {
        lbl_805700B8 = 1;
    } else {
        if (value == 0x78563412) {
            lbl_805700B8 = 0;
        }
        if (value != 0x78563412) {
            err = 1;
        }
    }
    return err;
}

s32 TRKInitializeSerialHandler(void);

s32 fn_80225DF0(void);

s32 TRKInitializeMessageBuffers(void);

void TRKTargetSetInputPendingPtr(s32 arg0);

s32 lbl_805700B8 = 0;
