/* Functions from 0x80157C6C to 0x8015EF98, found by decomp-toolkit. */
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

void fn_80157C6C(s32 arg0) {
    M2C_UNK fn_8015709C(s32);
    fn_8015709C(arg0 - 0x34);
}

void fn_80157C74(s32 arg0, s32 arg1) {
    void fn_8015B674(void *, s32);
    fn_8015B674((void *)(arg0 - 0x34), arg1);
}

#pragma cplusplus on
#pragma push
#pragma opt_pointer_aliasing off
extern "C" void fn_80157C7C(void *arg0)
{
  extern u8 lbl_80402800[];
  s32 sp14;
  s32 sp10;
  s32 spC;
  s32 sp8;
  s32 key;
  s32 index;
  s32 angle;
  u32 flags;
  void *group;
  void *node;
  fn_8014BEA0(arg0);
  fn_8014B938(arg0, lbl_80402800);
  sp14 = 0x41475041;
  key = __lwbrx(&sp14, 0);
  index = (M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), Model **, 0))->find(key);
  fn_801652EC(M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 0), M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 8), index);
  sp10 = 0x41475041;
  key = __lwbrx(&sp10, 0);
  group = M2C_FIELD(arg0, void **, 0x60);
  index = (M2C_FIELD(group, Model **, 0))->find(key);
  fn_80164F2C(M2C_FIELD(group, Model **, 0), M2C_FIELD(group, void **, 4), index);
  spC = 0x41475453;
  key = __lwbrx(&spC, 0);
  index = (M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), Model **, 0x68))->find(key);
  fn_801652EC(M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 0x68), M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 0), index);
  fn_801652EC(M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 0x68), M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 4), index);
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 0x2C);
  M2C_FIELD(node, u32 *, 0xF0) &= ~0x8000;
  angle = (lbl_803C0250[0][0] << 16) / 360;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 52);
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  angle = (lbl_803C0250[1][0] << 16) / 360;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 56);
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  angle = (lbl_803C0250[2][0] << 16) / 360;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 60);
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  angle = (lbl_803C0250[3][0] << 16) / 360;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 64);
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  angle = (lbl_803C0250[4][0] << 16) / 360;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 68);
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 72);
  angle = (lbl_803C0250[5][0] << 16) / 360;
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  angle = (lbl_803C0250[6][0] << 16) / 360;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 76);
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  angle = (lbl_803C0250[7][0] << 16) / 360;
  node = M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), void **, 80);
  M2C_FIELD(node, s32 *, 0xD4) = angle;
  flags = M2C_FIELD(node, u32 *, 0xF0); M2C_FIELD(node, u32 *, 0xF0) = flags | 0x80000000;
  fn_80148020(M2C_FIELD(arg0, void **, 0x224), M2C_FIELD((void *)lbl_8056FFBC, s32 *, 0x68));
  sp8 = 0x4147534B;
  key = __lwbrx(&sp8, 0);
  index = (M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), Model **, 0x58))->find(key);
  group = fn_80148070(M2C_FIELD(arg0, void **, 0x224));
  fn_80164F2C(M2C_FIELD((M2C_FIELD(arg0, void **, 0x60)), Model **, 0x58), group, index);
}
#pragma pop
#pragma cplusplus reset

void fn_80157FBC(void *arg0) {
    void fn_8015AF6C(void *);
    M2C_UNK fn_8015AFBC(void *, s32);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80573048;
    extern const f32 lbl_8057304C;
    extern const f32 lbl_80573050;

    M2C_FIELD(arg0, f32 *, 0x1B0) = lbl_80573048;
    M2C_FIELD(arg0, f32 *, 0x1A8) = lbl_80573048;
    M2C_FIELD(arg0, f32 *, 0x1B4) = lbl_8057304C;
    M2C_FIELD(arg0, f32 *, 0x1AC) = lbl_8057304C;
    M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80573050;
    M2C_FIELD(arg0, f32 *, 0x1B8) = lbl_80573050;
    if ((M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x54) & 1) || !(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x54) & 0x100000)) {
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20)) {
            fn_8015AFBC(arg0, 0);
            return;
        }
        fn_8015AF6C(arg0);
    }
}

#pragma opt_propagation off
void fn_80158064(void *arg0) {
    f32 fn_8015A540(void *, f32);
    void fn_8015AEB4(void *);
    void fn_801595B4(void *);
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    void fn_80159B94(void *, s32, f32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80573058;
    void *r;
    s16 cur;
    s16 total;
    s16 rem;
    s32 q;
    f32 scale;
    void *obj;

    fn_8015A540(arg0, lbl_80573054);
    fn_8015AEB4(arg0);
    lbl_80402718[1].flag = 1;
    fn_801595B4(arg0);
    M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s16 *, 0x7E);
    r = (void *) fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
    total = M2C_FIELD(r, s16 *, 0x7E);
    cur = M2C_FIELD(r, s16 *, 0x7A);
    rem = cur % total;
    q = rem != 0 ? rem : total;
    q = (s16)((s16)(cur + (total - q)) / total);
    scale = fn_80381560(q) / lbl_80573058;
    M2C_FIELD(lbl_80402718, s32 *, 0x34) = q;
    M2C_FIELD(lbl_80402718, s32 *, 0x38) = q;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 4);
    M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
    M2C_FIELD(obj, f32 *, 0x1C) = scale;
    M2C_FIELD(lbl_80402718, s32 *, 0x54) = q;
    M2C_FIELD(lbl_80402718, s32 *, 0x58) = q;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 8);
    M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
    M2C_FIELD(obj, f32 *, 0x1C) = scale;
    M2C_FIELD(lbl_80402718, s32 *, 0x74) = q;
    M2C_FIELD(lbl_80402718, s32 *, 0x78) = q;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 0xC);
    M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
    M2C_FIELD(obj, f32 *, 0x1C) = scale;
    fn_80159B94(arg0, 2, lbl_80573054);
    fn_80159B94(arg0, 3, lbl_80573054);
}
#pragma opt_propagation reset
s32 fn_801581B0(void *arg0) {
    M2C_UNK fn_8014807C(void *, s32);
    M2C_UNK fn_80159F58(void *, f32);
    void fn_8015A8C0(void *);
    M2C_UNK fn_8015B0A8(void *);
    s32 fn_8015B594(const void *);
    void fn_8015B60C(void *);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_8057305C;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x224);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x200;
    M2C_FIELD(temp_r4, s32 *, 4) &= ~4;
    fn_8014807C(M2C_FIELD(arg0, void **, 0x224), fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)));
    M2C_FIELD(arg0, s32 *, 0x50) = fn_8015B594(arg0);
    fn_80159F58(arg0, lbl_8057305C);
    fn_8015A8C0(arg0);
    if (!(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x54) & 0x100000)) {
        return 0;
    }
    fn_8015B0A8(arg0);
    fn_8015B60C(arg0);
    return 1;
}

#pragma cplusplus on
extern "C" void fn_80158268(void *arg0) {
 extern const f32 lbl_8057305C,lbl_80573060;
 Motion8015 motion;
 void *data,*obj;
 s16 pad,rem,count,step;
 f32 inv,n,x,y;
 if(!(M2C_FIELD(arg0,u32*,4)&0x200)) {
  data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
  step=M2C_FIELD(data,s16*,0x7E);
  count=M2C_FIELD(data,s16*,0x78);
  rem=count%step;
  pad=rem ? rem : step;
  n=fn_80381560((s16)((s16)(count+(step-pad))/step));
  obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x24);
  x=M2C_FIELD(obj,f32*,0x9C);
  InitMotion8015(&motion,lbl_8057305C/n,x,lbl_80573060*n);
  fn_8037EDD0((u8*)obj+0x16C,&motion,0x18);
  fn_80158A6C(arg0,0);
  fn_80158A6C(arg0,1);
  obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x2C);
  M2C_FIELD(obj,u32*,0xF0)|=0x8000;
  fn_8015A98C(arg0,1);
  fn_8015AAB8(arg0,1);
  if((M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x54)&0x100000)
   && !(M2C_FIELD(arg0,u32*,4)&0x10)
   && (M2C_FIELD(arg0,u32*,0x188)&1)
   && fn_801A18C8(6)==0) fn_801A1818(6,0,1,-1,lbl_80573054);
  ((EventSink8015*)((u8*)arg0+0x34))->send(0x72);
  M2C_FIELD(arg0,u32*,4)|=0x80;
 }
}

#pragma cplusplus on
extern "C" void fn_80158BFC(void*,s32);
extern "C" void fn_8015AE78(void*);
extern "C" M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
extern "C" M2C_UNK fn_8000ECA8(const char*,...);
#pragma global_optimizer reset
#pragma opt_common_subs off
extern "C" void fn_801583F8(void *arg0){
extern const f32 lbl_8057305C,lbl_80573064;extern char lbl_803C0480[];
Motion8015 motion;void *obj,*data;f32 inv,x;s16 rem,pad,count,step;s32 start;
if(M2C_FIELD(arg0,volatile u32*,4)&8)return;
M2C_FIELD(arg0,volatile u32*,4)|=8;
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
step=M2C_FIELD(data,s16*,0x7E);count=M2C_FIELD(data,s16*,0x78);
rem=count%step;pad=rem ? rem : step;
inv=lbl_8057305C/fn_80381560((s16)((s16)(count+(step-pad))/step));
obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x24);
x=M2C_FIELD(obj,f32*,0x9C);
motion.a=lbl_80573054;motion.type=1;motion.x=x;motion.y=lbl_80573054;motion.b=inv;motion.c=lbl_80573054;
fn_8037EDD0((u8*)obj+0x16C,&motion,0x18);
fn_80158BFC(arg0,0);fn_80158BFC(arg0,1);
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,0),void**,0x50),void**,4);
M2C_FIELD(obj,u32*,4)&=~1;
start=M2C_FIELD(obj,s32*,0x38);M2C_FIELD(obj,f32*,0x54)=lbl_80573054;M2C_FIELD(obj,s32*,0x50)=1;
M2C_FIELD(obj,s32*,0x60)=start;M2C_FIELD(obj,s32*,0x64)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x58)=lbl_80573064;M2C_FIELD(obj,f32*,0x5C)=lbl_80573054;
start=M2C_FIELD(obj,s32*,0x3C);M2C_FIELD(obj,f32*,0x6C)=lbl_80573054;M2C_FIELD(obj,s32*,0x68)=1;
M2C_FIELD(obj,s32*,0x78)=start;M2C_FIELD(obj,s32*,0x7C)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x70)=lbl_80573064;M2C_FIELD(obj,f32*,0x74)=lbl_80573054;
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,4),void**,0x50),void**,4);
M2C_FIELD(obj,u32*,4)&=~1;
start=M2C_FIELD(obj,s32*,0x38);M2C_FIELD(obj,f32*,0x54)=lbl_80573054;M2C_FIELD(obj,s32*,0x50)=1;
M2C_FIELD(obj,s32*,0x60)=start;M2C_FIELD(obj,s32*,0x64)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x58)=lbl_80573064;M2C_FIELD(obj,f32*,0x5C)=lbl_80573054;
start=M2C_FIELD(obj,s32*,0x3C);M2C_FIELD(obj,f32*,0x6C)=lbl_80573054;M2C_FIELD(obj,s32*,0x68)=1;
M2C_FIELD(obj,s32*,0x78)=start;M2C_FIELD(obj,s32*,0x7C)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x70)=lbl_80573064;M2C_FIELD(obj,f32*,0x74)=lbl_80573054;
fn_8015AE78(arg0);
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x58),0x36,0,-1,lbl_80573054,lbl_80573054);
obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x58);
M2C_FIELD(obj,u16*,0x128)&=0xBFFF;
if((M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x54)&0x100000) &&
!(M2C_FIELD(arg0,u32*,4)&0x10) && (M2C_FIELD(arg0,u32*,0x188)&1) && fn_801A18C8(7)==0)fn_801A1818(7,0,1,-1,lbl_80573054);
obj=M2C_FIELD(arg0,void**,0x224);
M2C_FIELD(arg0,u32*,4)|=0x200;
M2C_FIELD(obj,u32*,4)|=4;
fn_8000ECA8(lbl_803C0480);
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80158664(void *arg0) {
M2C_UNK fn_80165394(void *,s32,s32,s32,f32,f32);
s32 fn_8019F284(s32,s32);
extern s32 lbl_8056FFBC;
void *model; void *obj; void *active; s32 flag; s32 manager;
model=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x58);
obj=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
flag=1;
manager=lbl_8056FFBC+0x64;
active=M2C_FIELD(manager,void**,4);
if(obj!=NULL && active!=NULL) {
if(obj!=active) flag=0;
if(ModelCheck((void*)fn_8019F284(manager,M2C_FIELD(arg0,s32*,0x198)),flag)!=0) {
if(M2C_FIELD(model,s32*,0x114)!=0x37) {
fn_80165394(model,0x37,0,-1,lbl_80573054,lbl_80573054);
M2C_FIELD(model,u16*,0x128)|=0x4000;
}
} else goto inactive;
} else {
inactive:
if(M2C_FIELD(model,s32*,0x114)!=0x36) {
fn_80165394(model,0x36,0,-1,lbl_80573054,lbl_80573054);
M2C_FIELD(model,u16*,0x128)&=0xBFFF;
}
}
}

