/* Functions from 0x801BE824 to 0x801C1D1C, a part of text_801BE388.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A54EC.h"
#include "cls/S801A67E0.h"
#include "cls/S801BE6E0.h"
#include "cls/S801BECA8.h"
#include "cls/S801C0370.h"
#include "cls/S801C0EEC.h"
#include "cls/S801C19C8.h"
#include "cls/S801C1BB8.h"
#include "cls/Obj803FFCDC.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_MotionRes_801BE824: first parameter of Actor_MotionRes */
#define S_Actor_MotionRes_801BE824_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_Actor_MotionRes_801BE824 { S_Actor_MotionRes_801BE824_MEMBERS } S_Actor_MotionRes_801BE824;
/* S_Actor_MotionResSecond_801BE824: first parameter of Actor_MotionResSecond */
#define S_Actor_MotionResSecond_801BE824_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_Actor_MotionResSecond_801BE824 { S_Actor_MotionResSecond_801BE824_MEMBERS } S_Actor_MotionResSecond_801BE824;
/* S_Actor_SetPosFrom_801BE824: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801BE824_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801BE824 { S_Actor_SetPosFrom_801BE824_MEMBERS } S_Actor_SetPosFrom_801BE824;
/* S_Actor_SetRotFrom_801BE824: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801BE824_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801BE824 { S_Actor_SetRotFrom_801BE824_MEMBERS } S_Actor_SetRotFrom_801BE824;
/* S_Body801C4808_801BE824: first parameter of Body801C4808 */
#define S_Body801C4808_801BE824_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct S_Body801C4808_801BE824 { S_Body801C4808_801BE824_MEMBERS } S_Body801C4808_801BE824;
/* S801BF10C: first parameter of fn_801BF10C */
#define S801BF10C_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A;
typedef struct S801BF10C { S801BF10C_MEMBERS } S801BF10C;
/* S801C0A04: first parameter of fn_801C0A04 */
#define S801C0A04_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S801C0A04 { S801C0A04_MEMBERS } S801C0A04;
/* S801C0CC0: first parameter of fn_801C0CC0 */
#define S801C0CC0_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x100]; \
    s32 f1B4; \
    u8 p1B8[0x28]; \
    s32 f1E0; \
    u8 p1E4[0x38]; \
    void *f21C; \
    u8 p220[0x18]; \
    void *f238; \
    u8 p23C[0x1BC]; \
    s32 f3F8;
typedef struct S801C0CC0 { S801C0CC0_MEMBERS } S801C0CC0;
/* S801C12AC: first parameter of fn_801C12AC */
#define S801C12AC_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S801C12AC { S801C12AC_MEMBERS } S801C12AC;
/* S801C13A8: first parameter of fn_801C13A8 */
#define S801C13A8_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S801C13A8 { S801C13A8_MEMBERS } S801C13A8;
/* S801C1A50: first parameter of fn_801C1A50 */
#define S801C1A50_MEMBERS \
    u8 p0[0x21C]; \
    s32 f21C;
typedef struct S801C1A50 { S801C1A50_MEMBERS } S801C1A50;

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;
typedef void Ret801C3E70;

typedef void Ret801C548C;
typedef const void *Arg801C548C;

void fn_801C319C(void *);
void fn_801C4808(void *);
void fn_801C2FA8(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern s32 lbl_8056FF68;
 if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,slot*4)=0;
}

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);

s32 fn_801CC724(s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

M2C_UNK fn_801751E8(void *);

void *fn_8001787C(s32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_MotionRes(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!((S_Actor_MotionRes_801BE824 *)p)->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = ((S_Actor_MotionRes_801BE824 *)p)->f21C;
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 8) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 0);
        } else result = NULL;
    }
    return result;
}
static inline void *Actor_MotionResSecond(void *p, s32 id) {
    void *table, *entry, *result;
    u32 index;
    if (!((S_Actor_MotionResSecond_801BE824 *)p)->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = ((S_Actor_MotionResSecond_801BE824 *)p)->f21C;
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 8) <= 1) result = NULL;
            else result = M2C_FIELD(entry, u8 **, 0) + 0x28;
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8036AF68(s32, f32);
M2C_UNK fn_8036B39C(void *, f32);

s32 *fn_801C116C(void *);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);
M2C_UNK fn_801BF154(u8 *);
void fn_801A67E0(void *);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }
 static inline f32 AngleToDeg801BEDF0(s32 a) { return 0.00549316406f * fn_80381560(a); }
