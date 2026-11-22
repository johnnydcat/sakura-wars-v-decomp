/* Functions from 0x8019A0C4 to 0x8019A698, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80405DF0.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019A0C4: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_8019A0C4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019A0C4 { S_Actor_SetPosFrom_8019A0C4_MEMBERS } S_Actor_SetPosFrom_8019A0C4;
/* S_Actor_SetRotFrom_8019A0C4: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_8019A0C4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_8019A0C4 { S_Actor_SetRotFrom_8019A0C4_MEMBERS } S_Actor_SetRotFrom_8019A0C4;

void *fn_8000D760(s32);

extern void *lbl_8056FF88;

void fn_8019AA40(void *, s32);
s32 fn_8019A894(void *);
s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BE2D0();

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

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
    virtual s32 v31(); 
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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_8019A0C4 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_8019A0C4 *actor, const void *src) {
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

extern "C" M2C_UNK fn_801C19FC(s32);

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
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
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

struct UpdateObj {
    virtual void v00();
    virtual void v01();
    virtual void v02(s32 arg);
};
#pragma cplusplus reset

void fn_801BE33C();

#pragma cplusplus on

extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8000D810(void *);

static void fn_80197728(Obj80405DF0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void fn_8019A0C4(Obj80405D80 *arg0) {
    M2C_UNK fn_801C123C(void *);
    M2C_UNK fn_801BE2D0();

    fn_801C123C(arg0->f4C);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on

extern "C" void fn_801B8538(s32);
extern "C" void fn_801B7C8C(s32);
extern "C" void fn_8019A0FC(void *arg0) {
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x22);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v22();
    fn_801B8538(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v42();
    fn_801B7C8C(M2C_FIELD(arg0, s32 *, 0x4C));
}
#pragma cplusplus reset

void fn_8019A17C(Obj80405D80 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688();
    void fn_801BFC14(s32);
    s32 fn_801C113C();
    s32 var_r0;
    void *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && fn_801B3688(M2C_FIELD(arg0, s32 *, 0x4C), 0x15) != 0) {
        temp = fn_801C113C(M2C_FIELD(arg0, s32 *, 0x4C)) == 1;
        if (temp == 0) {
            temp_r4 = arg0->f4C;
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1A8), s32 *, 0x48) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = M2C_FIELD(temp_r4, s32 *, 0xB0) & 0x80000000;
            }
            if (var_r0 == 0) {
                return;
            }
        }
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_8019A214(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_8019A240(s32 arg0) {
    M2C_UNK fn_800FA2E8(s32);
    fn_800FA2E8(arg0 - 0x34);
}

extern void fn_800F0240();
M2C_UNK fn_8019A2F0(Obj80405DD8 *arg0, s32 arg1);
void fn_8019A3D0(void *arg0, s32 arg1);
void fn_8019A5D8(Obj80405DF0 *arg0);
void fn_8019A674(Obj80405DF0 *arg0);
void fn_8019A698(void *arg0);
void fn_8019A9DC(void *arg0, s32 arg1);
M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1);
void fn_8019AB28(s32 arg0, s32 arg1);
void fn_8019AB30(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405DD8[6] = {
    0, 0, &fn_8019A2F0, &fn_8019A3D0,
    &fn_800F0240, 0
};  /* 0x80405DD8 size 0x18 */
void *lbl_80405DF0[20] = {
    0, 0, &fn_8019AAC0, &fn_803ABC60,
    &fn_803ABC64, &fn_8019A674, &fn_803ABC6C, &fn_8019A698,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019A5D8, 0, 0,
    &fn_8019AB28, &fn_8019A3D0, &fn_8019AB30, &fn_8019A9DC
};  /* 0x80405DF0 size 0x50 */

