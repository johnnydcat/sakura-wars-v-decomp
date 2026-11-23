#ifndef CLS_OBJ803EAB08_H
#define CLS_OBJ803EAB08_H
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EC724.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj803EC2F0.h"
/* Obj803EAB08_Str: a reference-counted string (length at 4, count at 8, the characters from 0xC) */
typedef struct Obj803EAB08_Str {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    char fC[4];
} Obj803EAB08_Str;
/* Obj803EAB08: vtable lbl_803EAB08 (auto/text_80092DF0.c); ctor/dtor fn_80093C3C, fn_80093D04; base Obj803DFE00 */
#define Obj803EAB08_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    struct Obj803EAB08_f60 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0x2]; \
    s32 f88[2]; /* an 8-byte counter pair (fn_803AD26C) */ \
    u8 f90;
typedef struct Obj803EAB08 { Obj803EAB08_MEMBERS } Obj803EAB08;
/* Obj803E7690: vtable lbl_803E7690 (auto/text_8006A228.c); ctor/dtor fn_8006B188, fn_8006B250; alloc size 0x98; base Obj803EAB08 */
#define Obj803E7690_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94;
typedef struct Obj803E7690 { Obj803E7690_MEMBERS } Obj803E7690;
/* Obj803E7C28: vtable lbl_803E7C28 (auto/text_8006EF18.cpp); ctor/dtor fn_8006EF18, fn_8006EF80; alloc size 0x9C; base Obj803EAB08 */
#define Obj803E7C28_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    struct Obj803EC2F0 *f98;
typedef struct Obj803E7C28 { Obj803E7C28_MEMBERS } Obj803E7C28;
/* Obj803E7E70: vtable lbl_803E7E70 (auto/text_8006F940.cpp); ctor/dtor fn_8006F940, fn_8006F9F8; alloc size 0xBC; base Obj803EAB08 */
#define Obj803E7E70_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    u8 f9C[0x14]; \
    struct Obj803E7E70_fB0 *fB0; \
    s32 fB4; \
    s32 fB8;
typedef struct Obj803E7E70 { Obj803E7E70_MEMBERS } Obj803E7E70;
/* Obj803E7F80_f94: a 16-byte message log entry */
typedef struct Obj803E7F80_f94 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Obj803E7F80_f94;
/* Obj803E7F80: vtable lbl_803E7F80 (auto/text_80070DA4.c); ctor/dtor fn_80070DA4, fn_80070DF8; alloc size 0xB0; base Obj803EAB08 */
#define Obj803E7F80_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    union { s32 f94; struct Obj803E7F80_f94 *f94_p; /* the message log ring buffer: f98 entries, fA0 write / f9C read index */ }; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    union { s32 fA4; void **fA4_1; struct Obj803EAB08_Str **fA4_s; /* fA8 strings used, fAC allocated */ }; \
    s32 fA8; \
    s32 fAC;
typedef struct Obj803E7F80 { Obj803E7F80_MEMBERS } Obj803E7F80;
/* Obj803E82F8: vtable lbl_803E82F8 (auto/text_80071708.c); ctor/dtor fn_800717A4; base Obj803EAB08 */
#define Obj803E82F8_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803EAB08_Str *f94; \
    Obj803EC724 f98; \
    Obj803EC730 f138; \
    s32 f24C; \
    s32 f250; \
    s32 f254; \
    s32 f258; \
    s32 f25C; \
    s32 f260; \
    s32 f264; \
    s32 f268; \
    s32 f26C; \
    s32 f270; \
    s32 f274; \
    s32 f278; \
    s32 f27C; \
    s32 f280; \
    s32 f284; \
    s32 f288; \
    s32 f28C; \
    s32 f290; \
    s32 f294; \
    s32 f298; \
    s32 f29C; \
    s32 f2A0; \
    s32 f2A4; \
    s32 f2A8; \
    s32 f2AC; \
    s32 f2B0; \
    s32 f2B4; \
    s32 f2B8; \
    s32 f2BC; \
    s32 f2C0; \
    s32 f2C4; \
    s32 f2C8; \
    s32 f2CC; \
    s32 f2D0; \
    s32 f2D4; \
    s32 f2D8; \
    s32 f2DC; \
    s32 f2E0; \
    s32 f2E4; \
    s32 f2E8; \
    s32 f2EC; \
    s32 f2F0; \
    s32 f2F4; \
    s32 f2F8; \
    s32 f2FC; \
    s32 f300; \
    s32 f304; \
    s32 f308; \
    s32 f30C; \
    s32 f310; \
    s32 f314; \
    s32 f318; \
    s32 f31C; \
    s32 f320; \
    s32 f324; \
    s32 f328; \
    s32 f32C; \
    s32 f330; \
    s32 f334; \
    s32 f338; \
    s32 f33C; \
    s32 f340; \
    s32 f344; \
    s32 f348; \
    s32 f34C; \
    s32 f350; \
    s32 f354; \
    u8 p358[0x4]; \
    s32 f35C; \
    s32 f360; \
    void *f364; \
    s32 f368; \
    s32 f36C; \
    s32 f370; \
    u8 p374[0x8]; \
    s32 f37C; \
    u8 p380[0x4]; \
    s32 f384; \
    s32 f388; \
    s32 f38C;
