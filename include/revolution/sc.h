#ifndef REVOLUTION_SC_H
#define REVOLUTION_SC_H
/* Wii SDK SC (system configuration): the Bluetooth device tables kept in SYSCONF (SCGet/SetBtDeviceInfoArray,
   SCGet/SetBtCmpDevInfoArray). SCDevInfo / SCBtDeviceInfo / SCBtDeviceInfoArray after doldecomp_ogws
   include/revolution/SC/scapi.h (CC0); SCBtCmpDevInfoSingle / SCBtCmpDevInfoArray after SMGCommunity_Petari
   libs/RVL_SDK/include/revolution/sc.h (CC0). Sizes checked against this game's WUD code (memset 0x461 / 0x205,
   0x46- and 0x56-byte strides). All byte-aligned. */
#include "common.h"

#define SC_MAX_DEV_ENTRY_FOR_STD 10
#define SC_MAX_DEV_ENTRY_FOR_SMP 6
#define SC_MAX_DEV_ENTRY (SC_MAX_DEV_ENTRY_FOR_STD + SC_MAX_DEV_ENTRY_FOR_SMP)

/* device configuration (0x40 bytes) */
typedef struct SCDevInfo {
    /* 0x00 */ char devName[20];      /* "Nintendo RVL-CNT-01", "Nintendo RVL-WBC-01" */
    /* 0x14 */ char at_0x14[1];       /* WUD keeps the balance board's 16-byte link key from here */
    /* 0x15 */ char UNK_0x15[0xB];
    /* 0x20 */ u8 linkKey[16];
    /* 0x30 */ char UNK_0x30[0x10];
} SCDevInfo;

/* one registered device (0x46 bytes) */
typedef struct SCBtDeviceInfo {
    /* 0x00 */ u8 addr[6];
    /* 0x06 */ SCDevInfo info;
} SCBtDeviceInfo;

/* SYSCONF BT.DINF (0x461 bytes). WUD treats devices[14] as the balance board record: it compares that
   record's name with "Nintendo RVL-WBC" and fills it from the Wii Fit save. */
typedef struct SCBtDeviceInfoArray {
    /* 0x000 */ u8 numRegist;
    union {
        struct {
            /* 0x001 */ SCBtDeviceInfo regist[SC_MAX_DEV_ENTRY_FOR_STD];
            /* 0x2BD */ SCBtDeviceInfo active[SC_MAX_DEV_ENTRY_FOR_SMP];
        };
        /* 0x001 */ SCBtDeviceInfo devices[SC_MAX_DEV_ENTRY];
    };
} SCBtDeviceInfoArray;

/* one simple-paired device (0x56 bytes) */
typedef struct SCBtCmpDevInfoSingle {
    /* 0x00 */ u8 bd_addr[6];
    /* 0x06 */ u8 bd_name[64];
    /* 0x46 */ u8 link_key[16];
} SCBtCmpDevInfoSingle;

/* SYSCONF BT.CDIF (0x205 bytes) */
typedef struct SCBtCmpDevInfoArray {
    /* 0x000 */ u8 num;
    /* 0x001 */ SCBtCmpDevInfoSingle info[SC_MAX_DEV_ENTRY_FOR_SMP];
} SCBtCmpDevInfoArray;

#endif
