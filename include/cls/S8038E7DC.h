#ifndef CLS_S8038E7DC_H
#define CLS_S8038E7DC_H
/* S8038E7DC: first parameter of IzMotion_CountCommonNodes */
#define S8038E7DC_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    s16 f6; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x4]; \
    s16 f14; \
    s16 f16; \
    u8 p18[0x20]; \
    u64 *f38;
typedef struct S8038E7DC { S8038E7DC_MEMBERS } S8038E7DC;
#endif