typedef struct Obj803E82F8 { Obj803E82F8_MEMBERS } Obj803E82F8;
/* Obj803E83A8: vtable lbl_803E83A8 (auto/text_800747B8.cpp); ctor/dtor fn_800747B8, fn_80074848; alloc size 0xB4; base Obj803EAB08 */
#define Obj803E83A8_MEMBERS \
    /* Obj803EAB08 (cls) members, with f38 as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    s32 f34; \
    struct Obj803E83A8_f38 *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0xA]; \
    u8 f90; \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98; \
    s32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0;
typedef struct Obj803E83A8 { Obj803E83A8_MEMBERS } Obj803E83A8;
/* Obj803E84A0_f94: (moved here from auto/text_8007513C.cpp, was V_fn_80076030_arg0_f94) */
typedef struct Obj803E84A0_f94 {
    u8 p0[0x4];
    void *f4;
    s32 f8;
    s32 fC;
    void *f10;
} Obj803E84A0_f94;
/* Obj803E84A0: vtable lbl_803E84A0 (auto/text_8007513C.cpp); ctor/dtor fn_8007513C, fn_8007519C; alloc size 0xA0; base Obj803EAB08 */
#define Obj803E84A0_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803E84A0_f94 *f94; \
    struct Obj803E84A0_f98 *f98; \
    s32 f9C;
typedef struct Obj803E84A0 { Obj803E84A0_MEMBERS } Obj803E84A0;
/* Obj803E8538: vtable lbl_803E8538 (auto/text_80076490.c); ctor/dtor fn_80076490; alloc size 0xB4; base Obj803EAB08 */
#define Obj803E8538_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    s32 fB0;
typedef struct Obj803E8538 { Obj803E8538_MEMBERS } Obj803E8538;
/* Obj803E8748: vtable lbl_803E8748 (auto/text_80078680.cpp); ctor/dtor fn_80078680, fn_80078824; base Obj803EAB08 */
#define Obj803E8748_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct Obj803E8748 { Obj803E8748_MEMBERS } Obj803E8748;
/* Obj803E87F0: vtable lbl_803E87F0 (auto/text_80078A28.c); ctor/dtor fn_80078A28, fn_80078A90; alloc size 0xB0; base Obj803EAB08 */
#define Obj803E87F0_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC;
typedef struct Obj803E87F0 { Obj803E87F0_MEMBERS } Obj803E87F0;
/* Obj803E8960: vtable lbl_803E8960 (auto/text_80079480.c); ctor/dtor fn_80079480, fn_800796B8; alloc size 0x22C; base Obj803EAB08 */
#define Obj803E8960_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    void *fB4; \
    struct Obj803EC450 *fB8; \
    void *fBC; \
    void *fC0; \
    void *fC4; \
    void *fC8; \
    u8 pCC[0x140]; \
    s32 f20C; \
    f32 f210; \
    void *f214; \
    void *f218; \
    s32 f21C; \
    void *f220; \
    void *f224; \
    struct Obj803EC450 *f228;
typedef struct Obj803E8960 { Obj803E8960_MEMBERS } Obj803E8960;
/* Obj803E8AA0: vtable lbl_803E8AA0 (auto/text_8007BEA0.cpp); ctor/dtor fn_8007BEA0, fn_8007BEF8; alloc size 0x9C; base Obj803EAB08 */
#define Obj803E8AA0_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98;
typedef struct Obj803E8AA0 { Obj803E8AA0_MEMBERS } Obj803E8AA0;
/* Obj803E8C10: vtable lbl_803E8C10 (auto/text_8007CB78.c); ctor/dtor fn_8007E4F0, fn_8007E540; alloc size 0x9C; base Obj803EAB08 */
#define Obj803E8C10_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98;
typedef struct Obj803E8C10 { Obj803E8C10_MEMBERS } Obj803E8C10;
/* Obj803E8C50_plane: the plane header chunk Obj803E8C50 keeps (0x30 bytes; byte-swapped in place, so the floats are also read as words) */
typedef union Obj803E8C50_f32 { f32 f; u32 u; } Obj803E8C50_f32;
typedef struct Obj803E8C50_plane {
    u32 f0;
    u32 f4;
    s16 f8;
    s16 fA;
    s16 fC; /* width */
    s16 fE; /* height */
    Obj803E8C50_f32 f10;
    Obj803E8C50_f32 f14;
    Obj803E8C50_f32 f18;
    Obj803E8C50_f32 f1C;
    Obj803E8C50_f32 f20;
    Obj803E8C50_f32 f24;
    u32 f28;
    u32 f2C; /* palette size */
} Obj803E8C50_plane;
/* Obj803E8C50_anim: an animation chunk copy (f8 items of 16 bytes) */
typedef struct Obj803E8C50_animItem {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    u8 p8[0x8];
} Obj803E8C50_animItem;
typedef struct Obj803E8C50_anim {
    u32 f0;
    u32 f4;
    s32 f8;
    Obj803E8C50_animItem fC[1];
} Obj803E8C50_anim;
/* Obj803E8C50: vtable lbl_803E8C50 (auto/text_8007CB78.c); ctor/dtor fn_8007CB78, fn_8007CCD8; alloc size 0x550; base Obj803EAB08 */
#define Obj803E8C50_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    Obj803E8C50_plane fA0; \
    void *fD0; \
    void *fD4; \
    void *fD8; \
    void *fDC; \
    void *fE0; \
    s32 fE4; \
    Obj803E8C50_anim *fE8[16]; /* fE4 used */ \
    u8 f128[0x400]; /* palette */ \
    s32 f528; \
    f32 f52C; \
    f32 f530; \
    void *f534; \
    void *f538; \
    s32 f53C; \
    u8 *f540; \
    s32 f544; \
    s32 f548; \
    s32 f54C;
