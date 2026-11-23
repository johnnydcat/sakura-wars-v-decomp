#ifndef CLS_S801B3040_H
#define CLS_S801B3040_H
#include "cls/Obj803E50C8.h"
/* S801B3040: first parameter of SlgUnitAbk_AttachToUnit */
#define S801B3040_MEMBERS \
    void *f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x8]; \
    union { \
        struct AbkPlayer f14;   /* the embedded animation object (vtable AbkPlayer_vtbl, ctor AbkPlayer_ctor) */ \
        struct { \
            u8 p14[0x8]; \
            u32 f1C; \
            u8 p20[0x28]; \
            struct S801A0C20 *f48; \
            u8 p4C[0x8]; \
            u32 f54; \
            u8 p58[0x4C]; \
            u32 fA4; \
            u8 pA8[0x4]; \
            u32 fAC; \
            u32 fB0; \
            u8 pB4[0x8]; \
            f32 fBC; \
            f32 fC0; \
            f32 fC4; \
            f32 fC8; \
            u8 pCC[0x18]; \
        }; \
    }; \
    u8 pE4[0x4]; \
    u32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    f32 fFC; \
    u8 p100[0x4]; \
    s32 f104; \
    u8 p108[0x8]; \
    s32 f110; \
    u8 f114[0x30]; \
    s32 f144; \
    s32 f148; \
    s32 f14C; \
    u8 p150[0xCC]; \
    struct Obj803EC3F8 *f21C;
typedef struct S801B3040 { S801B3040_MEMBERS } S801B3040;
#endif
