/* Functions from 0x801C8D28 to 0x801CDA38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"

typedef const void *Arg801CD344;

s32 fn_801CC724(s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

void *fn_800BE474(void *,u32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;
typedef struct RayCA56C { Vec4Copy start, delta; } RayCA56C;
typedef struct CapsuleCA56C { RayCA56C ray; f32 radius; } CapsuleCA56C;

typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

s32 *fn_801C116C(void *);

void fn_801B417C(void *, s32);

s32 fn_801BFF68(void *, s32);

void fn_8037EEDC(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct SphereC92AC { struct V4 center; f32 radius; } SphereC92AC;

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

#pragma cplusplus on

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);
extern "C" void fn_8039E2A8(s32,s32,void *);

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

extern "C" M2C_UNK fn_8039E270(void *, s32);

struct ObjBaseC {
    u8 pad[0xC];
};

struct DelObjC : ObjBaseC {
    virtual ~DelObjC();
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

extern "C" s32 fn_801CC084(s32);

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

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

M2C_UNK fn_801C8F18(void *);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

M2C_UNK fn_8000D810(void *);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void fn_801B8538(s32);
void fn_801B7C8C(s32);

const char lbl_803C2BB0[];

M2C_UNK fn_80174E6C(void *, s32);

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

u64 fn_803AD5E0(s32, s32);

s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);

s16 fn_801BEDF0(void *arg0, f32 *arg1);

#pragma cplusplus on

extern "C" M2C_UNK fn_801CC50C(void *,s32,s32 *);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C113C();

s32 fn_801C1198(void *arg0);

#pragma push
#pragma opt_common_subs off

Ret801C8D28 fn_801C8D28(void *arg0) {
    void *fn_800AA4B4(void *, s32, s32);
    M2C_UNK fn_800AA6C8(void *, void *);
    void fn_801B8538(s32);
    M2C_UNK fn_801C8F18(void *);
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039E97C(s32, s32, s32);
    M2C_UNK fn_8039E9C0(s32, s32, s32);
    void fn_8039EA04(void *, void *, s32);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    void *parent;
    s32 flag;
    void *mat;
    void *h;
    u32 i;
    u32 cnt;
    s32 upd;
    u32 st;
    parent = M2C_FIELD(arg0, void **, 0x46C);
    if (parent != NULL && (M2C_FIELD(parent, u32 *, 0xA4) & 0x02000000)) {
        fn_801C8D28(parent);
    }
    st = M2C_FIELD(arg0, u32 *, 0xA4);
    flag = st & 0x02000000;
    upd = M2C_FIELD(arg0, u32 *, 0xB0) & 0x800000;
    if (flag || upd) {
        if (st & 0x800000) {
            void *mgr = M2C_FIELD(arg0, void **, 0x8C);
            void **list = (void **)((u8 *)mgr + 0x34);
            cnt = M2C_FIELD(mgr, u32 *, 0x1C0);
            for (i = 0; i < cnt; i++, list++) {
                void *c = *list;
                if (c != NULL && M2C_FIELD(c, void **, 0x46C) == arg0) {
                    M2C_FIELD(c, u32 *, 0xA4) |= 0x02000000;
                }
            }
        }
        M2C_FIELD(arg0, u32 *, 0xA4) &= ~0x02000000;
        M2C_FIELD(arg0, u32 *, 0xB0) = (M2C_FIELD(arg0, u32 *, 0xB0) & ~0x800000) | 0x01000000;
        if (parent == NULL) {
            fn_8039E28C((s32)((u8 *)arg0 + 0x150));
            fn_8039E544((s32)((u8 *)arg0 + 0x150), (u8 *)arg0 + 0xBC);
            if (Actor_IsZero(arg0)) {
                fn_8039EA48((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, s32 *, 0xF4));
            } else {
                fn_8039E9C0((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), M2C_FIELD(arg0, s32 *, 0xF0));
                fn_8039E97C((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), M2C_FIELD(arg0, s32 *, 0xEC));
                fn_8039EA04((u8 *)arg0 + 0x150, (u8 *)arg0 + 0x150, M2C_FIELD(arg0, s32 *, 0xF4));
            }
            fn_8039E3D0((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), (u8 *)arg0 + 0x11C);
        } else if ((h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), void **, 0x3EC)) != NULL) {
            mat = fn_800AA4B4(h, M2C_FIELD(arg0, s32 *, 0x470), 0);
            if (mat != NULL) {
                fn_8039E270((u8 *)arg0 + 0x150, (s32)mat);
            }
        }
        if (flag == 0) {
            if ((h = M2C_FIELD(arg0, void **, 0x3EC)) != NULL) {
                fn_800AA6C8(h, (u8 *)arg0 + 0x150);
            }
        } else {
            fn_801C8F18(arg0);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4) == arg0) {
                ActorUpdate22(arg0);
                fn_801B8538((s32)arg0);
            }
        }
    }
}

M2C_UNK fn_801C8F18(void *arg0) {
extern const f32 lbl_805738B8;
M2C_UNK fn_800AA6C8(void*,void*);
void fn_8039E5C8(void*,void*,void*);
void fn_8006063C(void*,void*);
M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);
u8 mat[0x30];
struct V4 a,b,c,d,e;
s32 active;
void *part;
void *p;
p=M2C_FIELD(arg0,void**,0x3EC);
if(p) fn_800AA6C8(p,(u8*)arg0+0x150);
if(M2C_FIELD(arg0,u32*,0xA4)&0x02000000)fn_801C8D28(arg0);
if(M2C_FIELD(arg0,u32*,0xB0)&0x01000000) {
active=0;
if((M2C_FIELD(arg0,u32*,0xB4)&0x20)&&!M2C_FIELD(lbl_8056FFBC,s32*,0x10))active=1;
#pragma cplusplus on
if(active)((ActorVt*)arg0)->v49();
#pragma cplusplus reset
p=M2C_FIELD(arg0,void**,0x46C);
if(!p) {
if(M2C_FIELD(arg0,void**,0x184))fn_8039E2A8((s32)mat,(s32)arg0+0x150,M2C_FIELD(arg0,void**,0x184));
else fn_8039E270(mat,(s32)arg0+0x150);
} else {
if(M2C_FIELD(arg0,void**,0x184))fn_8039E2A8((s32)mat,(s32)p+0x150,M2C_FIELD(arg0,void**,0x184));
else fn_8039E270(mat,(s32)p+0x150);
}
part=(u8*)M2C_FIELD(arg0,void**,0x238)+0x280;
fn_8039E5C8((u8*)arg0+0x244,mat,(u8*)part+0x14);
fn_8039E5C8((u8*)arg0+0x254,mat,(u8*)part+0x24);
b=V4_Add((struct V4*)((u8*)arg0+0x244),(struct V4*)((u8*)arg0+0x254));
a=V4_Scale(&b,lbl_805738B8);
{ f32 w=a.w,z=a.z,y=a.y,x=a.x; M2C_FIELD(arg0,f32*,0x268)=x;M2C_FIELD(arg0,f32*,0x26C)=y;M2C_FIELD(arg0,f32*,0x270)=z;M2C_FIELD(arg0,f32*,0x274)=w; }
M2C_FIELD(arg0,f32*,0x264)=M2C_FIELD(part,f32*,0x34)*M2C_FIELD(arg0,f32*,0x124);
fn_8039E5C8((u8*)arg0+0x278,mat,(u8*)part+0x38);
fn_8039E5C8((u8*)arg0+0x288,mat,(u8*)part+0x48);
M2C_FIELD(arg0,f32*,0x298)=M2C_FIELD(part,f32*,0x58)*M2C_FIELD(arg0,f32*,0x124);
d=V4_Add((struct V4*)((u8*)arg0+0x278),(struct V4*)((u8*)arg0+0x288));
c=V4_Scale(&d,lbl_805738B8);
{ f32 w=c.w,z=c.z,y=c.y,x=c.x; M2C_FIELD(arg0,f32*,0x29c)=x;M2C_FIELD(arg0,f32*,0x2a0)=y;M2C_FIELD(arg0,f32*,0x2a4)=z;M2C_FIELD(arg0,f32*,0x2a8)=w; }
V4_CopyFloats((struct V4*)((u8*)arg0+0x2AC),(struct V4*)((u8*)arg0+0x278));
e=V4_Sub((struct V4*)((u8*)arg0+0x288),(u8*)arg0+0x278);
{ f32 w=e.w,z=e.z,y=e.y,x=e.x; M2C_FIELD(arg0,f32*,0x2bc)=x;M2C_FIELD(arg0,f32*,0x2c0)=y;M2C_FIELD(arg0,f32*,0x2c4)=z;M2C_FIELD(arg0,f32*,0x2c8)=w; }
fn_8039E5C8((u8*)arg0+0x2CC,mat,part);
M2C_FIELD(arg0,f32*,0x2DC)=M2C_FIELD(part,f32*,0x10)*M2C_FIELD(arg0,f32*,0x124);
*(struct V4*)((u8*)arg0+0x2E0)=*(struct V4*)((u8*)arg0+0x244);
*(struct V4*)((u8*)arg0+0x2F0)=*(struct V4*)((u8*)arg0+0x254);
M2C_FIELD(arg0,f32*,0x300)=M2C_FIELD(arg0,f32*,0x264);
M2C_FIELD(arg0,s32*,0x320)=1;
fn_8006063C((u8*)arg0+0x32C,(u8*)arg0+0x2E0);
#pragma cplusplus on
if(active)((ActorVt*)arg0)->v48();
#pragma cplusplus reset
fn_8039E5C8((u8*)arg0+0x4AC,mat,(u8*)M2C_FIELD(arg0,void**,0x238)+0x79C);
}
}

void fn_801C92AC(void *actor,void *movement) {
void fn_801CAC58(void*);
M2C_UNK fn_801CAD48();
void fn_801B7C8C(s32);
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
s32 fn_801BB434(void*,void*,void*,void*,void*,s32,s32);
s32 fn_801CC084(s32);
void *fn_80060E00(void*,void*,void*,void*,s32);
M2C_UNK fn_80061DD8(void*,void*);M2C_UNK fn_80060A94(void*,void*);

M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
u8 first[0x88],second[0x88];
u32 flags[5];
SphereC92AC low,high;
struct V4 pos,dest,dir;
struct V4 sum,added,scaled,correction,delta;
f32 x,y,z,w,dx,dz,radius,mw,mz,my,mx,one,zero,lift;
s32 result=1,value,kind; s16 health; BOOL test;
void *world,*sub,*hit;
struct V4 *chosen;
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
if(M2C_FIELD(actor,f32*,0x248)<=M2C_FIELD(actor,f32*,0x258))chosen=(struct V4*)((u8*)actor+0x244);else chosen=(struct V4*)((u8*)actor+0x254);
pos.x=chosen->x;mx=((struct V4*)movement)->x;pos.y=chosen->y;my=((struct V4*)movement)->y;pos.z=chosen->z;mz=((struct V4*)movement)->z;pos.w=chosen->w;mw=((struct V4*)movement)->w;M2C_FIELD(actor,volatile f32*,0x3BC)=mx;M2C_FIELD(actor,volatile f32*,0x3C0)=my;M2C_FIELD(actor,volatile f32*,0x3C4)=mz;M2C_FIELD(actor,volatile f32*,0x3C8)=mw;
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test){
fn_80174E00(first,0);
M2C_FIELD(first,s16*,0x80)=M2C_FIELD(actor,s32*,0x90);value=M2C_FIELD(first,s16*,0x80);if(M2C_FIELD(first,s16*,0x82)<0)M2C_FIELD(first,s16*,0x82)=value;
V4_CopyFloats(&low.center,&pos);low.radius=M2C_FIELD(actor,f32*,0x264);low.center.y-=low.radius;
*(struct Quat*)first=*(struct Quat*)&low.center;M2C_FIELD(first,f32*,16)=low.radius;M2C_FIELD(first,s32*,0x40)=0;fn_8006063C(first+0x4C,first);
fn_80175364(flags,3);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
result=fn_801BB434(actor,first,(u8*)actor+0x3BC,&low,flags,0,1);
fn_80174E6C(first,-1);
}
if(result){
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test)fn_80175364(flags,2);else fn_80175364(flags,0);
if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test){
fn_80174E00(second,0);M2C_FIELD(second,s16*,0x80)=M2C_FIELD(actor,s32*,0x90);value=M2C_FIELD(second,s16*,0x80);if(M2C_FIELD(second,s16*,0x82)<0)M2C_FIELD(second,s16*,0x82)=value;
radius=M2C_FIELD(actor,f32*,0x264);V4_CopyFloats(&high.center,&pos);high.radius=radius;
*(struct Quat*)second=*(struct Quat*)&high.center;M2C_FIELD(second,f32*,16)=high.radius;M2C_FIELD(second,s32*,0x40)=0;fn_8006063C(second+0x4C,second);
test=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(test){flags[0]|=0x100;fn_801BB434(actor,second,(u8*)actor+0x3BC,&pos,flags,1,1);}
else {fn_801BB434(actor,second,(u8*)actor+0x3BC,&pos,flags,1,-1);fn_801BB434(actor,(u8*)actor+0x2E0,(u8*)actor+0x3BC,&pos,flags,1,-1);}
fn_80174E6C(second,-1);
}else {
test=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(test){flags[0]|=0x100;fn_801BB434(actor,(u8*)actor+0x2E0,(u8*)actor+0x3BC,&pos,flags,1,1);}
else fn_801BB434(actor,(u8*)actor+0x2E0,(u8*)actor+0x3BC,&pos,flags,1,-1);
}
}
sum=V4_Add((struct V4*)((u8*)actor+0xBC),(struct V4*)((u8*)actor+0x3BC));V4_CopyFloats(&pos,&sum);
if(M2C_FIELD(M2C_FIELD(actor,void**,0x8C),void**,4)!=actor){
((struct V4*)((u8*)actor+0xBC))->x=pos.x;((struct V4*)((u8*)actor+0xBC))->y=pos.y;((struct V4*)((u8*)actor+0xBC))->z=pos.z;((struct V4*)((u8*)actor+0xBC))->w=pos.w;fn_801CAC58(actor);
}else {
health=fn_801BEDF0(actor,(f32*)&pos);
if(health<M2C_FIELD(actor,s16*,0x7A)){
((struct V4*)((u8*)actor+0xBC))->x=pos.x;((struct V4*)((u8*)actor+0xBC))->y=pos.y;((struct V4*)((u8*)actor+0xBC))->z=pos.z;((struct V4*)((u8*)actor+0xBC))->w=pos.w;
M2C_FIELD(actor,s16*,0x7C)=M2C_FIELD(actor,s16*,0x7A)-health;fn_801CAC58(actor);
}else{
kind=*fn_801C116C(actor);
if((u32)(kind-1)>1){if(kind==0){
dz=pos.z-M2C_FIELD(actor,f32*,0xD4);dx=pos.x-M2C_FIELD(actor,f32*,0xCC);dir.y=lbl_805738BC;dir.x=dx;dir.z=dz;dir.w=lbl_805738C0;
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
scaled=V4_Scale(&dir,M2C_FIELD(actor,f32*,0x3D0)*fn_80381560(M2C_FIELD(actor,s16*,0x7A)));
added=V4_Add((struct V4*)((u8*)actor+0xCC),&scaled);V4_CopyFloats(&dest,&added);dest.y=pos.y;
}}else{dest.x=M2C_FIELD(actor,f32*,0xBC);dest.y=M2C_FIELD(actor,f32*,0xC0);dest.z=M2C_FIELD(actor,f32*,0xC4);dest.w=M2C_FIELD(actor,f32*,0xC8);}
if(*fn_801C116C(actor)==0){lift=M2C_FIELD(actor,f32*,0x264);dest.y+=lift;}
fn_80061DD8((u8*)actor+0x2E0,&dest);fn_80060A94((u8*)actor+0x32C,&dest);
fn_80175364(flags,6);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit=fn_80060E00((u8*)world+0x48,sub,(u8*)actor+0x2E0,flags,-1);
if(hit){
correction=V4_Scale((struct V4*)((u8*)hit+0x60),M2C_FIELD(hit,f32*,0x70));
{ x=M2C_FIELD(actor,f32*,0x3BC)+correction.x;y=M2C_FIELD(actor,f32*,0x3C0)+correction.y;z=M2C_FIELD(actor,f32*,0x3C4)+correction.z;M2C_FIELD(actor,f32*,0x3BC)=x;M2C_FIELD(actor,f32*,0x3C0)=y;M2C_FIELD(actor,f32*,0x3C4)=z; }
}
if(hit){zero=lbl_805738BC;one=lbl_805738C0;M2C_FIELD(actor,volatile f32*,0x3C4)=zero;M2C_FIELD(actor,volatile f32*,0x3C0)=zero;M2C_FIELD(actor,volatile f32*,0x3BC)=zero;M2C_FIELD(actor,volatile f32*,0x3C8)=one;}
else{
fn_801CAD48((s32)actor,(s32)&dest,(s32)actor+0x444,(s32)actor+0x434,(s32)actor+0x404);
delta=V4_Sub(&dest,(u8*)actor+0xBC);V4_CopyFloats((struct V4*)((u8*)actor+0x3BC),&delta);
}
{ x=M2C_FIELD(actor,f32*,0xBC)+M2C_FIELD(actor,f32*,0x3BC);y=M2C_FIELD(actor,f32*,0xC0)+M2C_FIELD(actor,f32*,0x3C0);z=M2C_FIELD(actor,f32*,0xC4)+M2C_FIELD(actor,f32*,0x3C4);M2C_FIELD(actor,f32*,0xBC)=x;M2C_FIELD(actor,f32*,0xC0)=y;M2C_FIELD(actor,f32*,0xC4)=z; }
M2C_FIELD(actor,s16*,0x7C)=0;
}
}
fn_80061DD8((u8*)actor+0x2E0,(u8*)actor+0xBC);fn_80060A94((u8*)actor+0x32C,(u8*)actor+0xBC);
M2C_FIELD(actor,u32*,0xA4)|=0x02000000;M2C_FIELD(actor,u32*,0xB0)|=0x40;
ActorFinish951B4(actor);
fn_801B7C8C((s32)actor);
}

#pragma pop
s32 fn_801C9A28(void *actor, const struct V4 *pointArg, void *dirArg) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
void *fn_80060E00(void*,void*,void*,void*,s32);
f32 fn_803A10FC(f32*,void*);f64 fn_80224578(f64);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
s32 fn_801CC084(s32);s32 fn_801CA40C(const void*,const f32*);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738C4;
extern f32 lbl_805738C8;
extern f32 lbl_805738CC;
extern f32 lbl_805738D0;
extern f32 lbl_805738D4;
extern const struct Quat lbl_803C4928;
u8 query[0x88],ray[0x88],capsule[0x88];CapsuleCA56C shape;f32 pos[5];u32 flags[5];RayCA56C first,second;
struct V4 delta;struct Quat dir,a,b;
struct V4 neg,sum,diff,added;struct V4 *dest;
void *world,*sub,*hit,*hit2;s32 id,ang,raw;BOOL mode;f32 scale,lift,dx,dz;u32 test;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80174E00(query,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(query,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(query,s16*,0x82)<0)M2C_FIELD(query,s16*,0x82)=id;
pos[4]=M2C_FIELD(actor,f32*,0x264);
pos[0]=((struct V4*)pointArg)->x;pos[1]=((struct V4*)pointArg)->y;pos[2]=((struct V4*)pointArg)->z;pos[3]=((struct V4*)pointArg)->w;
*(Pair8*)query=*(Pair8*)pos;*(Pair8*)(query+8)=*(Pair8*)(pos+2);M2C_FIELD(query,f32*,0x10)=pos[4];
M2C_FIELD(query,s32*,0x40)=0;fn_8006063C(query+0x4C,query);
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
fn_80175364(flags,3);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit=fn_80060E00((u8*)world+0x48,sub,query,flags,1);
if(!hit){fn_80174E6C(query,-1);return 0;}
delta=V4_Sub(hit,(u8*)actor+0xBC);
dz=M2C_FIELD(hit,f32*,0x18);dx=M2C_FIELD(hit,f32*,0x10);
((struct V4*)&dir)->x=dx;((struct V4*)&dir)->y=lbl_805738BC;((struct V4*)&dir)->z=dz;((struct V4*)&dir)->w=lbl_805738C0;
fn_803A1100(&dir,&dir);
fn_803A1100(&a,(struct Quat*)&delta);
if(fn_803A10FC((f32*)&a,&dir)<lbl_805738BC){neg=V4_NegateXYZ((struct V4*)&dir);V4_CopyFloats((struct V4*)&dir,&neg);}
fn_803A1100(&b,(struct Quat*)dirArg);
raw=(s32)(lbl_805738C4*(f32)fn_80224578(fn_803A10FC((f32*)&b,&dir)));
ang=(WrapAngleSplit(raw)>=0)?WrapAngleSplit(raw):-WrapAngleSplit(raw);
if(ang>M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s32*,0x1CC)){fn_80174E6C(query,-1);return 0;}
scale=M2C_FIELD(actor,f32*,0x264);
((struct V4*)&dir)->x*=scale;((struct V4*)&dir)->y*=scale;((struct V4*)&dir)->z*=scale;
delta.x+=((struct V4*)&dir)->x;delta.y+=((struct V4*)&dir)->y;delta.z+=((struct V4*)&dir)->z;
fn_80174E00(ray,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(ray,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(ray,s16*,0x82)<0)M2C_FIELD(ray,s16*,0x82)=id;
first.start.x=((struct V4*)pointArg)->x;first.start.z=((struct V4*)pointArg)->z;first.start.w=((struct V4*)pointArg)->w;first.start.y=((struct V4*)pointArg)->y+lbl_805738C0;
first.delta.x=delta.x;first.delta.y=delta.y;first.delta.z=delta.z;first.delta.w=delta.w;
*(RayCA56C*)ray=first;M2C_FIELD(ray,s32*,0x40)=4;fn_8006063C(ray+0x4C,ray);
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit2=fn_80060E00((u8*)world+0x48,sub,ray,flags,1);
test=hit2 ? 1U : 0U;
sum=V4_Add((struct V4*)pointArg,&delta);
V4_CopyFloats((struct V4*)&second.start,&sum);
second.start.y+=test?lbl_805738C0:lbl_805738C8;
second.delta.x=lbl_805738BC;second.delta.y=test?lbl_805738CC:lbl_805738D0;second.delta.z=lbl_805738BC;second.delta.w=lbl_805738C0;
*(RayCA56C*)ray=second;M2C_FIELD(ray,s32*,0x40)=4;fn_8006063C(ray+0x4C,ray);
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit2=fn_80060E00((u8*)world+0x48,sub,ray,flags,1);
if(!hit2){fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
dest=(struct V4*)((u8*)lbl_8056FFBC+0x74);dest->x=((struct V4*)hit2)->x;dest->y=((struct V4*)hit2)->y;dest->z=((struct V4*)hit2)->z;dest->w=((struct V4*)hit2)->w;
if(!(M2C_FIELD(actor,u32*,0x58)&8)&&M2C_FIELD(lbl_8056FFBC,f32*,0x78)-M2C_FIELD(actor,f32*,0xC0)>M2C_FIELD(M2C_FIELD(actor,void**,0x238),f32*,0x790)){fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
if(fn_801BEDF0(actor,(f32*)((u8*)lbl_8056FFBC+0x74))>=M2C_FIELD(actor,s16*,0x7A)){
mode=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(!mode){fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
}
fn_803A1100(&dir,(struct Quat*)((u8*)hit2+16));
M2C_FIELD(lbl_8056FFBC,f32*,0x78)+=lbl_805738D4+M2C_FIELD(actor,f32*,0x264)/fn_803A10FC((f32*)&dir,(void*)&lbl_803C4928);
fn_80175364(flags,6);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
fn_80174E00(capsule,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(capsule,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(capsule,s16*,0x82)<0)M2C_FIELD(capsule,s16*,0x82)=id;
V4_CopyFloats((struct V4*)&shape.ray.start,(struct V4*)((u8*)lbl_8056FFBC+0x74));
fn_801C8D28(actor);fn_801C8D28(actor);
added=V4_Add((struct V4*)((u8*)lbl_8056FFBC+0x74),(struct V4*)((u8*)actor+0x254));
diff=V4_Sub(&added,(u8*)actor+0x244);
V4_CopyFloats((struct V4*)&shape.ray.delta,&diff);fn_801C8D28(actor);
shape.radius=M2C_FIELD(actor,f32*,0x264);*(RayCA56C*)capsule=shape.ray;M2C_FIELD(capsule,f32*,32)=shape.radius;
M2C_FIELD(capsule,s32*,0x40)=1;fn_8006063C(capsule+0x4C,capsule);
mode=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(mode){world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;hit=fn_80060E00((u8*)world+0x48,sub,capsule,flags,1);}
else{world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;hit=fn_80060E00((u8*)world+0x48,sub,capsule,flags,-1);}
if(hit){fn_80174E6C(capsule,-1);fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
lift=M2C_FIELD(actor,f32*,0x264);M2C_FIELD(lbl_8056FFBC,f32*,0x78)-=lift;
if(fn_801CA40C(actor,(f32*)((u8*)lbl_8056FFBC+0x74))){fn_80174E6C(capsule,-1);fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
fn_80174E6C(capsule,-1);fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 1;
}
s32 fn_801CA40C(const void *arg0, const f32 *arg1);

s32 fn_801CA40C(const void *arg0, const f32 *arg1) {
void fn_80174E00(void*,s32);
M2C_UNK fn_80174E6C(void*,s32);
void fn_80175364(void*,s32);
void fn_8006063C(void*,void*);
s32 fn_80175AB8(void*,s32,void*,void*,void*,s32);
extern void *lbl_8056FFBC;
u8 obj[0x84];
s32 flags[5];
f32 pos[5];
void *p;
s32 result;
s32 id;
void *sub;
s32 resource;
flags[4]=0; flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
fn_80174E00(obj,0);
id=M2C_FIELD(arg0,s32*,0x90);
M2C_FIELD(obj,s16*,0x80)=id;
id=(s16)id;
if(M2C_FIELD(obj,s16*,0x82)<0) M2C_FIELD(obj,s16*,0x82)=id;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
pos[0]=arg1[0];pos[1]=arg1[1];pos[2]=arg1[2];
pos[4]=M2C_FIELD(arg0,const f32*,0x264);
pos[3]=arg1[3];
*(Pair8*)obj=*(Pair8*)pos;
*(Pair8*)(obj+8)=*(Pair8*)(pos+2);
M2C_FIELD(obj,f32*,0x10)=pos[4];
M2C_FIELD(obj,s32*,0x40)=0;
fn_8006063C(obj+0x4C,obj);
fn_80175364(flags,3);
if(!(M2C_FIELD(arg0,u32*,0x54)&2)) flags[0]|=0x80;
p=M2C_FIELD(lbl_8056FFBC,void**,0x60);
resource=M2C_FIELD(arg0,s32*,0x454);
sub=p;
if(p) sub=(u8*)p+0x48;
result=fn_80175AB8(p,resource,obj,sub,flags,1);
fn_80174E6C(obj,-1);
return result;
}

#pragma push
#pragma global_optimizer off

s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
void *fn_80060E00(void*,void*,void*,void*,s32);
f32 fn_80377728(void*,void*);f32 fn_803A10FC(f32*,void*);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);
s32 fn_801CC084(s32);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738D4;
extern f32 lbl_805738D8;
extern f32 lbl_805738DC;
extern f32 lbl_805738E0;
extern f32 lbl_805738E4;
extern const struct Quat lbl_803C4928;
u8 query[0x88],capsule[0x88];CapsuleCA56C shape;u32 flags[5];RayCA56C first,second;
struct Quat dir,delta,normal;
struct V4 sum,diff,added;
void *found=0;void **list,**cursor; struct V4 *dest; s32 count,i,id,mode;void *world,*sub,*hit,*other;u32 otherFlags; f32 threshold,margin;f32 baseY,height;f32 vw,vz,vy,vx,py,pw,pz,px,otherRadius,radius;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
count=M2C_FIELD(lbl_8056FFBC,s32*,0x3B4);list=(void**)((u8*)lbl_8056FFBC+0x228);
fn_803A1100(&dir,direction);
threshold=lbl_805738D8;cursor=list;margin=lbl_805738C0;
for(i=0;i<count;cursor++,i++){
other=*cursor;
if(other==actor)continue;
otherFlags=M2C_FIELD(other,u32*,0x54);if(!(otherFlags&0x40))continue;
if(M2C_FIELD(other,u32*,0x454)!=M2C_FIELD(actor,u32*,0x454))continue;
if(!(otherFlags&0x10000))continue;
if(fn_80377728(point,(u8*)other+0xBC)>M2C_FIELD(actor,f32*,0x264)+M2C_FIELD(*cursor,f32*,0x264)-margin)continue;
((void(*)(void*,void*,void*))fn_803A1240)(&delta,(u8*)*cursor+0xBC,(u8*)actor+0xBC);
fn_803A1100(&delta,&delta);
if(fn_803A10FC((f32*)&dir,&delta)>threshold){found=list[i];break;}
}
if(!found)return 0;
otherRadius=M2C_FIELD(found,f32*,0x264);radius=M2C_FIELD(actor,f32*,0x264);fn_803A12B0(&dir,&dir,lbl_805738DC*(radius+otherRadius));
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);fn_80174E00(query,0);
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
if(!world){fn_80174E6C(query,-1);return 0;}
sum=V4_Add(point,(struct V4*)&dir);
V4_CopyFloats((struct V4*)&first.start,&sum);first.start.y+=lbl_805738E0;
first.delta.x=lbl_805738BC;first.delta.y=lbl_805738E4;first.delta.z=lbl_805738BC;first.delta.w=lbl_805738C0;
*(RayCA56C*)query=first;M2C_FIELD(query,s32*,0x40)=4;fn_8006063C(query+0x4C,query);
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
sub=world;if(world)sub=(u8*)world+0x104;
hit=fn_80060E00((u8*)world+0x48,sub,query,flags,1);
if(!hit){fn_80174E6C(query,-1);return 0;}
px=point->x;baseY=point->y;height=M2C_FIELD(actor,f32*,0x264);py=baseY+height;pz=point->z;pw=point->w;
vx=((struct V4*)&dir)->x;vy=((struct V4*)&dir)->y;vz=((struct V4*)&dir)->z;vw=((struct V4*)&dir)->w;
second.start.x=px;second.start.z=pz;second.start.w=pw;second.start.y=py;second.delta.x=vx;second.delta.y=vy;second.delta.z=vz;second.delta.w=vw;
*(RayCA56C*)query=second;M2C_FIELD(query,s32*,0x40)=4;fn_8006063C(query+0x4C,query);
fn_80175364(flags,2);sub=world;if(world)sub=(u8*)world+0x104;
if(fn_80060E00((u8*)world+0x48,sub,query,flags,1)){fn_80174E6C(query,-1);return 0;}
dest=(struct V4*)((u8*)lbl_8056FFBC+0x74);dest->x=((struct V4*)hit)->x;dest->y=((struct V4*)hit)->y;dest->z=((struct V4*)hit)->z;dest->w=((struct V4*)hit)->w;
if(!(M2C_FIELD(actor,u32*,0x58)&8)&&M2C_FIELD(lbl_8056FFBC,f32*,0x78)-M2C_FIELD(actor,f32*,0xC0)>M2C_FIELD(M2C_FIELD(actor,void**,0x238),f32*,0x790)){fn_80174E6C(query,-1);return 0;}
if(fn_801BEDF0(actor,(f32*)((u8*)lbl_8056FFBC+0x74))>=M2C_FIELD(actor,s16*,0x7A)){
mode=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(!mode){fn_80174E6C(query,-1);return 0;}
}
fn_803A1100(&normal,(struct Quat*)((u8*)hit+16));
M2C_FIELD(lbl_8056FFBC,f32*,0x78)+=lbl_805738D4+M2C_FIELD(actor,f32*,0x264)/fn_803A10FC((f32*)&normal,(void*)&lbl_803C4928);
fn_80174E00(capsule,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(capsule,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(capsule,s16*,0x82)<0)M2C_FIELD(capsule,s16*,0x82)=id;
V4_CopyFloats((struct V4*)&shape.ray.start,(struct V4*)((u8*)lbl_8056FFBC+0x74));
fn_801C8D28(actor);fn_801C8D28(actor);
added=V4_Add((struct V4*)((u8*)lbl_8056FFBC+0x74),(struct V4*)((u8*)actor+0x254));
diff=V4_Sub(&added,(u8*)actor+0x244);
V4_CopyFloats((struct V4*)&shape.ray.delta,&diff);fn_801C8D28(actor);
shape.radius=M2C_FIELD(actor,f32*,0x264);*(RayCA56C*)capsule=shape.ray;M2C_FIELD(capsule,f32*,32)=shape.radius;
M2C_FIELD(capsule,s32*,0x40)=1;fn_8006063C(capsule+0x4C,capsule);
fn_80175364(flags,6);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
sub=world;if(world)sub=(u8*)world+0x104;
if(fn_80060E00((u8*)world+0x48,sub,capsule,flags,-1)){fn_80174E6C(capsule,-1);fn_80174E6C(query,-1);return 0;}
height=M2C_FIELD(actor,f32*,0x264);M2C_FIELD(lbl_8056FFBC,f32*,0x78)-=height;
if(fn_801CA40C(actor,(f32*)((u8*)lbl_8056FFBC+0x74))){fn_80174E6C(capsule,-1);fn_80174E6C(query,-1);return 0;}
fn_80174E6C(capsule,-1);fn_80174E6C(query,-1);return 1;
}

void fn_801CAC58(void *arg0);

void fn_801CAC58(void *arg0) {
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_801CAD48();
    struct V4 v;
    s32 temp;

    if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
        fn_801C8D28(arg0);
        v.x = M2C_FIELD(arg0, f32 *, 0x4AC);
        v.y = M2C_FIELD(arg0, f32 *, 0x4B0);
        v.z = M2C_FIELD(arg0, f32 *, 0x4B4);
        v.w = M2C_FIELD(arg0, f32 *, 0x4B8);
    } else {
        v.x = M2C_FIELD(arg0, f32 *, 0xBC);
        v.y = M2C_FIELD(arg0, f32 *, 0xC0);
        v.z = M2C_FIELD(arg0, f32 *, 0xC4);
        v.w = M2C_FIELD(arg0, f32 *, 0xC8);
    }
    fn_801CAD48((s32) arg0, (s32) &v, (s32) arg0 + 0x444, (s32) arg0 + 0x434, (s32) arg0 + 0x404);
    temp = ((s32 (*)(void *)) fn_801C113C)(arg0) == 1;
    if (!temp || M2C_FIELD(arg0, s32 *, 0x45C) != 0) {
        M2C_FIELD(arg0, f32 *, 0xBC) = v.x;
        M2C_FIELD(arg0, f32 *, 0xC0) = v.y;
        M2C_FIELD(arg0, f32 *, 0xC4) = v.z;
        M2C_FIELD(arg0, f32 *, 0xC8) = v.w;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
}

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
s32 fn_80175AB8(void*,s32,void*,void*,void*,s32);
M2C_UNK fn_803787CC(void*,void*,void*);M2C_UNK fn_803A1018(f32*,void*,void*);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);M2C_UNK fn_8039E28C(s32);M2C_UNK fn_8039E544(s32,void*);M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
void fn_801CDF8C(s32,s32,s32,s32,void*);
s32 fn_801BFF68(void*,s32);f32 fn_8039DF9C(f32,f32);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738C8;
extern f32 lbl_805738E8;
extern const f32 lbl_805738B8;
typedef struct { struct Quat p; f32 h; } Box0;
typedef struct { struct Quat p; struct Quat q; f32 h; } Box1;
typedef struct { struct V4 pos; struct V4 step; } Ray;
u8 obj[0x88];
Box1 s1;
u32 flags[5];
Ray ray;
Box0 s0;
struct V4 center,dir,out,cand;
struct V4 d,delta;
s32 angles[4];
struct V4 axis,cross;
struct V4 b,a,c,e,g,f,other;
u32 count;void **list;u32 i;
void *world,*sub,*shape,*item;s32 *resource;
struct V4 *result;
s32 mode,value,id;
f32 ox,top,oz;
f32 bx,bm,bz;
f32 z,m,one,half;

M2C_FIELD(arg0,s32*,0x4C8)=-1;
mode=*fn_801C116C((void*)arg0);
if((u32)(mode-1) > 1) {
if(mode==0) {
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
dir.x=lbl_805738BC;dir.y=lbl_805738C8;dir.z=lbl_805738BC;dir.w=lbl_805738C0;
a=V4_Scale(&dir,M2C_FIELD(arg0,f32*,0x264));
b=V4_Sub(((struct V4*)arg1),&a);V4_CopyFloats(&ray.pos,&b);
c=V4_Scale(&dir,lbl_805738E8);V4_CopyFloats(&ray.step,&c);
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80175364(flags,1);if(!(M2C_FIELD(arg0,u32*,0x54)&2))flags[0]|=0x80;
fn_80174E00(obj,0);M2C_FIELD(obj,s16*,0x80)=M2C_FIELD(arg0,s32*,0x90);value=M2C_FIELD(obj,s16*,0x80);if(M2C_FIELD(obj,s16*,0x82)<0)M2C_FIELD(obj,s16*,0x82)=value;
*(struct Quat *)(obj)=*(struct Quat *)&ray.pos;*(struct Quat *)(obj+16)=*(struct Quat *)&ray.step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);
id=M2C_FIELD(arg0,s32*,0x454);world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);
if(!result){ray.step.y=-ray.step.y;*(struct Quat *)(obj)=*(struct Quat *)&ray.pos;*(struct Quat *)(obj+16)=*(struct Quat *)&ray.step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);id=M2C_FIELD(arg0,s32*,0x454);world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);if(!result){fn_80174E6C(obj,-1);return 0;}}
shape=M2C_FIELD(result,void**,0x78);
if(M2C_FIELD(shape,s32*,0x40)==0){
s0.p=((Box0*)shape)->p;s0.h=((Box0*)shape)->h;
top=((struct V4*)&s0.p)->y+s0.h;
oz=((struct V4*)arg1)->z;ox=((struct V4*)arg1)->x;
out.x=ox;out.y=top;out.z=oz;out.w=lbl_805738C0;
}else if(M2C_FIELD(shape,s32*,0x40)==1){
s1.p=((Box1*)shape)->p;s1.q=((Box1*)shape)->q;s1.h=((Box1*)shape)->h;
bz=((struct V4*)arg1)->z;
bm=((struct V4*)&s1.p)->y>((struct V4*)&s1.q)->y?((struct V4*)&s1.p)->y:((struct V4*)&s1.q)->y;
bx=((struct V4*)arg1)->x;
bm=s1.h+bm;
out.x=bx;out.y=bm;out.z=bz;out.w=lbl_805738C0;
}else{
out.x=result->x;out.y=result->y;out.z=result->z;out.w=result->w;
}
fn_801C8D28((void*)arg0);
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);list=(void**)((u8*)lbl_8056FFBC+0x228);
half=lbl_805738B8;one=lbl_805738C0;
for(i=0;i<count;list++,i++){
item=*list;
if(!item)continue;
if((void*)arg0==item)continue;
if(!(M2C_FIELD(item,u32*,0x54)&0x40000))continue;
fn_801C8D28(item);
if(M2C_FIELD(arg0,u32*,0x454)!=M2C_FIELD(item,u32*,0x454))continue;
if(M2C_FIELD(arg0,f32*,0x26C)<M2C_FIELD(item,f32*,0x26C))continue;
if(!fn_801BFF68(item,0))continue;
if(fn_8039DF9C(M2C_FIELD(arg0,f32*,0x268)-M2C_FIELD(item,f32*,0x268),M2C_FIELD(arg0,f32*,0x270)-M2C_FIELD(item,f32*,0x270))>M2C_FIELD(arg0,f32*,0x264))continue;
fn_801C8D28(item);
z=half*(M2C_FIELD(item,f32*,0x280)+M2C_FIELD(item,f32*,0x290));
m=M2C_FIELD(item,f32*,0x27C)>M2C_FIELD(item,f32*,0x28C)?M2C_FIELD(item,f32*,0x27C):M2C_FIELD(item,f32*,0x28C);
cand.y=M2C_FIELD(item,f32*,0x298)+m;
cand.x=half*(M2C_FIELD(item,f32*,0x278)+M2C_FIELD(item,f32*,0x288));
cand.z=z;
cand.w=one;
if(cand.y>out.y){out.y=cand.y;M2C_FIELD(arg0,s32*,0x4C8)=M2C_FIELD(item,s32*,0x90);}
}
V4_CopyFloats(arg1,&out);
fn_80174E6C(obj,-1);}
} else {
fn_803787CC(&center,((struct V4*)arg1),(u8*)fn_801C116C((void*)arg0)+0x70);
d=V4_Sub(((struct V4*)arg1),&center);
resource=fn_801C116C((void*)arg0)+32;fn_803A1018((f32*)&delta,resource,&d);
resource=fn_801C116C((void*)arg0)+32;fn_803A1018((f32*)&dir,&delta,resource);
e=V4_NegateXYZ(&dir);V4_CopyFloats(&dir,&e);
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
f=V4_Scale(&dir,M2C_FIELD(fn_801C1198((void*)arg0),f32*,0x20));
g=V4_Sub(&center,&f);V4_CopyFloats(arg1,&g);
}
if(((struct V4*)arg2)){((struct V4*)arg2)->x=center.x;((struct V4*)arg2)->y=center.y;((struct V4*)arg2)->z=center.z;((struct V4*)arg2)->w=center.w;}
if(lbl_805738BC==dir.x && lbl_805738BC==dir.y && lbl_805738BC==dir.z){if(M2C_FIELD(arg0,s32*,0x94)==0x4E3A)dir.x=lbl_805738C0;else dir.z=lbl_805738C8;}
if(((struct V4*)arg3)){((struct V4*)arg3)->x=dir.x;((struct V4*)arg3)->y=dir.y;((struct V4*)arg3)->z=dir.z;((struct V4*)arg3)->w=dir.w;}
if(arg4){
if(*fn_801C116C((void*)arg0)!=2){
fn_8039E28C(arg4);fn_8039E544(arg4,((struct V4*)arg1));
fn_800B3EF0(angles,dir.x,dir.y,dir.z);fn_8039EA48(arg4,arg4,angles[0],angles[1],angles[2]);
}else {
resource=fn_801C116C((void*)arg0)+32;fn_803A1100((struct Quat*)&axis,(struct Quat*)(resource));
other=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&other);
fn_803A1018((f32*)&cross,&dir,&axis);
fn_801CDF8C(arg4,(s32)&axis,(s32)&cross,(s32)&dir,((struct V4*)arg1));
}
}return 1;
}

#pragma pop

#pragma push
#pragma global_optimizer off

s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
s32 fn_80175AB8(void*,s32,void*,void*,void*,s32);
M2C_UNK fn_803787CC(void*,void*,void*);M2C_UNK fn_803A1018(f32*,void*,void*);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);M2C_UNK fn_8039E28C(s32);M2C_UNK fn_8039E544(s32,void*);M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
void fn_801CDF8C(s32,s32,s32,s32,void*);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738C8;
extern f32 lbl_805738E8;

u8 obj[0x88];u32 flags[5];
struct V4 step,pos,center,dir;
struct V4 d,delta;
s32 angles[4];
struct V4 axis,cross;
struct V4 b,a,c,e,g,f,other;

void *world,*sub,*manager,*entry; s32 *resource;
struct V4 *result;
s32 mode,value;
manager=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(manager)entry=M2C_FIELD(manager,u8**,0x20)+id*0x17C;else entry=0;
if(entry)mode=*(s32*)entry;else mode=0;
if(mode<1 || mode>2) {
if(mode==0) {
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
dir.x=lbl_805738BC;dir.y=lbl_805738C8;dir.z=lbl_805738BC;dir.w=lbl_805738C0;
a=V4_Scale(&dir,M2C_FIELD(actor,f32*,0x264));
b=V4_Sub(((struct V4*)pointArg),&a);V4_CopyFloats(&pos,&b);
c=V4_Scale(&dir,lbl_805738E8);V4_CopyFloats(&step,&c);
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
fn_80174E00(obj,0);M2C_FIELD(obj,s16*,0x80)=M2C_FIELD(actor,s32*,0x90);value=M2C_FIELD(obj,s16*,0x80);if(M2C_FIELD(obj,s16*,0x82)<0)M2C_FIELD(obj,s16*,0x82)=value;
*(struct Quat *)(obj)=*(struct Quat *)&pos;*(struct Quat *)(obj+16)=*(struct Quat *)&step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);
if(!result){step.y=-step.y;*(struct Quat *)(obj)=*(struct Quat *)&pos;*(struct Quat *)(obj+16)=*(struct Quat *)&step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);if(!result){fn_80174E6C(obj,-1);return 0;}}
((struct V4*)pointArg)->x=result->x;((struct V4*)pointArg)->y=result->y;((struct V4*)pointArg)->z=result->z;((struct V4*)pointArg)->w=result->w;
fn_80174E6C(obj,-1);}
} else {
fn_803787CC(&center,((struct V4*)pointArg),(u8*)fn_801C116C(actor)+0x70);
d=V4_Sub(((struct V4*)pointArg),&center);
resource=fn_801C116C(actor)+32;fn_803A1018((f32*)&delta,resource,&d);
resource=fn_801C116C(actor)+32;fn_803A1018((f32*)&dir,&delta,resource);
e=V4_NegateXYZ(&dir);V4_CopyFloats(&dir,&e);
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
f=V4_Scale(&dir,M2C_FIELD(fn_801C1198(actor),f32*,0x20));
g=V4_Sub(&center,&f);V4_CopyFloats(((struct V4*)pointArg),&g);
}
if(((struct V4*)outPosArg)){((struct V4*)outPosArg)->x=center.x;((struct V4*)outPosArg)->y=center.y;((struct V4*)outPosArg)->z=center.z;((struct V4*)outPosArg)->w=center.w;}
if(lbl_805738BC==dir.x && lbl_805738BC==dir.y && lbl_805738BC==dir.z)dir.z=lbl_805738C8;
if(((struct V4*)outDirArg)){((struct V4*)outDirArg)->x=dir.x;((struct V4*)outDirArg)->y=dir.y;((struct V4*)outDirArg)->z=dir.z;((struct V4*)outDirArg)->w=dir.w;}
if(matrix){
if(*fn_801C116C(actor)!=2){
fn_8039E28C(matrix);fn_8039E544(matrix,((struct V4*)pointArg));
fn_800B3EF0(angles,dir.x,dir.y,dir.z);fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
}else {
resource=fn_801C116C(actor)+32;fn_803A1100((struct Quat*)&axis,(struct Quat*)(resource));
other=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&other);
fn_803A1018((f32*)&cross,&dir,&axis);
fn_801CDF8C(matrix,(s32)&axis,(s32)&cross,(s32)&dir,((struct V4*)pointArg));
}
}return 1;
}
#pragma pop

#pragma opt_common_subs off

void fn_801CBC9C(void *arg0, const void *arg1) {
    typedef struct {
        u8 pad[0x434];
        f32 pos[4];
    } Obj;
    extern f32 lbl_805738BC;
    extern f32 lbl_805738C0;
    extern f32 lbl_805738C4;
    f32 fn_803A10FC(f32 *, void *);
    f64 fn_80224578(f64);
    M2C_UNK fn_803A1018(f32 *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    f32 dir[4];
    s32 out[4];
    f32 tmp[4];
    f32 dz;
    f32 dx;
    s32 isOne;

    dz = M2C_FIELD(arg1, const f32 *, 8) - M2C_FIELD(arg0, f32 *, 0xC4);
    dx = M2C_FIELD(arg1, const f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xBC);
    dir[1] = lbl_805738BC;
    dir[0] = dx;
    dir[2] = dz;
    dir[3] = lbl_805738C0;
    isOne = fn_801C113C() == 1;
    if (isOne && M2C_FIELD(arg0, s32 *, 0x45C) == 2) {
        if ((s32) (lbl_805738C4 * (f32) fn_80224578(fn_803A10FC(dir, ((Obj *) arg0)->pos))) < 0x12) {
            return;
        }
        fn_803A1018(tmp, dir, ((Obj *) arg0)->pos);
        fn_803A1018(dir, ((Obj *) arg0)->pos, tmp);
    }
    fn_800B3EF0(out, dir[0], dir[1], dir[2]);
    M2C_FIELD(arg0, s32 *, 0xF0) = out[1];
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
}

void fn_801CBD98(void *arg0) {
void fn_801CAC58(void *);
void fn_801B8538(s32);
void fn_801B7C8C(s32);
f32 v11;
f32 v10;
f32 v9;
f32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
f32 v3;
f32 v2;
f32 v1;
f32 v0;
v0=M2C_FIELD(arg0,f32*,0xcc);
v1=M2C_FIELD(arg0,f32*,0xd0);
v2=M2C_FIELD(arg0,f32*,0xd4);
v3=M2C_FIELD(arg0,f32*,0xd8);
v4=M2C_FIELD(arg0,s32*,0xfc);
v5=M2C_FIELD(arg0,s32*,0x100);
v6=M2C_FIELD(arg0,s32*,0x104);
v7=M2C_FIELD(arg0,s32*,0x108);
v8=M2C_FIELD(arg0,f32*,0x12c);
v9=M2C_FIELD(arg0,f32*,0x130);
v10=M2C_FIELD(arg0,f32*,0x134);
v11=M2C_FIELD(arg0,f32*,0x138);
M2C_FIELD(arg0,f32*,0xbc)=v0;
M2C_FIELD(arg0,f32*,0xc0)=v1;
M2C_FIELD(arg0,f32*,0xc4)=v2;
M2C_FIELD(arg0,f32*,0xc8)=v3;
M2C_FIELD(arg0,s32*,0xec)=v4;
M2C_FIELD(arg0,s32*,0xf0)=v5;
M2C_FIELD(arg0,s32*,0xf4)=v6;
M2C_FIELD(arg0,s32*,0xf8)=v7;
M2C_FIELD(arg0,f32*,0x11c)=v8;
M2C_FIELD(arg0,f32*,0x120)=v9;
M2C_FIELD(arg0,f32*,0x124)=v10;
M2C_FIELD(arg0,f32*,0x128)=v11;
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
M2C_FIELD(arg0,u32*,0xB0)|=0x40;
fn_801CAC58(arg0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0) {
M2C_FIELD(arg0,s16*,0x7C)=M2C_FIELD(arg0,s16*,0x7A);
fn_801B8538((s32)arg0);
fn_801BFC14((s32)arg0);
ActorFinish951B4(arg0);
fn_801B7C8C((s32)arg0);
fn_801B417C(arg0,0x29CC);
}
}

#pragma opt_common_subs reset

#pragma cplusplus on

extern "C" void fn_801CBE8C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xCC) = M2C_FIELD(arg0, f32 *, 0xBC);
    M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg0, f32 *, 0xD4) = M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg0, f32 *, 0xD8) = M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg0, s32 *, 0xFC) = M2C_FIELD(arg0, s32 *, 0xEC);
    M2C_FIELD(arg0, s32 *, 0x100) = M2C_FIELD(arg0, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0x104) = M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg0, s32 *, 0x108) = M2C_FIELD(arg0, s32 *, 0xF8);
    M2C_FIELD(arg0, f32 *, 0x12C) = M2C_FIELD(arg0, f32 *, 0x11C);
    M2C_FIELD(arg0, f32 *, 0x130) = M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(arg0, f32 *, 0x134) = M2C_FIELD(arg0, f32 *, 0x124);
    M2C_FIELD(arg0, f32 *, 0x138) = M2C_FIELD(arg0, f32 *, 0x128);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        fn_801BFED8(arg0, 0);
        ((ActorVt *) arg0)->v18(0x45);
    }
}
#pragma cplusplus reset

void fn_801CBF44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) + 1);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xBC);
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg0, s32 *, 0x10C) = (s32) M2C_FIELD(arg0, s32 *, 0xEC);
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(arg0, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0x114) = (s32) M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(arg0, s32 *, 0xF8);
    M2C_FIELD(arg0, f32 *, 0x13C) = (f32) M2C_FIELD(arg0, f32 *, 0x11C);
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(arg0, f32 *, 0x144) = (f32) M2C_FIELD(arg0, f32 *, 0x124);
    M2C_FIELD(arg0, f32 *, 0x148) = (f32) M2C_FIELD(arg0, f32 *, 0x128);
}

void fn_801CBFB4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) - 1);
    M2C_FIELD(arg0, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0xDC);
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0xE0);
    M2C_FIELD(arg0, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0xE4);
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg0, f32 *, 0xE8);
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) M2C_FIELD(arg0, s32 *, 0x10C);
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(arg0, s32 *, 0x110);
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg0, s32 *, 0x114);
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) M2C_FIELD(arg0, s32 *, 0x118);
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) M2C_FIELD(arg0, f32 *, 0x13C);
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) M2C_FIELD(arg0, f32 *, 0x140);
    M2C_FIELD(arg0, f32 *, 0x124) = (f32) M2C_FIELD(arg0, f32 *, 0x144);
    M2C_FIELD(arg0, f32 *, 0x128) = (f32) M2C_FIELD(arg0, f32 *, 0x148);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 0x02000000);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 0x40);
}

void fn_801CC03C(void *arg0, s32 arg1) {
    s32 flags;

    switch (arg1) {
    case 0:
        flags = M2C_FIELD(arg0, s32 *, 0) | 0x1001;
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, s32 *, 0) = flags;
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        break;
    case 1:
        flags = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0) = flags | 0x1001;
        break;
    }
}

s32 fn_801CC084(s32 arg0) {
    switch (arg0) {
    case 1 ... 7:
        return 0;
    case 100 ... 117:
        return 1;
    case 500 ... 501:
        return 2;
    case 1000 ... 8001:
        return 3;
    case 10000 ... 10025:
        return 4;
    case 20000 ... 20069:
        return 5;
    case 30000 ... 30005:
        return 6;
    case 50001 ... 50007:
        return 7;
    case 100000 ... 100001:
        return 8;
    case 80000:
        return 9;
    case 80001:
        return 10;
    case 80002:
        return 11;
    default:
        return -1;
    }
}

s32 fn_801CC1D4(s32 arg0) {
s32 fn_801CC084(s32);
extern s32 lbl_8056FF68;
s32 result;
switch(fn_801CC084(arg0)) {
case 0: return arg0;
case 1: return arg0-92;
case 2: return arg0-476;
case 3:
switch(arg0) {
case 1000:
case 1001:
case 1002:
case 1003:
case 1004:
case 1005:
case 1006:
case 1007:
case 1008:
case 1009:
case 1010:
case 1011:
case 1012:
case 1013:
case 1014:
case 1015:
case 1016:
case 1017:
case 1018:
case 1019:
case 1020:
case 1021:
case 1022:
case 1023:
case 1024:
case 1025:
case 1026:
case 1027:
case 1028:
case 1029:
case 1030:
case 1031:
case 1032:
case 1033:
case 1034:
case 1035:
case 1036:
case 1037:
case 1038:
case 1039:
case 1040:
case 1041:
case 1042:
case 1043:
case 1044:
case 1045:
case 1046:
case 1047:
case 1048:
case 1049:
case 1050:
case 1051:
case 1052:
case 1053:
case 1054:
case 1055:
case 1056:
case 1057:
case 1058:
case 1059:
case 1060:
case 1061:
case 1062:
case 1063:
case 1064:
case 1065:
case 1066:
case 1067:
case 1068:
case 1069:
case 1070:
case 1071:
case 1072:
case 1073:
case 1074:
case 1075:
case 1076:
case 1077:
case 1078:
case 1079:
case 1080:
case 1081:
case 1082:
case 1083:
case 1084:
case 1085:
case 1086:
case 1087:
case 1088:
case 1089:
case 1090:
case 1091:
case 1092:
case 1093:
case 1094:
case 1095:
case 1096:
case 1097:
case 1098:
case 1099:
case 1100:
if(M2C_FIELD(lbl_8056FF68,s32*,0)==7) return 45;
if(M2C_FIELD(lbl_8056FF68,s32*,0)==6) {
switch(arg0) {
case 1000: return 33;
case 1001: return 34;
case 1002: return 35;
case 1011: return 36;
case 1004: return 37;
case 1005: return 38;
case 1006: return 39;
case 1007: return 40;
case 1009: return 41;
case 1010: return 42;
case 1013: return 44;
case 1008:
case 1012: return 43;
} } else { switch(arg0) {
case 1000: return 25;
case 1001: return 26;
case 1002: return 27;
case 1003: return 28;
case 1004: return 29;
case 1005: return 30;
case 1006: return 31;
case 1008: return 43;
} } break;
case 2000:
case 2001:
case 2002:
case 2003:
case 2004:
case 2005:
case 2006:
case 2007:
case 2008:
case 2009:
case 2010:
return arg0-1954;
case 3000:
case 3001:
case 3002:
case 3003:
case 3004:
case 3005:
switch(arg0) {
case 3000: result=57; if(M2C_FIELD(lbl_8056FF68,s32*,0x4B0)==0) result=56; return result;
case 3001: return 58;
case 3002: return 59;
case 3003: return 60;
case 3004: return 61;
} break;
case 4000:
case 4001:
case 4002:
case 4003:
case 4004:
case 4005:
case 4006:
case 4007:
case 4008:
case 4009:
case 4010:
case 4011:
case 4012:
case 4013:
case 4014:
case 4015:
case 4016:
case 4017:
case 4018:
case 4019:
case 4020:
case 4021:
case 4022:
case 4023:
return arg0-3938;
case 5000:
case 5001:
case 5002:
case 5003:
case 5004:
case 5005:
case 5006:
case 5007:
case 5008:
return arg0-4916;
case 6000:
case 6001:
case 6002:
case 6003:
return arg0-5908;
case 7000:
case 7001:
case 7002:
case 7003:
case 7004:
case 7005:
case 7006:
case 7007:
case 7008:
case 7009:
case 7010:
case 7011:
case 7012:
case 7013:
case 7014:
case 7015:
return arg0-6905;
case 8000:
case 8001:
return arg0-7890;
} break;
case 4: return arg0-9890;
case 5: return arg0-19865;
case 6: return arg0-29796;
case 7: return arg0-49796;
}
return 0;
}

void fn_801CC49C(void *arg0, s32 *arg1) {
    M2C_UNK fn_801CC50C(void *, s32, s32 *);
    s32 buf[8];
    s32 *p;

    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    p = arg1 != NULL ? arg1 : buf;
    p[2] = 0;
    fn_801CC50C(arg0, 7, p);
}

M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2) {
s32 fn_801CC084(s32);
s32 fn_801CC724(s32);
void fn_8037EEDC(void *, s32, s32);
extern void *lbl_8056FFBC;
u32 total;
void **src, **dst;
u32 count, i;
void *mgr;
void *a,*b;
u32 k, j;
if (!arg0 || !arg1) return 0;
mgr=lbl_8056FFBC;
count=0;
total=M2C_FIELD(mgr,u32 *,0x3B4);
fn_8037EEDC(arg0,0,arg1*4);
src=(void **)((u8 *)mgr+0x228);
dst=arg0;
for(i=0;i<total;src++,i++){
a=*src;
if(M2C_FIELD(a,u32 *,0xAC)&arg2[0]) continue;
if(arg2[1]==M2C_FIELD(a,s32 *,0x94)) continue;
if(arg2[2]!=-1 && arg2[2]!=fn_801CC084(M2C_FIELD(a,s32 *,0x94))) continue;
if(arg2[3]!=8 && arg2[3]!=fn_801CC724(M2C_FIELD(*src,s32 *,0x94))) continue;
if(arg2[4]!=-1 && (u32)arg2[4]!=M2C_FIELD(*src,u32 *,0x454)) continue;
a=*src;
if(arg2[6]!=M2C_FIELD(a,s32 *,0x4A4)) continue;
if(arg2[7]!=4 && arg2[7]!=M2C_FIELD(a,s32 *,0x48)) continue;
count++;
*dst++=a;
if(count>=(u32)arg1) break;
}
if(arg2[5]) {
for(k=0;k<count;k++) {
for(j=k+1;j<count;j++) {
b=((void **)arg0)[j]; a=((void **)arg0)[k];
if(M2C_FIELD(a,s32 *,0x94)>M2C_FIELD(b,s32 *,0x94)) {
((void **)arg0)[k]=b; ((void **)arg0)[j]=a;
}
}
}
}
return count;
}

s32 fn_801CC6C0(s32 arg0) {
    s32 fn_801CC084();
    if (fn_801CC084() != 3) {
        return 0;
    }
    return (arg0 % 1000) == 0;
}

s32 fn_801CC724(s32 arg0) {
    switch (arg0) {
    case 1000: case 1001: case 1002: case 1003: case 1004: case 1005: case 1006: case 1007: case 1008: case 1009:
    case 1010: case 1011: case 1012: case 1013: case 1014: case 1015: case 1016: case 1017: case 1018: case 1019:
    case 1020: case 1021: case 1022: case 1023: case 1024: case 1025: case 1026: case 1027: case 1028: case 1029:
    case 1030: case 1031: case 1032: case 1033: case 1034: case 1035: case 1036: case 1037: case 1038: case 1039:
    case 1040: case 1041: case 1042: case 1043: case 1044: case 1045: case 1046: case 1047: case 1048: case 1049:
    case 1050: case 1051: case 1052: case 1053: case 1054: case 1055: case 1056: case 1057: case 1058: case 1059:
    case 1060: case 1061: case 1062: case 1063: case 1064: case 1065: case 1066: case 1067: case 1068: case 1069:
    case 1070: case 1071: case 1072: case 1073: case 1074: case 1075: case 1076: case 1077: case 1078: case 1079:
    case 1080: case 1081: case 1082: case 1083: case 1084: case 1085: case 1086: case 1087: case 1088: case 1089:
    case 1090: case 1091: case 1092: case 1093: case 1094: case 1095: case 1096: case 1097: case 1098: case 1099:
    case 1100:
        return 0;
    case 2000: case 2001: case 2002: case 2003: case 2004: case 2005: case 2006: case 2007: case 2008: case 2009:
        return 1;
    case 3000: case 3001: case 3002: case 3003: case 3004:
        return 2;
    case 4000: case 4001: case 4002: case 4003: case 4004: case 4005: case 4006: case 4007: case 4008: case 4009:
    case 4010: case 4011: case 4012: case 4013: case 4014: case 4015: case 4016: case 4017: case 4018: case 4019:
    case 4020: case 4021: case 4022:
        return 3;
    case 5000: case 5001: case 5002: case 5003: case 5004: case 5005: case 5006: case 5007:
        return 4;
    case 6000: case 6001: case 6002:
        return 5;
    case 7000: case 7001: case 7002: case 7003: case 7004: case 7005: case 7006: case 7007: case 7008: case 7009:
    case 7010: case 7011: case 7012: case 7013: case 7014:
        return 6;
    case 8000:
        return 7;
    default:
        return 8;
    }
}

s32 fn_801CC804(s32 arg0) {
s32 var_r4;
s32 var_r5;
s32 var_r6;
u32 temp_r7;
var_r4=1;var_r5=1;
if((u32)(arg0-0xBB8)>1U) {
temp_r7=arg0-0x2713;var_r6=0;
if(temp_r7<=0xEU) { u32 bit=1U<<temp_r7; if ((bit & 0x4009)!=0) ++var_r6; }
if(var_r6==0) var_r5=0;
}
if(var_r5==0 && (u32)(arg0-0x4E40)>7U) var_r4=0;
return var_r4;
}

s32 fn_801CC868(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);

    if (arg0 == 0) {
        return 0;
    }
    switch (fn_801CC084(arg1)) {
    case 0:
    case 8:
    case 11:
        return 2;
    case 1:
    case 2:
    case 4:
    case 10:
        return 1;
    default:
        return 0;
    }
}

void fn_801CC9F0(void *arg0);
s32 fn_801CCA8C(void *arg0);
void fn_801CCB74(void *arg0);
void *fn_801CCF5C(void *arg0, s32 arg1);
M2C_UNK fn_801CD74C(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC88();
extern unsigned char lbl_803C4AB0[];
extern unsigned char lbl_803C4AC8[];
extern unsigned char lbl_803C4AD8[];
extern unsigned char lbl_803C4AF0[];
extern const char lbl_80573900[];
extern const char lbl_80573904[];
extern const char lbl_80573908[];
extern const char lbl_8057390C[];
extern const char lbl_80573910[];
extern const char lbl_80573914[];
extern const char lbl_80573918[];
extern const char lbl_8057391C[];
void *lbl_80407188[14] = {
    0, 0, &fn_801CCF5C, &fn_803ABC60,
    &fn_803ABC64, &fn_801CCB74, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_801CCA8C,
    &fn_803ABC88, &fn_801CC9F0
};  /* 0x80407188 size 0x38 */
void *lbl_804071C0[6] = {
    0, 0, &lbl_803C4AB0, &lbl_803C4AC8,
    &lbl_803C4AD8, &lbl_803C4AF0
};  /* 0x804071C0 size 0x18 */
const char *lbl_804071D8[8] = {
    lbl_80573900, lbl_80573904, lbl_80573908, lbl_8057390C,
    lbl_80573910, lbl_80573914, lbl_80573918, lbl_8057391C
};  /* 0x804071D8 size 0x20 */
void *lbl_804071F8[4] = {
    0, 0, &fn_801CD74C, 0
};  /* 0x804071F8 size 0x10 */

