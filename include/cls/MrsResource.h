#ifndef CLS_OBJ803EAD30_H
#define CLS_OBJ803EAD30_H
#include "cls/Obj803DFE00.h"
/* MrsResource: vtable MrsResource_vtbl (auto/text_80096048.cpp); ctor/dtor MrsResource_ctor; base Obj803DFE00 */
#define MrsResource_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34;
typedef struct MrsResource { MrsResource_MEMBERS } MrsResource;
/* MrsFaceRes: vtable MrsFaceRes_vtbl (auto/text_8006F940.cpp); ctor/dtor MrsFaceRes_ctor, MrsFaceRes_dtor; alloc size 0x3C; base MrsResource */
#define MrsFaceRes_MEMBERS \
    MrsResource_MEMBERS \
    struct Obj803DFE00 *f38;
typedef struct MrsFaceRes { MrsFaceRes_MEMBERS } MrsFaceRes;
/* MrsEffectRes: vtable MrsEffectRes_vtbl (auto/text_80097850.cpp); ctor/dtor MrsEffectRes_ctor, MrsEffectRes_dtor; alloc size 0x3C; base MrsResource */
#define MrsEffectRes_MEMBERS \
    MrsResource_MEMBERS \
    struct Obj803DFE00 *f38;
typedef struct MrsEffectRes { MrsEffectRes_MEMBERS } MrsEffectRes;
/* MrsSpriteRes: vtable MrsSpriteRes_vtbl (auto/text_8009802C.cpp); ctor/dtor MrsSpriteRes_ctor, MrsSpriteRes_dtor; alloc size 0x3C; base MrsResource */
#define MrsSpriteRes_MEMBERS \
    MrsResource_MEMBERS \
    union { void *f38; struct Obj803DFE00 *f38_p; /* the child task (f4 flags tested) */ };
typedef struct MrsSpriteRes { MrsSpriteRes_MEMBERS } MrsSpriteRes;
/* MrsTextRes: vtable MrsTextRes_vtbl (auto/text_800988B0.c); ctor/dtor MrsTextRes_ctor, MrsTextRes_dtor; alloc size 0x40; base MrsResource */
#define MrsTextRes_MEMBERS \
    MrsResource_MEMBERS \
    s32 f38; \
    s32 f3C;
typedef struct MrsTextRes { MrsTextRes_MEMBERS } MrsTextRes;
#endif
