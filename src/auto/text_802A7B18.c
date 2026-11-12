/* Functions from 0x802A7B18 to 0x802ABE50, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
extern "C" const f32 lbl_80575170;
inline void *operator new(unsigned long, void *p) { return p; }
struct FadeItemAB7B0 { f32 a,b; s32 c,d; FadeItemAB7B0() : a(lbl_80575170), b(lbl_80575170), c(0), d(0) {} };
struct FadeArrayAB7B0 { FadeItemAB7B0 items[7]; };
#pragma cplusplus reset
#pragma cplusplus on
struct SoundCommandB730 { virtual s32 slot0(); virtual s32 slot1(); virtual s32 slot2(); };
extern "C" s32 OSDisableInterrupts(void);
extern "C" M2C_UNK OSRestoreInterrupts(s32);
struct ScopedIrqAAA00 {
    s32 level;
    ScopedIrqAAA00() { level = OSDisableInterrupts(); }
    ~ScopedIrqAAA00() { OSRestoreInterrupts(level); }
};
#pragma cplusplus reset
typedef struct StreamPair92E0 { u32 a,b; } StreamPair92E0;
static inline void InitAdpcmStateAAA00(u16 *s,u16 ps) { s[0]=ps; s[1]=0; s[2]=0; }
static inline u8 *StreamChannelAAA00(void *arg0,u8 *entry,s32 j) { s32 index; if(j>=2) return 0; index=entry[0x10+j]; if(index>=16) return 0; return (u8 *)arg0+index*0x34+0x818; }

typedef struct StreamChannel92E0 { u8 *data; s32 w4,w8,wC,w10,w14,w18,w1C,w20; u16 s24,s26,s28,s2A,s2C,s2E,s30; } StreamChannel92E0;
#pragma push
#pragma global_optimizer off
static inline s32 StreamIsAdpcm99C0(void *p) { return M2C_FIELD(p,s32 *,0xC0)==3; }
#pragma pop
typedef struct SoundWord9F30 { u32 value; } SoundWord9F30;
typedef struct BankReaderHeader { void *stream; u8 *data; } BankReaderHeader;
typedef struct BankRegionInfo { u8 volume, pan; u8 pad[2]; s32 count; u8 entries[32]; } BankRegionInfo;
#pragma cplusplus on
struct VPlayback802AB660 {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
virtual s32 slot8();
virtual void slot9();
virtual void slot10();
virtual void slot11();
virtual void slot12();
virtual void slot13();
virtual void slot14();
virtual void slot15();
virtual void slot16();
virtual void slot17(s32,s32);
virtual void slot18();
virtual s32 slot19();
};
#pragma cplusplus reset

extern u8 lbl_804A2520[0x4000];
extern u8 lbl_804A6520[];
void DCInvalidateRange(void *, u32);
void DCFlushRange(void *, u32);
extern M2C_UNK lbl_80415E48[6];
static inline void *CriInitNodeAAE50(void *node) {
    if (node == NULL) {
        return NULL;
    }
    M2C_FIELD(node, s32 *, 4) = 0;
    M2C_FIELD(node, s32 *, 8) = 0;
    M2C_FIELD(node, s8 *, 0xC) = 0;
    M2C_FIELD(node, M2C_UNK **, 0) = lbl_80415E48;
    M2C_FIELD(node, s32 *, 0x10) = 0;
    M2C_FIELD(node, s32 *, 0x14) = 0;
    M2C_FIELD(node, s32 *, 0x18) = 0;
    M2C_FIELD(node, s32 *, 0x1C) = 0;
    M2C_FIELD(node, s32 *, 0x20) = 0;
    M2C_FIELD(node, s32 *, 0x24) = -1;
    M2C_FIELD(node, s8 *, 0x28) = 0;
    M2C_FIELD(node, s32 *, 0x2C) = 0;
    M2C_FIELD(node, s32 *, 0x30) = 0;
    return node;
}
typedef struct LoopAdpcmState { u16 predScale; s16 yn1; s16 yn2; } LoopAdpcmState;
#pragma cplusplus on
struct StreamReader {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual u32 read(void*,u32);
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
virtual void seek(s32,s32);
};
extern "C" s32 fn_802A86F0(void*,void*,u32);
#pragma cplusplus reset


static inline s32 StreamHeaderValid(void *p) {
    if (M2C_FIELD(p,u32*,0) != 0x5253544D) return 0;
    if (M2C_FIELD(p,u16*,6) < 0x100) return 0;
    return M2C_FIELD(p,u16*,6) <= 0x100;
}

typedef struct BankRef {
    u32 unk0;
    u8 *data;
} BankRef;
u8 *fn_802AFB70(u8, s32, void *);
typedef struct { u32 w[8]; } Blk32;
typedef struct {
 f32 start, end;
 s32 duration, elapsed;
} SoundRamp;
typedef struct { u8 pad[0xE30]; SoundRamp ramps[4][2]; } SoundRamps;
static inline f32 SoundRampValue(SoundRamp *r) {
 if(r->elapsed>=r->duration) return r->end;
 return r->start + ((f32)r->elapsed * (r->end-r->start))/(f32)r->duration;
}
static inline void SoundRampSet(SoundRamp *r, f32 target, s32 duration) {
 r->start=SoundRampValue(r); r->end=target; r->duration=duration; r->elapsed=0;
}
static inline void SoundRampInit(SoundRamp *r, f32 initial, f32 target) {
 r->start=initial; r->end=initial; r->duration=0; r->elapsed=0;
 SoundRampSet(r,target,1);
}

static inline void SoundRampPairInit(SoundRamp *r, f32 initial, f32 target) {
 s32 j;
 for(j=0;j<2;j++) SoundRampInit(&r[j],initial,target);
}

static inline void SoundRampRowInit(SoundRamps *s, s32 i, f32 initial, f32 target) {
 s32 j;
 for(j=0;j<2;j++) SoundRampInit(&s->ramps[i][j],initial,target);
}

static inline s32 GetPriority(void *obj) {
    s32 sum = M2C_FIELD(obj, u8 *, 0x98) + M2C_FIELD(obj, s32 *, 0x50);
    return sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
}

static inline s32 *GetBankSlot(void *obj, s32 index) {
    if (index >= 0x10) {
        return NULL;
    }
    {
        char *bank = (char *) obj + index * 0x34;
        return (s32 *) (bank + 0x818);
    }
}

static inline s32 *GetChannelSlot(void *obj, char *entry, s32 ch) {
    if (ch >= 2) {
        return NULL;
    }
    return GetBankSlot(obj, *(u8 *) (entry + ch + 0x10));
}

s32 fn_802AF000();

static inline s32 GetVoiceBuffer(void *obj, s32 index) {
    return M2C_FIELD(obj, s32 *, 0xF0) + index * M2C_FIELD(obj, s32 *, 0xE8);
}

typedef struct BitPool {
    s32 base;
    s32 unk4;
    s32 elemSize;
    s32 capacity;
    s32 used;
    u8 bits[1];
} BitPool;

#pragma cplusplus on
struct VNodeBase {
    u8 pad[8];
};
struct VNode : VNodeBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
};
static inline void NotifyNode(void *node) { ((VNode *)node)->slot2(); }
static inline void VList_Call1(VNode **head) {
    VNode *it = *head;
    while (it != (VNode *) head) {
        VNode *cur = it;
        it = *(VNode **) it;
        cur->slot1();
    }
}
static inline void VList_Call2(VNode **head) {
    VNode *it = *head;
    while (it != (VNode *) head) {
        VNode *cur = it;
        it = *(VNode **) it;
        cur->slot2();
    }
}
extern "C" u32 OSGetTick();
struct TickTimerA8020 {
    u32 start;
    void begin() { start = OSGetTick(); }
    u32 elapsed() { return OSGetTick() - start; }
};
extern "C" {
void *fn_802939F0(void);
void fn_80294060(void *, void *, void *);
void fn_802940D0(void *, void *);
void fn_802A8020(void *);
void fn_80351040(void *, u32 *, s32);
void fn_802A7D80();
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj {
    virtual void slot0();
    virtual void slot1(s32);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
};
static inline bool SoundVoiceValid(void *voice) {
void **ref=M2C_FIELD(voice,void***,0xC);
bool valid=false;
if(ref) { void *data=*ref; bool inner=false;
if(data && M2C_FIELD(data,u16*,0x38)==1) inner=true;
if(inner) valid=true; }
return valid;
}
struct SoundTypeNode { SoundTypeNode *parent; u32 unk4; };
struct SoundTyped { virtual SoundTypeNode *type(); };
extern "C" SoundTypeNode lbl_805701F8;
extern "C" u32 fn_803087A0(void);
static inline bool SoundTypeIs(SoundTypeNode *node, const SoundTypeNode *type) {
while(node) { if(node==type) return true; node=node->parent; }
return false;
}
static inline SoundTyped *SoundTypeCast(SoundTyped *obj, const SoundTypeNode *type) {
if(obj && SoundTypeIs(obj->type(),type)) return obj;
return 0;
}
extern "C" void fn_802AA3E0(void *, void *);
extern "C" M2C_UNK fn_802AB080(void *);
static inline SoundTyped *SoundTypeCast(const SoundTypeNode *type, SoundTyped *obj) {
if(obj && SoundTypeIs(obj->type(),type)) return obj;
return 0;
}
struct VDtorObj {
    virtual void destroy(s32);
};
extern "C" M2C_UNK fn_803519D0(s32);
extern "C" M2C_UNK fn_80351AB0(s32);
#pragma global_optimizer off
struct StreamLock {
 s32 mutex;
 StreamLock(s32 p):mutex(p) { fn_803519D0(p); }
 ~StreamLock();
};
inline StreamLock::~StreamLock() { if(this) fn_80351AB0(mutex); }
#pragma global_optimizer reset
struct VStream {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual u32 read(void *, s32);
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
    virtual void seek(s32, s32);
};
extern "C" M2C_UNK fn_802B1800(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" s32 OSDisableInterrupts(void);
extern "C" M2C_UNK OSRestoreInterrupts(s32);
extern "C" M2C_UNK fn_80299A20(void *);
extern "C" M2C_UNK fn_8029CEC0(void *, void *);
extern "C" M2C_UNK fn_802B1960(s32, s32);
extern "C" M2C_UNK fn_803519D0(s32);
extern "C" M2C_UNK fn_80351AB0(s32);
extern "C" s32 fn_80299C00(void *);
extern "C" M2C_UNK fn_802A8F50(void *, s32, s32, s32, s32);
extern "C" s32 fn_802A7B20();
extern "C" M2C_UNK fn_8029CD70(void *, void *, s32);
#pragma cplusplus reset

static inline s32 GetSoundManager(void) {
    M2C_UNK OSInitThreadQueue(void *);
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80350F10(void *, void *, s32);
    M2C_UNK fn_80351990(void *);
    void *fn_802A7BE0(void *, s32);
    extern u8 lbl_804A2160[];
    extern u8 lbl_804A2170[];
    extern s8 lbl_805701B8;
    u8 *self;
    void *list2;
    void *list1;

    if (lbl_805701B8 == 0) {
        self = lbl_804A2170;
        M2C_FIELD(self, s32 *, 0x350) = 0;
        M2C_FIELD(self, s32 *, 0x36C) = 0;
        M2C_FIELD(self, s32 *, 0x370) = 0;
        M2C_FIELD(self, s32 *, 0x378) = 0;
        list1 = self + 0x37C;
        M2C_FIELD(self, void **, 0x37C) = list1;
        M2C_FIELD(self, void **, 0x380) = list1;
        M2C_FIELD(self, s32 *, 0x384) = 0;
        list2 = self + 0x388;
        M2C_FIELD(self, void **, 0x388) = list2;
        M2C_FIELD(self, void **, 0x38C) = list2;
        M2C_FIELD(self, s8 *, 0x394) = 0;
        M2C_FIELD(self, s8 *, 0x395) = 0;
        fn_80350F10(self + 0x320, self + 0x340, 4);
        OSInitThreadQueue(self + 0x318);
        fn_80351990(self + 0x354);
        __register_global_object(self, fn_802A7BE0, lbl_804A2160);
        lbl_805701B8 = 1;
    }
    return (s32) lbl_804A2170;
}

s32 fn_802A7B20(void) {
    M2C_UNK OSInitThreadQueue(void *);
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80350F10(void *, void *, s32);
    M2C_UNK fn_80351990(void *);
    void *fn_802A7BE0(void *, s32);
    extern u8 lbl_804A2160[];
    extern u8 lbl_804A2170[];
    extern s8 lbl_805701B8;
    u8 *self;
    void *list2;
    void *list1;

    if (lbl_805701B8 == 0) {
        self = lbl_804A2170;
        M2C_FIELD(self, s32 *, 0x350) = 0;
        M2C_FIELD(self, s32 *, 0x36C) = 0;
        M2C_FIELD(self, s32 *, 0x370) = 0;
        M2C_FIELD(self, s32 *, 0x378) = 0;
        list1 = self + 0x37C;
        M2C_FIELD(self, void **, 0x37C) = list1;
        M2C_FIELD(self, void **, 0x380) = list1;
        M2C_FIELD(self, s32 *, 0x384) = 0;
        list2 = self + 0x388;
        M2C_FIELD(self, void **, 0x388) = list2;
        M2C_FIELD(self, void **, 0x38C) = list2;
        M2C_FIELD(self, s8 *, 0x394) = 0;
        M2C_FIELD(self, s8 *, 0x395) = 0;
        fn_80350F10(self + 0x320, self + 0x340, 4);
        OSInitThreadQueue(self + 0x318);
        fn_80351990(self + 0x354);
        __register_global_object(self, fn_802A7BE0, lbl_804A2160);
        lbl_805701B8 = 1;
    }
    return (s32) lbl_804A2170;
}

void *fn_802A7BE0(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if ((char *) arg0 + 0x384 != NULL) {
            fn_802B1800((char *) arg0 + 0x384, 0);
        }
        if ((char *) arg0 + 0x378 != NULL) {
            fn_802B1800((char *) arg0 + 0x378, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma opt_propagation off
s32 fn_802A7C50(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK OSInitThreadQueue(void *);
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80350F10(void *, void *, s32);
    M2C_UNK fn_80351990(void *);
    void *fn_802A7BE0(void *, s32);
    extern u8 lbl_804A2160[];
    extern u8 lbl_804A2170[];
    extern s8 lbl_805701B8;
    s32 fn_802A7E90(void *);
    s32 fn_80353A10(void *, void *, void *, s32, s32, s32, s32);
    void fn_803540A0(void *);
    s32 result;
    u8 *self;
    void *list1;
    void *list2;

    if (M2C_FIELD(arg0, u8 *, 0x394)) return 1;
    M2C_FIELD(arg0, u8 *, 0x394) = 1;
    M2C_FIELD(arg0, s32 *, 0x350) = arg2;
    if (lbl_805701B8 == 0) {
        self = lbl_804A2170;
        M2C_FIELD(self, s32 *, 0x350) = 0;
        M2C_FIELD(self, s32 *, 0x36C) = 0;
        M2C_FIELD(self, s32 *, 0x370) = 0;
        M2C_FIELD(self, s32 *, 0x378) = 0;
        list1 = self + 0x37C;
        M2C_FIELD(self, void **, 0x37C) = list1;
        M2C_FIELD(self, void **, 0x380) = list1;
        M2C_FIELD(self, s32 *, 0x384) = 0;
        list2 = self + 0x388;
        M2C_FIELD(self, void **, 0x388) = list2;
        M2C_FIELD(self, void **, 0x38C) = list2;
        M2C_FIELD(self, s8 *, 0x394) = 0;
        M2C_FIELD(self, s8 *, 0x395) = 0;
        fn_80350F10(self + 0x320, self + 0x340, 4);
        OSInitThreadQueue(self + 0x318);
        fn_80351990(self + 0x354);
        __register_global_object(self, fn_802A7BE0, lbl_804A2160);
        lbl_805701B8 = 1;
    }
    if ((result = fn_80353A10(arg0, fn_802A7E90, lbl_804A2170, arg2 + arg3, arg3, arg1, 0)) != 0) fn_803540A0(arg0);
    return result != 0;
}
#pragma pop
#pragma push
#pragma opt_propagation off
void fn_802A7D80(void) {
    M2C_UNK OSInitThreadQueue(void *);
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_80350F10(void *, void *, s32);
    void *fn_802A7BE0(void *, s32);
    M2C_UNK fn_80351990(void *);
    extern u8 lbl_804A2160[];
    extern u8 lbl_804A2170[];
    extern s8 lbl_805701B8;
    M2C_UNK fn_80350F70(void *, s32, s32);
    s32 fn_802AF4C0();
    void *node;
    register u8 *end;
    void *list1;
    void *list2;
    u8 *self;

    if (!lbl_805701B8) {
        self = lbl_804A2170;
        M2C_FIELD(self, s32 *, 0x350) = 0;
        M2C_FIELD(self, s32 *, 0x36C) = 0;
        M2C_FIELD(self, s32 *, 0x370) = 0;
        list1 = self + 0x37C;
        M2C_FIELD(self, s32 *, 0x378) = 0;
        M2C_FIELD(self, void **, 0x37C) = list1;
        M2C_FIELD(self, void **, 0x380) = list1;
        M2C_FIELD(self, s32 *, 0x384) = 0;
        list2 = self + 0x388;
        M2C_FIELD(self, void **, 0x388) = list2;
        M2C_FIELD(self, void **, 0x38C) = list2;
        M2C_FIELD(self, s8 *, 0x394) = 0;
        M2C_FIELD(self, s8 *, 0x395) = 0;
        fn_80350F10(self + 0x320, self + 0x340, 4);
        OSInitThreadQueue(self + 0x318);
        fn_80351990(self + 0x354);
        __register_global_object(self, fn_802A7BE0, lbl_804A2160);
        lbl_805701B8 = 1;
    }
    end=lbl_804A2170;
    if(!end[0x395]) fn_80350F70(end+0x320,1,0);
    end+=0x388;
    node=*(void**)end;
    while(node!=end) { void *current=node; node=*(void**)node; NotifyNode(current); }
    fn_802AF000();
    fn_802AF4C0();
}
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_802A7E90(void *arg0) {
    struct Self {
        u8 pad0[0x320];
        u8 queue[0x4C];
        u8 unk36C[0x1C];
        VNode *head;
    };
    VNode *var_r31;
    VNode *end;
    Self *self = (Self *) arg0;
    u32 sp8;
    VNode *temp_r3;

    fn_80294060(fn_802939F0(), self->unk36C, fn_802A7D80);
    for (;;) {
        fn_80351040(self->queue, &sp8, 1);
        if (sp8 == 1) {
            fn_802A8020(self);
        } else if (sp8 == 2) {
            break;
        }
    }
    var_r31 = self->head;
    end = (VNode *) &self->head;
    while (var_r31 != end) {
        temp_r3 = var_r31;
        var_r31 = *(VNode **) var_r31;
        temp_r3->destroy();
    }
    fn_802940D0(fn_802939F0(), self->unk36C);
    return 0;
}
#pragma cplusplus reset

void fn_802A7F50(s32 arg0, s32 arg1) {
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    s32 sp8;
    s32 temp_r31;

    temp_r31 = arg0 + 0x354;
    fn_803519D0(temp_r31);
    sp8 = arg0 + 0x388;
    fn_802B1930(arg0 + 0x384, &sp8, arg1);
    fn_80351AB0(temp_r31);
}

void fn_802A7FC0(s32 arg0, s32 arg1) {
    M2C_UNK fn_802B1960(s32, s32);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    s32 temp_r31;

    temp_r31 = arg0 + 0x354;
    fn_803519D0(temp_r31);
    fn_802B1960(arg0 + 0x384, arg1);
    fn_80351AB0(temp_r31);
}

#pragma cplusplus on
extern "C" u32 OSGetTick();
extern "C" void fn_802976A0();
extern "C" void fn_80297CC0();
extern "C" void fn_80293C80();
extern "C" void fn_8029A410();
extern "C" void fn_8029A5A0();
extern "C" void fn_802AFB40();
extern "C" void fn_802AF410();
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_802A8020(void *arg0)
{
  u32 start;
  VNode **head2;
  s32 lock;
  lock = ((s32) arg0) + 0x354;
  fn_803519D0(lock);
  VList_Call1((VNode **) (((u8 *) arg0) + 0x37C));
  start = OSGetTick();
  fn_802976A0();
  fn_80297CC0();
  fn_802939F0();
  fn_80293C80();
  head2 = (VNode **) (((u8 *) arg0) + 0x388);
  VList_Call1(head2);
  fn_8029A410();
  fn_8029A5A0();
  fn_802AFB40();
  fn_802AF000();
  fn_802AF410();
  *((u32 *) (((u8 *) arg0) + 0x390)) = OSGetTick() - start;
  VList_Call2((VNode **) (((u8 *) arg0) + 0x37C));
  fn_80351AB0(lock);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus reset

void fn_802A8120(void *arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *memset(void *, s32, u32);
    s32 level;

    if (arg3 != 0) {
        level = OSDisableInterrupts();
        M2C_FIELD(arg0, s32 *, 0) = arg1;
        M2C_FIELD(arg0, u32 *, 4) = arg2;
        M2C_FIELD(arg0, u32 *, 8) = arg2 / arg3;
        M2C_FIELD(arg0, u32 *, 0xC) = arg3;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        memset((u8 *) arg0 + 0x14, 0, 4);
        OSRestoreInterrupts(level);
    }
}

s32 OSRestoreInterrupts(s32);
#pragma push
#pragma opt_lifetimes off
s32 fn_802A81A0(BitPool *arg0) {
s32 offset; u8 bits; u8 *p; s32 level; s32 count; s32 i; u32 mask; s32 j;
level=OSDisableInterrupts();
if(arg0->used>=arg0->capacity){OSRestoreInterrupts(level);return 0;}
count=((arg0->capacity+7)&~7)/8;
for(i=0;i<count;i++){
bits=arg0->bits[i];
p=&arg0->bits[i];
if(bits!=0xFF){mask=1;for(j=0;j<8;j++){
if((bits&mask)==0){
*p|=mask; arg0->used++;
offset=arg0->elemSize*(j+i*8);
arg0=(BitPool *)(offset+arg0->base);
OSRestoreInterrupts(level);return (s32)arg0;
}mask=(u8)(mask<<1);
}}}
OSRestoreInterrupts(level);return 0;
}
#pragma pop

void fn_802A8290(void *arg0, s32 arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    u32 index;

    level = OSDisableInterrupts();
    index = (u32) (arg1 - M2C_FIELD(arg0, s32 *, 0)) / M2C_FIELD(arg0, u32 *, 8);
    ((u8 *) arg0 + (index >> 3))[0x14] &= ~(1 << (index & 7));
    M2C_FIELD(arg0, s32 *, 0x10)--;
    OSRestoreInterrupts(level);
}

void fn_802A8310(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma scheduling on
s32 fn_802A8320(const void *arg0, void *arg1) {
u8 *fn_802AFB70(u8, s32, void *);
u8 *q = (u8*)M2C_FIELD(arg0, void **, 4) + 8;
u8 *r = fn_802AFB70(q[0], M2C_FIELD(q,s32*,4), q);
s32 type;
switch (r[0]) {
case 2: type=3; break;
case 1: type=1; break;
case 0: type=2; break;
default: type=3; break;
}
M2C_FIELD(arg1,s32*,0)=type;
M2C_FIELD(arg1,u8*,4)=r[1]!=0;
M2C_FIELD(arg1,s32*,8)=r[2];
M2C_FIELD(arg1,s32*,12)=(r[3]<<16)+M2C_FIELD(r,u16*,4);
M2C_FIELD(arg1,u16*,16)=M2C_FIELD(r,u16*,6);
M2C_FIELD(arg1,s32*,20)=M2C_FIELD(r,s32*,8);
M2C_FIELD(arg1,s32*,24)=M2C_FIELD(r,s32*,12);
M2C_FIELD(arg1,s32*,28)=M2C_FIELD(r,s32*,16);
M2C_FIELD(arg1,s32*,32)=M2C_FIELD(r,s32*,20);
M2C_FIELD(arg1,s32*,36)=M2C_FIELD(r,s32*,24);
M2C_FIELD(arg1,s32*,40)=M2C_FIELD(r,s32*,28);
M2C_FIELD(arg1,s32*,44)=M2C_FIELD(r,s32*,32);
M2C_FIELD(arg1,s32*,48)=M2C_FIELD(r,s32*,36);
M2C_FIELD(arg1,s32*,52)=M2C_FIELD(r,s32*,40);
M2C_FIELD(arg1,s32*,56)=M2C_FIELD(r,s32*,44);
M2C_FIELD(arg1,s32*,60)=M2C_FIELD(r,s32*,48);
return 1;
}

#pragma cplusplus reset
#pragma opt_strength_reduction off
#pragma scheduling on
#pragma global_optimizer on
s32 fn_802A8430(const void *arg0,void *arg1,s32 arg2){
u8 *fn_802AFB70(u8,s32,void*);
u8 *base=M2C_FIELD(arg0,u8**,4);
u8 *p=fn_802AFB70(base[0x10],M2C_FIELD(base,s32*,0x14),base+8);
s32 count,i;
if(arg2>=p[0])return 0;
switch(p[1]){
case 0:
p+=arg2*8;
p=fn_802AFB70(p[4],M2C_FIELD(p,s32*,8),M2C_FIELD(arg0,u8**,4)+8);
if(!p)return 0;
M2C_FIELD(arg1,u8*,0)=127;M2C_FIELD(arg1,u8*,1)=64;
count=p[0];
M2C_FIELD(arg1,s32*,4)=count;
count=count>32?32:count;
for(i=0;i<count;i++){u8 *dst=(u8*)arg1+i;u8 *src=p+i;dst[8]=src[1];}
break;
case 1:
p+=arg2*8;
p=fn_802AFB70(p[4],M2C_FIELD(p,s32*,8),M2C_FIELD(arg0,u8**,4)+8);
if(!p)return 0;
M2C_FIELD(arg1,u8*,0)=p[0];M2C_FIELD(arg1,u8*,1)=p[1];
count=p[8];
M2C_FIELD(arg1,s32*,4)=count;
count=count>32?32:count;
for(i=0;i<count;i++){u8 *dst=(u8*)arg1+i;u8 *src=p+i;dst[8]=src[9];}
break;
}
return 1;
#pragma cplusplus on
}
extern "C" s32 fn_802A86F0(void *arg0, void *arg1, u32 arg2) {
#pragma opt_strength_reduction reset
#pragma scheduling reset
u8 buffer[0x60];
void *header;
void *stream;
u32 size;
u32 actual;
void *data;
stream=M2C_FIELD(arg0,void**,0);
((StreamReader*)stream)->seek(0,0);
header=(void*)(((u32)buffer+31)&~31);
stream=M2C_FIELD(arg0,void**,0);
if(((StreamReader*)stream)->read(header,0x40)!=0x40) return 0;
if(!StreamHeaderValid(header)) return 0;
if(M2C_FIELD(header,u32*,0x18)>arg2) return 0;
size=M2C_FIELD(header,u32*,0x10)+M2C_FIELD(header,u32*,0x14);
stream=M2C_FIELD(arg0,void**,0);
((StreamReader*)stream)->seek(0,0);
stream=M2C_FIELD(arg0,void**,0);
actual=((StreamReader*)stream)->read(arg1,size);
if(actual!=size) return 0;
if(StreamHeaderValid(arg1)){
M2C_FIELD(arg0,void**,4)=arg1;
data=(void*)(M2C_FIELD(arg1,u32*,0x10)+(u32)arg1);
M2C_FIELD(arg0,void**,8)=data;
data=(u8*)data+8;
fn_802AFB70(*(u8*)data,M2C_FIELD(data,s32*,4),data);
}
return 1;
}
#pragma cplusplus reset
s32 fn_802A88C0(void *arg0) {
    u8 *fn_802AFB70(u8, s32, void *);
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 8);
    return *fn_802AFB70(M2C_FIELD(temp_r4, u8 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x1C), (char *) temp_r4 + 8);
}

s32 fn_802A8910(void *arg0, void *arg1) {
    M2C_UNK fn_802A8320();
    s32 *p;

    p = (s32 *)arg0;
    if (p[1] == 0) {
        return 0;
    }
    fn_802A8320(p + 1);
    return 1;
}

s32 fn_802A8950(void *arg0,void *arg1,s32 arg2) {
    M2C_UNK fn_802A8430();
    s32 *p;

    p = (s32 *)arg0;
    if (p[1] == 0) {
        return 0;
    }
    fn_802A8430(p + 1,arg1,arg2);
    return 1;
}

#pragma cplusplus reset
#pragma push
#pragma opt_common_subs off
s32 fn_802A8990(const void *arg0, void *arg1, u16 *arg2, s32 arg3) {
    u8 *p;
    u8 *q;
    char *b;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    b = M2C_FIELD(arg0, char **, 8) + 8;
    if (*fn_802AFB70(*(u8 *)b, M2C_FIELD(b, s32 *, 4), b) == 2) {
        p = fn_802AFB70(M2C_FIELD(arg0, u8 **, 8)[0x18], M2C_FIELD(M2C_FIELD(arg0, char **, 8), s32 *, 0x1C), M2C_FIELD(arg0, char **, 8) + 8);
        if (arg3 < *p) {
            p += arg3 * 8;
            q = fn_802AFB70(p[4], M2C_FIELD(p, s32 *, 8), M2C_FIELD(arg0, char **, 8) + 8);
            q = fn_802AFB70(q[0], M2C_FIELD(q, s32 *, 4), M2C_FIELD(arg0, char **, 8) + 8);
            *(Blk32 *)arg1 = *(Blk32 *)q;
            M2C_FIELD(arg1, u16 *, 0x20) = M2C_FIELD(q, u16 *, 0x20);
            M2C_FIELD(arg1, u16 *, 0x22) = M2C_FIELD(q, u16 *, 0x22);
            M2C_FIELD(arg1, u16 *, 0x24) = M2C_FIELD(q, u16 *, 0x24);
            M2C_FIELD(arg1, u16 *, 0x26) = M2C_FIELD(q, u16 *, 0x26);
            arg2[0] = M2C_FIELD(q, u16 *, 0x28);
            arg2[1] = M2C_FIELD(q, u16 *, 0x2A);
            arg2[2] = M2C_FIELD(q, u16 *, 0x2C);
        }
    }
    return 1;
}
#pragma pop
#pragma cplusplus on
extern "C" s32 fn_802A8AE0(void *arg0, u16 *arg1, u16 *arg2, s32 arg3, s32 arg4) {
    u16 buf[16] __attribute__((aligned(32)));
    void *p;
    BOOL ok;
    s32 base;
    s32 i;

    p = M2C_FIELD(arg0, void **, 4);
    ok = p != NULL;
    if (!ok) {
        return 0;
    }
    base = ok ? M2C_FIELD(p, s32 *, 0x18) : 0;
    M2C_FIELD(arg0, VStream **, 0)->seek(base + arg3 * arg4 * 4 + 8, 0);
    if (M2C_FIELD(arg0, VStream **, 0)->read(buf, 0x20) != 0x20) {
        return 0;
    }
    for (i = 0; i < arg4; i++) {
        arg1[i] = buf[i * 2];
        arg2[i] = buf[i * 2 + 1];
    }
    return 1;
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *fn_802A8CA0(void *arg0) {
    typedef struct {
        u8 pad[0x178];
        void *head;
        void *tail;
        s32 count;
        u8 pool[0x680];
    } Self;
    M2C_UNK fn_80298840(void *);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8029CC20(void *, void *, s32, s32);
    M2C_UNK fn_80351990(void *);
    extern M2C_UNK fn_802AB4B0[];
    extern M2C_UNK fn_802A8DF0[];
    extern u8 lbl_80415E00[];
    extern u8 lbl_80415E60[];
    extern u8 lbl_804A6520[];
    extern u8 lbl_805701C0;
    Self *self;
    s32 zero;
    u8 *pool;
    u8 *vtbl;
    void *list;

    self = (Self *)arg0;
    fn_80298840(self);
    zero = 0;
    pool = self->pool;
    vtbl = lbl_80415E00;
    list = &self->head;
    M2C_FIELD(self, void **, 0) = vtbl;
    M2C_FIELD(self, s32 *, 0xB4) = zero;
    M2C_FIELD(self, s32 *, 0xB8) = zero;
    M2C_FIELD(self, void **, 0xBC) = vtbl + 0x24;
    M2C_FIELD(self, u8 *, 0x100) = zero;
    M2C_FIELD(self, u8 *, 0x101) = zero;
    M2C_FIELD(self, s32 *, 0x158) = zero;
    M2C_FIELD(self, s32 *, 0x15C) = zero;
    M2C_FIELD(self, u8 *, 0x160) = zero;
    M2C_FIELD(self, void **, 0x154) = lbl_80415E60;
    M2C_FIELD(self, s32 *, 0x164) = zero;
    M2C_FIELD(self, s32 *, 0x168) = zero;
    M2C_FIELD(self, s32 *, 0x170) = zero;
    M2C_FIELD(self, s32 *, 0x174) = zero;
    self->head = list;
    self->tail = list;
    self->count = zero;
    fn_80215630(pool, fn_802AB4B0, fn_802A8DF0, 0x34, 0x20);
    M2C_FIELD(self, s32 *, 0x808) = zero;
    if (lbl_805701C0 == 0) {
        fn_80351990(lbl_804A6520);
        lbl_805701C0 = 1;
    }
    fn_8029CC20(&self->count, self->pool, 0x680, 0x34);
    return arg0;
}
#pragma cplusplus reset

void *fn_802A8D90(void *arg0, s32 arg1) {
    M2C_UNK fn_802ABEA0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802ABEA0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_802A8DF0(void *arg0, s32 arg1) {
    M2C_UNK fn_802ABEA0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802ABEA0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
extern "C" M2C_UNK fn_802ABEA0(void *, s32);
extern "C" M2C_UNK fn_802A8E50(void *arg0, s32 arg1) {
    extern u8 lbl_80415E00[];
    s32 zero;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80415E00;
        M2C_FIELD(arg0, void **, 0xBC) = lbl_80415E00 + 0x24;
        ((VObj *) arg0)->slot2();
        fn_803519D0(fn_802A7B20() + 0x354);
        if (M2C_FIELD(arg0, u8 *, 0x100) == 0) {
            fn_80351AB0(fn_802A7B20() + 0x354);
        } else {
            zero = 0;
            M2C_FIELD(arg0, s32 *, 0x804) = zero;
            fn_8029CD70((u8 *) arg0 + 0x180, (u8 *) arg0 + 0x184, 0x680);
            M2C_FIELD(arg0, u8 *, 0x100) = zero;
            fn_80351AB0(fn_802A7B20() + 0x354);
        }
        fn_80215728((u8 *) arg0 + 0x184, (void *) fn_802A8DF0, 0x34, 0x20);
        if ((u8 *) arg0 + 0x174 != NULL) {
            fn_802B1800((u8 *) arg0 + 0x174, 0);
        }
        if ((u8 *) arg0 + 0x154 != NULL) {
            fn_802ABEA0((u8 *) arg0 + 0x154, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
typedef void Ret802A9880;
extern "C" Ret802A9880 fn_802A9880(void *);
#pragma dont_inline on
#pragma global_optimizer off
extern "C" s32 fn_802A8F50(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4){
 s32 bank=arg1; s32 level; s32 clear; s32 zero; s32 j; u8 *base; s32 i,voice,success; u8 *p,*q; s32 n;
 fn_803519D0(fn_802A7B20()+0x354);
 if(M2C_FIELD(arg0,u8*,0x100)){
 ((VObj*)arg0)->slot2();
 fn_803519D0(fn_802A7B20()+0x354);
 if(!M2C_FIELD(arg0,u8*,0x100))fn_80351AB0(fn_802A7B20()+0x354);
 else{
 zero=0;M2C_FIELD(arg0,s32*,0x804)=zero;
 fn_8029CD70((u8*)arg0+0x180,(u8*)arg0+0x184,0x680);
 M2C_FIELD(arg0,u8*,0x100)=zero;
 fn_80351AB0(fn_802A7B20()+0x354);
 }
 }
 fn_802A9880(arg0);
 M2C_FIELD(arg0,s32*,0x810)=arg2>16?16:arg2;
 q=(u8*)arg0;n=0;
 while(arg3){
 if(arg3&1){if(n>=8)break;M2C_FIELD(q,u8*,0xB58)=1;}
 arg3=(u32)arg3>>1;q+=0x38;n++;
 }
 n=n>8?8:n;M2C_FIELD(arg0,s32*,0x80C)=n;
 if(n==0){fn_80351AB0(fn_802A7B20()+0x354);return 2;}
 M2C_FIELD(arg0,s32*,0x814)=arg4;M2C_FIELD(arg0,s32*,0x804)=bank;
 level=OSDisableInterrupts();
 if(M2C_FIELD(arg0,s32*,0x810)>0){
 base=(u8*)arg0;i=0;
 while(i<M2C_FIELD(arg0,s32*,0x810)){
 voice=fn_802A81A0(M2C_FIELD(arg0,BitPool**,0x804));
 if(voice==0){
 p=(u8*)arg0;j=0;clear=0;
 for(;j<i;j++){
 fn_802A8290(M2C_FIELD(arg0,void**,0x804),M2C_FIELD(p,s32*,0x818));
 M2C_FIELD(p,s32*,0x818)=clear;p+=0x34;
 }
 success=0;goto done;
 }
 M2C_FIELD(base,s32*,0x818)=voice;base+=0x34;i++;
 }
 success=1;
 done:
 if(!success){OSRestoreInterrupts(level);fn_80351AB0(fn_802A7B20()+0x354);return 1;}
 M2C_FIELD(arg0,u8*,0x10F)=1;
 }
 OSRestoreInterrupts(level);M2C_FIELD(arg0,u8*,0x100)=1;
 fn_80351AB0(fn_802A7B20()+0x354);return 0;
}
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_802A9170(s32 arg0) {
    ((VObj *) arg0)->slot2();
    fn_803519D0(fn_802A7B20() + 0x354);
    if (M2C_FIELD(arg0, u8 *, 0x100) == 0) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    fn_8029CD70((u8 *) arg0 + 0x180, (u8 *) arg0 + 0x184, 0x680);
    M2C_FIELD(arg0, u8 *, 0x100) = 0;
    fn_80351AB0(fn_802A7B20() + 0x354);
}

#pragma dont_inline on
extern "C" s32 fn_802ABEE0(void);
extern "C" M2C_UNK fn_802AC070(s32, s32, s32);
extern "C" void fn_802A7FC0(s32, s32);
extern "C" void fn_802A8290(void *, s32);
extern "C" M2C_UNK fn_802AC3E0(s32, s32);
extern "C" M2C_UNK fn_802AD4A0(s32);
extern "C" M2C_UNK fn_802AD1B0(s32);
#pragma opt_lifetimes reset
#pragma push
#pragma scheduling 604
#pragma opt_propagation off
extern "C" s32 fn_802A9200(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4){
u8 *q; s32 c,b,a,p; s32 va,vc,vb;
va=arg1; vc=arg3; vb=arg2;
fn_803519D0(fn_802A7B20()+0x354);
M2C_FIELD(arg0,s32 *,0x808)=va;
M2C_FIELD(arg0,s32 *,0x14C)=vb;
M2C_FIELD(arg0,s32 *,0x150)=vc;
M2C_FIELD(arg0,u8 *,0x104)=0;
M2C_FIELD(arg0,u8 *,0x105)=0;
M2C_FIELD(arg0,u8 *,0x106)=0;
M2C_FIELD(arg0,u8 *,0x101)=1;
p=arg0;if(arg0!=0)p=arg0+0xB4;
fn_802A7F50(fn_802A7B20(),p);
q=(u8 *)arg0+0x154;
a=M2C_FIELD(arg0,s32 *,0x808);
b=M2C_FIELD(arg0,s32 *,0x14C);
c=M2C_FIELD(arg0,s32 *,0x150);
M2C_FIELD(q,s32 *,0x10)=arg0;
M2C_FIELD(q,s32 *,0x14)=a;
M2C_FIELD(q,s32 *,0x18)=b;
M2C_FIELD(q,s32 *,0x1C)=c;
fn_802AC070(fn_802ABEE0(),(s32)q,1);
fn_80351AB0(fn_802A7B20()+0x354);return 1;
}
#pragma pop

#pragma opt_lifetimes off
extern "C" s32 fn_802A92E0(void *arg0) {
s32 fn_802AA130(u8 *,s32);
s32 fn_802AB140(void *,s32 *,u32 *,s32 *);
void fn_802AAC00(void *,s32);
M2C_UNK fn_802AB080(void *);
void fn_802AD280(s32,void *,u32);
void fn_802ADD10(void *,s32);
void fn_802AD480(s32);
u8 params[0x80];
s32 index;
u32 start;
s32 advance;
u8 *q,*src;
s32 j,level;
u32 samples,length;
u8 *p;
s32 i;
fn_803519D0(fn_802A7B20()+0x354);
if(!M2C_FIELD(arg0,u8*,0x103)) {
 fn_80351AB0(fn_802A7B20()+0x354); return 0;
}
if(!M2C_FIELD(arg0,u8*,0x102)) {
   if(!fn_802AA130((u8*)arg0,M2C_FIELD(arg0,s32*,0x814))) {
   for(p=(u8*)arg0,i=0;i<M2C_FIELD(arg0,s32*,0x810);p+=0x34,i++) {
    if(M2C_FIELD(p,s32*,0x818)) {
     fn_802A8290(M2C_FIELD(arg0,void**,0x804),M2C_FIELD(p,s32*,0x818));
     M2C_FIELD(p,void**,0x818)=0;
    }
   }
   fn_80351AB0(fn_802A7B20()+0x354); return 0;
  }
 index=0; start=0; advance=0;
 if(!fn_802AB140(arg0,&index,&start,&advance)) {
  fn_80351AB0(fn_802A7B20()+0x354); return 0;
 }
 length=0;
 samples=M2C_FIELD(arg0,u32*,0x11C)*M2C_FIELD(arg0,u32*,0x134);
 M2C_FIELD(arg0,s32*,0x110)+=advance;
 switch(M2C_FIELD(arg0,s32*,0xC0)) {
 case 3: length=(samples>>3)*14; if(samples&7)length+=((samples&7)-1)*2;break;
 case 2: length=samples;break;
 case 1: length=samples>>1;break;
 }
 {
 for(p=(u8*)arg0+0xB58,i=0;i<M2C_FIELD(arg0,s32*,0x80C);p+=0x38,i++) {
 if(*p) {
 M2C_FIELD(params,s32*,0)=M2C_FIELD(arg0,s32*,0xC0);
 params[4]=1;
 M2C_FIELD(params,s32*,8)=M2C_FIELD(p,s32*,0xC);
 M2C_FIELD(params,s32*,12)=M2C_FIELD(arg0,s32*,0xCC);
 M2C_FIELD(params,s32*,16)=0;
 M2C_FIELD(params,u32*,20)=length;
 for(q=params+24,j=0;j<M2C_FIELD(p,s32*,0xC);q+=0x34,j++) {
 if(j>=2)src=0;
 else if((s32)p[0x10+j]>=16)src=0;
 else { s32 channel=(s32)arg0+p[0x10+j]*0x34; src=(u8*)(channel+0x818); }
 if(src) {
 M2C_FIELD(q,u32*,0)=M2C_FIELD(src,u32*,0);
M2C_FIELD(q,StreamPair92E0*,4)=M2C_FIELD(src,StreamPair92E0*,4);
M2C_FIELD(q,StreamPair92E0*,12)=M2C_FIELD(src,StreamPair92E0*,12);
M2C_FIELD(q,StreamPair92E0*,20)=M2C_FIELD(src,StreamPair92E0*,20);
M2C_FIELD(q,StreamPair92E0*,28)=M2C_FIELD(src,StreamPair92E0*,28);
M2C_FIELD(q,u16*,36)=M2C_FIELD(src,u16*,36);
M2C_FIELD(q,u16*,38)=M2C_FIELD(src,u16*,38);
M2C_FIELD(q,u16*,40)=M2C_FIELD(src,u16*,40);
M2C_FIELD(q,u16*,42)=M2C_FIELD(src,u16*,42);
M2C_FIELD(q,u16*,44)=M2C_FIELD(src,u16*,44);
M2C_FIELD(q,u16*,46)=M2C_FIELD(src,u16*,46);
M2C_FIELD(q,u16*,48)=M2C_FIELD(src,u16*,48);
 M2C_FIELD(q,u16*,0x26)=*M2C_FIELD(src,u8**,0);
 }
 }
 level=OSDisableInterrupts();
 if(M2C_FIELD(p,s32*,4)) {
 fn_802AD280(M2C_FIELD(p,s32*,4),params,start);
 fn_802ADD10(M2C_FIELD(p,void**,4),1);
 fn_802AD480(M2C_FIELD(p,s32*,4));
 }
 OSRestoreInterrupts(level);
 }
 }
 }
 if((u32)index==M2C_FIELD(arg0,u32*,0xE0)-2)fn_802AAC00(arg0,1);
 else if((u32)index==M2C_FIELD(arg0,u32*,0xE0)-1)fn_802AAC00(arg0,0);
 fn_802AB080(arg0);
 M2C_FIELD(arg0,u8*,0x102)=1;
}
fn_80351AB0(fn_802A7B20()+0x354);
return 1;
}
#pragma opt_lifetimes reset
#pragma push
extern "C" void fn_802A9640(void *arg0) {
    u8 *p;
    struct { u8 *ptr; } node;
    struct { u8 *ptr; s32 count; } iter;
    s32 i;
    struct { s32 value; } state;
    s32 mgr;
    void *obj;
    s32 zero;

    fn_803519D0(fn_802A7B20() + 0x354);
    p = (u8 *) arg0;
    i = 0;
    do {
        if (M2C_FIELD(p, u8 *, 0xB58) != 0 && M2C_FIELD(p, s32 *, 0xB5C) != 0) {
            fn_802AD4A0(M2C_FIELD(p, s32 *, 0xB5C));
        }
        i++;
        p += 0x38;
    } while (i < 8);
    if (M2C_FIELD(arg0, u8 *, 0x101) != 0) {
        i = (s32) arg0;
        if (arg0 != NULL) {
            i = (s32) arg0 + 0xB4;
        }
        fn_802A7FC0(fn_802A7B20(), i);
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
    fn_802AC3E0(fn_802ABEE0(), (s32) ((u8 *) arg0 + 0x154));
    state.value = OSDisableInterrupts();
    if (M2C_FIELD(arg0, s32 *, 0x174) != 0) {
        while (M2C_FIELD(arg0, s32 *, 0x174) != 0) {
            node.ptr = M2C_FIELD(arg0, u8 **, 0x17C);
            mgr = fn_802ABEE0();
            fn_802AC3E0(mgr, (s32) (node.ptr - 0x2C));
        }
    }
    OSRestoreInterrupts(state.value);
    zero = 0;
    iter.ptr = (u8 *) arg0;
    for (iter.count = 0; iter.count < M2C_FIELD(arg0, s32 *, 0x810); iter.count++) {
        if (M2C_FIELD(iter.ptr, s32 *, 0x818) != 0) {
            fn_802A8290(M2C_FIELD(arg0, void **, 0x804), M2C_FIELD(iter.ptr, s32 *, 0x818));
            M2C_FIELD(iter.ptr, s32 *, 0x818) = zero;
        }
        iter.ptr += 0x34;
    }
    state.value = OSDisableInterrupts();
    iter.ptr = (u8 *) arg0 + 0xB58;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x80C); i++) {
        if (M2C_FIELD(iter.ptr, u8 *, 0) != 0 && M2C_FIELD(iter.ptr, s32 *, 4) != 0) {
            fn_802AD1B0(M2C_FIELD(iter.ptr, s32 *, 4));
            M2C_FIELD(iter.ptr, s32 *, 4) = 0;
        }
        iter.ptr += 0x38;
    }
    OSRestoreInterrupts(state.value);
    fn_803519D0(fn_802A7B20() + 0x354);
    obj = M2C_FIELD(arg0, void **, 0x808);
    if (obj != NULL) {
        ((VObj *) obj)->slot2();
        M2C_FIELD(arg0, void **, 0x808) = NULL;
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
    M2C_FIELD(arg0, u8 *, 0x102) = 0;
    M2C_FIELD(arg0, u8 *, 0x103) = 0;
    M2C_FIELD(arg0, u8 *, 0x101) = 0;
}
#pragma pop

#pragma dont_inline reset
#pragma cplusplus reset

void fn_802A9810(void *arg0, s32 arg1) {
    M2C_UNK fn_802AB080(void *);
    fn_803519D0(fn_802A7B20() + 0x354);
    M2C_FIELD(arg0, u8 *, 0x107) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x109) = 1;
    }
    fn_802AB080(arg0);
    fn_80351AB0(fn_802A7B20() + 0x354);
}

#pragma push
#pragma global_optimizer off
Ret802A9880 fn_802A9880(void *arg0) {
 M2C_UNK fn_80298900();
 extern const f32 lbl_80575148;
 extern const f32 lbl_80575160;
 s32 zero;
 fn_80298900();
 zero=0;
 M2C_FIELD(arg0,s32*,0x814)=1;
M2C_FIELD(arg0,f32*,2952)=lbl_80575160;
M2C_FIELD(arg0,f32*,2956)=lbl_80575148;
M2C_FIELD(arg0,f32*,3008)=lbl_80575160;
M2C_FIELD(arg0,f32*,3012)=lbl_80575148;
M2C_FIELD(arg0,f32*,3064)=lbl_80575160;
M2C_FIELD(arg0,f32*,3068)=lbl_80575148;
M2C_FIELD(arg0,f32*,3120)=lbl_80575160;
M2C_FIELD(arg0,f32*,3124)=lbl_80575148;
M2C_FIELD(arg0,f32*,3176)=lbl_80575160;
M2C_FIELD(arg0,f32*,3180)=lbl_80575148;
M2C_FIELD(arg0,f32*,3232)=lbl_80575160;
M2C_FIELD(arg0,f32*,3236)=lbl_80575148;
M2C_FIELD(arg0,f32*,3288)=lbl_80575160;
M2C_FIELD(arg0,f32*,3292)=lbl_80575148;
M2C_FIELD(arg0,f32*,3344)=lbl_80575160;
M2C_FIELD(arg0,f32*,3348)=lbl_80575148;
M2C_FIELD(arg0,u8*,258)=zero;
M2C_FIELD(arg0,u8*,259)=zero;
M2C_FIELD(arg0,u8*,270)=zero;
M2C_FIELD(arg0,u8*,263)=zero;
M2C_FIELD(arg0,u8*,264)=zero;
M2C_FIELD(arg0,u8*,265)=zero;
M2C_FIELD(arg0,u8*,266)=zero;
M2C_FIELD(arg0,u8*,269)=zero;
M2C_FIELD(arg0,u8*,267)=zero;
M2C_FIELD(arg0,u8*,268)=zero;
M2C_FIELD(arg0,u8*,271)=zero;
M2C_FIELD(arg0,s32*,272)=zero;
M2C_FIELD(arg0,s32*,328)=zero;
M2C_FIELD(arg0,u8*,2904)=zero;
M2C_FIELD(arg0,s32*,2908)=zero;
M2C_FIELD(arg0,u8*,2960)=zero;
M2C_FIELD(arg0,s32*,2964)=zero;
M2C_FIELD(arg0,u8*,3016)=zero;
M2C_FIELD(arg0,s32*,3020)=zero;
M2C_FIELD(arg0,u8*,3072)=zero;
M2C_FIELD(arg0,s32*,3076)=zero;
M2C_FIELD(arg0,u8*,3128)=zero;
M2C_FIELD(arg0,s32*,3132)=zero;
M2C_FIELD(arg0,u8*,3184)=zero;
M2C_FIELD(arg0,s32*,3188)=zero;
M2C_FIELD(arg0,u8*,3240)=zero;
M2C_FIELD(arg0,s32*,3244)=zero;
M2C_FIELD(arg0,u8*,3296)=zero;
M2C_FIELD(arg0,s32*,3300)=zero;
M2C_FIELD(arg0,s32*,2072)=zero;
M2C_FIELD(arg0,s32*,2124)=zero;
M2C_FIELD(arg0,s32*,2176)=zero;
M2C_FIELD(arg0,s32*,2228)=zero;
M2C_FIELD(arg0,s32*,2280)=zero;
M2C_FIELD(arg0,s32*,2332)=zero;
M2C_FIELD(arg0,s32*,2384)=zero;
M2C_FIELD(arg0,s32*,2436)=zero;
M2C_FIELD(arg0,s32*,2488)=zero;
M2C_FIELD(arg0,s32*,2540)=zero;
M2C_FIELD(arg0,s32*,2592)=zero;
M2C_FIELD(arg0,s32*,2644)=zero;
M2C_FIELD(arg0,s32*,2696)=zero;
M2C_FIELD(arg0,s32*,2748)=zero;
M2C_FIELD(arg0,s32*,2800)=zero;
M2C_FIELD(arg0,s32*,2852)=zero;
}
#pragma pop
#pragma push
#pragma dont_inline on
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
s32 fn_802A99C0(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_803519D0(s32);
M2C_UNK fn_80351AB0(s32);
s32 fn_802A9F30(void *);
void fn_802AAD60(void *,s32);
void fn_802AAE50(void *);
u16 a[16],b[16];
s32 reader[3];
s32 lock;
s32 off;
s32 *guard;
s32 t;
lock=(s32)lbl_804A6520;
guard=&lock;
fn_803519D0(lock);
reader[0]=arg1;
fn_802A8310(reader+1);
if(!fn_802A86F0(reader,lbl_804A2520,0x4000)) { if(guard != 0) fn_80351AB0(lock); return 0; }
if(!fn_802A8910(reader,(u8*)((volatile u8*)arg0+0xC0))) { if(guard != 0) fn_80351AB0(lock); return 0; }
if(M2C_FIELD(arg0,s32 *,0x810)==0) {
s32 n=fn_802A88C0(reader);
if(n>16)n=16;
M2C_FIELD(arg0,s32 *,0x810)=n;
}
for(arg1=0,off=0;arg1<M2C_FIELD(arg0,s32 *,0x80C);arg1++,off+=0x38) {
if(!fn_802A8950(reader,(void*)((s32)arg0+off+0xB60),arg1)) { if(&lock != 0) fn_80351AB0(lock); return 0; }
}
if((u32)__cntlzw(M2C_FIELD(arg0,s32 *,0xC0)-3)>>5) {
for(arg1=0,off=0;arg1<M2C_FIELD(arg0,s32 *,0x810);arg1++,off+=0x34) {
if(!fn_802A8990(reader,(void*)((s32)arg0+off+0x81C),(u16*)((s32)arg0+off+0x844),arg1)) { if(&lock != 0) fn_80351AB0(lock); return 0; }
}
if(arg3) {
if(arg2==0) t=arg3;
else if(arg2==1) t=(arg3*M2C_FIELD(arg0,s32 *,0xCC))/1000;
if(!fn_802A8AE0(reader,a,b,t/M2C_FIELD(arg0,s32 *,0xE8),M2C_FIELD(arg0,s32 *,0xC8))) { if(&lock != 0) fn_80351AB0(lock); return 0; }
for(arg1=0,off=0;arg1<M2C_FIELD(arg0,s32 *,0xC8);arg1++,off+=0x34) {
M2C_FIELD((u8*)arg0+off,u16 *,0x840)=a[arg1];
M2C_FIELD((u8*)arg0+off,u16 *,0x842)=b[arg1];
}
}
}
if(!fn_802A9F30(arg0)) { if(&lock != 0) fn_80351AB0(lock); return 0; }
M2C_FIELD(arg0,s32 *,0x114)=0;
for(arg1=0;arg1<M2C_FIELD(arg0,s32 *,0x124);arg1++) {
fn_802AAE50(arg0);
M2C_FIELD(arg0,s32 *,0x114)++;
if(M2C_FIELD(arg0,u8 *,0x10E))break;
}
if(M2C_FIELD(arg0,u32 *,0xE0)<=2 && !M2C_FIELD(arg0,u8 *,0xC4)) fn_802AAD60(arg0,M2C_FIELD(arg0,u32 *,0xE0)-1);
if(&lock != 0) fn_80351AB0(lock);
return 1;
}
#pragma pop

#pragma dont_inline on
#pragma opt_common_subs off
s32 fn_802A9F30(void *arg0) {
    s32 fn_802AB140(void *arg0, s32 *arg1, u32 *arg2, s32 *arg3);
    u32 zero;
    s32 sp10;
    u32 level;
    s32 j;
    u32 spC;
    s32 id;
    s32 end;
    char *base;
    s32 sp8;
    s32 i;
    s32 elem;
    char *p;
    s32 voice;
    s32 success;
    s32 start;
    u32 numerator;
    u32 divisor;
    s32 size;

    elem = M2C_FIELD(M2C_FIELD(arg0, BitPool **, 0x804), s32 *, 8);
    sp10 = 0;
    spC = 0;
    sp8 = 0;
    if (fn_802AB140(arg0, &sp10, &spC, &sp8) == 0) {
        return 0;
    }
    size=M2C_FIELD(arg0,s32 *,0xE4);
    numerator=M2C_FIELD(arg0,u32 *,0xD4);
    divisor=M2C_FIELD(arg0,u32 *,0xE8);
    M2C_FIELD(arg0, s32 *, 0x11C) = size;
    end=M2C_FIELD(arg0,s32 *,0xE0)-1;
    M2C_FIELD(arg0, s32 *, 0x144) = end;
    M2C_FIELD(arg0, s32 *, 0x140) = numerator/divisor;
    if (size > 0x2000) {
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 0x120) = (u32) elem / (u32)size;
    if (M2C_FIELD(arg0, s32 *, 0x120) < 4) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x120) > 0x20) {
        M2C_FIELD(arg0, s32 *, 0x120) = 0x20;
    }
    id = M2C_FIELD(arg0, s32 *, 0x120) - 1;
    M2C_FIELD(arg0, s32 *, 0x124) = id;
    M2C_FIELD(arg0, s32 *, 0x118) = id;
    M2C_FIELD(arg0, s32 *, 0x13C) = sp10;
    start=sp10;
    M2C_FIELD(arg0, s32 *, 0x130) = start;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x10A) != 0) {
        M2C_FIELD(arg0, s32 *, 0x128) = M2C_FIELD(arg0, s32 *, 0xE0);
    } else {
        s32 next = id + 1;
        end=M2C_FIELD(arg0,s32 *,0x144);
        if ((next - (end - start + 1)) % (end - M2C_FIELD(arg0, s32 *, 0x140) + 1) == 0) {
            id = next;
        }
        M2C_FIELD(arg0, s32 *, 0x128) = id;
    }
    M2C_FIELD(arg0, s32 *, 0x134) = M2C_FIELD(arg0, s32 *, 0x128);
    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, u8 *, 0x10F) == 0) {
        base = arg0;
        i = 0;
        while (i < M2C_FIELD(arg0, s32 *, 0x810)) {
            voice = fn_802A81A0(M2C_FIELD(arg0, BitPool **, 0x804));
            if (voice == 0) {
                zero=0;
                p = arg0;
                for (j = 0; j < i; j++) {
                    fn_802A8290(M2C_FIELD(arg0, BitPool **, 0x804), M2C_FIELD(p, s32 *, 0x818));
                    M2C_FIELD(p, s32 *, 0x818) = zero;
                    p += 0x34;
                }
                success = 0;
                goto done;
            }
            M2C_FIELD(base, s32 *, 0x818) = voice;
            base += 0x34;
            ++i;
        }
        success = 1;
    done:
        if (success == 0) {
            OSRestoreInterrupts(level);
            return 0;
        }
        M2C_FIELD(arg0, u8 *, 0x10F) = 1;
    }
    OSRestoreInterrupts(level);
    return 1;
#pragma dont_inline reset
}
#pragma opt_common_subs reset
#pragma opt_lifetimes off
s32 fn_802AA130(u8 *arg0, s32 arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802AD1B0(s32);
    s32 fn_802AF000();
    void *fn_802AF1B0(s32, s32, s32, s32, void *, void *);
    void fn_802AB250(s32, u32, void *);
    struct Level { s32 value; } level;
    s32 saved;
    u8 *entry;
    u8 *start;
    s32 i;
    s32 j;
    void *voice;

    saved = OSDisableInterrupts();
    start = arg0 + 0xB58;
    entry = start;
    level = *(struct Level *)&saved;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x80C); i++) {
        if (entry[0] != 0) {
            voice = fn_802AF1B0(fn_802AF000(), M2C_FIELD(entry, s32 *, 0xC), arg1, 0xFF, fn_802AB250, entry);
            if (voice == NULL) {
                for (j = 0; j < i; j++) {
                    if (M2C_FIELD(start, s32 *, 4) != 0) {
                        fn_802AD1B0(M2C_FIELD(start, s32 *, 4));
                        M2C_FIELD(start, s32 *, 4) = 0;
                    }
                    start += 0x38;
                }
                OSRestoreInterrupts(level.value);
                return 0;
            }
            M2C_FIELD(entry, void **, 4) = voice;
            M2C_FIELD(voice, u8 *, 0xA1) = 1;
        }
        entry += 0x38;
    }
    OSRestoreInterrupts(level.value);
    return 1;
}
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void fn_802AA220(void *arg0) {
s32 i; u8 *entry; bool active;
if(!M2C_FIELD(arg0,u8*,0x101)) return;
if(M2C_FIELD(arg0,u8*,0x104) && !M2C_FIELD(arg0,u8*,0x105)) {
((VObj*)arg0)->slot2(); return;
}
if(M2C_FIELD(arg0,u8*,0x102)) {
entry=(u8*)arg0+0xB58;
for(i=M2C_FIELD(arg0,s32*,0x80C);i>0;i--,entry+=0x38) {
if(M2C_FIELD(entry,u8*,0) && !M2C_FIELD(entry,s32*,4)) {
((VObj*)arg0)->slot2(); return;
}
}
}
if(M2C_FIELD(arg0,u8*,0x109) && !M2C_FIELD(arg0,s32*,0x174)) {
const SoundTypeNode *wanted;
SoundTyped *obj;
obj=M2C_FIELD(arg0,SoundTyped**,0x808);
wanted=&lbl_805701F8;
obj=SoundTypeCast(obj,wanted);
if(obj==0) active=false;
else active=fn_803087A0()>1U;
if(!active) {
M2C_FIELD(arg0,u8*,0x109)=0;
fn_802AB080(arg0);
}
}
if(M2C_FIELD(arg0,u8*,0x106)) M2C_FIELD(arg0,u8*,0x106)=0;
u8 *current=(u8*)arg0+0xB58;
s32 index;
for(index=0;index<M2C_FIELD(arg0,s32*,0x80C);current+=0x38,index++) fn_802AA3E0(arg0,current);
#pragma cplusplus reset
}

s32 OSDisableInterrupts();                          /* extern */
s32 OSRestoreInterrupts(s32);                         /* extern */
f32 fn_80298920(void *, s32);                       /* extern */
f32 fn_80298960(void *, s32);                       /* extern */
void fn_802AD5B0(s32, f32);                            /* extern */
void fn_802AD660(s32, f32);                            /* extern */
void fn_802AD6C0(s32, f32);                            /* extern */
void fn_802AD6E0(s32, f32);                            /* extern */
void fn_802AD700(s32, f32);                            /* extern */
void fn_802AD720(s32, u8, f32);                        /* extern */
void fn_802AD790(s32, u8);                             /* extern */
void fn_802AD7D0(s32, s32);                            /* extern */
void fn_802AD7F0(s32, f32);                            /* extern */
void fn_802AD820(s32, f32);                            /* extern */
void fn_802AD860(s32, s32, f32);                       /* extern */
void fn_802AD8A0(s32, s32, f32);                       /* extern */
void fn_802AD8E0(s32, s32, void *);                    /* extern */
#pragma opt_lifetimes off
void fn_802AA3E0(void *arg0, void *arg1) {
extern const f32 lbl_80575148, lbl_80575160, lbl_80575164, lbl_80575168;
extern s32 OSDisableInterrupts(void);
extern M2C_UNK OSRestoreInterrupts(s32);
extern f32 fn_80298920(void *, s32);
extern f32 fn_80298960(void *, s32);
extern void fn_802AD5B0(s32, f32);
extern void fn_802AD660(s32, f32);
extern void fn_802AD6C0(s32, f32);
extern void fn_802AD6E0(s32, f32);
extern void fn_802AD700(s32, f32);
extern void fn_802AD720(s32, u8, f32);
extern void fn_802AD790(s32, u8);
extern void fn_802AD7D0(s32, s32);
extern void fn_802AD7F0(s32, f32);
extern void fn_802AD820(s32, f32);
extern void fn_802AD860(s32, s32, f32);
extern void fn_802AD8A0(s32, s32, f32);
extern void fn_802AD8E0(s32, s32, void *);
f32 sends[3], levels[4];
f32 volume, pitch, pan, surround, scale, value, extra;
f32 ratio;
s32 irq;
f32 *p;
u8 mode, flag;
s32 voice, i;
s32 j;
f32 *q;
u8 *entry;
u8 panByte;
if (M2C_FIELD(arg1,u8*,0)==0) return;
ratio=(f32)M2C_FIELD(arg1,u8*,8)/lbl_80575164;
volume=lbl_80575160;
volume*=M2C_FIELD(arg0,f32*,4);
volume*=ratio;
volume*=M2C_FIELD(arg1,f32*,0x30);
pitch=lbl_80575160;
pitch*=M2C_FIELD(arg0,f32*,8);
pan=lbl_80575148;
pan+=M2C_FIELD(arg0,f32*,12);
panByte=M2C_FIELD(arg1,u8*,9);
if (panByte<=1U) pan+=(f32)(panByte-63)/lbl_80575168;
else pan+=(f32)(panByte-64)/lbl_80575168;
pan+=M2C_FIELD(arg1,f32*,0x34);
surround=lbl_80575148;
scale=lbl_80575160;
surround+=M2C_FIELD(arg0,f32*,0x10);
scale+=M2C_FIELD(arg0,f32*,0x14);
value=M2C_FIELD(arg0,f32*,0x18);
extra=lbl_80575148;
extra+=M2C_FIELD(arg0,f32*,0x28);
flag=M2C_FIELD(arg0,u8*,0x1d);
mode=M2C_FIELD(arg0,u8*,0x1c);
for(p=sends,i=0;i<3;i++,p++){*p=lbl_80575148;*p+=fn_80298920(arg0,i);}
for(p=levels,i=0;i<4;i++,p++) *p=fn_80298960(arg0,i);
irq=OSDisableInterrupts();
voice=M2C_FIELD(arg1,s32*,4);
if(voice){
fn_802AD5B0(voice,volume);fn_802AD660(voice,pitch);fn_802AD6C0(voice,pan);
fn_802AD6E0(voice,surround);fn_802AD700(voice,scale);fn_802AD720(voice,mode,value);
fn_802AD790(voice,flag);fn_802AD7D0(voice,M2C_FIELD(arg0,s32*,0x20));
fn_802AD7F0(voice,M2C_FIELD(arg0,f32*,0x24));fn_802AD820(voice,extra);
for(q=sends,j=0;j<3;j++,q++) fn_802AD860(voice,j,*q);
for(q=levels,j=0;j<4;j++,q++) fn_802AD8A0(voice,j,*q);
for(entry=(u8*)arg0+0x50,j=0;j<M2C_FIELD(arg0,s32*,0x814);entry+=0x18,j++) fn_802AD8E0(voice,j,entry);
}
OSRestoreInterrupts(irq);
}
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void fn_802AAA00(void*);
extern "C" void fn_802AAE50(void*);
extern "C" u32 fn_802ADAE0(void*);
#pragma global_optimizer off
#pragma global_optimizer on
#pragma global_optimizer off
#pragma global_optimizer on
#pragma push
#pragma dont_inline off
static inline void SoundVoiceStep_802AA710(void *self, void *voice) {
bool valid=false;
void **ref=M2C_FIELD(voice,void***,0xC);
if(ref) {
bool inner=false;
void *data=*ref;
if(data && M2C_FIELD(data,u16*,0x38)==1) inner=true;
if(inner) valid=true;
}
if(valid) {
const SoundTypeNode *wanted;
SoundTyped *obj;
obj=M2C_FIELD(self,SoundTyped**,0x808);
wanted=&lbl_805701F8;
obj=SoundTypeCast(obj,wanted);
bool active;
if(obj==0) active=false;
else active=fn_803087A0()>1U;
if(active) { M2C_FIELD(self,u8*,0x109)=1; fn_802AB080(self); }
if(!M2C_FIELD(self,u8*,0x10D) && !M2C_FIELD(self,u8*,0x10A) && !M2C_FIELD(self,u8*,0x109)) {
s32 end=fn_802ADAE0(voice)/M2C_FIELD(self,u32*,0xE8);
while(M2C_FIELD(self,s32*,0x138)!=end) {
if(!M2C_FIELD(self,u8*,0x109) && M2C_FIELD(self,s32*,0x174) && M2C_FIELD(self,s32*,0x148)>=M2C_FIELD(self,s32*,0x124)-2) {
M2C_FIELD(self,u8*,0x106)=1; M2C_FIELD(self,u8*,0x109)=1; fn_802AB080(self); return;
}
fn_802AAA00(self); fn_802AAE50(self);
}
}
}
}
#pragma pop
extern "C" void fn_802AA710(void *arg0) {
void *voice;

if(M2C_FIELD(arg0,u8*,0x102) && M2C_FIELD(arg0,u8*,0xB58) && (voice=M2C_FIELD(arg0,void**,0xB5C))!=0) {
void *self=arg0;
bool valid=false;
void **ref=M2C_FIELD(voice,void***,0xC);
if(ref) {
bool inner=false;
void *data=*ref;
if(data && M2C_FIELD(data,u16*,0x38)==1) inner=true;
if(inner) valid=true;
}
if(valid) {
const SoundTypeNode *wanted;
SoundTyped *obj;
obj=M2C_FIELD(self,SoundTyped**,0x808);
wanted=&lbl_805701F8;
obj=SoundTypeCast(obj,wanted);
bool active;
if(obj==0) active=false;
else active=fn_803087A0()>1U;
if(active) { M2C_FIELD(self,u8*,0x109)=1; fn_802AB080(self); }
if(!M2C_FIELD(self,u8*,0x10D) && !M2C_FIELD(self,u8*,0x10A) && !M2C_FIELD(self,u8*,0x109)) {
s32 end=fn_802ADAE0(voice)/M2C_FIELD(self,u32*,0xE8);
while(M2C_FIELD(self,s32*,0x138)!=end) {
if(!M2C_FIELD(self,u8*,0x109) && M2C_FIELD(self,s32*,0x174) && M2C_FIELD(self,s32*,0x148)>=M2C_FIELD(self,s32*,0x124)-2) {
M2C_FIELD(self,u8*,0x106)=1; M2C_FIELD(self,u8*,0x109)=1; fn_802AB080(self); return;
}
fn_802AAA00(self); fn_802AAE50(self);
}
}
}
}
}
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma cplusplus reset
void fn_802AA8F0(void *arg0, s32 arg1, s32 arg2) {
    void fn_802ADB00(s32, s32, s32, s32);
    void fn_802ADB80(s32, s32, s32, s32);
    void fn_802ADC00(s32, s32);
    s32 state;
    u32 slot;
    char *entry;
    char *base;
    s32 i;
    s32 voice;
    s32 ch;
    state = OSDisableInterrupts();
    base = (char *)arg0;
    entry = base + 0xB58;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x80C); entry += 0x38, base += 0x38, i++) {
        if (*(u8 *)entry) {
            voice = M2C_FIELD(entry, s32 *, 4);
            if (voice) {
                for (ch = 0; ch < M2C_FIELD(entry, s32 *, 0xC); ch++) {
                    if (ch >= 2) slot = 0;
                    else {
                        u32 index = *(u8 *)(base + ch + 0xB68);
                        if ((s32)index >= 16) slot = 0;
                        else slot = (u32)arg0 + index * 0x34 + 0x818;
                    }
                    fn_802ADB00(voice, ch, *(s32 *)slot, arg1);
                    fn_802ADB80(voice, ch, *(s32 *)slot, arg2);
                }
                fn_802ADC00(voice, 1);
            }
        }
    }
    OSRestoreInterrupts(state);
}

