#ifndef CLS_S8036A1C8_H
#define CLS_S8036A1C8_H
/* S8036A1C8: first parameter of HyLightMotion_GetFrame */
#define S8036A1C8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    f32 f3C[2]; /* with f44: a vector */ \
    f32 f44;
typedef struct S8036A1C8 { S8036A1C8_MEMBERS } S8036A1C8;
#endif
