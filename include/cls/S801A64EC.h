#ifndef CLS_S801A64EC_H
#define CLS_S801A64EC_H
/* S801A64EC: first parameter of fn_801A64EC */
#define S801A64EC_MEMBERS \
    u8 p0[0x76]; \
    s16 f76; \
    u8 p78[0x1C]; \
    s32 f94; \
    u8 p98[0x344]; \
    f32 f3DC; \
    u8 p3E0[0x74]; \
    u32 f454;
typedef struct S801A64EC { S801A64EC_MEMBERS } S801A64EC;
#endif
