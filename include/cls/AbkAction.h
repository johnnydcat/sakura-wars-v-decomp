#ifndef CLS_OBJ803E5180_H
#define CLS_OBJ803E5180_H
/* AbkAction: vtable AbkAction_vtbl (auto/text_80022978.cpp); ctor/dtor AbkAction_dtor */
#define Obj803E5180_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct AbkAction { Obj803E5180_MEMBERS } AbkAction;
/* ColF_8003E18C: a colour as four floats (the AbkAction colour tracks: fn_8003AC5C / fn_8003E18C interpolate it and
   pack it to RGBA8; the resource's base colour is the first one of T_Obj803E5BE0_28 / T_Obj803E5C58_28) */
typedef struct ColF_8003E18C { f32 r, g, b, a; } ColF_8003E18C;
/* S80022E70: an AbkAction-family object as the shared helpers see it: f14 flags (fn_80022E60 sets / fn_80022E70
   tests bit 0x20), f1C the next object of the parent's chain (AbkAction711.f1C / .f30 walk it) */
typedef struct S80022E70 {
    u8 p0[0x14];
    s32 f14;
    u8 p18[0x4];
    struct S80022E70 *f1C;
} S80022E70;
/* T_Obj803E51E0_2C: what AbkAction605.f2C points to (struct conversion, step 5) */
#define T_Obj803E51E0_2C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    u32 f10; \
    union { struct { u32 *f14; u32 *f18; u32 *f1C; u32 *f20; }; u32 *f14_a[4]; }; /* the 4 channels' key tracks */ \
    u32 f24; \
    u32 f28;
/* Obj803E51E0_ch: one 0x24-byte animation channel of AbkAction605 (0x54 + i * 0x24) */
typedef struct Obj803E51E0_ch {
    f32 f0;   /* current value */
    f32 f4;   /* key value */
    f32 f8;   /* next key value */
    f32 fC;   /* rate */
    u32 f10;  /* key index */
    f32 *f14; /* key data */
    f32 f18;
    f32 f1C;
    s32 f20;
} Obj803E51E0_ch;
typedef struct T_Obj803E51E0_2C { T_Obj803E51E0_2C_MEMBERS } T_Obj803E51E0_2C;
/* AbkAction605: vtable AbkAction605_vtbl (auto/text_80024224.cpp); ctor/dtor AbkAction605_ctor, AbkAction605_dtor; alloc size 0xE4; base AbkAction */
#define Obj803E51E0_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0x24]; \
    struct T_Obj803E51E0_2C *f2C; \
    s32 f30; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 *f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    union { struct { f32 f54; u8 p58[0x20]; f32 f78; u8 p7C[0x20]; f32 f9C; u8 pA0[0x20]; f32 fC0; }; Obj803E51E0_ch f54_ch[4]; };
typedef struct AbkAction605 { Obj803E51E0_MEMBERS } AbkAction605;
/* T_Obj803E5260_2C: what AbkAction122.f2C points to (struct conversion, step 5) */
#define T_Obj803E5260_2C_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    f32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    f32 f28; \
    f32 f2C; \
    u32 f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    u32 f68;
typedef struct T_Obj803E5260_2C { T_Obj803E5260_2C_MEMBERS } T_Obj803E5260_2C;
/* Obj803E5260_vtx2: one 0x30-byte entry of AbkAction122.f74 - a pair of 0x18-byte vertices (pos, uv, colour) */
typedef struct Obj803E5260_vtx2 {
    f32 f0, f4, f8;   /* vertex 0 position */
    f32 fC, f10;      /* vertex 0 uv */
    u32 f14;          /* vertex 0 colour */
    f32 f18, f1C, f20; /* vertex 1 position */
    f32 f24, f28;     /* vertex 1 uv */
    u32 f2C;          /* vertex 1 colour */
} Obj803E5260_vtx2;
/* Obj803E5260_key: one 0x10-byte entry of AbkAction122.f84 */
typedef struct Obj803E5260_key { f32 x, y, z, w; } Obj803E5260_key;
/* Vec3_80025B28 / Vtx_80025B28: one 0x18-byte strip vertex (pos, uv) as AbkAction122 (fn_80025B28) and AbkAction123
   (auto/text_80026AFC.cpp) fill their vertex arrays one vertex at a time */
typedef struct Vec3_80025B28 { f32 x, y, z; } Vec3_80025B28;
typedef struct Vtx_80025B28 { Vec3_80025B28 pos; f32 u, v, pad; } Vtx_80025B28;
/* Obj803E5260_f8: what AbkAction122.f8 points to (the action's data; f10->f18 selects the attach matrix) */
typedef struct Obj803E5260_f8_f10 { u8 p0[0x18]; s32 f18; } Obj803E5260_f8_f10;
typedef struct Obj803E5260_f8 { u8 p0[0x10]; struct Obj803E5260_f8_f10 *f10; } Obj803E5260_f8;
/* Obj803E5260_f24: what AbkAction122.f24 points to; f40 is the attached object (a HyObject handle for
   HyObject_ConcatNodeMatrix, its f4C a time for AbkAction122_CalcUpdate) */
typedef struct Obj803E5260_f24_f40 { u8 p0[0x4C]; f32 f4C; } Obj803E5260_f24_f40;
typedef struct Obj803E5260_f24 { u8 p0[0x40]; union { s32 f40; struct Obj803E5260_f24_f40 *f40_p; }; } Obj803E5260_f24;
/* AbkAction122: vtable AbkAction122_vtbl (auto/text_80024D4C.cpp); ctor/dtor AbkAction122_ctor, AbkAction122_dtor; alloc size 0x94; base AbkAction */
#define Obj803E5260_MEMBERS \
    Obj803E5180_MEMBERS \
    struct Obj803E5260_f8 *f8; \
    f32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    struct Obj803E5260_f24 *f24; \
    union { void *f28; f32 *f28_f; }; \
    struct T_Obj803E5260_2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    union { struct Obj803E5260_vtx2 *f74; struct Vtx_80025B28 *f74_v; }; /* f34 / 2 vertex pairs (f34 vertices) */ \
    f32 *f78; /* per-pair heights */ \
    u8 *f7C; /* f40 0x58-byte IzKeyCurve keys */ \
    s32 *f80; /* f40 flags */ \
    union { struct Obj803E5260_key *f84; f32 *f84_f; }; /* f40 keys */ \
    u8 *f88; /* f38 0x10-byte vec4s */ \
    f32 *f8C; \
    s32 f90;
typedef struct AbkAction122 { Obj803E5260_MEMBERS } AbkAction122;
/* T_Obj803E52A0_2C: what AbkAction120.f2C points to (struct conversion, step 5) */
#define T_Obj803E52A0_2C_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    f32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; /* first colour rgb */ \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    u8 p44[0xC]; \
    u32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; /* second colour rgb */ \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    u8 p70[0xC]; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C;
typedef struct T_Obj803E52A0_2C { T_Obj803E52A0_2C_MEMBERS } T_Obj803E52A0_2C;
/* T_Obj803E52A0_24: what AbkAction120.f24 points to (struct conversion, step 5) */
#define T_Obj803E52A0_24_MEMBERS \
    u8 p0[0x40]; \
    void *f40;
typedef struct T_Obj803E52A0_24 { T_Obj803E52A0_24_MEMBERS } T_Obj803E52A0_24;
/* Obj803E52A0_vtx: one 0x18-byte strip vertex of AbkAction120.f30 (position, uv, colour) */
typedef struct Obj803E52A0_vtx { f32 f0; f32 f4; f32 f8; f32 fC; f32 f10; u32 f14; } Obj803E52A0_vtx;
/* Obj803E52A0_pair: the two vertices of one strip segment (f30 seen in pairs) */
typedef struct Obj803E52A0_pair { f32 f0; f32 f4; f32 f8; f32 fC; f32 f10; u32 f14; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; u32 f2C; } Obj803E52A0_pair;
/* AbkAction120: vtable AbkAction120_vtbl (auto/text_80026AFC.cpp); ctor/dtor AbkAction120_ctor, AbkAction120_dtor; alloc size 0x94; base AbkAction */
#define Obj803E52A0_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    struct T_Obj803E52A0_24 *f24; \
    struct S800241D8 *f28; /* resource (fn_800241D8) */ \
    struct T_Obj803E52A0_2C *f2C; \
    union { Obj803E52A0_pair *f30; Obj803E52A0_vtx *f30_v; }; /* f5C vertices */ \
    s32 f34; \
    s32 *f38; /* f5C alpha values */ \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 *f58; /* f68 words */ \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C;
typedef struct AbkAction120 { Obj803E52A0_MEMBERS } AbkAction120;
/* T_T_Obj803E5420_2C_8: what T_Obj803E5420_2C.f8 points to (struct conversion, step 5) */
#define T_T_Obj803E5420_2C_8_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct T_T_Obj803E5420_2C_8 { T_T_Obj803E5420_2C_8_MEMBERS } T_T_Obj803E5420_2C_8;
/* T_Obj803E5420_2C: what AbkAction619.f2C points to (struct conversion, step 5) */
#define T_Obj803E5420_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    struct T_T_Obj803E5420_2C_8 *f8; \
    u32 *fC[3]; /* one track per lane */ \
    u32 f18; \
    u32 f1C;
typedef struct T_Obj803E5420_2C { T_Obj803E5420_2C_MEMBERS } T_Obj803E5420_2C;
/* AbkAction619: vtable AbkAction619_vtbl (auto/text_800299FC.c); ctor/dtor AbkAction619_ctor, AbkAction619_dtor; alloc size 0xBC; base AbkAction */
#define Obj803E5420_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0x24]; \
    struct T_Obj803E5420_2C *f2C; \
    s32 f30; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    u8 p54[0x20]; \
    f32 f74; \
    u8 p78[0x20]; \
    f32 f98;
