#ifndef CLS_OBJ80401408_H
#define CLS_OBJ80401408_H
#include "cls/Obj803DFE00.h"
/* Obj80401408: vtable lbl_80401408 (auto/text_8014796C.cpp); ctor/dtor fn_8014796C; alloc size 0x4C; base Obj803DFE00 */
#define Obj80401408_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct Obj803E50A0 *f34; /* the model (fn_8001A024; cls/Obj803E50C8.h) */ \
    f32 f38; \
    s32 (*f3C)(void *); /* one-shot callback, called with the object */ \
    f32 f40; \
    s32 f44; \
    u32 f48;
typedef struct Obj80401408 { Obj80401408_MEMBERS } Obj80401408;
#endif
