/* Functions from 0x801D0128 to 0x801D1B10, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_80407390[];
extern void *lbl_80407488[];
extern void *lbl_804074C8[];
extern void *lbl_804074D4[];
extern void *lbl_804074E0[];
extern void *lbl_804074EC[];
extern void *lbl_804074F8[];
extern void *lbl_80407504[];
extern void *lbl_80407510[];

#pragma readonly_strings on

void fn_801D1618(void *arg0);
void fn_801D1A60(void *arg0);
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407390[0x28] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091000, (void *)"exec", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091001, (void *)"addinfo", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091002, (void *)"begin", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091003, (void *)"lens", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10091004, (void *)"bgid", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *lbl_8056FF88;

void *fn_800A6B60(void);

void *fn_8001787C(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

typedef struct PosVelObj {
    u8 pad[0x94];
    f32 pos[2];
    u8 pad2[8];
    f32 vel[2];
    u8 pad3[0x1C];
    void *owner;
} PosVelObj;

#pragma cplusplus on
extern "C" void *fn_80095D1C(s32);

extern "C" void *fn_8007F8AC(void *,s32);
extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" void fn_8039E6D0(void *,void *,void *,s32);
extern s32 lbl_805709A0;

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

extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" M2C_UNK fn_800121FC(void *);

extern "C" const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

extern "C" f32 fn_8039E128(f32);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

void * fn_801CE104(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2);

void * fn_801CF340(void *arg0, s32 arg1, s32 arg2);

void fn_801CFE44(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801CFFB0(void *arg0, s32 arg1, f32 farg0);

void *fn_801D0128(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801D020C(void *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x1009);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80407488);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    fn_801D020C(arg0);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80407390));
    return arg0;
}

void *fn_801D0194(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_801D0244(void *);
    
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80407488);
        fn_801D0244(arg0);
        temp_r3 = (u8 *) arg0 + 0xD4;
        if (temp_r3 != NULL) {
            fn_802A6B00(temp_r3);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D020C(void *arg0);

void fn_801D020C(void *arg0) {

    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, f32 *, 0xDC) = -400.0f;
    M2C_FIELD(arg0, f32 *, 0xE0) = 400.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 4.0f;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80011F78(s32);
extern "C" M2C_UNK fn_801D3028();

extern "C" M2C_UNK fn_801D0244(void *arg0) {
    ActorVt *a;
    ActorVt *b;
    ActorVt *c;
    ActorVt *d;

    a = M2C_FIELD(arg0, ActorVt **, 0xC4);
    if (a != NULL) {
        a->v11();
        M2C_FIELD(arg0, void **, 0xC4) = NULL;
    }
    b = M2C_FIELD(arg0, ActorVt **, 0xC8);
    if (b != NULL) {
        b->v11();
        M2C_FIELD(arg0, void **, 0xC8) = NULL;
    }
    c = M2C_FIELD(arg0, ActorVt **, 0xCC);
    if (c != NULL) {
        c->v11();
        M2C_FIELD(arg0, void **, 0xCC) = NULL;
    }
    d = M2C_FIELD(arg0, ActorVt **, 0xD0);
    if (d != NULL) {
        d->v11();
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    fn_80011F78((s32) arg0 + 0xD4);
    fn_800121FC((u8 *) arg0 + 0xD4);
    if (fn_80095D1C(0x100D) != NULL) {
        fn_801D3028();
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0007;
}
#pragma cplusplus reset

#pragma global_optimizer off

s32 fn_801D0330(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4) {
extern f32 lbl_8056F54C;extern f32 lbl_8056F550;

s32 fn_801D0C5C(void *);
void fn_801CFFB0(void *,s32,f32);
Vec4Copy points[2];
f32 scale, factor;
void *obj;
void *node;
void *size;
u32 flags;
s32 result=1;
obj=fn_8007F8AC(fn_80095D1C(0x105),M2C_FIELD(arg1,s32*,0));
if(!obj || !(M2C_FIELD(obj,u32*,4)&0x8000)) return 1;
if(M2C_FIELD(obj,s32*,0x9C)==0) scale=lbl_8056F54C/(M2C_FIELD(arg1,f32*,12)-M2C_FIELD(arg2,f32*,8));
else scale=lbl_8056F550/(M2C_FIELD(arg1,f32*,12)-M2C_FIELD(arg2,f32*,8));
factor=100.0f/(M2C_FIELD(arg1,f32*,12)-M2C_FIELD(arg2,f32*,8));
node=M2C_FIELD(obj,void**,0xB8);
M2C_FIELD(node,f32*,172)=319.0f-M2C_FIELD(arg1,f32*,4);
flags=M2C_FIELD(node,u32*,0xF0)|0x80000000;
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,176)=225.0f-M2C_FIELD(arg1,f32*,8);
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,156)=M2C_FIELD(arg2,f32*,0)*factor+M2C_FIELD(arg1,f32*,4);
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,160)=M2C_FIELD(arg2,f32*,4)*factor+M2C_FIELD(arg1,f32*,8);
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,188)=M2C_FIELD(arg1,f32*,16)*scale;
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,192)=M2C_FIELD(arg1,f32*,16)*scale;
M2C_FIELD(node,u32*,0xF0)=flags;
fn_801CFFB0(M2C_FIELD(arg0,void**,0xCC),fn_801D0C5C(arg0),M2C_FIELD(arg0,f32*,0xB4));
*arg4=*arg3=0.0f;
if(M2C_FIELD(arg1,s32*,0x154)) {
#pragma cplusplus on
((ActorVt*)node)->v04();
#pragma cplusplus reset
points[0].x=0.0f; points[0].y=0.0f; points[0].z=0.0f; points[0].w=1.0f;
size=M2C_FIELD(obj,void**,0xC8);
Vec4Copy_Set(&points[1],M2C_FIELD(size,s16*,0xAC),M2C_FIELD(size,s16*,0xAE),0.0f,1.0f);
fn_8039E6D0(points,(u8*)node+0x44,points,2);
if((M2C_FIELD(arg1,u32*,0x154)&32) && points[0].x>1.0f) { result=0; *arg3=(1.0f-points[0].x)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
if((M2C_FIELD(arg1,u32*,0x154)&128) && points[0].y>1.0f) { result=0; *arg4=(1.0f-points[0].y)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
if((M2C_FIELD(arg1,u32*,0x154)&16) && points[1].x<639.0f) { result=0; *arg3=(639.0f-points[1].x)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
 if((M2C_FIELD(arg1,u32*,0x154)&64) && points[1].y<479.0f) { result=0; *arg4=(479.0f-points[1].y)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
 }
 return result;
 }
 #pragma global_optimizer reset

void fn_801D062C(void *arg0) {
    s32 fn_801D082C(void *);
    void fn_801D0B54();
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80011F78(s32);
    s32 flags;
    void *child;

    flags = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = flags & ~0x100;
    if (flags & 0x8000) {
        if (fn_801D082C(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 8;
        }
        fn_801D0B54(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x100) {
        if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
            fn_8000CD34(0x4E73, (s32) arg0 + 0xD4, 0);
        }
    } else {
        fn_80011F78((s32) arg0 + 0xD4);
    }
    child = M2C_FIELD(arg0, void **, 0xC8);
    if (child != NULL) {
        if (M2C_FIELD(arg0, s32 *, 4) & 2) {
            M2C_FIELD(child, s32 *, 4) |= 0x8000;
        } else {
            M2C_FIELD(child, s32 *, 4) &= ~0x8000;
        }
    }
}

void fn_801D06F0(void *arg0) {
void *fn_80095D1C(s32);
M2C_UNK fn_800AED0C(void *,s32,s32,s32,s32);
M2C_UNK fn_800AEDE4(void *,s32);
void fn_801D2AD8(void *,f32 *,f32);
void fn_801D2BC0(void *,f32 *,s32);
M2C_UNK fn_80360E18(s32); M2C_UNK fn_80360E3C(void); M2C_UNK fn_80360EA0(void);
s32 fn_80362980(s32); M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039F0F0(const char *,...);
extern const char lbl_803C4E48[];
extern s32 lbl_805709A0;

u8 state[0x18]; f32 rect[4]; void *p;
if(M2C_FIELD(arg0,u32 *,4)&2) {
fn_80360E3C(); fn_80360E18(12);
((M2C_UNK (*)(const char *,s32,s32,s32,f32,f32,...))fn_8039F0F0)(lbl_803C4E48,(s32)M2C_FIELD(arg0,f32 *,0x94),(s32)M2C_FIELD(arg0,f32 *,0x98),(s32)M2C_FIELD(arg0,f32 *,0x9C),400.0f,60.0f);
((M2C_UNK (*)(const char *,f32,f32,f32,...))fn_8039F0F0)(lbl_803C4E48+0x11,400.0f,72.0f,M2C_FIELD(arg0,f32 *,0xB4));
fn_80360EA0();
}
if(M2C_FIELD(arg0,u32 *,4)&0x8000) {
fn_800AED0C(state,3,1,1,1);
fn_8039E28C(fn_80362980(lbl_805709A0));
p=fn_80095D1C(0x100D);
rect[0]=191.0f; rect[1]=129.0f; rect[2]=447.0f; rect[3]=321.0f;
if(M2C_FIELD(arg0,u32 *,4)&0x2000) fn_801D2BC0(p,rect,M2C_FIELD(arg0,s32 *,0xC0));
else fn_801D2AD8(p,rect,M2C_FIELD(arg0,f32 *,0xB4));
fn_800AEDE4(state,-1);
}
}

s32 fn_801D082C(void *arg0);

s32 fn_801D082C(void *arg0) {
    extern void *lbl_8043B948[4];
        
    extern f32 lbl_8056F538;    extern f32 lbl_8056F53C;    extern f32 lbl_8056F540;    extern f32 lbl_8056F544;
    f32 fn_8037F7C4(void *, s32);
    typedef struct {
        u8 pad0[0x94];
        f32 px, py, pz;
        f32 padA0;
        f32 vx, vy;
        f32 dz;
        f32 padB0;
        f32 rot;
        u8 padB8[0x24];
        f32 minZ, maxZ;
    } Mover;
    Mover *m = (Mover *)arg0;
    struct { f32 x, y, z; } v;
    void *pad;
    f32 oldY;
    f32 oldRot;

    pad = lbl_8043B948[0];
    oldY = m->pz;
    oldRot = m->rot;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x400) {
        v.x = v.y = v.z = 0.0f;
    } else {
        v.x = M2C_FIELD(arg0, f32 *, 0xE4) * -fn_8037F7C4(pad, 1);
        v.y = M2C_FIELD(arg0, f32 *, 0xE4) * fn_8037F7C4(pad, 0);
        if (M2C_FIELD(arg0, u32 *, 4) & 0x10) {
            if (0.0f != v.x) {
                return 0;
            }
            if (0.0f != v.y) {
                return 0;
            }
        }
        v.z = 0.0f;
        if (M2C_FIELD(pad, u64 *, 0x48) & 1) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x40) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x64) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 2)) {
                v.z = M2C_FIELD(arg0, f32 *, 0xE8);
            }
        }
        if (M2C_FIELD(pad, u64 *, 0x48) & 2) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x40) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x68) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 1)) {
                v.z = -M2C_FIELD(arg0, f32 *, 0xE8);
            }
        }
        if (M2C_FIELD(pad, u64 *, 0x48) & 0x40800) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x80) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x78) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 0x80400)) {
                m->rot += lbl_8056F540;
            }
        }
        if (M2C_FIELD(pad, u64 *, 0x48) & 0x80400) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x80) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x74) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 0x40800)) {
                m->rot -= lbl_8056F540;
            }
        }
    }
    m->vx = m->vx * lbl_8056F538 + v.x * (1.0f - lbl_8056F538);
    m->px += m->vx;
    m->vy = m->vy * lbl_8056F538 + v.y * (1.0f - lbl_8056F538);
    m->py += m->vy;
    m->pz += v.z;
    if (m->pz <= m->minZ) {
        m->pz = m->minZ;
    }
    if (m->pz >= m->maxZ) {
        m->pz = m->maxZ;
    }
    m->dz = m->pz - oldY;
    m->rot = m->dz * lbl_8056F53C + m->rot;
    if (m->rot < -lbl_8056F544) {
        m->rot = -lbl_8056F544;
    }
    if (m->rot > lbl_8056F544) {
        m->rot = lbl_8056F544;
    }
    if (0.0f != m->dz || oldRot != m->rot) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x100;
    } else {
        M2C_FIELD(arg0, u32 *, 4) &= ~0x100;
    }
    return 1;
}

void fn_801D0B54(PosVelObj *self);

void fn_801D0B54(PosVelObj *self) {
    s32 fn_801D0330(void *, void *, void *, f32 *, f32 *);
    f32 spC;
    f32 sp8;
    f32 zero;
    s32 i;
    s32 hit;
    void *node;

    zero = 0.0f;
    for (i = 0; i < 3; i++) {
        hit = 0;
        for (node = M2C_FIELD(self->owner, void **, 0x34); node != NULL; node = M2C_FIELD(node, void **, 0x158)) {
            if (fn_801D0330(self, node, self->pos, &spC, &sp8) == 0) {
                f32 dx = spC;
                f32 dy;
                if (zero != dx) {
                    self->vel[0] = zero;
                    self->pos[0] += dx;
                }
                dy = sp8;
                if (zero != dy) {
                    self->vel[1] = zero;
                    self->pos[1] += dy;
                }
                hit = 1;
            }
        }
        if (hit == 0) {
            break;
        }
    }
}

f32 fn_801D0C38(void *arg0)
{
  
  f32 new_var;
  f32 temp_f3;
  new_var = *((f32 *) (((char *) arg0) + 0x9C));
  temp_f3 = *((f32 *) (((char *) arg0) + 0xDC));
  return 100.0f * ((new_var - temp_f3) / ((*((f32 *) (((char *) arg0) + 0xE0))) - temp_f3));
  if (arg0)
  {
  }
  if (((!arg0) && (!arg0)) && (!arg0))
  {
  }
}

s32 fn_801D0C5C(void *arg0);

s32 fn_801D0C5C(void *arg0) {
    f32 fn_8039DF18(f32);
    extern f32 lbl_8056F548;

    return fn_8039DF18(M2C_FIELD(arg0, f32 *, 0xB4)) < lbl_8056F548;
}

void fn_801D0C90(void *arg0){
M2C_UNK fn_801D0244(void*);
void fn_801D020C(void*);
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
M2C_UNK fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern const char lbl_803C4E48[];

f32 rect[4];
s32 fail,done;
void *p;
u32 flags;
switch(M2C_FIELD(arg0,s32*,0x58)){
case -1:
reset:
M2C_FIELD(arg0,s32*,0x58)=-1;
fn_801D0244(arg0);fn_801D020C(arg0);
fail=-1;fn_8009429C(arg0,&fail);break;
case 0:
fn_801D0244(arg0);fn_801D020C(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C4E48+0x1C,lbl_803C4E48+0x2B,1,0,0);
M2C_FIELD(arg0,void**,0xC4)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),u32*,4);
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){
fn_800179FC(arg0,lbl_803C4E48+0x3A);
goto reset;
}
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
rect[0]=191.0f;rect[1]=129.0f;rect[2]=447.0f;rect[3]=321.0f;
p=fn_8001787C(0x94);
if(p)p=fn_801CF340(p,(s32)arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32*,0x48));
M2C_FIELD(arg0,void**,0xCC)=p;
M2C_FIELD(p,f32*,0x4C)=0.0f;
p=fn_8001787C(0x60);
if(p)p=fn_801CE104(p,(s32)arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32*,0x48),(s32)rect);
M2C_FIELD(arg0,void**,0xC8)=p;
M2C_FIELD(p,s32*,0x5C)=M2C_FIELD(arg0,s32*,0xD8);
M2C_FIELD(arg0,s32*,0x58)++;
case 3:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),u32*,4)&0x80000000)break;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC8),u32*,4)&0x80000000)break;
p=M2C_FIELD(arg0,void**,0xC4);
if(p){
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0xC4)=0;
}
done=0;fn_8009429C(arg0,&done);
break;
}
}

void fn_801D0E9C(void *arg0) {
    M2C_UNK fn_801D0244();
    void fn_801D020C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D0244();
    fn_801D020C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D0EE4(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    switch (temp_r0) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        /* fallthrough */
    case 1:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 4) & 0x20000000) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        return;
    }
}

