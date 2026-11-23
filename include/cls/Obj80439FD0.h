#ifndef CLS_OBJ80439FD0_H
#define CLS_OBJ80439FD0_H
typedef struct S803B00B0 S803B00B0;
#define S803B00B0_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    u8 p20[0x140]; \
    s32 f160;
struct S803B00B0 { S803B00B0_MEMBERS };
/* Obj80439FD0: vtable MlSfdDraw_vtbl (auto/text_803B0058.cpp); ctor/dtor MlSfdDraw_ctor, fn_803B01F0 */
#define Obj80439FD0_MEMBERS \
    struct S803B00B0 *f0; \
    s32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    union { u32 f14; f32 f14_1; }; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    struct S80362BB0 *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    void *f48;
typedef struct Obj80439FD0 { Obj80439FD0_MEMBERS } Obj80439FD0;
/* Obj8043A020: vtable MlSfdPlayer_vtbl (auto/text_803B0BC0.cpp); ctor/dtor MlSfdPlayer_ctor, fn_803B0CB4; alloc size 0x1D0; base Obj80439FD0 */
#define Obj8043A020_MEMBERS \
    Obj80439FD0_MEMBERS \
    u8 p4C[0x4]; \
    void *f50; \
    u8 p54[0xC]; \
    void *f60; \
    u8 p64[0x4]; \
    struct S803B00B0 f68; /* embedded; f0 points at it */ \
    u8 p1CC[0x4];
typedef struct Obj8043A020 { Obj8043A020_MEMBERS } Obj8043A020;
#endif
