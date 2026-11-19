/* Functions from 0x8029D120 to 0x8029F3BC, a part of text_8029CC20.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
M2C_UNK fn_802B1960(s32, s32); /* C linkage for the C++ code below too */
M2C_UNK Stop__Q44nw4r3snd6detail5VoiceFv(s32); /* C linkage: the game calls these symbols by these names */
M2C_UNK Free__Q44nw4r3snd6detail5VoiceFv(s32);

typedef const void *Arg8029D000;
static inline void ClearWords8029F3C0(s32 *p) {
 s32 i;
 for (i = 0; i < 16; i++) {
  p[i] = 0;
 }
}
static inline void InitMemberA0890(void *p) {
 extern u8 lbl_80415D10[];
 M2C_FIELD(p,s32 *,4)=0;
 M2C_FIELD(p,s32 *,8)=0;
 M2C_FIELD(p,u8 *,12)=0;
 M2C_FIELD(p,u8 **,0)=lbl_80415D10;
 M2C_FIELD(p,s32 *,16)=0;
 M2C_FIELD(p,s32 *,20)=0;
 M2C_FIELD(p,s32 *,28)=0;
 M2C_FIELD(p,s32 *,32)=0;
}
#pragma cplusplus off
static inline s16 *SeqCommandRegister(void *snd, void *obj, s32 index) {
u16 *fn_802A01D0(void*,s32);
s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);
if(index<32)return (s16*)fn_802A01D0(snd,index);
if(index<48)return (s16*)GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(obj,index-32);
return 0;
}
#pragma cplusplus reset
extern f32 lbl_805750C8, lbl_805750CC, lbl_805750D0, lbl_805750D4;
extern u8 lbl_80570190;
extern char lbl_8056F5B8[2], lbl_8056F5BC[2], lbl_8056F5C0[8], lbl_80415A08[];
#pragma cplusplus on
struct SeqCommandParser {
 virtual void command(void *, s32, s32, s32);
 virtual void note(void *, s32, s32, s32, s32);
 virtual s32 slot2();
};
#pragma cplusplus reset
static inline u8 SoundAlpha(void *snd) {
 if (M2C_FIELD(snd, u16 *, 0xA4) >= M2C_FIELD(snd, u16 *, 0xA2)) return M2C_FIELD(snd, u8 *, 0xA1);
 return M2C_FIELD(snd, u8 *, 0xA0) + M2C_FIELD(snd, u16 *, 0xA4) * (M2C_FIELD(snd, u8 *, 0xA1) - M2C_FIELD(snd, u8 *, 0xA0)) / M2C_FIELD(snd, u16 *, 0xA2);
}
static inline f32 SoundFadeOffset(void *snd) {
 if (M2C_FIELD(snd, f32 *, 0x84) == 0.0f) return 0.0f;
 {
  s32 cur = M2C_FIELD(snd, s32 *, 0x88);
  s32 end = M2C_FIELD(snd, s32 *, 0x8C);
  if (cur >= end) return 0.0f;
  return M2C_FIELD(snd, f32 *, 0x84) * (f32)(end - cur) / (f32)end;
 }
}
extern s8 lbl_80570188;
static inline u32 ReadSeq24(u8 **p) {
 u32 hi = *(*p)++;
 u32 lo = *(*p)++;
 u32 value = (u16)((hi << 8) | lo);
 return (value << 8) | *(*p)++;
}
typedef struct NotifyList { s32 count; void *next; void *prev; } NotifyList;
extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];
static inline NotifyList *GetNotifyList(void) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK __register_global_object(void*,void*,void*);
void *fn_8029B4C0(void*,s32);
s32 irq=OSDisableInterrupts();
if(lbl_80570188==0) {
NotifyList *list=(NotifyList*)lbl_8048BF24;
list->count=0; list->next=&list->next; list->prev=&list->next;
__register_global_object(list,fn_8029B4C0,lbl_8048BF18);
lbl_80570188=1;
}
{
NotifyList *result=(NotifyList*)lbl_8048BF24;
OSRestoreInterrupts(irq);
return result;
}
}
#pragma cplusplus on
struct RangeNodeLinks { void *next; void *prev; };
struct RangeNode : RangeNodeLinks {
virtual void slot0();
virtual void slot1();
virtual void notify(s32,s32);
};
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
struct RangeLock354 {
RangeLock354() { OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354); }
~RangeLock354() { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354); }
};
static inline RangeNode *RangeBegin() { return (RangeNode*)GetRangeList()->next; }
static inline RangeNode *RangeEnd() { return (RangeNode*)&GetRangeList()->next; }
#pragma cplusplus reset

static inline void *GetChannel0210(void *obj, s32 index) {
if(index>15) return NULL;
return M2C_FIELD(obj,void**,0x100+index*4);
}

typedef struct CallbackNode {
    struct CallbackNode *prev;
    struct CallbackNode *next;
    s32 arg0;
    s32 arg1;
    void (*func)(s32, s32, s32);
    s32 arg2;
} CallbackNode;

typedef struct CallbackGroup {
    u8 pad0[8];
    s32 count;
    CallbackNode head;
} CallbackGroup;

typedef struct GroupLink {
    void *prev;
    CallbackGroup *next;
} GroupLink;

typedef struct GroupList {
    s32 handle;
    s32 count;
    GroupLink head;
} GroupList;

static inline void ClearGroupList(GroupList *arg0) {
 M2C_UNK fn_802B1800(void*,s32);
 M2C_UNK fn_802B1960(s32,s32);
 M2C_UNK fn_80342420(s32);
 M2C_UNK fn_80342570(s32,s32);
 GroupLink *link;
 CallbackGroup *group;
   CallbackNode *node;
     if(arg0->handle!=0) {
     link=&arg0->head;
   while(arg0->count!=0) {
    group=link->next;
      if(group!=0) {
    node=&group->head;
    while(node!=group->head.prev) {
    node=node->next;
    if(node!=0 && node->func!=0) node->func(node->arg0,node->arg1,node->arg2);
   }
                          if(&group->count!=NULL)fn_802B1800(&group->count,0);
     }
   fn_802B1960((s32)&arg0->count,(s32)group);
   }
   fn_80342570(arg0->handle,3);
   fn_80342420(arg0->handle);
   arg0->handle=0;
   }
 }





static inline s32 GetPriority(void *obj) {
    s32 sum = M2C_FIELD(obj, u8 *, 0x98) + M2C_FIELD(obj, s32 *, 0x50);
    return sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
}

static inline void *FindLowestPriority(void *arg0) {
 u8 *node;
 s32 best;
 u8 *result;
 node=M2C_FIELD(arg0,u8**,4);
 best=128;
 result=NULL;
 while(node!=(u8*)arg0+4) {
  u8 *candidate=node-0x108;
  s32 priority=GetPriority(candidate);
  if(best>priority) {result=candidate;best=priority;}
  node=*(u8**)node;
 }
 return result;
}
static inline void InitCallbackLinks(GroupLink *link) {
    link->prev=0;
    link->next=0;
}
static inline void InitCallbackList(NotifyList *list) {
    InitCallbackLinks((GroupLink *)&list->next);
    list->count=0;
    list->next=&list->next;
    list->prev=&list->next;
}
static inline void DestroyGroup(GroupList *list, CallbackGroup *group) {
    M2C_UNK fn_802B1800(void*,s32);M2C_UNK fn_802B1960(s32,s32);
    if(group){CallbackNode *node=&group->head;while(node!=group->head.prev){node=node->next;if(node && node->func)node->func(node->arg0,node->arg1,node->arg2);}if(&group->count)fn_802B1800(&group->count,0);}
    fn_802B1960((s32)&list->count,(s32)group);
}
static inline GroupLink *CallbackListHead(GroupList *list) {
    return &list->head;
}
static inline void *initListNode(void *node) {
    s32 *p = (s32 *) node;

    if (p != NULL) {
        p[0] = 0;
        p[1] = 0;
        p[3] = 0;
        p[4] = 0;
        p[2] = 0;
        p[3] = (s32) (p + 3);
        p[4] = (s32) (p + 3);
    }
    return node;
}

typedef struct NodeLinkInit {
    s32 unk0[3];
    void *next;
    void *prev;
} NodeLinkInit;

static inline void initListLink(void *node, void *link) {
    M2C_FIELD(node, void **, 0xC) = link;
    M2C_FIELD(node, void **, 0x10) = link;
}