void *fn_801CC8E8(void *arg0, void *arg1, const char *arg2, s32 arg3) {
void *fn_8000D760(s32);
M2C_UNK fn_8000ECA8(const char *, ...);
M2C_UNK fn_8000ED4C(char *, ...);
M2C_UNK fn_800177E8(void *, s32);
void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
extern char lbl_803C4978[];

extern s32 lbl_80570018;
s32 temp; void *obj;
fn_800177E8(arg0,(s32)arg1);
M2C_FIELD(arg0, void **, 0x10)=lbl_80407188;
M2C_FIELD(arg0,s32 *,52)=0;
M2C_FIELD(arg0,s32 *,68)=0;
M2C_FIELD(arg0,s32 *,56)=0;
M2C_FIELD(arg0,s32 *,60)=0;
M2C_FIELD(arg0,s32 *,64)=0;
M2C_FIELD(arg0,s32 *,72)=0;
M2C_FIELD(arg0,s32 *,84)=0;
M2C_FIELD(arg0,s32 *,80)=0;
obj=fn_8000D760(0x10);
if(obj) obj=fn_8037A0D0(obj,arg2,arg3,0);
M2C_FIELD(arg0,void **,0x38)=obj;
if(obj && fn_8037A394(obj)==0) {
temp=lbl_80570018+1; lbl_80570018=temp;
M2C_FIELD(arg0,s32 *,0x34)=temp;
fn_8000ECA8(lbl_803C4978,arg2,arg3,temp); return arg0;
}
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
fn_8000ED4C(lbl_803C4978+0x30,arg2,arg3); return arg0;
}

