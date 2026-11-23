#ifndef CLS_S80022C50_H
#define CLS_S80022C50_H
/* S80022C50: first parameter of AbkAction_RunDraw */
#define S80022C50_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x4]; \
    struct S80022C50 *f1C;
typedef struct S80022C50 { S80022C50_MEMBERS } S80022C50;
#endif
