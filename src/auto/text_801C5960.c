/* Functions from 0x801C5960 to 0x801C61A4, a part of text_801C1D1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406FD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C5960: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801C5960_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801C5960 { S_Actor_SetPosFrom_801C5960_MEMBERS } S_Actor_SetPosFrom_801C5960;
/* S_Actor_SetRotFrom_801C5960: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801C5960_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801C5960 { S_Actor_SetRotFrom_801C5960_MEMBERS } S_Actor_SetRotFrom_801C5960;
/* S_Body801C4808_801C5960: first parameter of Body801C4808 */
#define S_Body801C4808_801C5960_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct S_Body801C4808_801C5960 { S_Body801C4808_801C5960_MEMBERS } S_Body801C4808_801C5960;

typedef const void *Arg801A64EC;

typedef void Ret801C3E70;

void fn_801C319C(void *);
void fn_801C4808(void *);
void fn_801C2FA8(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern s32 lbl_8056FF68;
 if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,slot*4)=0;
}

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

s32 fn_801BFF68(void *, s32);

s32 fn_8019F8C0(void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801C5960 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801C5960 *actor, const void *src) {
    actor->fEC = M2C_FIELD(src, s32 *, 0);
    actor->fF0 = M2C_FIELD(src, s32 *, 4);
    actor->fF4 = M2C_FIELD(src, s32 *, 8);
    actor->fF8 = M2C_FIELD(src, s32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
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

typedef void VisibilityUpdateReturn;
VisibilityUpdateReturn fn_801C355C();

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8000CD34(s32, s32, s32);

s32 fn_800B4718(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

#pragma cplusplus on

#pragma cplusplus off
s32 fn_8019F1A4(void *arg0, u32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_8019F588(s32 arg0, s32 arg1);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];
extern "C" M2C_UNK fn_801A0730(s32 arg0);

extern "C" void fn_801B3BDC(void*);

extern "C" Ret801C3E70 fn_801C3E70(void *);

#pragma cplusplus off
s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_801BD37C(void *arg0);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus reset

s32 fn_801C0C48(void *arg0);

M2C_UNK fn_800A6B68(void *,s32,s32);

M2C_UNK fn_801C6614(void *);

M2C_UNK fn_801C3858(void *arg0);

#pragma cplusplus on

extern "C" { static inline void Body801C4808(S_Body801C4808_801C5960 *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_801C0C48(void *);
    s32 fn_800B4718(void *);
    s32 fn_801C128C(void *);
    s32 fn_801A64EC(void *, s32);
    s32 fn_801C6614(void *);
    void fn_801C2FA8(void *, s32, s32);
    void fn_801C319C(void *);
    s32 fn_8019F8C0(void *);
    s32 fn_8019F284(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    void *b;
    u32 i;
    s32 * base;
    u32 count;
    s32 k;
    s32 v;
    u32 j;
    s32 height;
    s32 x;
    s32 min;
    s32 * walk;
    void *a;
    s32 total;
    void *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    void *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = (s32 *) ((u8 *) arg0->f48 + 0x354);
    min = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1D4);
    count = M2C_FIELD(arg0->f48, u32 *, 0x4E0);
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *walk);
        offset = M2C_FIELD(obj, s16 *, 0x8A) + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(obj, s32 *, 0x94));
        height = M2C_FIELD(obj, s16 *, 0x84);
        total = fn_801C0C48(obj) + (height + offset);
        cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        t = fn_801A64EC(obj, 3);
        cur = (M2C_FIELD(cfg, s32 *, 0x1D4) - total) - fn_800B4718((void *) t);
        M2C_FIELD(obj, s32 *, 0x98) = cur;
        if (cur < min) min = cur;
    }
    while ((v = M2C_FIELD(lbl_8056FF68, s32 *, 0x10)) <= min) {
        min -= v;
        ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *base);
        M2C_FIELD(obj, s32 *, 0x98) -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x10) -= x;
    a = NULL;
    b = NULL;
    st = fn_8019F8C0((u8 *) arg0 + 0x34);
    if (st == 13) {
        if (M2C_FIELD(arg0->f48, s32 *, 0x4E0) != 0) {
            a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1388, 0);
            b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        }
    } else if (st == 3) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x7530, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 16) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x4E39, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 21) {
        if (M2C_FIELD(arg0->f48, s32 *, 0x4E0) != 0) {
            a = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0->f48, s32 *, 0x354));
        }
    } else if (st == 22) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0xC351, 0);
    } else if (st == 23) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 25) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x2729, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    }
    if (a) M2C_FIELD(a, s32 *, 0x98) = 0;
    if (b) M2C_FIELD(b, s32 *, 0x98) = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        fn_801C2FA8(arg0, M2C_FIELD(a, s32 *, 0x90), 0);
    }
}
}
extern "C" void fn_801C4808(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_801C5960(void *arg0) {
void *fn_80140C68(void*,void*,s32,void*,void*,s32);
M2C_UNK fn_800A6B68(void*,s32,s32); M2C_UNK fn_8037D0E8(void*,s32);

struct {s32 zero;u32 entry[4];s32 id;Vec4Copy pos;u32 rot[4];Vec4Copy scale;s32 flag;s32 unk4C;s32 unk50;} data;
Variant v;
void *self; void *old; s32 enabled; void **list; void *table; void *actor; s32 value; s32 newflags;
void **walk; u32 i,count; void *p,*base;
self=arg0;
old=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(self,u32*,0x9C));
if(!old)return 0;
{
s32 state,saved; s32 hp,mp,a,b; s32 flags,status,team; s32 index; void *info;
state=M2C_FIELD(old,s32*,0x3F8);saved=M2C_FIELD(old,s32*,0x3D4);
hp=M2C_FIELD(old,s16*,0x6E);mp=M2C_FIELD(old,s16*,0x74);a=M2C_FIELD(old,s16*,0x7A);b=M2C_FIELD(old,s16*,0x7C);
flags=M2C_FIELD(old,s32*,0xA4);status=M2C_FIELD(old,s32*,0xAC);team=M2C_FIELD(old,s32*,0x3B4);
fn_801B3BDC(old);
enabled=M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20),s32*,M2C_FIELD(self,s32*,0xA0)*0x17C)!=0;
fn_801A5D48(old,M2C_FIELD(M2C_FIELD(self,void**,0x60),void**,0x3C),enabled,1,1);
p=M2C_FIELD(self,void**,0x60);
if(p){
((Vt10Obj*)p)->v0B();
M2C_FIELD(self,void**,0x60)=0;
}
index=0;count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);list=(void**)((u8*)lbl_8056FFBC+0x228);
walk=list;
for(i=0;i<count;walk++,i++){if(*walk && *walk==old){index=i;break;}}
info=M2C_FIELD(old,void**,0x240);table=M2C_FIELD(lbl_8056FFBC,void**,0x64);
data.entry[0]=M2C_FIELD(info,u32*,4);data.entry[1]=M2C_FIELD(info,u32*,8);data.entry[2]=M2C_FIELD(info,u32*,12);
data.id=M2C_FIELD(self,s32*,0xA0);
data.pos.x=M2C_FIELD(old,f32*,0xBC);data.pos.y=M2C_FIELD(old,f32*,0xC0);data.pos.z=M2C_FIELD(old,f32*,0xC4);data.pos.w=M2C_FIELD(old,f32*,0xC8);
data.rot[0]=M2C_FIELD(old,u32*,0xEC);data.rot[1]=M2C_FIELD(old,u32*,0xF0);data.rot[2]=M2C_FIELD(old,u32*,0xF4);data.rot[3]=M2C_FIELD(old,u32*,0xF8);
data.scale.x=1.0f;data.scale.y=1.0f;data.scale.z=1.0f;data.scale.w=1.0f;data.flag=0;
p=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
((ActorVt*)p)->v49();
p=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
M2C_FIELD(p,u32*,0x54)&=~0x10000;
p=M2C_FIELD(self,void**,0x48);
if(M2C_FIELD(p,void**,4)==((void**)p)[M2C_FIELD(self,s32*,0x9C)+13])M2C_FIELD(p,void**,4)=0;
p=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
if(p){
((Vt10Obj*)p)->v0B();
((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13]=0;
}
base=self;if(self)base=(u8*)self+0x34;
((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13]=fn_80140C68(M2C_FIELD(self,void**,0x78),base,M2C_FIELD(self,s32*,0x9C),table,&data,enabled);
actor=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
if(!actor)return 0;
list[index]=actor;
fn_800A6B68(&v,1,5);
if(v.type==0)value=v.value.i;else if(v.type==1)value=(s32)v.value.f;else value=0;
if(&v.obj!=NULL){p=v.obj;if(p){s32 n=M2C_FIELD(p,s32*,8)-1;M2C_FIELD(p,s32*,8)=n;if(!n)fn_8037D0E8(p,0);}}
if(value==0 && M2C_FIELD(M2C_FIELD(self,void**,0x48),s32*,4)==0){
fn_801C2FA8(self,M2C_FIELD(self,s32*,0x9C),0);
if(state==24 && team!=M2C_FIELD(actor,s32*,0x3B4))fn_801C04AC(actor,team,0);
}
if(fn_801BFF68(actor,1)){
((ActorVt*)actor)->v48();
}
M2C_FIELD(actor,void**,0x240)=info;
M2C_FIELD(actor,s16*,0x6E)=hp;M2C_FIELD(actor,s16*,0x74)=mp;M2C_FIELD(actor,s16*,0x7A)=a;M2C_FIELD(actor,s16*,0x7C)=b;
newflags=(u16)flags|M2C_FIELD(actor,u32*,0xA4);M2C_FIELD(actor,u32*,0xA4)=newflags;M2C_FIELD(actor,u32*,0xAC)=status;
if(state==24){M2C_FIELD(actor,u32*,0xAC)|=0x20;M2C_FIELD(actor,s32*,0x3D4)=saved;}
M2C_FIELD(self,u32*,4)&=~2;
return 1;
}
}
#pragma cplusplus reset

