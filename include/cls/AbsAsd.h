#ifndef CLS_OBJ803ECA74_H
#define CLS_OBJ803ECA74_H
#include "cls/IzBase.h"
/* AbsAsd: vtable AbsAsd_vtbl (auto/text_800C1374.cpp); ctor/dtor AbsAsd_ctor, AbsAsd_dtor; alloc size 0x24; base IzBase.
 * Own member list (the first 0x24 bytes of IzBase, typed as this class uses them). */
#define Obj803ECA74_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    struct AbsFile *f14; /* the resource */ \
    struct AbsAsad **f18; /* f14->f10 children (AbsAsad_ctor) */ \
    struct AbsAscn **f1C; /* f14->f18 children (AbsAssc_ctor) */ \
    s32 *f20; /* f14->f18 words */
typedef struct AbsAsd { Obj803ECA74_MEMBERS } AbsAsd;
#endif
