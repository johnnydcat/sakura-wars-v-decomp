#ifndef CLS_S801C19C8_H
#define CLS_S801C19C8_H
/* S801C19C8: first parameter of fn_801C19C8 */
#define S801C19C8_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0xDC]; \
    struct S801C19C8_f1A8 *f1A8; \
    u8 p1AC[0x8C]; \
    s32 f238;
typedef struct S801C19C8 { S801C19C8_MEMBERS } S801C19C8;
#endif
