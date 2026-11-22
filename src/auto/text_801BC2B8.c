/* Functions from 0x801BC2B8 to 0x801BD224, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

void fn_801B3040(void *, s32, s32);

void *fn_801B3780(void *, s32, s32, s32, s32);

extern void *lbl_8056FFBC;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern void *lbl_8056FF88;

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

M2C_UNK fn_801BF154(u8 *);

void fn_801B417C(void *, s32);

s32 fn_801BFF68(void *, s32);

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" void fn_8039E2A8(s32,s32,void *);

extern "C" void fn_801CBE8C(void *);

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

extern "C" void fn_801B4214(void *, s32);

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

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

void fn_801B41DC(void *arg0, s32 arg1);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

#pragma cplusplus on

extern "C" void fn_8019A3D0(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

extern "C" f32 fn_803A1194(struct Quat *);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1) {
    void fn_801BC3E8(void);
    void fn_801BC3EC(void *);
    void fn_801BC4F8(void *);
    void fn_801BCCA0(void *);
    void fn_801BCD00(void);
    void fn_801BCD04(void *);
    void fn_801BCD70(void *);
    void fn_801BCFD8(struct ActorVt *);
    void fn_801BD03C(void *);
    void fn_801BD0B4(void *);
    void fn_801BD0D4(void *);
    void fn_801BD144(void *);
    void fn_801BD148(void *);
    void fn_801BD164(void *);
    void fn_801CBE8C(void *);
    void fn_801CBD98(void *);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);

    switch ((u32) arg1) {
    case 0:
fn_801BC3E8();
        break;
    case 8:
fn_801BC3EC(arg0);
        break;
    case 16:
fn_801BC4F8(arg0);
        break;
    case 17:
fn_801BCCA0(arg0);
        break;
    case 2:
if (M2C_FIELD(arg0, s32 *, 0x3F8) == 9) {
            fn_801A5B18(arg0, 6, 0, 0, 1, 0.0f);
        }
        break;
    case 3:
fn_801BCD00();
        break;
    case 73:
fn_801BCD04(arg0);
        break;
    case 74:
fn_801BCD70(arg0);
        break;
    case 18:
M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
        break;
    case 11:
fn_801BCFD8((struct ActorVt *) arg0);
        break;
    case 12:
fn_801BD03C(arg0);
        break;
    case 13:
fn_801BD0B4(arg0);
        break;
    case 15:
fn_801BD0D4(arg0);
        break;
    case 36:
fn_801BD144(arg0);
        break;
    case 96:
fn_801BD148(arg0);
        break;
    case 97:
fn_801BD164(arg0);
        break;
    case 69:
if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0 && (M2C_FIELD(arg0, s32 *, 0x54) & 2)) {
            fn_801CBE8C(arg0);
        }
        break;
    case 70:
if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 || (M2C_FIELD(arg0, s32 *, 0x54) & 2)) {
            fn_801CBD98(arg0);
        }
        break;
    default:
        break;
    }
}

void fn_801BC388(void *arg0, s32 arg1) {
    void fn_801BCDCC(void *);
    void fn_801BCFC8(void);
    void fn_8019A3D0(void *, s32);

    switch (arg1) {
    case 0x10:
        fn_801BCDCC(arg0);
        break;
    case 0x11:
        fn_801BCFC8();
        break;
    }
    fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
}

void fn_801BC3E8(void);

void fn_801BC3E8(void) {

}

void fn_801BC3EC(void *arg0);

void fn_801BC3EC(void *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_801BF154(u8 *);
extern void *lbl_8056FFBC;

Variant v;
void *obj;
s32 result;
s32 count;
if(M2C_FIELD(lbl_8056FFBC,void **,0x68)==arg0) {
fn_800A6B68(&v,1,5);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(!count) fn_8037D0E8(obj,0);
}
}
if(result!=1 && !(M2C_FIELD(arg0,u32 *,0xAC)&0x10)) {
M2C_FIELD(arg0,u32 *,0xA4)&=0xFFFFFF00;
M2C_FIELD(arg0,s32 *,0x9C)++;
}
fn_801BF154((u8 *)arg0);
return;
}
if(M2C_FIELD(arg0,s32 *,0x3F8)!=2) fn_801A5B18(arg0,2,0,0,1,0.0f);
}

#pragma opt_propagation off
#pragma opt_common_subs off
void fn_801BC4F8(void *arg0);

void fn_801BC4F8(void *arg0) {
extern f32 lbl_8057379C;
s32 fn_801CC084(s32);
void fn_8039E5C8(void*,void*,void*);
S3_801AE0DC fn_80371F58(void*);
s32 fn_801C113C(void*);

M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
struct V4 n, neg, pos, dir;
struct V4 *offset;
void *p,*q,*group,*first,*leader;
u32 i;
s32 mode;
void *members;
void *entry;
BOOL cond;
f32 one,zero;
group=(u8*)lbl_8056FFBC+0x64;
first=M2C_FIELD(group,void**,4);
if(first==arg0) {
if(M2C_FIELD(arg0,s32*,0x3b4)==1 && (cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {p=(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x50)+(M2C_FIELD(arg0,s32*,0x94)-1)*0x14;
M2C_FIELD(arg0,f32*,0xbc)=M2C_FIELD(p,f32*,0xa14);
M2C_FIELD(arg0,f32*,0xc0)=M2C_FIELD(p,f32*,0xa18);
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(p,f32*,0xa1c);
M2C_FIELD(arg0,f32*,0xc8)=M2C_FIELD(p,f32*,0xa20);
M2C_FIELD(arg0,s32*,0xf0)=M2C_FIELD(p,s32*,0xa24);
M2C_FIELD(arg0,s32*,0xec)=0;M2C_FIELD(arg0,s32*,0xf4)=0;} else if((cond=((u32)__cntlzw(fn_801CC084(M2C_FIELD(arg0,s32*,0x94)))>>5)) && (cond=((u32)__cntlzw(fn_801C113C(arg0)-1)>>5))) {p=M2C_FIELD(lbl_8056FFBC,void**,0xbb4);q=M2C_FIELD(p,void**,0x46c);if(q)p=q;
M2C_FIELD(arg0,f32*,0xbc)=M2C_FIELD(p,f32*,0xbc);
M2C_FIELD(arg0,f32*,0xc0)=M2C_FIELD(p,f32*,0xc0);
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(p,f32*,0xc4);
M2C_FIELD(arg0,f32*,0xc8)=M2C_FIELD(p,f32*,0xc8);
M2C_FIELD(arg0,s32*,0xec)=M2C_FIELD(p,s32*,0xec);
M2C_FIELD(arg0,s32*,0xf0)=M2C_FIELD(p,s32*,0xf0);
M2C_FIELD(arg0,s32*,0xf4)=M2C_FIELD(p,s32*,0xf4);
M2C_FIELD(arg0,s32*,0xf8)=M2C_FIELD(p,s32*,0xf8);} else if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),s32*,0x4e4)!=3) {
zero=0.0f;one=1.0f;M2C_FIELD(arg0,f32*,0xc4)=zero;M2C_FIELD(arg0,f32*,0xc0)=zero;M2C_FIELD(arg0,f32*,0xbc)=zero;
M2C_FIELD(arg0,f32*,0xc8)=one;
M2C_FIELD(arg0,s32*,0xf4)=0;M2C_FIELD(arg0,s32*,0xf0)=0;M2C_FIELD(arg0,s32*,0xec)=0;
} M2C_FIELD(arg0,u32*,0xa4)|=0x02000000;M2C_FIELD(arg0,u32*,0xb0)|=0x40;
} else if(M2C_FIELD(first,s32*,0x3b4)==1 && arg0==fn_8019F630(group,0)) {
if((cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {p=(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x50)+(M2C_FIELD(arg0,s32*,0x94)-1)*0x14;
M2C_FIELD(arg0,f32*,0xbc)=M2C_FIELD(p,f32*,0xa8c);
M2C_FIELD(arg0,f32*,0xc0)=M2C_FIELD(p,f32*,0xa90);
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(p,f32*,0xa94);
M2C_FIELD(arg0,f32*,0xc8)=M2C_FIELD(p,f32*,0xa98);
M2C_FIELD(arg0,s32*,0xf0)=M2C_FIELD(p,s32*,0xa9c);
M2C_FIELD(arg0,s32*,0xec)=0;M2C_FIELD(arg0,s32*,0xf4)=0;} else {p=M2C_FIELD(lbl_8056FFBC,void**,0xbb4);q=M2C_FIELD(p,void**,0x46c);if(q)p=q;
M2C_FIELD(arg0,f32*,0xbc)=M2C_FIELD(p,f32*,0xbc);
M2C_FIELD(arg0,f32*,0xc0)=M2C_FIELD(p,f32*,0xc0);
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(p,f32*,0xc4);
M2C_FIELD(arg0,f32*,0xc8)=M2C_FIELD(p,f32*,0xc8);
M2C_FIELD(arg0,s32*,0xec)=M2C_FIELD(p,s32*,0xec);
M2C_FIELD(arg0,s32*,0xf0)=M2C_FIELD(p,s32*,0xf0);
M2C_FIELD(arg0,s32*,0xf4)=M2C_FIELD(p,s32*,0xf4);
M2C_FIELD(arg0,s32*,0xf8)=M2C_FIELD(p,s32*,0xf8);} M2C_FIELD(arg0,u32*,0xa4)|=0x02000000;M2C_FIELD(arg0,u32*,0xb0)|=0x40;
} else if(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),s32*,0x3b4)==1 && M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),s32*,0x2f10)==1 && arg0==fn_8019F630(M2C_FIELD(arg0,void**,0x8c),1)) {
if((cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {p=(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x50)+(M2C_FIELD(arg0,s32*,0x94)-1)*0x14;
M2C_FIELD(arg0,f32*,0xbc)=M2C_FIELD(p,f32*,0xb04);
M2C_FIELD(arg0,f32*,0xc0)=M2C_FIELD(p,f32*,0xb08);
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(p,f32*,0xb0c);
M2C_FIELD(arg0,f32*,0xc8)=M2C_FIELD(p,f32*,0xb10);
M2C_FIELD(arg0,s32*,0xf0)=M2C_FIELD(p,s32*,0xb14);
M2C_FIELD(arg0,s32*,0xec)=0;M2C_FIELD(arg0,s32*,0xf4)=0;} else {p=M2C_FIELD(lbl_8056FFBC,void**,0xbb4);q=M2C_FIELD(p,void**,0x46c);if(q)p=q;
M2C_FIELD(arg0,f32*,0xbc)=M2C_FIELD(p,f32*,0xbc);
M2C_FIELD(arg0,f32*,0xc0)=M2C_FIELD(p,f32*,0xc0);
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(p,f32*,0xc4);
M2C_FIELD(arg0,f32*,0xc8)=M2C_FIELD(p,f32*,0xc8);
M2C_FIELD(arg0,s32*,0xec)=M2C_FIELD(p,s32*,0xec);
M2C_FIELD(arg0,s32*,0xf0)=M2C_FIELD(p,s32*,0xf0);
M2C_FIELD(arg0,s32*,0xf4)=M2C_FIELD(p,s32*,0xf4);
M2C_FIELD(arg0,s32*,0xf8)=M2C_FIELD(p,s32*,0xf8);} M2C_FIELD(arg0,u32*,0xa4)|=0x02000000;M2C_FIELD(arg0,u32*,0xb0)|=0x40;
} else if(M2C_FIELD(arg0,u32*,0xa4)&0x01000000) {
{ void *it; s32 md; void *mem; u32 k;
mem=M2C_FIELD(arg0,void**,0x8c);
for(k=0,it=mem;arg0!=M2C_FIELD(it,void**,0xb50) && k<M2C_FIELD(mem,u32*,0xb4c);it=(u8*)it+4,k++){}
md=M2C_FIELD(mem,s32*,0x4e4);
i=k; mode=md; members=mem; }
entry=(u8*)members+i*16;
offset=(struct V4*)((u8*)entry+0x4ec);
switch(mode) {
case 1:
if(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),s32*,0x3b4)==1) {
M2C_FIELD(arg0,f32*,0xbc)=offset->x;M2C_FIELD(arg0,f32*,0xc0)=offset->y;M2C_FIELD(arg0,f32*,0xc4)=offset->z;M2C_FIELD(arg0,f32*,0xc8)=offset->w;
M2C_FIELD(arg0,s32*,0xf0)=0;
} else {
struct V4 sum,scale,inv;
fn_803A1100((struct Quat*)&n,(struct Quat*)offset);
scale=V4_Scale(&n,M2C_FIELD(arg0,f32*,0x264));
sum=V4_Add(offset,&scale);
V4_CopyFloats((struct V4*)((u8*)arg0+0xbc),&sum);
inv=V4_NegateXYZ(&n);
V4_CopyFloats(&n,&inv);
((void(*)(void*,void*))fn_80371F58)((u8*)arg0+0xec,&n);
}
break;
case 2: case 4:
((void(*)(void*,void*,void*))fn_8039E5C8)((u8*)arg0+0xbc,(u8*)members+0xb1c,(u8*)arg0+0xbc);
M2C_FIELD(arg0,f32*,0xc0)=0.0f;
neg=V4_NegateXYZ((struct V4*)((u8*)arg0+0xbc));
((void(*)(void*,void*))fn_80371F58)((u8*)arg0+0xec,&neg);
break;
case 3: {
struct V4 sum,scale,inv;
leader=M2C_FIELD(lbl_8056FFBC,void**,0x68);
fn_801C8D28(leader);
((void(*)(void*,void*,void*))fn_8039E5C8)(&pos,(u8*)leader+0x150,offset);
dir=V4_Sub(&pos,(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x68)+0xbc);
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
scale=V4_Scale(&dir,M2C_FIELD(arg0,f32*,0x264));
sum=V4_Add(&pos,&scale);
V4_CopyFloats((struct V4*)((u8*)arg0+0xbc),&sum);
inv=V4_NegateXYZ(&dir);
V4_CopyFloats(&dir,&inv);
((void(*)(void*,void*))fn_80371F58)((u8*)arg0+0xec,&dir);
} break;
}
M2C_FIELD(arg0,u32*,0xa4)|=0x02000000;M2C_FIELD(arg0,u32*,0xb0)|=0x40;
} else if(M2C_FIELD(arg0,u32*,0x54)&0x20) {
((void(*)(void*,void*,void*))fn_8039E5C8)((u8*)arg0+0xbc,(u8*)M2C_FIELD(arg0,void**,0x8c)+0xb1c,(u8*)arg0+0xbc);
M2C_FIELD(arg0,u32*,0xa4)|=0x02000000;M2C_FIELD(arg0,u32*,0xb0)|=0x40;
}
if((cond=((u32)__cntlzw(fn_801CC084(M2C_FIELD(arg0,s32*,0x94)))>>5)) && (cond=((u32)__cntlzw(fn_801C113C(arg0)-1)>>5))) fn_801B417C(arg0,0x29cc);
}

void fn_801BCCA0(void *arg0);

void fn_801BCCA0(void *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801C113C(void *);
    void fn_801B417C(void *, s32);
    s32 flag;

    flag = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (flag) {
        flag = (fn_801C113C(arg0) - 1) == 0;
        if (flag) {
            fn_801B417C(arg0, 0x29CC);
        }
    }
}

void fn_801BCD00(void);

void fn_801BCD00(void) {
    M2C_UNK fn_801BF154();
    fn_801BF154();
}

void fn_801BCD04(void *arg0);

void fn_801BCD04(void *arg0) {
    s32 fn_801CC084(s32);
    s32 flag;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0) {
        flag = (fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) - 6) == 0;
        if (!flag && (u32) (M2C_FIELD(arg0, s32 *, 0x94) - 0x4E3A) > 5) {
            M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xB0) | 1;
        }
    }
}

void fn_801BCD70(void *arg0);

void fn_801BCD70(void *arg0) {
    s32 fn_801CC084(s32);
    s32 flag;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0) {
        flag = (fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) - 6) == 0;
        if (!flag) {
            M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xB0) & 0xFFFFFFFE;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_801BCDCC(void *arg0) {
 M2C_UNK fn_8039E414(void *,void *);
 M2C_UNK fn_8039E544(s32,void *);
 M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
 M2C_UNK fn_8039E9C0(s32,s32,s32);
 M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
 extern void *lbl_8056FFBC;
 f32 mat[12];
 Vec4Copy v;
 void *actor;
 void *p;
 void *transform;
 void *parent;
 void *transform2;
 void *transform3;
 void *transform4;
 void *transform5;
 s32 mode;
 f32 scale;
 f32 factor;
 if(M2C_FIELD(arg0,void**,0x46C)) {
 fn_8039E28C(M2C_FIELD(arg0,s32*,0x8C)+0xB1C);
 fn_8039E544(M2C_FIELD(arg0,s32*,0x8C)+0xB1C,(u8*)M2C_FIELD(arg0,void**,0x46C)+0xBC);
 p=M2C_FIELD(arg0,void**,0x46C);
 transform=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039EA48((s32)transform,(s32)transform,M2C_FIELD(p,s32*,0xEC),M2C_FIELD(p,s32*,0xF0),M2C_FIELD(p,s32*,0xF4));
 transform2=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039E414(transform2,transform2);
 } else {
 mode=M2C_FIELD(lbl_8056FFBC,s32*,0x548);
 if(mode==3) fn_8039E28C(M2C_FIELD(arg0,s32*,0x8C)+0xB1C);
 else if(mode==4) {
 actor=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
 parent=M2C_FIELD(actor,void**,0x46C);
 if(parent) actor=parent;
 scale=M2C_FIELD(actor,f32*,0x298);
 fn_803A1100((struct Quat*)&v,M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),struct Quat**,0x4E8));
 factor=scale+fn_803A1194(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),struct Quat**,0x4E8));
 v.x*=factor; v.y*=factor; v.z*=factor;
 fn_8039E28C((s32)mat);
 fn_8039E544((s32)mat,&v);
 fn_8039E9C0((s32)mat,(s32)mat,0x8000);
 fn_801C8D28(actor);
 fn_8039E414((u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C,(u8*)actor+0x150);
 transform3=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039E2A8((s32)transform3,(s32)mat,transform3);
 } else {
 fn_8039E28C(M2C_FIELD(arg0,s32*,0x8C)+0xB1C);
 fn_8039E544(M2C_FIELD(arg0,s32*,0x8C)+0xB1C,(u8*)arg0+0xBC);
 transform4=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039EA48((s32)transform4,(s32)transform4,M2C_FIELD(arg0,s32*,0xEC),M2C_FIELD(arg0,s32*,0xF0),M2C_FIELD(arg0,s32*,0xF4));
 transform5=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039E414(transform5,transform5);
 }
 }
 mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x4E4);
 if(mode==1 || mode==3) ((ActorVt*)arg0)->v50();
 M2C_FIELD(lbl_8056FFBC,s32*,0x44)=1;
}

void fn_801BCFC8(void);

void fn_801BCFC8(void) {
#pragma cplusplus reset
    extern void *lbl_8056FFBC;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x44) = 0;
}

#pragma cplusplus on
extern "C" void fn_801BCFD8(ActorVt *arg0) {
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->v48();
    } else {
        arg0->v49();
    }
}

extern "C" void fn_801CBF44(void *);

extern "C" void fn_801BD03C(void *arg0) {
    fn_801CBF44(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0 && (M2C_FIELD(arg0, s32 *, 0xA4) & 0x01000000)) {
        fn_801B41DC(arg0, 0x283C);
    }
    if (M2C_FIELD(arg0, ActorVt **, 0x464) != NULL) {
        M2C_FIELD(arg0, ActorVt **, 0x464)->v11();
        M2C_FIELD(arg0, void **, 0x464) = NULL;
    }
}

#pragma cplusplus reset

void fn_801BD0B4(void *arg0);

void fn_801BD0B4(void *arg0) {
    void fn_801CBFB4(void *);
    extern void *lbl_8056FFBC;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) = 0;
    }
    fn_801CBFB4(arg0);
}

#pragma cplusplus on

extern "C" void fn_801BD0D4(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0 && (M2C_FIELD(arg0, s32 *, 0xA4) & 0x01000000)) {
        fn_801B4214(arg0, 0x283C);
    }
    if (M2C_FIELD(arg0, ActorVt **, 0x464) != NULL) {
        M2C_FIELD(arg0, ActorVt **, 0x464)->v11();
        M2C_FIELD(arg0, void **, 0x464) = NULL;
    }
}
#pragma cplusplus reset

void fn_801BD144(void *arg0);

void fn_801BD144(void *arg0) {
    M2C_UNK fn_801C123C(void *);
    fn_801C123C(arg0);
}

void fn_801BD148(void *arg0);

void fn_801BD148(void *arg0) {
    M2C_UNK fn_801B43D8(void *, s32);

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        fn_801B43D8(arg0, 0x258);
    }
}

void fn_801BD164(void *arg0);

void fn_801BD164(void *arg0) {
    s32 fn_801CC084();
    s32 fn_801C113C();
    void *fn_801B3780(void *, s32, s32, s32, s32);
    extern void *lbl_8056FFBC;
    s32 check;
    void *obj;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        check = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 3;
        if (!check && M2C_FIELD(arg0, s32 *, 0x3B4) == 3) {
            fn_801B3A84(arg0, 0x27D8);
            check = fn_801C113C(arg0) == 0;
            obj = fn_801B3780(arg0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70),
                              check ? 0xC : 0xD, 0x27D8, 0);
            if (obj != NULL) {
                fn_801B3040(obj, M2C_FIELD(arg0, s32 *, 0x90), -1);
            }
        }
    }
}

void fn_801BD21C(s32 arg0) {
    M2C_UNK fn_800EF6C0(s32);
    fn_800EF6C0(arg0 - 0x34);
}

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C113C();

M2C_UNK fn_801C123C(void *arg0);

M2C_UNK fn_800A6B68(void *,s32,s32);

void fn_801CBD98(void *arg0);

void fn_801CBFB4(void *arg0);

