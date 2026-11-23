#ifndef CLS_S802063A0_H
#define CLS_S802063A0_H
/* S802063A0: first parameter of AdvMessage_SetLipChara */
#define S802063A0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x104]; \
    s32 f10C;
typedef struct S802063A0 { S802063A0_MEMBERS } S802063A0;
#endif
