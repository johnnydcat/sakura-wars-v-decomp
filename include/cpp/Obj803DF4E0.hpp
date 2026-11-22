#ifndef CPP_OBJ803DF4E0_HPP
#define CPP_OBJ803DF4E0_HPP
/* C++ views of the Obj803DF4E0 class family (include/cls/Obj803DF4E0.h; 105 classes). Obj803DF4E0 is the root
 * object of this tree: its dtor stores lbl_803DF4E0 back into the vptr and marks f0 with 'DEAD' (0x44414544).
 * mwcc lays out the vtable pointer after the data of the class that introduces the first virtual: f0..fC, the
 * vptr at 0x10 (the cls struct's f10). Slot k is at vtable+8+4k; slot 0 is the deleting destructor
 * (fn_8000D904 (this, s32 flag) in the root), declared as a virtual destructor so `delete p` works.
 * The views are independent structs (not derived from each other): slot 1 is pure in the root and the subtrees
 * give it different signatures, so a C++ derivation would not reproduce the slot numbers.
 * Method names: the function in that slot of the class's own vtable (`m<addr>`), `slotN` for a pure slot;
 * signatures (without this) harvested from the overrides by vtgen.py (P6) and from the call sites.
 * C++ only - call sites cast the cls struct pointer to the view: ((Obj803DF4E0V *)p). */
#include "cls/Obj803DF4E0.h"
#include "cls/Obj804395E4.h"
#include "cls/Obj80438A40.h"
#ifdef __cplusplus
/* Obj803DF4E0: vtable lbl_803DF4E0 (auto/text_8000B5C4.c), vptr at 0x10 */
struct Obj803DF4E0V {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    virtual ~Obj803DF4E0V();                                /*  0: deleting dtor fn_8000D904 (this, s32 flag) */
    virtual s32 slot1(s32, u16, u32);                       /*  1: pure; overrides x29 */
};
/* Obj804395E4: vtable lbl_804395E4 (auto/text_8037A490.c), vptr at 0x10; derived from Obj803DF4E0 (cls). The
 * abstract stream class of the 8036xxxx-803Bxxxx library: slots 1-18 are pure (implemented e.g. by Obj804393A0,
 * auto/text_803750B8.cpp). */
struct Obj804395E4V {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    virtual ~Obj804395E4V();                                /*  0: deleting dtor fn_8037A5AC (this, s32 flag) */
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
};
/* Obj80438A40: vtable lbl_80438A40 (Izumi/text_8035F2E4.c), vptr at 0x10; derived from Obj803DF4E0 (cls).
 * Slots 1 and 2 are pure (implemented e.g. by Obj80438A20, fn_8035F4FC, and Obj80439240, fn_8036A7EC). */
struct Obj80438A40V {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    virtual ~Obj80438A40V();                                /*  0: deleting dtor fn_8035F3D4 (this, s32 flag) */
    virtual void slot1();                                   /*  1: pure */
    virtual void slot2(s32, s32);                           /*  2: pure */
    virtual void m8035F48C();                               /*  3 */
    virtual s32 m8035DF74();                                /*  4 */
    virtual s32 m8035DF6C();                                /*  5 */
};
#endif
#endif