void fn_801C5D58(void) {

}

void fn_801C5D5C(Obj80406FD8 *arg0, s32 arg1) {
    void fn_801C6070(Obj80406FD8 *);
    void fn_801C6048(void);
    void fn_801C5E74(void *);
    void fn_801C5EE0(void);
    void fn_801C604C(void);
    void fn_801C5EE4(Obj80406FD8 *);
    void fn_801C5FF8(void);
    void fn_801C6014(Obj80406FD8 *);
    void fn_801C602C(Obj80406FD8 *);
    void fn_801C6050(void *);
    void fn_801C6060(void *);
    void *p;

    switch (arg1) {
    case 1:
        fn_801C6070(arg0);
        break;
    case 6:
        fn_801C5E74(arg0);
        break;
    case 7:
        fn_801C5EE0();
        break;
    case 3:
        fn_801C6048();
        break;
    case 0xC:
        fn_801C5EE4(arg0);
        break;
    case 0xD:
        fn_801C5FF8();
        break;
    case 0xE:
        fn_801C6014(arg0);
        break;
    case 0xF:
        fn_801C602C(arg0);
        break;
    case 8:
        fn_801C604C();
        break;
    case 0x10:
        fn_801C6050(arg0);
        break;
    case 0x11:
        fn_801C6060(arg0);
        break;
    case 0x53:
    case 0x72:
        p = arg0->f54;
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
        break;
    case 0x57:
        p = arg0->f78;
        M2C_FIELD(p, u32 *, 0x18) |= 0x0ED00000;
        break;
    case 0x5B:
        p = arg0->f78;
        M2C_FIELD(p, u32 *, 0x18) &= 0xF12FFFFF;
        break;
    }
}

