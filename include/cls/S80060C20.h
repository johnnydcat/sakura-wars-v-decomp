#ifndef CLS_S80060C20_H
#define CLS_S80060C20_H
/* S80060C20: first parameter of fn_800617C8, fn_80061830 */
#define S80060C20_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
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
    void *f78; \
    struct S80060C20_f7C *f7C; \
    struct S80060C20 *f80; \
    s32 f84; \
    void *f88;
typedef struct S80060C20 { S80060C20_MEMBERS } S80060C20;
/* S80060C20_f7C: object pointed to by S80060C20.f7C (pointee struct, s52) */
#define S80060C20_f7C_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
typedef struct S80060C20_f7C { S80060C20_f7C_MEMBERS } S80060C20_f7C;
#endif
