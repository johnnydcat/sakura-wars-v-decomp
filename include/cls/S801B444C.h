#ifndef CLS_S801B444C_H
#define CLS_S801B444C_H
/* S801B444C: first parameter of fn_801B444C */
#define S801B444C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x24]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    u8 pC8[0x19C]; \
    f32 f264; \
    u8 p268[0x34]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0x134]; \
    void *f3E0; \
    u8 p3E4[0x88]; \
    struct S801B444C *f46C;
typedef struct S801B444C { S801B444C_MEMBERS } S801B444C;
#endif
