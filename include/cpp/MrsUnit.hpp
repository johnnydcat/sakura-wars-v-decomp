#ifndef CPP_OBJ803EAB08_HPP
#define CPP_OBJ803EAB08_HPP
/* C++ view of MrsUnit (include/cls/MrsUnit.h; vtable MrsUnit_vtbl in auto/text_80092DF0.c, ctor MrsUnit_ctor,
 * dtor MrsUnit_dtor), the base of about 60 task classes. It derives from GnkTask (vptr at 0x10, slots 0-11, see
 * cpp/GnkTask.hpp) and adds two virtuals, slots 12 and 13 (vtable + 0x38 / + 0x3C). Method names: the function in
 * MrsUnit_vtbl; signatures from the overrides (out/tools/vtgen.py) and the call sites. C++ code only: a call site casts
 * the cls struct pointer, ((MrsUnitV *)p)->m80093DC0(n). */
#include "cpp/GnkTask.hpp"
#include "cls/MrsUnit.h"
#ifdef __cplusplus
struct MrsUnitV : GnkTaskV {
#ifdef TARGET_PC
    void m8006B61C(void *a0, s8 *a1) { return SWV_VFN(swv_vt_GnkTaskV, 0x38, void (*)(void *, void *, s8 *))((void *)this, a0, a1); }
    void m80093DC0(s32 a0) { return SWV_VFN(swv_vt_GnkTaskV, 0x3C, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void m8006B61C(void *, s8 *);                   /* 12: empty in the base; overrides MrsLipsync_SaveHsl etc. (this, void *, s8 *) */
    virtual void m80093DC0(s32);                            /* 13 */
#endif
};
#endif
#endif
