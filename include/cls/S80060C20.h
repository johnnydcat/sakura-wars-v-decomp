#ifndef CLS_S80060C20_H
#define CLS_S80060C20_H
/* S80060C20: first parameter of CollResult_dtor, CollResult_FreeChain */
#define S80060C20_MEMBERS \
    union { \
        struct { f32 f0; f32 f4; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; }; \
        f32 f0_v[2][4]; /* capsule: its two points (IzVec_Sub(dir, &f0_v[1], &f0_v[0])) */ \
    }; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x8]; \
    s32 f30; \
    u8 p34[0x2C]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    struct S80060C20 *f78; \
    struct S80060C20 *f7C; \
    struct S80060C20 *f80; \
    s32 f84; \
    struct S80060C20 *f88;
typedef struct S80060C20 { S80060C20_MEMBERS } S80060C20;
#endif
