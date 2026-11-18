/* Functions from 0x80299FCC to 0x802A1080, found by decomp-toolkit. */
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


void fn_80299FD0(void *arg0, s32 arg1, u16 *arg2, f32 farg0) {
    extern const u16 lbl_803D3ED8[][5];
    s32 limit;
    f32 fval;
    s32 idx;
    u16 v0;
    u16 v1;
    u16 v2;
    u16 v3;
    u16 v4;

    limit = 0x6F;
    fval = (f32) limit * farg0;
    idx = (s32) fval;
    if (idx > limit) {
        idx = limit;
    } else {
        idx = (idx < 0) ? 0 : idx;
    }
    v0 = lbl_803D3ED8[idx][0];
    v1 = lbl_803D3ED8[idx][1];
    v2 = lbl_803D3ED8[idx][2];
    v3 = lbl_803D3ED8[idx][3];
    v4 = lbl_803D3ED8[idx][4];
    arg2[0] = v0;
    arg2[1] = v1;
    arg2[2] = v2;
    arg2[3] = v3;
    arg2[4] = v4;
}

void fn_8029A060(void *arg0, s32 arg1, u16 *arg2, f32 farg0) {
    extern const u16 lbl_803D4338[][5];
    s32 limit;
    f32 fval;
    s32 idx;
    u16 v0;
    u16 v1;
    u16 v2;
    u16 v3;
    u16 v4;

    limit = 0x60;
    fval = (f32) limit * farg0;
    idx = (s32) fval;
    if (idx > limit) {
        idx = limit;
    } else {
        idx = (idx < 0) ? 0 : idx;
    }
    v0 = lbl_803D4338[idx][0];
    v1 = lbl_803D4338[idx][1];
    v2 = lbl_803D4338[idx][2];
    v3 = lbl_803D4338[idx][3];
    v4 = lbl_803D4338[idx][4];
    arg2[0] = v0;
    arg2[1] = v1;
    arg2[2] = v2;
    arg2[3] = v3;
    arg2[4] = v4;
}

void fn_8029A0F0(void *arg0, s32 arg1, u16 *out, f32 t) {
    extern const u16 lbl_803D4704[][5];
    s32 limit;
    f32 eased;
    f32 fval;
    s32 idx;
    u16 v0;
    u16 v1;
    u16 v2;
    u16 v3;
    u16 v4;

    limit = 0x79;
    eased = t * (2.0f - t);
    fval = (f32) limit * eased;
    idx = (s32) fval;
    if (idx > limit) {
        idx = limit;
    } else {
        idx = (idx < 0) ? 0 : idx;
    }
    v0 = lbl_803D4704[idx][0];
    v1 = lbl_803D4704[idx][1];
    v2 = lbl_803D4704[idx][2];
    v3 = lbl_803D4704[idx][3];
    v4 = lbl_803D4704[idx][4];
    out[0] = v0;
    out[1] = v1;
    out[2] = v2;
    out[3] = v3;
    out[4] = v4;
}

void fn_8029A190(void *arg0, s32 arg1, u16 *out, f32 t) {
    s32 limit;
    f32 eased;
    f32 fval;
    s32 idx;
    u16 v0;
    u16 v1;
    u16 v2;
    u16 v3;
    u16 v4;

    limit = 0x5C;
    eased = t * (2.0f - t);
    fval = (f32) limit * eased;
    idx = (s32) fval;
    if (idx > limit) {
        idx = limit;
    } else {
        idx = (idx < 0) ? 0 : idx;
    }
    v0 = lbl_803D4BC8[idx][0];
    v1 = lbl_803D4BC8[idx][1];
    v2 = lbl_803D4BC8[idx][2];
    v3 = lbl_803D4BC8[idx][3];
    v4 = lbl_803D4BC8[idx][4];
    out[0] = v0;
    out[1] = v1;
    out[2] = v2;
    out[3] = v3;
    out[4] = v4;
}