static inline s32 WrapAngle801BEDF0(s32 v) {
    s32 lo = v & 0xFFFF;
    s32 a = (v >= 0) ? lo : (s32)(lo | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

s32 fn_8019F8C0(void *);

M2C_UNK fn_80175CB0(s32, u8 *, s32);

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" void fn_801C19C8(S801C19C8 *,s32);
extern "C" void fn_801CBE8C(void *);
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
typedef void ActorDeltaReturn;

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801BE824 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801BE824 *actor, const void *src) {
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

static inline s16 RoundUpToMultiple(s16 value, s16 unit) {
    s16 rem = value % unit;

    return value + (unit - (rem != 0 ? rem : unit));
}

struct ClipObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
};

extern "C" M2C_UNK fn_80175CA0(s32, void *, s32, s32);
extern "C" M2C_UNK fn_80143794(void *, u8 *, s32, s32, s32);
extern "C" s32 fn_801866F0(void *, s32);

extern "C" s32 fn_80381544(f32);

extern "C" M2C_UNK fn_801C19FC(s32);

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

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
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

s32 fn_801887C4(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_801A2748(void *);
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

#pragma cplusplus on

extern "C" void fn_801BD2D4(void *);

extern "C" s32 fn_800B4718(void *);
extern "C" M2C_UNK fn_801A64EC(Arg801A64EC, s32);

extern "C" void fn_801B8538(s32);
extern "C" void fn_801B7C8C(s32);

#pragma cplusplus off
void fn_8019F588(s32 arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];
extern "C" M2C_UNK fn_801A0730(s32 arg0);

#pragma cplusplus off
void fn_801A23DC(s32 arg0,s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A24E0(s32 arg0,s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A2734(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset

extern "C" Ret801C3E70 fn_801C3E70(void *);

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

extern "C" f32 fn_8039E128(f32);

extern "C" s32 fn_801699B4(s32);

#pragma push

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" void fn_801B3B30(void *arg0, void *arg1);

#pragma cplusplus off
void * fn_801B5E54(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801B6B1C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801B6CA4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" M2C_UNK fn_801BAA1C(void *);

extern "C" s32 fn_80007BA4(s32);

#pragma cplusplus off

void fn_801BD9C4(void *arg0);

#pragma push
#pragma cplusplus on

extern "C" void fn_801BE824(S801A67E0 *arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8019F588(s32, s32);
    void fn_8019FC44(s32, s32, f32);
    void fn_801C04AC(void *, s32, s32);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801C6614(void *);
    extern s32 lbl_805738F8;
    
    extern u8 lbl_8044AF00[];
    Variant v;
    void *obj;
    s32 result;
    s32 count;
    s16 temp;

    if ((arg0->fAC & 0x20) && !(arg0->fAC & 0x100)) {
        fn_8019FC44(lbl_805738F8, 1, 0.0f);
        return;
    }
    fn_800A6B68(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (!count) fn_8037D0E8(obj, 0);
        }
    }
    if (result == 0 || result == 2) {
        if (arg0->f84 != 0) {
            count = arg0->f98;
            if (count >= 0) {
                fn_8019F588(M2C_FIELD(arg0, s32 *, 0x8C), -count);
            }
        }
        fn_801BF154((u8 *) arg0);
        temp = arg0->f78;
        arg0->f7A = temp;
        arg0->f7C = temp;
        fn_801C04AC(arg0, 0, 0);
    }
    if (arg1 == 0 && fn_801C128C(arg0) != 0) {
        M2C_FIELD(lbl_8044AF00, s32 *, 0x630) = 0;
        fn_801C6614(arg0);
    }
}

extern "C" s32 fn_801BEBE8(S801A67E0 *);
extern "C" void fn_801BE980(S801A67E0 *arg0) {
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
void *p,*table,*data,*header; void *value; s32 id;
p=arg0->f460;
if(p) { M2C_FIELD(p,u32*,4)&=~1; fn_801BAA1C(arg0->f460); }
p=arg0->f468;
if(p) { ((ActorVt*)p)->v11(); arg0->f468=0; }
fn_801B3A84(arg0,0x27D8);
fn_801B3A84(arg0,0x29CC);
fn_801B1148((s32)arg0,2,0,-1);
table=arg0->f21C; data=M2C_FIELD(table,void**,0x20);
if(!data || !(header=M2C_FIELD(table,void**,0x18)) || M2C_FIELD(header,u8*,0xC)<=2) value=0;
else value=M2C_FIELD(data,void**,8);
if(value) fn_801B3B30(arg0,value);
fn_800B4568(arg0->f21C,2);
fn_800B469C(arg0->f21C,2);
p=arg0->f224;
if(p) { delete (DelObj*)p; arg0->f224=0; }
p=arg0->f228;
if(p) { delete (DelObj*)p; arg0->f228=0; }
p=arg0->f230;
if(p) { delete (DelObj4*)p; arg0->f230=0; }
p=arg0->f234;
if(p) { delete (DelObj4*)p; arg0->f234=0; }
fn_801A67E0(arg0); fn_801BD2D4(arg0);
p=arg0->f4BC;
if(p) { ((ActorVt*)p)->v11(); arg0->f4BC=0; }
fn_801A0730(M2C_FIELD(GetUnk9C(),s32*,0x4C));
fn_801BFED8(arg0,0); fn_801CBE8C(arg0);
arg0->f398=0;
if(!(arg0->fAC&0x10)) { arg0->f98=fn_801BEBE8(arg0); arg0->fA0=0; }
id=arg0->f90;
if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x20)=id;
((ActorVt*)arg0)->v18(9);
}

#pragma pop

s32 fn_801BEBE8(S801A67E0 *arg0) {
    s32 fn_80169618(s32, s32);
    s32 fn_801C0C48(void *);
    extern void *lbl_8056FFBC;
    s32 offset;
    s32 base;
    s32 total;
    void *cfg;
    s16 width;
    s16 rem;
    s32 pad;

    offset = arg0->f8A + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), arg0->f94);
    base = arg0->f84;
    total = fn_801C0C48(arg0) + (base + offset);
    cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    total = M2C_FIELD(cfg, s32 *, 0x1D4) - total;
    width = arg0->f7E;
    rem = arg0->f7C % width;
    pad = rem != 0 ? rem : width;
    return (total + arg0->fA0) - (s16) ((s16) (arg0->f7C + (width - pad)) / width) / M2C_FIELD(cfg, s32 *, 0x1DC);
}

s32 fn_801BECA8(S801BECA8 *arg0) {
    extern s32 fn_8019F8C0(void *);
    extern void *lbl_8056FFBC;

    if (arg0->f84 <= 0
        || (arg0->fAC & 0x200)
        || (arg0->fAC & 8)) {
        return 0;
    }
    if (fn_8019F8C0((u8 *) arg0 + 0x34) == 0x15) {
        if ((arg0->f94 == 2
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC352, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 3
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC353, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 4
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC354, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 5
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC355, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 6
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC356, 0, lbl_8056FFBC) == 0)) {
            return 0;
        }
    }
    return 1;
}

#pragma push
#pragma opt_common_subs off

s16 fn_801BEDF0(Obj80406808 *arg0, f32 *arg1) {
    s32 *fn_801C116C(void *);
    s32 fn_801C1198(void *);
    f32 fn_8039DF9C(f32, f32);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    f32 fn_803A10FC(f32 *, void *);
    f64 fn_80224578(f64);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    
    f32 angle;

    switch (*fn_801C116C(arg0)) {
    case 0:
        angle = fn_8039DF9C(arg1[0] - arg0->fCC, arg1[2] - arg0->fD4);
        break;
    case 1:
    case 2: {
        struct V4 a, b, t1, t2;
        u8 *m;
        u8 *p;
        f32 d;
        f32 x;
        s32 ang;
        m = (u8 *)fn_801C116C(arg0) + 0x90;
        t1 = V4_Sub((struct V4 *)arg1, m);
        a.x = t1.x; a.y = t1.y; a.z = t1.z; a.w = t1.w;
        t2 = V4_Sub((struct V4 *)((s32)arg0 + 0xCC), m);
        b.x = t2.x; b.y = t2.y; b.z = t2.z; b.w = t2.w;
        p = (u8 *)fn_801C116C(arg0);
        if (fn_8039DF18(M2C_FIELD(p, f32 *, 0x80)) > 0.00100000005f) {
            a.x = 0.0f;
            x = arg1[0];
            b.x = 0.0f;
            d = x - ((f32 *)arg0)[0xCC / 4];
        } else if (fn_8039DF18(M2C_FIELD(p, f32 *, 0x84)) > 0.00100000005f) {
            a.y = 0.0f;
            x = arg1[1];
            b.y = 0.0f;
            d = x - ((f32 *)arg0)[0xD0 / 4];
        } else {
            a.z = 0.0f;
            x = arg1[2];
            b.z = 0.0f;
            d = x - ((f32 *)arg0)[0xD4 / 4];
        }
        fn_803A1100((struct Quat *)&a, (struct Quat *)&a);
        fn_803A1100((struct Quat *)&b, (struct Quat *)&b);
        ang = (s32)(10430.3779f * (f32)fn_80224578(fn_803A10FC((f32 *)&a, &b)));
        ang = (WrapAngle801BEDF0(ang) >= 0) ? WrapAngle801BEDF0(ang) : -WrapAngle801BEDF0(ang);
        angle = fn_8039DF9C(6.28318548f * M2C_FIELD(fn_801C1198(arg0), f32 *, 0x20) * AngleToDeg801BEDF0(ang) / 360.0f, d);
        break;
    }
    }
    return fn_80381544(angle / arg0->f3D0);
}
#pragma pop

s32 fn_801BF10C(S801BF10C *arg0) {
    s16 fn_801BEDF0();
    return fn_801BEDF0() < arg0->f7A;
}

#pragma opt_common_subs off

M2C_UNK fn_801BF154(u8 *arg0) {
s32 fn_801CC084(s32);
s32 fn_80169784(s32,s32);
s16 fn_801697F4(s32,s32);
s16 fn_80169864(s32,s32);
s16 fn_801698D4(s32,s32);
s16 fn_80169944(s32,s32);
void fn_801B8538(s32);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
s32 stage;
u32 flag;
stage=M2C_FIELD(lbl_8056FFBC,s32*,0x50);
flag=fn_801CC084(((Obj80406E20 *)arg0)->f94)==0;
if(flag && !(M2C_FIELD(arg0,u32*,0x54)&0x100) &&
(((Obj80406E20 *)arg0)->f94!=7 || *(s32*)lbl_8056FF68!=10)) {
((Obj80406E20 *)arg0)->f6C=fn_801697F4(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f70=fn_801698D4(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f72=fn_80169864(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f76=fn_80169944(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f78=((Obj80406E20 *)arg0)->f7E*fn_80169784(stage,((Obj80406E20 *)arg0)->f94);
}
ActorUpdate22(arg0);
fn_801B8538((s32)arg0);
ActorUpdate23(arg0);
}
#pragma opt_common_subs reset
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void fn_801BF250(void *arg0) {
    M2C_UNK fn_801B2D10(void *, s32);
    
    void *obj;
    void *e;
    s32 st;
    s32 t, v;
    s32 f0, f1, f2, f3, f4;
    u32 bits;

    obj = M2C_FIELD(arg0, void **, 0x238);
    st = M2C_FIELD(arg0, s32 *, 0x3B4);
    bits = M2C_FIELD(obj, u32 *, 0x40);

    switch (st) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x3B8) = 0;
        f0 = bits & 1;
        f1 = bits & 2;
        M2C_FIELD(arg0, f32 *, 0x3A0) = M2C_FIELD(obj, f32 *, 0x2F0);
        f2 = bits & 4;
        f3 = bits & 8;
        f4 = bits & 0x10;
        M2C_FIELD(arg0, f32 *, 0x3A4) = M2C_FIELD(obj, f32 *, 0x2F4);
        bits = bits & 0x20;
        M2C_FIELD(arg0, f32 *, 0x3A8) = M2C_FIELD(obj, f32 *, 0x2F8);
        M2C_FIELD(arg0, f32 *, 0x3AC) = M2C_FIELD(obj, f32 *, 0x2FC);
        M2C_FIELD(arg0, void **, 0x398) = Actor_MotionRes(arg0,0x29);
        M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x28);
        M2C_FIELD(arg0, s32 *, 0x3B0) = M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) & 0xF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = (u8 *)M2C_FIELD(arg0,void**,0x238) + 0x98;
        break;
    case 3:
        if (((ActorVt*)arg0)->v37(1,1,0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 2;
        } else if (((ActorVt*)arg0)->v34(1,1,0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 3;
        } else if (((ActorVt*)arg0)->v38(1,1,0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 2;
        } else {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x3B8) == 2) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            M2C_FIELD(arg0, f32 *, 0x3A0) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x3A4) = 150.0f;
            M2C_FIELD(arg0, f32 *, 0x3A8) = -1.0f;
            M2C_FIELD(arg0, f32 *, 0x3AC) = -1.0f;
            M2C_FIELD(arg0, void **, 0x398) = *fn_801C116C(arg0) != 2 ? Actor_MotionRes(arg0,0x2F) : Actor_MotionResSecond(arg0,0x2F);
            M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x2E);
            M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 8) & 0xF;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        } else if (M2C_FIELD(arg0, s32 *, 0x3B8) == 3) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            M2C_FIELD(arg0, f32 *, 0x3A0) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x3A4) = 100000.0f;
            M2C_FIELD(arg0, f32 *, 0x3A8) = -1.0f;
            M2C_FIELD(arg0, f32 *, 0x3AC) = -1.0f;
            e = Actor_MotionResSecond(arg0,0x2C);
            M2C_FIELD(arg0, void **, 0x398) = e;
            M2C_FIELD(arg0, s32 *, 0x39C) = 0;
            M2C_FIELD(arg0, s32 *, 0x3B0) = 4;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        } else {
            f0 = bits & 0x40; f1 = bits & 0x80; f2 = bits & 0x100;
            f3 = bits & 0x200; f4 = bits & 0x400; bits = bits & 0x800;
            M2C_FIELD(arg0, f32 *, 0x3A0) = M2C_FIELD(obj, f32 *, 0x300);
            M2C_FIELD(arg0, f32 *, 0x3A4) = M2C_FIELD(obj, f32 *, 0x304);
            M2C_FIELD(arg0, f32 *, 0x3A8) = M2C_FIELD(obj, f32 *, 0x308);
            M2C_FIELD(arg0, f32 *, 0x3AC) = M2C_FIELD(obj, f32 *, 0x30C);
            M2C_FIELD(arg0, void **, 0x398) = Actor_MotionRes(arg0,0x2C);
            M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x2B);
            M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 4) & 0xF;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = (u8 *)M2C_FIELD(arg0,void**,0x238) + 0x188;
        }
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x3B8) = 4;
        f0 = 0; f1 = 1; f2 = 0; f3 = 0; f4 = 0; bits = 0;
        M2C_FIELD(arg0, f32 *, 0x3A0) = M2C_FIELD(obj, f32 *, 0x310);
        M2C_FIELD(arg0, f32 *, 0x3A4) = M2C_FIELD(obj, f32 *, 0x314);
        M2C_FIELD(arg0, f32 *, 0x3A8) = M2C_FIELD(obj, f32 *, 0x318);
        M2C_FIELD(arg0, f32 *, 0x3AC) = M2C_FIELD(obj, f32 *, 0x31C);
        M2C_FIELD(arg0, void **, 0x398) = Actor_MotionRes(arg0,0x31);
        M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x30);
        M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 0x10) & 0xF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        break;
    case 1:
        f0 = 1; f1 = 0; f2 = 1; f3 = 0; f4 = 0; bits = 0;
        M2C_FIELD(arg0, s32 *, 0x3B8) = 5;
        M2C_FIELD(arg0, s32 *, 0x398) = 0;
        M2C_FIELD(arg0, s32 *, 0x39C) = 0;
        M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 0x14) & 0xF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        break;
    }

    if (f0 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x20000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xDFFFFFFF;
    if (f1 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x40000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xBFFFFFFF;
    if (f2 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x80000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0x7FFFFFFF;
    if (f3 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x10000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xEFFFFFFF;
    if (f4 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x08000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xF7FFFFFF;
    if (bits != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x04000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xFBFFFFFF;

    if (M2C_FIELD(arg0, u32 *, 0xAC) & 4) {
        v = M2C_FIELD(arg0, s32 *, 0x3B0);
        if (v & 2) M2C_FIELD(arg0, s32 *, 0x3B0) = (v & ~2) | 4;
        else if (v & 4) M2C_FIELD(arg0, s32 *, 0x3B0) = (v & ~4) | 2;
    }
    e=M2C_FIELD(arg0,void**,0x8C);
    if(M2C_FIELD(e,void**,4)==arg0)
        M2C_FIELD(M2C_FIELD(arg0,void* volatile*,0x8C),u32*,0x4E4)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x238)+M2C_FIELD(arg0,s32*,0x3B8)*4,u32*,0x70);
}
#pragma cplusplus reset
#pragma opt_common_subs reset

void fn_801BFB38(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801CC084(s32);
    s32 fn_801699D8(s32, s32);
    f32 fn_80381560(s32);
    s32 fn_801C113C(void *);
    s32 fn_801A64EC(Arg801A64EC, s32);
    f32 fn_800B4758(s32);
    s32 check;
    f32 speed;

    check = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (check) {
        speed = fn_80381560(M2C_FIELD(arg0, s16 *, 0x7E) * fn_801699D8(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x94)));
    } else {
        speed = fn_80381560(M2C_FIELD(arg0, s16 *, 0x78));
    }
    check = fn_801C113C(arg0) == 0;
    M2C_FIELD(arg0, f32 *, 0x3D0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x78C) / speed;
    M2C_FIELD(arg0, f32 *, 0x3CC) = fn_800B4758(fn_801A64EC(arg0, check == 0)) + M2C_FIELD(arg0, f32 *, 0x3D0) * (f32) M2C_FIELD(arg0, s16 *, 0x7A);
}

#pragma opt_propagation off

void fn_801BFC14(s32 arg0) {
    s32 fn_801C113C();
    s32 fn_801887C4(void);
    s32 fn_801C128C(void *);
    Ret801C8D28 fn_801C8D28(void *);
    s32 fn_803767F0(void *, void *);
    s32 fn_80377264(void *, void *);
    void fn_801B7C8C(s32);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    
    void *self;
    void *p;
    void *obj;
    u32 count;
    s32 state;
    BOOL is0;

    self = (void *) arg0;
    state = M2C_FIELD(self, s32 *, 0x3B4);
    if ((u32) (state - 2) <= 1 || state == 0) {
#pragma cplusplus on
        ((ActorVt *) self)->v42();
#pragma cplusplus reset
    }
    if (fn_801C128C(self)) {
        p = M2C_FIELD(self, void **, 0x400);
        if (p != NULL) {
            M2C_FIELD(p, u32 *, 4) |= 0x08000000;
        }
    } else {
        if (fn_801887C4() == 0) {
            goto after_v27;
        }
#pragma cplusplus on
        if (((SelectVt *) self)->v27() == 0) {
            goto after_v27;
        }
#pragma cplusplus reset
        fn_801A5B18(self, 7, 0, 0, 1, 0.0f);
        return;
    after_v27:
#pragma cplusplus on
        if (((SelectVt *) self)->v31() == 0) {
#pragma cplusplus reset
            fn_801A5B18(self, 6, 0, 0, 1, 0.0f);
            return;
        }
        switch (M2C_FIELD(self, s32 *, 0x3B4)) {
        case 0:
        case 2:
        case 3:
            fn_801B7C8C(arg0);
            count = M2C_FIELD(lbl_8056FFBC, s32 *, 0xD40);
            if (count != 0) {
                fn_801A5B18(self, 9, 0, count, 1, 0.0f);
                return;
            }
            break;
        case 1:
            obj = M2C_FIELD(self, void **, 0x8C);
            if (M2C_FIELD(obj, s32 *, 0x2F20) != 0) {
                is0 = fn_801C113C(self) == 0;
                if (is0) {
                    void **list;
                    u32 k;
                    void *f;
                    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
                    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
#pragma cplusplus on
                        if (((ActorVt *) self)->v43(f) != 0) {
#pragma cplusplus reset
                            fn_801C8D28(f);
                            if (fn_803767F0((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F24, (u8 *) f + 0x278) != 0) {
                                obj = M2C_FIELD(self, void **, 0x8C);
                                fn_801A5B18(self, 9, M2C_FIELD(obj, s32 *, 0x2F10), M2C_FIELD(obj, s32 *, 0x2F14), 1, 0.0f);
                                return;
                            }
                        }
                    }
                } else {
                    u8 *q;
                    u32 k;
                    void **list;
                    void *f;
                    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
                    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
                    obj = M2C_FIELD(self, void **, 0x8C);
                    q = (u8 *) obj + 0x2F64;
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
#pragma cplusplus on
                        if (((ActorVt *) self)->v43(f) != 0) {
#pragma cplusplus reset
                            fn_801C8D28(f);
                            if (fn_80377264(q, (u8 *) f + 0x278) != 0) {
                                obj = M2C_FIELD(self, void **, 0x8C);
                                fn_801A5B18(self, 9, M2C_FIELD(obj, s32 *, 0x2F10), M2C_FIELD(obj, s32 *, 0x2F14), 1, 0.0f);
                                return;
                            }
                        }
                    }
                }
            }
            break;
        }
        fn_801A5B18(self, 6, 0, 0, 1, 0.0f);
    }
}
#pragma opt_propagation reset

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK fn_801BFED8(void *arg0, s32 arg1) {
    FrameActor *self;
    s16 unit;
    s16 limit;

    self = (FrameActor *) arg0;
    unit = self->unk7E;
    limit = RoundUpToMultiple(self->unk7C, unit);
    if (arg1 >= limit) {
        self->unk7A = 0;
    } else {
        self->unk7A = RoundUpToMultiple(limit - arg1, unit);
    }
    self->unk7C = self->unk7A;
    self->v18(0x54);
}
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_801BFF68(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 flags;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x60) == 0) {
        return 0;
    }
    flags = M2C_FIELD(arg0, s32 *, 0x54);
    if (!(flags & 0x10000)) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xAC) & 1) && !(flags & 0x1000)) {
        return 0;
    }
    if (arg1 != 0 && ((ActorVt *) arg0)->v25() == 0) {
        return 0;
    }
    return 1;
}

