#ifndef CLS_OBJ803EAD80_H
#define CLS_OBJ803EAD80_H
#include "cls/GnuParts.h"
/* MrsResObject: vtable MrsResObject_vtbl (auto/text_80096514.cpp); ctor/dtor MrsResObject_ctor */
#define MrsResObject_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; \
    void *f18;
typedef struct MrsResObject { MrsResObject_MEMBERS } MrsResObject;
/* Obj803E7E40: vtable lbl_803E7E40 (auto/text_8006F940.cpp); ctor/dtor fn_800708C8; alloc size 0x130; base MrsResObject */
/* Obj803E7E50: vtable lbl_803E7E50 (auto/text_8006F940.cpp); base GnuParts (GnuParts_ctor); embedded at 0x1C of
 * Obj803E7E40 (moved here from auto/text_8006F940.cpp) */
#define Obj803E7E50_MEMBERS \
    GnuParts_MEMBERS \
    void *f110;
typedef struct Obj803E7E50 { Obj803E7E50_MEMBERS } Obj803E7E50;
#define Obj803E7E40_MEMBERS \
    MrsResObject_MEMBERS \
    Obj803E7E50 f1C; /* built by the ctor (GnuParts_ctor), destroyed by the dtor (GnuParts_dtor) */
typedef struct Obj803E7E40 { Obj803E7E40_MEMBERS } Obj803E7E40;
/* Obj803EAE18: vtable lbl_803EAE18 (auto/text_80097670.c); ctor/dtor fn_80097670; alloc size 0x134; base MrsResObject */
#define Obj803EAE18_MEMBERS \
    MrsResObject_MEMBERS
typedef struct Obj803EAE18 { Obj803EAE18_MEMBERS } Obj803EAE18;
/* MrsEffectObj: vtable MrsEffectObj_vtbl (auto/text_80097850.cpp); ctor/dtor fn_80097850, fn_800978B4; alloc size 0x2C; base MrsResObject */
#define MrsEffectObj_MEMBERS \
    MrsResObject_MEMBERS \
    struct GnuEffectParts *f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28;
typedef struct MrsEffectObj { MrsEffectObj_MEMBERS } MrsEffectObj;
/* MrsSpriteObj: vtable MrsSpriteObj_vtbl (auto/text_8009802C.cpp); ctor/dtor fn_8009802C, fn_8009807C; alloc size 0x20; base MrsResObject */
#define MrsSpriteObj_MEMBERS \
    MrsResObject_MEMBERS \
    s32 f1C;
typedef struct MrsSpriteObj { MrsSpriteObj_MEMBERS } MrsSpriteObj;
/* MrsTextObj: vtable MrsTextObj_vtbl (auto/text_800988B0.c); ctor/dtor fn_800988B0; alloc size 0x1D4; base MrsResObject */
#define MrsTextObj_MEMBERS \
    MrsResObject_MEMBERS
typedef struct MrsTextObj { MrsTextObj_MEMBERS } MrsTextObj;
#endif