#pragma cplusplus on
extern "C" void fn_8029A230(void *arg0, s32 arg1, u16 *out, f32 t) {
    extern const u16 lbl_803D4F6C[][5];
    s32 limit;
    f32 eased;
    f32 fval;
    s32 idx;
    u16 v0;
    u16 v1;
    u16 v2;
    u16 v3;
    u16 v4;

    limit = 0x5C;
    eased = t * (2.0f - t);
    fval = (f32) limit * eased;
    idx = (s32) fval;
    if (idx > limit) {
        idx = limit;
    } else {
        idx = (idx < 0) ? 0 : idx;
    }
    v0 = lbl_803D4F6C[idx][0];
    v1 = lbl_803D4F6C[idx][1];
    v2 = lbl_803D4F6C[idx][2];
    v3 = lbl_803D4F6C[idx][3];
    v4 = lbl_803D4F6C[idx][4];
    out[0] = v0;
    out[1] = v1;
    out[2] = v2;
    out[3] = v3;
    out[4] = v4;
}
#pragma cplusplus reset
void *fn_8029A2D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_8029A310(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_8029A350(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_8029A390(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_8029A3D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_8029A410(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    void *fn_8029A490(void *, s32);
    struct Pool {
        s32 unk0;
        s32 unk4;
        void *unk8;
        void *unkC;
        u8 unk10;
        s32 unk14;
    };
    extern struct Pool lbl_8048BEF8;
    extern u8 lbl_8048BEE8[];
    extern s8 lbl_80570180;
    void *list;

    if (lbl_80570180 == 0) {
        lbl_8048BEF8.unk0 = 0;
        lbl_8048BEF8.unk4 = 0;
        list = &lbl_8048BEF8.unk8;
        lbl_8048BEF8.unk8 = list;
        lbl_8048BEF8.unkC = list;
        lbl_8048BEF8.unk10 = 0;
        lbl_8048BEF8.unk14 = 0;
        __register_global_object(&lbl_8048BEF8, fn_8029A490, lbl_8048BEE8);
        lbl_80570180 = 1;
    }
    return &lbl_8048BEF8;
}

void *fn_8029A490(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void *list;

    if (arg0 != NULL) {
        list = (u8 *) arg0 + 4;
        if (list != NULL) {
            fn_802B1800(list, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8029A4F0(s32 arg0, s32 arg1) {
    return (arg1 + 1) * 0xE0;
}

void fn_8029A500(s32 arg0, s32 arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_8029CC20(s32, s32, s32, s32);
    s32 level;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = fn_8029CC20(arg0, arg1, arg2, 0xE0);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, u8 *, 0x10) = 1;
    OSRestoreInterrupts(level);
}

void fn_8029A5A0(ListHead *arg0) {
    void fn_8029A710(void *, s32);
    void *node;
    void *head;

    head = (u8 *) arg0 + 8;
    node = arg0->prev;
    while (node != head) {
        void *cur = node;
        node = *(void **) node;
        fn_8029A710((u8 *) cur - 0xD8, 1);
    }
}

void fn_8029A600(void *arg0,s32 arg1,s32 arg2){
void fn_8029BE60(void *,f32);
void fn_8029CF10(void *);
extern const f32 lbl_80575040,lbl_80575044,lbl_80575068;
M2C_FIELD(arg0,s32 *,0xd4)=0;
M2C_FIELD(arg0,s32 *,0xc0)=arg1;
M2C_FIELD(arg0,s32 *,0xc4)=arg2;
M2C_FIELD(arg0,s32 *,0xc8)=0;
M2C_FIELD(arg0,s32 *,0xcc)=0;
M2C_FIELD(arg0,u8 *,0x35)=0;
M2C_FIELD(arg0,u8 *,0x38)=1;
M2C_FIELD(arg0,u8 *,0x39)=0;
M2C_FIELD(arg0,u8 *,0x3a)=0;
M2C_FIELD(arg0,s32 *,0xb0)=0;
M2C_FIELD(arg0,s32 *,0xa8)=60;
M2C_FIELD(arg0,s32 *,0xac)=60;
M2C_FIELD(arg0,f32 *,0x90)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x94)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x98)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x9c)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x40)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x80)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x44)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x48)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x4c)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x50)=lbl_80575040;
M2C_FIELD(arg0,u8 *,0x3b)=0;
M2C_FIELD(arg0,f32 *,0x54)=lbl_80575040;
M2C_FIELD(arg0,u8 *,0x3c)=0;
M2C_FIELD(arg0,s32 *,0x58)=1;
M2C_FIELD(arg0,f32 *,0x5c)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x60)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x64)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x68)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x6c)=lbl_80575040;
M2C_FIELD(arg0,f32 *,0x70)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x74)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x78)=lbl_80575044;
M2C_FIELD(arg0,f32 *,0x7c)=lbl_80575044;
M2C_FIELD(arg0,u8 *,0xa0)=255;
M2C_FIELD(arg0,u8 *,0xa1)=255;
M2C_FIELD(arg0,u16 *,0xa2)=0;
M2C_FIELD(arg0,u16 *,0xa4)=0;
M2C_FIELD(arg0,f32 *,0x84)=lbl_80575040;
M2C_FIELD(arg0,s32 *,0x8c)=0;
M2C_FIELD(arg0,s32 *,0x88)=0;
fn_8029BE60(arg0,lbl_80575068);
fn_8029CF10((u8*)arg0+0x1c);
M2C_FIELD(arg0,u8 *,0x34)=0;
M2C_FIELD(arg0,s32 *,0xb4)=0;
M2C_FIELD(arg0,s32 *,0xb8)=0;
M2C_FIELD(arg0,s32 *,0xbc)=0;
}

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
void fn_8029A710(void *arg0, s32 arg1) {
    f32 fn_8029D000(Arg8029D000);
    f32 fn_8029BEC0(void *);
    f32 fn_802AF870(f32);
    f32 fn_802AF6C0(s32);
    void fn_8029CF60(void *, s32);
    void fn_8029BEF0(void *, s32);
    void SetPanMode__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd7PanMode(s32, s32);
    void SetPanCurve__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd8PanCurve(s32, s32);
    void SetVolume__Q44nw4r3snd6detail5VoiceFf(s32, f32);
    void SetVeVolume__Q44nw4r3snd6detail5VoiceFff(s32, f32, f32);
    void SetPitch__Q44nw4r3snd6detail5VoiceFf(s32, f32);
    void SetPan__Q44nw4r3snd6detail5VoiceFf(s32, f32);
    void SetSurroundPan__Q44nw4r3snd6detail5VoiceFf(s32, f32);
    void SetLpfFreq__Q44nw4r3snd6detail5VoiceFf(s32, f32);
    void SetBiquadFilter__Q44nw4r3snd6detail5VoiceFif(s32, u8, f32);
    void SetRemoteFilter__Q44nw4r3snd6detail5VoiceFi(s32, u8);
    void SetOutputLine__Q44nw4r3snd6detail5VoiceFi(s32, s32);
    void SetMainOutVolume__Q44nw4r3snd6detail5VoiceFf(s32, f32);
    void SetMainSend__Q44nw4r3snd6detail5VoiceFf(s32, f32);
    void SetFxSend__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd6AuxBusf(s32, s32, f32);
    void SetRemoteOutVolume__Q44nw4r3snd6detail5VoiceFif(s32, s32, f32);
    extern const f32 lbl_80575040, lbl_80575044, lbl_80575048, lbl_8057504C, lbl_80575050;
    f32 pos[3];
    f32 scale[4];
    f32 fade;
    f32 vol;
    f32 pan;
    f32 pitch;
    f32 f28;
    f32 f27;
    f32 f26;
    f32 f25;
    f32 f24;
    f32 f23;
    f32 vol2;
    f32 sum;
    f32 fo;
    u8 alpha;
    s32 cur, max;
    u16 count, total;
    struct { s32 v; } mode;

    if (M2C_FIELD(arg0, u8 *, 0x36) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        arg1 = 0;
    }
    pitch = fn_8029D000((u8 *)arg0 + 0x1C);
    if (M2C_FIELD(arg0, u16 *, 0xA4) < M2C_FIELD(arg0, u16 *, 0xA2)) {
        M2C_FIELD(arg0, u16 *, 0xA4)++;
    }
    fade = lbl_80575044;
    fade *= M2C_FIELD(arg0, f32 *, 0x90);
    fade *= M2C_FIELD(arg0, f32 *, 0x40);
    total = M2C_FIELD(arg0, u16 *, 0xA2);
    count = M2C_FIELD(arg0, u16 *, 0xA4);
    if (count >= total) {
        alpha = M2C_FIELD(arg0, u8 *, 0xA1);
    } else {
        u8 a0 = M2C_FIELD(arg0, u8 *, 0xA0);
        alpha = a0 + count * (M2C_FIELD(arg0, u8 *, 0xA1) - a0) / total;
    }
    fade *= alpha / lbl_80575048;
    vol = lbl_80575044;
    vol *= fn_802AF870(fn_8029BEC0(arg0));
    if (M2C_FIELD(arg0, u8 *, 0x34) == 1) {
        vol *= fn_802AF870(lbl_8057504C * pitch);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 4) {
        if (M2C_FIELD(arg0, void **, 0xC0) != NULL) {
            if (lbl_80575040 == vol) {
                SoundStop(arg0);
                return;
            }
        } else if (lbl_80575040 == fade * vol) {
            SoundStop(arg0);
            return;
        }
    }
    sum = lbl_80575040;
    sum += (f32)(M2C_FIELD(arg0, s32 *, 0xA8) - M2C_FIELD(arg0, s32 *, 0xAC));
    if (M2C_FIELD(arg0, f32 *, 0x84) == 0.0f) {
        fo = 0.0f;
    } else {
        s32 c = M2C_FIELD(arg0, s32 *, 0x88);
        s32 e = M2C_FIELD(arg0, s32 *, 0x8C);
        if (c >= e) {
            fo = 0.0f;
        } else {
            fo = M2C_FIELD(arg0, f32 *, 0x84) * (f32)(e - c) / (f32)e;
        }
    }
    sum += fo;
    sum += M2C_FIELD(arg0, f32 *, 0x80);
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        sum += pitch;
    }
    f23 = lbl_80575044;
    f23 *= M2C_FIELD(arg0, f32 *, 0x9C);
    f23 *= M2C_FIELD(arg0, f32 *, 0x44);
    f28 = fn_802AF6C0((s32)(lbl_80575050 * sum));
    f28 *= f23;
    f27 = lbl_80575040;
    f27 += M2C_FIELD(arg0, f32 *, 0x94);
    f27 += M2C_FIELD(arg0, f32 *, 0x48);
    if (M2C_FIELD(arg0, u8 *, 0x34) == 2) {
        f27 += pitch;
    }
    pan = lbl_80575040;
    pan += M2C_FIELD(arg0, f32 *, 0x98);
    pan += M2C_FIELD(arg0, f32 *, 0x4C);
    f26 = lbl_80575044;
    f26 += M2C_FIELD(arg0, f32 *, 0x50);
    f25 = lbl_80575044;
    f25 *= M2C_FIELD(arg0, f32 *, 0x5C);
    mode.v = M2C_FIELD(arg0, u8 *, 0x3C);
    f24 = lbl_80575040;
    f24 += M2C_FIELD(arg0, f32 *, 0x60);
    pos[0] = lbl_80575040 + M2C_FIELD(arg0, f32 *, 0x64);
    pos[1] = lbl_80575040 + M2C_FIELD(arg0, f32 *, 0x68);
    pos[2] = lbl_80575040 + M2C_FIELD(arg0, f32 *, 0x6C);
    scale[0] = lbl_80575044 * M2C_FIELD(arg0, f32 *, 0x70);
    scale[1] = lbl_80575044 * M2C_FIELD(arg0, f32 *, 0x74);
    scale[2] = lbl_80575044 * M2C_FIELD(arg0, f32 *, 0x78);
    scale[3] = lbl_80575044 * M2C_FIELD(arg0, f32 *, 0x7C);
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
            max = M2C_FIELD(arg0, s32 *, 0x8C);
            cur = M2C_FIELD(arg0, s32 *, 0x88) + 3;
            M2C_FIELD(arg0, s32 *, 0x88) = cur;
            if (cur > max) {
                M2C_FIELD(arg0, s32 *, 0x88) = max;
            }
        }
        fn_8029CF60((u8 *)arg0 + 0x1C, 3);
        fn_8029BEF0(arg0, 3);
    }
    pitch = fn_8029D000((u8 *)arg0 + 0x1C);
    vol2 = lbl_80575044;
    vol2 *= fn_802AF870(fn_8029BEC0(arg0));
    if (M2C_FIELD(arg0, u8 *, 0x34) == 1) {
        vol2 *= fn_802AF870(lbl_8057504C * pitch);
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        return;
    }
    SetPanMode__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd7PanMode(M2C_FIELD(arg0, s32 *, 0xD0), M2C_FIELD(arg0, s32 *, 0xB4));
    SetPanCurve__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd8PanCurve(M2C_FIELD(arg0, s32 *, 0xD0), M2C_FIELD(arg0, s32 *, 0xB8));
    SetVolume__Q44nw4r3snd6detail5VoiceFf(M2C_FIELD(arg0, s32 *, 0xD0), fade);
    SetVeVolume__Q44nw4r3snd6detail5VoiceFff(M2C_FIELD(arg0, s32 *, 0xD0), vol2, vol);
    SetPitch__Q44nw4r3snd6detail5VoiceFf(M2C_FIELD(arg0, s32 *, 0xD0), f28);
    SetPan__Q44nw4r3snd6detail5VoiceFf(M2C_FIELD(arg0, s32 *, 0xD0), f27);
    SetSurroundPan__Q44nw4r3snd6detail5VoiceFf(M2C_FIELD(arg0, s32 *, 0xD0), pan);
    SetLpfFreq__Q44nw4r3snd6detail5VoiceFf(M2C_FIELD(arg0, s32 *, 0xD0), f26);
    SetBiquadFilter__Q44nw4r3snd6detail5VoiceFif(M2C_FIELD(arg0, s32 *, 0xD0), M2C_FIELD(arg0, u8 *, 0x3B), M2C_FIELD(arg0, f32 *, 0x54));
    SetRemoteFilter__Q44nw4r3snd6detail5VoiceFi(M2C_FIELD(arg0, s32 *, 0xD0), mode.v);
    SetOutputLine__Q44nw4r3snd6detail5VoiceFi(M2C_FIELD(arg0, s32 *, 0xD0), M2C_FIELD(arg0, s32 *, 0x58));
    SetMainOutVolume__Q44nw4r3snd6detail5VoiceFf(M2C_FIELD(arg0, s32 *, 0xD0), f25);
    SetMainSend__Q44nw4r3snd6detail5VoiceFf(M2C_FIELD(arg0, s32 *, 0xD0), f24);
    {
        s32 i;
        for (i = 0; i < 3; i++) {
            SetFxSend__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd6AuxBusf(M2C_FIELD(arg0, s32 *, 0xD0), i, pos[i]);
        }
        for (i = 0; i < 4; i++) {
            SetRemoteOutVolume__Q44nw4r3snd6detail5VoiceFif(M2C_FIELD(arg0, s32 *, 0xD0), i, scale[i]);
        }
    }
}
#pragma scheduling reset
#pragma cplusplus off
#pragma opt_common_subs reset
void fn_8029ADF0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8029CF40(void *);
    void fn_8029BEA0(void *, f32);
    M2C_UNK fn_802AD280(void *, s32, s32);
    M2C_UNK Start__Q44nw4r3snd6detail5VoiceFv(void *);
    extern const f32 lbl_80575068;

    M2C_FIELD(arg0, s32 *, 0xB0) = arg2;
    fn_8029CF40((u8 *) arg0 + 0x1C);
    fn_8029BEA0(arg0, lbl_80575068);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    fn_802AD280(M2C_FIELD(arg0, void **, 0xD0), arg1, arg3);
    Start__Q44nw4r3snd6detail5VoiceFv(M2C_FIELD(arg0, void **, 0xD0));
    M2C_FIELD(arg0, u8 *, 0x36) = 1;
}