extern "C" void fn_801BFFF8(Obj803FFCDC *arg0) {
 extern void *lbl_8056FF88;
 s32 ready;
 void *other;
 void *mgr;
 if(!(arg0->fB4&1)) {
 ready=fn_80175CA0(M2C_FIELD(lbl_8056FFBC,s32*,0x60),(u8*)arg0+0x2E0,0,arg0->f454);
 if(ready) arg0->fB4|=1;
 } else ready=1;
 mgr=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):0;
 if(mgr) {
 other=(void*)fn_801866F0(mgr,arg0->f454);
 if(other) {
 if(ready) {
 if(!Actor_IsOne(arg0)||!Actor_IsType3(arg0->f94)||(arg0->fA4&0x300000)) {
 if(!(arg0->fB4&0x20)) {
 if(((ActorVt*)arg0)->v24()) {
 s32 result=fn_80143794(other,(u8*)arg0+0x2E0,1,0,0);
 arg0->f350=other;
 if(result) arg0->fB4|=0x20;
 }
 } else if(!((ActorVt*)arg0)->v24()) {
 fn_801751E8((u8*)arg0+0x2E0);
 arg0->f350=0;
 arg0->fB4&=~0x20;
 }
 }
 } else if(arg0->fB4&0x20) {
 fn_801751E8((u8*)arg0+0x2E0);
 arg0->f350=0;
 arg0->fB4&=~0x20;
 }
 }
 }
}