#pragma cplusplus on
extern "C" void fn_802AAA00(void *arg0) {
    void fn_802AA8F0(void *,s32,s32);
    void fn_802AAC00(void *,s32);
    s32 fn_802AD590(void *);
    void fn_802ADD10(void *,s32);
    void fn_802ADA60(void *,s32,void *);
    u16 state[3];
    u8 *entry;
    s32 i;
    void *obj;
    s32 j;
    u8 *p;
    s32 count;
    M2C_FIELD(arg0,s32 *,0x13C)++;
    if(M2C_FIELD(arg0,s32 *,0x13C)>M2C_FIELD(arg0,s32 *,0x144) && M2C_FIELD(arg0,u8 *,0xC4)) {
        M2C_FIELD(arg0,s32 *,0x13C)=M2C_FIELD(arg0,s32 *,0x140);
        if(M2C_FIELD(arg0,s32 *,0x110)<0x7FFFFFFF) M2C_FIELD(arg0,s32 *,0x110)++;
        fn_802AA8F0(arg0,0,M2C_FIELD(arg0,s32 *,0x134)*M2C_FIELD(arg0,s32 *,0xE8));
    }
    M2C_FIELD(arg0,s32 *,0x138)++;
    if(M2C_FIELD(arg0,s32 *,0x138)>=M2C_FIELD(arg0,s32 *,0x134)) {
        count=M2C_FIELD(arg0,s32 *,0x128);
        M2C_FIELD(arg0,s32 *,0x138)=0;
        M2C_FIELD(arg0,s32 *,0x134)=count;
        fn_802AA8F0(arg0,0,count*M2C_FIELD(arg0,s32 *,0xE8));
    }
    if(M2C_FIELD(arg0,s32 *,0x138)==M2C_FIELD(arg0,s32 *,0x134)-1) {
        if(!M2C_FIELD(arg0,u8 *,0x10B) && M2C_FIELD(arg0,u8 *,0x10C)) {
            entry=(u8 *)arg0+0xB58;
            for(i=0;i<M2C_FIELD(arg0,s32 *,0x80C);entry+=0x38,i++) {
                if(entry[0]) {
                    obj=M2C_FIELD(entry,void **,4);
                    if(obj && fn_802AD590(obj)==3) {
                        ScopedIrqAAA00 lock;
                        for(j=0;j<M2C_FIELD(entry,s32 *,0xC);j++) {
                            if(j>=2) p=0;
                            else { s32 index=entry[0x10+j]; if(index>=16) p=0; else p=(u8 *)arg0+index*0x34+0x818; }
                            state[0]=M2C_FIELD(p,u16 *,0x32);
                            state[1]=0; state[2]=0;
                            fn_802ADA60(obj,j,state);
                        }
                        fn_802ADD10(obj,1);
                    }
                }
            }
        }
        M2C_FIELD(arg0,u8 *,0x10C)=0;
        M2C_FIELD(arg0,u8 *,0x10B)=0;
    }
    if(M2C_FIELD(arg0,s32 *,0x13C)==M2C_FIELD(arg0,s32 *,0x144)-1) fn_802AAC00(arg0,M2C_FIELD(arg0,s32 *,0x138)+1);
}
#pragma cplusplus reset
#pragma opt_lifetimes reset

