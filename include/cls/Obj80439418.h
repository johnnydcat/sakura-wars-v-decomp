#ifndef CLS_OBJ80439418_H
#define CLS_OBJ80439418_H
typedef struct Obj80439418_f0_f0 Obj80439418_f0_f0;
#define Obj80439418_f0_f0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80439418_f0_f0 { Obj80439418_f0_f0_MEMBERS };
typedef struct Obj80439418_f0 Obj80439418_f0;
#define Obj80439418_f0_MEMBERS \
    struct Obj80439418_f0_f0 *f0; \
    u32 f4;
struct Obj80439418_f0 { Obj80439418_f0_MEMBERS };
/* Obj80439418: vtable lbl_80439418 (auto/text_8037A0D0.cpp); ctor/dtor fn_8037A0D0, fn_8037A2E0; alloc size 0x10 */
#define Obj80439418_MEMBERS \
    union { struct Obj80439418_f0 *f0; struct Obj80439418 *f0_1; }; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    u8 p10[0x4]; \
    struct S800C35D4_owner *f14; /* 0x14..0x28: as auto/text_800C3114.cpp reads its scene list nodes through this type */ \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x4]; \
    struct Obj80439418 *f28; \
    u8 p2C[0x38]; \
    s32 f64;
typedef struct Obj80439418 { Obj80439418_MEMBERS } Obj80439418;
#endif
