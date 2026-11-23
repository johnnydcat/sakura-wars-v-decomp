#ifndef CLS_S800A4098_H
#define CLS_S800A4098_H
/* S800A4098: first parameter of ScrSystem_RegisterModule */
#define S800A4098_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u8 p38[0x8]; \
    void *f40;
typedef struct S800A4098 { S800A4098_MEMBERS } S800A4098;
#endif
