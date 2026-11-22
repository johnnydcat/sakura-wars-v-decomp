/* Functions from 0x8029F370 to 0x8029F3BC, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
 /* C linkage for the C++ code below too */
 /* C linkage: the game calls these symbols by these names */

extern s8 lbl_80570188;

typedef struct NotifyList { s32 count; void *next; void *prev; } NotifyList;
extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];

#pragma cplusplus on

extern "C" {
void *fn_8029B4C0(void *,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK __register_global_object(void *,void *,void *);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
}
static inline void InitRangeList(NotifyList *list) {
list->count=0;
void *head=&list->next;
list->next=head;
list->prev=head;
}
struct RangeInterruptGuard {
s32 level;
RangeInterruptGuard() { level=OSDisableInterrupts(); }
~RangeInterruptGuard() { OSRestoreInterrupts(level); }
};
static inline NotifyList *GetRangeList(void) {
RangeInterruptGuard guard;
if(lbl_80570188==0){
NotifyList *list=(NotifyList*)lbl_8048BF24;
InitRangeList(list);
__register_global_object(list,(void*)fn_8029B4C0,lbl_8048BF18);
lbl_80570188=1;
}
return (NotifyList*)lbl_8048BF24;
}

struct FxHandler {
    virtual void slot0();
    virtual void handle(void *owner, s32 arg1, s32 arg2);
};

struct ChannelOwner {
 virtual void slot0();
 virtual void slot1();
 virtual void release(void *);
};

struct FxChannelHost {
    virtual void slot0();
    virtual void *acquire(void *owner);
    virtual void slot2();
    virtual s32 getCount();
};

extern "C" s32 OSDisableInterrupts(void);
extern "C" M2C_UNK OSRestoreInterrupts(s32);

typedef struct AlarmOwner {
    u8 flags[6];
    u8 unk6;
    volatile u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x24];
    s32 unk38;
    u8 pad3C[4];
    u8 alarm0[0x30];
    u8 alarm1[0x30];
    u8 padA0[8];
} AlarmOwner;

extern u16 lbl_8048C208[];

extern "C" void * fn_8029B430(void);
#pragma cplusplus off
void * fn_8029B4C0(void *arg0, s32 arg1);

void fn_8029B520(s32 arg0, void *arg1);

void fn_8029B550(void);

#pragma cplusplus on

template <class T> static inline void NotifyRangeNodesT(s32 begin, s32 end) {
T *node=(T*)GetRangeList()->next;
while(node!=(T*)&GetRangeList()->next) gin,end);
return next;
}
template <class T> static inline void NotifyRangeAggregateT(s32 begin, s32 end) {
struct Iterator { T *p; } node;
node=*(struct Iterator *)&GetRangeList()->next;
while(node.p!=(T*)&GetRangeList()->next) {
T *cur=node.p;
node=*(struct Iterator *)&node.p->next;
cur->notify(begin,end);
}
}
template <class T> static inline void NotifyRangeNodesAdvT(s32 begin, s32 end) {
T *node=(T*)GetRangeList()->next;
while(node!=(T*)&GetRangeList()->next) node=NotifyAdvanceT<T>(node,begin,end);
}
template <class T> static inline void NotifyRangeNodesNextT(s32 begin, s32 end) {
T *cur;
T *node=(T*)GetRangeList()->next;
while(node!=(T*)&GetRangeList()->next) {
cur=node;
node=(T*)node->next;
cur->notify(begin,end);
}
}

#pragma cplusplus off
void fn_8029D120(void);
#pragma cplusplus reset

extern "C" M2C_UNK fn_8029D130(s32 arg0);
#pragma cplusplus off
void fn_8029D140(s32 arg0);

void fn_8029D150(void);

u8 fn_8029D160(void *arg0);

u8 fn_8029D170(void *arg0);

u8 fn_8029D180(void *arg0);

void fn_8029D190(s32 arg0);

void fn_8029D1A0(s32 arg0);

void fn_8029D1B0(s32 arg0);

void fn_8029D1C0(s32 arg0);

void OSCancelAlarm(void *);

static inline void AlarmOwner_StopAlarm0(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm0);
    owner->unk6 = 0;

    owner->unk7 = 0;
}

