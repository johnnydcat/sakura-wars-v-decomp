#ifndef CLS_S801B447C_H
#define CLS_S801B447C_H
/* S801B447C: first parameter of fn_801B447C, SlgUnit_HelpMeCalc, fn_801CB5FC */
/* S801B447C_f240: a table: an 8-byte header, then the per-index model numbers */
typedef struct S801B447C_f240 { u8 p0[0x8]; u32 f8[1]; } S801B447C_f240;
#define S801B447C_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x38]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x174]; \
    struct S801B447C_f240 *f240; \
    u8 p244[0x20]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    u32 f454; \
    u8 p458[0x1C]; \
    f32 f474; \
    f32 f478; \
    f32 f47C; \
    f32 f480; \
    u32 f484; \
    u32 f488; \
    u32 f48C; \
    u32 f490;
typedef struct S801B447C { S801B447C_MEMBERS } S801B447C;
#endif
