/* Functions from 0x80191708 to 0x80192420, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);
static inline s32 StageHasPending193BB0(void *stage) {
    s32 active=0;
    if(M2C_FIELD(stage,s32*,4)!=0 || M2C_FIELD(stage,s32*,8)!=0)active=1;
    return active;
}

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);
s32 fn_801BA994(void *,s32);
void *fn_8001787C(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_MotionRes(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 8) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 0);
        } else result = NULL;
    }
    return result;
}

static inline void *Actor_SubResource(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 4);
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

#pragma cplusplus on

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
    virtual void v16(); virtual vv18(); virtual void v19();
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

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
}

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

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
typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

void fn_801BE33C();

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

void fn_801BE378(void *arg0);

M2C_UNK fn_801BE204();

void *fn_80191708(void *arg0) {
    M2C_UNK fn_801BE204();
    s32 fn_801CD344(Arg801CD344, s32);
    s32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    void memset(void *, s32, u32);
    extern void *lbl_804056D0[];
    void *temp_r30;
    void *temp_r5;
    u8 *var_r3;
    u32 temp_r3;
    s32 var_r0;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_804056D0);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_804056D0) + 0x38;
    M2C_FIELD(arg0, u32 *, 0) = 0x544F4F42;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) | 0x80000000;
    M2C_FIELD(arg0, u32 *, 0x60) = 0;
    M2C_FIELD(arg0, u32 *, 0x64) = 0;
    M2C_FIELD(arg0, u32 *, 0x6C) = 0;
    memset((u8 *) arg0 + 0x70, 0, 0x100);
    if (fn_801CD344((Arg801CD344)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x21C), 2) == 0) {
        M2C_FIELD(arg0, u32 *, 0x60) = 0xB;
    }
    temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_r30, void **, 0x21C) == NULL) {
        var_r0 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, 6);
        temp_r5 = M2C_FIELD(temp_r30, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 8) == 0) {
                var_r0 = 0;
            } else {
                var_r0 = M2C_FIELD(var_r3, s32 *, 0);
            }
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 6, 0, -1);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8019183C(void *arg0) {
 ActorVt *p;
 void *handle;
 if(M2C_FIELD(arg0,s32 *,0x60)==7) {
 while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x230),(s32)fn_800BE474(M2C_FIELD(arg0,void **,0x68),3),0))
 fn_80354900((s64)5*((*(u32 *)0x800000F8/4)/1000));
 if(fn_800BE474(M2C_FIELD(arg0,void **,0x68),4) && M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x460)) {
 while((handle=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x460), !fn_801BA994(handle,(s32)fn_800BE474(M2C_FIELD(arg0,void **,0x68),4)))) {
 fn_80354900((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 }
 while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x224)))
 fn_80354900((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 p=M2C_FIELD(arg0,ActorVt **,0x64); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x64)=0;}
 ((void (*)(void *))fn_801BE2D0)(arg0);
}
#pragma cplusplus reset

void fn_801919D8(void *arg0) {
    M2C_UNK fn_801A0730(s32);

    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        fn_801A0730(M2C_FIELD(GetUnk9C(), s32 *, 0x4C));
    }
}

void fn_80191A08(void *arg0) {
M2C_UNK fn_803ABC60();
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_801C0CC0(void*);
s32 fn_801CD344(Arg801CD344,s32);
char *strcpy(char*,const char*);
void *fn_801CC8E8(void*,void*,const char*,s32);
void fn_801CCE20(void*,s32,s32);
s32 fn_800116AC(void);
M2C_UNK fn_8000ED4C(char*,...);
void *fn_8000D760(s32);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void*,void*);
void *fn_800AF588(void*,void*,void*);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void*,s32,void*);
void fn_800B4614(void*,s32,void*);
s32 fn_801BA7E0(void*,void*);
s32 fn_800120F4(void*);
s32 fn_801A16F8(s32,s32,s32);
s32 fn_801A0BFC(void*);
void fn_801B7C8C(s32);
void *fn_801C61A4(void*,s32);
void fn_801C65B4(void*);
s32 fn_801C65F4(void*);
s32 fn_801C113C(void*);
void *fn_801B3700(void*,void*,s32,s32);
void fn_801B3040(void*,s32,s32);
void fn_801C6608(void*);
void fn_801BFC14(s32);
void fn_801BE378(void*);
extern const char lbl_803C2240[];

extern void *lbl_8056FF94;
Variant a,b;
s32 value,id;
u32 size0,size1;
void *obj,*p,*q,*end,*buf0,*buf1;
fn_803ABC60();
if(M2C_FIELD(arg0,u32*,0x48)&3)return;
switch(M2C_FIELD(arg0,s32*,0x60)) {
case 0:
if(!Actor_MotionRes(M2C_FIELD(arg0,void**,0x4C),6))fn_801C0CC0(M2C_FIELD(arg0,void**,0x4C));
if(!(M2C_FIELD(lbl_8056FF88,u32*,4)&0x20000000))return;
fn_800A6B68(&a,1,5);if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;if(&a.obj!=NULL){obj=a.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value!=1 && !M2C_FIELD(lbl_8056FFBC,s32*,0x4C))return;
LoaderSetState191A08(arg0,0x3D);
M2C_FIELD(arg0,s32*,0x60)++;
case 1:
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xAC)&9){M2C_FIELD(arg0,s32*,0x60)=8;return;}
if(StageHasPending193BB0(lbl_8056FFBC)){fn_801C0CC0(p);return;}
strcpy((char*)arg0+0x70,(const char*)fn_801CD344((Arg801CD344)M2C_FIELD(p,s32*,0x21C),2));
p=fn_8001787C(0x58);
if(p)p=fn_801CC8E8(p,arg0,lbl_803C2240,(s32)arg0+0x70);
M2C_FIELD(arg0,void**,0x64)=p;
if(!p)return;
id=fn_800116AC();fn_801CCE20(M2C_FIELD(arg0,void**,0x64),id,0);
M2C_FIELD(arg0,s32*,0x60)++;
case 2:
p=M2C_FIELD(arg0,void**,0x64);if(M2C_FIELD(p,u32*,4)&0x80000000)return;
M2C_FIELD(arg0,void**,0x68)=M2C_FIELD(p,void**,0x3C);
M2C_FIELD(arg0,s32*,0x60)++;
case 3:
M2C_FIELD(arg0,s32*,0x60)++;
case 4:
end=fn_800BE474(M2C_FIELD(arg0,void**,0x68),1);size0=((u32)end-(u32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),0)+15)&~15;
end=fn_800BE474(M2C_FIELD(arg0,void**,0x68),2);size1=((u32)end-(u32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),1)+15)&~15;
buf0=M2C_FIELD(lbl_8056FF94,void**,0x10);buf1=(u8*)buf0+size0;
if(size0+size1>M2C_FIELD(lbl_8056FF94,u32*,0x14))fn_8000ED4C((char*)lbl_803C2240+0xD,size0+size1);
fn_8037EDD0((s32)buf0,(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),0),size0);fn_8037EDD0((s32)buf1,(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),1),size1);
p=fn_8000D760(0x7C);if(p)p=fn_800AF588(p,buf0,fn_800BE474(M2C_FIELD(arg0,void**,0x68),2));
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x224)=p;
p=(void*)fn_8001BB14(0x3C);if(p)p=fn_8001E1F0(p,buf1);
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x230)=p;
fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x230),(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),3),0);
fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),2,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x224));
fn_800B4614(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),2,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x230));
M2C_FIELD(arg0,s32*,0x60)++;
case 5:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&0x20) && fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)) {
p=M2C_FIELD(arg0,void**,0x4C);end=M2C_FIELD(p,void**,0x460);
if(end && (M2C_FIELD(p,u32*,0x54)&1)) {
if(!fn_801BA7E0(end,fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)))return;
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x460),u32*,4)|=1;
}}
M2C_FIELD(arg0,s32*,0x60)++;
case 6:
id=fn_800120F4((u8*)arg0+0x70);
if(id!=99999){
M2C_FIELD(arg0,s32*,0x6C)=1;
fn_801A16F8((s32)(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C) : NULL),1,(s32)arg0+0x70);
M2C_FIELD((lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C) : NULL),s32*,0x58)=id;
}
M2C_FIELD(arg0,s32*,0x60)++;
case 7:
if(fn_800BE474(M2C_FIELD(arg0,void**,0x68),5) && M2C_FIELD(arg0,s32*,0x6C)){
if(!fn_801A0BFC(M2C_FIELD((lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C) : NULL),void**,0x4C)))return;
M2C_FIELD(arg0,s32*,0x6C)=0;fn_8000ECA8(lbl_803C2240+0x46);
}
if(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x230),(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),3),0))return;
if(fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)){
end=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x460);
if(end && !fn_801BA994(end,(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)))return;
}
if(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x224)))return;
p=M2C_FIELD(arg0,void**,0x64);
if(p){LoaderDestroy191A08(p);M2C_FIELD(arg0,void**,0x64)=0;}
M2C_FIELD(arg0,s32*,0x60)++;
case 8:
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x08000000;
p=M2C_FIELD(arg0,void**,0x4C);LoaderNotify191A08(p,0x3E);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&0x20){M2C_FIELD(arg0,s32*,0x60)=11;return;}
M2C_FIELD(arg0,s32*,0x60)++;return;
case 9:
if(StageHasPending193BB0(lbl_8056FFBC)){fn_801C0CC0(M2C_FIELD(arg0,void**,0x4C));return;}
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xAC)&9) {
((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,5,0,0,0,0.0f);
M2C_FIELD(arg0,s32*,0x60)=12;return;
}
LoaderStart191A08(p);
fn_801B7C8C((s32)M2C_FIELD(arg0,void**,0x4C));
if(fn_801C128C(M2C_FIELD(arg0,void**,0x4C))){
p=M2C_FIELD(arg0,void**,0x4C);q=LoaderChild191A08(p);
M2C_FIELD(p,void**,0x468)=q;
if(!q){q=fn_8001787C(0x294);if(q)q=fn_801C61A4(q,(s32)p);M2C_FIELD(p,void**,0x468)=q;}
q=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x468);if(q)fn_801C65B4(q);
}
M2C_FIELD(arg0,s32*,0x60)++;
case 10:
if(fn_801C128C(M2C_FIELD(arg0,void**,0x4C))){q=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x468);if(q && !fn_801C65F4(q))return;}
M2C_FIELD(arg0,s32*,0x60)++;
case 11:
fn_800A6B68(&b,1,5);if(b.type==0)value=b.value.i;else if(b.type==1)value=(s32)b.value.f;else value=0;if(&b.obj!=NULL){obj=b.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value)LoaderSetState191A08(arg0,0x1A);
if(Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
q=Actor_SubResource(M2C_FIELD(arg0,void**,0x4C),0x37);
if(q) {p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),q,0x29CC,0);if(p)fn_801B3040(p,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),-1);}
}
if(fn_801C128C(M2C_FIELD(arg0,void**,0x4C))){
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x468);
if(p){fn_801C6608(p);M2C_FIELD(arg0,s32*,0x60)++;break;}
}
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xAC)&0x20)((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,0x18,0,0,0,0.0f);
else if(M2C_FIELD(p,u32*,0x54)&1)((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,4,0,0,0,0.0f);
else fn_801BFC14((s32)p);
M2C_FIELD(arg0,s32*,0x60)++;
break;
}
}

void fn_8019236C(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

s32 fn_80192398(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x60) - 0xC) == 0;
}

M2C_UNK fn_801923AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_80192418(s32 arg0, s32 arg1) {
    M2C_UNK fn_801923AC(s32, s32);
    fn_801923AC(arg0 - 0x34, arg1);
}

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

void fn_801B7C8C(s32);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void memset(void *, s32, u32);
const char lbl_803C2BB0[];
M2C_UNK fn_801A0730(s32 arg0);

s32 fn_801A0BFC(void *arg0);

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2);

#include "ActorSpawnVt.h"

M2C_UNK fn_8000ED4C(char *, ...);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

s32 fn_801BA7E0(void *, void *);

extern "C" s32 lbl_8056FF6C;

void fn_801C0CC0(void *arg0);

s32 fn_801C113C(void *);

M2C_UNK fn_800A6B68(void *,s32,s32);

#pragma cplusplus off

void * fn_801C61A4(void *arg0, s32 arg1);

void fn_801C65B4(void *arg0);

s32 fn_801C65F4(void *arg0);

void fn_801C6608(void *arg0);

/* data (moved from auto_data/data_804056D0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();
void *lbl_804056D0[22] = {
    0, 0, &fn_801923AC, &fn_80191A08,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019236C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019183C, 0, 0,
    &fn_80192418, &fn_8019A3D0, &fn_800F0240, &fn_801919D8,
    &fn_80192398, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C2240[112] = "def+SLG/UNIT\000[Error][SLG][Boot] Resident file size so large.:0x%xbyte\000[SLG][Boot] Unit sound data is loaded.";
