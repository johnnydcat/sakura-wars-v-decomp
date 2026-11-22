#ifndef CPP_OBJ803E50C8_HPP
#define CPP_OBJ803E50C8_HPP
/* C++ views of the Obj803E50C8 class family (include/cls/Obj803E50C8.h): a small base with the vptr at 0x4 and only a
 * deleting destructor (lbl_803E50C8 = {0, 0, fn_8001BAD4}); derived Obj803E50A0, Obj803E5138, Obj803E5148,
 * Obj803E5160, Obj803E5170, ... A view declares the data before the vptr, then the virtuals in vtable order (slot k at
 * vtable+8+4k); method names are the function in that slot of the class's own vtable, signatures (without `this`)
 * from the implementations. C++ only - call sites cast the cls struct pointer to the view. */
#include "cls/Obj803E50C8.h"
#ifdef __cplusplus
/* Obj803E50C8: vtable lbl_803E50C8 (auto/text_8001A024.cpp), vptr at 0x4 */
struct Obj803E50C8V {
    u32 f0;
    virtual ~Obj803E50C8V();                                /*  0: deleting dtor fn_8001BAD4 (this, s32 flag) */
};
/* Obj803E5148: vtable lbl_803E5148 (auto/text_8001E134.cpp) = {0, 0, fn_8001E2D0, fn_8001E408, fn_8001E80C} */
struct Obj803E5148V : Obj803E50C8V {
    virtual void m8001E408(s32 *, s32, s32);                /*  1: fn_8001E408 */
    virtual void m8001E80C(s32);                            /*  2: fn_8001E80C */
};
#endif
#endif