#pragma cplusplus on
extern "C" void fn_801CC9F0(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_8057001C;
    DelObjC *owned;

    owned = M2C_FIELD(arg0, DelObjC **, 0x38);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0 && M2C_FIELD(arg0, void **, 0x3C) != NULL) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x3C));
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    if (arg0 == lbl_8057001C) {
        lbl_8057001C = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

extern "C" s32 fn_801CCA8C(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    extern void *lbl_8057001C;
    DelObjC *owned;
    void *inner;
    u32 flag;

    switch (M2C_FIELD(arg0, s32 *, 0x54)) {
    case 0:
        owned = M2C_FIELD(arg0, DelObjC **, 0x38);
        if (owned != NULL) {
            inner = M2C_FIELD(owned, void **, 0);
            flag = inner != NULL ? M2C_FIELD(inner, u32 *, 4) & 0x80000000 : 0;
            if (flag != 0) {
                break;
            }
        }
        if (owned != NULL) {
            delete owned;
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0 && M2C_FIELD(arg0, void **, 0x3C) != NULL) {
            fn_8037D0E8(M2C_FIELD(arg0, void **, 0x3C), 0);
        }
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        if (arg0 == lbl_8057001C) {
            lbl_8057001C = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x54) += 1;
    case 1:
        return 1;
    }
    return 0;
}

extern "C" void fn_801CCB74(void *arg0) {
    s32 fn_8037A394(void *);
    void fn_8037A3D8(void *);
    void fn_8037A3FC(void *, s32, s32, s32);
    s32 fn_8037A468(void *);
    s32 fn_8037D194(void *, s32);
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803C4978[];
    extern void *lbl_8057001C;
    DelObjC *owned;
    void *inner;
    u32 flag;
    s32 buffer;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x44)) {
    case 1:
        if (lbl_8057001C != NULL) {
            break;
        }
        lbl_8057001C = arg0;
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 2:
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x38));
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x38))) {
            M2C_FIELD(arg0, s32 *, 0x44) = 2;
            fn_8000ED4C(lbl_803C4978 + 0x6A, M2C_FIELD(arg0, s32 *, 0x34));
            break;
        }
        inner = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0);
        flag = inner != NULL ? M2C_FIELD(inner, u32 *, 4) & 0x80000000 : 0;
        if (flag != 0) {
            break;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40000000;
        M2C_FIELD(arg0, u32 *, 0x48) = fn_8037A468(M2C_FIELD(arg0, void **, 0x38));
        if (M2C_FIELD(arg0, u32 *, 0x4C) != 0 && M2C_FIELD(arg0, u32 *, 0x48) > M2C_FIELD(arg0, u32 *, 0x4C)) {
            fn_8000ED4C(lbl_803C4978 + 0x96);
            M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 4:
        if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
            buffer = fn_8037D2CC(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x48), fn_8037D194(arg0, 0));
            M2C_FIELD(arg0, s32 *, 0x3C) = buffer;
            if (buffer == 0) {
                fn_8000ECA8(lbl_803C4978 + 0xC2, M2C_FIELD(arg0, s32 *, 0x34));
                break;
            }
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40000000;
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 5:
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 6:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x38))) {
            M2C_FIELD(arg0, s32 *, 0x44) = 5;
            fn_8000ED4C(lbl_803C4978 + 0xE9, M2C_FIELD(arg0, s32 *, 0x34));
            break;
        }
        inner = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0);
        flag = inner != NULL ? M2C_FIELD(inner, u32 *, 4) & 0x80000000 : 0;
        if (flag != 0) {
            break;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40000000;
        owned = M2C_FIELD(arg0, DelObjC **, 0x38);
        if (owned != NULL) {
            delete owned;
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        lbl_8057001C = NULL;
        fn_8000ECA8(lbl_803C4978 + 0x115, M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        break;
    }
}

#pragma cplusplus reset

void fn_801CCE20(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80000000);
}

