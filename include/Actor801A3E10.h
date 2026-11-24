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
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
struct ActorB801A3E10 {
    u8 pad00[0x20];
    virtual void w00();
};
struct Actor801A3E10 : ActorA801A3E10, ActorB801A3E10 {
    u8 pad38[0x220 - 0x38];
    struct ActorResDesc801A3E10 { u8 p0[0x14]; s32 f14; s32 *f18; } *f220; /* the unit's resource desc (f14 entries at f18) */
    u8 pad224[0x240 - 0x224];
    u8 *unk240;
    u8 pad244[0x4CC - 0x244];
    Actor801A3E10(s32 arg1, s32 arg2, s32 arg3, void *arg4);
};
#pragma cplusplus reset
#endif
