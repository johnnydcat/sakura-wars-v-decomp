/* Functions from 0x801A789C to 0x801A9248, a part of text_801A789C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801A789C: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801A789C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801A789C { S_Actor_SetPosFrom_801A789C_MEMBERS } S_Actor_SetPosFrom_801A789C;
/* S_Actor_SetRotFrom_801A789C: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801A789C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801A789C { S_Actor_SetRotFrom_801A789C_MEMBERS } S_Actor_SetRotFrom_801A789C;
/* S801A7D74: first parameter of fn_801A7D74 */
#define S801A7D74_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x320]; \
    s32 f3B8; \
    u8 p3BC[0x98]; \
    u32 f454;
typedef struct S801A7D74 { S801A7D74_MEMBERS } S801A7D74;

s32 fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    return busy;
}

s32 fn_801BFF68(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

struct Quat {
    s32 v[4];
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

s32 fn_8019F8C0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on

extern "C" s32 fn_801A60F4(void *);

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" s32 fn_801C0B18(const void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801A789C *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801A789C *actor, const void *src) {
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

#pragma cplusplus on

#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];

#pragma push

#pragma cplusplus off
void fn_801A21C8(void);
#pragma cplusplus reset

#pragma cplusplus reset

f32 fn_8039E128(f32);

s32 fn_801A789C(void *arg0) {
    extern void *lbl_8056FFBC;

    if (!(M2C_FIELD(arg0, s32 *, 0xA8) & 1)) {
        return 0;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x60) & 0x40) == 0) {
        return 0;
    } else {
        return M2C_FIELD(arg0, s16 *, 0x7A) != 0 ? 1 : 0;
    }
}

s32 fn_801A78F0(void *arg0) {
s32 fn_801C0B18(const void*); extern void *lbl_8056FFBC;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0) return 0;
if(!(M2C_FIELD(arg0,u32*,0x60)&0x10)) return 0;
if(M2C_FIELD(arg0,u32*,0xA4)&2) return 0;
index=fn_801C0B18(arg0);
if(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220)<=0) return 0;
if(M2C_FIELD(arg0,s16*,0x74)>=M2C_FIELD(arg0,s16*,0x72)) return 0;
index=fn_801C0B18(arg0);
limit=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220);
step=M2C_FIELD(arg0,s16*,0x7E);
count=M2C_FIELD(arg0,s16*,0x7C);
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

s32 fn_801A7A0C(void *arg0) {
s32 fn_801C0B18(const void*); extern void *lbl_8056FFBC;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0) return 0;
if(!(M2C_FIELD(arg0,u32*,0x60)&0x20)) return 0;
if(M2C_FIELD(arg0,u32*,0xA4)&4) return 0;
index=fn_801C0B18(arg0);
if(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222)<=0) return 0;
index=fn_801C0B18(arg0);
limit=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222);
step=M2C_FIELD(arg0,s16*,0x7E);
count=M2C_FIELD(arg0,s16*,0x7C);
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_801C0B18(const void *);
    extern void *lbl_8056FFBC;
    s32 adjust;
    s16 rem;
    s16 count;
    s16 step;

    if (arg2 != 0) {
        if (!(M2C_FIELD(arg0, u32 *, 0xA8) & 1)) {
            return 0;
        }
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
            return 0;
        }
    }
    if (!(M2C_FIELD(arg0, u32 *, 0x60) & 4)) {
        return 0;
    }
    if (fn_801C0B18(arg0) == 0) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        if (M2C_FIELD(arg0, u32 *, 0xA4) & 1) {
            return 0;
        }
        step = M2C_FIELD(arg0, s16 *, 0x7E);
        count = M2C_FIELD(arg0, s16 *, 0x7A);
        rem = count % step;
        adjust = rem ? rem : step;
        if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
            return 0;
        }
        if (M2C_FIELD(arg0, s16 *, 0x74) < M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s16 *, 0x250)) {
            return 0;
        }
        if (arg1 != 0) {
            count = M2C_FIELD(arg0, s16 *, 0x7C);
            rem = count % step;
            adjust = rem ? rem : step;
            if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_801A7C78(void *arg0) {
    extern void *lbl_8056FFBC;
    void *mgr;

    if ((M2C_FIELD(arg0, u32 *, 0xA8) & 1) == 0) {
        return 0;
    }
    mgr = lbl_8056FFBC;
    if (M2C_FIELD(mgr, s32 *, 0x10) != 0) {
        return 0;
    }
    if (Game_IsBusy() || M2C_FIELD(mgr, u32 *, 4) != 0) {
        return 0;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x3B4)) {
    case 0:
        return ((Vt10Actor *) arg0)->v20(0, 1);
    case 3:
        return ((Vt10Actor *) arg0)->v21(0, 1, 1);
    case 2:
        return ((Vt10Actor *) arg0)->v1E(0, 1);
    case 1:
        return ((Vt10Actor *) arg0)->v23(0, 1);
    }
    return 0;
}
#pragma cplusplus reset

