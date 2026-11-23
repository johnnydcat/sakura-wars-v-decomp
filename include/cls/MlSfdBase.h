#ifndef CLS_OBJ80439FB0_H
#define CLS_OBJ80439FB0_H
#include "cls/Obj803DF4E0.h"
/* MlSfdBase: vtable MlSfdBase_vtbl (auto/text_803AF7D8.cpp); ctor/dtor MlSfdBase_ctor, MlSfdBase_dtor; base Obj803DF4E0 */
#define Obj80439FB0_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct MlSfdBase { Obj80439FB0_MEMBERS } MlSfdBase;
/* Obj8043A0E0: vtable MlSfdControl_vtbl (auto/text_803B1DF0.cpp); ctor/dtor MlSfdControl_ctor, MlSfdControl_dtor; base MlSfdBase */
#define Obj8043A0E0_MEMBERS \
    /* MlSfdBase (cls) members, with f20, f2C as this class uses them */ \
    Obj803DF4E0_HEAD20_MEMBERS \
    union { s32 f20; struct StreamDesc *f20_p; /* the stream description (auto/text_803B1DF0.cpp) */ }; \
    s32 f24; \
    s32 f28; \
    union { void *f2C; struct MlSfdAnalyze *f2C_p; /* the child stream */ }; \
    Obj803DF4E0_TAIL30_MEMBERS \
    u8 f80[0xA8]; /* the playback info block (cleared whole) */ \
    s32 f128; \
    s32 f12C; \
    char f130[0x21]; /* a name buffer (its address goes to the child's f38) */ \
    u8 p151[0x3]; \
    s32 f154; \
    u8 p158[0x4]; \
    s32 f15C;
typedef struct Obj8043A0E0 { Obj8043A0E0_MEMBERS } Obj8043A0E0;
#endif
