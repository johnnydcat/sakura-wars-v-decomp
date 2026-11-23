#ifndef CLS_S8038D90C_H
#define CLS_S8038D90C_H
/* S8038D90C: first parameter of HyModelData_FixStrips, HyModelData_SetupObject */
#define S8038D90C_MEMBERS \
    u32 f0; \
    s16 f4; \
    s16 f6; \
    u16 *f8; \
    u8 *fC; \
    s32 f10; \
    s16 f14; \
    s16 f16; \
    s16 f18; \
    s16 f1A; \
    s16 f1C; \
    s16 f1E; \
    s16 *f20; \
    s16 *f24; \
    s16 *f28; \
    u8 p2C[0x4]; \
    s32 f30; \
    s32 f34; \
    void *f38;
typedef struct S8038D90C { S8038D90C_MEMBERS } S8038D90C;
#endif
