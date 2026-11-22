/* Functions from 0x801AC8C0 to 0x801AE04C, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

#define SWCALL_801C9A28 fn_801C9A28

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 fn_8019F284(void *, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

void *fn_8001787C(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

s32 *fn_801C116C(void *);

s32 fn_80188764(void);

void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

s32 fn_801BDD0C();

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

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

extern "C" void fn_801ACBC8(void *);
extern "C" void fn_801ACBDC(void *);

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

s32 fn_801887C4(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" void fn_8019A3D0(void *arg0, s32 arg1);

extern "C" const char lbl_803C2BB0[];

extern "C" M2C_UNK fn_80174E6C(void *, s32);

extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" void fn_801A47CC(void *);

extern "C" s32 fn_801BD9DC(void *, u8 *);

#include "ActorSpawnVt.h"

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus off
s32 fn_801A789C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A78F0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A7A0C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" s32 fn_801A7C78(void *arg0);

#pragma cplusplus off
s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3);

extern "C" s32 fn_801A82DC(void *arg0);

extern "C" s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2);

extern "C" f32 fn_803A1194(struct Quat *);

extern "C" s32 fn_801A8578(void *arg0);

#pragma cplusplus off
s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_801A8D50(void *arg0);

s32 fn_801A8DE0(void *arg0, s32 arg1);

void * fn_801A8EBC(s32 selfArg);

s32 fn_801AB1EC(void *arg0, void *arg1);

void fn_801AB3E8(s32 arg0);

void fn_801AB468(void *arg0);

void fn_801AB478(s32 self);

M2C_UNK fn_801AB808(void *arg0);

M2C_UNK fn_801AB88C(void *arg0, s32 arg1);

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);

#pragma push
#pragma cplusplus on
#include "Actor801A3E10.h"
extern "C" void fn_801CAC58(void *);

struct Param801AC8C0 { u8 pad[0x54]; f32 unk54; };
struct Actor801AC8C0 : Actor801A3E10 {
    s32 unk4CC;
    f32 unk4D0;
    s32 unk4D4;
    s32 unk4D8;
    s32 unk4DC;
    s32 unk4E0;
    f32 unk4E4;
    Actor801AC8C0(s32 arg1, s32 arg2, u32 arg3, const Param801AC8C0 *arg4);
    virtual void v00();
};
/* fn_801AC8C0 (ldscript.tpl alias) */
Actor801AC8C0::Actor801AC8C0(s32 arg1, s32 arg2, u32 arg3, const Param801AC8C0 *arg4)
    : Actor801A3E10(arg1, arg2, arg3, (void *)arg4), unk4CC(0), unk4D0(0.0f), unk4D4(0), unk4D8(0), unk4DC(0), unk4E0(0),
      unk4E4(arg4->unk54) {
    /* SyncFromSrcAC8C0 with this->unk240 re-read instead of held in a local (register order) */
    M2C_FIELD(this, f32 *, 0xBC) = M2C_FIELD(unk240, f32 *, 0x18);
    M2C_FIELD(this, f32 *, 0xC0) = M2C_FIELD(unk240, f32 *, 0x1C);
    M2C_FIELD(this, f32 *, 0xC4) = M2C_FIELD(unk240, f32 *, 0x20);
    M2C_FIELD(this, f32 *, 0xC8) = M2C_FIELD(unk240, f32 *, 0x24);
    M2C_FIELD(this, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(this, s32 *, 0xB0) |= 0x40;
    M2C_FIELD(this, s32 *, 0xEC) = M2C_FIELD(unk240, s32 *, 0x28);
    M2C_FIELD(this, s32 *, 0xF0) = M2C_FIELD(unk240, s32 *, 0x2C);
    M2C_FIELD(this, s32 *, 0xF4) = M2C_FIELD(unk240, s32 *, 0x30);
    M2C_FIELD(this, s32 *, 0xF8) = M2C_FIELD(unk240, s32 *, 0x34);
    M2C_FIELD(this, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(this, s32 *, 0xB0) |= 0x40;
    fn_801CAC58(this);
    fn_801C8D28(this);
    fn_801CBE8C(this);
}
#pragma pop

M2C_UNK fn_801AC9B4(void *arg0, s32 arg1) {
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    Ret801BC2B8 fn_801BC2B8(void *, s32);
    void *src;

    if (arg1 == 0xB) {
        src = M2C_FIELD(arg0, void **, 0x240);
        M2C_FIELD(arg0, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0x1C);
        M2C_FIELD(arg0, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0x20);
        M2C_FIELD(arg0, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
        M2C_FIELD(arg0, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0x34);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
        fn_801CAC58(arg0);
        fn_801C8D28(arg0);
        fn_801CBE8C(arg0);
    } else {
        fn_801BC2B8(arg0, arg1);
    }
}

#pragma cplusplus on
extern "C" void fn_801ACA64(ActorVt *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x4CC)) {
    case 0:
        fn_801ACBC8(arg0);
        break;
    case 1:
        fn_801ACBDC(arg0);
        break;
    }
    fn_801C8D28(arg0);
    arg0->v42();
}
#pragma cplusplus reset

void fn_801ACACC(void *arg0) {
    void fn_801ACE48(void *);
    extern void *lbl_8056FFC8;
    f32 v;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x4CC) == 1) {
        fn_801ACE48(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x4D0) = M2C_FIELD(arg0, f32 *, 0x4D0) + v;
}