void fn_801C5E74(void *arg0);

void fn_801C5E74(void *arg0) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FFBC;
    s32 value;

    fn_8019F588(M2C_FIELD(arg0, s32 *, 0x48), -M2C_FIELD(lbl_8056FF68, s32 *, 0x10));
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x14)++;
    }
    value = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1D8);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x10) = value;
    }
}

void fn_801C5EE0(void);

void fn_801C5EE0(void) {

}

#pragma global_optimizer off
void fn_801C5EE4(Obj80406FD8 *arg0);

void fn_801C5EE4(Obj80406FD8 *arg0) {
s32 fn_801CC084(s32);
extern void *lbl_8056FFBC;
extern void *lbl_80570010;
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
s32 id;
void *p;
M2C_FIELD(lbl_8056FFBC,s32 *,0x2FC0)=0;
M2C_FIELD(lbl_8056FFBC,s32 *,0x2FC4)=0;
if(lbl_80570010) M2C_FIELD(lbl_80570010,u32 *,0x58)|=2;
id=M2C_FIELD(M2C_FIELD(arg0->f48,void **,4),s32 *,0x94);
if(!fn_801CC084(id) && !lbl_8056FF6C) ((s32 *)lbl_8056FF68)[id*16+2]=0;
if(M2C_FIELD(lbl_8056FF68,s32 *,0x284)) {
p=fn_8019F2E8((u8 *)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32 *,0x284),0);
if(!p || !fn_801BD37C(p)) {
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x284)=0;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x288)=0;
}
}
M2C_FIELD(arg0->f54,u32 *,0x18)|=0x0EF08000;
}
void fn_801C5FF8(void);

