#ifndef CLS_OBJ803EBFB0_H
#define CLS_OBJ803EBFB0_H
#include "cls/IzBase.h"
typedef struct ScrHandle_f640 ScrHandle_f640;
#define ScrHandle_f640_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct ScrHandle_f640 { ScrHandle_f640_MEMBERS };
/* ScrHandle: vtable ScrHandle_vtbl (auto/text_800A2FC0.c); ctor/dtor ScrHandle_ctor, ScrHandle_ctor2, ScrHandle_dtor; alloc size 0x6A8; base IzBase
   (own member list over the base's 0x80 bytes: the f24 stack starts inside them) */
typedef struct ScrHandle_f664 ScrHandle_f664;
#define ScrHandle_f664_MEMBERS \
    u32 f0; /* command code */ \
    void *f4; /* the cached command object */
struct ScrHandle_f664 { ScrHandle_f664_MEMBERS };
#define ScrHandle_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; /* script id */ \
    s32 f18; /* entry offset in the script file (ScrBinRef_FindFunction) */ \
    union { s32 f1C; f32 f1C_f; struct ScriptCommand5720 *f1C_cmd; /* the current command object (ScrHandle_ExecInstruction; C++ class in auto/text_800A2FC0.c) */ }; \
    s32 f20; /* index into the f24 stack (wraps at 64) */ \
    u8 f24[64][0x14]; /* argument stack: 64 0x14-byte script values (struct Variant; ctor Variant_ctor, dtor Variant_dtor) */ \
    s32 f524; \
    union { s32 f528; u32 f528_a[64]; }; /* 64 ids, f524 = their count */ \
    u32 f628; \
    u8 p62C[0x4]; \
    u8 f630[0x8]; /* embedded objects (ScrFuncRef_ctor, ScrBinRef_ctor) */ \
    u8 f638[0x4]; \
    s32 f63C; \
    struct ScrHandle_f640 *f640; \
    u8 p644[0x8]; \
    s32 f64C; \
    struct ScrProcess *f650; \
    struct ScrHandle *f654; /* child script */ \
    struct Variant *f658; /* new[]-allocated 0x14-byte script values */ \
    s32 f65C; \
    s32 f660; \
    struct ScrHandle_f664 f664[8]; /* command object cache, f6A4 = entries used */ \
    s32 f6A4;
typedef struct ScrHandle { ScrHandle_MEMBERS } ScrHandle;
#endif
