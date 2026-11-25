#ifndef CPP_OBJ803DF4E0_HPP
#define CPP_OBJ803DF4E0_HPP
/* C++ views of the IzBase class family (include/cls/IzBase.h; 105 classes). IzBase is the root
 * object of this tree: its dtor stores IzBase_vtbl back into the vptr and marks f0 with 'DEAD' (0x44414544).
 * mwcc lays out the vtable pointer after the data of the class that introduces the first virtual: f0..fC, the
 * vptr at 0x10 (the cls struct's f10). Slot k is at vtable+8+4k; slot 0 is the deleting destructor
 * (IzBase_dtor (this, s32 flag) in the root), declared as a virtual destructor so `delete p` works.
 * The views are independent structs (not derived from each other): slot 1 is pure in the root and the subtrees
 * give it different signatures, so a C++ derivation would not reproduce the slot numbers.
 * Method names: the function in that slot of the class's own vtable (`m<addr>`), `slotN` for a pure slot;
 * signatures (without this) harvested from the overrides by vtgen.py (P6) and from the call sites.
 * C++ only - call sites cast the cls struct pointer to the view: ((IzBaseV *)p). */
#include "cls/IzBase.h"
#include "cls/IzFileBase.h"
#include "cls/HyBase.h"
#ifdef __cplusplus
/* IzBase: vtable IzBase_vtbl (auto/text_8000B5C4.c), vptr at 0x10 */
struct IzBaseV {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
#ifdef TARGET_PC
    void *swv_vt_IzBaseV; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_IzBaseV, 0x8, void (*)(void *, s32))((void *)this, flag); }
    s32 slot1(s32 a0, u16 a1, u32 a2) { return SWV_VFN(swv_vt_IzBaseV, 0xC, s32 (*)(void *, s32, u16, u32))((void *)this, a0, a1, a2); }
#else
    virtual ~IzBaseV();                                /*  0: deleting dtor IzBase_dtor (this, s32 flag) */
    virtual s32 slot1(s32, u16, u32);                       /*  1: pure; overrides x29 */
#endif
};
/* IzFileBase: vtable IzFileBase_vtbl (auto/text_8037A490.c), vptr at 0x10; derived from IzBase (cls). The
 * abstract stream class of the 8036xxxx-803Bxxxx library: slots 1-18 are pure (implemented e.g. by IzAdxFile,
 * auto/text_803750B8.cpp). */
struct IzFileBaseV {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
#ifdef TARGET_PC
    void *swv_vt_IzFileBaseV; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_IzFileBaseV, 0x8, void (*)(void *, s32))((void *)this, flag); }
    s32 slot1() { return SWV_VFN(swv_vt_IzFileBaseV, 0xC, s32 (*)(void *))((void *)this); }
    s32 slot2() { return SWV_VFN(swv_vt_IzFileBaseV, 0x10, s32 (*)(void *))((void *)this); }
    s32 slot3() { return SWV_VFN(swv_vt_IzFileBaseV, 0x14, s32 (*)(void *))((void *)this); }
    s32 slot4() { return SWV_VFN(swv_vt_IzFileBaseV, 0x18, s32 (*)(void *))((void *)this); }
    s32 slot5() { return SWV_VFN(swv_vt_IzFileBaseV, 0x1C, s32 (*)(void *))((void *)this); }
    s32 slot6() { return SWV_VFN(swv_vt_IzFileBaseV, 0x20, s32 (*)(void *))((void *)this); }
    s32 slot7() { return SWV_VFN(swv_vt_IzFileBaseV, 0x24, s32 (*)(void *))((void *)this); }
    s32 slot8() { return SWV_VFN(swv_vt_IzFileBaseV, 0x28, s32 (*)(void *))((void *)this); }
    s32 slot9() { return SWV_VFN(swv_vt_IzFileBaseV, 0x2C, s32 (*)(void *))((void *)this); }
    s32 slot10() { return SWV_VFN(swv_vt_IzFileBaseV, 0x30, s32 (*)(void *))((void *)this); }
    void slot11() { return SWV_VFN(swv_vt_IzFileBaseV, 0x34, void (*)(void *))((void *)this); }
    s32 slot12() { return SWV_VFN(swv_vt_IzFileBaseV, 0x38, s32 (*)(void *))((void *)this); }
    s32 slot13() { return SWV_VFN(swv_vt_IzFileBaseV, 0x3C, s32 (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_IzFileBaseV, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_IzFileBaseV, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_IzFileBaseV, 0x48, void (*)(void *))((void *)this); }
    void slot17() { return SWV_VFN(swv_vt_IzFileBaseV, 0x4C, void (*)(void *))((void *)this); }
    void slot18() { return SWV_VFN(swv_vt_IzFileBaseV, 0x50, void (*)(void *))((void *)this); }
#else
    virtual ~IzFileBaseV();                                /*  0: deleting dtor IzFileBase_dtor (this, s32 flag) */
    virtual s32 slot1();                                    /*  1 */
    virtual s32 slot2();                                    /*  2 */
    virtual s32 slot3();                                    /*  3 */
    virtual s32 slot4();                                    /*  4 */
    virtual s32 slot5();                                    /*  5 */
    virtual s32 slot6();                                    /*  6 */
    virtual s32 slot7();                                    /*  7 */
    virtual s32 slot8();                                    /*  8 */
    virtual s32 slot9();                                    /*  9 */
    virtual s32 slot10();                                   /* 10 */
    virtual void slot11();                                  /* 11 */
    virtual s32 slot12();                                   /* 12 */
    virtual s32 slot13();                                   /* 13 */
    virtual void slot14();                                  /* 14 */
    virtual void slot15();                                  /* 15 */
    virtual void slot16();                                  /* 16 */
    virtual void slot17();                                  /* 17 */
    virtual void slot18();                                  /* 18 */
#endif
};
/* HyBase: vtable HyBase_vtbl (Izumi/text_8035F2E4.c), vptr at 0x10; derived from IzBase (cls).
 * Slots 1 and 2 are pure (implemented e.g. by HyModel, HyModel_ctor, and HyObject, HyObject_ctor2). */
struct Obj80438A40V {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
#ifdef TARGET_PC
    void *swv_vt_Obj80438A40V; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_Obj80438A40V, 0x8, void (*)(void *, s32))((void *)this, flag); }
    void slot1() { return SWV_VFN(swv_vt_Obj80438A40V, 0xC, void (*)(void *))((void *)this); }
    void slot2(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Obj80438A40V, 0x10, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void m8035F48C() { return SWV_VFN(swv_vt_Obj80438A40V, 0x14, void (*)(void *))((void *)this); }
    s32 m8035DF74() { return SWV_VFN(swv_vt_Obj80438A40V, 0x18, s32 (*)(void *))((void *)this); }
    s32 m8035DF6C() { return SWV_VFN(swv_vt_Obj80438A40V, 0x1C, s32 (*)(void *))((void *)this); }
#else
    virtual ~Obj80438A40V();                                /*  0: deleting dtor HyBase_dtor (this, s32 flag) */
    virtual void slot1();                                   /*  1: pure */
    virtual void slot2(s32, s32);                           /*  2: pure */
    virtual void m8035F48C();                               /*  3 */
    virtual s32 m8035DF74();                                /*  4 */
    virtual s32 m8035DF6C();                                /*  5 */
#endif
};
#endif
#endif