#pragma cplusplus off

void fn_801C01AC(void *arg0) {
    M2C_UNK fn_80175CB0(s32, u8 *, s32);
    M2C_UNK fn_801751E8(void *);
    s32 fn_801866F0(void *, s32);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 1) {
        fn_80175CB0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), (u8 *) arg0 + 0x2E0, 0);
        M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFFE;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x20) {
        p = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        if (p != NULL && fn_801866F0(p, M2C_FIELD(arg0, s32 *, 0x454)) != 0) {
            fn_801751E8((char *) arg0 + 0x2E0);
            M2C_FIELD(arg0, s32 *, 0x350) = 0;
            M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
        }
    }
}

void fn_801C0258(Obj803FB980 *arg0) {
    s32 fn_801C113C();
    void fn_801BD9C4(void *);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 check;

    switch (arg0->f3B4) {
    case 0:
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x8C) + 0x4EC, M2C_FIELD(arg0, s32 *, 0x238) + 0x98, 0x630);
        break;
    case 3:
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x8C) + 0x4EC, M2C_FIELD(arg0, s32 *, 0x238) + 0x188, 0x630);
        break;
    case 1:
        check = fn_801C113C(arg0) == 0;
        if (check) {
            fn_801BD9C4(arg0);
        }
        break;
    }
}