void fn_802AAC00(void *arg0, s32 arg1) {
    void fn_802AAD60(void *, s32);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_802AD590(void *);
    void fn_802ADD10(void *, s32);
    void fn_802ADA60(void *, s32, void *);
    s32 level;
    s32 next;
    u8 *entry;
    s32 i;
    void *obj;
    s32 j;
    u32 p;
    if (M2C_FIELD(arg0, u8 *, 0xC4)) {
        next = arg1 + 1;
        if (next >= M2C_FIELD(arg0, s32 *, 0x134)) next -= M2C_FIELD(arg0, s32 *, 0x134);
        level = OSDisableInterrupts();
        fn_802AA8F0(arg0, next * M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xF0) + arg1 * M2C_FIELD(arg0, s32 *, 0xE8));
        if (M2C_FIELD(arg0, s32 *, 0xC0) == 3) {
            entry = (u8 *)arg0 + 0xB58;
            for(i=0; i<M2C_FIELD(arg0, s32 *, 0x80C); entry+=0x38, i++) {
                if (entry[0]) {
                    obj = M2C_FIELD(entry, void **, 4);
                    if (obj && fn_802AD590(obj)==3) {
                        fn_802ADD10(obj, 0);
                        for(j=0; j<M2C_FIELD(entry, s32 *, 0xC); j++) {
                            if(j>=2) p=0;
else { s32 index = entry[0x10+j]; if(index>=16) p=0; else p=(u32)arg0 + index*0x34 + 0x818; }
                            fn_802ADA60(obj,j,(u8 *)p+0x2C);
                        }
                    }
                }
            }
            if(arg1==M2C_FIELD(arg0, s32 *, 0x134)-1) M2C_FIELD(arg0,u8 *,0x10B)=1;
        }
        OSRestoreInterrupts(level);
    } else fn_802AAD60(arg0,arg1);
}

