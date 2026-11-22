#ifndef CLS_S801B3068_H
#define CLS_S801B3068_H
/* S801B3068: first parameter of fn_801B3068 */
#define S801B3068_MEMBERS \
    u8 p0[0x10C]; \
    s32 f10C; \
    u8 p110[0x34]; \
    s32 f144; \
    s32 f148; \
    s32 f14C; \
    u8 p150[0x434]; \
    s32 f584; \
    f32 f588;
typedef struct S801B3068 { S801B3068_MEMBERS } S801B3068;
#endif
