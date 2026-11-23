#ifndef CLS_S801C8D28_H
#define CLS_S801C8D28_H
/* S801C8D28: first parameter of fn_801C8F18 */
#define S801C8D28_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x34]; \
    void *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u32 fB0; \
    u32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    u8 pC8[0x24]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x24]; \
    f32 f11C[2]; /* with f124: a vector (SlgUnit_UpdateTransform) */ \
    f32 f124; \
    u8 p128[0x28]; \
    f32 f150[3][4]; /* matrix */ \
    u8 p180[0x4]; \
    void *f184; \
    u8 p188[0xB0]; \
    struct S801A67E0_f238 *f238; /* the parameter block (cls/S801A67E0.h) */ \
    u8 p23C[0x8]; \
    f32 f244[4]; \
    f32 f254[4]; \
    f32 f264; \
    f32 f268; \
    f32 f26C; \
    f32 f270; \
    f32 f274; \
    f32 f278[4]; \
    f32 f288[4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    f32 f2AC[4]; \
    f32 f2BC; \
    f32 f2C0; \
    f32 f2C4; \
    f32 f2C8; \
    f32 f2CC[4]; \
    f32 f2DC; \
    f32 f2E0[4]; \
    f32 f2F0[4]; \
    f32 f300; \
    u8 p304[0x1C]; \
    s32 f320; \
    u8 p324[0x8]; \
    u8 f32C[0xC0]; /* embedded object (CollCalcBounds) */ \
    void *f3EC; \
    u8 p3F0[0x64]; \
    u32 f454; \
    u8 p458[0x14]; \
    struct S801C8D28 *f46C; /* the parent */ \
    s32 f470; \
    u8 p474[0x38]; \
    f32 f4AC[4];
typedef struct S801C8D28 { S801C8D28_MEMBERS } S801C8D28;
#endif