M2C_UNK fn_8019A248(s32 arg0, s32 arg1) {
    void *fn_8019F090(void *);
    
    extern struct UpdateObj *lbl_8056FF60;
    void *var_r3;
    void *temp_r0;

    fn_8019F090((void *) arg0);
    ((Obj80405DD8 *)arg0)->f0 = lbl_80405DD8;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    ((Obj80405DD8 *)arg0)->f8 = 0;
    if (arg1 == 0) {
        ((Obj80405DD8 *)arg0)->fC = NULL;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        lbl_8056FF60 = (struct UpdateObj *) arg0;
    } else {
        var_r3 = M2C_FIELD(arg1, void **, 8);
        if (var_r3 == NULL) {
            M2C_FIELD(arg1, s32 *, 8) = arg0;
            ((Obj80405DD8 *)arg0)->fC = NULL;
        } else {
            while ((temp_r0 = M2C_FIELD(var_r3, void **, 0x10)) != NULL) {
                var_r3 = temp_r0;
            }
            ((Obj80405DD8 *)arg0)->fC = var_r3;
            M2C_FIELD(var_r3, s32 *, 0x10) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return arg0;
}

M2C_UNK fn_8019A2F0(Obj80405DD8 *arg0, s32 arg1) {
    void *fn_8019F0FC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern struct UpdateObj *lbl_8056FF60;

    if (arg0 != NULL) {
        if (arg0->f4 == NULL) {
            lbl_8056FF60 = NULL;
        }
        if (arg0->f10 != NULL) {
            M2C_FIELD(arg0->f10, void **, 0xC) = arg0->fC;
        }
        if (arg0->fC != NULL) {
            M2C_FIELD(arg0->fC, void **, 0x10) = arg0->f10;
        } else if (arg0->f4 != NULL) {
            M2C_FIELD(arg0->f4, void **, 8) = arg0->f10;
        }
        fn_8019F0FC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" UpdateObj *fn_8019A3A0(void *arg0, UpdateObj *arg1) {
    UpdateObj *next;

    next = M2C_FIELD(arg1, UpdateObj **, 8);
    if (next == NULL) {
        next = M2C_FIELD(arg1, UpdateObj **, 0x10);
        while (next == NULL) {
            arg1 = M2C_FIELD(arg1, UpdateObj **, 4);
            if (arg1 == NULL) {
                break;
            }
            next = M2C_FIELD(arg1, UpdateObj **, 0x10);
        }
    }
    return next;
}
extern UpdateObj *lbl_8056FF60;
extern "C" void fn_8019A3D0(void *arg0, s32 arg1) {
    UpdateObj *obj;

    for (obj = lbl_8056FF60; obj != NULL; obj = fn_8019A3A0(arg0, obj)) {
        obj->v02(arg1);
    }
}

extern "C" void *fn_8019A444(Obj80405DF0 *arg0, void *arg1, void *arg2) {
 M2C_UNK fn_800177E8(void *, s32);
 M2C_UNK fn_8019A248(s32,s32);

 void fn_8037204C(s32 *,s32 *,s32);
 void *fn_8000D760(s32);
 void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
 void fn_8001BA78(void *);
 void *fn_8000FBB0(s32);
 void *fn_800BDDF8(void *,void *);
 M2C_UNK fn_8000ECA8(const char *,...);
 M2C_UNK fn_8000ED4C(char *,...);
 
 extern const char lbl_803C24F0[];
 
 s32 spC,sp8;
 void *p;
 void *q;
 fn_800177E8(arg0,(s32)arg1);
 fn_8019A248((s32)arg0+0x34,(s32)arg2);
 arg0->f10=lbl_80405DF0;
 arg0->f34=&lbl_80405DF0[14];
 M2C_FIELD(arg0,u32*,0)=0x4E434553;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f64=0;
 M2C_FIELD(arg0,s32*,0x48)=1;
 arg0->f68=0.2f;
 M2C_FIELD(arg0,f32*,0x60)=0.5f;
 arg0->f54=0.0f;
 arg0->f58=0.0f;
 arg0->f5C=0.0f;
 arg0->f6C=0;
 arg0->f70=0;
 arg0->f74=0;
 arg0->f78=0;
 arg0->f7C=0;
 fn_8019AA40(arg0,1);
 fn_8019A894(arg0);
 fn_8037204C(&spC,&sp8,0x11);
 p=fn_8000D760(0x40);
 if(p) p=fn_80370B34(p,spC,sp8,0xF3000011,0,0,0);
 M2C_FIELD(arg0,void**,0x50)=p;
 if(p) {
 fn_8001BA78(p);
 q=fn_8000D760(0x58);
 if(q) q=fn_800BDDF8(q,fn_8000FBB0(1));
 M2C_FIELD(arg0,void**,0x64)=q;
 if(q) {
 arg0->f4|=0x20000000;
 fn_8000ECA8(lbl_803C24F0);
 return arg0;
 }
 }
 fn_8000ED4C((char *)lbl_803C24F0+0x1C);
 arg0->f4|=0x40000000;
 return arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019A814(void *);

extern "C" void fn_8019A5D8(Obj80405DF0 *arg0) {
    DelObj *owned;
    ActorVt *child;

    owned = M2C_FIELD(arg0, DelObj **, 0x64);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x50);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    fn_8019A814(arg0);
    fn_8019AA40(arg0, 0);
    arg0->f18 |= 0x80000000;
}
#pragma cplusplus reset

void fn_8019A674(Obj80405DF0 *arg0) {
    M2C_UNK fn_800BDFE0(s32);

    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (!(arg0->f48 & 4)) {
        return;
    }
    fn_800BDFE0(arg0->f64);
}

void * fn_8019F090(void *arg0);

void * fn_8019F0FC(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" const char lbl_803C2BB0[];

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

extern "C" M2C_UNK fn_801C123C(void *arg0);

#pragma cplusplus off

const s32 lbl_803C24D0[2][4] = { { 1, 1, 1, 1 }, { 1, 1, 1, 1 } }; /* used by text_8019A698 */

const char lbl_803C24F0[80] = 
    "[SLG][EnvCtrl] Initialized.\0"
    "[Error][SLG][EnvCtrl] Fail in initialization.\0\0\0\0\0\0";

struct UpdateObj *lbl_8056FF60 = 0;
