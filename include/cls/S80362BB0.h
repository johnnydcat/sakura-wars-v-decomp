#ifndef CLS_S80362BB0_H
#define CLS_S80362BB0_H
typedef struct S80362BB0_f120 S80362BB0_f120;
#define S80362BB0_f120_MEMBERS \
    f32 f0; /* colour */ \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u8 p14[0x8]; \
    union { u32 f1C; f32 f1C_f; }; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u32 f34; /* RGBA colour */ \
    f32 f38; \
    union { f32 f3C; u32 f3C_u; }; \
    u8 p40[0x2]; \
    u16 f42; \
    u8 f44; \
    u8 f45; \
    u8 f46; \
    u8 p47[0x5]; \
    union { u8 f4C; s8 f4C_s; }; \
    u8 f4D; \
    u8 p4E[0x2]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct S80362BB0_f120_f5C *f5C; \
    u8 p60[0xFC]; \
    f32 f15C; \
    f32 f160; \
    f32 f164; \
    f32 f168;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
typedef struct S80362BB0_f180 S80362BB0_f180;
#define S80362BB0_f180_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct S80362BB0_f180 { S80362BB0_f180_MEMBERS };
/* S80362BB0: first parameter of HyEnv_CommitAttr */
#define S80362BB0_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    f32 f2C[4]; /* vector (fn_801E61C4: IzVec_Copy before HyObject_DrawFxDir) */ \
    u8 p3C[0xB8]; \
    struct S80362BB0 *fF4; \
    u8 pF8[0x14]; \
    s32 f10C; \
    u8 p110[0x10]; \
    struct S80362BB0_f120 *f120; \
    s32 f124; \
    u8 p128[0x58]; \
    struct S80362BB0_f180 *f180;
typedef struct S80362BB0 { S80362BB0_MEMBERS } S80362BB0;
#endif
