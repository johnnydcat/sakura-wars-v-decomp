#ifndef CLS_S80170570_H
#define CLS_S80170570_H
/* S80170570: first parameter of fn_80170570, fn_80171F90, fn_801720E0, fn_801732D0 */
#define S80170570_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x48]; \
    s32 f50; \
    void *f54; \
    void *f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    u8 p64[0x4]; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x8]; \
    f32 f7C;
typedef struct S80170570 { S80170570_MEMBERS } S80170570;
#endif
