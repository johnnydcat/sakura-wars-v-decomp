#ifndef CLS_S8035F118_H
#define CLS_S8035F118_H
/* S8035F118: first parameter of HyCameraMotion_GetFrame */
#define S8035F118_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    f32 f3C[2]; /* with f44: a vector */ \
    f32 f44;
typedef struct S8035F118 { S8035F118_MEMBERS } S8035F118;
#endif