#pragma global_optimizer off
void fn_80158774(void *arg0,s32 arg1) {
s32 fn_801C0B18(s32);
extern struct Entry804027B8 lbl_804027B8[];
extern const f32 lbl_80573048,lbl_80573060,lbl_80573068,lbl_8057306C;
s16 rem,count,step;
s32 adjust;
s32 level,index;
void *obj,*data,*lastObj;
u32 flags;
struct Entry804027B8 *e=&lbl_804027B8[arg1];
f32 pos;
obj=M2C_FIELD(arg0,void***,0x60)[e->index];
M2C_FIELD(obj,u32*,0xF0)&=~0x8000;
SetGaugeScale(arg0,e->index,lbl_80573068);
SetGaugeScale(arg0,M2C_FIELD(e,s32*,8),lbl_80573068);
SetGaugeScale(arg0,M2C_FIELD(e,s32*,0x14),lbl_80573068);
if((arg1==0 && !(M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x60)&0x10)) ||
(arg1==1 && !(M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x60)&0x20))) {e->enabled=0;return;}
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
if((s32)data==0)level=0;
else if(arg1==0){ index=fn_801C0B18((s32)data); level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220)/M2C_FIELD(data,s16*,0x7E)); }
else if(arg1==1){ index=fn_801C0B18((s32)data); level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222)/M2C_FIELD(data,s16*,0x7E)); }
else level=0;
if(level<1 || level>10) {e->enabled=0;return;}
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
step=M2C_FIELD(data,s16*,0x7E);count=M2C_FIELD(data,s16*,0x78);
rem=count%step;adjust=rem?rem:step;
if(level>(s16)((s16)(count+(step-adjust))/step)) {e->enabled=0;return;}
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
step=M2C_FIELD(data,s16*,0x7E);count=M2C_FIELD(data,s16*,0x7C);
rem=count%step;adjust=rem?rem:step;
if(level>(s16)((s16)(count+(step-adjust))/step)) e->enabled=3;
else if((arg1==1 && (M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0xA4)&4)) ||
(arg1==0 && (M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0xA4)&2))) e->enabled=2;
else e->enabled=1;
pos=lbl_80573060*fn_80381560(level-1)+lbl_8057306C;
lastObj=M2C_FIELD(arg0,void***,0x60)[e->index];
M2C_FIELD(lastObj,f32*,0x9C)=pos;
flags=M2C_FIELD(lastObj,u32*,0xF0);
M2C_FIELD(lastObj,f32*,0xA0)=lbl_80573048;
M2C_FIELD(lastObj,u32*,0xF0)=flags|0x80000000;
}
#pragma global_optimizer reset
#pragma push
#pragma optimization_level 2
#pragma global_optimizer off
void fn_80158A6C(void *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801C0B18(s32);
    f32 fn_80381560(s32);
    M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
    M2C_UNK fn_8015927C(void *, f32);
    M2C_UNK fn_801590DC(void *, f32);
    extern struct Entry804027B8 lbl_804027B8[];
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80573048, lbl_80573054, lbl_8057305C;
    s32 level, index;
    void *obj;
    void *data;
    struct Entry804027B8 *e;
    f32 t;

    e = &lbl_804027B8[arg1];
    if (e->enabled == 0) return;
    data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
    if ((s32)data == 0) level = 0;
    else if (arg1 == 0) {
        index = fn_801C0B18((s32)data);
        level = (s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + index * 16, s16 *, 0x220) / M2C_FIELD(data, s16 *, 0x7E));
    } else if (arg1 == 1) {
        index = fn_801C0B18((s32)data);
        level = (s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + index * 16, s16 *, 0x222) / M2C_FIELD(data, s16 *, 0x7E));
    } else level = 0;
    if (level < 1 || level > 10) return;
    t = fn_80381560(level) - lbl_8057305C;
    fn_801654C8(M2C_FIELD(arg0, void ***, 0x60)[e->index], 3, 0, t, lbl_80573054, lbl_80573054);
    obj = M2C_FIELD(arg0, void ***, 0x60)[e->index];
    M2C_FIELD(obj, f32 *, 0xA0) = lbl_80573048;
    M2C_FIELD(obj, u32 *, 0xF0) |= 0x80000000;
    if (arg1 == 1) fn_8015927C(arg0, t);
    else if (arg1 == 0) fn_801590DC(arg0, t);
}
#pragma pop

M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
#pragma opt_common_subs off
void fn_80158BFC(void *arg0,s32 arg1) {
extern struct Entry804027B8 lbl_804027B8[];
extern const f32 lbl_80573068;
M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
f32 scale=lbl_80573068;
struct Entry804027B8 *e=&lbl_804027B8[arg1];
void *obj=(*(void ** volatile *)((u8 *)arg0+0x60))[e->index];
s32 fn_801C0B18(s32);
s32 level;
void *data;
s16 total,n,d,r;
s32 adjust;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[e->index],f32*,0x150)=scale;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,8)],f32*,0x150)=scale;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,0x14)],f32*,0x150)=scale;
if(!e->enabled || !(M2C_FIELD(obj,u32*,0xF0)&0x8000)) {
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[e->index],u32*,0xF0)&=~0x8000;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,8)],u32*,0xF0)&=~0x8000;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,0x14)],u32*,0xF0)&=~0x8000;
return;
}
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
if(!data) level=0;
else if(arg1==0) { s32 id=fn_801C0B18((s32)data); level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+id*16,s16*,0x220)/M2C_FIELD(data,s16*,0x7E)); }
else if(arg1==1) { s32 id=fn_801C0B18((s32)data); level=(s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+id*16,s16*,0x222)/M2C_FIELD(data,s16*,0x7E)); }
else level=0;
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
d=M2C_FIELD(data,s16*,0x7E); n=M2C_FIELD(data,s16*,0x78);
r=n%d; adjust=r ? r : d;
total=(s16)(n+(d-adjust))/d;
fn_801654C8(obj,5,0,fn_80381560(total-level),lbl_80573054,lbl_80573054);
}
#pragma opt_common_subs reset
#pragma global_optimizer off
void fn_80158DF8(void *arg0,s32 arg1,s32 arg2) {
extern struct Entry804027B8 lbl_804027B8[];
extern const f32 lbl_80573060,lbl_8057306C,lbl_80573048;
M2C_UNK fn_800B8A9C(void*,s32);
M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
void fn_80159420(void*,s32,s32,f32);
struct Entry804027B8 *e=&lbl_804027B8[arg1];
void *data,*obj,*positionObj; s16 rem,count,step,level; s32 adjust; f32 pos,frame,zero; u32 flags;
if(arg2<1 || arg2>10) {M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[e->index],u32*,0xf0)&=~0x8000;return;}
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
step=M2C_FIELD(data,s16*,0x7e);count=M2C_FIELD(data,s16*,0x78);rem=count%step;adjust=rem?rem:step;
if(arg2>(s16)((s16)(count+(step-adjust))/step)) {M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[e->index],u32*,0xf0)&=~0x8000;return;}
if((arg1==0 && !(M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x60)&0x10)) || (arg1==1 && !(M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x60)&0x20))) {M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[e->index],u32*,0xf0)&=~0x8000;return;}
pos=lbl_80573060*fn_80381560(arg2-1)+lbl_8057306C;
positionObj=M2C_FIELD(arg0,void***,0x60)[e->index];
M2C_FIELD(positionObj,f32*,0x9c)=pos;flags=M2C_FIELD(positionObj,u32*,0xf0);M2C_FIELD(positionObj,f32*,0xa0)=lbl_80573048;M2C_FIELD(positionObj,u32*,0xf0)=flags|0x80000000;
obj=M2C_FIELD(arg0,void***,0x60)[e->index];fn_800B8A9C(obj,3);
frame=M2C_FIELD(obj,f32*,0x124);zero=lbl_80573054;
fn_80165394(M2C_FIELD(arg0,void***,0x60)[e->index],3,0,-1,frame,zero);
if(M2C_FIELD(arg0,u32*,0x19c)!=M2C_FIELD(arg0,volatile u32*,0x198)) {
if(arg1==0) {level=M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),s16*,0x72);if(M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),s16*,0x74)>=level) {fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,8)],M2C_FIELD(e,s32*,16),0,-1,lbl_80573054,lbl_80573054);fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,20)],M2C_FIELD(e,s32*,32),0,-1,lbl_80573054,lbl_80573054);return;}}
fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,8)],M2C_FIELD(e,s32*,12),0,-1,lbl_80573054,lbl_80573054);fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,20)],M2C_FIELD(e,s32*,24),0,-1,lbl_80573054,lbl_80573054);return;
}
fn_80159420(arg0,arg1,e->enabled,lbl_80573054);
}
#pragma global_optimizer reset
#pragma opt_common_subs reset
M2C_UNK fn_801590DC(void *arg0,f32 arg1) {
 void fn_80159420(void*,s32,s32,f32);
 void *data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
 s16 level=GetGaugeLevel((void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),0);
 if((M2C_FIELD(data,u32*,0x60)&0x10) && !(M2C_FIELD(data,u32*,0xA4)&2) && M2C_FIELD(data,s16*,0x74)<M2C_FIELD(data,s16*,0x72)) {
 s16 divisor=M2C_FIELD(data,s16*,0x7e);
 s16 rem=M2C_FIELD(data,s16*,0x7c)%divisor;
 if(level <= (s16)((s16)(M2C_FIELD(data,s16*,0x7c)+(divisor-(rem ? rem : divisor)))/divisor)) {
 fn_80159420(arg0,0,1,arg1); return;
 }
 rem=M2C_FIELD(data,s16*,0x7a)%divisor;
 if(level <= (s16)((s16)(M2C_FIELD(data,s16*,0x7a)+(divisor-(rem ? rem : divisor)))/divisor)) {
 fn_80159420(arg0,0,3,arg1);return;
 }
 fn_80159420(arg0,0,2,arg1);return;
 }
 fn_80159420(arg0,0,2,arg1);
}

M2C_UNK fn_8015927C(void *arg0, f32 farg0) {
    void fn_80159420(void *, s32, s32, f32);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s16 level;
    void *self;
    s16 mod;
    void *data;

    self = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
    level = GetGaugeLevel((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), 1);
    if ((M2C_FIELD(self, u32 *, 0x60) & 0x20) && !(M2C_FIELD(self, u32 *, 0xA4) & 4)) {
        data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
        mod = M2C_FIELD(data, s16 *, 0x7C) % M2C_FIELD(data, s16 *, 0x7E);
        if (level <= (s16)((s16)(M2C_FIELD(data, s16 *, 0x7C) + (M2C_FIELD(data, s16 *, 0x7E) - (mod ? mod : M2C_FIELD(data, s16 *, 0x7E)))) / M2C_FIELD(data, s16 *, 0x7E))) {
            fn_80159420(arg0, 1, 1, farg0);
            return;
        }
        mod = M2C_FIELD(self, s16 *, 0x7A) % M2C_FIELD(self, s16 *, 0x7E);
        if (level <= (s16)((s16)(M2C_FIELD(self, s16 *, 0x7A) + (M2C_FIELD(self, s16 *, 0x7E) - (mod ? mod : M2C_FIELD(self, s16 *, 0x7E)))) / M2C_FIELD(self, s16 *, 0x7E))) {
            fn_80159420(arg0, 1, 3, farg0);
            return;
        }
        fn_80159420(arg0, 1, 2, farg0);
        return;
    }
    fn_80159420(arg0, 1, 2, farg0);
}