void fn_801D0F50(void *arg0) {
    void *fn_8007F8AC(void *, s32);
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x34) < 6) {
        temp_r3 = fn_8007F8AC(fn_80095D1C(0x105), M2C_FIELD(arg0, s32 *, 0x38));
        if (temp_r3 != NULL && M2C_FIELD(temp_r3, u32 *, 0x9C) == 1U) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x40;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xF0;
        }
    }
    fn_801CE564(M2C_FIELD(arg0, void **, 0xC8), M2C_FIELD(arg0, u32 *, 0x38), M2C_FIELD(arg0, f32 *, 0x3C),
                M2C_FIELD(arg0, f32 *, 0x40), M2C_FIELD(arg0, f32 *, 0x44), M2C_FIELD(arg0, f32 *, 0x48),
                M2C_FIELD(arg0, s32 *, 0x4C));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_800CC838(void *, s32, s32);

void fn_801D0FF0(void *arg0) {
            
    extern const char lbl_803C4E48[];
    extern u8 lbl_8043B210[];
    void *fn_80095D1C(s32);
    void *fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    void *fn_800A3CB4(void *, s32);
    void fn_800A3CDC(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094E5C(void *, s32, s32 *);
    s32 fn_80092B6C(u64);
    s32 p44, p48;
    int list;
    void *ctx;
    s32 ok;
    void *ent;
    s8 *p4c;
    s32 i;
    s32 v;
    void *node;

    ctx = fn_80095D1C(0x100D);
    ok = M2C_FIELD(arg0, s32 *, 0x34) >= 6;
    p44 = ok ? M2C_FIELD(arg0, s32 *, 0x44) : 0;
    p48 = ok ? M2C_FIELD(arg0, s32 *, 0x48) : 0;
    p4c = ok ? M2C_FIELD(arg0, s8 **, 0x4C) : 0;
    if (p4c == NULL || *p4c == 0) {
        ok = 0;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x58)) {
    case 0: {
        s32 t;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x2000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x1008;
        t = 1;
        fn_80094E5C(arg0, 0x10091003, &t);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    }
    case 1:
        M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
        if (M2C_FIELD(arg0, s32 *, 0x34) < 2) {
            M2C_FIELD(arg0, f32 *, 0x3C) = -1.0f;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x400;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
    state2:
        M2C_FIELD(arg0, s32 *, 0x58) = 2;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 1, 1);
        ctx = fn_800A6B60();
        if (ok && ctx) {
            list = fn_800A3B68(ctx, p44, (const char *)p4c, 0, p48);
            ent = fn_800A3CB4(ctx, list);
            if (ent == NULL) {
                fn_800179FC(arg0, lbl_803C4E48 + 0x49);
            } else {
                M2C_FIELD(ent, u32 *, 4) |= 0x1000;
                for (i = 0; i < 10; i++) {
                    fn_800A60B4(ent);
                    if (M2C_FIELD(ent, u32 *, 4) & 0x8000000) {
                        break;
                    }
                }
                if (!(M2C_FIELD(ent, u32 *, 4) & 0x8000000)) {
                    fn_800179FC(arg0, lbl_803C4E48 + 0x70);
                    v = -1;
                } else if (M2C_FIELD(ent, s32 *, 0x30) == 0) {
                    v = M2C_FIELD(ent, s32 *, 0x20);
                } else if (M2C_FIELD(ent, s32 *, 0x30) == 1) {
                    v = M2C_FIELD(ent, f32 *, 0x20);
                } else {
                    v = 0;
                }
                fn_800A3CDC(ctx, list);
                if (0 <= v) {
                    s32 t = v;
                    fn_8009429C(arg0, &t);
                    if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                        break;
                    }
                    M2C_FIELD(arg0, u32 *, 4) |= 0x400;
                    break;
                }
            }
        }
        if (M2C_FIELD(arg0, u32 *, 4) & 8) {
            s32 t = 3;
            fn_8009429C(arg0, &t);
            if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                break;
            }
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
            break;
        }
        if (!(M2C_FIELD(arg0, u32 *, 4) & 4) && !(M2C_FIELD(arg0, u32 *, 4) & 0x400) && fn_80092B6C(0x300)) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x20) {
                s32 t = 3;
                fn_8009429C(arg0, &t);
                if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                    break;
                }
                M2C_FIELD(arg0, u32 *, 4) |= 0x400;
                break;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x6C) = 1;
            M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
            M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
            goto stateA;
        }
        if (fn_80092B6C(0xC0)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x70) = 1;
            goto state14;
        }
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x800) && fn_80092B6C(0x200020)) {
            s32 t;
            fn_8000CD34(2, 0, 0);
            t = 2;
            fn_8009429C(arg0, &t);
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
            break;
        }
        {
            f32 d = (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
            M2C_FIELD(arg0, f32 *, 0xBC) += d;
        }
        if ((M2C_FIELD(arg0, f32 *, 0x3C) >= 0.0f && M2C_FIELD(arg0, f32 *, 0xBC) >= M2C_FIELD(arg0, f32 *, 0x3C)) ||
            (M2C_FIELD(arg0, u32 *, 4) & 0x1000)) {
            s32 t = 0;
            fn_8009429C(arg0, &t);
            if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                break;
            }
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
        }
        break;
    case 0xA:
    stateA:
        M2C_FIELD(arg0, s32 *, 0x58) = 0xB;
        break;
    case 0xB: {
        s32 n;
        f32 f;
        s32 c;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x5C) = 1.0f;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 0, 0);
        fn_8000CD34(0x4E64, 0, 0);
        c = 1;
        f = M2C_FIELD(arg0, f32 *, 0xB4);
        n = M2C_FIELD(arg0, s32 *, 0x38);
        fn_80094A88(arg0, ctx, 0x100D1000, &n, &f, &c);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    }
    case 0xC: {
        s32 t;
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, u32 *, 4) |= 0x2000;
        t = 1;
        fn_80094E5C(arg0, 0x10091003, &t);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    }
    case 0xD: {
        s32 t = 1;
        fn_8009429C(arg0, &t);
        break;
    }
    case 0x14:
    state14:
        M2C_FIELD(arg0, s32 *, 0x58) = 0x14;
        M2C_FIELD(arg0, u32 *, 4) |= 0x400;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 1, 0);
        node = fn_8001787C(0x8C);
        if (node) {
            enum { NormalNode = 4, ExtendedNode = 5 };
            node = fn_800CC838(node, (s32)arg0, (M2C_FIELD(arg0,u32*,4)&0x800) ? ExtendedNode : NormalNode);
        }
        M2C_FIELD(arg0, void **, 0xD0) = node;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 0x15:
        node = M2C_FIELD(arg0, void **, 0xD0);
        if (M2C_FIELD(node, u32 *, 4) & 0x80000000) {
            break;
        }
        if (node) {
#pragma cplusplus on
            ((ActorVt *) node)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xD0) = NULL;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x400;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 1, 1);
        goto state2;
    }
}
void *lbl_80407488[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D0194, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801D062C, (void *)fn_803ABC6C, (void *)fn_801D06F0, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_804074C8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0C90 };
void *lbl_804074D4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0E9C };
void *lbl_804074E0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0FF0 };
void *lbl_804074EC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0F50 };
void *lbl_804074F8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D1618 };
void *lbl_80407504[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D1A60 };
void *lbl_80407510[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D0EE4, (void *)0x00000000 };

