#ifndef CLS_OBJ803ED188_H
#define CLS_OBJ803ED188_H
#include "cls/SysTaskBase.h"
/* SysAfterEnding: vtable SysAfterEnding_vtbl (auto/text_800D4234.cpp); ctor/dtor SysAfterEnding_ctor; alloc size 0x7C */
#define Obj803ED188_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    Obj803ED438_Ptmf f34; /* the state handler */ \
    u8 p40[0xC]; \
    s32 f4C; \
    Obj803ED438_Ptmf f50; /* the sub-state handler */ \
    u8 p5C[0x8]; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    struct Obj803ECB10 *f70; \
    union { struct SysSaveLoadBase *f74; void *f74_v; }; /* the current child task */ \
    s32 f78;
typedef struct SysAfterEnding { Obj803ED188_MEMBERS } SysAfterEnding;
#endif
