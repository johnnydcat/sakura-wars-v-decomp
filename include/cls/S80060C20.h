#ifndef CLS_S80060C20_H
#define CLS_S80060C20_H
/* S80060C20: first parameter of fn_800617C8, fn_80061830 */
#define S80060C20_MEMBERS \
    u8 p0[0x70]; \
    f32 f70; \
    f32 f74; \
    u8 p78[0x4]; \
    s32 f7C; \
    void *f80; \
    s32 f84; \
    void *f88;
typedef struct S80060C20 { S80060C20_MEMBERS } S80060C20;
#endif