void fn_802AAD60(void *arg0, s32 arg1) {
    M2C_UNK fn_802ADC90(void *, s32, s32, s32);
    unsigned level;
    char *entry;
    register s32 j;
    void *obj;
    s32 i;
    s32 buffer;
    level = OSDisableInterrupts();
    entry = (char *) arg0 + 0xB58;
    for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x80C); j++) {
        if (*(u8 *) entry != 0) {
            obj = M2C_FIELD(entry, void **, 4);
            if (obj != NULL) {
                for (i = 0; i < M2C_FIELD(entry, s32 *, 0xC); i++) {
                    s32 *slot;
                    if (i >= 2) slot = NULL;
                    else {
                        s32 index = (u8)entry[0x10+i];
                        if (index >= 16) slot = NULL;
                        else slot = (s32 *)((u32)arg0 + index * 0x34 + 0x818);
                    }
                    buffer = M2C_FIELD(arg0, s32 *, 0xF0) + arg1 * M2C_FIELD(arg0, s32 *, 0xE8);
                    fn_802ADC90(obj,i,*slot,buffer);
                }
            }
        }
        entry += 0x38;
    }
    OSRestoreInterrupts(level);
    M2C_FIELD(arg0, u8 *, 0x10D) = 1;
}

void fn_802AAE50(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *fn_8029CE60(void *);
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    s32 fn_802ABEE0();
    M2C_UNK fn_802AC070(s32, s32, s32);
    extern M2C_UNK lbl_80415E48[6];
    void *sp8;
    void *node;
    void *allocated;
    s32 temp_r27;
    s32 temp_r26;
    s32 var_r31;
    s32 var_r30;
    s32 level;
    s32 temp_r5;
    s32 length;
    s32 temp_r7;

    M2C_FIELD(arg0, s32 *, 0x148) += 1;
    if (M2C_FIELD(arg0, u8 *, 0x10E) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x130) < M2C_FIELD(arg0, s32 *, 0xE0) - 1) {
        var_r31 = M2C_FIELD(arg0, s32 *, 0xE4);
    } else {
        var_r31 = M2C_FIELD(arg0, s32 *, 0xF4);
    }
    var_r30 = 0;
    temp_r27 = (u16) M2C_FIELD(arg0, u16 *, 0xD0) + var_r31 * M2C_FIELD(arg0, s32 *, 0x810);
    temp_r26 = M2C_FIELD(arg0, s32 *, 0xDC) + M2C_FIELD(arg0, s32 *, 0x130) *
               ((u16) M2C_FIELD(arg0, u16 *, 0xD0) + M2C_FIELD(arg0, s32 *, 0xE4) * M2C_FIELD(arg0, s32 *, 0xC8));
    if (M2C_FIELD(arg0, s32 *, 0x12C) == 0 && M2C_FIELD(arg0, s32 *, 0xC0) == 3) {
        var_r30 = 1;
    }
    allocated = fn_8029CE60((u8 *) arg0 + 0x180);
    if (allocated == NULL) {
        node = NULL;
    } else {
        node = allocated;
        if (node != NULL) {
        M2C_FIELD(node, s32 *, 4) = 0;
        M2C_FIELD(node, s32 *, 8) = 0;
        M2C_FIELD(node, s8 *, 0xC) = 0;
        M2C_FIELD(node, M2C_UNK **, 0) = lbl_80415E48;
        M2C_FIELD(node, s32 *, 0x10) = 0;
        M2C_FIELD(node, s32 *, 0x14) = 0;
        M2C_FIELD(node, s32 *, 0x18) = 0;
        M2C_FIELD(node, s32 *, 0x1C) = 0;
        M2C_FIELD(node, s32 *, 0x20) = 0;
        M2C_FIELD(node, s32 *, 0x24) = -1;
        M2C_FIELD(node, s8 *, 0x28) = 0;
        M2C_FIELD(node, s32 *, 0x2C) = 0;
        M2C_FIELD(node, s32 *, 0x30) = 0;
    }
    }
    M2C_FIELD(node, s32 *, 0x10) = (s32) arg0;
    M2C_FIELD(node, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x808);
    M2C_FIELD(node, s32 *, 0x18) = temp_r27;
    M2C_FIELD(node, s32 *, 0x1C) = temp_r26;
    M2C_FIELD(node, s32 *, 0x20) = var_r31;
    M2C_FIELD(node, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x12C);
    M2C_FIELD(node, s8 *, 0x28) = var_r30;
    level = OSDisableInterrupts();
    sp8 = (u8 *) arg0 + 0x178;
    fn_802B1930((s32) arg0 + 0x174, (s32 *) &sp8, (s32) node + 0x2C);
    var_r31 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x102) != 0) {
        var_r31 = 2;
    }
    fn_802AC070(fn_802ABEE0(), (s32) node, var_r31);
    M2C_FIELD(arg0, s32 *, 0x130) += 1;
    if (M2C_FIELD(arg0, s32 *, 0x130) > M2C_FIELD(arg0, s32 *, 0x144)) {
        if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
            M2C_FIELD(arg0, s32 *, 0x130) = M2C_FIELD(arg0, s32 *, 0x140);
        } else {
            M2C_FIELD(arg0, u8 *, 0x10E) = 1;
            OSRestoreInterrupts(level);
            return;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x12C) += 1;
    if (M2C_FIELD(arg0, s32 *, 0x12C) >= M2C_FIELD(arg0, s32 *, 0x128)) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x144);
        length = M2C_FIELD(arg0, s32 *, 0x124);
        temp_r7 = length + 1;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        if ((temp_r7 - ((temp_r5 - M2C_FIELD(arg0, s32 *, 0x130)) + 1)) %
            ((temp_r5 - M2C_FIELD(arg0, s32 *, 0x140)) + 1) == 0) {
            length = temp_r7;
        }
        M2C_FIELD(arg0, s32 *, 0x128) = length;
    }
    OSRestoreInterrupts(level);
}

