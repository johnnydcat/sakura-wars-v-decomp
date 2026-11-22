/* Functions from 0x802A0890 to 0x802A108C, a part of text_80299FCC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80415D10.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetPriority_802A0890: first parameter of GetPriority */
#define S_GetPriority_802A0890_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x44]; \
    u8 f98; \
    u8 p99[0x1DF]; \
    void *f278;
typedef struct S_GetPriority_802A0890 { S_GetPriority_802A0890_MEMBERS } S_GetPriority_802A0890;
/* Obj80415CD8: vtable lbl_80415CD8 (auto/text_802A0890.c) */
#define Obj80415CD8_MEMBERS \
    u8 p0[0x274]; \
    s32 f274; \
    s32 f278; \
    s32 f27C; \
    s32 f280; \
    s32 f284; \
    u8 f288; \
    u8 f289; \
    u8 p28A[0x2]; \
    void *f28C;
typedef struct Obj80415CD8 { Obj80415CD8_MEMBERS } Obj80415CD8;
M2C_UNK fn_802B1960(s32, s32); /* C linkage for the C++ code below too */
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

static inline s32 GetPriority(void *obj) {
    s32 sum = ((S_GetPriority_802A0890 *)obj)->f98 + ((S_GetPriority_802A0890 *)obj)->f50;
    return sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
}

extern "C" M2C_UNK fn_802B1930(s32,s32*,void*);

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

extern "C" s32 OSDisableInterrupts(void);
extern "C" M2C_UNK OSRestoreInterrupts(s32);
#pragma cplusplus off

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

    allocator = (StreamAllocator *)((Obj80415D10 *)self)->f4;
    if (allocator == NULL) {
        return 0;
    }
    stream = (ReadStream *)((Obj80415D10 *)self)->f28C;
    size = stream->getSize();
    buffer = allocator->alloc(size);
    if (buffer == 0) {
        return 0;
    }
    ((Obj80415D10 *)self)->f4A0 = (s32)((ReadStream *)((Obj80415D10 *)self)->f28C);
    ((Obj80415D10 *)self)->f4A4 = buffer;
    ((Obj80415D10 *)self)->f4A8 = size;
    ((Obj80415D10 *)self)->f4AC = (void *) fn_802A0BC0;
    ((Obj80415D10 *)self)->f4B0 = self;
    fn_802AC070(fn_802ABEE0(), (u8 *) self + 0x490, 1);
    return 1;
}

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

void * fn_8029B4C0(void *arg0, s32 arg1);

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
node=node.p->next;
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

void fn_8029F230(SeqReader *arg0, SeqHeader *arg1);
void * fn_8029F2A0(void *arg0);

M2C_UNK fn_8029F3C0(void *arg0);

M2C_UNK fn_8029F510(s32 arg0,s32 arg1);

