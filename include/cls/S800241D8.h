#ifndef CLS_S800241D8_H
#define CLS_S800241D8_H
/* S800241D8: first parameter of fn_800241D8 */
#define S800241D8_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    u8 p24[0x4]; \
    void *f28; \
    s32 f2C; \
    u8 p30[0x4]; \
    s32 f34;
typedef struct S800241D8 { S800241D8_MEMBERS } S800241D8;
#endif
