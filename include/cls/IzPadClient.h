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
#ifdef TARGET_PC
    s16 rawPC;      /* PC: raw before IzPadAxis_ToButtons' dead zone (center when the axis is off); AmvPuppet_UpdatePad */
    u8 p26[0x2];
#else
    u8 p24[0x4];
#endif
} Obj80439668_axis;
/* PadChan8037: one 0x118-byte channel record of the pad server (four of them from 0x18; IzPadClient.f14_s->f18[f20] is the client's) */
typedef struct PadChan8037 {
    struct { u8 p0[0x2]; u8 f2; /* b6: connected */ u8 p3[0x5]; s32 f8; u8 pC[0x4]; } f0; /* sub-object (IzKPadSetDPD) */
    s64 f10; /* raw buttons */
    s16 f18[12]; /* raw axes */
    u8 f30[8]; /* axis present */
    u8 p38[0x10];
    s32 f48; /* channel age, compared with IzPadClient.f1B4 */
    s32 f4C;
    u8 p50[0x5C];
    u8 fAC; /* device type */
    u8 pAD[0x53];
    f32 f100; /* pointer x */
    f32 f104; /* pointer y */
    s32 f108; /* pointer valid */
    s32 f10C;
    s32 f110;
    u8 p114[0x4];
} PadChan8037;
/* Obj80439668_f14: the pad server (IzPadServer_Get), IzPadClient.f14_s */
typedef struct Obj80439668_f14 Obj80439668_f14;
#define Obj80439668_f14_MEMBERS \
    u8 p0[0x18]; \
    PadChan8037 f18[4]; \
    u8 p478[0x10]; \
    struct IzPadClient *f488;
struct Obj80439668_f14 { Obj80439668_f14_MEMBERS };
/* IzPadClient: vtable IzPadClient_vtbl (auto/text_8037EDD0.cpp); ctor/dtor IzPadClient_ctor */
#define Obj80439668_MEMBERS \
    u32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 *f10; \
    union { s32 f14; struct Obj80439668_f14 *f14_s; }; /* the pad server */ \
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
/* Obj803DFCB0_hist: GnkPadClient.f20C[i], one of the 3 axis-pair history buffers (GnkPadClient_SetupHistory: f0 = f204 vectors of 0x10 bytes) */
typedef struct Obj803DFCB0_hist {
    union { void *f0; struct Vec4_8003EB0C *f0_1; };
    s16 f4;
    s16 f6;
} Obj803DFCB0_hist;
/* Obj803DFCB0_frame: one 0x20-byte recorded pad frame (GnkPadClient_RecordFrame / GnkPadClient_PlaybackFrame) */
typedef struct Obj803DFCB0_frame {
    f32 f0; /* frames held */
    u32 f4;
    u64 f8; /* buttons */
    s16 f10[8]; /* raw axes */
} Obj803DFCB0_frame;
/* GnkPadClient: vtable GnkPadClient_vtbl (auto/text_800147A0.c); ctor/dtor GnkPadClient_ctor, GnkPadClient_ctor2, GnkPadClient_dtor; alloc size 0x218; base IzPadClient */
#define Obj803DFCB0_MEMBERS \
    Obj80439668_MEMBERS \
    u8 p1B8[0x4]; \
    s32 f1BC; \
    s32 f1C0; \
    struct Obj803DFCB0_frame *f1C4; /* record ring buffer: begin */ \
    struct Obj803DFCB0_frame *f1C8; /* end */ \
    struct Obj803DFCB0_frame *f1CC; /* head */ \
    struct Obj803DFCB0_frame *f1D0; /* tail */ \
    s32 f1D4; /* bytes used */ \
    struct Obj803DFCB0_frame *f1D8; /* playback: first */ \
    struct Obj803DFCB0_frame *f1DC; /* playback: last */ \
    f32 f1E0; \
    f32 f1E4; \
    union { struct { s32 f1E8; s32 f1EC; }; u64 f1E8_64; /* GnkPadClient_GetButtons */ }; \
    s16 f1F0[8]; /* axis values */ \
    s32 f200; \
    s32 f204; \
    f32 f208; \
    struct Obj803DFCB0_hist *f20C; /* 3 entries */ \
    s32 f210; \
    s32 f214;
typedef struct GnkPadClient { Obj803DFCB0_MEMBERS } GnkPadClient;
#endif