s32 fn_8029F7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8029FA60(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8029FD30(void *arg0, s32 arg1, s32 arg2);

void fn_8029FDF0(void *arg0, s32 arg1);

void fn_8029FE00(void *arg0, s32 arg1);

M2C_UNK fn_8029FE10(void *arg0, s32 arg1, s32 arg2);

void *fn_802A0890(Obj80415D10 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK __ct__Q44nw4r3snd6detail10BasicSoundFii(void *, s32, s32);
    extern void *lbl_80415CD8[];
    M2C_UNK fn_8029F3C0(void *);
    extern void *lbl_80415D10[];

    __ct__Q44nw4r3snd6detail10BasicSoundFii(arg0, arg2, arg3);
    arg0->f0 = ((u8 *)lbl_80415CD8);
    fn_8029F3C0((u8 *) arg0 + 0x110);
    M2C_FIELD(arg0, volatile u8 *, 0x288) = 0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    arg0->f289 = 0;
    arg0->f274 = 0;
    arg0->f278 = arg1;
    arg0->f284 = 0;
    arg0->f28C = 0;
    arg0->f494 = 0;
    arg0->f498 = 0;
    M2C_FIELD(arg0, volatile u8 *, 0x49C) = 0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    arg0->f490 = ((u8 *)lbl_80415D10);
    arg0->f4A0 = 0;
    arg0->f4A4 = 0;
    arg0->f4AC = (void *)0;
    arg0->f4B0 = (void *)0;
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

void fn_802A0990(Obj80415CD8 *arg0) {
    M2C_UNK InitParam__Q44nw4r3snd6detail10BasicSoundFv();
    InitParam__Q44nw4r3snd6detail10BasicSoundFv();
    arg0->f284 = 0;
}

#pragma cplusplus on
extern "C" s32 GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(FxObj *);

extern "C" void fn_802A09D0(FxObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    arg0->slot6();
    temp = GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(arg0);
    fn_8029F7C0((u8 *) arg0 + 0x110, arg1, arg2, temp, arg3);
}

extern "C" void fn_802A0A50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8029FD30(void *, s32, s32);

    fn_8029FA60((u8 *) arg0 + 0x110, arg1, arg2);
    if (arg4 > 0) {
        fn_8029FD30((void *) ((s32) arg0 + 0x110), arg3, arg4);
    }
    M2C_FIELD(arg0, volatile u8 *, 0x289) = 1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
}
extern "C" void fn_802A0AC0(FxObj *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((Obj80415CD8 *)arg0)->f28C = arg1;
    ((Obj80415CD8 *)arg0)->f27C = arg2;
    ((Obj80415CD8 *)arg0)->f280 = arg3;
    ((Obj80415CD8 *)arg0)->f284 = arg4;
    ((Obj80415CD8 *)arg0)->f288 = 1;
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

extern "C" M2C_UNK fn_802AC3E0(s32, s32);
extern "C" M2C_UNK Shutdown__Q44nw4r3snd6detail10BasicSoundFv(void *);
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);

extern "C" void fn_802A0C40(LiveObj *arg0) {
    FxObj *fx;
    s32 temp_r31;
    s32 temp_r30;

    if (((Obj80415CD8 *)arg0)->f288 != 0) {
        fn_802AC3E0(fn_802ABEE0(), (s32) arg0 + 0x490);
    }
    fx = (FxObj *)((Obj80415CD8 *)arg0)->f28C;
    if (fx != 0) {
        fx->slot2();
        ((Obj80415CD8 *)arg0)->f28C = 0;
    }
    Shutdown__Q44nw4r3snd6detail10BasicSoundFv(arg0);
    temp_r30 = ((Obj80415CD8 *)arg0)->f278;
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
#pragma cplusplus off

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

void fn_802A0D90(void *arg0, s32 arg1) {
    fn_8029FDF0((char *)arg0 + 0x110, arg1);
}

void fn_802A0DA0(void *arg0, s32 arg1) {
    fn_8029FE00((char *) arg0 + 0x110, arg1);
}

void fn_802A0DB0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8029FE10(void *, s32, s32);
    fn_8029FE10((char *) arg0 + 0x110, arg1, arg2);
}

void fn_802A0DC0(S_GetPriority_802A0890 *arg0) {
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
    list = (Queue *)arg0->f278;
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

s32 fn_802A0EB0(Obj80415CD8 *arg0) {
    return arg0->f274 != 0;
}

void fn_802A0ED0(Obj80415CD8 *arg0) {
    M2C_UNK fn_802A1090(s32);
    fn_802A1090(arg0->f274);
}

#pragma cplusplus on
extern "C" void fn_802A0EE0(Obj80415D10 *arg0) {
    SeqReader reader;
    void *result;
    void (*cb)(s32, void *, s32);
    s32 size;

    ((SeqFile *)arg0->f10)->seek(0, 0);
    size = ((SeqFile *)arg0->f10)->read(arg0->f14, arg0->f18);
    arg0->f10 = 0;
    if (size == -3) {
        cb = (void (*)(s32, void *, s32))arg0->f1C;
        if (cb != 0) {
            cb(0, 0, arg0->f20);
        }
    } else if (size != arg0->f18) {
        cb = (void (*)(s32, void *, s32))arg0->f1C;
        if (cb != 0) {
            cb(0, 0, arg0->f20);
        }
    } else {
        fn_8029F230(&reader, (SeqHeader *)arg0->f14);
        result = fn_8029F2A0(&reader);
        cb = (void (*)(s32, void *, s32))arg0->f1C;
        if (cb != 0) {
            cb(1, result, arg0->f20);
        }
    }
}

#pragma cplusplus off
void fn_802A0FE0(Obj80415D10 *arg0);
#pragma cplusplus reset
void fn_802A0FE0(Obj80415D10 *arg0) {
    void (*func)(s32, s32, s32);

    func = (void (*)(s32, s32, s32))arg0->f1C;
    if (func != NULL) {
        func(0, 0, arg0->f20);
    }
}

extern "C" void fn_802A1010(Obj80415D10 *arg0) {
    FxObj *child;

    child = (FxObj *)arg0->f10;
    arg0->f1C = 0;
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

u8 fn_802A1060(Obj80415CD8 *arg0) {
    return arg0->f289;
}

/* SeqSound::typeInfo (.sbss), set by the static initialiser at the end of the file */
void *lbl_805701A0;

void *fn_802A1070(void) {
    return &lbl_805701A0;
}

/* SeqSound's vtables (.data, moved from the data-only auto_data/data_80415C24.c) */
extern void UpdateMoveValue__Q44nw4r3snd6detail10BasicSoundFv();
extern void UpdateParam__Q44nw4r3snd6detail10BasicSoundFv();
void *lbl_80415CD8[14] = {
    0, 0, (void *)&fn_802A1070, (void *)&fn_802A0D20,
    (void *)&fn_802A0C40, (void *)&fn_802A1060, (void *)&fn_802A0EB0, (void *)&fn_802A0ED0,
    (void *)&fn_802A0990, (void *)&fn_802A1040, (void *)&fn_802A1050, (void *)&fn_802A0DC0,
    (void *)&UpdateMoveValue__Q44nw4r3snd6detail10BasicSoundFv, (void *)&UpdateParam__Q44nw4r3snd6detail10BasicSoundFv
};
void *lbl_80415D10[6] = {
    0, 0, (void *)&fn_802A0930, (void *)&fn_802A0EE0,
    (void *)&fn_802A0FE0, (void *)&fn_802A1010
};

/* ---- the former auto/text_802A1080.c: this file's static initialiser (.ctors), the last function of the file:
   SeqSound::typeInfo = RuntimeTypeInfo(&BasicSound::typeInfo). */
void fn_802A1080(void) {
    extern s32 lbl_80570178; /* BasicSound::typeInfo */
    lbl_805701A0 = &lbl_80570178;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31AC)(void) = (void (*)(void))fn_802A1080;