typedef struct Obj803E8C50 { Obj803E8C50_MEMBERS } Obj803E8C50;
/* Obj803E8D10: vtable lbl_803E8D10 (auto/text_8007E81C.cpp); ctor/dtor fn_8007E81C, fn_8007E8BC; alloc size 0xCC; base Obj803EAB08 */
#define Obj803E8D10_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    s32 f9C; \
    s32 fA0; \
    f32 fA4; \
    s32 fA8; \
    void *fAC; \
    s32 fB0; \
    u8 pB4[0x10]; \
    void *fC4; \
    void *fC8;
typedef struct Obj803E8D10 { Obj803E8D10_MEMBERS } Obj803E8D10;
/* Obj803E8E68: vtable lbl_803E8E68 (auto/text_8007F45C.cpp); ctor/dtor fn_8007F45C, fn_8007F510; alloc size 0x3D8; base Obj803EAB08 */
#define Obj803E8E68_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98; \
    u8 f9C[0x334]; /* embedded script list (fn_80092DF0 / fn_80092E20 / fn_80092E80 / fn_80093760 / fn_80093988) */ \
    s32 f3D0; \
    void *f3D4;
typedef struct Obj803E8E68 { Obj803E8E68_MEMBERS } Obj803E8E68;
/* Obj803E8F20: vtable lbl_803E8F20 (auto/text_80080D2C.c); ctor/dtor fn_80080D2C, fn_80080D7C; alloc size 0x9C; base Obj803EAB08 */
#define Obj803E8F20_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    s32 f98;
typedef struct Obj803E8F20 { Obj803E8F20_MEMBERS } Obj803E8F20;
/* Obj803E8FD8: vtable lbl_803E8FD8 (auto/text_80081320.cpp); ctor/dtor fn_80081320, fn_80081378; alloc size 0x98; base Obj803EAB08 */
#define Obj803E8FD8_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94;
typedef struct Obj803E8FD8 { Obj803E8FD8_MEMBERS } Obj803E8FD8;
/* Obj803E9070: vtable lbl_803E9070 (auto/text_80081C60.c); ctor/dtor fn_80081C60; alloc size 0xA8; base Obj803EAB08 */
#define Obj803E9070_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4;
typedef struct Obj803E9070 { Obj803E9070_MEMBERS } Obj803E9070;
/* Obj803E9128: vtable lbl_803E9128 (auto/text_800822E8.cpp); ctor/dtor fn_800822E8, fn_8008234C; alloc size 0x94; base Obj803EAB08 */
#define Obj803E9128_MEMBERS \
    Obj803EAB08_MEMBERS
typedef struct Obj803E9128 { Obj803E9128_MEMBERS } Obj803E9128;
/* Obj803EA408: vtable lbl_803EA408 (auto/text_8008D290.cpp); ctor/dtor fn_8008D290, fn_8008D334; alloc size 0xB4; base Obj803EAB08 */
#define Obj803EA408_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    union { void *f94; s32 f94_1; }; \
    s32 f98; \
    struct Obj803EC0E0 *f9C; \
    void *fA0; \
    s32 fA4; \
    s32 fA8; \
    void *fAC; \
    struct Obj803EA408_fB0 *fB0;
typedef struct Obj803EA408 { Obj803EA408_MEMBERS } Obj803EA408;
/* Obj803EA568: vtable lbl_803EA568 (auto/text_8008E224.c); ctor/dtor fn_8008E224, fn_8008E284; alloc size 0xA4; base Obj803EAB08 */
#define Obj803EA568_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x7]; \
    s32 f98; \
    f32 f9C; \
    s32 fA0;
typedef struct Obj803EA568 { Obj803EA568_MEMBERS } Obj803EA568;
/* Obj803EA8E8: vtable lbl_803EA8E8 (auto/text_8008EE00.cpp); ctor/dtor fn_8008F1B4, fn_8008F27C; alloc size 0xC8; base Obj803EAB08 */
#define Obj803EA8E8_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    void *fC4;
typedef struct Obj803EA8E8 { Obj803EA8E8_MEMBERS } Obj803EA8E8;
/* Obj803EA9B0: vtable lbl_803EA9B0 (auto/text_80091F3C.c); ctor/dtor fn_80091F3C, fn_80091F94; alloc size 0x98; base Obj803EAB08 */
#define Obj803EA9B0_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    f32 f94;
typedef struct Obj803EA9B0 { Obj803EA9B0_MEMBERS } Obj803EA9B0;
/* Obj803EAA08: vtable lbl_803EAA08 (auto/text_8009253C.cpp); ctor/dtor fn_8009253C, fn_80092720; alloc size 0xCC; base Obj803EAB08 */
#define Obj803EAA08_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803EAA08_f94 *f94; \
    u8 p98[0x18]; \
    void *fB0;