void fn_801ACB40(void) {

}

void fn_801ACB44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
}

s32 fn_801ACB50(void *arg0,void *arg1) {
 s32 fn_801C0458(void*,void*);
 if(M2C_FIELD(arg0,u32*,0x454)!=M2C_FIELD(arg1,u32*,0x454)) return 0;
 if(fn_801C0458(arg0,arg1)==0) return 0;
 if((M2C_FIELD(arg1,u32*,0x54)&0x2000)==0) {return 0;} else {s32 result=(M2C_FIELD(arg1,u32*,0xAC)&0x901)==0;return result;}
}

void fn_801ACBC8(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4D0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 1;
}

#pragma push
#pragma opt_common_subs off

void fn_801ACBDC(void *arg0) {
 s32 fn_801887C4(void);
 void fn_801ACEB4(void *, void *);
 M2C_UNK fn_801CAD48();
 s32 fn_801C113C(void *);
 f32 fn_800B4758(s32);
 s32 fn_801C9A28(void *, void *, void *);
 void fn_801C92AC(void *, void *);
 s32 fn_8039E0C4(f32, f32);
 f32 fn_803A1194(struct Quat *);
 extern void *lbl_8056FFBC;
 struct V4 pos;
 struct V4 dir;
 struct V4 t;
 struct V4 u;
 s32 flag;
 s32 check;
 if (fn_801887C4() == 0) {
  M2C_FIELD(arg0,s32 *,0x4D8) = 1;
  return;
 }
 fn_801ACEB4(arg0, &dir);
 if (M2C_FIELD(arg0,s32 *,0x4E0) == 0) {
  f32 s = M2C_FIELD(arg0,f32 *,0x4E4);
  dir.x *= s;
  dir.y *= s;
  dir.z *= s;
 }
 t = V4_Add((struct V4 *)((u8 *)arg0 + 0xBC), &dir);
 pos.x = t.x; pos.y = t.y; pos.z = t.z; pos.w = t.w;
 fn_801CAD48((s32)arg0, (s32)&pos, (s32)arg0 + 0x444, (s32)arg0 + 0x434, (s32)arg0 + 0x404);
 check = fn_801C113C(arg0) == 0;
 if (check) {
  flag = 0;
  if (M2C_FIELD(lbl_8056FFBC,f32 *,0x30A4) >= fn_800B4758(M2C_FIELD(arg0,s32 *,0x238) + 0x7D4)
      && SWCALL_801C9A28(arg0, &pos, &dir)) {
   void *g = lbl_8056FFBC;
   flag = 1;
   M2C_FIELD(arg0,f32 *,0xBC) = M2C_FIELD(g,f32 *,0x74);
   M2C_FIELD(arg0,f32 *,0xC0) = M2C_FIELD(g,f32 *,0x78);
   M2C_FIELD(arg0,f32 *,0xC4) = M2C_FIELD(g,f32 *,0x7C);
   M2C_FIELD(arg0,f32 *,0xC8) = M2C_FIELD(g,f32 *,0x80);
   M2C_FIELD(arg0,u32 *,0xA4) |= 0x02000000;
   M2C_FIELD(arg0,u32 *,0xB0) |= 0x40;
   M2C_FIELD(arg0,s32 *,0x4DC) = flag;
  }
  if (flag == 0) {
   f32 dz = pos.z - M2C_FIELD(arg0,f32 *,0xC4);
   f32 dx = pos.x - M2C_FIELD(arg0,f32 *,0xBC);
   M2C_FIELD(arg0,f32 *,0x3C0) = 0.0f;
   M2C_FIELD(arg0,f32 *,0x3BC) = dx;
   M2C_FIELD(arg0,f32 *,0x3C4) = dz;
   M2C_FIELD(arg0,f32 *,0x3C8) = 1.0f;
   fn_801C92AC(arg0, (u8 *)arg0 + 0x3BC);
   M2C_FIELD(arg0,s32 *,0xF0) = fn_8039E0C4(M2C_FIELD(arg0,f32 *,0x3BC), M2C_FIELD(arg0,f32 *,0x3C4));
   M2C_FIELD(arg0,u32 *,0xA4) |= 0x02000000;
   M2C_FIELD(arg0,u32 *,0xB0) |= 0x40;
  }
 } else {
  u = V4_Sub(&pos, (u8 *)arg0 + 0xBC);
  M2C_FIELD(arg0,f32 *,0x3BC) = u.x;
  M2C_FIELD(arg0,f32 *,0x3C0) = u.y;
  M2C_FIELD(arg0,f32 *,0x3C4) = u.z;
  M2C_FIELD(arg0,f32 *,0x3C8) = u.w;
  fn_801C92AC(arg0, (u8 *)arg0 + 0x3BC);
 }
 if (fn_803A1194((struct Quat *)((u8 *)arg0 + 0x3BC)) > 0.001f) {
  M2C_FIELD(arg0,s32 *,0x4E0) = 1;
 }
}
#pragma pop
void fn_801ACE48(void *arg0);