#pragma cplusplus reset

extern "C" f32 fn_80381588(u32);
extern "C" void fn_801C02F0(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0xB0];
        s32 unkB0;
        u8 pad1[0x1A8 - 0xB4];
        void *unk1A8;
        u8 pad2[0x1D4 - 0x1AC];
        f32 unk1D4;
        f32 unk1D8;
        u32 unk1DC;
    } Timer;
    
    Timer *self;

    self = (Timer *) arg0;
    if (self->unk1DC == M2C_FIELD(self->unk1A8, u32 *, 0x40)) {
        if (arg1 == 0) {
            self->unk1D4 = 1.0f;
        } else {
            self->unk1D4 = 1.0f / fn_80381588(arg1);
        }
        self->unk1D8 = self->unk1D4;
        fn_8036B39C(self->unk1A8, self->unk1D4);
        self->unkB0 |= 0x10000000;
    }
}

#pragma cplusplus reset

void fn_801C0370(S801C0370 *arg0) {
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036AF68(s32, f32);

    arg0->f1C8 = 0.0f;
    fn_8036AF3C(arg0->f1A8, 0.0f);
    arg0->f1D0 = 0.0f;
    fn_8036AF68(arg0->f1A8, 0.0f);
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x80;
}

#pragma cplusplus on
extern "C" s32 fn_801C03C4(void *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;
    u32 a;
    u32 lo;

    if (((ActorVt *) arg0)->v24() != 0) {
        return 1;
    }
    var_r3 = 0;
    a = *(u32 *) (lbl_8056FF68 + (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4);
    lo = a & 0xF;
    a = (a >> 4) & 0xF;
    if (lo == (*(u32 *) (lbl_8056FF68 + (M2C_FIELD(arg0, s32 *, 0x454) + 0xB0) * 4) & 0xF) && a == ((*(u32 *) (lbl_8056FF68 + (M2C_FIELD(arg0, s32 *, 0x454) + 0xB0) * 4) >> 4) & 0xF)) {
        var_r3 = 1;
    }
    return var_r3;
}
#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_propagation off

s32 fn_801C0458(void *arg0, void *arg1) {
    extern s32 lbl_8056FF68;
    s32 ia;
    s32 ib;
    s32 ret;
    u32 a;
    u32 b;
    u32 bf;
    u32 *tbl;
    ret = 0;
    ib = M2C_FIELD(arg1, s32 *, 0x454) + 0xB0;
    ia = M2C_FIELD(arg0, s32 *, 0x454) + 0xB0;
    tbl = (u32 *) lbl_8056FF68;
    b = tbl[ib];
    a = tbl[ia];
    bf = b & 0xF;
    if ((a & 0xF) == bf) {
        b = (b >> 4) & 0xF;
        if (((a >> 4) & 0xF) == b) ret = 1;
    }
    return ret;
}
#pragma opt_lifetimes reset

#pragma push

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2) {
void *p;
void *created;
 s32 zero;
  Ret801C548C fn_801C548C(Arg801C548C);
void *fn_801B3780(void *,s32,s32,s32,s32);
void fn_801B3040(void *,s32,s32);
void fn_801B8538(s32);
void fn_801B7C8C(s32);

if (((S801A67E0 *)arg0)->f3B4==1) {
p=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
if(p) M2C_FIELD(p,u32*,0x4C)&=~4;
}
((S801A67E0 *)arg0)->f3B4=arg1;
if(arg1==1) {
M2C_FIELD(((S801A67E0 *)arg0)->f8C,s32*,0x2F14)=0;
M2C_FIELD(((S801A67E0 *)arg0)->f8C,s32*,0x2F58)=0;
M2C_FIELD(((S801A67E0 *)arg0)->f8C,s32*,0x2F10)=0;
fn_801C548C(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL);
}
if(arg1==3) {
if(!Actor_IsType3(((S801A67E0 *)arg0)->f94)) {
zero=Actor_IsZero(arg0);
created=fn_801B3780(arg0,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),zero ? 12:13,0x27D8,0);
if(created) {
fn_801B3040(created,((S801A67E0 *)arg0)->f90,-1);
#pragma cplusplus on
((ClipObj*)((u8*)created+0x14))->v03(6,1);
}
}
if(arg2) {
p=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(M2C_FIELD(p,s32*,0x48),9,0,1,-1,0.0f);
}
} else {
fn_801B43D8(arg0,0x258);
if(arg2) {
p=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(M2C_FIELD(p,s32*,0x48),10,0,1,-1,0.0f);
}
}
((ActorVt*)arg0)->v22();
fn_801B8538((s32)arg0);
((ActorVt*)arg0)->v42();
fn_801B7C8C((s32)arg0);
((ActorVt*)arg0)->v18(30);
}

