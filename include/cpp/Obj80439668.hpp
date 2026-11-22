#ifndef CPP_OBJ80439668_HPP
#define CPP_OBJ80439668_HPP
/* C++ view of Obj80439668 (include/cls/Obj80439668.h; vtable lbl_80439668 in auto/text_8037EDD0.cpp, ctor/dtor
 * fn_8037EF38) and its subclass Obj803DFCB0 (vtable lbl_803DFCB0, auto/text_800147A0.c). The vptr is at 0x10 (the
 * cls struct's f10), after f0..fC. Slot 0 is the deleting destructor fn_8037F1A8 (this, s32 flag), so `delete p`
 * works; the other methods are named after the function in lbl_80439668 (out/tools/vtgen.py).
 * C++ code only: a call site casts the cls struct pointer. */
#include "cls/Obj80439668.h"
#ifdef __cplusplus
struct Obj80439668V {
    u32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    virtual ~Obj80439668V();                                /*  0: deleting dtor fn_8037F1A8 */
    virtual s32 m8037F260();                                /*  1 */
    virtual void m8037F8F8();                               /*  2 */
    virtual s16 m8037F914(s32);                             /*  3 */
};
#endif
#endif
