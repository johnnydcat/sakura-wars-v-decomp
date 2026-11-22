/* Functions from 0x8015B674 to 0x8015C634, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
static inline s16 MotionRemainder(s16 count, s16 step) { return count % step; }
typedef struct GaugeRect8015 { s32 v[8]; } GaugeRect8015;
typedef struct { s32 a,b,c,d; } Table8015;
typedef struct Obj8015 { u8 pad[0x60]; void **nodes; u8 pad2[0x1B4]; s32 rot; s32 pad3; s32 dir; } Obj8015;
extern const GaugeRect8015 lbl_803C0520;
#pragma cplusplus on
struct Action8015 {
 u8 pad[0x10];
 virtual s32 slot0(s32,s32) = 0;
 virtual s32 slot1(s32,s32) = 0;
 virtual s32 slot2(s32,s32) = 0;
 virtual s32 slot3(s32,s32) = 0;
 virtual s32 slot4(s32,s32) = 0;
 virtual s32 slot5(s32,s32) = 0;
 virtual s32 slot6(s32,s32) = 0;
 virtual s32 slot7(s32,s32) = 0;
 virtual s32 slot8(s32,s32) = 0;
 virtual s32 slot9(s32,s32) = 0;
 virtual s32 slot10(s32,s32) = 0;
 virtual s32 slot11(s32,s32) = 0;
 virtual s32 slot12(s32,s32) = 0;
 virtual s32 slot13(s32,s32) = 0;
 virtual s32 slot14(s32,s32) = 0;
 virtual s32 slot15(s32,s32) = 0;
 virtual s32 slot16(s32,s32) = 0;
 virtual s32 slot17(s32,s32) = 0;
 virtual s32 slot18(s32,s32) = 0;
 virtual s32 slot19(s32,s32) = 0;
 virtual s32 slot20(s32,s32) = 0;
 virtual s32 slot21(s32,s32) = 0;
 virtual s32 slot22(s32,s32) = 0;
 virtual s32 slot23(s32,s32) = 0;
 virtual s32 slot24(s32,s32) = 0;
 virtual s32 slot25(s32,s32) = 0;
 virtual s32 slot26(s32,s32) = 0;
 virtual s32 slot27(s32,s32) = 0;
 virtual s32 slot28(s32,s32) = 0;
 virtual s32 slot29(s32,s32) = 0;
 virtual s32 slot30(s32,s32) = 0;
 virtual s32 slot31(s32,s32) = 0;
 virtual s32 slot32(s32,s32) = 0;
 virtual s32 slot33(s32,s32,s32) = 0;
 virtual s32 slot34(s32,s32) = 0;
 virtual s32 slot35(s32,s32) = 0;
};
#pragma cplusplus reset

typedef struct Motion8015 {
 s32 type;
 f32 a,b,c,x,y;
} Motion8015;
static inline void InitMotion8015(Motion8015 *motion, f32 b, f32 x, f32 y) {
    extern const f32 lbl_80573054;
    motion->a=lbl_80573054; motion->type=1;
    motion->x=x; motion->y=y; motion->b=b; motion->c=lbl_80573054;
}
#pragma cplusplus on
extern "C" {
s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);
M2C_UNK fn_8037EDD0(void*,void*,u32);
void fn_80158A6C(void*,s32);
void fn_8015A98C(void*,s32);
M2C_UNK fn_8015AAB8(void*,s32);
s32 fn_801A18C8(s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
}
#pragma cplusplus reset
extern s32 lbl_8056FFBC;
extern const s32 lbl_803C0250[][4];

typedef struct SlotPair {
    s32 a;
    s32 b;
} SlotPair;

typedef struct FlagSlot {
    SlotPair on;
    SlotPair off;
    u8 pad10[0xC];
    s32 flag;
} FlagSlot;

extern FlagSlot lbl_80402718[5];

struct Entry804027B8 {
    s32 enabled;
    s32 index;
    u8 pad[0x1C];
};

typedef struct CycleList {
    u8 pad0[0x1A8];
    void *items[7];
    u32 count;
    s32 index;
} CycleList;

s32 fn_80188764();
extern void *lbl_8056FF40;
extern const f32 lbl_80573054;

static inline s32 GetGaugeLevel(void *data, s32 kind) {
    s32 fn_801C0B18(s32);
    extern s32 lbl_8056FFBC;
    if (data == NULL) return 0;
    if (kind == 0) {
        s32 index = fn_801C0B18((s32)data);
        return (s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220)/M2C_FIELD(data,s16*,0x7E));
    }
    if (kind == 1) {
        s32 index = fn_801C0B18((s32)data);
        return (s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222)/M2C_FIELD(data,s16*,0x7E));
    }
    return 0;
}

static inline f32 GaugeLevelValue(s32 level) {
    f32 fn_80381560(s32);
    extern const f32 lbl_8057305C;
    return fn_80381560(level) - lbl_8057305C;
}

static inline void SetGaugeAngle(void *node, s32 angle) {
M2C_FIELD(node,s32 *,0xD4)=angle;
M2C_FIELD(node,u32 *,0xF0)|=0x80000000;
}
static inline void SetGaugeScale(void *self, s32 index, f32 scale) {
M2C_FIELD(M2C_FIELD(self,void***,0x60)[index],f32*,0x150)=scale;
}
static inline BOOL GaugeSelectionChanged(void *self) {
return M2C_FIELD(self,u32*,0x19C)!=M2C_FIELD(self,u32*,0x198);
}
static inline s16 GaugeTotal(void *data) {
s16 adjust,rem,count,step;
step=M2C_FIELD(data,s16*,0x7E); count=M2C_FIELD(data,s16*,0x78);
adjust=step; rem=count%step; if(rem) adjust=rem;
return (s16)(count+(step-adjust))/step;
}
static inline s16 GaugeMax(void *data) {
s16 step,count,adjust,rem;
step=M2C_FIELD(data,s16*,0x7E); count=M2C_FIELD(data,s16*,0x7C);
rem=count%step; if(rem) adjust=rem; else adjust=step;
return (s16)(count+(step-adjust))/step;
}

static inline BOOL isZeroScale(f64 value) {
    return lbl_80573054 == (f32) value;
}

static inline void setScale18C(void *arg0, f32 value) {
    f64 scale = value;

    M2C_FIELD(arg0, f32 *, 0x18C) = value;
    if (lbl_80573054 == (f32) scale) {
        M2C_FIELD(arg0, s32 *, 0x188) &= ~1;
    }
}

typedef struct Flags583F8 {
    u32 high : 28;
    u32 active : 1;
    u32 low : 3;
} Flags583F8;

typedef struct Flags84 {
    u32 pad : 31;
    u32 bit : 1;
} Flags84;

static inline BOOL isBusy(void *mgr) {
    BOOL busy = 0;

    if (M2C_FIELD(mgr, s32 *, 4) != 0 || M2C_FIELD(mgr, s32 *, 8) != 0) {
        busy = 1;
    }
    return busy;
}

typedef struct Rot4 {
    union {
        s32 i;
        f32 f;
    } v[4];
} Rot4;

M2C_UNK fn_8039E338(void *, void *, void *);

static inline void rotateX(void *mtx, f32 angle) {
    Rot4 rot;

    rot.v[0].i = 0;
    rot.v[1].i = 0;
    rot.v[2].i = 0;
    rot.v[3].i = 0;
    rot.v[0].f = angle;
    fn_8039E338(mtx, mtx, &rot);
}

static inline void rotateY(void *mtx, f32 angle) {
    Rot4 rot;

    rot.v[0].i = 0;
    rot.v[1].i = 0;
    rot.v[2].i = 0;
    rot.v[3].i = 0;
    rot.v[1].f = angle;
    fn_8039E338(mtx, mtx, &rot);
}

#pragma push
#pragma always_inline on
#pragma opt_propagation off
static inline s32 TestFlag84(u32 mask) {
 if (lbl_8056FF40 == NULL || fn_80188764() == 0) return 0;
 return (M2C_FIELD(lbl_8056FF40,u32*,0x84)&mask)!=0;
}
#pragma pop
#pragma cplusplus on
static inline bool isFlagged84Mask(u64 mask) {
    if (!lbl_8056FF40 || !fn_80188764()) {
        return 0;
    }
    return (M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & mask) > 0;
}
#pragma cplusplus reset
static inline s32 isFlagged84(void) {
    return isFlagged84Mask(1);
}

typedef struct Tween8015 {
    s32 active;
    f32 t, speed, unkC;
    union { f32 f; u32 c; } from, to;
} Tween8015;

static inline BOOL Tween_IsDone(Tween8015 *tw) {
    extern const f32 lbl_805730CC, lbl_805730D0;
    if (tw->t >= lbl_805730CC || tw->t <= lbl_805730D0) {
        return 1;
    }
    return 0;
}

static inline f32 Tween_StepF(Tween8015 *tw) {
    tw->t += tw->speed;
    if (Tween_IsDone(tw)) {
        tw->active = 0;
        return tw->to.f;
    }
    {
        f32 b = tw->to.f;
        f32 a = tw->from.f;
        f32 t = tw->t;
        return t * (b - a) + a;
    }
}

static inline u32 Tween_StepColor(Tween8015 *tw) {
    u32 fn_803A0C8C(u32, u32, f32);
    tw->t += tw->speed;
    if (Tween_IsDone(tw)) {
        tw->active = 0;
        return tw->to.c;
    }
    {
        f32 t = tw->t;
        return fn_803A0C8C(tw->from.c, tw->to.c, t);
    }
}

static inline void Tween_StartColor(Tween8015 *tw, u32 from, u32 to, f32 speed) {
    extern const f32 lbl_805730C8;
    tw->t = lbl_805730C8;
    tw->active = 1;
    tw->from.c = from;
    tw->to.c = to;
    tw->speed = speed;
    tw->unkC = lbl_805730C8;
}

static inline f32 GetFrameDelta8015(void) {
    extern const f32 lbl_805730C8;
    extern void *lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        return lbl_805730C8;
    }
    return M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
}


static inline f32 GetFrameStep8015(f32 *period) {
    extern const f32 lbl_805730D0;
    return lbl_805730D0 / *period * GetFrameDelta8015();
}

static inline void UpdateScroll8015(f32 *pos, f32 *out, f32 *period, f32 *base) {
    extern const f32 lbl_805730C8, lbl_805730CC, lbl_805730D0;
    f32 p;
    if (lbl_805730C8 != *period) {
        *pos += GetFrameStep8015(period);
        if (*pos < lbl_805730D0) {
            *pos += lbl_805730CC;
        }
        p = *pos;
        *out = *base + p;
    }
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

#pragma cplusplus on
struct EventSink8015 {
 virtual void slot0();
 virtual void send(s32);
};
struct DelObj8015 {
    u8 pad[0x10];
    virtual ~DelObj8015();
};
extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" void fn_8015D0DC(void *);

struct ModelBase {
    u8 pad[0x10];
};

struct Model : ModelBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual s32 find(u32 tag);
    virtual void update();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual s32 slot38(s32, s32, s32);
    virtual void slot39();
    virtual s32 check(s32);
};
static inline s32 ModelCheck(void *obj, s32 flag) { return ((Model *)obj)->check(flag); }
static inline s32 ModelSlot38(void *obj) { return ((Model *)obj)->slot38(1, 0, 0); }

struct Mtx34 {
    u8 m[0x30];
    void rotX(f32 angle) { rotateX(this, angle); }
    void rotY(f32 angle) { rotateY(this, angle); }
};

struct Node {
    u8 pad[0x20];
    Mtx34 mtx;
    u8 pad50[0x8];
    Model *model;
    s32 unk5C;
    f32 rotX;
    f32 rotY;
};

extern "C" M2C_UNK fn_80164F2C(Model *, void *, s32);
extern "C" {
void fn_8014BEA0(void *);
void fn_8014B938(void *,void *);
M2C_UNK fn_801652EC(void *,void *,s32);
void fn_80148020(void *,s32);
void *fn_80148070(void *);
}
#pragma cplusplus off

void fn_8015C6F0(void *);
void fn_8015D018(void *, u32);
void fn_8015D2A8(void *, s32);
extern const f32 lbl_805730C8;
extern const f32 lbl_805730D8;
extern const f32 lbl_80573100;

void fn_80157C6C(s32 arg0);

void fn_80157C74(s32 arg0, s32 arg1);

#pragma cplusplus on
#pragma push
#pragma opt_pointer_aliasing off
#pragma scheduling 750
extern "C" void fn_80157C7C(void *arg0);
#pragma pop
#pragma cplusplus reset

void fn_80157FBC(void *arg0);

#pragma opt_propagation off
void fn_80158064(void *arg0);
#pragma opt_propagation reset
s32 fn_801581B0(void *arg0);

#pragma cplusplus on
extern "C" void fn_80158268(void *arg0);

#pragma cplusplus on
extern "C" void fn_80158BFC(void*,s32);
extern "C" void fn_8015AE78(void*);
extern "C" M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
extern "C" M2C_UNK fn_8000ECA8(const char*,...);
#pragma global_optimizer reset
#pragma opt_common_subs off
extern "C" void fn_801583F8(void *arg0);
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80158664(void *arg0);

#pragma global_optimizer off
void fn_80158774(void *arg0,s32 arg1);
#pragma global_optimizer reset
#pragma push
#pragma optimization_level 2
#pragma global_optimizer off
void fn_80158A6C(void *arg0, s32 arg1);
#pragma pop

M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
#pragma opt_common_subs off
void fn_80158BFC(void *arg0,s32 arg1);
#pragma opt_common_subs reset
#pragma global_optimizer off
void fn_80158DF8(void *arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset
#pragma opt_common_subs reset
M2C_UNK fn_801590DC(void *arg0,f32 arg1);

M2C_UNK fn_8015927C(void *arg0, f32 farg0);

#pragma push
#pragma global_optimizer on
void fn_80159420(void *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma pop

#pragma use_lmw_stmw on
void fn_801595B4(void *arg0);

#pragma use_lmw_stmw off
#pragma dont_inline off
void fn_80159660(void *arg0, s32 arg1);
void fn_80159B94(void *arg0, s32 arg1, f32 farg0);
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset

#pragma use_lmw_stmw reset
#pragma auto_inline off
void fn_80159EE8(void *arg0, f32 farg0);
#pragma auto_inline reset

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
M2C_UNK fn_80159F58(void *arg0, f32 farg0);
#pragma pop

#pragma push
#pragma opt_propagation on
static inline s32 AngleFixed8015(s32 degrees) {
    s32 fixed = degrees << 16;
    return fixed / 360;
}
typedef struct RotMotion8015 { s32 type; f32 a, b, c; s32 cur; s32 angle; } RotMotion8015;
static inline void InitRotMotion8015(RotMotion8015 *m, void *node, s32 angle, f32 speed) {
    extern const f32 lbl_80573054;
    m->cur = M2C_FIELD(node, s32 *, 0xD4);
    m->a = lbl_80573054;
    m->type = 1;
    m->angle = angle;
    m->b = speed;
    m->c = lbl_80573054;
}
static inline void SetOffsetAngle8015(void *node, s32 base, s32 degrees) {
    s32 angle = AngleFixed8015(degrees);
    M2C_FIELD(node, s32 *, 0xD4) = base + angle;
    M2C_FIELD(node, u32 *, 0xF0) |= 0x80000000;
}

void fn_8015A0F0(Obj8015 *self, s32 delta, s32 noUpdate, f32 speed);
#pragma pop

#pragma push
#pragma opt_propagation off
f32 fn_8015A540(void *arg0, f32 t);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

void fn_8015A74C(void *arg0);

void fn_8015A8C0(void *arg0);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

s32 fn_8015ABE4(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

void fn_8015AE78(void *arg0);

void fn_8015AEB4(void *arg0);

void fn_8015AF6C(void *arg0);

M2C_UNK fn_8015AFBC(void *arg0, s32 arg1);

M2C_UNK fn_8015B0A8(void *arg0);

#pragma dont_inline on
void fn_8015B170(void *arg0, s32 arg1);

void fn_8015B1E0(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma auto_inline off
s32 fn_8015B594(const void *arg0);
#pragma auto_inline reset

#define CLEAR_FLAG10_IF_FREE_B(obj, busy_)                                                                 \
    do {                                                                                                   \
        s32 mgr_ = lbl_8056FFBC;                                                                           \
        busy_ = FALSE;                                                                                     \
        if (M2C_FIELD(mgr_, s32 *, 4) != 0 || M2C_FIELD(mgr_, s32 *, 8) != 0) {                            \
            busy_ = TRUE;                                                                                  \
        }                                                                                                  \
        if (!busy_) {                                                                                      \
            if (fn_8019F284(mgr_ + 0x64, M2C_FIELD(obj, s32 *, 0x198)) == 0 ||                             \
                (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)), u32 *, 0x54) & \
                 0x100000)) {                                                                              \
                M2C_FIELD(obj, u32 *, 4) &= ~0x10;                                                         \
            }                                                                                              \
        }                                                                                                  \
    } while (0)

/* fn_8015B674 is built with dont_inline on (its callees stay calls), so these are macros. */
#define IS_BUSY_8015(busy)                                                                       \
    do {                                                                                         \
        (busy) = FALSE;                                                                          \
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) { \
            (busy) = TRUE;                                                                       \
        }                                                                                        \
    } while (0)