static inline BOOL appendListNode(void *arg0) {
    void *fn_80342450(s32, s32, s32);
    M2C_UNK fn_802B1930(s32, s32 *, void *);
    void *block;
    void *node;
    s32 end;
    s32 *p;
    s32 self;

    block = fn_80342450(M2C_FIELD(arg0, s32 *, 0), 0x14, 4);
    if (block == NULL) {
        return 0;
    }
    node = block;
    if (node != NULL) {
        p = (s32 *) node;
        p[0] = 0;
        p[1] = 0;
        self = (s32) (p + 3);
        M2C_FIELD(node, volatile s32 *, 0xC) = 0;
        M2C_FIELD(node, volatile s32 *, 0x10) = 0;
        p[2] = 0;
        p[3] = self;
        p[4] = self;
    }
    end = (s32) arg0 + 8;
    fn_802B1930((s32) arg0 + 4, &end, node);
    return 1;
}


#pragma cplusplus on
struct NotifyNode {
NotifyNode *next;
NotifyNode *prev;
virtual void slot0();
virtual void notify(s32 start,s32 end);
};
extern "C" M2C_UNK fn_802B1930(s32,s32*,void*);
extern "C" void AttachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(void*,void*);
struct FxObj {
    virtual void destroy(s32 flag);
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
};

extern "C" inline void UpdatePriorityObj(void *obj) { ((FxObj*)obj)->slot2(); }
struct FxHandler {
    virtual void slot0();
    virtual void handle(void *owner, s32 arg1, s32 arg2);
};

struct ChannelOwner {
 virtual void slot0();
 virtual void slot1();
 virtual void release(void *);
};
static inline void ReleaseChannel(void *owner, void *channel) { ((ChannelOwner *)owner)->release(channel); }
static inline void *FxSlotGet(void *self, s32 i) {
    if (i > 15) return NULL;
    return M2C_FIELD((u8 *) self + i * 4, void **, 0x100);
}

struct FxChannelHost {
    virtual void slot0();
    virtual void *acquire(void *owner);
    virtual void slot2();
    virtual s32 getCount();
};

struct LiveObj {
    virtual void slot0();
    virtual void release(s32 id);
};

struct SeqFile {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual s32 read(s32 buf, s32 size);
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
    virtual void seek(s32 offset, s32 whence);
};

extern "C" void fn_8029CEC0(s32, void *);
#pragma cplusplus off

s32 DVDConvertPathToEntrynum(s32);

void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *, s32, s32);
void fn_802B2A70(void *, s32);
extern u8 lbl_80415980[];

static inline void *MemStream_ctor(void *self, s32 handle, s32 base, s32 size) {
    fn_802B2A70(self, handle);
    M2C_FIELD(self, s32 *, 0x70) = base;
    M2C_FIELD(self, u8 **, 0) = lbl_80415980;
    M2C_FIELD(self, s32 *, 0x74) = size;
    Seek__Q34nw4r2ut13DvdFileStreamFlUl(self, base, 0);
    return self;
}

#pragma cplusplus on
struct ListObj {
    s32 count;
    void *next;
    void *prev;
    ListObj() {
        count = 0;
        next = &next;
        prev = &next;
    }
    ~ListObj();
};
extern "C" s32 OSDisableInterrupts(void);
extern "C" M2C_UNK OSRestoreInterrupts(s32);
#pragma cplusplus off

static inline s32 ClampLow(s32 value) {
    return value & ~(value >> 31);
}

static inline s32 ClampIndex(s32 value, s32 max) {
    return value > max ? max : ClampLow(value);
}

void fn_802A0BC0(s32 arg0, s32 arg1, void *arg2);

#pragma cplusplus on
extern "C" s32 fn_802ABEE0();
extern "C" void fn_802AC070(s32, void *, s32);

struct StreamAllocator {
    virtual void slot0();
    virtual s32 alloc(s32);
};

struct ReadStream {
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
    virtual s32 getSize();
};

static inline BOOL startStreamRead(void *self) {
    StreamAllocator *allocator;
    ReadStream *stream;
    s32 size;
    s32 buffer;

    allocator = M2C_FIELD(self, StreamAllocator **, 4);
    if (allocator == NULL) {
        return 0;
    }
    stream = M2C_FIELD(self, ReadStream **, 0x28C);
    size = stream->getSize();
    buffer = allocator->alloc(size);
    if (buffer == 0) {
        return 0;
    }
    M2C_FIELD(self, ReadStream **, 0x4A0) = M2C_FIELD(self, ReadStream **, 0x28C);
    M2C_FIELD(self, s32 *, 0x4A4) = buffer;
    M2C_FIELD(self, s32 *, 0x4A8) = size;
    M2C_FIELD(self, void **, 0x4AC) = (void *) fn_802A0BC0;
    M2C_FIELD(self, void **, 0x4B0) = self;
    fn_802AC070(fn_802ABEE0(), (u8 *) self + 0x490, 1);
    return 1;
}
#pragma cplusplus off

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

typedef struct ListHead {
    s32 count;
    void *next;
    void *prev;
} ListHead;

static inline ListHead *ListHead_init(ListHead *list) {
    list->count = 0;
    list->next = &list->next;
    list->prev = &list->next;
    return list;
}

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
} S8029A190Rec;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
} SeqHeader;

typedef struct {
    void *unk0;
    void *unk4;
} SeqReader;

static inline s32 IsValidSeqHeader(SeqHeader *header) {
    if (header->signature != 0x52534551) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x100;
}

extern const u16 lbl_803D4BC8[][5];
extern u16 lbl_8048C208[];
extern f32 lbl_80575038;


void fn_80299FD0(void *arg0, s32 arg1, u16 *arg2, f32 farg0);

void fn_8029A060(void *arg0, s32 arg1, u16 *arg2, f32 farg0);

void fn_8029A0F0(void *arg0, s32 arg1, u16 *out, f32 t);

void fn_8029A190(void *arg0, s32 arg1, u16 *out, f32 t);

#pragma cplusplus on
extern "C" void fn_8029A230(void *arg0, s32 arg1, u16 *out, f32 t);
#pragma cplusplus reset
void * fn_8029A2D0(void *arg0, s32 arg1);

void * fn_8029A310(void *arg0, s32 arg1);

void * fn_8029A350(void *arg0, s32 arg1);

void * fn_8029A390(void *arg0, s32 arg1);

void * fn_8029A3D0(void *arg0, s32 arg1);

void * fn_8029A410(void);

void * fn_8029A490(void *arg0, s32 arg1);

s32 fn_8029A4F0(s32 arg0, s32 arg1);

void fn_8029A500(s32 arg0, s32 arg1, s32 arg2);

void fn_8029A5A0(ListHead *arg0);

void fn_8029A600(void *arg0,s32 arg1,s32 arg2);

#pragma opt_common_subs off
#pragma cplusplus on
static inline void SoundStop(void *arg0) {
    M2C_UNK Stop__Q44nw4r3snd6detail5VoiceFv(s32);
    M2C_UNK Free__Q44nw4r3snd6detail5VoiceFv(s32);
    void (*cb)(void *, s32, s32);
    LiveObj *obj;
    char *pool;

    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        Stop__Q44nw4r3snd6detail5VoiceFv(M2C_FIELD(arg0, s32 *, 0xD0));
        Free__Q44nw4r3snd6detail5VoiceFv(M2C_FIELD(arg0, s32 *, 0xD0));
        cb = M2C_FIELD(arg0, void (**)(void *, s32, s32), 0xC0);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, u8 *, 0x35) = 0;
        M2C_FIELD(arg0, u8 *, 0x36) = 0;
        if (cb != NULL) {
            cb(arg0, 0, M2C_FIELD(arg0, s32 *, 0xC4));
        }
        obj = M2C_FIELD(arg0, LiveObj **, 0xC8);
        if (obj != NULL) {
            obj->release(M2C_FIELD(arg0, s32 *, 0xCC));
        }
        if (M2C_FIELD(arg0, u8 *, 0x37) != 0) {
            M2C_FIELD(arg0, u8 *, 0x37) = 0;
            pool = (char *)fn_8029A410();
            fn_802B1960((s32)(pool + 4), (s32)((char *)arg0 + 0xD8));
            if (arg0 != NULL) {
                fn_8029CEC0((s32)pool, arg0);
            }
        }
    }
}
#pragma opt_common_subs off
#pragma cplusplus off
#pragma cplusplus off
#pragma scheduling 750
void fn_8029A710(void *arg0, s32 arg1);
#pragma scheduling reset
#pragma cplusplus off
#pragma opt_common_subs reset
void fn_8029ADF0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8029AE70(void *arg0);

void fn_8029AEE0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8029AF60(void *arg0);
#pragma cplusplus off
void fn_8029B090(void *arg0, s32 arg1);

void fn_8029B0B0(void *arg0, s32 arg1, s8 arg2, f32 farg0);

