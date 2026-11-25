#ifndef CPP_OBJ803DFE00_HPP
#define CPP_OBJ803DFE00_HPP
/* C++ view of GnkTask (include/cls/GnkTask.h), the root of the task/actor class tree (326 classes).
 * mwcc lays out the vtable pointer after the data of the class that introduces the first virtual: f0..fC, the
 * vptr at 0x10 (the cls struct's f10), then the rest of the data, so sizeof == 0x34 and a second base of a derived
 * class lands at 0x34 (see cpp/SlgUnit.hpp). Methods are named after the function in this class's own vtable
 * GnkTask_vtbl (slot k at vtable+8+4k); signatures (without this) harvested from the overrides in the tree by
 * out/tools/vtgen.py; slot 0 is the deleting destructor, so `delete p` works. C++ code only: a call site casts the cls struct pointer, ((GnkTaskV *)p)->m800074F8(). */
#include "cls/GnkTask.h"
#ifdef __cplusplus
struct GnkTaskV {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
#ifdef TARGET_PC
    void *swv_vt_GnkTaskV; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_GnkTaskV, 0x8, void (*)(void *, s32))((void *)this, flag); }
    void m803ABC60() { return SWV_VFN(swv_vt_GnkTaskV, 0xC, void (*)(void *))((void *)this); }
    void m803ABC64() { return SWV_VFN(swv_vt_GnkTaskV, 0x10, void (*)(void *))((void *)this); }
    void m803ABC68() { return SWV_VFN(swv_vt_GnkTaskV, 0x14, void (*)(void *))((void *)this); }
    void m803ABC6C() { return SWV_VFN(swv_vt_GnkTaskV, 0x18, void (*)(void *))((void *)this); }
    s32 m803ABC70() { return SWV_VFN(swv_vt_GnkTaskV, 0x1C, s32 (*)(void *))((void *)this); }
    void m803ABC74() { return SWV_VFN(swv_vt_GnkTaskV, 0x20, void (*)(void *))((void *)this); }
    s32 m803ABC78() { return SWV_VFN(swv_vt_GnkTaskV, 0x24, s32 (*)(void *))((void *)this); }
    void m803ABC7C() { return SWV_VFN(swv_vt_GnkTaskV, 0x28, void (*)(void *))((void *)this); }
    s32 m803ABC80() { return SWV_VFN(swv_vt_GnkTaskV, 0x2C, s32 (*)(void *))((void *)this); }
    s32 m803ABC88() { return SWV_VFN(swv_vt_GnkTaskV, 0x30, s32 (*)(void *))((void *)this); }
    s32 m800074F8() { return SWV_VFN(swv_vt_GnkTaskV, 0x34, s32 (*)(void *))((void *)this); }
#else
    virtual ~GnkTaskV();                                /*  0: deleting dtor GnkTask_dtor (this, s32 flag) */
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
#endif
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
