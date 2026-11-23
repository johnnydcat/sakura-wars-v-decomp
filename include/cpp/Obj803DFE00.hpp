#ifndef CPP_OBJ803DFE00_HPP
#define CPP_OBJ803DFE00_HPP
/* C++ view of Obj803DFE00 (include/cls/Obj803DFE00.h), the root of the task/actor class tree (326 classes).
 * mwcc lays out the vtable pointer after the data of the class that introduces the first virtual: f0..fC, the
 * vptr at 0x10 (the cls struct's f10), then the rest of the data, so sizeof == 0x34 and a second base of a derived
 * class lands at 0x34 (see cpp/Obj80406E20.hpp). Methods are named after the function in this class's own vtable
 * GnkTask_vtbl (slot k at vtable+8+4k); signatures (without this) harvested from the overrides in the tree by
 * out/tools/vtgen.py; slot 0 is the deleting destructor, so `delete p` works. C++ code only: a call site casts the cls struct pointer, ((Obj803DFE00V *)p)->m800074F8(). */
#include "cls/Obj803DFE00.h"
#ifdef __cplusplus
struct Obj803DFE00V {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    virtual ~Obj803DFE00V();                                /*  0: deleting dtor GnkTask_dtor (this, s32 flag) */
    virtual void m803ABC60();                               /*  1 */
    virtual void m803ABC64();                               /*  2 */
    virtual void m803ABC68();                               /*  3 */
    virtual void m803ABC6C();                               /*  4 */
    virtual s32 m803ABC70();                                /*  5 */
    virtual void m803ABC74();                               /*  6 */
    virtual s32 m803ABC78();                                /*  7 */
    virtual void m803ABC7C();                               /*  8 */
    virtual s32 m803ABC80();                                /*  9 */
    virtual s32 m803ABC88();                                /* 10 */
    virtual s32 m800074F8();                                /* 11 */
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
};
#endif
#endif