struct Timers {
    u8 unk0;
    u8 pad1[0x37];
    AlarmOwner entries[4];
};

u16 lbl_8048C208[16] = { 0 };

void fn_8029F370(void);

void fn_8029F370(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        ((s16 *) lbl_8048C208)[i] = -1;
    }
}

s32 fn_8029F7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

u16 * fn_802A01D0(void *arg0, s32 arg1);

void fn_802A0320(void *arg0, s32 arg1);

void fn_802A0590(void *arg0);

void fn_802A0830(void *arg0, s32 arg1, s32 arg2);

void fn_802A0860(void);

void fn_802A0870(s32 arg0, s32 arg1);

void fn_802A0880(s32 arg0, s32 arg1);

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

/* ---- functions from auto/text_8029F3C0.c (same original file: merged) ---- */
#include "common.h"
 /* C linkage for the C++ code below too */
 /* C linkage: the game calls these symbols by these names */

M2C_UNK fn_8029F3C0(void *arg0) {
    M2C_UNK fn_80298840(void *);
    extern void *lbl_80415C70[];
    volatile s16 *p;
    s32 *q;
    s32 i;
    s32 j;
    fn_80298840(arg0);
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80415C70);
    M2C_FIELD(arg0, void **, 0xBC) = ((u8 *)lbl_80415C70) + 0x24;
    M2C_FIELD(arg0, void **, 0xC8) = ((u8 *)lbl_80415C70) + 0x38;
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
    M2C_FIELD(arg0, f32 *, 0xD4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, f32 *, 0xE0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s16 *, 0xEC) = 0x78;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0x30;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0x7F;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0x40;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    p = (volatile s16 *)((u8 *)arg0 + 0x140);
    for (i = 0; i < 16; i++) {
        p[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        ((void **)((u8 *)arg0 + 0x100))[i] = NULL;
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
#pragma global_optimizer off
#pragma scheduling 604
extern "C" M2C_UNK fn_8029F510(s32 arg0,s32 arg1) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void*);

M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void*);
M2C_UNK fn_8000D810(void*);
extern void *lbl_80415C70[];
s32 i; void *part; void *part2; s32 offset; void *p; 
if(arg0) {
M2C_FIELD(arg0,void**,0)=((u8 *)lbl_80415C70);
M2C_FIELD(arg0,u8**,0xBC)=((u8 *)lbl_80415C70)+0x24;
M2C_FIELD(arg0,u8**,0xC8)=((u8 *)lbl_80415C70)+0x38;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(M2C_FIELD(arg0,u8*,0xCD)) {
part=(void*)arg0; if(arg0) part=(u8*)arg0+0xC0;
UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
M2C_FIELD(arg0,u8*,0xCD)=0;
}
if(M2C_FIELD(arg0,u8*,0xCC)) {
part2=(void*)arg0; if(arg0) part2=(u8*)arg0+0xB4;
((void (*)(void*,void*))fn_8029B550)(fn_8029B430(),part2);
M2C_FIELD(arg0,u8*,0xCC)=0;
}
i=0; offset=0;
do {
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(i>15) p=NULL; else p=M2C_FIELD((u8*)arg0+offset,void**,0x100);
if(!p) OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
else {
Close__Q44nw4r3snd6detail8SeqTrackFv(p);
M2C_FIELD(arg0,ChannelOwner**,0xF4)->release(M2C_FIELD((u8*)arg0+offset,void**,0x100));
M2C_FIELD((u8*)arg0+offset,void**,0x100)=NULL;
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
++i;offset+=4;
}while(i<16);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(arg1>0) fn_8000D810((void*)arg0);
}
return (s32)arg0;
#pragma cplusplus reset
}
#pragma scheduling reset
#pragma global_optimizer reset
void fn_8029F6A0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80298900();
    s32 i;

    fn_80298900();
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    M2C_FIELD(arg0, f32 *, 0xD4) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, f32 *, 0xE0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    M2C_FIELD(arg0, s16 *, 0xEC) = 0x78;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0x30;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0x7F;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0x40;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    for (i = 0; i < 16; i++) {
        ((volatile s16 *)((u8 *)arg0 + 0x140))[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        ((void **)((u8 *)arg0 + 0x100))[i] = NULL;
    }
}

