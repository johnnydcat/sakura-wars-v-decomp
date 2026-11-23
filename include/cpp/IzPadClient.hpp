#ifndef CPP_OBJ80439668_HPP
#define CPP_OBJ80439668_HPP
/* C++ view of IzPadClient (include/cls/IzPadClient.h; vtable IzPadClient_vtbl in auto/text_8037EDD0.cpp, ctor/dtor
 * IzPadClient_ctor) and its subclass GnkPadClient (vtable GnkPadClient_vtbl, auto/text_800147A0.c). The vptr is at 0x10 (the
 * cls struct's f10), after f0..fC. Slot 0 is the deleting destructor IzPadClient_dtor (this, s32 flag), so `delete p`
 * works; the other methods are named after the function in IzPadClient_vtbl (out/tools/vtgen.py).
 * C++ code only: a call site casts the cls struct pointer. */
#include "cls/IzPadClient.h"
#ifdef __cplusplus
struct Obj80439668V {
    u32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    virtual ~Obj80439668V();                                /*  0: deleting dtor IzPadClient_dtor */
    virtual s32 m8037F260();                                /*  1 */
    virtual void m8037F8F8();                               /*  2 */
    virtual s16 m8037F914(s32);                             /*  3 */
};
#endif
#endif