void fn_8029AE70(void *arg0) {
    M2C_UNK SetPriority__Q44nw4r3snd6detail5VoiceFi(s32, M2C_UNK);
    s32 temp_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0) != 4) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xD0);
        if ((temp_r4 != 0) && ((s32) M2C_FIELD(arg0, u8 *, 0x39) == 0)) {
            SetPriority__Q44nw4r3snd6detail5VoiceFi(temp_r4, 1);
        }
        M2C_FIELD(arg0, s32 *, 0) = 4;
    }
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
}

void fn_8029AEE0(void *arg0) {
    void fn_8029AE70(void *);

    if (M2C_FIELD(arg0, u8 *, 0x3A) == 0) {
        fn_8029AE70(arg0);
    }
}

#pragma cplusplus on
extern "C" void fn_8029AF60(void *arg0) {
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
#pragma cplusplus off
void fn_8029B090(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x8C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x88) + arg1;
    M2C_FIELD(arg0, s32 *, 0x88) = temp_r0;
    if (temp_r0 > temp_r5) {
        M2C_FIELD(arg0, s32 *, 0x88) = temp_r5;
    }
}

void fn_8029B0B0(void *arg0, s32 arg1, s8 arg2, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x84) = farg0;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}

void fn_8029B0D0(void *arg0, s8 arg1, f32 farg0) {
    M2C_FIELD(arg0, s8 *, 0x3B) = arg1;
    M2C_FIELD(arg0, f32 *, 0x54) = farg0;
}

#pragma cplusplus on
extern "C" void fn_8029B0E0(s32 arg0,s32 arg1,void *arg2){
M2C_UNK Free__Q44nw4r3snd6detail5VoiceFv(s32);
s32 status;
void (*cb)(void *,s32,s32);
LiveObj *obj;
char *pool;
switch(arg1){
case 0: status=2;Free__Q44nw4r3snd6detail5VoiceFv(arg0);break;
case 1: status=3;Free__Q44nw4r3snd6detail5VoiceFv(arg0);break;
case 2: status=1;break;
case 3: status=1;break;
}
cb=M2C_FIELD(arg2,void (**)(void *,s32,s32),0xC0);
if(cb) cb(arg2,status,M2C_FIELD(arg2,s32 *,0xC4));
obj=M2C_FIELD(arg2,LiveObj **,0xC8);
if(obj) obj->release(M2C_FIELD(arg2,s32 *,0xCC));
M2C_FIELD(arg2,s32 *,0xD0)=0;
M2C_FIELD(arg2,u8 *,0x35)=0;
M2C_FIELD(arg2,u8 *,0x36)=0;
M2C_FIELD(arg2,u8 *,0x37)=0;
pool=(char*)fn_8029A410();
fn_802B1960((s32)(pool+4),(s32)((char*)arg2+0xD8));
if(arg2) fn_8029CEC0((s32)pool,arg2);
}

