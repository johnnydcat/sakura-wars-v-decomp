#ifndef CPP_OBJ803EAB08_HPP
#define CPP_OBJ803EAB08_HPP
/* C++ view of Obj803EAB08 (include/cls/Obj803EAB08.h; vtable lbl_803EAB08 in auto/text_80092DF0.c, ctor fn_80093C3C,
 * dtor fn_80093D04), the base of about 60 task classes. It derives from Obj803DFE00 (vptr at 0x10, slots 0-11, see
 * cpp/Obj803DFE00.hpp) and adds two virtuals, slots 12 and 13 (vtable + 0x38 / + 0x3C). Method names: the function in
 * lbl_803EAB08; signatures from the overrides (out/tools/vtgen.py) and the call sites. C++ code only: a call site casts
 * the cls struct pointer, ((Obj803EAB08V *)p)->m80093DC0(n). */
#include "cpp/Obj803DFE00.hpp"
#include "cls/Obj803EAB08.h"
#ifdef __cplusplus
struct Obj803EAB08V : Obj803DFE00V {
    virtual void m8006B61C(void *, s8 *);                   /* 12: empty in the base; overrides fn_8006F450 etc. (this, void *, s8 *) */
    virtual void m80093DC0(s32);                            /* 13 */
};
#endif
#endif