typedef struct AbkAction619 { Obj803E5420_MEMBERS } AbkAction619;
/* T_T_Obj803E55A0_2C_24: what T_Obj803E55A0_2C.f24 points to (struct conversion, step 5) */
#define T_T_Obj803E55A0_2C_24_MEMBERS \
    u32 f0; \
    void **f4;
typedef struct T_T_Obj803E55A0_2C_24 { T_T_Obj803E55A0_2C_24_MEMBERS } T_T_Obj803E55A0_2C_24;
/* T_Obj803E55A0_2C: what AbkAction613.f2C points to (struct conversion, step 5) */
#define T_Obj803E55A0_2C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    u32 f1C; \
    u32 f20; \
    struct T_T_Obj803E55A0_2C_24 *f24;
typedef struct T_Obj803E55A0_2C { T_Obj803E55A0_2C_MEMBERS } T_Obj803E55A0_2C;
/* Obj803E55A0_f8: what AbkAction613.f8 points to */
#define Obj803E55A0_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E55A0_f8_f10 *f10;
typedef struct Obj803E55A0_f8 { Obj803E55A0_f8_MEMBERS } Obj803E55A0_f8;
/* Obj803E55A0_f24: what AbkAction613.f24 points to */
#define Obj803E55A0_f24_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct Obj803E55A0_f24 { Obj803E55A0_f24_MEMBERS } Obj803E55A0_f24;
/* Obj803E55A0_f28: what AbkAction613.f28 points to */
#define Obj803E55A0_f28_MEMBERS \
    u8 p0[0x58]; \
    u16 f58;
typedef struct Obj803E55A0_f28 { Obj803E55A0_f28_MEMBERS } Obj803E55A0_f28;
/* AbkAction613: vtable AbkAction613_vtbl (auto/text_8002AEFC.c); ctor/dtor AbkAction613_ctor, AbkAction613_dtor; alloc size 0xC4; base AbkAction */
#define Obj803E55A0_MEMBERS \
    Obj803E5180_MEMBERS \
    struct Obj803E55A0_f8 *f8; \
    f32 fC; \
    u8 p10[0x4]; \
    u32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    struct Obj803E55A0_f24 *f24; \
    struct Obj803E55A0_f28 *f28; \
    struct T_Obj803E55A0_2C *f2C; \
    s32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    void *fA4; \
    s32 fA8; \
    s32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    s32 fBC; \
    s32 fC0;
typedef struct AbkAction613 { Obj803E55A0_MEMBERS } AbkAction613;
/* T_Obj803E5660_28: what AbkAction350.f28 points to (struct conversion, step 5) */
#define T_Obj803E5660_28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct T_Obj803E5660_28 { T_Obj803E5660_28_MEMBERS } T_Obj803E5660_28;
/* T_Obj803E5660_20: what AbkAction350.f20 points to (struct conversion, step 5) */
#define T_Obj803E5660_20_MEMBERS \
    u8 p0[0x64]; \
    s32 f64;
typedef struct T_Obj803E5660_20 { T_Obj803E5660_20_MEMBERS } T_Obj803E5660_20;
/* AbkAction350: vtable AbkAction350_vtbl (auto/text_8002C5A8.cpp); ctor/dtor AbkAction350_ctor, AbkAction350_dtor; alloc size 0x3C; base AbkAction */
/* Obj803E5660_f2C: what AbkAction350.f2C points to (big-endian words: f0 the light type) */
typedef struct Obj803E5660_f2C {
    u32 f0;
    u32 f4;
} Obj803E5660_f2C;
#define Obj803E5660_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x8]; \
    struct T_Obj803E5660_20 *f20; \
    u8 p24[0x4]; \
    struct T_Obj803E5660_28 *f28; \
    struct Obj803E5660_f2C *f2C; \
    struct S80362C34 *f30; /* the environment the light is set in (gHyCurrentEnv) */ \
    s32 f34; \
    s32 f38;
typedef struct AbkAction350 { Obj803E5660_MEMBERS } AbkAction350;
/* Obj803E56E0_f2C: what AbkAction102.f2C points to (byte-swapped emitter data) */
#define Obj803E56E0_f2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    u32 f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    u32 f48; \
    u32 f4C; /* emitter mode (1 = directional) */ \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    u32 f8C; \
    struct Obj803E56E0_f2C_f90 *f90;
typedef struct Obj803E56E0_f2C { Obj803E56E0_f2C_MEMBERS } Obj803E56E0_f2C;
/* Obj803E56E0_vtx: a 0x18-byte vertex of the AbkAction102.f34 buffer (fn_8002D068 writes them in pairs) */
typedef struct Obj803E56E0_vtx {
    f32 f0, f4, f8; /* position */
    f32 fC, f10;    /* uv */
    s32 f14;        /* colour */
} Obj803E56E0_vtx;
/* AbkAction102: vtable AbkAction102_vtbl (auto/text_8002CD30.cpp); ctor/dtor AbkAction102_ctor, AbkAction102_dtor; alloc size 0x94; base AbkAction */
#define Obj803E56E0_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    u8 p18[0x10]; \
    struct S800241D8 *f28; /* resource handle (fn_800241D8) */ \
    struct Obj803E56E0_f2C *f2C; \
    s32 f30; \
    struct Obj803E56E0_vtx *f34; /* vertex buffer */ \
    struct S8002CD4C *f38; \
    s32 f3C; \
    f32 f40; \
    u8 p44[0x40]; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    f32 f90;
typedef struct AbkAction102 { Obj803E56E0_MEMBERS } AbkAction102;
/* T_fn_80031FD4_node_f4: one placement record of the T_T_Obj803E5920_2C_0 table (byte-swapped; read by AbkAction616_CalcEnter) */
#define T_fn_80031FD4_node_f4_MEMBERS \
    f32 f0[10]; /* position [0..2], rotation [3..5], scale [6..8], f24 */ \
    u32 f28; \
    u32 f2C;
typedef struct T_fn_80031FD4_node_f4 { T_fn_80031FD4_node_f4_MEMBERS } T_fn_80031FD4_node_f4;
#define T_fn_80031FD4_node_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_80031FD4_node_f4 *f4;
typedef struct T_fn_80031FD4_node { T_fn_80031FD4_node_MEMBERS } T_fn_80031FD4_node;
/* Obj803E5920_f30: the 0x20-byte link records AbkAction616_CalcEnter allocates into AbkAction616.f30 (one per node) */
#define Obj803E5920_f30_MEMBERS \
    s32 f0; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    f32 f18; \
    u32 f1C;
typedef struct Obj803E5920_f30 { Obj803E5920_f30_MEMBERS } Obj803E5920_f30;
/* T_T_Obj803E5920_2C_0: what T_Obj803E5920_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E5920_2C_0_MEMBERS \
    u32 f0; /* node count (byte-swapped) */ \
    struct T_fn_80031FD4_node **f4; /* f0 node pointers */
typedef struct T_T_Obj803E5920_2C_0 { T_T_Obj803E5920_2C_0_MEMBERS } T_T_Obj803E5920_2C_0;
/* T_Obj803E5920_2C: what AbkAction616.f2C points to (struct conversion, step 5) */
#define T_Obj803E5920_2C_MEMBERS \
    struct T_T_Obj803E5920_2C_0 *f0;
typedef struct T_Obj803E5920_2C { T_Obj803E5920_2C_MEMBERS } T_Obj803E5920_2C;
/* T_T_Obj803E5920_28_20: what T_Obj803E5920_28.f20 points to (struct conversion, step 5) */
#define T_T_Obj803E5920_28_20_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    s32 f44;
typedef struct T_T_Obj803E5920_28_20 { T_T_Obj803E5920_28_20_MEMBERS } T_T_Obj803E5920_28_20;
/* T_Obj803E5920_28: what AbkAction616.f28 points to (struct conversion, step 5) */
#define T_Obj803E5920_28_MEMBERS \
    u8 p0[0x20]; \
    struct T_T_Obj803E5920_28_20 *f20;
typedef struct T_Obj803E5920_28 { T_Obj803E5920_28_MEMBERS } T_Obj803E5920_28;
/* AbkAction616: vtable AbkAction616_vtbl (auto/text_80031E9C.cpp); ctor/dtor AbkAction616_ctor, AbkAction616_dtor; alloc size 0x3C; base AbkAction */
#define Obj803E5920_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x10]; \
    struct T_Obj803E5920_28 *f28; \
    struct T_Obj803E5920_2C *f2C; \
    union { s32 f30; struct Obj803E5920_f30 *f30_p; }; /* link records, one per node */ \
    s32 f34; \
    s32 f38;
typedef struct AbkAction616 { Obj803E5920_MEMBERS } AbkAction616;
/* T_T_Obj803E5960_2C_0: what T_Obj803E5960_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E5960_2C_0_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct T_T_Obj803E5960_2C_0 { T_T_Obj803E5960_2C_0_MEMBERS } T_T_Obj803E5960_2C_0;
/* T_Obj803E5960_2C: what AbkAction617.f2C points to (struct conversion, step 5) */
#define T_Obj803E5960_2C_MEMBERS \
    struct T_T_Obj803E5960_2C_0 *f0;