#define CLEAR_FLAG10_IF_FREE(obj)                                                                          \
    do {                                                                                                   \
        BOOL busy_;                                                                                        \
        IS_BUSY_8015(busy_);                                                                               \
        if (!busy_) {                                                                                      \
            if (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)) == 0 ||                     \
                (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)), u32 *, 0x54) & \
                 0x100000)) {                                                                              \
                M2C_FIELD(obj, u32 *, 4) &= ~0x10;                                                         \
            }                                                                                              \
        }                                                                                                  \
    } while (0)

static inline BOOL isBusy8015(void) {
    BOOL busy = FALSE;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    return busy;
}

static inline void clearFlag10IfFree(void *arg0) {
    if (!isBusy8015()) {
        if (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) == 0 ||
            (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), u32 *, 0x54) & 0x100000)) {
            M2C_FIELD(arg0, u32 *, 4) &= ~0x10;
        }
    }
}

void fn_8015B60C(void *arg0);

void fn_8015B62C(void *arg0, f32 farg0);

#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_8015B674(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8015B674(void *arg0, s32 arg1) {
    void fn_8015BD3C(void *);
    void fn_8015BD9C(void *);
    void fn_8015BDD8(void *);
    void fn_8015BE24(void *);
    f32 fn_8015BF14(void *);
    void fn_8015BF38(void *);
    void fn_8015BFC8(void *);
    void fn_8015C030();
    void fn_8015BEA8(void *);
    void fn_8015C054(void *);
    void fn_8015C0B0(void *);
    void fn_8015C294(void *);
    void fn_8015C388();
    void fn_8015C39C(void *);
    void fn_8015C3CC(void *, s32);
    void fn_8015C4A0(void *);
    void fn_8015C4D0(void *);
    void fn_8015C538(void *);
    void fn_8015C5D8(void *);
    s32 fn_801A216C(void);
    s32 fn_801C128C(s32);
    M2C_UNK fn_801480E4(void *, s32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730A4;
    s32 data;
const void *input=arg0;

    data = fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
    if (arg1 != 8 && arg1 != 2 && data == 0) {
        return;
    }
    switch (arg1) {
    case 8:
fn_8015BD3C(arg0);
        break;
    case 86:
fn_8015BD9C(arg0);
        break;
    case 30:
fn_8015BDD8(arg0);
        break;
    case 31:
fn_8015BE24(arg0);
        break;
    case 33:
fn_8015BF14(arg0);
        break;
    case 35:
fn_8015BF38(arg0);
        break;
    case 37:
fn_8015BFC8(arg0);
        break;
    case 39:
fn_8015C030(arg0);
        break;
    case 28:
fn_8015BEA8(arg0);
        break;
    case 29:
fn_8015C054(arg0);
        break;
    case 2:
    case 22:
    case 50:
    case 55:
    case 57:
    case 73:
    case 82:
    case 112:
    case 115:
    case 117:
    case 119:
M2C_FIELD(arg0, u32 *, 4) |= 0x10;
        break;
    case 25:
    case 83:
    case 91:
    case 116:
    case 120:
clearFlag10IfFree(arg0);
        break;
    case 79:
clearFlag10IfFree(arg0);
        fn_8015A540(arg0, lbl_805730A0);
        break;
    case 3:
if (M2C_FIELD(arg0, s32 *, 0x4C) == 6 && !(M2C_FIELD(arg0, u32 *, 4) & 0x80) && M2C_FIELD(data, s32 *, 0x3F8) == 9) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        }
        clearFlag10IfFree(arg0);
        fn_8015A98C(arg0, 0);
        fn_8015AAB8(arg0, 0);
        fn_8015A540(arg0, lbl_805730A0);
        break;
    case 118:
{
        s32 mgr = lbl_8056FFBC;
        s32 list = mgr + 0x64;
        if (M2C_FIELD(M2C_FIELD(mgr, void **, 0x68), s32 *, 0x3F8) != 0x19 && !isBusy((void *)mgr) &&
            (fn_8019F284(list, M2C_FIELD(arg0, s32 *, 0x198)) == 0 ||
             (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), u32 *, 0x54) & 0x100000))) {
            M2C_FIELD(arg0, u32 *, 4) &= ~0x10;
        }
        break;
    }
    case 74:
