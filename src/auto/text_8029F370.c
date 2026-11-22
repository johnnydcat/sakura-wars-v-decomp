/* Functions from 0x8029F370 to 0x8029F3BC, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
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
void fn_8029D120(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_8029D130(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D140(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D140(s32 arg0);
#pragma cplusplus reset
void fn_8029D140(s32 arg0);

#pragma cplusplus off
void fn_8029D150(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D150(void);
#pragma cplusplus reset
void fn_8029D150(void);

#pragma cplusplus off
u8 fn_8029D160(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_8029D160(void *arg0);
#pragma cplusplus reset
u8 fn_8029D160(void *arg0);

#pragma cplusplus off
u8 fn_8029D170(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_8029D170(void *arg0);
#pragma cplusplus reset
u8 fn_8029D170(void *arg0);

#pragma cplusplus off
u8 fn_8029D180(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u8 fn_8029D180(void *arg0);
#pragma cplusplus reset
u8 fn_8029D180(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_8029D190(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D190(s32 arg0);
#pragma cplusplus reset
void fn_8029D190(s32 arg0);
#pragma dont_inline off

#pragma cplusplus off
void fn_8029D1A0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D1A0(s32 arg0);
#pragma cplusplus reset
void fn_8029D1A0(s32 arg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_8029D1B0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D1B0(s32 arg0);
#pragma cplusplus reset
void fn_8029D1B0(s32 arg0);

#pragma cplusplus off
void fn_8029D1C0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029D1C0(s32 arg0);
#pragma cplusplus reset
void fn_8029D1C0(s32 arg0);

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
extern "C" s32 fn_8029D1D0(s32 arg0, void *arg1, s32 arg2);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline off
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_8029D860(void *arg0, void *obj, u32 cmd, s32 a, s32 value);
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
void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4);
#pragma pop

#pragma cplusplus off
s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2);

#pragma cplusplus off
void * fn_8029E3A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E3A0(void *arg0);
#pragma cplusplus reset
void * fn_8029E3A0(void *arg0);

#pragma dont_inline off

#pragma cplusplus off
void fn_8029E3E0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E3E0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E3E0(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_8029E400(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E400(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8029E400(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
void fn_8029E460(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E460(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E460(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8029E4D0(s32 arg0, FxObj *arg1);
#pragma cplusplus off

#pragma cplusplus off
void fn_8029E540(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E540(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8029E540(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_8029E550(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E550(s32 arg0);
#pragma cplusplus reset
void fn_8029E550(s32 arg0);

#pragma dont_inline off

#pragma cplusplus off
void * fn_8029E560(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E560(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8029E560(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8029E5A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E5A0(void *arg0);
#pragma cplusplus reset
void fn_8029E5A0(void *arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void * fn_8029E5D0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029E5D0(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8029E5D0(void *arg0, s32 arg1);
#pragma pop
#pragma cplusplus off
s32 fn_8029E6A0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E6A0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8029E6A0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_8029E6D0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E6D0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8029E6D0(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
void fn_8029E700(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E700(void *arg0);
#pragma cplusplus reset
void fn_8029E700(void *arg0);

#pragma cplusplus off
s32 fn_8029E790(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029E790(void *arg0);
#pragma cplusplus reset
s32 fn_8029E790(void *arg0);

#pragma cplusplus off
void fn_8029E7A0(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E7A0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E7A0(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8029E7B0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E7B0(void *arg0);
#pragma cplusplus reset
void fn_8029E7B0(void *arg0);

#pragma cplusplus off
AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);
#pragma cplusplus reset
#pragma cplusplus off
AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);
#pragma cplusplus reset
AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);

#pragma cplusplus off
void fn_8029E840(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E840(void *arg0);
#pragma cplusplus reset
void fn_8029E840(void *arg0);

#pragma cplusplus off
void fn_8029E880(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029E880(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029E880(void *arg0, s32 arg1);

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
void fn_8029E920(AlarmOwner *arg0, void *arg1);
#pragma pop
#pragma pop
#pragma cplusplus off
void fn_8029EC30(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EC30(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029EC30(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8029ED40(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029ED40(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029ED40(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8029EE30(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EE30(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029EE30(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8029EF20(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EF20(s32 arg0);
#pragma cplusplus reset
void fn_8029EF20(s32 arg0);

typedef struct Lvl8029EF70 { s32 value; } Lvl8029EF70;
#pragma cplusplus off
void fn_8029EF70(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029EF70(s32 arg0);
#pragma cplusplus reset
void fn_8029EF70(s32 arg0);

#pragma dont_inline off
#pragma cplusplus off
void * fn_8029EFE0(void);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029EFE0(void);
#pragma cplusplus reset
struct Timers {
    u8 unk0;
    u8 pad1[0x37];
    AlarmOwner entries[4];
};
extern struct Timers lbl_8048BF30;
u16 lbl_8048C208[16] = { 0 };

void * fn_8029EFE0(void);

#pragma cplusplus off
s32 fn_8029F080(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029F080(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8029F080(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8029F090(u8 *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029F090(u8 *arg0);
#pragma cplusplus reset
void fn_8029F090(u8 *arg0);

#pragma dont_inline off
#pragma cplusplus off
void fn_8029F130(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029F130(void);
#pragma cplusplus reset
void fn_8029F130(void);

#pragma dont_inline off
#pragma cplusplus off
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1);
#pragma cplusplus reset
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1);
#pragma dont_inline on
#pragma cplusplus off
void * fn_8029F2A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8029F2A0(void *arg0);
#pragma cplusplus reset
void * fn_8029F2A0(void *arg0);

#pragma cplusplus off
s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2);

#pragma cplusplus off
void fn_8029F370(void);
#pragma cplusplus reset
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

/* ---- functions from auto/text_8029F3C0.c (same original file: merged) ---- */
#include "common.h"
 /* C linkage for the C++ code below too */
 /* C linkage: the game calls these symbols by these names */

