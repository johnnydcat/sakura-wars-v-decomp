#ifndef CLS_S80226008_H
#define CLS_S80226008_H
/* S80226008: first parameter of TRK_MessageSend, TRKResetBuffer, TRK_SetBufferPosition, TRKDoReadMemory, TRKDoWriteMemory, TRKDoReadRegisters ... */
#define S80226008_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    u8 f10; \
    u8 p11[0x1]; \
    u16 f12; \
    u8 f14; \
    u8 p15[0x3]; \
    u16 f18; \
    u8 p1A[0x2]; \
    u32 f1C; \
    u32 f20;
typedef struct S80226008 { S80226008_MEMBERS } S80226008;
#endif
