/* Functions from 0x8019B438 to 0x8019D048, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void fn_801C319C(void *);
void fn_801C4808(void *);
void fn_801C2FA8(void *, s32, s32);
void fn_801A94AC(void *, s32);
s32 fn_8019CF60(void *, s32 *);
s32 fn_800E22B8(void);
void fn_800E22A0(void);

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

void fn_8018609C(s32);

void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

extern void *lbl_8056FFBC;

extern const char lbl_803C25B8[];

M2C_UNK fn_801C2A04(s32);
M2C_UNK fn_801757AC(s32);
void fn_801C2DEC(s32);
void fn_8019DFC4(s32);
s32 fn_801C2B50(void *);

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_800B065C(s32);

void *fn_8001787C(s32);

M2C_UNK fn_80362BB0();

void fn_801CDF04(s32, f32);

#pragma cplusplus on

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

static inline f32 Lerp(f32 from, f32 to, f32 t) {
    return t * (to - from) + from;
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

extern "C" M2C_UNK fn_800121F0(s32);

struct Vt10Obj {
    u8 pad[0x10];
   void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

struct Vt10Actor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D();
    virtual s32 v1E(s32 arg0, s32 arg1);
    virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual s32 v21(s32 arg0, s32 arg1, s32 arg2);
    virtual void v22();
    virtual s32 v23(s32 arg0, s32 arg1);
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

struct VtState0 { virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03(); };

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
static inline s32 VariantToInt801A(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

void * fn_801836EC(void *arg0, s32 arg1, void *arg2);

void fn_8018420C(void *arg0);

void * fn_8018507C(void *arg0, s32 arg1, s32 arg2);

s32 fn_80185888(void *arg0, s32 arg1);

s32 fn_80185F50(void *arg0);

s32 fn_80185FC4(void *arg0, s32 arg1);

void fn_801863A4(void *arg0, u32 arg1);

s32 fn_801867D0(void *arg0, s32 *arg1);

s32 fn_801867E0(void *arg0, s32 *arg1);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_8019ADFC(void *arg0, s32 arg1, s32 arg2);

void fn_8019AEC4(void);

void * fn_8019AFF0(void *arg0, s32 arg1, s32 arg2);

void fn_8019B1C4(void);

void fn_8019B20C(void);

#pragma global_optimizer off

extern void *lbl_80405F50[20];

void *fn_8019B438(void *arg0,void *arg1,void *arg2) {
M2C_UNK fn_800177E8(void*,s32); M2C_UNK fn_8019A248(s32,s32);
void *fn_80168818(void*,s32,s32);void *fn_80175410(void*,s32,s32);void *fn_8016F164(void*,s32,s32);void *fn_80165764(void*,s32,s32);
M2C_UNK fn_8000ECA8(const char*,...);
extern void *lbl_8056FFBC;
void *fn_8019AFF0(void*,s32,s32);
void *fn_8019ADFC(void*,s32,s32);
void *fn_8018507C(void*,s32,s32);
void *fn_8019E080(void*,s32,s32);
void *fn_801A150C(void*,s32,s32);
void *fn_8019F928(void*,s32);
void *fn_801A25E8(void*,s32);
void *fn_801C1D1C(void*,s32,void*);
void *fn_801A2BD0();
s32 parent;
f32 zero;
void *p0,*p1,*p2,*p3,*p4,*p5,*p6,*p7,*p8,*p9,*p10,*p11,*p12,*p13,*p14;
fn_800177E8(arg0,(s32)arg1);fn_8019A248((s32)arg0+0x34,(s32)arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_80405F50;
M2C_FIELD(arg0,void**,0x34)=lbl_80405F50 + 14;
M2C_FIELD(arg0,u32*,0)=0x49414d53;
lbl_8056FF88=arg0;
M2C_FIELD(arg0,void**,0x48)=lbl_8056FFBC;
M2C_FIELD(arg0,s32*,0x4c)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x7c)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
M2C_FIELD(arg0,s32*,0x8c)=0;
M2C_FIELD(arg0,s32*,0x94)=0;
M2C_FIELD(arg0,s32*,0x90)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xa8)=0;
M2C_FIELD(arg0,s32*,0xac)=0;
M2C_FIELD(arg0,s32*,0xb0)=0;
M2C_FIELD(arg0,s32*,0xb4)=0;
zero=1.0f;
M2C_FIELD(arg0,f32*,0x70)=0.0f;M2C_FIELD(arg0,s32*,0x68)=-1;
M2C_FIELD(arg0,f32*,0x74)=zero;M2C_FIELD(arg0,f32*,0x78)=zero;M2C_FIELD(arg0,f32*,0x6c)=zero;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,0x40)=zero;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,4)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,8)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,12)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,16)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,20)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,60)=-1;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,68)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,72)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,76)=0;
M2C_FIELD(arg0,s32*,0xb8)=0;
{ p0=fn_8001787C(80);if(p0) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p0=(void*)fn_80168818(p0,(s32)arg0,parent);} M2C_FIELD(arg0,void**,124)=p0; }
{ p1=fn_8001787C(72);if(p1) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p1=(void*)fn_8019AFF0(p1,(s32)arg0,parent);} M2C_FIELD(arg0,void**,160)=p1; }
{ p2=fn_8001787C(72);if(p2) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p2=(void*)fn_8019ADFC(p2,(s32)arg0,parent);} M2C_FIELD(arg0,void**,164)=p2; }
{ p3=fn_8001787C(164);if(p3) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p3=(void*)fn_801836EC(p3,(s32)arg0,(void*)parent);} M2C_FIELD(arg0,void**,152)=p3; }
{ p4=fn_8001787C(292);if(p4) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p4=(void*)fn_80175410(p4,(s32)arg0,parent);} M2C_FIELD(arg0,void**,148)=p4; }
{ p5=fn_8001787C(308);if(p5) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p5=(void*)fn_8016F164(p5,(s32)arg0,parent);} M2C_FIELD(arg0,void**,140)=p5; }
{ p6=fn_8001787C(52);if(p6) {p6=(void*)fn_800177E8(p6,(s32)arg0);} M2C_FIELD(arg0,void**,132)=p6; }
{ p7=fn_8001787C(180);if(p7) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p7=(void*)fn_801C1D1C(p7,M2C_FIELD(arg0,s32*,0x84),(void*)parent);} M2C_FIELD(arg0,void**,136)=p7; }
{ p8=fn_8001787C(184);if(p8) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p8=(void*)fn_80165764(p8,(s32)arg0,parent);} M2C_FIELD(arg0,void**,144)=p8; }
{ p9=fn_8001787C(244);if(p9) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p9=(void*)fn_8018507C(p9,(s32)arg0,parent);} M2C_FIELD(arg0,void**,128)=p9; }
{ p10=fn_8001787C(92);if(p10) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p10=(void*)fn_801A150C(p10,(s32)arg0,parent);} M2C_FIELD(arg0,void**,156)=p10; }
{ p11=fn_8001787C(60);if(p11) {p11=(void*)fn_801A2BD0(p11,(s32)arg0);} M2C_FIELD(arg0,void**,168)=p11; }
{ p12=fn_8001787C(132);if(p12) {p12=(void*)fn_8019F928(p12,(s32)arg0);} M2C_FIELD(arg0,void**,172)=p12; }
{ p13=fn_8001787C(120);if(p13) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p13=(void*)fn_8019E080(p13,(s32)arg0,parent);} M2C_FIELD(arg0,void**,176)=p13; }
{ p14=fn_8001787C(64);if(p14) {p14=(void*)fn_801A25E8(p14,(s32)arg0);} M2C_FIELD(arg0,void**,180)=p14; }
fn_8000ECA8(lbl_803C25B8);return arg0;
}
#pragma global_optimizer reset

void fn_8019B7E0(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_8019D048(void *);
    M2C_UNK fn_800121F0(s32);
    extern const char lbl_803C25B8[];
    extern void *lbl_8056FF88;

    fn_8019D048(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x68) > 0) {
        fn_800121F0(M2C_FIELD(arg0, s32 *, 0x68));
    }
    lbl_8056FF88 = NULL;
    fn_8000ECA8(lbl_803C25B8 + 0x19);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_8019B844(void *arg0) {
    void fn_8019D298();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return;
    }
    fn_8019D298();
}

#pragma push
#pragma opt_common_subs off

void fn_8019B858(void *arg0) {
    void fn_800E2288(void);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_800160C8(void);
    s32 fn_80011DF4(s32, s32, s32, s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_800116AC(void);
    char *fn_801CD188(s32);
    char *fn_801CD08C(s32);
    char *fn_801CD1D4(s32, s32, s32);
    char *fn_801CD270(s32, s32, s32);
    M2C_UNK fn_801688D0(void *, void *);
    s32 fn_800B065C(s32);
    void fn_8019DFC4(s32);
    s32 fn_80185888(void *, s32);
    s32 fn_80185F50(void *);
    s32 fn_80185FC4(void *, s32);
    M2C_UNK fn_80175520(void *, s32);
    s32 fn_801A16F8(s32, s32, s32);
    s32 fn_801A0BFC(void *);
    s32 fn_800121E8(void);
    s32 fn_801C2730(void *, s32);
    s32 fn_801C55D4(void *);
    s32 fn_801C29B0(void *, s32, s32);
    M2C_UNK fn_80165A94(void *, s32);
    s32 fn_80165DB8(void *);
    void fn_801C2AEC(void *, const void *);
    s32 fn_800D9798(void);
    s32 fn_800D97D4(void);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8001A7F8(void *, f32);
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF70;
    extern s32 *lbl_8056FF90;
    extern void *lbl_8056FF94;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFC8;
    
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    Variant a, b, c, d;
    void *obj;
    s32 g;
    void *p;
    s32 value;
    s32 n;
    s32 idx;
    u32 size;
    f32 f;

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0x4C) = -1;
        break;
    case 0:
        fn_800E2288();
        fn_800A6B68(&a, 1, 5);
        value = VariantToInt801A(&a);
        if (&a.obj != NULL) { obj = a.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
        if (value == 0) {
            n = fn_800160C8() - 0x7D1;
            if (lbl_8056FF6C == 0) ((s32 *)lbl_8056FF68)[0] = n;
        } else if (((s32 *)lbl_8056FF68)[0xB] >= 0) {
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C) = fn_80011DF4(((s32 *)lbl_8056FF68)[0xB], 0, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x18) |= 0x200000;
        M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 2:
        M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
        if (M2C_FIELD(arg0, s32 *, 0x58)) { M2C_FIELD(arg0, s32 *, 0x58)--; break; }
        M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 3:
        if (!(M2C_FIELD(arg0, u32 *, 0x54) & 1) && lbl_8056FF90[3]) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 3;
            p = fn_8001787C(0x58);
            if (p) { g = ((s32 *)lbl_8056FF68)[0]; p = fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD188(g)); }
            M2C_FIELD(arg0, void **, 0x50) = p;
            fn_801CCE20(M2C_FIELD(arg0, void **, 0x50), fn_800116AC(), 0);
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 4:
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) break;
            fn_801688D0(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(p, void **, 0x3C));
            if (!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x4C))) break;
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p) {
#pragma cplusplus on
                ((Vt10Actor *)p)->v0B();
                M2C_FIELD(arg0, void **, 0x50) = 0;
            }
            fn_8019DFC4(((s32 *)lbl_8056FF68)[1]);
            M2C_FIELD(arg0, u32 *, 0x54) |= 1;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
            break;
        }
    case 5:
        if (M2C_FIELD(arg0, void **, 0x80) && !(M2C_FIELD(arg0, u32 *, 0x54) & 2) && M2C_FIELD(lbl_8056FF94, s32 *, 4)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 5;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 0x18) |= 0x0EF08000;
            if (M2C_FIELD(arg0, void **, 0x94)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 0x18) |= 0x0EF08000;
            p = fn_8001787C(0x58);
            if (p) { idx = ((s32 *)lbl_8056FF68)[2] + 0xB0; g = ((s32 *)lbl_8056FF68)[0]; p = fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD1D4(g, ((s32 *)lbl_8056FF68)[idx] & 0xF, 0)); }
            M2C_FIELD(arg0, void **, 0x50) = p;
            fn_801CCE20(M2C_FIELD(arg0, void **, 0x50), fn_800116AC(), 0);
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 6:
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) break;
            fn_80185888(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(p, s32 *, 0x3C));
            if (!fn_80185F50(M2C_FIELD(arg0, void **, 0x80))) break;
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p) {
                ((Vt10Actor *)p)->v0B();
                M2C_FIELD(arg0, void **, 0x50) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x4C)++;
            break;
    case 7:
            p = fn_8001787C(0x58);
            if (p) { idx = ((s32 *)lbl_8056FF68)[2] + 0xB0; g = ((s32 *)lbl_8056FF68)[0]; p = fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD1D4(g, ((s32 *)lbl_8056FF68)[idx] & 0xF, 1)); }
            M2C_FIELD(arg0, void **, 0x50) = p;
            fn_801CCE20(M2C_FIELD(arg0, void **, 0x50), fn_800116AC(), 0);
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 8:
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) break;
            fn_80185FC4(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(p, s32 *, 0x3C));
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 4) & 0x20000000) && M2C_FIELD(arg0, void **, 0x94)) {
                fn_80175520(M2C_FIELD(arg0, void **, 0x94), M2C_FIELD(lbl_8056FFBC, s32 *, 0x54));
            }
            if (fn_801A16F8(M2C_FIELD(arg0, s32 *, 0x9C), 0, (s32)(lbl_803C25B8 + 0x2E))) M2C_FIELD(arg0, u32 *, 4) |= 2;
            else M2C_FIELD(arg0, u32 *, 4) &= ~2;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
            break;
    case 9:
            if ((M2C_FIELD(arg0, u32 *, 4) & 2) && !fn_801A0BFC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x48))) break;
            if (!fn_80185F50(M2C_FIELD(arg0, void **, 0x80))) break;
            if (M2C_FIELD(arg0, u32 *, 4) & 2) M2C_FIELD(arg0, s32 *, 0x68) = fn_800121E8();
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p) {
                ((Vt10Actor *)p)->v0B();
                M2C_FIELD(arg0, void **, 0x50) = 0;
            }
            M2C_FIELD(arg0, u32 *, 0x54) |= 2;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
            break;
        }
    case 10:
        if (M2C_FIELD(arg0, void **, 0x88) && !(M2C_FIELD(arg0, u32 *, 0x54) & 4) && M2C_FIELD(lbl_8056FF94, s32 *, 0xC)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 10;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 0x18) |= 0x0EF08000;
            p = fn_8001787C(0x58);
            if (p) { g = ((s32 *)lbl_8056FF68)[0]; p = fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD270(g, ((s32 *)lbl_8056FF68)[0x82], 0)); }
            M2C_FIELD(arg0, void **, 0x50) = p;
            fn_801CCE20(M2C_FIELD(arg0, void **, 0x50), fn_800116AC(), 0);
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 11:
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) break;
            if (M2C_FIELD(arg0, s32 *, 0xB8) == 0) {
                fn_801C2730(M2C_FIELD(arg0, void **, 0x88), M2C_FIELD(p, s32 *, 0x3C));
                M2C_FIELD(arg0, s32 *, 0xB8) = 1;
            }
            if (!fn_801C55D4(M2C_FIELD(arg0, void **, 0x88))) break;
            M2C_FIELD(arg0, s32 *, 0xB8) = 0;
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p) {
                ((Vt10Actor *)p)->v0B();
                M2C_FIELD(arg0, void **, 0x50) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x4C)++;
            break;
    case 12:
            p = fn_8001787C(0x58);
            if (p) { g = ((s32 *)lbl_8056FF68)[0]; p = fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD270(g, ((s32 *)lbl_8056FF68)[0x82], 1)); }
            M2C_FIELD(arg0, void **, 0x50) = p;
            fn_801CCE20(M2C_FIELD(arg0, void **, 0x50), fn_800116AC(), 0);
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 13:
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) break;
            if (M2C_FIELD(arg0, s32 *, 0xB8) == 0) {
                fn_801C29B0(M2C_FIELD(arg0, void **, 0x88), M2C_FIELD(p, s32 *, 0x3C), 0);
                M2C_FIELD(arg0, s32 *, 0xB8) = 1;
            }
            if (!fn_801C55D4(M2C_FIELD(arg0, void **, 0x88))) break;
            M2C_FIELD(arg0, s32 *, 0xB8) = 0;
            obj = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void ***, 0x48);
            fn_80165A94(M2C_FIELD(arg0, void **, 0x90), obj ? M2C_FIELD(obj, s32 *, 0x78) : 0);
            M2C_FIELD(arg0, s32 *, 0x4C)++;
            break;
    case 14:
            if (!fn_80165DB8(M2C_FIELD(arg0, void **, 0x90))) break;
            fn_801C2AEC(M2C_FIELD(arg0, void **, 0x88), M2C_FIELD(arg0, void **, 0x90));
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p) {
                ((Vt10Actor *)p)->v0B();
                M2C_FIELD(arg0, void **, 0x50) = 0;
            }
            if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, s32 *, 0x64), s32 *, 0x1C)) {
 M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 15:
            p = fn_8001787C(0x58);
            if (p) { g = ((s32 *)lbl_8056FF68)[0]; p = fn_801CC8E8(p, arg0, fn_801CD08C(g), (s32)fn_801CD270(g, ((s32 *)lbl_8056FF68)[0x82], 2)); }
            M2C_FIELD(arg0, void **, 0x50) = p;
            fn_801CCE20(M2C_FIELD(arg0, void **, 0x50), fn_800116AC(), 0);
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 16:
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) break;
            if (M2C_FIELD(arg0, s32 *, 0xB8) == 0) {
                fn_801C29B0(M2C_FIELD(arg0, void **, 0x88), M2C_FIELD(p, s32 *, 0x3C), 1);
                M2C_FIELD(arg0, s32 *, 0xB8) = 1;
            }
            if (!fn_801C55D4(M2C_FIELD(arg0, void **, 0x88))) break;
            M2C_FIELD(arg0, s32 *, 0xB8) = 0;
            p = M2C_FIELD(arg0, void **, 0x50);
            if (p) {
                ((Vt10Actor *)p)->v0B();
                M2C_FIELD(arg0, void **, 0x50) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
    case 17:
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x11;
            fn_801A94AC((void *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), s32 *, 0x54), M2C_FIELD(M2C_FIELD(lbl_8056FFBC, s32 *, 0x64), s32 *, 0x74));
            fn_801C2B50(M2C_FIELD(arg0, void **, 0x88));
            M2C_FIELD(arg0, u32 *, 0x54) |= 4;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
        }
    case 18:
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x12;
            if (fn_800E22B8() == 8) fn_800E22A0();
            if (fn_800E22B8() != 5) break;
            ((VtState0 *)((u8 *)arg0 + 0x34))->v01(0xB);
            ((VtState0 *)((u8 *)arg0 + 0x34))->v01(0x13);
            M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
            fn_800A6B68(&b, 1, 5);
            value = VariantToInt801A(&b);
            if (&b.obj != NULL) { obj = b.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
            if (value == 1) { M2C_FIELD(arg0, s32 *, 0x4C) = 0x15; break; }
            fn_800A6B68(&c, 1, 5);
            value = VariantToInt801A(&c);
            if (&c.obj != NULL) { obj = c.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
            if (value == 2) { M2C_FIELD(arg0, s32 *, 0x4C) = 0x18; break; }
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 19:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4C) == 0) break;
            if (M2C_FIELD(arg0, void **, 0x80)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 0x18) &= 0xF10F7FFF;
            if (M2C_FIELD(arg0, void **, 0x94)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 0x18) &= 0xF10F7FFF;
            if (M2C_FIELD(arg0, void **, 0x88)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 0x18) &= 0xF10F7FFF;
            M2C_FIELD(arg0, u32 *, 0x18) &= ~0x200000;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
            break;
    case 21:
            size = fn_8019CF60(arg0, (s32 *)(fn_800D9798() + 0x980)) + 0x980;
            if (size > (u32)fn_800D97D4()) {
                fn_8000ED4C((char *)(lbl_803C25B8 + 0x3A), size, fn_800D97D4());
                break;
            }
            fn_8000ECA8(lbl_803C25B8 + 0x75, size, fn_800D97D4());
            ((VtState0 *)((u8 *)arg0 + 0x34))->v01(0);
            fn_801C319C((void *)M2C_FIELD(arg0, s32 *, 0x88));
            fn_801C2FA8((void *)M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD(lbl_8056FF68, s32 *, 0x1C), 0);
            if (M2C_FIELD(arg0, void **, 0x80)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u32 *, 0x18) &= 0xF10F7FFF;
            if (M2C_FIELD(arg0, void **, 0x94)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 0x18) &= 0xF10F7FFF;
            if (M2C_FIELD(arg0, void **, 0x88)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u32 *, 0x18) &= 0xF10F7FFF;
            M2C_FIELD(arg0, u32 *, 0x18) &= ~0x200000;
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 22:
            fn_800A6B68(&d, 1, 5);
            value = VariantToInt801A(&d);
            if (&d.obj != NULL) { obj = d.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
            if (value != 0) break;
            fn_8018420C((void *)M2C_FIELD(arg0, s32 *, 0x98));
            lbl_8056FF6C = 0;
            p = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
            if (p) ((VtStageUnit *)p)->v16();
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 23:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4C)) M2C_FIELD(arg0, s32 *, 0x4C) = 0x13;
            break;
    case 24:
            fn_8018420C((void *)M2C_FIELD(arg0, s32 *, 0x98));
            M2C_FIELD(arg0, s32 *, 0x4C)++;
    case 25:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4C) == 0) break;
            ((VtState0 *)((u8 *)arg0 + 0x34))->v01(0);
            fn_801C4808((void *)(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0));
            ((VtState0 *)((u8 *)arg0 + 0x34))->v01(0x1B);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x13;
            break;
    case 20:
        goto done;
    default:
        break;
    }
done:
    f = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    if (lbl_8056FF70 != 0) fn_8001A7F8((void *)lbl_8056FF70, f);
}
#pragma pop

void fn_8019C63C(void *arg0) {
    void fn_8019D2FC(void *);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return;
    }
    fn_8019D2FC(arg0);
}

void fn_8019C650(void *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8035E06C(s32, s32, s32);
    void fn_8019B1C4(void);
    void fn_8019AEC4(void);
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    s32 temp_r31;

    temp_r31 = lbl_805709A0;
    fn_80363004(temp_r31);
    fn_80362BB0(temp_r31);
    fn_8035E06C(M2C_FIELD(temp_r31, s32 *, 0x120), 0, 0);
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0xC) == 0) {
        fn_8019B1C4();
        fn_801CDF04(temp_r31, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40));
    }
    fn_8019AEC4();
    fn_80362BB0(temp_r31);
    fn_8035E06C(M2C_FIELD(temp_r31, s32 *, 0x120), -1, 0x400000);
}

void fn_8019C6E4(void) {
    void fn_8019B20C(void);
    M2C_UNK fn_80363074(s32);
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0xC) == 0) {
        fn_8019B20C();
    }
    fn_80363074(lbl_805709A0);
}

void fn_8019C71C(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern s32 lbl_8056FF70;
    extern void *lbl_8056FFC8;

    f32 v;
    void *p;

    if (lbl_8056FF70 != 0) {
        fn_8001AAF0(lbl_8056FF70);
    }
    v = 0.0f;
    if (v != M2C_FIELD(arg0, f32 *, 0x70)) {
        p = lbl_8056FFC8;
        v = (M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? v : M2C_FIELD(p, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x70) * v + M2C_FIELD(arg0, f32 *, 0x6C);
        if (M2C_FIELD(arg0, f32 *, 0x6C) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x6C) = 1.0f;
            M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40) = Lerp(M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x6C));
    }
}

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8019C804(void *, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        fn_8019C804(arg0, M2C_FIELD(lbl_8056FF68, s32 *, 4), arg1, -1, -1, -1, -1, arg2);
    }
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" s32 fn_8019C804(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
extern s32 lbl_8056FF6C;
s32 changed, reload;
if(!(M2C_FIELD(arg0,u32*,4)&0x20000000))return 0;
changed=0;
if(arg2<0)arg2=M2C_FIELD(lbl_8056FF68,s32*,8);
else if(arg2!=M2C_FIELD(lbl_8056FF68,s32*,8)){
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x14)=M2C_FIELD(lbl_8056FF68,s32*,8);
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,8)=arg2;
((StateHolder*)arg0)->state.SetState(10);
}
reload=0;
if(arg7 || (arg1!=-1 && arg1!=M2C_FIELD(lbl_8056FF68,s32*,4)))reload=1;
if(arg3<0)arg3=M2C_FIELD(lbl_8056FF68,u32*,(arg2+0xB0)*4)&15;
if(arg4<0)arg4=(M2C_FIELD(lbl_8056FF68,u32*,(arg2+0xB0)*4)>>4)&15;
if(arg5<0)arg5=M2C_FIELD(lbl_8056FF68,s32*,0x208);
if(arg6<0)arg6=M2C_FIELD(lbl_8056FF68,s32*,0x20C);
if(M2C_FIELD(arg0,s32*,0x88)){
if(arg7 || reload || (arg5>=0 && arg5!=M2C_FIELD(lbl_8056FF68,s32*,0x208))){
M2C_FIELD(arg0,u32*,0x54)&=~4;
fn_801C2A04(M2C_FIELD(arg0,s32*,0x88));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x208)=arg5;
changed=1;
}
if(arg7 || (arg6>=0 && arg6!=M2C_FIELD(lbl_8056FF68,s32*,0x20C))){
fn_801C2DEC(M2C_FIELD(arg0,s32*,0x88));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x20C)=arg6;
fn_801C2B50(M2C_FIELD(arg0,void**,0x88));
}}
if(M2C_FIELD(arg0,s32*,0x80)){
if(arg7 || reload || (arg3>=0 && arg3!=M2C_FIELD(lbl_8056FF68,s32*,0x200))){
M2C_FIELD(arg0,u32*,0x54)&=~2;
if(M2C_FIELD(arg0,s32*,0x94))fn_801757AC(M2C_FIELD(arg0,s32*,0x94));
fn_8018609C(M2C_FIELD(arg0,s32*,0x80));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x200)=arg3;
if(!lbl_8056FF6C){
s32 idx; s32 base;
base=lbl_8056FF68; idx=M2C_FIELD(base,s32*,8);
if(!lbl_8056FF6C){
u32 v; s32 off=(idx+0xB0)*4; v=M2C_FIELD(base,u32*,off);
if(!lbl_8056FF6C)M2C_FIELD(base,u32*,off)=(v&~15)|(arg3&15);
}}
changed=1;
}
if(arg7 || (arg4>=0 && arg4!=M2C_FIELD(lbl_8056FF68,s32*,0x204)))fn_801863A4(M2C_FIELD(arg0,void**,0x80),arg4);
}
if(reload)fn_8019DFC4(arg1);
if(changed){
((StateHolder*)arg0)->state.SetState(18);
M2C_FIELD(arg0,s32*,0x58)=2;
M2C_FIELD(arg0,u32*,4)&=~0x20000000;
M2C_FIELD(arg0,s32*,0x4C)=2;
}else{
((StateHolder*)arg0)->state.SetState(11);
}
return changed;
}
#pragma cplusplus reset

void fn_8019CB10(void *arg0,s32 arg1) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void *);
M2C_UNK fn_8037D0E8(void *,s32);
s32 fn_80169FF8(void *); s32 fn_8016A01C(void *);
void fn_8019D6BC(void); void fn_8019D6C0(void);
void fn_8019D6C4(void *); void fn_8019D88C(void *);
extern s32 lbl_8056FF68,lbl_8056FF6C;
Variant a,b; s32 value; void *obj;
switch(arg1){
case 0:
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0)=1;
M2C_FIELD(lbl_8056FFBC,s32*,0x10)=0;
fn_800A6B68(&a,1,5);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){obj=a.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value!=1){
value=fn_80169FF8(M2C_FIELD(lbl_8056FFBC,void**,0x50));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x28)=value;
value=fn_8016A01C(M2C_FIELD(lbl_8056FFBC,void**,0x50));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x294)=value;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,664)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,52)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,32)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,60)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,16)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,20)=0;
}break;
case 1:
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0)=0;
M2C_FIELD(lbl_8056FFBC,s32*,0x10)=0;break;
case 12:M2C_FIELD(lbl_8056FFBC,s32*,0x10)=1;break;
case 13:M2C_FIELD(lbl_8056FFBC,s32*,0x10)=0;break;
case 14:M2C_FIELD(lbl_8056FFBC,s32*,0x10)=2;break;
case 16:fn_8019D6BC();break;
case 17:fn_8019D6C0();break;
case 18:fn_8019D6C4(arg0);break;
case 19:fn_8019D88C(arg0);break;
case 85:M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x48)=1;break;
case 26:case 27:
b.obj=NULL;b.value.i=0;b.type=0;
fn_800A6BDC(1,5,&b);
if(&b.obj!=0){obj=b.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
break;
}
}

void fn_8019CDD4(void *arg0, s32 arg1) {
    M2C_UNK fn_801757AC(s32);
    void fn_8019DFC4(s32);
    M2C_UNK fn_801C2A04(s32);
    extern s32 lbl_8056FF68;

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) && arg1 != M2C_FIELD(lbl_8056FF68, s32 *, 4)) {
        if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
            M2C_FIELD(arg0, s32 *, 0x54) &= ~4;
            fn_801C2A04(M2C_FIELD(arg0, s32 *, 0x88));
        }
        if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                fn_801757AC(M2C_FIELD(arg0, s32 *, 0x94));
            }
            fn_8018609C(M2C_FIELD(arg0, s32 *, 0x80));
            M2C_FIELD(arg0, s32 *, 0x54) &= ~2;
        }
        M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
        fn_8019DFC4(arg1);
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
        M2C_FIELD(arg0, s32 *, 0x58) = 2;
    }
}

void fn_8019CE94(void *arg0, f32 farg0, f32 farg1) {

    if (farg1 <= 0.001f) {
        M2C_FIELD(arg0, f32 *, 0x6C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = farg0;
        M2C_FIELD(arg0, f32 *, 0x78) = farg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40) = farg0;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x74) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x78) = farg0;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 1.0f / farg1;
}

s32 fn_8019CEF0(void *arg0, s32 *arg1) {
    s32 fn_801867D0(void *, s32 *);
    s32 fn_801C42F8(s32, void *);
    s32 size;

    *arg1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x14);
    size = ((fn_801867D0(M2C_FIELD(arg0, void **, 0x80), arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C42F8(M2C_FIELD(arg0, s32 *, 0x88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

s32 fn_8019CF60(void *arg0, s32 *arg1) {
    s32 fn_801867E0(void *, s32 *);
    s32 fn_801C43D8(s32, void *);
    s32 size;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x14) = *arg1;
    size = ((fn_801867E0(M2C_FIELD(arg0, void **, 0x80), arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C43D8(M2C_FIELD(arg0, s32 *, 0x88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

M2C_UNK fn_8019CFD0(s32 arg0, s32 arg1) {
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

void fn_8019D038(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019CFD0(s32, s32);
    fn_8019CFD0(arg0 - 0x34, arg1);
}

void fn_8019D040(s32 arg0) {
    void fn_8019CB10();
    fn_8019CB10(arg0 - 0x34);
}

void fn_8019D048(void *arg0);

void fn_8019D298(void *arg0);

#pragma cplusplus on
extern "C" void fn_8019D2FC(void *arg0);

void fn_8019D6BC(void);

void fn_8019D6C0(void);

void fn_8019D6C4(void *arg0);

void fn_8019D88C(void *arg0);

void * fn_8019E080(void *arg0, s32 arg1, s32 arg2);

void * fn_8019F928(void *arg0, s32 arg1);

extern "C" const char lbl_803C2BB0[];

extern "C" s32 fn_800121E8();

s32 fn_801A0BFC(void *arg0);

void * fn_801A150C(void *arg0, s32 arg1, s32 arg2);

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2);

void * fn_801A25E8(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801A2BD0(void *arg0);
#pragma cplusplus reset

#include "ActorSpawnVt.h"

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

void * fn_801C1D1C(void *arg0,s32 arg1,void *arg2);

s32 fn_801C2730(void *arg0,s32 arg1);

s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);

void fn_801C2AEC(void *arg0, const void *arg1);

M2C_UNK fn_800A6B68(void *,s32,s32);

extern "C" s32 fn_801C42F8(void *arg0, u8 *arg1);

extern "C" s32 fn_801C43D8(s32 arg0, void *data);

extern "C" s32 fn_801C55D4(void *arg0);

#pragma cplusplus off

char * fn_801CD08C(s32 arg0);

char * fn_801CD188(s32 arg0);

char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);

char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);

extern void fn_803ABC64();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405F50[20] = {
    0, 0, &fn_8019CFD0, &fn_8019B844,
    &fn_803ABC64, &fn_8019B858, &fn_8019C63C, &fn_8019C650,
    &fn_8019C6E4, &fn_8019C71C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019B7E0, 0, 0,
    &fn_8019D038, &fn_8019A3D0, &fn_8019D040, &fn_8019CB10
};  /* 0x80405F50 size 0x50 */

const char lbl_803C25B8[176] = 
    "[SLG][Main] Initialized.\0"
    "[SLG][Main] Release.\0"
    "s2bm1_1.sdb\0"
    "[Error][SLG][Load] Failed load. size: 0x%08X limit: 0x%08X\0"
    "[SLG][Load] Success load. size: 0x%08X limit: 0x%08X\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0";

void *lbl_8056FF88 = 0;
