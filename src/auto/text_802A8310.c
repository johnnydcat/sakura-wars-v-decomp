/* Functions from 0x802A8310 to 0x802A8C94, split off text_802A7B18.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#pragma cplusplus on
extern "C" const f32 lbl_80575170;
inline void *operator new(unsigned long, void *p) { return p; }
struct FadeItemAB7B0 { f32 a,b; s32 c,d; FadeItemAB7B0() : a(lbl_80575170), b(lbl_80575170), c(0), d(0) {} };
struct FadeArrayAB7B0 { FadeItemAB7B0 items[7]; };
struct FadeArray8AB7B0 { FadeItemAB7B0 items[8]; };
struct FadeHolderAB7B0 { u8 pad0[0xE30]; FadeItemAB7B0 items[8]; };
inline void *operator new(unsigned long, FadeHolderAB7B0 &p) { return &p; }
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
void FrameProcess__Q44nw4r3snd6detail11SoundThreadFv(void *);
void OSReceiveMessage(void *, u32 *, s32);
void AxCallbackFunc__Q44nw4r3snd6detail11SoundThreadFv();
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
extern "C" void UpdateVoiceParams__Q44nw4r3snd6detail10StrmPlayerFPQ54nw4r3snd6detail10StrmPlayer9StrmTrack(void *, void *);
extern "C" M2C_UNK UpdatePauseStatus__Q44nw4r3snd6detail10StrmPlayerFv(void *);
static inline SoundTyped *SoundTypeCast(const SoundTypeNode *type, SoundTyped *obj) {
if(obj && SoundTypeIs(obj->type(),type)) return obj;
return 0;
}
struct VDtorObj {
    virtual void destroy(s32);
};
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);
#pragma global_optimizer off
struct StreamLock {
 s32 mutex;
 StreamLock(s32 p):mutex(p) { OSLockMutex(p); }
 ~StreamLock();
};
inline StreamLock::~StreamLock() { if(this) OSUnlockMutex(mutex); }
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
extern "C" M2C_UNK Shutdown__Q44nw4r3snd6detail10BasicSoundFv(void *);
extern "C" M2C_UNK fn_8029CEC0(void *, void *);
extern "C" M2C_UNK fn_802B1960(s32, s32);
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);
extern "C" s32 GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(void *);
extern "C" M2C_UNK Setup__Q44nw4r3snd6detail10StrmPlayerFPQ44nw4r3snd6detail14StrmBufferPooliUsi(void *, s32, s32, s32, s32);
extern "C" s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
extern "C" M2C_UNK fn_8029CD70(void *, void *, s32);
#pragma cplusplus reset

static inline s32 GetSoundManager(void) {
    M2C_UNK OSInitThreadQueue(void *);
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK OSInitMessageQueue(void *, void *, s32);
    M2C_UNK OSInitMutex(void *);
    void *__dt__Q44nw4r3snd6detail11SoundThreadFv(void *, s32);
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
        OSInitMessageQueue(self + 0x320, self + 0x340, 4);
        OSInitThreadQueue(self + 0x318);
        OSInitMutex(self + 0x354);
        __register_global_object(self, __dt__Q44nw4r3snd6detail11SoundThreadFv, lbl_804A2160);
        lbl_805701B8 = 1;
    }
    return (s32) lbl_804A2170;
}

s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

void * __dt__Q44nw4r3snd6detail11SoundThreadFv(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off
s32 Create__Q44nw4r3snd6detail11SoundThreadFlPvUl(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop
#pragma push
#pragma opt_propagation off
void AxCallbackFunc__Q44nw4r3snd6detail11SoundThreadFv(void);
s32 fn_802AF4C0();
#pragma pop

#pragma cplusplus on
extern "C" s32 SoundThreadFunc__Q44nw4r3snd6detail11SoundThreadFPv(void *arg0);
#pragma cplusplus reset

void RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32 arg0, s32 arg1);

void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" u32 OSGetTick();
extern "C" void GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();
extern "C" void FreeAllReservedAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFv();
extern "C" void fn_80293C80();
extern "C" void fn_8029A410();
extern "C" void fn_8029A5A0();
extern "C" void fn_802AFB40();
extern "C" void fn_802AF410();
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void FrameProcess__Q44nw4r3snd6detail11SoundThreadFv(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus reset

void Setup__Q44nw4r3snd6detail14StrmBufferPoolFPvUli(void *arg0, s32 arg1, u32 arg2, u32 arg3);

s32 OSRestoreInterrupts(s32);
#pragma opt_lifetimes on
s32 Alloc__Q44nw4r3snd6detail14StrmBufferPoolFv(BitPool *arg0);
#pragma opt_lifetimes reset

void Free__Q44nw4r3snd6detail14StrmBufferPoolFPv(void *arg0, s32 arg1);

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
#pragma push
#pragma opt_propagation off
extern "C" void * __ct__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
#pragma pop
#pragma cplusplus reset

void * __dt__Q54nw4r3snd6detail10StrmPlayer18StrmHeaderLoadTaskFv(void *arg0, s32 arg1);

void * __dt__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
extern "C" M2C_UNK fn_802ABEA0(void *, s32);
extern "C" M2C_UNK __dt__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0, s32 arg1);

#pragma cplusplus on
typedef void Ret802A9880;
extern "C" Ret802A9880 InitParam__Q44nw4r3snd6detail10StrmPlayerFv(void *);
#pragma dont_inline on
#pragma global_optimizer off
extern "C" s32 Setup__Q44nw4r3snd6detail10StrmPlayerFPQ44nw4r3snd6detail14StrmBufferPooliUsi(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK Shutdown__Q44nw4r3snd6detail10StrmPlayerFv(s32 arg0);

#pragma dont_inline on
extern "C" s32 fn_802ABEE0(void);
extern "C" M2C_UNK fn_802AC070(s32, s32, s32);
extern "C" void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32, s32);
extern "C" void Free__Q44nw4r3snd6detail14StrmBufferPoolFPv(void *, s32);
extern "C" M2C_UNK fn_802AC3E0(s32, s32);
extern "C" M2C_UNK Stop__Q44nw4r3snd6detail5VoiceFv(s32);
extern "C" M2C_UNK Free__Q44nw4r3snd6detail5VoiceFv(s32);
#pragma opt_lifetimes reset
#pragma push
#pragma scheduling 604
#pragma opt_propagation off
extern "C" s32 Prepare__Q44nw4r3snd6detail10StrmPlayerFPQ34nw4r2ut10FileStreamQ54nw4r3snd6detail10StrmPlayer15StartOffsetTypei(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma pop

#pragma opt_lifetimes off
extern "C" s32 Start__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
#pragma opt_lifetimes reset
#pragma push
extern "C" void Stop__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
#pragma pop

#pragma dont_inline reset
#pragma cplusplus reset

void Pause__Q44nw4r3snd6detail10StrmPlayerFb(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
Ret802A9880 InitParam__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
M2C_UNK fn_80298900();
#pragma pop
#pragma push
#pragma dont_inline on
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
s32 LoadHeader__Q44nw4r3snd6detail10StrmPlayerFPQ34nw4r2ut10FileStreamQ54nw4r3snd6detail10StrmPlayer15StartOffsetTypei(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop

#pragma dont_inline on
#pragma opt_common_subs off
s32 SetupPlayer__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_lifetimes off
s32 AllocVoices__Q44nw4r3snd6detail10StrmPlayerFi(u8 *arg0, s32 arg1);
s32 fn_802AF000();
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void Update__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
#pragma cplusplus reset

s32 OSDisableInterrupts();                          /* extern */
s32 OSRestoreInterrupts(s32);                         /* extern */
f32 fn_80298920(void *, s32);                       /* extern */
f32 fn_80298960(void *, s32);                       /* extern */
void SetVolume__Q44nw4r3snd6detail5VoiceFf(s32, f32);                            /* extern */
void SetPitch__Q44nw4r3snd6detail5VoiceFf(s32, f32);                            /* extern */
void SetPan__Q44nw4r3snd6detail5VoiceFf(s32, f32);                            /* extern */
void SetSurroundPan__Q44nw4r3snd6detail5VoiceFf(s32, f32);                            /* extern */
void SetLpfFreq__Q44nw4r3snd6detail5VoiceFf(s32, f32);                            /* extern */
void SetBiquadFilter__Q44nw4r3snd6detail5VoiceFif(s32, u8, f32);                        /* extern */
void SetRemoteFilter__Q44nw4r3snd6detail5VoiceFi(s32, u8);                             /* extern */
void SetOutputLine__Q44nw4r3snd6detail5VoiceFi(s32, s32);                            /* extern */
void SetMainOutVolume__Q44nw4r3snd6detail5VoiceFf(s32, f32);                            /* extern */
void SetMainSend__Q44nw4r3snd6detail5VoiceFf(s32, f32);                            /* extern */
void SetFxSend__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd6AuxBusf(s32, s32, f32);                       /* extern */
void SetRemoteOutVolume__Q44nw4r3snd6detail5VoiceFif(s32, s32, f32);                       /* extern */
void SetVoiceOutParam__Q44nw4r3snd6detail5VoiceFiRCQ34nw4r3snd13VoiceOutParam(s32, s32, void *);                    /* extern */
#pragma opt_lifetimes off
void UpdateVoiceParams__Q44nw4r3snd6detail10StrmPlayerFPQ54nw4r3snd6detail10StrmPlayer9StrmTrack(void *arg0, void *arg1);
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void UpdatePlayingBlockIndex__Q44nw4r3snd6detail10StrmPlayerFv(void*);
extern "C" void UpdateLoadingBlockIndex__Q44nw4r3snd6detail10StrmPlayerFv(void*);
extern "C" u32 GetCurrentPlayingSample__Q44nw4r3snd6detail5VoiceCFv(void*);
#pragma global_optimizer off
#pragma global_optimizer on
extern "C" void UpdateBuffer__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma cplusplus reset
void UpdateLoopAddress__Q44nw4r3snd6detail10StrmPlayerFUlUl(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void UpdatePlayingBlockIndex__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
#pragma cplusplus reset
#pragma opt_lifetimes reset

void UpdateDataLoopAddress__Q44nw4r3snd6detail10StrmPlayerFl(void *arg0, s32 arg1);

void SetLoopEndToZeroBuffer__Q44nw4r3snd6detail10StrmPlayerFi(void *arg0, s32 arg1);

void UpdateLoadingBlockIndex__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);
s32 fn_802ABEE0();

