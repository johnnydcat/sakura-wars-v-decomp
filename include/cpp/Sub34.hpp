#ifndef CPP_SUB34_HPP
#define CPP_SUB34_HPP
/* Sub34V: the second base class that several game classes carry at offset 0x34 (their ctors store
 * `vtable + 0x38` into f34; e.g. the actor SlgUnit and SlgArmsProtectsHelpMeBase). Three virtuals: the deleting destructor
 * (a thunk to the derived class's in each vtable) and two handlers whose default implementations are
 * SlgMsgNode_BroadcastMessage and SlgMsgNode_OnMessage (SlgArmsProtectsHelpMeBase_vtbl + 0x3C/0x40). A derived view that overrides them gets new primary
 * slots for the overrides (mwcc), see cpp/SlgUnit.hpp. C++ code only. */
#ifdef __cplusplus
struct Sub34V {
    virtual ~Sub34V();
    virtual s32 m8019A3D0(s32);
    virtual void m800F0240(s32);
};
#endif
#endif