fn_80159EE8(arg0, lbl_805730A0);
        fn_801480E4(M2C_FIELD(arg0, void **, 0x224), M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x454));
        fn_8015A540(arg0, lbl_805730A0);
        if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), u32 *, 0xAC) & 0x100) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 72:
fn_8015C0B0(arg0);
        break;
    case 54:
    case 56:
    case 60:
fn_8015C294(arg0);
        break;
    case 16:
fn_8015C388(arg0);
        break;
    case 17:
fn_8015C39C(arg0);
        break;
    case 62:
if (!isUnset(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x94)) &&
            fn_801C128C(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198))) != 0 &&
            M2C_FIELD(arg0, s32 *, 0x4C) == 6) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        }
        break;
    case 41:
    case 64:
    case 65:
if (M2C_FIELD(arg0, s32 *, 0x4C) == 6 || (M2C_FIELD(arg0, u32 *, 4) & 0x40)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        }
        if (fn_801A216C() == 0) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 92:
if (M2C_FIELD(arg0, s32 *, 0x4C) == 0xA) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x10;
        }
        M2C_FIELD(arg0, u32 *, 4) |= 0x40;
        break;
    case 94:
if ((M2C_FIELD(arg0, s32 *, 0x4C) == 6 || (M2C_FIELD(input, const u32 *, 4) & 0x40)) && !(M2C_FIELD(input, const u32 *, 4) & 0x80)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        }
        clearFlag10IfFree(arg0);
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40;
        break;
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
fn_8015C3CC(arg0, arg1);
        break;
    case 99:
