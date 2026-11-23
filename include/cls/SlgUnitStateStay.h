#ifndef CLS_OBJ80405D28_H
#define CLS_OBJ80405D28_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* SlgUnitStateStay: vtable SlgUnitStateStay_vtbl (auto/text_80199E2C.c); ctor/dtor SlgUnitStateStay_ctor; alloc size 0x60 */
#define Obj80405D28_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    void *f10; \
    u8 p14[0x20]; \
    struct SlgMsgNode f34; /* the second base (vtable at 0x34) */ \
    union { u32 f48; s32 f48_1; }; \
    s32 f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct SlgUnitStateStay { Obj80405D28_MEMBERS } SlgUnitStateStay;
#endif
