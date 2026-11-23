#ifndef CLS_OBJ804395E4_H
#define CLS_OBJ804395E4_H
#include "cls/Obj803DF4E0.h"
typedef struct Obj804393A0_f8C Obj804393A0_f8C;
#define Obj804393A0_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x8]; \
    s32 f28;
struct Obj804393A0_f8C { Obj804393A0_f8C_MEMBERS };
/* Obj804395E4: vtable lbl_804395E4 (auto/text_8037A490.c); ctor/dtor fn_8037A490, fn_8037A5AC; base Obj803DF4E0 */
#define Obj804395E4_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj804395E4 { Obj804395E4_MEMBERS } Obj804395E4;
/* Obj804393A0: vtable lbl_804393A0 (auto/text_803750B8.cpp); ctor/dtor fn_803750B8, fn_80375144, fn_803751E4; alloc size 0x9C/0xC4; base Obj804395E4 */
#define Obj804393A0_MEMBERS \
    Obj804395E4_MEMBERS \
    u8 p80[0x4]; \
    s32 f84; \
    s32 f88; \
    struct Obj804393A0_f8C *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98;
typedef struct Obj804393A0 { Obj804393A0_MEMBERS } Obj804393A0;
/* Obj804396D0: vtable lbl_804396D0 (auto/text_803815AC.cpp); ctor/dtor fn_803815B8, fn_803815FC; base Obj804395E4 */
#define Obj804396D0_MEMBERS \
    Obj804395E4_MEMBERS \
    u8 p80[0x38]; \
    s32 fB8; \
    u8 pBC[0x4]; \
    s32 fC0;
typedef struct Obj804396D0 { Obj804396D0_MEMBERS } Obj804396D0;
#endif
