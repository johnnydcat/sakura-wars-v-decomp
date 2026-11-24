#ifndef CLS_OBJ803EDC10_H
#define CLS_OBJ803EDC10_H
#include "cls/GnkTask.h"
/* SysStrap: vtable SysStrap_vtbl (auto/text_800E0908.cpp); ctor/dtor SysStrap_ctor, SysStrap_dtor; alloc size 0x6C; base GnkTask */
#define Obj803EDC10_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    struct GnkPadClient *f48; \
    struct IzFile *f4C; \
    s32 f50; \
    struct S802B8B90 *f54; /* the TPL file being loaded (f50 bytes; TPLBind) */ \
    struct S802B8B90 *f58; /* the two bound TPL files (SysStrap_InitTexObj; f64 selects) */ \
    struct S802B8B90 *f5C; \
    s32 f60; \
    s32 f64; \
    u8 f68;
typedef struct SysStrap { Obj803EDC10_MEMBERS } SysStrap;
#endif
