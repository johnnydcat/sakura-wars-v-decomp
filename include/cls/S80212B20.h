#ifndef CLS_S80212B20_H
#define CLS_S80212B20_H
/* S80212B20: first parameter of AdvSound_PlaySe */
#define S80212B20_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xCC]; \
    s32 fD4;
typedef struct S80212B20 { S80212B20_MEMBERS } S80212B20;
#endif