#pragma cplusplus on
#pragma opt_lifetimes off
extern "C" s32 fn_8029F7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

    M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32, void *);
    
    M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
    
    M2C_UNK SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);

    s32 i;
    void *part;
    void *p;
    void *walk;
    s32 count, irq;
    u32 tmp;
    void *channel;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (M2C_FIELD(arg0, u8 *, 0xCD) != 0) {
        part = arg0;
        if (arg0) part = (u8 *) arg0 + 0xC0;
        UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), part);
        M2C_FIELD(arg0, u8 *, 0xCD) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
        part = arg0;
        if (arg0) part = (u8 *) arg0 + 0xB4;
        ((void (*)(void *, void *)) fn_8029B550)(fn_8029B430(), part);
        M2C_FIELD(arg0, u8 *, 0xCC) = 0;
    }
    walk = arg0;
    i = 0;
    do {
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if (i > 15) p = NULL; else p = M2C_FIELD(walk, void **, 0x100);
        if (!p) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        } else {
            Close__Q44nw4r3snd6detail8SeqTrackFv(p);
            M2C_FIELD(arg0, ChannelOwner **, 0xF4)->release(M2C_FIELD(walk, void **, 0x100));
            M2C_FIELD(walk, void **, 0x100) = NULL;
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        }
        ++i;
        walk = (u8 *) walk + 4;
    } while (i < 16);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_8029F6A0(arg0, arg3, arg4);
    irq = OSDisableInterrupts();
    tmp = (u32) arg2;
    count = 0;
    while (tmp != 0) {
        if (tmp & 1) count++;
        tmp >>= 1;
    }
    if (count > ((FxChannelHost *) arg1)->getCount()) {
        OSRestoreInterrupts(irq);
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 1;
    }
    part = arg0;
    count = 0;
    while (arg2 != 0) {
        if (arg2 & 1) {
            channel = ((FxChannelHost *) arg1)->acquire(arg0);
            OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            if (count > 15) {
                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            } else {
                M2C_FIELD(part, void **, 0x100) = channel;
                SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(channel, count);
                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            }
        }
        arg2 = (u32) arg2 >> 1;
        part = (u8 *) part + 4;
        count++;
    }
    OSRestoreInterrupts(irq);
    part = arg0;
    if (arg0) part = (u8 *) arg0 + 0xB4;
    ((void (*)(void *, void *)) fn_8029B520)(fn_8029B430(), part);
    M2C_FIELD(arg0, void **, 0xF4) = (void *) arg1;
    M2C_FIELD(arg0, u8 *, 0xCC) = 1;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 0;
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

void fn_8029FA60(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(s32, s32, s32);
    M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

    s32 temp_r31;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x100);
    if (arg1 != 0) {
        SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(temp_r31, arg1, arg2);
        Open__Q44nw4r3snd6detail8SeqTrackFv(temp_r31);
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

s32 fn_8029FAE0(void *arg0) {
M2C_UNK RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(void *,void *);

void *p;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
p=arg0;
if(arg0!=NULL) p=(char*)arg0+0xC0;
RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback((void*)GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),p);
M2C_FIELD(arg0,u8*,0xCD)=1;
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
return 1;
}

#pragma cplusplus on
extern "C" void fn_8029FB50(void *arg0) {
 s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);

 M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
 s32 i;
 void *part;
 void *part2;
 void *p;
 void *walk;
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(M2C_FIELD(arg0,u8*,0xCD)!=0) {
 part=arg0; if(arg0) part=(u8*)arg0+0xC0;
 UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
 M2C_FIELD(arg0,u8*,0xCD)=0;
 }
 if(M2C_FIELD(arg0,u8*,0xCC)!=0) {
 part2=arg0; if(arg0) part2=(u8*)arg0+0xB4;
 ((void (*)(void *,void *))fn_8029B550)(fn_8029B430(),part2);
 M2C_FIELD(arg0,u8*,0xCC)=0;
 }
 walk=arg0; i=0;
 do {
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(i>15) p=NULL; else p=M2C_FIELD(walk,void**,0x100);
 if(!p) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);}
 else {
 Close__Q44nw4r3snd6detail8SeqTrackFv(p);
 M2C_FIELD(arg0,ChannelOwner**,0xF4)->release(M2C_FIELD(walk,void**,0x100));
 M2C_FIELD(walk,void**,0x100)=NULL;
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 }
 ++i; walk=(u8*)walk+4;
 }while(i<16);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
