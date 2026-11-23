#ifndef CLS_OBJ803ED438_H
#define CLS_OBJ803ED438_H
#include "cls/Obj803DFE00.h"
/* Obj803ED438_Ptmf: the state handler at 0x34, a pointer to member {0, -1, fn}; the array member makes C++ block-copy
 * it like C (the units' local `Triple`) */
typedef struct Obj803ED438_Ptmf { s32 w[3]; } Obj803ED438_Ptmf;
/* Obj803ED438: vtable lbl_803ED438 (auto/text_800D7E74.cpp); ctor/dtor fn_800D7E74; base Obj803DFE00 */
#define Obj803ED438_MEMBERS \
    Obj803DFE00_MEMBERS \
    Obj803ED438_Ptmf f34; \
    s32 f40; \
    f32 f44; \
    s32 f48; \
    s32 f4C;
typedef struct Obj803ED438 { Obj803ED438_MEMBERS } Obj803ED438;
/* Obj803ECB10_f80: object pointed to by Obj803ECB10.f80 (moved here from text_800C7EB0.cpp) */
typedef struct Obj803ECB10_f80 {
    u8 p0[0x1B0];
    void *f1B0;
} Obj803ECB10_f80;
/* Obj803ECB10: vtable lbl_803ECB10 (auto/text_800C7EB0.cpp); ctor/dtor fn_800C83A8; alloc size 0xC8; base Obj803ED438 */
#define Obj803ECB10_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x4]; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    u8 *f74; \
    u32 f78; \
    s32 f7C; \
    struct Obj803ECB10_f80 *f80; \
    s32 f84; \
    void *f88; \
    s32 f8C; \
    void *f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void *fA4; \
    void *fA8; \
    void *fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    u8 pC8[0x1C]; \
    s32 fE4;
typedef struct Obj803ECB10 { Obj803ECB10_MEMBERS } Obj803ECB10;
/* Obj803ECF08: vtable lbl_803ECF08 (auto/text_800CD074.cpp); ctor/dtor fn_800CD074, fn_800CD2F8; alloc size 0x9C; base Obj803ED438 */
#define Obj803ECF08_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    s32 f54; \
    struct Obj803ECF08_f58 *f58; \
    s32 f5C; \
    struct Obj803ECF08_f78 *f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    struct Obj803DFE00 *f7C; \
    struct Obj803DFE00 *f80; \
    struct Obj803DFE00 *f84; \
    struct Obj803DFE00 *f88; \
    s32 f8C; \
    struct Obj803ECF08_f90 *f90; \
    u8 p94[0x4]; \
    s32 f98;
typedef struct Obj803ECF08 { Obj803ECF08_MEMBERS } Obj803ECF08;
/* Obj803ED028: vtable lbl_803ED028 (auto/text_800CF5F4.cpp); ctor/dtor fn_800CF5F4, fn_800CF70C; alloc size 0x74/0x7C; base Obj803ED438 */
#define Obj803ED028_MEMBERS \
    Obj803ED438_MEMBERS \
    struct S800D861C *f50; \
    s32 f54; \
    struct Obj803DFCB0 *f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    struct VEntry *f68; \
    s32 f6C; \
    s32 f70;
typedef struct Obj803ED028 { Obj803ED028_MEMBERS } Obj803ED028;
/* Obj803ED060: vtable lbl_803ED060 (auto/text_800D1A60.cpp); ctor/dtor fn_800D1A60; alloc size 0x46C; base Obj803ED438 */
#define Obj803ED060_MEMBERS \
    Obj803ED438_MEMBERS \
    struct Obj803DFCB0 *f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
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
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    s32 f10C; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    s32 f11C; \
    s32 f120; \
    s32 f124; \
    s32 f128; \
    s32 f12C; \
    s32 f130; \
    s32 f134; \
    s32 f138; \
    s32 f13C; \
    s32 f140; \
    s32 f144; \
    s32 f148; \
    s32 f14C; \
    u8 p150[0x300]; \
    s32 f450; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    struct Obj803ECB10 *f468;
