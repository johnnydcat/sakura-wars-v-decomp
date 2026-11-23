#ifndef CLS_S80061720_H
#define CLS_S80061720_H
/* S80061720: first parameter of CollResult_Init */
#define S80061720_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    u8 p74[0x4]; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88;
typedef struct S80061720 { S80061720_MEMBERS } S80061720;
#endif