s32 fn_801A7D74(S801A7D74 *arg0, void *arg1) {
    s32 temp_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;

    temp_r6 = arg0->f94;
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x94);
    if (arg0->f454 == M2C_FIELD(arg1, u32 *, 0x454)) {
        return 1;
    }
    if (temp_r0 == 0x7D0 || temp_r0 == 0x7D1 || temp_r6 == 0x7D0 || temp_r6 == 0x7D1 || temp_r6 == 0x7D4 || temp_r6 == 0x1B65) {
        return 1;
    }
    temp_r0_2 = arg0->f3B8;
    if (temp_r0_2 == 2) {
        temp_r3 = fn_8019F8C0((u8 *) arg0 + 0x34);
        if (temp_r3 == 4 || temp_r3 == 0x12) {
            return 1;
        }
    } else if (temp_r0_2 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_801A7E28(void *arg0, void *arg1) {
s32 id,flags;
BOOL zero;
if(!fn_801A7D74(arg0,arg1))return 0;
if(M2C_FIELD(arg0,s32*,0x3B4)==2 && !(M2C_FIELD(arg1,u32*,0x54)&8))return 0;
if(!(M2C_FIELD(arg0,u32*,0x3B0)&1) && arg1==arg0)return 0;
if(!(M2C_FIELD(arg1,u32*,0xAC)&2) && !fn_801BFF68(arg1,0))return 0;
id=M2C_FIELD(arg0,s32*,0x94);
if(id==5 && M2C_FIELD(arg0,s32*,0x3B8)==1 && (M2C_FIELD(arg1,u32*,0x54)&16))return 1;
if(id==5 && M2C_FIELD(arg0,s32*,0x3B8)==1 && !(M2C_FIELD(arg1,u32*,0x54)&8))return 0;
if(id==0x3F3 && M2C_FIELD(arg1,s32*,0x94)==1)return 0;
flags=M2C_FIELD(arg1,u32*,0xAC);
if((flags&8) && id!=100001 && id!=0x3F3)return 0;
if(flags&0x1000){
zero=isUnset(id);
if(!zero){
id=M2C_FIELD(arg0,s32*,0x94);
if(id!=100000 && (id<0x2723 || 0x2726<id))return 0;
}
}
switch(M2C_FIELD(arg1,s32*,0x48)){
case 0:if(!(M2C_FIELD(arg0,u32*,0x3B0)&2))return 0;break;
case 1:if(!(M2C_FIELD(arg0,u32*,0x3B0)&4))return 0;break;
case 2:return 0;
}
return 1;
}

s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2) {
    extern void *lbl_8056FFBC;
    s32 state;
    s32 adjust;
    s16 rem;
    s16 count;
    s16 step;

    if (arg2 != 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0xA8) & 1)) {
            return 0;
        }
        state = M2C_FIELD(lbl_8056FFBC, s32 *, 0x10);
        if (state != 0 && state != 1) {
            return 0;
        }
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x60) & 1)) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        step = M2C_FIELD(arg0, s16 *, 0x7E);
        count = M2C_FIELD(arg0, s16 *, 0x7A);
        rem = count % step;
        adjust = rem ? rem : step;
        if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
            return 0;
        }
        if (arg1 != 0) {
            count = M2C_FIELD(arg0, s16 *, 0x7C);
            rem = count % step;
            adjust = rem ? rem : step;
            if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern s32 lbl_8056FF68;
 s32 adjust;
 s16 rem,count,step;
 if(M2C_FIELD(arg0,s32*,0x94)==1 && M2C_FIELD(lbl_8056FF68,s32*,0x30)==7 && fn_8019F8C0((u8*)arg0+0x34)>20 && !fn_801C128C(arg0)) return ((ActorVt*)arg0)->v38(arg1,arg2,arg3);
 if(arg2) {
 if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
 }
 if(!(M2C_FIELD(arg0,u32*,0x60)&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0) {
 if(M2C_FIELD(arg0,u32*,0xA4)&0x10) return 0;
 step=M2C_FIELD(arg0,s16*,0x7E); count=M2C_FIELD(arg0,s16*,0x7A);
 rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(M2C_FIELD(arg0,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x252)) return 0;
 if(arg1&&arg3) {
 count=M2C_FIELD(arg0,s16*,0x7C); rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 fn_801699B4(s32);
extern "C" s32 fn_801A82DC(void *arg0) {
    extern void *lbl_8056FFBC;

    if (M2C_FIELD(arg0, s32 *, 0x94) != 1) {
        return 0;
    }
    if (((ActorVt *) arg0)->v33() == 0) {
        return 0;
    }
    if (fn_801C128C(arg0) != 0) {
        return 0;
    }
    return fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50)) == 3;
}

extern "C" s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2) {
extern void *lbl_8056FFBC;
s32 adjust;
s16 rem,count,step;
s32 *ids;
s32 found;
u32 n,i;
void *stats,*obj,*group,*other,*world;
if(arg2) {
if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
}
if(!(M2C_FIELD(arg0,u32*,0x60)&8)) return 0;
if(M2C_FIELD(arg0,u32*,0xA4)&8) return 0;
world=lbl_8056FFBC;
n=M2C_FIELD(world,u32*,0x2F70);
group=(u8*)world+0x64;
if(n<1) return 0;
if(arg1 && !M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x2F20)) return 0;
step=M2C_FIELD(arg0,s16*,0x7E);
rem=M2C_FIELD(arg0,s16*,0x7A)%step;
adjust=rem?rem:step;
if((s16)((s16)(M2C_FIELD(arg0,s16*,0x7A)+(step-adjust))/step)<=0) return 0;
stats=M2C_FIELD(world,void**,0x50);
if(M2C_FIELD(arg0,s16*,0x74)<M2C_FIELD(stats,s16*,0xBC)) return 0;
if(arg1) {
other=M2C_FIELD(group,void**,0x2F58);
if(!other) return 0;
count=M2C_FIELD(arg0,s16*,0x7C);
rem=count%step;
adjust=rem?rem:step;
if((s16)((s16)(count+(step-adjust))/step)<M2C_FIELD(other,s16*,0x1A)) return 0;
if(M2C_FIELD(fn_8019F630(group,0),s16*,0x74)<M2C_FIELD(stats,s16*,0xBC)) return 0;
} else {
ids=(s32*)((u8*)group+0x2EF0);
found=0;
for(i=0;i<n;ids++,i++) {
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,*ids);
if(M2C_FIELD(arg0,u32*,0x454)==M2C_FIELD(obj,u32*,0x454) && (M2C_FIELD(obj,u32*,0x60)&8)) {found=1;break;}
}
if(!found) return 0;
}
return 1;
}