fn_8015C4A0(arg0);
        break;
    case 100:
fn_8015C4D0(arg0);
        break;
    case 111:
{
        void *p;
        u8 *q;
        s32 v;

        if (lbl_8056FF88 != 0) {
            p = M2C_FIELD(lbl_8056FF88, void **, 0x88);
        } else {
            p = NULL;
        }
        p = M2C_FIELD(p, void **, 0x80);
        if (p == NULL) {
            v = 0;
        } else {
            q = M2C_FIELD(p, u8 **, 0x1D4);
            if (q != NULL) {
                v = M2C_FIELD(q + M2C_FIELD(q, s32 *, 0x344) * 4, s32 *, 0x1B8);
            } else {
                v = 0;
            }
        }
        fn_8015B170(arg0, v);
        break;
    }
    case 98:
fn_8015C538(arg0);
        break;
    case 20:
if ((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) == M2C_FIELD(lbl_8056FFBC, void **, 0x6C)) {
            fn_8015A98C(arg0, 1);
            fn_8015AAB8(arg0, 1);
            fn_8015A540(arg0, lbl_805730A0);
            fn_80159EE8(arg0, lbl_805730A4);
        }
        break;
    case 13:
fn_80159EE8(arg0, lbl_805730A4);
        break;
    case 84:
