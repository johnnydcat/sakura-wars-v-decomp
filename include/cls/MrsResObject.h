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
/* MrsFaceObj: vtable MrsFaceObj_vtbl (auto/text_8006F940.cpp); ctor/dtor MrsFaceObj_ctor; alloc size 0x130; base MrsResObject */
/* MrsFaceObjParts: vtable MrsFaceObjParts_vtbl (auto/text_8006F940.cpp); base GnuParts (GnuParts_ctor); embedded at 0x1C of
 * MrsFaceObj (moved here from auto/text_8006F940.cpp) */
#define Obj803E7E50_MEMBERS \
    GnuParts_MEMBERS \
    void *f110;
typedef struct MrsFaceObjParts { Obj803E7E50_MEMBERS } MrsFaceObjParts;
#define Obj803E7E40_MEMBERS \
    MrsResObject_MEMBERS \
    MrsFaceObjParts f1C; /* built by the ctor (GnuParts_ctor), destroyed by the dtor (GnuParts_dtor) */
typedef struct MrsFaceObj { Obj803E7E40_MEMBERS } MrsFaceObj;
/* MrsCallbackParts: vtable MrsCallbackParts_vtbl (auto/text_80097670.c); base GnuParts (GnuParts_ctor); embedded at 0x1C of
 * MrsCallbackObj */
#define MrsCallbackParts_MEMBERS \
    GnuParts_MEMBERS \
    void (*f110)(void *, s32); /* MrsCallbackParts_Draw calls it with (this, f114) when set */ \
    s32 f114;
typedef struct MrsCallbackParts { MrsCallbackParts_MEMBERS } MrsCallbackParts;
/* MrsCallbackObj: vtable MrsCallbackObj_vtbl (auto/text_80097670.c); ctor/dtor MrsCallbackObj_ctor; alloc size 0x134; base MrsResObject */
#define MrsCallbackObj_MEMBERS \
    MrsResObject_MEMBERS \
    MrsCallbackParts f1C; /* built by the ctor (GnuParts_ctor) */
typedef struct MrsCallbackObj { MrsCallbackObj_MEMBERS } MrsCallbackObj;
/* MrsEffectObj: vtable MrsEffectObj_vtbl (auto/text_80097850.cpp); ctor/dtor MrsEffectObj_ctor, MrsEffectObj_dtor; alloc size 0x2C; base MrsResObject */
#define MrsEffectObj_MEMBERS \
    MrsResObject_MEMBERS \
    struct GnuEffectParts *f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28;
typedef struct MrsEffectObj { MrsEffectObj_MEMBERS } MrsEffectObj;
/* MrsSpriteObj: vtable MrsSpriteObj_vtbl (auto/text_8009802C.cpp); ctor/dtor MrsSpriteObj_ctor, MrsSpriteObj_dtor; alloc size 0x20; base MrsResObject */
#define MrsSpriteObj_MEMBERS \
    MrsResObject_MEMBERS \
    s32 f1C;
typedef struct MrsSpriteObj { MrsSpriteObj_MEMBERS } MrsSpriteObj;
/* MrsTextObj: vtable MrsTextObj_vtbl (auto/text_800988B0.c); ctor/dtor MrsTextObj_ctor; alloc size 0x1D4; base MrsResObject */
#define MrsTextObj_MEMBERS \
    MrsResObject_MEMBERS
typedef struct MrsTextObj { MrsTextObj_MEMBERS } MrsTextObj;
#endif
