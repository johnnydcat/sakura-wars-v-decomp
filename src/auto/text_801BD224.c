/* Functions from 0x801BD224 to 0x801BE204, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801BC2B8;

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

M2C_UNK fn_8037EDD0(s32, s32, s32);

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3630(void *, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);
void fn_801A0DC8(s32,s32);

s32 fn_801B3688(const void *, s32);

void *fn_8001787C(s32);

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
struct ReadyActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 IsReady();
};
extern "C" { static inline s32 ReadyActor_IsReady(void *p) { return ((ReadyActor *)p)->IsReady(); } }
struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

extern "C" { static inline void ActorCommand951B4(void *p,s32 command) { ((ActorVt*)p)->v18(command); } }
extern "C" { static inline void ActorFinish951B4(void *p) { ((ActorVt*)p)->v42(); } }
extern "C" { static inline void ActorUpdate22(void *p) { ((ActorVt*)p)->v22(); } }
extern "C" { static inline void ActorUpdate23(void *p) { ((ActorVt*)p)->v23(); } }
extern "C" { static inline s32 ActorCheck25(void *p) { return ((ActorVt*)p)->v25(); } }
extern "C" { static inline s32 ActorCheck31(void *p) { return ((ActorVt*)p)->v31(); } }
extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }
struct SelectVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual s32 v27(); virtual s32 v28(); virtual s32 v29(); virtual s32 v30(s32 arg0, s32 arg1);
    virtual s32 v31(); virtual s32 v32(s32 arg0, s32 arg1);
    virtual s32 v33(s32 arg0, s32 arg1, s32 arg2);
virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
virtual void v42(); virtual s32 v43(void *);
};

struct PartnerVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
};
extern "C" { static inline s32 Actor_CanPair(void *p, void *other) { return ((PartnerVt *) p)->CanPair(other, 0, 0); } }
struct PairVt548C {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 v43(void *other);
    virtual void v44(); virtual s32 v45(void *other);
};
extern "C" { static inline s32 PairCheck548C(void *p, void *other) { return ((PairVt548C *)p)->v43(other); } }

extern "C" { static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((ActorVt *) p)->v44(a, b, c); }
static inline void Actor_v50(void *p) { ((ActorVt *) p)->v50(); }
static inline void Actor_v45(void *p, s32 arg) { ((ActorVt *) p)->v45(arg); }
static inline s32 Actor_v20(void *p) { return ((ActorVt *)p)->v20(); }
static inline void Actor_v19(void *p) { ((ActorVt *)p)->v19(); } }
extern "C" { static inline void Actor_v18(void *p, s32 arg) { ((ActorVt *) p)->v18(arg); } }
extern "C" { static inline s32 Actor_v39(void *p) { return ((ActorVt *) p)->v39(); } }
extern "C" { static inline s32 Actor_v36(void *p) { return ((ActorVt *) p)->v36(); } }

extern "C" { static inline void Actor_SetRotFrom(void *actor, const void *src) {
    M2C_FIELD(actor, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(actor, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(actor, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(actor, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
}
static inline void Actor_SetPosFrom(void *actor, const void *src) {
    M2C_FIELD(actor, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(actor, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(actor, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 8);
    M2C_FIELD(actor, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" void *fn_8019F2E8(void *, s32, s32);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

struct VtStageUnit {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
};

struct LoaderStageActor : VtStageUnit { virtual void *v2E(); };
extern "C" {
static inline void LoaderSetState191A08(void *p,s32 state) { ((StateHolder*)p)->state.SetState(state); }
static inline void LoaderDestroy191A08(void *p) { ((Vt10Obj*)p)->v0B(); }
static inline void LoaderNotify191A08(void *p,s32 state) { ((VtStageUnit*)p)->v12(state); }
static inline void LoaderStart191A08(void *p) { ((VtStageUnit*)p)->v2A(); }
static inline u32 &ActorTargetCountRef96AF4(void *p) { return M2C_FIELD(p,u32*,0xBB0); }
static inline void ActorBegin96AF4(void *p) { ((VtStageUnit*)p)->v16(); }
static inline void ActorDelete96AF4(void *p) { ((Vt10Obj*)p)->v03(); }
static inline void *LoaderChild191A08(void *p) { return ((LoaderStageActor*)p)->v2E(); }
}
struct VtHitActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A();
    virtual s32 CanHit(void *other);
};

extern "C" { static inline s32 Actor_CanHit(void *self, void *other) { return ((VtHitActor *)self)->CanHit(other); } }

struct FlagObj {
    u8 pad[4];
    u32 flag31 : 1;
    u32 flag30 : 1;
    u32 flag29 : 1;
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

#pragma cplusplus on

#pragma cplusplus off
s32 fn_8019F648(void *arg0, u32 arg1);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];

#pragma push

#pragma cplusplus off
void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0);

void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma pop

#pragma push

#pragma cplusplus off
void fn_801A21C8(void);
#pragma cplusplus reset

extern "C" void fn_801A47CC(void *);

extern "C" void fn_801B2E58(void*);
extern "C" void fn_801B2D40(void*);

#pragma cplusplus off
void fn_801A54E8(void);
#pragma cplusplus reset

extern "C" void fn_801A54EC(void *arg0);

#pragma push
#pragma cplusplus off
void fn_801A5624(void *arg0);

#pragma pop

#pragma cplusplus off
void fn_801A5778(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A57C0(void);
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
void fn_801A57C4(void *arg0);

#pragma pop

#include "ActorSpawnVt.h"

#pragma cplusplus off
s32 fn_801A789C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A78F0(void *arg0);
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
s32 fn_801A7A0C(void *arg0);

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);

#pragma pop

extern "C" s32 fn_801A7C78(void *arg0);

#pragma cplusplus off
s32 fn_801A7E28(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

extern "C" s32 fn_801A82DC(void *arg0);

extern "C" s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2);

extern "C" s32 fn_801A8578(void *arg0);

#pragma cplusplus off
s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma pop

#pragma cplusplus off
s32 fn_801A8D50(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A8DE0(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void * fn_801A8EBC(s32 selfArg);
#pragma cplusplus reset

#pragma cplusplus off
f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801B2B30(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" void fn_801B3B30(void *arg0, void *arg1);

#pragma cplusplus off
void fn_801B7410(void *arg0);
#pragma cplusplus reset

extern "C" s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);

#pragma cplusplus off
Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);

void fn_801BC388(void *arg0, s32 arg1);

void fn_801BD21C(s32 arg0);

s32 fn_801BD224(void *arg0) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    extern const char lbl_803C3618[];
    s32 temp_r31;
    void *var_r3;

    if (M2C_FIELD(arg0, u32 *, 0xB4) & 0x10) {
        return 1;
    }
    M2C_FIELD(arg0, u32 *, 0xB4) = M2C_FIELD(arg0, volatile u32 *, 0xB4) | 0x10;
    temp_r31 = fn_801CD344((Arg801CD344)M2C_FIELD(arg0, s32 *, 0x21C), 4);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) {
        var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C3618, temp_r31);
    }
    M2C_FIELD(arg0, void **, 0x4BC) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_801CCE20(M2C_FIELD(arg0, void **, 0x4BC), fn_800116AC(), 0);
    return 1;
}

#pragma cplusplus on

extern "C" void fn_801BD2D4(void *arg0) {
    void *info;
    void *owner;
    void *mode;
    ActorVt *child;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x10) {
        info = M2C_FIELD(arg0, void **, 0x21C);
        owner = M2C_FIELD(info, void **, 0x20);
        if (owner == NULL || (mode = M2C_FIELD(info, void **, 0x18)) == NULL || M2C_FIELD(mode, u8 *, 0xC) <= 4) {
            owner = NULL;
        } else {
            owner = M2C_FIELD(owner, void **, 0x10);
        }
        if (owner != NULL) {
            fn_801B3B30(arg0, owner);
        }
        child = M2C_FIELD(arg0, ActorVt **, 0x4BC);
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x4BC) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0xB4) &= 0xFFFFFFEF;
    }
}
#pragma cplusplus reset

s32 fn_801BD37C(void *arg0) {
    void *temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 0x10)) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x4BC);
    if (temp_r3 != NULL) {
        return ((u32) M2C_FIELD(temp_r3, u32 *, 4) >> 0x1FU) ^ 1;
    }
    return 0;
}

#pragma push
#pragma global_optimizer off

void fn_801BD3B4(void *arg0, s32 arg1) {
 f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
 extern s32 lbl_8056FF6C;
 extern void *lbl_8056FFBC;
 
 void *first,*selected,*other,*table;
 s32 otherValid,firstValid,range,value,id;
 u32 i;
 f32 total;
 void *state;
 if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x284)=0;
 if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x288)=0;
 if(!(M2C_FIELD(arg0,u32*,0xA4)&0x08000000)) return;
 if(!fn_801C128C(arg0)) return;
 first=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,1,0);
 selected=first;
 other=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x34),0);
 otherValid=0;firstValid=0;
 if(other && fn_8019F648((u8*)lbl_8056FFBC+0x64,M2C_FIELD(other,u32*,0x90))>=0) otherValid=1;
 if(first && fn_8019F648((u8*)lbl_8056FFBC+0x64,M2C_FIELD(first,u32*,0x90))>=0) firstValid=1;
 state=(void*)lbl_8056FF68;
 if(M2C_FIELD(state,s32*,0x28)>0 && first && !(M2C_FIELD(first,u32*,0xAC)&0x190D) && other){
 id=M2C_FIELD(other,s32*,0x94);
 range=0;if(id>=2){if(id<8)range=1;}
 if(range && otherValid){
 id=M2C_FIELD(first,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(state,s32*,0x284)=id;
 value=M2C_FIELD(other,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x288)=value;
 goto finish;
 }
 }
 if(first && firstValid){
 if(M2C_FIELD(state,s32*,0x298))return;
 total=0.0f;
 if(M2C_FIELD(arg0,s32*,0x3B8)==0)goto mode0;
 if(M2C_FIELD(arg0,s32*,0x3B8)==1)goto mode1;
 goto modeDone;
 mode0:
 for(i=0;i<(u32)arg1;i++)total+=fn_801AFD10(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0,arg0,first,0,i,0);
 goto modeDone;
 mode1:
 total+=fn_801AFD10(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0,arg0,first,1,0,0);
 modeDone:
 if(total+(f32)M2C_FIELD(first,s16*,0x6E)<=0.0f){
 selected=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x30),0);
 if(selected && !(M2C_FIELD(selected,u32*,0xAC)&0x190D)){
 arg0=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(((s32(*)(s32))fn_801A21C8)(M2C_FIELD(selected,s32*,0x94))>=M2C_FIELD(arg0,s32*,0x38) ||
 (M2C_FIELD(selected,s32*,0x94)==7 && M2C_FIELD(lbl_8056FF68,s32*,0)==10)){
 value=M2C_FIELD(selected,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x284)=value;
 value=M2C_FIELD(first,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x288)=value;
 }
 }
 }
 }
 finish:
 if(M2C_FIELD(lbl_8056FF68,s32*,0x284))fn_801BD224(selected);
}
#pragma pop

void fn_801BD6F0(void *arg0) {
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801BD37C(void *);
    s32 fn_801C0458(void *, void *);
    s32 fn_801C113C(void *);
    void *fn_801B3780(void *, s32, s32, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    void fn_801B3040(void *, s32, s32);
    void fn_801B3630(void *, s32);
    void fn_801BD8C8(void *);
    s32 temp;
    s32 check;
    s32 mode;
    void *p;
    void *obj;

    temp = M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x284);
    if (temp == M2C_FIELD(arg0, s32 *, 0x94)) {
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, temp, 0) == arg0) {
            if (fn_801BD37C(arg0) != 0) {
                if (!(M2C_FIELD(arg0, volatile u32 *, 0xA4) & 0x400000)) {
                    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x400000;
                    p = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
                    fn_801A0C20(M2C_FIELD(p, s32 *, 0x48), 0x1C, 0, 1, -1, 0.0f);
                    if (fn_801C0458(arg0, M2C_FIELD(lbl_8056FFBC, void **, 0x68)) != 0) {
                        check = fn_801C113C(arg0) == 0;
                        mode = 0x18;
                        if (check) {
                            mode = 0x17;
                        }
                        obj = fn_801B3780(arg0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70), mode, 0x2AF8, 0);
                        if (obj != NULL) {
                            fn_801B3040(obj, M2C_FIELD(arg0, s32 *, 0x90), -1);
                            fn_801B3630(obj, (s32) fn_801BD8C8);
                        }
                    }
                }
            }
        }
    }
}

s32 fn_801BD820(void *arg0) {
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801B3688(const void *, s32);
    s32 fn_801BD37C(void *);
    s32 temp;

    temp = M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x284);
    if (temp != M2C_FIELD(arg0, s32 *, 0x94)) {
        return 1;
    }
    if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, temp, 0) != arg0) {
        return 1;
    }
    if (fn_801BD37C(arg0) == 0) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xA4) & 0x400000)) {
        return 0;
    }
    temp = fn_801B3688(arg0, 0x2AF8);
    return temp != 0;
}

void fn_801BD8C8(void *arg0);

void fn_801BD8C8(void *arg0) {
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    s32 temp_r3;

    temp_r3 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xF0));
    if (temp_r3 != 0) {
        M2C_FIELD((void *) temp_r3, s32 *, 0xB0) |= 2;
    }
}

void fn_801BD908(void *arg0, s32 arg1) {
    struct Owner {
        u8 pad0[0x4EC];
        struct V4 arr[15];
        u8 pad1[0xB4C - 0x5DC];
        s32 n;
    };
    struct V4 fn_803A11D0(const struct V4 *, s32);
    extern const struct V4 lbl_803C3628[][15];
    struct Owner *owner;
    struct V4 *ent;
    struct V4 t;
    struct V4 ret;
    s32 i;

    for (i = 0; i < 15; i++) {
        owner = M2C_FIELD(arg0, struct Owner **, 0x8C);
        ent = &owner->arr[i];
        ret = fn_803A11D0(&lbl_803C3628[owner->n - 1][i], arg1);
        t = ret;
        ent->x = t.x;
        ent->y = t.y;
        ent->z = t.z;
        ent->w = t.w;
    }
}

void fn_801BD9C4(void *arg0) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    extern const u8 lbl_803C4438[240];

    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x8C) + 0x4EC, (s32) lbl_803C4438, 0xF0);
}

#pragma global_optimizer off

s32 fn_801BD9DC(void *arg0, u8 *arg1)
{
  M2C_UNK fn_8037EDD0(s32, s32, s32);
  void *new_var;
  void *p;
  s32 size;
  void *node;
  M2C_FIELD(arg1, s32 *, 0x80) = M2C_FIELD(arg0, s32 *, (0x48 & 0xFFFF));
  M2C_FIELD(arg1, s32 *, 0x84) = M2C_FIELD(arg0, s32 *, 0x4C);
  M2C_FIELD(arg1, s32 *, 0x88) = M2C_FIELD(arg0, s32 *, 0x50);
  M2C_FIELD(arg1, s32 *, 0x8C) = M2C_FIELD(arg0, s32 *, 0x54);
  M2C_FIELD(arg1, s32 *, 0x90) = M2C_FIELD(arg0, s32 *, 0x58);
  M2C_FIELD(arg1, s32 *, 0x94) = M2C_FIELD(arg0, s32 *, 0x5C);
  M2C_FIELD(arg1, s32 *, 0x98) = M2C_FIELD(arg0, s32 *, 0x60);
  M2C_FIELD(arg1, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0x64);
  M2C_FIELD(arg1, s32 *, 0xA0) = M2C_FIELD(arg0, s32 *, 0x68);
  M2C_FIELD(arg1, s16 *, 0xA4) = M2C_FIELD(arg0, s16 *, 0x6C);
  M2C_FIELD(arg1, s16 *, 0xA6) = M2C_FIELD(arg0, s16 *, 0x6E);
  M2C_FIELD(arg1, s16 *, 0xA8) = M2C_FIELD(arg0, s16 *, 0x70);
  M2C_FIELD(arg1, s16 *, 0xAA) = M2C_FIELD(arg0, s16 *, 0x72);
  M2C_FIELD(arg1, s16 *, 0xAC) = M2C_FIELD(arg0, s16 *, 0x74);
  M2C_FIELD(arg1, s16 *, 0xAE) = M2C_FIELD(arg0, s16 *, 0x76);
  M2C_FIELD(arg1, s16 *, 0xB0) = M2C_FIELD(arg0, s16 *, 0x78);
  M2C_FIELD(arg1, s16 *, 0xB2) = M2C_FIELD(arg0, s16 *, 0x7A);
  M2C_FIELD(arg1, s16 *, 0xB4) = M2C_FIELD(arg0, s16 *, 0x7C);
  M2C_FIELD(arg1, s16 *, 0xB6) = M2C_FIELD(arg0, s16 *, 0x7E);
  M2C_FIELD(arg1, s16 *, 0xB8) = M2C_FIELD(arg0, s16 *, 0x80);
  M2C_FIELD(arg1, s16 *, 0xBA) = M2C_FIELD(arg0, s16 *, 0x82);
  M2C_FIELD(arg1, s16 *, 0xBC) = M2C_FIELD(arg0, s16 *, 0x84);
  M2C_FIELD(arg1, s16 *, 0xBE) = M2C_FIELD(arg0, s16 *, 0x86);
  M2C_FIELD(arg1, s16 *, 0xC0) = M2C_FIELD(arg0, s16 *, 0x88);
  M2C_FIELD(arg1, s16 *, 0xC2) = M2C_FIELD(arg0, s16 *, 0x8A);
  M2C_FIELD(arg1, s32 *, 0xC4) = M2C_FIELD(arg0, s32 *, 0x90);
  M2C_FIELD(arg1, s32 *, 0xC8) = M2C_FIELD(arg0, s32 *, 0x94);
  M2C_FIELD(arg1, s32 *, 0xCC) = M2C_FIELD(arg0, s32 *, 0x9C);
  M2C_FIELD(arg1, s32 *, 0xD0) = M2C_FIELD(arg0, s32 *, 0xA4);
  new_var = arg0;
  M2C_FIELD(arg1, s32 *, 0xD4) = M2C_FIELD(new_var, s32 *, 0xA8);
  M2C_FIELD(arg1, s32 *, 0xD8) = M2C_FIELD(new_var, s32 *, 0xAC);
  M2C_FIELD(arg1, s32 *, 0xDC) = M2C_FIELD(new_var, s32 *, 0xB0);
  M2C_FIELD(arg1, s32 *, 0xE0) = M2C_FIELD(arg0, s32 *, 0xB8);
  M2C_FIELD(arg1, s32 *, 0xE4) = M2C_FIELD(new_var, s32 *, 0x98);
  M2C_FIELD(arg1, s32 *, 0xE8) = M2C_FIELD(arg0, s32 *, 0xA0);
  M2C_FIELD(arg1, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0xBC);
  M2C_FIELD(arg1, f32 *, 0x04) = M2C_FIELD(new_var, f32 *, 0xC0);
  M2C_FIELD(arg1, f32 *, 0x08) = M2C_FIELD(new_var, f32 *, 0xC4);
  M2C_FIELD(arg1, f32 *, 0x0C) = M2C_FIELD(new_var, f32 *, 0xC8);
  M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(new_var, f32 *, 0xCC);
  M2C_FIELD(arg1, f32 *, 0x14) = M2C_FIELD(arg0, f32 *, 0xD0);
  M2C_FIELD(arg1, f32 *, 0x18) = M2C_FIELD(new_var, f32 *, 0xD4);
  M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg0, f32 *, 0xD8);
  M2C_FIELD(arg1, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0xEC);
  M2C_FIELD(arg1, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0xF0);
  M2C_FIELD(arg1, s32 *, 0x48) = M2C_FIELD(new_var, s32 *, 0xF4);
  M2C_FIELD(arg1, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0xF8);
  M2C_FIELD(arg1, s32 *, 0x50) = M2C_FIELD(arg0, s32 *, 0xFC);
  M2C_FIELD(arg1, s32 *, 0x54) = M2C_FIELD(new_var, s32 *, 0x100);
  M2C_FIELD(arg1, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x104);
  M2C_FIELD(arg1, s32 *, 0x5C) = M2C_FIELD(new_var, s32 *, 0x108);
  M2C_FIELD(arg1, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x11C);
  M2C_FIELD(arg1, f32 *, 0x64) = M2C_FIELD(new_var, f32 *, 0x120);
  M2C_FIELD(arg1, f32 *, 0x68) = M2C_FIELD(new_var, f32 *, 0x124);
  M2C_FIELD(arg1, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x128);
  M2C_FIELD(arg1, f32 *, 0x70) = M2C_FIELD(new_var, f32 *, 0x12C);
  M2C_FIELD(arg1, f32 *, 0x74) = M2C_FIELD(arg0, f32 *, 0x130);
  M2C_FIELD(arg1, f32 *, 0x78) = M2C_FIELD(new_var, f32 *, 0x134);
  M2C_FIELD(arg1, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x138);
  M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(new_var, f32 *, 0x188);
  M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(arg0, f32 *, 0x18C);
  M2C_FIELD(arg1, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 0x190);
  M2C_FIELD(arg1, f32 *, 0x2C) = M2C_FIELD(new_var, f32 *, 0x194);
  M2C_FIELD(arg1, f32 *, 0x30) = M2C_FIELD(new_var, f32 *, 0x198);
  M2C_FIELD(arg1, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x19C);
  M2C_FIELD(arg1, f32 *, 0x38) = M2C_FIELD(new_var, f32 *, 0x1A0);
  M2C_FIELD(arg1, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x1A4);
  M2C_FIELD(arg1, s32 *, 0xF4) = M2C_FIELD(new_var, s32 *, 0x3B4);
  M2C_FIELD(arg1, s32 *, 0xF8) = M2C_FIELD(new_var, s32 *, 0x454);
  M2C_FIELD(arg1, s32 *, 0xFC) = M2C_FIELD(new_var, s32 *, 0x458);
  M2C_FIELD(arg1, s32 *, 0x100) = M2C_FIELD(new_var, s32 *, 0x45C);
  M2C_FIELD(arg1, s32 *, 0x104) = M2C_FIELD(new_var, s32 *, 0x4A4);
  M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(new_var, s32 *, 0x4A8);
  size = 0x10C;
  if (M2C_FIELD(arg0, void **, 0x184))
  {
    fn_8037EDD0((s32) (((u8 *) arg1) + 0x10C), (s32) (M2C_FIELD(new_var, void **, 0x184)), 0x30);
    size = 0x13C;
  }
  M2C_FIELD(arg1, s32 *, 0xEC) = 0;
  p = ((u8 *) arg1) + size;
  for (node = M2C_FIELD(new_var, void **, 0x180); node; node = M2C_FIELD(node, void **, 0))
  {
    M2C_FIELD(p, s32 *, 0) = M2C_FIELD(node, s32 *, 4);
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(node, s32 *, 8);
    p = ((u8 *) p) + 8;
    size += 8;
    (M2C_FIELD(arg1, s32 *, 0xEC))++;
  }

  node = M2C_FIELD(new_var, void **, 0x1EC);
  p = ((u8 *) arg1) + size;
  M2C_FIELD(arg1, s32 *, 0xF0) = 0;
  for (; node; node = M2C_FIELD(node, void **, 0))
  {
    M2C_FIELD(p, s32 *, 0) = M2C_FIELD(node, s32 *, 4);
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(node, s32 *, 8);
    p = ((u8 *) p) + 8;
    size += 8;
    (M2C_FIELD(arg1, s32 *, 0xF0))++;
  }

  return (size + 0xF) & (~0xF);
}

s32 fn_801BDD0C(void *arg0, void *arg1){
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *p;
s32 size,a,b;
u32 i;
#pragma cplusplus on
((ActorVt*)arg0)->v49();
#pragma cplusplus reset
M2C_FIELD(arg0,s32 *,0x48)=M2C_FIELD(arg1,s32 *,0x80);
M2C_FIELD(arg0,s32 *,0x4C)=M2C_FIELD(arg1,s32 *,0x84);
M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg1,s32 *,0x88);
M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg1,s32 *,0x8C);
M2C_FIELD(arg0,s32 *,0x58)=M2C_FIELD(arg1,s32 *,0x90);
M2C_FIELD(arg0,s32 *,0x5C)=M2C_FIELD(arg1,s32 *,0x94);
M2C_FIELD(arg0,s32 *,0x60)=M2C_FIELD(arg1,s32 *,0x98);
M2C_FIELD(arg0,s32 *,0x64)=M2C_FIELD(arg1,s32 *,0x9C);
M2C_FIELD(arg0,s32 *,0x68)=M2C_FIELD(arg1,s32 *,0xA0);
M2C_FIELD(arg0,s16 *,0x6C)=M2C_FIELD(arg1,s16 *,0xA4);
M2C_FIELD(arg0,s16 *,0x6E)=M2C_FIELD(arg1,s16 *,0xA6);
M2C_FIELD(arg0,s16 *,0x70)=M2C_FIELD(arg1,s16 *,0xA8);
M2C_FIELD(arg0,s16 *,0x72)=M2C_FIELD(arg1,s16 *,0xAA);
M2C_FIELD(arg0,s16 *,0x74)=M2C_FIELD(arg1,s16 *,0xAC);
M2C_FIELD(arg0,s16 *,0x76)=M2C_FIELD(arg1,s16 *,0xAE);
M2C_FIELD(arg0,s16 *,0x78)=M2C_FIELD(arg1,s16 *,0xB0);
M2C_FIELD(arg0,s16 *,0x7A)=M2C_FIELD(arg1,s16 *,0xB2);
M2C_FIELD(arg0,s16 *,0x7C)=M2C_FIELD(arg1,s16 *,0xB4);
M2C_FIELD(arg0,s16 *,0x7E)=M2C_FIELD(arg1,s16 *,0xB6);
M2C_FIELD(arg0,s16 *,0x80)=M2C_FIELD(arg1,s16 *,0xB8);
M2C_FIELD(arg0,s16 *,0x82)=M2C_FIELD(arg1,s16 *,0xBA);
M2C_FIELD(arg0,s16 *,0x84)=M2C_FIELD(arg1,s16 *,0xBC);
M2C_FIELD(arg0,s16 *,0x86)=M2C_FIELD(arg1,s16 *,0xBE);
M2C_FIELD(arg0,s16 *,0x88)=M2C_FIELD(arg1,s16 *,0xC0);
M2C_FIELD(arg0,s16 *,0x8A)=M2C_FIELD(arg1,s16 *,0xC2);
M2C_FIELD(arg0,s32 *,0x90)=M2C_FIELD(arg1,s32 *,0xC4);
M2C_FIELD(arg0,s32 *,0x94)=M2C_FIELD(arg1,s32 *,0xC8);
M2C_FIELD(arg0,s32 *,0x9C)=M2C_FIELD(arg1,s32 *,0xCC);
M2C_FIELD(arg0,s32 *,0xA4)=M2C_FIELD(arg1,s32 *,0xD0);
M2C_FIELD(arg0,s32 *,0xA8)=M2C_FIELD(arg1,s32 *,0xD4);
M2C_FIELD(arg0,s32 *,0xAC)=M2C_FIELD(arg1,s32 *,0xD8);
M2C_FIELD(arg0,s32 *,0xB0)=M2C_FIELD(arg1,s32 *,0xDC);
M2C_FIELD(arg0,s32 *,0xB8)=M2C_FIELD(arg1,s32 *,0xE0);
M2C_FIELD(arg0,s32 *,0x98)=M2C_FIELD(arg1,s32 *,0xE4);
M2C_FIELD(arg0,s32 *,0xA0)=M2C_FIELD(arg1,s32 *,0xE8);
M2C_FIELD(arg0,f32 *,0xBC)=M2C_FIELD(arg1,f32 *,0x00);
M2C_FIELD(arg0,f32 *,0xC0)=M2C_FIELD(arg1,f32 *,0x04);
M2C_FIELD(arg0,f32 *,0xC4)=M2C_FIELD(arg1,f32 *,0x08);
M2C_FIELD(arg0,f32 *,0xC8)=M2C_FIELD(arg1,f32 *,0x0C);
M2C_FIELD(arg0,f32 *,0xCC)=M2C_FIELD(arg1,f32 *,0x10);
M2C_FIELD(arg0,f32 *,0xD0)=M2C_FIELD(arg1,f32 *,0x14);
M2C_FIELD(arg0,f32 *,0xD4)=M2C_FIELD(arg1,f32 *,0x18);
M2C_FIELD(arg0,f32 *,0xD8)=M2C_FIELD(arg1,f32 *,0x1C);
M2C_FIELD(arg0,s32 *,0xEC)=M2C_FIELD(arg1,s32 *,0x40);
M2C_FIELD(arg0,s32 *,0xF0)=M2C_FIELD(arg1,s32 *,0x44);
M2C_FIELD(arg0,s32 *,0xF4)=M2C_FIELD(arg1,s32 *,0x48);
M2C_FIELD(arg0,s32 *,0xF8)=M2C_FIELD(arg1,s32 *,0x4C);
M2C_FIELD(arg0,s32 *,0xFC)=M2C_FIELD(arg1,s32 *,0x50);
M2C_FIELD(arg0,s32 *,0x100)=M2C_FIELD(arg1,s32 *,0x54);
M2C_FIELD(arg0,s32 *,0x104)=M2C_FIELD(arg1,s32 *,0x58);
M2C_FIELD(arg0,s32 *,0x108)=M2C_FIELD(arg1,s32 *,0x5C);
M2C_FIELD(arg0,f32 *,0x11C)=M2C_FIELD(arg1,f32 *,0x60);
M2C_FIELD(arg0,f32 *,0x120)=M2C_FIELD(arg1,f32 *,0x64);
M2C_FIELD(arg0,f32 *,0x124)=M2C_FIELD(arg1,f32 *,0x68);
M2C_FIELD(arg0,f32 *,0x128)=M2C_FIELD(arg1,f32 *,0x6C);
M2C_FIELD(arg0,f32 *,0x12C)=M2C_FIELD(arg1,f32 *,0x70);
M2C_FIELD(arg0,f32 *,0x130)=M2C_FIELD(arg1,f32 *,0x74);
M2C_FIELD(arg0,f32 *,0x134)=M2C_FIELD(arg1,f32 *,0x78);
M2C_FIELD(arg0,f32 *,0x138)=M2C_FIELD(arg1,f32 *,0x7C);
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
M2C_FIELD(arg0,u32*,0xB0)|=0x40;
M2C_FIELD(arg0,f32 *,0x188)=M2C_FIELD(arg1,f32 *,0x20);
M2C_FIELD(arg0,f32 *,0x18C)=M2C_FIELD(arg1,f32 *,0x24);
M2C_FIELD(arg0,f32 *,0x190)=M2C_FIELD(arg1,f32 *,0x28);
M2C_FIELD(arg0,f32 *,0x194)=M2C_FIELD(arg1,f32 *,0x2C);
M2C_FIELD(arg0,f32*,408)=M2C_FIELD(arg1,f32*,48);
M2C_FIELD(arg0,f32*,412)=M2C_FIELD(arg1,f32*,52);
M2C_FIELD(arg0,f32*,416)=M2C_FIELD(arg1,f32*,56);
M2C_FIELD(arg0,f32*,420)=M2C_FIELD(arg1,f32*,60);
M2C_FIELD(arg0,s32*,948)=M2C_FIELD(arg1,s32*,244);
M2C_FIELD(arg0,s32*,1108)=M2C_FIELD(arg1,s32*,248);
M2C_FIELD(arg0,s32*,1112)=M2C_FIELD(arg1,s32*,252);
M2C_FIELD(arg0,s32*,1116)=M2C_FIELD(arg1,s32*,256);
M2C_FIELD(arg0,s32*,1188)=M2C_FIELD(arg1,s32*,260);
M2C_FIELD(arg0,s32*,1192)=M2C_FIELD(arg1,s32*,264);
size=0x10c;
if(M2C_FIELD(arg0,void**,0x184)){
fn_8037EDD0(M2C_FIELD(arg0,s32*,0x184),(s32)arg1+0x10c,0x30);size=0x13c;
}
fn_801B2D40(arg0);
p=(u8*)arg1+size;
for(i=0;i<M2C_FIELD(arg1,u32*,0xec);i++){
a=M2C_FIELD(p,s32*,0);b=M2C_FIELD(p,s32*,4);p+=8;size+=8;
fn_801B2C3C(arg0,a,b);
}
fn_801B2E58(arg0);
p=(u8*)arg1+size;
for(i=0;i<M2C_FIELD(arg1,u32*,0xf0);i++){
a=M2C_FIELD(p,s32*,0);b=M2C_FIELD(p,s32*,4);p+=8;size+=8;
fn_801B2D98(arg0,a,b);
}
#pragma cplusplus on
((ActorVt*)arg0)->v48();
#pragma cplusplus reset
M2C_FIELD(arg0,u32*,0xa4)|=0x02000000;
M2C_FIELD(arg0,u32*,0xb0)|=0x40;
return (size+15)&~15;
}

#pragma global_optimizer reset

s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
s32 fn_801A0C20(s32,s32,s32,s32,s32,f32);
extern void *lbl_8056FF88;
void *temp_r8;
void *mgr;
void *a;
void *b;
s32 id;
temp_r8=(u8*)M2C_FIELD(arg0,void**,0x238)+arg1*0xC;
id=M2C_FIELD(temp_r8,s32*,0x3B0);
if(id<0) return -1;
mgr=lbl_8056FF88;
if(mgr) a=M2C_FIELD(mgr,void**,0x9C); else a=0;
if(!a) return -1;
if(mgr) b=M2C_FIELD(*(void * volatile *)&lbl_8056FF88,void**,0x9C); else b=0;
return ((s32 (*)(f32,s32,s32,s32,s32,s32))fn_801A0C20)(M2C_FIELD(temp_r8,f32*,0x3B4),M2C_FIELD(b,s32*,0x4C),id,M2C_FIELD(temp_r8,s32*,0x3B8),arg2,arg3);
}

void fn_801BE0F0(void *arg0, s32 arg1) {
 void fn_801A0DC8(s32, s32);
 extern void *lbl_8056FF88;
 void *base;
 s32 first;
 s32 second;
 s32 value = M2C_FIELD((s8 *)M2C_FIELD(arg0, void **, 0x238) + arg1 * 0xC, s32 *, 0x3B0);
 if (value < 0) return;
 base = lbl_8056FF88;
 if (base != NULL) first = M2C_FIELD(base, s32 *, 0x9C); else first = 0;
 if (first != 0) {
 if (base != NULL) second = M2C_FIELD(*(void * const *)&lbl_8056FF88, s32 *, 0x9C); else second = 0;
 fn_801A0DC8(M2C_FIELD(second, s32 *, 0x4C), value);
 }
}

void fn_801BE14C(void *arg0, s32 arg1, f32 farg0) {
 void fn_801A0F9C(s32, s32, f32);
 extern void *lbl_8056FF88;
 void *base;
 s32 first;
 s32 second;
 s32 value = M2C_FIELD((s8 *)M2C_FIELD(arg0, void **, 0x238) + arg1 * 0xC, s32 *, 0x3B0);
 if (value < 0) return;
 base = lbl_8056FF88;
 if (base != NULL) first = M2C_FIELD(base, s32 *, 0x9C); else first = 0;
 if (first != 0) {
 if (base != NULL) second = M2C_FIELD(*(void * const *)&lbl_8056FF88, s32 *, 0x9C); else second = 0;
 fn_801A0F9C(M2C_FIELD(second, s32 *, 0x4C), value, farg0);
 }
}

void fn_801BE1A8(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
 void fn_801A1038(s32, s32, f32, f32);
 extern void *lbl_8056FF88;
 void *base;
 s32 first;
 s32 second;
 s32 value = M2C_FIELD((s8 *)M2C_FIELD(arg0, void **, 0x238) + arg1 * 0xC, s32 *, 0x3B0);
 if (value < 0) return;
 base = lbl_8056FF88;
 if (base != NULL) first = M2C_FIELD(base, s32 *, 0x9C); else first = 0;
 if (first != 0) {
 if (base != NULL) second = M2C_FIELD(*(void * const *)&lbl_8056FF88, s32 *, 0x9C); else second = 0;
 fn_801A1038(M2C_FIELD(second, s32 *, 0x4C), value, farg0, farg1);
 }
}

void fn_801BF250(void *arg0);

void fn_801BFB38(void *arg0);

#pragma cplusplus on

extern "C" void fn_801BFFF8(void *arg0);

#pragma cplusplus off
void fn_801C01AC(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801C0258(void *arg0);
#pragma cplusplus reset

extern "C" s32 fn_801C03C4(void *arg0);

s32 fn_801C0458(void *arg0, void *arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

#pragma cplusplus off

extern void fn_800EF6C0();
extern void fn_800F02E4();
extern void fn_800F02EC();
extern void fn_800F02F4();
extern void fn_800F0310();
extern void fn_800F0470();
extern void fn_800F0478();
extern void fn_800F054C();
extern void fn_800F0554();
extern void fn_800F055C();
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406E20[58] = {
    0, 0, &fn_800EF6C0, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_801BD21C, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x80406E20 size 0xE8 */

