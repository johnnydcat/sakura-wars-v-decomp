#ifndef CLS_OBJ80439668_H
#define CLS_OBJ80439668_H
/* Obj80439668_axis: one 0x28-byte analog axis of IzPadClient.f70 (IzPadAxis_Reset resets it, IzPadAxis_ToButtons turns it into
 * button bits, IzPadAxis_CalcFloat scales it; IzPadClient_GetAxisRaw / IzPadClient_GetAxis / IzPadClient_GetAxisRawF / IzPadClient_GetAxisF read the one IzPadClient_MapAxis picks) */
typedef struct Obj80439668_axis {
    s16 center;
    s16 deadZone;   /* |raw - center| <= deadZone: snaps to center */
    s16 hysteresis; /* the value follows raw only when they differ by more */
    s16 threshold;  /* |value - center| >= threshold: the button bits */
    union { u64 maskPos; u32 maskPos_w[2]; }; /* the bits for value - center > 0 */
    union { u64 maskNeg; u32 maskNeg_w[2]; }; /* the bits for value - center < 0 */
    s16 raw;
    s16 value;
    f32 rawScaled;  /* IzPadAxis_CalcFloat: raw and value scaled by the axis's lbl_803DA678 entry */
    f32 valueScaled;
    u8 p24[0x4];
} Obj80439668_axis;
/* IzPadClient: vtable IzPadClient_vtbl (auto/text_8037EDD0.cpp); ctor/dtor IzPadClient_ctor */
#define Obj80439668_MEMBERS \
    u32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    union { s32 f14; struct Elem118 * f14_p; }; \
    struct IzPadClient *f18; \
    struct IzPadClient *f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    union { u64 f48; u32 f48_w[2]; }; /* button masks; units test the low words (0x4C, 0x54) */ \
    union { u64 f50; u32 f50_w[2]; }; \
    u64 f58; \
    u64 f60; \
    u64 f68; \
    struct Obj80439668_axis f70[8]; /* the analog axes (IzPadClient_Update polls them; defaults lbl_803DA528) */ \
    void *f1B0; \
    s32 f1B4;
typedef struct IzPadClient { Obj80439668_MEMBERS } IzPadClient;
/* GnkPadClient: vtable GnkPadClient_vtbl (auto/text_800147A0.c); ctor/dtor GnkPadClient_ctor, GnkPadClient_ctor2, GnkPadClient_dtor; alloc size 0x218; base IzPadClient */
#define Obj803DFCB0_MEMBERS \
    Obj80439668_MEMBERS \
    u8 p1B8[0x4]; \
    s32 f1BC; \
    s32 f1C0; \
    u32 f1C4; \
    u32 f1C8; \
    u32 f1CC; \
    u32 f1D0; \
    s32 f1D4; \
    s32 f1D8; \
    s32 f1DC; \
    f32 f1E0; \
    u8 p1E4[0x4]; \
    union { struct { s32 f1E8; s32 f1EC; }; u64 f1E8_64; /* GnkPadClient_GetButtons */ }; \
    s16 f1F0[8]; /* axis values */ \
    s32 f200; \
    s32 f204; \
    f32 f208; \
    u8 *f20C; \
    s32 f210; \
    s32 f214;
typedef struct GnkPadClient { Obj803DFCB0_MEMBERS } GnkPadClient;
#endif