#pragma pop
#pragma cplusplus on
extern "C" Ret801C548C fn_801C548C(Arg801C548C);
extern "C" void fn_801C06D0(ActorVt *arg0, s32 arg1) {
    extern void *lbl_8056FF88;

    ((Obj80406E20 *)arg0)->f3B4 = arg1;
    if (arg1 == 1) {
        M2C_FIELD(((Obj80406E20 *)arg0)->f8C, s32 *, 0x2F14) = 0;
        M2C_FIELD(((Obj80406E20 *)arg0)->f8C, s32 *, 0x2F58) = 0;
        M2C_FIELD(((Obj80406E20 *)arg0)->f8C, s32 *, 0x2F10) = 0;
        fn_801C548C(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    }
    arg0->v22();
    fn_801B8538((s32) arg0);
    arg0->v42();
    fn_801B7C8C((s32) arg0);
}

extern "C" M2C_UNK fn_801CC50C(void *,s32,s32 *);
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *actor) {
    void *settings;
    void *list[99];
    s32 filter[8];
    s16 limit;
    s16 dy, next, first;
    ActorVt *arg0=actor;
    s16 dx, value, low;
    s32 flag;
    f32 f, scale;
    u32 kind, count, n;
    s16 cap;
    void **it;
    void *p, *linked;
    settings = M2C_FIELD(lbl_8056FFBC,void**,0x50);
    
    f64 fn_802240F0(f32);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    if (M2C_FIELD(arg0,f32*,0x3D8) < 0.0f) {
        flag=fn_801CC084(M2C_FIELD(arg0,s32*,0x94)) == 0;
        if (flag)
            scale = (M2C_FIELD(arg0,u32*,0xA4)&4) ? M2C_FIELD(settings,f32*,0x9C) : M2C_FIELD(settings,f32*,0x98);
        else
            scale = (M2C_FIELD(arg0,u32*,0xA4)&4) ? M2C_FIELD(settings,f32*,0xA4) : M2C_FIELD(settings,f32*,0xA0);
        M2C_FIELD(arg0,f32*,0x3DC) -= M2C_FIELD(arg0,f32*,0x3D8)*scale;
    }
    f=M2C_FIELD(arg0,f32*,0x3D8);
    f=f<0.0f ? -(f32)fn_802240F0(-f) : (f32)fn_802240F0(f);
    dx=fn_80381544(f);
    first=M2C_FIELD(arg0,s16*,0x6E)+dx;
    limit=M2C_FIELD(arg0,s16*,0x6C);
    low=first<limit?first:limit;
    value=low>-1?(s16)(first<limit?first:limit):-1;
    M2C_FIELD(arg0,s16*,0x6E)=value;
    f=M2C_FIELD(arg0,f32*,0x3DC);
    M2C_FIELD(arg0,f32*,0x3D8)=0.0f;
    f=f<0.0f ? -(f32)fn_802240F0(-f) : (f32)fn_802240F0(f);
    dy=fn_80381544(f);
    next=M2C_FIELD(arg0,s16*,0x74)+dy;
    limit=M2C_FIELD(arg0,s16*,0x72);
    low=next<limit?next:limit;
    value=low>-1?(s16)(next<limit?next:limit):-1;
    M2C_FIELD(arg0,s16*,0x74)=value;
    M2C_FIELD(arg0,f32*,0x3DC)=0.0f;
    kind=fn_801CC724(M2C_FIELD(arg0,s32*,0x94));
    if(kind<=4 || (s32)kind==6) {
        filter[3]=kind;
        filter[0]=0; filter[1]=0; filter[2]=-1; filter[4]=-1; filter[5]=0; filter[6]=-1; filter[7]=4;
        count=fn_801CC50C(list,99,filter);
        it=list;
        for(n=0;n<count;n++) {
            p=*it;
            if(p!=arg0) {
                cap=M2C_FIELD(p,s16*,0x72);
                low=next<cap?next:cap;
                value=low>-1?(s16)(next<cap?next:cap):-1;
                M2C_FIELD(p,s16*,0x74)=value;
            }
            it++;
        }
    }
    linked=M2C_FIELD(arg0,void**,0x464);
    if(linked) {
        fn_801B6B1C(linked,M2C_FIELD(arg0,s16*,0x6E),dx);
        fn_801B6CA4(M2C_FIELD(arg0,void**,0x464),M2C_FIELD(arg0,s16*,0x74),dy);
    }
}

extern "C" void fn_801CC49C(void *, s32 *);
extern "C" s32 lbl_8056FF6C;
extern "C" void fn_801C0A04(S801C0A04 *arg0, s32 arg1) {
    void *list[8];
    u32 count;
    void **p;
    void *actor;
    s32 team;
    u32 i;
    BOOL unset = fn_801CC084(arg0->f94) == 0;
    if (unset) {
        actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        team = M2C_FIELD(actor, s32 *, 0x3B4);
        count = ((u32 (*)(void *, s32 *))fn_801CC49C)(list, 0);
        p = list;
        for (i = 0; i < count; p++, i++) {
            switch (arg1) {
            case 0:
                if (M2C_FIELD(actor, u32 *, 0x90) == M2C_FIELD(*p, u32 *, 0x90) && team == 2)
                    fn_801C04AC(actor, 0, 1);
                break;
            case 2:
                if (M2C_FIELD(actor, u32 *, 0x90) == M2C_FIELD(*p, u32 *, 0x90) && team == 3)
                    fn_801C04AC(actor, 0, 1);
                break;
            }
        }
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x18) = arg1;
        fn_801C3E70(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
    }
}

#pragma cplusplus reset

s32 fn_801C0B18(const void *arg0) {
    extern s32 lbl_8056FF68;

    if (isUnset(((S801A67E0 *)arg0)->f94)) {
        return M2C_FIELD(lbl_8056FF68, s32 *, 0x18);
    }
    return 1;
}

s32 fn_801C0B58(S801A67E0 *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(arg0->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (M2C_FIELD(lbl_8056FFBC, s32 *, 0x50) + 0x224))[index].unk0;
}

s32 fn_801C0BD0(S801A67E0 *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(arg0->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (M2C_FIELD(lbl_8056FFBC, s32 *, 0x50) + 0x224))[index].unk4;
}
s32 fn_801C0C48(void *arg0);

s32 fn_801C0C48(void *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(((S801A67E0 *)arg0)->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (M2C_FIELD(lbl_8056FFBC, s32 *, 0x50) + 0x224))[index].unk8;
}

void fn_801C0CC0(S801C0CC0 *arg0) {

extern void *lbl_8056FFC8;
f32 temp_f1, var_f31, temp_f30;
s32 flags, value;
u32 index;
void *table, *entry, *p;
if (arg0->f1E0==0) {
 if(arg0->f3F8==3) {
  if(!arg0->f21C) value=0;
  else {
   index=fn_801B2D10(arg0,6);
   table=arg0->f21C;
   if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
   else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
   if(entry) { if(M2C_FIELD(entry,u8*,8)==0) value=0; else value=M2C_FIELD(entry,s32*,0); }
   else value=0;
  }
  if(value) { if(arg0->f1B4!=6) fn_801B1148((s32)arg0,6,0,-1); }
  else goto normal;
 } else {
normal:
  if(arg0->f1B4!=2 && arg0->f1B4!=fn_801B2D10(arg0,2)) fn_801B1148((s32)arg0,2,0,-1);
 }
 temp_f1=M2C_FIELD(arg0->f238,f32*,0x794);
 if(1.0f==temp_f1) arg0->fB0|=0x08000000;
 else if(0.0f!=temp_f1) arg0->fB0|=0x20000000;
 if(Actor_IsOne(arg0)) arg0->fB0|=0x08000000;
 p=arg0->f238;
 if(1.0f==M2C_FIELD(p,f32*,0x794)||M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=1) {
 flags=M2C_FIELD(arg0,s32*,0xB0); temp_f30=M2C_FIELD(p,f32*,0x794);
 if((flags&0x20000000)&&!(flags&0x40000000)&&temp_f30<1.0f) {
 var_f31=0.0f;
 if(temp_f30>var_f31) {
 var_f31=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) ? 0.0f : M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 if(temp_f30*var_f31>=((f32(*)(f32))fn_8039E128)(1.0f)) arg0->fB0|=0x40000000;
 }
 }
 }
}
}

