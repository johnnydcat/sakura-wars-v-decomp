#ifndef CLS_S80175A60_H
#define CLS_S80175A60_H
/* S80175A60: first parameter of fn_80175A44, fn_80175A60, fn_80175BA8, fn_80175C1C, fn_80175CA0, fn_80175CB0 */
#define S80175A60_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x18]; \
    u8 *f20; \
    u8 p24[0xE4]; \
    s32 *f108; \
    u8 p10C[0x8]; \
    u8 *f114; \
    u8 p118[0x8]; \
    u32 f120;
typedef struct S80175A60 { S80175A60_MEMBERS } S80175A60;
#endif
