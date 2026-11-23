#ifndef CLS_OBJ80405078_H
#define CLS_OBJ80405078_H
#include "cls/Obj803DFE00.h"
#include "cls/SlgWorkRef.h"
/* SlgEvent: vtable SlgEvent_vtbl (auto/text_801836DC.cpp); ctor/dtor SlgEvent_ctor; alloc size 0xA4; base Obj803DFE00 
   (the base members are spelled out, typed as this class uses them) */
#define Obj80405078_MEMBERS \
    union { s32 f0; u32 unk0; }; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    struct SlgMsgNode f34; \
    s32 state; /* the update state machine (the switch in SlgEvent_Phase1Pre; ++ per step, 0 = idle) */ \
    union { struct Obj80406E20V *f4C; struct SlgFile *loader; }; \
    s32 f50; \
    s32 f54; \
    union { struct Obj803ECB00 *f58; struct Obj803DF4E0V *f58_v; }; /* AbsManager_ctor object; f58_v for delete */ \
    void *f5C; \
    s32 f60; \
    s32 f64; \
    union { s32 f68; u32 unk68; }; \
    s32 f6C; \
    struct Obj803DF4E0V *f70; \
    struct Obj803DF4E0V *f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    union { s32 f9C; u32 unk9C; }; \
    s32 fA0;
typedef struct SlgEvent { Obj80405078_MEMBERS } SlgEvent;
#endif
