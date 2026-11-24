#ifndef CLS_OBJ804023C0_H
#define CLS_OBJ804023C0_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* Obj804023C0: vtable Obj804023C0_vtbl (auto/text_801550FC.c); ctor/dtor Obj804023C0_ctor; alloc size 0x5C; base GnkTask, second base SlgMsgNode at 0x34 */
#define Obj804023C0_MEMBERS \
    Obj803DFE00_MEMBERS \
    union { void *f34; struct SlgMsgNode f34_node; }; /* the second base, an SlgMsgNode (f34: its vtable) */ \
    struct SlgUnit *actor; /* the actor the trail follows (fn_801552D0) */ \
    s32 f4C; \
    f32 phase; /* advanced by fn_80155788, wrapped at step */ \
    s32 f54; /* fn_801552D0: 0 or 3 (selects the size / colours; SlgArmsInformation_createTexture: 0 when its f48 is 3, else 3) */ \
    f32 step; /* 1 / count (fn_801552D0) */
typedef struct Obj804023C0 { Obj804023C0_MEMBERS } Obj804023C0;
#endif
