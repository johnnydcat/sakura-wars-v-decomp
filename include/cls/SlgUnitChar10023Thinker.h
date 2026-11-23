#ifndef CLS_OBJ803FEBD8_H
#define CLS_OBJ803FEBD8_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* Obj803FEBD8_f5C_f20: the weight record behind Obj803FEBD8_f5C.f20 (moved here from auto/text_801C61A4.cpp) */
#define Obj803FEBD8_f5C_f20_MEMBERS \
    f32 f0; \
    u8 p4[0x8]; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
typedef struct Obj803FEBD8_f5C_f20 { Obj803FEBD8_f5C_f20_MEMBERS } Obj803FEBD8_f5C_f20;
/* Obj803FEBD8_f5C: what SlgUnitChar10023Thinker.f5C points to (moved here from auto/text_801C61A4.cpp) */
#define Obj803FEBD8_f5C_MEMBERS \
    u8 p0[0x20]; \
    struct Obj803FEBD8_f5C_f20 *f20;
typedef struct Obj803FEBD8_f5C { Obj803FEBD8_f5C_MEMBERS } Obj803FEBD8_f5C;
/* SlgUnitChar10023Thinker: vtable SlgUnitChar10023Thinker_vtbl (auto/text_8012D81C.c); a SlgThinkCtrl (SlgThinkCtrl_ctor,
 * alloc size 0x294; cls/SlgThinkCtrl.h) with f4C / f5C as this class uses them */
#define Obj803FEBD8_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct SlgMsgNode f34; /* the second base (SlgMsgNode_dtor at this + 0x34) */ \
    s32 f48; \
    void *f4C; \
    s32 f50; \
    void *f54; \
    s32 f58; \
    union { void *f5C; struct Obj803FEBD8_f5C *f5C_p; };
typedef struct SlgUnitChar10023Thinker { Obj803FEBD8_MEMBERS } SlgUnitChar10023Thinker;
#endif