#pragma cplusplus reset

void fn_8029FCA0(void *arg0, u8 arg1) {
    M2C_UNK PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(s32, u8);

    s32 i;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    M2C_FIELD(arg0, u8 *, 0xCE) = arg1;
    for (i = 0; i < 0x10; i++) {
        if (M2C_FIELD((u32)arg0 + i * 4, s32 *, 0x100) != 0) {
            PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(M2C_FIELD((u32)arg0 + i * 4, s32 *, 0x100), arg1);
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

M2C_UNK fn_8029FD30(void *arg0, s32 arg1, s32 arg2) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (M2C_FIELD(arg0, u8 *, 0xCC) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0xDC) += arg2;
        break;
    case 1:
        M2C_FIELD(arg0, f32 *, 0xE0) += (f32) arg2;
        break;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

void fn_8029FDF0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xE9) = arg1;
}

void fn_8029FE00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCF) = arg1;
}

M2C_UNK fn_8029FE10(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xF8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xFC) = arg2;
}

void fn_8029FE20(void *arg0, s32 arg1, void *arg2) {
    s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);
    struct {
        void *a;
        void *b;
        s32 c;
        u8 d;
    } s;

    if (M2C_FIELD(arg0, void **, 0xF8) != NULL) {
        s.a = (u8 *) arg0 + 0x140;
        s.b = lbl_8048C208;
        s.c = GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(arg2, 0);
        s.d = M2C_FIELD(arg2, u8 *, 0x24);
        M2C_FIELD(arg0, void (**)(s32, void *, s32), 0xF8)(arg1, &s, M2C_FIELD(arg0, s32 *, 0xFC));
        M2C_FIELD(arg2, u8 *, 0x24) = s.d;
    }
}

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" void fn_8029FEC0(s32 arg0, u32 arg1, u32 arg2) {
 s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);

 M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
 s32 i;
 void *part;
 void *part2;
 void *p;
 void *walk;
 s32 offset;
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(M2C_FIELD(arg0,u8*,0xCC)) {
 for(offset=0;offset<64;offset+=4) {
 s32 address=arg0+offset;
 void *entry=M2C_FIELD(address,void**,0x100);
 if(entry && arg1<=M2C_FIELD(entry,u32*,0x1C) && M2C_FIELD(entry,u32*,0x1C)<=arg2) {
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(M2C_FIELD(arg0,u8*,0xCD)!=0) {
 part=(void*)arg0; if(arg0) part=(u8*)arg0+0xC0;
 UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
 M2C_FIELD(arg0,u8*,0xCD)=0;
 }
 if(M2C_FIELD(arg0,u8*,0xCC)!=0) {
 part2=(void*)arg0; if(arg0) part2=(u8*)arg0+0xB4;
 ((void (*)(void *,void *))fn_8029B550)(fn_8029B430(),part2);
 M2C_FIELD(arg0,u8*,0xCC)=0;
 }
 walk=(void*)arg0; i=0;
 do {
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(i>15) p=NULL; else p=M2C_FIELD(walk,void**,0x100);
 if(!p) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);}
 else {
 Close__Q44nw4r3snd6detail8SeqTrackFv(p);
 M2C_FIELD(arg0,ChannelOwner**,0xF4)->release(M2C_FIELD(walk,void**,0x100));
 M2C_FIELD(walk,void**,0x100)=NULL;
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 }
 ++i; walk=(u8*)walk+4;
 }while(i<16);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
break;
 }
 }
 }
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
#pragma pop

#pragma cplusplus off

s32 fn_802A0080(s32 arg0, s32 arg1) {
    if (arg1 > 0xF) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x100);
}

#pragma push
#pragma cplusplus on
extern "C" s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

extern "C" M2C_UNK UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(void *);
extern "C" s32 ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(void *, s32);
extern "C" M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
struct SeqPlayer802A {
    u8 pad[0xF4]; ChannelOwner *alloc; u8 pad2[8]; void *tracks[16];
    void *GetPlayerTrack(int i);
    void CloseTrack(int i);
};
inline void *SeqPlayer802A::GetPlayerTrack(int i) {
    if (i > 15) return NULL;
    return tracks[i];
}
inline void SeqPlayer802A::CloseTrack(int i) {
    void *track;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    track = GetPlayerTrack(i);
    if (!track) { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354); return; }
    Close__Q44nw4r3snd6detail8SeqTrackFv(track);
    alloc->release(tracks[i]);
    tracks[i] = NULL;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
