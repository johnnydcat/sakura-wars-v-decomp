#ifndef CLS_OBJ80406490_H
#define CLS_OBJ80406490_H
#include "cls/Obj803DFE00.h"
#include "cls/SlgWorkRef.h"
/* Obj80406490: vtable lbl_80406490 (auto/text_801A60F4.cpp); ctor/dtor fn_801A6888; alloc size 0x108; base Obj803DFE00 */
#define Obj80406490_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct SlgMsgNode f34; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    f32 f58; \
    struct AbkPlayer *f5C[3];   /* tracks (vtable AbkPlayer_vtbl, 0xD0 bytes) */ \
    struct HyObject *f68[3];   /* their models (vtable HyObject_vtbl, 0x150 bytes) */ \
    f32 f74[3][12];               /* their matrices */ \
    f32 f104;
typedef struct Obj80406490 { Obj80406490_MEMBERS } Obj80406490;
#endif