fn_8015C5D8(arg0);
        break;
    }
}
#pragma pop
#pragma cplusplus off
void fn_8015BD3C(void *arg0);
#pragma cplusplus reset
void fn_8015BD3C(void *arg0) {
    extern s32 lbl_8056FFBC;

    M2C_FIELD(arg0, s32 *, 0x198) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68), s32 *, 0x90);
    M2C_FIELD(arg0, s32 *, 0x50) = fn_8015B594(arg0);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
    }
}

#pragma cplusplus off
void fn_8015BD9C(void *arg0);
#pragma cplusplus reset
void fn_8015BD9C(void *arg0) {
    void fn_801583F8(void *);
    fn_801583F8(arg0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x88);
}

#pragma cplusplus off
void fn_8015BDD8(void *arg0);
#pragma cplusplus reset
void fn_8015BDD8(void *arg0) {
    M2C_UNK fn_80159F58(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805730A8;
    if (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) != 0) {
        fn_80159F58(arg0, lbl_805730A8);
    }
}

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_8015BE24(void *arg0);
#pragma cplusplus reset
void fn_8015BE24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x214) == 0) {
        if (isFlagged84Mask(1)) {
            M2C_FIELD(arg0, s32 *, 0x21C) = 5;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x21C) = -5;
    }
}
#pragma pop

