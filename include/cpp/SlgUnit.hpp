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
struct Obj80406E20V : Obj803DFE00V, Sub34V {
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
    /* the data from 0x38 (after Obj803DFE00V, 0x34 bytes, and the Sub34V vptr at 0x34), as in the cls struct */
    Obj80406E20_HEAD38_MEMBERS
    Obj80406E20_TAIL_MEMBERS
};
#endif
#endif
