/* Functions from 0x801B3688 to 0x801B447C, a part of text_801B3688.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B444C.h"
#include "cls/Obj804063A8.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801B3688: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801B3688_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801B3688 { S_Actor_SetPosFrom_801B3688_MEMBERS } S_Actor_SetPosFrom_801B3688;
/* S_Actor_SetRotFrom_801B3688: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801B3688_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801B3688 { S_Actor_SetRotFrom_801B3688_MEMBERS } S_Actor_SetRotFrom_801B3688;
/* S801A5624: first parameter of fn_801B424C */
#define S801A5624_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801A5624 { S801A5624_MEMBERS } S801A5624;
/* S801A5778: first parameter of fn_801B3DF0 */
#define S801A5778_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801A5778 { S801A5778_MEMBERS } S801A5778;
/* S801A57C4: first parameter of fn_801B3F3C */
#define S801A57C4_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801A57C4 { S801A57C4_MEMBERS } S801A57C4;
/* S801B1148: first parameter of fn_801B39C0 */
#define S801B1148_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B1148 { S801B1148_MEMBERS } S801B1148;
/* S801B3BDC: first parameter of fn_801B3BDC */
#define S801B3BDC_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B3BDC { S801B3BDC_MEMBERS } S801B3BDC;
/* S801B3C70: first parameter of fn_801B3C70 */
#define S801B3C70_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B3C70 { S801B3C70_MEMBERS } S801B3C70;
/* S801B3FF8: first parameter of fn_801B3FF8 */
#define S801B3FF8_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B3FF8 { S801B3FF8_MEMBERS } S801B3FF8;
/* S801B42C4: first parameter of fn_801B42C4 */
#define S801B42C4_MEMBERS \
    u8 p0[0x3E0]; \
    void *f3E0;
typedef struct S801B42C4 { S801B42C4_MEMBERS } S801B42C4;

s32 fn_8001BB14(s32);

void fn_801B3040(void *, s32, s32);

void *fn_801B3780(Obj804063A8 *, s32, s32, s32, s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

M2C_UNK fn_80362BB0();

s32 *fn_801C116C(void *);

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

static inline void Vi_ClearFlag40(void) {
    M2C_UNK fn_80362BB0(s32);
    extern s32 lbl_805709A0;
    s32 p = lbl_805709A0;

    fn_80362BB0(p);
    M2C_FIELD(M2C_FIELD(p, void **, 0x120), s32 *, 0x10) &= ~0x40;
}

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801B3688 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801B3688 *actor, const void *src) {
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

struct ChildVt {
    u8 pad[4];
    virtual void s0();
    virtual void s1(s32 arg);
    virtual void s2();
    virtual void s3(s32 arg0, s32 arg1);
    virtual void s4();
    virtual void s5();
    virtual void s6(s32 arg);
};

extern "C" M2C_UNK fn_8039E270(void *, s32);

struct ListObj {
    virtual ~ListObj();
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

struct SubObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg);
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

struct SubNode {
    u8 pad[0x14];
    SubObj sub;
    u8 pad2[0xF4 - 0x1C];
    SubNode *next;
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

const char lbl_803C2BB0[];

EmbeddedAt14 * fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_801B3080(void *arg0, f32 delta);

void fn_801B33BC(void *arg0, f32 farg0);

void fn_801B354C(void *arg0);

void fn_801B3608(void *arg0, s32 arg1);

s32 fn_801B3688(const void *arg0, s32 arg1) {
    s32 fn_8001B544(void *);
    void *var_r31;

    var_r31 = *(void *const *) ((const u8 *) arg0 + 0x3E0);
    while (var_r31 != NULL) {
        if (arg1 == M2C_FIELD(var_r31, s32 *, 0xEC) && !(M2C_FIELD(var_r31, s32 *, 0xE8) & 0x80) && fn_8001B544((u8 *) var_r31 + 0x14) == 0) {
            return 0;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0xF4);
    }
    return 1;
}

void *fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *fn_801B3780(Obj804063A8 *, s32, s32, s32, s32);
    f32 fn_80381588(u32);
    s32 temp_r8;
    u32 temp_r31;
    void *temp_r3;

    temp_r8 = M2C_FIELD(arg1, s32 *, 0);
    temp_r31 = M2C_FIELD(arg1, u32 *, 4);
    if (temp_r8 == 0) {
        return NULL;
    }
    temp_r3 = fn_801B3780(arg0, temp_r8, (s8) M2C_FIELD(arg1, u8 *, 9), arg2, arg3);
    if (temp_r3 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r3, f32 *, 0xFC) = fn_80381588(temp_r31 >> 16);
    return temp_r3;
}

#pragma cplusplus on
extern "C" void *fn_801B3780(Obj804063A8 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_8001BB14(s32);
extern void *lbl_8056FFBC;
void *p=(void*)fn_8001BB14(0x150);
void *prev,*cur;
u32 index;
void *table;
s32 *data;
s32 value;
if(p) p=fn_801B2EB4((EmbeddedAt14*)p,arg0,arg1,arg2,arg3);
if(p) {
M2C_FIELD(p,s32*,0x104)=arg4;
prev=0;
cur=arg0->f3E0;
while(cur && arg4<=M2C_FIELD(cur,s32*,0x104)) {
prev=cur; cur=M2C_FIELD(cur,void**,0xF4);
}
if(!prev) arg0->f3E0=p;
else M2C_FIELD(prev,void**,0xF4)=p;
M2C_FIELD(p,void**,0xF4)=cur;
index=M2C_FIELD(fn_801C116C(arg0),u32*,0x13C);
table=M2C_FIELD(lbl_8056FFBC,void**,0x54);
if(table) {
data=M2C_FIELD(table,s32**,0x48);
if(!data || index>=M2C_FIELD(table,u32*,0x44)) value=0;
else value=data[index];
} else value=0;
fn_801B3608(p,value);
return p;
}
if(p) delete (ListObj*)p;
return 0;
}
#pragma cplusplus reset

void *fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3) {
void *fn_801B3780(Obj804063A8 *,s32,s32,s32,s32);
f32 fn_80381588(u32);
s32 id; u32 flags; void *obj; void *parent;
id=M2C_FIELD(arg1,s32 *,0); flags=M2C_FIELD(arg1,u32 *,4);
if(!id) return NULL;
obj=fn_801B3780(arg0,id,(s8)M2C_FIELD(arg1,u8 *,9),arg2,0);
if(!obj) return NULL;
M2C_FIELD(obj,f32 *,0xFC)=fn_80381588(flags>>16);
M2C_FIELD(obj,s32 *,0x104)=(u8)(flags>>8);
if(arg3 && !(flags&4)) {
parent=M2C_FIELD(arg3,void **,0x46C);
if(parent) fn_801B3040(obj,M2C_FIELD(parent,s32 *,0x90),-1);
else fn_801B3040(obj,M2C_FIELD(arg3,s32 *,0x90),-1);
}
if(flags&2) M2C_FIELD(obj,u32 *,0xE8)|=1;
if(flags&8) M2C_FIELD(obj,u32 *,0xE8)|=0x80;
if(flags&16) M2C_FIELD(obj,u32 *,0xE8)|=0x20;
return obj;
}

