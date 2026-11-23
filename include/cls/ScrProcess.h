#ifndef CLS_OBJ803EBFBC_H
#define CLS_OBJ803EBFBC_H
#include "cls/IzBase.h"
/* ScrProcess: vtable ScrProcess_vtbl (auto/text_800A2FC0.c); ctor/dtor ScrProcess_ctor, ScrProcess_ctor2, ScrProcess_dtor; alloc size 0x48; base IzBase
   (own member list: the object ends at 0x48, inside the 0x80 bytes Obj803DF4E0_MEMBERS declares) */
#define ScrProcess_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    u32 f14; /* node id (ScrSystem_NewProcessId) */ \
    struct ScrHandle *f18; /* first script of the node (the f654 chain) */ \
    union { s32 f1C; f32 f1C_f; }; \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    union { s32 f30; f32 f30_f; }; \
    union { s32 f34; f32 f34_f; }; \
    union { s32 f38; f32 f38_f; }; \
    struct Variant *f3C; /* array of 0x14-byte script values */ \
    void *f40; /* the node it was created for */ \
    struct ScrProcess *f44; /* next node of the script system's list (ScrSystem.f38) */
typedef struct ScrProcess { ScrProcess_MEMBERS } ScrProcess;
#endif