M2C_UNK fn_802AB080(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802AD570(s32, u32);
    s32 level;
    u8 *p;
    u32 on;
    s32 i;

    level = OSDisableInterrupts();
    on = 0;
    if (M2C_FIELD(arg0, u8 *, 0x107) != 0) {
        on = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x109) != 0) {
        on = 1;
    }
    if (on != M2C_FIELD(arg0, u8 *, 0x108)) {
        p = arg0;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x80C); i++) {
            if (p[0xB58] != 0 && M2C_FIELD(p, s32 *, 0xB5C) != 0) {
                fn_802AD570(M2C_FIELD(p, s32 *, 0xB5C), on);
            }
            p += 0x38;
        }
        M2C_FIELD(arg0, u8 *, 0x108) = on;
    }
    OSRestoreInterrupts(level);
}

s32 fn_802AB140(void *arg0, s32 *arg1, u32 *arg2, s32 *arg3) {
 u32 value; s32 delta; s32 length; s32 start;
 if(M2C_FIELD(arg0,s32*,0xE8)==0) return 0;
 if(M2C_FIELD(arg0,s32*,0x14C)==0) value=M2C_FIELD(arg0,u32*,0x150);
 else if(M2C_FIELD(arg0,s32*,0x14C)==1) value=((s64)M2C_FIELD(arg0,s32*,0x150)*M2C_FIELD(arg0,s32*,0xCC))/1000;
 *arg3=0;
 if(value>=M2C_FIELD(arg0,u32*,0xD8)) {
 if(M2C_FIELD(arg0,u8*,0xC4)) {
 start=M2C_FIELD(arg0,s32*,0xD4);
 delta=value-M2C_FIELD(arg0,u32*,0xD8);
 length=M2C_FIELD(arg0,u32*,0xD8)-start;
 *arg3=delta/length+1;
 value=start+delta%length;
 } else return 0;
 }
 *arg1=(s32)value/M2C_FIELD(arg0,s32*,0xE8);
 *arg2=value%M2C_FIELD(arg0,u32*,0xE8);
 return 1;
}