const char lbl_803C3618[13] = "def+SLG/UNIT";
const struct V4 lbl_803C3628[15][15] = { { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 24.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { -24.0f, 0.0f, -24.0f, 0.0f }, { 24.0f, 0.0f, -24.0f, 0.0f }, { -24.0f, 0.0f, 24.0f, 0.0f }, { 24.0f, 0.0f, 24.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, -24.0f, 0.0f }, { 0.0f, 0.0f, -24.0f, 0.0f }, { -24.0f, 0.0f, 0.0f, 0.0f }, { 24.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { -24.0f, 0.0f, -24.0f, 0.0f }, { 24.0f, 0.0f, -24.0f, 0.0f }, { -38.0f, 0.0f, 0.0f, 0.0f }, { 38.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 38.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0., 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } }, { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } } };
const u8 lbl_803C4438[240] = { 0, 0, 0, 0, 0, 0, 0, 0, 67, 62, 0, 0, 0, 0, 0, 0, 193, 112, 0, 0, 0, 0, 0, 0, 67, 22, 0, 0, 0, 0, 0, 0, 65, 200, 0, 0, 0, 0, 0, 0, 67, 22, 0, 0, 0, 0, 0, 0, 65, 32, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 193, 240, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 66, 72, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 192, 160, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 66, 12, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 194, 52, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 66, 150, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 0, 0, 0, 0, 65, 160, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 193, 160, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 66, 112, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 194, 112, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 66, 200, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0 };