#pragma cplusplus on
extern "C" s32 fn_8037A394(void *);
extern "C" void fn_8037A420(void *);
extern "C" void fn_8037A444(void *,s32,s32,s32);
extern "C" s32 fn_8037A468(void *);
extern "C" s32 fn_8037D194(void *,s32);
extern "C" s32 fn_8037D2CC(s32,s32,s32);
extern "C" void fn_801CCE4C(void *arg0,s32 arg1,s32 arg2) {
extern char lbl_803C4978[];
s32 buffer;
DelObjC *p;
M2C_FIELD(arg0,s32 *,0x40)=arg1;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
M2C_FIELD(arg0,s32 *,0x4C)=arg2;
M2C_FIELD(arg0,s32 *,0x48)=0;
M2C_FIELD(arg0,s32 *,0x3C)=0;
fn_8037A420(M2C_FIELD(arg0,void **,0x38));
if(!fn_8037A394(M2C_FIELD(arg0,void **,0x38))) {
M2C_FIELD(arg0,s32 *,0x48)=fn_8037A468(M2C_FIELD(arg0,void **,0x38));
buffer=fn_8037D2CC(M2C_FIELD(arg0,s32 *,0x40),M2C_FIELD(arg0,s32 *,0x48),fn_8037D194(arg0,0));
M2C_FIELD(arg0,s32 *,0x3C)=buffer;
if(buffer) {
fn_8037A444(M2C_FIELD(arg0,void **,0x38),buffer,0,0);
if(!fn_8037A394(M2C_FIELD(arg0,void **,0x38))) {
p=M2C_FIELD(arg0,DelObjC **,0x38);
if(p) {delete p; M2C_FIELD(arg0,void **,0x38)=0;}
M2C_FIELD(arg0,s32 *,0x44)=0;
fn_8000ECA8(lbl_803C4978+0x115,M2C_FIELD(arg0,s32 *,0x34));
M2C_FIELD(arg0,u32 *,4)&=0x7FFFFFFF;
}
}
}
#pragma cplusplus reset
}

