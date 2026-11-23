#ifndef REVOLUTION_ESP_H
#define REVOLUTION_ESP_H
/* Wii SDK ESP library (the ES title/ticket service client): the ticket view. Layout from SMGCommunity/Petari
   libs/RVL_SDK/include/revolution/esp.h (CC0; 4-byte packed, size 0xD8). */
#include "common.h"

typedef u32 ESId;
typedef u64 ESTitleId;
typedef u64 ESTicketId;
typedef u8 ESVersion;

/* a play-time/launch-count limit of a ticket */
typedef struct ESLpEntry {
    /* 0x0 */ u32 code;
    /* 0x4 */ u32 limit;
} ESLpEntry;

#pragma pack(push, 4)
typedef struct ESTicketView {
    /* 0x00 */ ESVersion version;
    /* 0x04 */ ESTicketId ticketID;
    /* 0x0C */ ESId devID;
    /* 0x10 */ ESTitleId titleID;
    /* 0x18 */ u8 sysAccessMask[2];
    /* 0x1A */ u16 ticketVer;
    /* 0x1C */ u32 accTitleID;
    /* 0x20 */ u32 accTitleMask;
    /* 0x24 */ u8 license;
    /* 0x25 */ u8 reserved[48];
    /* 0x55 */ u8 audit;
    /* 0x56 */ u8 cidxMask[64];
    /* 0x98 */ ESLpEntry limits[8];
} ESTicketView; /* size 0xD8 */
#pragma pack(pop)

#endif