typedef struct T_Obj803E5960_2C { T_Obj803E5960_2C_MEMBERS } T_Obj803E5960_2C;
/* T_T_Obj803E5960_28_20: what T_Obj803E5960_28.f20 points to (struct conversion, step 5) */
#define T_T_Obj803E5960_28_20_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    s32 f44;
typedef struct T_T_Obj803E5960_28_20 { T_T_Obj803E5960_28_20_MEMBERS } T_T_Obj803E5960_28_20;
/* T_Obj803E5960_28: what AbkAction617.f28 points to (struct conversion, step 5) */
#define T_Obj803E5960_28_MEMBERS \
    u8 p0[0x20]; \
    struct T_T_Obj803E5960_28_20 *f20;
typedef struct T_Obj803E5960_28 { T_Obj803E5960_28_MEMBERS } T_Obj803E5960_28;
/* AbkAction617: vtable AbkAction617_vtbl (auto/text_8003242C.cpp); ctor/dtor AbkAction617_ctor, AbkAction617_dtor; alloc size 0x38; base AbkAction */
#define Obj803E5960_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x10]; \
    struct T_Obj803E5960_28 *f28; \
    struct T_Obj803E5960_2C *f2C; \
    s32 f30; \
    s32 f34;
typedef struct AbkAction617 { Obj803E5960_MEMBERS } AbkAction617;
/* T_Obj803E59A0_30: what AbkAction614.f30 points to (struct conversion, step 5) */
#define T_Obj803E59A0_30_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    u32 *fC;
typedef struct T_Obj803E59A0_30 { T_Obj803E59A0_30_MEMBERS } T_Obj803E59A0_30;
/* T_T_Obj803E59A0_2C_0: what T_Obj803E59A0_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E59A0_2C_0_MEMBERS \
    u32 f0; \
    void **f4;
typedef struct T_T_Obj803E59A0_2C_0 { T_T_Obj803E59A0_2C_0_MEMBERS } T_T_Obj803E59A0_2C_0;
/* T_Obj803E59A0_2C: what AbkAction614.f2C points to (struct conversion, step 5) */
#define T_Obj803E59A0_2C_MEMBERS \
    struct T_T_Obj803E59A0_2C_0 *f0;
typedef struct T_Obj803E59A0_2C { T_Obj803E59A0_2C_MEMBERS } T_Obj803E59A0_2C;
/* Obj803E59A0_f34: one 8-byte item of an Obj803E59A0_ent list (also the swapped source item AbkAction614.f34) */
typedef struct Obj803E59A0_f34 {
    u32 f0;
    f32 f4;
} Obj803E59A0_f34;
/* Obj803E59A0_ent: one 0x14-byte record of the AbkAction614.f48 array (f40 of them) */
typedef struct Obj803E59A0_ent {
    u32 f0;  /* id */
    f32 f4;  /* near */
    f32 f8;  /* far */
    s32 fC;  /* item count */
    struct Obj803E59A0_f34 *f10; /* items */
} Obj803E59A0_ent;
/* Obj803E59A0_f38_f40: the model a HyObject holds at f40 (HyObject_SetModel); its IzModelLod sub-object (0x2C bytes)
   is at +0x40 */
typedef struct Obj803E59A0_f38_f40 {
    u8 p0[0x40];
    u8 f40[0x2C];
} Obj803E59A0_f38_f40;
/* Obj803E59A0_f38: the HyObject at AbkAction614.f38 (HyObject_SetModel target) */
typedef struct Obj803E59A0_f38 {
    u8 p0[0x40];
    struct Obj803E59A0_f38_f40 *f40;
} Obj803E59A0_f38;
/* Obj803E59A0_f3C: the id table at AbkAction614.f3C (f4[i] points to id i, big-endian) */
typedef struct Obj803E59A0_f3C {
    u32 f0; /* count */
    u32 **f4;
} Obj803E59A0_f3C;
/* AbkAction614: vtable AbkAction614_vtbl (auto/text_8003242C.cpp); ctor/dtor AbkAction614_ctor, AbkAction614_dtor; alloc size 0x4C; base AbkAction */
/* Obj803E59A0_f28: the resource AbkAction614.f28 points to (fn_800241D8), as AbkAction614 uses it: f30 its id table */
typedef struct Obj803E59A0_f28 {
    u8 p0[0x30];
    struct Obj803E59A0_f3C *f30;
} Obj803E59A0_f28;
#define Obj803E59A0_MEMBERS \
    Obj803E5180_MEMBERS \
    void *f8; \
    u8 pC[0x1C]; \
    struct Obj803E59A0_f28 *f28; /* resource (fn_800241D8) */ \
    struct T_Obj803E59A0_2C *f2C; \
    struct T_Obj803E59A0_30 *f30; \
    struct Obj803E59A0_f34 *f34; \
    struct Obj803E59A0_f38 *f38; \
    struct Obj803E59A0_f3C *f3C; \
    s32 f40; \
    s32 f44; \
    struct Obj803E59A0_ent *f48; /* f40 records */
typedef struct AbkAction614 { Obj803E59A0_MEMBERS } AbkAction614;
/* T_Obj803E59E0_3C: what AbkAction501.f3C points to (struct conversion, step 5) */
#define T_Obj803E59E0_3C_MEMBERS \
    u32 f0; \
    f32 f4; \
    u32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14;
typedef struct T_Obj803E59E0_3C { T_Obj803E59E0_3C_MEMBERS } T_Obj803E59E0_3C;
/* T_Obj803E59E0_2C: what AbkAction501.f2C points to (struct conversion, step 5) */
/* T_Obj803E59E0_2C_f14: what T_Obj803E59E0_2C.f14 points to: the key list (f4[i]->f4: key i's data) */
typedef struct T_Obj803E59E0_2C_f14 {
    u32 f0; /* key count */
    struct T_80032E5C_8 **f4;
} T_Obj803E59E0_2C_f14;
#define T_Obj803E59E0_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    f32 f10; \
    T_Obj803E59E0_2C_f14 *f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C;
typedef struct T_Obj803E59E0_2C { T_Obj803E59E0_2C_MEMBERS } T_Obj803E59E0_2C;
/* T_Obj803E59E0_28: what AbkAction501.f28 points to (struct conversion, step 5) */
#define T_Obj803E59E0_28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct Obj803E59E0_f4C *f30; /* AbkAction501_CalcEnter keeps it in f4C */ \
    u8 p34[0x22]; \
    u16 f56;
typedef struct T_Obj803E59E0_28 { T_Obj803E59E0_28_MEMBERS } T_Obj803E59E0_28;
/* T_Obj803E59E0_20: what AbkAction501.f20 points to (struct conversion, step 5) */
#define T_Obj803E59E0_20_MEMBERS \
    u8 p0[0x74]; \
    s32 f74;
typedef struct T_Obj803E59E0_20 { T_Obj803E59E0_20_MEMBERS } T_Obj803E59E0_20;
/* Obj803E59E0_f24: what AbkAction501.f24 points to */
#define Obj803E59E0_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
typedef struct Obj803E59E0_f24 { Obj803E59E0_f24_MEMBERS } Obj803E59E0_f24;
/* Obj803E59E0_f4C: what AbkAction501.f4C points to */
#define Obj803E59E0_f4C_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u32 **fC; \
    u32 f10; \
    u32 **f14;
typedef struct Obj803E59E0_f4C { Obj803E59E0_f4C_MEMBERS } Obj803E59E0_f4C;
/* AbkAction501: vtable AbkAction501_vtbl (auto/text_80032E5C.cpp); ctor/dtor AbkAction501_ctor, AbkAction501_dtor; alloc size 0xD8; base AbkAction */
#define Obj803E59E0_MEMBERS \
    Obj803E5180_MEMBERS \
    void *f8; \
    u8 pC[0x14]; \
    struct T_Obj803E59E0_20 *f20; \
    struct Obj803E59E0_f24 *f24; \
    struct T_Obj803E59E0_28 *f28; \
    struct T_Obj803E59E0_2C *f2C; \
    u32 f30; \
    u32 f34; \
    s32 f38; \
    struct T_Obj803E59E0_3C *f3C; \
    f32 f40; \
    f32 f44; \
    s32 f48; \
    struct Obj803E59E0_f4C *f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    s32 f64; \
    f32 f68[3][4]; /* matrix */ \
    f32 f98[3][4]; /* matrix */ \
    s32 fC8; \
    f32 fCC; \
    f32 fD0; \
    void *fD4;
typedef struct AbkAction501 { Obj803E59E0_MEMBERS } AbkAction501;
/* Obj803E5B20_bankent: an entry of the T_Obj803E5B20_54 banks (both words big-endian) */
typedef struct Obj803E5B20_bankent {
    u32 f0; /* resource id */
    u32 f4; /* data */
} Obj803E5B20_bankent;
/* T_Obj803E5B20_54: what AbkAction500.f54 points to (struct conversion, step 5) */
#define T_Obj803E5B20_54_MEMBERS \
    u32 f0; \
    struct Obj803E5B20_bankent **f4; \
    u32 f8; \
    struct Obj803E5B20_bankent **fC; \
    u32 f10; \
    struct Obj803E5B20_bankent **f14;