void *fn_801CCF5C(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_801CCFB4(void *arg0, u32 arg1) {
    void *fn_800BE474(void *, u32);
    u32 b;
    u8 *p;
    u32 a;
    u32 i;
    s32 result;

    a = M2C_FIELD((unsigned)arg0, u32 *, 8);
    i = 0;
    result = ((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000));
    for (; i <= arg1; i++) {
        if (fn_800BE474(arg0, i) != NULL) {
            p = fn_800BE474(arg0, i);
            a = M2C_FIELD(p, u32 *, 4);
            b = M2C_FIELD(p, u32 *, 8);
            result = ((p - (u8 *) arg0) + (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
                      + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))) + 0xF) & ~0xF;
        }
    }
    return result;
}

char *fn_801CD08C(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

char *fn_801CD0D8(u32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    switch (arg0) {
    case 3:
        arg0 = 2;
        break;
    case 8:
        arg0 = 7;
        break;
    case 10:
        arg0 = 9;
        break;
    case 11:
        arg0 = 9;
        break;
    case 12:
        arg0 = 9;
        break;
    case 13:
        arg0 = 9;
        break;
    }
    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C + 0x11, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

char *fn_801CD188(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x1C, arg0);
    return lbl_8044B638;
}

char *fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x2D, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x43, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

char *fn_801CD270(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x59, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x72, arg0, arg1);
        return lbl_8044B738;
    case 2:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x8B, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

s32 fn_801CD344(Arg801CD344 arg0, s32 arg1) {
    void strncpy(s32,s32,s32);
    M2C_UNK fn_8021AD08(char*,s32,const char*,...);
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];
    extern const char lbl_803C4B0C[];
    s32 name;
    void *table;
    char *p;
    table=M2C_FIELD(arg0,void**,0x18);
    if (table==0 || (u8)arg1>=M2C_FIELD(table,u8*,0xC)) name=0;
    else name=M2C_FIELD(table,s32**,0)[(u8)arg1];
    strncpy((s32)lbl_8044B738,name,0xFF);
    if ((s8)lbl_8044B738[0]==0) {
        table=M2C_FIELD(arg0,void**,0x18);
        if (table==0 || (u8)arg1>=M2C_FIELD(table,u8*,0xC)) name=0;
        else name=M2C_FIELD(table,s32**,4)[(u8)arg1];
        strncpy((s32)lbl_8044B738,name,0xFF);
    }
    if ((s8)lbl_8044B738[0]==0) {
        lbl_8044B638[0]=0;
        return 0;
    }
    p=lbl_8044B738;
    while ((s8)*p!='.' && (s8)*p!=0) ++p;
    *p=0;
    fn_8021AD08(lbl_8044B638,0xFF,lbl_803C4B0C+0xA4,lbl_8044B738);
    return (s32)lbl_8044B638;
}

