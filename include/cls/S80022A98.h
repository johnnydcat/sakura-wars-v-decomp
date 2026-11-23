#ifndef CLS_S80022A98_H
#define CLS_S80022A98_H
/* S80022A98_fC: what S80022A98.fC points to */
#define S80022A98_fC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80022A98_fC { S80022A98_fC_MEMBERS } S80022A98_fC;
/* S80022A98: first parameter of AbkAction_SendMessage */
#define S80022A98_MEMBERS \
    u8 p0[0xC]; \
    struct S80022A98_fC *fC; \
    u8 p10[0xC]; \
    struct S80022A98 *f1C;
typedef struct S80022A98 { S80022A98_MEMBERS } S80022A98;
#endif