typedef struct Obj803EAA08 { Obj803EAA08_MEMBERS } Obj803EAA08;
/* Obj803EAC18: vtable lbl_803EAC18 (auto/text_80095508.cpp); ctor/dtor fn_80095508, fn_80095588; alloc size 0xA4; base Obj803EAB08 */
#define Obj803EAC18_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803EAC18_f94 *f94; \
    s32 f98;
typedef struct Obj803EAC18 { Obj803EAC18_MEMBERS } Obj803EAC18;
/* Obj803EACA8: vtable lbl_803EACA8 (auto/text_80095DDC.c); ctor/dtor fn_80095E34; alloc size 0x98; base Obj803EAB08 */
#define Obj803EACA8_MEMBERS \
    Obj803EAB08_MEMBERS
typedef struct Obj803EACA8 { Obj803EACA8_MEMBERS } Obj803EACA8;
/* Obj803F79D0: vtable lbl_803F79D0 (auto/text_800EF33C.c); ctor/dtor fn_800EF33C; base Obj803EAB08 */
#define Obj803F79D0_MEMBERS \
    Obj803EAB08_MEMBERS
typedef struct Obj803F79D0 { Obj803F79D0_MEMBERS } Obj803F79D0;
/* Obj80407488: vtable lbl_80407488 (auto/text_801D0128.cpp); ctor/dtor fn_801D0128, fn_801D0194; alloc size 0xEC; base Obj803EAB08 */
#define Obj80407488_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0x14]; \
    f32 fB4; \
    u8 pB8[0x8]; \
    s32 fC0; \
    s32 fC4; \
    void *fC8; \
    struct Obj80407488 *fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8;
typedef struct Obj80407488 { Obj80407488_MEMBERS } Obj80407488;
/* Obj80407608: vtable lbl_80407608 (auto/text_801D1C10.cpp); ctor/dtor fn_801D1C10, fn_801D1C68; alloc size 0xAC; base Obj803EAB08 */
#define Obj80407608_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x7]; \
    void *f98; \
    u8 p9C[0x8]; \
    s32 fA4;
typedef struct Obj80407608 { Obj80407608_MEMBERS } Obj80407608;
/* Obj804076F0: vtable lbl_804076F0 (auto/text_801D2668.cpp); ctor/dtor fn_801D2668, fn_801D26CC; alloc size 0xBC; base Obj803EAB08 */
#define Obj804076F0_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    struct Obj803DFE00 *f98[8]; /* child objects */ \
    s32 fB8;
typedef struct Obj804076F0 { Obj804076F0_MEMBERS } Obj804076F0;
/* Obj804079A8: vtable lbl_804079A8 (auto/text_801D4150.cpp); ctor/dtor fn_801D4150, fn_801D41F4; alloc size 0x1FC; base Obj803EAB08 */
#define Obj804079A8_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x17]; \
    f32 fA8; \
    f32 fAC; \
    u8 pB0[0xC]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x110]; \
    s32 f1D4; \
    u8 p1D8[0x10]; \
    f32 f1E8; \
    s32 f1EC; \
    s32 f1F0; \
    s32 f1F4; \
    s32 f1F8;
typedef struct Obj804079A8 { Obj804079A8_MEMBERS } Obj804079A8;
/* Obj80407D78_Item: a (string, index) entry of the two lists at 0xA0 / 0xBC (8-byte elements, 3 each) */
typedef struct Obj80407D78_Item { struct Obj803EAB08_Str *str; s32 idx; } Obj80407D78_Item;
/* Obj80407D78: vtable lbl_80407D78 (auto/text_801D78C8.cpp); ctor/dtor fn_801D78C8, fn_801D79F4; alloc size 0xF8; base Obj803EAB08 */
#define Obj80407D78_MEMBERS \
    /* Obj803EAB08 (cls) members, with f38, f40..f54 as this class uses them */ \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    union { struct { char *f40; s32 f44; char *f48; s32 f4C; char *f50; s32 f54; }; char *f40_s[6]; s32 f40_i[6]; }; /* three (name, flag) pairs */ \
    s32 f58; \
    s32 f5C; \
    struct Obj803EAB08_f60 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0x2]; \
    s32 f88[2]; \
    u8 f90; \
    u8 p91[0x3]; \
    struct Obj803DFE00 *f94; /* child tasks (released with m800074F8) */ \
    struct Obj803DFE00 *f98; \
    s32 f9C; /* fA0_a entries */ \
    union { struct { struct S801D8390_p *fA0; s32 fA4; u8 fA8[0x10]; }; Obj80407D78_Item fA0_a[3]; }; \
    s32 fB8; /* fBC_a entries */ \
    union { struct { u8 fBC[0x4]; s32 fC0; void *fC4; s32 fC8; void *fCC; s32 fD0; }; Obj80407D78_Item fBC_a[3]; }; \
    s32 fD4; /* the current item */ \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    struct Obj803DFE00 *fE4; \
    struct Obj803DFE00 *fE8; \
    struct Obj803DFE00 *fEC; \
    s32 fF0; /* a sound handle */ \
    s32 fF4;