void fn_801ACE48(void *arg0) {
    f32 fn_800B4758(s32);
    s32 fn_801ACF80(void *);

    if (M2C_FIELD(arg0, s32 *, 0x4D8) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4D0) < fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7C4)) {
        return;
    }
    if (fn_801ACF80(arg0) != 0) {
        M2C_FIELD(arg0, f32 *, 0x4D0) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    }
}

void fn_801ACEB4(void *arg0, void *arg1);

void fn_801ACEB4(void *arg0, void *arg1) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    struct V4 sp18;
    struct V4 sp8;
    struct Quat *src;
    f32 scale;
    f32 value;

    src = (struct Quat *) ((u8 *) lbl_8056FFBC + 0x30AC);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        scale = 0.0f;
    } else {
        scale = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    value = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7BC);
    value *= scale;
    fn_803A12B0((struct Quat *) &sp8, src, value);
    sp18 = sp8;
    M2C_FIELD(arg1, f32 *, 0) = sp18.x;
    M2C_FIELD(arg1, f32 *, 4) = sp18.y;
    M2C_FIELD(arg1, f32 *, 8) = sp18.z;
    M2C_FIELD(arg1, f32 *, 0xC) = sp18.w;
}

#pragma push
#pragma opt_common_subs off
s32 fn_801ACF80(void *arg0);

s32 fn_801ACF80(void *arg0) {
 s32 fn_801C113C(void *);
 f32 fn_800B4758(s32);
 f32 fn_801C3C78(void *, s32, void *, void *, void *, void *, s32, s32);
 extern void *lbl_8056FF88;
 f32 a[4], b[4];
 f32 limit, best, value;
 void *manager;
 s32 offset;
 u32 i;
 void *item;
 void *list;
 limit=fn_800B4758(M2C_FIELD(arg0,s32 *,0x238)+0x7B4);
 M2C_FIELD(arg0,void **,0x4D4)=0;
 i=0; best=10000000.0f; offset=0;
 for (; i<M2C_FIELD((list=M2C_FIELD(arg0,void **,0x8C)),u32 *,0xCE4); offset+=4,i++) {
 item=**(void ***)((u8 *)list+offset+0xCE8);
 manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void **,0x88):0;
 value=fn_801C3C78(manager,fn_801C113C(arg0),arg0,item,a,b,0,0);
 if (Actor_IsZero(arg0)) value-=M2C_FIELD(item,f32 *,0x298);
 if (limit<value) continue;
 if (Actor_IsOne(arg0)) {
 manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void **,0x88):0;
 value=fn_801C3C78(manager,0,arg0,item,a,b,0,0);
 }
 if (!(best<=value)) { best=value; M2C_FIELD(arg0,void **,0x4D4)=item; }
 }
 return M2C_FIELD(arg0,void **,0x4D4)!=0;
}
#pragma pop