extern "C" s32 fn_802A00A0(SeqPlayer802A *self, bool doNoteOn) {
    bool activeFlag;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    activeFlag = false;
    for (int i = 0; i < 16; i++) {
        void *track = self->GetPlayerTrack(i);
        if (!track) continue;
        UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(track);
        if (ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(track, doNoteOn) < 0)
            self->CloseTrack(i);
        if (M2C_FIELD(track,bool*,5)) activeFlag = true;
    }
    if (!activeFlag) { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354); return 1; }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    return 0;
}
#pragma pop

u16 *fn_802A01D0(void *arg0, s32 arg1) {
    if (arg1 < 0x10) {
        return (u16 *) ((u8 *) arg0 + arg1 * 2 + 0x140);
    }
    if (arg1 < 0x20) {
        return &lbl_8048C208[arg1 - 0x10];
    }
    return NULL;
}

void fn_802A0210(void *arg0) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void fn_802A0590(void *);
void fn_802A0320(void *,s32);
M2C_UNK UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(void *);
s32 i;
void *p;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(M2C_FIELD(arg0,u8*,0xCC)==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return;}
if(M2C_FIELD(arg0,u8*,0xCD)==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return;}
if(M2C_FIELD(arg0,s32*,0xDC)!=0 || M2C_FIELD(arg0,f32*,0xE0)>0.0f) fn_802A0590(arg0);
else if(M2C_FIELD(arg0,u8*,0xCE)==0) fn_802A0320(arg0,3);
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
i=0;
do {
if(i>15) p=NULL;
else p=M2C_FIELD(arg0,void**,0x100);
if(p) UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(p);
i++;
arg0=(u8*)arg0+4;
} while(i<16);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}

#pragma cplusplus on
extern "C" void fn_802A0320(void *arg0, s32 arg1) {
 s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);
 
 s32 fn_802A00A0(void *, s32);
 
 s32 i;
 void *part;
 void *part2;
 void *p;
 void *walk;
 f32 one;
 f32 zero;
 f32 scale;
 f64 magic;
 f32 rate;
 f32 t;
 f32 remain;
 zero = 0.0f;
 scale = 60000.0f;
 rate = M2C_FIELD(arg0,f32*,0xD4) * (f32)(M2C_FIELD(arg0,u8*,0xEA) * M2C_FIELD(arg0,u16*,0xEC)) / 60000.0f;
 if (0.0f == rate) return;
 t = M2C_FIELD(arg0,f32*,0xD8) / rate;
 one = 1.0f;
 remain = (f32)arg1;
 while (t < remain) {
  remain -= t;
  if (fn_802A00A0(arg0, 1)) {
   OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   if(M2C_FIELD(arg0,u8*,0xCD)!=0) {
   part=arg0; if(arg0) part=(u8*)arg0+0xC0;
   UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
   M2C_FIELD(arg0,u8*,0xCD)=0;
   }
   if(M2C_FIELD(arg0,u8*,0xCC)!=0) {
   part2=arg0; if(arg0) part2=(u8*)arg0+0xB4;
   ((void (*)(void *,void *))fn_8029B550)(fn_8029B430(),part2);
   M2C_FIELD(arg0,u8*,0xCC)=0;
   }
   walk=arg0; i=0;
   do {
   OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   if(i>15) p=NULL; else p=M2C_FIELD(walk,void**,0x100);
   if(!p) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);}
   else {
   Close__Q44nw4r3snd6detail8SeqTrackFv(p);
   M2C_FIELD(arg0,ChannelOwner**,0xF4)->release(M2C_FIELD(walk,void**,0x100));
   M2C_FIELD(walk,void**,0x100)=NULL;
   OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   }
   ++i; walk=(u8*)walk+4;
   }while(i<16);
   OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   return;
  }
  M2C_FIELD(arg0,s32*,0x160)++;
  rate = M2C_FIELD(arg0,f32*,0xD4) * (f32)(M2C_FIELD(arg0,u8*,0xEA) * M2C_FIELD(arg0,u16*,0xEC)) / 60000.0f;
  if (0.0f == rate) return;
  t = 1.0f / rate;
 }
 t -= remain;
 M2C_FIELD(arg0,f32*,0xD8) = t * rate;
}

