#ifndef ACTOR_SPAWN_VT_H
#define ACTOR_SPAWN_VT_H
#pragma cplusplus on
struct ActorSpawnVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_ActorSpawnVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ActorSpawnVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x48, void (*)(void *))((void *)this); }
    s32 v17() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x4C, s32 (*)(void *))((void *)this); }
    void v18(s32 a0) { return SWV_VFN(swv_vt_ActorSpawnVt, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v19() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x54, void (*)(void *))((void *)this); }
    s32 v20() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x58, s32 (*)(void *))((void *)this); }
    void *v21(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorSpawnVt, 0x5C, void * (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v22() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x64, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x68, void (*)(void *))((void *)this); }
    s32 v25() { return SWV_VFN(swv_vt_ActorSpawnVt, 0x6C, s32 (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual void *v21(s32 arg0, s32 arg1, s32 arg2);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual s32 v25();
#endif
};
#pragma push
#pragma dont_inline off
extern "C" { static inline void *Actor_Spawn(void *self,s32 a,s32 b,s32 c){return ((ActorSpawnVt*)self)->v21(a,b,c);} }
#pragma pop
#pragma cplusplus reset
#endif
