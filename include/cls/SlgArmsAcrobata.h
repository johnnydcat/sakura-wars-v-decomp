#ifndef CLS_OBJ80401408_H
#define CLS_OBJ80401408_H
#include "cls/Obj803DFE00.h"
/* SlgArmsAcrobata: vtable SlgArmsAcrobata_vtbl (auto/text_8014796C.cpp); ctor/dtor SlgArmsAcrobata_ctor; alloc size 0x4C; base Obj803DFE00 */
#define Obj80401408_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct AbkPlayer *f34; /* the model (AbkPlayer_ctor; cls/Obj803E50C8.h) */ \
    f32 f38; \
    s32 (*f3C)(void *); /* one-shot callback, called with the object */ \
    f32 f40; \
    s32 f44; \
    u32 f48;
typedef struct SlgArmsAcrobata { Obj80401408_MEMBERS } SlgArmsAcrobata;
#endif
