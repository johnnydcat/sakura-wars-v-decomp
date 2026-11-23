#ifndef CLS_S801C19C8_H
#define CLS_S801C19C8_H
/* S801C19C8_f238: the actor's parameter block (the object SlgUnit.f238 points to); here only its sound table */
typedef struct S801C19C8_f238_snd {
    s32 f0; /* sound id (< 0: none) */
    f32 f4; /* volume */
} S801C19C8_f238_snd;
typedef struct S801C19C8_f238 {
    u8 p0[0x60C];
    struct S801C19C8_f238_snd f60C[1]; /* indexed by the sound slot */
} S801C19C8_f238;
/* S801C19C8: first parameter of SlgUnit_Vibrate */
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
    struct S801C19C8_f238 *f238;
typedef struct S801C19C8 { S801C19C8_MEMBERS } S801C19C8;
#endif
