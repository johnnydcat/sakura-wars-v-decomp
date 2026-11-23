#ifndef CLS_S8037A748_H
#define CLS_S8037A748_H
/* S8037A748: first parameter of IzFileBase_HasRequest, IzFileBase_PopRequest, IzFileBase_Process, IzFileBase_OpenSync, IzFileBase_ReadSync */
#define S8037A748_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0xC]; \
    s16 f14; \
    u8 p16[0x2]; \
    struct S8037A748 *f18; \
    u8 p1C[0x18]; \
    s32 f34; \
    s32 f38; \
    s32 f3C[3]; /* the current 0xC-byte command head (StreamCmdHead) */ \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct S8037A748 { S8037A748_MEMBERS } S8037A748;
#endif