M2C_UNK UpdatePauseStatus__Q44nw4r3snd6detail10StrmPlayerFv(void *arg0);

s32 CalcStartOffset__Q44nw4r3snd6detail10StrmPlayerFPlPUlPl(void *arg0, s32 *arg1, u32 *arg2, s32 *arg3);

void VoiceCallbackFunc__Q44nw4r3snd6detail10StrmPlayerFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv(s32 arg0, u32 arg1, void *arg2);

void SetTrackVolume__Q44nw4r3snd6detail10StrmPlayerFUlf(void *arg0, u32 arg1, f32 arg2);

s32 GetPlayerTrack__Q44nw4r3snd6detail10StrmPlayerFi(s32 arg0, s32 arg1);

void Execute__Q54nw4r3snd6detail10StrmPlayer18StrmHeaderLoadTaskFv(void *arg0);

void Cancel__Q54nw4r3snd6detail10StrmPlayer18StrmHeaderLoadTaskFv(void);

#pragma cplusplus on
extern "C" void OnCancel__Q54nw4r3snd6detail10StrmPlayer18StrmHeaderLoadTaskFv(void *arg0);
#pragma cplusplus reset

void __ct__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(void *arg0);

#pragma cplusplus on
extern "C" s32 LoadStreamData__Q44nw4r3snd6detail10StrmPlayerFPQ34nw4r2ut10FileStreamiUlUlib(s32, s32, s32, s32, s32, s32, u8);

