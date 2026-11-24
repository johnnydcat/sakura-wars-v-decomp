#ifndef REVOLUTION_WUD_H
#define REVOLUTION_WUD_H
/* Wii SDK WUD library (Wii Remote device manager over the BT stack). Layouts after ogws
   include/revolution/WUD/WUD.h + WUDInternal.h (CC0), checked against this game's code. */
#include "common.h"
#include "revolution/os.h"

#define WUD_ADDR_LEN 6

#define WUD_OFFSETOF(type, member) ((u32)&((type *)0)->member)

typedef struct WUDDevInfo {
    /* 0x00 */ char devName[64];        /* SCDevInfo: the device's name ("Nintendo RVL-CNT-01") */
    /* 0x40 */ u8 devAddr[WUD_ADDR_LEN];
    /* 0x46 */ u8 linkKey[16];
    /* 0x56 */ u8 devHandle;
    /* 0x57 */ u8 subclass;
    /* 0x58 */ u8 appID;
    /* 0x59 */ u8 status;
    /* 0x5A */ s8 unk_0x5A;
    /* 0x5B */ u8 unk_0x5B;
    /* 0x5C */ u8 unk_0x5C;
    /* 0x5D */ u8 unk_0x5D;
    /* 0x5E */ u16 hhAttrMask;
} WUDDevInfo; /* size 0x60 */

typedef struct WUDDevInfoList {
    /* 0x0 */ WUDDevInfo *devInfo;
    /* 0x4 */ struct WUDDevInfoList *prev;  /* toward the newest entry */
    /* 0x8 */ struct WUDDevInfoList *next;  /* toward the oldest entry */
} WUDDevInfoList; /* size 0xC */

#define WUD_MAX_DEV_ENTRY_FOR_STD 10
#define WUD_MAX_DEV_ENTRY_FOR_SMP 6

typedef void *(*WUDAllocFunc)(u32 size);
typedef s32 (*WUDFreeFunc)(void *block);
typedef void (*WUDSyncDeviceCallback)(s32 result, s32 num);
typedef void (*WUDClearDeviceCallback)(s32 result);
typedef void (*WUDHidConnCallback)(u8 devHandle, u8 open);
typedef void (*WUDHidRecvCallback)(u8 devHandle, u8 *report, u16 len);

typedef struct WUDCB {
    /* 0x000 */ WUDSyncDeviceCallback syncStdCB;
    /* 0x004 */ WUDSyncDeviceCallback syncSmpCB;
    /* 0x008 */ WUDClearDeviceCallback clearDevCB;
    /* 0x00C */ u8 syncState;
    /* 0x00D */ u8 deleteState;
    /* 0x00E */ u8 linkKeyState;
    /* 0x00F */ u8 stackState;
    /* 0x010 */ u8 initState;
    /* 0x011 */ u8 shutdownState;
    /* 0x012 */ u8 devNums;
    /* 0x013 */ u8 devSmpNums;
    /* 0x014 */ WUDDevInfoList *smpListHead;
    /* 0x018 */ WUDDevInfoList *smpListTail;
    /* 0x01C */ WUDDevInfoList smpList[WUD_MAX_DEV_ENTRY_FOR_SMP];
    /* 0x064 */ WUDDevInfoList *stdListHead;
    /* 0x068 */ WUDDevInfoList *stdListTail;
    /* 0x06C */ WUDDevInfoList stdList[WUD_MAX_DEV_ENTRY_FOR_STD];
    /* 0x0E4 */ WUDDevInfo stdDevs[WUD_MAX_DEV_ENTRY_FOR_STD];
    /* 0x4A4 */ WUDDevInfo smpDevs[WUD_MAX_DEV_ENTRY_FOR_SMP];
    /* 0x6E4 */ u8 connectedNum;
    /* 0x6E5 */ u8 linkedNum;
    /* 0x6E6 */ u8 syncedNum;
    /* 0x6E7 */ u8 syncSkipChecks;
    /* 0x6E8 */ s8 syncLoopNum;
    /* 0x6E9 */ u8 syncType;
    /* 0x6EA */ u8 connectable;
    /* 0x6EB */ u8 discoverable;
    /* 0x6EC */ WUDHidRecvCallback hidRecvCB;
    /* 0x6F0 */ WUDHidConnCallback hidConnCB;
    /* 0x6F4 */ WUDAllocFunc allocFunc;
    /* 0x6F8 */ WUDFreeFunc freeFunc;
    /* 0x6FC */ u8 pairAddr[WUD_ADDR_LEN];
    /* 0x702 */ u8 hostAddr[WUD_ADDR_LEN];
    /* 0x708 */ s8 libStatus;
    /* 0x709 */ u8 serialPortStatus;
    /* 0x70A */ u8 pmID;
    /* 0x70B */ s8 syncRssi;
    /* 0x70C */ u8 pad_0x70C[4];
    /* 0x710 */ OSAlarm alarm;
    /* 0x740 */ u32 hhFlags;
    /* 0x744 */ u16 bufferStatus0;
    /* 0x746 */ u16 bufferStatus1;
    /* 0x748 */ s16 waitStartSearchFrames;
    /* 0x74A */ s16 waitIncomingFrames;
    /* 0x74C */ u8 pad_0x74C[4];
} WUDCB; /* size 0x750 */

/* the balance board record that WUD reads from and writes to offset 0x4AF18 of the Wii Fit save (0xA0 bytes,
   checksummed over its first 0x80 bytes); layout from this game's WUD code (devAddr, link key and name copies,
   the checksum memcpy at 0x80) */
typedef struct WUDWbcNandRec {
    /* 0x00 */ u8 devAddr[WUD_ADDR_LEN];
    /* 0x06 */ u8 linkKey[16];
    /* 0x16 */ char devName[64];
    /* 0x56 */ u8 pad56[0x2A];
    /* 0x80 */ u8 checksum[4];          /* additive checksum of the first 0x80 bytes (written with memcpy) */
    /* 0x84 */ u8 pad84[0x1C];
} WUDWbcNandRec; /* size 0xA0 */

#endif
