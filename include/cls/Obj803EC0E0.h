#ifndef CLS_OBJ803EC0E0_H
#define CLS_OBJ803EC0E0_H
#include "cls/Obj803DFE00.h"
/* Obj803EC0E0: vtable lbl_803EC0E0 (auto/text_800AA45C.cpp); ctor/dtor fn_800AA77C, fn_800AA83C; alloc size 0x60; base Obj803DFE00 */
#define Obj803EC0E0_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct Obj803EC724 *f34; \
    struct Obj803EC724 *f38; \
    struct Obj803EC0E0_f3C *f3C; \
    struct LogChannel *f40; /* lbl_8056F49C channels */ \
    s32 f44; \
    s32 f48; \
    struct Obj803EC0E0_f4C *f4C; \
    struct Obj804026CC *f50; \
    f32 f54; \
    s32 f58; \
    struct Obj803EC0E0_f5C *f5C;
typedef struct Obj803EC0E0 { Obj803EC0E0_MEMBERS } Obj803EC0E0;
/* LogChannel: one element of Obj803EC0E0.f40 (0x1C bytes): a ring of f8 lines of f4+1 bytes at f0 */
#define LogChannel_MEMBERS \
    u8 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct LogChannel { LogChannel_MEMBERS } LogChannel;
/* Obj803EC0E0_f4C: object pointed to by Obj803EC0E0.f4C (pointee struct, s52) */
#define Obj803EC0E0_f4C_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct Obj803EC0E0_f4C { Obj803EC0E0_f4C_MEMBERS } Obj803EC0E0_f4C;
/* Obj803EC0E0_f3C: object pointed to by Obj803EC0E0.f3C (pointee struct, s52) */
#define Obj803EC0E0_f3C_MEMBERS \
    u8 p0[0x24]; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u8 p34[0x70]; \
    f32 fA4; \
    u8 pA8[0xC]; \
    f32 fB4; \
    u8 pB8[0x38]; \
    s32 fF0;
typedef struct Obj803EC0E0_f3C { Obj803EC0E0_f3C_MEMBERS } Obj803EC0E0_f3C;
#endif