typedef struct Obj80407D78 { Obj80407D78_MEMBERS } Obj80407D78;
/* Obj80408008: vtable lbl_80408008 (auto/text_801D9CC8.cpp); ctor/dtor fn_801D9CC8, fn_801D9DC4; alloc size 0xD4; base Obj803EAB08 */
#define Obj80408008_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0xF]; \
    u8 fA0[0x34];
typedef struct Obj80408008 { Obj80408008_MEMBERS } Obj80408008;
/* Obj80408388: vtable lbl_80408388 (auto/text_801DB44C.cpp); ctor/dtor fn_801DBAC0, fn_801DBB24; alloc size 0x1B8; base Obj803EAB08 */
#define Obj80408388_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    u8 p98[0x10]; \
    void *fA8; \
    u8 pAC[0x84]; \
    f32 f130; \
    u8 p134[0x68]; \
    f32 f19C; \
    u8 p1A0[0xC]; \
    f32 f1AC; \
    u8 p1B0[0x4]; \
    s32 f1B4;
typedef struct Obj80408388 { Obj80408388_MEMBERS } Obj80408388;
/* Obj80408758: vtable lbl_80408758 (auto/text_801DF408.cpp); ctor/dtor fn_801DF408, fn_801DF474; alloc size 0xB0; base Obj803EAB08 */
#define Obj80408758_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x1B]; \
    s32 fAC;
typedef struct Obj80408758 { Obj80408758_MEMBERS } Obj80408758;
/* Obj804087E0: vtable lbl_804087E0 (auto/text_801E0474.cpp); ctor/dtor fn_801E0474, fn_801E0550; alloc size 0x104; base Obj803EAB08.
 * f98..fAC are six child objects (Obj803DFE00 family) that fn_801E2010 deletes in a loop (f98_child) */
#define Obj804087E0_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803DFE00 *f94; /* Obj803EC4F8 (fn_800B82D0; unit-local in auto/text_800B8218.cpp): the model resource */ \
    union { \
        struct { struct Obj803EC4D8 *f98, *f9C, *fA0, *fA4, *fA8, *fAC; }; /* fn_800B8988 objects owned by f94 */ \
        struct Obj803DFE00 *f98_child[6]; \
    }; \
    struct Obj803EC2F0 *fB0; /* the AMF file (fn_800AEEC0) */ \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    f32 fEC; \
    f32 fF0; \
    f32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100;
typedef struct Obj804087E0 { Obj804087E0_MEMBERS } Obj804087E0;
/* Obj80408900: vtable lbl_80408900 (auto/text_801E4380.cpp); ctor/dtor fn_801E4380, fn_801E45C4; alloc size 0x564; base Obj803EAB08 */
#define Obj80408900_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    void *f98; \
    void *f9C; \
    void *fA0; \
    s32 fA4; \
    s32 fA8; \
    void *fAC; \
    s32 fB0; \
    void *fB4; \
    void *fB8; \
    s32 fBC; \
    s32 fC0; \
    void *fC4; \
    void *fC8; \
    s32 fCC; \
    void *fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    void *fE4; \
    void *fE8; \
    void *fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    void *fFC; \
    void *f100; \
    u8 p104[0x358]; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    s32 f468; \
    s32 f46C; \
    s32 f470; \
    s32 f474; \
    s32 f478; \
    s32 f47C; \
    s32 f480; \
    s32 f484; \
    s32 f488; \
    s32 f48C; \
    s32 f490; \
    s32 f494; \
    s32 f498; \
    u32 f49C; \
    f32 f4A0; \
    f32 f4A4; \
    f32 f4A8; \
    f32 f4AC; \
    s32 f4B0; \
    s32 f4B4; \
    s32 f4B8; \
    s32 f4BC; \
    u32 f4C0; \
    f32 f4C4; \
    f32 f4C8; \
    f32 f4CC; \
    f32 f4D0; \
    s32 f4D4; \
    s32 f4D8; \
    s32 f4DC; \
    s32 f4E0; \
    u32 f4E4; \
    u8 p4E8[0x10]; \
    void *f4F8; \
    void *f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    s32 f50C; \
    s32 f510; \
    s32 f514; \
    s32 f518; \
    s32 f51C; \
    s32 f520; \
    s32 f524; \
    s32 f528; \
    s32 f52C; \
    u8 p530[0x4]; \
    s32 f534; \
    s32 f538; \
    s32 f53C; \
    s32 f540; \
    s32 f544; \
    s32 f548; \
    s32 f54C; \
    s32 f550; \
    u8 p554[0x4]; \
    s32 f558; \
    s32 f55C; \
    void *f560;
