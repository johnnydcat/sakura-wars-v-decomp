#ifndef CLS_OBJ804023C0_H
#define CLS_OBJ804023C0_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* SlgArmsInfoBeam: vtable SlgArmsInfoBeam_vtbl (auto/text_801550FC.c); ctor/dtor SlgArmsInfoBeam_ctor; alloc size 0x5C; base GnkTask, second base SlgMsgNode at 0x34 */
#define Obj804023C0_MEMBERS \
    Obj803DFE00_MEMBERS \
    union { void *f34; struct SlgMsgNode f34_node; }; /* the second base, an SlgMsgNode (f34: its vtable) */ \
    struct SlgUnit *actor; /* the actor the trail follows (SlgArmsInfoBeam_Draw) */ \
    s32 f4C; \
    f32 phase; /* advanced by SlgArmsInfoBeam_Scroll, wrapped at step */ \
    s32 f54; /* SlgArmsInfoBeam_Draw: 0 or 3 (selects the size / colours; SlgArmsInformation_createTexture: 0 when its f48 is 3, else 3) */ \
    f32 step; /* 1 / count (SlgArmsInfoBeam_Draw) */
typedef struct SlgArmsInfoBeam { Obj804023C0_MEMBERS } SlgArmsInfoBeam;
#endif