#pragma push
#pragma global_optimizer on
void fn_80159420(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
    extern struct Entry804027B8 lbl_804027B8[];
    extern const f32 lbl_80573054, lbl_80573068, lbl_80573070;
    void *obj1;
    void *obj2;
    s32 i1;
    s32 i2;
    struct Entry804027B8 *e;

    e = &lbl_804027B8[arg1];
    obj1 = M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(e, s32 *, 0x8)];
    obj2 = M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(e, s32 *, 0x14)];
    if (e->enabled == 0) {
        return;
    }
    switch (arg2) {
    case 1:
        i1 = M2C_FIELD(e, s32 *, 0xC);
        i2 = M2C_FIELD(e, s32 *, 0x18);
        break;
    case 2:
        i1 = M2C_FIELD(e, s32 *, 0x10);
        i2 = M2C_FIELD(e, s32 *, 0x20);
        break;
    case 3:
        i1 = M2C_FIELD(e, s32 *, 0x10);
        i2 = M2C_FIELD(e, s32 *, 0x1C);
        break;
    default:
        return;
    }
    if (farg0 < lbl_80573070) {
        if (i1 != M2C_FIELD(obj1, s32 *, 0x114)) {
            fn_80165394(obj1, i1, 0, -1, lbl_80573054, lbl_80573054);
        }
        M2C_FIELD(obj1, u32 *, 0xF0) |= 0x8000;
        M2C_FIELD(obj1, f32 *, 0x150) = lbl_80573068;
        if (i2 != M2C_FIELD(obj2, s32 *, 0x114)) {
            fn_80165394(obj2, i2, 0, -1, lbl_80573054, lbl_80573054);
        }
        M2C_FIELD(obj2, u32 *, 0xF0) |= 0x8000;
        M2C_FIELD(obj2, f32 *, 0x150) = lbl_80573068;
    } else {
        M2C_FIELD(obj1, u32 *, 0xF0) &= ~0x8000;
        fn_801654C8(obj1, i1, 0, farg0, lbl_80573054, lbl_80573054);
        M2C_FIELD(obj2, u32 *, 0xF0) &= ~0x8000;
        fn_801654C8(obj2, i2, 0, farg0, lbl_80573054, lbl_80573054);
    }
    e->enabled = arg2;
}
#pragma pop

#pragma use_lmw_stmw on
void fn_801595B4(void *arg0) {
    s32 fn_8015D630(void *, void *);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    FlagSlot *slot;
    void *obj;
    s32 i;

    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8);
    slot = lbl_80402718;
    for (i = 0; i < 5; i++) {
        if (fn_8015D630(obj, (void *) fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198))) != 0) {
            s32 b = slot->on.b;
            void *p = M2C_FIELD(obj, void ***, 0x50)[i];
            M2C_FIELD(p, s32 *, 0x38) = slot->on.a;
            M2C_FIELD(p, s32 *, 0x3C) = b;
        } else {
            s32 b = slot->off.b;
            void *p = M2C_FIELD(obj, void ***, 0x50)[i];
            M2C_FIELD(p, s32 *, 0x38) = slot->off.a;
            M2C_FIELD(p, s32 *, 0x3C) = b;
        }
        slot++;
    }
}

#pragma use_lmw_stmw off
#pragma dont_inline off
void fn_80159660(void *arg0, s32 arg1) {
 M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
 extern const f32 lbl_80573058,lbl_8057305C,lbl_80573074,lbl_80573078;
 u8 *table=(u8*)lbl_80402718;
 s32 amount=0;
 f32 count,speed;
 void *node;
 s32 value,color,first,second,level;
 if(arg1==1) amount=GetGaugeLevel((void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),0);
 else if(arg1==2) amount=1;
 else if(arg1==4) amount=GetGaugeLevel((void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),1);
 if(amount>0) {
 count=fn_80381560(amount);
 speed=(lbl_8057305C/count)/lbl_80573074;
 M2C_FIELD(arg0,f32*,0x20C)=lbl_80573078+lbl_8057305C/speed;

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,4);
 { f32 scale=fn_80381560(M2C_FIELD(table,s32*,52))/lbl_80573058;
 M2C_FIELD(node,f32*,0x18)=lbl_80573054;
 M2C_FIELD(node,f32*,0x1C)=scale; }
 M2C_FIELD(table,s32*,0x38)=M2C_FIELD(table,s32*,0x54);
 value=M2C_FIELD(table,s32*,84)-amount;
 M2C_FIELD(table,s32*,52)=value;
 if(value>10)value=10;
 if(value<0)value=0;
 M2C_FIELD(table,s32*,52)=value;
 { f32 end=fn_80381560(value)/lbl_80573058;
 f32 start=M2C_FIELD(node,f32*,0x1C);
 M2C_FIELD(node,s32*,0x20)=0;
 M2C_FIELD(node,f32*,0x24)=lbl_80573054;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=start;
 M2C_FIELD(node,f32*,0x34)=end;
 M2C_FIELD(node,f32*,0x28)=speed;
 M2C_FIELD(node,f32*,0x2C)=lbl_80573078; }

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,8);
 { f32 scale=fn_80381560(M2C_FIELD(table,s32*,84))/lbl_80573058;
 M2C_FIELD(node,f32*,0x18)=lbl_80573054;
 M2C_FIELD(node,f32*,0x1C)=scale; }
 
 value=M2C_FIELD(table,s32*,84)-amount;
 M2C_FIELD(table,s32*,84)=value;
 if(value>10)value=10;
 if(value<0)value=0;
 M2C_FIELD(table,s32*,84)=value;
 { f32 end=fn_80381560(value)/lbl_80573058;
 f32 start=M2C_FIELD(node,f32*,0x1C);
 M2C_FIELD(node,s32*,0x20)=0;
 M2C_FIELD(node,f32*,0x24)=lbl_80573054;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=start;
 M2C_FIELD(node,f32*,0x34)=end;
 M2C_FIELD(node,f32*,0x28)=speed;
 M2C_FIELD(node,f32*,0x2C)=lbl_80573078; }

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,12);
 { f32 scale=fn_80381560(M2C_FIELD(table,s32*,116))/lbl_80573058;
 M2C_FIELD(node,f32*,0x18)=lbl_80573054;
 M2C_FIELD(node,f32*,0x1C)=scale; }
 
 value=M2C_FIELD(table,s32*,116)-amount;
 M2C_FIELD(table,s32*,116)=value;
 if(value>10)value=10;
 if(value<0)value=0;
 M2C_FIELD(table,s32*,116)=value;
 { f32 end=fn_80381560(value)/lbl_80573058;
 f32 start=M2C_FIELD(node,f32*,0x1C);
 M2C_FIELD(node,s32*,0x20)=0;
 M2C_FIELD(node,f32*,0x24)=lbl_80573054;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=start;
 M2C_FIELD(node,f32*,0x34)=end;
 M2C_FIELD(node,f32*,0x28)=speed;
 M2C_FIELD(node,f32*,0x2C)=lbl_80573078; }

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,16);
 color=0;
 if(arg1==1)color=0xFFE47078;
 else if(arg1==2)color=0xFF94D24B;
 else if(arg1==4)color=0xFF5D42E5;
 if(color) {M2C_FIELD(node,s32*,0x38)=color;M2C_FIELD(node,s32*,0x3C)=color;}
 M2C_FIELD(table,s32*,0x98)=amount;
 M2C_FIELD(table,s32*,0x94)=0;
 {f32 rate=lbl_8057305C/count;
 f32 scale=count/lbl_80573058;
 rate/=lbl_80573074;
 M2C_FIELD(node,f32*,0x18)=lbl_80573054;
 M2C_FIELD(node,f32*,0x1C)=scale;
 M2C_FIELD(node,f32*,0x24)=lbl_80573054;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=scale;
 M2C_FIELD(node,f32*,0x34)=lbl_80573054;
 M2C_FIELD(node,f32*,0x28)=rate;
 M2C_FIELD(node,f32*,0x2C)=lbl_80573078; }
 fn_80165394(M2C_FIELD(arg0,void***,0x60)[1],0,1,-1,lbl_80573054,lbl_80573054);
 node=M2C_FIELD(arg0,void***,0x60)[1];
 M2C_FIELD(node,f32*,0xBC)=count;
 M2C_FIELD(node,u32*,0xF0)|=0x80000000;
 first=-1;second=-1;
 if(arg1==1){first=0;second=1;}
 else if(arg1==4){first=1;second=0;}
 else if(arg1==2){fn_801590DC(arg0,lbl_80573054);fn_8015927C(arg0,lbl_80573054);}
 if(first!=-1) {
 fn_80159420(arg0,first,2,lbl_80573054);
 first=fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
 level=GetGaugeLevel((void*)first,second);
 if(level>GaugeMax((void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198))))
 fn_80159420(arg0,second,2,lbl_80573054);
 }
 }
}
void fn_80159B94(void *arg0, s32 arg1, f32 farg0) {
    f32 fn_8039DF18(f32);
    M2C_UNK fn_8000ED4C(const char *,...);
    extern struct Entry804027B8 lbl_804027B8[];
    extern const f32 lbl_80573054, lbl_80573058, lbl_8057305C, lbl_80573070;
    extern char lbl_803C0480[];
    struct Entry804027B8 *e;
    FlagSlot *slot;
    void *data;
    void *obj;
    f32 cur, dur, scale, speed;
    s32 var, level;
    s32 v;

    slot = &lbl_80402718[arg1];
    if (arg1 == 0 || slot->flag != 0) goto done;
    if ((u32)(arg1 - 1) <= 2) {
        s16 rem, count, step;
        s32 adjust;
        data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
        step = M2C_FIELD(data, s16 *, 0x7E);
        count = M2C_FIELD(data, s16 *, 0x7C);
        rem = count % step;
        adjust = rem ? rem : step;
        M2C_FIELD(slot, s32 *, 0x14) = (s16)((s16)(count + (step - adjust)) / step);
    }
    v = M2C_FIELD(slot, volatile s32 *, 0x14);
    if (0 > v || 0xA < v) {
        s32 clamped;
        fn_8000ED4C(lbl_803C0480 + 0x1F, v);
        clamped = M2C_FIELD(slot, s32 *, 0x14);
        if (clamped > 0xA) clamped = 0xA;
        if (clamped < 0) clamped = 0;
        M2C_FIELD(slot, s32 *, 0x14) = clamped;
    }
    if (M2C_FIELD(slot, s32 *, 0x18) != M2C_FIELD(slot, s32 *, 0x14)) {
        cur = fn_80381560(M2C_FIELD(slot, s32 *, 0x14));
        dur = fn_8039DF18(fn_80381560(M2C_FIELD(slot, s32 *, 0x18)) - cur);
        if (M2C_FIELD(slot, s32 *, 0x14) > 0) scale = cur / lbl_80573058;
        else scale = lbl_80573054;
        if (farg0 < lbl_80573070) speed = lbl_8057305C;
        else speed = (lbl_8057305C / dur) / farg0;
        if ((u32)(arg1 - 2) <= 1) {
            e = lbl_804027B8;
            for (var = 0; var < 2; var++, e++) {
                if (e->enabled == 0 || e->enabled == 2) continue;
                if (var == 0) {
                    s16 gauge = M2C_FIELD((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s16 *, 0x72);
                    if (M2C_FIELD((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s16 *, 0x74) >= gauge) {
                        fn_80159420(arg0, var, 2, lbl_80573054);
                        continue;
                    }
                }
                data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
                level = GetGaugeLevel(data, var);
                if (level <= M2C_FIELD(slot, s32 *, 0x14)) {
                    if (level > M2C_FIELD(slot, s32 *, 0x18)) fn_80159420(arg0, var, 1, lbl_80573054);
                } else if (level <= M2C_FIELD(slot, s32 *, 0x18)) {
                    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 1) fn_80159420(arg0, var, 2, lbl_80573054);
                    else fn_80159420(arg0, var, 3, lbl_80573054);
                }
            }
        }
        if (lbl_80573054 != speed) {
            f32 frame;
            obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68), void ***, 8), void ***, 0x50)[arg1];
            frame = M2C_FIELD(obj, f32 *, 0x1C);
            M2C_FIELD(obj, f32 *, 0x24) = lbl_80573054;
            M2C_FIELD(obj, s32 *, 0x20) = 1;
            M2C_FIELD(obj, f32 *, 0x30) = frame;
            M2C_FIELD(obj, f32 *, 0x34) = scale;
            M2C_FIELD(obj, f32 *, 0x28) = speed;
            M2C_FIELD(obj, f32 *, 0x2C) = lbl_80573054;
        }
        M2C_FIELD(slot, s32 *, 0x18) = M2C_FIELD(slot, s32 *, 0x14);
    }
