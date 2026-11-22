/* Functions from 0x801836DC to 0x8018507C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"

void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

typedef struct Scene83BF4 { u32 unk0, flags; u8 pad08[0x40]; s32 state; void *loader; s32 resource, secondary; void *child; u8 pad5C[8]; s32 unk64; u32 unk68; s32 unk6C; u8 pad70[0x28]; s32 handle98; u32 unk9C; s32 handleA0; } Scene83BF4;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

void *fn_800A6B60(void);
void fn_800A40AC(void *, s32);
void fn_80184870(void *);
void fn_80184BB8(void *);
void fn_80184358(void *);
void fn_80184194(void *);
s32 fn_8036C3A0(void);
s32 fn_803738B4(void);
M2C_UNK fn_8037D388(s32,s32,s32);

void *fn_8001787C(s32);

#pragma cplusplus on
extern "C" void *fn_80095D1C(s32);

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

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
}

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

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

#pragma opt_common_subs off
void *fn_801836EC(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    s32 fn_800A4098(void *, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    void fn_80184C34(s32);
    extern void *lbl_80405078[];
    extern u8 lbl_803E7620[];
    extern u8 lbl_80404780[];
    extern u8 lbl_80404D58[];
    extern u8 lbl_80403CB8[];
    extern u8 lbl_80404270[];
    extern u8 lbl_80403F68[];
    extern const char lbl_803C1FE0[];
    extern s32 lbl_8056FF38;
    void *mgr;
    void *p;
    s32 parent;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32)arg0 + 0x34, (s32)arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80405078);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_80405078) + 0x38;
    M2C_FIELD(arg0, u32 *, 0) = 0x53564553;
    lbl_8056FF38 = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x4) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x8) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0xC) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x18) = 0;
    mgr = fn_800A6B60();
    if (!mgr) goto success;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80404780;
        M2C_FIELD(p, void **, 4) = lbl_80404780 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x80) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80404D58;
        M2C_FIELD(p, void **, 4) = lbl_80404D58 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x84) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80403CB8;
        M2C_FIELD(p, void **, 4) = lbl_80403CB8 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x88) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80404270;
        M2C_FIELD(p, void **, 4) = lbl_80404270 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x8C) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80403F68;
        M2C_FIELD(p, void **, 4) = lbl_80403F68 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x90) = fn_800A4098(mgr, p))) goto fail;

success:
    if (mgr) M2C_FIELD(mgr, void **, 0x40) = (void *)fn_80184C34;
    fn_8000ECA8(lbl_803C1FE0);
    return arg0;
fail:
    fn_8000ED4C((char *)lbl_803C1FE0 + 0x1A);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}

#pragma cplusplus on

extern "C" void fn_80183A30(void *arg0) {
extern const char lbl_803C1FE0[];
extern s32 lbl_8056FF38;
DelObj *obj;
s32 handle;
u8 *p;
void *manager;
s32 i;
obj=M2C_FIELD(arg0,DelObj**,0x58);
if(obj) {delete obj;M2C_FIELD(arg0,s32*,0x58)=0;}
obj=M2C_FIELD(arg0,DelObj**,0x70);
if(obj) {delete obj;M2C_FIELD(arg0,s32*,0x70)=0;}
obj=M2C_FIELD(arg0,DelObj**,0x74);
if(obj) {delete obj;M2C_FIELD(arg0,s32*,0x74)=0;}
handle=M2C_FIELD(arg0,s32*,0x78);
if(handle) {fn_8037D388(fn_8036C3A0(),handle,0);M2C_FIELD(arg0,s32*,0x78)=0;}
handle=M2C_FIELD(arg0,s32*,0x7C);
if(handle) {fn_8037D388(fn_803738B4(),handle,0);M2C_FIELD(arg0,s32*,0x7C)=0;}
fn_80184870(arg0);fn_80184BB8(arg0);fn_80184358(arg0);fn_80184194(arg0);
manager=fn_800A6B60();
M2C_FIELD(manager,u32*,0x18)&=0xF10F7FFF;
p=(u8*)arg0;i=0;
do {s32 item=M2C_FIELD(p,s32*,0x80);if(item)fn_800A40AC(manager,item);i++;p+=4;}while(i<5);
ActorVt *child=M2C_FIELD(arg0,ActorVt**,0x4C);
if(child){child->v11();M2C_FIELD(arg0,s32*,0x4C)=0;}
lbl_8056FF38=0;
fn_8000ECA8(lbl_803C1FE0+0x46);
M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}

#pragma cplusplus reset
void fn_80183BF4(Scene83BF4 *arg0) {
void *fn_801CC8E8(void *,void *,const char *,s32);
void fn_801CCE20(void *,s32,s32);
char *fn_801CD0D8(u32);
s32 fn_80010EB0();
void fn_80184E94(void *,void *);
s32 fn_80184268(void *,s32,s32);
s32 fn_800C5DE0(void *,s32);
void fn_800C7938(void *,s32);
void fn_8019EEBC(void *);
void *fn_80095D1C(s32);
void fn_80202730();
void fn_800C53A8(void *,f32);
void *fn_800A3CB4(void *,s32);
extern s32 lbl_8056FFA0;
extern void *lbl_8056FFC8;
extern const f32 lbl_805732F0;
void *p;
s32 handle;
M2C_FIELD(lbl_8056FFBC,s32*,0x18)=0;
fn_80184870(arg0);
switch(arg0->state) {
case 1:
p=fn_8001787C(0x58);
if(p) p=fn_801CC8E8(p,arg0,fn_801CD0D8(M2C_FIELD(lbl_8056FF68,u32*,0)),(s32)lbl_8056FFBC+0x1C);
arg0->loader=p;
if(!p) goto fail;
fn_801CCE20(arg0->loader,fn_80010EB0(),0);
M2C_FIELD(arg0->loader,s32*,0x50)=1;
arg0->state++;
case 2:
p=arg0->loader;
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {
arg0->resource=M2C_FIELD(p,s32*,0x3C);
fn_80184E94(arg0,(void*)arg0->resource);
fn_80184268(arg0,arg0->resource,(s32)lbl_8056FFBC+0x1C);
p=arg0->loader;
if(p) {
#pragma cplusplus on
((ReadyActor*)p)->v11();
#pragma cplusplus reset
arg0->loader=0;
}
arg0->state=6;
} break;
case 3:
p=fn_8001787C(0x58);
if(p) p=fn_801CC8E8(p,arg0,fn_801CD0D8(M2C_FIELD(lbl_8056FF68,u32*,0)),(s32)lbl_8056FFBC+0x1C);
arg0->loader=p;
if(!p) goto fail;
fn_801CCE20(p,lbl_8056FFA0,0);
M2C_FIELD(arg0->loader,s32*,0x50)=1;
arg0->state++;
case 4:
p=arg0->loader;
if(M2C_FIELD(p,u32*,4)&0x80000000) break;
arg0->secondary=M2C_FIELD(p,s32*,0x3C);
if(!fn_800C5DE0(arg0->child,arg0->secondary)) goto fail;
fn_800C7938(arg0->child,arg0->unk6C);
p=arg0->loader;
if(p) {
#pragma cplusplus on
((ReadyActor*)p)->v11();
#pragma cplusplus reset
arg0->loader=0;
}
arg0->state++;
case 5:
if(M2C_FIELD(arg0->child,u32*,4)&0x20000000) {
M2C_FIELD(lbl_8056FFBC,s32*,0xC)=1;
#pragma cplusplus on
((StateObj*)((u8*)arg0+0x34))->SetState(4);
#pragma cplusplus reset
arg0->state++;
} break;
case 7:
M2C_FIELD(lbl_8056FFBC,s32*,0xC)=0;
fn_80184358(arg0);
arg0->unk64=0;
fn_8019EEBC(M2C_FIELD(lbl_8056FFC8,void**,0x64));
if(fn_80095D1C(0x1003)) fn_80202730();
arg0->state=0;
break;
}
p=arg0->child;
if(p) {
if(arg0->flags&1) M2C_FIELD(p,u32*,4)&=~0x10000000;
else M2C_FIELD(p,u32*,4)|=0x10000000;
fn_800C53A8(arg0->child,lbl_805732F0);
}
handle=arg0->handle98;
if(handle) {
p=fn_800A3CB4(fn_800A6B60(),handle);
if(p && M2C_FIELD(p,s32*,0x38)<=0) M2C_FIELD(p,s32*,0x38)++;
}
handle=arg0->handleA0;
if(handle) {
p=fn_800A3CB4(fn_800A6B60(),handle);
if(p && M2C_FIELD(p,s32*,0x38)<=0) M2C_FIELD(p,s32*,0x38)++;
}
return;
fail:
handle=arg0->resource;
if(handle) {
fn_8037D388(fn_80010EB0(),handle,0);
arg0->resource=0;
}
p=arg0->loader;
if(p) {
#pragma cplusplus on
((ReadyActor*)p)->v11();
#pragma cplusplus reset
arg0->loader=0;
}
arg0->state=0;
}

void fn_80183F94(void *arg0) {
    void fn_800C5698(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp != 0 && !(M2C_FIELD(arg0, s32 *, 4) & 2)) {
        fn_800C5698(temp);
    }
}

void fn_80183FB8(void *arg0) {
    void *fn_800A3CB4(void *, s32);
    void *fn_800A6B60(void);
    void fn_800C58A4(s32);
    s32 temp;
    void *obj;

    temp = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp != 0) {
        fn_800C58A4(temp);
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        obj = fn_800A6B60();
        if (fn_800A3CB4(obj, M2C_FIELD(arg0, s32 *, 0xA0)) == NULL) {
            M2C_FIELD(arg0, s32 *, 0x48) = 7;
        }
    }
}

s32 fn_8018401C(void *arg0,s32 arg1) {
 extern const char lbl_803C1FE0[];
 extern void *lbl_8056FFBC;
 void *fn_800A6B60(void);
 void *fn_800A3CB4(void *,s32);
 s32 fn_800A3B20(void *,s32,s32,s32);
 s32 fn_800A3B68(void *,s32,const char *,s32,s32);
 M2C_UNK fn_800A6B68(void *,s32,s32);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 Variant v;
 s32 result; void *manager; s32 temp; void *entry; void *obj; s32 count;
 manager=fn_800A6B60();
 if(manager) {
 M2C_FIELD(arg0,s32 *,0x94)=0;
 temp=fn_800A3B20(manager,arg1,0,0);M2C_FIELD(arg0,s32 *,0x94)=temp;
 if(temp) {
 temp=fn_800A3B68(manager,temp,lbl_803C1FE0+0x5C,1,0);M2C_FIELD(arg0,s32 *,0x98)=temp;
 if(temp) {
 entry=fn_800A3CB4(manager,temp);
 if(entry) {
 if(M2C_FIELD(entry,s32 *,0x38)<=0) M2C_FIELD(entry,s32 *,0x38)+=1;
 fn_800A6B68(&v,1,5);
 if(v.type==0) result=v.value.i;
 else if(v.type==1) result=(s32)v.value.f;
 else result=0;
 if(&v.obj!=NULL) {obj=v.obj; if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
 if(result==0) {M2C_FIELD(entry,u32 *,4)|=0x1000;M2C_FIELD(lbl_8056FFBC,u32 *,0x18)|=1;}
 else M2C_FIELD(entry,u32 *,4)&=~0x1000;
 return 1;
 } } }
 }
 return 0;
}

void fn_80184194(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    void fn_800A3B60(void *, s32);
    extern void *lbl_8056FFBC;
    void *obj;
    s32 temp;

    obj = fn_800A6B60();
    temp = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp != 0) {
        fn_800A3CDC(obj, temp);
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp != 0) {
        fn_800A3B60(obj, temp);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x4C) = 0;
}

void fn_8018420C(void *arg0) {
    void *fn_800A3CB4(void *, s32);
    void *fn_800A6B60(void);
    void *obj;
    void *temp_r3;

    obj = fn_800A6B60();
    if (obj != NULL && M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        temp_r3 = fn_800A3CB4(obj, M2C_FIELD(arg0, s32 *, 0x98));
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 4) |= 0x1000;
        }
    }
}

s32 fn_80184268(void *arg0, s32 arg1, s32 arg2) {
    extern const char lbl_803C1FE0[];
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    s32 fn_800A3B20(void *, s32, s32, s32);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    void *obj;
    s32 temp;
    void *entry;

    obj = fn_800A6B60();
    if (obj != NULL) {
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
        temp = fn_800A3B20(obj, arg1, 0, arg2);
        M2C_FIELD(arg0, s32 *, 0x9C) = temp;
        if (temp != 0) {
            temp = fn_800A3B68(obj, temp, lbl_803C1FE0 + 0x5C, 1, 0);
            M2C_FIELD(arg0, s32 *, 0xA0) = temp;
            if (temp != 0) {
                entry = fn_800A3CB4(obj, temp);
                if (entry != NULL) {
                    if (M2C_FIELD(entry, s32 *, 0x38) <= 0) {
                        M2C_FIELD(entry, s32 *, 0x38) += 1;
                    }
                    M2C_FIELD(entry, u32 *, 4) |= 0x1000;
                    M2C_FIELD(arg0, s32 *, 0x64) = 1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

void fn_80184358(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    void fn_800A3B60(void *, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 fn_80010EB0(void);
    extern s32 lbl_8056FFA0;
    void *obj;
    s32 temp;
    s32 temp2;

    obj = fn_800A6B60();
    temp = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp != 0) {
        fn_800A3CDC(obj, temp);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp != 0) {
        fn_800A3B60(obj, temp);
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp != 0) {
        fn_8037D388(lbl_8056FFA0, temp, 0);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    temp2 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp2 != 0) {
        fn_8037D388(fn_80010EB0(), temp2, 0);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}

void fn_80184408(void *arg0, u32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68, lbl_8056FF6C;
    void fn_80184BB8(void *);
    void *p, *q;
    switch (arg1) {
    case 2:
if (M2C_FIELD(lbl_8056FFBC,s32*,0x10)==2 && lbl_8056FF6C==0)
            M2C_FIELD(lbl_8056FF68,s32*,0x2A8)=1;
        break;
    case 3:
fn_80184BB8(arg0);
        M2C_FIELD(arg0,s32*,0x48)=7;
        break;
    case 6:
M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=2; break;
    case 62:
q=lbl_8056FFBC;
        p=M2C_FIELD(q,void**,0x68);
        if (p && !(M2C_FIELD(p,u32*,0xAC)&0x20))
            M2C_FIELD(q,u32*,0x18)|=4;
        break;
    case 9:
q=lbl_8056FFBC;
        p=M2C_FIELD(q,void**,0x68);
        if (p && (!(M2C_FIELD(p,u32*,0xAC)&0x20) || (M2C_FIELD(p,u32*,0xAC)&0x100)))
            M2C_FIELD(q,u32*,0x18)|=8;
        break;
    case 68:
M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x10; break;
    case 14:
if (lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x2A8)=0;
        break;
    case 15:
M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x20; break;
    case 83:
M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x40; break;
    case 36:
M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x80; break;
    case 21:
M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x100; break;
    case 81:
M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x200; break;
    }
}
void fn_80184590(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 void *fn_8000D760(s32);
 void *fn_800C51D0(void *);
 void *fn_8000FBB0(s32);
 void fn_800C7B58(void *,void *,s32,s32);
 s32 fn_80184C40(void *,s32);
 void fn_8019AA9C(void *);
 char *fn_801CD0D8(u32);
 void strncpy(s32,s32,s32);
 char *strcpy(char *,const char *);
 void fn_80184C18(s32,s32,s32,f32);
 extern void (*lbl_8056FE98)(s32,s32,s32,f32);
 extern s32 lbl_8056FF68;
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FFC8;
 void *p;
 void *q;
 if(arg2) M2C_FIELD(arg0,u32*,4)|=1; else M2C_FIELD(arg0,u32*,4)&=~1;
 p=fn_8000D760(0x84);if(p) p=fn_800C51D0(p);
 M2C_FIELD(arg0,void**,0x58)=p;
 if(p) {
 fn_8019AA9C(lbl_8056FFC8?M2C_FIELD(lbl_8056FFC8,void**,0x6C):0);
 fn_80184C40(arg0,arg4);
 strncpy((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x58),void**,0x7C)+0xA0,(s32)fn_801CD0D8(M2C_FIELD(lbl_8056FF68,u32*,0)),31);
 p=M2C_FIELD(arg0,void**,0x58);M2C_FIELD(p,s32*,0x64)=10;
 q=M2C_FIELD(p,void**,0x7C);M2C_FIELD(q,s32*,0xD4)=10;
 lbl_8056FE98=fn_80184C18;
 fn_800C7B58(M2C_FIELD(arg0,void**,0x58),fn_8000FBB0(0),-1,10000);
 fn_800C7B58(M2C_FIELD(arg0,void**,0x58),fn_8000FBB0(1),0,10000);
 fn_800C7B58(M2C_FIELD(arg0,void**,0x58),fn_8000FBB0(2),1,10000);
 strcpy((char*)lbl_8056FFBC+0x1C,(char*)arg1);
 M2C_FIELD(arg0,s32*,0x6C)=arg3;M2C_FIELD(arg0,s32*,0x48)=3;
 }
}

#pragma cplusplus on

extern "C" void fn_8019AA9C(void *);

extern "C" void fn_801846FC(void *arg0) {
    extern s32 lbl_8056FFA0;
    extern void *lbl_8056FFC8;
    DelObj *obj;
    s32 temp;
    s32 temp2;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x48) - 3) <= 1) {
        M2C_FIELD(arg0, s32 *, 0x48) = 6;
    }
    obj = M2C_FIELD(arg0, DelObj **, 0x58);
    if (obj != NULL) {
        delete obj;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp != 0) {
        fn_8037D388(lbl_8056FFA0, temp, 0);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    obj = M2C_FIELD(arg0, DelObj **, 0x70);
    if (obj != NULL) {
        delete obj;
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    obj = M2C_FIELD(arg0, DelObj **, 0x74);
    if (obj != NULL) {
        delete obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    temp2 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp2 != 0) {
        fn_8037D388(fn_8036C3A0(), temp2, 0);
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    temp2 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp2 != 0) {
        fn_8037D388(fn_803738B4(), temp2, 0);
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
    fn_8019AA9C(lbl_8056FFC8 != NULL ? M2C_FIELD(lbl_8056FFC8, void **, 0x6C) : NULL);
    M2C_FIELD(arg0, u32 *, 4) &= ~3;
    ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(5);
}
#pragma cplusplus reset

void fn_80184870(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x5C);
    while (e != NULL) {
        next = *(void **) e;
        fn_8000D810(e);
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x5C) = NULL;
}

M2C_UNK fn_801848C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5) {
    void *fn_8000D760(s32);
    void fn_80184B1C(s32, s32, s32);
    void *temp_r3;

    fn_80184B1C(arg0, arg2, arg3);
    temp_r3 = fn_8000D760(0x14);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 0) = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_r3, s32 *, 4) = arg1;
    M2C_FIELD(temp_r3, f32 *, 8) = arg5;
    M2C_FIELD(temp_r3, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, void **, 0x5C) = (void *) temp_r3;
    return 1;
}

s32 fn_80184964(void *arg0, s32 arg1, s32 arg2) {
    void *e;

    for (e = M2C_FIELD(arg0, void **, 0x5C); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 0xC) == arg1 && M2C_FIELD(e, s32 *, 0x10) == arg2) {
            return 1;
        }
    }
    return 0;
}

void fn_801849A0(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) | 0x80);
    }
}

void fn_801849BC(void *arg0, s32 arg1) {
    void strncpy(s32, s32, s32);
    extern void *lbl_8056FFBC;

    strncpy((s32) lbl_8056FFBC + 0x1C, arg1, 0x20);
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
}

s32 fn_80184A00(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *temp_r3;
    void *e;

    for (e = M2C_FIELD(arg0, void **, 0x60); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 4) == arg1 && M2C_FIELD(e, s32 *, 8) == arg2) {
            M2C_FIELD(e, s32 *, 0xC) = arg3;
            return 1;
        }
    }
    temp_r3 = fn_8000D760(0x10);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 0) = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, void **, 0x60) = temp_r3;
    M2C_FIELD(temp_r3, s32 *, 4) = arg1;
    M2C_FIELD(temp_r3, s32 *, 8) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0xC) = arg3;
    return 1;
}

void fn_80184AB8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D810(void *);
    void *e;
    void *prev;
    void *next;

    e = M2C_FIELD(arg0, void **, 0x60);
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0);
        if (M2C_FIELD(e, s32 *, 4) == arg1 && M2C_FIELD(e, s32 *, 8) == arg2) {
            if (prev == NULL) {
                M2C_FIELD(arg0, void **, 0x60) = next;
            } else {
                M2C_FIELD(prev, void **, 0) = next;
            }
            if (e != NULL) {
                fn_8000D810(e);
            }
            return;
        }
        prev = e;
        e = next;
    }
}

void fn_80184B1C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern const f32 lbl_805732F4;
    void *e;

    for (e = M2C_FIELD(arg0, void **, 0x60); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 4) == arg1 && M2C_FIELD(e, s32 *, 8) == arg2) {
            fn_801A0C20(M2C_FIELD(GetUnk9C(), s32 *, 0x50), M2C_FIELD(e, s32 *, 0xC), 0, 1, -1, lbl_805732F4);
        }
    }
}

void fn_80184BB8(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x60);
    while (e != NULL) {
        next = *(void **) e;
        if (e != NULL) {
            fn_8000D810(e);
        }
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x60) = NULL;
}

void fn_80184C18(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    M2C_UNK fn_801848C8(s32, s32, s32, s32, s32, f32);
    extern s32 lbl_8056FF38;
    fn_801848C8(lbl_8056FF38, arg0, arg1, arg2, arg0, arg3);
}

void fn_80184C34(s32 arg0) {
    M2C_UNK fn_8000EC04(M2C_UNK, s32);
    fn_8000EC04(4, arg0);
}

s32 fn_80184C40(void *arg0, s32 arg1) {
 void *fn_8000D760(s32);
 M2C_UNK fn_8000ED4C(char *, ...);
 s32 fn_80010EB0(void);
 s32 fn_800116AC();
 void fn_800C3114(void *, s32, s32, s32);
 s32 fn_8037D1B4(void *, s32, s32, s32);
 s32 fn_8037D2CC(s32, s32, s32);
 extern const char lbl_803C1FE0[];
 extern const s32 lbl_803C1F40[];
 extern void *lbl_8056FF94;
 extern s32 lbl_8056FFA0;
 s32 *e;
 void *p;
 if (M2C_FIELD(arg0,void **,0x58) == 0) return 0;
 e = (s32 *)((u8 *)((s32 *)lbl_803C1F40) + arg1*0x28);
 if (e[0]) {
  s32 n = 0;
  if (e[0] == 2) n = e[1];
  fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x18, fn_80010EB0(), n, 0);
 }
 if (e[2]) {
  s32 n = 0;
  if (e[2] == 1) n = M2C_FIELD(lbl_8056FF94,s32 *,0x1C);
  fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, lbl_8056FFA0, n, 0);
 }
 if (e[4]) {
  s32 n = 0;
  if (e[4] == 2) n = e[5];
  M2C_FIELD(arg0,s32 *,0x78) = fn_8037D2CC(fn_8036C3A0(), n, 0);
  if (M2C_FIELD(arg0,s32 *,0x78)) {
   p = fn_8000D760(0x24);
   if (p) p = (void *)fn_8037D1B4(p, M2C_FIELD(arg0,s32 *,0x78), n, 0x40);
   M2C_FIELD(arg0,void **,0x70) = p;
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, (s32)p, -1, 0);
  } else {
   fn_8000ED4C((char *)lbl_803C1FE0 + 0x61);
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, fn_8036C3A0(), n, 0);
  }
 }
 if (e[6]) {
  s32 n = 0;
  if (e[6] == 2) n = e[7];
  M2C_FIELD(arg0,s32 *,0x7C) = fn_8037D2CC(fn_803738B4(), n, 0);
  if (M2C_FIELD(arg0,s32 *,0x7C)) {
   p = fn_8000D760(0x24);
   if (p) p = (void *)fn_8037D1B4(p, M2C_FIELD(arg0,s32 *,0x7C), n, 0x40);
   M2C_FIELD(arg0,void **,0x74) = p;
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, (s32)p, -1, 0);
  } else {
   fn_8000ED4C((char *)lbl_803C1FE0 + 0x9A);
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, fn_803738B4(), n, 0);
  }
 }
 if (e[8]) {
  s32 n = 0;
  if (e[8] == 3) n = -1;
  fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, fn_800116AC(), n, 1);
 }
 return 1;
}

void fn_80184E94(void *arg0, void *arg1) {
 u32 a,b,c,d,e,f,g,h,i,j,k,l,m;
 u32 x=M2C_FIELD(arg1,u32*,8);
 u32 *p=(u32*)((u8*)arg1+(__rlwimi((x>>8)&0xFF00,x,8,24,31)|__rlwimi((x<<8)&0xFF0000,x,24,0,7)));
 u32 *q;
 s32 n;
a=p[0]; p[0]=__lwbrx(&a,0);
b=p[1]; p[1]=__lwbrx(&b,0);
c=p[2]; p[2]=__lwbrx(&c,0);
d=p[3]; p[3]=__lwbrx(&d,0);
e=p[4]; p[4]=__lwbrx(&e,0);
f=p[5]; p[5]=__lwbrx(&f,0);
g=p[6]; p[6]=__lwbrx(&g,0);
h=p[7]; p[7]=__lwbrx(&h,0);
q=(u32*)((u8*)p+p[4]);
 for(n=0;n<(s32)p[5];n++,q+=4) {
 i=q[1];q[1]=__lwbrx(&i,0);
 j=q[2];q[2]=__lwbrx(&j,0);
 k=q[3];q[3]=__lwbrx(&k,0);
 l=q[0];q[0]=__lwbrx(&l,0);
 }
 q=(u32*)((u8*)p+p[2]);
 for(n=0;n<(s32)p[3];n++,q++) {m=*q;*q=__lwbrx(&m,0);}
}

M2C_UNK fn_80185004(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_8018506C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80185004(s32, s32);
    fn_80185004(arg0 - 0x34, arg1);
}

void fn_80185074(s32 arg0, u32 arg1) {
    void fn_80184408(void *, u32);
    fn_80184408((void *)(arg0 - 0x34), arg1);
}

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

M2C_UNK fn_8000D810(void *);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019EEBC(void *arg0);

const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

M2C_UNK fn_800A6B68(void *,s32,s32);

#pragma cplusplus off

s32 fn_8037D2CC(s32,s32,s32);

char * fn_801CD0D8(u32 arg0);

/* data (moved from auto_data/data_80405078.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

void *lbl_80405078[20] = {
    0, 0, &fn_80185004, &fn_80183BF4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80183F94,
    &fn_803ABC74, &fn_80183FB8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80183A30, 0, 0,
    &fn_8018506C, &fn_8019A3D0, &fn_80185074, &fn_80184408
};

/* data (moved from auto_data/sdata2_805732F0.c) */
const f32 lbl_805732F0 = 1.0f;
const f32 lbl_805732F4 = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
const s32 lbl_803C1F40[40] = { 2, 1048576, 1, -1, 2, 2097152, 2, 1048576, 3, -1, 2, 1048576, 1, -1, 2, 1048576, 2, 2097152, 3, -1, 2, 1048576, 1, -1, 2, 1048576, 2, 524288, 3, -1, 2, 1048576, 1, -1, 2, 2097152, 2, 524288, 3, -1 };
const char lbl_803C1FE0[216] = "[SLG][Event] Initialized.\000[Error][SLG][Event] Fail in initialization.\000[SLG][Event] Release.\000main\000[SLG][Event] Cannot allocate HyObj large memory for abr.\000[SLG][Event] Cannot allocate HyTex large memory for abr.";

s32 lbl_8056FF38 = 0;
