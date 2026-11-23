#ifndef CLS_OBJ803EAD30_H
#define CLS_OBJ803EAD30_H
#include "cls/Obj803DFE00.h"
/* Obj803EAD30: vtable lbl_803EAD30 (auto/text_80096048.cpp); ctor/dtor fn_80096048; base Obj803DFE00 */
#define Obj803EAD30_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34;
typedef struct Obj803EAD30 { Obj803EAD30_MEMBERS } Obj803EAD30;
/* Obj803E7E00: vtable lbl_803E7E00 (auto/text_8006F940.cpp); ctor/dtor fn_80070AD0, fn_80070B48; alloc size 0x3C; base Obj803EAD30 */
#define Obj803E7E00_MEMBERS \
    Obj803EAD30_MEMBERS \
    struct Obj803DFE00 *f38;
typedef struct Obj803E7E00 { Obj803E7E00_MEMBERS } Obj803E7E00;
/* Obj803EAF14: vtable lbl_803EAF14 (auto/text_80097850.cpp); ctor/dtor fn_80097D50, fn_80097DE0; alloc size 0x3C; base Obj803EAD30 */
#define Obj803EAF14_MEMBERS \
    Obj803EAD30_MEMBERS \
    struct Obj803DFE00 *f38;
typedef struct Obj803EAF14 { Obj803EAF14_MEMBERS } Obj803EAF14;
/* Obj803EB074: vtable lbl_803EB074 (auto/text_8009802C.cpp); ctor/dtor fn_800985C4, fn_80098654; alloc size 0x3C; base Obj803EAD30 */
#define Obj803EB074_MEMBERS \
    Obj803EAD30_MEMBERS \
    union { void *f38; struct Obj803DFE00 *f38_p; /* the child task (f4 flags tested) */ };
typedef struct Obj803EB074 { Obj803EB074_MEMBERS } Obj803EB074;
/* Obj803EB1E8: vtable lbl_803EB1E8 (auto/text_800988B0.c); ctor/dtor fn_80098C14, fn_80098CFC; alloc size 0x40; base Obj803EAD30 */
#define Obj803EB1E8_MEMBERS \
    Obj803EAD30_MEMBERS \
    s32 f38; \
    s32 f3C;
typedef struct Obj803EB1E8 { Obj803EB1E8_MEMBERS } Obj803EB1E8;
#endif