extern "C" s32 fn_80169A2C(s32, s32, s32);

extern "C" f32 fn_803A1194(struct Quat *);

extern "C" s32 fn_801A8578(void *arg0) {
    extern void *lbl_8056FFBC;
    
    struct Quat b;
    struct Quat a;
    void *mgr;
    void *obj;
    u8 *entry;
    f32 limit;

    if (!(M2C_FIELD(arg0, u32 *, 0x60) & 8)) {
        return 0;
    }
    obj = fn_8019F630(M2C_FIELD(arg0, void **, 0x8C), 0);
    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = (u8 *) mgr + fn_80169A2C((s32) mgr, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(obj, s32 *, 0x94)) * 0x24;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 || arg0 == obj) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0x454) != M2C_FIELD(obj, u32 *, 0x454)) {
        return 0;
    }
    fn_801C8D28(obj);
    fn_801C8D28(arg0);
    fn_803A1240(&a, (s32) arg0 + 0x29C, (s32) obj + 0x29C);
    b = a;
    if (Actor_IsZero(arg0)) {
        limit = M2C_FIELD(entry, f32 *, 0xD0);
    } else {
        limit = M2C_FIELD(entry, f32 *, 0xD4);
    }
    if (fn_803A1194(&b) > limit) {
        return 0;
    }
    return (fn_8039E128(1.0f) > M2C_FIELD(entry, f32 *, 0xE8)) == 0;
}

