/* Functions from 0x8015D690 to 0x8015EF98, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus off
#pragma cplusplus reset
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
    
    motion->a=0.0f; motion->type=1;
    motion->x=x; motion->y=y; motion->b=b; motion->c=0.0f;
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
    
    return fn_80381560(level) - 1.0f;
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
    return 0.0f == (f32) value;
}

static inline void setScale18C(void *arg0, f32 value) {
    f64 scale = value;

    M2C_FIELD(arg0, f32 *, 0x18C) = value;
    if (0.0f == (f32) scale) {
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
    
    if (tw->t >= 1.0f || tw->t <= -1.0f) {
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
    
    tw->t = 0.0f;
    tw->active = 1;
    tw->from.c = from;
    tw->to.c = to;
    tw->speed = speed;
    tw->unkC = 0.0f;
}

static inline f32 GetFrameDelta8015(void) {
    
    extern void *lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        return 0.0f;
    }
    return M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
}


static inline f32 GetFrameStep8015(f32 *period) {
    
    return -1.0f / *period * GetFrameDelta8015();
}

static inline void UpdateScroll8015(f32 *pos, f32 *out, f32 *period, f32 *base) {
    
    f32 p;
    if (0.0f != *period) {
        *pos += GetFrameStep8015(period);
        if (*pos < -1.0f) {
            *pos += 1.0f;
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
    
    m->cur = M2C_FIELD(node, s32 *, 0xD4);
    m->a = 0.0f;
    m->type = 1;
    m->angle = angle;
    m->b = speed;
    m->c = 0.0f;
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
void fn_8015B674(void *arg0, s32 arg1);
#pragma pop
void fn_8015BD3C(void *arg0);

void fn_8015BD9C(void *arg0);

void fn_8015BDD8(void *arg0);

#pragma push
#pragma opt_propagation off
void fn_8015BE24(void *arg0);
#pragma pop

void fn_8015BEA8(void *arg0);

f32 fn_8015BF14(void *arg0);

void fn_8015BF38(void *arg0);

void fn_8015BFC8(void *arg0);

void fn_8015C030(struct { u8 pad[4]; u32 flags; } *arg0);

void fn_8015C054(void *arg0);

#pragma push
#pragma dont_inline on
void fn_8015C0B0(void *arg0);
#pragma pop
void fn_8015C294(void *arg0);
#pragma dont_inline off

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



void fn_8015C388(void);

#pragma dont_inline on
void fn_8015C39C(void *arg0);

#pragma push
#pragma dont_inline off
void fn_8015C3CC(void *arg0, s32 arg1);
#pragma pop

#pragma global_optimizer off

#pragma push
#pragma dont_inline off
void fn_8015C4A0(void *arg0);
#pragma pop
#pragma global_optimizer reset

#pragma opt_strength_reduction off
void fn_8015C4D0(void *arg0);
#pragma opt_strength_reduction reset

void fn_8015C538(void *arg0);

#pragma global_optimizer on
void fn_8015C5D8(void *arg0);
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

#pragma cplusplus off
void * fn_8015D690(void *arg0);
#pragma cplusplus reset
void *fn_8015D690(void *arg0) {
    M2C_UNK fn_8014B41C(void *);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_80402E70[];
    extern const char lbl_803C0540[];
    s32 zero;

    fn_8014B41C(arg0);
    zero = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80402E70);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_80402E70) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4C) = zero;
    M2C_FIELD(arg0, s32 *, 0x50) = zero;
    M2C_FIELD(arg0, s32 *, 0x194) = zero;
    M2C_FIELD(arg0, s32 *, 0x198) = zero;
    M2C_FIELD(arg0, s32 *, 0x19C) = zero;
    M2C_FIELD(arg0, s32 *, 0x1A0) = zero;
    M2C_FIELD(arg0, s32 *, 0x1A4) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x1A8, 0, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C4) = zero;
    M2C_FIELD(arg0, s32 *, 0x1C8) = zero;
    M2C_FIELD(arg0, f32 *, 0x1CC) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1D0) = zero;
    fn_8000ECA8(lbl_803C0540);
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus off
void * fn_8015D730(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8015D730(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_8015D788(void *arg0);
#pragma cplusplus reset
void fn_8015D788(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_8015DCDC(void *);
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_8019C7D0(s32, s32, s32);
    extern const char lbl_803C0540[];
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    void *temp_r4;

    fn_8015DCDC(arg0);
    if (M2C_FIELD(arg0, void **, 0x1D0) != NULL) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x1D0));
        M2C_FIELD(arg0, void **, 0x1D0) = NULL;
    }
    temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp_r4 != NULL && M2C_FIELD(lbl_8056FF68, u32 *, 8) != M2C_FIELD(temp_r4, u32 *, 0x454)) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(temp_r4, s32 *, 0x454), 0);
    }
    fn_8016FB80(1);
    fn_8000ECA8(lbl_803C0540 + 0x2E);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
extern "C" void fn_8015E89C(void *);
extern "C" void fn_8015E938(CycleList *,s32);
extern "C" M2C_UNK fn_801A1818(M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);
#pragma cplusplus off
#pragma opt_propagation off
#pragma optimize_for_size on
#pragma cplusplus off
void fn_8015D824(void *arg0);
#pragma cplusplus reset
void fn_8015D824(void *arg0) {
 extern void *lbl_8056FF40;
 
 s32 n;
 void *self=arg0;
 s32 v;
 u32 mask;
 u32 bits;
 u32 second,first;
 void *input;
 if((M2C_FIELD(self,u32*,4)&0x40000000) || M2C_FIELD(self,s32*,0x4C)==7) return;
 if(M2C_FIELD(self,s32*,0x4C)!=4) return;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { input=lbl_8056FF40; mask=0x100000; bits=M2C_FIELD(input,u32*,0x84)&(mask+16); v=bits ? 1 : 0; }
 if(v){if(!M2C_FIELD(self,s32*,0x19C)){fn_8015E89C(self);M2C_FIELD(self,u32*,0x18)|=0x08000000;}return;}
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020ULL)!=0; }
 if(v){M2C_FIELD(self,s32*,0x4C)=5;fn_801A1818(3,0,1,-1,0.0f);return;}
 if(M2C_FIELD(self,s32*,0x19C))return;
 n=0;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x90)&0x800000008ULL)!=0; }
 if(v)n=1;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x90)&0x400000004ULL)!=0; }
 if(v)n--;
 if(n)fn_8015E938((CycleList *)self,n>0);
}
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
extern "C" void fn_8015DA0C(void *arg0) {
 s32 state,id;
 void *data,*obj;
 s32 *list;
 if((M2C_FIELD(arg0,u32 *,4)&0x40000000) || (state=M2C_FIELD(arg0,s32 *,0x4C))==7) return;
 switch(state) {
 case 0:
 if(!fn_801661D0(M2C_FIELD(arg0,s32 *,0x194))) break;
 data=fn_80166244(M2C_FIELD(arg0,s32 *,0x194));
 fn_8014B810(arg0,3*M2C_FIELD(arg0,s32 *,0x1C4)+7,data,0);
 list=M2C_FIELD(data,s32 **,0x54);
 if(!list || !M2C_FIELD(data,s32 *,0x58)) id=0;else id=*list;
 obj=fn_8000D760(8);
 if(obj) obj=fn_800B071C(obj,id);
 M2C_FIELD(arg0,void **,0x1D0)=obj;
 if(M2C_FIELD(arg0,s32 *,0x194)==2) {
 fn_8014BA5C(arg0,id,3,0x70);fn_8014BD4C(arg0);
 } else if(M2C_FIELD(arg0,s32 *,0x194)==5) {
 fn_8014BA5C(arg0,id,4,0x70);fn_8014BD4C(arg0);
 } else {M2C_FIELD(arg0,u32 *,4)|=0x40000000;return;}
 if(M2C_FIELD(arg0,s32 *,0x198)) {M2C_FIELD(arg0,s32 *,0x198)=0;M2C_FIELD(arg0,s32 *,0x4C)=2;}
 else M2C_FIELD(arg0,s32 *,0x4C)=1;
 break;
 case 2:
 fn_8015DD94(arg0);
 M2C_FIELD(arg0,s32 *,0x4C)=3;
 M2C_FIELD(arg0,f32 *,0x54)=5.0f;
 case 3:
 if(fn_8014BFF0(arg0)) {
 ((Model *)arg0)->slot18();
 M2C_FIELD(arg0,s32 *,0x4C)=4;
 }
 break;
 case 5:fn_8015E774(arg0);break;
 case 6:if(fn_8014BFF0(arg0)) M2C_FIELD(arg0,s32 *,0x4C)=7;break;
 case 8:if(fn_8014BFF0(arg0)) M2C_FIELD(arg0,s32 *,0x4C)=5;break;
 }
}

#pragma cplusplus off
#pragma cplusplus off
void fn_8015DC10(void *arg0);
#pragma cplusplus reset
void fn_8015DC10(void *arg0) {
    M2C_UNK fn_8014B6A0();
    M2C_UNK fn_80164E5C(s32);
    u32 i;
    s32 v;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || (v = M2C_FIELD(arg0, s32 *, 0x4C)) == 7 || (u32) v <= 1) {
        return;
    }
    fn_8014B6A0();
    if (M2C_FIELD(arg0, s32 **, 0x1A4) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C4); i++) {
            if (M2C_FIELD(arg0, s32 **, 0x1A4)[i] != 0) {
                fn_80164E5C(M2C_FIELD(arg0, s32 **, 0x1A4)[i]);
            }
        }
    }
}

#pragma cplusplus off
void fn_8015DCB0(void *arg0);
#pragma cplusplus reset
void fn_8015DCB0(void *arg0) {
    M2C_UNK fn_8014B7F0();
    s32 v;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        v = M2C_FIELD(arg0, s32 *, 0x4C);
        if (v != 7) {
            switch (v) {
            case 0:
            case 1:
                break;
            default:
                goto call;
            }
        }
    }
    return;
call:
    fn_8014B7F0();
}

#pragma cplusplus on
extern "C" void fn_8015DCDC(void *arg0) {
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj8015 ***, 0x1A4) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C4); i++) {
            if (M2C_FIELD(arg0, DelObj8015 ***, 0x1A4)[i] != NULL) {
                delete M2C_FIELD(arg0, DelObj8015 ***, 0x1A4)[i];
                M2C_FIELD(arg0, s32 **, 0x1A4)[i] = zero;
            }
        }
        if (M2C_FIELD(arg0, void **, 0x1A4) != NULL) {
            fn_8000D82C(M2C_FIELD(arg0, void **, 0x1A4));
            M2C_FIELD(arg0, void **, 0x1A4) = NULL;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8015DD94(void *arg0) {
extern const Table8015 lbl_80402D70[];

Motion8015 first,second;
s32 i,idx,key,j,count;
u32 v;
void *node;
void **list;
f32 y,x;
M2C_FIELD(arg0,s32*,0x1C8)=0;
for(i=0;i<M2C_FIELD(arg0,s32*,0x64);i++){
const Table8015 *t;
idx=i<7?i:(i-7)%3+7;
t=&lbl_80402D70[idx];
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[i],s32*,0xE8)=t->a;
key=t->b;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[i],u32*,0xF0)|=0x1000;
fn_80165394(M2C_FIELD(arg0,void***,0x60)[i],key,0,-1,0.0f,0.0f);
}
j=0;
for(i=0;i<(count=M2C_FIELD(arg0,s32*,0x64));i++){
if(i<7){
idx=lbl_80402D70[i].c;
key=lbl_80402D70[i].d;
if(i==4){
s32 tag=0x534C4B42;
idx=count-3;
key=__lwbrx(&tag,0);
}
if(idx!=-1 && key!=0){
node=M2C_FIELD(arg0,void***,0x60)[idx];
#pragma cplusplus on
key=((Model *)node)->find(key);
#pragma cplusplus reset
fn_80164F2C((Model *)node,M2C_FIELD(arg0,void***,0x60)[i],key);
}
}else if(i==7){
s32 tag=0x534C4B41;
key=__lwbrx(&tag,0);
#pragma cplusplus on
list=M2C_FIELD(arg0,void***,0x60);
key=((Model *)list[3])->find(key);
#pragma cplusplus reset
fn_80164F2C((Model *)list[3],list[i],key);
}else{
switch((i-7)%3){
case 0:{
s32 tag=0x534C4B42;
key=__lwbrx(&tag,0);
#pragma cplusplus on
list=M2C_FIELD(arg0,void***,0x60)+i;
key=((Model *)list[-3])->find(key);
#pragma cplusplus reset
fn_80164F2C((Model *)list[-3],list[0],key);
}break;
case 1:{
s32 tag=0x534C4B44;
key=__lwbrx(&tag,0);
#pragma cplusplus on
list=M2C_FIELD(arg0,void***,0x60)+i;
key=((Model *)list[-1])->find(key);
#pragma cplusplus reset
fn_80164F2C((Model *)list[-1],list[0],key);
}break;
case 2:
if(M2C_FIELD(M2C_FIELD((u8*)arg0+j*4,void**,0x1A8),u32*,0xA4)&4){
s32 tag=0x534C4B4A;
key=__lwbrx(&tag,0);
#pragma cplusplus on
list=M2C_FIELD(arg0,void***,0x60)+i;
key=((Model *)list[-2])->find(key);
#pragma cplusplus reset
fn_80164F2C((Model *)list[-2],list[0],key);
}else{
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[i],u32*,0xF0)&=~0x8000;
}
j++;
break;
}
}
}
fn_8015DCDC(arg0);
M2C_FIELD(arg0,void**,0x1A4)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x1C4)*4);
if(M2C_FIELD(arg0,void**,0x1A4)==NULL){
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return;
}
{
u8 *entry;
s32 part;
u32 k;
entry=(u8 *)arg0;
for(k=0;k<M2C_FIELD(arg0,u32*,0x1C4);entry+=4,k++){
M2C_FIELD(arg0,s32**,0x1A4)[k]=fn_80163DF0(M2C_FIELD(entry,void**,0x1A8),0x69);
if(M2C_FIELD(arg0,s32**,0x1A4)[k]==0){
fn_8015DCDC(arg0);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return;
}
{
s32 tag=0x534C4B43;
key=__lwbrx(&tag,0);
}
part=7+k*3;
#pragma cplusplus on
key=((Model *)M2C_FIELD(arg0,void***,0x60)[part])->find(key);
#pragma cplusplus reset
fn_80164F2C((Model *)M2C_FIELD(arg0,void***,0x60)[part],(void *)M2C_FIELD(arg0,s32**,0x1A4)[k],key);
}
}
fn_8015E368(arg0);
node=M2C_FIELD(arg0,void***,0x60)[2];
M2C_FIELD(node,f32*,0x1E8)=52.0f;
M2C_FIELD(node,f32*,0x1EC)=1.0f;
v=M2C_FIELD(arg0,s32*,0x1A0);
if(v==0){
fn_80165394(M2C_FIELD(arg0,void***,0x60)[2],0x10,0,-1,0.0f,0.0f);
}else if(1<=v && 3>=v){
fn_80165394(M2C_FIELD(arg0,void***,0x60)[2],v+0xC,0,-1,0.0f,0.0f);
}else{
fn_80165394(M2C_FIELD(arg0,void***,0x60)[2],v+0x13,0,-1,0.0f,0.0f);
}
node=M2C_FIELD(arg0,void***,0x60)[6];
M2C_FIELD(node,u32*,0xF0)&=~0x8000;
y=-28.0f-95.0f*fn_80381588(M2C_FIELD(arg0,u32*,0x1C4));
M2C_FIELD(arg0,f32*,0x1CC)=y;
node=M2C_FIELD(arg0,void***,0x60)[3];
M2C_FIELD(node,f32*,0x9C)=y;
M2C_FIELD(node,u32*,0xF0)|=0x80000000;
node=M2C_FIELD(arg0,void***,0x60)[3];
x=M2C_FIELD(node,f32*,0x9C);
first.a=0.0f;
first.type=1;
first.x=x;
first.y=0.0f;
first.b=0.200000003f;
first.c=0.0f;
fn_8037EDD0((u8*)node+0x16C,&first,0x18);
fn_8015E5FC(arg0);
fn_8015EA38(arg0);
#pragma cplusplus on
((Actor *)arg0)->slot17();
#pragma cplusplus reset
if(M2C_FIELD(arg0,s32*,0x19C)==0){
node=M2C_FIELD(arg0,void***,0x60)[5];
M2C_FIELD(node,u16*,0x128)|=0x4000;
y=10.0f+M2C_FIELD(arg0,f32*,0x1CC);
node=M2C_FIELD(arg0,void***,0x60)[5];
M2C_FIELD(node,f32*,0x9C)=y;
v=M2C_FIELD(node,u32*,0xF0);
M2C_FIELD(node,f32*,0xA0)=70.0f;
M2C_FIELD(node,u32*,0xF0)=v|0x80000000;
y=7.0f+(95.0f*fn_80381588(M2C_FIELD(arg0,u32*,0x1C8))+10.0f);
node=M2C_FIELD(arg0,void***,0x60)[5];
x=M2C_FIELD(node,f32*,0x9C);
second.a=0.0f;
second.type=1;
second.x=x;
second.y=y;
second.b=0.200000003f;
second.c=0.0f;
fn_8037EDD0((u8*)node+0x16C,&second,0x18);
}else{
node=M2C_FIELD(arg0,void***,0x60)[5];
M2C_FIELD(node,u32*,0xF0)&=~0x8000;
}
}
#pragma cplusplus reset

#pragma cplusplus off

#pragma dont_inline off

#pragma cplusplus off
void fn_8015E364(void);
#pragma cplusplus reset
void fn_8015E364(void) {

}

#pragma dont_inline on
#pragma cplusplus off
void fn_8015E368(void *arg0);
#pragma cplusplus reset
void fn_8015E368(void *arg0) {
M2C_UNK fn_8014BD84(void*,s32);
M2C_UNK fn_8014BE10(void*,s32);
M2C_UNK fn_800B7980(void*,void*,void*,void*,void*);
M2C_UNK fn_801652EC(void*,void*,s32);

GaugeRect8015 rect;
u32 tagD,tagF;
s32 offset;
void *itemBase;
s32 modelIndex;
s32 i;
f32 lo,hi,ratio;
fn_8014BD84(arg0,M2C_FIELD(arg0,s32*,0x1C4)*2);
fn_8014BE10(arg0,1);
rect=lbl_803C0520;
fn_800B7980(*M2C_FIELD(arg0,void***,0x70),&rect.v[0],&rect.v[2],&rect.v[4],&rect.v[6]);
hi=1.0f;
itemBase=arg0;
lo=0.0f;
i=0;offset=0;modelIndex=0x1C;
for(;i<M2C_FIELD(arg0,s32*,0x6C);offset+=4,i++) {
if(i%2==0) {
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,offset),void**,0x1C)=*M2C_FIELD(arg0,void***,0x70);
M2C_FIELD(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x68)+offset,void**,4),void**,0x1C)=*M2C_FIELD(arg0,void***,0x70);
{
void *data=M2C_FIELD(itemBase,void**,0x1A8);
s32 maximum=M2C_FIELD(data,s16*,108);
if(maximum<=0) ratio=0.0f;
else {
s32 current=M2C_FIELD(data,s16*,110);
f32 denom=fn_80381560(maximum);
ratio=fn_80381560(current)/denom;
if(ratio>hi)ratio=hi;
if(ratio<lo)ratio=lo;
}
fn_8015D1F0(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,offset),0x69,M2C_FIELD(itemBase,s32*,0x1A8),ratio);
}
{
void *data=M2C_FIELD(itemBase,void**,0x1A8);
s32 maximum=M2C_FIELD(data,s16*,114);
if(maximum<=0) ratio=0.0f;
else {
s32 current=M2C_FIELD(data,s16*,116);
f32 denom=fn_80381560(maximum);
ratio=fn_80381560(current)/denom;
if(ratio>hi)ratio=hi;
if(ratio<lo)ratio=lo;
}
fn_8015D498(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x68)+offset,void**,4),0x69,M2C_FIELD(itemBase,s32*,0x1A8),ratio);
}
{
s32 key;
tagD=0x534C4B44;
key=__lwbrx(&tagD,0);
#pragma cplusplus on
key=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),Model**,modelIndex)->find(key);
#pragma cplusplus reset
fn_801652EC(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,modelIndex),M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,offset),key);
}
{
s32 key;
tagF=0x534C4B46;
key=__lwbrx(&tagF,0);
#pragma cplusplus on
key=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),Model**,modelIndex)->find(key);
#pragma cplusplus reset
fn_801652EC(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,modelIndex),M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x68)+offset,void**,4),key);
}
modelIndex+=12;itemBase=(u8*)itemBase+4;
}
}
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma function_align 4
extern "C" M2C_UNK fn_8015E5FC(void *arg0) {
    extern u32 lbl_8056F508;
    extern u32 lbl_8056F50C;
    extern u32 lbl_8056F510;
    extern u32 lbl_8056F514;
    
    
    s32 i;
    void *leaf;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C4); i++) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A4)[i], u32 *, 0x74) = lbl_8056F508;
    }
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); i++) {
        if (i % 2 == 0) {
            leaf = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x50), void **, 8);
            M2C_FIELD(leaf, f32 *, 0x18) = 0.0f;
            M2C_FIELD(leaf, f32 *, 0x1C) = 1.0f;
            leaf = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i + 1], void **, 0x50), void **, 0xC);
            M2C_FIELD(leaf, f32 *, 0x18) = 0.0f;
            M2C_FIELD(leaf, f32 *, 0x1C) = 1.0f;
        }
    }
    for (i = 7; i < M2C_FIELD(arg0, s32 *, 0x64); i += 3) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60) + i, void **, 8), u32 *, 0x74) = lbl_8056F50C;
    }
    if (M2C_FIELD(arg0, s32 *, 0x19C) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A4)[M2C_FIELD(arg0, s32 *, 0x1C8)], u32 *, 0x74) = lbl_8056F510;
        leaf = M2C_FIELD(M2C_FIELD(*(void **) ((u8 *) M2C_FIELD(arg0, void ***, 0x68) + M2C_FIELD(arg0, s32 *, 0x1C8) * 8), void **, 0x50), void **, 8);
        M2C_FIELD(leaf, f32 *, 0x18) = 0.0f;
        M2C_FIELD(leaf, f32 *, 0x1C) = 0.0f;
        leaf = M2C_FIELD(M2C_FIELD(*(void **) ((u8 *) M2C_FIELD(arg0, void ***, 0x68) + (M2C_FIELD(arg0, s32 *, 0x1C8) * 2 + 1) * 4), void **, 0x50), void **, 0xC);
        M2C_FIELD(leaf, f32 *, 0x18) = 0.0f;
        M2C_FIELD(leaf, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(*(void **) ((u8 *) M2C_FIELD(arg0, void ***, 0x60) + (M2C_FIELD(arg0, s32 *, 0x1C8) * 3 + 9) * 4), u32 *, 0x74) = lbl_8056F514;
    }
    ((Model *) arg0)->slot21();
}
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus off
M2C_UNK fn_8015E774(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_8015E774(void *arg0) {
    typedef struct Motion8015E774 {
        s32 type;
        f32 a;
        f32 b;
        f32 c;
        f32 x;
        f32 y;
    } Motion8015E774;
    M2C_UNK fn_8037EDD0();
    f32 fn_80381588(u32);
    
    
    
    
    
    Motion8015E774 first;
    Motion8015E774 second;
    void *obj;
    f32 y;
    f32 x;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0), 9, 0, -1, 0.0f, 0.0f);
    y = M2C_FIELD(arg0, f32 *, 0x1CC);
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    x = M2C_FIELD(obj, f32 *, 0x9C);
    first.a = 0.0f;
    first.type = 1;
    first.x = x;
    first.y = y;
    first.b = 0.200000003f;
    first.c = 0.0f;
    fn_8037EDD0((u8 *) obj + 0x16C, &first, 0x18);
    if (M2C_FIELD(arg0, s32 *, 0x19C) == 0) {
        y = 7.0f + (95.0f * fn_80381588(M2C_FIELD(arg0, u32 *, 0x1C8)) + (10.0f + M2C_FIELD(arg0, f32 *, 0x1CC)));
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14);
        x = M2C_FIELD(obj, f32 *, 0x9C);
        second.a = 0.0f;
        second.type = 1;
        second.x = x;
        second.y = y;
        second.b = 0.200000003f;
        second.c = 0.0f;
        fn_8037EDD0((u8 *) obj + 0x16C, &second, 0x18);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
    M2C_FIELD(arg0, f32 *, 0x54) = 5.0f;
    Actor_Slot19(arg0);
}

#pragma cplusplus off
void fn_8015E898(void);
#pragma cplusplus reset
void fn_8015E898(void) {

}

#pragma cplusplus on
extern "C" void fn_8015E89C(void *arg0) {
    void *temp;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14), 0x15, 0, -1, 0.0f, 0.0f);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14);
    M2C_FIELD(temp, u16 *, 0x128) &= 0xBFFF;
    M2C_FIELD(arg0, s32 *, 0x4C) = 8;
    M2C_FIELD(arg0, f32 *, 0x54) = 2.0f;
    fn_801A1818(2, 0, 1, -1, 0.0f);
    ((Actor *) arg0)->slot20();
}
#pragma cplusplus off

#pragma cplusplus off
void fn_8015E934(void);
#pragma cplusplus reset
void fn_8015E934(void) {

}

#pragma cplusplus off
void fn_8015E938(CycleList *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8015E938(CycleList *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0();
    f32 fn_80381588(u32);
    M2C_UNK fn_8015E5FC(void *);
    void fn_8015EA38(const void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    
    
    
    
    s32 buf[6];
    void *obj;
    u32 count;
    f32 v;
    f32 w;

    count = arg0->count;
    if (count > 1) {
        if (arg1 != 0) {
            arg0->index += 1;
            if (count <= arg0->index) {
                arg0->index = 0;
            }
        } else if (arg0->index == 0) {
            arg0->index = count - 1;
        } else {
            arg0->index -= 1;
        }
        v = 7.0f + (95.0f * fn_80381588(arg0->index) + 10.0f);
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14);
        w = M2C_FIELD(obj, f32 *, 0x9C);
        M2C_FIELD(buf, f32 *, 0x4) = 0.0f;
        buf[0] = 1;
        M2C_FIELD(buf, f32 *, 0x10) = w;
        M2C_FIELD(buf, f32 *, 0x14) = v;
        M2C_FIELD(buf, f32 *, 0x8) = 0.5f;
        M2C_FIELD(buf, f32 *, 0xC) = 0.0f;
        fn_8037EDD0((u8 *) obj + 0x16C, buf, 0x18);
        fn_8015E5FC(arg0);
        fn_8015EA38(arg0);
        fn_801A1818(5, 0, 1, -1, 0.0f);
    }
}

#pragma cplusplus off
void fn_8015EA38(const void *arg0);
#pragma cplusplus reset
void fn_8015EA38(const void *arg0) {
    M2C_UNK fn_8016F954(s32);
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_8019C7D0(s32, s32, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    const void *temp;

    temp = M2C_FIELD((const u8 *) arg0 + M2C_FIELD(arg0, const s32 *, 0x1C8) * 4, const void **, 0x1A8);
    if (M2C_FIELD(lbl_8056FF68, u32 *, 8) != M2C_FIELD(temp, const u32 *, 0x454)) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(temp, const s32 *, 0x454), 0);
    }
    fn_8016FB80(2);
    fn_8016F954(M2C_FIELD(M2C_FIELD((const u8 *) arg0 + M2C_FIELD(arg0, const s32 *, 0x1C8) * 4, const void **, 0x1A8), const s32 *, 0x90));
}

#pragma cplusplus off
void * fn_8015EAB0(void *arg0);
#pragma cplusplus reset
void *fn_8015EAB0(void *arg0) {
    M2C_UNK fn_801CC03C(void *, s32);
    s32 fn_801CC49C(void *, void *);
    extern void *lbl_80402E10[];
    extern void *lbl_8056FF68;
    s32 buf[8];
    u32 temp_r0;

    fn_8015D690(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((s32 *)lbl_80402E10);
    M2C_FIELD(arg0, void **, 0x34) = ((s32 *)lbl_80402E10) + 0xE;
    M2C_FIELD(arg0, s32 *, 0) = 0x52504153;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 2;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    fn_801CC03C(buf, 1);
    M2C_FIELD(arg0, s32 *, 0x1C4) = fn_801CC49C((u8 *) arg0 + 0x1A8, buf);
    temp_r0 = M2C_FIELD(lbl_8056FF68, u32 *, 0x28);
    M2C_FIELD(arg0, u32 *, 0x1A0) = temp_r0;
    if (temp_r0 > 9) {
        M2C_FIELD(arg0, u32 *, 0x1A0) = 9;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1A0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x19C) = 1;
    }
    return arg0;
}

#pragma cplusplus off
void * fn_8015EB88(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8015EB88(void *arg0, s32 arg1) {
    void *fn_8015D730(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8015D730(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_8015EBE0(void *arg0);
#pragma cplusplus reset
void fn_8015EBE0(void *arg0) {
    s32 fn_8014BFF0(void *);
    void fn_8015DA0C(void *);
    M2C_UNK fn_8015E774(void *);
    M2C_UNK fn_8019E6A8(void *);
    extern void *lbl_8056FFB0;
    
    void *obj;
    s32 flag;

    fn_8015DA0C(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 9:
        obj = lbl_8056FFB0;
        if (obj != NULL) {
            flag = M2C_FIELD(obj, s32 *, 4) & 0x08000000;
        } else {
            flag = 0;
        }
        if (flag != 0) {
            if (obj != NULL) {
                fn_8019E6A8(obj);
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xA;
            M2C_FIELD(arg0, f32 *, 0x54) = 10.0f;
        }
        break;
    case 10:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 1;
            fn_8015E774(arg0);
        }
        break;
    }
}

#pragma push
#pragma function_align 4
#pragma cplusplus on
extern "C" void fn_8015EC8C(void *arg0) {
 s32 fn_801CC084(s32);
 M2C_UNK fn_8015E5FC(void *);
 M2C_UNK fn_8014BCB0(void *);
 M2C_UNK fn_8000ED4C(const char *,...);
 extern void *lbl_8056FF68;
 extern char lbl_80401CF0[];
 s32 selected,index;
 u32 i,count;
 void *obj;
 
 if(M2C_FIELD(arg0,s32 *,0x19C)==0) {
 selected=M2C_FIELD(lbl_8056FF68,s32 *,0x34);
 if(fn_801CC084(selected)==0) {
 count=M2C_FIELD(arg0,u32 *,0x1C4);
 for(i=0;i<count;i++) {
 obj=((CycleList *)arg0)->items[i];
 if(selected==M2C_FIELD(obj,s32 *,0x94)) {
 M2C_FIELD(arg0,s32 *,0x1C8)=i; M2C_FIELD(arg0,s32 *,0x1D4)=i; break;
 }
 }
 } else {M2C_FIELD(arg0,s32 *,0x1C8)=0; M2C_FIELD(arg0,s32 *,0x1D4)=0;}
 fn_8015E5FC(arg0);
 }
 fn_8014BCB0(arg0);
 index=-1-M2C_FIELD(arg0,s32 *,0x190);
 if(index>=M2C_FIELD(arg0,s32 *,0x5C)) { fn_8000ED4C(lbl_80401CF0); obj=NULL;}
 else obj=M2C_FIELD(arg0,void ***,0x58)[index];
 M2C_FIELD(obj,u32 *,0xA4)&=~1;
 ((EventSink8015 *)((u8 *)arg0+0x34))->send(0x73);
}
#pragma cplusplus on
#pragma pop
#pragma cplusplus on
extern "C" void fn_8015ED9C(void *arg0) {
    u32 tag;
    s32 idx;
    Model *model;
    void *temp;
    u32 key;

    idx = M2C_FIELD(arg0, s32 *, 0x1C8) * 3 + 7;
    model = M2C_FIELD(arg0, Model ***, 0x60)[idx];
    tag = 0x534C4B43;
    key = __lwbrx(&tag, 0);
    fn_80164F2C(model, M2C_FIELD(arg0, void ***, 0x60)[6], model->find(key));
    fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[6], 0x16, 0, -1, 0.0f, 0.0f);
    temp = M2C_FIELD(arg0, void ***, 0x60)[6];
    M2C_FIELD(temp, u16 *, 0x128) |= 0x4000;
}

extern "C" void fn_8015EE58(void *arg0) {
    ((EventSink8015 *)((u8 *)arg0 + 0x34))->send(0x74);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8019E74C(void *, void *);
extern "C" M2C_UNK fn_80164FE4(void *, void *);
#pragma cplusplus on
extern "C" void fn_8015EE6C(void *arg0) {
    extern void *lbl_8056FFB0;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    
    s32 buf[6];
    s32 sp8;
    s32 idx;
    s32 idx2;
    s32 temp_r31;
    s32 temp_r7;
    void *temp_r6;
    Model *model;
    u32 key;

    temp_r7 = M2C_FIELD(arg0, s32 *, 0x1D0);
    temp_r6 = M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1C8) * 4, void **, 0x1A8);
    temp_r31 = M2C_FIELD(temp_r6, s32 *, 0x94);
    buf[0] = 1;
    buf[1] = temp_r7;
    buf[2] = temp_r31;
    M2C_FIELD(buf, f32 *, 0xC) = 0.0f;
    buf[4] = 1;
    buf[5] = 0;
    fn_8019E74C(lbl_8056FFB0, buf);
    idx = M2C_FIELD(arg0, s32 *, 0x1D4) * 3 + 7;
    fn_80164FE4(M2C_FIELD(arg0, void ***, 0x60)[idx], M2C_FIELD(arg0, void ***, 0x60)[6]);
    idx2 = M2C_FIELD(arg0, s32 *, 0x1C8) * 3 + 7;
    model = (Model *) M2C_FIELD(arg0, void ***, 0x60)[idx2];
    sp8 = 0x534C4B43;
    key = __lwbrx(&sp8, 0);
    fn_80164F2C(model, M2C_FIELD(arg0, void ***, 0x60)[6], model->find(key));
    M2C_FIELD(arg0, s32 *, 0x4C) = 9;
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x34) = temp_r31 == 1 ? 0 : temp_r31;
    }
}
#pragma cplusplus off

/* data (moved from auto_data/data_80402D54.c) */
#pragma cplusplus off
extern void fn_803ABC64();
extern void fn_8014B5B4();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8015EFE0();
extern void fn_8019A3D0();
extern void fn_800F0240();
extern void fn_8015EC8C();
extern void fn_8015ED9C();
extern void fn_8015EE58();
extern void fn_8015EE6C();
extern void fn_8014EDA0();
void fn_8015DA0C(void *);
extern void fn_8015EFD8();
extern void fn_8014EDA4();
extern void fn_8015F164();
extern void fn_803ABC60();
extern void fn_8015F3C8();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_8015F1BC();
#pragma explicit_zero_data on
__declspec(section ".data") const Table8015 lbl_80402D70[10] = {
    { 100, 8, -1, 0 },
    { 101, 10, 0, 0 },
    { 102, 13, 1, 0 },
    { 103, 0, -1, 0 },
    { 103, 2, -1, 0 },
    { 111, 6, -1, 0 },
    { 104, 22, -1, 0 },
    { 103, 1, -1, 0 },
    { 110, 5, -1, 0 },
    { 110, 17, -1, 0 }
};
void *lbl_80402E10[24] = {
    0, 0, &fn_8015EB88, &fn_8015D824,
    &fn_803ABC64, &fn_8015EBE0, &fn_8014B5B4, &fn_8015DC10,
    &fn_8015DCB0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8015D788, 0, 0,
    &fn_8015EFE0, &fn_8019A3D0, &fn_800F0240, &fn_8015EC8C,
    &fn_8015ED9C, &fn_8015EE58, &fn_8015EE6C, &fn_8014EDA0
};
void *lbl_80402E70[24] = {
    0, 0, &fn_8015D730, &fn_8015D824,
    &fn_803ABC64, &fn_8015DA0C, &fn_8014B5B4, &fn_8015DC10,
    &fn_8015DCB0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8015D788, 0, 0,
    &fn_8015EFD8, &fn_8019A3D0, &fn_800F0240, &fn_8015E364,
    &fn_8014EDA4, &fn_8015E898, &fn_8015E934, &fn_8014EDA0
};
void *lbl_80402ED0[14] = {
    0, 0, &fn_8015F164, &fn_803ABC60,
    &fn_803ABC64, &fn_8015F3C8, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8015F1BC
};
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* pragma state of the code above reset to the defaults */
#pragma always_inline reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_pointer_aliasing reset
#pragma scheduling reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma function_align reset
/* ---- text_8015EF98.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void fn_8015EF98(void) {
s32 spC;
s32 sp8;
u32 value;
spC=0x534C4B48;
value=__lwbrx(&spC,0);
sp8=0x534C4B49;
M2C_FIELD(&lbl_80402D70,u32 *,0x1C)=value;
M2C_FIELD(&lbl_80402D70,u32 *,0x2C)=__lwbrx(&sp8,0);
}
/* ---- moved from auto/text_8015EFD8.c (functions 0x8015EFD8-0x8015EFE8: same original file) ---- */
#pragma cplusplus off
void fn_8015EFD8(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8015D730)(arg0 - 0x34);
}

void fn_8015EFE0(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8015EB88)(arg0 - 0x34);
}
#pragma cplusplus reset
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") void (*const lbl_803B3128)(void) = fn_8015EF98;
#pragma force_active reset

/* data (moved from auto_data/rodata_803C0250.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
const GaugeRect8015 lbl_803C0520 = { { 0, 0, 0, 1093664768, 1114374144, 0, 1114374144, 1093664768 } };
const char lbl_803C0540[96] = "[SLG][SlgArmsProtectsHelpMeBase] Initialized.\000[SLG][SlgArmsProtectsHelpMeBase] Released.";
#pragma explicit_zero_data reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u32 lbl_8056F508 = 0xFF646464;
u32 lbl_8056F50C = 0xFF646464;
u32 lbl_8056F510 = 0xFFFFFFFF;
u32 lbl_8056F514 = 0xFFFFFFFF;
#pragma pop