extern void fn_800F02E4();
extern void fn_800F02EC();
extern void fn_800F02F4();
extern void fn_800F0310();
extern void fn_800F0478();
extern void fn_800F054C();
extern void fn_800F0554();
extern void fn_800F055C();
void fn_801AD310(void *arg0);
void fn_801AD3F0(void *arg0, s32 arg1);
void fn_801ADA10(void *arg0);
void fn_801ADCD4(void);
M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1);
void fn_801ADFA8(void);
void fn_801ADFAC(void);
void fn_801ADFB0(void);
M2C_UNK fn_801ADFB4(void *arg0, s32 arg1);
void fn_801AE02C(s32 arg0, s32 arg1);
void fn_801AE034(s32 arg0, s32 arg1);
void fn_801AE03C(s32 arg0, s32 arg1);
void fn_801AE044(s32 arg0, s32 arg1);
void fn_801B2B30(void *arg0);
void fn_801B7410(void *arg0);
s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);
void fn_801BC388(void *arg0, s32 arg1);
s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801BE0F0(void *arg0, s32 arg1);
void fn_801BF250(void *arg0);
void fn_801BFB38(void *arg0);
void fn_801BFFF8(void *arg0);
void fn_801C01AC(void *arg0);
void fn_801C0258(void *arg0);
s32 fn_801C03C4(void *arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_804067B8[20] = {
    0, 0, &fn_801ADF3C, &fn_801AB468,
    &fn_803ABC64, &fn_801ADA10, &fn_803ABC6C, &fn_801ADCD4,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801AD310, 0, 0,
    &fn_801AE03C, &fn_8019A3D0, &fn_801AE044, &fn_801AD3F0
};  /* 0x804067B8 size 0x50 */
void *lbl_80406808[58] = {
    0, 0, &fn_801ADFB4, &fn_801ACA64,
    &fn_801ADFB0, &fn_801ACACC, &fn_801ADFAC, &fn_801ADFA8,
    &fn_801ACB40, &fn_803ABC78, &fn_801ACB44, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_801AE02C, &fn_800F0478, &fn_801AE034, &fn_801AC9B4,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801ACB50, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x80406808 size 0xE8 */

void *fn_801AD110(u8 *arg0) {
    M2C_UNK fn_801AB1EC();
    void *fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    
    extern void *lbl_8056FFE8;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void *entry;
    void *p;
    s32 lookup;
    u32 k;
    s32 count;

    fn_801AB1EC();
    M2C_FIELD(arg0, void **, 0x10) = lbl_804067B8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804067B8 + 14;
    lbl_8056FFE8 = arg0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    fn_8037EEDC(arg0 + 0xE8, 0, 0x58);
    {
        void *list;
        u32 off;
        u32 i;
        list = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        M2C_FIELD(arg0, s32 *, 0xEC) = -1;
        M2C_FIELD(arg0, s32 *, 0xF0) = -1;
        M2C_FIELD(arg0, s32 *, 0xF4) = -1;
        for (i = 0, off = 0; i < M2C_FIELD(list, u32 *, 0x3C); off += 4, i++) {
            if (M2C_FIELD(list, void **, 0x38) == NULL || i >= M2C_FIELD(list, u32 *, 0x3C)) {
                entry = NULL;
            } else {
                entry = M2C_FIELD(M2C_FIELD(list, void **, 0x38), void **, off);
            }
            if (M2C_FIELD(entry, s32 *, 0x1C) == 0x186A0) {
                M2C_FIELD(arg0, s32 *, 0xF0) = i;
            } else if (M2C_FIELD(entry, s32 *, 0x1C) == 0x186A1) {
                M2C_FIELD(arg0, s32 *, 0xF4) = i;
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0x100) = M2C_FIELD(arg0, f32 *, 0x5C);
    M2C_FIELD(arg0, f32 *, 0x104) = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0x108) = M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0x10C) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x120) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x124) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x128) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x12C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x13C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    {
        s32 index;
        void *table;
        s32 offset;
        lookup = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
        table = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        for (index = 0, offset = 0; index < M2C_FIELD(table, u32 *, 0xB7C); offset += 16, index++) {
            p = M2C_FIELD(table, void **, 0xB80);
            if (lookup == M2C_FIELD(p, s32 *, offset)) { entry = (u8 *)p + index * 16; goto found; }
        }
        entry = 0;
    found:
        ;
    }
    count = entry != NULL ? M2C_FIELD(entry, s32 *, 4) : 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = count;
    if (count != 0) {
        M2C_FIELD(arg0, void **, 0x148) = fn_8000D7B8(count * 4);
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0x14C); k++) {
            M2C_FIELD(arg0, void ***, 0x148)[k] = fn_8000D760(0x24);
            fn_8037EEDC(M2C_FIELD(arg0, void ***, 0x148)[k], 0, 0x24);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801AD310(void *arg0) {
    extern void *lbl_8056FFE8;
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(void *);
    s32 zero;
    u32 i;
    ActorVt *obj;

    if (M2C_FIELD(arg0, void ***, 0x148) != NULL) {
        zero = 0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14C); i++) {
            if (M2C_FIELD(arg0, void ***, 0x148)[i] != NULL) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x148)[i]);
                M2C_FIELD(arg0, s32 **, 0x148)[i] = zero;
            }
        }
        if (M2C_FIELD(arg0, void **, 0x148) != NULL) {
            fn_8000D82C(M2C_FIELD(arg0, void **, 0x148));
            M2C_FIELD(arg0, void **, 0x148) = NULL;
        }
        M2C_FIELD(arg0, u32 *, 0x14C) = 0;
    }
    obj = M2C_FIELD(arg0, ActorVt **, 0x140);
    if (obj != NULL) {
        obj->v11();
        M2C_FIELD(arg0, void **, 0x140) = NULL;
    }
    lbl_8056FFE8 = NULL;
    fn_801AB3E8((s32) arg0);
}