#pragma cplusplus off
void fn_8015BEA8(void *arg0);
#pragma cplusplus reset
void fn_8015BEA8(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730AC;
    void *temp_r3;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60), 0xD, 0, -1, lbl_805730A0, lbl_805730A0);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60);
    M2C_FIELD(temp_r3, u16 *, 0x128) |= 0x4000;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60), f32 *, 0x124) = lbl_805730AC;
}

#pragma cplusplus off
f32 fn_8015BF14(void *arg0);
#pragma cplusplus reset
f32 fn_8015BF14(void *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &M2C_FIELD(arg0, u32 *, 4))[0] & 0x80)) {
        return fn_8015A540(arg0, lbl_805730A0);
    }
    M2C_FIELD(arg0, u32 *, 4) |= 1;
}

#pragma cplusplus off
void fn_8015BF38(void *arg0);
#pragma cplusplus reset
void fn_8015BF38(void *arg0) {
    f32 fn_8015A540(void *, f32);
    s32 fn_8019F284(s32, s32);
    s32 fn_8019F648(s32, s32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if ((M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0xA4) & 0x40000000)
        || fn_8019F648(lbl_8056FFBC + 0x64, M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x90)) < 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 2;
    }
}

#pragma cplusplus off
void fn_8015BFC8(void *arg0);
#pragma cplusplus reset
void fn_8015BFC8(void *arg0) {
    f32 fn_8015A540(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    if (!(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0xA4) & 0x40000000)) {
        M2C_FIELD(arg0, s32 *, 4) |= 2;
    }
}

void fn_8015C030(struct { u8 pad[4]; u32 flags; } *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &arg0->flags)[0] & 0x80)) {
        fn_8015A540(arg0, lbl_805730A0);
        return;
    }
    arg0->flags |= 4;
}

#pragma cplusplus off
void fn_8015C054(void *arg0);
#pragma cplusplus reset
void fn_8015C054(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    void *temp_r3;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60), 0xC, 0, -1, *(const f32 *) &lbl_805730A0, *(const f32 *) &lbl_805730A0);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x60);
    M2C_FIELD(temp_r3, u16 *, 0x128) &= 0xBFFF;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_8015C0B0(void *arg0);
#pragma cplusplus reset
void fn_8015C0B0(void *arg0) {
void fn_8015AEB4(void*);
M2C_UNK fn_801590DC(void*,f32);
M2C_UNK fn_8015927C(void*,f32);
f32 fn_8015A540(void*,f32);
extern struct Entry804027B8 lbl_804027B8[];
extern const f32 lbl_805730A0; extern const f32 lbl_805730B0; extern const f32 lbl_805730B4; extern const f32 lbl_805730B8;
struct Entry804027B8 *entry;
void *obj;
f32 value;
s32 busy=0;
s32 level;
s32 fn_801C0B18(s32);
void *data;
if(M2C_FIELD(lbl_8056FFBC,s32*,4) || M2C_FIELD(lbl_8056FFBC,s32*,8)) busy=1;
if(!busy && (fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198))==0 || (M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x54)&0x100000))) M2C_FIELD(arg0,u32*,4)&=~0x10;
fn_8015AEB4(arg0);
entry=&lbl_804027B8[0];
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220)/M2C_FIELD(data,s16*,0x7E));
}
value=lbl_805730B4*fn_80381560(level-1)+lbl_805730B0;
obj=M2C_FIELD(arg0,void***,0x60)[entry->index];
M2C_FIELD(obj,f32*,0x9C)=value;
{ u32 flags=M2C_FIELD(obj,u32*,0xF0);
M2C_FIELD(obj,f32*,0xA0)=lbl_805730B8;
M2C_FIELD(obj,u32*,0xF0)=flags|0x80000000; }
entry=&lbl_804027B8[1];
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
if(data==NULL) level=0;
else {
s32 index=fn_801C0B18((s32)data);
level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222)/M2C_FIELD(data,s16*,0x7E));
}
value=lbl_805730B4*fn_80381560(level-1)+lbl_805730B0;
obj=M2C_FIELD(arg0,void***,0x60)[entry->index];
M2C_FIELD(obj,f32*,0x9C)=value;
{ u32 flags=M2C_FIELD(obj,u32*,0xF0);
M2C_FIELD(obj,f32*,0xA0)=lbl_805730B8;
M2C_FIELD(obj,u32*,0xF0)=flags|0x80000000; }
fn_801590DC(arg0,lbl_805730A0);
fn_8015927C(arg0,lbl_805730A0);
fn_8015A540(arg0,lbl_805730A0);
}
#pragma pop
#pragma cplusplus off
void fn_8015C294(void *arg0);
#pragma cplusplus reset
void fn_8015C294(void *arg0) {
#pragma dont_inline off
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    void fn_8015A98C(void *, s32);
    M2C_UNK fn_8015AAB8(void *, s32);
    f32 fn_80381560(s32);
    extern const f32 lbl_805730A0;
    extern const f32 lbl_805730BC;
    extern s32 lbl_8056FFBC;
    f32 scale;
    void *obj;

    fn_8015A98C(arg0, 0);
    fn_8015AAB8(arg0, 0);
    M2C_FIELD(lbl_80402718, s32 *, 0x34) = M2C_FIELD(lbl_80402718, s32 *, 0x38) = M2C_FIELD(lbl_80402718, s32 *, 0x54);
    scale = fn_80381560(M2C_FIELD(lbl_80402718, s32 *, 0x54)) / lbl_805730BC;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 4);
    M2C_FIELD(obj, f32 *, 0x18) = lbl_805730A0;
    M2C_FIELD(obj, f32 *, 0x1C) = scale;
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy((void *) lbl_8056FFBC)
        && (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) == 0
            || (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x54) & 0x100000))) {
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10;
    }
}