typedef struct T_Obj803E5B20_54 { T_Obj803E5B20_54_MEMBERS } T_Obj803E5B20_54;
/* T_Obj803E5B20_3C: what AbkAction500.f3C points to (struct conversion, step 5) */
#define T_Obj803E5B20_3C_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x8]; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    f32 f20;
typedef struct T_Obj803E5B20_3C { T_Obj803E5B20_3C_MEMBERS } T_Obj803E5B20_3C;
/* Obj803E5B20_frame / Obj803E5B20_seq: T_Obj803E5B20_2C.f14 -> f4[AbkAction500.f30] -> f4 is the current T_Obj803E5B20_3C */
typedef struct Obj803E5B20_frame {
    u8 p0[0x4];
    struct T_Obj803E5B20_3C *f4;
} Obj803E5B20_frame;
typedef struct Obj803E5B20_seq {
    u32 f0; /* frame count (big-endian) */
    struct Obj803E5B20_frame **f4;
} Obj803E5B20_seq;
/* T_Obj803E5B20_2C: what AbkAction500.f2C points to (struct conversion, step 5) */
#define T_Obj803E5B20_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    f32 f10; \
    struct Obj803E5B20_seq *f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct T_Obj803E5B20_2C { T_Obj803E5B20_2C_MEMBERS } T_Obj803E5B20_2C;
/* T_T_Obj803E5B20_28_20: what T_Obj803E5B20_28.f20 points to (the motion; f48 / f58 are the two current animations) */
#define T_T_Obj803E5B20_28_20_MEMBERS \
    u8 p0[0x48]; \
    u32 f48; \
    u8 p4C[0xC]; \
    u32 f58;
typedef struct T_T_Obj803E5B20_28_20 { T_T_Obj803E5B20_28_20_MEMBERS } T_T_Obj803E5B20_28_20;
/* T_T_Obj803E5B20_28_28: what T_Obj803E5B20_28.f28 points to (struct conversion, step 5) */
#define T_T_Obj803E5B20_28_28_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x18]; \
    f32 f24;
typedef struct T_T_Obj803E5B20_28_28 { T_T_Obj803E5B20_28_28_MEMBERS } T_T_Obj803E5B20_28_28;
/* T_Obj803E5B20_28: what AbkAction500.f28 points to (struct conversion, step 5) */
#define T_Obj803E5B20_28_MEMBERS \
    u8 p0[0x20]; \
    struct T_T_Obj803E5B20_28_20 *f20; \
    u8 p24[0x4]; \
    struct T_T_Obj803E5B20_28_28 *f28; \
    s32 f2C; \
    struct T_Obj803E5B20_54 *f30; /* AbkAction500_CalcEnter keeps it in f54 */ \
    u8 p34[0x22]; \
    u16 f56;
typedef struct T_Obj803E5B20_28 { T_Obj803E5B20_28_MEMBERS } T_Obj803E5B20_28;
/* T_Obj803E5B20_20: what AbkAction500.f20 points to (struct conversion, step 5) */
#define T_Obj803E5B20_20_MEMBERS \
    u8 p0[0x74]; \
    void *f74;
typedef struct T_Obj803E5B20_20 { T_Obj803E5B20_20_MEMBERS } T_Obj803E5B20_20;
/* Obj803E5B20_f24: what AbkAction500.f24 points to */
#define Obj803E5B20_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
typedef struct Obj803E5B20_f24 { Obj803E5B20_f24_MEMBERS } Obj803E5B20_f24;
/* AbkAction500: vtable AbkAction500_vtbl (auto/text_80034B20.cpp); ctor/dtor AbkAction500_ctor, AbkAction500_dtor; alloc size 0x74; base AbkAction */
#define Obj803E5B20_MEMBERS \
    Obj803E5180_MEMBERS \
    void *f8; \
    u8 pC[0x14]; \
    struct T_Obj803E5B20_20 *f20; \
    struct Obj803E5B20_f24 *f24; \
    struct T_Obj803E5B20_28 *f28; \
    struct T_Obj803E5B20_2C *f2C; \
    s32 f30; \
    u32 f34; \
    s32 f38; \
    struct T_Obj803E5B20_3C *f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    s32 f50; \
    struct T_Obj803E5B20_54 *f54; \
    s32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    void *f6C; \
    void *f70;
typedef struct AbkAction500 { Obj803E5B20_MEMBERS } AbkAction500;
/* T_T_Obj803E5B60_2C_14: what T_Obj803E5B60_2C.f14 points to (struct conversion, step 5) */
#define T_T_Obj803E5B60_2C_14_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct T_T_Obj803E5B60_2C_14 { T_T_Obj803E5B60_2C_14_MEMBERS } T_T_Obj803E5B60_2C_14;
/* T_Obj803E5B60_2C: what AbkAction121.f2C points to (struct conversion, step 5) */
#define T_Obj803E5B60_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    f32 f8; \
    u32 fC; \
    u32 f10; \
    struct T_T_Obj803E5B60_2C_14 *f14;
typedef struct T_Obj803E5B60_2C { T_Obj803E5B60_2C_MEMBERS } T_Obj803E5B60_2C;
/* Obj803E5B60_vtx: one 0x30-byte vertex pair of the strip (f34, fn_80036E70: two positions with uv and colour) */
typedef struct Obj803E5B60_vtx {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    u32 f14; /* colour */
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u32 f2C; /* colour */
} Obj803E5B60_vtx;
/* Obj803E5B60_pt: one 0x28-byte path point (f38, filled by AbkAction121_CalcEnter from the byte-swapped data) */
typedef struct Obj803E5B60_pt {
    s32 f0; /* bone id */
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14; /* half width */
    f32 f18; /* colour rgba */
    f32 f1C;
    f32 f20;
    f32 f24;
} Obj803E5B60_pt;
/* Obj803E5B60_seg: one 8-byte strip segment (f3C): the path point it is at and how far towards the next */
typedef struct Obj803E5B60_seg {
    s32 f0;
    f32 f4;
} Obj803E5B60_seg;
/* Obj803E5B60_f8_f10: what Obj803E5B60_f8.f10 points to */
typedef struct Obj803E5B60_f8_f10 { u8 p0[0x18]; s32 f18; /* 1, 2: the bone matrix source */ } Obj803E5B60_f8_f10;
/* Obj803E5B60_f8: what AbkAction121.f8 points to */
typedef struct Obj803E5B60_f8 { u8 p0[0x10]; Obj803E5B60_f8_f10 *f10; } Obj803E5B60_f8;
/* Obj803E5B60_f24: what AbkAction121.f24 points to */
typedef struct Obj803E5B60_f24 { u8 p0[0x40]; s32 f40; /* model */ } Obj803E5B60_f24;
/* AbkAction121: vtable AbkAction121_vtbl (auto/text_80036588.c); ctor/dtor AbkAction121_ctor, AbkAction121_dtor; alloc size 0x68; base AbkAction */
#define Obj803E5B60_MEMBERS \
    Obj803E5180_MEMBERS \
    Obj803E5B60_f8 *f8; \
    u8 pC[0x8]; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    Obj803E5B60_f24 *f24; \
    struct S800241D8 *f28; /* resource (fn_800241D8) */ \
    struct T_Obj803E5B60_2C *f2C; \
    s32 f30; \
    Obj803E5B60_vtx *f34; /* f50 vertex pairs */ \
    Obj803E5B60_pt *f38; /* f44 path points */ \
    Obj803E5B60_seg *f3C; /* f50 segments */ \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    s32 f4C; \
    s32 f50; \
    u32 f54; \
    f32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64;
typedef struct AbkAction121 { Obj803E5B60_MEMBERS } AbkAction121;
/* T_Obj803E5BA0_40: what AbkAction100.f40 points to (struct conversion, step 5) */
#define T_Obj803E5BA0_40_MEMBERS \
    u32 f0; \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x4]; \
    f32 f2C; \
    f32 f30;
typedef struct T_Obj803E5BA0_40 { T_Obj803E5BA0_40_MEMBERS } T_Obj803E5BA0_40;
/* Obj803E5BA0_keytbl: T_Obj803E5BA0_2C.f114, the key table (f4[i]->f4 is key i, a T_Obj803E5BA0_40) */
typedef struct Obj803E5BA0_keyref {
    u8 p0[0x4];
    struct T_Obj803E5BA0_40 *f4;
} Obj803E5BA0_keyref;
typedef struct Obj803E5BA0_keytbl {
    u32 f0; /* key count (big-endian) */
    struct Obj803E5BA0_keyref **f4;
} Obj803E5BA0_keytbl;
/* Obj803E5BA0_nodetbl: T_Obj803E5BA0_2C.f118, the node table (f4[i]->f4: the node's 9 swapped floats) */
typedef struct Obj803E5BA0_node {
    u8 p0[0x4];
    f32 *f4;
} Obj803E5BA0_node;
typedef struct Obj803E5BA0_nodetbl {
    u32 f0; /* node count (big-endian) */
    struct Obj803E5BA0_node **f4;
} Obj803E5BA0_nodetbl;
/* T_Obj803E5BA0_2C: what AbkAction100.f2C points to (struct conversion, step 5) */
#define T_Obj803E5BA0_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    f32 fC; \
    u32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    u32 f80; \
    f32 f84; \
    f32 f88; \
    u32 f8C; \
    u32 f90; \
    u32 f94; \
    u32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    u32 fE0; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    f32 fF0; \
    f32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    u32 f10C; \
    u32 f110; /* loop */ \
    struct Obj803E5BA0_keytbl *f114; \
    struct Obj803E5BA0_nodetbl *f118;