done:
    ;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset

#pragma use_lmw_stmw reset
#pragma auto_inline off
void fn_80159EE8(void *arg0, f32 farg0) {
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    void fn_80159B94(void *, s32, f32);
    s32 saved;

    saved = lbl_80402718[1].flag;
    lbl_80402718[1].flag = 0;
    fn_80159B94(arg0, 1, farg0);
    lbl_80402718[1].flag = saved;
    fn_801590DC(arg0, lbl_80573054);
    fn_8015927C(arg0, lbl_80573054);
}
#pragma auto_inline reset

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
M2C_UNK fn_80159F58(void *arg0, f32 farg0) {
    s32 fn_8015B594(const void *);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    void fn_8015A0F0(Obj8015 *, s32, s32, f32);
    s32 fn_8015ABE4(void *, s32);
    extern const f32 lbl_8057305C;
    void *self = arg0;
    s32 offset;
    s32 state;
    s32 dir;
    s32 cur;
    void *temp;

    state = fn_8015B594(self);
    dir = M2C_FIELD(self, s32 *, 0x220) % 4;
    M2C_FIELD(self, s32 *, 0x50) = dir;
    if (dir != state) {
        M2C_FIELD(self, s32 *, 0x210) = dir;
        temp = M2C_FIELD(self, void **, 0x60);
        M2C_FIELD(self, s32 *, 0x50) = state;
        fn_80165394(M2C_FIELD(temp, void **, 0x2C), 0x24, 0, -1, lbl_80573054, lbl_80573054);
        cur = M2C_FIELD(self, s32 *, 0x210);
        offset = 0;
        do {
            if (isFlagged84()) {
                offset++;
                cur--;
            } else {
                offset--;
                cur++;
            }
            if (cur == 4) {
                cur = 0;
            } else if (cur == -1) {
                cur = 3;
            }
        } while (cur != M2C_FIELD(self, s32 *, 0x50));
        fn_8015A0F0(self, offset * 0x2D, 0, farg0);
        if (lbl_8057305C != farg0) {
            if (offset < 0) {
                fn_80165394(M2C_FIELD(M2C_FIELD(self, void **, 0x60), void **, 0x5C), 0x3A, 0, -1, lbl_80573054, lbl_80573054);
            } else if (offset > 0) {
                fn_80165394(M2C_FIELD(M2C_FIELD(self, void **, 0x60), void **, 0x5C), 0x39, 0, -1, lbl_80573054, lbl_80573054);
            }
        }
        fn_8015ABE4(self, 0);
    }
}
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
static inline s32 BuildBaseAngle8015(s32 degrees, void *node, RotMotion8015 *m, f32 speed) {
    extern const f32 lbl_80573054;
    s32 angle = AngleFixed8015(degrees);
    m->cur = M2C_FIELD(node, s32 *, 0xD4);
    m->a = lbl_80573054;
    m->type = 1;
    m->angle = angle;
    m->b = speed;
    m->c = lbl_80573054;
    return angle;
}
static inline void SetOffsetAngle8015(void *node, s32 base, s32 degrees) {
    s32 angle = AngleFixed8015(degrees);
    M2C_FIELD(node, s32 *, 0xD4) = base + angle;
    M2C_FIELD(node, u32 *, 0xF0) |= 0x80000000;
}

void fn_8015A0F0(Obj8015 *self, s32 delta, s32 noUpdate, f32 speed) {
    typedef struct { s32 type; f32 a, b, c; s32 cur; s32 angle; } Rot8015;
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_8057305C;
    extern const f32 lbl_80573054;
    Rot8015 base;
    Rot8015 sub;
    s32 angle;
    s32 current;
    void *node;
    s32 offset;
    s32 i;

    if (delta == 0) {
        return;
    }
    if (lbl_8057305C != speed) {
        if (self->rot + delta >= 360) {
            fn_8015A0F0(self, -360, 0, lbl_8057305C);
        } else if (self->rot + delta <= -360) {
            fn_8015A0F0(self, 360, 0, lbl_8057305C);
        }
        angle = AngleFixed8015(self->rot + delta);
        node = self->nodes[12];
        current = M2C_FIELD(node,s32*,0xD4);
        base.a = lbl_80573054;
        base.type = 1;
        base.cur = current;
        base.angle = angle;
        base.b = speed;
        base.c = lbl_80573054;
        fn_8037EDD0((u8 *)node + 0x19C, &base, 0x18);
        for (i = 13, offset = 0x34; i < 21; i++, offset += 4) {
            node = M2C_FIELD(self->nodes, void **, offset);
            sub.cur = M2C_FIELD(node, s32 *, 0xD4);
            sub.a = lbl_80573054;
            sub.type = 1;
            sub.angle = AngleFixed8015(lbl_803C0250[i - 13][0]) + angle;
            sub.b = speed;
            sub.c = lbl_80573054;
            fn_8037EDD0((u8 *)node + 0x19C, &sub, 0x18);
        }
    } else {
        s32 a = AngleFixed8015(self->rot + delta);
        void *n = self->nodes[12];
        M2C_FIELD(n, s32 *, 0xD4) = a;
        M2C_FIELD(n, u32 *, 0xF0) |= 0x80000000;
        for (i = 13; i < 21; i++) {
            s32 next = AngleFixed8015(lbl_803C0250[i - 13][0]);
            n = self->nodes[i];
            M2C_FIELD(n, s32 *, 0xD4) = a + next;
            M2C_FIELD(n, u32 *, 0xF0) |= 0x80000000;
        }
    }
    self->rot = (self->rot + delta) % 360;
    if (noUpdate == 0) {
        self->dir = self->rot % 360 / 45 - 2;
        if (self->dir < 0) {
            self->dir += 8;
        }
        if (self->dir != 0) {
            self->dir = 8 - self->dir;
            if (self->dir > 8) {
                self->dir -= 8;
            }
        }
        fn_8015A540(self, lbl_8057305C / speed);
    }
}
#pragma pop

#pragma push
#pragma opt_propagation off
f32 fn_8015A540(void *arg0, f32 t) {
 M2C_UNK fn_80165394(void *,s32,s32,s32,f32,f32);
 M2C_UNK fn_801654C8(void *,s32,s32,f32,f32,f32);
 extern const f32 lbl_80573068,lbl_80573070;
 struct Tbl8015 { const s32 (*p)[4]; };
 struct Act8015 { void *p; };
 struct Off8015 { s32 v; };
 s32 mod,id,i,selected;
 void *self;
 struct Act8015 actor;
 struct Tbl8015 row;
 struct Off8015 offset;
 void *obj;
 self=arg0;
 actor.p=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(self,s32*,0x198));
 row.p=lbl_803C0250;
 for(i=0,offset.v=0;i<8;i++,row.p++,offset.v+=4) {
 selected=0; mod=i%4;
 if(M2C_FIELD(self,s32*,0x220)==i) {selected=1; id=lbl_803C0250[M2C_FIELD(self,s32*,0x220)][1];}
 else {
 id=(*row.p)[3];
#pragma cplusplus on
 if(actor.p && ((mod==0 && ((Action8015*)actor.p)->slot30(0,0)) || (mod==3 && ((Action8015*)actor.p)->slot35(0,0)) || (mod==2 && ((Action8015*)actor.p)->slot32(0,0)) || (mod==1 && ((Action8015*)actor.p)->slot33(0,0,1)))) id=(*row.p)[2];
#pragma cplusplus reset
 }
 obj=M2C_FIELD((u8*)M2C_FIELD(self,void**,0x60)+offset.v,void**,0x34);
 M2C_FIELD(obj,f32*,0x150)=lbl_80573068;
 if(t>lbl_80573070 && selected) fn_801654C8(obj,id,0,t,lbl_80573054,lbl_80573054);
 else fn_80165394(obj,id,0,-1,lbl_80573054,lbl_80573054);
 M2C_FIELD(obj,u16*,0x128)&=0xBFFF;
 }
}
#pragma pop

void fn_8015A74C(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    s32 fn_8019F284(s32, s32);
    s32 fn_8015B594(const void *);
    s32 fn_8015ABE4(void *, s32);
    void *model;
    s32 id;
    if (fn_8015B594(arg0) == 1) {
        model = M2C_FIELD(arg0, void ***, 0x60)[(u32)(M2C_FIELD(arg0, s32 *, 0x220) + 13)];
        id = M2C_FIELD(model, s32 *, 0x114);
        if (id == 0x27 || id == 0x2A || id == 0x2D || id == 0x30 || id == 0x46) {
            if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x3B8) == 2) {
                M2C_FIELD(arg0, u32 *, 4) |= 0x100;
                if (M2C_FIELD(model, s32 *, 0x114) != 0x46) {
                    fn_80165394(model, 0x46, 0, -1, lbl_80573054, lbl_80573054);
                    fn_8015ABE4(arg0, ModelSlot38((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198))));
                }
                M2C_FIELD(model, u16 *, 0x128) |= 0x4000;
            } else {
                M2C_FIELD(arg0, u32 *, 4) &= ~0x100;
                id = lbl_803C0250[M2C_FIELD(arg0, s32 *, 0x220)][1];
                if (id != M2C_FIELD(model, s32 *, 0x114)) {
                    fn_80165394(model, id, 0, -1, lbl_80573054, lbl_80573054);
                    fn_8015ABE4(arg0, 0);
                }
                M2C_FIELD(model, u16 *, 0x128) &= 0xBFFF;
            }
        }
    }
}

void fn_8015A8C0(void *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_8015D1F0(void *, s32, s32, f32);
    s32 fn_8015D498(void *, s32, s32, f32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80573054;
    extern const f32 lbl_8057307C;
    void *obj;
    void *p;

    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 0);
    fn_8015D1F0(obj, 0x12C, fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), lbl_80573054);
    p = M2C_FIELD(M2C_FIELD(obj, void **, 0x50), void **, 4);
    M2C_FIELD(p, f32 *, 0x18) = lbl_80573054;
    M2C_FIELD(p, f32 *, 0x1C) = lbl_80573054;
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4);
    M2C_FIELD(obj, f32 *, 0x60) = lbl_80573054;
    M2C_FIELD(obj, f32 *, 0x64) = lbl_8057307C;
    fn_8015D498(obj, 0x12C, fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), lbl_80573054);
    p = M2C_FIELD(M2C_FIELD(obj, void **, 0x50), void **, 4);
    M2C_FIELD(p, f32 *, 0x18) = lbl_80573054;
    M2C_FIELD(p, f32 *, 0x1C) = lbl_80573054;
    p = M2C_FIELD(M2C_FIELD(obj, void **, 0x50), void **, 8);
    M2C_FIELD(p, f32 *, 0x18) = lbl_80573054;
    M2C_FIELD(p, f32 *, 0x1C) = lbl_80573054;
}