#pragma cplusplus on
struct ActorBase {
    u8 pad[0x10];
};

struct Actor : ActorBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
};

extern "C" M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
extern "C" {
static inline void Actor_Slot19(void *actor) {
    ((Actor *) actor)->slot19();
}
}
#pragma cplusplus off



#pragma cplusplus off
void fn_8015C388(void);
#pragma cplusplus reset
void fn_8015C388(void) {
    lbl_80402718[1].flag = 0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8015C39C(void *arg0);
#pragma cplusplus reset
void fn_8015C39C(void *arg0) {
    void fn_8015AEB4(void *);

    fn_8015AEB4(arg0);
    lbl_80402718[1].flag = 1;
}

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_8015C3CC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8015C3CC(void *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_805730A0;
    extern s32 lbl_8056FFBC;
    u32 id;

    id = arg1 - 0x2C;
    if (id <= 4) {
        fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x64), id + 0x3F, 0, -1, lbl_805730A0, lbl_805730A0);
    }
    fn_801590DC(arg0, lbl_805730A0);
    fn_8015927C(arg0, lbl_805730A0);
    if (!isBusy((void *) lbl_8056FFBC)
        && (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) == 0
            || (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x54) & 0x100000))) {
        M2C_FIELD(arg0, u32 *, 4) &= ~0x10;
    }
}
#pragma pop

#pragma global_optimizer off

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_8015C4A0(void *arg0);
#pragma cplusplus reset
void fn_8015C4A0(void *arg0) {
    s32 i;

    M2C_FIELD(arg0, s32 *, 0x19C) = M2C_FIELD(arg0, s32 *, 0x198);
    for (i = 0; i < 5; i++) {
        if (i == 1) {
            continue;
        }
        lbl_80402718[i].flag = 1;
    }
}
#pragma pop
#pragma global_optimizer reset

#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_8015C4D0(void *arg0);
#pragma cplusplus reset
void fn_8015C4D0(void *arg0) {
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 i;

    fn_8015B170(arg0, fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x19C)));
    for (i = 0; i < 5; i++) {
        if (i == 1) continue;
        lbl_80402718[i].flag = 0;
    }
}
#pragma opt_strength_reduction reset

#pragma cplusplus off
void fn_8015C538(void *arg0);
#pragma cplusplus reset
void fn_8015C538(void *arg0) {
    void fn_801583F8(void *);
    void fn_80159B94(void *, s32, f32);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_805730C0;
    void *temp;

    if (lbl_8056FF88 != 0) {
        temp = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        temp = NULL;
    }
    switch (M2C_FIELD(M2C_FIELD(temp, void **, 0x80), s32 *, 0x50)) {
    case 1:
        fn_80159B94(arg0, 2, lbl_805730C0);
        fn_80159B94(arg0, 3, lbl_805730C0);
        break;
    case 2:
        fn_801583F8(arg0);
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x10;
        break;
    }
}

#pragma global_optimizer on
#pragma cplusplus off
void fn_8015C5D8(void *arg0);
#pragma cplusplus reset
void fn_8015C5D8(void *arg0) {
void fn_80159EE8(void *, f32);
s32 fn_8019F284(s32,s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_805730A4;
s32 state=M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),s32*,0x3F8);
switch(state) {case 5: case 11: return; default: fn_80159EE8(arg0,lbl_805730A4); }
}
#pragma global_optimizer reset