extern "C" void *fn_8029B220(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *fn_8029CE60(s32); void fn_8029BE10(void*); void fn_8029CF10(void*); s32 fn_802AF000(void); s32 fn_802AF1B0(s32,s32,s32,s32,void*,void*);
M2C_UNK fn_802B1930(s32,s32*,void*); M2C_UNK fn_802B1960(s32,s32);
extern const f32 lbl_80575040;
s32 end; void *obj; void *node; u8 *pool; s32 handle;
pool=(u8*)fn_8029A410();
obj=fn_8029CE60((s32)pool);
if(obj==NULL) obj=NULL;
else if(obj!=NULL) {
fn_8029BE10(obj); fn_8029CF10((u8*)obj+0x1C);
M2C_FIELD(obj,s32*,0x2C)=0;
M2C_FIELD(obj,f32*,0x30)=lbl_80575040;
M2C_FIELD(obj,u8*,0x35)=0;M2C_FIELD(obj,u8*,0x36)=0;M2C_FIELD(obj,u8*,0x37)=0;
M2C_FIELD(obj,u8*,0xA0)=0;M2C_FIELD(obj,u8*,0xA1)=0;
M2C_FIELD(obj,u16*,0xA2)=0;M2C_FIELD(obj,u16*,0xA4)=0;
M2C_FIELD(obj,s32*,0xD0)=0;M2C_FIELD(obj,s32*,0xD8)=0;M2C_FIELD(obj,s32*,0xDC)=0;
}
end=(s32)pool+8;node=(u8*)obj+0xD8;fn_802B1930((s32)pool+4,&end,node);
if(!obj)return NULL;
M2C_FIELD(obj,u8*,0x37)=1;
handle=fn_802AF1B0(fn_802AF000(),arg0,arg1,arg2,(void*)fn_8029B0E0,obj);
if(!handle) {
pool=(u8*)fn_8029A410();fn_802B1960((s32)pool+4,(s32)node);
if(obj)fn_8029CEC0((s32)pool,obj);return NULL;
}
M2C_FIELD(obj,s32*,0xD0)=handle;fn_8029A600(obj,arg3,arg4);return obj;
}

#pragma cplusplus off

void fn_8029B410(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
}