void fn_8029B0D0(void *arg0, s8 arg1, f32 farg0);

#pragma cplusplus on
extern "C" void fn_8029B0E0(s32 arg0,s32 arg1,void *arg2);

extern "C" void * fn_8029B220(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma cplusplus off

void fn_8029B410(void *arg0);

#pragma cplusplus on
#pragma optimization_level 3
extern "C" void * fn_8029B430(void);
#pragma optimization_level reset
#pragma cplusplus off
void * fn_8029B4C0(void *arg0, s32 arg1);

void fn_8029B520(s32 arg0, void *arg1);

void fn_8029B550(void);

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
static inline void NotifyRangeNodes(s32 begin, s32 end) {
RangeNode *node=(RangeNode*)GetRangeList()->next;
while(node!=(RangeNode*)&GetRangeList()->next) {
RangeNode *cur=node;
node=(RangeNode*)node->next;
cur->notify(begin,end);
}
}
static inline void NotifyRangeNodesFrom(NotifyNode *node, s32 begin, s32 end) {
while(node!=(NotifyNode*)&GetRangeList()->next) {
NotifyNode *cur=node;
node=(NotifyNode*)node->next;
cur->notify(begin,end);
}
}
static inline void NotifyRangeNodesRev(s32 begin, s32 end, NotifyNode *node) {
while(node!=(NotifyNode*)&GetRangeList()->next) {
NotifyNode *cur=node;
node=(NotifyNode*)node->next;
cur->notify(begin,end);
}
}
template <class T> static inline void NotifyRangeNodesT(s32 begin, s32 end) {
T *node=(T*)GetRangeList()->next;
while(node!=(T*)&GetRangeList()->next) {
T *cur=node;
node=(T*)node->next;
cur->notify(begin,end);
}
}
template <class T> static inline T *NotifyAdvanceT(T *cur, s32 begin, s32 end) {
T *next=(T*)cur->next;
cur->notify(begin,end);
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
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma push
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma push
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_propagation off
#pragma global_optimizer on
#pragma opt_common_subs off
extern "C" void fn_8029B560(void *arg0, s32 start, s32 size, s32 unused);
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma opt_lifetimes off
typedef void Ret8029B690;
#pragma opt_lifetimes on
extern "C" Ret8029B690 fn_8029B690(void *arg0, s32 start, s32 size, s32 unused);
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus off

void * fn_8029B7C0(void *arg0);

void * fn_8029B810(void *arg0, s32 arg1);

#pragma global_optimizer off
s32 fn_8029B8A0(void *arg0, const char *arg1);
#pragma global_optimizer reset
void * fn_8029B9F0(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4);

void * fn_8029BAA0(const void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_8029BB60(void);

s32 fn_8029BB70(void *arg0, void *arg1, u32 arg2);

void fn_8029BC00(void *arg0, void *arg1, u32 arg2);

void fn_8029BC30(void *arg0, s32 arg1, u32 arg2);

s32 fn_8029BCB0(void);

s32 fn_8029BCC0(void);

s32 fn_8029BCD0(void);

s32 fn_8029BCE0(void);

s32 fn_8029BCF0(void);

s32 fn_8029BD00(void);

s32 fn_8029BD10(void);

u8 fn_8029BD20(void *arg0);

s32 fn_8029BD30(void);

s32 fn_8029BD40(void);

s32 fn_8029BD50(void);

M2C_UNK * fn_8029BD60(void);

s32 fn_8029BD70(void *arg0);

s32 fn_8029BD80(void *arg0);

s32 fn_8029BD90(void);

s32 fn_8029BDA0(void);

void * fn_8029BDB0(void *arg0, s32 arg1);

static inline void initVoice(void *arg0, f32 arg1) {
    extern const f32 lbl_803D5410[128];
    extern const f32 lbl_8057506C;
    extern const f32 lbl_80575070;

    M2C_FIELD(arg0, f32 *, 0x10) = lbl_803D5410[0x7F];
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, f32 *, 8) = lbl_8057506C;
    M2C_FIELD(arg0, u8 *, 0x14) = 0x7F;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_8057506C;
    M2C_FIELD(arg0, f32 *, 4) = lbl_80575070 * arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

void fn_8029BE10(void *arg0);

void fn_8029BE60(void *arg0, f32 arg1);

void fn_8029BEA0(void *arg0, f32 farg0);

f32 fn_8029BEC0(void *arg0);

#pragma fp_contract off
void fn_8029BEF0(void *arg0,s32 arg1);
#pragma fp_contract reset

void fn_8029C050(void *arg0, s32 arg1);

void fn_8029C070(void *arg0, s32 arg1);

void fn_8029C090(void *arg0, s32 arg1);

void fn_8029C130(void *arg0, s8 arg1);

void fn_8029C140(void *arg0, s32 arg1);

#pragma cplusplus off
#pragma opt_common_subs off
s32 fn_8029C1E0(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma opt_common_subs reset
void fn_8029C390(s32 arg0, s32 arg1);

static inline s32 GetObjPriority(u8 *obj) {
    s32 value = M2C_FIELD(obj, u8 *, 0x98) + M2C_FIELD(obj, s32 *, 0x50);
    return value > 0x7F ? 0x7F : (value < 0 ? 0 : value);
}

#pragma push
#pragma opt_loop_invariants off
s32 fn_8029C3E0(void *arg0, s32 arg1);
#pragma pop

void fn_8029C4B0(void *arg0);

#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma push
#pragma opt_common_subs off
void * fn_8029C4D0(GroupList *arg0,s32 arg1);
 #pragma pop

#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma push
#pragma opt_propagation off
#pragma global_optimizer on
#pragma opt_dead_code on
s32 fn_8029C5E0(GroupList *arg0, u32 arg1, u32 arg2);
#pragma pop
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma global_optimizer off
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
void fn_8029C780(GroupList *arg0);
#pragma pop
#pragma optimization_level reset
void * fn_8029C870(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma opt_propagation off
s32 fn_8029C920(void *arg0);
#pragma pop

#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma global_optimizer on
extern "C" void fn_8029C9F0(GroupList *arg0,s32 arg1);
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma opt_loop_invariants reset
#pragma cplusplus off
s32 fn_8029CC20(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_8029CC20(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_strength_reduction reset
#pragma cplusplus off
void fn_8029CD70(void **arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8029CD70(void **arg0, u32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_8029CE00(s32 arg0);
#pragma cplusplus reset
s32 fn_8029CE00(s32 arg0);

#pragma cplusplus off
void * fn_8029CE60(s32 arg0);
#pragma cplusplus reset
void * fn_8029CE60(s32 arg0);

#pragma cplusplus off
void fn_8029CEC0(s32 arg0, void *arg1);
#pragma cplusplus reset
void fn_8029CEC0(s32 arg0, void *arg1);

#pragma cplusplus off
void fn_8029CF10(void *arg0);
#pragma cplusplus reset
void fn_8029CF10(void *arg0);

#pragma cplusplus off
void fn_8029CF40(void *arg0);
#pragma cplusplus reset
void fn_8029CF40(void *arg0);

#pragma cplusplus off
void fn_8029CF60(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029CF60(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer on
#pragma cplusplus off
f32 fn_8029D000(Arg8029D000 arg0);
#pragma cplusplus reset
f32 fn_8029D000(Arg8029D000 arg0);
#pragma pop
#pragma cplusplus off
void fn_8029D120(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D120(void);
#pragma cplusplus reset
void fn_8029D120(void) {
    void fn_802A0210();
    fn_802A0210();
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8029D130(s32 arg0) {
    return ((SeqCommandParser *)arg0)->slot2();
}
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D140(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D140(s32 arg0);
#pragma cplusplus reset
void fn_8029D140(s32 arg0) {

}

#pragma cplusplus off
void fn_8029D150(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D150(void);
#pragma cplusplus reset
void fn_8029D150(void) {

}

#pragma cplusplus off
u8 fn_8029D160(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_8029D160(void *arg0);
#pragma cplusplus reset
u8 fn_8029D160(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCE);
}

#pragma cplusplus off
u8 fn_8029D170(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_8029D170(void *arg0);
#pragma cplusplus reset
u8 fn_8029D170(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCD);
}

#pragma cplusplus off
u8 fn_8029D180(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_8029D180(void *arg0);
#pragma cplusplus reset
u8 fn_8029D180(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCC);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8029D190(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D190(s32 arg0);
#pragma cplusplus reset
void fn_8029D190(s32 arg0) {
    fn_8029D140(arg0 - 0xB4);
}
#pragma dont_inline off

#pragma cplusplus off
void fn_8029D1A0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D1A0(s32 arg0);
#pragma cplusplus reset
void fn_8029D1A0(s32 arg0) {
    M2C_UNK fn_8029FEC0(s32);
    fn_8029FEC0(arg0 - 0xB4);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8029D1B0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D1B0(s32 arg0);
#pragma cplusplus reset
void fn_8029D1B0(s32 arg0) {
    M2C_UNK fn_8029D130(s32);
    fn_8029D130(arg0 - 0xC0);
}

#pragma cplusplus off
void fn_8029D1C0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D1C0(s32 arg0);
#pragma cplusplus reset
void fn_8029D1C0(s32 arg0) {
    void fn_8029D120();
    fn_8029D120(arg0 - 0xC0);
}

s32 fn_8029E1F0(s32, u8 **, void *, void *, s32);
static inline u8 SeqReadByte8029D1D0(void *track) {
 u8 *p = M2C_FIELD(track,u8**,0x20);
 M2C_FIELD(track,u8**,0x20) = p + 1;
 return *p;
}
#pragma dont_inline off
#pragma cplusplus on
#pragma global_optimizer off
#pragma global_optimizer on
#pragma opt_common_subs off
extern "C" s32 fn_8029D1D0(s32 arg0, void *arg1, s32 arg2) {
 void *bank = M2C_FIELD(arg1,void**,0xC4);
 s32 mode=0, type, override=0, active=1;
 u32 cmd = *M2C_FIELD(arg1,u8**,0x20)++;
 s32 value,note,pitch; s32 velocity; s32 b,a;
 u8 byte;
s32 v81,vE; u32 last,w;
 b = arg2;
 
 if(cmd==0xA2) {active=M2C_FIELD(arg1,u8*,0x24)!=0; cmd=*M2C_FIELD(arg1,u8**,0x20)++;}
 if(cmd==0xA3){mode=2; cmd=*M2C_FIELD(arg1,u8**,0x20)++;} else if(cmd==0xA4){mode=4; cmd=*M2C_FIELD(arg1,u8**,0x20)++;} else if(cmd==0xA5){mode=5; cmd=*M2C_FIELD(arg1,u8**,0x20)++;}
 if(cmd==0xA0){type=4; override=1; cmd=*M2C_FIELD(arg1,u8**,0x20)++;}
 else if(cmd==0xA1){type=5; override=1; cmd=*M2C_FIELD(arg1,u8**,0x20)++;}
 if(!(cmd&0x80)){
 a=*M2C_FIELD(arg1,u8**,0x20)++;
 velocity=fn_8029E1F0(arg0,(u8**) ((u8*)arg1+0x20),bank,arg1,override?type:3);
 note=cmd+M2C_FIELD(arg1,s8*,0x8C);
 if(!active)return 0;
 pitch=note>127?127:note<0?0:note;
 if(!M2C_FIELD(arg1,u8*,0x48)&&b)
 ((SeqCommandParser*)arg0)->note(arg1,pitch,a,velocity>0?velocity:-1,M2C_FIELD(arg1,u8*,0x26));
 if(M2C_FIELD(arg1,u8*,0x25)){M2C_FIELD(arg1,s32*,0x44)=velocity;if(velocity==0)M2C_FIELD(arg1,u8*,0x4A)=1;}
 } else {
 velocity=0;b=0;
 {
if((u32)(cmd&0xF0)==0x80)goto case_3_0x80;
if((u32)(cmd&0xF0)==0xB0)goto case_3_0xB0;
if((u32)(cmd&0xF0)==0xC0)goto case_3_0xC0;
if((u32)(cmd&0xF0)==0xD0)goto case_3_0xD0;
if((u32)(cmd&0xF0)==0x90)goto case_3_0x90;
if((u32)(cmd&0xF0)==0xE0)goto case_3_0xE0;
if((u32)(cmd&0xF0)==0xF0)goto case_3_0xF0;
goto end_3;

 case_3_0x80:
 {
if((u32)(cmd)==0x80)goto case_0_0x80;
if((u32)(cmd)==0x81)goto case_0_0x81;
if((u32)(cmd)==0x88)goto case_0_0x88;
if((u32)(cmd)==0x89)goto case_0_0x89;
if((u32)(cmd)==0x8A)goto case_0_0x8A;
goto end_0;

 case_0_0x80:
 value=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:3);
 if(active)M2C_FIELD(arg1,s32*,0x44)=value;goto end_0;
 case_0_0x81:
 v81=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:3);
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,v81,0);goto end_0;
 case_0_0x88:
 velocity=*M2C_FIELD(arg1,u8**,0x20)++;
 w=(*M2C_FIELD(arg1,u8**,0x20)++<<8)|*M2C_FIELD(arg1,u8**,0x20)++;
 last=*M2C_FIELD(arg1,u8**,0x20)++;
 w<<=8; w|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,w);goto end_0;
 case_0_0x89:
 velocity=(*M2C_FIELD(arg1,u8**,0x20)++<<8)|*M2C_FIELD(arg1,u8**,0x20)++;
 last=*M2C_FIELD(arg1,u8**,0x20)++;
 velocity<<=8; velocity|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,0);goto end_0;
 case_0_0x8A:
 velocity=(*M2C_FIELD(arg1,u8**,0x20)++<<8)|*M2C_FIELD(arg1,u8**,0x20)++;
 last=*M2C_FIELD(arg1,u8**,0x20)++;
 velocity<<=8; velocity|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,0);goto end_0;
 
end_0:;
}goto end_3;
 case_3_0xB0:case_3_0xC0:case_3_0xD0:
 a=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:1);
 if(mode)b=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,mode);
 if(active) { byte=(u8)a; ((SeqCommandParser*)arg0)->command(arg1,cmd,(u32)(cmd-0xC3)<=1?*(const s8 *)&byte:(u8)a,b); }
 goto end_3;
 case_3_0x90:if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,0,0);goto end_3;
 case_3_0xE0:
 vE=(s16)fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,vE,0);goto end_3;
 case_3_0xF0:
 {
if((u32)(cmd)==0xFE)goto case_2_0xFE;
if((u32)(cmd)==0xFF)goto case_2_0xFF;
if((u32)(cmd)==0xF0)goto case_2_0xF0;
goto default_2;

 case_2_0xFE:M2C_FIELD(arg1,u8**,0x20)+=2;goto end_2;
 case_2_0xFF:if(active)return 1;goto end_2;
 case_2_0xF0:
 a=*M2C_FIELD(arg1,u8**,0x20)++;
 {
if((u32)(a&0xF0)==0xE0)goto case_1_0xE0;
if((u32)(a&0xF0)==0x80)goto case_1_0x80;
if((u32)(a&0xF0)==0x90)goto case_1_0x90;
goto end_1;

 case_1_0xE0:
 velocity=(u16)fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,(cmd<<8)+a,velocity,0);goto end_1;
 case_1_0x80:case_1_0x90:
 velocity=*M2C_FIELD(arg1,u8**,0x20)++;
 b=(s16)fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,(cmd<<8)+a,velocity,b);goto end_1;
 
end_1:;
}
 default_2:if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,b);goto end_2;

end_2:;
}goto end_3;

end_3:;
}
 }
 return 0;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline off
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_8029D860(void *arg0, void *obj, u32 cmd, s32 a, s32 value) {
u16 *fn_802A01D0(void*,s32);s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);u16 fn_802AFB40(void);
void SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(void*,s32);M2C_UNK ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);M2C_UNK FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void*);
s32 fn_802A0080(s32,s32);M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void*);M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(s32,s32,s32);M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(s32);
void fn_8029FE20(void*,s32,void*);void OSReport(const char*,...);
void *snd=M2C_FIELD(obj,void**,0xC4);
u8 *seq=(u8*)obj+0x1C;
if(cmd<=255){switch(cmd){case 0xe1: M2C_FIELD(snd,s16*,0xec) = a > 1023 ? 1023 : (a < 0 ? 0 : a); break;
case 0xb0: M2C_FIELD(snd,u8*,0xea)=a; break;
case 0x81: if(a<65536) M2C_FIELD(seq,u32*,0x38)=(u16)a; break;
case 0xdd: SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(obj,a); break;
case 0xc1: { u8 v; if(M2C_FIELD(seq,s16*,0x58)>=M2C_FIELD(seq,s16*,0x56)) v=seq[0x55]; else v=seq[0x54]+M2C_FIELD(seq,s16*,0x58)*(seq[0x55]-seq[0x54])/M2C_FIELD(seq,s16*,0x56); seq[0x54]=v; seq[0x55]=a;M2C_FIELD(seq,s16*,0x56)=value;M2C_FIELD(seq,s16*,0x58)=0; } break;
case 0xd5: seq[0x6c]=a; break;
case 0xb3: seq[0x6d]=a; break;
case 0xc2: M2C_FIELD(snd,u8*,0xe8)=a; break;
case 0xc3: seq[0x70]=a; break;
case 0xc4: { s8 v; if(M2C_FIELD(seq,s16*,0x6a)>=M2C_FIELD(seq,s16*,0x68)) v=(s8)seq[0x67]; else v=seq[0x66]+M2C_FIELD(seq,s16*,0x6a)*((s8)seq[0x67]-(s8)seq[0x66])/M2C_FIELD(seq,s16*,0x68); seq[0x66]=v; seq[0x67]=a;M2C_FIELD(seq,s16*,0x68)=value;M2C_FIELD(seq,s16*,0x6a)=0; } break;
case 0xc5: seq[0x6e]=a; break;
case 0xc0: { s8 v; if(M2C_FIELD(seq,s16*,0x5e)>=M2C_FIELD(seq,s16*,0x5c)) v=(s8)seq[0x5b]; else v=seq[0x5a]+M2C_FIELD(seq,s16*,0x5e)*((s8)seq[0x5b]-(s8)seq[0x5a])/M2C_FIELD(seq,s16*,0x5c); seq[0x5a]=v; seq[0x5b]=a-64;M2C_FIELD(seq,s16*,0x5c)=value;M2C_FIELD(seq,s16*,0x5e)=0; } break;
case 0xdc: seq[0x6f]=a-64; break;
case 0xd7: { s8 v; if(M2C_FIELD(seq,s16*,0x64)>=M2C_FIELD(seq,s16*,0x62)) v=(s8)seq[0x61]; else v=seq[0x60]+M2C_FIELD(seq,s16*,0x64)*((s8)seq[0x61]-(s8)seq[0x60])/M2C_FIELD(seq,s16*,0x62); seq[0x60]=v; seq[0x61]=a;M2C_FIELD(seq,s16*,0x62)=value;M2C_FIELD(seq,s16*,0x64)=0; } break;
case 0xc6: seq[0x71]=a; break;
case 0xc7: seq[0x9]=a!=0; break;
case 0xcf: seq[0x73]=a; break;
case 0xca: M2C_FIELD(seq,f32*,0x3c)=(u8)a*lbl_805750C8; break;
case 0xcb: M2C_FIELD(seq,f32*,0x40)=lbl_805750CC*(u8)a; break;
case 0xcc: seq[0x4c]=a; break;
case 0xcd: seq[0x48]=a; break;
case 0xe0: M2C_FIELD(seq,s32*,0x44)=a*5; break;
case 0xe3: M2C_FIELD(seq,f32*,0x50)=a*lbl_805750D0; break;
case 0xd0: seq[0x74]=a; break;
case 0xd1: seq[0x75]=a; break;
case 0xd2: seq[0x76]=a; break;
case 0xd3: seq[0x77]=a; break;
case 0xb1: M2C_FIELD(seq,u16*,0x78)=(u8)a; break;
case 0xfb: seq[0x74]=255;seq[0x75]=255;seq[0x76]=255;seq[0x77]=255;M2C_FIELD(seq,u16*,0x78)=255; break;
case 0xdf: seq[0x30]=(u8)a>=64; break;
case 0xc8: seq[0xa]=a!=0;ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj); break;
case 0xb2: seq[0xb]=a!=0;if(seq[0xb]){ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj);} break;
case 0xc9: {s32 key=seq[0x70];seq[0x2f]=1;seq[0x72]=a+key;} break;
case 0xce: seq[0x2f]=a!=0; break;
case 0xd8: M2C_FIELD(seq,f32*,0x80)=(a-64)*lbl_805750D0; break;
case 0xb4: seq[0x7e]=a; break;
case 0xb5: M2C_FIELD(seq,f32*,0x84)=a/lbl_805750D4; break;
case 0xd9: seq[0x7b]=a; break;
case 0xda: seq[0x7c]=a; break;
case 0xde: seq[0x7d]=a; break;
case 0xdb: seq[0x7a]=a; break;
case 0xd6: if(lbl_80570190){s16 *p; p=SeqCommandRegister(snd,obj,a); {s32 index=a>=32?a-32:a>=16?a-16:a;char *name;if(a>=32)name=lbl_8056F5B8;else if(a>=16)name=lbl_8056F5BC;else name=lbl_8056F5C0;OSReport(lbl_80415A08,snd,M2C_FIELD(obj,u8*,0x4),name,index,a,*p);}} break;
case 0x88: {void *child=(void*)fn_802A0080((s32)snd,a);if(child!=0 && child!=obj){Close__Q44nw4r3snd6detail8SeqTrackFv(child);SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl((s32)child,M2C_FIELD(seq,s32*,0x0),value);Open__Q44nw4r3snd6detail8SeqTrackFv((s32)child);}} break;
case 0x89: M2C_FIELD(seq,u8**,0x4)=M2C_FIELD(seq,u8**,0x0)+a; break;
case 0x8a: if(seq[0x24]<3){u8 *p=seq+seq[0x24]*8;M2C_FIELD(p,u32*,0x10)=M2C_FIELD(seq,u32*,0x4);M2C_FIELD(p,u8*,0xc)=0;seq[0x24]++;M2C_FIELD(seq,u8**,0x4)=M2C_FIELD(seq,u8**,0x0)+a;} break;
case 0xfd: {u8 *p=0;while(seq[0x24]){u8 *q;seq[0x24]--;q=seq+seq[0x24]*8;if(!M2C_FIELD(q,u8*,0xc)){p=q+12;break;}}if(p)M2C_FIELD(seq,u32*,0x4)=M2C_FIELD(p,u32*,0x4);} break;
case 0xd4: if(seq[0x24]<3){u8 *p=seq+seq[0x24]*8;M2C_FIELD(p,u32*,0x10)=M2C_FIELD(seq,u32*,0x4);M2C_FIELD(p,u8*,0xd)=a;M2C_FIELD(p,u8*,0xc)=1;seq[0x24]++;} break;
case 0xfc: if(seq[0x24]){u8 *p;s32 i=seq[0x24]-1;p=seq+i*8;if(M2C_FIELD(p,u8*,0xc)){u8 n=M2C_FIELD(p,u8*,0xd);if(n && --n==0)seq[0x24]=i;else{M2C_FIELD(p,u8*,0xd)=n;M2C_FIELD(seq,u32*,0x4)=M2C_FIELD(p,u32*,0x10);}}} break;}}
else if(cmd<=65535){s32 op=cmd&255;s16 *p=0;
if((cmd&0xF0)==0x80 || (cmd&0xF0)==0x90){p=SeqCommandRegister(snd,obj,a);if(p==0)return;}
switch(op){
case 0x80:*p=value;break;
case 0x81:*p=*p+value;break;
case 0x82:*p=*p-value;break;
case 0x83:*p=*p*value;break;
case 0x84:if(value)*p/=value;break;
case 0x85:if(value>=0)*p<<=value;else *p>>=-value;break;
case 0x86:{s32 n;s32 neg=0;if(value<0){neg=1;value=(s16)-value;}n=fn_802AFB40();n*=value+1;n>>=16;if(neg)n=-n;*p=n;break;}
case 0x87:*p=*p&value;break;
case 0x88:*p=*p|value;break;
case 0x89:*p=*p^value;break;
case 0x8A:*p=~(u16)value;break;
case 0x8B:if(value)*p%=value;break;
case 0x90:M2C_FIELD(seq,bool*,8)=*p==value;break;
case 0x91:M2C_FIELD(seq,bool*,8)=*p>=value;break;
case 0x92:M2C_FIELD(seq,bool*,8)=*p>value;break;
case 0x93:M2C_FIELD(seq,bool*,8)=*p<=value;break;
case 0x94:M2C_FIELD(seq,bool*,8)=*p<value;break;
case 0x95:M2C_FIELD(seq,bool*,8)=*p!=value;break;
case 0xE0:fn_8029FE20(snd,(u16)a,obj);break;
}}}
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus off
void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(s32, s32, s32, s32, s32);

    NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(arg1, arg2, arg3, arg4, arg5);
}

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4) {
    u16 *fn_802A01D0(void *, s32);
    s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);
    u16 fn_802AFB40(void);
    s16 lo;
    u16 hi;
    s32 val;
    u8 c;
    s32 idx;
    s16 *p;
 struct Byte { u8 value; } second, first;
 u16 word;

    switch (arg4) {
    case 1:
        return *(*arg1)++;
    case 2:
        c = *(*arg1)++;
        return (u16)((c << 8) | *(*arg1)++);
    case 3:
        val = 0;
        do {
            c = *(*arg1)++;
            val <<= 7;
            val |= c & 0x7F;
        } while (c & 0x80);
        return val;
    case 5:
        idx = *(*arg1)++;
        if (idx < 0x20) {
            p = (s16 *)fn_802A01D0(arg2, idx);
        } else if (idx < 0x30) {
            p = (s16 *)GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(arg3, idx - 0x20);
        } else {
            p = NULL;
        }
        if (p != NULL) {
            return *p;
        }
        return (s32)p;
    case 4:
        first=*(struct Byte *)(*arg1)++;
        second=*(struct Byte *)(*arg1)++;
        word=first.value<<8;
        word|=second.value;
        lo=word;
        hi = (u16)((*(*arg1)++ << 8) | *(*arg1)++);
        val = fn_802AFB40();
        val *= (s16)hi - lo + 1;
        val >>= 16;
        return val + lo;
    }
    return arg0;
}
#pragma pop

