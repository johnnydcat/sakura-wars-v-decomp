#ifndef REVOLUTION_UUSB_H
#define REVOLUTION_UUSB_H
/* Wii SDK BTE (Broadcom stack) USB transport (uusb_ppc.c) and the GKI buffer types it uses. tUUSB_CB follows
   SMGCommunity/Petari src/RVL_SDK/bte/uusb_ppc.c (CC0; unidentified members keep its at_0x.. names); BT_HDR and
   BUFFER_Q are the stack's bt_types.h / gki.h records. */
#include "common.h"

/* a GKI buffer as the HCI layers pass it around: payload starts offset bytes after the header */
typedef struct BT_HDR {
    /* 0x0 */ u16 event;
    /* 0x2 */ u16 len;
    /* 0x4 */ u16 offset;
    /* 0x6 */ u16 layer_specific;
} BT_HDR;

typedef struct BUFFER_Q {
    /* 0x0 */ void *p_first;
    /* 0x4 */ void *p_last;
    /* 0x8 */ u16 count;
} BUFFER_Q; /* size 0xC */

typedef void (*tUUSB_CBACK)(s32 event, s8 status);

typedef struct tUUSB_CB {
    /* 0x00 */ s32 fd;
    /* 0x04 */ u8 pad0_[0xC];
    /* 0x10 */ u8 bulkEndpoint1;
    /* 0x11 */ u8 bulkEndpoint2;
    /* 0x12 */ u8 intrEndpoint1;
    /* 0x13 */ u8 at_0x13;
    /* 0x14 */ u32 vid;
    /* 0x18 */ u32 pid;
    /* 0x1C */ u8 cmd_buffer_pool;
    /* 0x1D */ u8 acl_buffer_pool;
    /* 0x1E */ u8 pad2_[2];
    /* 0x20 */ tUUSB_CBACK cback;
    /* 0x24 */ void *p_uusb_cfg;
    /* 0x28 */ u8 trace_state;
    /* 0x29 */ u8 state;
    /* 0x2A */ u8 pad4_[1];
    /* 0x2B */ u8 reading_intr_data;
    /* 0x2C */ BUFFER_Q bulk_buffer_q;
    /* 0x38 */ u8 at_0x38; /* bulk writes in flight */
    /* 0x3C */ BUFFER_Q intr_buffer_q;
    /* 0x48 */ u8 at_0x48; /* control writes in flight */
    /* 0x49 */ u8 pad8_[3];
} tUUSB_CB; /* size 0x4C */

#endif