void fn_8015A98C(void *arg0, s32 arg1) {
s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_8057305C, lbl_80573064;
f32 denom, ratio;
void *p; void *data;
s16 maximum, current;
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x68),void **,0),void **,0x50),void **,4);
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32 *,0x198));
maximum=M2C_FIELD(data,s16 *,0x6C);
if(maximum<=0) ratio=lbl_80573054;
else {
current=M2C_FIELD(data,s16 *,0x6E);
denom=fn_80381560(maximum);
ratio=fn_80381560(current)/denom;
if(ratio>lbl_8057305C) ratio=lbl_8057305C;
if(ratio<lbl_80573054) ratio=lbl_80573054;
}
if(arg1){
f32 start=M2C_FIELD(p,f32 *,0x1C);
M2C_FIELD(p,s32 *,0x20)=0;
M2C_FIELD(p,f32 *,0x24)=lbl_80573054;
M2C_FIELD(p,s32 *,0x20)=1;
M2C_FIELD(p,f32 *,0x30)=start;
M2C_FIELD(p,f32 *,0x34)=ratio;
M2C_FIELD(p,f32 *,0x28)=lbl_80573064;
M2C_FIELD(p,f32 *,0x2C)=lbl_80573054;
}else{
M2C_FIELD(p,f32 *,0x18)=lbl_80573054;
M2C_FIELD(p,f32 *,0x1C)=ratio;
}
fn_8015D2A8(M2C_FIELD(M2C_FIELD(arg0,void **,0x68),void **,0),fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32 *,0x198)));
}

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    void fn_8015D550(void *, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_8057305C, lbl_80573064;
    f32 denom, ratio;
    void *p; void *data;
    s16 maximum, current;

    p = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), void **, 0x50), void **, 4);
    data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
    maximum = M2C_FIELD(data, s16 *, 0x72);
    if (maximum <= 0) ratio = lbl_80573054;
    else {
        current = M2C_FIELD(data, s16 *, 0x74);
        denom = fn_80381560(maximum);
        ratio = fn_80381560(current) / denom;
        if (ratio > lbl_8057305C) ratio = lbl_8057305C;
        if (ratio < lbl_80573054) ratio = lbl_80573054;
    }
    if (arg1) {
        f32 start = M2C_FIELD(p, f32 *, 0x1C);
        M2C_FIELD(p, s32 *, 0x20) = 0;
        M2C_FIELD(p, f32 *, 0x24) = lbl_80573054;
        M2C_FIELD(p, s32 *, 0x20) = 1;
        M2C_FIELD(p, f32 *, 0x30) = start;
        M2C_FIELD(p, f32 *, 0x34) = ratio;
        M2C_FIELD(p, f32 *, 0x28) = lbl_80573064;
        M2C_FIELD(p, f32 *, 0x2C) = lbl_80573054;
    } else {
        M2C_FIELD(p, f32 *, 0x18) = lbl_80573054;
        M2C_FIELD(p, f32 *, 0x1C) = ratio;
    }
    fn_8015D550(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)));
}

s32 fn_8015ABE4(void *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    s32 fn_8015B594(const void *);
    s32 fn_8019F2E8(s32, s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80573054, lbl_8057305C, lbl_80573080;
    void *data;
    void *obj;
    s32 one = 1;
    s32 mask = 0xFFFFFF;
    s32 color = 0xFFD8F7FF;
    s32 v38;
    s32 v3c;
    f32 f31;
    f32 f30;

    if (!isUnset(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x94))) {
        return 0;
    }
    f30 = lbl_80573054;
    data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    f31 = fn_80381560(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s16 *, 0x72));
    switch (fn_8015B594(arg0)) {
    case 0:
        f30 = (f32) M2C_FIELD(data, s16 *, 0x250) / f31;
        if (f30 > lbl_8057305C) {
            f30 = lbl_80573054;
        }
        break;
    case 3:
        f30 = (f32) M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s16 *, 0xBC) / f31;
        if (f30 > lbl_8057305C) {
            f30 = lbl_80573054;
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, u32 *, 4) & 0x100) {
            if (arg1 != 0 && fn_8019F2E8(lbl_8056FFBC + 0x64, 7, 0) == 0) {
                f30 = (f32) M2C_FIELD(data, s16 *, 0x252) / f31;
            } else {
                f30 = (f32) M2C_FIELD(data, s16 *, 0x254) / f31;
            }
        } else {
            f30 = (f32) M2C_FIELD(data, s16 *, 0x252) / f31;
        }
        break;
    }
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), void **, 0x50), void **, 8);
    if (f30 <= lbl_8057305C && f30 > lbl_80573054) {
        M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
        M2C_FIELD(obj, f32 *, 0x1C) = f30;
        M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 1) & 0xFFFFFFFD;
        v38 = M2C_FIELD(obj, s32 *, 0x38);
        M2C_FIELD(obj, f32 *, 0x54) = lbl_80573054;
        M2C_FIELD(obj, s32 *, 0x50) = one;
        M2C_FIELD(obj, s32 *, 0x60) = v38;
        M2C_FIELD(obj, s32 *, 0x64) = mask;
        M2C_FIELD(obj, f32 *, 0x58) = lbl_80573080;
        M2C_FIELD(obj, f32 *, 0x5C) = lbl_80573054;
        v3c = M2C_FIELD(obj, s32 *, 0x3C);
        M2C_FIELD(obj, f32 *, 0x6C) = lbl_80573054;
        M2C_FIELD(obj, s32 *, 0x68) = one;
        M2C_FIELD(obj, s32 *, 0x78) = v3c;
        M2C_FIELD(obj, s32 *, 0x7C) = mask;
        M2C_FIELD(obj, f32 *, 0x70) = lbl_80573080;
        M2C_FIELD(obj, f32 *, 0x74) = lbl_80573054;
        M2C_FIELD(obj, s32 *, 0x40) = color;
        M2C_FIELD(obj, s32 *, 0x44) = mask;
        M2C_FIELD(obj, s32 *, 0x48) = color;
        M2C_FIELD(obj, s32 *, 0x4C) = mask;
    } else {
        M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
        M2C_FIELD(obj, f32 *, 0x1C) = lbl_80573054;
        M2C_FIELD(obj, u32 *, 4) |= 2;
    }
    return 1;
}

#pragma use_lmw_stmw reset

void fn_8015AE78(void *arg0) {
    extern const f32 lbl_80573054;
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), void **, 0x50), void **, 8);
    M2C_FIELD(temp_r4, s32 *, 4) |= 2;
    temp_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), void **, 0x50), void **, 8);
    M2C_FIELD(temp_r3, f32 *, 0x18) = lbl_80573054;
    M2C_FIELD(temp_r3, f32 *, 0x1C) = lbl_80573054;
}

void fn_8015AEB4(void *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801C0B18(s32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80573054;
    s32 id;

    if (isUnset(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x94))) {
        switch (fn_801C0B18(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)))) {
        case 0:
            id = 0x3B;
            break;
        case 1:
            id = 0x3C;
            break;
        case 2:
            id = 0x3D;
            break;
        default:
            return;
        }
    } else {
        id = 0x3E;
    }
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x64), id, 0, -1, lbl_80573054, lbl_80573054);
}

void fn_8015AF6C(void *arg0) {
    extern const f32 lbl_80573090;
    s32 i;
    f32 offset;
    void *item;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        offset = lbl_80573090 + M2C_FIELD((u8 *) arg0 + i * 4, f32 *, 0x1A0);
        item = M2C_FIELD(arg0, void ***, 0x60)[i];
        M2C_FIELD(item, f32 *, 0xA0) = offset;
        M2C_FIELD(item, s32 *, 0xF0) |= 0x80000000;
    }
}

M2C_UNK fn_8015AFBC(void *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0();
    void fn_8015B62C(void *, f32);
    extern const f32 lbl_80573054;
    extern const f32 lbl_80573090;
    extern f32 lbl_80573094;
    extern const f32 lbl_80573098;
    s32 buf[6];
    s32 i;
    void *obj;
    f32 c;
    f32 b;
    f32 a;
    f32 v;
    f32 w;

    a = lbl_80573090;
    b = lbl_80573054;
    c = lbl_80573094;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        v = a + M2C_FIELD((u8 *) arg0 + i * 4, f32 *, 0x1A0);
        obj = M2C_FIELD(arg0, void ***, 0x60)[i];
        w = M2C_FIELD(obj, f32 *, 0xA0);
        M2C_FIELD(buf, f32 *, 0x10) = w;
        M2C_FIELD(buf, f32 *, 0x4) = b;
        buf[0] = 1;
        M2C_FIELD(buf, f32 *, 0x14) = v;
        M2C_FIELD(buf, f32 *, 0x8) = c;
        M2C_FIELD(buf, f32 *, 0xC) = b;
        fn_8037EDD0((u8 *) obj + 0x184, buf, 0x18);
    }
    if (arg1 != 0) {
        fn_8015B62C(arg0, lbl_80573098);
    }
}

M2C_UNK fn_8015B0A8(void *arg0) {
    M2C_UNK fn_8037EDD0();
    void fn_8015B62C(void *, f32);
    extern const f32 lbl_80573068;
    extern f32 lbl_80573094;
    s32 buf[6];
    s32 i;
    void *obj;
    f32 b;
    f32 a;
    f32 v;
    f32 w;

    a = lbl_80573054;
    b = lbl_80573094;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        v = ((f32 *) arg0)[i + 0x68];
        obj = M2C_FIELD(arg0, void ***, 0x60)[i];
        w = M2C_FIELD(obj, f32 *, 0xA0);
        M2C_FIELD(buf, f32 *, 0x10) = w;
        M2C_FIELD(buf, f32 *, 0x4) = a;
        buf[0] = 1;
        M2C_FIELD(buf, f32 *, 0x14) = v;
        M2C_FIELD(buf, f32 *, 0x8) = b;
        M2C_FIELD(buf, f32 *, 0xC) = a;
        fn_8037EDD0((u8 *) obj + 0x184, buf, 0x18);
    }
    fn_8015B62C(arg0, lbl_80573068);
}

#pragma dont_inline on
void fn_8015B170(void *arg0, s32 arg1) {
    M2C_UNK fn_8015B0A8(void *);
    void fn_8015B1E0(void *, s32);

    if ((arg1 != 0) && !(M2C_FIELD(arg0, s32 *, 4) & 0x10) && (M2C_FIELD(arg0, void **, 0x198) != M2C_FIELD(arg1, void **, 0x90))) {
        fn_8015AF6C(arg0);
        fn_8015B1E0(arg0, arg1);
        fn_8015B0A8(arg0);
    }
}