#pragma opt_strength_reduction off
extern "C" void fn_802A0590(void *arg0) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);

s32 fn_802A00A0(void *,s32);

M2C_UNK ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void *,s32);
M2C_UNK FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void *);
s32 i;
void *p,*part,*part2,*walk;
s32 first;
s32 offset,count;

offset=0;first=0;
do{
p=M2C_FIELD((s32)arg0+offset,void**,0x100);
if(p){ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(p,127);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(p);}
first++;offset+=4;
}while(first<16);
count=0;
while(M2C_FIELD(arg0,s32*,0xDC)!=0 || M2C_FIELD(arg0,f32*,0xE0)*(M2C_FIELD(arg0,f32*,0xD4)*(f32)(M2C_FIELD(arg0,u8*,0xEA)*M2C_FIELD(arg0,u16*,0xEC))/60000.0f)>=1.0f){
if(count>=0x300)return;
if(M2C_FIELD(arg0,s32*,0xDC)!=0)M2C_FIELD(arg0,s32*,0xDC)--;
else M2C_FIELD(arg0,f32*,0xE0)-=1.0f/(M2C_FIELD(arg0,f32*,0xD4)*(f32)(M2C_FIELD(arg0,u8*,0xEA)*M2C_FIELD(arg0,u16*,0xEC))/60000.0f);
if(fn_802A00A0(arg0,0)){
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(M2C_FIELD(arg0,u8*,0xCD)){
part=arg0;if(arg0)part=(u8*)arg0+0xC0;
UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
M2C_FIELD(arg0,u8*,0xCD)=0;
}
if(M2C_FIELD(arg0,u8*,0xCC)){
part2=arg0;if(arg0)part2=(u8*)arg0+0xB4;
((void (*)(void *,void *))fn_8029B550)(fn_8029B430(),part2);
M2C_FIELD(arg0,u8*,0xCC)=0;
}
walk=arg0;i=0;
do{
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(i>15)p=NULL;else p=M2C_FIELD(walk,void**,0x100);
if(!p)OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
else{
Close__Q44nw4r3snd6detail8SeqTrackFv(p);
M2C_FIELD(arg0,ChannelOwner**,0xF4)->release(M2C_FIELD(walk,void**,0x100));
M2C_FIELD(walk,void**,0x100)=NULL;
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
i++;walk=(u8*)walk+4;
}while(i<16);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
return;
}
count++;M2C_FIELD(arg0,s32*,0x160)++;
}
M2C_FIELD(arg0,f32*,0xE0)=0.0f;
}

void fn_802A0830(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, FxHandler **, 0xF0)->handle(arg0, arg1, arg2);
}

void fn_802A0860(void) {

}

void fn_802A0870(s32 arg0, s32 arg1) {
    M2C_UNK fn_8029F510(s32, s32);
    fn_8029F510(arg0 - 0xB4, arg1);
}

void fn_802A0880(s32 arg0, s32 arg1) {
    M2C_UNK fn_8029F510(s32, s32);
    fn_8029F510(arg0 - 0xC0, arg1);
}

/* __vt__Q44nw4r3snd6detail9SeqPlthe data-only auto_data/data_80415C24.c) */
void *lbl_80415C70[26] = {
    0, 0, (void *)&fn_8029F510, (void *)&fn_8029FAE0,
    (void *)&fn_8029FB50, (void *)&fn_8029FCA0, (void *)&fn_8029D180, (void *)&fn_8029D170,
    (void *)&fn_8029D160, 0, 0, (void *)&fn_802A0870,
    (void *)&fn_8029D1A0, (void *)&fn_8029D190, 0, 0,
    (void *)&fn_802A0880, (void *)&fn_8029D1C0, (void *)&fn_8029D150, (void *)&fn_8029D1B0,
    (void *)&fn_8029FEC0, (void *)&fn_8029D140, (void *)&fn_802A0860, (void *)&fn_8029D120,
    (void *)&fn_8029D130, 0
};
