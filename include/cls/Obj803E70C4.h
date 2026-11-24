#ifndef CLS_OBJ803E70C4_H
#define CLS_OBJ803E70C4_H
/* Obj803E70C4: vtable Obj803E70C4_vtbl (auto/text_8005FFA0.cpp); ctor/dtor Obj803E70C4_ctor */
#define Obj803E70C4_MEMBERS \
    f32 f0[4]; /* the position the collision queries copy in (auto/text_801C8D28.c) */ \
    f32 f10; \
    u8 p14[0xC]; \
    f32 f20; \
    u8 p24[0xC]; \
    s32 f30; \
    u8 p34[0xC]; \
    s32 f40; \
    struct Obj803E70C4 *f44; /* the previous node (Obj803E70B8_Append / Obj803E70B8_Remove) */ \
    struct Obj803E70C4 *f48; /* the next node */ \
    u8 f4C[0x20]; /* embedded 0x20-byte object: CollCalcBounds(&f4C, this) */ \
    void *f6C;
typedef struct Obj803E70C4 { Obj803E70C4_MEMBERS } Obj803E70C4;
/* Obj803E70B8: vtable Obj803E70B8_vtbl (auto/text_8005FFA0.cpp); ctor/dtor Obj803E70B8_ctor; alloc size 0xE4; base Obj803E70C4 */
#define Obj803E70B8_MEMBERS \
    Obj803E70C4_MEMBERS \
    struct Obj803E70C4 f70; /* embedded node: the list's terminator; f70.f44 = the last node appended (Obj803E70B8_Append) */ \
    void *fE0;
typedef struct Obj803E70B8 { Obj803E70B8_MEMBERS } Obj803E70B8;
/* SlgCollisionObj: vtable SlgCollisionObj_vtbl (auto/text_80174E00.c); ctor/dtor SlgCollisionObj_ctor, SlgCollisionObj_ctor2; base Obj803E70C4 */
#define Obj804038C0_MEMBERS \
    Obj803E70C4_MEMBERS \
    void *f70; \
    void *f74; \
    u32 f78; \
    s32 f7C; \
    s16 f80; \
    s16 f82; \
    s8 f84;
typedef struct SlgCollisionObj { Obj804038C0_MEMBERS } SlgCollisionObj;
#endif