typedef struct StageEntryB_801AD3F0 { s32 key; u32 count; u32 *list; s32 pad; } StageEntryB_801AD3F0;
static inline u8 *FindStageEntryB_801AD3F0(void *t, u32 count, s32 key) {
    u32 i;
    for (i = 0; i < count; i++) {
        if (M2C_FIELD(t, StageEntryB_801AD3F0 **, 0xB80)[i].key == key) return (u8 *)&M2C_FIELD(t, StageEntryB_801AD3F0 **, 0xB80)[i];
    }
    return 0;
}
static inline u32 StageEntryCountB_801AD3F0(void *t, u32 count, s32 innerKey) {
    u8 *e = FindStageEntryB_801AD3F0(t, count, innerKey);
    return e ? M2C_FIELD(e, u32 *, 4) : 0;
}
static inline u32 *StageEntryListB_801AD3F0(void *t, u32 count, s32 innerKey) {
    u8 *e = FindStageEntryB_801AD3F0(t, count, innerKey);
    return e ? M2C_FIELD(e, u32 **, 8) : 0;
}
static inline s32 StageListIndexOf_801AD3F0(u32 *list, u32 n, u32 key) {
    s32 i;
    for (i = 0; i < n; list++, i++) if (key == *list) return i;

    return -1;
}
#pragma opt_common_subs off
extern "C" void fn_801AD3F0(void *arg0, s32 arg1) {
    typedef struct { f32 x, y, z, w; } V4b;
    M2C_UNK fn_801AB88C(void *, s32);
    s32 fn_8019F284(void *, s32);
    s32 *fn_801C116C(void *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    void fn_801ADDAC(void *);
    f32 fn_800B4758(s32);
    extern void *lbl_8056FFBC;
    void *p;
    fn_801AB88C(arg0, arg1);
    switch (arg1) {
    case 0x77: {
        s32 *mode;
        p = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
        M2C_FIELD(arg0, s32 *, 0x150) = 0;
        mode = fn_801C116C(p);
        switch (*mode) {
        case 0: {
            f32 z, t, x, y;
            fn_801C8D28(p);
            z = 0.5f * (M2C_FIELD(p, f32 *, 0x280) + M2C_FIELD(p, f32 *, 0x290));
            t = M2C_FIELD(p, f32 *, 0x27C);
            t = t > M2C_FIELD(p, f32 *, 0x28C) ? t : M2C_FIELD(p, f32 *, 0x28C);
            y = M2C_FIELD(p, f32 *, 0x298) + t;
            x = 0.5f * (M2C_FIELD(p, f32 *, 0x278) + M2C_FIELD(p, f32 *, 0x288));
            M2C_FIELD(arg0, f32 *, 0x108) = z;
            M2C_FIELD(arg0, f32 *, 0x104) = y;
            M2C_FIELD(arg0, f32 *, 0x100) = x;
            M2C_FIELD(arg0, f32 *, 0x10C) = 1.0f;
            break;
        }
        case 1:
            M2C_FIELD(arg0, V4b *, 0x100) = M2C_FIELD(arg0, V4b *, 0x4C);
            break;
        case 2: {
            struct V4 d;
            struct Quat b;
            struct Quat a;
            struct V4 c;
            fn_803A12B0(&a, (struct Quat *)((u8 *)p + 0x434), -M2C_FIELD(mode, f32 *, 0x6C));
            b = a;
            c = fn_803A11D0((struct V4 *)((u8 *)p + 0x444), (s32)&b);
            d = c;
            M2C_FIELD(arg0, f32 *, 0x100) = d.x;
            M2C_FIELD(arg0, f32 *, 0x104) = d.y;
            M2C_FIELD(arg0, f32 *, 0x108) = d.z;
            M2C_FIELD(arg0, f32 *, 0x10C) = d.w;
            break;
        }
        }
        M2C_FIELD(arg0, f32 *, 0x13C) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x118) = 0;
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
        switch (M2C_FIELD(p, s32 *, 0x94)) {
        case 0x7D1:
            if (M2C_FIELD(arg0, f32 *, 0x108) >= 0.0f) M2C_FIELD(arg0, f32 *, 0x108) = -M2C_FIELD(arg0, f32 *, 0x108);
            break;
        case 0x4E59:
            M2C_FIELD(arg0, f32 *, 0x13C) = 3.0f;
            break;
        }
        fn_801ADDAC(arg0);
        break;
    }
    case 0x78:
    case 0x79: {
        ActorVt *obj = M2C_FIELD(arg0, ActorVt **, 0x140);
        u8 *entry;
        void *sys;
        void *data;
        void *res;
        void **tbl;
        u32 idx;
        s32 v;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x140) = NULL;
        }
        sys = lbl_8056FFBC;
        data = M2C_FIELD(sys, void **, 0x50);
        if (data) entry = M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C; else entry = 0;
        res = M2C_FIELD(sys, void **, 0x64);
        idx = ((u32 *)((u8 *)arg0 + 0xF0))[M2C_FIELD(entry, s32 *, 0) != 0];
        tbl = M2C_FIELD(res, void ***, 0x38);
        if (tbl == NULL || idx >= M2C_FIELD(res, u32 *, 0x3C)) v = 0; else v = (s32)tbl[idx];
        M2C_FIELD(arg0, f32 *, 0x144) = fn_800B4758(v + 0x7CC);
        break;
    }
    case 0xA: {
        void *sys, *tbl;
        s32 stage, idx1, idx2;
        u32 n1, n2;
        s32 ctx;
        if (M2C_FIELD(arg0, void **, 0x140) == NULL) break;
        sys = lbl_8056FFBC;
        ctx = lbl_8056FF68;
        tbl = M2C_FIELD(sys, void **, 0x50);
        stage = M2C_FIELD(ctx, s32 *, 0xC);
        n1 = M2C_FIELD(tbl, u32 *, 0xB7C);
        idx1 = StageListIndexOf_801AD3F0(StageEntryListB_801AD3F0(tbl, n1, stage), StageEntryCountB_801AD3F0(tbl, n1, stage), M2C_FIELD(sys, u32 *, 0x14));
        n2 = M2C_FIELD(tbl, u32 *, 0xB7C);
        idx2 = StageListIndexOf_801AD3F0(StageEntryListB_801AD3F0(tbl, n2, stage), StageEntryCountB_801AD3F0(tbl, n2, stage), M2C_FIELD(ctx, u32 *, 8));
        if (idx1 >= 0 && (u32)idx1 < M2C_FIELD(arg0, u32 *, 0x14C)) {
            s32 *rec = M2C_FIELD(arg0, s32 ***, 0x148)[idx1];
            void *cam;
            rec[0] = 1;
            cam = M2C_FIELD(arg0, void **, 0x140);
            *(V4b *)(rec + 1) = M2C_FIELD(cam, V4b *, 0xBC);
            cam = M2C_FIELD(arg0, void **, 0x140);
            rec[5] = M2C_FIELD(cam, s32 *, 0xEC);
            rec[6] = M2C_FIELD(cam, s32 *, 0xF0);
            rec[7] = M2C_FIELD(cam, s32 *, 0xF4);
            rec[8] = M2C_FIELD(cam, s32 *, 0xF8);
        }
        if (idx2 >= 0 && (u32)idx2 < M2C_FIELD(arg0, u32 *, 0x14C)) {
            s32 *rec = M2C_FIELD(arg0, s32 ***, 0x148)[idx2];
            if (rec[0] != 0) {
                M2C_FIELD(arg0, V4b *, 0x100) = *(V4b *)(rec + 1);
                M2C_FIELD(arg0, s32 *, 0x110) = rec[5];
                M2C_FIELD(arg0, s32 *, 0x114) = rec[6];
                M2C_FIELD(arg0, s32 *, 0x118) = rec[7];
                M2C_FIELD(arg0, s32 *, 0x11C) = rec[8];
            } else {
                u8 *entry;
                void *data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
                if (data) entry = M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C; else entry = 0;
                M2C_FIELD(arg0, V4b *, 0x100) = M2C_FIELD(entry, V4b *, 0x16C);
                M2C_FIELD(arg0, s32 *, 0x118) = 0;
                M2C_FIELD(arg0, s32 *, 0x114) = 0;
                M2C_FIELD(arg0, s32 *, 0x110) = 0;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x13C) = 1.0f;
        fn_801ADDAC(arg0);
        if (M2C_FIELD(arg0, void **, 0x140)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), u32 *, 0x18) |= 0x0EF08000;
        break;
    }
    case 0xB:
        if (M2C_FIELD(arg0, void **, 0x140)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), u32 *, 0x18) &= 0xF10F7FFF;
        break;
    }
}
#pragma opt_common_subs reset