#pragma cplusplus off

#pragma cplusplus reset
extern f32 lbl_805750C8, lbl_805750CC, lbl_805750D0, lbl_805750D4;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus on

#pragma opt_common_subs off
#pragma cplusplus off
#pragma cplusplus off
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus off
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
#pragma optimization_level 3

#pragma optimization_level reset
#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on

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

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma opt_lifetimes off

#pragma opt_lifetimes on

#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus off
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma push
#pragma opt_loop_invariants off

#pragma pop

#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma push
#pragma opt_common_subs off

 #pragma pop

#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma push
#pragma opt_propagation off
#pragma global_optimizer on
#pragma opt_dead_code on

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

#pragma pop
#pragma optimization_level reset

#pragma push
#pragma opt_propagation off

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

#pragma opt_strength_reduction reset

#pragma push
#pragma global_optimizer on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus on
#pragma global_optimizer off
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline off
#pragma global_optimizer on
#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline off

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma push
#pragma dont_inline off

#pragma push
#pragma opt_propagation off

#pragma pop
#pragma pop

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset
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
#pragma pop

#pragma scheduling reset
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma global_optimizer off
#pragma scheduling 604
extern "C" M2C_UNK fn_8029F510(s32 arg0,s32 arg1) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void*);
void *fn_8029B430(void);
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
#pragma scheduling reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma cplusplus on
extern "C" void fn_8029F6A0(void *arg0, s32 arg1, s32 arg2) {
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
extern "C" s32 fn_8029F7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32, void *);
    void *fn_8029B430(void);
    M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
    void fn_8029F6A0(void *, s32, s32);
    M2C_UNK SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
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

#pragma cplusplus off

