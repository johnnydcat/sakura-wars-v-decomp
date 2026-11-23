#ifndef CLS_S8036AFC8_H
#define CLS_S8036AFC8_H
/* S8036AFC8: first parameter of HyObject_GetNodeCount */
#define S8036AFC8_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    u8 p44[0x4]; \
    s32 f48; \
    f32 f4C; \
    u8 p50[0x18]; \
    f32 f68;
typedef struct S8036AFC8 { S8036AFC8_MEMBERS } S8036AFC8;
#endif