extern const f32 lbl_80573A58;
extern const f32 lbl_80573A5C;
extern const f32 lbl_80573A60;
extern const f32 lbl_80573A64;
void fn_801D1618(void *arg0){
 void *fn_80096C94(void*); s32 __cvt_fp2unsigned(f32);
 M2C_UNK fn_8009429C(void*,s32*); M2C_UNK fn_80094E5C(void*,s32,s32*);
 M2C_UNK fn_8000CD34(s32,s32,s32); void fn_801D2F90(void*);
 f32 fn_8039E128(f32);
 extern u8 lbl_8043B210[];

 s32 fail,one,done; void *manager,*p; f32 x,t,zero,unit,step;
 f32 angle;
 fn_80095D1C(0x105);manager=fn_80095D1C(0x100D);
 switch(M2C_FIELD(arg0,s32*,0x58)){
 case 0:
 if(M2C_FIELD(arg0,volatile u32*,4)&0x200){fail=-1;fn_8009429C(arg0,&fail);return;}
 M2C_FIELD(arg0,u32*,4)|=0x600;
 fn_801CFE44(M2C_FIELD(arg0,void**,0xCC),1,0,0);
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xAC)=320.0f;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xB0)=240.0f;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));
 unit=1.0f;
 M2C_FIELD(p,u32*,0x74)&=0xFFFFFF;M2C_FIELD(p,u32*,0x78)&=0xFFFFFF;M2C_FIELD(p,u32*,0x7C)&=0xFFFFFF;M2C_FIELD(p,u32*,0x80)&=0xFFFFFF;
 M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),f32*,0x5C)=unit;
 fn_801D2F90(manager);
