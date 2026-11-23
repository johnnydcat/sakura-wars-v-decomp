#ifndef CLS_HYSYSPARAM_H
#define CLS_HYSYSPARAM_H
#include "common.h"
/* T_lbl_8043B210: the system parameter block gGnkSequenceParam (.bss, 0x60 bytes) that the Gnk init fills and passes to the
 * Hyuga system init (GnkMiyakoInit -> HySystem_Init). f0 is the frame interval (GnkSetFrameInterval GnkSetFrameInterval sets
 * f0 = n and f40 = 60 / n); the game advances its timers by (f32)f0 * f44 per update. */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
struct T_lbl_8043B210 {
    union { u32 f0; s32 f0_s; }; /* frame interval (1 = 60 Hz) */
    u16 f4; /* screen width (640) */
    u16 f6; /* screen height (480) */
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    u32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2C;
    u32 f30;
    u32 f34; /* Hyuga texture buffer size */
    u32 f38;
    u32 f3C;
    f32 f40; /* updates per second (60 / f0) */
    f32 f44; /* seconds per frame */
    f32 f48;
    f32 f4C;
    union { u32 f50; s32 f50_s; };
    union { u32 f54; s32 f54_s; };
    union { u32 f58; s32 f58_s; }; /* Hyuga system buffer */
    union { u32 f5C; s32 f5C_s; }; /* its size */
};
#endif
