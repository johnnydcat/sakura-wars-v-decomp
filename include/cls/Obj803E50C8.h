#ifndef CLS_OBJ803E50C8_H
#define CLS_OBJ803E50C8_H
typedef struct Obj803E50A0_fC Obj803E50A0_fC;
#define Obj803E50A0_fC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u32 f1C; \
    struct T_8001A024_12 **f20; \
    u32 f24;
struct Obj803E50A0_fC { Obj803E50A0_fC_MEMBERS };
typedef struct Obj803E5138_f88 Obj803E5138_f88;
#define Obj803E5138_f88_MEMBERS \
    u8 p0[0x60]; \
    struct Obj803E5148 *f60; \
    u8 p64[0x8]; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x8]; \
    f32 f7C;
struct Obj803E5138_f88 { Obj803E5138_f88_MEMBERS };
typedef struct Obj803E5148_f10 Obj803E5148_f10;
#define Obj803E5148_f10_MEMBERS \
    u32 f0; \
    s32 f4; \
    u8 p8[0x20]; \
    s32 f28; \
    s32 f2C; \
    u32 f30; \
    struct T8001A504_a_2 * f34; \
    u8 p38[0x8]; \
    u32 f40; \
    s32 *f44;
struct Obj803E5148_f10 { Obj803E5148_f10_MEMBERS };
typedef struct Obj803E5160_fB8 Obj803E5160_fB8;
#define Obj803E5160_fB8_MEMBERS \
    u8 p0[0x78]; \
    f32 f78; \
    f32 f7C; \
    s32 f80; \
    u8 p84[0x10]; \
    s32 f94;
struct Obj803E5160_fB8 { Obj803E5160_fB8_MEMBERS };
typedef struct Obj803E5160_fBC Obj803E5160_fBC;
#define Obj803E5160_fBC_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    struct T_fn_80021654_f4C *f4C;
struct Obj803E5160_fBC { Obj803E5160_fBC_MEMBERS };
typedef struct Obj803E5160_f94 Obj803E5160_f94;
#define Obj803E5160_f94_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0xC]; \
    f32 f14; \
    u8 p18[0x40]; \
    s32 f58; \
    u8 p5C[0x10]; \
    s32 f6C; \
    u8 p70[0x10]; \
    s32 f80; \
    u8 p84[0x20]; \
    u32 fA4;
struct Obj803E5160_f94 { Obj803E5160_f94_MEMBERS };
typedef struct Obj803E5160_f58 Obj803E5160_f58;
#define Obj803E5160_f58_MEMBERS \
    u8 p0[0xC8]; \
    s32 fC8;
struct Obj803E5160_f58 { Obj803E5160_f58_MEMBERS };
/* Obj803E50C8: vtable lbl_803E50C8 (auto/text_8001A024.cpp); ctor/dtor fn_8001BAB4 */
#define Obj803E50C8_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct Obj803E50C8 { Obj803E50C8_MEMBERS } Obj803E50C8;
/* Obj803E50A0: vtable lbl_803E50A0 (auto/text_8001A024.cpp); ctor/dtor fn_8001A024, fn_8001A104; alloc size 0xD0; base Obj803E50C8 */
#define Obj803E50A0_MEMBERS \
    Obj803E50C8_MEMBERS \
    u32 f8; \
    struct Obj803E50A0_fC *fC; \
    s32 f10; \
    u8 p14[0x5C]; \
    struct Obj803E5148 *f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    void *f84; \
    f32 f88; \
    f32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    s32 fA4; \
    s32 fA8; \
    void * *fAC; \
    u32 fB0; \
    void *fB4; \
    s32 fB8; \
    s32 fBC; \
    f32 fC0; \
    f32 fC4; \
    s32 fC8; \
    s32 fCC;
