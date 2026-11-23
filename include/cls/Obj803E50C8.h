#ifndef CLS_OBJ803E50C8_H
#define CLS_OBJ803E50C8_H
/* Obj803E50A0_fC_ev: Obj803E50A0_fC.f20[i], an event passed to the Obj803E50A0.f84 callback */
typedef struct Obj803E50A0_fC_ev {
    f32 f0; /* time */
    s32 f4;
    s32 f8;
} Obj803E50A0_fC_ev;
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
    struct Obj803E50A0_fC_ev **f20; /* f1C events, sorted by time */ \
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
/* Obj803E5148_f10_link: Obj803E5148_f10.f34[j] (auto/text_8001A024.cpp fn_8001A504) */
typedef struct Obj803E5148_f10_link {
    u32 f0; /* flags: 1, 2 */
    s32 f4;
    s32 f8; /* node index */
} Obj803E5148_f10_link;
/* Obj803E5148_f18: Obj803E5148_f14_fB8.f18[i], the record Obj803E5148.f18 selects (fn_8001F8E8) */
typedef struct Obj803E5148_f18 {
    u32 f0; /* flags (4: scaled) */
    u32 f4; /* resource id (fn_800239E8) */
} Obj803E5148_f18;
/* Obj803E5148_f14_fB8: Obj803E5148_f14.fB8[i] */
typedef struct Obj803E5148_f14_fB8 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0xC];
    s32 f14;
    struct Obj803E5148_f18 **f18; /* f14 records */
} Obj803E5148_f14_fB8;
/* Obj803E5148_f14: an entry (node descriptor) of the ABDA data: Obj803E5148_f10.f44[i], selected by fn_8001F110 into
 * Obj803E5148.f14; Obj803E5160.f94 (merged: auto/text_8001E134.cpp's T_fn_8001F808_obj, the old Obj803E5160_f94) */
typedef struct Obj803E5148_f14 {
    u32 f0;
    s32 f4; /* id */
    s32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    s32 f44;
    s32 f48;
    f32 f4C; /* cull distances */
    f32 f50;
    f32 f54;
    s32 f58;
    u32 f5C;
    u32 f60;
    u32 f64;
    u32 f68;
    s32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    s32 f80;
    u32 f84; /* inline data from here (Obj803E5160.f68) */
    u32 **f88;
    u32 f8C;
    u32 **f90;
    u8 p94[0x8];
    u32 f9C;
    u32 **fA0;
    u32 fA4;
    u32 fA8;
    u32 fAC;
    u32 fB0;
    u32 fB4;
    struct Obj803E5148_f14_fB8 **fB8;
} Obj803E5148_f14;
typedef struct Obj803E5148_f10 Obj803E5148_f10;
#define Obj803E5148_f10_MEMBERS \
    u32 f0; \
    s32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    u32 f30; \
    struct Obj803E5148_f10_link **f34; /* f30 entries */ \
    s32 f38; \
    s32 f3C; \
    u32 f40; \
    struct Obj803E5148_f14 **f44; /* f40 entries */
struct Obj803E5148_f10 { Obj803E5148_f10_MEMBERS };
typedef struct Obj803E5160_fB8 Obj803E5160_fB8;
#define Obj803E5160_fB8_MEMBERS \
    u8 p0[0x68]; \
    void *f68; /* the resource bank (fn_800239E8) */ \
    u8 p6C[0xC]; \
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
typedef struct Obj803E5160_fC8 Obj803E5160_fC8;
#define Obj803E5160_fC8_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj803E5160_fC8 *f1C; /* next */
struct Obj803E5160_fC8 { Obj803E5160_fC8_MEMBERS };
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
/* Obj803E50A0_slot: Obj803E50A0.fB4[i], one per node */
typedef struct Obj803E50A0_slot {
    s32 f0; /* dirty */
    s32 f4; /* has matrix */
    f32 f8[3][4];
} Obj803E50A0_slot;
/* Obj803E50A0: vtable lbl_803E50A0 (auto/text_8001A024.cpp); ctor/dtor fn_8001A024, fn_8001A104; alloc size 0xD0; base Obj803E50C8 */
#define Obj803E50A0_MEMBERS \
    Obj803E50C8_MEMBERS \
    u32 f8; \
    struct Obj803E50A0_fC *fC; \
    s32 f10; \
    u8 p14[0x2C]; \
    f32 f40[3][4]; /* model matrix */ \
    struct Obj803E5148 *f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    void (*f84)(s32, s32, f32, s32); /* event callback */ \
    f32 f88; \
    f32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    s32 fA4; \
    s32 fA8; \
    struct Obj803E5138 **fAC; /* node table, fB0 entries */ \
    u32 fB0; \
    struct Obj803E50A0_slot *fB4; /* one slot per node */ \
    s32 fB8; \
    s32 fBC; \
    f32 fC0; \
    f32 fC4; \
    s32 fC8; \
    s32 fCC;