typedef struct T_Obj803E5BA0_2C { T_Obj803E5BA0_2C_MEMBERS } T_Obj803E5BA0_2C;
/* T_Obj803E5BA0_28: what AbkAction100.f28 points to (struct conversion, step 5) */
#define T_Obj803E5BA0_28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
typedef struct T_Obj803E5BA0_28 { T_Obj803E5BA0_28_MEMBERS } T_Obj803E5BA0_28;
/* Obj803E5BA0_f20: what AbkAction100.f20 points to (f30: its matrix, f94: use it) */
typedef struct Obj803E5BA0_f20 {
    u8 p0[0x30];
    f32 f30[3][4];
    u8 p60[0x34];
    s32 f94;
} Obj803E5BA0_f20;
/* AbkAction100: vtable AbkAction100_vtbl (auto/text_800374D8.c); ctor/dtor AbkAction100_ctor, AbkAction100_dtor; alloc size 0x98; base AbkAction */
#define Obj803E5BA0_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    u32 f14; \
    u8 p18[0x8]; \
    Obj803E5BA0_f20 *f20; \
    void *f24; \
    struct T_Obj803E5BA0_28 *f28; \
    struct T_Obj803E5BA0_2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    struct T_Obj803E5BA0_40 *f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    u32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94;
typedef struct AbkAction100 { Obj803E5BA0_MEMBERS } AbkAction100;
/* T_T_Obj803E5BE0_2C_5C: what T_Obj803E5BE0_2C.f5C points to (struct conversion, step 5) */
#define T_T_Obj803E5BE0_2C_5C_MEMBERS \
    u8 p0[0x4]; \
    void **f4;
typedef struct T_T_Obj803E5BE0_2C_5C { T_T_Obj803E5BE0_2C_5C_MEMBERS } T_T_Obj803E5BE0_2C_5C;
/* T_T_Obj803E5BE0_2C_D4: what T_Obj803E5BE0_2C.fD4 points to (struct conversion, step 5) */
#define T_T_Obj803E5BE0_2C_D4_MEMBERS \
    u8 p0[0x4]; \
    void **f4;
typedef struct T_T_Obj803E5BE0_2C_D4 { T_T_Obj803E5BE0_2C_D4_MEMBERS } T_T_Obj803E5BE0_2C_D4;
/* T_Obj803E5BE0_2C: what AbkAction101.f2C points to (struct conversion, step 5) */
#define T_Obj803E5BE0_2C_MEMBERS \
    u32 f0; \
    u8 p4[0x1C]; \
    u32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    u32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    u32 f54; \
    u32 f58; \
    struct T_T_Obj803E5BE0_2C_5C *f5C; \
    u32 f60; \
    u32 f64; \
    u32 f68; \
    u32 f6C; \
    f32 f70; \
    u32 f74; \
    u32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    u32 f88; \
    u32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    u32 fC8; \
    f32 fCC; \
    f32 fD0; \
    struct T_T_Obj803E5BE0_2C_D4 *fD4; \
    u32 fD8; \
    u32 fDC; \
    u32 fE0; \
    u32 fE4; \
    f32 fE8; \
    u32 fEC; \
    u32 fF0; \
    u32 fF4; \
    u32 fF8; \
    u32 fFC; \
    u32 f100; \
    u32 f104;
typedef struct T_Obj803E5BE0_2C { T_Obj803E5BE0_2C_MEMBERS } T_Obj803E5BE0_2C;
/* T_T_Obj803E5BE0_28_30: what T_Obj803E5BE0_28.f30 points to (struct conversion, step 5) */
#define T_T_Obj803E5BE0_28_30_MEMBERS \
    u32 f0; \
    u32 **f4;
typedef struct T_T_Obj803E5BE0_28_30 { T_T_Obj803E5BE0_28_30_MEMBERS } T_T_Obj803E5BE0_28_30;
/* T_Obj803E5BE0_28: what AbkAction101.f28 points to (struct conversion, step 5) */
#define T_Obj803E5BE0_28_MEMBERS \
    ColF_8003E18C f0; /* base colour (fn_8003AC5C packs it) */ \
    u8 p10[0x20]; \
    struct T_T_Obj803E5BE0_28_30 *f30; \
    s32 f34; \
    u32 f38;
typedef struct T_Obj803E5BE0_28 { T_Obj803E5BE0_28_MEMBERS } T_Obj803E5BE0_28;
/* Obj803E5BE0_fD0: element of the pool at AbkAction101.fCC; the lists at fD0 (active) and fD4 (free) */
#define Obj803E5BE0_fD0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20[4]; \
    f32 f30; \
    u8 p34[0xC]; \
    f32 f40[4]; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    struct Obj803E5BE0_fD0 *f70; \
    struct Obj803E5BE0_fD0 *f74;
typedef struct Obj803E5BE0_fD0 { Obj803E5BE0_fD0_MEMBERS } Obj803E5BE0_fD0;
/* AbkAction101: vtable AbkAction101_vtbl (auto/text_80038B54.cpp); ctor/dtor AbkAction101_ctor, AbkAction101_dtor; alloc size 0xE0; base AbkAction */
#define Obj803E5BE0_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x10]; \
    struct T_Obj803E5BE0_28 *f28; \
    struct T_Obj803E5BE0_2C *f2C; \
    f32 f30[3][4]; /* matrix */ \
    f32 f60[4]; /* axis vector */ \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    u32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    u32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    u32 fC4; \
    s32 fC8; \
    struct Obj803E5BE0_fD0 *fCC; /* the pool: f2C->f6C records (AbkAction101_CalcEnter) */ \
    struct Obj803E5BE0_fD0 *fD0; \
    struct Obj803E5BE0_fD0 *fD4; \
    f32 (*fD8)[3][4]; /* one matrix per pool record (record f60) */ \
    s32 fDC;
typedef struct AbkAction101 { Obj803E5BE0_MEMBERS } AbkAction101;
/* T_T_Obj803E5C58_2C_40: what T_Obj803E5C58_2C.f40 points to (struct conversion, step 5) */
/* Obj803E5C58_key: a key node of the T_T_Obj803E5C58_2C_40 / _B8 tables (f4: the byte-swapped key data) */
typedef struct Obj803E5C58_key { u8 p0[0x4]; f32 *f4; } Obj803E5C58_key;
#define T_T_Obj803E5C58_2C_40_MEMBERS \
    u32 f0; \
    Obj803E5C58_key **f4;
typedef struct T_T_Obj803E5C58_2C_40 { T_T_Obj803E5C58_2C_40_MEMBERS } T_T_Obj803E5C58_2C_40;
/* T_T_Obj803E5C58_2C_B8: what T_Obj803E5C58_2C.fB8 points to (struct conversion, step 5) */
#define T_T_Obj803E5C58_2C_B8_MEMBERS \
    u32 f0; \
    Obj803E5C58_key **f4;
typedef struct T_T_Obj803E5C58_2C_B8 { T_T_Obj803E5C58_2C_B8_MEMBERS } T_T_Obj803E5C58_2C_B8;
/* T_Obj803E5C58_2C: what AbkAction103.f2C points to (struct conversion, step 5) */
#define T_Obj803E5C58_2C_MEMBERS \
    u32 f0; /* emitter shape */ \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14; /* camera relative */ \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u32 f38; \
    u32 f3C; \
    struct T_T_Obj803E5C58_2C_40 *f40; \
    u32 f44; \
    u32 f48; \
    u32 f4C; \
    u32 f50; \
    f32 f54; \
    u32 f58; \
    u32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    u32 f6C; \
    u32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    u32 fAC; \
    f32 fB0; \
    f32 fB4; \
    struct T_T_Obj803E5C58_2C_B8 *fB8; \
    u32 fBC; \
    u32 fC0; \
    u32 fC4; \
    u32 fC8; \
    f32 fCC; \
    u32 fD0; \
    u32 fD4; \
    u32 fD8; \
    u32 fDC; \
    u32 fE0; \
    u32 fE4; \
    u32 fE8;
typedef struct T_Obj803E5C58_2C { T_Obj803E5C58_2C_MEMBERS } T_Obj803E5C58_2C;
/* T_T_Obj803E5C58_28_30: what T_Obj803E5C58_28.f30 points to (struct conversion, step 5) */
#define T_T_Obj803E5C58_28_30_MEMBERS \
    u32 f0; \
    u32 **f4;
typedef struct T_T_Obj803E5C58_28_30 { T_T_Obj803E5C58_28_30_MEMBERS } T_T_Obj803E5C58_28_30;
/* T_Obj803E5C58_28: what AbkAction103.f28 points to (struct conversion, step 5) */
#define T_Obj803E5C58_28_MEMBERS \
    ColF_8003E18C f0; /* base colour (fn_8003E18C packs it) */ \
    u8 p10[0x20]; \
    struct T_T_Obj803E5C58_28_30 *f30; \
    void *f34; \
    s32 f38;
typedef struct T_Obj803E5C58_28 { T_Obj803E5C58_28_MEMBERS } T_Obj803E5C58_28;
/* Obj803E5C58_f9C: element of the pool at AbkAction103.f98; the lists at f9C (active) and fA0 (free) */
#define Obj803E5C58_f9C_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0xC]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x4]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    struct Obj803E5C58_f9C *f54; \
    struct Obj803E5C58_f9C *f58;
typedef struct Obj803E5C58_f9C { Obj803E5C58_f9C_MEMBERS } Obj803E5C58_f9C;
/* AbkAction103: vtable AbkAction103_vtbl (auto/text_8003C6F8.cpp); ctor/dtor AbkAction103_ctor, AbkAction103_dtor; alloc size 0xA8; base AbkAction */
#define Obj803E5C58_MEMBERS \
    Obj803E5180_MEMBERS \
    void *f8; \
    u8 pC[0x8]; \
    u32 f14; \
    u8 p18[0x10]; \
    struct T_Obj803E5C58_28 *f28; \
    struct T_Obj803E5C58_2C *f2C; \
    f32 f30[4]; /* axis vector (normalised in AbkAction103_CalcUpdate) */ \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    struct Obj803E5C58_f9C *f98; /* the pool (f2C->f50 elements) */ \
    struct Obj803E5C58_f9C *f9C; \
    struct Obj803E5C58_f9C *fA0; \
    s32 fA4;