s32 fn_801C0EEC(S801C0EEC *arg0, s32 arg1) {
s32 fn_801699B4(s32);
s32 fn_801B2D10(void *,s32);
extern void *lbl_8056FFBC;
void *table,*entry;
s32 *item;
u32 index, choice;
s32 mode;
if(!arg0->f21C) return 0;
item=0;
switch(arg1) {
case 0:
if(!arg0->f21C) item=0;
else {
index=fn_801B2D10(arg0,0x2A);
table=arg0->f21C;
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,8)) item=0;
else item=M2C_FIELD(entry,s32**,0);
} else item=0;
}
break;
case 3:
choice=0;
if(arg0->f94==1) {
mode=fn_801699B4(M2C_FIELD(lbl_8056FFBC,s32*,0x50));
if(mode==1) choice=1;
else if(mode==2) choice=2;
}
if(!arg0->f21C) item=0;
else {
index=fn_801B2D10(arg0,0x2D);
table=arg0->f21C;
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(choice>=M2C_FIELD(entry,u8*,8)) item=0;
else item=(s32*)((u8*)M2C_FIELD(entry,void**,0)+choice*40);
} else item=0;
}
break;
}
if(item) return *item;
return 0;
}

s32 fn_801C1074(S801A67E0 *arg0, void *arg1) {
    s32 fn_801C113C();
    f32 fn_80377728(void *, void *);
    extern void *lbl_8056FFBC;
    f32 limit;
    f32 dist;
    f32 r0;
    f32 r1;
    BOOL flag;

    if (arg1 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0x454) != M2C_FIELD(arg1, u32 *, 0x454)) {
        return 0;
    }
    flag = fn_801C113C(arg0) == 0;
    if (flag) {
        limit = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x24);
    } else {
        limit = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x28);
    }
    dist = fn_80377728((u8 *) arg0 + 0xBC, (u8 *) arg1 + 0xBC);
    r0 = arg0->f264;
    r1 = M2C_FIELD(arg1, f32 *, 0x264);
    dist = dist - r0 - r1;
    if (dist > limit) {
        return 0;
    }
    return 1;
}

s32 fn_801C113C();

s32 fn_801C113C() {
    s32 *fn_801C116C();
    return *fn_801C116C() != 0;
}

s32 *fn_801C116C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 index;
    void *temp_r3;

    index = M2C_FIELD(arg0, s32 *, 0x454);
    temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r3 != NULL) {
        return (s32 *) (M2C_FIELD(temp_r3, s32 *, 0x20) + (index * 0x17C));
    }
    return NULL;
}

s32 fn_801C1198(void *arg0);

s32 fn_801C1198(void *arg0) {
    if (M2C_FIELD(arg0, u32 *, 0x45C) <= 2U) {
        return (s32) ((u8 *) fn_801C116C(arg0) + (((Obj80406E20 *)arg0)->f45C * 0x24) + 4);
    }
    return 0;
}

s32 fn_801C11E8(S801A54EC *arg0) {
    void *fn_8001787C(s32);
    void *fn_801B5E54(void *, void *);
    void *var_r3;

    if (arg0->f464 == NULL) {
        var_r3 = fn_8001787C(0xB4);
        if (var_r3 != NULL) {
            var_r3 = fn_801B5E54(var_r3, arg0);
        }
        arg0->f464 = var_r3;
    }
    return M2C_FIELD(arg0, s32 *, 0x464);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801C123C(S801A54EC *arg0) {
    ActorVt *child;

    child = M2C_FIELD(arg0, ActorVt **, 0x464);
    if (child != NULL) {
        child->v11();
        arg0->f464 = NULL;
    }
}
#pragma cplusplus reset

s32 fn_801C128C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 4) {
        return 1;
    }
    return ((u32) ((S801A67E0 *)arg0)->f54 >> 8U) & 1;
}

void fn_801C12AC(S801C12AC *arg0) {
    extern s32 lbl_8056FF68;
    void fn_801A23DC(s32, s32);

    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    s32 id = arg0->f94;
    BOOL flag;

    switch (M2C_FIELD(lbl_8056FF68, s32 *, 0x3C)) {
    case 3:
        fn_801A23DC(0x32, 1);
        break;
    case 1:
        flag = fn_801CC084(id) == 0;
        if (flag) {
            flag = ((s32 (*)(void *)) fn_801C113C)(arg0) == 0;
            if (flag) {
                fn_801A23DC(0x30, id);
            } else {
                fn_801A23DC(0x31, id);
            }
        } else {
            flag = fn_801CC084(arg0->f94) == 3;
            if (flag) {
                fn_801A23DC(0xA0, fn_801CC724(id));
            }
        }
        break;
    case 2:
        fn_801A23DC(0x32, M2C_FIELD(lbl_8056FF68, s32 *, 0x30));
        fn_801A24E0(0x15, M2C_FIELD(lbl_8056FF68, s32 *, 0x30));
        break;
    }
}