typedef struct Obj80408900 { Obj80408900_MEMBERS } Obj80408900;
/* Obj80409DB0: vtable lbl_80409DB0 (auto/text_801FC3FC.cpp); ctor/dtor fn_801FCB0C, fn_801FCB70; alloc size 0x2F4; base Obj803EAB08 */
#define Obj80409DB0_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x7]; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    s32 fA8; \
    s32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    u8 pC0[0x28]; \
    s32 fE8;
typedef struct Obj80409DB0 { Obj80409DB0_MEMBERS } Obj80409DB0;
/* Obj80409F30: vtable lbl_80409F30 (auto/text_801FF218.cpp); ctor/dtor fn_801FF218, fn_801FF270; alloc size 0x9C; base Obj803EAB08 */
#define Obj80409F30_MEMBERS \
    Obj803EAB08_MEMBERS
typedef struct Obj80409F30 { Obj80409F30_MEMBERS } Obj80409F30;
/* Obj8040A078: vtable lbl_8040A078 (auto/text_801FF814.cpp); ctor/dtor fn_801FF814, fn_801FF86C; alloc size 0xB4; base Obj803EAB08 */
#define Obj8040A078_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    s32 f98; \
    s32 f9C; \
    f32 fA0; \
    f32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0;
typedef struct Obj8040A078 { Obj8040A078_MEMBERS } Obj8040A078;
/* Obj8040A188: vtable lbl_8040A188 (auto/text_8020088C.cpp); ctor/dtor fn_8020088C, fn_802008E4; alloc size 0x9C; base Obj803EAB08 */
#define Obj8040A188_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803DFE00 *f94; \
    struct Obj803EC4D8 *f98;
typedef struct Obj8040A188 { Obj8040A188_MEMBERS } Obj8040A188;
/* Obj8040A478_f98: (moved here from auto/text_80202280.cpp, was Obj8040A478_f98) */
typedef struct Obj8040A478_f98 {
    u8 p0[0x38];
    struct Obj8040A478_f98_f38 *f38;
} Obj8040A478_f98;
/* Obj8040A478: vtable lbl_8040A478 (auto/text_80202280.cpp); ctor/dtor fn_80202280, fn_80202344; alloc size 0x1184; base Obj803EAB08 */
#define Obj8040A478_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x7]; \
    struct Obj8040A478_f98 *f98; \
    u8 p9C[0x1C0]; \
    Obj803EC730 f25C; \
    Obj803EC724 f370[11]; /* __construct_array(fn_800E3FA8, fn_800B9988, 0xA0, 11) */ \
    Obj803EC724 fA50[11]; \
    u8 p1130[0xC]; \
    f32 f113C; \
    u8 p1140[0x4]; \
    s32 f1144; \
    s32 f1148; \
    u8 p114C[0x24]; \
    s32 f1170; \
    u8 p1174[0x8]; \
    s32 f117C; \
    s32 f1180;
typedef struct Obj8040A478 { Obj8040A478_MEMBERS } Obj8040A478;
/* Obj8040A730_fA4: (moved here from auto/text_80205688.cpp, was Obj8040A730_fA4) */
typedef struct Obj8040A730_fA4 {
    u8 p0[0x38];
    struct Obj8040A730_fA4_f38 *f38;
} Obj8040A730_fA4;
/* Obj8040A730_fB0: (moved here from auto/text_80205688.cpp, was T_fn_802061D0_p) */
typedef struct Obj8040A730_fB0 {
    u8 p0[0x38];
    struct T_fn_802061D0_p_f38 *f38;
} Obj8040A730_fB0;
/* Obj8040A730: vtable lbl_8040A730 (auto/text_80205688.cpp); ctor/dtor fn_80205688; alloc size 0x114; base Obj803EAB08 */
#define Obj8040A730_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    f32 f94; \
    f32 f98; \
    u8 p9C[0x4]; \
    f32 fA0; \
    struct Obj8040A730_fA4 *fA4; \
    u8 pA8[0x8]; \
    struct Obj8040A730_fB0 *fB0; \
    void *fB4; \
    s32 fB8; \
    s32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x4]; \
    s32 fCC[2]; /* an 8-byte counter (fn_8006F7E4 / fn_8006F794) */ \
    s32 fD4; \
    u8 pD8[0x20]; \
    f32 fF8; \
    f32 fFC; \
    u8 p100[0xC]; \
    s32 f10C;
typedef struct Obj8040A730 { Obj8040A730_MEMBERS } Obj8040A730;
/* Obj8040B358: vtable lbl_8040B358 (auto/text_802127A8.c); ctor/dtor fn_802127A8, fn_80212850; alloc size 0xE4; base Obj803EAB08 */
#define Obj8040B358_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x43]; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    f32 fE0;
typedef struct Obj8040B358 { Obj8040B358_MEMBERS } Obj8040B358;
/* Obj8040B4D8: vtable lbl_8040B4D8 (auto/text_80214310.c); ctor/dtor fn_80214310; alloc size 0x98; base Obj803EAB08 */
#define Obj8040B4D8_MEMBERS \
    Obj803EAB08_MEMBERS \
    u8 p91[0x3]; \
    void *f94;