extern "C" void Execute__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(VDtorObj *arg0);

extern "C" void Cancel__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(VDtorObj *arg0);

extern "C" void OnCancel__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(void *arg0);

#pragma cplusplus reset

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(s32 arg0);

void OnUpdateVoiceSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(s32 arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" M2C_UNK OnShutdownSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(s32 arg0);
#pragma cplusplus reset
#pragma pop

u8 IsPause__Q44nw4r3snd6detail10StrmPlayerCFv(void *arg0);

u8 IsStarted__Q44nw4r3snd6detail10StrmPlayerCFv(void *arg0);

u8 IsActive__Q44nw4r3snd6detail10StrmPlayerCFv(void *arg0);

void fn_802AB770(s32 arg0);

#pragma dont_inline on
void fn_802AB780(s32 arg0);
#pragma dont_inline on
void fn_802AB790(s32 arg0);
#pragma dont_inline off
void fn_802AB7A0(s32 arg0);
M2C_UNK __dt__Q44nw4r3snd6detail10StrmPlayerFv();

#pragma opt_unroll_loops off
#pragma push
#pragma optimization_level 2
void * __ct__Q44nw4r3snd6detail9StrmSoundFPQ44nw4r3snd6detail20SoundInstanceManagerQ44nw4r3snd6detail9StrmSoundii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop

#pragma push
#pragma optimization_level 3
#pragma opt_dead_assignments off
void InitParam__Q44nw4r3snd6detail9StrmSoundFv(void *arg0);
#pragma pop

#pragma cplusplus on
extern "C" void Setup__Q44nw4r3snd6detail9StrmSoundFPQ44nw4r3snd6detail14StrmBufferPooliUs(VObj *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

#pragma dont_inline on
s32 Prepare__Q44nw4r3snd6detail9StrmSoundFQ54nw4r3snd6detail10StrmPlayer15StartOffsetTypelPQ34nw4r2ut10FileStream(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline reset

#pragma dont_inline on
void UpdateMoveValue__Q44nw4r3snd6detail9StrmSoundFv(u8 *arg0);

void UpdateParam__Q44nw4r3snd6detail9StrmSoundFv(u8 *arg0);
M2C_UNK UpdateParam__Q44nw4r3snd6detail10BasicSoundFv();

#pragma cplusplus on
extern "C" void Shutdown__Q44nw4r3snd6detail9StrmSoundFv(VObj *arg0);
#pragma cplusplus reset

#pragma dont_inline reset
void * __dt__Q44nw4r3snd6detail9StrmSoundFv(void *arg0, s32 arg1);
M2C_UNK __dt__Q44nw4r3snd6detail10StrmPlayerFv();

void OnUpdatePlayerPriority__Q44nw4r3snd6detail9StrmSoundFv(void *arg0);

s32 IsAttachedTempSpecialHandle__Q44nw4r3snd6detail9StrmSoundFv(void *arg0);

void DetachTempSpecialHandle__Q44nw4r3snd6detail9StrmSoundFv(void *arg0);

s32 GetBasicPlayer__Q44nw4r3snd6detail9StrmSoundFv(s32 arg0);

s32 GetBasicPlayer__Q44nw4r3snd6detail9StrmSoundCFv(s32 arg0);

u8 IsPrepared__Q44nw4r3snd6detail9StrmSoundCFv(void *arg0);

M2C_UNK * GetRuntimeTypeInfo__Q44nw4r3snd6detail9StrmSoundCFv(void);
#pragma cplusplus on
#pragma dont_inline off
extern "C" void *memcpy(void *, const void *, u32);
#pragma global_optimizer off
extern "C" s32 LoadStreamData__Q44nw4r3snd6detail10StrmPlayerFPQ34nw4r2ut10FileStreamiUlUlib(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6);
#pragma global_optimizer reset