#pragma cplusplus reset
#pragma global_optimizer off

s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_8019F8C0(void *);
s32 fn_801C1074(void *,void *);
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a,b;
s32 id,x;
void *other;
s32 checkPartner=arg3;
s32 paired=arg1;
void *actor=arg0;

s32 index,y;
void *right,*stats,*obj,*result;
s32 count,adjust;
s16 value,rem,step;
if(fn_801C128C(actor)) return 0;
if(arg2) {
if(!(M2C_FIELD(actor,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
}
if(!(M2C_FIELD(actor,u32*,0x60)&2)) return 0;
if(fn_801C0B18(actor)==2) return 0;
id=M2C_FIELD(lbl_8056FF68,s32*,0x30);
if(id==7) {
if(fn_8019F8C0((u8*)actor+0x34)==20) {
#pragma cplusplus on
return ((ActorVt*)actor)->v38(paired,arg2,checkPartner);
#pragma cplusplus reset
}
return 0;
}
if(M2C_FIELD(actor,s32*,0x94)==1) {
result=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,id,0);
right=actor;
arg2=(s32)result;
other=result;
} else {
arg2=(s32)actor;
result=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,1,0);
right=result;
other=result;
if(id!=M2C_FIELD(actor,s32*,0x94)) return 0;
}
if(!arg2 || !right) return 0;
if((M2C_FIELD(right,u32*,0xAC)&4) || (M2C_FIELD((void*)arg2,u32*,0xAC)&4)) return 0;
if(M2C_FIELD(actor,u32*,0xA4)&16) return 0;
step=M2C_FIELD(actor,s16*,0x7E);
value=M2C_FIELD(actor,s16*,0x7A);
rem=value%step;
adjust=rem?rem:step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
if(M2C_FIELD(actor,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x254)) return 0;
x=((s32 (*)(s32))fn_801A21C8)(id);
stats=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(x<M2C_FIELD(stats,s32*,0x34)) return 0;
arg2=(s32)((u8*)stats+0x998);
if(!arg2) return 0;
index=id*16;
fn_800A6B68(&a,1,index+7);
if(a.type==0) id=a.value.i;
else if(a.type==1) id=(s32)a.value.f;
else id=0;
if((u8*)&a+4) { obj=a.obj; if(obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); }
fn_800A6B68(&b,1,index+8);
if(b.type==0) index=b.value.i;
else if(b.type==1) index=(s32)b.value.f;
else index=0;
if((u8*)&b+4) { obj=b.obj; if(obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); }
if(M2C_FIELD((void*)arg2,s32*,4)*id+M2C_FIELD((void*)arg2,s32*,8)*index<M2C_FIELD((void*)arg2,s32*,0)) return 0;
if(paired) {
if(checkPartner) {
step=M2C_FIELD(actor,s16*,0x7E);
value=M2C_FIELD(actor,s16*,0x7C);
rem=value%step;
adjust=rem?rem:step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
}
if(M2C_FIELD(other,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x254)) return 0;
if(!fn_801C1074(actor,other)) return 0;
}
return 1;
}