char *fn_801CD488(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    switch (arg0) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xAB, M2C_FIELD(lbl_8056FF68, s32 *, 0));
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xC3, M2C_FIELD(lbl_8056FF68, s32 *, 0), M2C_FIELD(lbl_8056FF68, s32 *, 0x200));
        return lbl_8044B638;
    default:
        return lbl_804071C0[arg0];
    }
}

char *fn_801CD534(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xDF, arg0, arg1);
    return lbl_8044B638;
}

char *fn_801CD584(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xFA, arg0 + 1);
    return lbl_8044B638;
}

s32 fn_801CD5D4(void) {
    extern s32 lbl_8056F528;
    return lbl_8056F528;
}

char *fn_801CD5DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    s32 fn_801CC084(s32);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    if (fn_801CC084(arg0) != 0) {
        return NULL;
    }
    if (arg1 == 0) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x107, lbl_804071D8[arg0]);
    } else if (arg0 == 6 && M2C_FIELD(lbl_8056FF68, s32 *, 0) == 1) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x11C, lbl_804071D8[arg0]);
    } else {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x134, lbl_804071D8[arg0]);
    }
    return lbl_8044B638;
}

void *fn_801CD6E4(void *arg0) {
    M2C_UNK fn_803AD26C(void *);

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_804071F8;
    fn_803AD26C((u8 *)arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0) = 0x4C534853;
    return arg0;
}