#pragma cplusplus on
#pragma optimization_level 3
extern "C" void *fn_8029B430(void) { return GetRangeList(); }
#pragma optimization_level reset
#pragma cplusplus off
void *fn_8029B4C0(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_802B1800(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8029B520(s32 arg0, void *arg1) {
    M2C_UNK fn_802B1930(s32, s32 *, void *);
    s32 sp8;

    sp8 = arg0 + 4;
    fn_802B1930(arg0, &sp8, arg1);
}

void fn_8029B550(void) {
    M2C_UNK fn_802B1960();
    fn_802B1960();
}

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
extern "C" void fn_8029B560(void *arg0, s32 start, s32 size, s32 unused) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
s32 begin=start;
s32 end=begin+size;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
NotifyRangeNodesFrom((NotifyNode*)GetRangeList()->next,begin,end);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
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
extern "C" Ret8029B690 fn_8029B690(void *arg0, s32 start, s32 size, s32 unused) {
s32 begin=start;
s32 end=begin+size;
RangeLock354 lock;
NotifyRangeAggregateT<RangeNode>(begin,end);
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus off

void *fn_8029B7C0(void *arg0) {
    M2C_UNK fn_802A2540(void *);
    M2C_UNK fn_802A2BF0(void *);
    extern u8 lbl_804159E8[];

    fn_802A2540(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_804159E8;
    fn_802A2BF0((u8 *) arg0 + 0x108);
    M2C_FIELD(arg0, u8 *, 0x188) = 0;
    return arg0;
}

void *fn_8029B810(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_802A2570(void *, s32);
    M2C_UNK fn_802A25E0(void *);
    M2C_UNK DVDClose(void *);
    extern u8 lbl_804159E8[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_804159E8;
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
void *fn_8029B9F0(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_802B2B00(void *, void *, s32);
    void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *, s32, s32);
    extern u8 lbl_80415980[];

    if (M2C_FIELD(arg0, u8 *, 0x188) == 0) {
        return NULL;
    }
    if (arg2 < 0x78) {
        return NULL;
    }
    if (arg1 != NULL) {
        fn_802B2B00(arg1, (u8 *) arg0 + 0x14C, 0);
        M2C_FIELD(arg1, s32 *, 0x70) = arg3;
        M2C_FIELD(arg1, u8 **, 0) = lbl_80415980;
        M2C_FIELD(arg1, s32 *, 0x74) = arg4;
        Seek__Q34nw4r2ut13DvdFileStreamFlUl(arg1, arg3, 0);
    }
    return arg1;
}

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

s32 fn_8029BB60(void) {
    return 0x78;
}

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

s32 fn_8029BCB0(void) {
    return 0x20;
}

s32 fn_8029BCC0(void) {
    return 0x20;
}

s32 fn_8029BCD0(void) {
    return 4;
}

s32 fn_8029BCE0(void) {
    return 1;
}

s32 fn_8029BCF0(void) {
    return 0;
}

s32 fn_8029BD00(void) {
    return 1;
}

s32 fn_8029BD10(void) {
    return 1;
}

u8 fn_8029BD20(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x6C);
}

s32 fn_8029BD30(void) {
    return 0;
}

s32 fn_8029BD40(void) {
    return 0;
}

s32 fn_8029BD50(void) {
    return 0;
}

M2C_UNK *fn_8029BD60(void) {
    extern M2C_UNK lbl_80570200;
    return &lbl_80570200;
}

s32 fn_8029BD70(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x74);
}

s32 fn_8029BD80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0x70);
}

s32 fn_8029BD90(void) {
    return 0;
}

s32 fn_8029BDA0(void) {
    return 0;
}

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

void fn_8029BE10(void *arg0) {
    extern const f32 lbl_80575068;

    initVoice(arg0, lbl_80575068);
}

void fn_8029BE60(void *arg0, f32 arg1) {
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

void fn_8029BEA0(void *arg0, f32 farg0) {
    extern const f32 lbl_80575070;
    M2C_FIELD(arg0, f32 *, 4) = lbl_80575070 * farg0;
    M2C_FIELD(arg0, u32 *, 0) = 0;
}

f32 fn_8029BEC0(void *arg0) {
    extern const f32 lbl_80575070;
    extern f32 lbl_80575074;
    if (((s32) M2C_FIELD(arg0, s32 *, 0) != 0) || (lbl_80575074 != M2C_FIELD(arg0, f32 *, 0x10))) {
        return M2C_FIELD(arg0, f32 *, 4) / lbl_80575070;
    }
    return lbl_80575074;
}

#pragma fp_contract off
void fn_8029BEF0(void *arg0,s32 arg1){
extern f32 lbl_80575074;
extern const f32 lbl_80575078;
extern s16 lbl_803D5310[];
f32 value,limit;
s32 i;
u16 time;
switch(M2C_FIELD(arg0,s32 *,0)){
case 0:
for(i=arg1;i>0;i--){
M2C_FIELD(arg0,f32 *,4)*=M2C_FIELD(arg0,f32 *,0x10);
if(M2C_FIELD(arg0,f32 *,4)>lbl_80575078){
M2C_FIELD(arg0,f32 *,4)=lbl_80575074;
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

void fn_8029C050(void *arg0, s32 arg1) {
    extern const f32 lbl_803D5410[128];
    M2C_FIELD(arg0, f32 *, 0x10) = lbl_803D5410[arg1];
}

void fn_8029C070(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg1 + 1;
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) ((s32) (temp_r0 * temp_r0) / 4);
}

void fn_8029C090(void *arg0, s32 arg1)
{
  extern const f32 lbl_8057506C;
  extern f32 lbl_80575088;
  extern f32 lbl_8057508C;
  extern f32 lbl_80575090;
  int new_var;
  extern f32 lbl_80575094;
  f32 var_f0;
  if (arg1 == 0x7F)
  {
    var_f0 = lbl_8057506C;
  }
  else
    if (arg1 == 0x7E)
  {
    var_f0 = lbl_80575088;
 do { } while (0);
  }
  else
    if (arg1 < 0x32)
  {
    new_var = arg1 * 2;
    var_f0 = (((f32) (new_var + 1)) * lbl_8057508C) / lbl_80575090;
  }
  else
  {
    var_f0 = (lbl_80575094 / ((f32) (0x7E - arg1))) / lbl_80575090;
  }
  *((f32 *) (((char *) arg0) + 8)) = var_f0;
}

void fn_8029C130(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
}

void fn_8029C140(void *arg0, s32 arg1) {
    extern const f32 lbl_8057506C;
    extern f32 lbl_80575088;
    extern f32 lbl_8057508C;
    extern f32 lbl_80575090;
    extern f32 lbl_80575094;
    s32 odd;
    f32 var_f0;

    if (arg1 == 0x7F) {
        var_f0 = lbl_8057506C;
    } else if (arg1 == 0x7E) {
        var_f0 = lbl_80575088;
    } else if (arg1 < 0x32) {
        odd = arg1 * 2;
        var_f0 = ((f32) (odd + 1) * lbl_8057508C) / lbl_80575090;
    } else {
        var_f0 = (lbl_80575094 / (f32) (0x7E - arg1)) / lbl_80575090;
    }
    M2C_FIELD(arg0, f32 *, 0xC) = var_f0;
}

#pragma cplusplus off
#pragma opt_common_subs off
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

void fn_8029C4B0(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = 0;
    p[2] = (s32) ((char *) arg0 + 8);
    p[3] = (s32) ((char *) arg0 + 8);
}

#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma global_optimizer off
#pragma cplusplus off
#pragma push
#pragma opt_common_subs off
void *fn_8029C4D0(GroupList *arg0,s32 arg1) {
 M2C_UNK fn_802B1800(void*,s32);
 M2C_UNK fn_8000D810(void*);
 M2C_UNK fn_802B1960(s32,s32);
 M2C_UNK fn_80342420(s32);
 M2C_UNK fn_80342570(s32,s32);
 CallbackNode *node;
 GroupLink *link;
 CallbackGroup *group;
 if(arg0!=0) {
 if(arg0->handle!=0) {
   if(arg0->handle!=0) link=&arg0->head;
   while(arg0->count!=0) {
    group=link->next;
    if(group!=0) {
     node=&group->head;
     while(node!=group->head.prev) {
      node=node->next;
      if(node!=0 && node->func!=0) node->func(node->arg0,node->arg1,node->arg2);
     }
     if(&group->count!=0)fn_802B1800(&group->count,0);
    }
    fn_802B1960((s32)&arg0->count,(s32)group);
   }
   fn_80342570(arg0->handle,3);
   fn_80342420(arg0->handle);
   arg0->handle=0;
 }
 if(&arg0->count!=0)fn_802B1800(&arg0->count,0);
 if(arg1>0)fn_8000D810(arg0);
 }
 return arg0;
}
 #pragma pop

#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma opt_strength_reduction on
#pragma push
#pragma opt_propagation off
#pragma global_optimizer on
#pragma opt_dead_code on
s32 fn_8029C5E0(GroupList *arg0, u32 arg1, u32 arg2) {
M2C_UNK fn_802B1800(void*,s32);M2C_UNK fn_802B1960(s32,s32);
M2C_UNK fn_80342570(s32,s32);M2C_UNK fn_80342420(s32);s32 fn_80342390(u32,u32,s32);
void *fn_80342450(s32,s32,s32);M2C_UNK fn_802B1930(s32,s32*,void*);
s32 pos1;void *block,*nn;GroupLink *link;u32 start,end;s32 ok;
if(arg0->handle){if((u32)arg0->handle!=0){if(arg0->count)link=&arg0->head;while(arg0->count!=0){CallbackNode *node;CallbackGroup *group=link->next;if(group){node=&group->head;while(node!=group->head.prev){node=node->next;if(node && node->func)node->func(node->arg0,node->arg1,node->arg2);}if(&group->count)fn_802B1800(&group->count,0);}fn_802B1960((s32)&arg0->count,(s32)group);}fn_80342570(arg0->handle,3);fn_80342420(arg0->handle);arg0->handle=0;}}
end=arg1+arg2;start=(arg1+3)&~3;
if(start>end) return 0;
arg0->handle=fn_80342390(start,end-start,0);
if(arg0->handle==0) return 0;
block=fn_80342450(arg0->handle,0x14,4);
if(block==0){ok=0;}else{nn=block;if(nn!=0){InitCallbackLinks((GroupLink*)nn);InitCallbackLinks((GroupLink*)((u8*)nn+0xC));M2C_FIELD(nn,s32*,8)=0;M2C_FIELD(block,void**,0xC)=(u8*)nn+0xC;M2C_FIELD(block,void**,0x10)=(u8*)nn+0xC;}pos1=(s32)arg0+8;fn_802B1930((s32)arg0+4,&pos1,nn);ok=1;}
if(!ok) return 0;
return 1;
}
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
void fn_8029C780(GroupList *arg0) {
 M2C_UNK fn_802B1800(void*,s32);
 M2C_UNK fn_802B1960(s32,s32);
 M2C_UNK fn_80342420(s32);
 M2C_UNK fn_80342570(s32,s32);
 CallbackNode *node;
 struct { GroupLink *p; } link;
 CallbackGroup *group;
 if(arg0->handle!=0) {
  if(arg0->count!=0) {
   link.p=&arg0->head;
   while(arg0->count!=0) {
    group=link.p->next;
    if(group!=0) {
     for(node=&group->head;node!=group->head.prev;) {
      node=node->next;
      if(node!=0 && node->func!=0) node->func(node->arg0,node->arg1,node->arg2);
     }
     if(&group->count!=0)fn_802B1800(&group->count,0);
    }
    fn_802B1960((s32)&arg0->count,(s32)group);
   }
  }
  fn_80342570(arg0->handle,3);
  fn_80342420(arg0->handle);
  arg0->handle=0;
 }
}
#pragma pop
#pragma optimization_level reset
void *fn_8029C870(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_802B1930(s32, s32 *, void *);
    void *fn_80342450(s32, s32, s32);
    s32 sp8;
    s32 list;
    u8 *data;
    void *node;
    s32 *block;
    s32 size;

    size = (arg1 + 0x1F) & ~0x1F;
    block = fn_80342450(M2C_FIELD(arg0, s32 *, 0), size + 0x20, 0x20);
    if (block == NULL) {
        return NULL;
    }
    node = block;
    data = (u8 *) block + 0x20;
    if (block != NULL) {
        block[0] = 0;
        block[1] = 0;
        block[2] = (s32) data;
        block[3] = arg1;
        block[4] = arg2;
        block[5] = arg3;
    }
    list = M2C_FIELD(arg0, s32 *, 0xC);
    sp8 = list + 0xC;
    fn_802B1930(list + 8, &sp8, node);
    return data;
}

#pragma push
#pragma opt_propagation off
s32 fn_8029C920(void *arg0) {
    s32 fn_80342610(s32, s32);
    M2C_UNK fn_803426F0(s32, s32);

    if (fn_80342610(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4)) == 0) {
        return -1;
    }
    if (!appendListNode(arg0)) {
        fn_803426F0(M2C_FIELD(arg0, s32 *, 0), 0);
        return -1;
    }
    return M2C_FIELD(arg0, s32 *, 4) - 1;
}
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
extern "C" void fn_8029C9F0(GroupList *arg0,s32 arg1){
M2C_UNK fn_802B1800(void*,s32);M2C_UNK fn_802B1960(s32,s32);
M2C_UNK fn_80342570(s32,s32);M2C_UNK fn_803426F0(s32,s32);s32 fn_80342610(s32,s32);
void *fn_80342450(s32,s32,s32);M2C_UNK fn_802B1930(s32,s32*,void*);
s32 pos1,pos2;void *block,*nn;GroupLink *link;
if(arg1==0){if(arg0->count)link=&arg0->head;while(arg0->count!=0){CallbackNode *node;CallbackGroup *group=link->next;if(group){node=&group->head;while(node!=group->head.prev){node=node->next;if(node && node->func)node->func(node->arg0,node->arg1,node->arg2);}if(&group->count)fn_802B1800(&group->count,0);}fn_802B1960((s32)&arg0->count,(s32)group);}fn_80342570(arg0->handle,3);block=fn_80342450(arg0->handle,0x14,4);if(block==0){}else{nn=block;if(nn!=0){InitCallbackLinks((GroupLink*)nn);InitCallbackLinks((GroupLink*)((u8*)nn+0xC));M2C_FIELD(nn,s32*,8)=0;M2C_FIELD(block,void**,0xC)=(u8*)nn+0xC;M2C_FIELD(block,void**,0x10)=(u8*)nn+0xC;}pos1=(s32)arg0+8;fn_802B1930((s32)arg0+4,&pos1,nn);}}
else {if(arg1<arg0->count)link=&arg0->head;while(arg1<arg0->count){CallbackGroup *group=link->next;if(group){CallbackNode *node=&group->head;while(node!=group->head.prev){node=node->next;if(node && node->func)node->func(node->arg0,node->arg1,node->arg2);}if(&group->count)fn_802B1800(&group->count,0);}fn_802B1960((s32)&arg0->count,(s32)group);}fn_803426F0(arg0->handle,arg1);fn_80342610(arg0->handle,arg0->count);block=fn_80342450(arg0->handle,0x14,4);if(block==0){}else{nn=block;if(nn!=0){InitCallbackLinks((GroupLink*)nn);InitCallbackLinks((GroupLink*)((u8*)nn+0xC));M2C_FIELD(nn,s32*,8)=0;M2C_FIELD(block,void**,0xC)=(u8*)nn+0xC;M2C_FIELD(block,void**,0x10)=(u8*)nn+0xC;}pos2=(s32)arg0+8;fn_802B1930((s32)arg0+4,&pos2,nn);}}
}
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
s32 fn_8029CC20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **list = (void **)arg0;
    s32 level;
    u32 count;
    struct { u32 value; } size;
    u8 *p;
    u32 i;
    void *node;

    level = OSDisableInterrupts();
    p = (u8 *)((arg1 + 3) & ~3);
    size.value = (arg3 + 3) & ~3;
    count = (u32)(arg2 - (p - (u8 *)arg1)) / size.value;
    for (i = 0; i < count; i++) {
        node = p;
        *(void **)node = *list;
        *list = node;
        p += size.value;
    }
    OSRestoreInterrupts(level);
    return count;
}
#pragma opt_strength_reduction reset
void fn_8029CD70(void **arg0, u32 arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void **prev;
    void **node;

    prev = arg0;
    level = OSDisableInterrupts();
    for (node = *prev; node != NULL; node = *node) {
        if (arg1 <= (u32) node && (u32) node < arg1 + arg2) {
            *prev = *node;
        } else {
            prev = node;
        }
    }
    OSRestoreInterrupts(level);
}

s32 fn_8029CE00(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void *node;
    s32 count;

    level = OSDisableInterrupts();
    count = 0;
    for (node = M2C_FIELD(arg0, void **, 0); node != NULL; node = M2C_FIELD(node, void **, 0)) {
        count++;
    }
    OSRestoreInterrupts(level);
    return count;
}

void *fn_8029CE60(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void *node;

    level = OSDisableInterrupts();
    node = M2C_FIELD(arg0, void **, 0);
    if (node == NULL) {
        OSRestoreInterrupts(level);
        return NULL;
    }
    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(node, s32 *, 0);
    OSRestoreInterrupts(level);
    return node;
}

void fn_8029CEC0(s32 arg0, void *arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;

    level = OSDisableInterrupts();
    M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    OSRestoreInterrupts(level);
}

void fn_8029CF10(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    M2C_FIELD(arg0, f32 *, 4) = 6.25f;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void fn_8029CF40(void *arg0) {
    extern const f32 lbl_80575098;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) lbl_80575098;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_8029CF60(void *arg0, s32 arg1) {
    extern f32 lbl_805750A0;
    f32 temp_f1;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r5;
    u32 temp_r6;

    var_r4 = arg1;
    temp_r6 = M2C_FIELD(arg0, u32 *, 8);
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x10);
    if (temp_r5 < temp_r6) {
        temp_r0 = temp_r5 + var_r4;
        if (temp_r0 <= temp_r6) {
            M2C_FIELD(arg0, u32 *, 0x10) = temp_r0;
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x10) = temp_r6;
        var_r4 -= temp_r6 - temp_r5;
        goto block_4;
    }
block_4:
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x14) + ((M2C_FIELD(arg0, f32 *, 4) * (f32) var_r4) / lbl_805750A0);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_f1 - (f32) (s32) temp_f1);
}

#pragma push
#pragma global_optimizer on
f32 fn_8029D000(Arg8029D000 arg0) {
 extern const f32 lbl_80575098;
 extern const f32 lbl_805750B0, lbl_805750B4, lbl_805750B8;
 extern const u8 lbl_803D5610[];
 s32 phase;
 s8 value;
 f32 result;
 if(lbl_80575098==M2C_FIELD(arg0,f32 *,0)) return lbl_80575098;
 if(M2C_FIELD(arg0,u32 *,0x10)<M2C_FIELD(arg0,u32 *,8)) return lbl_80575098;
 phase=(s32)(lbl_805750B0*(lbl_805750B4*M2C_FIELD(arg0,f32 *,0x14)));
 if(phase<0x20) value=lbl_803D5610[phase];
 else if(phase<0x40) value=lbl_803D5610[0x40-phase];
 else if(phase<0x60) { phase-=0x40; value=-lbl_803D5610[phase]; }
 else value=-lbl_803D5610[0x20-(phase-0x60)];
 result=(f32)value/lbl_805750B8;
 result*=M2C_FIELD(arg0,f32 *,0);
 result*=(f32)M2C_FIELD(arg0,u8 *,0xC);
 return result;
}
#pragma pop
void fn_8029D120(void) {
    void fn_802A0210();
    fn_802A0210();
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8029D130(s32 arg0) {
    return ((SeqCommandParser *)arg0)->slot2();
}
#pragma cplusplus reset
void fn_8029D140(s32 arg0) {

}

void fn_8029D150(void) {

}

u8 fn_8029D160(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCE);
}

u8 fn_8029D170(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCD);
}

