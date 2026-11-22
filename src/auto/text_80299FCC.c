/* Functions from 0x80299FD0 to 0x8029A484, a part of text_80299FCC.c cut where an original source file begins (its data is first in its sections). */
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

/* ---- data moved from dtk auto units (datagen.py) ---- */
/* ===== .rodata : 0x803D3ED8-0x803D5310 (auto/text_80299FCC.c) ===== */
const u16 lbl_803D3ED8[112][5] = {
    {0x3AB3, 0x7566, 0x3AB3, 0x83B8, 0xC391},
    {0x371B, 0x6E36, 0x371B, 0x8BF8, 0xCA8C},
    {0x33C7, 0x678D, 0x33C7, 0x9428, 0xD078},
    {0x30B0, 0x6161, 0x30B0, 0x9C32, 0xD582},
    {0x2DD2, 0x5BA5, 0x2DD2, 0xA40C, 0xD9CF},
    {0x2B27, 0x564E, 0x2B27, 0xABAE, 0xDD7D},
    {0x28A9, 0x5152, 0x28A9, 0xB316, 0xE0A3},
    {0x2654, 0x4CA8, 0x2654, 0xBA45, 0xE355},
    {0x2425, 0x4849, 0x2425, 0xC13A, 0xE5A2},
    {0x2217, 0x442F, 0x2217, 0xC7F8, 0xE797},
    {0x2029, 0x4051, 0x2029, 0xCE7F, 0xE93E},
    {0x1E57, 0x3CAD, 0x1E57, 0xD4D3, 0xEAA2},
    {0x1C9F, 0x393D, 0x1C9F, 0xDAF5, 0xEBC8},
    {0x1AFF, 0x35FD, 0x1AFF, 0xE0E6, 0xECB9},
    {0x1975, 0x32EB, 0x1975, 0xE6AA, 0xED78},
    {0x1801, 0x3002, 0x1801, 0xEC40, 0xEE0B},
    {0x16A0, 0x2D40, 0x16A0, 0xF1AB, 0xEE77},
    {0x1552, 0x2AA4, 0x1552, 0xF6ED, 0xEEBE},
    {0x1415, 0x282A, 0x1415, 0xFC05, 0xEEE5},
    {0x12E8, 0x25D0, 0x12E8, 0x00F6, 0xEEEE},
    {0x11CB, 0x2396, 0x11CB, 0x05C1, 0xEEDB},
    {0x10BD, 0x217A, 0x10BD, 0x0A65, 0xEEB0},
    {0x0FBD, 0x1F79, 0x0FBD, 0x0EE5, 0xEE6D},
    {0x0ECA, 0x1D93, 0x0ECA, 0x1341, 0xEE17},
    {0x0DE3, 0x1BC7, 0x0DE3, 0x177A, 0xEDAD},
    {0x0D09, 0x1A13, 0x0D09, 0x1B90, 0xED33},
    {0x0C3B, 0x1876, 0x0C3B, 0x1F85, 0xECA9},
    {0x0B78, 0x16EF, 0x0B78, 0x2358, 0xEC12},
    {0x0ABF, 0x157E, 0x0ABF, 0x270B, 0xEB6E},
    {0x0A10, 0x1421, 0x0A10, 0x2A9D, 0xEABF},
    {0x096B, 0x12D7, 0x096B, 0x2E11, 0xEA06},
    {0x08D0, 0x119F, 0x08D0, 0x3166, 0xE945},
    {0x083D, 0x107A, 0x083D, 0x349D, 0xE87C},
    {0x07B2, 0x0F65, 0x07B2, 0x37B7, 0xE7AD},
    {0x0730, 0x0E60, 0x0730, 0x3AB4, 0xE6D8},
    {0x06B5, 0x0D6A, 0x06B5, 0x3D95, 0xE5FF},
    {0x0642, 0x0C83, 0x0642, 0x405B, 0xE522},
    {0x05D5, 0x0BAA, 0x05D5, 0x4306, 0xE443},
    {0x056F, 0x0ADF, 0x056F, 0x4598, 0xE361},
    {0x0510, 0x0A1F, 0x0510, 0x4810, 0xE27E},
    {0x04B6, 0x096C, 0x04B6, 0x4A70, 0xE19B},
    {0x0462, 0x08C4, 0x0462, 0x4CB8, 0xE0B7},
    {0x0413, 0x0826, 0x0413, 0x4EE9, 0xDFD3},
    {0x03C9, 0x0793, 0x03C9, 0x5104, 0xDEF1},
    {0x0384, 0x0709, 0x0384, 0x5309, 0xDE10},
    {0x0344, 0x0688, 0x0344, 0x54F8, 0xDD31},
    {0x0308, 0x0610, 0x0308, 0x56D4, 0xDC54},
    {0x02D0, 0x059F, 0x02D0, 0x589C, 0xDB7A},
    {0x029B, 0x0537, 0x029B, 0x5A51, 0xDAA3},
    {0x026B, 0x04D5, 0x026B, 0x5BF4, 0xD9CF},
    {0x023D, 0x047A, 0x023D, 0x5D85, 0xD8FE},
    {0x0213, 0x0426, 0x0213, 0x5F06, 0xD831},
    {0x01EB, 0x03D7, 0x01EB, 0x6076, 0xD768},
    {0x01C7, 0x038D, 0x01C7, 0x61D6, 0xD6A3},
    {0x01A5, 0x0349, 0x01A5, 0x6327, 0xD5E2},
    {0x0185, 0x030A, 0x0185, 0x646A, 0xD526},
    {0x0168, 0x02CF, 0x0168, 0x659F, 0xD46D},
    {0x014C, 0x0299, 0x014C, 0x66C6, 0xD3BA},
    {0x0133, 0x0266, 0x0133, 0x67E1, 0xD30A},
    {0x011C, 0x0237, 0x011C, 0x68EF, 0xD25F},
    {0x0106, 0x020C, 0x0106, 0x69F1, 0xD1B9},
    {0x00F2, 0x01E4, 0x00F2, 0x6AE9, 0xD117},
    {0x00DF, 0x01BE, 0x00DF, 0x6BD5, 0xD07A},
    {0x00CE, 0x019C, 0x00CE, 0x6CB7, 0xCFE1},
    {0x00BE, 0x017C, 0x00BE, 0x6D8F, 0xCF4D},
    {0x00AF, 0x015E, 0x00AF, 0x6E5D, 0xCEBD},
    {0x00A1, 0x0143, 0x00A1, 0x6F23, 0xCE31},
    {0x0095, 0x012A, 0x0095, 0x6FE0, 0xCDAA},
    {0x0089, 0x0112, 0x0089, 0x7094, 0xCD27},
    {0x007E, 0x00FD, 0x007E, 0x7140, 0xCCA8},
    {0x0074, 0x00E9, 0x0074, 0x71E5, 0xCC2E},
    {0x006B, 0x00D6, 0x006B, 0x7283, 0xCBB7},
    {0x0063, 0x00C5, 0x0063, 0x7319, 0xCB44},
    {0x005B, 0x00B6, 0x005B, 0x73A9, 0xCAD5},
    {0x0054, 0x00A7, 0x0054, 0x7433, 0xCA6A},
    {0x004D, 0x009A, 0x004D, 0x74B7, 0xCA03},
    {0x0047, 0x008E, 0x0047, 0x7534, 0xC99F},
    {0x0041, 0x0082, 0x0041, 0x75AC, 0xC93F},
    {0x003C, 0x0078, 0x003C, 0x761F, 0xC8E2},
    {0x0037, 0x006E, 0x0037, 0x768D, 0xC889},
    {0x0033, 0x0066, 0x0033, 0x76F6, 0xC833},
    {0x002F, 0x005D, 0x002F, 0x775A, 0xC7E0},
    {0x002B, 0x0056, 0x002B, 0x77BA, 0xC790},
    {0x0027, 0x004F, 0x0027, 0x7816, 0xC743},
    {0x0024, 0x0049, 0x0024, 0x786E, 0xC6F8},
    {0x0021, 0x0043, 0x0021, 0x78C2, 0xC6B1},
    {0x001F, 0x003D, 0x001F, 0x7912, 0xC66C},
    {0x001C, 0x0038, 0x001C, 0x795F, 0xC62A},
    {0x001A, 0x0034, 0x001A, 0x79A8, 0xC5EA},
    {0x0018, 0x0030, 0x0018, 0x79EE, 0xC5AD},
    {0x0016, 0x002C, 0x0016, 0x7A31, 0xC572},
    {0x0014, 0x0028, 0x0014, 0x7A71, 0xC53A},
    {0x0012, 0x0025, 0x0012, 0x7AAE, 0xC503},
    {0x0011, 0x0022, 0x0011, 0x7AE9, 0xC4CF},
    {0x0010, 0x001F, 0x0010, 0x7B21, 0xC49D},
    {0x000E, 0x001D, 0x000E, 0x7B57, 0xC46D},
    {0x000D, 0x001A, 0x000D, 0x7B8A, 0xC43E},
    {0x000C, 0x0018, 0x000C, 0x7BBB, 0xC412},
    {0x000B, 0x0016, 0x000B, 0x7BEA, 0xC3E7},
    {0x000A, 0x0014, 0x000A, 0x7C17, 0xC3BE},
    {9, 0x0013, 9, 0x7C42, 0xC396},
    {9, 0x0011, 9, 0x7C6B, 0xC371},
    {8, 0x0010, 8, 0x7C92, 0xC34C},
    {7, 0x000E, 7, 0x7CB8, 0xC329},
    {7, 0x000D, 7, 0x7CDC, 0xC308},
    {6, 0x000C, 6, 0x7CFE, 0xC2E8},
    {6, 0x000B, 6, 0x7D1F, 0xC2C9},
    {5, 0x000A, 5, 0x7D3F, 0xC2AB},
    {5, 9, 5, 0x7D5D, 0xC28F},
    {4, 9, 4, 0x7D7A, 0xC274},
    {4, 8, 4, 0x7D96, 0xC25A},
    {4, 7, 4, 0x7DB0, 0xC241}
};  /* 0x803D3ED8 size 0x460 */
/* 2 trailing pad byte(s) dropped */ const u16 lbl_803D4338[97][5] = {
    {0x3BB5, 0x8895, 0x3BB5, 0x7E7B, 0xC17F},
    {0x3BAD, 0x88A6, 0x3BAD, 0x7E69, 0xC18F},
    {0x3BA5, 0x88B6, 0x3BA5, 0x7E57, 0xC1A1},
    {0x3B9C, 0x88C8, 0x3B9C, 0x7E44, 0xC1B3},
    {0x3B93, 0x88DA, 0x3B93, 0x7E30, 0xC1C6},
    {0x3B89, 0x88ED, 0x3B89, 0x7E1C, 0xC1DA},
    {0x3B7F, 0x8901, 0x3B7F, 0x7E06, 0xC1EE},
    {0x3B75, 0x8916, 0x3B75, 0x7DF0, 0xC204},
    {0x3B6A, 0x892C, 0x3B6A, 0x7DD8, 0xC21A},
    {0x3B5F, 0x8942, 0x3B5F, 0x7DBF, 0xC232},
    {0x3B53, 0x895A, 0x3B53, 0x7DA6, 0xC24A},
    {0x3B47, 0x8973, 0x3B47, 0x7D8B, 0xC264},
    {0x3B3A, 0x898D, 0x3B3A, 0x7D6F, 0xC27E},
    {0x3B2C, 0x89A8, 0x3B2C, 0x7D51, 0xC29A},
    {0x3B1E, 0x89C4, 0x3B1E, 0x7D33, 0xC2B7},
    {0x3B10, 0x89E1, 0x3B10, 0x7D13, 0xC2D5},
    {0x3B00, 0x8A00, 0x3B00, 0x7CF1, 0xC2F4},
    {0x3AF0, 0x8A20, 0x3AF0, 0x7CCE, 0xC315},
    {0x3AE0, 0x8A41, 0x3AE0, 0x7CA9, 0xC337},
    {0x3ACE, 0x8A64, 0x3ACE, 0x7C83, 0xC35A},
    {0x3ABC, 0x8A88, 0x3ABC, 0x7C5B, 0xC37F},
    {0x3AA9, 0x8AAE, 0x3AA9, 0x7C31, 0xC3A6},
    {0x3A95, 0x8AD6, 0x3A95, 0x7C05, 0xC3CE},
    {0x3A81, 0x8AFF, 0x3A81, 0x7BD8, 0xC3F8},
    {0x3A6B, 0x8B2A, 0x3A6B, 0x7BA8, 0xC423},
    {0x3A55, 0x8B57, 0x3A55, 0x7B76, 0xC451},
    {0x3A3D, 0x8B86, 0x3A3D, 0x7B42, 0xC480},
    {0x3A25, 0x8BB7, 0x3A25, 0x7B0B, 0xC4B1},
    {0x3A0B, 0x8BEA, 0x3A0B, 0x7AD2, 0xC4E4},
    {0x39F0, 0x8C1F, 0x39F0, 0x7A96, 0xC519},
    {0x39D5, 0x8C57, 0x39D5, 0x7A58, 0xC550},
    {0x39B8, 0x8C91, 0x39B8, 0x7A16, 0xC58A},
    {0x3999, 0x8CCD, 0x3999, 0x79D2, 0xC5C6},
    {0x397A, 0x8D0C, 0x397A, 0x798B, 0xC604},
    {0x3959, 0x8D4E, 0x3959, 0x7940, 0xC645},
    {0x3937, 0x8D93, 0x3937, 0x78F2, 0xC688},
    {0x3913, 0x8DDA, 0x3913, 0x78A0, 0xC6CE},
    {0x38ED, 0x8E25, 0x38ED, 0x784A, 0xC716},
    {0x38C7, 0x8E73, 0x38C7, 0x77F1, 0xC762},
    {0x389E, 0x8EC4, 0x389E, 0x7793, 0xC7B0},
    {0x3874, 0x8F19, 0x3874, 0x7731, 0xC802},
    {0x3847, 0x8F71, 0x3847, 0x76CB, 0xC856},
    {0x3819, 0x8FCD, 0x3819, 0x7660, 0xC8AE},
    {0x37E9, 0x902D, 0x37E9, 0x75F0, 0xC909},
    {0x37B7, 0x9091, 0x37B7, 0x757A, 0xC968},
    {0x3783, 0x90F9, 0x3783, 0x74FF, 0xC9CA},
    {0x374D, 0x9166, 0x374D, 0x747F, 0xCA2F},
    {0x3714, 0x91D7, 0x3714, 0x73F8, 0xCA98},
    {0x36D9, 0x924D, 0x36D9, 0x736B, 0xCB05},
    {0x369C, 0x92C8, 0x369C, 0x72D8, 0xCB76},
    {0x365C, 0x9348, 0x365C, 0x723E, 0xCBEB},
    {0x3619, 0x93CD, 0x3619, 0x719C, 0xCC64},
    {0x35D4, 0x9458, 0x35D4, 0x70F3, 0xCCE1},
    {0x358C, 0x94E9, 0x358C, 0x7042, 0xCD63},
    {0x3540, 0x957F, 0x3540, 0x6F89, 0xCDE8},
    {0x34F2, 0x961C, 0x34F2, 0x6EC7, 0xCE73},
    {0x34A0, 0x96BF, 0x34A0, 0x6DFB, 0xCF01},
    {0x344B, 0x9769, 0x344B, 0x6D27, 0xCF94},
    {0x33F3, 0x981A, 0x33F3, 0x6C48, 0xD02C},
    {0x3397, 0x98D2, 0x3397, 0x6B5F, 0xD0C9},
    {0x3337, 0x9992, 0x3337, 0x6A6A, 0xD16A},
    {0x32D4, 0x9A59, 0x32D4, 0x696A, 0xD210},
    {0x326C, 0x9B28, 0x326C, 0x685E, 0xD2BB},
    {0x3200, 0x9BFF, 0x3200, 0x6746, 0xD36B},
    {0x3190, 0x9CDF, 0x3190, 0x6620, 0xD41F},
    {0x311C, 0x9DC8, 0x311C, 0x64EC, 0xD4D9},
    {0x30A3, 0x9EBA, 0x30A3, 0x63A9, 0xD597},
    {0x3025, 0x9FB6, 0x3025, 0x6258, 0xD65A},
    {0x2FA3, 0xA0BB, 0x2FA3, 0x60F6, 0xD721},
    {0x2F1B, 0xA1CA, 0x2F1B, 0x5F83, 0xD7EE},
    {0x2E8E, 0xA2E4, 0x2E8E, 0x5DFF, 0xD8BE},
    {0x2DFC, 0xA409, 0x2DFC, 0x5C68, 0xD993},
    {0x2D64, 0xA539, 0x2D64, 0x5ABE, 0xDA6D},
    {0x2CC6, 0xA674, 0x2CC6, 0x58FF, 0xDB4A},
    {0x2C22, 0xA7BB, 0x2C22, 0x572B, 0xDC2B},
    {0x2B79, 0xA90E, 0x2B79, 0x5541, 0xDD10},
    {0x2AC9, 0xAA6E, 0x2AC9, 0x533F, 0xDDF8},
    {0x2A12, 0xABDC, 0x2A12, 0x5125, 0xDEE3},
    {0x2955, 0xAD56, 0x2955, 0x4EF0, 0xDFD1},
    {0x2891, 0xAEDF, 0x2891, 0x4CA1, 0xE0C0},
    {0x27C5, 0xB075, 0x27C5, 0x4A34, 0xE1B1},
    {0x26F3, 0xB21B, 0x26F3, 0x47AA, 0xE2A4},
    {0x2618, 0xB3CF, 0x2618, 0x4500, 0xE396},
    {0x2536, 0xB593, 0x2536, 0x4234, 0xE489},
    {0x244C, 0xB768, 0x244C, 0x3F45, 0xE57A},
    {0x235A, 0xB94D, 0x235A, 0x3C31, 0xE669},
    {0x225F, 0xBB43, 0x225F, 0x38F6, 0xE756},
    {0x215B, 0xBD4A, 0x215B, 0x3591, 0xE83E},
    {0x204E, 0xBF64, 0x204E, 0x3200, 0xE920},
    {0x1F38, 0xC191, 0x1F38, 0x2E40, 0xE9FC},
    {0x1E17, 0xC3D1, 0x1E17, 0x2A4E, 0xEACF},
    {0x1CED, 0xC625, 0x1CED, 0x2628, 0xEB97},
    {0x1BB9, 0xC88E, 0x1BB9, 0x21C8, 0xEC52},
    {0x1A7A, 0xCB0B, 0x1A7A, 0x1D2D, 0xECFD},
    {0x1930, 0xCD9F, 0x1930, 0x1850, 0xED96},
    {0x17DC, 0xD049, 0x17DC, 0x132E, 0xEE18},
    {0x167B, 0xD30A, 0x167B, 0x0DC1, 0xEE80}
};  /* 0x803D4338 size 0x3CC */
const u16 lbl_803D4704[122][5] = {
    {0x2EFA, 0, 0xD106, 0x21D7, 0x1DF4},
    {0x2E8F, 0, 0xD171, 0x22AD, 0x1D1E},
    {0x2E24, 0, 0xD1DC, 0x2381, 0x1C49},
    {0x2DBA, 0, 0xD246, 0x2455, 0x1B74},
    {0x2D50, 0, 0xD2B0, 0x2527, 0x1AA1},
    {0x2CE7, 0, 0xD319, 0x25F9, 0x19CE},
    {0x2C7E, 0, 0xD382, 0x26CB, 0x18FC},
    {0x2C15, 0, 0xD3EB, 0x279C, 0x182A},
    {0x2BAD, 0, 0xD453, 0x286C, 0x1759},
    {0x2B44, 0, 0xD4BC, 0x293C, 0x1689},
    {0x2ADD, 0, 0xD523, 0x2A0B, 0x15B9},
    {0x2A75, 0, 0xD58B, 0x2ADA, 0x14EA},
    {0x2A0D, 0, 0xD5F3, 0x2BA8, 0x141A},
    {0x29A6, 0, 0xD65A, 0x2C76, 0x134C},
    {0x293F, 0, 0xD6C1, 0x2D43, 0x127D},
    {0x28D8, 0, 0xD728, 0x2E11, 0x11AF},
    {0x2871, 0, 0xD78F, 0x2EDE, 0x10E2},
    {0x280A, 0, 0xD7F6, 0x2FAA, 0x1014},
    {0x27A4, 0, 0xD85C, 0x3076, 0x0F47},
    {0x273D, 0, 0xD8C3, 0x3142, 0x0E7A},
    {0x26D7, 0, 0xD929, 0x320E, 0x0DAE},
    {0x2671, 0, 0xD98F, 0x32DA, 0x0CE2},
    {0x260B, 0, 0xD9F5, 0x33A5, 0x0C16},
    {0x25A5, 0, 0xDA5B, 0x3470, 0x0B4A},
    {0x253F, 0, 0xDAC1, 0x353A, 0x0A7E},
    {0x24DA, 0, 0xDB26, 0x3605, 0x09B3},
    {0x2474, 0, 0xDB8C, 0x36CF, 0x08E8},
    {0x240F, 0, 0xDBF1, 0x3799, 0x081D},
    {0x23A9, 0, 0xDC57, 0x3863, 0x0753},
    {0x2344, 0, 0xDCBC, 0x392C, 0x0689},
    {0x22DF, 0, 0xDD21, 0x39F5, 0x05BF},
    {0x227B, 0, 0xDD85, 0x3ABE, 0x04F5},
    {0x2216, 0, 0xDDEA, 0x3B86, 0x042C},
    {0x21B1, 0, 0xDE4F, 0x3C4F, 0x0363},
    {0x214D, 0, 0xDEB3, 0x3D17, 0x029A},
    {0x20E9, 0, 0xDF17, 0x3DDE, 0x01D1},
    {0x2085, 0, 0xDF7B, 0x3EA6, 0x0109},
    {0x2021, 0, 0xDFDF, 0x3F6D, 0x0041},
    {0x1FBD, 0, 0xE043, 0x4033, 0xFF7A},
    {0x1F59, 0, 0xE0A7, 0x40FA, 0xFEB3},
    {0x1EF6, 0, 0xE10A, 0x41C0, 0xFDEC},
    {0x1E93, 0, 0xE16D, 0x4285, 0xFD25},
    {0x1E30, 0, 0xE1D0, 0x434A, 0xFC5F},
    {0x1DCD, 0, 0xE233, 0x440F, 0xFB9A},
    {0x1D6A, 0, 0xE296, 0x44D4, 0xFAD4},
    {0x1D08, 0, 0xE2F8, 0x4597, 0xFA10},
    {0x1CA6, 0, 0xE35A, 0x465B, 0xF94B},
    {0x1C44, 0, 0xE3BC, 0x471E, 0xF887},
    {0x1BE2, 0, 0xE41E, 0x47E1, 0xF7C4},
    {0x1B80, 0, 0xE480, 0x48A3, 0xF701},
    {0x1B1F, 0, 0xE4E1, 0x4964, 0xF63F},
    {0x1ABE, 0, 0xE542, 0x4A25, 0xF57D},
    {0x1A5E, 0, 0xE5A2, 0x4AE6, 0xF4BB},
    {0x19FD, 0, 0xE603, 0x4BA6, 0xF3FA},
    {0x199D, 0, 0xE663, 0x4C65, 0xF33A},
    {0x193D, 0, 0xE6C3, 0x4D24, 0xF27A},
    {0x18DD, 0, 0xE723, 0x4DE3, 0xF1BB},
    {0x187E, 0, 0xE782, 0x4EA0, 0xF0FC},
    {0x181F, 0, 0xE7E1, 0x4F5E, 0xF03E},
    {0x17C0, 0, 0xE840, 0x501A, 0xEF81},
    {0x1762, 0, 0xE89E, 0x50D6, 0xEEC4},
    {0x1704, 0, 0xE8FC, 0x5192, 0xEE07},
    {0x16A6, 0, 0xE95A, 0x524D, 0xED4C},
    {0x1648, 0, 0xE9B8, 0x5307, 0xEC91},
    {0x15EB, 0, 0xEA15, 0x53C0, 0xEBD6},
    {0x158E, 0, 0xEA72, 0x5479, 0xEB1C},
    {0x1532, 0, 0xEACE, 0x5532, 0xEA63},
    {0x14D5, 0, 0xEB2B, 0x55EA, 0xE9AB},
    {0x1479, 0, 0xEB87, 0x56A1, 0xE8F3},
    {0x141E, 0, 0xEBE2, 0x5757, 0xE83B},
    {0x13C2, 0, 0xEC3E, 0x580D, 0xE785},
    {0x1367, 0, 0xEC99, 0x58C2, 0xE6CE},
    {0x130D, 0, 0xECF3, 0x5977, 0xE619},
    {0x12B2, 0, 0xED4E, 0x5A2B, 0xE564},
    {0x1258, 0, 0xEDA8, 0x5ADE, 0xE4B0},
    {0x11FE, 0, 0xEE02, 0x5B91, 0xE3FC},
    {0x11A5, 0, 0xEE5B, 0x5C43, 0xE349},
    {0x114B, 0, 0xEEB5, 0x5CF5, 0xE297},
    {0x10F2, 0, 0xEF0E, 0x5DA6, 0xE1E5},
    {0x109A, 0, 0xEF66, 0x5E56, 0xE134},
    {0x1041, 0, 0xEFBF, 0x5F06, 0xE083},
    {0x0FE9, 0, 0xF017, 0x5FB6, 0xDFD3},
    {0x0F91, 0, 0xF06F, 0x6065, 0xDF23},
    {0x0F3A, 0, 0xF0C6, 0x6113, 0xDE74},
    {0x0EE2, 0, 0xF11E, 0x61C1, 0xDDC5},
    {0x0E8B, 0, 0xF175, 0x626F, 0xDD16},
    {0x0E34, 0, 0xF1CC, 0x631C, 0xDC69},
    {0x0DDE, 0, 0xF222, 0x63C8, 0xDBBB},
    {0x0D87, 0, 0xF279, 0x6475, 0xDB0E},
    {0x0D31, 0, 0xF2CF, 0x6520, 0xDA61},
    {0x0CDA, 0, 0xF326, 0x65CC, 0xD9B5},
    {0x0C84, 0, 0xF37C, 0x6677, 0xD909},
    {0x0C2F, 0, 0xF3D1, 0x6722, 0xD85D},
    {0x0BD9, 0, 0xF427, 0x67CD, 0xD7B2},
    {0x0B83, 0, 0xF47D, 0x6878, 0xD706},
    {0x0B2D, 0, 0xF4D3, 0x6922, 0xD65B},
    {0x0AD8, 0, 0xF528, 0x69CC, 0xD5B0},
    {0x0A82, 0, 0xF57E, 0x6A77, 0xD505},
    {0x0A2D, 0, 0xF5D3, 0x6B21, 0xD45A},
    {0x09D7, 0, 0xF629, 0x6BCB, 0xD3AF},
    {0x0982, 0, 0xF67E, 0x6C75, 0xD304},
    {0x092C, 0, 0xF6D4, 0x6D1F, 0xD259},
    {0x08D7, 0, 0xF729, 0x6DCA, 0xD1AE},
    {0x0881, 0, 0xF77F, 0x6E74, 0xD102},
    {0x082B, 0, 0xF7D5, 0x6F1F, 0xD056},
    {0x07D5, 0, 0xF82B, 0x6FCA, 0xCFAA},
    {0x077F, 0, 0xF881, 0x7076, 0xCEFE},
    {0x0729, 0, 0xF8D7, 0x7122, 0xCE51},
    {0x06D2, 0, 0xF92E, 0x71CE, 0xCDA4},
    {0x067B, 0, 0xF985, 0x727B, 0xCCF6},
    {0x0624, 0, 0xF9DC, 0x7329, 0xCC48},
    {0x05CC, 0, 0xFA34, 0x73D7, 0xCB98},
    {0x0574, 0, 0xFA8C, 0x7487, 0xCAE8},
    {0x051C, 0, 0xFAE4, 0x7537, 0xCA38},
    {0x04C3, 0, 0xFB3D, 0x75E7, 0xC986},
    {0x046A, 0, 0xFB96, 0x7699, 0xC8D3},
    {0x0410, 0, 0xFBF0, 0x774C, 0xC81F},
    {0x03B5, 0, 0xFC4B, 0x7800, 0xC76A},
    {0x035A, 0, 0xFCA6, 0x78B6, 0xC6B4},
    {0x02FE, 0, 0xFD02, 0x796D, 0xC5FC},
    {0x02A2, 0, 0xFD5E, 0x7A25, 0xC543},
    {0x0244, 0, 0xFDBC, 0x7ADF, 0xC488}
};  /* 0x803D4704 size 0x4C4 */
/* 2 trailing pad byte(s) dropped */ const u16 lbl_803D4BC8[93][5] = {
    {0x2F04, 0, 0xD0FC, 0x21DE, 0x1E08},
    {0x2E99, 0, 0xD167, 0x22B3, 0x1D32},
    {0x2E2F, 0, 0xD1D1, 0x2386, 0x1C5D},
    {0x2DC5, 0, 0xD23B, 0x2459, 0x1B89},
    {0x2D5B, 0, 0xD2A5, 0x252B, 0x1AB6},
    {0x2CF2, 0, 0xD30E, 0x25FD, 0x19E4},
    {0x2C89, 0, 0xD377, 0x26CE, 0x1912},
    {0x2C20, 0, 0xD3E0, 0x279E, 0x1841},
    {0x2BB8, 0, 0xD448, 0x286D, 0x1770},
    {0x2B50, 0, 0xD4B0, 0x293C, 0x16A0},
    {0x2AE8, 0, 0xD518, 0x2A0B, 0x15D0},
    {0x2A80, 0, 0xD580, 0x2AD9, 0x1500},
    {0x2A19, 0, 0xD5E7, 0x2BA7, 0x1431},
    {0x29B1, 0, 0xD64F, 0x2C74, 0x1363},
    {0x294A, 0, 0xD6B6, 0x2D41, 0x1294},
    {0x28E3, 0, 0xD71D, 0x2E0E, 0x11C6},
    {0x287C, 0, 0xD784, 0x2EDA, 0x10F8},
    {0x2815, 0, 0xD7EB, 0x2FA6, 0x102A},
    {0x27AF, 0, 0xD851, 0x3072, 0x0F5D},
    {0x2748, 0, 0xD8B8, 0x313E, 0x0E90},
    {0x26E1, 0, 0xD91F, 0x3209, 0x0DC3},
    {0x267B, 0, 0xD985, 0x32D4, 0x0CF6},
    {0x2614, 0, 0xD9EC, 0x339F, 0x0C29},
    {0x25AE, 0, 0xDA52, 0x346A, 0x0B5C},
    {0x2548, 0, 0xDAB8, 0x3535, 0x0A8F},
    {0x24E1, 0, 0xDB1F, 0x35FF, 0x09C3},
    {0x247B, 0, 0xDB85, 0x36CA, 0x08F6},
    {0x2415, 0, 0xDBEB, 0x3794, 0x082A},
    {0x23AF, 0, 0xDC51, 0x385E, 0x075D},
    {0x2349, 0, 0xDCB7, 0x3928, 0x0691},
    {0x22E2, 0, 0xDD1E, 0x39F3, 0x05C5},
    {0x227C, 0, 0xDD84, 0x3ABD, 0x04F8},
    {0x2216, 0, 0xDDEA, 0x3B86, 0x042C},
    {0x21B0, 0, 0xDE50, 0x3C50, 0x035F},
    {0x2149, 0, 0xDEB7, 0x3D1A, 0x0293},
    {0x20E3, 0, 0xDF1D, 0x3DE4, 0x01C6},
    {0x207D, 0, 0xDF83, 0x3EAE, 0x00F9},
    {0x2016, 0, 0xDFEA, 0x3F78, 0x002C},
    {0x1FB0, 0, 0xE050, 0x4042, 0xFF5F},
    {0x1F49, 0, 0xE0B7, 0x410C, 0xFE92},
    {0x1EE2, 0, 0xE11E, 0x41D7, 0xFDC4},
    {0x1E7B, 0, 0xE185, 0x42A1, 0xFCF7},
    {0x1E14, 0, 0xE1EC, 0x436C, 0xFC29},
    {0x1DAD, 0, 0xE253, 0x4436, 0xFB5B},
    {0x1D46, 0, 0xE2BA, 0x4501, 0xFA8C},
    {0x1CDF, 0, 0xE321, 0x45CD, 0xF9BD},
    {0x1C77, 0, 0xE389, 0x4698, 0xF8EE},
    {0x1C0F, 0, 0xE3F1, 0x4764, 0xF81E},
    {0x1BA7, 0, 0xE459, 0x4831, 0xF74D},
    {0x1B3E, 0, 0xE4C2, 0x48FD, 0xF67C},
    {0x1AD5, 0, 0xE52B, 0x49CB, 0xF5AB},
    {0x1A6C, 0, 0xE594, 0x4A99, 0xF4D8},
    {0x1A03, 0, 0xE5FD, 0x4B67, 0xF405},
    {0x1998, 0, 0xE668, 0x4C37, 0xF331},
    {0x192E, 0, 0xE6D2, 0x4D07, 0xF25C},
    {0x18C3, 0, 0xE73D, 0x4DD8, 0xF186},
    {0x1857, 0, 0xE7A9, 0x4EAA, 0xF0AF},
    {0x17EB, 0, 0xE815, 0x4F7D, 0xEFD6},
    {0x177E, 0, 0xE882, 0x5051, 0xEEFC},
    {0x1710, 0, 0xE8F0, 0x5127, 0xEE21},
    {0x16A2, 0, 0xE95E, 0x51FE, 0xED44},
    {0x1632, 0, 0xE9CE, 0x52D7, 0xEC65},
    {0x15C2, 0, 0xEA3E, 0x53B2, 0xEB84},
    {0x1550, 0, 0xEAB0, 0x548E, 0xEAA1},
    {0x14DE, 0, 0xEB22, 0x556D, 0xE9BC},
    {0x146A, 0, 0xEB96, 0x564E, 0xE8D4},
    {0x13F5, 0, 0xEC0B, 0x5731, 0xE7E9},
    {0x137E, 0, 0xEC82, 0x5817, 0xE6FC},
    {0x1306, 0, 0xECFA, 0x5900, 0xE60B},
    {0x128C, 0, 0xED74, 0x59ED, 0xE517},
    {0x1210, 0, 0xEDF0, 0x5ADC, 0xE41F},
    {0x1192, 0, 0xEE6E, 0x5BD0, 0xE323},
    {0x1111, 0, 0xEEEF, 0x5CC8, 0xE223},
    {0x108F, 0, 0xEF71, 0x5DC4, 0xE11E},
    {0x100A, 0, 0xEFF6, 0x5EC5, 0xE013},
    {0x0F82, 0, 0xF07E, 0x5FCB, 0xDF04},
    {0x0EF7, 0, 0xF109, 0x60D7, 0xDDEE},
    {0x0E69, 0, 0xF197, 0x61E9, 0xDCD1},
    {0x0DD7, 0, 0xF229, 0x6301, 0xDBAE},
    {0x0D41, 0, 0xF2BF, 0x6421, 0xDA83},
    {0x0CA8, 0, 0xF358, 0x6549, 0xD94F},
    {0x0C09, 0, 0xF3F7, 0x6679, 0xD813},
    {0x0B66, 0, 0xF49A, 0x67B3, 0xD6CD},
    {0x0ABE, 0, 0xF542, 0x68F6, 0xD57C},
    {0x0A10, 0, 0xF5F0, 0x6A45, 0xD420},
    {0x095B, 0, 0xF6A5, 0x6B9F, 0xD2B7},
    {0x08A0, 0, 0xF760, 0x6D06, 0xD141},
    {0x07DE, 0, 0xF822, 0x6E7B, 0xCFBC},
    {0x0714, 0, 0xF8EC, 0x6FFF, 0xCE27},
    {0x0640, 0, 0xF9C0, 0x7195, 0xCC81},
    {0x0564, 0, 0xFA9C, 0x733C, 0xCAC7},
    {0x047D, 0, 0xFB83, 0x74F7, 0xC8F9},
    {0x038A, 0, 0xFC76, 0x76C8, 0xC714}
};  /* 0x803D4BC8 size 0x3A4 */
/* 2 trailing pad byte(s) dropped */ const u16 lbl_803D4F6C[93][5] = {
    {0x3F42, 0, 0xC0BE, 0x0136, 0x3E83},
    {0x3E8A, 0, 0xC176, 0x02A3, 0x3D14},
    {0x3DD9, 0, 0xC227, 0x0401, 0x3BB3},
    {0x3D2F, 0, 0xC2D1, 0x0553, 0x3A5E},
    {0x3C8B, 0, 0xC375, 0x0699, 0x3916},
    {0x3BEC, 0, 0xC414, 0x07D5, 0x37D7},
    {0x3B51, 0, 0xC4AF, 0x0907, 0x36A2},
    {0x3ABB, 0, 0xC545, 0x0A31, 0x3576},
    {0x3A28, 0, 0xC5D8, 0x0B53, 0x3451},
    {0x399A, 0, 0xC666, 0x0C6D, 0x3333},
    {0x390E, 0, 0xC6F2, 0x0D81, 0x321C},
    {0x3885, 0, 0xC77B, 0x0E8F, 0x310B},
    {0x37FF, 0, 0xC801, 0x0F97, 0x2FFF},
    {0x377C, 0, 0xC884, 0x109B, 0x2EF7},
    {0x36FA, 0, 0xC906, 0x119A, 0x2DF5},
    {0x367B, 0, 0xC985, 0x1294, 0x2CF6},
    {0x35FE, 0, 0xCA02, 0x138B, 0x2BFB},
    {0x3582, 0, 0xCA7E, 0x147E, 0x2B04},
    {0x3508, 0, 0xCAF8, 0x156E, 0x2A0F},
    {0x348F, 0, 0xCB71, 0x165B, 0x291E},
    {0x3417, 0, 0xCBE9, 0x1745, 0x282F},
    {0x33A1, 0, 0xCC5F, 0x182D, 0x2742},
    {0x332C, 0, 0xCCD4, 0x1913, 0x2657},
    {0x32B7, 0, 0xCD49, 0x19F6, 0x256F},
    {0x3244, 0, 0xCDBC, 0x1AD7, 0x2488},
    {0x31D1, 0, 0xCE2F, 0x1BB7, 0x23A2},
    {0x315F, 0, 0xCEA1, 0x1C95, 0x22BE},
    {0x30EE, 0, 0xCF12, 0x1D72, 0x21DC},
    {0x307D, 0, 0xCF83, 0x1E4D, 0x20FA},
    {0x300C, 0, 0xCFF4, 0x1F28, 0x2019},
    {0x2F9C, 0, 0xD064, 0x2001, 0x1F39},
    {0x2F2D, 0, 0xD0D3, 0x20D9, 0x1E59},
    {0x2EBD, 0, 0xD143, 0x21B1, 0x1D7A},
    {0x2E4E, 0, 0xD1B2, 0x2288, 0x1C9C},
    {0x2DDF, 0, 0xD221, 0x235E, 0x1BBE},
    {0x2D70, 0, 0xD290, 0x2434, 0x1AE0},
    {0x2D01, 0, 0xD2FF, 0x250A, 0x1A02},
    {0x2C92, 0, 0xD36E, 0x25DF, 0x1923},
    {0x2C23, 0, 0xD3DD, 0x26B4, 0x1845},
    {0x2BB3, 0, 0xD44D, 0x2789, 0x1767},
    {0x2B44, 0, 0xD4BC, 0x285E, 0x1688},
    {0x2AD4, 0, 0xD52C, 0x2934, 0x15A8},
    {0x2A64, 0, 0xD59C, 0x2A09, 0x14C8},
    {0x29F4, 0, 0xD60C, 0x2ADF, 0x13E8},
    {0x2983, 0, 0xD67D, 0x2BB6, 0x1306},
    {0x2912, 0, 0xD6EE, 0x2C8D, 0x1224},
    {0x28A0, 0, 0xD760, 0x2D64, 0x1140},
    {0x282E, 0, 0xD7D2, 0x2E3C, 0x105C},
    {0x27BB, 0, 0xD845, 0x2F15, 0x0F76},
    {0x2747, 0, 0xD8B9, 0x2FF0, 0x0E8E},
    {0x26D3, 0, 0xD92D, 0x30CB, 0x0DA5},
    {0x265D, 0, 0xD9A3, 0x31A7, 0x0CBB},
    {0x25E7, 0, 0xDA19, 0x3285, 0x0BCE},
    {0x2570, 0, 0xDA90, 0x3364, 0x0AE0},
    {0x24F7, 0, 0xDB09, 0x3445, 0x09EF},
    {0x247E, 0, 0xDB82, 0x3528, 0x08FC},
    {0x2403, 0, 0xDBFD, 0x360C, 0x0806},
    {0x2387, 0, 0xDC79, 0x36F3, 0x070D},
    {0x2309, 0, 0xDCF7, 0x37DC, 0x0612},
    {0x228A, 0, 0xDD76, 0x38C8, 0x0513},
    {0x2208, 0, 0xDDF8, 0x39B6, 0x0411},
    {0x2185, 0, 0xDE7B, 0x3AA8, 0x030B},
    {0x2100, 0, 0xDF00, 0x3B9D, 0x0201},
    {0x2079, 0, 0xDF87, 0x3C95, 0x00F2},
    {0x1FF0, 0, 0xE010, 0x3D91, 0xFFDF},
    {0x1F63, 0, 0xE09D, 0x3E91, 0xFEC7},
    {0x1ED5, 0, 0xE12B, 0x3F96, 0xFDA9},
    {0x1E43, 0, 0xE1BD, 0x409F, 0xFC85},
    {0x1DAE, 0, 0xE252, 0x41AE, 0xFB5B},
    {0x1D15, 0, 0xE2EB, 0x42C3, 0xFA2A},
    {0x1C79, 0, 0xE387, 0x43DE, 0xF8F2},
    {0x1BD9, 0, 0xE427, 0x44FF, 0xF7B1},
    {0x1B34, 0, 0xE4CC, 0x4628, 0xF668},
    {0x1A8B, 0, 0xE575, 0x4759, 0xF515},
    {0x19DC, 0, 0xE624, 0x4893, 0xF3B8},
    {0x1928, 0, 0xE6D8, 0x49D6, 0xF250},
    {0x186E, 0, 0xE792, 0x4B24, 0xF0DC},
    {0x17AD, 0, 0xE853, 0x4C7D, 0xEF5A},
    {0x16E5, 0, 0xE91B, 0x4DE3, 0xEDCA},
    {0x1615, 0, 0xE9EB, 0x4F56, 0xEC2A},
    {0x153D, 0, 0xEAC3, 0x50D7, 0xEA79},
    {0x145A, 0, 0xEBA6, 0x526A, 0xE8B5},
    {0x136E, 0, 0xEC92, 0x540E, 0xE6DC},
    {0x1276, 0, 0xED8A, 0x55C6, 0xE4EC},
    {0x1172, 0, 0xEE8E, 0x5794, 0xE2E3},
    {0x105F, 0, 0xEFA1, 0x597A, 0xE0BE},
    {0x0F3D, 0, 0xF0C3, 0x5B7B, 0xDE7A},
    {0x0E0A, 0, 0xF1F6, 0x5D9B, 0xDC14},
    {0x0CC3, 0, 0xF33D, 0x5FDC, 0xD987},
    {0x0B67, 0, 0xF499, 0x6242, 0xD6CF},
    {0x09F3, 0, 0xF60D, 0x64D3, 0xD3E7},
    {0x0864, 0, 0xF79C, 0x6793, 0xD0C8},
    {0x06B6, 0, 0xF94A, 0x6A89, 0xCD6C}
};  /* 0x803D4F6C size 0x3A4 */
/* ---- end of generated data ---- */
extern u16 lbl_8048C208[];
extern f32 lbl_80575038;


void fn_80299FD0(void *arg0, s32 arg1, u16 *arg2, f32 farg0) {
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

void *fn_8029A410(void);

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
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
void *lbl_80415930[4] = {
    0, 0, &fn_8029A3D0, &fn_8029A230
};  /* 0x80415930 size 0x10 */  /* no declaration in owner */
void *lbl_80415940[4] = {
    0, 0, &fn_8029A390, &fn_8029A190
};  /* 0x80415940 size 0x10 */  /* no declaration in owner */
void *lbl_80415950[4] = {
    0, 0, &fn_8029A350, &fn_8029A0F0
};  /* 0x80415950 size 0x10 */  /* no declaration in owner */
void *lbl_80415960[4] = {
    0, 0, &fn_8029A310, &fn_8029A060
};  /* 0x80415960 size 0x10 */  /* no declaration in owner */
void *lbl_80415970[4] = {
    0, 0, &fn_8029A2D0, &fn_80299FD0
};  /* 0x80415970 size 0x10 */  /* no declaration in owner */
#pragma pop
