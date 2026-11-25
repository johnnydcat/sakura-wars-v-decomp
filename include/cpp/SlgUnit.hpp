#ifndef CPP_OBJ80406E20_HPP
#define CPP_OBJ80406E20_HPP
/* C++ view of the actor class SlgUnit (include/cls/SlgUnit.h; vtable SlgUnit_vtbl in auto/text_801BD224.cpp,
 * ctor SlgUnit_ctor). It derives from GnkTask (vptr at 0x10) and from Sub34V at 0x34 (cpp/Sub34.hpp), whose 3 slots
 * sit in SlgUnit_vtbl + 0x38 as thunks. mwcc gives an override of a second-base virtual a new slot in the primary
 * vtable, after the second base's part: so the two Sub34V overrides below are primary slots 17 and 18, and the
 * actor's own virtuals follow from slot 19 - the numbers the old local helper classes (ActorVt v17, v18, ...) used. Verified with a test compile (call offsets 0x4C/0x50/0x58).
 * Method names: the function in SlgUnit_vtbl; signatures from the overrides (out/tools/vtgen.py) and the call sites. */
#include "cpp/GnkTask.hpp"
#include "cpp/Sub34.hpp"
#include "cls/SlgUnit.h"
#ifdef __cplusplus
struct Obj80406E20V : GnkTaskV, Sub34V {
#ifdef TARGET_PC
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_GnkTaskV, 0x8, void (*)(void *, s32))((void *)this, flag); } /* the implicit virtual destructor (two bases have one) */
    void m800F0240(s32 a0) { return SWV_VFN(swv_vt_GnkTaskV, 0x4C, void (*)(void *, s32))((void *)this, a0); }
    s32 m8019A3D0(s32 a0) { return SWV_VFN(swv_vt_GnkTaskV, 0x50, s32 (*)(void *, s32))((void *)this, a0); }
    void m801B2B30() { return SWV_VFN(swv_vt_GnkTaskV, 0x54, void (*)(void *))((void *)this); }
    void m800F0310() { return SWV_VFN(swv_vt_GnkTaskV, 0x58, void (*)(void *))((void *)this); }
    s32 m800F055C(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_GnkTaskV, 0x5C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void m801BF250() { return SWV_VFN(swv_vt_GnkTaskV, 0x60, void (*)(void *))((void *)this); }
    void m801BFB38() { return SWV_VFN(swv_vt_GnkTaskV, 0x64, void (*)(void *))((void *)this); }
    s32 m800F02F4() { return SWV_VFN(swv_vt_GnkTaskV, 0x68, s32 (*)(void *))((void *)this); }
    s32 m801C03C4() { return SWV_VFN(swv_vt_GnkTaskV, 0x6C, s32 (*)(void *))((void *)this); }
    s32 m801B9138(void *a0, void *a1, void *a2) { return SWV_VFN(swv_vt_GnkTaskV, 0x70, s32 (*)(void *, void *, void *, void *))((void *)this, a0, a1, a2); }
    s32 m801A789C() { return SWV_VFN(swv_vt_GnkTaskV, 0x74, s32 (*)(void *))((void *)this); }
    s32 m801A78F0() { return SWV_VFN(swv_vt_GnkTaskV, 0x78, s32 (*)(void *))((void *)this); }
    s32 m801A7A0C() { return SWV_VFN(swv_vt_GnkTaskV, 0x7C, s32 (*)(void *))((void *)this); }
    s32 m801A7B10(s32 a0, s32 a1) { return SWV_VFN(swv_vt_GnkTaskV, 0x80, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 m801A7C78() { return SWV_VFN(swv_vt_GnkTaskV, 0x84, s32 (*)(void *))((void *)this); }
    s32 m801A8000(s32 a0, s32 a1) { return SWV_VFN(swv_vt_GnkTaskV, 0x88, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 m801A80F4(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_GnkTaskV, 0x8C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 m801A82DC(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_GnkTaskV, 0x90, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 m801A8368(s32 a0, s32 a1) { return SWV_VFN(swv_vt_GnkTaskV, 0x94, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 m801A8578() { return SWV_VFN(swv_vt_GnkTaskV, 0x98, s32 (*)(void *))((void *)this); }
    s32 m801A86D4(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_GnkTaskV, 0x9C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 m801A8AB8(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_GnkTaskV, 0xA0, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 m801A8D50() { return SWV_VFN(swv_vt_GnkTaskV, 0xA4, s32 (*)(void *))((void *)this); }
    s32 m801A8DE0(s32 a0) { return SWV_VFN(swv_vt_GnkTaskV, 0xA8, s32 (*)(void *, s32))((void *)this, a0); }
    void *m801A8EBC() { return SWV_VFN(swv_vt_GnkTaskV, 0xAC, void * (*)(void *))((void *)this); }
    void m801B7410() { return SWV_VFN(swv_vt_GnkTaskV, 0xB0, void (*)(void *))((void *)this); }
    s32 m801A7E28(void *a0) { return SWV_VFN(swv_vt_GnkTaskV, 0xB4, s32 (*)(void *, void *))((void *)this, a0); }
    s32 m801BE074(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_GnkTaskV, 0xB8, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void m801BE0F0(s32 a0) { return SWV_VFN(swv_vt_GnkTaskV, 0xBC, void (*)(void *, s32))((void *)this, a0); }
    void *m800F0554() { return SWV_VFN(swv_vt_GnkTaskV, 0xC0, void * (*)(void *))((void *)this); }
    s32 m800F02EC(s32 a0, s32 a1) { return SWV_VFN(swv_vt_GnkTaskV, 0xC4, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    void m801BFFF8() { return SWV_VFN(swv_vt_GnkTaskV, 0xC8, void (*)(void *))((void *)this); }
    void m801C01AC() { return SWV_VFN(swv_vt_GnkTaskV, 0xCC, void (*)(void *))((void *)this); }
    void m801C0258() { return SWV_VFN(swv_vt_GnkTaskV, 0xD0, void (*)(void *))((void *)this); }
    s32 m801BD9DC(void *a0) { return SWV_VFN(swv_vt_GnkTaskV, 0xD4, s32 (*)(void *, void *))((void *)this, a0); }
    s32 m801BDD0C(void *a0) { return SWV_VFN(swv_vt_GnkTaskV, 0xD8, s32 (*)(void *, void *))((void *)this, a0); }
    s32 m800F02E4(void *a0) { return SWV_VFN(swv_vt_GnkTaskV, 0xDC, s32 (*)(void *, void *))((void *)this, a0); }
    s32 m800F054C(void *a0) { return SWV_VFN(swv_vt_GnkTaskV, 0xE0, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual void m800F0240(s32);                            /* 17: SlgUnit_OnMessage, overrides Sub34V */
    virtual s32 m8019A3D0(s32);                             /* 18: SlgUnit_BroadcastMessage, overrides Sub34V */
    virtual void m801B2B30();                               /* 19 */
    virtual void m800F0310();                               /* 20 */
    virtual s32 m800F055C(s32, s32, s32);                   /* 21 */
    virtual void m801BF250();                               /* 22 */
    virtual void m801BFB38();                               /* 23 */
    virtual s32 m800F02F4();                                /* 24 */
    virtual s32 m801C03C4();                                /* 25 */
    virtual s32 m801B9138(void *, void *, void *);          /* 26 */
    virtual s32 m801A789C();                                /* 27 */
    virtual s32 m801A78F0();                                /* 28 */
    virtual s32 m801A7A0C();                                /* 29 */
    virtual s32 m801A7B10(s32, s32);                        /* 30 */
    virtual s32 m801A7C78();                                /* 31 */
    virtual s32 m801A8000(s32, s32);                        /* 32 */
    virtual s32 m801A80F4(s32, s32, s32);                   /* 33 */
    virtual s32 m801A82DC(s32, s32, s32);                   /* 34: SlgUnit_Slot90 passes r4-r6 on to slot 33 */
    virtual s32 m801A8368(s32, s32);                        /* 35 */
    virtual s32 m801A8578();                                /* 36 */
    virtual s32 m801A86D4(s32, s32, s32);                   /* 37 */
    virtual s32 m801A8AB8(s32, s32, s32);                   /* 38 */
    virtual s32 m801A8D50();                                /* 39 */
    virtual s32 m801A8DE0(s32);                             /* 40 */
    virtual void *m801A8EBC();                             /* 41 */
    virtual void m801B7410();                               /* 42 */
    virtual s32 m801A7E28(void *);                          /* 43 */
    virtual s32 m801BE074(s32, s32, s32);                   /* 44 */
    virtual void m801BE0F0(s32);                            /* 45 */
    virtual void *m800F0554();                             /* 46 */
    virtual s32 m800F02EC(s32, s32);                        /* 47: callers pass 2 arguments */
    virtual void m801BFFF8();                               /* 48 */
    virtual void m801C01AC();                               /* 49 */
    virtual void m801C0258();                               /* 50 */
    virtual s32 m801BD9DC(void *);                          /* 51 */
    virtual s32 m801BDD0C(void *);                          /* 52 */
    virtual s32 m800F02E4(void *);                          /* 53: buffer, pairs with 51 */
    virtual s32 m800F054C(void *);                          /* 54: buffer, pairs with 52 */
#endif
    /* the data from 0x38 (after GnkTaskV, 0x34 bytes, and the Sub34V vptr at 0x34), as in the cls struct */
    Obj80406E20_HEAD38_MEMBERS
    Obj80406E20_TAIL_MEMBERS
};
#endif
#endif
