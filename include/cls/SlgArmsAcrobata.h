#ifndef CLS_OBJ80401408_H
#define CLS_OBJ80401408_H
#include "cls/GnkTask.h"
/* SlgArmsAcrobata: vtable SlgArmsAcrobata_vtbl (auto/text_8014796C.cpp); ctor/dtor SlgArmsAcrobata_ctor; alloc size 0x4C; base GnkTask */
#define Obj80401408_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct AbkPlayer *f34; /* the model (AbkPlayer_ctor; cls/AbkBase.h) */ \
    f32 f38; \
    s32 (*f3C)(void *); /* one-shot callback, called with the object */ \
    f32 f40; \
    s32 f44; \
    u32 f48;
typedef struct SlgArmsAcrobata { Obj80401408_MEMBERS } SlgArmsAcrobata;
#endif