if(M2C_FIELD(arg0,s32*,0x34)>=1)x=M2C_FIELD(arg0,f32*,0x38);else x=fn_8039E128(2000.0f)-1000.0f;M2C_FIELD(arg0,f32*,0x94)=x;
if(M2C_FIELD(arg0,s32*,0x34)>=2)x=M2C_FIELD(arg0,f32*,0x3C);else x=fn_8039E128(2000.0f)-1000.0f;M2C_FIELD(arg0,f32*,0x98)=x;
if(M2C_FIELD(arg0,s32*,0x34)>=3)x=M2C_FIELD(arg0,f32*,0x40);else x=fn_8039E128(100.0f)-250.0f;M2C_FIELD(arg0,f32*,0x9C)=x;
if(M2C_FIELD(arg0,s32*,0x34)>=4)angle=M2C_FIELD(arg0,f32*,0x44);else angle=(f32)(fn_8039E128(1.0f)-2.5f);M2C_FIELD(arg0,f32*,0xB4)=angle;
fn_801CFFB0(M2C_FIELD(arg0,void**,0xCC),0,(f32)(f64)angle);
 zero=0.0f;unit=1.0f;
 M2C_FIELD(arg0,f32*,0xA4)=zero;M2C_FIELD(arg0,f32*,0xA8)=zero;M2C_FIELD(arg0,f32*,0xAC)=zero;M2C_FIELD(arg0,f32*,0xB0)=unit;M2C_FIELD(arg0,f32*,0xBC)=zero;
 fn_8000CD34(0x4E72,0,0);M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
 step=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
 M2C_FIELD(arg0,f32*,0xBC)+=(f32)step;
 if(M2C_FIELD(arg0,f32*,0xBC)<12.0f)return;
 {s32 state=M2C_FIELD(arg0,s32*,0x58)+1;M2C_FIELD(arg0,f32*,0xBC)=0.0f;M2C_FIELD(arg0,s32*,0x58)=state;}
 case 2:
 step=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
 M2C_FIELD(arg0,f32*,0xBC)+=(f32)step;
 if(M2C_FIELD(arg0,f32*,0xBC)>16.0f)M2C_FIELD(arg0,f32*,0xBC)=16.0f;
 t=M2C_FIELD(arg0,f32*,0xBC)*lbl_80573A58;
 M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),f32*,0x4C)=t;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));