typedef struct Obj803E50A0 { Obj803E50A0_MEMBERS } Obj803E50A0;
/* Obj803E5138_fB0: Obj803E5138.fB0[i], one 12-byte record per child (fn_8001BB20, fn_8001DC68) */
typedef struct Obj803E5138_fB0 {
    u32 f0;
    u32 f4;
    s8 f8;
    s8 f9;
    u8 fA; /* flags */
} Obj803E5138_fB0;
/* Obj803E5138: vtable lbl_803E5138 (auto/text_8001BB20.cpp); ctor/dtor fn_8001BB20, fn_8001BDDC; alloc size 0xB4; base Obj803E50C8 */
#define Obj803E5138_MEMBERS \
    Obj803E50C8_MEMBERS \
    f32 f8[3][4]; /* node matrix */ \
    f32 f38[3][4]; /* world matrix */ \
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
    struct Obj803E5148_f10 *f90; /* the node's descriptor (f8C->f10 when created) */ \
    s32 f94; \
    struct Obj803E5160 **f98; /* fAC child objects */ \
    u32 f9C; \
    f32 fA0; \
    f32 *fA4; /* fAC times */ \
    void **fA8; /* fAC entries */ \
    u32 fAC; \
    struct Obj803E5138_fB0 *fB0; /* fAC entries */
typedef struct Obj803E5138 { Obj803E5138_MEMBERS } Obj803E5138;
/* Obj803E5148: vtable lbl_803E5148 (auto/text_8001E134.cpp); ctor/dtor fn_8001E1F0, fn_8001E2D0; alloc size 0x3C; base Obj803E50C8 */
#define Obj803E5148_MEMBERS \
    Obj803E50C8_MEMBERS \
    s32 f8; \
    struct Obj803E5148_fC *fC; \
    struct Obj803E5148_f10 *f10; \
    union { s32 f14; struct Obj803E5148_f14 *f14_p; }; /* the current entry (f10->f44[i], fn_8001F110) */ \
    union { s32 f18; struct Obj803E5148_f18 *f18_p; }; /* the selected record (f14_p->fB8[i]->f18[j], fn_8001F8E8) */ \
    union { struct ScnPair *f1C; s32 f1C_s; void **f1C_v; }; /* f1C_v: f30 objects (fn_8001FB40) */ \
    s32 *f20; /* f30 entries each */ \
    s32 *f24; \
    s32 *f28; \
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
    f32 f8[3][4]; /* the object's matrix */ \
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
    struct Obj803E51D0 *f60; \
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
    struct Obj803E5148_f14 *f94; /* the node's entry (Obj803E5148.f14 when created) */ \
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
    struct Obj803E5160_fC8 *fC8; /* list of created objects (DelObj4), linked through f1C */ \
    s32 fCC; \
    s32 fD0; \
    void *fD4; \
    s16 fD8; \
    u16 fDA;
typedef struct Obj803E5160 { Obj803E5160_MEMBERS } Obj803E5160;
/* Obj803E5170_joint: one 0x6C-byte joint set of Obj803E5170.f8 (auto/text_80022370.cpp) */
typedef struct Obj803E5170_joint {
    void *f0;
    void *f4[8];
    s32 f24;
    s32 f28;
    s32 f2C[8];
    s32 f4C[8];
} Obj803E5170_joint;
/* Obj803E5170: vtable lbl_803E5170 (auto/text_8001E134.cpp); ctor/dtor fn_80021E54, fn_80021EC0; base Obj803E50C8 */
#define Obj803E5170_MEMBERS \
    Obj803E50C8_MEMBERS \
    struct Obj803E5170_joint *f8; /* table of f10 joint sets */ \
    struct Obj803E5170_joint *fC; /* the current set */ \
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
/* Obj803E51D0_f8: what Obj803E51D0.f8 points to (the animation object fn_8036FD00 / fn_8036FD1C / fn_8036FDD4 take) */
typedef struct Obj803E51D0_f8 {
    u8 p0[0x58];
    s32 f58;
    u8 f5C[0x18];
    s32 f74;
} Obj803E51D0_f8;
/* Obj803E51D0: vtable lbl_803E51D0 (auto/text_80023EB4.c); ctor/dtor fn_80023EB4; alloc size 0x34; base Obj803E50C8 */
#define Obj803E51D0_MEMBERS \
    Obj803E50C8_MEMBERS \
    union { s32 f8; struct Obj803E51D0_f8 *f8_p; }; \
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
