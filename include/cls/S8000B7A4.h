#ifndef CLS_S8000B7A4_H
#define CLS_S8000B7A4_H
/* S8000B7A4: first parameter of fn_8000B7A4, fn_8000B860, fn_8000B914, fn_800D8148 */
#define S8000B7A4_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    u8 p7C[0x5C]; \
    s64 fD8;
typedef struct S8000B7A4 { S8000B7A4_MEMBERS } S8000B7A4;
#endif
