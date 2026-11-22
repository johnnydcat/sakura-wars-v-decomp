/* Functions from 0x8029B7C0 to 0x8029C4CC, a part of text_80299FCC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma push
#pragma explicit_zero_data on
const volatile f32 VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator = -90.4f; /* nw4r::snd::detail::EnvGenerator::VOLUME_INIT */
#pragma pop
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
extern void *lbl_80415980[];

static inline void *MemStream_ctor(void *self, s32 handle, s32 base, s32 size) {
    fn_802B2A70(self, handle);
    M2C_FIELD(self, s32 *, 0x70) = base;
    M2C_FIELD(self, u8 **, 0) = (void *)lbl_80415980;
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

#pragma cplusplus off
void * fn_8029B7C0(void *arg0);
#pragma cplusplus reset
void *fn_8029B7C0(void *arg0) {
    M2C_UNK fn_802A2540(void *);
    M2C_UNK fn_802A2BF0(void *);
    extern void *lbl_804159E8[];

    fn_802A2540(arg0);
    M2C_FIELD(arg0, void **, 0) = (void *)lbl_804159E8;
    fn_802A2BF0((u8 *) arg0 + 0x108);
    M2C_FIELD(arg0, u8 *, 0x188) = 0;
    return arg0;
}

#pragma cplusplus off
void * fn_8029B810(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8029B810(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_802A2570(void *, s32);
    M2C_UNK fn_802A25E0(void *);
    M2C_UNK DVDClose(void *);
    extern void *lbl_804159E8[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = (void *)lbl_804159E8;
        if (M2C_FIELD(arg0, u8 *, 0x188) != 0) {
            DVDClose((u8 *) arg0 + 0x14C);
            M2C_FIELD(arg0, u8 *, 0x188) = 0;
        }
        fn_802A25E0(arg0);
        fn_802A2570(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_8029B8A0(void *arg0, const char *arg1);
#pragma cplusplus reset
s32 fn_8029B8A0(void *arg0, const char *arg1) {
 s32 DVDConvertPathToEntrynum(s32);
 s32 DVDFastOpen(s32, void *);
 u32 DVDReadPrio(void *, void *, u32, u32, s32);
 void fn_802A2C20(void *, void *);
 void fn_802A25D0(void *, void *);
 void fn_802A2B70(void *, const char *);
 void *strncpy(void *, const void *, u32);
 u32 strlen(const char *);
 char path[256];
 u8 buffer[0x64];
 void *aligned;
 s32 entry, ok, i;
 entry=DVDConvertPathToEntrynum((s32)arg1);
 if(entry<0) return 0;
 if(!DVDFastOpen(entry,(u8 *)arg0+0x14C)) ok=0;
 else {
 M2C_FIELD(arg0,u8 *,0x188)=1;
 aligned=(void *)(((u32)buffer+31)&~31);
 if(DVDReadPrio((u8 *)arg0+0x14C,aligned,0x40,0,2)!=0x40) ok=0;
 else {
 fn_802A2C20((u8 *)arg0+0x108,aligned);
 fn_802A25D0(arg0,(u8 *)arg0+0x108);
 ok=1;
 }
 }
 if(!ok) return 0;
 for(i=strlen(arg1)-1;i>=0;i--) {
 if(arg1[i]=='/' || arg1[i]=='\\') {
 if(i>=256) return 0;
 strncpy(path,arg1,i);
 path[i]=0;
 fn_802A2B70(arg0,path);
 break;
 }
 }
 return 1;
}
#pragma global_optimizer reset
#pragma cplusplus off
void * fn_8029B9F0(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void *fn_8029B9F0(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_802B2B00(void *, void *, s32);
    void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *, s32, s32);
    extern void *lbl_80415980[];

    if (M2C_FIELD(arg0, u8 *, 0x188) == 0) {
        return NULL;
    }
    if (arg2 < 0x78) {
        return NULL;
    }
    if (arg1 != NULL) {
        fn_802B2B00(arg1, (u8 *) arg0 + 0x14C, 0);
        M2C_FIELD(arg1, s32 *, 0x70) = arg3;
        M2C_FIELD(arg1, u8 **, 0) = (void *)lbl_80415980;
        M2C_FIELD(arg1, s32 *, 0x74) = arg4;
        Seek__Q34nw4r2ut13DvdFileStreamFlUl(arg1, arg3, 0);
    }
    return arg1;
}

#pragma cplusplus off
void * fn_8029BAA0(const void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
void *fn_8029BAA0(const void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 handle;
    void *obj;

    if (M2C_FIELD(arg0, const u8 *, 0x188) == 0) {
        return NULL;
    }
    if (arg2 < 0x78) {
        return NULL;
    }
    handle = DVDConvertPathToEntrynum(arg3);
    if (handle < 0) {
        return NULL;
    }
    obj = arg1;
    if (obj != NULL) {
        MemStream_ctor(obj, handle, arg4, arg5);
    }
    return obj;
}

#pragma cplusplus off
s32 fn_8029BB60(void);
#pragma cplusplus reset
s32 fn_8029BB60(void) {
    return 0x78;
}

#pragma cplusplus off
s32 fn_8029BB70(void *arg0, void *arg1, u32 arg2);
#pragma cplusplus reset
s32 fn_8029BB70(void *arg0, void *arg1, u32 arg2) {
    u32 DVDReadPrio(void *, void *, u32, u32, s32);
    void fn_802A2CD0(void *, void *, u32);
    u32 size;
    u32 offset;
    u32 result;

    size = M2C_FIELD(arg0, u32 *, 0x124);
    offset = M2C_FIELD(arg0, u32 *, 0x120);
    if (arg2 < size) {
        return 0;
    }
    result = DVDReadPrio((u8 *)arg0 + 0x14C, arg1, size, offset, 2);
    if (result != size) {
        return 0;
    }
    fn_802A2CD0((u8 *)arg0 + 0x108, arg1, size);
    return 1;
}

#pragma cplusplus off
void fn_8029BC00(void *arg0, void *arg1, u32 arg2);
#pragma cplusplus reset
void fn_8029BC00(void *arg0, void *arg1, u32 arg2) {
    void fn_802B2C30(void *, void *, u32);
    u32 offset;
    u32 end;

    offset = M2C_FIELD(arg0, u32 *, 0x18);
    end = M2C_FIELD(arg0, u32 *, 0x70) + M2C_FIELD(arg0, u32 *, 0x74);
    if (offset + arg2 > end) {
        arg2 = (end - offset + 0x1F) & ~0x1F;
    }
    fn_802B2C30(arg0, arg1, arg2);
}

#pragma cplusplus off
void fn_8029BC30(void *arg0, s32 arg1, u32 arg2);
#pragma cplusplus reset
void fn_8029BC30(void *arg0, s32 arg1, u32 arg2) {
    void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *, s32, s32);

    switch (arg2) {
    case 0:
        arg1 += M2C_FIELD(arg0, s32 *, 0x70);
        break;
    case 1:
        arg1 += M2C_FIELD(arg0, s32 *, 0x18);
        break;
    case 2:
        arg1 = M2C_FIELD(arg0, s32 *, 0x70) + M2C_FIELD(arg0, s32 *, 0x74) - arg1;
        break;
    default:
        return;
    }
    if (arg1 < M2C_FIELD(arg0, s32 *, 0x70)) {
        arg1 = M2C_FIELD(arg0, s32 *, 0x70);
    } else if (arg1 > M2C_FIELD(arg0, s32 *, 0x70) + M2C_FIELD(arg0, s32 *, 0x74)) {
        arg1 = M2C_FIELD(arg0, s32 *, 0x70) + M2C_FIELD(arg0, s32 *, 0x74);
    }
    Seek__Q34nw4r2ut13DvdFileStreamFlUl(arg0, arg1, 0);
}

#pragma cplusplus off
s32 fn_8029BCB0(void);
#pragma cplusplus reset
s32 fn_8029BCB0(void) {
    return 0x20;
}

#pragma cplusplus off
s32 fn_8029BCC0(void);
#pragma cplusplus reset
s32 fn_8029BCC0(void) {
    return 0x20;
}

#pragma cplusplus off
s32 fn_8029BCD0(void);
#pragma cplusplus reset
s32 fn_8029BCD0(void) {
    return 4;
}

#pragma cplusplus off
s32 fn_8029BCE0(void);
#pragma cplusplus reset
s32 fn_8029BCE0(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_8029BCF0(void);
#pragma cplusplus reset
s32 fn_8029BCF0(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8029BD00(void);
#pragma cplusplus reset
s32 fn_8029BD00(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_8029BD10(void);
#pragma cplusplus reset
s32 fn_8029BD10(void) {
    return 1;
}

#pragma cplusplus off
u8 fn_8029BD20(void *arg0);
#pragma cplusplus reset
u8 fn_8029BD20(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x6C);
}

#pragma cplusplus off
s32 fn_8029BD30(void);
#pragma cplusplus reset
s32 fn_8029BD30(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8029BD40(void);
#pragma cplusplus reset
s32 fn_8029BD40(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8029BD50(void);
#pragma cplusplus reset
s32 fn_8029BD50(void) {
    return 0;
}

#pragma cplusplus off
M2C_UNK * fn_8029BD60(void);
#pragma cplusplus reset
M2C_UNK *fn_8029BD60(void) {
    extern M2C_UNK lbl_80570200;
    return &lbl_80570200;
}

#pragma cplusplus off
s32 fn_8029BD70(void *arg0);
#pragma cplusplus reset
s32 fn_8029BD70(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x74);
}

#pragma cplusplus off
s32 fn_8029BD80(void *arg0);
#pragma cplusplus reset
s32 fn_8029BD80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0x70);
}

#pragma cplusplus off
s32 fn_8029BD90(void);
#pragma cplusplus reset
s32 fn_8029BD90(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8029BDA0(void);
#pragma cplusplus reset
s32 fn_8029BDA0(void) {
    return 0;
}

#pragma cplusplus off
void * fn_8029BDB0(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8029BDB0(void *arg0, s32 arg1) {
    M2C_UNK fn_802B2B90(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B2B90(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

const s16 lbl_803D5310[128] = {
    -723, -722, -721, -651, -601, -562, -530, -503,
    -480, -460, -442, -425, -410, -396, -383, -371,
    -360, -349, -339, -330, -321, -313, -305, -297,
    -289, -282, -276, -269, -263, -257, -251, -245,
    -239, -234, -229, -224, -219, -214, -210, -205,
    -201, -196, -192, -188, -184, -180, -176, -173,
    -169, -165, -162, -158, -155, -152, -149, -145,
    -142, -139, -136, -133, -130, -127, -125, -122,
    -119, -116, -114, -111, -109, -106, -103, -101,
    -99, -96, -94, -91, -89, -87, -85, -82,
    -80, -78, -76, -74, -72, -70, -68, -66,
    -64, -62, -60, -58, -56, -54, -52, -50,
    -49, -47, -45, -43, -42, -40, -38, -36,
    -35, -33, -31, -30, -28, -27, -25, -23,
    -22, -20, -19, -17, -16, -14, -13, -11,
    -10, -8, -7, -6, -4, -3, -1, 0
};  /* 0x803D5310 size 0x100 */
const f32 lbl_803D5410[128] = {
    0.9992175f, 0.9984326f, 0.9976452f, 0.9968553f, 0.9960629f, 0.9952679f,
    0.9944704f, 0.9936704f, 0.9928677f, 0.9920625f, 0.9912546f, 0.9904441f,
    0.9896309f, 0.9888151f, 0.9879965f, 0.9871752f, 0.9863512f, 0.9855244f,
    0.9846949f, 0.9838625f, 0.9830273f, 0.9821893f, 0.9813483f, 0.9805045f,
    0.9796578f, 0.9788081f, 0.9779555f, 0.9770999f, 0.9762413f, 0.9753797f,
    0.974515f, 0.9736472f, 0.9727763f, 0.9719023f, 0.9710251f, 0.9701448f,
    0.9692612f, 0.9683744f, 0.9674844f, 0.966591f, 0.9656944f, 0.9647944f,
    0.963891f, 0.9629842f, 0.962074f, 0.9611604f, 0.9602433f, 0.9593226f,
    0.9583984f, 0.9574706f, 0.9565392f, 0.9556042f, 0.9546655f, 0.9537231f,
    0.9527769f, 0.951827f, 0.9508732f, 0.9499157f, 0.9489542f, 0.9479888f,
    0.9470195f, 0.9460462f, 0.9450689f, 0.9440875f, 0.943102f, 0.9421124f,
    0.9411186f, 0.9401206f, 0.9391184f, 0.9381118f, 0.9371009f, 0.9360856f,
    0.9350659f, 0.9340417f, 0.9330131f, 0.9319798f, 0.930942f, 0.9298995f,
    0.9288523f, 0.9278004f, 0.9267436f, 0.9256821f, 0.9246156f, 0.9235442f,
    0.9224678f, 0.9213864f, 0.9202998f, 0.9192081f, 0.9181112f, 0.9170091f,
    0.9159016f, 0.9147887f, 0.9136703f, 0.9125465f, 0.9114171f, 0.9102821f,
    0.9091414f, 0.9079949f, 0.9068427f, 0.9056845f, 0.9045204f, 0.9033502f,
    0.902174f, 0.9009916f, 0.8998029f, 0.898608f, 0.8974066f, 0.8961988f,
    0.8949844f, 0.8900599f, 0.8824622f, 0.8759247f, 0.8691861f, 0.8636406f,
    0.8535788f, 0.8430189f, 0.8286135f, 0.8149099f, 0.8002172f, 0.7780663f,
    0.755475f, 0.7242125f, 0.6828239f, 0.6329169f, 0.5592135f, 0.4551411f,
    0.329877f, 0.0f
};  /* 0x803D5410 size 0x200 */

static inline void initVoice(void *arg0, f32 arg1) {
    
    
    

    M2C_FIELD(arg0, f32 *, 0x10) = lbl_803D5410[0x7F];
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 65535.0f;
    M2C_FIELD(arg0, u8 *, 0x14) = 0x7F;
    M2C_FIELD(arg0, f32 *, 0xC) = 65535.0f;
    M2C_FIELD(arg0, f32 *, 4) = 10.0f * arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

#pragma cplusplus off
void fn_8029BE10(void *arg0);
#pragma cplusplus reset
void fn_8029BE10(void *arg0) {
    extern const volatile f32 VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator;

    initVoice(arg0, VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator);
}

#pragma cplusplus off
void fn_8029BE60(void *arg0, f32 arg1);
#pragma cplusplus reset
void fn_8029BE60(void *arg0, f32 arg1) {
    
    
    

    M2C_FIELD(arg0, f32 *, 0x10) = lbl_803D5410[0x7F];
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 65535.0f;
    M2C_FIELD(arg0, u8 *, 0x14) = 0x7F;
    M2C_FIELD(arg0, f32 *, 0xC) = 65535.0f;
    M2C_FIELD(arg0, f32 *, 4) = 10.0f * arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

#pragma cplusplus off
void fn_8029BEA0(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_8029BEA0(void *arg0, f32 farg0) {
    
    M2C_FIELD(arg0, f32 *, 4) = 10.0f * farg0;
    M2C_FIELD(arg0, u32 *, 0) = 0;
}

#pragma cplusplus off
f32 fn_8029BEC0(void *arg0);
#pragma cplusplus reset
f32 fn_8029BEC0(void *arg0) {
    
    
    if (((s32) M2C_FIELD(arg0, s32 *, 0) != 0) || (0.0f != M2C_FIELD(arg0, f32 *, 0x10))) {
        return M2C_FIELD(arg0, f32 *, 4) / 10.0f;
    }
    return 0.0f;
}

#pragma fp_contract off
#pragma cplusplus off
void fn_8029BEF0(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_8029BEF0(void *arg0,s32 arg1){



f32 value,limit;
s32 i;
u16 time;
switch(M2C_FIELD(arg0,s32 *,0)){
case 0:
for(i=arg1;i>0;i--){
M2C_FIELD(arg0,f32 *,4)*=M2C_FIELD(arg0,f32 *,0x10);
if(M2C_FIELD(arg0,f32 *,4)>-0.03125f){
M2C_FIELD(arg0,f32 *,4)=0.0f;
M2C_FIELD(arg0,s32 *,0)=1;
M2C_FIELD(arg0,u16 *,0x18)=M2C_FIELD(arg0,u16 *,0x16);
return;
}}
break;
case 1:
time=M2C_FIELD(arg0,u16 *,0x18);
if(arg1<time) M2C_FIELD(arg0,u16 *,0x18)=time-arg1;
else{
M2C_FIELD(arg0,u16 *,0x18)=0;
arg1-=time;
M2C_FIELD(arg0,s32 *,0)=2;
}
if(M2C_FIELD(arg0,s32 *,0)!=2) break;
case 2:
limit=(f32)lbl_803D5310[M2C_FIELD(arg0,u8 *,0x14)];
value=M2C_FIELD(arg0,f32 *,4)-M2C_FIELD(arg0,f32 *,8)*(f32)arg1;
M2C_FIELD(arg0,f32 *,4)=value;
if(value<limit){
M2C_FIELD(arg0,f32 *,4)=limit;
M2C_FIELD(arg0,s32 *,0)=3;
}
break;
case 4:
M2C_FIELD(arg0,f32 *,4)-=M2C_FIELD(arg0,f32 *,0xC)*(f32)arg1;
break;
}
}
#pragma fp_contract reset

#pragma cplusplus off
void fn_8029C050(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029C050(void *arg0, s32 arg1) {
    
    M2C_FIELD(arg0, f32 *, 0x10) = lbl_803D5410[arg1];
}

#pragma cplusplus off
void fn_8029C070(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029C070(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg1 + 1;
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) ((s32) (temp_r0 * temp_r0) / 4);
}

#pragma cplusplus off
void fn_8029C090(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029C090(void *arg0, s32 arg1)
{
  
  
  
  
  int new_var;
  
  f32 var_f0;
  if (arg1 == 0x7F)
  {
    var_f0 = 65535.0f;
  }
  else
    if (arg1 == 0x7E)
  {
    var_f0 = 24.0f;
 do { } while (0);
  }
  else
    if (arg1 < 0x32)
  {
    new_var = arg1 * 2;
    var_f0 = (((f32) (new_var + 1)) / 128.0f) / 5.0f;
  }
  else
  {
    var_f0 = (60.0f / ((f32) (0x7E - arg1))) / 5.0f;
  }
  *((f32 *) (((char *) arg0) + 8)) = var_f0;
}

#pragma cplusplus off
void fn_8029C130(void *arg0, s8 arg1);
#pragma cplusplus reset
void fn_8029C130(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
}

#pragma cplusplus off
void fn_8029C140(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029C140(void *arg0, s32 arg1) {
    
    
    
    
    
    s32 odd;
    f32 var_f0;

    if (arg1 == 0x7F) {
        var_f0 = 65535.0f;
    } else if (arg1 == 0x7E) {
        var_f0 = 24.0f;
    } else if (arg1 < 0x32) {
        odd = arg1 * 2;
        var_f0 = ((f32) (odd + 1) / 128.0f) / 5.0f;
    } else {
        var_f0 = (60.0f / (f32) (0x7E - arg1)) / 5.0f;
    }
    M2C_FIELD(arg0, f32 *, 0xC) = var_f0;
}

#pragma cplusplus off
#pragma opt_common_subs off
#pragma cplusplus off
s32 fn_8029C1E0(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_8029C1E0(void *arg0, void *arg1)
{
  u8 *node;
  u8 *new_var;
  s32 pos;
  s32 sum;
  s32 best;
  s32 p;
  u8 *obj;
  s32 sum2;
  s32 priority;
  OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
  sum2 = (M2C_FIELD(arg1, u8 *, 0x98)) + (M2C_FIELD(arg1, s32 *, 0x50));
  priority = (sum2 > 127) ? (127) : ((sum2 < 0) ? (0) : (sum2));
  if ((M2C_FIELD(arg0, s32 *, 0xC)) == 0)
  {
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 0;
  }
  while ((M2C_FIELD(arg0, s32 *, 0)) >= (M2C_FIELD(arg0, s32 *, 0xC)))
  {
    best = 0x80;
    obj = 0;
    new_var = (u8 *) arg0;
    for (node = M2C_FIELD(arg0, u8 **, 4); node != (new_var + 4); node = *((u8 **) node))
    {
      u8 *candidate = node - 0x108;
      sum = M2C_FIELD(node, u8 *, -0x70);
      sum += M2C_FIELD(node, s32 *, -0xB8);
      p = (sum > 127) ? (127) : ((sum < 0) ? (0) : (sum));
      if (best > p)
      {
        obj = candidate;
        best = p;
      }
    }

    if (!obj)
    {
      OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
      return 0;
    }
    if (priority < GetPriority(obj))
    {
      OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
      return 0;
    }
    UpdatePriorityObj(obj);
  }

  pos = ((s32) arg0) + 4;
  fn_802B1930((s32) arg0, &pos, ((u8 *) arg1) + 0x108);
  AttachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(arg1, arg0);
  OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
  return 1;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma cplusplus off
void fn_8029C390(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8029C390(s32 arg0, s32 arg1) {
    M2C_UNK fn_802B1960(s32, s32);
    M2C_UNK DetachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(s32, s32);

    fn_802B1960(arg0, arg1 + 0x108);
    DetachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(arg1, arg0);
}

static inline s32 GetObjPriority(u8 *obj) {
    s32 value = M2C_FIELD(obj, u8 *, 0x98) + M2C_FIELD(obj, s32 *, 0x50);
    return value > 0x7F ? 0x7F : (value < 0 ? 0 : value);
}

#pragma push
#pragma opt_loop_invariants off
#pragma cplusplus off
s32 fn_8029C3E0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8029C3E0(void *arg0, s32 arg1) {
    u8 *node;
    s32 sum;
    u8 *best;
    u8 *list;
    s32 bestPriority;
    s32 priority;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) >= M2C_FIELD(arg0, s32 *, 0xC)) {
        bestPriority = 0x80;
        best = NULL;
        list = (u8 *) arg0;
        node = M2C_FIELD(arg0, u8 **, 4);
        while (node != (list + 4)) {
            u8 *obj = node - 0x108;
            sum = M2C_FIELD(node, u8 *, -0x70);
            sum += M2C_FIELD(node, s32 *, -0xB8);
            priority = sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
            if (bestPriority > priority) {
                best = obj;
                bestPriority = priority;
            }
            node = *(u8 **) node;
        }
        if (best == NULL) {
            return 0;
        }
        value = M2C_FIELD(best, u8 *, 0x98) + M2C_FIELD(best, s32 *, 0x50);
        priority = value > 0x7F ? 0x7F : (value < 0 ? 0 : value);
        if (arg1 < priority) {
            return 0;
        }
    }
    return 1;
}
#pragma pop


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
s32 fn_8029CC20(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_strength_reduction reset
void fn_8029CD70(void **arg0, u32 arg1, s32 arg2);

s32 fn_8029CE00(s32 arg0);

void * fn_8029CE60(s32 arg0);

void fn_8029CEC0(s32 arg0, void *arg1);

void fn_8029CF10(void *arg0);

void fn_8029CF40(void *arg0);

void fn_8029CF60(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer on
f32 fn_8029D000(Arg8029D000 arg0);
#pragma pop
void fn_8029D120(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_8029D130(s32 arg0);
#pragma cplusplus reset
void fn_8029D140(s32 arg0);

void fn_8029D150(void);

u8 fn_8029D160(void *arg0);

u8 fn_8029D170(void *arg0);

u8 fn_8029D180(void *arg0);

#pragma dont_inline on
void fn_8029D190(s32 arg0);
#pragma dont_inline off

void fn_8029D1A0(s32 arg0);

#pragma dont_inline on
void fn_8029D1B0(s32 arg0);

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
void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma push
#pragma opt_propagation off
s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4);
#pragma pop

s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2);

void * fn_8029E3A0(void *arg0);

#pragma dont_inline off

void fn_8029E3E0(void *arg0, s32 arg1);

void * fn_8029E400(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_8029E460(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8029E4D0(s32 arg0, FxObj *arg1);
#pragma cplusplus off

void fn_8029E540(s32 arg0, s32 arg1, s32 arg2);

void fn_8029E550(s32 arg0);

#pragma dont_inline off

void * fn_8029E560(void *arg0, s32 arg1);

void fn_8029E5A0(void *arg0);

#pragma push
#pragma dont_inline on
void * fn_8029E5D0(void *arg0, s32 arg1);
#pragma pop
s32 fn_8029E6A0(void *arg0, s32 arg1, s32 arg2);

s32 fn_8029E6D0(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_8029E700(void *arg0);

s32 fn_8029E790(void *arg0);

void fn_8029E7A0(void *arg0, s32 arg1);

void fn_8029E7B0(void *arg0);

AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);

void fn_8029E840(void *arg0);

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
void fn_8029E920(AlarmOwner *arg0, void *arg1);
#pragma pop
#pragma pop
void fn_8029EC30(s32 arg0, s32 arg1);

void fn_8029ED40(s32 arg0, s32 arg1);

void fn_8029EE30(s32 arg0, s32 arg1);

void fn_8029EF20(s32 arg0);

typedef struct Lvl8029EF70 { s32 value; } Lvl8029EF70;
void fn_8029EF70(s32 arg0);

#pragma dont_inline off
void * fn_8029EFE0(void);

s32 fn_8029F080(s32 arg0, s32 arg1);

void fn_8029F090(u8 *arg0);

#pragma dont_inline off
void fn_8029F130(void);

#pragma dont_inline off
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1);
#pragma dont_inline on
void * fn_8029F2A0(void *arg0);

s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2);

void fn_8029F370(void);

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
/* vtables of this file's classes */
#pragma push
#pragma cplusplus off
void CancelAsync__Q34nw4r2ut13DvdFileStreamFPFlPQ34nw4r2ut8IOStreamPv_vPv();
void fn_802B22F0();
void fn_802B2300();
void fn_802B2BF0();
void fn_802B2D10();
void fn_802B2DF0();
void *lbl_80415980[26] = {
    0, 0, &fn_8029BD60, &fn_8029BDB0,
    &fn_802B2BF0, &fn_8029BC00, &fn_8029BD50, &fn_802B22F0,
    &fn_802B2300, &fn_8029BD20, &fn_8029BD30, &fn_8029BD00,
    &fn_8029BCF0, &fn_8029BCD0, &fn_8029BCC0, &fn_8029BCB0,
    &fn_8029BD70, &fn_8029BC30, &fn_802B2DF0, &CancelAsync__Q34nw4r2ut13DvdFileStreamFPFlPQ34nw4r2ut8IOStreamPv_vPv,
    &fn_8029BD10, &fn_8029BCE0, &fn_8029BD80, &fn_802B2D10,
    &fn_8029BD40, 0
};  /* 0x80415980 size 0x68 */
void *lbl_804159E8[8] = {
    0, 0, &fn_8029B810, &fn_8029BDA0,
    &fn_8029BD90, &fn_8029BB60, &fn_8029B9F0, &fn_8029BAA0
};  /* 0x804159E8 size 0x20 */
#pragma pop