typedef struct Obj803ED060 { Obj803ED060_MEMBERS } Obj803ED060;
/* Obj803ED400: vtable lbl_803ED400 (auto/text_800D7E74.cpp); ctor/dtor fn_800D7FE8; base Obj803ED438 */
#define Obj803ED400_MEMBERS \
    Obj803ED438_MEMBERS \
    u8 p50[0xC]; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74;
typedef struct Obj803ED400 { Obj803ED400_MEMBERS } Obj803ED400;
/* Obj803ED598: vtable lbl_803ED598 (auto/text_800D7E74.cpp); ctor/dtor fn_800D9D38; alloc size 0x60; base Obj803ED438 */
#define Obj803ED598_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct Obj803ED598 { Obj803ED598_MEMBERS } Obj803ED598;
/* Obj803ED5F8: vtable lbl_803ED5F8 (auto/text_800DA24C.cpp); ctor/dtor fn_800DA24C; alloc size 0xCC; base Obj803ED438 */
#define Obj803ED5F8_MEMBERS \
    Obj803ED438_MEMBERS \
    struct Obj803DFCB0 *f50; \
    s32 f54; \
    s32 f58; \
    struct Obj803DFE00 *f5C; \
    u8 p60[0x48]; \
    s32 fA8; \
    u8 pAC[0x18]; \
    s32 fC4; \
    s32 fC8;
typedef struct Obj803ED5F8 { Obj803ED5F8_MEMBERS } Obj803ED5F8;
/* Obj803ED728_f70: (moved here from auto/text_800DB724.cpp, was S800DC998_f70) */
typedef struct Obj803ED728_f70 {
    u8 p0[0x40];
    s32 f40;
} Obj803ED728_f70;
/* Obj803ED728: vtable lbl_803ED728 (auto/text_800DB724.cpp); ctor/dtor fn_800DB784; alloc size 0x9C; base Obj803ED438 */
#define Obj803ED728_MEMBERS \
    Obj803ED438_MEMBERS \
    u32 f50; \
    void *f54; \
    void *f58; \
    void *f5C; \
    s32 f60; \
    void *f64; \
    void *f68; \
    void *f6C; \
    struct Obj803ED728_f70 *f70; \
    void *f74; \
    void *f78; \
    s32 f7C; \
    struct Obj803ED728_f80 *f80; \
    s32 f84; \
    f32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    void *f98;
typedef struct Obj803ED728 { Obj803ED728_MEMBERS } Obj803ED728;
/* Obj803ED8F8: vtable lbl_803ED8F8 (auto/text_800DCE94.cpp); ctor/dtor fn_800DCE94; alloc size 0x7C; base Obj803ED438 */
#define Obj803ED8F8_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    void *f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78;
typedef struct Obj803ED8F8 { Obj803ED8F8_MEMBERS } Obj803ED8F8;
/* Obj803DDC78: vtable lbl_803DDC78 (auto/text_8000B5C4.c); ctor/dtor fn_8000B5C4; alloc size 0xE8; base Obj803ED400 */
#define Obj803DDC78_MEMBERS \
    Obj803ED400_MEMBERS \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C[9]; \
    s32 fB0[9]; \
    u8 pD4[0x4]; \
    union { s64 fD8_64; struct { s32 fD8; s32 fDC; }; }; \
    s32 fE0;
typedef struct Obj803DDC78 { Obj803DDC78_MEMBERS } Obj803DDC78;
/* Obj803ED348: vtable lbl_803ED348 (auto/text_800D6868.c); ctor/dtor fn_800D6868; alloc size 0x84; base Obj803ED400 */
#define Obj803ED348_MEMBERS \
    Obj803ED400_MEMBERS \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct Obj803ED348 { Obj803ED348_MEMBERS } Obj803ED348;
/* Obj803ED518: vtable lbl_803ED518 (auto/text_800D7E74.cpp); ctor/dtor fn_800D992C; alloc size 0x78; base Obj803ED400 */
#define Obj803ED518_MEMBERS \
    Obj803ED400_MEMBERS
typedef struct Obj803ED518 { Obj803ED518_MEMBERS } Obj803ED518;
#endif
