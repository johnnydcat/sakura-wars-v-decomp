#ifndef CLS_S800E1CC0_H
#define CLS_S800E1CC0_H
/* SysNowLoading: first parameter of SysNowLoading_Calc, SysNowLoading_BindTpl, SysNowLoading_Update, SysNowLoading_Draw, SysNowLoading_Exec */
#define S800E1CC0_MEMBERS \
    u32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    u32 f24; \
    s32 f28; \
    u8 f2C;
typedef struct SysNowLoading { S800E1CC0_MEMBERS } SysNowLoading;
#endif
