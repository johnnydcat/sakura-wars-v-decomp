#ifndef CLS_OBJ803EC000_H
#define CLS_OBJ803EC000_H
#include "cls/GnkTask.h"
typedef struct ScrFlag_f5C ScrFlag_f5C;
#define ScrFlag_f5C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct ScrFlag_f5C { ScrFlag_f5C_MEMBERS };
/* a 0x10-byte value collection (CipherStore_Release / ScrFlagStore_ClearStrings / CipherStore_Setup / CipherStore_GetCount take its address; the script
   functions build the same object on the stack as s32 collection[4]) */
typedef struct ScrFlag_f34 ScrFlag_f34;
#define ScrFlag_f34_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct ScrFlag_f34 { ScrFlag_f34_MEMBERS };
/* ScrFlag: vtable ScrFlag_vtbl (auto/text_800A2FC0.c); ctor/dtor ScrFlag_ctor; alloc size 0x68; base GnkTask */
#define ScrFlag_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct ScrFlag_f34 f34; /* embedded collection */ \
    u8 f44[0x8]; /* embedded object (ScrMesMark_ctor) */ \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    void *f58; \
    struct ScrFlag_f5C *f5C; \
    s32 f60; \
    s32 f64;
typedef struct ScrFlag { ScrFlag_MEMBERS } ScrFlag;
#endif