typedef struct AbkAction103 { Obj803E5C58_MEMBERS } AbkAction103;
/* T_Obj803E5C98_2C: what AbkAction104.f2C points to: the byte-swapped emitter definition (fn_80040754 reads 0x1C..0xD0) */
#define T_Obj803E5C98_2C_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u32 f10; \
    f32 f14; \
    u32 f18; \
    f32 f1C; \
    u32 f20; \
    u32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u32 f34; \
    union { u32 f38; f32 f38_f; }; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    u32 f9C; \
    u32 fA0; \
    u32 fA4; \
    u32 fA8; \
    u32 fAC; \
    u32 fB0; \
    u32 fB4; \
    u32 fB8; \
    u32 fBC; \
    u32 fC0; \
    u32 fC4; \
    u32 fC8; \
    u32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0;
typedef struct T_Obj803E5C98_2C { T_Obj803E5C98_2C_MEMBERS } T_Obj803E5C98_2C;
/* Obj803E5C98_part: one 0xC0-byte record of the particle array AbkAction104.f40 */
typedef struct Obj803E5C98_part {
    u32 f0;     /* 0x80000000: ... */
    void *f4;   /* next in the list */
    void *f8;
    s32 fC;
    s32 f10;
    s32 f14;
    f32 f18;
    s32 f1C;
    f32 f20;    /* age */
    s32 f24;    /* active */
    u8 f28[0x30];   /* matrix */
    f32 f58;    /* position */
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68[4]; /* velocity */
    f32 f78[4]; /* acceleration */
    f32 f88;
    f32 f8C;
    f32 f90;
    u8 p94[0x4];
    s32 f98;    /* rotation */
    s32 f9C;
    s32 fA0;
    u8 pA4[0x4];
    s32 fA8;    /* rotation speed */
    s32 fAC;
    s32 fB0;
    u8 pB4[0x4];
    f32 fB8;
    f32 fBC;
} Obj803E5C98_part;
/* AbkAction104: vtable AbkAction104_vtbl (auto/text_8003FA48.c); ctor/dtor AbkAction104_ctor, AbkAction104_dtor; alloc size 0x58; base AbkAction */
#define Obj803E5C98_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    u32 f14; \
    u8 p18[0x10]; \
    void *f28; \
    struct T_Obj803E5C98_2C *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    Obj803E5C98_part *f40; /* f2C->f0 (byte-swapped) particles */ \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    f32 f50; \
    f32 f54;
typedef struct AbkAction104 { Obj803E5C98_MEMBERS } AbkAction104;
/* T_Obj803E5D78_2C_fC: what T_Obj803E5D78_2C.fC points to: the path's point list (byte-swapped data) */
typedef struct T_Obj803E5D78_2C_fC_e { u8 p0[0x4]; struct T_Obj803E5D78_74 *f4; } T_Obj803E5D78_2C_fC_e;
typedef struct T_Obj803E5D78_2C_fC {
    u32 f0; /* count */
    T_Obj803E5D78_2C_fC_e **f4;
} T_Obj803E5D78_2C_fC;
/* T_Obj803E5D78_2C: what AbkAction63.f2C points to (struct conversion, step 5) */
#define T_Obj803E5D78_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    T_Obj803E5D78_2C_fC *fC;
typedef struct T_Obj803E5D78_2C { T_Obj803E5D78_2C_MEMBERS } T_Obj803E5D78_2C;
/* T_Obj803E5D78_28: what AbkAction63.f28 points to (struct conversion, step 5) */
#define T_Obj803E5D78_28_MEMBERS \
    u8 p0[0x54]; \
    u16 f54; \
    u16 f56;
typedef struct T_Obj803E5D78_28 { T_Obj803E5D78_28_MEMBERS } T_Obj803E5D78_28;
/* T_Obj803E5D78_74: what AbkAction63.f74 points to (struct conversion, step 5) */
#define T_Obj803E5D78_74_MEMBERS \
    f32 f0; /* position (byte-swapped) */ \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u32 f10;
typedef struct T_Obj803E5D78_74 { T_Obj803E5D78_74_MEMBERS } T_Obj803E5D78_74;
/* Obj803E5D78_pt: one 0x18-byte path point (AbkAction63.f78, AbkAction63_CalcEnter) */
typedef struct Obj803E5D78_pt { f32 pos[4]; s32 time; s32 mode; } Obj803E5D78_pt;
/* AbkAction63: vtable AbkAction63_vtbl (auto/text_80041D64.c); ctor/dtor AbkAction63_ctor, AbkAction63_dtor; alloc size 0x7C; base AbkAction */
#define Obj803E5D78_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    f32 fC; \
    u8 p10[0x18]; \
    struct T_Obj803E5D78_28 *f28; \
    struct T_Obj803E5D78_2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0x4]; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    s32 f70; \
    struct T_Obj803E5D78_74 *f74; \
    Obj803E5D78_pt *f78; /* f70 points */
typedef struct AbkAction63 { Obj803E5D78_MEMBERS } AbkAction63;
/* AbkAction41: vtable AbkAction41_vtbl (auto/text_80047A64.c); ctor/dtor AbkAction41_ctor, AbkAction41_dtor; alloc size 0x40; base AbkAction */
#define Obj803E61F8_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0x24]; \
    void *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction41 { Obj803E61F8_MEMBERS } AbkAction41;
/* Obj803E6878_key: a key node of the T_T_Obj803E6878_2C_0 / T_T_Obj803E68B8_2C_0 tables (f4: the byte-swapped key data, f4[0] = time) */
typedef struct Obj803E6878_key { u8 p0[0x4]; f32 *f4; } Obj803E6878_key;
/* Obj803E6878_motion: the current motion of Obj803E6878_owner (f4C: its frame) */
typedef struct Obj803E6878_motion { u8 p0[0x4C]; f32 f4C; } Obj803E6878_motion;
/* Obj803E6878_owner: what AbkAction603.f24 / AbkAction604.f24 point to */
typedef struct Obj803E6878_owner { u8 p0[0x40]; Obj803E6878_motion *f40; } Obj803E6878_owner;
/* T_T_Obj803E6878_2C_0: what T_Obj803E6878_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E6878_2C_0_MEMBERS \
    u8 p0[0x4]; \
    Obj803E6878_key **f4; /* AbkAction603.f30 keys */
typedef struct T_T_Obj803E6878_2C_0 { T_T_Obj803E6878_2C_0_MEMBERS } T_T_Obj803E6878_2C_0;
/* T_Obj803E6878_2C: what AbkAction603.f2C points to (struct conversion, step 5) */
#define T_Obj803E6878_2C_MEMBERS \
    struct T_T_Obj803E6878_2C_0 *f0;
typedef struct T_Obj803E6878_2C { T_Obj803E6878_2C_MEMBERS } T_Obj803E6878_2C;
/* T_Obj803E6878_20: what AbkAction603.f20 points to (struct conversion, step 5) */
#define T_Obj803E6878_20_MEMBERS \
    u8 p0[0x74]; \
    void *f74;
typedef struct T_Obj803E6878_20 { T_Obj803E6878_20_MEMBERS } T_Obj803E6878_20;
/* AbkAction603: vtable AbkAction603_vtbl (auto/text_80050468.c); ctor/dtor AbkAction603_ctor, AbkAction603_dtor; alloc size 0x44; base AbkAction */
#define Obj803E6878_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0x18]; \
    struct T_Obj803E6878_20 *f20; \
    Obj803E6878_owner *f24; \
    u8 p28[0x4]; \
    struct T_Obj803E6878_2C *f2C; \
    s32 f30; /* key count */ \
    u8 p34[0x4]; \
    f32 f38; \
    f32 f3C; \
    s32 *f40; /* per-key fired flags */
typedef struct AbkAction603 { Obj803E6878_MEMBERS } AbkAction603;
/* T_T_Obj803E68B8_2C_0: what T_Obj803E68B8_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E68B8_2C_0_MEMBERS \
    u8 p0[0x4]; \
    Obj803E6878_key **f4; /* AbkAction604.f30 keys */
typedef struct T_T_Obj803E68B8_2C_0 { T_T_Obj803E68B8_2C_0_MEMBERS } T_T_Obj803E68B8_2C_0;
/* T_Obj803E68B8_2C: what AbkAction604.f2C points to (struct conversion, step 5) */
#define T_Obj803E68B8_2C_MEMBERS \
    struct T_T_Obj803E68B8_2C_0 *f0;
typedef struct T_Obj803E68B8_2C { T_Obj803E68B8_2C_MEMBERS } T_Obj803E68B8_2C;
/* T_Obj803E68B8_20: what AbkAction604.f20 points to (struct conversion, step 5) */
#define T_Obj803E68B8_20_MEMBERS \
    u8 p0[0x74]; \
    s32 f74;
typedef struct T_Obj803E68B8_20 { T_Obj803E68B8_20_MEMBERS } T_Obj803E68B8_20;
/* AbkAction604: vtable AbkAction604_vtbl (auto/text_80050900.c); ctor/dtor AbkAction604_ctor, AbkAction604_dtor; alloc size 0x40; base AbkAction */
#define Obj803E68B8_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0x18]; \
    struct T_Obj803E68B8_20 *f20; \
    Obj803E6878_owner *f24; \
    u8 p28[0x4]; \
    struct T_Obj803E68B8_2C *f2C; \
    s32 f30; /* key count */ \
    f32 f34; \
    f32 f38; \
    s32 *f3C; /* per-key fired flags */