typedef struct Obj8040B4D8 { Obj8040B4D8_MEMBERS } Obj8040B4D8;
/* Obj803E91E8: vtable lbl_803E91E8 (auto/text_80082954.cpp); ctor/dtor fn_80082954, fn_800829D4; alloc size 0xC0; base Obj803E8748 */
#define Obj803E91E8_MEMBERS \
    Obj803E8748_MEMBERS \
    s32 fB4; \
    s32 fB8; \
    s32 fBC;
typedef struct Obj803E91E8 { Obj803E91E8_MEMBERS } Obj803E91E8;
/* Obj803E92F8: vtable lbl_803E92F8 (auto/text_80082D1C.cpp); ctor/dtor fn_80082D1C, fn_80082D98; alloc size 0xBC; base Obj803E8748 */
#define Obj803E92F8_MEMBERS \
    Obj803E8748_MEMBERS \
    s32 fB4; \
    s32 fB8;
typedef struct Obj803E92F8 { Obj803E92F8_MEMBERS } Obj803E92F8;
/* Obj803E93D8: vtable lbl_803E93D8 (auto/text_80083C64.cpp); ctor/dtor fn_80083C64, fn_80083CEC; alloc size 0xC8; base Obj803E8748 */
#define Obj803E93D8_MEMBERS \
    Obj803E8748_MEMBERS \
    s32 fB4; \
    void *fB8; \
    u8 pBC[0x4]; \
    s32 fC0;
typedef struct Obj803E93D8 { Obj803E93D8_MEMBERS } Obj803E93D8;
/* Obj803E94F0: vtable lbl_803E94F0 (auto/text_800843A8.cpp); ctor/dtor fn_800843A8, fn_80084464; alloc size 0xF0; base Obj803E8748 */
#define Obj803E94F0_MEMBERS \
    Obj803E8748_MEMBERS \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    void *fD0; \
    s16 fD4; \
    s16 fD6; \
    s32 fD8; \
    void *fDC; \
    s32 fE0; \
    s32 fE4; \
    void *fE8; \
    f32 fEC;
typedef struct Obj803E94F0 { Obj803E94F0_MEMBERS } Obj803E94F0;
/* Obj803F7040: vtable lbl_803F7040 (auto/text_800E22D4.cpp); ctor/dtor fn_800E22D4, fn_800E2374; alloc size 0x120/0x544/0x1000; base Obj803F79D0 */
typedef struct Obj803F7040_Entry { s32 f0; s32 f4; s32 f8; s32 fC; } Obj803F7040_Entry;
#define Obj803F7040_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    Obj803F7040_Entry f94[72]; \
    s32 f514; \
    s32 f518[8]; \
    struct Obj803F79D0 *f538; \
    struct Obj803F79D0 *f53C; \
    s32 f540;
typedef struct Obj803F7040 { Obj803F7040_MEMBERS } Obj803F7040;
/* Obj803F7158_fA4: an entry of Obj803F7158.fA4 */
typedef struct Obj803F7158_fA4 {
    u8 p0[0x8];
    s32 f8;
    s32 fC;
} Obj803F7158_fA4;
/* Obj803F7158: vtable lbl_803F7158 (auto/text_800E2E9C.cpp); ctor/dtor fn_800E2E9C, fn_800E2F84; alloc size 0xB8; base Obj803F79D0 */
#define Obj803F7158_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    struct Obj803F7158_f98 *f98; \
    s32 f9C; \
    f32 fA0; \
    union { s32 *fA4; struct Obj803F7158_fA4 *fA4_p; /* 0x10-byte entries */ }; \
    s32 fA8; \
    union { \
        struct { void *fAC; void *fB0; void *fB4; }; \
        struct Obj803F79D0 *fAC_a[3]; /* three child menus */ \
    };
typedef struct Obj803F7158 { Obj803F7158_MEMBERS } Obj803F7158;
/* Obj803F72C0_fAC: a 16-byte menu entry (f8 = state) */
typedef struct Obj803F72C0_fAC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Obj803F72C0_fAC;
/* Obj803F72C0_fBC: a 0x24-byte row of Obj803F72C0.fBC (nine item objects, cleared as three triples) */
typedef struct Obj803F72C0_fBC {
    union {
        struct Obj803DFE00 *f0[9];
        struct { s32 a; s32 b; s32 c; } e[3];
    };
} Obj803F72C0_fBC;
/* Obj803F72C0: vtable lbl_803F72C0 (auto/text_800E3D24.cpp); ctor/dtor fn_800E3D24, fn_800E3FB4; alloc size 0x224; base Obj803F79D0 */
#define Obj803F72C0_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    void *f94; \
    struct Obj803F72C0_f98 *f98; \
    s32 f9C; \
    s32 fA0; \
    f32 fA4; \
    s32 fA8; \
    union { void *fAC; struct Obj803F72C0_fAC *fAC_p; /* menu entries, 9 per page: [fA0 + f9C * 9] */ }; \
    s32 fB0; \
    union { s32 fB4; s32 *fB4_p; /* one per page */ }; \
    s32 fB8; \
    union { s32 *fBC; struct Obj803F72C0_fBC *fBC_p; /* 0x24-byte rows */ }; \
    struct Obj803F72C0_fC0 *fC0; \
    s32 fC4; \
    s32 fC8; \
    Obj803EC724 fCC[2]; /* built by __construct_array(fn_800E3FA8, fn_800B9988, 0xA0, 2) */ \
    s32 f20C; \
    s32 f210; \
    s32 f214; \
    s32 f218; \
    s32 *f21C; \
    void *f220;