s32 fn_801C13A8(S801C13A8 *arg0) {
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
s32 fn_801CC084(s32);s32 fn_801CC724(s32);
Variant a,b,c,d,e;
s32 value,index,check,count;
s32 id=arg0->f94;
void *obj;
s32 mode=M2C_FIELD(lbl_8056FF68,s32*,0x3C);
if(mode==3)goto mode3;
if(mode==1)goto mode1;
if(mode==2)goto mode2;
goto fallback;
mode3:
fn_800A6B68(&a,0,50);
if(a.type==0) id=a.value.i; else if(a.type==1)id=(s32)a.value.f;else id=0;
if((s32)&a.obj!=0){obj=a.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
return id&2;
mode1:
check=fn_801CC084(id)==0;
if(check){
check=((s32(*)(void*))fn_801C113C)(arg0)==0;
if(check){fn_800A6B68(&b,0,48);
if(b.type==0) value=b.value.i; else if(b.type==1)value=(s32)b.value.f;else value=0;
if((s32)&b.obj!=0){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);}
fn_800A6B68(&c,0,49);
if(c.type==0) value=c.value.i; else if(c.type==1)value=(s32)c.value.f;else value=0;
if((s32)&c.obj!=0){obj=c.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);
}
check=fn_801CC084(arg0->f94)==3;
if(check){id=fn_801CC724(id);fn_800A6B68(&d,0,160);
if(d.type==0) value=d.value.i; else if(d.type==1)value=(s32)d.value.f;else value=0;
if((s32)&d.obj!=0){obj=d.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);}
goto fallback;
mode2:
index=M2C_FIELD(lbl_8056FF68,s32*,0x30);
fn_800A6B68(&e,0,50);
if(e.type==0) id=e.value.i; else if(e.type==1)id=(s32)e.value.f;else id=0;
if((s32)&e.obj!=0){obj=e.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
return id&(1<<index);
fallback:return 1;
}

#pragma cplusplus on

extern "C" void fn_801C16CC(ActorVt *arg0, s32 arg1) {
    ((S801BE6E0 *)arg0)->f458 = M2C_FIELD(arg0, s32 *, 0x454);
    M2C_FIELD(arg0, s32 *, 0x454) = arg1;
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->v48();
    } else {
        arg0->v49();
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 fn_801C173C(void *object) {
s16 value;
void *arg0=object;

s32 fn_80007BA4(s32);
s16 n; s32 check; s32 result;
n = M2C_FIELD(arg0,s16*,0x6C);
if(n < 1) check=0;
else { value=M2C_FIELD(arg0,s16*,0x6E); f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8); }
if(check) {result=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x28); if(result>=0)return result;}
result=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x24); if(result>=0)return result;
if(isUnset(M2C_FIELD(arg0,s32*,0x94))) {
n = M2C_FIELD(arg0,s16*,0x6C);
if(n < 1) check=0;
else { value=M2C_FIELD(arg0,s16*,0x6E); f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8); }
if(check) return 1;
result=M2C_FIELD(arg0,s32*,0x94);
if(result==1) {
if(((ActorVt*)arg0)->v37(0,1,1)||((ActorVt*)arg0)->v38(0,1,1)) return 2;

return 0;}
result=fn_80007BA4(result); return ((s32)~((result-2)|(2-result))>>31)&2;
}
if(Actor_IsType3(M2C_FIELD(arg0,s32*,0x94))) {
n = M2C_FIELD(arg0,s16*,0x6C);
if(n < 1) check=0;
else { value=M2C_FIELD(arg0,s16*,0x6E); f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8); }
if(check)return 1; return 0;
}
return 0;
}

void fn_801C19C8(S801C19C8 *arg0, s32 arg1) {
    extern s32 lbl_8056FFD0;
    void fn_801A2734(void *arg0, s32 arg1, f32 farg0);
    s32 v;
    u8 *entry;

    v = lbl_8056FFD0;
    entry = (u8 *) arg0->f238 + (arg1 * 8);
    if (v != 0 && M2C_FIELD(entry, s32 *, 0x60C) >= 0) {
        fn_801A2734((void *) v, M2C_FIELD(entry, s32 *, 0x60C), M2C_FIELD(entry, f32 *, 0x610));
    }
}

M2C_UNK fn_801C19FC(s32 arg0) {
    extern s32 lbl_8056FFD0;
    s32 v;

    v = lbl_8056FFD0;
    if (v != 0) {
        return fn_801A2748((void *) v);
    }
    return v;
}

#pragma cplusplus reset

s32 fn_801C1A10(void *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;

    var_r3 = *fn_801C116C(arg0);
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 9 && var_r3 == 2) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801C1A50(S801C1A50 *arg0, s32 arg1) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    void fn_801CCE4C(void *, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803C4630[];
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_801CD344((Arg801CD344)arg0->f21C, 6);
    if (temp_r30 == NULL || *(s8 *) temp_r30 == 0) {
        return 0;
    }
    var_r31 = fn_8001787C(0x58);
    if (var_r31 != NULL) {
        var_r31 = fn_801CC8E8(var_r31, arg0, lbl_803C4630, (s32) temp_r30);
    }
    if (var_r31 != NULL) {
        if (arg1 != 0) {
            fn_801CCE4C(var_r31, fn_800116AC(), 0);
        } else {
            fn_801CCE20(var_r31, fn_800116AC(), 0);
        }
        return (s32) var_r31;
    }
    fn_8000ED4C((char *) lbl_803C4630 + 0xD);
    return 0;
}

s32 fn_801C1B48(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8039E28C(s32);
    void *temp;
    void *buf;

    temp = M2C_FIELD(arg0, void **, 0x184);
    if (temp != NULL) {
        fn_8037D0E8(temp, 0);
        M2C_FIELD(arg0, void **, 0x184) = NULL;
    }
    buf = fn_8037CF7C(0x30, 0);
    M2C_FIELD(arg0, void **, 0x184) = buf;
    if (buf == NULL) {
        return 0;
    }
    fn_8039E28C((s32) buf);
    return 1;
}

s32 fn_801C1BB8(S801C1BB8 *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3_2 = arg0->f468;
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3_3 = M2C_FIELD(temp_r3_2, void **, 0x50);
    if (temp_r3_3 == NULL) {
        return 0;
    }
    temp_r3 = M2C_FIELD(temp_r3_3, void **, 0x2C);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x30);
    }
    return 0;
}

f32 fn_801C1BFC(void *arg0) {
    extern void *lbl_8056FFBC;
    
    u32 fn_801C1CD4(void *, void *);
    f32 fn_80377728(void *, void *);
    typedef struct {
        u8 pad[0xBC];
        u8 pos[12];
        u8 pad2[0x264 - 0xC8];
        f32 radius;
        u8 pad3[0x454 - 0x268];
        u32 group;
    } Obj;
    void **list;
    u32 count;
    u32 i;
    Obj *other;
    Obj *self;
    f32 radius;
    f32 best;
    f32 dist;
    s32 ge;

    self = arg0;
    best = 100000.0f;
    i = 0;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    for (; i < count; list++, i++) {
        other = *list;
        if (other != self && self->group == other->group && fn_801C1CD4(self, other) != 0) {
            radius = other->radius;
            dist = fn_80377728(self->pos, other->pos) - radius;
            ge = dist >= best;
            if (!ge) {
                best = dist;
            }
        }
    }
    return best;
}

u32 fn_801C1CD4(void *arg0, void *arg1);

u32 fn_801C1CD4(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x48);
    if ((u32) (temp_r4 - 2) <= 1U) {
        return 0U;
    }
    if ((s32) ((Obj80406E20 *)arg0)->f48 == 0) {
        return (temp_r4 - 1) == 0;
    }
    return (u32) ((1 - temp_r4) | (temp_r4 - 1)) >> 0x1FU;
}

M2C_UNK fn_800A6B68(void *,s32,s32);

M2C_UNK fn_801C6614(void *);

#pragma pop

extern "C" { static inline void Body801C4808(S_Body801C4808_801BE824 *arg0) {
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

extern "C" s32 fn_803767F0(void *,void *);
extern "C" s32 fn_80377264(void *,void *);

extern "C" void fn_801CCE4C(void *arg0,s32 arg1,s32 arg2);

#pragma cplusplus off
const char lbl_803C4630[64] = 
    "def+SLG/UNIT\0"
    "[Error][SLG][Unit] Fail to read wreck model.\0\0\0\0\0\0";

u8 lbl_8044AF00[1592] = {0};