s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern s32 lbl_8056FF68;
 s32 fn_8016CD18(void *,s32);
 s32 fn_801C1074(void *,void *);
 s32 id,adjust;
 void *other;
 s16 rem,count,step,limit;
 if(fn_801C128C(arg0)) return 0;
 if(M2C_FIELD(arg0,s32*,0x94)!=1) return 0;
 id=M2C_FIELD(lbl_8056FF68,s32*,0x30);
 if(id!=7) return 0;
 if(fn_8019F8C0((u8*)arg0+0x34)<20) return 0;
 if(arg2) {
 if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
 }
 if(!(M2C_FIELD(arg0,u32*,0x60)&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 other=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,id,0);
 if(!fn_8016CD18(M2C_FIELD(lbl_8056FFBC,void**,0x64),id)) return 0;
 if(M2C_FIELD(arg0,u32*,0xA4)&0x10) return 0;
 step=M2C_FIELD(arg0,s16*,0x7E); count=M2C_FIELD(arg0,s16*,0x7A);
 rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(other) {
 limit=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x254);
 if(M2C_FIELD(arg0,s16*,0x74)<limit) return 0;
 if(arg1) {
 if(arg3) {
 count=M2C_FIELD(arg0,s16*,0x7C); rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 if(M2C_FIELD(other,s16*,0x74)<limit) return 0;
 if(!fn_801C1074(arg0,other)) return 0;
 }
 } else {
 if(M2C_FIELD(arg0,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x252)) return 0;
 if(arg1&&arg3) {
 count=M2C_FIELD(arg0,s16*,0x7C); rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
#pragma pop
}

#pragma cplusplus reset

s32 fn_801A8D50(void *arg0) {
    extern void *lbl_8056FF88;
    void *p;
    s32 result;

    if (lbl_8056FF88 != NULL) {
        p = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        p = NULL;
    }
    p = M2C_FIELD(p, void **, 0x80);
    if (p == NULL) {
        result = 0;
    } else {
        result = 0;
        if ((u32) (M2C_FIELD(p, s32 *, 0x4C) - 1) <= 0xE) {
            result = 1;
        }
    }
    if (result != 0) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x20) != 0) {
        return 0;
    }
    return (u32) (M2C_FIELD(arg0, s32 *, 0x3F8) - 6) <= 3;
}

s32 fn_801A8DE0(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_8019F8C0(void *);
    s32 fn_801A60F4(void *);
    s32 fn_801CC084(s32);
    s32 temp;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
        return 0;
    }
    temp = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (!temp) {
        return 0;
    }
    if (fn_8019F8C0((u8 *) arg0 + 0x34) == 4 && M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x248) == 0) {
        return 0;
    }
    if (fn_801A60F4(arg0) == 0) {
        return 0;
    }
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) & 0x20) {
            return 0;
        }
        if (M2C_FIELD(arg0, s16 *, 0x7C) <= 0) {
            return 0;
        }
    }
    return 1;
}

