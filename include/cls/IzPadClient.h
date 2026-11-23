#ifndef CLS_OBJ80439668_H
#define CLS_OBJ80439668_H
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
    u16 f70; \
    u16 f72; \
    u16 f74; \
    u16 f76; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u32 f84; \
    u8 p88[0x10]; \
    u16 f98; \
    u16 f9A; \
    u16 f9C; \
    u16 f9E; \
    u32 fA0; \
    u32 fA4; \
    u32 fA8; \
    u32 fAC; \
    u8 pB0[0x10]; \
    u16 fC0; \
    u16 fC2; \
    u16 fC4; \
    u16 fC6; \
    u32 fC8; \
    u32 fCC; \
    u32 fD0; \
    u32 fD4; \
    u8 pD8[0x10]; \
    u16 fE8; \
    u16 fEA; \
    u16 fEC; \
    u16 fEE; \
    u32 fF0; \
    u32 fF4; \
    u32 fF8; \
    u32 fFC; \
    u8 p100[0x10]; \
    u16 f110; \
    u16 f112; \
    u16 f114; \
    u16 f116; \
    u32 f118; \
    u32 f11C; \
    u32 f120; \
    u32 f124; \
    u8 p128[0x10]; \
    u16 f138; \
    u16 f13A; \
    u16 f13C; \
    u16 f13E; \
    u32 f140; \
    u32 f144; \
    u32 f148; \
    u32 f14C; \
    u8 p150[0x60]; \
    void *f1B0; \
    s32 f1B4;
typedef struct IzPadClient { Obj80439668_MEMBERS } IzPadClient;
/* Obj803DFCB0: vtable GnkPadClient_vtbl (auto/text_800147A0.c); ctor/dtor GnkPadClient_ctor, GnkPadClient_ctor2, GnkPadClient_dtor; alloc size 0x218; base IzPadClient */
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
    union { struct { s32 f1E8; s32 f1EC; }; u64 f1E8_64; /* fn_800152F4 */ }; \
    s16 f1F0[8]; /* axis values */ \
    s32 f200; \
    s32 f204; \
    f32 f208; \
    u8 *f20C; \
    s32 f210; \
    s32 f214;
typedef struct Obj803DFCB0 { Obj803DFCB0_MEMBERS } Obj803DFCB0;
#endif