M2C_FIELD(p,u32*,0x74)=(M2C_FIELD(p,u32*,0x74)&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
M2C_FIELD(p,u32*,0x78)=(M2C_FIELD(p,u32*,0x78)&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
M2C_FIELD(p,u32*,0x7C)=(M2C_FIELD(p,u32*,0x7C)&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
M2C_FIELD(p,u32*,0x80)=(M2C_FIELD(p,u32*,0x80)&0xFFFFFF)|(__cvt_fp2unsigned(lbl_80573A5C*t)<<24);
p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xBC)=lbl_80573A60-lbl_80573A64*t;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xC0)=lbl_80573A60-lbl_80573A64*t;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 if(M2C_FIELD(arg0,f32*,0xBC)<16.0f)return;
 M2C_FIELD(arg0,u32*,4)|=0x8000;one=1;fn_80094E5C(arg0,0x10091003,&one);M2C_FIELD(arg0,s32*,0x58)++;
 break;
 case 3:done=0;fn_8009429C(arg0,&done);break;
 }
}

void fn_801D1A60(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);

    s32 spC;
    s32 sp8;
    f32 v;
    f32 t;

    v = M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x5C);
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        t = v - lbl_80573A58;
        if (t <= 0.0f) {
            t = 0.0f;
            spC = 0;
            fn_8009429C(arg0, &spC);
        }
    } else {
        t = v + lbl_80573A58;
        if (t >= 1.0f) {
            t = 1.0f;
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x5C) = t;
}