u8 fn_8029D180(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCC);
}

#pragma dont_inline on
void fn_8029D190(s32 arg0) {
    fn_8029D140(arg0 - 0xB4);
}
#pragma dont_inline off

void fn_8029D1A0(s32 arg0) {
    M2C_UNK fn_8029FEC0(s32);
    fn_8029FEC0(arg0 - 0xB4);
}

#pragma dont_inline on
void fn_8029D1B0(s32 arg0) {
    M2C_UNK fn_8029D130(s32);
    fn_8029D130(arg0 - 0xC0);
}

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
void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(s32, s32, s32, s32, s32);

    NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(arg1, arg2, arg3, arg4, arg5);
}

#pragma push
#pragma opt_propagation off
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

void *fn_8029E3A0(void *arg0) {
    M2C_UNK __ct__Q44nw4r3snd6detail8SeqTrackFv();
    extern u8 lbl_80415C38[];

    __ct__Q44nw4r3snd6detail8SeqTrackFv();
    M2C_FIELD(arg0, u8 **, 0) = lbl_80415C38;
    return arg0;
}

#pragma dont_inline off

void fn_8029E3E0(void *arg0, s32 arg1) {
    M2C_UNK fn_8029D1D0(s32, void *, s32);
    fn_8029D1D0(M2C_FIELD(arg0, s32 *, 0xCC), arg0, arg1);
}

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

void fn_8029E540(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8029CC20(s32, s32, s32, s32);

    fn_8029CC20(arg0 + 8, arg1, arg2, 0xD0);
}