void fn_802AB250(s32 arg0, u32 arg1, void *arg2) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802AD1B0(s32);
    s32 level;

    level = OSDisableInterrupts();
    switch (arg1) {
    case 0:
    case 1:
        fn_802AD1B0(arg0);
        M2C_FIELD(arg2, s32 *, 4) = 0;
        break;
    case 2:
    case 3:
        M2C_FIELD(arg2, s32 *, 4) = 0;
        break;
    default:
        OSRestoreInterrupts(level);
        return;
    }
    OSRestoreInterrupts(level);
}

void fn_802AB2F0(void *arg0, u32 arg1, f32 arg2) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    u8 *p;
    s32 i;

    level = OSDisableInterrupts();
    p = arg0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x80C) && arg1 != 0; i++) {
        if (arg1 & 1) {
            M2C_FIELD(p, f32 *, 0xB88) = arg2;
        }
        arg1 >>= 1;
        p += 0x38;
    }
    OSRestoreInterrupts(level);
}

s32 fn_802AB380(s32 arg0, s32 arg1) {
    if (arg1 > 7) {
        return 0;
    }
    return arg0 + (arg1 * 0x38) + 0xB58;
}

void fn_802AB3A0(void *arg0) {
    s32 fn_802A99C0(void *, s32, s32, s32);
    if (fn_802A99C0(M2C_FIELD(arg0, void **, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C)) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s8 *, 0x104) = 1;
    }
}