#pragma opt_propagation off
void *fn_801A8EBC(s32 selfArg) {
    s32 fn_801A9228(s32);
    s32 fn_8019F8C0(void *);
    s32 fn_80169A2C(s32, s32, s32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    s32 type;
    u32 group;
    void *self = (void *)selfArg;
    struct {s32 value;} enabled;
    void *player;
    s32 st;
    u32 flags;
    void *found;
    void *tbl;
    s32 result;

    type = M2C_FIELD(self, s32 *, 0x94);
    enabled.value = M2C_FIELD((void *)lbl_8056FF68, s32 *, 0);
    group = M2C_FIELD(self, u32 *, 0x454);
    player = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (player == self) return NULL;
    if (fn_801A9228(8) != 0) return NULL;
    st = fn_8019F8C0((char *)self + 0x34);
    if (enabled.value == 0) return NULL;
    if (st == 5 && type == 4) return NULL;
    if (type == 7) return NULL;
    if (!isUnset(M2C_FIELD(self, s32 *, 0x94)) && type != 0x69) return NULL;
    if (M2C_FIELD(self, u32 *, 0xA4) & 0x01000000) return NULL;
    if (!(M2C_FIELD(player, u32 *, 0xA4) & 0x04000000)) return NULL;
    if (group != M2C_FIELD(player, u32 *, 0x454)) return NULL;
    flags = M2C_FIELD(self, u32 *, 0xAC);
    if (flags & 4) return NULL;
    if (flags & 8) return NULL;
    if (flags & 0x800) return NULL;
    if (flags & 0x1000) return NULL;
    if (Actor_CanPair(self, player) == 0) return NULL;
    found = NULL;
    {
        void **list;
        struct {u32 value;} n;
        u32 i;
        void *e;
        s32 kind;
        n.value = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        list = (void **)((char *)lbl_8056FFBC + 0x228);
        if (isUnset(M2C_FIELD(self, s32 *, 0x94))) {
            for (i = 0; i < n.value; list++, i++) {
                e = *list;
                if ((M2C_FIELD(e, u32 *, 0xA4) & 0x01000000) && isUnset(M2C_FIELD(e, s32 *, 0x94))
                    && group == M2C_FIELD(e, u32 *, 0x454)) {
                    flags = M2C_FIELD(e, u32 *, 0xAC);
                    if (!(flags & 4) && !(flags & 8) && !(flags & 0x800) && !(flags & 0x1000)) {
                        found = e;
                        break;
                    }
                }
            }
        } else {
            for (i = 0; i < n.value; list++, i++) {
                e = *list;
                kind = M2C_FIELD(e, s32 *, 0x94);
                if ((u32)(kind - 3000) <= 4 && (M2C_FIELD(e, u32 *, 0xA4) & 0x01000000)
                    && group == M2C_FIELD(e, u32 *, 0x454)) {
                    found = e;
                    break;
                }
            }
        }
    }
    if (found == NULL) return NULL;
    tbl = (char *)M2C_FIELD(lbl_8056FFBC, void **, 0x50) + 0x198;
    {
    u32 rate;
    if (type == 6) {
        Variant v;
        void *obj;
        s32 count;
        fn_800A6B68(&v, 1, 9);
        if (v.type == 0) {
            result = v.value.i;
        } else if (v.type == 1) {
            result = (s32) v.value.f;
        } else {
            result = 0;
        }
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (result == 0) {
            rate = M2C_FIELD(tbl, u32 *, 0x18);
            goto check;
        }
    }
    if (type == 0x69) {
        rate = M2C_FIELD(tbl, u32 *, 0x1C);
    } else if (type == M2C_FIELD((void *)lbl_8056FF68, s32 *, 0x30)) {
        rate = M2C_FIELD(tbl, u32 *, 0x14);
    } else {
        rate = ((u32 *)tbl)[fn_80169A2C(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), type, M2C_FIELD(found, s32 *, 0x94))];
    }
check:
    if (rate < (u32)fn_8039E1C8(100)) return NULL;
    }
    return found;
}

s32 fn_801A9228(s32 arg0);

s32 fn_801A9228(s32 arg0) {
    extern void *lbl_80570010;

    if (lbl_80570010 != NULL) {
        return M2C_FIELD(lbl_80570010, s32 *, 0x58) & arg0;
    }
    return 0;
}

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

s32 fn_801C1074(void *arg0, void *arg1);

s32 fn_801C113C();

M2C_UNK fn_800A6B68(void *,s32,s32);
