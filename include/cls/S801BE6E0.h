#ifndef CLS_S801BE6E0_H
#define CLS_S801BE6E0_H
/* S801BE6E0: first parameter of fn_801BE6E0, fn_801BE754, fn_801C16CC */
#define S801BE6E0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x8]; \
    s32 f54; \
    u8 p58[0x14]; \
    s16 f6C; \
    u8 p6E[0x4]; \
    s16 f72; \
    u8 p74[0x38]; \
    s32 fAC; \
    u8 pB0[0x324]; \
    void *f3D4; \
    f32 f3D8; \
    f32 f3DC; \
    u8 p3E0[0x74]; \
    u32 f454; \
    s32 f458;
typedef struct S801BE6E0 { S801BE6E0_MEMBERS } S801BE6E0;
#endif
