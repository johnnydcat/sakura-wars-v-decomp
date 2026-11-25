#ifndef ACTOR_801A3E10_H
#define ACTOR_801A3E10_H
/* C++ shape of the game's actor base class constructed by SlgUnit_ctor: two polymorphic bases (vtable pointers at 0x10
   and 0x34), 0x4CC bytes. The derived constructors (SlgMassUnit_ctor, SlgFreeCursorUnit_ctor, ...) are real C++ constructors: mwcc
   schedules loads across the compiler's vtable stores, which C code storing the vtables cannot reproduce. They are
   compiled under their mangled names; ldscript.tpl aliases fn_XXXXXXXX to them, objdiff maps them (symbol_mappings). */
#pragma cplusplus on
struct ActorA801A3E10 {
    u32 f0;
    u32 f4; /* flags (0x40000000: construction failed) */
    u8 pad08[0x10 - 0x8];
#ifdef TARGET_PC
    void *swv_vt_ActorA801A3E10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ActorA801A3E10, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
#endif
};
struct ActorB801A3E10 {
    u8 pad00[0x20];
#ifdef TARGET_PC
    void *swv_vt_ActorB801A3E10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void w00() { return SWV_VFN(swv_vt_ActorB801A3E10, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void w00();
#endif
};
struct Actor801A3E10 : ActorA801A3E10, ActorB801A3E10 {
    u8 pad38[0x220 - 0x38];
    struct ActorResDesc801A3E10 { u8 p0[0x14]; s32 f14; s32 *f18; } *f220; /* the unit's resource desc (f14 entries at f18) */
    u8 pad224[0x240 - 0x224];
    u8 *unk240;
    u8 pad244[0x4CC - 0x244];
#ifdef TARGET_PC
    /* ldscript.tpl: __ct__13Actor801A3E10FlllPv = SlgUnit_ctor (stores SlgUnit_vtbl; the derived constructor then
       stores its own vtable at 0x10 and +0x38 at 0x34, as mwcc's code does) */
    Actor801A3E10(s32 arg1, s32 arg2, s32 arg3, void *arg4) {
        void *swv_SlgUnit_ctor(void *, s32, s32, s32, void *) SWV_CSYM("SlgUnit_ctor");
        swv_SlgUnit_ctor(this, arg1, arg2, arg3, arg4);
    }
#else
    Actor801A3E10(s32 arg1, s32 arg2, s32 arg3, void *arg4);
#endif
};
#pragma cplusplus reset
#endif