typedef struct Obj803F72C0 { Obj803F72C0_MEMBERS } Obj803F72C0;
/* Obj803F7328: vtable lbl_803F7328 (auto/text_800E57D4.cpp); ctor/dtor fn_800E57D4, fn_800E5824; alloc size 0x5A8; base Obj803F79D0 */
#define Obj803F7328_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    u8 p98[0x500]; \
    void *f598; \
    s32 f59C; \
    s32 f5A0; \
    s32 f5A4;
typedef struct Obj803F7328 { Obj803F7328_MEMBERS } Obj803F7328;
/* Obj803F7440: vtable lbl_803F7440 (auto/text_800E5DE8.cpp); ctor/dtor fn_800E5DE8, fn_800E5EB8; alloc size 0xC0; base Obj803F79D0 */
#define Obj803F7440_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803DFE00 *f94; \
    struct Obj803F7440_f98 *f98; \
    s32 f9C; \
    s32 fA0; \
    struct Obj803F7440_fA4 *fA4; \
    s32 fA8; \
    s32 fAC; \
    f32 fB0; \
    s32 fB4; \
    s32 fB8; \
    struct Obj803DFE00 *fBC;
typedef struct Obj803F7440 { Obj803F7440_MEMBERS } Obj803F7440;
/* Obj803F7508: vtable lbl_803F7508 (auto/text_800E6A88.cpp); ctor/dtor fn_800E6A88, fn_800E6AD4; alloc size 0x330; base Obj803F79D0 */
#define Obj803F7508_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    s32 f94; \
    u8 f98[0x280]; /* buffer handed to the Obj803F72C0 ctor fn_800E3D24 */ \
    s32 f318; \
    struct Obj803F72C0 *f31C; /* the menu made by fn_800E3D24 */ \
    s32 f320; \
    s32 f324; \
    s32 f328; \
    s32 f32C;
typedef struct Obj803F7508 { Obj803F7508_MEMBERS } Obj803F7508;
/* Obj803F7620: vtable lbl_803F7620 (auto/text_800E728C.cpp); ctor/dtor fn_800E728C, fn_800E7324; alloc size 0x274; base Obj803F79D0 */
#define Obj803F7620_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803F7620_f94 *f94; \
    void *f98; \
    struct Obj803F7620_f9C *f9C; \
    s32 fA0; \
    u8 pA4[0x1B4]; \
    void *f258; \
    s32 f25C; \
    s32 f260; \
    s32 f264; \
    s32 f268; \
    s32 f26C; \
    f32 f270;
typedef struct Obj803F7620 { Obj803F7620_MEMBERS } Obj803F7620;
/* Obj803F7668: vtable lbl_803F7668 (auto/text_800E85D8.cpp); ctor/dtor fn_800E85D8, fn_800E8620; alloc size 0x9C; base Obj803F79D0 */
#define Obj803F7668_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803DFE00 *f94; \
    struct Obj803F7780 *f98;
typedef struct Obj803F7668 { Obj803F7668_MEMBERS } Obj803F7668;
/* Obj803F7948: vtable lbl_803F7948 (auto/text_800EE378.cpp); ctor/dtor fn_800EE378, fn_800EE3F4; alloc size 0x6F8; base Obj803F79D0 */
#define Obj803F7948_MEMBERS \
    Obj803F79D0_MEMBERS \
    u8 p91[0x3]; \
    struct Obj803DFE00 *f94; /* Obj803EC258 (fn_800AE3C4) */ \
    struct Obj803EC290 *f98; /* fn_800AEC00(f94) */ \
    struct Obj803EC2F0 *f9C; \
    struct Obj803DFE00 *fA0; /* fn_800ABAC8 object */ \
    s32 fA4; \
    Obj803EC724 fA8[8]; /* built by __construct_array(fn_800E3FA8, fn_800B9988, 0xA0, 8) */ \
    Obj803EC730 f5A8; \
    s32 f6BC; \
    s32 f6C0; \
    s32 f6C4; \
    s32 f6C8; \
    s32 f6CC; \
    s32 f6D0; \
    s32 f6D4; \
    f32 f6D8; \
    union { s32 f6DC; struct Obj803DFE00 *f6DC_p; /* the task found by fn_80095D1C(0x120); f4 bit 31 = busy */ }; \
    s32 f6E0[6];
typedef struct Obj803F7948 { Obj803F7948_MEMBERS } Obj803F7948;
#endif
