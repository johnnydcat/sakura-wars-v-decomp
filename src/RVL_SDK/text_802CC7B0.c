/* Functions from 0x802CC7B0 to 0x802CC9E0, a part of text_802CC7B0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "revolution/wpad.h"

extern WPADControlBlock *lbl_804A6CD0[4];

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

void WPADiClearMemBlock(s32 arg0) {
    WPADControlBlock *p = lbl_804A6CD0[arg0];

    p->unk_0x998 = 0;
    p->unk_0x99C = 0;
    p->unk_0x9A0 = 0;
    p->unk_0x9A4 = 0;
    p->unk_cb_0x9A8 = 0;
}

s32 WPADWriteExtReg(s32 chan, void *arg1, s32 arg2, s32 arg3, WPADCallback cb) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    WPADControlBlock *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = p->status;
    connected = p->handshakeFinished;
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = WPADiSendWriteData(&p->stdCmdQueue, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

s32 WPADReadExtReg(s32 chan, void *arg1, s32 arg2, s32 arg3, WPADCallback cb) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    WPADControlBlock *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = p->status;
    connected = p->handshakeFinished;
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = WPADiSendReadData(&p->stdCmdQueue, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

void DEBUGPrint(s32 arg0, ...) {

}

s32 WUDIsLinkedWBC(void) {
    extern s32 _linkedWBC;
    return _linkedWBC;
}