typedef struct Obj803E50A0 { Obj803E50A0_MEMBERS } Obj803E50A0;
/* Obj803E5138: vtable lbl_803E5138 (auto/text_8001BB20.cpp); ctor/dtor fn_8001BB20, fn_8001BDDC; alloc size 0xB4; base Obj803E50C8 */
#define Obj803E5138_MEMBERS \
    Obj803E50C8_MEMBERS \
    u8 p8[0x60]; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    void *f78; \
    void *f7C; \
    s32 f80; \
    s32 f84; \
    struct Obj803E5138_f88 *f88; \
    struct Obj803E5148 *f8C; \
    struct Obj803E5148 *f90; \
    s32 f94; \
    void *f98; \
    u32 f9C; \
    f32 fA0; \
    s32 fA4; \
    s32 fA8; \
    u32 fAC; \
    s32 fB0;
typedef struct Obj803E5138 { Obj803E5138_MEMBERS } Obj803E5138;
/* Obj803E5148: vtable lbl_803E5148 (auto/text_8001E134.cpp); ctor/dtor fn_8001E1F0, fn_8001E2D0; alloc size 0x3C; base Obj803E50C8 */
#define Obj803E5148_MEMBERS \
    Obj803E50C8_MEMBERS \
    s32 f8; \
    struct Obj803E5148_fC *fC; \
    struct Obj803E5148_f10 *f10; \
    s32 f14; \
    s32 f18; \
    union { struct ScnPair *f1C; s32 f1C_s; }; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 * f2C; \
    u32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u32 f40;
typedef struct Obj803E5148 { Obj803E5148_MEMBERS } Obj803E5148;
/* Obj803E5160: vtable lbl_803E5160 (auto/text_8001E134.cpp); ctor/dtor fn_80020754, fn_80020964; alloc size 0xDC; base Obj803E50C8 */
#define Obj803E5160_MEMBERS \
    Obj803E50C8_MEMBERS \
    u8 p8[0x30]; \
    union { f32 f38; u32 f38_u; }; \
    union { f32 f3C; u32 f3C_u; }; \
    union { f32 f40; u32 f40_u; }; \
    union { f32 f44; u32 f44_u; }; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    struct Obj803E5160_f58 *f58; \
    s32 f5C; \
    void *f60; \
    s32 f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    s32 f84; \
    f32 f88; \
    s16 f8C; \
    s16 f8E; \
    u16 f90; \
    u8 p92[0x2]; \
    struct Obj803E5160_f94 *f94; \
    struct Obj803E5160 *f98; \
    struct Obj803E5160 *f9C; \
    struct Obj803E5160 *fA0; \
    struct Obj803E5160 *fA4; \
    struct Obj803E5160 *fA8; \
    f32 fAC; \
    f32 fB0; \
    u32 fB4; \
    struct Obj803E5160_fB8 *fB8; \
    struct Obj803E5160_fBC *fBC; \
    struct Obj803E5148 *fC0; \
    f32 fC4; \
    void *fC8; \
    s32 fCC; \
    s32 fD0; \
    void *fD4; \
    s16 fD8; \
    u16 fDA;
typedef struct Obj803E5160 { Obj803E5160_MEMBERS } Obj803E5160;
/* Obj803E5170: vtable lbl_803E5170 (auto/text_8001E134.cpp); ctor/dtor fn_80021E54, fn_80021EC0; base Obj803E50C8 */
#define Obj803E5170_MEMBERS \
    Obj803E50C8_MEMBERS \
    u8 *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
typedef struct Obj803E5170 { Obj803E5170_MEMBERS } Obj803E5170;
/* Obj803E51C0: vtable lbl_803E51C0 (auto/text_800233DC.cpp); ctor/dtor fn_800238DC, fn_8002393C; base Obj803E50C8 */
#define Obj803E51C0_MEMBERS \
    Obj803E50C8_MEMBERS \
    f32 f8; \
    f32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct Obj803E51C0 { Obj803E51C0_MEMBERS } Obj803E51C0;
/* Obj803E51D0: vtable lbl_803E51D0 (auto/text_80023EB4.c); ctor/dtor fn_80023EB4; alloc size 0x34; base Obj803E50C8 */
#define Obj803E51D0_MEMBERS \
    Obj803E50C8_MEMBERS \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30;
typedef struct Obj803E51D0 { Obj803E51D0_MEMBERS } Obj803E51D0;
#endif