void * fn_8015C634(void *arg0);

#pragma push
#pragma dont_inline off
void fn_8015C6F0(void *arg0);
#pragma pop

void * fn_8015CBAC(void *arg0);

void * fn_8015CC40(void *arg0, s32 arg1);

void fn_8015CCC0(void *arg0);

#pragma opt_propagation off
#pragma opt_common_subs off
void fn_8015CD40(void *arg0);
#pragma opt_common_subs reset
#pragma opt_propagation reset
void fn_8015CEE0(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" M2C_UNK fn_8039759C(void *, s32);
extern "C" M2C_UNK fn_8039E2A8(void *, void *, void *);
extern "C" void fn_8015CF24(Node *arg0);
#pragma cplusplus off
#pragma pop
void fn_8015D018(void *arg0, u32 arg1);

#pragma cplusplus on
extern "C" void fn_8015D0DC(void *arg0);
#pragma cplusplus off

#pragma dont_inline on
void * fn_8015D190(void *arg0, s32 arg1);

s32 fn_8015D1F0(void *arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8015D2A8(void *arg0, s32 arg1);

s32 fn_8015D498(void *arg0, s32 arg1, s32 arg2, f32 arg3);

void fn_8015D550(void *arg0, s32 arg1);

s32 fn_8015D630(void *arg0, void *arg1);

void * fn_8015D690(void *arg0);

#pragma dont_inline on
void * fn_8015D730(void *arg0, s32 arg1);

void fn_8015D788(void *arg0);

#pragma cplusplus on
extern "C" void fn_8015E89C(void *);
extern "C" void fn_8015E938(CycleList *,s32);
extern "C" M2C_UNK fn_801A1818(M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);
#pragma cplusplus off
#pragma opt_propagation off
#pragma optimize_for_size on
void fn_8015D824(void *arg0);
#pragma optimize_for_size reset
#pragma opt_propagation reset
#pragma cplusplus on
extern "C" s32 fn_801661D0(s32);
extern "C" void *fn_80166244(s32);
extern "C" M2C_UNK fn_8014B810(void *,s32,void *,s32);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_800B071C(void *,s32);
extern "C" M2C_UNK fn_8014BA5C(void *,s32,s32,s32);
extern "C" M2C_UNK fn_8014BD4C(void *);
extern "C" s32 fn_8014BFF0(void *);
typedef void Ret8015DD94;
extern "C" Ret8015DD94 fn_8015DD94(void *);
extern "C" M2C_UNK fn_8015E774(void *);
extern "C" s32 fn_80163DF0(void *,s32);
extern "C" void *fn_8000D7B8(s32);
extern "C" void fn_8015E368(void *);
extern "C" M2C_UNK fn_8015E5FC(void *);
extern "C" void fn_8015EA38(const void *);
extern "C" f32 fn_80381588(u32);
extern "C" extern const f32 lbl_805730DC;
extern "C" void fn_8015DA0C(void *arg0);

#pragma cplusplus off
void fn_8015DC10(void *arg0);

void fn_8015DCB0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8015DCDC(void *arg0);

#pragma cplusplus on
extern "C" void fn_8015DD94(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus off

#pragma dont_inline off

void fn_8015E364(void);

#pragma dont_inline on
void fn_8015E368(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset

M2C_UNK fn_8015E774(void *arg0);

void fn_8015E898(void);

#pragma cplusplus on
extern "C" void fn_8015E89C(void *arg0);
#pragma cplusplus off

void fn_8015E934(void);

void fn_8015E938(CycleList *arg0, s32 arg1);

void fn_8015EA38(const void *arg0);

void * fn_8015EAB0(void *arg0);

void * fn_8015EB88(void *arg0, s32 arg1);

void fn_8015EBE0(void *arg0);

#pragma push
#pragma function_align 4
#pragma cplusplus on
extern "C" void fn_8015EC8C(void *arg0);
#pragma cplusplus on
#pragma pop
#pragma cplusplus on
extern "C" void fn_8015ED9C(void *arg0);

extern "C" void fn_8015EE58(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8019E74C(void *, void *);
extern "C" M2C_UNK fn_80164FE4(void *, void *);
#pragma cplusplus on
extern "C" void fn_8015EE6C(void *arg0);
#pragma cplusplus off

#pragma cplusplus on
#pragma function_align 4
extern "C" M2C_UNK fn_8015E5FC(void *arg0);
#pragma function_align reset
#pragma cplusplus reset

/* data (moved from auto_data/sdata2_80573090.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
const f32 lbl_805730A0 = 0.0f;
const f32 lbl_805730A4 = 2.0f;
const f32 lbl_805730A8 = 0.1f;
const f32 lbl_805730AC = 20.0f;
const f32 lbl_805730B0 = 130.0f;
const f32 lbl_805730B4 = 45.0f;
const f32 lbl_805730B8 = 408.0f;
const f32 lbl_805730BC = 10.0f;
const f32 lbl_805730C0 = 1.0f;
#pragma explicit_zero_data reset
#pragma cplusplus reset
