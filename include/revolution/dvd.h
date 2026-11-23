#ifndef REVOLUTION_DVD_H
#define REVOLUTION_DVD_H
/* Wii SDK DVD library: the error log record dvderror.c keeps and writes to /shared2/test2/dvderror.dat.
   Layout from SMGCommunity/Petari libs/RVL_SDK/include/revolution/dvd.h (CC0); this SDK stores the drive's
   control register in Petari's reserved1 word. */
#include "common.h"

typedef struct DVDCommandInfo {
    /* 0x00 */ u32 command;
    /* 0x04 */ u32 offset;
    /* 0x08 */ u32 length;
    /* 0x0C */ u32 intType;
    /* 0x10 */ u32 tick;
} DVDCommandInfo; /* size 0x14 */

typedef struct DVDErrorInfo {
    /* 0x00 */ char gameName[4];
    /* 0x04 */ u8 diskNumber;
    /* 0x05 */ u8 gameVersion;
    /* 0x06 */ u8 reserved0[2];
    /* 0x08 */ u32 error;
    /* 0x0C */ u32 dateTime;
    /* 0x10 */ u32 status;
    /* 0x14 */ u32 controlRegister;
    /* 0x18 */ u32 nextOffset;
    /* 0x1C */ DVDCommandInfo lastCommand[5];
} DVDErrorInfo; /* size 0x80 */

#endif
