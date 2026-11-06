#ifndef ACTOR_SPAWN_VT_H
#define ACTOR_SPAWN_VT_H
#pragma cplusplus on
struct ActorSpawnVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual void *v21(s32 arg0, s32 arg1, s32 arg2);
};
#pragma push
#pragma dont_inline off
extern "C" { static inline s16 Actor_ShortId(void *self) { return M2C_FIELD(self,s32*,0x90); } }
extern "C" { static inline void *Actor_Spawn(void *self,s32 a,s32 b,s32 c){return ((ActorSpawnVt*)self)->v21(a,b,c);} }
#pragma pop
#pragma cplusplus reset
#endif
