#ifndef CLS_S8037686C_H
#define CLS_S8037686C_H
/* S8037686C: first parameter of IzVecDistance */
#define S8037686C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    f32 f20; \
    u8 p24[0x24]; \
    s32 f48; \
    u8 p4C[0x3AC]; \
    s32 f3F8; \
    u8 p3FC[0x58]; \
    void *f454;
typedef struct S8037686C { S8037686C_MEMBERS } S8037686C;
#endif
