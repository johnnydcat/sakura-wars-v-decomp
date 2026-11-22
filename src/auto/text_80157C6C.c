/* Functions from 0x80157C6C to 0x8015B674, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct Obj8015 { u8 pad[0x60]; void **nodes; u8 pad2[0x1B4]; s32 rot; s32 pad3; s32 dir; } Obj8015;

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

static inline void SetGaugeScale(void *self, s32 index, f32 scale) {
M2C_FIELD(M2C_FIELD(self,void***,0x60)[index],f32*,0x150)=scale;
}

static inline s16 GaugeMax(void *data) {
s16 step,count,adjust,rem;
step=M2C_FIELD(data,s16*,0x7E); count=M2C_FIELD(data,s16*,0x7C);
rem=count%step; if(rem) adjust=rem; else adjust=step;
return (s16)(count+(step-adjust))/step;
}

static inline void setScale18C(void *arg0, f32 value) {
    f64 scale = value;

    M2C_FIELD(arg0, f32 *, 0x18C) = value;
    if (0.0f == (f32) scale) {
        M2C_FIELD(arg0, s32 *, 0x188) &= ~1;
    }
}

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

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

#pragma cplusplus on
struct EventSink8015 {
 virtual void slot0();
 virtual void send(s32);
};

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

extern "C" M2C_UNK fn_80164F2C(Model *, void *, s32);
extern "C" {
void fn_8014BEA0(void *);
void fn_8014B938(void *,void *);
void fn_801652EC(void *,void *,s32);
void fn_80148020(void *,s32);
void *fn_80148070(void *);
}
#pragma cplusplus off

void fn_8015D2A8(void *, s32);

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
static inline s32 AngleFixed8015(s32 degrees) {
    s32 fixed = degrees << 16;
    return fixed / 360;
}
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
  void *group;
  void *node;
  s32 i;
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
  for (i = 13; i < 21; i++) {
    angle = AngleFixed8015(lbl_803C0250[i - 13][0]);
    node = ((Obj8015 *)arg0)->nodes[i];
    M2C_FIELD(node, s32 *, 0xD4) = angle;
    M2C_FIELD(node, u32 *, 0xF0) |= 0x80000000;
  }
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

    M2C_FIELD(arg0, f32 *, 0x1B0) = 408.0f;
    M2C_FIELD(arg0, f32 *, 0x1A8) = 408.0f;
    M2C_FIELD(arg0, f32 *, 0x1B4) = 381.0f;
    M2C_FIELD(arg0, f32 *, 0x1AC) = 381.0f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = 394.0f;
    M2C_FIELD(arg0, f32 *, 0x1B8) = 394.0f;
    if ((M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x54) & 1) || !(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s32 *, 0x54) & 0x100000)) {
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20)) {
            fn_8015AFBC(arg0, 0);
            return;
        }
        fn_8015AF6C(arg0);
    }
}

void fn_80158064(void *arg0) {
    f32 fn_8015A540(void *, f32);
    void fn_8015AEB4(void *);
    void fn_801595B4(void *);
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    void fn_80159B94(void *, s32, f32);
    extern s32 lbl_8056FFBC;
    
    void *r;
    s16 cur;
    s16 total;
    s16 rem;
    s32 q;
    f32 scale;
    void *obj;

    fn_8015A540(arg0, 0.0f);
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
    scale = fn_80381560(q) / 10.0f;
    M2C_FIELD(lbl_80402718, s32 *, 0x34) = q;
    M2C_FIELD(lbl_80402718, s32 *, 0x38) = q;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 4);
    M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
    M2C_FIELD(obj, f32 *, 0x1C) = scale;
    M2C_FIELD(lbl_80402718, s32 *, 0x54) = q;
    M2C_FIELD(lbl_80402718, s32 *, 0x58) = q;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 8);
    M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
    M2C_FIELD(obj, f32 *, 0x1C) = scale;
    M2C_FIELD(lbl_80402718, s32 *, 0x74) = q;
    M2C_FIELD(lbl_80402718, s32 *, 0x78) = q;
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 0xC);
    M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
    M2C_FIELD(obj, f32 *, 0x1C) = scale;
    fn_80159B94(arg0, 2, 0.0f);
    fn_80159B94(arg0, 3, 0.0f);
}
s32 fn_801581B0(void *arg0) {
    M2C_UNK fn_8014807C(void *, s32);
    M2C_UNK fn_80159F58(void *, f32);
    void fn_8015A8C0(void *);
    M2C_UNK fn_8015B0A8(void *);
    s32 fn_8015B594(const void *);
    void fn_8015B60C(void *);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x224);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x200;
    M2C_FIELD(temp_r4, s32 *, 4) &= ~4;
    fn_8014807C(M2C_FIELD(arg0, void **, 0x224), fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)));
    M2C_FIELD(arg0, s32 *, 0x50) = fn_8015B594(arg0);
    fn_80159F58(arg0, 1.0f);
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
  InitMotion8015(&motion,1.0f/n,x,45.0f*n);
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
   && fn_801A18C8(6)==0) fn_801A1818(6,0,1,-1,0.0f);
  ((EventSink8015*)((u8*)arg0+0x34))->send(0x72);
  M2C_FIELD(arg0,u32*,4)|=0x80;
 }
}

extern "C" void fn_80158BFC(void*,s32);
extern "C" void fn_8015AE78(void*);
extern "C" M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
extern "C" M2C_UNK fn_8000ECA8(const char*,...);
extern "C" void fn_801583F8(void *arg0){
extern const char lbl_803C0480[];
Motion8015 motion;void *obj,*data;f32 inv,x;s16 rem,pad,count,step;s32 start;
if(M2C_FIELD(arg0,volatile u32*,4)&8)return;
M2C_FIELD(arg0,volatile u32*,4)|=8;
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
step=M2C_FIELD(data,s16*,0x7E);count=M2C_FIELD(data,s16*,0x78);
rem=count%step;pad=rem ? rem : step;
inv=1.0f/fn_80381560((s16)((s16)(count+(step-pad))/step));
obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x24);
x=M2C_FIELD(obj,f32*,0x9C);
motion.a=0.0f;motion.type=1;motion.x=x;motion.y=0.0f;motion.b=inv;motion.c=0.0f;
fn_8037EDD0((u8*)obj+0x16C,&motion,0x18);
fn_80158BFC(arg0,0);fn_80158BFC(arg0,1);
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,0),void**,0x50),void**,4);
M2C_FIELD(obj,u32*,4)&=~1;
start=M2C_FIELD(obj,s32*,0x38);M2C_FIELD(obj,f32*,0x54)=0.0f;M2C_FIELD(obj,s32*,0x50)=1;
M2C_FIELD(obj,s32*,0x60)=start;M2C_FIELD(obj,s32*,0x64)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x58)=0.2f;M2C_FIELD(obj,f32*,0x5C)=0.0f;
start=M2C_FIELD(obj,s32*,0x3C);M2C_FIELD(obj,f32*,0x6C)=0.0f;M2C_FIELD(obj,s32*,0x68)=1;
M2C_FIELD(obj,s32*,0x78)=start;M2C_FIELD(obj,s32*,0x7C)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x70)=0.2f;M2C_FIELD(obj,f32*,0x74)=0.0f;
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,4),void**,0x50),void**,4);
M2C_FIELD(obj,u32*,4)&=~1;
start=M2C_FIELD(obj,s32*,0x38);M2C_FIELD(obj,f32*,0x54)=0.0f;M2C_FIELD(obj,s32*,0x50)=1;
M2C_FIELD(obj,s32*,0x60)=start;M2C_FIELD(obj,s32*,0x64)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x58)=0.2f;M2C_FIELD(obj,f32*,0x5C)=0.0f;
start=M2C_FIELD(obj,s32*,0x3C);M2C_FIELD(obj,f32*,0x6C)=0.0f;M2C_FIELD(obj,s32*,0x68)=1;
M2C_FIELD(obj,s32*,0x78)=start;M2C_FIELD(obj,s32*,0x7C)=0xFFFFFF;
M2C_FIELD(obj,f32*,0x70)=0.2f;M2C_FIELD(obj,f32*,0x74)=0.0f;
fn_8015AE78(arg0);
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x58),0x36,0,-1,0.0f,0.0f);
obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0x58);
M2C_FIELD(obj,u16*,0x128)&=0xBFFF;
if((M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),u32*,0x54)&0x100000) &&
!(M2C_FIELD(arg0,u32*,4)&0x10) && (M2C_FIELD(arg0,u32*,0x188)&1) && fn_801A18C8(7)==0)fn_801A1818(7,0,1,-1,0.0f);
obj=M2C_FIELD(arg0,void**,0x224);
M2C_FIELD(arg0,u32*,4)|=0x200;
M2C_FIELD(obj,u32*,4)|=4;
fn_8000ECA8(((char *)lbl_803C0480));
}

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
fn_80165394(model,0x37,0,-1,0.0f,0.0f);
M2C_FIELD(model,u16*,0x128)|=0x4000;
}
} else goto inactive;
} else {
inactive:
if(M2C_FIELD(model,s32*,0x114)!=0x36) {
fn_80165394(model,0x36,0,-1,0.0f,0.0f);
M2C_FIELD(model,u16*,0x128)&=0xBFFF;
}
}
}

#pragma global_optimizer off
void fn_80158774(void *arg0,s32 arg1) {
s32 fn_801C0B18(s32);
extern struct Entry804027B8 lbl_804027B8[];

s16 rem,count,step;
s32 adjust;
s32 level,index;
void *obj,*data,*lastObj;
u32 flags;
struct Entry804027B8 *e=&lbl_804027B8[arg1];
f32 pos;
obj=M2C_FIELD(arg0,void***,0x60)[e->index];
M2C_FIELD(obj,u32*,0xF0)&=~0x8000;
SetGaugeScale(arg0,e->index,(-1.0f));
SetGaugeScale(arg0,M2C_FIELD(e,s32*,8),(-1.0f));
SetGaugeScale(arg0,M2C_FIELD(e,s32*,0x14),(-1.0f));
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
pos=45.0f*fn_80381560(level-1)+130.0f;
lastObj=M2C_FIELD(arg0,void***,0x60)[e->index];
M2C_FIELD(lastObj,f32*,0x9C)=pos;
flags=M2C_FIELD(lastObj,u32*,0xF0);
M2C_FIELD(lastObj,f32*,0xA0)=408.0f;
M2C_FIELD(lastObj,u32*,0xF0)=flags|0x80000000;
}
#pragma global_optimizer reset
#pragma push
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
    t = fn_80381560(level) - 1.0f;
    fn_801654C8(M2C_FIELD(arg0, void ***, 0x60)[e->index], 3, 0, t, 0.0f, 0.0f);
    obj = M2C_FIELD(arg0, void ***, 0x60)[e->index];
    M2C_FIELD(obj, f32 *, 0xA0) = 408.0f;
    M2C_FIELD(obj, u32 *, 0xF0) |= 0x80000000;
    if (arg1 == 1) fn_8015927C(arg0, t);
    else if (arg1 == 0) fn_801590DC(arg0, t);
}
#pragma pop

M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
void fn_80158BFC(void *arg0,s32 arg1) {
extern struct Entry804027B8 lbl_804027B8[];

M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
f32 scale=(-1.0f);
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
fn_801654C8(obj,5,0,fn_80381560(total-level),0.0f,0.0f);
}
#pragma global_optimizer off
void fn_80158DF8(void *arg0,s32 arg1,s32 arg2) {
extern struct Entry804027B8 lbl_804027B8[];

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
pos=45.0f*fn_80381560(arg2-1)+130.0f;
positionObj=M2C_FIELD(arg0,void***,0x60)[e->index];
M2C_FIELD(positionObj,f32*,0x9c)=pos;flags=M2C_FIELD(positionObj,u32*,0xf0);M2C_FIELD(positionObj,f32*,0xa0)=408.0f;M2C_FIELD(positionObj,u32*,0xf0)=flags|0x80000000;
obj=M2C_FIELD(arg0,void***,0x60)[e->index];fn_800B8A9C(obj,3);
frame=M2C_FIELD(obj,f32*,0x124);zero=0.0f;
fn_80165394(M2C_FIELD(arg0,void***,0x60)[e->index],3,0,-1,frame,zero);
if(M2C_FIELD(arg0,u32*,0x19c)!=M2C_FIELD(arg0,volatile u32*,0x198)) {
if(arg1==0) {level=M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),s16*,0x72);if(M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198)),s16*,0x74)>=level) {fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,8)],M2C_FIELD(e,s32*,16),0,-1,0.0f,0.0f);fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,20)],M2C_FIELD(e,s32*,32),0,-1,0.0f,0.0f);return;}}
fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,8)],M2C_FIELD(e,s32*,12),0,-1,0.0f,0.0f);fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(e,s32*,20)],M2C_FIELD(e,s32*,24),0,-1,0.0f,0.0f);return;
}
fn_80159420(arg0,arg1,e->enabled,0.0f);
}
#pragma global_optimizer reset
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

void fn_80159420(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
    extern struct Entry804027B8 lbl_804027B8[];
    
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
    if (farg0 < 0.001f) {
        if (i1 != M2C_FIELD(obj1, s32 *, 0x114)) {
            fn_80165394(obj1, i1, 0, -1, 0.0f, 0.0f);
        }
        M2C_FIELD(obj1, u32 *, 0xF0) |= 0x8000;
        M2C_FIELD(obj1, f32 *, 0x150) = (-1.0f);
        if (i2 != M2C_FIELD(obj2, s32 *, 0x114)) {
            fn_80165394(obj2, i2, 0, -1, 0.0f, 0.0f);
        }
        M2C_FIELD(obj2, u32 *, 0xF0) |= 0x8000;
        M2C_FIELD(obj2, f32 *, 0x150) = (-1.0f);
    } else {
        M2C_FIELD(obj1, u32 *, 0xF0) &= ~0x8000;
        fn_801654C8(obj1, i1, 0, farg0, 0.0f, 0.0f);
        M2C_FIELD(obj2, u32 *, 0xF0) &= ~0x8000;
        fn_801654C8(obj2, i2, 0, farg0, 0.0f, 0.0f);
    }
    e->enabled = arg2;
}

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

void fn_80159660(void *arg0, s32 arg1) {
 M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
 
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
 speed=(1.0f/count)/3.0f;
 M2C_FIELD(arg0,f32*,0x20C)=26.0f+1.0f/speed;

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,4);
 { f32 scale=fn_80381560(M2C_FIELD(table,s32*,52))/10.0f;
 M2C_FIELD(node,f32*,0x18)=0.0f;
 M2C_FIELD(node,f32*,0x1C)=scale; }
 M2C_FIELD(table,s32*,0x38)=M2C_FIELD(table,s32*,0x54);
 value=M2C_FIELD(table,s32*,84)-amount;
 M2C_FIELD(table,s32*,52)=value;
 if(value>10)value=10;
 if(value<0)value=0;
 M2C_FIELD(table,s32*,52)=value;
 { f32 end=fn_80381560(value)/10.0f;
 f32 start=M2C_FIELD(node,f32*,0x1C);
 M2C_FIELD(node,s32*,0x20)=0;
 M2C_FIELD(node,f32*,0x24)=0.0f;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=start;
 M2C_FIELD(node,f32*,0x34)=end;
 M2C_FIELD(node,f32*,0x28)=speed;
 M2C_FIELD(node,f32*,0x2C)=26.0f; }

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,8);
 { f32 scale=fn_80381560(M2C_FIELD(table,s32*,84))/10.0f;
 M2C_FIELD(node,f32*,0x18)=0.0f;
 M2C_FIELD(node,f32*,0x1C)=scale; }
 
 value=M2C_FIELD(table,s32*,84)-amount;
 M2C_FIELD(table,s32*,84)=value;
 if(value>10)value=10;
 if(value<0)value=0;
 M2C_FIELD(table,s32*,84)=value;
 { f32 end=fn_80381560(value)/10.0f;
 f32 start=M2C_FIELD(node,f32*,0x1C);
 M2C_FIELD(node,s32*,0x20)=0;
 M2C_FIELD(node,f32*,0x24)=0.0f;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=start;
 M2C_FIELD(node,f32*,0x34)=end;
 M2C_FIELD(node,f32*,0x28)=speed;
 M2C_FIELD(node,f32*,0x2C)=26.0f; }

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,12);
 { f32 scale=fn_80381560(M2C_FIELD(table,s32*,116))/10.0f;
 M2C_FIELD(node,f32*,0x18)=0.0f;
 M2C_FIELD(node,f32*,0x1C)=scale; }
 
 value=M2C_FIELD(table,s32*,116)-amount;
 M2C_FIELD(table,s32*,116)=value;
 if(value>10)value=10;
 if(value<0)value=0;
 M2C_FIELD(table,s32*,116)=value;
 { f32 end=fn_80381560(value)/10.0f;
 f32 start=M2C_FIELD(node,f32*,0x1C);
 M2C_FIELD(node,s32*,0x20)=0;
 M2C_FIELD(node,f32*,0x24)=0.0f;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=start;
 M2C_FIELD(node,f32*,0x34)=end;
 M2C_FIELD(node,f32*,0x28)=speed;
 M2C_FIELD(node,f32*,0x2C)=26.0f; }

 node=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,8),void**,0x50),void**,16);
 color=0;
 if(arg1==1)color=0xFFE47078;
 else if(arg1==2)color=0xFF94D24B;
 else if(arg1==4)color=0xFF5D42E5;
 if(color) {M2C_FIELD(node,s32*,0x38)=color;M2C_FIELD(node,s32*,0x3C)=color;}
 M2C_FIELD(table,s32*,0x98)=amount;
 M2C_FIELD(table,s32*,0x94)=0;
 {f32 rate=1.0f/count;
 f32 scale=count/10.0f;
 rate/=3.0f;
 M2C_FIELD(node,f32*,0x18)=0.0f;
 M2C_FIELD(node,f32*,0x1C)=scale;
 M2C_FIELD(node,f32*,0x24)=0.0f;
 M2C_FIELD(node,s32*,0x20)=1;
 M2C_FIELD(node,f32*,0x30)=scale;
 M2C_FIELD(node,f32*,0x34)=0.0f;
 M2C_FIELD(node,f32*,0x28)=rate;
 M2C_FIELD(node,f32*,0x2C)=26.0f; }
 fn_80165394(M2C_FIELD(arg0,void***,0x60)[1],0,1,-1,0.0f,0.0f);
 node=M2C_FIELD(arg0,void***,0x60)[1];
 M2C_FIELD(node,f32*,0xBC)=count;
 M2C_FIELD(node,u32*,0xF0)|=0x80000000;
 first=-1;second=-1;
 if(arg1==1){first=0;second=1;}
 else if(arg1==4){first=1;second=0;}
 else if(arg1==2){fn_801590DC(arg0,0.0f);fn_8015927C(arg0,0.0f);}
 if(first!=-1) {
 fn_80159420(arg0,first,2,0.0f);
 first=fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198));
 level=GetGaugeLevel((void*)first,second);
 if(level>GaugeMax((void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0x198))))
 fn_80159420(arg0,second,2,0.0f);
 }
 }
}
void fn_80159B94(void *arg0, s32 arg1, f32 farg0) {
    f32 fn_8039DF18(f32);
    M2C_UNK fn_8000ED4C(const char *,...);
    extern struct Entry804027B8 lbl_804027B8[];
    
    extern const char lbl_803C0480[];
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
        fn_8000ED4C(((char *)lbl_803C0480) + 0x1F, v);
        clamped = M2C_FIELD(slot, s32 *, 0x14);
        if (clamped > 0xA) clamped = 0xA;
        if (clamped < 0) clamped = 0;
        M2C_FIELD(slot, s32 *, 0x14) = clamped;
    }
    if (M2C_FIELD(slot, s32 *, 0x18) != M2C_FIELD(slot, s32 *, 0x14)) {
        cur = fn_80381560(M2C_FIELD(slot, s32 *, 0x14));
        dur = fn_8039DF18(fn_80381560(M2C_FIELD(slot, s32 *, 0x18)) - cur);
        if (M2C_FIELD(slot, s32 *, 0x14) > 0) scale = cur / 10.0f;
        else scale = 0.0f;
        if (farg0 < 0.001f) speed = 1.0f;
        else speed = (1.0f / dur) / farg0;
        if ((u32)(arg1 - 2) <= 1) {
            e = lbl_804027B8;
            for (var = 0; var < 2; var++, e++) {
                if (e->enabled == 0 || e->enabled == 2) continue;
                if (var == 0) {
                    s16 gauge = M2C_FIELD((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s16 *, 0x72);
                    if (M2C_FIELD((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s16 *, 0x74) >= gauge) {
                        fn_80159420(arg0, var, 2, 0.0f);
                        continue;
                    }
                }
                data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
                level = GetGaugeLevel(data, var);
                if (level <= M2C_FIELD(slot, s32 *, 0x14)) {
                    if (level > M2C_FIELD(slot, s32 *, 0x18)) fn_80159420(arg0, var, 1, 0.0f);
                } else if (level <= M2C_FIELD(slot, s32 *, 0x18)) {
                    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 1) fn_80159420(arg0, var, 2, 0.0f);
                    else fn_80159420(arg0, var, 3, 0.0f);
                }
            }
        }
        if (0.0f != speed) {
            f32 frame;
            obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68), void ***, 8), void ***, 0x50)[arg1];
            frame = M2C_FIELD(obj, f32 *, 0x1C);
            M2C_FIELD(obj, f32 *, 0x24) = 0.0f;
            M2C_FIELD(obj, s32 *, 0x20) = 1;
            M2C_FIELD(obj, f32 *, 0x30) = frame;
            M2C_FIELD(obj, f32 *, 0x34) = scale;
            M2C_FIELD(obj, f32 *, 0x28) = speed;
            M2C_FIELD(obj, f32 *, 0x2C) = 0.0f;
        }
        M2C_FIELD(slot, s32 *, 0x18) = M2C_FIELD(slot, s32 *, 0x14);
    }
done:
    ;
}

void fn_80159EE8(void *arg0, f32 farg0) {
    M2C_UNK fn_801590DC(void *, f32);
    M2C_UNK fn_8015927C(void *, f32);
    void fn_80159B94(void *, s32, f32);
    s32 saved;

    saved = lbl_80402718[1].flag;
    lbl_80402718[1].flag = 0;
    fn_80159B94(arg0, 1, farg0);
    lbl_80402718[1].flag = saved;
    fn_801590DC(arg0, 0.0f);
    fn_8015927C(arg0, 0.0f);
}

M2C_UNK fn_80159F58(void *arg0, f32 farg0) {
    s32 fn_8015B594(const void *);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    void fn_8015A0F0(Obj8015 *, s32, s32, f32);
    s32 fn_8015ABE4(void *, s32);
    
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
        fn_80165394(M2C_FIELD(temp, void **, 0x2C), 0x24, 0, -1, 0.0f, 0.0f);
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
        if (1.0f != farg0) {
            if (offset < 0) {
                fn_80165394(M2C_FIELD(M2C_FIELD(self, void **, 0x60), void **, 0x5C), 0x3A, 0, -1, 0.0f, 0.0f);
            } else if (offset > 0) {
                fn_80165394(M2C_FIELD(M2C_FIELD(self, void **, 0x60), void **, 0x5C), 0x39, 0, -1, 0.0f, 0.0f);
            }
        }
        fn_8015ABE4(self, 0);
    }
}

void fn_8015A0F0(Obj8015 *self, s32 delta, s32 noUpdate, f32 speed) {
    typedef struct { s32 type; f32 a, b, c; s32 cur; s32 angle; } Rot8015;
    f32 fn_8015A540(void *, f32);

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
    if (1.0f != speed) {
        if (self->rot + delta >= 360) {
            fn_8015A0F0(self, -360, 0, 1.0f);
        } else if (self->rot + delta <= -360) {
            fn_8015A0F0(self, 360, 0, 1.0f);
        }
        angle = AngleFixed8015(self->rot + delta);
        node = self->nodes[12];
        current = M2C_FIELD(node,s32*,0xD4);
        base.a = 0.0f;
        base.type = 1;
        base.cur = current;
        base.angle = angle;
        base.b = speed;
        base.c = 0.0f;
        fn_8037EDD0((u8 *)node + 0x19C, &base, 0x18);
        for (i = 13, offset = 0x34; i < 21; i++, offset += 4) {
            node = M2C_FIELD(self->nodes, void **, offset);
            sub.cur = M2C_FIELD(node, s32 *, 0xD4);
            sub.a = 0.0f;
            sub.type = 1;
            sub.angle = AngleFixed8015(lbl_803C0250[i - 13][0]) + angle;
            sub.b = speed;
            sub.c = 0.0f;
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
        fn_8015A540(self, 1.0f / speed);
    }
}

#pragma push
f32 fn_8015A540(void *arg0, f32 t) {
 M2C_UNK fn_80165394(void *,s32,s32,s32,f32,f32);
 M2C_UNK fn_801654C8(void *,s32,s32,f32,f32,f32);
 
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
 }
 obj=M2C_FIELD((u8*)M2C_FIELD(self,void**,0x60)+offset.v,void**,0x34);
 M2C_FIELD(obj,f32*,0x150)=(-1.0f);
 if(t>0.001f && selected) fn_801654C8(obj,id,0,t,0.0f,0.0f);
 else fn_80165394(obj,id,0,-1,0.0f,0.0f);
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
                    fn_80165394(model, 0x46, 0, -1, 0.0f, 0.0f);
                    fn_8015ABE4(arg0, ModelSlot38((void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198))));
                }
                M2C_FIELD(model, u16 *, 0x128) |= 0x4000;
            } else {
                M2C_FIELD(arg0, u32 *, 4) &= ~0x100;
                id = lbl_803C0250[M2C_FIELD(arg0, s32 *, 0x220)][1];
                if (id != M2C_FIELD(model, s32 *, 0x114)) {
                    fn_80165394(model, id, 0, -1, 0.0f, 0.0f);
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

    void *obj;
    void *p;

    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 0);
    fn_8015D1F0(obj, 0x12C, fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), 0.0f);
    p = M2C_FIELD(M2C_FIELD(obj, void **, 0x50), void **, 4);
    M2C_FIELD(p, f32 *, 0x18) = 0.0f;
    M2C_FIELD(p, f32 *, 0x1C) = 0.0f;
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4);
    M2C_FIELD(obj, f32 *, 0x60) = 0.0f;
    M2C_FIELD(obj, f32 *, 0x64) = 14.0f;
    fn_8015D498(obj, 0x12C, fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), 0.0f);
    p = M2C_FIELD(M2C_FIELD(obj, void **, 0x50), void **, 4);
    M2C_FIELD(p, f32 *, 0x18) = 0.0f;
    M2C_FIELD(p, f32 *, 0x1C) = 0.0f;
    p = M2C_FIELD(M2C_FIELD(obj, void **, 0x50), void **, 8);
    M2C_FIELD(p, f32 *, 0x18) = 0.0f;
    M2C_FIELD(p, f32 *, 0x1C) = 0.0f;
}

void fn_8015A98C(void *arg0, s32 arg1) {
s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);
extern s32 lbl_8056FFBC;

f32 denom, ratio;
void *p; void *data;
s16 maximum, current;
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x68),void **,0),void **,0x50),void **,4);
data=(void*)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32 *,0x198));
maximum=M2C_FIELD(data,s16 *,0x6C);
if(maximum<=0) ratio=0.0f;
else {
current=M2C_FIELD(data,s16 *,0x6E);
denom=fn_80381560(maximum);
ratio=fn_80381560(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
}
if(arg1){
f32 start=M2C_FIELD(p,f32 *,0x1C);
M2C_FIELD(p,s32 *,0x20)=0;
M2C_FIELD(p,f32 *,0x24)=0.0f;
M2C_FIELD(p,s32 *,0x20)=1;
M2C_FIELD(p,f32 *,0x30)=start;
M2C_FIELD(p,f32 *,0x34)=ratio;
M2C_FIELD(p,f32 *,0x28)=0.2f;
M2C_FIELD(p,f32 *,0x2C)=0.0f;
}else{
M2C_FIELD(p,f32 *,0x18)=0.0f;
M2C_FIELD(p,f32 *,0x1C)=ratio;
}
fn_8015D2A8(M2C_FIELD(M2C_FIELD(arg0,void **,0x68),void **,0),fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32 *,0x198)));
}

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    void fn_8015D550(void *, s32);
    extern s32 lbl_8056FFBC;
    
    f32 denom, ratio;
    void *p; void *data;
    s16 maximum, current;

    p = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), void **, 0x50), void **, 4);
    data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
    maximum = M2C_FIELD(data, s16 *, 0x72);
    if (maximum <= 0) ratio = 0.0f;
    else {
        current = M2C_FIELD(data, s16 *, 0x74);
        denom = fn_80381560(maximum);
        ratio = fn_80381560(current) / denom;
        if (ratio > 1.0f) ratio = 1.0f;
        if (ratio < 0.0f) ratio = 0.0f;
    }
    if (arg1) {
        f32 start = M2C_FIELD(p, f32 *, 0x1C);
        M2C_FIELD(p, s32 *, 0x20) = 0;
        M2C_FIELD(p, f32 *, 0x24) = 0.0f;
        M2C_FIELD(p, s32 *, 0x20) = 1;
        M2C_FIELD(p, f32 *, 0x30) = start;
        M2C_FIELD(p, f32 *, 0x34) = ratio;
        M2C_FIELD(p, f32 *, 0x28) = 0.2f;
        M2C_FIELD(p, f32 *, 0x2C) = 0.0f;
    } else {
        M2C_FIELD(p, f32 *, 0x18) = 0.0f;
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
    f30 = 0.0f;
    data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    f31 = fn_80381560(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)), s16 *, 0x72));
    switch (fn_8015B594(arg0)) {
    case 0:
        f30 = (f32) M2C_FIELD(data, s16 *, 0x250) / f31;
        if (f30 > 1.0f) {
            f30 = 0.0f;
        }
        break;
    case 3:
        f30 = (f32) M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s16 *, 0xBC) / f31;
        if (f30 > 1.0f) {
            f30 = 0.0f;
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
    if (f30 <= 1.0f && f30 > 0.0f) {
        M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x1C) = f30;
        M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 1) & 0xFFFFFFFD;
        v38 = M2C_FIELD(obj, s32 *, 0x38);
        M2C_FIELD(obj, f32 *, 0x54) = 0.0f;
        M2C_FIELD(obj, s32 *, 0x50) = one;
        M2C_FIELD(obj, s32 *, 0x60) = v38;
        M2C_FIELD(obj, s32 *, 0x64) = mask;
        M2C_FIELD(obj, f32 *, 0x58) = 0.033333335f;
        M2C_FIELD(obj, f32 *, 0x5C) = 0.0f;
        v3c = M2C_FIELD(obj, s32 *, 0x3C);
        M2C_FIELD(obj, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(obj, s32 *, 0x68) = one;
        M2C_FIELD(obj, s32 *, 0x78) = v3c;
        M2C_FIELD(obj, s32 *, 0x7C) = mask;
        M2C_FIELD(obj, f32 *, 0x70) = 0.033333335f;
        M2C_FIELD(obj, f32 *, 0x74) = 0.0f;
        M2C_FIELD(obj, s32 *, 0x40) = color;
        M2C_FIELD(obj, s32 *, 0x44) = mask;
        M2C_FIELD(obj, s32 *, 0x48) = color;
        M2C_FIELD(obj, s32 *, 0x4C) = mask;
    } else {
        M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(obj, u32 *, 4) |= 2;
    }
    return 1;
}

void fn_8015AE78(void *arg0) {
    
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), void **, 0x50), void **, 8);
    M2C_FIELD(temp_r4, s32 *, 4) |= 2;
    temp_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 4), void **, 0x50), void **, 8);
    M2C_FIELD(temp_r3, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_r3, f32 *, 0x1C) = 0.0f;
}

void fn_8015AEB4(void *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801C0B18(s32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern s32 lbl_8056FFBC;
    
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
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x64), id, 0, -1, 0.0f, 0.0f);
}

void fn_8015AF6C(void *arg0) {
    
    s32 i;
    f32 offset;
    void *item;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        offset = 200.0f + M2C_FIELD((u8 *) arg0 + i * 4, f32 *, 0x1A0);
        item = M2C_FIELD(arg0, void ***, 0x60)[i];
        M2C_FIELD(item, f32 *, 0xA0) = offset;
        M2C_FIELD(item, s32 *, 0xF0) |= 0x80000000;
    }
}

M2C_UNK fn_8015AFBC(void *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0();
    void fn_8015B62C(void *, f32);

    s32 buf[6];
    s32 i;
    void *obj;
    f32 c;
    f32 b;
    f32 a;
    f32 v;
    f32 w;

    a = 200.0f;
    b = 0.0f;
    c = 0.25f;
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
        fn_8015B62C(arg0, 4.0f);
    }
}

M2C_UNK fn_8015B0A8(void *arg0) {
    M2C_UNK fn_8037EDD0();
    void fn_8015B62C(void *, f32);

    s32 buf[6];
    s32 i;
    void *obj;
    f32 b;
    f32 a;
    f32 v;
    f32 w;

    a = 0.0f;
    b = 0.25f;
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
    fn_8015B62C(arg0, (-1.0f));
}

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
        scale = 45.0f * fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step));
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
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 8);
        M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x1C) = scale;
        {
            s16 rem, count, step;
            data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x78);
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 0xC);
        M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x1C) = scale;
    } else {
        {
            s16 rem, count, step;
            data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x7C);
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 8);
        M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x1C) = scale;
        {
            s16 rem, count, step;
            data = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            step = M2C_FIELD(data, s16 *, 0x7E); count = M2C_FIELD(data, s16 *, 0x7C);
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void **, 8), void **, 0x50), void **, 0xC);
        M2C_FIELD(obj, f32 *, 0x18) = 0.0f;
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
    fn_8015A0F0(arg0, (quarter - fn_8015B594(arg0)) * 45, 0, 1.0f);
    fn_8015A540(arg0, 0.0f);
    fn_8015A98C(arg0, 0);
    fn_8015AAB8(arg0, 0);
    if (fn_8015ABE4(arg0, 0) == 0) fn_8015AE78(arg0);
    fn_8015AEB4(arg0);
    fn_8014807C(M2C_FIELD(arg0, void **, 0x224), fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198)));
}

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

/* fn_8015B674 is built with dont_inline on (its callees stay calls), so these are macros. */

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

M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);

s32 fn_8015D1F0(void *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_8015D498(void *arg0, s32 arg1, s32 arg2, f32 arg3);

void fn_8015D550(void *arg0, s32 arg1);

s32 fn_8015D630(void *arg0, void *arg1);

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C0480[88] = "[SLG][SlgArmsMainGauge] Close.\000[SLG][SlgArmsMainGauge] nTargetGaugeNum error.(%d)";