#pragma cplusplus reset
void fn_8029FA60(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(s32, s32, s32);
    M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 temp_r31;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    temp_r31 = M2C_FIELD(arg0, s32 *, 0x100);
    if (arg1 != 0) {
        SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(temp_r31, arg1, arg2);
        Open__Q44nw4r3snd6detail8SeqTrackFv(temp_r31);
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_8029FAE0(void *arg0) {
M2C_UNK RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(void *,void *);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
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
 M2C_UNK OSLockMutex(s32);
 M2C_UNK OSUnlockMutex(s32);
 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);
 void *fn_8029B430(void);
 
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
#pragma cplusplus off

#pragma cplusplus reset
void fn_8029FCA0(void *arg0, u8 arg1) {
    M2C_UNK PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(s32, u8);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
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

#pragma cplusplus off

#pragma cplusplus reset
M2C_UNK fn_8029FD30(void *arg0, s32 arg1, s32 arg2) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);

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

#pragma cplusplus off

#pragma cplusplus reset
void fn_8029FDF0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xE9) = arg1;
}

#pragma cplusplus off

#pragma cplusplus reset
void fn_8029FE00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCF) = arg1;
}

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset
M2C_UNK fn_8029FE10(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xF8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xFC) = arg2;
}

#pragma cplusplus off

#pragma cplusplus reset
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
 M2C_UNK OSLockMutex(s32);
 M2C_UNK OSUnlockMutex(s32);
 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);
 void *fn_8029B430(void);
 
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

#pragma global_optimizer reset
#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_802A0080(s32 arg0, s32 arg1) {
    if (arg1 > 0xF) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x100);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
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
#pragma cplusplus off

#pragma cplusplus reset
u16 *fn_802A01D0(void *arg0, s32 arg1) {
    if (arg1 < 0x10) {
        return (u16 *) ((u8 *) arg0 + arg1 * 2 + 0x140);
    }
    if (arg1 < 0x20) {
        return &lbl_8048C208[arg1 - 0x10];
    }
    return NULL;
}

#pragma cplusplus off

#pragma cplusplus reset
void fn_802A0210(void *arg0) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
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
 M2C_UNK OSLockMutex(s32);
 M2C_UNK OSUnlockMutex(s32);
 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);
 void *fn_8029B430(void);
 s32 fn_802A00A0(void *, s32);
 M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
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
#pragma cplusplus on
extern "C" void fn_802A0590(void *arg0) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);
void *fn_8029B430(void);
s32 fn_802A00A0(void *,s32);
M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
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
#pragma cplusplus reset
#pragma opt_strength_reduction reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_802A0830(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, FxHandler **, 0xF0)->handle(arg0, arg1, arg2);
}
#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus reset
void fn_802A0860(void) {

}

#pragma cplusplus off

#pragma cplusplus reset
void fn_802A0870(s32 arg0, s32 arg1) {
    M2C_UNK fn_8029F510(s32, s32);
    fn_8029F510(arg0 - 0xB4, arg1);
}

#pragma cplusplus off

#pragma cplusplus reset
void fn_802A0880(s32 arg0, s32 arg1) {
    M2C_UNK fn_8029F510(s32, s32);
    fn_8029F510(arg0 - 0xC0, arg1);
}

#pragma cplusplus on

#pragma dont_inline on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma push
#pragma optimization_level 3

#pragma pop
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma dont_inline on

#pragma pop
#pragma cplusplus off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on
#pragma push
#pragma dont_inline on

#pragma pop
#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus off

#pragma push
#pragma cplusplus off
/* __vt__Q44nw4r3snd6detail9SeqPlayer (.data, moved from the data-only auto_data/data_80415C24.c) */
void *lbl_80415C70[26] = {
    0, 0, (void *)&fn_8029F510, (void *)&fn_8029FAE0,
    (void *)&fn_8029FB50, (void *)&fn_8029FCA0, (void *)&fn_8029D180, (void *)&fn_8029D170,
    (void *)&fn_8029D160, 0, 0, (void *)&fn_802A0870,
    (void *)&fn_8029D1A0, (void *)&fn_8029D190, 0, 0,
    (void *)&fn_802A0880, (void *)&fn_8029D1C0, (void *)&fn_8029D150, (void *)&fn_8029D1B0,
    (void *)&fn_8029FEC0, (void *)&fn_8029D140, (void *)&fn_802A0860, (void *)&fn_8029D120,
    (void *)&fn_8029D130, 0
};
#pragma pop