typedef struct AbkAction604 { Obj803E68B8_MEMBERS } AbkAction604;
/* Obj803E6978_key: one key record of the T_Obj803E6978_2C.f38 / fA4 tracks (f4 = byte-swapped f32 data: [0] time, then values) */
#define Obj803E6978_key_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
typedef struct Obj803E6978_key { Obj803E6978_key_MEMBERS } Obj803E6978_key;
/* T_T_Obj803E6978_2C_38: what T_Obj803E6978_2C.f38 points to (struct conversion, step 5) */
#define T_T_Obj803E6978_2C_38_MEMBERS \
    u32 f0; /* key count (byte-swapped) */ \
    struct Obj803E6978_key **f4;
typedef struct T_T_Obj803E6978_2C_38 { T_T_Obj803E6978_2C_38_MEMBERS } T_T_Obj803E6978_2C_38;
/* T_T_Obj803E6978_2C_A4: what T_Obj803E6978_2C.fA4 points to (struct conversion, step 5) */
#define T_T_Obj803E6978_2C_A4_MEMBERS \
    u32 f0; /* key count (byte-swapped) */ \
    struct Obj803E6978_key **f4;
typedef struct T_T_Obj803E6978_2C_A4 { T_T_Obj803E6978_2C_A4_MEMBERS } T_T_Obj803E6978_2C_A4;
/* T_Obj803E6978_2C: what AbkAction105.f2C points to (struct conversion, step 5) */
#define T_Obj803E6978_2C_MEMBERS \
    u32 f0; \
    f32 f4; /* byte-swapped start time */ \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    u32 f30; \
    u32 f34; \
    struct T_T_Obj803E6978_2C_38 *f38; \
    u32 f3C; \
    u32 f40; \
    u32 f44; \
    u32 f48; \
    u32 f4C; \
    f32 f50; /* byte-swapped end limit (f4C: 1 frames, 2 time) */ \
    f32 f54; \
    f32 f58; \
    u32 f5C; \
    u32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    u32 f9C; \
    f32 fA0; \
    struct T_T_Obj803E6978_2C_A4 *fA4; \
    u32 fA8; \
    u32 fAC; \
    u32 fB0; \
    u32 fB4; \
    f32 fB8; \
    u32 fBC; \
    u32 fC0; \
    u32 fC4; \
    u32 fC8; \
    u32 fCC; \
    u32 fD0; \
    u32 fD4;
typedef struct T_Obj803E6978_2C { T_Obj803E6978_2C_MEMBERS } T_Obj803E6978_2C;
/* T_Obj803E6978_24: what AbkAction105.f24 points to (struct conversion, step 5) */
#define T_Obj803E6978_24_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct T_Obj803E6978_24 { T_Obj803E6978_24_MEMBERS } T_Obj803E6978_24;
/* Obj803E6978_f34: element of the pool at AbkAction105.f34; the lists at f38 (active) and f3C (free) */
#define Obj803E6978_f34_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0xC]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x4]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    struct Obj803E6978_f34 *f54; \
    struct Obj803E6978_f34 *f58;
typedef struct Obj803E6978_f34 { Obj803E6978_f34_MEMBERS } Obj803E6978_f34;
/* AbkAction105: vtable AbkAction105_vtbl (auto/text_80051248.cpp); ctor/dtor AbkAction105_ctor, AbkAction105_dtor; alloc size 0xC0; base AbkAction */
#define Obj803E6978_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    struct T_Obj803E6978_24 *f24; \
    struct S800241D8 *f28; /* resource (fn_800241D8) */ \
    struct T_Obj803E6978_2C *f2C; \
    s32 f30; \
    struct Obj803E6978_f34 *f34; /* pool of f2C->f48 entries, linked through f58 */ \
    struct Obj803E6978_f34 *f38; \
    struct Obj803E6978_f34 *f3C; \
    void *f40; \
    void *f44; \
    u8 *f48; /* f88 0x58-byte IzKeyCurve keys */ \
    f32 *f4C; /* f88 cumulative key times: [0] start, [1] step */ \
    s32 f50; \
    union { void *f54; f32 (*f54_v)[4]; }; /* f88 vec4s */ \
    f32 f58[4]; /* axis vector */ \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    s32 fBC;
typedef struct AbkAction105 { Obj803E6978_MEMBERS } AbkAction105;
/* T_Obj803E69B8_34: one 0x18-byte quad vertex; AbkAction611.f34 points to 4 of them (fn_80054C94 fills them) */
typedef struct T_Obj803E69B8_34 { f32 x, y, z, u, v; u32 color; } T_Obj803E69B8_34;
/* Obj803E69B8_key: a 0x40-byte key record (big-endian words) reached through T_Obj803E69B8_2C.f38[track]->f4->f0->f4 */
typedef struct Obj803E69B8_key {
    f32 f0; f32 f4; f32 f8; f32 fC;
    u32 f10; u32 f14;
    f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34;
    u32 f38; u32 f3C;
} Obj803E69B8_key;
typedef struct Obj803E69B8_keyref {
    u8 p0[0x4];
    struct Obj803E69B8_key *f4;
} Obj803E69B8_keyref;
typedef struct Obj803E69B8_trkhold {
    struct Obj803E69B8_keyref *f0;
} Obj803E69B8_trkhold;
typedef struct Obj803E69B8_trk {
    u8 p0[0x4];
    struct Obj803E69B8_trkhold *f4;
} Obj803E69B8_trk;
/* Obj803E69B8_f30: the model AbkAction611.f30 (fn_800241D8's result): f3C texture count, f44 -> texture records */
typedef struct Obj803E69B8_f30_tex { u8 p0[0x68]; u32 f68[8]; } Obj803E69B8_f30_tex; /* texture object at 0x68 */
typedef struct Obj803E69B8_f30_f44 {
    struct Obj803E69B8_f30_tex *f0;
} Obj803E69B8_f30_f44;
typedef struct Obj803E69B8_f30 {
    u8 p0[0x3C];
    s32 f3C;
    u8 p40[0x4];
    struct Obj803E69B8_f30_f44 *f44;
} Obj803E69B8_f30;
/* T_Obj803E69B8_2C: what AbkAction611.f2C points to (struct conversion, step 5) */
#define T_Obj803E69B8_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    f32 f14; \
    f32 f18; \
    u32 f1C; \
    u32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    struct Obj803E69B8_trk *f38[4]; /* one per track */ \
    u32 f48;
typedef struct T_Obj803E69B8_2C { T_Obj803E69B8_2C_MEMBERS } T_Obj803E69B8_2C;
/* T_Obj803E69B8_28: what AbkAction611.f28 points to (struct conversion, step 5) */
#define T_Obj803E69B8_28_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    u8 p24[0x34]; \
    u16 f58;
typedef struct T_Obj803E69B8_28 { T_Obj803E69B8_28_MEMBERS } T_Obj803E69B8_28;
/* Obj803E69B8_track: one 4-component linear interpolation track (0x5C bytes); AbkAction611.f38 / f3C point to 4 of them */
typedef struct Obj803E69B8_track {
    s32 f0;     /* active */
    f32 f4;     /* start value */
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;    /* end value */
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;    /* current value */
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;    /* end - start, scaled */
    f32 f38;
    f32 f3C;
    f32 f40;
    s32 f44;    /* start frame */
    s32 f48;    /* end frame */
    u32 f4C;
    s32 f50;    /* duration */
    f32 f54;    /* frames left */
    f32 f58;    /* last step */
} Obj803E69B8_track;
/* AbkAction611: vtable AbkAction611_vtbl (auto/text_80054184.c); ctor/dtor AbkAction611_ctor, AbkAction611_dtor; alloc size 0x70; base AbkAction */
#define Obj803E69B8_MEMBERS \
    Obj803E5180_MEMBERS \
    struct Obj803E69B8_f8 *f8; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    struct Obj803E69B8_f24 *f24; \
    struct T_Obj803E69B8_28 *f28; \
    struct T_Obj803E69B8_2C *f2C; \
    struct Obj803E69B8_f30 *f30; /* the model */ \
    struct T_Obj803E69B8_34 *f34; \
    Obj803E69B8_track *f38; /* 4 tracks */ \
    Obj803E69B8_track *f3C; /* 4 tracks */ \
    s32 f40; \
    s32 f44; \
    f32 f48; \
    u32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    u32 f5C; \
    u32 f60; \
    s32 f64; \
    s32 f68; \
    u32 f6C;
typedef struct AbkAction611 { Obj803E69B8_MEMBERS } AbkAction611;
/* T_Obj803E69F8_28: what AbkAction252.f28 points to (struct conversion, step 5) */
#define T_Obj803E69F8_28_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    u8 p30[0x4]; \
    void *f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    u8 p4C[0xC]; \
    u16 f58;
typedef struct T_Obj803E69F8_28 { T_Obj803E69F8_28_MEMBERS } T_Obj803E69F8_28;
/* AbkAction252: vtable AbkAction252_vtbl (auto/text_800554BC.cpp); ctor/dtor AbkAction252_ctor, AbkAction252_dtor; alloc size 0x38; base AbkAction */
#define Obj803E69F8_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0x20]; \
    struct T_Obj803E69F8_28 *f28; \
    u32 *f2C; \
    void *f30; \
    void *f34;