#pragma cplusplus off
s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2) {
    u8 *p;
    s32 hi;
    s32 lo;

    p = (u8 *) (arg1 + arg0);
    if (*p != 0xFE) {
        *arg2 = 1;
        return arg1;
    }
    hi = p[1];
    lo = p[2];
    hi <<= 8;
    hi |= lo;
    *arg2 = hi;
    return arg1 + 3;
}

#pragma cplusplus off
void * fn_8029E3A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E3A0(void *arg0);
#pragma cplusplus reset
void *fn_8029E3A0(void *arg0) {
    M2C_UNK __ct__Q44nw4r3snd6detail8SeqTrackFv();
    extern u8 lbl_80415C38[];

    __ct__Q44nw4r3snd6detail8SeqTrackFv();
    M2C_FIELD(arg0, u8 **, 0) = lbl_80415C38;
    return arg0;
}

#pragma dont_inline off

#pragma cplusplus off
void fn_8029E3E0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E3E0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E3E0(void *arg0, s32 arg1) {
    M2C_UNK fn_8029D1D0(s32, void *, s32);
    fn_8029D1D0(M2C_FIELD(arg0, s32 *, 0xCC), arg0, arg1);
}

#pragma cplusplus off
void * fn_8029E400(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E400(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8029E400(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r3snd6detail8SeqTrackFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        __dt__Q44nw4r3snd6detail8SeqTrackFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8029E460(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E460(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E460(void *arg0, s32 arg1) {
    void *fn_8029CE60(s32);
    void *p;

    p = fn_8029CE60((s32) arg0 + 8);
    if (p == NULL) {
        p = NULL;
    } else if (p != NULL) {
        p = fn_8029E3A0(p);
    }
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 0xC4) = arg1;
        M2C_FIELD(p, s32 *, 0xCC) = M2C_FIELD(arg0, s32 *, 4);
    }
}

#pragma cplusplus on
extern "C" void fn_8029E4D0(s32 arg0, FxObj *arg1) {
    M2C_FIELD(arg1, s32 *, 0xC4) = 0;
    if (arg1 != NULL) {
        arg1->destroy(-1);
        fn_8029CEC0(arg0 + 8, arg1);
    }
}
#pragma cplusplus off

#pragma cplusplus off
void fn_8029E540(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E540(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8029E540(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8029CC20(s32, s32, s32, s32);

    fn_8029CC20(arg0 + 8, arg1, arg2, 0xD0);
}

#pragma cplusplus off
void fn_8029E550(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E550(s32 arg0);
#pragma cplusplus reset
void fn_8029E550(s32 arg0) {
    M2C_UNK fn_8029CE00(s32);
    fn_8029CE00(arg0 + 8);
}

#pragma dont_inline off

#pragma cplusplus off
void * fn_8029E560(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E560(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8029E560(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus off
void fn_8029E5A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E5A0(void *arg0);
#pragma cplusplus reset
void fn_8029E5A0(void *arg0) {
    extern u8 lbl_80415C60[];

    M2C_FIELD(arg0, void **, 0) = lbl_80415C60;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void * fn_8029E5D0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E5D0(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8029E5D0(void *arg0, s32 arg1) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Ret8029B690 fn_8029B690(void *, s32, s32, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80415C60[];
    s32 start;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80415C60;
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        start = M2C_FIELD(arg0, s32 *, 0xC);
        fn_8029B560(fn_8029B430(), start, M2C_FIELD(arg0, s32 *, 0x14) - start, 0);
        start = M2C_FIELD(arg0, s32 *, 0xC);
        fn_8029B690(fn_8029B430(), start, M2C_FIELD(arg0, s32 *, 0x14) - start, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0xC);
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop
#pragma cplusplus off
s32 fn_8029E6A0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E6A0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8029E6A0(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = arg2 + arg1;
    temp_r0 = (arg1 + 0x1F) & 0xFFFFFFE0;
    if (temp_r0 > temp_r4) {
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 0xC) = temp_r0;
    M2C_FIELD(arg0, u32 *, 0x10) = temp_r4;
    M2C_FIELD(arg0, u32 *, 0x14) = temp_r0;
    return 1;
}

#pragma cplusplus off
s32 fn_8029E6D0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E6D0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8029E6D0(void *arg0, s32 arg1) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r4 = arg1 + temp_r5;
    if (temp_r4 > (u32) M2C_FIELD(arg0, u32 *, 0x10)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((temp_r4 + 0x1F) & 0xFFFFFFE0);
    return temp_r5;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8029E700(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E700(void *arg0);
#pragma cplusplus reset
void fn_8029E700(void *arg0) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Ret8029B690 fn_8029B690(void *, s32, s32, s32);
    s32 start;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    start = M2C_FIELD(arg0, s32 *, 0xC);
    fn_8029B560(fn_8029B430(), start, M2C_FIELD(arg0, s32 *, 0x14) - start, 0);
    start = M2C_FIELD(arg0, s32 *, 0xC);
    fn_8029B690(fn_8029B430(), start, M2C_FIELD(arg0, s32 *, 0x14) - start, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0xC);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

#pragma cplusplus off
s32 fn_8029E790(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E790(void *arg0);
#pragma cplusplus reset
s32 fn_8029E790(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma cplusplus off
void fn_8029E7A0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E7A0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E7A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

#pragma cplusplus off
void fn_8029E7B0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E7B0(void *arg0);
#pragma cplusplus reset
void fn_8029E7B0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma cplusplus off
AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);
#pragma cplusplus reset
#pragma cplusplus off
AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);
#pragma cplusplus reset
AlarmOwner *fn_8029E7C0(AlarmOwner *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    M2C_UNK OSSetAlarmUserData(void *, void *);

    arg0->flags[0] = 0;
    arg0->flags[1] = 0;
    arg0->flags[2] = 0;
    arg0->flags[3] = 0;
    arg0->flags[4] = 0;
    arg0->flags[5] = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk38 = 0;
    OSCreateAlarm(arg0->alarm0);
    OSSetAlarmUserData(arg0->alarm0, arg0);
    OSCreateAlarm(arg0->alarm1);
    OSSetAlarmUserData(arg0->alarm1, arg0);
    return arg0;
}

#pragma cplusplus off
void fn_8029E840(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E840(void *arg0);
#pragma cplusplus reset
void fn_8029E840(void *arg0) {
    void fn_8029E880(void *, s32);
    s32 next;

    if (M2C_FIELD(arg0, u8 *, 5) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            next = M2C_FIELD(arg0, s32 *, 0xC);
        } else {
            next = M2C_FIELD(arg0, s32 *, 0x10);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        fn_8029E880(arg0, next);
    }
}

#pragma cplusplus off
void fn_8029E880(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E880(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E880(void *arg0, s32 arg1) {
    void fn_802C3C90(s32, s32, void *);
    void fn_8029EC30(s32, s32);
    void fn_8029ED40(s32, s32);
    void fn_8029EE30(s32, s32);

    switch (arg1) {
    case 1:
        M2C_FIELD(arg0, u8 *, 4) = 1;
        M2C_FIELD(arg0, u8 *, 5) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 1;
        fn_802C3C90(M2C_FIELD(arg0, s32 *, 0x34), 1, fn_8029EC30);
        break;
    case 2:
        M2C_FIELD(arg0, u8 *, 4) = 1;
        M2C_FIELD(arg0, u8 *, 5) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 3;
        fn_802C3C90(M2C_FIELD(arg0, s32 *, 0x34), 4, fn_8029ED40);
        break;
    case 3:
        M2C_FIELD(arg0, u8 *, 4) = 1;
        M2C_FIELD(arg0, u8 *, 5) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 5;
        fn_802C3C90(M2C_FIELD(arg0, s32 *, 0x34), 0, fn_8029EE30);
        break;
    }
}

void OSCancelAlarm(void *);

#pragma push
#pragma dont_inline off
static inline void AlarmOwner_StopAlarm0(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm0);
    owner->unk6 = 0;
}

static inline void AlarmOwner_StopAlarm1(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm1);
    owner->unk7 = 0;
}

static inline void AlarmOwner_Finish(AlarmOwner *owner) {
    owner->unk10 = 1;
    owner->unk8 = 0;
    owner->flags[1] = 0;
    owner->flags[2] = 0;
    AlarmOwner_StopAlarm0(owner);
    AlarmOwner_StopAlarm1(owner);
    owner->unk6 = 0;
    owner->flags[1] = 0;
    owner->flags[2] = 1;
    owner->unk7 = 0;
}

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_8029E920(AlarmOwner *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E920(AlarmOwner *arg0, void *arg1);
#pragma cplusplus reset
void fn_8029E920(AlarmOwner *arg0, void *arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_802C5460(s32);
    s32 fn_802C54F0(s32, void *, s32);
    M2C_UNK fn_802BF754(void *, s32, void *, s32, void *);
    void OSCancelAlarm(void *);
    M2C_UNK OSSetAlarm(void *, s64, void *);
    u64 OSGetTime();
    void fn_8029EF20(s32);
    void fn_8029EF70(s32);
    u8 buf[0x14];
    s32 i;
    s32 empty;
    s32 *p;
    s32 level;
    s32 stopLevel;
    s32 zero;
    s32 start;
    s32 stop;
    s32 active;

    if (arg0->unk8 != 4) {
        return;
    }
    active = 1;
    if (arg0->flags[2] != 0) {
        p = (s32 *)arg1;
        empty = 1;
        for (i = 0; i < 20; i++) {
            if (*p != 0) {
                empty = 0;
                break;
            }
            p++;
        }
    } else {
        empty = 1;
    }
    if (empty) {
        active = 0;
    }
    start = 0;
    if (arg0->flags[1] == 0 && active) {
        start = 1;
    }
    stop = 0;
    if (arg0->flags[1] != 0 && !active) {
        stop = 1;
    }
    if (active) {
        level = OSDisableInterrupts();
        if (fn_802C5460(M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
            OSRestoreInterrupts(level);
            return;
        }
        zero = 0;
        empty = arg0->flags[3] == 0;
        arg0->flags[3] = zero;
        fn_802BF754(arg0->pad14, empty, arg1, 0x28, buf);
        if (fn_802C54F0(M2C_FIELD(arg0, s32 *, 0x34), buf, 0x14) != 0) {
            arg0->unk10 = 1;
            arg0->unk8 = zero;
            arg0->flags[1] = zero;
            arg0->flags[2] = zero;
            OSCancelAlarm(arg0->alarm0);
            M2C_FIELD(arg0, u8 *, 6) = zero;
            OSCancelAlarm(arg0->alarm1);
            arg0->unk7 = zero;
            arg0->flags[6] = zero;
            arg0->flags[1] = zero;
            arg0->flags[2] = 1;
            arg0->flags[7] = zero;
            OSRestoreInterrupts(level);
            return;
        }
        OSRestoreInterrupts(level);
    }
    if (start) {
        level = OSDisableInterrupts();
        if (M2C_FIELD(arg0, u8 *, 6) == 0) {
            OSSetAlarm(arg0->alarm0, (s64)(*(u32 *)0x800000F8 / 4) * 480, fn_8029EF20);
            M2C_FIELD(arg0, u64 *, 0xA0) = OSGetTime();
            M2C_FIELD(arg0, u8 *, 6) = 1;
        }
        OSCancelAlarm(arg0->alarm1);
        M2C_FIELD(arg0, u8 *, 7) = 0;
        OSRestoreInterrupts(level);
    }
    if (stop) {
        stopLevel = OSDisableInterrupts();
        M2C_FIELD(arg0, u8 *, 7) = 1;
        OSCancelAlarm(arg0->alarm1);
        OSSetAlarm(arg0->alarm1, *(u32 *)0x800000F8 / 4, fn_8029EF70);
        OSRestoreInterrupts(stopLevel);
    }
    arg0->flags[1] = active;
}
#pragma pop
#pragma pop
#pragma cplusplus off
void fn_8029EC30(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EC30(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029EC30(s32 arg0, s32 arg1) {
    void *fn_8029EFE0(void);
    s32 fn_8029F080(s32, s32);
    void *memset(void *, s32, s32);
    void (*callback)(s32, s32);
    void *entry;

    entry = (void *) fn_8029F080((s32) fn_8029EFE0(), arg0);
    switch (arg1) {
    case 0:
        M2C_FIELD(entry, u8 *, 3) = 1;
        memset((u8 *) entry + 0x14, 0, 0x20);
        M2C_FIELD(entry, s32 *, 8) = 2;
        M2C_FIELD(entry, s32 *, 0x10) = 2;
        break;
    case -2:
        M2C_FIELD(entry, s32 *, 0x10) = 1;
        break;
    case -3:
        M2C_FIELD(entry, s32 *, 8) = 0;
        break;
    case -1:
        M2C_FIELD(entry, s32 *, 8) = 0;
        break;
    default:
        M2C_FIELD(entry, s32 *, 8) = 0;
        break;
    }
    if (arg1 != 0 && arg1 != -2 && M2C_FIELD(entry, u8 *, 4) != 0) {
        callback = M2C_FIELD(entry, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            M2C_FIELD(entry, void **, 0x38) = NULL;
        }
    }
    M2C_FIELD(entry, u8 *, 5) = 0;
}

#pragma cplusplus off
void fn_8029ED40(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029ED40(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029ED40(s32 arg0, s32 arg1) {
    void *fn_8029EFE0(void);
    s32 fn_8029F080(s32, s32);
    void *info;
    void (*callback)(s32, s32);

    info = (void *) fn_8029F080((s32) fn_8029EFE0(), arg0);
    switch (arg1) {
    case 0:
        M2C_FIELD(info, s32 *, 8) = 4;
        break;
    case -2:
        M2C_FIELD(info, s32 *, 0x10) = 2;
        break;
    case -3:
        M2C_FIELD(info, s32 *, 8) = 0;
        break;
    case -1:
        M2C_FIELD(info, s32 *, 8) = 0;
        break;
    default:
        M2C_FIELD(info, s32 *, 8) = 0;
        break;
    }
    if (arg1 != -2 && M2C_FIELD(info, u8 *, 4) != 0) {
        callback = M2C_FIELD(info, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            M2C_FIELD(info, void **, 0x38) = NULL;
        }
    }
    M2C_FIELD(info, u8 *, 5) = 0;
}

#pragma cplusplus off
void fn_8029EE30(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EE30(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029EE30(s32 arg0, s32 arg1) {
    void *fn_8029EFE0(void);
    s32 fn_8029F080(s32, s32);
    void (*callback)(s32, s32);
    void *entry;

    entry = (void *) fn_8029F080((s32) fn_8029EFE0(), arg0);
    switch (arg1) {
    case 0:
        M2C_FIELD(entry, s32 *, 8) = 6;
        break;
    case -2:
        M2C_FIELD(entry, s32 *, 0x10) = 3;
        break;
    case -3:
        M2C_FIELD(entry, s32 *, 8) = 0;
        break;
    case -1:
        M2C_FIELD(entry, s32 *, 8) = 0;
        break;
    default:
        M2C_FIELD(entry, s32 *, 8) = 0;
        break;
    }
    if (arg1 != -2 && M2C_FIELD(entry, u8 *, 4) != 0) {
        callback = M2C_FIELD(entry, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            M2C_FIELD(entry, void **, 0x38) = NULL;
        }
    }
    M2C_FIELD(entry, u8 *, 5) = 0;
}

#pragma cplusplus off
void fn_8029EF20(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EF20(s32 arg0);
#pragma cplusplus reset
void fn_8029EF20(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSGetAlarmUserData(s32);
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    OSGetAlarmUserData(arg0);
    OSRestoreInterrupts(temp_r31);
}

typedef struct Lvl8029EF70 { s32 value; } Lvl8029EF70;
#pragma cplusplus off
void fn_8029EF70(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EF70(s32 arg0);
#pragma cplusplus reset
void fn_8029EF70(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSGetAlarmUserData(s32);
    void OSCancelAlarm(void *);
    s32 level;
    u8 *obj;
    void *data;

    level = OSDisableInterrupts();
    data = (void *)OSGetAlarmUserData(arg0);
    obj = (u8 *)data;
    if (obj[7] != 0) {
        OSCancelAlarm(obj + 0x40);
        obj[6] = 0;
    }
    obj[7] = 0;
    OSRestoreInterrupts(level);
}

#pragma dont_inline off
#pragma cplusplus off
void * fn_8029EFE0(void);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029EFE0(void);
#pragma cplusplus reset
void *fn_8029EFE0(void) {
    struct Timers {
        u8 unk0;
        u8 pad1[0x37];
        AlarmOwner entries[4];
    };
    extern struct Timers lbl_8048BF30;
    extern s8 lbl_80570198;
    AlarmOwner *entry;

    if (lbl_80570198 == 0) {
        lbl_8048BF30.unk0 = 0;
        entry = lbl_8048BF30.entries;
        do {
            fn_8029E7C0(entry);
            entry++;
        } while (entry < lbl_8048BF30.entries + 4);
        M2C_FIELD(&lbl_8048BF30.entries[0], s32 *, 0x34) = 0;
        M2C_FIELD(&lbl_8048BF30.entries[1], s32 *, 0x34) = 1;
        M2C_FIELD(&lbl_8048BF30.entries[2], s32 *, 0x34) = 2;
        M2C_FIELD(&lbl_8048BF30.entries[3], s32 *, 0x34) = 3;
        lbl_80570198 = 1;
    }
    return &lbl_8048BF30;
}

#pragma cplusplus off
s32 fn_8029F080(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029F080(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8029F080(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0xA8) + 0x38;
}

#pragma cplusplus off
void fn_8029F090(u8 *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029F090(u8 *arg0);
#pragma cplusplus reset
void fn_8029F090(u8 *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    u64 OSGetTime();
    M2C_UNK OSSetPeriodicAlarm(void *, u64, u64, void *);
    void fn_8029F130();

    if (*arg0 == 0) {
        OSCreateAlarm(arg0 + 8);
        OSSetPeriodicAlarm(arg0 + 8, OSGetTime(), (*(u32 *) 0x800000F8 / 4 / 125000 * 6666667) / 8000, fn_8029F130);
        *arg0 = 1;
    }
}

#pragma dont_inline off
#pragma cplusplus off
void fn_8029F130(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029F130(void);
#pragma cplusplus reset
void fn_8029F130(void) {
    void fn_8029E920(AlarmOwner *, void *);
    s32 fn_8035C620(void);
    void fn_8035C650(s32, void *, s32);
    void fn_8035C720(s32);
    u8 buf[0x58];
    AlarmOwner *entry;
    u8 *timers;
    s32 i;

    timers = fn_8029EFE0();
    if (fn_8035C620() >= 0x28) {
        entry = (AlarmOwner *) (timers + 0x38);
        for (i = 0; i < 4; i++) {
            if (M2C_FIELD(timers, s32 *, 0x40) == 4) {
                fn_8035C650(i, buf, 0x28);
                fn_8029E920(entry, buf);
            }
            fn_8029E840(entry);
            timers += 0xA8;
            entry++;
        }
        fn_8035C720(0x28);
    }
}

#pragma dont_inline off
#pragma cplusplus off
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1);
#pragma cplusplus reset
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1) {
    arg0->unk0 = NULL;
    arg0->unk4 = NULL;
    if (IsValidSeqHeader(arg1)) {
        arg0->unk0 = arg1;
        arg0->unk4 = (void *) (arg1->unk10 + (u32) arg1);
    }
}
#pragma dont_inline on
#pragma cplusplus off
void * fn_8029F2A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029F2A0(void *arg0);
#pragma cplusplus reset
void *fn_8029F2A0(void *arg0) {
    void *p;

    p = M2C_FIELD(arg0, void **, 4);
    return (void *) (M2C_FIELD(p, s32 *, 8) + (s32) p);
}

#pragma cplusplus off
s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2) {
    s32 strncmp(const char *, void *, u32);
    u32 strlen(const char *);
    u8 *entry;
    u32 count;
    u8 *cursor;
    u8 *base;
    u32 len;
    u32 i;
    u8 *header;

    header = *arg0;
    base = (u8 *) (M2C_FIELD(header, u32 *, 0x18) + (u32) header);
    if (base == NULL) {
        return 0;
    }
    len = strlen(arg1);
    count = M2C_FIELD(base, u32 *, 8);
    cursor = base;
    for (i = 0; i < count; i++) {
        entry = base + M2C_FIELD(cursor, u32 *, 0xC);
        if (len == M2C_FIELD(entry, u32 *, 0xC) && strncmp(arg1, entry + 0x10, len) == 0) {
            *arg2 = M2C_FIELD(entry, s32 *, 8);
            return 1;
        }
        cursor += 4;
    }
    return 0;
}

#pragma cplusplus off
void fn_8029F370(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029F370(void);
#pragma cplusplus reset
void fn_8029F370(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        ((s16 *) lbl_8048C208)[i] = -1;
    }
}

#pragma push
#pragma dont_inline off
M2C_UNK fn_8029F3C0(void *arg0);
#pragma pop

#pragma scheduling reset
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma global_optimizer off
#pragma scheduling 604
extern "C" M2C_UNK fn_8029F510(s32 arg0,s32 arg1);
#pragma cplusplus reset
#pragma scheduling reset
#pragma scheduling reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma cplusplus on
extern "C" void fn_8029F6A0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset

#pragma cplusplus on
#pragma opt_lifetimes off
extern "C" s32 fn_8029F7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma opt_lifetimes reset
#pragma cplusplus reset

void fn_8029FA60(void *arg0, s32 arg1, s32 arg2);

s32 fn_8029FAE0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8029FB50(void *arg0);
#pragma cplusplus reset
void fn_8029FCA0(void *arg0, u8 arg1);

M2C_UNK fn_8029FD30(void *arg0, s32 arg1, s32 arg2);

void fn_8029FDF0(void *arg0, s32 arg1);

void fn_8029FE00(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8029FE10(void *arg0, s32 arg1, s32 arg2);

void fn_8029FE20(void *arg0, s32 arg1, void *arg2);

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" void fn_8029FEC0(s32 arg0, u32 arg1, u32 arg2);
#pragma pop

#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_802A0080(s32 arg0, s32 arg1);

#pragma push
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
extern "C" s32 fn_802A00A0(void *arg0, s32 arg1);
#pragma pop
u16 * fn_802A01D0(void *arg0, s32 arg1);

void fn_802A0210(void *arg0);

#pragma cplusplus on
extern "C" void fn_802A0320(void *arg0, s32 arg1);

#pragma opt_strength_reduction off
#pragma cplusplus on
extern "C" void fn_802A0590(void *arg0);
#pragma cplusplus reset
#pragma opt_strength_reduction reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_802A0830(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus off

void fn_802A0860(void);

void fn_802A0870(s32 arg0, s32 arg1);

void fn_802A0880(s32 arg0, s32 arg1);

void * fn_802A0890(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_802A0930(void *arg0, s32 arg1);

void fn_802A0990(void *arg0);

#pragma cplusplus on
extern "C" s32 GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(FxObj *);
extern "C" M2C_UNK fn_8029F7C0(void *, s32, s32, s32, s32);
extern "C" void fn_802A09D0(FxObj *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma push
#pragma optimization_level 3
extern "C" void fn_802A0A50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma dont_inline off
extern "C" void fn_802A0AC0(FxObj *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus off
void fn_802A0BC0(s32 arg0, s32 arg1, void *arg2);

#pragma cplusplus on
extern "C" s32 fn_802ABEE0();
extern "C" M2C_UNK fn_802AC3E0(s32, s32);
extern "C" M2C_UNK Shutdown__Q44nw4r3snd6detail10BasicSoundFv(void *);
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);
extern "C" M2C_UNK fn_802B1960(s32, s32);
#pragma cplusplus on
#pragma push
#pragma dont_inline on
extern "C" void fn_802A0C40(LiveObj *arg0);
#pragma pop
#pragma cplusplus off

#pragma dont_inline off

void * fn_802A0D20(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_802A0D90(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_802A0DA0(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_802A0DB0(s32 arg0, s32 arg1, s32 arg2);

void fn_802A0DC0(void *arg0);

s32 fn_802A0EB0(void *arg0);

void fn_802A0ED0(void *arg0);

#pragma cplusplus on
#pragma push
#pragma dont_inline on
extern "C" void fn_802A0EE0(void *arg0);
#pragma pop
#pragma cplusplus off

void fn_802A0FE0(void *arg0);

#pragma cplusplus on
extern "C" void fn_802A1010(void *arg0);
#pragma cplusplus off

s32 fn_802A1040(s32 arg0);

s32 fn_802A1050(s32 arg0);

u8 fn_802A1060(void *arg0);

M2C_UNK * fn_802A1070(void);