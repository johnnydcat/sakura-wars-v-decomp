#ifndef CPP_OBJ803E50C8_HPP
#define CPP_OBJ803E50C8_HPP
/* C++ views of the Obj803E50C8 class family (include/cls/Obj803E50C8.h): a small base with the vptr at 0x4 and only a
 * deleting destructor (AbkBase_vtbl = {0, 0, AbkBase_dtor}); derived AbkPlayer, AbkScene, AbkData,
 * AbkObject, Obj803E5170, ... A view declares the data before the vptr, then the virtuals in vtable order (slot k at
 * vtable+8+4k); method names are the function in that slot of the class's own vtable, signatures (without `this`)
 * from the implementations. C++ only - call sites cast the cls struct pointer to the view. */
#include "cls/Obj803E50C8.h"
#ifdef __cplusplus
/* Obj803E50C8: vtable AbkBase_vtbl (auto/text_8001A024.cpp), vptr at 0x4 */
struct Obj803E50C8V {
    u32 f0;
    virtual ~Obj803E50C8V();                                /*  0: deleting dtor AbkBase_dtor (this, s32 flag) */
};
/* AbkData: vtable AbkData_vtbl (auto/text_8001E134.cpp) = {0, 0, AbkData_dtor, AbkData_BindResources, AbkData_UnbindResources} */
struct Obj803E5148V : Obj803E50C8V {
    virtual void m8001E408(s32 *, s32, s32);                /*  1: AbkData_BindResources */
    virtual void m8001E80C(s32);                            /*  2: AbkData_UnbindResources */
};
#endif
#endif