typedef struct AbkAction252 { Obj803E69F8_MEMBERS } AbkAction252;
/* T_T_Obj803E6BB8_2C_28: what T_Obj803E6BB8_2C.f28 points to (struct conversion, step 5) */
#define T_T_Obj803E6BB8_2C_28_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
typedef struct T_T_Obj803E6BB8_2C_28 { T_T_Obj803E6BB8_2C_28_MEMBERS } T_T_Obj803E6BB8_2C_28;
/* T_T_Obj803E6BB8_2C_24: what T_Obj803E6BB8_2C.f24 points to (struct conversion, step 5) */
#define T_T_Obj803E6BB8_2C_24_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct T_T_Obj803E6BB8_2C_24 { T_T_Obj803E6BB8_2C_24_MEMBERS } T_T_Obj803E6BB8_2C_24;
/* T_T_Obj803E6BB8_2C_20: what T_Obj803E6BB8_2C.f20 points to (struct conversion, step 5) */
#define T_T_Obj803E6BB8_2C_20_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct T_T_Obj803E6BB8_2C_20 { T_T_Obj803E6BB8_2C_20_MEMBERS } T_T_Obj803E6BB8_2C_20;
/* T_T_Obj803E6BB8_2C_1C: what T_Obj803E6BB8_2C.f1C points to (struct conversion, step 5) */
#define T_T_Obj803E6BB8_2C_1C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct T_T_Obj803E6BB8_2C_1C { T_T_Obj803E6BB8_2C_1C_MEMBERS } T_T_Obj803E6BB8_2C_1C;
/* T_T_Obj803E6BB8_2C_18: what T_Obj803E6BB8_2C.f18 points to (struct conversion, step 5) */
#define T_T_Obj803E6BB8_2C_18_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
typedef struct T_T_Obj803E6BB8_2C_18 { T_T_Obj803E6BB8_2C_18_MEMBERS } T_T_Obj803E6BB8_2C_18;
/* T_Obj803E6BB8_2C_f2C_f4: one 8-byte entry of the T_Obj803E6BB8_2C.f2C table (byte-swapped words) */
#define T_Obj803E6BB8_2C_f2C_f4_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct T_Obj803E6BB8_2C_f2C_f4 { T_Obj803E6BB8_2C_f2C_f4_MEMBERS } T_Obj803E6BB8_2C_f2C_f4;
/* T_Obj803E6BB8_2C_f2C: what T_Obj803E6BB8_2C.f2C points to */
#define T_Obj803E6BB8_2C_f2C_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E6BB8_2C_f2C_f4 *f4;
typedef struct T_Obj803E6BB8_2C_f2C { T_Obj803E6BB8_2C_f2C_MEMBERS } T_Obj803E6BB8_2C_f2C;
/* T80058EAC_e: one control-point record of the T_Obj803E6BB8_2C_f30 table (f4 = byte-swapped f32 data, read by fn_80058EAC) */
typedef struct T80058EAC_e {
    u8 p0[0x4];
    f32 *f4;
} T80058EAC_e;
/* T_Obj803E6BB8_2C_f30: what T_Obj803E6BB8_2C.f30 points to: a count (byte-swapped) and the record pointers */
#define T_Obj803E6BB8_2C_f30_MEMBERS \
    u32 f0; \
    struct T80058EAC_e **f4;
typedef struct T_Obj803E6BB8_2C_f30 { T_Obj803E6BB8_2C_f30_MEMBERS } T_Obj803E6BB8_2C_f30;
/* T_Obj803E6BB8_2C: what AbkAction600.f2C points to (struct conversion, step 5) */
#define T_Obj803E6BB8_2C_MEMBERS \
    u32 f0; \
    f32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    struct T_T_Obj803E6BB8_2C_18 *f18; \
    struct T_T_Obj803E6BB8_2C_1C *f1C; \
    struct T_T_Obj803E6BB8_2C_20 *f20; \
    struct T_T_Obj803E6BB8_2C_24 *f24; \
    struct T_T_Obj803E6BB8_2C_28 *f28; \
    struct T_Obj803E6BB8_2C_f2C *f2C; \
    union { u32 *f30; struct T_Obj803E6BB8_2C_f30 *f30_t; }; /* f30_t->f0 = *f30 = the point count */
typedef struct T_Obj803E6BB8_2C { T_Obj803E6BB8_2C_MEMBERS } T_Obj803E6BB8_2C;
/* T_Obj803E6BB8_28: what AbkAction600.f28 points to (struct conversion, step 5) */
#define T_Obj803E6BB8_28_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x18]; \
    struct T_Obj803E6BB8_28 *f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    u8 p30[0x4]; \
    void *f34; \
    u32 f38; \
    u8 p3C[0x8]; \
    void *f44; \
    u8 p48[0x10]; \
    u16 f58;
typedef struct T_Obj803E6BB8_28 { T_Obj803E6BB8_28_MEMBERS } T_Obj803E6BB8_28;
/* Obj803E6BB8_vtx: one 0x18-byte HyPrim_AddTexVerts vertex of the strip at AbkAction600.f6C (position, uv, packed
   colour: the HyPrimList_AddTexVerts vertex layout) */
typedef struct Obj803E6BB8_vtx { f32 x, y, z; f32 u, v; u32 color; } Obj803E6BB8_vtx;
/* Obj803E6BB8_f6C: the two vertices of one strip segment (AbkAction600.f6C seen in pairs) */
typedef struct Obj803E6BB8_f6C {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    u32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u32 f2C;
} Obj803E6BB8_f6C;
/* Obj803E6BB8_f70: one 0x4C-byte strip point (AbkAction600.f70, f74 of them) */
typedef struct Obj803E6BB8_f70 {
    u8 p0[0x10];
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    u8 f20[0x10];
    u32 f30;
    f32 f34;
    u8 f38[0x10];
    s32 f48;
} Obj803E6BB8_f70;
/* Obj803E6BB8_track: one 0x30-byte colour track at AbkAction600 + 0x84 / 0xB4 / 0xE4 (current value, then two key vectors) */
typedef struct Obj803E6BB8_track {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
} Obj803E6BB8_track;
/* Obj803E6BB8_f24: what AbkAction600.f24 points to (f40 = the handle HyObject_ConcatNodeMatrix reads the matrix from) */
#define Obj803E6BB8_f24_MEMBERS \
    u8 p0[0x40]; \
    void *f40;
typedef struct Obj803E6BB8_f24 { Obj803E6BB8_f24_MEMBERS } Obj803E6BB8_f24;
/* AbkAction600: vtable AbkAction600_vtbl (auto/text_800582EC.c); ctor/dtor AbkAction600_ctor, AbkAction600_dtor; alloc size 0x184; base AbkAction */
#define Obj803E6BB8_MEMBERS \
    Obj803E5180_MEMBERS \
    f32 f8; \
    f32 fC; \
    u8 p10[0x4]; \
    u32 f14; \
    u8 p18[0xC]; \
    struct Obj803E6BB8_f24 *f24; \
    struct T_Obj803E6BB8_28 *f28; \
    struct T_Obj803E6BB8_2C *f2C; \
    u32 f30; \
    u8 f34[0x2C]; /* embedded curve object (IzKeyCurve_ctor init, IzKeyCurve_SetKeys set, IzKeyCurve_Eval evaluate) */ \
    union { s32 f60; u8 (*f60_r)[0x58]; }; /* f64 0x58-byte curve keys (IzKeyCurve_SetKey) */ \
    u32 f64; \
    union { s32 f68; f32 (*f68_v)[4]; }; /* f64 control-point vectors */ \
    union { Obj803E6BB8_f6C *f6C; Obj803E6BB8_vtx *f6C_v; }; /* f74 vertex pairs */ \
    Obj803E6BB8_f70 *f70; /* f74 points */ \
    u32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    union { struct { f32 f84; f32 f88; f32 f8C; f32 f90; f32 f94[4]; f32 fA4[4]; f32 fB4; f32 fB8; f32 fBC; f32 fC0; f32 fC4[4]; f32 fD4[4]; f32 fE4; f32 fE8; f32 fEC; f32 fF0; f32 fF4[4]; f32 f104[4]; }; Obj803E6BB8_track f84_t[3]; }; /* 3 colour tracks */ \
    f32 f114[3][4]; /* matrix */ \
    u32 f144; \
    s32 f148; \
    s32 f14C; \
    f32 f150; \
    f32 f154; \
    f32 f158; \
    u8 p15C[0x4]; \
    f32 f160; \
    f32 f164; \
    f32 f168; \
    u8 p16C[0x4]; \
    f32 f170; \
    f32 f174; \
    f32 f178; \
    f32 f17C; \
    f32 f180;
typedef struct AbkAction600 { Obj803E6BB8_MEMBERS } AbkAction600;
/* T_Obj803E6BF8_28: what AbkAction650.f28 points to (struct conversion, step 5) */
#define T_Obj803E6BF8_28_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x4]; \
    u16 f58;
typedef struct T_Obj803E6BF8_28 { T_Obj803E6BF8_28_MEMBERS } T_Obj803E6BF8_28;
/* AbkAction650: vtable AbkAction650_vtbl (auto/text_80059D2C.cpp); ctor/dtor AbkAction650_ctor, AbkAction650_dtor; alloc size 0x34; base AbkAction */
#define Obj803E6BF8_MEMBERS \
    Obj803E5180_MEMBERS \
    u8 p8[0x20]; \
    struct T_Obj803E6BF8_28 *f28; \
    u8 p2C[0x4]; \
    f32 f30;
typedef struct AbkAction650 { Obj803E6BF8_MEMBERS } AbkAction650;
#endif