void fn_8015B1E0(void *arg0, s32 arg1) {
    s32 fn_801C0B18(s32);
    s32 fn_8015B594(const void *);
    M2C_UNK fn_8014807C(void *, s32);
    extern const f32 lbl_80573058, lbl_8057305C, lbl_80573060;
    void *data;
    void *obj;
    f32 scale;
    s32 quarter;

    if (arg1 == 0) return;
    if (M2C_FIELD(arg0, u32 *, 0x198) == M2C_FIELD(arg1, u32 *, 0x90)) return;
    M2C_FIELD(arg0, u32 *, 0x198) = M2C_FIELD(arg1, u32 *, 0x90);
    fn_801595B4(arg0);
    {
        s16 rem, count, step;
        data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
        step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x78);
        rem = count % step;
        scale = lbl_80573060 * fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step));
    }
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x24);
    M2C_FIELD(obj, f32 *, 0x9C) = scale;
    M2C_FIELD(obj, u32 *, 0xF0) |= 0x80000000;
    if (M2C_FIELD(arg0, volatile u32 *, 0x198) != M2C_FIELD(arg0, u32 *, 0x19C)) {
        {
            s16 rem, count, step;
            data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x78);
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / lbl_80573058;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 8);
        M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
        M2C_FIELD(obj, f32 *, 0x1C) = scale;
        {
            s16 rem, count, step;
            data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x78);
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / lbl_80573058;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 0xC);
        M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
        M2C_FIELD(obj, f32 *, 0x1C) = scale;
    } else {
        {
            s16 rem, count, step;
            data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x7C);
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / lbl_80573058;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 8);
        M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
        M2C_FIELD(obj, f32 *, 0x1C) = scale;
        {
            s16 rem, count, step;
            data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x7C);
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / lbl_80573058;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 0xC);
        M2C_FIELD(obj, f32 *, 0x18) = lbl_80573054;
        M2C_FIELD(obj, f32 *, 0x1C) = scale;
    }
    {
        s32 idx;
        data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
        idx = fn_801C0B18((s32)data);
        fn_80158DF8(arg0, 0, (s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + idx * 16, s16 *, 0x220) / M2C_FIELD(data, s16 *, 0x7E)));
    }
    {
        s32 idx;
        data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
        idx = fn_801C0B18((s32)data);
        fn_80158DF8(arg0, 1, (s16)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + idx * 16, s16 *, 0x222) / M2C_FIELD(data, s16 *, 0x7E)));
    }
    quarter = M2C_FIELD(arg0, s32 *, 0x220) % 4;
    fn_8015A0F0(arg0, (quarter - fn_8015B594(arg0)) * 45, 0, lbl_8057305C);
    fn_8015A540(arg0, lbl_80573054);
    fn_8015A98C(arg0, 0);
    fn_8015AAB8(arg0, 0);
    if (fn_8015ABE4(arg0, 0) == 0) fn_8015AE78(arg0);
    fn_8015AEB4(arg0);
    fn_8014807C(M2C_FIELD(arg0, void **, 0x224), fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)));
}

#pragma dont_inline off

#pragma auto_inline off
s32 fn_8015B594(const void *arg0) {
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;

    switch (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x3B4)) {
    case 0:
        return 2;
    case 3:
        return 1;
    case 1:
        return 3;
    case 2:
        return 0;
    default:
        return 2;
    }
}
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

void fn_8015B60C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x224);
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) | 1);
    M2C_FIELD(temp_r4, s32 *, 0x188) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x188) | 1);
}

void fn_8015B62C(void *arg0, f32 farg0) {
    setScale18C(arg0, farg0);
    setScale18C(M2C_FIELD(arg0, void **, 0x224), farg0);
}

#pragma push
#pragma opt_lifetimes off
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
    extern f32 lbl_805730A4;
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
    case 24:
        fn_8015BD9C(arg0);
        break;
    case 25:
        fn_8015BDD8(arg0);
        break;
    case 26:
        fn_8015BE24(arg0);
        break;
    case 27:
        fn_8015BF14(arg0);
        break;
    case 28:
        fn_8015BF38(arg0);
        break;
    case 29:
        fn_8015BFC8(arg0);
        break;
    case 30:
        fn_8015C030(arg0);
        break;
    case 31:
        fn_8015BEA8(arg0);
        break;
    case 32:
        fn_8015C054(arg0);
        break;
    case 2:
    case 22:
        M2C_FIELD(arg0, u32 *, 4) |= 0x10;
        break;
    case 33:
        clearFlag10IfFree(arg0);
        break;
    case 34:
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
    case 35: {
        s32 mgr = lbl_8056FFBC;
        s32 list = mgr + 0x64;
        if (M2C_FIELD(M2C_FIELD(mgr, void **, 0x68), s32 *, 0x3F8) != 0x19 && !isBusy((void *)mgr) &&
            (fn_8019F284(list, M2C_FIELD(arg0, s32 *, 0x198)) == 0 ||
             (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), u32 *, 0x54) & 0x100000))) {
            M2C_FIELD(arg0, u32 *, 4) &= ~0x10;
        }
        break;
    }
    case 36:
        fn_80159EE8(arg0, lbl_805730A0);
        fn_801480E4(M2C_FIELD(arg0, void **, 0x224), M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x454));
        fn_8015A540(arg0, lbl_805730A0);
        if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), u32 *, 0xAC) & 0x100) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 37:
        fn_8015C0B0(arg0);
        break;
    case 38:
        fn_8015C294(arg0);
        break;
    case 16:
        fn_8015C388(arg0);
        break;
    case 17:
        fn_8015C39C(arg0);
        break;
    case 39:
        if (!isUnset(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x94)) &&
            fn_801C128C(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198))) != 0 &&
            M2C_FIELD(arg0, s32 *, 0x4C) == 6) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        }
        break;
    case 40:
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 6 || (M2C_FIELD(arg0, u32 *, 4) & 0x40)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        }
        if (fn_801A216C() == 0) {
            clearFlag10IfFree(arg0);
        }
        break;
    case 41:
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 0xA) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x10;
        }
        M2C_FIELD(arg0, u32 *, 4) |= 0x40;
        break;
    case 42:
        if ((M2C_FIELD(arg0, s32 *, 0x4C) == 6 || (M2C_FIELD(input, const u32 *, 4) & 0x40)) && !(M2C_FIELD(input, const u32 *, 4) & 0x80)) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        }
        clearFlag10IfFree(arg0);
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40;
        break;
    case 43:
        fn_8015C3CC(arg0, arg1);
        break;
    case 44:
        fn_8015C4A0(arg0);
        break;
    case 45:
        fn_8015C4D0(arg0);
        break;
    case 46: {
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
    case 47:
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
    case 120:
        fn_8015C5D8(arg0);
        break;
    }
}
#pragma pop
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

void fn_8015BD9C(void *arg0) {
    void fn_801583F8(void *);
    fn_801583F8(arg0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x88);
}

void fn_8015BDD8(void *arg0) {
    M2C_UNK fn_80159F58(void *, f32);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    extern f32 lbl_805730A8;
    if (fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)) != 0) {
        fn_80159F58(arg0, lbl_805730A8);
    }
}

#pragma push
#pragma opt_propagation off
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

f32 fn_8015BF14(void *arg0) {
    f32 fn_8015A540(void *, f32);
    extern const f32 lbl_805730A0;

    if (!(((const u32 *) &M2C_FIELD(arg0, u32 *, 4))[0] & 0x80)) {
        return fn_8015A540(arg0, lbl_805730A0);
    }
    M2C_FIELD(arg0, u32 *, 4) |= 1;
}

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
void fn_8015C0B0(void *arg0) {
void fn_8015AEB4(void*);
M2C_UNK fn_801590DC(void*,f32);
M2C_UNK fn_8015927C(void*,f32);
f32 fn_8015A540(void*,f32);
extern struct Entry804027B8 lbl_804027B8[];
extern const f32 lbl_805730B4,lbl_805730B0,lbl_805730B8,lbl_805730A0;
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



void fn_8015C388(void) {
    lbl_80402718[1].flag = 0;
}

#pragma dont_inline on
void fn_8015C39C(void *arg0) {
    void fn_8015AEB4(void *);

    fn_8015AEB4(arg0);
    lbl_80402718[1].flag = 1;
}

#pragma push
#pragma dont_inline off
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

void fn_8015C538(void *arg0) {
    void fn_801583F8(void *);
    void fn_80159B94(void *, s32, f32);
    extern s32 lbl_8056FF88;
    extern f32 lbl_805730C0;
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
void fn_8015C5D8(void *arg0) {
void fn_80159EE8(void *, f32);
s32 fn_8019F284(s32,s32);
extern s32 lbl_8056FFBC;
extern f32 lbl_805730A4;
s32 state=M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),s32*,0x3F8);
switch(state) {case 5: case 11: return; default: fn_80159EE8(arg0,lbl_805730A4); }
}
#pragma global_optimizer reset

void *fn_8015C634(void *arg0) {
    extern u8 lbl_80402D64[];
    extern const f32 lbl_805730CC;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80402D64;
    M2C_FIELD(arg0, f32 *, 0x84) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x88) = lbl_805730CC;
    M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_805730CC;
    M2C_FIELD(arg0, s32 *, 0) = 0x52504153;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x7F;
    M2C_FIELD(arg0, f32 *, 0x18) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x1C) = lbl_805730CC;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x28) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x2C) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805730C8;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_805730C8;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_805730C8;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x98) = lbl_805730C8;
    return arg0;
}

#pragma push
#pragma dont_inline off
void fn_8015C6F0(void *arg0) {
    s32 fn_8014B3B8(void *);
    Tween8015 *tw;

    tw = (Tween8015 *) ((u8 *) arg0 + 0x20);
    if (fn_8014B3B8(tw)) {
        M2C_FIELD(arg0, f32 *, 0x1C) = Tween_StepF(tw);
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 1)) {
        tw = (Tween8015 *) ((u8 *) arg0 + 0x50);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x38) = Tween_StepColor(tw);
        }
        tw = (Tween8015 *) ((u8 *) arg0 + 0x68);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x3C) = Tween_StepColor(tw);
        }
    } else {
        tw = (Tween8015 *) ((u8 *) arg0 + 0x50);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x38) = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(M2C_FIELD(arg0, u32 *, 4) & 2) || M2C_FIELD(arg0, u32 *, 0x38) == M2C_FIELD(arg0, u32 *, 0x44))) {
                Tween_StartColor(tw, M2C_FIELD(arg0, u32 *, 0x38),
                    M2C_FIELD(arg0, u32 *, 0x38) == M2C_FIELD(arg0, u32 *, 0x40) ? M2C_FIELD(arg0, u32 *, 0x44) : M2C_FIELD(arg0, u32 *, 0x40),
                    tw->speed);
            }
        }
        tw = (Tween8015 *) ((u8 *) arg0 + 0x68);
        if (fn_8014B3B8(tw)) {
            M2C_FIELD(arg0, u32 *, 0x3C) = Tween_StepColor(tw);
            if (Tween_IsDone(tw) && (!(M2C_FIELD(arg0, u32 *, 4) & 2) || M2C_FIELD(arg0, u32 *, 0x38) == M2C_FIELD(arg0, u32 *, 0x44))) {
                Tween_StartColor(tw, M2C_FIELD(arg0, u32 *, 0x3C),
                    M2C_FIELD(arg0, u32 *, 0x3C) == M2C_FIELD(arg0, u32 *, 0x48) ? M2C_FIELD(arg0, u32 *, 0x4C) : M2C_FIELD(arg0, u32 *, 0x48),
                    tw->speed);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        UpdateScroll8015((f32 *) ((u8 *) arg0 + 0x84), (f32 *) ((u8 *) arg0 + 0x88), (f32 *) ((u8 *) arg0 + 0x94), (f32 *) ((u8 *) arg0 + 0x1C));
        UpdateScroll8015((f32 *) ((u8 *) arg0 + 0x8C), (f32 *) ((u8 *) arg0 + 0x90), (f32 *) ((u8 *) arg0 + 0x98), (f32 *) ((u8 *) arg0 + 0x1C));
    }
}
#pragma pop