void fn_802AB3F0(void) {

}

#pragma cplusplus on
extern "C" void fn_802AB400(void *arg0) {
M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u8*,0x105)=1;
if(M2C_FIELD(arg0,VPlayback802AB660**,0x14) && M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot19()) {
if(M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot8())
M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot17(0,0);
else M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot16();
}
}
#pragma cplusplus reset

void fn_802AB4B0(void *arg0) {
    extern M2C_UNK lbl_80415E48[6];
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = lbl_80415E48;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}

#pragma cplusplus on
extern "C" s32 fn_802A9CC0(s32, s32, s32, s32, s32, s32, u8);

extern "C" void fn_802AB500(VDtorObj *arg0) {
    s32 level;
    s32 temp;

    if (fn_802A9CC0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x1C),
                    M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24),
                    M2C_FIELD(arg0, u8 *, 0x28)) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 0x104) = 1;
    }
    level = OSDisableInterrupts();
    fn_802B1960(M2C_FIELD(arg0, s32 *, 0x10) + 0x174, (s32) arg0 + 0x2C);
    temp = M2C_FIELD(arg0, s32 *, 0x10) + 0x180;
    if (arg0 != NULL) {
        arg0->destroy(-1);
        fn_8029CEC0((void *) temp, arg0);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x148) -= 1;
    OSRestoreInterrupts(level);
}

