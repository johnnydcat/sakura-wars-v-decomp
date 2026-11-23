#ifndef CLS_S80289F34_H
#define CLS_S80289F34_H
/* T_S80289F34_10: what S80289F34.f10 points to (struct conversion, step 5) */
#define T_S80289F34_10_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
typedef struct T_S80289F34_10 { T_S80289F34_10_MEMBERS } T_S80289F34_10;
/* S80289F34: first parameter of fn_80289F34, fn_8028C220, RFMAI_ReadWG */
#define S80289F34_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct T_S80289F34_10 *f10; \
    u8 p14[0xC]; \
    s32 f20;
typedef struct S80289F34 { S80289F34_MEMBERS } S80289F34;
#endif