#pragma cplusplus on
extern "C" u32 fn_8000FCE0(void);
extern "C" M2C_UNK fn_8000FB90(M2C_UNK);
extern "C" void fn_801B39C0(S801B1148 *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    prev = NULL;
    while (e != NULL) {
        if ((M2C_FIELD(e, s32 *, 0xE8) & 1) || (arg1 >= 0 && arg1 != M2C_FIELD(e, s32 *, 0xEC))) {
            prev = e;
            e = M2C_FIELD(e, void **, 0xF4);
        } else {
            next = M2C_FIELD(e, void **, 0xF4);
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                arg0->f3E0 = next;
            }
            delete (ListObj *) e;
            e = next;
        }
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

extern "C" void fn_801B3A84(void *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = M2C_FIELD(arg0, void **, 0x3E0);
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        if (arg1 == M2C_FIELD(e, s32 *, 0xEC)) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                M2C_FIELD(arg0, void **, 0x3E0) = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

extern "C" void fn_801B3B30(S801A67E0 *arg0, void *arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        if (M2C_FIELD(e, void **, 0xE4) == arg1) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                arg0->f3E0 = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

extern "C" void fn_801B3BDC(S801B3BDC *arg0) {
    void *next;
    u32 level;
    void *e;

    level = fn_8000FCE0();
    e = arg0->f3E0;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        delete (ListObj *) e;
        e = next;
    }
    arg0->f3E0 = NULL;
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

extern "C" s32 fn_8001B544(void *);
extern "C" void fn_801B3C70(void *arg0,s32 arg1) {
extern s32 lbl_805709A0;
extern void *lbl_8056FFC8;

struct { u32 value; } level; void *next; void *e; void *prev; s32 mgr; f32 zero;
e=((S801B3C70 *)arg0)->f3E0; prev=NULL;
level.value=(u32)arg0;
arg0=(void*)arg1;
arg1=fn_8000FCE0();
{
u32 state;
zero=0.0f;
state=M2C_FIELD(M2C_FIELD(lbl_805709A0,void**,0x120),u16*,0x42);
while(e) {
if((s32)arg0==M2C_FIELD(e,s32*,0x104)) {
if(!(M2C_FIELD(e,u32*,0xE8)&0x20) && fn_8001B544((u8*)e+0x14)) goto remove;
{
s32 expired=0;
f32 limit=M2C_FIELD(e,f32*,0x100);
if(limit>zero && M2C_FIELD(e,f32*,0xF8)>=limit) expired=1;
if(expired) goto remove;
}
{ f32 delta = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50); fn_801B3080(e,delta); }
}
prev=e; e=M2C_FIELD(e,void**,0xF4); continue;
remove:
next=M2C_FIELD(e,void**,0xF4);
if(prev) M2C_FIELD(prev,void**,0xF4)=next; else M2C_FIELD(level.value,void**,0x3E0)=next;
delete (ListObj*)e;
e=next;
}
if((u32)arg1!=fn_8000FCE0()) fn_8000FB90(arg1);
mgr=lbl_805709A0;
if(state!=M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=(u64)state&0xFFFF;
}
}
}
extern "C" M2C_UNK fn_801B3DF0(S801A5778 *arg0) {
u32 fn_8000FCE0(void);
void fn_8000FB90(u32);
void fn_801B33BC(void *,f32);
void fn_80362BB0(void *);
extern s32 lbl_805709A0;
u32 saved[4];
f32 values[4];
u32 old;
void *p=arg0->f3E0;
void *state;
f32 value;
old=fn_8000FCE0();
for(s32 i=0;i<4;i++) {
fn_8000FB90(i);
state=M2C_FIELD(lbl_805709A0,void **,0x120);
saved[i]=M2C_FIELD(state,u16 *,0x42);
values[i]=M2C_FIELD(state,f32 *,0x3c);
}
while(p) {
fn_801B33BC(p,values[M2C_FIELD(p,s32 *,0x10c)]);
p=M2C_FIELD(p,void **,0xf4);
}
for(s32 i=0;i<4;i++) {
u32 sv;
fn_8000FB90(i);
sv=saved[i];
p=(void*)lbl_805709A0;
if(sv!=M2C_FIELD(M2C_FIELD(p,void **,0x120),u16 *,0x42)) {
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void **,0x120),u16 *,0x42)=(u64)saved[i]&0xFFFF;
}
p=(void*)lbl_805709A0;
value=values[i];
if(value!=M2C_FIELD(M2C_FIELD(p,void **,0x120),f32 *,0x3c)) {
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void **,0x120),f32 *,0x3c)=value;
}
}
if(old!=fn_8000FCE0()) fn_8000FB90(old);
}
extern "C" void fn_801B3F3C(S801A57C4 *arg0) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        fn_801B354C(p);
    }
}
extern "C" void fn_801B3F7C(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8039E270((u8 *) p + 0x114, arg2);
            M2C_FIELD(p, s32 *, 0xE8) |= 2;
        }
    }
}
extern "C" M2C_UNK fn_801B3FF8(S801B3FF8 *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s1(arg2);
        }
    }
}