extern "C" void fn_801ADA10(void *arg0) {
    s32 fn_80188764(void);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_803C4918[4];
    void *src;
    void *obj;
    void *found;
    Vt10Obj *p;
    s32 active;
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 m;
    f32 dec;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x08000000)) {
        return;
    }
    src = M2C_FIELD(arg0, void **, 0x140);
    if (src != NULL) {
        obj = NULL;
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(src, f32 *, 0xBC);
        M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(src, f32 *, 0xC0);
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(src, f32 *, 0xC4);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(src, f32 *, 0xC8);
        found = M2C_FIELD(src, void **, 0x4D4);
        if (found != NULL) {
            M2C_FIELD(arg0, s32 *, 0x150) = 1;
            obj = found;
        } else {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
            }
            if (active != 0) {
                obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
                M2C_FIELD(arg0, s32 *, 0x150) = 2;
            } else {
                if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                    active = 0;
                } else {
                    active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0xC) != 0;
                }
                if (active != 0) {
                    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
                    M2C_FIELD(arg0, s32 *, 0x150) = 3;
                }
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), s32 *, 0x4DC) != 0) {
            M2C_FIELD(arg0, u32 *, 0xD4) |= 4;
        }
        if (obj != NULL) {
            if (obj != NULL) {
                M2C_FIELD(arg0, s32 *, 0xD8) = M2C_FIELD(obj, s32 *, 0x90);
            }
            p = M2C_FIELD(arg0, Vt10Obj **, 0x140);
            if (p != NULL) {
                p->v0B();
                M2C_FIELD(arg0, void **, 0x140) = NULL;
            }
        }
    } else {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
        if (Actor_IsZero(obj)) {
            if (M2C_FIELD(obj, u32 *, 0xAC) & 0x800) {
                M2C_FIELD(arg0, f32 *, 0x5C) = lbl_803C4918[0];
                M2C_FIELD(arg0, f32 *, 0x60) = lbl_803C4918[1];
                M2C_FIELD(arg0, f32 *, 0x64) = lbl_803C4918[2];
                M2C_FIELD(arg0, f32 *, 0x68) = lbl_803C4918[3];
            } else {
                fn_801C8D28(obj);
                z = 0.5f * (M2C_FIELD(obj, f32 *, 0x280) + M2C_FIELD(obj, f32 *, 0x290));
                m = M2C_FIELD(obj, f32 *, 0x27C);
                t = m > M2C_FIELD(obj, f32 *, 0x28C) ? m : M2C_FIELD(obj, f32 *, 0x28C);
                y = M2C_FIELD(obj, f32 *, 0x298) + t;
                x = 0.5f * (M2C_FIELD(obj, f32 *, 0x278) + M2C_FIELD(obj, f32 *, 0x288));
                M2C_FIELD(arg0, f32 *, 0x64) = z;
                M2C_FIELD(arg0, f32 *, 0x60) = y;
                M2C_FIELD(arg0, f32 *, 0x5C) = x;
                M2C_FIELD(arg0, f32 *, 0x68) = 1.0f;
            }
        } else {
            fn_801AC474(arg0, (struct V4 *) ((u8 *) arg0 + 0x5C), obj);
        }
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        dec = 0.0f;
    } else {
        dec = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x144) -= dec;
    M2C_FIELD(arg0, f32 *, 0x144) = M2C_FIELD(arg0, f32 *, 0x144) > -1.0f ? M2C_FIELD(arg0, f32 *, 0x144) : -1.0f;
    fn_801AB478((s32) arg0);
}

