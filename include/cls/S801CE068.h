#ifndef CLS_S801CE068_H
#define CLS_S801CE068_H
/* S801CE068: first parameter of SlgMtxMakeTransRotScale */
#define S801CE068_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x4]; \
    u8 f20[0x8]; \
    f32 f28;
typedef struct S801CE068 { S801CE068_MEMBERS } S801CE068;
#endif
