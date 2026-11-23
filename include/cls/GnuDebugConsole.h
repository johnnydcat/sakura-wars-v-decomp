#ifndef CLS_OBJ803EC0E0_H
#define CLS_OBJ803EC0E0_H
#include "cls/GnkTask.h"
/* GnuDebugConsole: vtable GnuDebugConsole_vtbl (auto/text_800AA45C.cpp); ctor/dtor GnuDebugConsole_ctor, GnuDebugConsole_dtor; alloc size 0x60; base GnkTask */
#define GnuDebugConsole_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct GnuTextBuf *f34; \
    struct GnuTextBuf *f38; \
    struct GnuDebugConsole_f3C *f3C; \
    struct LogChannel *f40; /* gGnuDebugConsoleChannelCount channels */ \
    s32 f44; \
    s32 f48; \
    struct GnuDebugConsole_f4C *f4C; \
    struct SlgArmsInfoCoop *f50; \
    f32 f54; \
    s32 f58; \
    struct GnuDebugConsole_f5C *f5C;
typedef struct GnuDebugConsole { GnuDebugConsole_MEMBERS } GnuDebugConsole;
/* LogChannel: one element of GnuDebugConsole.f40 (0x1C bytes): a ring of f8 lines of f4+1 bytes at f0 */
#define LogChannel_MEMBERS \
    u8 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct LogChannel { LogChannel_MEMBERS } LogChannel;
/* GnuDebugConsole_f4C: object pointed to by GnuDebugConsole.f4C (pointee struct, s52) */
#define GnuDebugConsole_f4C_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
typedef struct GnuDebugConsole_f4C { GnuDebugConsole_f4C_MEMBERS } GnuDebugConsole_f4C;
/* GnuDebugConsole_f3C: object pointed to by GnuDebugConsole.f3C (pointee struct, s52) */
#define GnuDebugConsole_f3C_MEMBERS \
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
typedef struct GnuDebugConsole_f3C { GnuDebugConsole_f3C_MEMBERS } GnuDebugConsole_f3C;
#endif
