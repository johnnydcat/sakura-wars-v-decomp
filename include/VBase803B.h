#ifndef VBASE803B_H
#define VBASE803B_H
/* A class family whose objects carry a virtual base (C++, compiled in the game's cplusplus-on regions).
   VBase803B (vtable MlSfdControl_vtbl, destructor MlSfdControl_dtor) is 0x160 bytes before its virtual-base displacement
   word. Its virtual derived classes:
     Obj803B0058  vtable MlSfdDraw_vtbl, VBase803B at 0x50, destructor MlSfdDraw_dtor (auto/text_803B0058.cpp)
     Obj803B0DFC  vtable MlSfdWork_vtbl, VBase803B at 0x18, destructor MlSfdWork_dtor (auto/text_803B0DFC.cpp)
     Obj803B0BC0 : Obj803B0058, Obj803B0DFC (at 0x50), vtable MlSfdPlayer_vtbl, VBase803B at 0x68,
                  destructor MlSfdPlayer_dtor (auto/text_803B0BC0.cpp)
   mwcc emits the virtual-base thunks (`this + *(this + 0x160) - delta`, game MlSfdDraw_ReleaseTextureThunk.., MlSfdPlayer_ReleaseTextureThunk..,
   MlSfdWork_dtorThunk) at the end of the file that defines a class's key function, base-class levels first and each
   level's overridden slots in reverse order: slot2 (introduced by VBase803B_U), then VBase803B's slots 9..5 and
   the destructor, which VBase803B declares first. Each class's key() (Obj803B0BC0: key2()) is a dummy that nothing calls: the linker strips
   it together with the compiler's copy of the vtable (the game's vtables are data in data_80439F30.c). The member
   functions are the game's fn_ functions; ldscript.tpl aliases the mangled names to them and the thunks' mangled
   names to the game's thunk names. */
struct VBase803B_T {
    virtual ~VBase803B_T();
    virtual void slot1();       /* MlSfdBase_RequestDelete */
};
struct VBase803B_U : VBase803B_T {
    virtual void slot2();
};
struct VBase803B : VBase803B_U {
    virtual ~VBase803B();       /* MlSfdControl_dtor */
    virtual void slot3();       /* MlSfdControl_Update */
    virtual void slot4();       /* MlSfdControl_Stop */
    virtual s32 slot5();
    virtual s32 slot6();
    virtual s32 slot7(u32 arg1);
    virtual s32 slot8(u32 arg1, u32 arg2);
    virtual void slot9(u32 arg1);
    u8 pad4[0x15C];
};
struct Obj803B0058 : virtual VBase803B {
    u8 pad4[0x48];
    virtual void key();
    virtual ~Obj803B0058();     /* MlSfdDraw_dtor */
    virtual s32 slot5();        /* MlSfdDraw_CreateTexture */
    virtual void slot2();       /* MlSfdDraw_ReleaseTexture */
    virtual s32 slot6();        /* MlSfdDraw_GetTexture */
};
struct Obj803B0DFC : virtual VBase803B {
    u8 pad4[0x10];
    virtual void key();
    virtual ~Obj803B0DFC();     /* MlSfdWork_dtor */
    virtual s32 slot8(u32 arg1, u32 arg2); /* MlSfdWork_Alloc */
    virtual void slot9(u32 arg1);          /* MlSfdWork_Free */
    virtual s32 slot7(u32 arg1);           /* MlSfdWork_CanRelease */
};
struct Obj803B0BC0 : Obj803B0058, Obj803B0DFC {
    virtual void key2();        /* not key(): overriding both bases' key() would add a thunk */
    virtual ~Obj803B0BC0();     /* MlSfdPlayer_dtor */
};
#endif