void fn_8029E550(s32 arg0) {
    M2C_UNK fn_8029CE00(s32);
    fn_8029CE00(arg0 + 8);
}

#pragma dont_inline off

void *fn_8029E560(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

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

s32 fn_8029E790(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x14);
}

void fn_8029E7A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8029E7B0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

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

s32 fn_8029F080(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0xA8) + 0x38;
}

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
void fn_8029F230(SeqReader *arg0, SeqHeader *arg1) {
    arg0->unk0 = NULL;
    arg0->unk4 = NULL;
    if (IsValidSeqHeader(arg1)) {
        arg0->unk0 = arg1;
        arg0->unk4 = (void *) (arg1->unk10 + (u32) arg1);
    }
}
#pragma dont_inline on
void *fn_8029F2A0(void *arg0) {
    void *p;

    p = M2C_FIELD(arg0, void **, 4);
    return (void *) (M2C_FIELD(p, s32 *, 8) + (s32) p);
}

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

void fn_8029F370(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        ((s16 *) lbl_8048C208)[i] = -1;
    }
}

#pragma push
#pragma dont_inline off
M2C_UNK fn_8029F3C0(void *arg0) {
    M2C_UNK fn_80298840(void *);
    extern u8 lbl_80415C70[];
    s16 *p;
    s32 *q;
    s32 i;
    s32 j;
    s32 zero = 0;
    fn_80298840(arg0);
    M2C_FIELD(arg0, s32 *, 0xB4) = zero;
    M2C_FIELD(arg0, s32 *, 0xB8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC0) = zero;
    M2C_FIELD(arg0, s32 *, 0xC4) = zero;
    M2C_FIELD(arg0, void **, 0) = lbl_80415C70;
    M2C_FIELD(arg0, void **, 0xBC) = lbl_80415C70 + 0x24;
    M2C_FIELD(arg0, void **, 0xC8) = lbl_80415C70 + 0x38;
    M2C_FIELD(arg0, s8 *, 0xCC) = zero;
    M2C_FIELD(arg0, s8 *, 0xCD) = zero;
    M2C_FIELD(arg0, s8 *, 0xCE) = zero;
    M2C_FIELD(arg0, s8 *, 0xCF) = zero;
    M2C_FIELD(arg0, f32 *, 0xD4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xDC) = zero;
    M2C_FIELD(arg0, f32 *, 0xE0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x160) = zero;
    M2C_FIELD(arg0, s32 *, 0xE4) = zero;
    M2C_FIELD(arg0, s32 *, 0xF8) = zero;
    M2C_FIELD(arg0, s32 *, 0xFC) = zero;
    M2C_FIELD(arg0, s16 *, 0xEC) = 0x78;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0x30;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0x7F;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0x40;
    M2C_FIELD(arg0, s32 *, 0xF0) = zero;
    p = (s16 *)((u8 *)arg0 + 0x140);
    for (i = 0; i < 16; i++) {
        p[i] = -1;
    }
    q = (s32 *)((u8 *)arg0 + 0x100);
    j = 0;
    do {
        q[j] = 0;
        j++;
    } while (j < 16);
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
extern u8 lbl_80415C70[];
s32 i; void *part; void *part2; s32 offset; void *p; 
if(arg0) {
M2C_FIELD(arg0,void**,0)=lbl_80415C70;
M2C_FIELD(arg0,u8**,0xBC)=lbl_80415C70+0x24;
M2C_FIELD(arg0,u8**,0xC8)=lbl_80415C70+0x38;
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
    extern f32 lbl_805750E8;
    extern f32 lbl_805750EC;
    f32 value2;
    f32 value1;
    u32 zero;
    s32 i;

    fn_80298900();
    value1 = lbl_805750E8;
    value2 = lbl_805750EC;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    M2C_FIELD(arg0, f32 *, 0xD4) = value1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, f32 *, 0xE0) = value2;
    M2C_FIELD(arg0, f32 *, 0xD0) = value1;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    M2C_FIELD(arg0, s16 *, 0xEC) = 0x78;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0x30;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0x7F;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0x40;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    M2C_FIELD(arg0, f32 *, 0xD8) = value2;
    for (i = 0; i < 16; i++) {
        M2C_FIELD(arg0, s16 *, 0x140 + i * 2) = -1;
    }
    zero = 0u;
    for (i = 0; i < 16; i++) {
        M2C_FIELD(arg0, u32 *, 0x100 + i * 4) = zero;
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

void fn_8029FDF0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xE9) = arg1;
}

void fn_8029FE00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCF) = arg1;
}

#pragma dont_inline on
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
s32 fn_802A0080(s32 arg0, s32 arg1) {
    if (arg1 > 0xF) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x100);
}

#pragma push
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
extern "C" s32 fn_802A00A0(void *arg0, s32 arg1) {
  s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
  M2C_UNK OSLockMutex(s32);
  M2C_UNK OSUnlockMutex(s32);
  M2C_UNK UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(void *);
  s32 ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(void *, s32);
  M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
  s32 offset;
  void *empty;
  void *slot, *channel;
  s32 busy, i;
  void *p;
  OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
  empty=(void*)busy;
  busy=0;
  i=0;
  offset=0;
  for(; i<16; i++, offset+=4) {
   slot=(void *)((u32)arg0+offset);
   channel=M2C_FIELD(slot,void**,0x100);
   if(!channel) continue;
   UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(channel);
   if(ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(channel,arg1)<0) {
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    if(i>15) p=NULL; else p=M2C_FIELD(slot,void**,0x100);
    if(p==NULL) OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    else {
     Close__Q44nw4r3snd6detail8SeqTrackFv(p);
     M2C_FIELD(arg0,ChannelOwner**,0xF4)->release(M2C_FIELD(slot,void**,0x100));
     M2C_FIELD(slot,void**,0x100)=empty;
     OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    }
   }
   if(M2C_FIELD(channel,u8*,5)!=0) busy=1;
  }
  if(busy==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return 1;}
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
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
void fn_802A0590(void *);
void fn_802A0320(void *,s32);
M2C_UNK UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(void *);
extern f32 lbl_805750EC;
s32 i;
void *p;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(M2C_FIELD(arg0,u8*,0xCC)==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return;}
if(M2C_FIELD(arg0,u8*,0xCD)==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return;}
if(M2C_FIELD(arg0,s32*,0xDC)!=0 || M2C_FIELD(arg0,f32*,0xE0)>lbl_805750EC) fn_802A0590(arg0);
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
 extern f32 lbl_805750E8;
 extern f32 lbl_805750EC;
 extern f32 lbl_805750F8;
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
extern f32 lbl_805750E8,lbl_805750EC,lbl_805750F8;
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
M2C_FIELD(arg0,f32*,0xE0)=lbl_805750EC;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_802A0830(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, FxHandler **, 0xF0)->handle(arg0, arg1, arg2);
}
#pragma cplusplus off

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

void *fn_802A0890(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK __ct__Q44nw4r3snd6detail10BasicSoundFii(void *, s32, s32);
    extern u8 lbl_80415CD8[];
    M2C_UNK fn_8029F3C0(void *);
    extern u8 lbl_80415D10[];

    __ct__Q44nw4r3snd6detail10BasicSoundFii(arg0, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 0) = lbl_80415CD8;
    fn_8029F3C0((u8 *) arg0 + 0x110);
    M2C_FIELD(arg0, volatile u8 *, 0x288) = 0;
    M2C_FIELD(arg0, volatile u8 *, 0x289) = 0;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x278) = arg1;
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    M2C_FIELD(arg0, s32 *, 0x498) = 0;
    M2C_FIELD(arg0, volatile u8 *, 0x49C) = 0;
    M2C_FIELD(arg0, u8 **, 0x490) = lbl_80415D10;
    M2C_FIELD(arg0, s32 *, 0x4A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4B0) = 0;
    return arg0;
}