const f32 lbl_80573A58 = 0.0625f;
const f32 lbl_80573A5C = 255.0f;
const f32 lbl_80573A60 = 1.4f;
const f32 lbl_80573A64 = 0.4f;

/* ---- the file's static initialiser (was auto/text_801D1B10.c) ---- */

typedef struct Vec3u32 {
    u32 x;
    u32 y;
    u32 z;
} Vec3u32;

typedef struct Unk801D1B10Entry {
    u8 pad0[0x8];
    Vec3u32 v;
} Unk801D1B10Entry;

typedef struct Unk801D1B10Table {
    Unk801D1B10Entry entries[15];
    u8 pad12C[0xC];
} Unk801D1B10Table;

extern Vec3u32 lbl_803C9750;

void fn_801D1B10(void) {
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[0].v = (*(Vec3u32 *)((u8 *)lbl_804074C8));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[1].v = (*(Vec3u32 *)((u8 *)lbl_804074D4));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[2].v = (*(Vec3u32 *)((u8 *)lbl_804074E0));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[3].v = (*(Vec3u32 *)((u8 *)lbl_804074EC));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[4].v = (*(Vec3u32 *)((u8 *)lbl_804074F8));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[5].v = (*(Vec3u32 *)((u8 *)lbl_80407504));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[6].v = (*(Vec3u32 *)((u8 *)lbl_80407510));
    (*(Unk801D1B10Table *)((M2C_UNK *)lbl_80407390)).entries[7].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3144)(void) = (void (*)(void))fn_801D1B10;
#pragma force_active reset

const char lbl_803C4E48[152] = 
    "CAMERA(%d,%d,%d)\0"
    "FOCES (%f)\0"
    "def+ADV/CAMERA\0"
    "ADV_CAMERA.BFX\0"
    "Fail Load File\0"
    "Camera Suspend Script:module not found\0"
    "Camera Suspend Script:module not finish";

f32 lbl_8056F538 = 0.949999988f;
f32 lbl_8056F53C = 0.00800000038f;
f32 lbl_8056F540 = 0.0599999987f;
f32 lbl_8056F544 = 4.0f;
f32 lbl_8056F548 = 0.400000006f;
f32 lbl_8056F54C = 4000.0f;
f32 lbl_8056F550 = 600.0f;