M2C_UNK fn_801CD74C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801CD7AC(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 fn_803AD394(void *);
    u64 fn_801CD824();
    char *p;
    struct Self *self;
    union Time old;
    union Time cur;

    self = (struct Self *) arg0;
    old.v = fn_803AD394(self->time);
    p = (char *) old.w[1];
    cur.v = fn_801CD824(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    while (*p != '=') {
        p++;
    }
    return (M2C_UNK) (p + 1);
}

u64 fn_801CD824(void *arg0, const void *arg1);

u64 fn_801CD824(void *arg0, const void *arg1) {
    union Time { u64 v; u32 w[2]; };
    u64 fn_803AD7F8(void *);
    u64 fn_803AD9B8(void *);
    s32 fn_803AD36C(void *);
    union Time cur;
    union Time ret;
    union Time tmp1;
    union Time tmp2;
    union Time tmp3;
    cur.w[0] = ((const union Time *)arg1)->w[0];
    cur.w[1] = ((const union Time *)arg1)->w[1];
    tmp1.v = fn_803AD7F8(&cur);
    ret = tmp1;
    while (fn_803AD36C(&ret) == 0xC0) {
        tmp2.v = fn_803AD9B8(&cur);
        cur = tmp2;
        if (fn_803AD36C(&cur) == 0xC0) break;
        tmp3.v = fn_803AD7F8(&cur);
        ret = tmp3;
    }
    return ret.v;
}

s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2) {
    union Time {
        u64 v;
        u32 w[2];
    };
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80381448(void *, s32);
    s32 fn_803AD36C(void *);
    void *fn_803AD450(void *);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(void *);
    extern const char lbl_803C4C58[];
    union Time it;
    union Time first;
    union Time next;
    s32 count;

    if (*arg2 == 0) {
        return -1;
    }
    first.v = fn_803AD5E0(arg1, 0);
    count = 0;
    it.w[0] = first.w[0];
    it.w[1] = first.w[1];
    while (fn_803AD36C(&it) == 0) {
        if (fn_80381448(fn_803AD450(&it), (s32) arg2) == 0) {
            break;
        }
        count++;
        next.v = fn_803AD7F8(&it);
        it.w[0] = next.w[0];
        it.w[1] = next.w[1];
    }
    if (fn_803AD36C(&it) == 0xC0) {
        fn_8000ED4C((char *) lbl_803C4C58, arg2);
        count = -1;
    }
    return count;
}

