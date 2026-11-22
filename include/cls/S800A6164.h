#ifndef CLS_S800A6164_H
#define CLS_S800A6164_H
/* S800A6164: first parameter of fn_800A6164 */
#define S800A6164_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    void *f18;
typedef struct S800A6164 { S800A6164_MEMBERS } S800A6164;
#endif