#pragma cplusplus reset

void fn_801ADCD4(void) {
    M2C_UNK fn_801AB808();
    fn_801AB808();
}

s32 fn_801ADCD8(void *arg0) {
    f32 fn_800B4758(s32);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    f32 limit;
    s32 *entry;
    void *temp;
    void *table;
    u32 index;
    s32 obj;

    if (M2C_FIELD(arg0, f32 *, 0x144) > 0.0f) {
        return 0;
    }
    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    limit = M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4);
    entry = temp != NULL ? (s32 *) (M2C_FIELD(temp, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    table = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
    index = M2C_FIELD((u8 *) arg0 + (*entry != 0) * 4, u32 *, 0xF0);
    if (M2C_FIELD(table, s32 **, 0x38) == NULL || index >= M2C_FIELD(table, u32 *, 0x3C)) {
        obj = 0;
    } else {
        obj = M2C_FIELD(table, s32 **, 0x38)[index];
    }
    if (limit < fn_800B4758(obj + 0x7AC)) {
        return 0;
    }
    return 1;
}

#pragma cplusplus on

extern "C" void *fn_801AC8C0(void *, void *, void *, u32, void *);
extern "C" void fn_801ADDAC(void *arg0) {
extern s32 lbl_8056FF68;
extern void *lbl_8056FFBC;
extern char lbl_803C33B8[];
s32 index = M2C_FIELD(lbl_8056FF68,s32*,8);
M2C_FIELD(arg0,s32*,0xFC)=index;
void *table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
s32 *entry;
if(table) entry=(s32*)((u8*)M2C_FIELD(table,void**,0x20)+index*0x17C); else entry=0;
s32 type=entry ? *entry : 0;
void *slot=(u8*)arg0+type*4;
if(M2C_FIELD(slot,s32*,0xF0)<0) { fn_8000ED4C(lbl_803C33B8); M2C_FIELD(slot,s32*,0xF0)=0; }
u32 id=0;
u32 count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
void **base=(void**)((u8*)lbl_8056FFBC+0x228);
for(;;id++) {
void **p=base;
void *item;
s32 free=1;
for(u32 n=0;n<count;n++,p++) { item=*p; if(item && id==M2C_FIELD(item,u32*,0x90)) {free=0;break;} }
if(free) break;
}
ActorVt *child=M2C_FIELD(arg0,ActorVt**,0x140);
if(child) {child->v11(); M2C_FIELD(arg0,void**,0x140)=0;}
void *obj=fn_8001787C(0x4E8);
if(obj) {void *sub=arg0; if(arg0)sub=(u8*)arg0+0x34; obj=fn_801AC8C0(obj,arg0,sub,id,(u8*)arg0+0xE8);}
M2C_FIELD(arg0,void**,0x140)=obj;
if(!obj) { M2C_FIELD(arg0,u32*,4)|=0x40000000; return;}
M2C_FIELD(arg0,u32*,0xD4)|=4;
fn_8000ECA8(lbl_803C33B8+0x48,id);
}
#pragma cplusplus reset

M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1) {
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

void fn_801ADFA8(void) {

}

void fn_801ADFAC(void) {

}

void fn_801ADFB0(void) {

}

M2C_UNK fn_801ADFB4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_801AE02C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801ADFB4(void *, s32);
    fn_801ADFB4((void *) (arg0 - 0x34), arg1);
}

void fn_801AE034(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AC9B4(void *, s32);
    fn_801AC9B4((void *) (arg0 - 0x34), arg1);
}

void fn_801AE03C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801ADF3C(s32, s32);
    fn_801ADF3C(arg0 - 0x34, arg1);
}

void fn_801AE044(s32 arg0, s32 arg1) {
    void fn_801AD3F0(void *, s32);
    fn_801AD3F0((void *)(arg0 - 0x34), arg1);
}

Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);

#pragma cplusplus on

s32 fn_801C0458(void *arg0, void *arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);

void fn_801C92AC(void *actor,void *movement);

extern "C" s32 fn_801C9A28(void *actor, void *pointArg, void *dirArg);

#pragma cplusplus off
s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

__declspec(section ".rodata") char lbl_803C33B8[120] = 
    "[SLG][FreeCursor] SlgFreeCursor::_createFreeCursor() UINF is not found.\0"
    "[SLG][FreeCursor] Created free cursor(uId=%d).\0";