extern "C" void fn_802AB5D0(VDtorObj *arg0) {
    s32 level;
    s32 temp;

    level = OSDisableInterrupts();
    fn_802B1960(M2C_FIELD(arg0, s32 *, 0x10) + 0x174, (s32) arg0 + 0x2C);
    temp = M2C_FIELD(arg0, s32 *, 0x10) + 0x180;
    if (arg0 != NULL) {
        arg0->destroy(-1);
        fn_8029CEC0((void *) temp, arg0);
    }
    OSRestoreInterrupts(level);
}

extern "C" void fn_802AB660(void *arg0) {
M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u8*,0x105)=1;
if(M2C_FIELD(arg0,VPlayback802AB660**,0x14) && M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot19()) {
if(M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot8())
M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot17(0,0);
else M2C_FIELD(arg0,VPlayback802AB660**,0x14)->slot16();
}
}

#pragma cplusplus reset

void fn_802AB710(s32 arg0) {
    void fn_802AA220(void *);
    fn_802AA220((void *)arg0);
}

void fn_802AB720(s32 arg0) {
    void fn_802AA710(void *);
    fn_802AA710((void *)arg0);
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" M2C_UNK fn_802AB730(s32 arg0) {
return ((SoundCommandB730*)arg0)->slot2();
}
#pragma cplusplus reset
#pragma pop

u8 fn_802AB740(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x107);
}

u8 fn_802AB750(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x102);
}

u8 fn_802AB760(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x101);
}

void fn_802AB770(s32 arg0) {
    M2C_UNK fn_802AB730(s32);
    fn_802AB730(arg0 - 0xB4);
}

#pragma dont_inline on
void fn_802AB780(s32 arg0) {
    fn_802AB720(arg0 - 0xB4);
}
#pragma dont_inline on
void fn_802AB790(s32 arg0) {
    fn_802AB710(arg0 - 0xB4);
}
#pragma dont_inline off
void fn_802AB7A0(s32 arg0) {
    M2C_UNK fn_802A8E50();
    fn_802A8E50(arg0 - 0xB4);
}

#pragma opt_unroll_loops off
#pragma push
#pragma optimization_level 2
void *fn_802AB7B0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef struct {
        f32 a;
        f32 b;
        s32 c;
        s32 d;
    } Item;
    M2C_UNK fn_802989B0(void *, s32, s32);
    void *fn_802A8CA0(void *);
    extern u8 lbl_80415E78[];
    extern const f32 lbl_80575170;
    Item *end;
    Item *p;
    u32 n;

    fn_802989B0(arg0, arg2, arg3);
    M2C_FIELD(arg0, void **, 0) = lbl_80415E78;
    fn_802A8CA0((char *) arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0xE28) = 0;
    M2C_FIELD(arg0, s32 *, 0xE2C) = arg1;
    M2C_FIELD(arg0, f32 *, 0xE30) = lbl_80575170;
    M2C_FIELD(arg0, f32 *, 0xE34) = lbl_80575170;
    M2C_FIELD(arg0, s32 *, 0xE38) = 0;
    M2C_FIELD(arg0, s32 *, 0xE3C) = 0;
    p = (Item *) ((char *) arg0 + 0xE40);
    end = (Item *) ((char *) arg0 + 0xEB0);
    if (p < end) {
        n = ((u32) (char *) end + 0xF - (u32) (char *) p) >> 4;
        do {
            p->a = lbl_80575170;
            p->b = lbl_80575170;
            p->c = 0;
            p->d = 0;
            p++;
        } while (--n != 0);
    }
    return arg0;
}
#pragma pop

#pragma push
#pragma optimization_level 3
void fn_802AB870(void *arg0) {
 M2C_UNK fn_80298A90(void *);
 extern const f32 lbl_80575170, lbl_80575174;
 s32 i,j;
 fn_80298A90(arg0);
 for(i=0;i<4;i++) {
 for(j=i-i;j<2;j++) SoundRampInit(&((SoundRamps *)arg0)->ramps[i][j],lbl_80575170,lbl_80575174);
 }
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_802AB9B0(VObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    arg0->slot6();
    temp = fn_80299C00(arg0);
    fn_802A8F50((u8 *) arg0 + 0x110, arg1, arg2, arg3, temp);
}
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_802ABA30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_802A9170(s32);
    s32 fn_802A9200(s32, s32, s32, s32, s32);
    if (fn_802A9200(arg0 + 0x110, arg3, arg1, arg2, arg1) == 0) {
        fn_802A9170(arg0 + 0x110);
        return 0;
    }
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_802ABA90(u8 *arg0) {
    M2C_UNK fn_80299610(void *);
    u8 *p;
    s32 i;

    fn_80299610(arg0);
    p = arg0;
    for (i = 0; i < 8; i++) {
        if (fn_802AB380((s32) (arg0 + 0x110), i) != 0) {
            if (M2C_FIELD(p, s32 *, 0xE3C) < M2C_FIELD(p, s32 *, 0xE38)) {
                M2C_FIELD(p, s32 *, 0xE3C)++;
            }
        }
        p += 0x10;
    }
}

void fn_802ABB10(u8 *arg0) {
    M2C_UNK fn_80299650();
    u8 *p;
    s32 i;

    fn_80299650();
    p = arg0;
    for (i = 0; i < 8; i++) {
        if (fn_802AB380((s32) (arg0 + 0x110), i) != 0) {
            u8 *target = arg0 + 0x110;
            u32 mask = 1 << i;
            f32 value;

            if (M2C_FIELD(p, s32 *, 0xE3C) >= M2C_FIELD(p, s32 *, 0xE38)) {
                value = M2C_FIELD(p, f32 *, 0xE34);
            } else {
                value = M2C_FIELD(p, f32 *, 0xE30) + ((f32) M2C_FIELD(p, s32 *, 0xE3C) * (M2C_FIELD(p, f32 *, 0xE34) - M2C_FIELD(p, f32 *, 0xE30))) / (f32) M2C_FIELD(p, s32 *, 0xE38);
            }
            fn_802AB2F0(target, mask, value);
        }
        p += 0x10;
    }
}

#pragma cplusplus on
extern "C" void fn_802ABBF0(VObj *arg0) {
    s32 temp_r31;
    s32 temp_r30;

    fn_80299A20(arg0);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0xE2C);
    temp_r31 = temp_r30 + 0x10;
    fn_803519D0(temp_r31);
    if (M2C_FIELD(temp_r30, s32 *, 4) == 0) {
        fn_80351AB0(temp_r31);
        return;
    }
    fn_802B1960(temp_r30 + 4, (s32) arg0 + 0xF0);
    arg0->slot1(-1);
    fn_8029CEC0((void *) temp_r30, arg0);
    fn_80351AB0(temp_r31);
}
#pragma cplusplus reset

#pragma dont_inline reset
void *fn_802ABC90(void *arg0, s32 arg1) {
    M2C_UNK fn_802A8E50();
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802A8E50((char *) arg0 + 0x110, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802ABCF0(void *arg0) {
    typedef struct {
        char *p;
    } Iter;
    typedef struct {
        u8 pad[4];
        s32 list;
        Iter head;
    } Queue;
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    Iter pos;
    s32 lock;
    Queue *list;
    s32 prio;
    s32 node;
    Iter it;

    prio = GetPriority(arg0);
    list = M2C_FIELD(arg0, Queue **, 0xE2C);
    lock = (s32) list + 0x10;
    fn_803519D0(lock);
    node = (s32) arg0 + 0xF0;
    fn_802B1960((s32) &list->list, node);
    for (it = list->head; (Iter *) it.p != &list->head; it.p = *(char **) it.p) {
        if (prio < GetPriority(it.p - 0xF0)) {
            break;
        }
    }
    pos = it;
    fn_802B1930((s32) &list->list, (s32 *) &pos, node);
    fn_80351AB0(lock);
}

s32 fn_802ABDE0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE28) != 0;
}

void fn_802ABE00(void *arg0) {
    M2C_UNK fn_802ABE60(s32);
    fn_802ABE60(M2C_FIELD(arg0, s32 *, 0xE28));
}

s32 fn_802ABE10(s32 arg0) {
    return arg0 + 0x110;
}

s32 fn_802ABE20(s32 arg0) {
    return arg0 + 0x110;
}

u8 fn_802ABE30(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x213);
}

M2C_UNK *fn_802ABE40(void) {
    extern M2C_UNK lbl_805701C8;
    return &lbl_805701C8;
}
#pragma cplusplus on
#pragma dont_inline off
extern "C" void *memcpy(void *, const void *, u32);
#pragma global_optimizer off
extern "C" s32 fn_802A9CC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
 u16 samples[16];
s32 *guard;
 
 const SoundTypeNode *type;
 s32 base;
 s32 offset,i,n;
 u32 bytes;
 s32 j,count,k;
bool adpcm;
 void *dst;
s32 destOffset;
u8 *source;
void *destBase;
u32 got;
 base=arg2;
type=&lbl_805701F8;
 SoundTyped *typed=SoundTypeCast((SoundTyped*)arg1,type);
 if(typed) M2C_FIELD(typed,s32*,0x68)=1;
 s32 lock;
guard=&lock;
*guard=(s32)lbl_804A6520; fn_803519D0(*guard);
 DCInvalidateRange(lbl_804A2520,0x4000);
 i=0; offset=base+M2C_FIELD(arg0,u16*,0xD0);
 while(i<(count=M2C_FIELD(arg0,s32*,0x810))) {
 n=2; if(i+2>M2C_FIELD(arg0,s32*,0x810)) n=M2C_FIELD(arg0,s32*,0x810)-i;
 bytes=arg4*n;
 ((VStream*)arg1)->seek(offset,0);
 got=((VStream*)arg1)->read(lbl_804A2520,bytes);
if(got!=bytes) {  guard=&lock;
if(guard) fn_80351AB0(*guard); return 0; }
 for(j=0;j<n;j++) {
 if(arg6) samples[i]=lbl_804A2520[arg4*j];
 destOffset=M2C_FIELD(arg0,s32*,0x11C);
source=(u8*)(arg4*j)+(s32)lbl_804A2520;
destBase=M2C_FIELD((u8*)arg0+i*0x34,void**,0x818);
dst=(u8*)(destOffset*arg5)+(s32)destBase;
 memcpy(dst,source,arg4); DCFlushRange(dst,arg4); i++;
 }
 offset+=bytes;
 }
 if(arg6) {
adpcm=M2C_FIELD(arg0,s32*,0xC0)==3;
if(adpcm) {
 for(k=0;k<count&&k<16;k++) M2C_FIELD((u8*)arg0+k*0x34,u16*,0x84A)=samples[k];
 M2C_FIELD(arg0,u8*,0x10C)=1;
 }
 }
 if(!M2C_FIELD(arg0,u8*,0x103)) { if(--M2C_FIELD(arg0,s32*,0x114)==0) M2C_FIELD(arg0,u8*,0x103)=1; }
 
 guard=&lock;
if(guard) fn_80351AB0(*guard); return 1;
}
#pragma global_optimizer reset
