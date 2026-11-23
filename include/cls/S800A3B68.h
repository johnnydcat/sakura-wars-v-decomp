#ifndef CLS_S800A3B68_H
#define CLS_S800A3B68_H
/* S800A3B68: first parameter of ScrSystem_AddProcess, ScrSystem_FindProcess */
#define S800A3B68_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38;
typedef struct S800A3B68 { S800A3B68_MEMBERS } S800A3B68;
#endif