void fn_801C5FF8(void) {
#pragma global_optimizer reset
    extern void *lbl_80570010;
    if ((void *) lbl_80570010 != NULL) {
        M2C_FIELD(lbl_80570010, s32 *, 0x58) = (s32) (M2C_FIELD(lbl_80570010, s32 *, 0x58) & 0xFFFFFFFD);
    }
}

void fn_801C6014(Obj80406FD8 *arg0);

void fn_801C6014(Obj80406FD8 *arg0) {
    arg0->f68 = 0;
    arg0->f70 = 0;
    M2C_FIELD(arg0->f48, s32 *, 8) = 0;
}

void fn_801C602C(Obj80406FD8 *arg0);

void fn_801C602C(Obj80406FD8 *arg0) {
    void *temp_r4;

    temp_r4 = arg0->f54;
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x18) & 0xF10F7FFF);
}

void fn_801C6048(void);

void fn_801C6048(void) {
    Ret801C3E70 fn_801C3E70();
    fn_801C3E70();
}

void fn_801C604C(void);

void fn_801C604C(void) {
    Ret801C3E70 fn_801C3E70();

    fn_801C3E70();
}

void fn_801C6050(void *arg0);

void fn_801C6050(void *arg0) {
    VisibilityUpdateReturn fn_801C355C();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
    fn_801C355C();
}

void fn_801C6060(void *arg0);

void fn_801C6060(void *arg0) {
    M2C_UNK fn_801C3858();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFFE);
    fn_801C3858();
}

#pragma opt_common_subs off
void fn_801C6070(Obj80406FD8 *arg0);

void fn_801C6070(Obj80406FD8 *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_801A0730(s32);
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    void *temp_r4;
    void *mgr;

    mgr = lbl_8056FF88;
    if ((mgr != NULL ? M2C_FIELD(mgr, void **, 0x9C) : NULL) != NULL) {
        fn_801A0730(M2C_FIELD(mgr != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x4C));
    }
    if (arg0->f70 != 0) {
        temp_r4 = arg0->f48;
        if (M2C_FIELD(temp_r4, s32 *, 4) != 0 && M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) == 5
            && (M2C_FIELD(temp_r4, s32 *, 0x2F5C) != 0 || M2C_FIELD(temp_r4, s32 *, 0x2F60) != 0)) {
            fn_8000CD34(0x1B, 0, 0);
        }
    }
}

M2C_UNK fn_801C612C(s32 arg0, s32 arg1) {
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

void fn_801C6194(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C612C(s32, s32);
    fn_801C612C(arg0 - 0x34, arg1);
}

void fn_801C619C(s32 arg0, s32 arg1) {
    void fn_801C5D5C(Obj80406FD8 *, s32);
    fn_801C5D5C((void *) (arg0 - 0x34), arg1);
}