void *fn_802A0930(void *arg0, s32 arg1) {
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

void fn_802A0990(void *arg0) {
    M2C_UNK InitParam__Q44nw4r3snd6detail10BasicSoundFv();
    InitParam__Q44nw4r3snd6detail10BasicSoundFv();
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
}

#pragma cplusplus on
extern "C" s32 GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(FxObj *);
extern "C" M2C_UNK fn_8029F7C0(void *, s32, s32, s32, s32);
extern "C" void fn_802A09D0(FxObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    arg0->slot6();
    temp = GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(arg0);
    fn_8029F7C0((u8 *) arg0 + 0x110, arg1, arg2, temp, arg3);
}

#pragma dont_inline on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma push
#pragma optimization_level 3
extern "C" void fn_802A0A50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8029FD30(void *, s32, s32);

    fn_8029FA60((u8 *) arg0 + 0x110, arg1, arg2);
    if (arg4 > 0) {
        fn_8029FD30((void *) ((s32) arg0 + 0x110), arg3, arg4);
    }
    M2C_FIELD(arg0, volatile u8 *, 0x289) = 1;
}
#pragma pop
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma dont_inline off
extern "C" void fn_802A0AC0(FxObj *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, void **, 0x28C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x27C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x280) = arg3;
    M2C_FIELD(arg0, s32 *, 0x284) = arg4;
    M2C_FIELD(arg0, u8 *, 0x288) = 1;
    if (!startStreamRead(arg0)) {
        arg0->slot2();
    }
}
#pragma cplusplus off
void fn_802A0BC0(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, s32);
    M2C_UNK fn_8029FD30(void *, s32, s32);

    M2C_FIELD(arg2, u8 *, 0x288) = 0;
    if (arg0 == 0) {
        Stop__Q44nw4r3snd6detail10BasicSoundFi(arg2, 0);
        return;
    }
    fn_8029FA60((u8 *) arg2 + 0x110, arg1, M2C_FIELD(arg2, s32 *, 0x27C));
    if (M2C_FIELD(arg2, s32 *, 0x284) > 0) {
        fn_8029FD30((void *) ((s32) arg2 + 0x110), M2C_FIELD(arg2, s32 *, 0x280), M2C_FIELD(arg2, s32 *, 0x284));
    }
    M2C_FIELD(arg2, u8 *, 0x289) = 1;
}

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
extern "C" void fn_802A0C40(LiveObj *arg0) {
    FxObj *fx;
    s32 temp_r31;
    s32 temp_r30;

    if (M2C_FIELD(arg0, u8 *, 0x288) != 0) {
        fn_802AC3E0(fn_802ABEE0(), (s32) arg0 + 0x490);
    }
    fx = M2C_FIELD(arg0, FxObj **, 0x28C);
    if (fx != 0) {
        fx->slot2();
        M2C_FIELD(arg0, FxObj **, 0x28C) = 0;
    }
    Shutdown__Q44nw4r3snd6detail10BasicSoundFv(arg0);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0x278);
    temp_r31 = temp_r30 + 0x10;
    OSLockMutex(temp_r31);
    if (M2C_FIELD(temp_r30, s32 *, 4) == 0) {
        OSUnlockMutex(temp_r31);
        return;
    }
    fn_802B1960(temp_r30 + 4, (s32) arg0 + 0xF0);
    arg0->release(-1);
    fn_8029CEC0(temp_r30, arg0);
    OSUnlockMutex(temp_r31);
}
#pragma pop
#pragma cplusplus off

#pragma dont_inline off

void *fn_802A0D20(void *arg0, s32 arg1) {
    M2C_UNK fn_802ABEA0(void *, s32);
    M2C_UNK fn_8029F510(s32, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x490 != NULL) {
            fn_802ABEA0((char *) arg0 + 0x490, 0);
        }
        fn_8029F510((s32) arg0 + 0x110, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_802A0D90(void *arg0, s32 arg1) {
    fn_8029FDF0((char *)arg0 + 0x110, arg1);
}

#pragma dont_inline on
void fn_802A0DA0(void *arg0, s32 arg1) {
    fn_8029FE00((char *) arg0 + 0x110, arg1);
}
#pragma dont_inline off

#pragma dont_inline off

void fn_802A0DB0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8029FE10(void *, s32, s32);
    fn_8029FE10((char *) arg0 + 0x110, arg1, arg2);
}

void fn_802A0DC0(void *arg0) {
    typedef struct {
        char *p;
    } Iter;
    typedef struct {
        u8 pad[4];
        s32 list;
        Iter head;
    } Queue;
    M2C_UNK fn_802B1930(s32, s32 *, void *);
    Iter pos;
    s32 lock;
    Queue *list;
    s32 prio;
    s32 node;
    Iter it;

    prio = GetPriority(arg0);
    list = M2C_FIELD(arg0, Queue **, 0x278);
    lock = (s32) list + 0x10;
    OSLockMutex(lock);
    node = (s32) arg0 + 0xF0;
    fn_802B1960((s32) &list->list, node);
    for (it = list->head; (Iter *) it.p != &list->head; it.p = *(char **) it.p) {
        if (prio < GetPriority(it.p - 0xF0)) {
            break;
        }
    }
    pos = it;
    fn_802B1930((s32) &list->list, (s32 *) &pos, (void *) node);
    OSUnlockMutex(lock);
}

s32 fn_802A0EB0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x274) != 0;
}

void fn_802A0ED0(void *arg0) {
    M2C_UNK fn_802A1090(s32);
    fn_802A1090(M2C_FIELD(arg0, s32 *, 0x274));
}

#pragma cplusplus on
#pragma push
#pragma dont_inline on
extern "C" void fn_802A0EE0(void *arg0) {
    SeqReader reader;
    void *result;
    void (*cb)(s32, void *, s32);
    s32 size;

    M2C_FIELD(arg0, SeqFile **, 0x10)->seek(0, 0);
    size = M2C_FIELD(arg0, SeqFile **, 0x10)->read(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, SeqFile **, 0x10) = 0;
    if (size == -3) {
        cb = M2C_FIELD(arg0, void (**)(s32, void *, s32), 0x1C);
        if (cb != 0) {
            cb(0, 0, M2C_FIELD(arg0, s32 *, 0x20));
        }
    } else if (size != M2C_FIELD(arg0, s32 *, 0x18)) {
        cb = M2C_FIELD(arg0, void (**)(s32, void *, s32), 0x1C);
        if (cb != 0) {
            cb(0, 0, M2C_FIELD(arg0, s32 *, 0x20));
        }
    } else {
        fn_8029F230(&reader, M2C_FIELD(arg0, SeqHeader **, 0x14));
        result = fn_8029F2A0(&reader);
        cb = M2C_FIELD(arg0, void (**)(s32, void *, s32), 0x1C);
        if (cb != 0) {
            cb(1, result, M2C_FIELD(arg0, s32 *, 0x20));
        }
    }
}
#pragma pop
#pragma cplusplus off

void fn_802A0FE0(void *arg0) {
    void (*func)(s32, s32, s32);

    func = M2C_FIELD(arg0, void (**)(s32, s32, s32), 0x1C);
    if (func != NULL) {
        func(0, 0, M2C_FIELD(arg0, s32 *, 0x20));
    }
}

#pragma cplusplus on
extern "C" void fn_802A1010(void *arg0) {
    FxObj *child;

    child = M2C_FIELD(arg0, FxObj **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (child != NULL) {
        child->slot16();
    }
}
#pragma cplusplus off

s32 fn_802A1040(s32 arg0) {
    return arg0 + 0x110;
}

s32 fn_802A1050(s32 arg0) {
    return arg0 + 0x110;
}

u8 fn_802A1060(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x289);
}

M2C_UNK *fn_802A1070(void) {
    extern M2C_UNK lbl_805701A0;
    return &lbl_805701A0;
}