void *fn_8015CBAC(void *arg0) {
    extern u8 lbl_80402D58[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80402D58;
    M2C_FIELD(arg0, s32 *, 0) = 0x47504153;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    fn_8039E28C((u8 *) arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    fn_8015D018(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_805730C8;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805730C8;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg0;
}

void *fn_8015CC40(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80402D58[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80402D58;
        fn_8015D0DC(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8015CCC0(void *arg0) {
    s32 off;
    u32 i;
    s32 flags;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (!(flags & 0x40000000) && !(flags & 1)) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x54); off += 4, i++) {
            void *child = *(void **)(M2C_FIELD(arg0, u8 **, 0x50) + off);
            if (child != NULL) {
                fn_8015C6F0(child);
            }
        }
    }
}

#pragma opt_propagation off
#pragma opt_common_subs off
void fn_8015CD40(void *arg0) {
extern void *lbl_805709A0;
void fn_800B7CC8(s32, f32, f32, s32, s32, s32, void *, f32);
void fn_80362950(void *);
void fn_80362968(void *);
void fn_8036298C(void *, void *);
void fn_80362BB0(void *);
u32 self=(u32)arg0;
s32 mode;
u32 mask;
s32 old;
s32 tmp;
void *e;
s32 flags;
f32 zero;
flags = M2C_FIELD(self, s32 *, 4);
if (!(flags & 0x40000000) && !(flags & 1) && M2C_FIELD(self, s32 *, 0x1C) != 0) {
s32 saved;
s32 off;
void *g;
u32 i;
g = lbl_805709A0;
saved = M2C_FIELD(M2C_FIELD(g, void **, 0x120), u16 *, 0x42);
fn_80362950(g);
fn_8036298C(lbl_805709A0, (u8 *)self + 0x20);
zero = lbl_805730C8;
for (i = 0, off = 0; i < M2C_FIELD(self, u32 *, 0x54); off += 4, i++) {
e = *(void **)(M2C_FIELD(self, u8 **, 0x50) + off);
if ((s32)e == 0) continue;
if (M2C_FIELD(e, f32 *, 0x18) >= M2C_FIELD(e, f32 *, 0x1C)) continue;
if (M2C_FIELD(e, f32 *, 0x1C) <= zero) continue;
mask=0x10000;
tmp = M2C_FIELD(e, s32 *, 0x14);
fn_80362BB0(g);
M2C_FIELD(M2C_FIELD(g, void **, 0x120), u16 *, 0x42) = tmp & (mask-1);
if (M2C_FIELD(e, s32 *, 0x80) == 0) {
fn_800B7CC8(M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(e, f32 *, 0x18), M2C_FIELD(e, f32 *, 0x1C), M2C_FIELD(e, s32 *, 0x38), M2C_FIELD(e, s32 *, 0x3C), 1, NULL, lbl_805730C8);
} else {
mode=4;
old = M2C_FIELD(M2C_FIELD(g, void **, 0x120), s8 *, 0x4C);
fn_80362BB0(g);
M2C_FIELD(M2C_FIELD(g, void **, 0x120), s8 *, 0x4C) = mode;
fn_800B7CC8(M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(e, f32 *, 0x18), M2C_FIELD(e, f32 *, 0x1C), M2C_FIELD(e, s32 *, 0x38), M2C_FIELD(e, s32 *, 0x3C), 1, (u8 *)e + 0x80, lbl_805730C8);
fn_80362BB0(g);
M2C_FIELD(M2C_FIELD(g, void **, 0x120), s8 *, 0x4C) = old;
}
}
fn_80362BB0(g);
mask=0x10000;
M2C_FIELD(M2C_FIELD(g, void **, 0x120), u16 *, 0x42) = saved & (mask-1);
fn_80362968(lbl_805709A0);
}
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
void fn_8015CEE0(void *arg0, s32 arg1) {
    fn_8015D0DC(arg0);
    fn_8015D018(arg0, arg1);
}

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" M2C_UNK fn_8039759C(void *, s32);
extern "C" M2C_UNK fn_8039E2A8(void *, void *, void *);
extern "C" void fn_8015CF24(Node *arg0) {
    u8 mtx[0x30];
    Model *obj;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        obj = arg0->model;
        if (obj != NULL) {
            obj->update();
            fn_8039759C(mtx, fn_800B8BF4(arg0->model, arg0->unk5C));
            fn_8039E2A8(&arg0->mtx, (u8 *) obj + 0x44, mtx);
            if (lbl_805730C8 != arg0->rotX) {
                arg0->mtx.rotX(arg0->rotX);
            }
            if (lbl_805730C8 != arg0->rotY) {
                arg0->mtx.rotY(arg0->rotY);
            }
        }
    }
}
#pragma cplusplus off
#pragma pop
void fn_8015D018(void *arg0, u32 arg1) {
    void *fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern const char lbl_803C04D8[];
    s32 off;
    u32 i;
    void *obj;

    M2C_FIELD(arg0, u32 *, 0x54) = arg1;
    M2C_FIELD(arg0, void **, 0x50) = fn_8000D7B8(arg1 * 4);
    if (M2C_FIELD(arg0, void **, 0x50) != NULL) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x54); off += 4, i++) {
            obj = fn_8000D760(0x9C);
            if (obj != NULL) {
                obj = fn_8015C634(obj);
            }
            *(void **) (M2C_FIELD(arg0, u8 **, 0x50) + off) = obj;
            if (*(void **) (M2C_FIELD(arg0, u8 **, 0x50) + off) == NULL) {
                goto fail;
            }
        }
        return;
    }
fail:
    fn_8015D0DC(arg0);
    fn_8000ED4C(lbl_803C04D8);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
}

#pragma cplusplus on
extern "C" void fn_8015D0DC(void *arg0) {
    s32 zero;
    s32 off;
    u32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x54); off += 4, i++) {
        if (*(DelObj8015 **)(M2C_FIELD(arg0, u8 **, 0x50) + off) != NULL) {
            delete *(DelObj8015 **)(M2C_FIELD(arg0, u8 **, 0x50) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x50) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x50));
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x54) = 0;
}
#pragma cplusplus off

#pragma dont_inline on
void *fn_8015D190(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8015D1F0(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    void **list;
    void *a;
    void *b;
    void *c;

    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    fn_8015CEE0(arg0, 3);
    list = M2C_FIELD(arg0, void ***, 0x50);
    a = list[0];
    b = list[1];
    c = list[2];
    fn_8015D2A8(arg0, arg2);
    M2C_FIELD(a, s32 *, 0x14) = arg1;
    M2C_FIELD(b, s32 *, 0x14) = arg1 + 1;
    M2C_FIELD(c, s32 *, 0x14) = arg1 + 2;
    M2C_FIELD(b, f32 *, 0x18) = 0.0f;
    M2C_FIELD(b, f32 *, 0x1C) = farg0;
    M2C_FIELD(c, f32 *, 0x18) = 0.0f;
    M2C_FIELD(c, f32 *, 0x1C) = 0.0f;
    return 3;
}

void fn_8015D2A8(void *arg0, s32 arg1) {
s32 fn_8015D630(void *,void *);
extern const f32 lbl_805730C8,lbl_805730CC;
void *a,*b,*c;
void *base=M2C_FIELD(arg0,void **,0x50);
a=M2C_FIELD(base,void **,0);
b=M2C_FIELD(base,void **,4);
c=M2C_FIELD(base,void **,8);
if(arg1!=0 && M2C_FIELD(arg0,s32 *,0x18)==1) {
if(fn_8015D630(arg0,(void *)arg1)) {
M2C_FIELD(a,u32 *,0x38)=0xFF16291C;
M2C_FIELD(a,u32 *,0x3C)=0xFF16291C;
{s32 low;
s32 maximum=M2C_FIELD(arg1,s16 *,0x6C);
if(maximum<1) low=0;
else {
s32 current=M2C_FIELD(arg1,s16 *,0x6E);
f32 denom=fn_80381560(maximum);
f32 ratio=fn_80381560(current)/denom;
if(ratio>lbl_805730CC) ratio=lbl_805730CC;
if(ratio<lbl_805730C8) ratio=lbl_805730C8;
low=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0xA8);
}
if(low) {
M2C_FIELD(b,u32 *,0x38)=0xFF2481D5;
M2C_FIELD(b,u32 *,0x3C)=0xFF94FDFE;
} else {
M2C_FIELD(b,u32 *,0x38)=0xFF4F7D23;
M2C_FIELD(b,u32 *,0x3C)=0xFFFAFFA1;
}}
} else {
M2C_FIELD(a,u32 *,0x38)=0xFF442228;
M2C_FIELD(a,u32 *,0x3C)=0xFF442228;
{s32 low;
s32 maximum=M2C_FIELD(arg1,s16 *,0x6C);
if(maximum<1) low=0;
else {
s32 current=M2C_FIELD(arg1,s16 *,0x6E);
f32 denom=fn_80381560(maximum);
f32 ratio=fn_80381560(current)/denom;
if(ratio>lbl_805730CC) ratio=lbl_805730CC;
if(ratio<lbl_805730C8) ratio=lbl_805730C8;
low=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0xA8);
}
if(low) {
M2C_FIELD(b,u32 *,0x38)=0xFF9A4177;
M2C_FIELD(b,u32 *,0x3C)=0xFFFF82EE;
} else {
M2C_FIELD(b,u32 *,0x38)=0xFFA54C5E;
M2C_FIELD(b,u32 *,0x3C)=0xFFFF98BC;
}}
}
M2C_FIELD(c,u32 *,0x38)=0x80000000;
M2C_FIELD(c,u32 *,0x3C)=0x80000000;
}
}

s32 fn_8015D498(void *arg0, s32 arg1, s32 arg2, f32 arg3) {
    void fn_8015D550(void *, s32);
    extern const f32 lbl_805730C8;
    void **p;
    void *a;
    void *b;
    void *c;
    void *d;

    M2C_FIELD(arg0, s32 *, 0x18) = 2;
    fn_8015CEE0(arg0, 4);
    p = M2C_FIELD(arg0, void ***, 0x50);
    a = p[0];
    b = p[1];
    c = p[2];
    d = p[3];
    fn_8015D550(arg0, arg2);
    M2C_FIELD(a, s32 *, 0x14) = arg1;
    M2C_FIELD(b, s32 *, 0x14) = arg1 + 1;
    M2C_FIELD(c, s32 *, 0x14) = arg1 + 2;
    M2C_FIELD(d, s32 *, 0x14) = arg1 + 3;
    M2C_FIELD(b, f32 *, 0x18) = lbl_805730C8;
    M2C_FIELD(b, f32 *, 0x1C) = arg3;
    M2C_FIELD(c, f32 *, 0x18) = lbl_805730C8;
    M2C_FIELD(c, f32 *, 0x1C) = lbl_805730C8;
    M2C_FIELD(d, f32 *, 0x18) = lbl_805730C8;
    M2C_FIELD(d, f32 *, 0x1C) = lbl_805730C8;
    return 4;
}

void fn_8015D550(void *arg0, s32 arg1) {
    s32 fn_8015D630(void *, void *);
    void *c;
    void *d;
    void *a;
    void *b;
    void *base;

    base = M2C_FIELD(arg0, void **, 0x50);
    a = M2C_FIELD(base, void **, 0);
    b = M2C_FIELD(base, void **, 4);
    c = M2C_FIELD(base, void **, 8);
    d = M2C_FIELD(base, void **, 0xC);
    if (arg1 != 0 && M2C_FIELD(arg0, s32 *, 0x18) == 2) {
        if (fn_8015D630(arg0, (void *) arg1) != 0) {
            M2C_FIELD(a, s32 *, 0x38) = 0xFF1B1B3E;
            M2C_FIELD(a, s32 *, 0x3C) = 0xFF1B1B3E;
            M2C_FIELD(b, s32 *, 0x38) = 0xFF4D438D;
            M2C_FIELD(b, s32 *, 0x3C) = 0xFF9985FE;
        } else {
            M2C_FIELD(a, s32 *, 0x38) = 0xFF351039;
            M2C_FIELD(a, s32 *, 0x3C) = 0xFF351039;
            M2C_FIELD(b, s32 *, 0x38) = 0xFF752B7C;
            M2C_FIELD(b, s32 *, 0x3C) = 0xFFD06BDA;
        }
        M2C_FIELD(c, s32 *, 0x38) = 0xFFD8F7FF;
        M2C_FIELD(c, s32 *, 0x3C) = 0xFFD8F7FF;
        M2C_FIELD(d, s32 *, 0x38) = 0x80000000;
        M2C_FIELD(d, s32 *, 0x3C) = 0x80000000;
    }
}

s32 fn_8015D630(void *arg0, void *arg1) {
    s32 fn_801CC084(s32);
    s32 none;

    none = fn_801CC084(M2C_FIELD(arg1, s32 *, 0x94)) == 0;
    if (none || M2C_FIELD(arg1, s32 *, 0x48) == 0 || M2C_FIELD(arg1, s32 *, 0x94) == 0x4E26) {
        return 1;
    }
    return 0;
}

void *fn_8015D690(void *arg0) {
    M2C_UNK fn_8014B41C(void *);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern u8 lbl_80402E70[];
    extern const char lbl_803C0540[];
    s32 zero;

    fn_8014B41C(arg0);
    zero = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80402E70;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80402E70 + 0x38;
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
    M2C_FIELD(arg0, f32 *, 0x1CC) = lbl_805730D8;
    M2C_FIELD(arg0, s32 *, 0x1D0) = zero;
    fn_8000ECA8(lbl_803C0540);
    return arg0;
}