s32 fn_801CD99C(void *arg0) {
    M2C_UNK fn_801CD7AC();
    s32 fn_8021E40C(s32);

    return fn_8021E40C(fn_801CD7AC(arg0));
}

f32 fn_801CD9C0(void *arg0) {
    M2C_UNK fn_801CD7AC();
    f64 fn_8021DA4C(s32);

    return fn_8021DA4C(fn_801CD7AC(arg0));
}

void fn_801CD9E8(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x31, arg1, arg1 + 1, arg1 + 2, arg1 + 3);
}

void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK fn_803AD26C(void *);

#pragma push
#pragma explicit_zero_data on
const f32 lbl_805738B8 = 0.5f;  /* 0x805738B8 */
__declspec(section ".sdata2") f32 lbl_805738BC = 0.0f;  /* 0x805738BC */
__declspec(section ".sdata2") f32 lbl_805738C0 = 1.0f;  /* 0x805738C0 */
__declspec(section ".sdata2") f32 lbl_805738C4 = 10430.3779f;  /* 0x805738C4 */
__declspec(section ".sdata2") f32 lbl_805738C8 = -1.0f;  /* 0x805738C8 */
__declspec(section ".sdata2") f32 lbl_805738CC = 10000.0f;  /* 0x805738CC */
__declspec(section ".sdata2") f32 lbl_805738D0 = -10000.0f;  /* 0x805738D0 */
__declspec(section ".sdata2") f32 lbl_805738D4 = 0.00100000005f;  /* 0x805738D4 */
__declspec(section ".sdata2") f32 lbl_805738D8 = 0.850000024f;  /* 0x805738D8 */
__declspec(section ".sdata2") f32 lbl_805738DC = 2.0f;  /* 0x805738DC */
__declspec(section ".sdata2") f32 lbl_805738E0 = 50.0f;  /* 0x805738E0 */
__declspec(section ".sdata2") f32 lbl_805738E4 = -1000.0f;  /* 0x805738E4 */
__declspec(section ".sdata2") f32 lbl_805738E8 = 1000.0f;  /* 0x805738E8 (+4 pad) */
const u32 lbl_805738F0 __attribute__((aligned(8))) = 0;  /* 0x805738F0: colour constants used by other files */
const u32 lbl_805738F4 = 0xFFFFFFFF;  /* 0x805738F4 */
const u32 lbl_805738F8[2] = { 0xFF000000, 0 };  /* 0x805738F8 */
const char lbl_80573900[1] = "";  /* 0x80573900 */
const char lbl_80573904[3] = "tg";  /* 0x80573904 */
const char lbl_80573908[3] = "jm";  /* 0x80573908 */
const char lbl_8057390C[3] = "sg";  /* 0x8057390C */
const char lbl_80573910[3] = "rk";  /* 0x80573910 */
const char lbl_80573914[3] = "da";  /* 0x80573914 */
const char lbl_80573918[3] = "sb";  /* 0x80573918 */
const char lbl_8057391C[3] = "rc";  /* 0x8057391C */
#pragma pop

const u32 lbl_803C4918[4] = {
    0, 0, 0, 0
};  /* 0x803C4918 size 0x10 */  /* no declaration in owner */

const struct Quat lbl_803C4928 = { { 0, 1065353216, 0, 0 } };

const u32 lbl_803C4938[4] = {
    0, 0, 0x3F800000, 0
};  /* 0x803C4938 size 0x10 */  /* no declaration in owner */

const u32 lbl_803C4948[4] = {
    0, 0, 0, 0
};  /* 0x803C4948 size 0x10 */  /* no declaration in owner */

const u32 lbl_803C4958[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000
};  /* 0x803C4958 size 0x10 */  /* no declaration in owner */

const u32 lbl_803C4968[4] = {
    0, 0, 0, 0x3F800000
};  /* 0x803C4968 size 0x10 */  /* no declaration in owner */

__declspec(section ".rodata") char lbl_803C4978[312] = 
    "[SLG][File] Read start: dir=%s, file=%s, id=%d.\0"
    "[Error][SLG][File] Failed reading start: dir=%s, file=%s.\0"
    "[SLG][File] Retry read size request: id=%d.\0"
    "[Error][SLG][File] file size is over limit.\0"
    "[SLG][File] Retry alloc buffer: id=%d.\0"
    "[SLG][File] Retry read file request: id=%d.\0"
    "[SLG][File] Read end: id=%d.\0\0\0\0\0\0";
__declspec(section ".rodata") unsigned char lbl_803C4AB0[17] = "slg_protects.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AC8[16] = "slg_tactics.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AD8[23] = "slg_tactics_effect.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AF0[15] = "slg_helpme.arm";
const char lbl_803C4B00[12] = "sabhelp.adx";  /* 0x803C4B00 */  /* no declaration in owner */
const char lbl_803C4B0C[332] = 
    "%s/S%02d\0"
    "def+SLG\0"
    "%s/S%02d/E\0"
    "slg_bs1_%02d.bs1\0"
    "slg_map_%02d_%02d.g3r\0"
    "slg_map_%02d_%02d.g3n\0"
    "slg_garden_%02d_%02d.gdr\0"
    "slg_garden_%02d_%02d.gdn\0"
    "slg_garden_%02d_%02d.gde\0"
    "%s.urs\0"
    "slg_infomation_%02d.arm\0"
    "slg_situation_%02d_%02d.arm\0"
    "slg_small_nc_%02d_%02d.arm\0"
    "sabcom%d.adx\0"
    "slg_st_%s_static.urs\0"
    "slg_st_%s_fy_static.urs\0"
    "slg_st_%s_f_static.urs\0";

const char lbl_803C4C58[160] = 
    "[Error}[SLG][GameInfo] Not found same symbol: %s\0"
    "(%f,%f,%f,%f)\0"
    "(0x%x,0x%x,0x%x,0x%x)\0"
    "(%f,%f,%f)\0"
    "((%f,%f,%f),%f)\0"
    "((%f,%f,%f), (%f,%f,%f),%f)\0"
    "((%f,%f,%f), %f)\0\0\0";

s32 lbl_80570018 = 0;
void *lbl_8057001C = 0;

char lbl_8044B538[256] = {0};
char lbl_8044B638[256] = {0};
char lbl_8044B738[256] = {0};

s32 lbl_8056F528 = (s32)&lbl_803C4B00;
