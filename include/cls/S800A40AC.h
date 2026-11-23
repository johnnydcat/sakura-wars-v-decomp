#ifndef CLS_S800A40AC_H
#define CLS_S800A40AC_H
/* S800A40AC: first parameter of ScrSystem_UnregisterModule */
#define S800A40AC_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x18]; \
    s32 f34;
typedef struct S800A40AC { S800A40AC_MEMBERS } S800A40AC;
#endif
