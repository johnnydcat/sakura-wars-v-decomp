#ifndef CPP_OBJ803E71D0_HPP
#define CPP_OBJ803E71D0_HPP
/* C++ view of Obj803E71D0 (include/cls/Obj803E71D0.h; vtable lbl_803E71D0 in auto/text_80063CA8.cpp, ctor
 * fn_80063CA8, deleting dtor fn_80063E80), a value/transform node class derived from the task root Obj803DFE00
 * (vptr at 0x10, cpp/Obj803DFE00.hpp). It overrides slots 0 and 11 and adds slots 12-15; derived classes
 * (e.g. lbl_803E7960 in auto/text_8006B620.cpp) all carry a slot 16 (fn_80063A90), declared here too.
 * Method names: the function in that slot of lbl_803E71D0 (slot 12 is null there: pure virtual; the derived
 * classes put fn_80063B44 in it). Signatures from the implementations and the call sites (P6, package 8).
 * C++ code only: a call site casts the cls struct pointer, ((Obj803E71D0V *)p)->m80063C2C(&v). */
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj803E71D0.h"
#ifdef __cplusplus
struct Obj803E71D0V : Obj803DFE00V {
    virtual void slot12();                                  /* 12: null in lbl_803E71D0 (pure virtual) */
    virtual u64 m80063C40();                                /* 13: the node's value (8 bytes, returned in r3:r4) */
    virtual void m80063C2C(void *);                         /* 14: set the value from a variant */
    virtual s32 m80063C24(void *);                          /* 15 */
    virtual void m80063A90();                               /* 16: not in lbl_803E71D0 itself; every derived
                                                               vtable (lbl_803E7960, ...) has fn_80063A90 here */
};
#endif
#endif
