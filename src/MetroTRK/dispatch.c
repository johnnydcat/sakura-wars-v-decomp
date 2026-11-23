/* MetroTRK Portable/dispatch.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225154 to 0x80225274, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;

s32 TRKDispatchMessage(TRKMessageBuffer *msg) {
    s32 TRK_SetBufferPosition(void *, u32);
    s32 TRK_DoConnect();
    s32 TRKDoDisconnect();
    s32 TRKDoReset();
    s32 TRKDoOverride();
    s32 TRKDoReadMemory();
    s32 TRKDoWriteMemory();
    s32 TRKDoReadRegisters();
    s32 TRKDoWriteRegisters();
    s32 TRKDoContinue();
    s32 TRKDoStep();
    s32 TRKDoStop();
    s32 TRKDoSetOption();
    s32 result = 0x500;

    TRK_SetBufferPosition(msg, 0);
    switch (*((u8 *)msg + 0x10)) {
    case 1:
        result = TRK_DoConnect(msg);
        break;
    case 2:
        result = TRKDoDisconnect(msg);
        break;
    case 3:
        result = TRKDoReset(msg);
        break;
    case 7:
        result = TRKDoOverride(msg);
        break;
    case 0x10:
        result = TRKDoReadMemory(msg);
        break;
    case 0x11:
        result = TRKDoWriteMemory(msg);
        break;
    case 0x12:
        result = TRKDoReadRegisters(msg);
        break;
    case 0x13:
        result = TRKDoWriteRegisters(msg);
        break;
    case 0x18:
        result = TRKDoContinue(msg);
        break;
    case 0x19:
        result = TRKDoStep(msg);
        break;
    case 0x1A:
        result = TRKDoStop(msg);
        break;
    case 0x17:
        result = TRKDoSetOption(msg);
        break;
    }
    return result;
}

s32 TRK_SetBufferPosition(void *arg0, u32 arg1);

s32 TRK_DoConnect(void);

s32 TRKDoDisconnect(void);

s32 TRKDoReset(void);

s32 TRKDoOverride(void);

s32 TRKDoReadMemory(void *arg0);

s32 TRKDoWriteMemory(void *arg0);
s32 TRKDoReadRegisters(void *arg0);

s32 TRKDoWriteRegisters(void *arg0);

s32 TRKDoContinue(void);

s32 TRKDoStep(void *arg0);

s32 TRKDoStop(void);

s32 TRKDoSetOption(void *arg0);