extern "C" void fn_801B4074(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s3(arg2, arg3);
        }
    }
}

extern "C" void fn_801B4100(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s6(arg2);
        }
    }
}

#pragma cplusplus reset

void fn_801B417C(S801A67E0 *arg0, s32 arg1) {
    M2C_UNK fn_8001AE30(void *);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001AE30((u8 *) p + 0x14);
        }
    }
}

void fn_801B41DC(void *arg0, s32 arg1) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
        }
    }
}

void fn_801B4214(void *arg0, s32 arg1) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        }
    }
}

void fn_801B424C(S801A5624 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8001B6A0(void *, s32, s32, s32, s32);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001B6A0((u8 *) p + 0x14, arg2, arg3, arg4, arg5);
        }
    }
}

void fn_801B42C4(S801B42C4 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001B480((u8 *) p + 0x14, arg2, arg3, arg4);
        }
    }
}

void *fn_801B4334(void *arg0, s32 arg1) {
    register void *p;

    M2C_FIELD(arg0, s32 *, 0x3E4) = arg1;
    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(arg0, void **, 0x3E8) = p;
            return p;
        }
    }
    M2C_FIELD(arg0, void **, 0x3E8) = NULL;
    return NULL;
}

void *fn_801B437C(Obj803FE6D0 *arg0) {
 s32 id;
 void *p;
 void *cur=arg0->f3E8;
 if(cur==NULL) return NULL;
 for(p=M2C_FIELD(cur,void**,0xF4);p!=NULL;p=M2C_FIELD(p,void**,0xF4)) {
 id=arg0->f3E4;
 if(id<0 || id==M2C_FIELD(p,s32*,0xEC)) {arg0->f3E8=p;return p;}
 }
 arg0->f3E8=NULL;
 return NULL;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B43D8(void *arg0, s32 arg1) {
    SubNode *p;

    for (p = M2C_FIELD(arg0, SubNode **, 0x3E0); p != NULL; p = p->next) {
        p->sub.v06(arg1);
        p->sub.v01(arg1 + 0x3E8);
    }
}
#pragma cplusplus reset

void fn_801B444C(S801B444C *arg0, s32 arg1, f32 farg0) {
    void *p;

    for (p = arg0->f3E0; p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, f32 *, 0x100) = farg0;
        }
    }
}

#include "Actor801CD6E4.h"

M2C_UNK fn_8001B480(void *, s32, s32, s32);

#pragma cplusplus on

f32 fn_80381588(u32);

extern "C" s32 lbl_8056FF6C;

  /* 0x80406AE0: defined by text_801B447C.c */