#pragma dont_inline on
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
void fn_8015D824(void *arg0) {
 extern void *lbl_8056FF40;
 extern const f32 lbl_805730D8;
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
 if(v){M2C_FIELD(self,s32*,0x4C)=5;fn_801A1818(3,0,1,-1,lbl_805730D8);return;}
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
extern "C" extern const f32 lbl_805730DC;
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
 M2C_FIELD(arg0,f32 *,0x54)=lbl_805730DC;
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
extern const f32 lbl_805730D8,lbl_805730E0,lbl_805730E4,lbl_805730E8,lbl_805730EC,lbl_805730F0,lbl_805730F4,lbl_805730F8,lbl_805730FC;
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
fn_80165394(M2C_FIELD(arg0,void***,0x60)[i],key,0,-1,lbl_805730D8,lbl_805730D8);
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
M2C_FIELD(node,f32*,0x1E8)=lbl_805730E0;
M2C_FIELD(node,f32*,0x1EC)=lbl_805730E4;
v=M2C_FIELD(arg0,s32*,0x1A0);
if(v==0){
fn_80165394(M2C_FIELD(arg0,void***,0x60)[2],0x10,0,-1,lbl_805730D8,lbl_805730D8);
}else if(1<=v && 3>=v){
fn_80165394(M2C_FIELD(arg0,void***,0x60)[2],v+0xC,0,-1,lbl_805730D8,lbl_805730D8);
}else{
fn_80165394(M2C_FIELD(arg0,void***,0x60)[2],v+0x13,0,-1,lbl_805730D8,lbl_805730D8);
}
node=M2C_FIELD(arg0,void***,0x60)[6];
M2C_FIELD(node,u32*,0xF0)&=~0x8000;
y=lbl_805730E8-lbl_805730EC*fn_80381588(M2C_FIELD(arg0,u32*,0x1C4));
M2C_FIELD(arg0,f32*,0x1CC)=y;
node=M2C_FIELD(arg0,void***,0x60)[3];
M2C_FIELD(node,f32*,0x9C)=y;
M2C_FIELD(node,u32*,0xF0)|=0x80000000;
node=M2C_FIELD(arg0,void***,0x60)[3];
x=M2C_FIELD(node,f32*,0x9C);
first.a=lbl_805730D8;
first.type=1;
first.x=x;
first.y=lbl_805730D8;
first.b=lbl_805730F0;
first.c=lbl_805730D8;
fn_8037EDD0((u8*)node+0x16C,&first,0x18);
fn_8015E5FC(arg0);
fn_8015EA38(arg0);
#pragma cplusplus on
((Actor *)arg0)->slot17();
#pragma cplusplus reset
if(M2C_FIELD(arg0,s32*,0x19C)==0){
node=M2C_FIELD(arg0,void***,0x60)[5];
M2C_FIELD(node,u16*,0x128)|=0x4000;
y=lbl_805730F4+M2C_FIELD(arg0,f32*,0x1CC);
node=M2C_FIELD(arg0,void***,0x60)[5];
M2C_FIELD(node,f32*,0x9C)=y;
v=M2C_FIELD(node,u32*,0xF0);
M2C_FIELD(node,f32*,0xA0)=lbl_805730F8;
M2C_FIELD(node,u32*,0xF0)=v|0x80000000;
y=lbl_805730FC+(lbl_805730EC*fn_80381588(M2C_FIELD(arg0,u32*,0x1C8))+lbl_805730F4);
node=M2C_FIELD(arg0,void***,0x60)[5];
x=M2C_FIELD(node,f32*,0x9C);
second.a=lbl_805730D8;
second.type=1;
second.x=x;
second.y=y;
second.b=lbl_805730F0;
second.c=lbl_805730D8;
fn_8037EDD0((u8*)node+0x16C,&second,0x18);
}else{
node=M2C_FIELD(arg0,void***,0x60)[5];
M2C_FIELD(node,u32*,0xF0)&=~0x8000;
}
}
#pragma cplusplus reset

#pragma cplusplus off

#pragma dont_inline off

void fn_8015E364(void) {

}

#pragma dont_inline on
void fn_8015E368(void *arg0) {
M2C_UNK fn_8014BD84(void*,s32);
M2C_UNK fn_8014BE10(void*,s32);
M2C_UNK fn_800B7980(void*,void*,void*,void*,void*);
M2C_UNK fn_801652EC(void*,void*,s32);
extern const f32 lbl_805730E4,lbl_805730D8;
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
hi=lbl_805730E4;
itemBase=arg0;
lo=lbl_805730D8;
i=0;offset=0;modelIndex=0x1C;
for(;i<M2C_FIELD(arg0,s32*,0x6C);offset+=4,i++) {
if(i%2==0) {
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,offset),void**,0x1C)=*M2C_FIELD(arg0,void***,0x70);
M2C_FIELD(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x68)+offset,void**,4),void**,0x1C)=*M2C_FIELD(arg0,void***,0x70);
{
void *data=M2C_FIELD(itemBase,void**,0x1A8);
s32 maximum=M2C_FIELD(data,s16*,108);
if(maximum<=0) ratio=lbl_805730D8;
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
if(maximum<=0) ratio=lbl_805730D8;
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
    extern const f32 lbl_805730DC;
    extern const f32 lbl_805730EC;
    extern const f32 lbl_805730F0;
    extern const f32 lbl_805730F4;
    extern const f32 lbl_805730FC;
    Motion8015E774 first;
    Motion8015E774 second;
    void *obj;
    f32 y;
    f32 x;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0), 9, 0, -1, lbl_805730D8, lbl_805730D8);
    y = M2C_FIELD(arg0, f32 *, 0x1CC);
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    x = M2C_FIELD(obj, f32 *, 0x9C);
    first.a = lbl_805730D8;
    first.type = 1;
    first.x = x;
    first.y = y;
    first.b = lbl_805730F0;
    first.c = lbl_805730D8;
    fn_8037EDD0((u8 *) obj + 0x16C, &first, 0x18);
    if (M2C_FIELD(arg0, s32 *, 0x19C) == 0) {
        y = lbl_805730FC + (lbl_805730EC * fn_80381588(M2C_FIELD(arg0, u32 *, 0x1C8)) + (lbl_805730F4 + M2C_FIELD(arg0, f32 *, 0x1CC)));
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14);
        x = M2C_FIELD(obj, f32 *, 0x9C);
        second.a = lbl_805730D8;
        second.type = 1;
        second.x = x;
        second.y = y;
        second.b = lbl_805730F0;
        second.c = lbl_805730D8;
        fn_8037EDD0((u8 *) obj + 0x16C, &second, 0x18);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_805730DC;
    Actor_Slot19(arg0);
}

void fn_8015E898(void) {

}

#pragma cplusplus on
extern "C" void fn_8015E89C(void *arg0) {
    void *temp;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14), 0x15, 0, -1, lbl_805730D8, lbl_805730D8);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14);
    M2C_FIELD(temp, u16 *, 0x128) &= 0xBFFF;
    M2C_FIELD(arg0, s32 *, 0x4C) = 8;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573100;
    fn_801A1818(2, 0, 1, -1, lbl_805730D8);
    ((Actor *) arg0)->slot20();
}
#pragma cplusplus off

void fn_8015E934(void) {

}

void fn_8015E938(CycleList *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0();
    f32 fn_80381588(u32);
    M2C_UNK fn_8015E5FC(void *);
    void fn_8015EA38(const void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern const f32 lbl_805730EC;
    extern const f32 lbl_805730F4;
    extern const f32 lbl_805730FC;
    extern const f32 lbl_80573104;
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
        v = lbl_805730FC + (lbl_805730EC * fn_80381588(arg0->index) + lbl_805730F4);
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14);
        w = M2C_FIELD(obj, f32 *, 0x9C);
        M2C_FIELD(buf, f32 *, 0x4) = lbl_805730D8;
        buf[0] = 1;
        M2C_FIELD(buf, f32 *, 0x10) = w;
        M2C_FIELD(buf, f32 *, 0x14) = v;
        M2C_FIELD(buf, f32 *, 0x8) = lbl_80573104;
        M2C_FIELD(buf, f32 *, 0xC) = lbl_805730D8;
        fn_8037EDD0((u8 *) obj + 0x16C, buf, 0x18);
        fn_8015E5FC(arg0);
        fn_8015EA38(arg0);
        fn_801A1818(5, 0, 1, -1, lbl_805730D8);
    }
}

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

void *fn_8015EAB0(void *arg0) {
    M2C_UNK fn_801CC03C(void *, s32);
    s32 fn_801CC49C(void *, void *);
    extern s32 lbl_80402E10[];
    extern void *lbl_8056FF68;
    s32 buf[8];
    u32 temp_r0;

    fn_8015D690(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80402E10;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80402E10 + 0xE;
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

void fn_8015EBE0(void *arg0) {
    s32 fn_8014BFF0(void *);
    void fn_8015DA0C(void *);
    M2C_UNK fn_8015E774(void *);
    M2C_UNK fn_8019E6A8(void *);
    extern void *lbl_8056FFB0;
    extern const f32 lbl_805730F4;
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
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_805730F4;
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
    extern const f32 lbl_805730D8;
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
    M2C_FIELD(buf, f32 *, 0xC) = lbl_805730D8;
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

#pragma cplusplus on
#pragma function_align 4
extern "C" M2C_UNK fn_8015E5FC(void *arg0) {
    extern u32 lbl_8056F508;
    extern u32 lbl_8056F50C;
    extern u32 lbl_8056F510;
    extern u32 lbl_8056F514;
    extern const f32 lbl_805730D8;
    extern const f32 lbl_805730E4;
    s32 i;
    void *leaf;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C4); i++) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A4)[i], u32 *, 0x74) = lbl_8056F508;
    }
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); i++) {
        if (i % 2 == 0) {
            leaf = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x50), void **, 8);
            M2C_FIELD(leaf, f32 *, 0x18) = lbl_805730D8;
            M2C_FIELD(leaf, f32 *, 0x1C) = lbl_805730E4;
            leaf = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i + 1], void **, 0x50), void **, 0xC);
            M2C_FIELD(leaf, f32 *, 0x18) = lbl_805730D8;
            M2C_FIELD(leaf, f32 *, 0x1C) = lbl_805730E4;
        }
    }
    for (i = 7; i < M2C_FIELD(arg0, s32 *, 0x64); i += 3) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60) + i, void **, 8), u32 *, 0x74) = lbl_8056F50C;
    }
    if (M2C_FIELD(arg0, s32 *, 0x19C) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1A4)[M2C_FIELD(arg0, s32 *, 0x1C8)], u32 *, 0x74) = lbl_8056F510;
        leaf = M2C_FIELD(M2C_FIELD(*(void **) ((u8 *) M2C_FIELD(arg0, void ***, 0x68) + M2C_FIELD(arg0, s32 *, 0x1C8) * 8), void **, 0x50), void **, 8);
        M2C_FIELD(leaf, f32 *, 0x18) = lbl_805730D8;
        M2C_FIELD(leaf, f32 *, 0x1C) = lbl_805730D8;
        leaf = M2C_FIELD(M2C_FIELD(*(void **) ((u8 *) M2C_FIELD(arg0, void ***, 0x68) + (M2C_FIELD(arg0, s32 *, 0x1C8) * 2 + 1) * 4), void **, 0x50), void **, 0xC);
        M2C_FIELD(leaf, f32 *, 0x18) = lbl_805730D8;
        M2C_FIELD(leaf, f32 *, 0x1C) = lbl_805730D8;
        M2C_FIELD(*(void **) ((u8 *) M2C_FIELD(arg0, void ***, 0x60) + (M2C_FIELD(arg0, s32 *, 0x1C8) * 3 + 9) * 4), u32 *, 0x74) = lbl_8056F514;
    }
    ((Model *) arg0)->slot21();
}
#pragma function_align reset
#pragma cplusplus reset

