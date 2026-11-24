#ifndef CLS_OBJ80439F90_H
#define CLS_OBJ80439F90_H
#include "cls/S803AF2B4.h"
/* IzHslValue: a 0xC-byte HSL value (IzHslValue_GetInt / _GetFloat / _ToString / _Parse): f0 the string rep
   (S803AF2B4_f8; characters at +0xC), f4 the number, f8 the kind (0 int (f4), 1 float (f4_f), 2 string (f0);
   bit 31: the string is not parsed yet) */
typedef struct IzHslValue {
    struct S803AF2B4_f8 *f0;
    union { s32 f4; f32 f4_f; };
    u32 f8;
} IzHslValue;
/* IzHslAttr: one 0x18-byte attribute node of an IzHslElement's f2C list (IzHslElement_SetAttr allocates it,
   IzHslElement_GetAttr returns &f4, IzHslElement_dtor releases f10, f4.f0 and f0) */
typedef struct IzHslAttr {
    struct S803AF2B4_f8 *f0; /* name */
    IzHslValue f4; /* value */
    struct S803AF2B4_f8 *f10;
    struct IzHslAttr *f14; /* next */
} IzHslAttr;
/* IzHslElement: vtable IzHslElement_vtbl (auto/text_803AEA3C.c); ctor/dtor IzHslElement_ctor, IzHslElement_dtor; alloc size 0x30 */
#define Obj80439F90_MEMBERS \
    u8 *f0; \
    s32 f4; \
    union { struct { struct S803AF2B4_f8 *f8; s32 fC; u32 f10; }; IzHslValue f8_v; }; /* the name, as a value */ \
    struct S803AF2B4_f8 *f14; \
    struct IzHslElement *f18; /* sibling links (IzHslElement_GetNext returns f18) */ \
    struct IzHslElement *f1C; \
    struct IzHslElement *f20; /* parent (IzHslElement_AddChild) */ \
    struct IzHslElement *f24; /* children list ends (IzHslElement_GetChild walks f24 through f18) */ \
    struct IzHslElement *f28; \
    struct IzHslAttr *f2C; /* attributes */
typedef struct IzHslElement { Obj80439F90_MEMBERS } IzHslElement;
/* IzHslFile: the header of a binary HSL document (IzHsl_GetRoot): f0 'GHSL', f8 the root block's offset
   (little-endian); AdvCameraPicture copies a photo document as f4 + f8 (little-endian) bytes */
typedef struct IzHslFile { u32 f0; u32 f4; u32 f8; } IzHslFile;
#endif
