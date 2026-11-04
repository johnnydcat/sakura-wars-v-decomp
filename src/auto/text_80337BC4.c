/* Functions from 0x80337BC4 to 0x80365A94, found by decomp-toolkit. */
#include "common.h"
#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;

extern u8 Scb_804EE300[84];

typedef struct AlarmEntry {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x40];
} AlarmEntry;

typedef struct AlarmTable {
    s32 unk0;
    AlarmEntry *unk4;
    AlarmEntry unk8[16];
    s32 unk4C8;
} AlarmTable;

typedef struct HeapBlock {
    s32 tag;
    u8 *start;
    u8 *end;
    struct HeapBlock *next;
} HeapBlock;

typedef struct Heap {
    u8 pad0[0x20];
    u8 mutex[0x18];
    u32 flags;
    u8 *cur;
    u8 *end;
    HeapBlock *blocks;
} Heap;

static inline u32 HeapFreeSizeAligned(u32 align, void *heap) {
    M2C_UNK fn_803519D0(void *);
    M2C_UNK fn_80351AB0(void *);
    u32 mask;
    u32 maxSize;
    u32 minOffset;
    void *block;

    if (*(u32 *)((u8 *)heap + 0x38) & 4) {
        fn_803519D0((u8 *)heap + 0x20);
    }
    mask = ~(align - 1);
    block = *(void **)((u8 *)heap + 0x3C);
    maxSize = 0;
    minOffset = 0xFFFFFFFF;
    for (; block != NULL; block = *(void **)((u8 *)block + 0xC)) {
        u32 start = (u32)block + 0x10;
        u32 base = (align + start - 1) & mask;
        u32 end = *(u32 *)((u8 *)block + 4) + start;
        if (base < end) {
            u32 size = end - base;
            u32 offset = base - start;
            if (maxSize < size || (maxSize == size && minOffset > offset)) {
                maxSize = size;
                minOffset = offset;
            }
        }
    }
    if (*(u32 *)((u8 *)heap + 0x38) & 4) {
        fn_80351AB0((u8 *)heap + 0x20);
    }
    return maxSize;
}

static inline u8 *HeapAlloc(Heap *heap, u32 size) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *cur = heap->cur;
    u8 *next;
    u8 *block = (u8 *) (((u32) cur + 3) & ~3);
    u32 fill;

    next = block + size;

    if (next > heap->end) {
        return NULL;
    }
    fill = next - cur;
    if (heap->flags & 1) {
        memset(cur, 0, fill);
    }
    heap->cur = next;
    return block;
}

typedef struct SCControl {
    u8 threadQueue[8];
    u8 unk8[0x8C];
    u8 unk94[0xC5];
    u8 unk159;
    u8 unk15A;
    u8 pad15B[5];
    s32 unk160;
    u8 pad164[8];
    s32 unk16C[2];
    s32 unk174[2];
    s32 unk17C[5];
} SCControl;

typedef struct {
    void *head;
    void *tail;
} OSAlarmQueue;

typedef struct OSMessageQueue {
    OSAlarmQueue queueSend;
    OSAlarmQueue queueReceive;
    void **msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;

typedef struct HeapCell {
    struct HeapCell *next;
    struct HeapCell *prev;
    s32 size;
} HeapCell;

static inline HeapCell *HeapCellExtract(HeapCell *list, HeapCell *cell) {
    if (cell->prev != NULL) {
        cell->prev->next = cell->next;
    }
    if (cell->next == NULL) {
        return cell->prev;
    }
    cell->next->prev = cell->prev;
    return list;
}

static inline HeapCell *HeapCellAddFront(HeapCell *list, HeapCell *cell) {
    cell->prev = list;
    cell->next = NULL;
    if (list != NULL) {
        list->next = cell;
    }
    return cell;
}

typedef struct HeapDesc {
    s32 unk0;
    s32 unk4;
    HeapCell *unk8;
} HeapDesc;

static inline s32 NWC24iCheckThread(void) {
    s32 fn_80353450(void);

    if (fn_80353450() == 0) {
        return -1;
    }
    return 0;
}

static inline s32 NWC24iConvertIosError(s32 result) {
    if (result < 0) {
        return -0x2A;
    }
    return 0;
}

static inline s32 NWC24iOpenResourceManager(const char *path, s32 *fd, s32 flags) {
    s32 IOS_Open(const char *, s32);

    if (fd == NULL) {
        return -3;
    }
    *fd = IOS_Open(path, flags);
    if (*fd < 0) {
        if (*fd == -6) {
            return -0x1D;
        }
        return -0x2A;
    }
    return 0;
}

typedef struct OSMutex {
    u8 queue[8];
    void *thread;
    s32 count;
    struct OSMutex *next;
    struct OSMutex *prev;
} OSMutex;

typedef struct IdEntry_803631E4 {
    u32 flags;
    u32 id;
} IdEntry_803631E4;

typedef struct IdTable_803631E4 {
    u8 pad000[0x1B4];
    IdEntry_803631E4 entries[8];
} IdTable_803631E4;

static inline BOOL IsSjisLeadByte(u8 c) {
    return (c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC);
}

static inline BOOL IsSjisTrailByte(u32 c) {
    return c >= 0x40 && (c <= 0xFC && c != 0x7F);
}

typedef struct OSMutexThread {
    u8 pad00[0x2D0];
    s32 priority;
    s32 base;
    u8 pad2D8[0x18];
    OSMutex *mutex;
    OSMutex *mutexHead;
    OSMutex *mutexTail;
} OSMutexThread;

typedef struct SiPacket {
    s32 chan;
    void *output;
    s32 outputBytes;
    void *input;
    s32 inputBytes;
    void *callback;
    u8 pad18[8];
} SiPacket;

extern SiPacket Packet_804F72E0[4];

#pragma cplusplus on
extern "C" void OSRegisterVersion(const char *id);
extern "C" s32 __OSSetInterruptHandler(s32, s32);
extern "C" M2C_UNK SISetSamplingRate(s32);
extern "C" M2C_UNK __OSUnmaskInterrupts(s32);
extern "C" M2C_UNK SIGetType(s32);
extern "C" void SIInterruptHandler();
extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

void fn_80338820(void *arg0, s32 arg1);
void fn_80338860(void *arg0, s32 arg1);
void fn_803388A0(void *arg0, s32 arg1);

typedef struct Entry44 {
    s32 unk0[5];
    s32 unk14[4];
    s16 unk24;
    s16 pad26;
    s16 unk28;
    s16 pad2A;
    s16 unk2C;
    s16 pad2E;
    s16 unk30;
    s16 pad32;
    s16 unk34;
    s16 pad36;
    s16 unk38;
    s16 pad3A;
    s16 unk3C;
    s16 pad3E;
    s16 unk40;
    s16 pad42;
} Entry44;

extern Entry44 *lbl_805706A0;

typedef struct OSShutdownFunctionInfo {
    s32 (*func)(s32, u32);
    u32 priority;
    struct OSShutdownFunctionInfo *next;
    struct OSShutdownFunctionInfo *prev;
} OSShutdownFunctionInfo;

typedef struct OSShutdownFunctionQueue {
    OSShutdownFunctionInfo *head;
    OSShutdownFunctionInfo *tail;
} OSShutdownFunctionQueue;

extern OSShutdownFunctionQueue ShutdownFunctionQueue_80570770;

static inline void HotResetOrPanic(void) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);

    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
}

static inline void LaunchSystemMenu(void) {
    M2C_UNK __OSLaunchMenu(void);
    s32 OSDisableScheduler(void);
    M2C_UNK __VISetRGBModeImm(void);

    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    HotResetOrPanic();
}

static inline void ReturnToMenuFailed(void) {
    s32 __OSClearRTCFlags(void);
    M2C_UNK __OSReadStateFlags(void *);
    M2C_UNK __OSWriteStateFlags(void *);
    void OSPanic(const char *, s32, const char *, ...);
    u8 flags[0x20];

    __OSReadStateFlags(flags);
    flags[6] = 2;
    flags[5] = 3;
    __OSClearRTCFlags();
    __OSWriteStateFlags(flags);
    LaunchSystemMenu();
    OSPanic("OSReset.c", 0x3F2, "__OSReturnToMenu(): Falied to boot system menu.\n");
}

typedef struct SeqParams {
    u8 pad00[0x68];
    s32 unk68;
    s32 unk6C[16];
    s32 unkAC[16];
    u8 unkEC[16];
} SeqParams;

typedef struct SeqTrack {
    u8 pad00[4];
    void *unk4;
    SeqParams *unk8;
    u8 unkC;
    u8 padD[0x2C - 0xD];
    s32 unk2C;
    u8 pad30[4];
    s32 unk34;
} SeqTrack;

extern s32 IpcFdArray_804E8100[];
extern u32 IpcReqPtrArray_804E8180[];

static inline void AddReqInfo(u32 req, s32 fd) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (IpcReqPtrArray_804E8180[i] == 0 && IpcFdArray_804E8100[i] == -1) {
            IpcReqPtrArray_804E8180[i] = req;
            IpcFdArray_804E8100[i] = fd;
            return;
        }
    }
}

typedef struct AiTables {
    u16 pad0[0x3C8];
    s32 volume[0x80];
    s16 volume16[0x80];
    s16 surround[0x84];
} AiTables;

extern AiTables lbl_80426B88;

typedef struct AxVoice {
    struct AxVoice *next;
    struct AxVoice *prev;
    struct AxVoice *next1;
    s32 priority;
    void (*callback)(struct AxVoice *);
    u8 pad14[0xC];
    s32 unk20;
    u8 pad24[0x14];
    u16 unk38;
} AxVoice;

static inline u8 *LockSramEx(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    u8 *scb = Scb_804EE300;

    if (M2C_FIELD(scb, s32 *, 0x48) != 0) {
        OSRestoreInterrupts(level);
        return NULL;
    }
    M2C_FIELD(scb, s32 *, 0x44) = level;
    M2C_FIELD(scb, s32 *, 0x48) = 1;
    return scb + 0x14;
}

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct Slot3Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};
struct Slot1Obj : ObjBase {
    virtual void slot0();
    virtual void slot1(s32);
};
extern "C" void fn_80362FC4(void *, void *);
extern "C" void fn_80372F2C(void *);
extern "C" s32 fn_80360074(void *);
#pragma cplusplus reset

typedef struct Cfg8035DF8C {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
    u16 unk40;
    u16 unk42;
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} Cfg8035DF8C;

typedef struct Obj80362 {
    u32 unk0;
    u8 pad4[0xC];
    void *unk10;
    struct Obj80362 *unk14;
    struct Obj80362 *unk18;
    u8 pad1C[8];
    s32 unk24;
    s32 unk28;
    u8 unk2C[0x40];
    s32 unk6C;
    u8 unk70[0x60];
    u8 unkD0[0x50];
    void *unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134[0x13];
    void *unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    void *unk190;
    s32 unk194;
    s32 unk198;
    void *unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
    struct {
        u32 unk0;
        s32 unk4;
    } unk1B4[8];
} Obj80362;

typedef struct Obj80339 {
    u8 pad0[0xFC];
    u8 unkFC[0x300];
    u8 *unk3FC;
    s32 unk400;
} Obj80339;

typedef struct ListNode {
    s32 prev;
    s32 next;
} ListNode;

typedef struct OSContext {
    u8 pad[0x300];
} OSContext;


void fn_80337BD0(void *arg0) {
    typedef struct {
        u8 pad[0x790];
        s32 a[128];
        s16 b[128];
        s16 c[128];
    } T;
    extern s32 lbl_804E7498[];
    extern T lbl_80425598;
    T *t;
    s32 i;
    s32 j;

    t = &lbl_80425598;
    i = M2C_FIELD(arg0, s32 *, 0x10);
    j = 0x7F - i;
    if ((u32) lbl_804E7498[0] == 2) {
        s32 i2 = i * 2;
        u8 *p = (u8 *) t->b;
        s32 j2;
        u8 *q;

        M2C_FIELD(arg0, s32 *, 0x18) = *(s16 *) (p + i2);
        j2 = j * 2;
        q = (u8 *) t->c;
        M2C_FIELD(arg0, s32 *, 0x1C) = *(s16 *) (p + j2);
        M2C_FIELD(arg0, s32 *, 0x20) = t->b[0];
        M2C_FIELD(arg0, s32 *, 0x24) = *(s16 *) (p + 0xFE);
        M2C_FIELD(arg0, s32 *, 0x28) = *(s16 *) (q + j2);
        M2C_FIELD(arg0, s32 *, 0x2C) = *(s16 *) (q + i2);
    } else {
        s32 *p = t->a;

        M2C_FIELD(arg0, s32 *, 0x18) = p[i];
        M2C_FIELD(arg0, s32 *, 0x1C) = p[j];
        M2C_FIELD(arg0, s32 *, 0x20) = t->a[0];
        M2C_FIELD(arg0, s32 *, 0x24) = p[127];
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
}

void fn_80337E70(void) {
    extern s32 lbl_804E749C[8];
    extern s32 lbl_804E7AE0[8];

    lbl_804E749C[0] = 0;
    lbl_804E7AE0[0] = 0;
}

void fn_80337E90(s32 arg0) {
    extern s32 lbl_804E7498[];
    lbl_804E7498[0] = arg0;
}

#pragma push
#pragma auto_inline off
void fn_803387F0(void *arg0) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[8];

    *(s32 *) ((u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64) = 0;
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80338820(void *arg0, s32 arg1) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[8];
    void *p;

    p = (u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    M2C_FIELD(p, s32 *, 8) = arg1;
    M2C_FIELD(p, u32 *, 4) |= 0x10000000;
}

#pragma push
#pragma auto_inline off
void fn_80338860(void *arg0, s32 arg1) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[8];
    void *p;

    p = (u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    M2C_FIELD(p, s32 *, 0xC) = arg1;
    M2C_FIELD(p, u32 *, 4) |= 0x40000000;
}

#pragma push
#pragma auto_inline off
void fn_803388A0(void *arg0, s32 arg1) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[8];
    void fn_80337BD0();
    u8 *p;

    p = (u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    M2C_FIELD(p, s32 *, 0x10) = arg1 < 0 ? 0 : (arg1 > 0x7F ? 0x7F : arg1);
    fn_80337BD0(p);
    M2C_FIELD(p, s32 *, 4) |= 0x40000000;
}
#pragma pop

#pragma pop

#pragma pop

void fn_80338920(void *arg0, s32 arg1) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[8];
    void *p;

    p = (u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    M2C_FIELD(p, s32 *, 0x14) = arg1;
    M2C_FIELD(p, u32 *, 4) |= 0x40000000;
}

s32 fn_80339460(s32 arg0) {
    extern s8 lbl_804E7428[16];
    extern s8 lbl_804E7438[96];
    s32 i;

    for (i = 0; i < 16; i++) {
        if (lbl_804E7428[i] < 0) {
            lbl_804E7428[i] = arg0;
            lbl_804E7438[arg0] = i;
            return i;
        }
    }
    return -1;
}

#pragma push
#pragma auto_inline off
s32 fn_803394C0(s32 arg0) {
    extern s8 lbl_804E7438[96];
    return lbl_804E7438[arg0];
}

void fn_803394E0(s32 arg0) {
    extern s8 lbl_804E7428[16];
    extern s8 lbl_804E7438[96];
    s32 v;

    v = lbl_804E7428[arg0];
    lbl_804E7428[arg0] = -1;
    lbl_804E7438[v] = -1;
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80339510(void *arg0) {
    extern s8 lbl_804E7428[16];
    extern s8 lbl_804E7438[96];
    s32 v;

    v = lbl_804E7438[(s32) arg0];
    if (v < 0) {
        return;
    }
    lbl_804E7438[(s32) arg0] = -1;
    lbl_804E7428[v] = -1;
}

M2C_UNK fn_80339540(void *arg0) {
    extern void *lbl_804E7AE8[];
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *head;
    void *tail;
    void *p;
    s32 level;

    level = OSDisableInterrupts();
    head = NULL;
    tail = NULL;
    for (p = lbl_804E7AE8[0]; p != NULL; p = *(void **) p) {
        if (p != arg0) {
            if (head != NULL) {
                *(void **) tail = p;
                tail = p;
            } else {
                tail = p;
                head = p;
            }
        }
    }
    if (tail != NULL) {
        *(void **) tail = NULL;
    }
    lbl_804E7AE8[0] = head;
    OSRestoreInterrupts(level);
}

void fn_803395D0(void) {
    s32 fn_8035A570(void);
    extern void *lbl_804E7AE8[];
    AlarmTable *table = (AlarmTable *) lbl_804E7AE8;
    s32 i;

    if (fn_8035A570() != 0 && table->unk4C8 == 0) {
        table->unk4 = (AlarmEntry *) &lbl_804E7AE8[2];
        for (i = 0; i < 16; i++) {
            table->unk4[i].unk8 = 0;
        }
        table->unk0 = 0;
        table->unk4C8 = 1;
    }
}

#pragma pop

void fn_803396B0(void) {
    extern s32 lbl_804E7AEC[8];
    extern s32 lbl_804E7FB0[8];

    lbl_804E7AEC[0] = 0;
    lbl_804E7FB0[0] = 0;
}

void fn_803396D0(void) {
    extern s32 lbl_804E7FB0[8];
    extern void *lbl_804E7AE8[];
    void fn_8033AB60(s32);
    void fn_80339E10(void *);
    s32 i;
    void *p;

    if (lbl_804E7FB0[0] != 0) {
        for (i = 0; i < 0x10; i++) {
            fn_8033AB60(i);
        }
        for (p = lbl_804E7AE8[0]; p != NULL; p = *(void **) p) {
            fn_80339E10(p);
        }
    }
}

#pragma push
#pragma auto_inline off
void fn_803398D0(void *arg0) {
    extern s32 lbl_804E7AEC[8];
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_803387F0(void *);
    void fn_80339510(void *);
    void fn_8035A870(void *);
    M2C_UNK fn_80339540(void *);
    s32 i;
    s32 level;
    u8 *entry;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, s32 *, 0x404) != 0) {
        for (i = 0; i < 0x10; i++) {
            entry = (u8 *) lbl_804E7AEC[0] + i * 0x4C;
            if (M2C_FIELD(entry, void **, 8) == arg0) {
                fn_803387F0(M2C_FIELD(entry, void **, 4));
                fn_80339510(M2C_FIELD(M2C_FIELD(entry, void **, 4), void **, 0x18));
                fn_8035A870(M2C_FIELD(entry, void **, 4));
                M2C_FIELD(entry, void **, 8) = NULL;
            }
        }
    }
    fn_80339540(arg0);
    OSRestoreInterrupts(level);
}
#pragma pop

void fn_80339980(void *arg0, u8 *arg1) {
    u8 *p;

    *M2C_FIELD(arg0, u8 **, 0x3FC) = arg1[0];
    p = M2C_FIELD(arg0, u8 **, 0x3FC) + 1;
    M2C_FIELD(arg0, u8 **, 0x3FC) = p;
    *p = arg1[1];
    p = M2C_FIELD(arg0, u8 **, 0x3FC) + 1;
    M2C_FIELD(arg0, u8 **, 0x3FC) = p;
    *p = arg1[2];
    M2C_FIELD(arg0, u8 **, 0x3FC)++;
    M2C_FIELD(arg0, s32 *, 0x400)++;
}

#pragma push
#pragma auto_inline off
void fn_803399D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1 << 16;
}

void fn_803399E0(void *arg0) {
    extern s32 lbl_80426328[];
    struct Tbl {
        u8 pad0[8];
        s32 unk8;
        u8 padC[0x1C];
        s32 a[17];
        s32 b[16];
        s32 d[16];
        u8 c[16];
    } *p = arg0;
    s32 i;

    for (i = 0; i < 16; i += 8) {
        p->a[(u8) i] = p->unk8;
        p->b[(u8) i] = lbl_80426328[100];
        p->c[(u8) i] = 0x40;
        p->d[(u8) i] = lbl_80426328[0];
        p->a[(u8) i + 1] = p->unk8;
        p->b[(u8) i + 1] = lbl_80426328[100];
        p->c[(u8) i + 1] = 0x40;
        p->d[(u8) i + 1] = lbl_80426328[0];
        p->a[(u8) i + 2] = p->unk8;
        p->b[(u8) i + 2] = lbl_80426328[100];
        p->c[(u8) i + 2] = 0x40;
        p->d[(u8) i + 2] = lbl_80426328[0];
        p->a[(u8) i + 3] = p->unk8;
        p->b[(u8) i + 3] = lbl_80426328[100];
        p->c[(u8) i + 3] = 0x40;
        p->d[(u8) i + 3] = lbl_80426328[0];
        p->a[(u8) i + 4] = p->unk8;
        p->b[(u8) i + 4] = lbl_80426328[100];
        p->c[(u8) i + 4] = 0x40;
        p->d[(u8) i + 4] = lbl_80426328[0];
        p->a[(u8) i + 5] = p->unk8;
        p->b[(u8) i + 5] = lbl_80426328[100];
        p->c[(u8) i + 5] = 0x40;
        p->d[(u8) i + 5] = lbl_80426328[0];
        p->a[(u8) i + 6] = p->unk8;
        p->b[(u8) i + 6] = lbl_80426328[100];
        p->c[(u8) i + 6] = 0x40;
        p->d[(u8) i + 6] = lbl_80426328[0];
        p->a[(u8) i + 7] = p->unk8;
        p->b[(u8) i + 7] = lbl_80426328[100];
        p->c[(u8) i + 7] = 0x40;
        p->d[(u8) i + 7] = lbl_80426328[0];
    }
}

void fn_80339E10(void *arg0) {
    M2C_UNK fn_80339CF0(void *, u8 *);
    u8 *p;
    Obj80339 *o;

    o = arg0;
    p = o->unkFC;
    while (o->unk400 != 0) {
        fn_80339CF0(o, p);
        p += 3;
        o->unk400 -= 1;
    }
    o->unk3FC = o->unkFC;
}

#pragma sdata2_threshold 0
void fn_8033A260(void *arg0) {
    extern s32 lbl_80426328[];
    M2C_FIELD(arg0, s32 *, 0x2C) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 4) + lbl_80426328[M2C_FIELD(arg0, u8 *, 0xE)];
}

#pragma pop

void fn_8033A290(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, u8 *, 0xC)), u8 *, 0xEC);
}

s32 fn_8033A2B0(void *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x34)) >> 0x10;
}

s32 fn_8033A2D0(SeqTrack *arg0) {
    SeqParams *temp = arg0->unk8;
    return (temp->unk68 + temp->unk6C[arg0->unkC]) >> 16;
}

void fn_8033A300(SeqTrack *arg0) {
    fn_80338820(arg0->unk4, (arg0->unk2C + arg0->unk34) >> 16);
    fn_80338860(arg0->unk4, arg0->unk8->unkAC[arg0->unkC] >> 16);
    ((void (*)(void *, s32)) fn_80338920)(arg0->unk4, fn_8033A2D0(arg0));
    fn_803388A0(arg0->unk4, arg0->unk8->unkEC[arg0->unkC]);
}

#pragma push
#pragma sdata2_threshold 0
void fn_8033A4B0(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u16 *, 2) / 32000.0f;
    temp_r5 = M2C_FIELD(arg0, void **, 0x10);
    temp_r4 = (M2C_FIELD(arg0, u8 *, 0xD) - M2C_FIELD(temp_r5, u8 *, 0)) * 100;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x28) = (temp_r4 + M2C_FIELD(temp_r5, s16 *, 2)) << 16;
}

void fn_8033A520(void *arg0) {
    u32 fn_802158B4(f32);
    f32 fn_8033A3A0(void *);
    u32 temp_r3;
    u8 *temp_r5;

    temp_r3 = fn_802158B4(65536.0f * (M2C_FIELD(arg0, f32 *, 0x24) * fn_8033A3A0(arg0)));
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u16 *, 0x30) = 1;
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r5, u16 *, 0xCE) = temp_r3 >> 16;
    M2C_FIELD(temp_r5, u16 *, 0xD0) = temp_r3;
    M2C_FIELD(temp_r5, u16 *, 0xD2) = 0;
    M2C_FIELD(temp_r5, u16 *, 0xD4) = 0;
    M2C_FIELD(temp_r5, u16 *, 0xD6) = 0;
    M2C_FIELD(temp_r5, u16 *, 0xD8) = 0;
    M2C_FIELD(temp_r5, u16 *, 0xDA) = 0;
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r5, s32 *, 0x1C) &= ~0x20000;
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r5, s32 *, 0x1C) |= 0x10001;
}

void fn_8033A5C0(void *arg0) {
    u32 fn_802158B4(f32);
    f32 fn_8033A3A0(void *);
    u8 *temp_r3;

    M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u32 *, 0xCE) = fn_802158B4(65536.0f * (M2C_FIELD(arg0, f32 *, 0x24) * fn_8033A3A0(arg0)));
    temp_r3 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r3, s32 *, 0x1C) |= 0x20000;
}

void fn_8033AA60(void *arg0) {
    void fn_8033A620(void *);
    void fn_8033A840(void *);
    void fn_8033A950(void *);

    switch (*M2C_FIELD(arg0, u16 **, 0x18)) {
    case 0:
        fn_8033A620(arg0);
        break;
    case 1:
        fn_8033A840(arg0);
        break;
    case 2:
        fn_8033A950(arg0);
        break;
    }
}

void fn_8033AAA0(u8 *arg0) {
    s32 fn_803394C0(s32);
    void fn_803394E0(s32);
    void fn_803387F0(void *);
    extern s32 lbl_804E7AEC[8];
    s32 temp_r29;
    u8 *temp_r30;
    u8 *entry;
    u8 *orig;
    u8 *p;

    entry = arg0;
    temp_r30 = M2C_FIELD(entry, u8 **, 0x14);
    temp_r29 = fn_803394C0(M2C_FIELD(entry, s32 *, 0x18));
    fn_803394E0(temp_r29);
    orig = entry;
    entry = (u8 *)lbl_804E7AEC[0] + temp_r29 * 0x4C;
    fn_803387F0(orig);
    p = temp_r30 + (entry[0xC] << 9);
    p += entry[0xD] << 2;
    if (M2C_FIELD(p, u8 **, 0x408) == entry) {
        M2C_FIELD(p, u8 **, 0x408) = NULL;
    }
    M2C_FIELD(entry, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r30, s32 *, 0x404) = M2C_FIELD(temp_r30, s32 *, 0x404) - 1;
}

#pragma pop
typedef struct ModNode {
    struct ModNode *next;
    s32 unk4;
    u16 unk8;
    s16 unkA;
    u32 unkC;
    u8 pad10[4];
    u8 unk14[4];
} ModNode;

typedef struct ModHeader {
    u8 pad0[4];
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s16 unkC;
    u8 data[1];
} ModHeader;

extern ModNode *lbl_804E7FB8[];
extern s32 lbl_804E7FBC[];

static inline void ModPush(ModNode *node) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();

    if (lbl_804E7FB8[0] != NULL) {
        node->next = lbl_804E7FB8[0];
    } else {
        node->next = NULL;
    }
    lbl_804E7FB8[0] = node;
    OSRestoreInterrupts(level);
}

void fn_8033AB50(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = 3;
}

#pragma dont_inline on
void fn_8033AB60(s32 arg0) {
    extern s32 lbl_804E7AEC[8];
    void fn_803387F0(void *);
    void fn_80339510(void *);
    void fn_8035A870(void *);
    void fn_8033A150(void *);
    struct Owner {
        u8 pad[0x404];
        s32 count;
        u8 *slots[1][0x80];
    } *owner;
    u8 *entry;

    entry = (u8 *) lbl_804E7AEC[0] + arg0 * 0x4C;
    owner = M2C_FIELD(entry, struct Owner **, 8);
    if (owner != NULL) {
        if (M2C_FIELD(entry, s32 *, 0x20) == 0 && M2C_FIELD(M2C_FIELD(entry, void **, 4), u16 *, 0x38) == 0) {
            if (owner->slots[M2C_FIELD(entry, u8 *, 0xC)][M2C_FIELD(entry, u8 *, 0xD)] == entry) {
                owner->slots[M2C_FIELD(entry, u8 *, 0xC)][M2C_FIELD(entry, u8 *, 0xD)] = NULL;
            }
            M2C_FIELD(entry, u32 *, 0x30) = 4;
        }
        fn_8033A150(entry);
        if (M2C_FIELD(entry, u32 *, 0x30) == 4) {
            M2C_FIELD(entry, void **, 8) = NULL;
            fn_803387F0(M2C_FIELD(entry, void **, 4));
            fn_80339510(M2C_FIELD(M2C_FIELD(entry, void **, 4), void **, 0x18));
            fn_8035A870(M2C_FIELD(entry, void **, 4));
            owner->count--;
            return;
        }
        fn_8033A300((SeqTrack *) entry);
        fn_8033A5C0(entry);
    }
}
#pragma dont_inline reset

#pragma push
#pragma auto_inline off
void fn_8033B040(ModNode *node, ModHeader *hdr) {
    void fn_8033AF20(ModNode *, u8 *, u32);
    u8 *base;
    u8 *end;
    u8 *data;
    u32 type;

    base = hdr->data;
    type = hdr->unk8;
    end = hdr->unk4 + base;
    node->unk8 = hdr->unkA;
    data = end - 6;
    node->unkA = hdr->unkC;
    switch (type) {
    case 0:
        node->unk8 = 1;
        fn_8033AF20(node, data, 1);
        break;
    case 1:
        fn_8033AF20(node, data, node->unk8);
        break;
    }
    node->unkC = node->unk8;
}
#pragma pop
void fn_8033B0D0(void) {
    if (lbl_804E7FBC[0] == 0) {
        lbl_804E7FB8[0] = NULL;
        lbl_804E7FBC[0] = 1;
    }
}

void fn_8033B100(void) {
    lbl_804E7FB8[0] = NULL;
    lbl_804E7FBC[0] = 0;
}

void fn_8033B2B0(ModNode *node, ModHeader *hdr, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80339740(void *, s32, s32, s32);

    fn_80339740(node->unk14, arg2, arg3, arg4);
    node->unk4 = 0;
    fn_8033B040(node, hdr);
    ModPush(node);
}

#pragma push
#pragma auto_inline off
void fn_8033B340(ModNode *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    ModNode *next;
    ModNode *node;
    M2C_UNK level;

    level = OSDisableInterrupts();
    node = lbl_804E7FB8[0];
    lbl_804E7FB8[0] = NULL;
    while (node != NULL) {
        next = node->next;
        if (node != arg0) {
            ModPush(node);
        }
        node = next;
    }
    OSRestoreInterrupts(level);
    fn_803398D0(arg0->unk14);
}
#pragma pop
s32 fn_8033B530(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_8033B540(void *arg0, s32 arg1) {
    void fn_803399D0(void *, s32);
    fn_803399D0((u8 *) arg0 + 0x14, arg1);
}

#pragma push
#pragma auto_inline off
void IPCInit(void) {
    M2C_UNK fn_80355030();
    M2C_UNK fn_80355040();
    extern u8 lbl_80570620;
    extern s32 lbl_80570624;
    extern s32 lbl_80570628;
    extern s32 lbl_8057062C;
    extern s32 lbl_80570630;
    s32 temp;

    if (lbl_80570620 == 0) {
        lbl_80570630 = fn_80355030();
        temp = fn_80355040();
        lbl_8057062C = temp;
        lbl_80570628 = lbl_80570630;
        lbl_80570624 = temp;
        lbl_80570620 = 1;
    }
}
#pragma pop

void fn_8033B5A0(void) {
    M2C_UNK fn_80355030();
    M2C_UNK fn_80355040();
    extern u8 lbl_80570620;
    extern s32 lbl_80570624;
    extern s32 lbl_80570628;
    extern s32 lbl_8057062C;
    extern s32 lbl_80570630;
    s32 temp;

    lbl_80570620 = 0;
    lbl_80570630 = fn_80355030();
    temp = fn_80355040();
    lbl_8057062C = temp;
    lbl_80570628 = lbl_80570630;
    lbl_80570624 = temp;
    lbl_80570620 = 1;
}

u32 IPCReadReg(u32 reg) {
    return __IPCRegs[reg];
}

#pragma push
#pragma auto_inline off
void IPCWriteReg(u32 reg, u32 val) {
    __IPCRegs[reg] = val;
}

s32 IPCGetBufferHi(void) {
    extern s32 lbl_80570628;
    return lbl_80570628;
}

s32 IPCGetBufferLo(void) {
    extern s32 lbl_80570624;
    return lbl_80570624;
}

void IPCSetBufferLo(s32 arg0) {
    extern s32 lbl_80570624;
    lbl_80570624 = arg0;
}
#pragma pop

s32 strnlen(const u8 *s, s32 n) {
    const u8 *p;

    for (p = s; *p != 0 && n-- != 0; p++) {
    }
    return p - s;
}

s32 IPCCltInit(void) {
    s32 iosCreateHeap(s32, M2C_UNK);
    void IPCiProfInit(void);
    void OSCreateAlarm(void *);
    s32 __OSSetInterruptHandler(s32, s32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    extern s32 hid_8056F814;
    extern u8 __timeout_alarm_804E8010[];
    void IPCInterruptHandler();
    static s32 initialized;
    u32 temp_r31;
    s32 var_r30;
    s32 temp_r29;

    var_r30 = 0;
    if (initialized == 0) {
        initialized = 1;
        IPCInit();
        temp_r29 = IPCGetBufferLo();
        temp_r31 = temp_r29 + 0x1000;
        if (temp_r31 > IPCGetBufferHi()) {
            var_r30 = -0x16;
        } else {
            hid_8056F814 = iosCreateHeap(temp_r29, 0x1000);
            IPCSetBufferLo(temp_r31);
            __OSSetInterruptHandler(0x1B, (s32)IPCInterruptHandler);
            __OSUnmaskInterrupts(0x10);
            IPCWriteReg(1, 0x38);
            IPCiProfInit();
            OSCreateAlarm(__timeout_alarm_804E8010);
        }
    }
    return var_r30;
}

s32 fn_8033BB40(void) {
    s32 iosCreateHeap(s32, M2C_UNK);
    extern s32 hid_8056F814;
    u32 temp_r31;
    s32 var_r30;
    s32 temp_r29;

    var_r30 = 0;
    temp_r29 = IPCGetBufferLo();
    temp_r31 = temp_r29 + 0x800;
    if (temp_r31 > IPCGetBufferHi()) {
        var_r30 = -0x16;
    } else {
        hid_8056F814 = iosCreateHeap(temp_r29, 0x800);
        IPCSetBufferLo(temp_r31);
    }
    return var_r30;
}

s32 fn_8033C050(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    void *req;
    void **rp;
    void *r;
    s32 ret;

    rp = &req;
    ret = 0;
    if (rp == NULL) {
        ret = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 0x40, 0x20);
        *rp = r;
        if (r == NULL) {
            ret = -0x16;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = arg1;
            M2C_FIELD(*rp, s32 *, 0x24) = arg2;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 2;
            M2C_FIELD(r, s32 *, 8) = arg0;
        }
    }
    if (ret == 0) {
        ret = __ios_Ipc2(req, arg1);
    }
    return ret;
}

s32 fn_8033C110(s32 arg0) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    void *req;
    void **rp;
    void *r;
    s32 ret;

    rp = &req;
    ret = 0;
    if (rp == NULL) {
        ret = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 0x40, 0x20);
        *rp = r;
        if (r == NULL) {
            ret = -0x16;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = 0;
            M2C_FIELD(*rp, s32 *, 0x24) = 0;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 2;
            M2C_FIELD(r, s32 *, 8) = arg0;
        }
    }
    if (ret == 0) {
        ret = __ios_Ipc2(req, 0);
    }
    return ret;
}

s32 fn_8033C1C0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    void DCInvalidateRange(void *, u32);
    void *req;
    void **rp;
    void *r;
    s32 ret;

    rp = &req;
    ret = 0;
    if (rp == NULL) {
        ret = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 0x40, 0x20);
        *rp = r;
        if (r == NULL) {
            ret = -0x16;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = arg3;
            M2C_FIELD(*rp, s32 *, 0x24) = arg4;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 3;
            M2C_FIELD(r, s32 *, 8) = arg0;
        }
    }
    if (ret == 0) {
        r = req;
        ret = 0;
        if (r == NULL) {
            ret = -4;
        } else {
            DCInvalidateRange(arg1, arg2);
            M2C_FIELD(r, void **, 0xC) = arg1 != NULL ? (u8 *) arg1 + 0x80000000 : NULL;
            M2C_FIELD(r, s32 *, 0x10) = arg2;
        }
        if (ret == 0) {
            ret = __ios_Ipc2(req, arg3);
        }
    }
    return ret;
}

s32 fn_8033C3D0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    M2C_UNK DCFlushRange(void *, s32);
    void *req;
    void **rp;
    void *r;
    s32 ret;

    rp = &req;
    ret = 0;
    if (rp == NULL) {
        ret = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 0x40, 0x20);
        *rp = r;
        if (r == NULL) {
            ret = -0x16;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = arg3;
            M2C_FIELD(*rp, s32 *, 0x24) = arg4;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 4;
            M2C_FIELD(r, s32 *, 8) = arg0;
        }
    }
    if (ret == 0) {
        r = req;
        ret = 0;
        if (r == NULL) {
            ret = -4;
        } else {
            M2C_FIELD(r, void **, 0xC) = arg1 != NULL ? (u8 *) arg1 + 0x80000000 : NULL;
            M2C_FIELD(r, s32 *, 0x10) = arg2;
            DCFlushRange(arg1, arg2);
        }
        if (ret == 0) {
            ret = __ios_Ipc2(req, arg3);
        }
    }
    return ret;
}

s32 fn_8033C5E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    void *req;
    void **rp;
    void *r;
    s32 ret;

    rp = &req;
    ret = 0;
    if (rp == NULL) {
        ret = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 0x40, 0x20);
        *rp = r;
        if (r == NULL) {
            ret = -0x16;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = arg3;
            M2C_FIELD(*rp, s32 *, 0x24) = arg4;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 5;
            M2C_FIELD(r, s32 *, 8) = arg0;
        }
    }
    if (ret == 0) {
        r = req;
        ret = 0;
        if (r == NULL) {
            ret = -4;
        } else {
            M2C_FIELD(r, s32 *, 0xC) = arg1;
            M2C_FIELD(r, s32 *, 0x10) = arg2;
        }
        if (ret == 0) {
            ret = __ios_Ipc2(req, arg3);
        }
    }
    return ret;
}

s32 fn_8033CA70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    s32 fn_8033C930(void *, s32, s32, s32, s32);
    void *req;
    void **rp;
    void *r;
    s32 ret;

    rp = &req;
    ret = 0;
    if (rp == NULL) {
        ret = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 0x40, 0x20);
        *rp = r;
        if (r == NULL) {
            ret = -0x16;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = arg5;
            M2C_FIELD(*rp, s32 *, 0x24) = arg6;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 7;
            M2C_FIELD(r, s32 *, 8) = arg0;
        }
    }
    if (ret == 0) {
        ret = fn_8033C930(req, arg1, arg2, arg3, arg4);
        if (ret == 0) {
            ret = __ios_Ipc2(req, arg5);
        }
    }
    return ret;
}

s32 IOS_Ioctlv(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    s32 fn_8033C930(void *, s32, s32, s32, s32);
    void *req;
    void **rp;
    void *r;
    s32 ret;

    rp = &req;
    ret = 0;
    if (rp == NULL) {
        ret = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 0x40, 0x20);
        *rp = r;
        if (r == NULL) {
            ret = -0x16;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = 0;
            M2C_FIELD(*rp, s32 *, 0x24) = 0;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 7;
            M2C_FIELD(r, s32 *, 8) = arg0;
        }
    }
    if (ret == 0) {
        ret = fn_8033C930(req, arg1, arg2, arg3, arg4);
        if (ret == 0) {
            ret = __ios_Ipc2(req, 0);
        }
    }
    return ret;
}

void *iosAllocAligned(s32 heap, u32 size, u32 align) {
    void *fn_8033D070(s32, u32, u32);
    return fn_8033D070(heap, size, align);
}

void IPCiProfInit(void) {
    extern s32 IpcFdArray_804E8100[];
    extern s32 IpcNumPendingReqs_80570648;
    extern s32 IpcNumUnIssuedReqs_8057064C;
    extern u32 IpcReqPtrArray_804E8180[];
    s32 i;

    IpcNumPendingReqs_80570648 = 0;
    IpcNumUnIssuedReqs_8057064C = 0;
    for (i = 0; i < 32; i++) {
        IpcReqPtrArray_804E8180[i] = 0;
        IpcFdArray_804E8100[i] = -1;
    }
}

void IPCiProfQueueReq(u32 arg0, s32 arg1) {
    extern s32 IpcNumPendingReqs_80570648;
    extern s32 IpcNumUnIssuedReqs_8057064C;

    IpcNumPendingReqs_80570648++;
    IpcNumUnIssuedReqs_8057064C++;
    AddReqInfo(arg0, arg1);
}

void fn_8033D5C0(void) {
    extern s32 IpcNumUnIssuedReqs_8057064C;
    IpcNumUnIssuedReqs_8057064C -= 1;
}

void fn_8033D5D0(u32 arg0, s32 arg1) {
    extern s32 IpcFdArray_804E8100[];
    extern s32 IpcNumPendingReqs_80570648;
    extern u32 IpcReqPtrArray_804E8180[];
    s32 i;

    IpcNumPendingReqs_80570648--;
    for (i = 0; i < 32; i++) {
        if (arg0 == IpcReqPtrArray_804E8180[i] && arg1 == IpcFdArray_804E8100[i]) {
            IpcReqPtrArray_804E8180[i] = 0;
            IpcFdArray_804E8100[i] = -1;
            return;
        }
    }
}

void fn_8033D650(s8 arg0, s8 arg1) {
    extern s32 lbl_8056F864;
    extern s32 lbl_8056F868;
    lbl_8056F864 = (s32) arg0;
    lbl_8056F868 = (s32) arg1;
}

void fn_8033D670(s32 arg0, f32 farg0, f32 farg1) {
    extern u8 lbl_804E8200[];
    u8 *p = lbl_804E8200 + (arg0 * 0x578);

    M2C_FIELD(p, f32 *, 0xB0) = farg0;
    M2C_FIELD(p, f32 *, 0xB4) = farg1;
}

void fn_8033DA00(void *arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    M2C_UNK fn_8033D860();
    u32 masked;
    u16 old;
    u32 cur;
    u32 changed;

    old = M2C_FIELD(arg0, u32 *, 0);
    masked = arg3 & 0x9FFF;
    M2C_FIELD(arg0, u32 *, 0) = masked;
    if (arg1 == 1) {
        M2C_FIELD(arg0, u32 *, 0) = masked | ((M2C_FIELD(arg0, u8 *, 0x555) ? 0 : arg4) & 0x6000);
    }
    cur = M2C_FIELD(arg0, u32 *, 0);
    changed = cur ^ old;
    M2C_FIELD(arg0, u32 *, 4) = changed & cur;
    M2C_FIELD(arg0, u32 *, 8) = changed & old;
    if (arg1 == 2 || arg1 - 0x10 <= 1) {
        u16 oldb;

        cur = (u16)(M2C_FIELD(arg0, u8 *, 0x555) ? 0 : arg5);
        oldb = M2C_FIELD(arg0, u32 *, 0x60);
        M2C_FIELD(arg0, u32 *, 0x60) = cur;
        changed = cur ^ oldb;
        M2C_FIELD(arg0, u32 *, 0x64) = changed & cur;
        M2C_FIELD(arg0, u32 *, 0x68) = changed & oldb;
    }
    fn_8033D860(arg0, arg1, arg2);
}

#pragma fp_contract off
void fn_8033DAA0(void *arg0, f32 *arg1, f32 farg0) {
    extern f32 lbl_805754A8;
    extern f32 lbl_805754B4;
    f32 cur;
    f32 diff;
    f32 v;
    f32 th;

    cur = *arg1;
    diff = farg0 - cur;
    if (M2C_FIELD(arg0, s32 *, 0x56C) == 0) {
        if (diff < lbl_805754A8) {
            v = -diff;
        } else {
            v = diff;
        }
        if (v >= M2C_FIELD(arg0, f32 *, 0xC8)) {
            v = lbl_805754B4;
        } else {
            v /= M2C_FIELD(arg0, f32 *, 0xC8);
            v *= v;
            v *= v;
        }
        v *= M2C_FIELD(arg0, f32 *, 0xCC);
        *arg1 += v * diff;
        return;
    }
    th = M2C_FIELD(arg0, f32 *, 0xC8);
    if (diff < -th) {
        *arg1 = cur + M2C_FIELD(arg0, f32 *, 0xCC) * (diff + th);
    } else if (diff > th) {
        *arg1 = cur + M2C_FIELD(arg0, f32 *, 0xCC) * (diff - th);
    }
}
#pragma fp_contract reset
void fn_80340070(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_80340090(void *, void *, void *, void *, s32);
    fn_80340090(arg0, arg1, arg2, NULL, 0);
}

void fn_80340080(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_80340090(void *, void *, void *, void *, s32);
    fn_80340090(arg0, arg1, arg2, arg3, 1);
}

void fn_803407C0(void) {
    M2C_UNK fn_803407D0(M2C_UNK, M2C_UNK);
    fn_803407D0(0, 0);
}

void fn_80340D90(s32 arg0, s32 arg1) {
    extern u8 lbl_8057067D;
    extern u8 lbl_8057067E;

    lbl_8057067D = arg1 == 0;
    lbl_8057067E = 0;
}

void fn_80340DB0(s32 arg0, s32 arg1) {
    extern u8 lbl_8057067A;
    extern u8 lbl_8057067E;

    lbl_8057067A = arg1 == 0;
    lbl_8057067E = 0;
}

void fn_80340DD0(s32 arg0) {
    extern u8 lbl_804E8200[5600];
    (lbl_804E8200 + arg0 * 0x578)[0x556] = 0;
}

void fn_80340DF0(s32 arg0) {
    extern u8 lbl_804E8200[5600];
    (lbl_804E8200 + arg0 * 0x578)[0x556] = 1;
}

void fn_80340E10(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u8 lbl_804E8200[5600];
    M2C_UNK level;

    level = OSDisableInterrupts();
    M2C_FIELD(lbl_804E8200 + arg0 * 0x578, s32 *, 0x50C) = arg1;
    OSRestoreInterrupts(level);
}

void fn_80340E60(s32 arg0, s32 arg1) {
    s8 fn_802C5740(s32);
    extern u8 lbl_804E8200[];
    u8 *p;

    p = lbl_804E8200 + arg0 * 0x578;
    if (arg1 == 0 && M2C_FIELD(p, void **, 0x50C) != NULL && M2C_FIELD(p, u8 *, 0x55B) == 0) {
        M2C_FIELD(p, u8 *, 0x55B) = 1;
        M2C_FIELD(p, void (**)(s32, s32), 0x50C)(arg0, 1);
        M2C_FIELD(p, u8 *, 0x55A) = 0;
    }
    M2C_FIELD(p, s8 *, 0x557) = fn_802C5740(arg0);
    M2C_FIELD(p, u8 *, 0x558) = 0;
}

void fn_80341670(void) {
    extern s32 lbl_80570658;
    lbl_80570658 = 1;
}

void fn_80341680(void) {
    extern s32 lbl_80570658;
    lbl_80570658 = 0;
}

s32 fn_80341D30(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80341B00(void *, void *, u32, u32, s32);
    struct {
        u8 pad[0x12];
        u16 rsv : 15;
        u16 mode : 1;
    } *list;
    u32 data;
    u32 size;
    s32 firstFit;
    u8 *blk;
    u8 *found;
    u32 best;
    u32 addr;
    u32 candidate;

    list = (void *) ((u8 *) arg0 + 0x3C);
    found = NULL;
    best = -1;
    addr = 0;
    firstFit = list->mode == 0;
    for (blk = M2C_FIELD(list, u8 **, 0); blk != NULL; blk = M2C_FIELD(blk, u8 **, 0xC)) {
        data = (u32) (blk + 0x10);
        size = M2C_FIELD(blk, u32 *, 4);
        candidate = (arg2 + data - 1) & ~(arg2 - 1);

        if (size >= candidate - data + arg1 && best > size) {
            found = blk;
            best = size;
            addr = candidate;
            if (firstFit || size == arg1) {
                break;
            }
        }
    }
    if (found != NULL) {
        return fn_80341B00(list, found, addr, arg1, 0);
    }
    return 0;
}

s32 fn_80341E10(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80341B00(void *, void *, u32, u32, s32);
    struct {
        u8 pad[0x12];
        u16 rsv : 15;
        u16 mode : 1;
    } *list;
    u32 data;
    u32 size;
    s32 firstFit;
    u8 *blk;
    u8 *found;
    u32 best;
    u32 addr;
    u32 candidate;

    list = (void *) ((u8 *) arg0 + 0x3C);
    found = NULL;
    best = -1;
    addr = 0;
    firstFit = list->mode == 0;
    for (blk = M2C_FIELD(list, u8 **, 4); blk != NULL; blk = M2C_FIELD(blk, u8 **, 8)) {
        size = M2C_FIELD(blk, u32 *, 4);
        data = (u32) (blk + 0x10);
        candidate = (size + data - arg1) & ~(arg2 - 1);

        if ((s32) (candidate - data) >= 0 && best > size) {
            found = blk;
            best = size;
            addr = candidate;
            if (firstFit || size == arg1) {
                break;
            }
        }
    }
    if (found != NULL) {
        return fn_80341B00(list, found, addr, arg1, 1);
    }
    return 0;
}

u32 fn_80342050(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803417D0(u32, s32, u32, u32, s32);
    u32 base;
    u32 end;
    u8 *block;
    s32 limit;

    end = (arg1 + arg0) & 0xFFFFFFFC;
    base = (arg0 + 3) & 0xFFFFFFFC;
    if (base > end || end - base < 0x64) {
        return 0;
    }
    fn_803417D0(base, 0x45585048, base + 0x50, end, arg2);
    M2C_FIELD(base, u16 *, 0x4C) = 0;
    M2C_FIELD(base, u16 *, 0x4E) = 0;
    block = M2C_FIELD(base, u8 **, 0x18);
    limit = M2C_FIELD(base, s32 *, 0x1C);
    M2C_FIELD(block, u16 *, 0) = 0x4652;
    M2C_FIELD(block, u16 *, 2) = 0;
    M2C_FIELD(block, s32 *, 4) = limit - (s32)(block + 0x10);
    M2C_FIELD(block, s32 *, 8) = 0;
    M2C_FIELD(block, s32 *, 0xC) = 0;
    M2C_FIELD(base, u8 **, 0x3C) = block;
    M2C_FIELD(base, u8 **, 0x40) = block;
    M2C_FIELD(base, s32 *, 0x44) = 0;
    M2C_FIELD(base, s32 *, 0x48) = 0;
    return base;
}

s32 fn_80342100(s32 arg0) {
    M2C_UNK fn_80341990();
    fn_80341990();
    return arg0;
}

#pragma push
#pragma auto_inline off
s32 fn_80342130(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803519D0(void *);
    M2C_UNK fn_80351AB0(void *);
    s32 fn_80341D30(s32, s32, s32);
    s32 fn_80341E10(s32, s32, s32);
    s32 ret;

    if (arg1 == 0) {
        arg1 = 1;
    }
    arg1 = (arg1 + 3) & ~3;
    if (M2C_FIELD(arg0, u32 *, 0x38) & 4) {
        fn_803519D0((u8 *) arg0 + 0x20);
    }
    if (arg2 >= 0) {
        ret = fn_80341D30(arg0, arg1, arg2);
    } else {
        ret = fn_80341E10(arg0, arg1, -arg2);
    }
    if (M2C_FIELD(arg0, u32 *, 0x38) & 4) {
        fn_80351AB0((u8 *) arg0 + 0x20);
    }
    return ret;
}

void fn_803421E0(void *arg0, void *arg1) {
    M2C_UNK fn_80341EE0(void *, u32 *);
    M2C_UNK fn_803519D0(void *);
    M2C_UNK fn_80351AB0(void *);
    u32 region[2];
    u8 *next;
    u8 *prev;
    u8 *list;
    u8 *block;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg0, u32 *, 0x38) & 4) {
            fn_803519D0((u8 *) arg0 + 0x20);
        }
        block = (u8 *) arg1 - 0x10;
        list = (u8 *) arg0 + 0x3C;
        region[0] = (u32) (block - ((M2C_FIELD(block, u16 *, 2) >> 8) & 0x7F));
        region[1] = (u32) (block + M2C_FIELD(block, u32 *, 4) + 0x10);
        prev = M2C_FIELD(block, u8 **, 8);
        next = M2C_FIELD(block, u8 **, 0xC);
        if (prev != NULL) {
            M2C_FIELD(prev, u8 **, 0xC) = next;
        } else {
            M2C_FIELD(list, u8 **, 8) = next;
        }
        if (next != NULL) {
            M2C_FIELD(next, u8 **, 8) = prev;
        } else {
            M2C_FIELD(list, u8 **, 0xC) = prev;
        }
        fn_80341EE0(list, region);
        if (M2C_FIELD(arg0, u32 *, 0x38) & 4) {
            fn_80351AB0((u8 *) arg0 + 0x20);
        }
    }
}

u32 fn_803422B0(void *arg0, s32 arg1) {
    return HeapFreeSizeAligned(__abs(arg1), arg0);
}

#pragma pop

u32 fn_80342390(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803417D0(u32, s32, u32, u32, s32);
    u32 base;
    u32 end;

    end = (arg1 + arg0) & 0xFFFFFFFC;
    base = (arg0 + 3) & 0xFFFFFFFC;
    if (base > end || end - base < 0x48) {
        return 0;
    }
    fn_803417D0(base, 0x46524D48, base + 0x48, end, arg2);
    M2C_FIELD(base, s32 *, 0x3C) = M2C_FIELD(base, s32 *, 0x18);
    M2C_FIELD(base, s32 *, 0x40) = M2C_FIELD(base, s32 *, 0x1C);
    M2C_FIELD(base, s32 *, 0x44) = 0;
    return base;
}

s32 fn_80342420(s32 arg0) {
    M2C_UNK fn_80341990();
    fn_80341990();
    return arg0;
}

void fn_80342570(void *arg0, s32 arg1) {
    M2C_UNK fn_803519D0(void *);
    M2C_UNK fn_80351AB0(void *);
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x38) & 4) {
        fn_803519D0((u8 *) arg0 + 0x20);
    }
    if (arg1 & 1) {
        M2C_FIELD(arg0, s32 *, 0x3C) = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, void **, 0x44) = NULL;
    }
    if (arg1 & 2) {
        for (p = M2C_FIELD(arg0, void **, 0x44); p != NULL; p = M2C_FIELD(p, void **, 0xC)) {
            M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x1C);
        }
        M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0x1C);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) & 4) {
        fn_80351AB0((u8 *) arg0 + 0x20);
    }
}

s32 fn_80342610(Heap *heap, s32 tag) {
    M2C_UNK fn_803519D0(void *);
    M2C_UNK fn_80351AB0(void *);
    u8 *start;
    s32 result;
    HeapBlock *block;

    if (heap->flags & 4) {
        fn_803519D0(heap->mutex);
    }
    start = heap->cur;
    block = (HeapBlock *) HeapAlloc(heap, sizeof(HeapBlock));
    if (block == NULL) {
        result = 0;
    } else {
        block->tag = tag;
        result = 1;
        block->start = start;
        block->end = heap->end;
        block->next = heap->blocks;
        heap->blocks = block;
    }
    if (heap->flags & 4) {
        fn_80351AB0(heap->mutex);
    }
    return result;
}

s32 fn_803426F0(void *arg0, s32 arg1) {
    M2C_UNK fn_803519D0(void *);
    M2C_UNK fn_80351AB0(void *);
    s32 result;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x38) & 4) {
        fn_803519D0((u8 *) arg0 + 0x20);
    }
    p = M2C_FIELD(arg0, void **, 0x44);
    if (arg1 != 0) {
        while (p != NULL) {
            if (M2C_FIELD(p, u32 *, 0) == (u32) arg1) {
                break;
            }
            p = M2C_FIELD(p, void **, 0xC);
        }
    }
    if (p == NULL) {
        result = 0;
    } else {
        result = 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = M2C_FIELD(p, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(p, s32 *, 8);
        M2C_FIELD(arg0, void **, 0x44) = M2C_FIELD(p, void **, 0xC);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) & 4) {
        fn_80351AB0((u8 *) arg0 + 0x20);
    }
    return result;
}

void fn_803427B0(void *arg0, s32 arg1) {
    M2C_UNK fn_80342130(s32, s32, s32);
    fn_80342130(M2C_FIELD(arg0, s32 *, 4), arg1, M2C_FIELD(arg0, s32 *, 8));
}

void fn_803427C0(void *arg0, void *arg1) {
    void fn_803421E0(void *, void *);
    fn_803421E0(M2C_FIELD(arg0, void **, 4), arg1);
}

void fn_803427D0(void ***arg0, s32 arg1) {
    ((void (*)(void ***, s32)) (*arg0)[0])(arg0, arg1);
}

void fn_803427E0(void ***arg0, s32 arg1) {
    ((void (*)(void ***, s32)) (*arg0)[1])(arg0, arg1);
}

void fn_803427F0(void *arg0, s32 arg1, s32 arg2) {
    extern M2C_UNK lbl_80575518;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &lbl_80575518;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void fn_80342810(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
}

void fn_80342830(void *arg0, s32 arg1) {
    u16 temp_r6;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        temp_r6 = M2C_FIELD(arg0, u16 *, 0xA);
        M2C_FIELD((void *) (arg1 + temp_r6), s32 *, 4) = 0;
        M2C_FIELD((void *) (arg1 + temp_r6), s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 0) = arg1;
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) + 1;
        return;
    }
    temp_r6 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD((void *) (temp_r6 + arg1), s32 *, 0) = temp_r5;
    M2C_FIELD((void *) (temp_r6 + arg1), s32 *, 4) = 0;
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD((void *) (temp_r5 + M2C_FIELD(arg0, u16 *, 0xA)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) + 1;
}

void fn_803428A0(void *arg0, s32 arg1) {
    u16 offset;
    s32 prev;
    s32 next;
    ListNode *node;

    offset = M2C_FIELD(arg0, u16 *, 0xA);
    node = (ListNode *) ((s8 *) arg1 + offset);
    prev = node->prev;
    if (prev == 0) {
        M2C_FIELD(arg0, s32 *, 0) = node->next;
    } else {
        ((ListNode *) ((s8 *) prev + offset))->next = node->next;
    }
    next = node->next;
    if (next == 0) {
        M2C_FIELD(arg0, s32 *, 4) = node->prev;
    } else {
        M2C_FIELD((void *) next, s32 *, M2C_FIELD(arg0, u16 *, 0xA)) = node->prev;
    }
    node->prev = 0;
    node->next = 0;
    M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) - 1;
}

s32 fn_80342910(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0);
    }
    return M2C_FIELD((arg1 + M2C_FIELD(arg0, u16 *, 0xA)), s32 *, 4);
}

void fn_80342930(void *arg0) {
    extern u32 lbl_8057069C;
    u8 *base = (u8 *)&lbl_80426B88;
    u32 left = M2C_FIELD(arg0, u32 *, 0x18);
    u32 right = M2C_FIELD(arg0, u32 *, 0x1C);
    u32 invLeft = 0x7F - left;
    u32 invRight = 0x7F - right;

    if (lbl_8057069C == 3) {
        s16 *vol = (s16 *)(base + 0x990);
        s16 *sur = (s16 *)(base + 0xA90);

        M2C_FIELD(arg0, s32 *, 0x24) = vol[left];
        M2C_FIELD(arg0, s32 *, 0x28) = vol[invLeft];
        M2C_FIELD(arg0, s32 *, 0x2C) = vol[invRight];
        M2C_FIELD(arg0, s32 *, 0x30) = vol[right];
        M2C_FIELD(arg0, s32 *, 0x34) = sur[invLeft];
        M2C_FIELD(arg0, s32 *, 0x38) = sur[left];
    } else {
        s32 *vol = (s32 *)(base + 0x790);

        M2C_FIELD(arg0, s32 *, 0x24) = vol[left];
        M2C_FIELD(arg0, s32 *, 0x28) = vol[invLeft];
        M2C_FIELD(arg0, s32 *, 0x2C) = vol[invRight];
        M2C_FIELD(arg0, s32 *, 0x30) = vol[right];
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
}

u16 fn_803429F0(s32 arg0) {
    if (arg0 <= -0x388) {
        return 0;
    }
    if (arg0 >= 0x3C) {
        return 0xFF64;
    }
    arg0 += 0x388;
    return lbl_80426B88.pad0[arg0];
}

void fn_80344220(void *arg0) {
    extern u8 *lbl_80570690;

    *(s32 *) (lbl_80570690 + M2C_FIELD(arg0, s32 *, 0x18) * 0x70) = 0;
}

void fn_80344240(void *arg0, s32 arg1) {
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + M2C_FIELD(arg0, s32 *, 0x18) * 0x70;
    M2C_FIELD(p, s32 *, 8) = arg1;
    M2C_FIELD(p, s32 *, 4) |= 0x10000000;
}

void fn_80344270(void *arg0, s32 arg1) {
    void fn_80342930();
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + M2C_FIELD(arg0, s32 *, 0x18) * 0x70;
    M2C_FIELD(p, s32 *, 0x18) = arg1 < 0 ? 0 : (arg1 > 0x7F ? 0x7F : arg1);
    fn_80342930(p);
    M2C_FIELD(p, s32 *, 4) |= 0x40000000;
}

void fn_803442E0(void *arg0, s32 arg1) {
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + M2C_FIELD(arg0, s32 *, 0x18) * 0x70;
    M2C_FIELD(p, s32 *, 0x20) = arg1;
    M2C_FIELD(p, s32 *, 4) |= 0x40000000;
}

void fn_803459B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 idx = M2C_FIELD(arg0, s32 *, 0x18);
    s32 mask = arg1 & 0xF;
    s32 *e = (s32 *) ((u8 *) lbl_805706A0 + idx * 0x44);
    s32 v = (e[0] | mask) | 0x40000000;

    e[1] = arg2;
    e[2] = arg3;
    e[3] = arg4;
    e[4] = arg5;
    e[5] = arg6;
    e[6] = arg7;
    e[7] = arg8;
    e[8] = arg9;
    e[0] = v;
}

void fn_80345A00(void *arg0, s32 arg1, s32 arg2) {
    s32 *e = (s32 *) &lbl_805706A0[M2C_FIELD(arg0, s32 *, 0x18)];

    switch (arg1) {
    case 0:
        e[1] = arg2;
        break;
    case 1:
        e[2] = arg2;
        break;
    case 2:
        e[3] = arg2;
        break;
    case 3:
        e[4] = arg2;
        break;
    }
    e[0] |= 0x40000000;
}

void fn_80345EA0(s32 arg0) {
    Entry44 *e = &lbl_805706A0[arg0];

    e->unk0[0] = 0;
    e->unk0[1] = 0;
    e->unk0[2] = 0;
    e->unk0[3] = 0;
    e->unk0[4] = 0;
    e->unk14[0] = -0x3C0;
    e->unk14[1] = -0x3C0;
    e->unk14[2] = -0x3C0;
    e->unk14[3] = -0x3C0;
    e->unk40 = 0;
    e->unk3C = 0;
    e->unk38 = 0;
    e->unk34 = 0;
    e->unk30 = 0;
    e->unk2C = 0;
    e->unk28 = 0;
    e->unk24 = 0;
}

void fn_80346190(s32 arg0, s8 arg1, f32 farg0) {
    f64 fn_80224028(f32);
    f64 fn_80224434();
    M2C_UNK fn_80346210(s32, s8, f32, f32);
    f32 temp_f31;

    temp_f31 = (f32) fn_80224434();
    fn_80346210(arg0, arg1, temp_f31, (f32) fn_80224028(farg0));
}

void fn_803462C0(f32 (*m)[4], f32 x, f32 y, f32 z) {
    extern const f32 lbl_80575520;
    extern const f32 lbl_80575524;
    f32 zero = lbl_80575524;
    f32 one = lbl_80575520;
    __vec2x32float__ v = (__vec2x32float__)zero;
    m[0][3] = x;
    m[1][3] = y;
    *(__vec2x32float__ *)&m[0][1] = v;
    *(__vec2x32float__ *)&m[2][0] = v;
    m[1][0] = zero;
    m[1][1] = one;
    m[1][2] = zero;
    m[2][2] = one;
    m[2][3] = z;
    m[0][0] = one;
}

f32 fn_80346300(f64 farg0, f64 farg1, f64 farg2) {
    M2C_ERROR(/* unknown instruction: ps_sum1 $f5, $f1, $f5, $f5 */);
    M2C_ERROR(/* unknown instruction: ps_sum1 $f7, $f2, $f7, $f7 */);
    M2C_ERROR(/* unknown instruction: ps_sum1 $f8, $f3, $f8, $f8 */);
    return (f32) farg0;
}

void fn_80346350(f32 (*m)[4], f32 x, f32 y, f32 z) {
    extern const f32 lbl_80575524;
    f32 zero = lbl_80575524;
    __vec2x32float__ v = (__vec2x32float__)zero;
    m[0][0] = x;
    *(__vec2x32float__ *)&m[0][1] = v;
    *(__vec2x32float__ *)&m[0][3] = v;
    m[1][1] = y;
    *(__vec2x32float__ *)&m[1][2] = v;
    *(__vec2x32float__ *)&m[2][0] = v;
    m[2][2] = z;
    m[2][3] = zero;
}

void fn_80346380(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    f64 fn_80224500(f64);
    f32 angle;
    f32 cot;

    angle = 0.5f * farg0;
    angle = 0.017453292f * angle;
    cot = 1.0f / (f32) fn_80224500(angle);
    M2C_FIELD(arg0, f32 *, 0) = (cot / farg1) * farg2;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 8) = -farg4;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = cot * farg3;
    M2C_FIELD(arg0, f32 *, 0x18) = -farg5;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
}

#pragma fp_contract off
void fn_80346480(f32 (*m)[4], f32 t, f32 b, f32 l, f32 r, f32 scaleS, f32 scaleT, f32 transS, f32 transT) {
    f32 tmp;

    tmp = 1.0f / (r - l);
    m[0][0] = 2.0f * tmp * scaleS;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = (-(r + l) * tmp) * scaleS + transS;

    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = 2.0f * tmp * scaleT;
    m[1][2] = 0.0f;
    m[1][3] = (-(t + b) * tmp) * scaleT + transT;

    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = 0.0f;
    m[2][3] = 1.0f;
}

void fn_80346570(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f64 fn_80224500(f64);
    f32 angle;
    f32 cot;
    f32 tmp;

    angle = 0.5f * farg0;
    angle = 0.017453292f * angle;
    cot = 1.0f / (f32) fn_80224500(angle);
    M2C_FIELD(arg0, f32 *, 0) = cot / farg1;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = cot;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    tmp = 1.0f / (farg3 - farg2);
    M2C_FIELD(arg0, f32 *, 0x28) = -farg2 * tmp;
    M2C_FIELD(arg0, f32 *, 0x2C) = -(farg3 * farg2) * tmp;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
}

void fn_80346660(f32 (*m)[4], f32 t, f32 b, f32 l, f32 r, f32 n, f32 f) {
    f32 tmp;

    tmp = 1.0f / (r - l);
    m[0][0] = 2.0f * tmp;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = -(r + l) * tmp;

    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = 2.0f * tmp;
    m[1][2] = 0.0f;
    m[1][3] = -(t + b) * tmp;

    m[2][0] = 0.0f;
    m[2][1] = 0.0f;

    tmp = 1.0f / (f - n);
    m[2][2] = -1.0f * tmp;
    m[2][3] = -f * tmp;

    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}

#pragma push
#pragma auto_inline off
s32 fn_80346BC0(void *arg0, s32 arg1, s32 arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    void fn_803477E0(s32, s32 *, s32 *, s32 *);
    s32 fn_8030FF70(const char *, s32, s32, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    } else {
        char path[64] = "";
        s32 other;
        s32 group;
        s32 owner;
        s32 rc;

        owner = 0;
        group = 0;
        other = 0;
        nandGenerateAbsPath(path, arg0);
        if (!(arg1 & 0x10)) {
            rc = -0x65;
        } else {
            fn_803477E0(arg1, &owner, &group, &other);
            rc = fn_8030FF70(path, arg2, owner, group, other);
        }
        return nandConvertErrorCode(rc);
    }
}

s32 fn_80346DD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    void fn_803477E0(s32, s32 *, s32 *, s32 *);
    s32 fn_80310070(const char *, s32, s32, s32, s32, void *, void *);
    M2C_UNK fn_80348A00();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, s32 *, 4) = arg3;
    {
        char path[64] = "";
        s32 other;
        s32 group;
        s32 owner;
        s32 rc;

        owner = 0;
        group = 0;
        other = 0;
        nandGenerateAbsPath(path, arg0);
        if (!(arg1 & 0x10)) {
            rc = -0x65;
        } else {
            fn_803477E0(arg1, &owner, &group, &other);
            rc = fn_80310070(path, arg2, owner, group, other, (void *) fn_80348A00, arg4);
        }
        return nandConvertErrorCode(rc);
    }
}

#pragma pop

s32 fn_80346ED0(const char *arg0) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    s32 nandIsPrivatePath(const char *);
    s32 fn_8030FA70(const char *);
    s32 ret;

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    {
        char path[64] = "";

        nandGenerateAbsPath(path, arg0);
        if (nandIsPrivatePath(path) != 0) {
            ret = -0x66;
        } else {
            ret = fn_8030FA70(path);
        }
    }
    return nandConvertErrorCode(ret);
}

#pragma push
#pragma auto_inline off
s32 fn_80346F80(void *arg0) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    s32 fn_8030FA70(const char *);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    {
        char path[64] = "";

        nandGenerateAbsPath(path, arg0);
        return nandConvertErrorCode(fn_8030FA70(path));
    }
}

s32 fn_80347020(const char *arg0, s32 arg1, void *arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    s32 nandIsPrivatePath(const char *);
    void nandGenerateAbsPath(char *, const char *);
    s32 fn_8030FB50(const char *, void *, void *);
    M2C_UNK fn_80348A00();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg2, s32 *, 4) = arg1;
    {
        char path[64] = "";
        s32 ret;

        nandGenerateAbsPath(path, arg0);
        if (nandIsPrivatePath(path) != 0) {
            ret = -0x66;
        } else {
            ret = fn_8030FB50(path, (void *) fn_80348A00, arg2);
        }
        return nandConvertErrorCode(ret);
    }
}

#pragma pop

s32 fn_80347100(const char *arg0, s32 arg1, void *arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    s32 fn_8030FB50(const char *, void *, void *);
    M2C_UNK fn_80348A00();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg2, s32 *, 4) = arg1;
    {
        char path[64] = "";

        nandGenerateAbsPath(path, arg0);
        return nandConvertErrorCode(fn_8030FB50(path, (void *) fn_80348A00, arg2));
    }
}

#pragma fp_contract reset
s32 fn_803471C0(s32 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80310390(s32, s32, s32);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);

    if (nandIsInitialized() != 0) {
        fn_80310390(*arg0, arg1, arg2);
        return nandConvertErrorCode();
    }
    return -0x80;
}

#pragma use_lmw_stmw off
s32 fn_80347230(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK fn_803103B0(s32, s32, s32, void *, void *);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    M2C_UNK fn_80348A00();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, s32 *, 4) = arg3;
    fn_803103B0(*arg0, arg1, arg2, (void *) fn_80348A00, arg4);
    return nandConvertErrorCode();
}
s32 fn_803472B0(s32 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80310460(s32, s32, s32);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);

    if (nandIsInitialized() != 0) {
        fn_80310460(*arg0, arg1, arg2);
        return nandConvertErrorCode();
    }
    return -0x80;
}

s32 fn_80347320(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK fn_80310480(s32, s32, s32, void *, void *);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    M2C_UNK fn_80348A00();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, s32 *, 4) = arg3;
    fn_80310480(*arg0, arg1, arg2, (void *) fn_80348A00, arg4);
    return nandConvertErrorCode();
}

s32 fn_803473A0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 fn_80310300(s32, s32, s32, void *, void *);
    M2C_UNK fn_80348A00();
    s32 var_r5;
    s32 temp;

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, s32 *, 4) = arg3;
    var_r5 = -1;
    temp = *arg0;
    switch (arg2) {
    case 0:
        var_r5 = 0;
        break;
    case 1:
        var_r5 = 1;
        break;
    case 2:
        var_r5 = 2;
        break;
    }
    return nandConvertErrorCode(fn_80310300(temp, arg1, var_r5, (void *) fn_80348A00, arg4));
}

s32 fn_80347450(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    void nandGenerateAbsPath(char *, const char *);
    void fn_803477E0(s32, s32 *, s32 *, s32 *);
    s32 fn_8030F420(const char *, s32, s32, s32, s32, void *, void *);
    M2C_UNK fn_80348A00();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, void **, 4) = arg3;
    {
        char path[64] = "";
        s32 rc;

        nandGenerateAbsPath(path, arg0);
        if (!(arg1 & 0x10)) {
            rc = -0x65;
        } else {
            s32 other;
            s32 group;
            s32 owner;

            owner = 0;
            group = 0;
            other = 0;
            fn_803477E0(arg1, &owner, &group, &other);
            rc = fn_8030F420(path, arg2, owner, group, other, (void *) fn_80348A00, arg4);
        }
        return nandConvertErrorCode(rc);
    }
}

s32 fn_80347700(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 fn_80347550(s32, s32, void *, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg3, s32 *, 4) = arg2;
    return nandConvertErrorCode(fn_80347550(arg0, arg1, arg3, 1, 0));
}

#pragma push
#pragma auto_inline off
void fn_80347780(u8 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_r7;

    var_r7 = 0;
    if (arg1 & 1) {
        var_r7 |= 0x10;
    }
    if (arg1 & 2) {
        var_r7 |= 0x20;
    }
    if (arg2 & 1) {
        var_r7 |= 4;
    }
    if (arg2 & 2) {
        var_r7 |= 8;
    }
    if (arg3 & 1) {
        var_r7 |= 1;
    }
    if (arg3 & 2) {
        var_r7 |= 2;
    }
    *arg0 = var_r7;
}
#pragma pop

void fn_803477E0(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = 0;
    *arg2 = 0;
    *arg3 = 0;
    if (arg0 & 0x10) {
        *arg1 |= 1;
    }
    if (arg0 & 0x20) {
        *arg1 |= 2;
    }
    if (arg0 & 4) {
        *arg2 |= 1;
    }
    if (arg0 & 8) {
        *arg2 |= 2;
    }
    if (arg0 & 1) {
        *arg3 |= 1;
    }
    if (arg0 & 2) {
        *arg3 |= 2;
    }
}

void fn_803479D0(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();
    void fn_80347780(u8 *, u32, u32, u32);
    u8 *temp_r3;

    if (arg0 == 0) {
        temp_r3 = M2C_FIELD(arg1, u8 **, 0x14);
        temp_r3[6] = M2C_FIELD(arg1, s32 *, 0x20);
        fn_80347780(temp_r3 + 7, M2C_FIELD(arg1, u32 *, 0x24), M2C_FIELD(arg1, u32 *, 0x28), M2C_FIELD(arg1, u32 *, 0x2C));
    }
    M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0), arg1);
}

#pragma push
#pragma auto_inline off
s32 fn_80347A50(void *arg0, void *arg1) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 fn_80347870(void *, void *, s32, s32, s32);

    if (nandIsInitialized() != 0) {
        return nandConvertErrorCode(fn_80347870(arg0, arg1, 0, 0, 1));
    }
    return -0x80;
}

s32 fn_80347AC0(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 fn_80347870(void *, void *, s32, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg3, s32 *, 4) = arg2;
    M2C_FIELD(arg3, void **, 0x14) = arg1;
    return nandConvertErrorCode(fn_80347870(arg0, arg1, (s32) arg3, 1, 0));
}

s32 fn_80347B50(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 fn_80347870(void *, void *, s32, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg3, s32 *, 4) = arg2;
    M2C_FIELD(arg3, void **, 0x14) = arg1;
    return nandConvertErrorCode(fn_80347870(arg0, arg1, (s32) arg3, 1, 1));
}

s32 fn_80347CF0(s32 arg0, void *arg1, s32 arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 nandOpen(s32, s32, void *, s32, s32);
    s32 temp_r3;

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    temp_r3 = nandOpen(arg0, arg2, 0, 0, 0);
    if (temp_r3 >= 0) {
        M2C_FIELD(arg1, s32 *, 0) = temp_r3;
        M2C_FIELD(arg1, u8 *, 0x8A) = 1;
        return 0;
    }
    return nandConvertErrorCode(temp_r3);
}

s32 fn_80347D80(s32 arg0, void *arg1, s32 arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 nandOpen(s32, s32, void *, s32, s32);
    s32 temp_r3;

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    temp_r3 = nandOpen(arg0, arg2, 0, 0, 1);
    if (temp_r3 >= 0) {
        M2C_FIELD(arg1, s32 *, 0) = temp_r3;
        M2C_FIELD(arg1, u8 *, 0x8A) = 1;
        return 0;
    }
    return nandConvertErrorCode(temp_r3);
}

s32 fn_80347E10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 nandOpen(s32, s32, void *, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, s32 *, 4) = arg3;
    M2C_FIELD(arg4, s32 *, 8) = arg1;
    return nandConvertErrorCode(nandOpen(arg0, arg2, arg4, 1, 0));
}

s32 NANDPrivateOpenAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    s32 nandOpen(s32, s32, void *, s32, s32);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, s32 *, 4) = arg3;
    M2C_FIELD(arg4, s32 *, 8) = arg1;
    return nandConvertErrorCode(nandOpen(arg0, arg2, arg4, 1, 1));
}

void nandOpenCallback(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();

    if (arg0 >= 0) {
        *M2C_FIELD(arg1, s32 **, 8) = arg0;
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), u8 *, 0x89) = 2;
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), u8 *, 0x8A) = 1;
        M2C_FIELD(arg1, void (**)(s32, void *), 4)(0, arg1);
    } else {
        M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0), arg1);
    }
}

s32 fn_80347F90(void *arg0) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    s32 fn_80310530(s32);
    s32 ret;

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    if (M2C_FIELD(arg0, u8 *, 0x8A) != 1) {
        return -8;
    }
    ret = fn_80310530(M2C_FIELD(arg0, s32 *, 0));
    if (ret == 0) {
        M2C_FIELD(arg0, u8 *, 0x8A) = 2;
    }
    return nandConvertErrorCode(ret);
}

s32 fn_80348000(void *arg0, s32 arg1, void *arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    s32 fn_80310540(s32, void *, void *);
    void fn_80348090(s32, void *);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    if (M2C_FIELD(arg0, u8 *, 0x8A) != 1) {
        return -8;
    }
    M2C_FIELD(arg2, s32 *, 4) = arg1;
    M2C_FIELD(arg2, void **, 8) = arg0;
    return nandConvertErrorCode(fn_80310540(M2C_FIELD(arg0, s32 *, 0), fn_80348090, arg2));
}

#pragma pop

void fn_80348090(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();
    if (arg0 == 0) {
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), s8 *, 0x89) = 7;
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), s8 *, 0x8A) = 2;
    }
    M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0), arg1);
}

void fn_803480F0(char *dst, const char *path) {
    void fn_8021C474(char *, const char *, s32);
    u32 strlen(const char *);
    s32 i;

    if ((s32) *(const u8 *) path == '/' && path[1] == '\0') {
        dst[0] = '/';
        dst[1] = '\0';
        return;
    }
    for (i = (s32) strlen(path) - 1; i >= 0; i--) {
        if ((s32) *(const u8 *) (path + i) == '/') {
            if (i != 0) {
                fn_8021C474(dst, path, i);
                dst[i] = '\0';
                return;
            }
            dst[0] = '/';
            dst[1] = '\0';
            return;
        }
    }
}

void fn_803481D0(char *dir, char *rest, const char *path) {
    void fn_8021C474(char *, const char *, s32);
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    u32 i;
    const char *q;

    for (i = 0; i <= strlen(path); i++) {
        if (*(path + i) == '/') {
            fn_8021C474(dir, path, i);
            q = path + i;
            dir[i] = 0;
            if (q[1] == 0) {
                *rest = 0;
            } else {
                strcpy(rest, q + 1);
            }
            return;
        }
        if (*(path + i) == 0) {
            fn_8021C474(dir, path, i);
            dir[i] = 0;
            *rest = 0;
            return;
        }
    }
}

void fn_803482B0(char *dst, const char *path) {
    s32 fn_8021C530(const char *, const char *);
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    s32 i;

    if (fn_8021C530("/", path) == 0) {
        strcpy(dst, "");
        return;
    }
    for (i = (s32) strlen(path) - 1; i >= 0; i--) {
        if ((s32) *(const u8 *) (path + i) == '/') {
            break;
        }
    }
    strcpy(dst, path + i + 1);
}

s32 nandIsPrivatePath(const char *path) {
    s32 fn_8021C64C(const char *, const char *, s32);
    extern char lbl_804277D0[];
    return fn_8021C64C(path, lbl_804277D0, 8) == 0;
}

s32 fn_803484D0(const char *path) {
    s32 fn_8021C64C(const char *, const char *, s32);
    extern char lbl_804277DC[];
    if (fn_8021C64C(path, lbl_804277DC, 9) == 0 && path[9] != 0) {
        return 1;
    }
    return 0;
}

s32 nandIsInitialized(void) {
    extern s32 s_libState_805706A8;
    return s_libState_805706A8 == 2 ? 1 : 0;
}

static inline s32 nandIsRelativePath(const char *path) {
    s32 ret;

    if (path[0] == '/') {
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}

void nandGenerateAbsPath(char *absPath, const char *path) {
    extern char s_currentDir_80427780[];
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    void nandConvertPath(char *, const char *, const char *);
    s32 relative;
    s32 len;

    if (strlen(path) == 0) {
        strcpy(absPath, "");
        return;
    }
    if (*path == '/') {
        relative = 0;
    } else {
        relative = 1;
    }
    if (relative != 0) {
        nandConvertPath(absPath, s_currentDir_80427780, path);
        return;
    }
    strcpy(absPath, path);
    len = strlen(absPath);
    if (len != 0 && absPath[len - 1] == '/' && len - 1 != 0) {
        absPath[len - 1] = 0;
    }
}

s32 fn_803488C0(s32 arg0, u32 arg1) {
    u64 OSGetTime(void);
    M2C_UNK fn_803105D0(void (*)(s32, s32 *), s32 *);
    void fn_80348990(s32, s32 *);
    s32 done;
    s64 start;

    if (arg0 == 0) {
        if (arg1 == 2) {
            done = 0;
            start = OSGetTime();
            fn_803105D0(fn_80348990, &done);
            while ((s64) (((s64) OSGetTime() - start) / ((*(u32 *) 0x800000F8 / 4) / 1000)) < 500) {
                if (done != 0) {
                    break;
                }
            }
        }
        return 1;
    }
    return 1;
}

void fn_80348990(s32 arg0, s32 *arg1) {
    *arg1 = 1;
}

s32 fn_803489A0(char *arg0) {
    char *strcpy(char *, const char *);
    s32 nandIsInitialized(void);
    extern u8 s_homeDir_804EDC00[720];

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    strcpy(arg0, (char *) s_homeDir_804EDC00);
    return 0;
}

M2C_UNK fn_80348A00(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();

    M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0), arg1);
}

s32 fn_80348D20(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 nandConvertErrorCode();
    s32 fn_80348A40();
    extern s32 s_libState_805706A8;

    if (s_libState_805706A8 != 2) {
        return -0x80;
    }
    M2C_FIELD(arg3, s32 *, 4) = arg2;
    return nandConvertErrorCode(fn_80348A40(arg0, arg1, arg3, 1, 1));
}

void fn_80348D70(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();

    if (arg0 == 0 || arg0 == -0x66) {
        arg0 = 0;
        *M2C_FIELD(arg1, s8 **, 0x88) = 2;
    } else if (arg0 == -0x65) {
        arg0 = 0;
        *M2C_FIELD(arg1, s8 **, 0x88) = 1;
    }
    M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0), arg1);
}

void *fn_80348DF0(void) {
    extern u8 s_homeDir_804EDC00[720];

    return &s_homeDir_804EDC00;
}

void fn_80348E00(void *arg0, s32 arg1, char *arg2, char *arg3) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_8022079C(const char *, const char *);
    M2C_UNK fn_80220758(void *, const char *, s32);

    memset(arg0, 0, 0xF0A0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0x5749424E;
    if (fn_8022079C(arg2, "") == 0) {
        fn_80220758((u8 *)arg0 + 0x20, " ", 0x20);
    } else {
        fn_80220758((u8 *)arg0 + 0x20, arg2, 0x20);
    }
    if (fn_8022079C(arg3, "") == 0) {
        fn_80220758((u8 *)arg0 + 0x60, " ", 0x20);
    } else {
        fn_80220758((u8 *)arg0 + 0x60, arg3, 0x20);
    }
}

#pragma push
#pragma dont_inline on
s32 fn_80348EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 fn_8030FE40(void *, void *, void *, void *, void *);
    M2C_UNK fn_80348F90();
    extern u8 lbl_804278F0[];

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg4, s32 *, 4) = arg3;
    M2C_FIELD(arg4, s32 *, 0x90) = arg0;
    M2C_FIELD(arg4, s32 *, 0x94) = arg1;
    M2C_FIELD(arg4, s32 *, 0x98) = arg2;
    M2C_FIELD(arg4, s32 *, 0xA4) = 0;
    M2C_FIELD(arg4, s32 *, 0xA8) = 0;
    M2C_FIELD(arg4, s32 *, 0xAC) = 0;
    M2C_FIELD(arg4, s32 *, 0xB0) = 0;
    M2C_FIELD(arg4, void **, 0xB4) = lbl_804278F0;
    M2C_FIELD(arg4, s32 *, 0x7C) = 0x14;
    return nandConvertErrorCode(fn_8030FE40(fn_80348DF0(), (u8 *) arg4 + 0x9C, (u8 *) arg4 + 0xA0, (void *) fn_80348F90, arg4));
}
#pragma pop
#pragma push
#pragma auto_inline off
s32 reserveFileDescriptor(void) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    extern s32 lbl_8056F8E0;
    s32 level;
    s32 busy;

    level = OSDisableInterrupts();
    if (lbl_8056F8E0 == -0xFF) {
        lbl_8056F8E0 = -0xFE;
        busy = 0;
    } else {
        busy = 1;
    }
    OSRestoreInterrupts(level);
    return busy == 0;
}
#pragma pop

s32 NANDLoggingAddMessageAsync(void (*callback)(s32), const char *fmt, ...) {
    s32 vsnprintf(char *, u32, const char *, va_list);
    s32 ISFS_OpenAsync(const char *, s32, void (*)(s32), void *);
    void asyncRoutine(s32);
    extern char lbl_80427958[];
    extern char s_message_804EDC40[];
    extern void (*s_callback_805706B0)(s32);
    extern s32 s_stage_805706B4;
    va_list ap;

    if (!reserveFileDescriptor()) {
        return 0;
    } else {
        __builtin_va_info(&ap);
        vsnprintf(s_message_804EDC40, 0x100, fmt, ap);
        s_callback_805706B0 = callback;
        s_stage_805706B4 = 1;
        switch (ISFS_OpenAsync(lbl_80427958, 3, asyncRoutine, 0)) {
        case 0:
            return 1;
        default:
            return 0;
        }
    }
}

void __OSGetIOSRev(void *arg0)
{
  u32 temp_r9;
  u32 temp_r10;
  u8 new_var;
  temp_r9 = *((u32 *) 0xC0003140);
  temp_r10 = *((u32 *) 0xC0003144);
  *((s8 *) (((char *) arg0) + 0)) = (s8) (temp_r9 >> 0x18U);
  new_var = (u8) (temp_r9 >> 0x10U);
  *((u8 *) (((char *) arg0) + 1)) = new_var;
  *((u8 *) (((char *) arg0) + 2)) = (u8) (temp_r9 >> 8U);
  *((s8 *) (((char *) arg0) + 3)) = (s8) temp_r9;
  *((s8 *) (((char *) arg0) + 4)) = (s8) (((temp_r10 >> 0x10U) & 0xF) + (((temp_r10 >> 0x14U) & 0xF) * 0xA));
  *((s8 *) (((char *) arg0) + 5)) = (s8) (((temp_r10 >> 8U) & 0xF) + (((temp_r10 >> 0xCU) & 0xF) * 0xA));
  *((s16 *) (((char *) arg0) + 6)) = (s16) (((temp_r10 & 0xF) + (((temp_r10 >> 4U) & 0xF) * 0xA)) + 0x7D0);
}

void InquiryCallback(s32 result, void *block) {
    extern u8 lbl_804EDF60[];

    switch (M2C_FIELD(block, s32 *, 0xC)) {
    case 0:
        *(u16 *) 0x800030E6 = M2C_FIELD(lbl_804EDF60, u16 *, 2) | 0x8000;
        return;
    }
    *(u16 *) 0x800030E6 = 1;
}

void *__OSSetExceptionHandler(u8 exception, void *handler) {
    extern void **OSExceptionTable_805706C8;
    void *old;

    old = OSExceptionTable_805706C8[exception];
    OSExceptionTable_805706C8[exception] = handler;
    return old;
}

void *__OSGetExceptionHandler(u8 exception) {
    extern void **OSExceptionTable_805706C8;
    return OSExceptionTable_805706C8[exception];
}

u8 fn_8034AC30(void) {
    return (u8) *(s32 *)0xCD006024;
}

void OSRegisterVersion(const char *id) {
    void OSReport(const char *, ...);

    OSReport("%s\n", id);
}

char *fn_8034AC50(void) {
    extern s32 __OSInIPL;
    extern char *lbl_8056F910;
    extern char lbl_805706E0[8];
    char *code = (char *)0x80003194;
    char c;

    if (__OSInIPL != 0) {
        code = lbl_8056F910;
    } else {
        c = *(char *)0x80003194;
        if (c < '0' || (c > '9' && c < 'A') || c > 'Z') {
            code = (char *)0x80003180;
        }
    }
    lbl_805706E0[0] = code[0];
    lbl_805706E0[1] = code[1];
    lbl_805706E0[2] = code[2];
    lbl_805706E0[3] = code[3];
    lbl_805706E0[4] = 0;
    return lbl_805706E0;
}
u8 fn_8034ACE0(void) {
    extern s32 __OSInIPL;
    if ((s32) __OSInIPL != 0) {
        return 0x40U;
    }
    return *(u8 *)0x80003184;
}

#pragma dont_inline on
void __OSInitAlarm(void) {
    extern void DecrementerExceptionHandler(u8, void *);
    extern OSAlarmQueue AlarmQueue_80570700;
    extern u8 ShutdownFunctionInfo_80427E48[];
    void OSRegisterShutdownFunction(void *);

    if (__OSGetExceptionHandler(8) != DecrementerExceptionHandler) {
        AlarmQueue_80570700.tail = NULL;
        AlarmQueue_80570700.head = NULL;
        __OSSetExceptionHandler(8, DecrementerExceptionHandler);
        OSRegisterShutdownFunction(ShutdownFunctionInfo_80427E48);
    }
}
#pragma dont_inline reset
void OSCreateAlarm(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void OSSetAlarm(void *alarm, u64 tick, void *handler) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    u64 __OSGetSystemTime(void);
    void InsertAlarm(void *, u64, void *);
    s32 level;

    level = OSDisableInterrupts();
    M2C_FIELD(alarm, u64 *, 0x18) = 0;
    InsertAlarm(alarm, __OSGetSystemTime() + tick, handler);
    OSRestoreInterrupts(level);
}

void fn_8034B030(void *alarm, u64 start, u64 period, void *handler) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    u64 fn_80354A50(u64);
    void InsertAlarm(void *, u64, void *);
    s32 level;

    level = OSDisableInterrupts();
    M2C_FIELD(alarm, u64 *, 0x18) = period;
    M2C_FIELD(alarm, u64 *, 0x20) = fn_80354A50(start);
    InsertAlarm(alarm, 0, handler);
    OSRestoreInterrupts(level);
}

s32 fn_8034B460(s32 arg0) {
    s32 fn_80309180(void *);
    void fn_8034B0C0(void *);
    extern OSAlarmQueue AlarmQueue_80570700;
    void *alarm;
    void *next;

    if (arg0 != 0) {
        for (alarm = AlarmQueue_80570700.head, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL; alarm != NULL;
             alarm = next, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL) {
            if (fn_80309180(alarm) == 0) {
                fn_8034B0C0(alarm);
            }
        }
    }
    return 1;
}

void fn_8034B4F0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

s32 fn_8034B500(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

void fn_8034B510(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = -1;
}

void fn_8034B520(u32 tag) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_8034B0C0(void *);
    extern OSAlarmQueue AlarmQueue_80570700;
    s32 level;
    void *alarm;
    void *next;

    level = OSDisableInterrupts();
    for (alarm = AlarmQueue_80570700.head, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL; alarm != NULL;
         alarm = next, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL) {
        if (M2C_FIELD(alarm, u32 *, 4) == 0xFFFFFFFF && M2C_FIELD(alarm, u32 *, 0x28) == tag) {
            fn_8034B0C0(alarm);
        }
    }
    OSRestoreInterrupts(level);
}

s32 fn_8034B5D0(s32 list, HeapCell *cell) {
    HeapCell *prev = NULL;
    HeapCell *next = (HeapCell *) list;

    for (; next != NULL; prev = next, next = next->prev) {
        if ((u32) cell <= (u32) next) {
            break;
        }
    }
    cell->prev = next;
    cell->next = prev;
    if (next != NULL) {
        next->next = cell;
        if ((u8 *) cell + M2C_FIELD(cell, s32 *, 8) == (u8 *) next) {
            M2C_FIELD(cell, s32 *, 8) += M2C_FIELD(next, s32 *, 8);
            next = next->prev;
            cell->prev = next;
            if (next != NULL) {
                next->next = cell;
            }
        }
    }
    if (prev != NULL) {
        prev->prev = cell;
        if ((u8 *) prev + M2C_FIELD(prev, s32 *, 8) == (u8 *) cell) {
            M2C_FIELD(prev, s32 *, 8) += M2C_FIELD(cell, s32 *, 8);
            prev->prev = next;
            if (next != NULL) {
                next->next = prev;
            }
        }
        return list;
    }
    return (s32) cell;
}

void *fn_8034B680(s32 arg0, s32 arg1) {
    extern HeapDesc *lbl_80570708;
    HeapDesc *desc;
    HeapCell *cell;
    HeapCell *split;
    u32 left;

    desc = &lbl_80570708[arg0];
    arg1 = (arg1 + 0x3F) & ~0x1F;
    for (cell = (HeapCell *) desc->unk4; cell != NULL; cell = cell->prev) {
        if (arg1 <= cell->size) {
            break;
        }
    }
    if (cell == NULL) {
        return NULL;
    }
    left = cell->size - arg1;
    if (left < 0x40) {
        desc->unk4 = (s32) HeapCellExtract((HeapCell *) desc->unk4, cell);
    } else {
        cell->size = arg1;
        split = (HeapCell *) ((u8 *) cell + arg1);
        split->size = left;
        split->next = cell->next;
        split->prev = cell->prev;
        if (split->prev != NULL) {
            split->prev->next = split;
        }
        if (split->next != NULL) {
            split->next->prev = split;
        } else {
            desc->unk4 = (s32) split;
        }
    }
    desc->unk8 = HeapCellAddFront(desc->unk8, cell);
    return (u8 *) cell + 0x20;
}

void fn_8034B780(s32 arg0, void *arg1) {
    extern HeapDesc *lbl_80570708;
    s32 fn_8034B5D0(s32, HeapCell *);
    HeapCell *cell;
    HeapDesc *desc;
    HeapCell *head;
    HeapCell *next;
    HeapCell *prev;

    cell = (HeapCell *) ((u8 *) arg1 - 0x20);
    desc = &lbl_80570708[arg0];
    prev = cell->prev;
    head = desc->unk8;
    if (prev != NULL) {
        prev->next = cell->next;
    }
    next = cell->next;
    if (next == NULL) {
        head = cell->prev;
    } else {
        next->prev = cell->prev;
    }
    desc->unk8 = head;
    desc->unk4 = fn_8034B5D0(desc->unk4, cell);
}

s32 OSGetMEM1ArenaHi(void) {
    extern s32 __OSArenaHi_80570710;
    return __OSArenaHi_80570710;
}

s32 OSGetMEM2ArenaHi(void) {
    extern s32 s_mem2ArenaHi_80570714;
    return s_mem2ArenaHi_80570714;
}

s32 OSGetArenaHi(void) {
    extern s32 __OSArenaHi_80570710;
    return __OSArenaHi_80570710;
}

s32 OSGetMEM1ArenaLo(void) {
    extern s32 __OSArenaLo_8056F920;
    return __OSArenaLo_8056F920;
}

s32 OSGetMEM2ArenaLo(void) {
    extern s32 s_mem2ArenaLo_8056F924;
    return s_mem2ArenaLo_8056F924;
}

s32 OSGetArenaLo(void) {
    extern s32 __OSArenaLo_8056F920;
    return __OSArenaLo_8056F920;
}

void OSSetMEM1ArenaHi(s32 arg0) {
    extern s32 __OSArenaHi_80570710;
    __OSArenaHi_80570710 = arg0;
}

void OSSetMEM2ArenaHi(s32 arg0) {
    extern s32 s_mem2ArenaHi_80570714;
    s_mem2ArenaHi_80570714 = arg0;
}

void OSSetArenaHi(s32 arg0) {
    extern s32 __OSArenaHi_80570710;
    __OSArenaHi_80570710 = arg0;
}

void OSSetMEM1ArenaLo(s32 arg0) {
    extern s32 __OSArenaLo_8056F920;
    __OSArenaLo_8056F920 = arg0;
}

void OSSetMEM2ArenaLo(s32 arg0) {
    extern s32 s_mem2ArenaLo_8056F924;
    s_mem2ArenaLo_8056F924 = arg0;
}

void OSSetArenaLo(s32 arg0) {
    extern s32 __OSArenaLo_8056F920;
    __OSArenaLo_8056F920 = arg0;
}

void *OSAllocFromMEM1ArenaLo(u32 size, u32 align) {
    extern s32 __OSArenaLo_8056F920;
    s32 ptr;
    s32 arenaLo = __OSArenaLo_8056F920;

    ptr = (arenaLo + align - 1) & ~(align - 1);
    arenaLo = ptr;
    arenaLo += size;
    arenaLo = (arenaLo + align - 1) & ~(align - 1);
    __OSArenaLo_8056F920 = arenaLo;
    return (void *) ptr;
}

void __OSStopAudioSystem(void) {
    s32 OSGetTick(void);
    u16 reg;
    s32 tick;

    *(volatile u16 *) 0xCC00500A = 0x804;
    reg = *(volatile u16 *) 0xCC005036;
    reg &= 0x7FFF;
    *(volatile u16 *) 0xCC005036 = reg;

    reg = *(volatile u16 *) 0xCC00500A;
    while (reg & 0x400) {
        reg = *(volatile u16 *) 0xCC00500A;
    }
    reg = *(volatile u16 *) 0xCC00500A;
    while (reg & 0x200) {
        reg = *(volatile u16 *) 0xCC00500A;
    }
    *(volatile u16 *) 0xCC00500A = 0x8AC;
    *(volatile u16 *) 0xCC005000 = 0;
    while (((*(volatile u16 *) 0xCC005004 << 16) | *(volatile u16 *) 0xCC005006) & 0x80000000) {
    }
    tick = OSGetTick();
    while ((s32) (OSGetTick() - tick) < 0x2C) {
    }
    reg = *(volatile u16 *) 0xCC00500A;
    reg |= 1;
    *(volatile u16 *) 0xCC00500A = reg;
    reg = *(volatile u16 *) 0xCC00500A;
    while (reg & 1) {
        reg = *(volatile u16 *) 0xCC00500A;
    }
}

#pragma push
#pragma auto_inline off
void DCInvalidateRange(void *arg0, u32 arg1) {
    u8 *p;
    u32 n;

    if (arg1 != 0) {
        p = (u8 *) arg0;
        n = (arg1 + ((u32) arg0 & 0x1F) + 0x1F) >> 5;
        do {
            __dcbi(p, 0);
            p += 0x20;
        } while (--n != 0);
    }
}
#pragma pop

void DCZeroRange(u8 *addr, u32 nBytes) {
    u32 n;

    if (nBytes > 0) {
        n = (nBytes + ((u32) addr & 0x1F) + 0x1F) >> 5;
        do {
            __dcbz(addr, 0);
            addr += 0x20;
        } while (--n != 0);
    }
}

s32 ICFlashInvalidate(void) {
    M2C_ERROR(/* unknown instruction: mtspr HID0, $r3 */);
    return M2C_ERROR(/* unknown instruction: mfspr $r3, HID0 */) | 0x800;
}

void OSSaveFPUContext(s32 arg0, s32 arg1) {
    M2C_UNK __OSSaveFPUContext(s32, s32, s32);

    __OSSaveFPUContext(arg0, arg1, arg0);
}

s32 fn_8034C4D0(void) {
    return *(s32 *)0x800000D4;
}

void *OSGetStackPointer(void) {
    return (void *)__builtin_frame_address(0);
}

void OSClearContext(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x1A0) = 0;
    M2C_FIELD(arg0, u16 *, 0x1A2) = 0;
    if ((u32) arg0 == *(u32 *) 0x800000D8) {
        *(u32 *) 0x800000D8 = 0;
    }
}

void OSReport(const char *fmt, ...) {
    M2C_UNK vprintf();
    va_list ap;

    __builtin_va_info(&ap);
    vprintf(fmt, ap);
}

void fn_8034CB60(void) {
    M2C_UNK vprintf();
    vprintf();
}

void fn_8034D6E0(void (*entry)(void)) {
    ICFlashInvalidate();
    __sync();
    __isync();
    entry();
}

void fn_8034D720(void) {
    extern s32 lbl_80570728;
    lbl_80570728 = 1;
}

void __OSGetExecParams(s32 *params) {
    M2C_UNK memcpy(void *, void *, s32);

    if (*(u32 *)0x800030F0 >= 0x80000000) {
        memcpy(params, *(void **)0x800030F0, 0x1C);
    } else {
        *params = 0;
    }
}

void fn_8034D760(s32 arg0) {
    extern s32 lbl_80570720;
    lbl_80570720 = arg0;
}

M2C_UNK __OSLaunchMenu(void) {
    s32 ESP_InitLib(void);
    s32 fn_8030CAB0(u64, void *);
    s32 fn_8030CB50(u64, void *, u32 *);
    u32 count;
    s32 rc;
    void *views;

    count = 1;
    ((void (*)(s32)) OSSetArenaLo)(0x81280000);
    ((void (*)(s32)) OSSetArenaHi)(0x812F0000);
    rc = ESP_InitLib();
    if (rc != 0) {
        goto end;
    }
    rc = fn_8030CB50(0x100000002ULL, NULL, &count);
    if (count != 1) {
        goto end;
    }
    if (rc != 0) {
        LaunchMenuTrace();
        goto end;
    }
    views = ((void *(*)(u32, u32)) OSAllocFromMEM1ArenaLo)(((count * 0xD8) + 0x1F) & ~0x1F, 0x20);
    rc = fn_8030CB50(0x100000002ULL, views, &count);
    if (rc != 0) {
        goto end;
    }
    rc = fn_8030CAB0(0x100000002ULL, views);
    if (rc != 0) {
        goto end;
    }
    LaunchMenuTrace();
    while (1) {
    }
end:
    return;
}

u16 fn_8034F730(void) {
    extern M2C_UNK fn_8034FC30();
    extern u16 lbl_8056F948;
    extern void *lbl_80570730;
    s32 enc;

    if (lbl_8056F948 != 0xFFFF) {
        return lbl_8056F948;
    }
    if (*(s32 *)0x800000CC == 0) {
        enc = (*(volatile u16 *)0xCC00206E >> 1) & 1;
        lbl_8056F948 = enc;
    } else {
        lbl_8056F948 = enc = 0;
    }
    lbl_80570730 = fn_8034FC30;
    return enc;
}

u16 OSSetFontEncode(u16 encode) {
    extern M2C_UNK fn_8034FD30();
    extern u16 lbl_8056F948;
    extern void *lbl_80570730;
    u16 old;

    old = fn_8034F730();
    if (encode <= 5) {
        lbl_8056F948 = encode;
        if (3 <= encode && encode <= 5) {
            lbl_80570730 = fn_8034FD30;
        }
    }
    return old;
}

M2C_UNK fn_8034FC30(s32 encode, const u8 *string, void **pfont, s32 *pglyph) {
    extern void *lbl_8057073C;
    extern void *lbl_80570738;
    s32 fn_8034F440(s32, u16);
    void *font;
    u16 code;

    code = 0;
    switch (encode) {
    case 0:
        font = lbl_8057073C;
        code = *string;
        if (code != 0) {
            string++;
        }
        break;
    case 1:
        font = lbl_80570738;
        code = *string;
        if (code != 0) {
            string++;
            if (IsSjisLeadByte(code) && IsSjisTrailByte(*string)) {
                code = (code << 8) | *string++;
            }
        }
        break;
    }
    *pfont = font;
    *pglyph = fn_8034F440(encode, code);
    return (s32) string;
}

s32 __OSSetInterruptHandler(s32 arg0, s32 arg1) {
    extern s32 *InterruptHandlerTable_80570750;
    s32 old;

    old = InterruptHandlerTable_80570750[arg0];
    InterruptHandlerTable_80570750[arg0] = arg1;
    return old;
}

s32 fn_803507B0(s32 arg0) {
    extern s32 *InterruptHandlerTable_80570750;

    return InterruptHandlerTable_80570750[arg0];
}

#pragma dont_inline on
void __OSInterruptInit(void) {
    extern s32 *InterruptHandlerTable_80570750;
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    u32 SetInterruptMask(u32, u32);
    void *__OSSetExceptionHandler(u8 exception, void *handler);
    extern void ExternalInterruptHandler();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u32 global;
    s32 enabled;
    u32 prev;
    u32 current;
    u32 mask;

    InterruptHandlerTable_80570750 = (s32 *) 0x80003040;
    memset((void *) 0x80003040, 0, 0x80);
    *(u32 *) 0x800000C4 = 0;
    *(u32 *) 0x800000C8 = 0;
    *(volatile u32 *) 0xCC003004 = 0xF0;
    *(volatile u32 *) 0xCD000034 = 0x40000000;
    global = 0xFFFFFFF0;
    enabled = OSDisableInterrupts();
    prev = *(u32 *) 0x800000C4;
    current = *(u32 *) 0x800000C8;
    mask = global & ~(prev | current);
    global |= prev;
    *(u32 *) 0x800000C4 = global;
    while (mask != 0) {
        mask = SetInterruptMask(mask, global | current);
    }
    OSRestoreInterrupts(enabled);
    __OSSetExceptionHandler(4, ExternalInterruptHandler);
}
#pragma dont_inline off

#pragma push
#pragma auto_inline off
M2C_UNK __OSMaskInterrupts(M2C_UNK global) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    u32 SetInterruptMask(u32, u32);
    s32 enabled;
    u32 prev;
    u32 current;
    u32 mask;

    enabled = OSDisableInterrupts();
    prev = *(u32 *) 0x800000C4;
    current = *(u32 *) 0x800000C8;
    mask = global & ~(prev | current);
    global |= prev;
    *(u32 *) 0x800000C4 = global;
    while (mask != 0) {
        mask = SetInterruptMask(mask, global | current);
    }
    OSRestoreInterrupts(enabled);
    return prev;
}
#pragma pop

M2C_UNK __OSUnmaskInterrupts(M2C_UNK global) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    u32 SetInterruptMask(u32, u32);
    s32 enabled;
    u32 prev;
    u32 current;
    u32 mask;

    enabled = OSDisableInterrupts();
    prev = *(u32 *) 0x800000C4;
    current = *(u32 *) 0x800000C8;
    mask = global & (prev | current);
    global = prev & ~global;
    *(u32 *) 0x800000C4 = global;
    while (mask != 0) {
        mask = SetInterruptMask(mask, global | current);
    }
    OSRestoreInterrupts(enabled);
    return prev;
}

void __OSModuleInit(void) {
    *(s32 *)0x800030CC = 0;
    *(s32 *)0x800030C8 = 0;
    *(s32 *)0x800030D0 = 0;
}

void fn_80350F10(void *arg0, void *arg1, s32 arg2) {
    void OSInitThreadQueue(void *);

    OSInitThreadQueue(arg0);
    OSInitThreadQueue((u8 *) arg0 + 8);
    M2C_FIELD(arg0, void **, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

s32 fn_80350F70(OSMessageQueue *mq, void *msg, s32 flags) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK fn_803545C0(M2C_UNK *);
    M2C_UNK enabled;
    s32 lastIndex;

    enabled = OSDisableInterrupts();

    while (mq->msgCount <= mq->usedCount) {
        if (!(flags & 1)) {
            OSRestoreInterrupts(enabled);
            return 0;
        }
        OSSleepThread(&mq->queueSend);
    }

    lastIndex = (mq->firstIndex + mq->usedCount) % mq->msgCount;
    mq->msgArray[lastIndex] = msg;
    mq->usedCount++;

    fn_803545C0((M2C_UNK *) &mq->queueReceive);

    OSRestoreInterrupts(enabled);
    return 1;
}

s32 fn_80351040(OSMessageQueue *mq, void **msg, s32 flags) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK fn_803545C0(M2C_UNK *);
    M2C_UNK enabled;

    enabled = OSDisableInterrupts();

    while (mq->usedCount == 0) {
        if (!(flags & 1)) {
            OSRestoreInterrupts(enabled);
            return 0;
        }
        OSSleepThread(&mq->queueReceive);
    }

    if (msg != NULL) {
        *msg = mq->msgArray[mq->firstIndex];
    }
    mq->firstIndex = (mq->firstIndex + 1) % mq->msgCount;
    mq->usedCount--;

    fn_803545C0((M2C_UNK *) &mq->queueSend);

    OSRestoreInterrupts(enabled);
    return 1;
}

s32 fn_80351120(OSMessageQueue *mq, void *msg, s32 flags) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK fn_803545C0(M2C_UNK *);
    M2C_UNK enabled;

    enabled = OSDisableInterrupts();

    while (mq->msgCount <= mq->usedCount) {
        if (!(flags & 1)) {
            OSRestoreInterrupts(enabled);
            return 0;
        }
        OSSleepThread(&mq->queueSend);
    }

    mq->firstIndex = (mq->firstIndex + mq->msgCount - 1) % mq->msgCount;
    mq->msgArray[mq->firstIndex] = msg;
    mq->usedCount++;

    fn_803545C0((M2C_UNK *) &mq->queueReceive);

    OSRestoreInterrupts(enabled);
    return 1;
}

s32 OSGetPhysicalMem2Size(void) {
    return *(s32 *)0x80003118;
}

s32 OSGetConsoleSimulatedMem1Size(void) {
    return *(s32 *)0x80003104;
}

s32 OSGetConsoleSimulatedMem2Size(void) {
    return *(s32 *)0x8000311C;
}

s32 fn_80351220(s32 arg0) {
    M2C_UNK __OSMaskInterrupts(M2C_UNK);
    if (arg0 != 0) {
        *(s16 *)0xCC004010 = 0xFF;
        __OSMaskInterrupts(0xF0000000);
    }
    return 1;
}

void MEMIntrruptHandler(s16 exception, void *context) {
    extern void (*__OSErrorTable[])(s16, void *, ...);
    void __OSUnhandledException(s16, void *, u32, u32);
    u32 cause;
    u32 addr;

    cause = *(volatile u16 *)0xCC00401E;
    addr = ((*(volatile u16 *)0xCC004024 & 0x3FF) << 16) | *(volatile u16 *)0xCC004022;
    *(volatile u16 *)0xCC004020 = 0;
    if (__OSErrorTable[15] != NULL) {
        __OSErrorTable[15](15, context, cause, addr);
        return;
    }
    __OSUnhandledException(15, context, cause, addr);
}

void fn_80351870(u32 arg0) {
    void fn_80351730(void *);
    void fn_803512B0();
    fn_80351730(fn_803512B0);
    do {
    } while (arg0 != 0xBA2CF);
}

#pragma push
#pragma dont_inline on
void __OSInitMemoryProtection(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK __OSMaskInterrupts(M2C_UNK);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 __OSSetInterruptHandler(s32, s32);
    void OSRegisterShutdownFunction(void *);
    void BATConfig(u32);
    extern u8 ShutdownFunctionInfo_80429180[];
    static s32 initialized;
    M2C_UNK enabled;

    if (initialized == 0) {
        enabled = OSDisableInterrupts();
        *(volatile u16 *) 0xCC004020 = 0;
        *(volatile u16 *) 0xCC004010 = 0xFF;
        __OSMaskInterrupts(0xF0000000);
        __OSSetInterruptHandler(0, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(1, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(2, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(3, (s32) MEMIntrruptHandler);
        __OSSetInterruptHandler(4, (s32) MEMIntrruptHandler);
        OSRegisterShutdownFunction(ShutdownFunctionInfo_80429180);
        BATConfig(0xBA2CF);
        __OSUnmaskInterrupts(0x08000000);
        initialized = 1;
        OSRestoreInterrupts(enabled);
    }
}
#pragma pop
void fn_80351990(OSMutex *mutex) {
    void OSInitThreadQueue(void *);

    OSInitThreadQueue(mutex);
    mutex->thread = NULL;
    mutex->count = 0;
}

M2C_UNK fn_803519D0(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_80353450(void);
    M2C_UNK OSSleepThread(void *);
    void fn_80353770(void *, s32);
    M2C_UNK enabled;
    OSMutexThread *current;
    OSMutex *tail;
    OSMutex *mutex = arg0;

    enabled = OSDisableInterrupts();
    current = (OSMutexThread *) fn_80353450();
    while (1) {
        if (mutex->thread == NULL) {
            mutex->thread = current;
            mutex->count++;
            tail = current->mutexTail;
            if (tail == NULL) {
                current->mutexHead = mutex;
            } else {
                tail->next = mutex;
            }
            mutex->prev = tail;
            mutex->next = NULL;
            current->mutexTail = mutex;
            break;
        } else if (mutex->thread == current) {
            mutex->count++;
            break;
        } else {
            current->mutex = mutex;
            fn_80353770(mutex->thread, current->priority);
            OSSleepThread(mutex);
            current->mutex = NULL;
        }
    }
    OSRestoreInterrupts(enabled);
}

M2C_UNK fn_80351AB0(void *mutex) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_80353450(void);
    s32 fn_80353580(void *);
    M2C_UNK fn_803545C0(M2C_UNK *);
    M2C_UNK enabled;
    OSMutexThread *current;
    OSMutex *next;
    OSMutex *prev;

    enabled = OSDisableInterrupts();
    current = (OSMutexThread *) fn_80353450();
    if (((OSMutex *) mutex)->thread == current && --((OSMutex *) mutex)->count == 0) {
        next = ((OSMutex *) mutex)->next;
        prev = ((OSMutex *) mutex)->prev;
        if (next == NULL) {
            current->mutexTail = prev;
        } else {
            next->prev = prev;
        }
        if (prev == NULL) {
            current->mutexHead = next;
        } else {
            prev->next = next;
        }
        ((OSMutex *) mutex)->thread = NULL;
        if (current->priority < current->base) {
            current->priority = fn_80353580(current);
        }
        fn_803545C0((M2C_UNK *) mutex);
    }
    OSRestoreInterrupts(enabled);
}

void fn_80351B80(OSMutexThread *thread) {
    M2C_UNK fn_803545C0(M2C_UNK *);
    OSMutex *mutex;
    OSMutex *next;

    while ((mutex = thread->mutexHead) != NULL) {
        next = mutex->next;
        if (next == NULL) {
            thread->mutexTail = NULL;
        } else {
            next->prev = NULL;
        }
        thread->mutexHead = next;
        mutex->count = 0;
        mutex->thread = NULL;
        fn_803545C0((M2C_UNK *) mutex);
    }
}

s32 fn_80351BF0(OSMutex *mutex) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_80353450(void);
    M2C_UNK enabled;
    s32 ret;
    OSMutexThread *current;
    OSMutex *tail;

    enabled = OSDisableInterrupts();
    current = (OSMutexThread *) fn_80353450();
    if (mutex->thread == NULL) {
        mutex->thread = current;
        mutex->count++;
        tail = current->mutexTail;
        if (tail == NULL) {
            current->mutexHead = mutex;
        } else {
            tail->next = mutex;
        }
        mutex->prev = tail;
        mutex->next = NULL;
        current->mutexTail = mutex;
        ret = 1;
    } else if (mutex->thread == current) {
        mutex->count++;
        ret = 1;
    } else {
        ret = 0;
    }
    OSRestoreInterrupts(enabled);
    return ret;
}

#pragma push
#pragma dont_inline on
void fn_80351CB0(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    void fn_8034E630(s32, s32, s32 *);
    extern s32 lbl_80570718;
    s32 sp8;

    OSDisableInterrupts();
    OSSetArenaLo(0x81280000);
    OSSetArenaHi(0x812F0000);
    sp8 = 0;
    lbl_80570718 = *(s32 *)0x80003194;
    fn_8034E630(arg1, arg0 | 0x80000000, &sp8);
}
#pragma pop
void fn_80351D20(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80570760;
    extern s32 lbl_80570764;
    *arg0 = lbl_80570760;
    *arg1 = lbl_80570764;
}

void OSRegisterShutdownFunction(void *arg0) {
    OSShutdownFunctionInfo *info = arg0;
    OSShutdownFunctionInfo *tmp;
    OSShutdownFunctionInfo *prev;

    for (tmp = ShutdownFunctionQueue_80570770.head; tmp != NULL && tmp->priority <= info->priority; tmp = tmp->next) {
    }

    if (tmp == NULL) {
        prev = ShutdownFunctionQueue_80570770.tail;
        if (prev == NULL) {
            ShutdownFunctionQueue_80570770.head = info;
        } else {
            prev->next = info;
        }
        info->prev = prev;
        info->next = NULL;
        ShutdownFunctionQueue_80570770.tail = info;
    } else {
        info->next = tmp;
        prev = tmp->prev;
        tmp->prev = info;
        info->prev = prev;
        if (prev == NULL) {
            ShutdownFunctionQueue_80570770.head = info;
        } else {
            prev->next = info;
        }
    }
}

s32 fn_80351DD0(s32 final, u32 event) {
    s32 __OSSyncSram(void);
    OSShutdownFunctionInfo *info;
    s32 err;
    u32 priority;

    err = 0;
    priority = 0;
    for (info = ShutdownFunctionQueue_80570770.head; info != NULL; info = info->next) {
        if (err != 0 && priority != info->priority) {
            break;
        }
        err |= !info->func(final, event);
        priority = info->priority;
    }
    err |= !__OSSyncSram();
    return err == 0;
}

#pragma push
#pragma dont_inline on
void fn_80352120(s32 arg0) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    extern s32 lbl_80570768;
    u8 fn_8034ACE0(void);
    M2C_UNK __OSStopPlayRecord(void);
    s32 __OSUnRegisterStateEvent(void);
    s32 OSDisableScheduler(void);
    s32 OSEnableScheduler(void);
    M2C_UNK __OSShutdownDevices(s32);
    M2C_UNK fn_80357050(s32);
    void fn_80351CB0(s32, s32);
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);
    u8 type;

    type = fn_8034ACE0();
    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    if (type == 0x81) {
        OSDisableScheduler();
        __OSShutdownDevices(4);
        OSEnableScheduler();
        fn_80357050(arg0);
    } else if (type == 0x80) {
        OSDisableScheduler();
        __OSShutdownDevices(4);
        OSEnableScheduler();
        fn_80351CB0(arg0, lbl_80570768);
    }
    OSDisableScheduler();
    __OSShutdownDevices(1);
    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
}
#pragma pop
void __OSReturnToMenu(u8 arg0) {
    M2C_UNK __OSStopPlayRecord(void);
    s32 __OSUnRegisterStateEvent(void);
    M2C_UNK __DVDPrepareReset(void);
    M2C_UNK __OSReadStateFlags(void *);
    M2C_UNK __OSWriteStateFlags(void *);
    u32 __DVDGetCoverStatus(void);
    s32 __OSGetRTCFlags(s32 *);
    s32 __OSClearRTCFlags(void);
    s32 ESP_InitLib(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 ESP_DiGetTicketView(s32, void *);
    BOOL OSPlayTimeIsLimited(void);
    M2C_UNK __OSGetPlayTime(void *, s32 *, s32 *);
    s32 __OSWriteExpiredFlagIfSet(void);
    s32 OSDisableScheduler(void);
    s32 OSEnableScheduler(void);
    M2C_UNK __OSShutdownDevices(s32);
    u8 flags[0x20];
    s32 expired;
    s32 remain;
    s32 rtc;
    void *ticket;
    u8 result;

    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    __DVDPrepareReset();
    __OSReadStateFlags(flags);
    result = flags[6];
    if (__DVDGetCoverStatus() != 2) {
        result = 3;
    } else if (result == 1 && __OSGetRTCFlags(&rtc) != 0 && rtc == 0) {
        result = 1;
    } else {
        result = 2;
    }
    flags[6] = result;
    flags[5] = 3;
    flags[7] = arg0;
    __OSClearRTCFlags();
    __OSWriteStateFlags(flags);
    ((void (*)(s32)) OSSetArenaLo)(0x81280000);
    ((void (*)(s32)) OSSetArenaHi)(0x812F0000);
    if (ESP_InitLib() != 0) {
        ReturnToMenuFailed();
    }
    ticket = ((void *(*)(u32, u32)) OSAllocFromMEM1ArenaLo)(0xE0, 0x20);
    if (ticket == NULL) {
        ReturnToMenuFailed();
    }
    memset(ticket, 0, 0xE0);
    if (ESP_DiGetTicketView(0, ticket) == 0 && OSPlayTimeIsLimited() != 0) {
        expired = 0;
        remain = -1;
        __OSGetPlayTime(ticket, &expired, &remain);
        if (remain == 0) {
            __OSWriteExpiredFlagIfSet();
        }
    }
    OSDisableScheduler();
    __OSShutdownDevices(5);
    OSEnableScheduler();
    LaunchSystemMenu();
}

#pragma push
#pragma auto_inline off
void OSReturnToMenu(void) {
    void OSPanic(const char *, s32, const char *, ...);
    __OSReturnToMenu(0);
    OSPanic("OSReset.c", 0x37F, "OSReturnToMenu(): Falied to boot system menu.\n");
}
#pragma pop

void fn_803524D0(void) {
    void OSPanic(const char *, s32, const char *, ...);
    __OSReturnToMenu(1);
    OSPanic("OSReset.c", 0x391, "OSReturnToDataManager(): Falied to boot system menu.\n");
}

void fn_80352510(void) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    s32 __OSClearRTCFlags(void);
    s32 OSDisableScheduler(void);
    M2C_UNK __OSReadStateFlags(void *);
    M2C_UNK __OSWriteStateFlags(void *);
    M2C_UNK __OSLaunchMenu(void);
    M2C_UNK __VISetRGBModeImm(void);
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);
    u8 flags[0x20];

    __OSReadStateFlags(flags);
    flags[6] = 2;
    flags[5] = 3;
    __OSClearRTCFlags();
    __OSWriteStateFlags(flags);
    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
    OSPanic("OSReset.c", 0x3F2, "__OSReturnToMenu(): Falied to boot system menu.\n");
}

void fn_803525C0(void) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    M2C_UNK __OSInitSTM(void);
    M2C_UNK __OSHotReset(void);
    void OSPanic(const char *, s32, const char *, ...);

    if (__OSInNandBoot != 0 || __OSInReboot != 0) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic("OSReset.c", 0x40A, "__OSHotReset(): Falied to reset system.\n");
}

u32 OSGetResetCode(void) {
    extern s32 __OSRebootParams[7];

    if (__OSRebootParams[0] != 0) {
        return __OSRebootParams[1] | 0x80000000;
    }
    return *(u32 *) 0xCC003024 >> 3;
}

void OSResetSystem(void) {
    void OSPanic(const char *, s32, const char *, ...);

    OSPanic("OSReset.c", 0x4A1, "OSResetSystem() is obsoleted. It doesn't work any longer.\n");
}

s32 __OSSyncSram(void) {
    return M2C_FIELD(Scb_804EE300, s32 *, 0x4C);
}

u16 fn_80352DD0(s32 arg0) {
    M2C_UNK UnlockSram(s32, s32);
    u16 value = M2C_FIELD(LockSramEx() + arg0 * 2, u16 *, 0x1C);

    UnlockSram(0, 0x14);
    return value;
}

void fn_80352E50(s32 arg0, u16 arg1) {
    M2C_UNK UnlockSram(s32, s32);
    u8 *sram = LockSramEx() + arg0 * 2;

    if (arg1 != M2C_FIELD(sram, u16 *, 0x1C)) {
        M2C_FIELD(sram, u16 *, 0x1C) = arg1;
        UnlockSram(1, 0x14);
    } else {
        UnlockSram(0, 0x14);
    }
}

s32 __OSClearRTCFlags(void) {
    s32 EXIDeselect(M2C_UNK);
    s32 EXIImm(M2C_UNK, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXILock(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXISelect(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXISync(M2C_UNK);
    M2C_UNK EXIUnlock(M2C_UNK);
    s32 spC;
    s32 sp8;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_r31_5;

    sp8 = 0;
    if (EXILock(0, 1, 0) == 0) {
        return 0;
    }
    if (EXISelect(0, 1, 3) == 0) {
        EXIUnlock(0);
        return 0;
    }
    spC = 0xA1000800;
    temp_r31_2 = EXIImm(0, &spC, 4, 1, 0) == 0;
    temp_r31_3 = temp_r31_2 | (EXISync(0) == 0);
    temp_r31_4 = temp_r31_3 | (EXIImm(0, &sp8, 4, 1, 0) == 0);
    temp_r31_5 = temp_r31_4 | (EXISync(0) == 0);
    temp_r31 = temp_r31_5 | (EXIDeselect(0) == 0);
    EXIUnlock(0);
    return temp_r31 == 0;
}

void __OSInitSystemCall(void) {
    extern u8 __OSSystemCallVectorStart[];
    extern u8 __OSSystemCallVectorEnd[];
    M2C_UNK memcpy(void *, void *, s32);
    M2C_UNK DCFlushRangeNoSync(void *, u32);
    void ICInvalidateRange(void *, u32);
    void *addr = (void *) 0x80000C00;

    memcpy(addr, __OSSystemCallVectorStart, __OSSystemCallVectorEnd - __OSSystemCallVectorStart);
    DCFlushRangeNoSync(addr, 0x100);
    __sync();
    ICInvalidateRange(addr, 0x100);
}

void fn_803531A0(void) {

}

void OSInitThreadQueue(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

s32 fn_80353450(void) {
    return *(s32 *)0x800000E4;
}

s32 fn_80353460(void *arg0) {
    s32 var_r3;
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2C8);
    var_r3 = 1;
    if ((temp_r0 != 8) && ((s32) temp_r0 != 0)) {
        var_r3 = 0;
    }
    return var_r3 != 0;
}

s32 OSDisableScheduler(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern s32 Reschedule_80570778;
    s32 temp_r31;

    OSDisableInterrupts();
    temp_r31 = Reschedule_80570778;
    Reschedule_80570778 = temp_r31 + 1;
    OSRestoreInterrupts();
    return temp_r31;
}

s32 OSEnableScheduler(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern s32 Reschedule_80570778;
    s32 temp_r31;

    OSDisableInterrupts();
    temp_r31 = Reschedule_80570778;
    Reschedule_80570778 = temp_r31 - 1;
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_80353510(void *arg0) {
    extern volatile s32 RunQueueBits_80570780;
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg0, void **, 0x2E0);
    temp_r4 = M2C_FIELD(arg0, void **, 0x2DC);
    temp_r6 = M2C_FIELD(arg0, void **, 0x2E4);
    if (temp_r5 == NULL) {
        M2C_FIELD(temp_r4, void **, 4) = temp_r6;
    } else {
        M2C_FIELD(temp_r5, void **, 0x2E4) = temp_r6;
    }
    if (temp_r6 == NULL) {
        M2C_FIELD(temp_r4, void **, 0) = temp_r5;
    } else {
        M2C_FIELD(temp_r6, void **, 0x2E0) = temp_r5;
    }
    if ((void *) M2C_FIELD(temp_r4, void **, 0) == NULL) {
        RunQueueBits_80570780 &= ~(1 << (0x1F - M2C_FIELD(arg0, s32 *, 0x2D0)));
    }
    M2C_FIELD(arg0, void **, 0x2DC) = NULL;
}

s32 fn_80353580(void *arg0) {
    s32 priority;
    void *mutex;
    void *owner;

    priority = M2C_FIELD(arg0, s32 *, 0x2D4);
    for (mutex = M2C_FIELD(arg0, void **, 0x2F4); mutex != NULL; mutex = M2C_FIELD(mutex, void **, 0x10)) {
        owner = M2C_FIELD(mutex, void **, 0);
        if (owner != NULL && M2C_FIELD(owner, s32 *, 0x2D0) < priority) {
            priority = M2C_FIELD(owner, s32 *, 0x2D0);
        }
    }
    return priority;
}

void fn_80353770(void *arg0, s32 arg1) {
    void *fn_803535C0(void *, s32);

    do {
        if (M2C_FIELD(arg0, s32 *, 0x2CC) > 0 || M2C_FIELD(arg0, s32 *, 0x2D0) <= arg1) {
            break;
        }
        arg0 = fn_803535C0(arg0, arg1);
    } while (arg0 != NULL);
}

void __OSReschedule(void) {
    extern volatile s32 RunQueueHint_8057077C;
    void *SelectThread(s32);

    if (RunQueueHint_8057077C == 0) {
        return;
    }
    SelectThread(0);
}

#pragma push
#pragma dont_inline on
void fn_80353C80(s32 val) {
    extern volatile s32 RunQueueHint_8057077C;
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *SelectThread(s32);
    M2C_UNK fn_803545C0(M2C_UNK *);
    u8 *current;
    M2C_UNK enabled;
    u8 *next;
    u8 *prev;

    enabled = OSDisableInterrupts();
    current = *(u8 **)0x800000E4;
    OSClearContext(current);
    if (*(u16 *)(current + 0x2CA) & 1) {
        next = *(u8 **)(current + 0x2FC);
        prev = *(u8 **)(current + 0x300);
        if (next == NULL) {
            *(u8 **)0x800000E0 = prev;
        } else {
            *(u8 **)(next + 0x300) = prev;
        }
        if (prev == NULL) {
            *(u8 **)0x800000DC = next;
        } else {
            *(u8 **)(prev + 0x2FC) = next;
        }
        *(u16 *)(current + 0x2C8) = 0;
    } else {
        *(u16 *)(current + 0x2C8) = 8;
        *(s32 *)(current + 0x2D8) = val;
    }
    fn_80351B80((OSMutexThread *)current);
    fn_803545C0((M2C_UNK *)(current + 0x2E8));
    RunQueueHint_8057077C = 1;
    if (RunQueueHint_8057077C != 0) {
        SelectThread(0);
    }
    OSRestoreInterrupts(enabled);
}

M2C_UNK OSSleepThread(void *queue) {
    extern volatile s32 RunQueueHint_8057077C;
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *SelectThread(s32);
    u8 *current;
    M2C_UNK enabled;
    u8 *next;
    u8 *prev;

    enabled = OSDisableInterrupts();
    current = *(u8 **)0x800000E4;
    *(u16 *)(current + 0x2C8) = 4;
    *(void **)(current + 0x2DC) = queue;
    for (next = *(u8 **)queue; next != NULL && *(s32 *)(next + 0x2D0) <= *(s32 *)(current + 0x2D0); next = *(u8 **)(next + 0x2E0)) {
    }
    if (next == NULL) {
        prev = M2C_FIELD(queue, u8 **, 4);
        if (prev == NULL) {
            *(u8 **)queue = current;
        } else {
            *(u8 **)(prev + 0x2E0) = current;
        }
        *(u8 **)(current + 0x2E4) = prev;
        *(u8 **)(current + 0x2E0) = NULL;
        M2C_FIELD(queue, u8 **, 4) = current;
    } else {
        *(u8 **)(current + 0x2E0) = next;
        prev = *(u8 **)(next + 0x2E4);
        *(u8 **)(next + 0x2E4) = current;
        *(u8 **)(current + 0x2E4) = prev;
        if (prev == NULL) {
            *(u8 **)queue = current;
        } else {
            *(u8 **)(prev + 0x2E0) = current;
        }
    }
    RunQueueHint_8057077C = 1;
    if (RunQueueHint_8057077C != 0) {
        SelectThread(0);
    }
    OSRestoreInterrupts(enabled);
}

M2C_UNK fn_803545C0(M2C_UNK *queue) {
    extern volatile s32 RunQueueHint_8057077C;
    extern volatile s32 RunQueueBits_80570780;
    extern u8 lbl_804EE670[256];
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *SelectThread(s32);
    u8 *runq;
    u8 *prev;
    u8 *thread;
    M2C_UNK enabled;
    u8 *next;

    enabled = OSDisableInterrupts();
    while ((thread = *(u8 **)queue) != NULL) {
        next = *(u8 **)(thread + 0x2E0);
        if (next == NULL) {
            M2C_FIELD(queue, u8 **, 4) = NULL;
        } else {
            *(u8 **)(next + 0x2E4) = NULL;
        }
        *(u8 **)queue = next;
        *(u16 *)(thread + 0x2C8) = 1;
        if (*(s32 *)(thread + 0x2CC) <= 0) {
            runq = lbl_804EE670 + *(s32 *)(thread + 0x2D0) * 8;
            *(u8 **)(thread + 0x2DC) = runq;
            prev = M2C_FIELD(runq, u8 **, 4);
            if (prev == NULL) {
                *(u8 **)runq = thread;
            } else {
                *(u8 **)(prev + 0x2E0) = thread;
            }
            *(u8 **)(thread + 0x2E4) = prev;
            *(u8 **)(thread + 0x2E0) = NULL;
            M2C_FIELD(*(u8 **)(thread + 0x2DC), u8 **, 4) = thread;
            RunQueueBits_80570780 |= 1 << (0x1F - *(s32 *)(thread + 0x2D0));
            RunQueueHint_8057077C = 1;
        }
    }
    if (RunQueueHint_8057077C != 0) {
        SelectThread(0);
    }
    OSRestoreInterrupts(enabled);
}

s32 fn_803546C0(void *thread, s32 priority) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *fn_803535C0(void *, s32);
    extern volatile s32 RunQueueHint_8057077C;
    void *SelectThread(s32);
    M2C_UNK enabled;
    s32 effective;
    void *mutex;
    void *owner;

    if (!(0 <= priority && priority <= 0x1F)) {
        return 0;
    }
    enabled = OSDisableInterrupts();
    if (M2C_FIELD(thread, s32 *, 0x2D4) != priority) {
        M2C_FIELD(thread, s32 *, 0x2D4) = priority;
        do {
            if (M2C_FIELD(thread, s32 *, 0x2CC) > 0) {
                break;
            }
            effective = M2C_FIELD(thread, s32 *, 0x2D4);
            for (mutex = M2C_FIELD(thread, void **, 0x2F4); mutex != NULL; mutex = M2C_FIELD(mutex, void **, 0x10)) {
                owner = M2C_FIELD(mutex, void **, 0);
                if (owner != NULL && M2C_FIELD(owner, s32 *, 0x2D0) < effective) {
                    effective = M2C_FIELD(owner, s32 *, 0x2D0);
                }
            }
            if (M2C_FIELD(thread, s32 *, 0x2D0) == effective) {
                break;
            }
            thread = fn_803535C0(thread, effective);
        } while (thread != NULL);
        if (RunQueueHint_8057077C != 0) {
            SelectThread(0);
        }
    }
    OSRestoreInterrupts(enabled);
    return 1;
}

#pragma pop
s32 fn_803547B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2D4);
}

void *fn_803547C0(void *arg0, void *arg1, void *arg2, u32 arg3) {
    void OSCancelThread(void *);
    s32 fn_80353A10(void *, void *, void *, void *, u32, s32, s32);
    void fn_803540A0(void *);
    extern u8 lbl_804EEA38[];

    if (arg0 != NULL) {
        if (M2C_FIELD(lbl_804EEA38, u16 *, 0x2C8) == 0) {
            fn_80353A10(lbl_804EEA38, arg0, arg1, arg2, arg3, 0x1F, 1);
            fn_803540A0(lbl_804EEA38);
            return lbl_804EEA38;
        }
    } else if (M2C_FIELD(lbl_804EEA38, u16 *, 0x2C8) != 0) {
        OSCancelThread(lbl_804EEA38);
    }
    return NULL;
}

void *fn_80354860(void) {
    extern u8 lbl_804EEA38[];

    return M2C_FIELD(lbl_804EEA38, u16 *, 0x2C8) != 0 ? lbl_804EEA38 : NULL;
}

#pragma push
#pragma dont_inline on
void fn_80354880(void *arg0) {
    void fn_803540A0(void *);
    u8 *thread;
    u8 *iter;
    s32 active;

    thread = (u8 *)fn_8034B500(arg0);
    if (M2C_FIELD(thread, u16 *, 0x2C8) == 0) {
        active = 0;
    } else {
        for (iter = *(u8 **)0x800000DC; iter != NULL; iter = M2C_FIELD(iter, u8 **, 0x2FC)) {
            if (thread == iter) {
                active = 1;
                goto done;
            }
        }
        active = 0;
    }
done:
    if (active != 0) {
        fn_803540A0((void *)fn_8034B500(arg0));
    }
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80354900(u64 ticks) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void OSSetAlarm(void *, u64, void *);
    void fn_80354340(s32);
    void fn_8034B0C0(void *);
    void fn_80354880(void *);
    u8 alarm[0x30];
    s32 thread;
    M2C_UNK level;

    level = OSDisableInterrupts();
    thread = *(s32 *)0x800000E4;
    if (thread == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    OSCreateAlarm(alarm);
    fn_8034B510(alarm, thread);
    OSSetAlarm(alarm, ticks, fn_80354880);
    fn_80354340(thread);
    fn_8034B0C0(alarm);
    OSRestoreInterrupts(level);
}

u64 OSGetTime(void) {
    u32 hi, lo, check;

    do {
        hi = __mftbu();
        lo = __mftb();
        check = __mftbu();
    } while (hi != check);
    return ((u64)hi << 32) | lo;
}

#pragma pop
s32 OSGetTick(void) {
    return M2C_ERROR(/* unknown instruction: mftb $r3, 0x10c */);
}

u64 __OSGetSystemTime(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    u64 OSGetTime(void);
    M2C_UNK level;
    u64 time;
    u64 *adjust;
    u64 result;

    level = OSDisableInterrupts();
    time = OSGetTime();
    adjust = (u64 *)0x800030D8;
    result = *adjust + time;
    OSRestoreInterrupts(level);
    return result;
}

u64 fn_80354A50(u64 time) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;
    u64 *adjust;
    u64 result;

    level = OSDisableInterrupts();
    adjust = (u64 *)0x800030D8;
    result = *adjust + time;
    OSRestoreInterrupts(level);
    return result;
}

u16 *fn_80354F00(u16 *arg0, u32 *arg1) {
    u16 c;
    u16 c2;
    u32 out;

    c = *arg0;
    if (c != 0) {
        arg0++;
    }
    if (c < 0xD800 || c > 0xDFFF) {
        out = c;
    } else if (c <= 0xDBFF) {
        c2 = *arg0++;
        if (c2 >= 0xDC00 && c2 <= 0xDFFF) {
            out = (((c & 0x3FF) << 10) | (c2 & 0x3FF)) + 0x10000;
        } else {
            return NULL;
        }
    } else {
        return NULL;
    }
    *arg1 = out;
    return arg0;
}

u8 fn_80354F70(u32 arg0) {
    extern u16 lbl_80429458[32];
    s32 i;

    if (arg0 > 0xFF) {
        return 0;
    }
    if (!(arg0 >= 0x80 && arg0 <= 0x9F)) {
        return arg0;
    }
    if (!(arg0 >= 0x152 && arg0 <= 0x2122)) {
        return 0;
    }
    for (i = 0; i < 0x20; i++) {
        if (arg0 == lbl_80429458[i]) {
            return i + 0x80;
        }
    }
    return 0;
}

u16 fn_80354FF0(u32 arg0) {
    extern u16 *lbl_80434E98[256];
    u16 *table;

    if (arg0 >= 0x10000) {
        return 0;
    }
    table = lbl_80434E98[(arg0 >> 8) & 0xFF];
    if (table != NULL) {
        return table[arg0 & 0xFF];
    }
    return 0;
}

s32 fn_80355030(void) {
    extern s32 IpcBufferHi_80570788;
    return IpcBufferHi_80570788;
}

s32 fn_80355040(void) {
    extern s32 IpcBufferLo_8056F958;
    return IpcBufferLo_8056F958;
}

void __OSInitIPCBuffer(void) {
    extern s32 IpcBufferLo_8056F958;
    extern s32 IpcBufferHi_80570788;

    IpcBufferLo_8056F958 = *(s32 *) 0x80003130;
    IpcBufferHi_80570788 = *(s32 *) 0x80003134;
}

void *fn_80355070(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 IOS_IoctlAsync(s32, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK);
    void __OSDefaultResetCallback(void);
    void __OSStateEventHandler(void);
    extern void *ResetCallback_805707AC;
    extern s32 StmEhRegistered_805707A0;
    extern s32 StmEhDesc_8057079C;
    extern u8 StmEhInBuf_804EED60[];
    extern u8 StmEhOutBuf_804EED80[];
    void *temp_r31;
    void *temp_r29;
    s32 temp_r30;

    temp_r31 = arg0;
    temp_r30 = OSDisableInterrupts();
    temp_r29 = ResetCallback_805707AC;
    if (temp_r31 != NULL) {
        ResetCallback_805707AC = temp_r31;
    } else {
        ResetCallback_805707AC = (void *) __OSDefaultResetCallback;
    }
    if (StmEhRegistered_805707A0 == 0) {
        temp_r31 = (void *) OSDisableInterrupts();
        if (IOS_IoctlAsync(StmEhDesc_8057079C, 0x1000, StmEhInBuf_804EED60, 0x20, StmEhOutBuf_804EED80, 0x20, (void *) __OSStateEventHandler, 0) == 0) {
            StmEhRegistered_805707A0 = 1;
        
        OSRestoreInterrupts((s32) temp_r31);} else {
            StmEhRegistered_805707A0 = 0;
        
        OSRestoreInterrupts((s32) temp_r31);}
    }
    OSRestoreInterrupts(temp_r30);
    if (temp_r29 == (void *) __OSDefaultResetCallback) {
        return NULL;
    }
    return temp_r29;
}

#pragma push
#pragma dont_inline on
void fn_80355370(void) {
    void OSPanic(const char *, s32, const char *, ...);
    s32 fn_8033C800(s32, u32, void *, u32, void *, u32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK ICFlashInvalidate();
    extern s32 StmReady_80570794;
    extern s32 StmImDesc_80570798;
    extern char lbl_804352C0[];
    extern char lbl_804352CC[];
    extern s32 lbl_804EEDA0[];
    extern u8 lbl_804EEDC0[];

    *(volatile u16 *)0xCC002002 = 0;
    if (StmReady_80570794 == 0) {
        OSPanic(lbl_804352C0, 0x15C, lbl_804352CC);
    }
    lbl_804EEDA0[0] = 0;
    fn_8033C800(StmImDesc_80570798, 0x2003, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (1) {
    }
}

M2C_UNK __OSHotReset(void) {
    void OSPanic(const char *, s32, const char *, ...);
    s32 fn_8033C800(s32, u32, void *, u32, void *, u32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK ICFlashInvalidate();
    extern s32 StmReady_80570794;
    extern s32 StmImDesc_80570798;
    extern char lbl_804352C0[];
    extern char lbl_80435304[];
    extern s32 lbl_804EEDA0[];
    extern u8 lbl_804EEDC0[];

    *(volatile u16 *)0xCC002002 = 0;
    if (StmReady_80570794 == 0) {
        OSPanic(lbl_804352C0, 0x19C, lbl_80435304);
    }
    fn_8033C800(StmImDesc_80570798, 0x2001, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (1) {
    }
}

s32 fn_80355470(s32 arg0, u32 arg1, u32 arg2) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 IOS_IoctlAsync(s32, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK);
    s32 fn_803555F0(void);
    extern s32 StmReady_80570794;
    extern s32 StmImDesc_80570798;
    extern s32 StmVdInUse_805707A4;
    extern s32 lbl_804EEDE0[8];
    extern u8 lbl_804EEE00[0x20];
    M2C_UNK level;
    s32 ret;

    if (StmReady_80570794 == 0) {
        return -10;
    }
    level = OSDisableInterrupts();
    if (StmVdInUse_805707A4 != 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    StmVdInUse_805707A4 = 1;
    OSRestoreInterrupts(level);
    lbl_804EEDE0[0] = (arg1 << 3) | arg2 | (arg0 << 7);
    lbl_804EEDE0[1] = 0;
    lbl_804EEDE0[2] = 0;
    lbl_804EEDE0[3] = 0;
    lbl_804EEDE0[4] = 0;
    lbl_804EEDE0[5] = -1;
    lbl_804EEDE0[6] = 0xFFFF0000;
    lbl_804EEDE0[7] = 0;
    ret = IOS_IoctlAsync(StmImDesc_80570798, 0x5001, lbl_804EEDE0, 0x20, lbl_804EEE00, 0x20, (void *) fn_803555F0, 0);
    if (ret == 0) {
        ret = 1;
    }
    return ret;
}

s32 __OSUnRegisterStateEvent(void) {
    s32 fn_8033C800(s32, u32, void *, u32, void *, u32);
    extern s32 StmEhRegistered_805707A0;
    extern s32 StmImDesc_80570798;
    extern s32 StmReady_80570794;
    extern s32 lbl_804EEDA0[];
    extern u8 lbl_804EEDC0[];
    s32 ret;

    if (StmEhRegistered_805707A0 == 0) {
        return 0;
    }
    if (StmReady_80570794 == 0) {
        return -6;
    }
    ret = fn_8033C800(StmImDesc_80570798, 0x3002, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    if (ret == 0) {
        StmEhRegistered_805707A0 = 0;
    }
    return ret;
}

#pragma pop
s32 fn_803555F0(void) {
    extern s32 StmVdInUse_805707A4;
    StmVdInUse_805707A4 = 0;
    return 0;
}

void __OSDefaultResetCallback(void) {

}

void __OSDefaultPowerCallback(void) {

}

void fn_80355780(void) {
    M2C_UNK PlayRecordCallback_80355790(M2C_UNK, M2C_UNK);
    PlayRecordCallback_80355790(0, 0);
}

void __OSStartPlayRecord(void) {
    s32 NANDInit(void);
    M2C_UNK PlayRecordCallback_80355790(M2C_UNK, M2C_UNK);
    extern s32 PlayRecordError_805707BC;
    extern s32 PlayRecordGet_805707B8;
    extern s32 PlayRecordLastError_805707CC;
    extern s32 PlayRecordRetry_805707C8;
    extern s32 PlayRecordState_8056F960;
    extern s32 PlayRecordTerminate_805707C0;
    extern s32 PlayRecordTerminated_805707C4;

    if (NANDInit() == 0) {
        PlayRecordTerminate_805707C0 = 0;
        PlayRecordGet_805707B8 = 0;
        PlayRecordState_8056F960 = 0;
        PlayRecordError_805707BC = 0;
        PlayRecordRetry_805707C8 = 0;
        PlayRecordTerminated_805707C4 = 0;
        PlayRecordLastError_805707CC = 0;
        PlayRecordCallback_80355790(0, 0);
    }
}

#pragma dont_inline on
M2C_UNK __OSWriteStateFlags(void *arg0) {
    extern u32 lbl_804EF020[8];
    extern char lbl_804353A8[];
    M2C_UNK memcpy(void *, void *, s32);
    u8 file[0x8C];
    u32 sum;

    memcpy(lbl_804EF020, arg0, 0x20);
    sum = lbl_804EF020[1] + lbl_804EF020[2];
    sum = sum + lbl_804EF020[3];
    sum = sum + lbl_804EF020[4];
    sum = sum + lbl_804EF020[5];
    sum = sum + lbl_804EF020[6];
    sum = sum + lbl_804EF020[7];
    lbl_804EF020[0] = sum;
    if (fn_80347CF0((s32) lbl_804353A8, file, 2) == 0) {
        if ((u32) fn_803472B0((s32 *) file, (s32) lbl_804EF020, 0x20) != 0x20) {
            fn_80347F90(file);
            return 0;
        }
        if (fn_80347F90(file) != 0) {
            return 0;
        }
        goto done;
    }
    return 0;
done:
    return 1;
}
#pragma dont_inline reset

#pragma push
#pragma dont_inline on
void __OSInitNet(void) {
    s32 NWC24SuspendScheduler(void);
    s32 NWC24iPrepareShutdown(void);
    s32 NWC24iSynchronizeRtcCounter(s32);
    void OSReport(const char *, ...);
    extern s32 __OSInIPL;
    u8 rev[0x10];
    s32 result;

    __OSGetIOSRev(rev);
    if (rev[1] <= 4 || rev[1] == 9) {
        return;
    }
    result = NWC24iPrepareShutdown();
    if (result != 0) {
        if (result < 0) {
            OSReport("Failed to register network shutdown function. %d\n", result);
        }
        result = NWC24SuspendScheduler();
        if (result < 0) {
            OSReport("Failed to suspend the WiiConnect24 scheduler. %d\n", result);
        }
    }
    if (__OSInIPL == 0) {
        result = NWC24iSynchronizeRtcCounter(0);
        if (result != 0) {
            OSReport("Failed to synchronize time with network resource managers. %d\n", result);
        }
    }
}
#pragma pop
s32 NWC24iPrepareShutdown(void) {
    void OSRegisterShutdownFunction(void *);
    M2C_UNK fn_80356450();
    extern s32 lbl_804EF040[8];
    extern s32 lbl_8056F968;
    extern s32 lbl_805707D8;
    s32 result;

    result = 0;
    lbl_804EF040[0] = (s32) fn_80356450;
    lbl_804EF040[1] = 0x6E;
    OSRegisterShutdownFunction(lbl_804EF040);
    if (lbl_8056F968 < 0) {
        result = NWC24iOpenResourceManager("/dev/net/kd/request", &lbl_8056F968, 1);
    }
    lbl_805707D8 = 5;
    if (result == 0) {
        result = 1;
    }
    return result;
}

#pragma push
#pragma dont_inline on
s32 NWC24iSynchronizeRtcCounter(s32 arg0) {
    u32 SCCheckStatus(void);
    s64 __div2i(s64, s64);
    s32 fn_80356510(s32, s32);
    s32 fn_80358ED0(void);
    u64 OSGetTime(void);
    u32 status;
    u32 bias;
    s32 err;

    while (1) {
        status = SCCheckStatus();
        if (status == 2) {
            err = -1;
            break;
        }
        if (status == 0) {
            bias = fn_80358ED0();
            bias = __div2i(OSGetTime(), *(u32 *)0x800000F8 >> 2) - bias;
            err = 0;
            break;
        }
    }
    if (err != 0) {
        return err;
    }
    return fn_80356510(bias, arg0 != 0);
}

#pragma global_optimizer off
s32 NWC24SuspendScheduler(void) {
    s32 IOS_Open(const char *, s32);
    s32 fn_8033C110(s32);
    s32 fn_8033C800(s32, u32, void *, u32, void *, u32);
    extern char lbl_80435490[];
    extern s32 lbl_804EF060[8];
    s32 ret;
    s32 fd;
    s32 check;
    s32 closeRet;

    if (fn_80353450() == 0) {
        check = -1;
    } else {
        check = 0;
    }
    if (check < 0) {
        return check;
    }
    fd = IOS_Open(lbl_80435490, 0);
    if (fd < 0) {
        if (fd == -6) {
            ret = -0x1D;
        } else {
            ret = -0x2A;
        }
    } else {
        ret = 0;
    }
    if (ret >= 0) {
        if (fn_8033C800(fd, 1, NULL, 0, lbl_804EF060, 0x20) < 0) {
            ret = -0x2A;
        } else {
            ret = 0;
        }
        if (ret >= 0) {
            ret = lbl_804EF060[0];
        }
        if (fn_8033C110(fd) < 0) {
            closeRet = -0x2A;
        } else {
            closeRet = 0;
        }
        if (closeRet < 0) {
            ret = closeRet;
        }
    }
    return ret;
}
#pragma global_optimizer reset

#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_803563E0(s32 arg0, s32 arg1) {
    s32 IOS_IoctlAsync(s32, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK, void *, M2C_UNK);
    s32 fn_80356640(s32 arg0, s32 *arg1);
    extern s32 lbl_804EF080[8];
    extern s32 lbl_804EF0A0[8];
    extern s32 lbl_8056F968;
    extern s32 lbl_805707DC;

    lbl_804EF080[0] = arg0;
    if (IOS_IoctlAsync(lbl_8056F968, 0x28, lbl_804EF080, 0x20, lbl_804EF0A0, 0x20, (void *) fn_80356640, arg1) < 0) {
        return -0x2A;
    }
    lbl_805707DC = 1;
    return 0;
}
#pragma pop

s32 fn_80356450(s32 arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern char lbl_804354EC[];
    extern s32 lbl_805707D8;
    extern s32 lbl_805707DC;
    extern s32 lbl_805707E0;
    extern s32 lbl_805707E4;

    if (arg0 != 0) {
        return 1;
    }
    if (lbl_805707E0 != 0) {
        if (lbl_805707DC != 0) {
            return 0;
        }
        if (lbl_805707E4 >= 0) {
            return 1;
        }
        if (lbl_805707D8 > 0) {
            lbl_805707E0 = 0;
            lbl_805707D8--;
        } else {
            OSReport(lbl_804354EC);
            return 1;
        }
    } else if (fn_803563E0(arg1, (s32) &lbl_805707E4) >= 0) {
        lbl_805707E0 = 1;
    }
    return 0;
}

s32 fn_80356640(s32 arg0, s32 *arg1) {
    extern s32 lbl_805707DC;
    if (arg1 != NULL) {
        *arg1 = arg0;
    }
    lbl_805707DC = 0;
    return 0;
}

s32 fn_80356660(void) {
    extern u8 lbl_80435538[];
    s32 fn_80347A50(void *, void *);
    s32 fn_80346F80(void *);
    s32 fn_80346BC0(void *, s32, s32);
    u8 stat[8];
    s32 ret;

    ret = fn_80347A50(lbl_80435538, stat);
    if (ret == 0 && stat[7] == 0x3F) {
        return 1;
    }
    if (ret == 0 && stat[7] != 0x3F) {
        if (fn_80346F80(lbl_80435538) != 0) {
            return 0;
        }
    } else if (ret != -12) {
        return 0;
    }
    if (fn_80346BC0(lbl_80435538, 0x3F, 0) != 0) {
        return 0;
    }
    return 1;
}

extern s64 __OSExpireTime;
extern s32 __OSExpireSetExpiredFlag;
extern void (*__OSExpireCallback)(void);
extern u8 lbl_80435538[];
s32 fn_80347A50(void *, void *);
s32 fn_80346F80(void *);
s32 fn_80346BC0(void *, s32, s32);
s32 fn_80356A50(void);
void fn_803525C0(void);
s32 fn_80353A10(void *, void *, void *, void *, u32, s32, s32);
void fn_803540A0(void *);
s32 fn_80356B90(void);
BOOL OSPlayTimeIsLimited(void) {
    return __OSExpireTime != 0;
}

s32 __OSWriteExpiredFlagIfSet(void) {
    if (__OSExpireSetExpiredFlag != 0) {
        return fn_80356A50();
    }
    return 0;
}

s32 fn_80356B90(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802D3430(s32);
    void fn_802BB4A0(void);
    s32 fn_80355470(s32, u32, u32);
    void fn_802BC5F0(s32);
    void fn_802BC460(void);
    void fn_80356890(void);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_805707E8;
    u8 buf[0x494] __attribute__((aligned(32)));
    s32 intr;
    u32 i;
    u32 level;

    lbl_805707E8 = buf;
    memset(buf, 0, 0x494);
    *(s32 *)((u8 *)lbl_805707E8 + 0x490) = fn_802D3430((s32)fn_80356890);
    for (i = 0; i < 20; i++) {
        level = i / 5 + 1;
        if (level > 7) {
            level = 7;
        }
        fn_802BB4A0();
        fn_80355470(1, level, level);
    }
    fn_802D3430(0);
    fn_802BC5F0(1);
    fn_802BC460();
    intr = OSDisableInterrupts();
    if (__OSExpireSetExpiredFlag != 0) {
        fn_80356A50();
    }
    OSRestoreInterrupts(intr);
    OSReturnToMenu();
    return 0;
}

#pragma push
#pragma dont_inline on
void __OSPlayTimeAlarmExpired(void) {
    extern void (*__OSExpireCallback)(void);
    void fn_80354340(s32);
    void fn_803525C0(void);
    s32 fn_80353A10(void *, void *, void *, void *, u32, s32, s32);
    void fn_803540A0(void *);
    s32 thread;
    void *stack;

    if (__OSExpireCallback != NULL) {
        __OSExpireCallback();
        return;
    }
    for (thread = *(s32 *)0x800000DC; thread != 0; thread = *(s32 *)(thread + 0x2FC)) {
        fn_80354340(thread);
    }
    stack = (void *)(*(s32 *)0x80003128 - 0x1320);
    if (fn_80353A10(stack, fn_80356B90, NULL, (u8 *)stack + 0x1320, 0x1000, 0, 0) == 0) {
        fn_803525C0();
    }
    fn_803540A0(stack);
}

#pragma push
#pragma global_optimizer off
void __init_user(void) {
    void __init_cpp(void);

    __init_cpp();
}
#pragma pop
void __init_cpp(void) {
    extern void (*_ctors[])(void);
    void (**ctor)(void);

    for (ctor = _ctors; *ctor != NULL; ctor++) {
        (*ctor)();
    }
}

void exit(s32 status) {
    extern void (*_dtors[])(void);
    void PPCHalt(void);
    void (**dtor)(void);

    for (dtor = _dtors; *dtor != NULL; dtor++) {
        (*dtor)();
    }
    PPCHalt();
}

s32 __PADDisableRecalibration(s32 disable) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 enabled;
    s32 prev;

    enabled = OSDisableInterrupts();
    prev = (*(u8 *) 0x800030E3 & 0x40) ? 1 : 0;
    *(u8 *) 0x800030E3 &= ~0x40;
    if (disable != 0) {
        *(u8 *) 0x800030E3 |= 0x40;
    }
    OSRestoreInterrupts(enabled);
    return prev;
}

void SCInit(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void OSRegisterVersion(const char *);
    void OSInitThreadQueue(void *);
    s32 OSGetConsoleType();
    s32 NANDInit(void);
    s32 SCReloadConfFileAsync(void *, u32, void *);
    extern u8 Initialized_8057081E;
    extern u8 BgJobStatus_80570808;
    extern const char *__SCVersion;
    extern M2C_UNK Control_804EF140[100];
    extern u8 IsDevKit_8057081C;
    extern u8 ConfBuf_804EF2E0[];
    s32 level;

    level = OSDisableInterrupts();
    if (Initialized_8057081E != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    Initialized_8057081E = 1;
    BgJobStatus_80570808 = 1;
    OSRestoreInterrupts(level);
    OSRegisterVersion(__SCVersion);
    OSInitThreadQueue(Control_804EF140);
    if (OSGetConsoleType() & 0x10000000) {
        IsDevKit_8057081C = 1;
    }
    if (NANDInit() != 0 || SCReloadConfFileAsync(ConfBuf_804EF2E0, 0x4000, 0) != 0) {
        BgJobStatus_80570808 = 2;
    }
}

void OpenCallbackFromReload(s32 arg0) {
    M2C_UNK fn_803578B0();
    void fn_803579E0(void);
    void fn_80357730(s32);
    s32 fn_80348000(void *, s32, void *);
    extern M2C_UNK Control_804EF140[100];
    SCControl *ctrl;

    if (arg0 == 0) {
        ((SCControl *) Control_804EF140)->unk159 = 1;
        if (fn_80347230((s32 *) ((SCControl *) Control_804EF140)->unk8, ((SCControl *) Control_804EF140)->unk16C[((SCControl *) Control_804EF140)->unk15A], ((SCControl *) Control_804EF140)->unk174[((SCControl *) Control_804EF140)->unk15A], (s32) fn_80357730, ((SCControl *) Control_804EF140)->unk94) == 0) {
            return;
        }
    }
    if (((SCControl *) Control_804EF140)->unk15A == 0) {
        ((SCControl *) Control_804EF140)->unk160 = arg0;
    }
    ctrl = (SCControl *) Control_804EF140;
    ctrl->unk17C[ctrl->unk15A] = 0;
    if (ctrl->unk159 == 0 || fn_80348000(ctrl->unk8, (s32) fn_803579E0, ctrl->unk94) != 0) {
        fn_803578B0();
    }
}

void fn_80357730(s32 arg0) {
    M2C_UNK fn_803578B0();
    void fn_803579E0(void);
    void fn_80357820(s32);
    s32 fn_80348000(void *, s32, void *);
    extern M2C_UNK Control_804EF140[100];
    SCControl *ctrl = (SCControl *) Control_804EF140;

    if ((u32) arg0 == ctrl->unk174[ctrl->unk15A]) {
        ctrl->unk17C[ctrl->unk15A] = arg0;
        ctrl->unk159 = 0;
        if (fn_80348000(ctrl->unk8, (s32) fn_80357820, ctrl->unk94) == 0) {
            return;
        }
    }
    if (((SCControl *) Control_804EF140)->unk15A == 0) {
        ((SCControl *) Control_804EF140)->unk160 = arg0 != 0 ? arg0 : -0x80;
    }
    ctrl = (SCControl *) Control_804EF140;
    ctrl->unk17C[ctrl->unk15A] = 0;
    if (ctrl->unk159 == 0 || fn_80348000(ctrl->unk8, (s32) fn_803579E0, ctrl->unk94) != 0) {
        fn_803578B0();
    }
}

void fn_80357820(s32 arg0) {
    M2C_UNK fn_803578B0();
    void fn_803579E0(void);
    s32 fn_80348000(void *, s32, void *);
    extern M2C_UNK Control_804EF140[100];
    SCControl *ctrl;

    if (arg0 == 0) {
        fn_803578B0();
        return;
    }
    if (((SCControl *) Control_804EF140)->unk15A == 0) {
        ((SCControl *) Control_804EF140)->unk160 = arg0;
    }
    ctrl = (SCControl *) Control_804EF140;
    ctrl->unk17C[ctrl->unk15A] = 0;
    if (ctrl->unk159 == 0 || fn_80348000(ctrl->unk8, (s32) fn_803579E0, ctrl->unk94) != 0) {
        fn_803578B0();
    }
}

#pragma pop
void fn_803579E0(void) {
    M2C_UNK fn_803578B0();
    fn_803578B0();
}

M2C_UNK fn_803581E0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_80357C40(void *, u8 *);
    M2C_UNK memcpy(void *, void *, s32);
    extern u8 ConfBuf_804EF2E0[];
    extern u32 ItemIDOffsetTblOffset_80570818;
    extern u32 lbl_80570814;
    u8 buf[0x20];
    u8 *base;
    s32 found;
    u32 level;
    s32 result;
    u16 offset;

    found = 0;
    level = OSDisableInterrupts();
    if ((u8 *) arg0 != (u8 *) NULL) {
        base = ConfBuf_804EF2E0;
        if (((u32) arg2 < lbl_80570814) && (ItemIDOffsetTblOffset_80570818 != 0) && ((offset = ((u16 *) (base + ItemIDOffsetTblOffset_80570818))[-arg2]) != 0)) {
            result = fn_80357C40(base + M2C_FIELD(base, u16 *, offset), buf);
        } else {
            result = 0;
        }
        if ((result != 0) && (M2C_FIELD(buf, u8 *, 9) != 0) && (M2C_FIELD(buf, u32 *, 0x10) == (u32) arg1)) {
            memcpy((void *) arg0, M2C_FIELD(buf, void **, 0x18), arg1);
            found = 1;
        }
    }
    OSRestoreInterrupts(level);
    return found;
}

#pragma dont_inline on
s32 fn_803583F0(u8 *arg0, M2C_UNK arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_80357C40(void *, u8 *);
    M2C_UNK memcpy(void *, void *, s32);
    extern u8 ConfBuf_804EF2E0[];
    extern u32 ItemIDOffsetTblOffset_80570818;
    extern u32 lbl_80570814;
    u8 buf[0x20];
    u8 *base;
    u32 level;
    s32 found;
    s32 result;
    u16 offset;

    found = 0;
    level = OSDisableInterrupts();
    base = ConfBuf_804EF2E0;
    if ((arg1 < lbl_80570814) && (ItemIDOffsetTblOffset_80570818 != 0) && ((offset = *(u16 *)(&base[ItemIDOffsetTblOffset_80570818] + (-arg1 << 1))) != 0)) {
        result = fn_80357C40(base + M2C_FIELD(base, u16 *, offset), buf);
    } else {
        result = 0;
    }
    if ((result != 0) && (M2C_FIELD(buf, u8 *, 8) == 0x60)) {
        memcpy(arg0, M2C_FIELD(buf, void **, 0x18), M2C_FIELD(buf, s32 *, 0x10));
        found = 1;
    }
    OSRestoreInterrupts(level);
    return found;
}

s32 fn_803585B0(s32 *arg0, M2C_UNK arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_80357C40(void *, u8 *);
    M2C_UNK memcpy(void *, void *, s32);
    extern u8 ConfBuf_804EF2E0[];
    extern u32 ItemIDOffsetTblOffset_80570818;
    extern u32 lbl_80570814;
    u8 buf[0x20];
    u8 *base;
    u32 level;
    s32 found;
    s32 result;
    u16 offset;

    found = 0;
    level = OSDisableInterrupts();
    base = ConfBuf_804EF2E0;
    if ((arg1 < lbl_80570814) && (ItemIDOffsetTblOffset_80570818 != 0) && ((offset = *(u16 *)(&base[ItemIDOffsetTblOffset_80570818] + (-arg1 << 1))) != 0)) {
        result = fn_80357C40(base + M2C_FIELD(base, u16 *, offset), buf);
    } else {
        result = 0;
    }
    if ((result != 0) && (M2C_FIELD(buf, u8 *, 8) == 0xA0)) {
        memcpy(arg0, M2C_FIELD(buf, void **, 0x18), M2C_FIELD(buf, s32 *, 0x10));
        found = 1;
    }
    OSRestoreInterrupts(level);
    return found;
}

#pragma dont_inline off

void fn_803587A0(void) {
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK Control_804EF140[100];

    fn_803545C0(Control_804EF140);
}

s8 fn_80358D10(void) {
    s32 fn_803584D0(s8 *, M2C_UNK);
    s8 sp8;

    if (fn_803584D0(&sp8, 5) == 0) {
        sp8 = 0;
    } else if (sp8 < -0x20) {
        sp8 = -0x20;
    } else if (sp8 > 0x20) {
        sp8 = 0x20;
    }
    return sp8 & ~1;
}

void fn_80358D90(M2C_UNK arg0) {
    M2C_UNK fn_803581E0(M2C_UNK, M2C_UNK, M2C_UNK);
    fn_803581E0(arg0, 2, 9);
}

u8 SCGetLanguage(void) {
    s32 fn_803583F0(u8 *, M2C_UNK);
    s8 fn_80359270();
    u8 sp8;

    if (fn_803583F0(&sp8, 0xB) == 0) {
        if (fn_80359270() == 0) {
            sp8 = 0;
        } else {
            sp8 = 1;
        }
    } else if (sp8 > 9) {
        sp8 = 1;
    }
    return sp8;
}

u8 fn_80358E10(void) {
    s32 fn_803583F0(u8 *, M2C_UNK);
    u8 sp8;

    if (fn_803583F0(&sp8, 0xF) == 0) {
        sp8 = 1;
    } else if (sp8 != 1) {
        sp8 = 0;
    }
    return sp8;
}

u8 fn_80358E70(void) {
    s32 fn_803583F0(u8 *, M2C_UNK);
    u8 sp8;

    if (fn_803583F0(&sp8, 0x11) == 0) {
        sp8 = 1;
    } else if (sp8 > 2) {
        sp8 = 1;
    }
    return sp8;
}

s32 fn_80358ED0(void) {
    s32 fn_803585B0(s32 *, M2C_UNK);
    s32 sp8;

    if (fn_803585B0(&sp8, 0) == 0) {
        sp8 = 0x0B49D800;
    }
    return sp8;
}

void fn_80358F10(M2C_UNK arg0) {
    M2C_UNK fn_803581E0(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_803581E0(arg0, 0x461, 0x1C);
}

void fn_80358F20(M2C_UNK arg0) {
    M2C_UNK fn_803582C0(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_803582C0(arg0, 0x461, 0x1C);
}

void fn_80358F30(M2C_UNK arg0) {
    M2C_UNK fn_803581E0(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_803581E0(arg0, 0x205, 0x1D);
}

void fn_80358F40(M2C_UNK arg0) {
    M2C_UNK fn_803582C0(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_803582C0(arg0, 0x205, 0x1D);
}

u32 fn_80358F50(void) {
    s32 fn_803585B0(s32 *, M2C_UNK);
    u32 sp8;

    if (fn_803585B0((s32 *) &sp8, 0x1E) == 0) {
        sp8 = 2;
    } else if (sp8 < 1) {
        sp8 = 1;
    } else if (sp8 > 5) {
        sp8 = 5;
    }
    return sp8;
}

u8 fn_80358FC0(void) {
    s32 fn_803583F0(u8 *, M2C_UNK);
    u8 sp8;

    if (fn_803583F0(&sp8, 0x20) == 0) {
        sp8 = 1;
    } else if (sp8 != 1) {
        sp8 = 0;
    }
    return sp8;
}

s32 fn_80359020(s32 arg0) {
    M2C_UNK fn_80358690(s32, u32);
    return fn_80358690(arg0, 0x20);
}

u8 fn_80359030(void) {
    s32 fn_803583F0(u8 *, M2C_UNK);
    u8 sp8;

    if (fn_803583F0(&sp8, 0x21) == 0) {
        sp8 = 0;
    } else if (sp8 != 1) {
        sp8 = 0;
    }
    return sp8;
}

u8 fn_80359090(void) {
    s32 fn_803583F0(u8 *, M2C_UNK);
    u8 sp8;

    if (fn_803583F0(&sp8, 0x1F) == 0) {
        sp8 = 0x59;
    } else if (sp8 > 0x7F) {
        sp8 = 0x7F;
    }
    return sp8;
}

s32 fn_803590F0(s32 arg0) {
    M2C_UNK fn_80358690(s32, u32);
    return fn_80358690(arg0, 0x1F);
}

s8 fn_80359270(void) {
    typedef struct {
        s8 code;
        char str[4];
    } AreaEntry;
    s32 fn_8021C530(const char *, const char *);
    s32 fn_80359100(char *, char *, s32);
    extern AreaEntry lbl_80435778[];
    extern char lbl_8056FA88[5];
    s8 code;
    AreaEntry *e = lbl_80435778;
    char buf[4];

    if (fn_80359100(lbl_8056FA88, buf, 4) != 0) {
        for (; (code = e->code) != -1; e++) {
            if (fn_8021C530(e->str, buf) == 0) {
                return code;
            }
        }
    }
    return -1;
}

s32 fn_80359300(void) {
    s32 fn_80359100(char *, char *, s32);
    s32 fn_8021C530(const char *, const char *);
    extern u8 lbl_804357C0[];
    extern char lbl_8056FA90[5];
    char buf[16];
    u8 c;
    u8 *p;

    p = lbl_804357C0;
    if (fn_80359100(lbl_8056FA90, buf, 3) != 0) {
        while ((s8)(c = *p) != -1) {
            if (fn_8021C530((const char *)(p + 1), buf) == 0) {
                return c;
            }
            p += 4;
        }
    }
    return -1;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void SIInit(void) {
    static s32 Initialized;

    if (Initialized == 0) {
        OSRegisterVersion(__SIVersion);
        Packet_804F72E0[0].chan = Packet_804F72E0[1].chan = Packet_804F72E0[2].chan = Packet_804F72E0[3].chan = -1;
        Si_80435820[1] = 0;
        SISetSamplingRate(0);
        while (*(volatile u32 *)0xCD006434 & 1) {
        }
        *(volatile u32 *)0xCD006434 = 0x80000000;
        __OSSetInterruptHandler(0x14, (s32)SIInterruptHandler);
        __OSUnmaskInterrupts(0x800);
        SIGetType(0);
        SIGetType(1);
        SIGetType(2);
        SIGetType(3);
        Initialized = 1;
    }
}
#pragma cplusplus reset
#pragma pop
void fn_80359D50(void *alarm, void *context) {
    typedef struct SiAlarm {
        u8 pad[0x30];
    } SiAlarm;
    s32 fn_80359B40(s32, void *, s32, void *, s32, void *);
    extern SiPacket Packet_804F72E0[4];
    extern SiAlarm lbl_804F73A0[];
    SiPacket *packet;
    s32 chan;

    chan = (SiAlarm *) alarm - lbl_804F73A0;
    packet = &Packet_804F72E0[chan];
    if (packet->chan != -1
        && fn_80359B40(packet->chan, packet->output, packet->outputBytes, packet->input, packet->inputBytes, packet->callback) != 0) {
        packet->chan = -1;
    }
}

M2C_UNK SISetSamplingRate(s32 msec) {
    typedef struct SiXY {
        u16 line;
        u8 count;
    } SiXY;
    typedef struct SiXYTable {
        SiXY ntsc[12];
        SiXY pal[12];
        char msg[1];
    } SiXYTable;
    extern SiXYTable XYNTSC_80435848;
    extern s32 SamplingRate_80570830;
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    u32 VIGetTvFormat();
    void OSReport(const char *, ...);
    s32 SISetXY(s32, s32);
    SiXYTable *table = &XYNTSC_80435848;
    s32 level;
    SiXY *xy;
    u32 rate = msec;

    if (rate > 11) {
        rate = 11;
    }
    level = OSDisableInterrupts();
    SamplingRate_80570830 = rate;
    switch (VIGetTvFormat()) {
    case 0:
    case 2:
    case 5:
        xy = table->ntsc;
        break;
    case 1:
        xy = table->pal;
        break;
    default:
        OSReport(table->msg);
        rate = 0;
        xy = table->ntsc;
        break;
    }
    SISetXY(((*(volatile u16 *)0xCC00206C & 1) + 1) * xy[rate].line, xy[rate].count);
    OSRestoreInterrupts(level);
}

s32 SISetXY(s32 arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    extern s32 Si_80435820[];
    s32 temp_r31;
    s32 level;

    temp_r31 = arg0 << 0x10;
    temp_r31 |= arg1 << 8;
    level = OSDisableInterrupts();
    temp_r31 = (Si_80435820[1] & 0xFC0000FF) | temp_r31;
    Si_80435820[1] = temp_r31;
    *(volatile u32 *)0xCD006430 = temp_r31;
    OSRestoreInterrupts(level);
    return temp_r31;
}

void fn_8035A4B0(void) {
    M2C_UNK SISetSamplingRate(s32);
    extern s32 SamplingRate_80570830;
    SISetSamplingRate(SamplingRate_80570830);
}

#pragma push
#pragma dont_inline on
void fn_8035A4C0(void) {
    void fn_8035A650(void);
    void fn_8035D480(void);
    void fn_8035C9F0(void);
    void fn_8035AB20(void);
    void fn_8035BDE0(void);
    void fn_8035C360(s32);
    extern s32 lbl_80570838;
    extern const char *lbl_8056FAA0;

    if (lbl_80570838 == 0) {
        OSRegisterVersion(lbl_8056FAA0);
        fn_8035A650();
        fn_8035D480();
        fn_8035C9F0();
        fn_8035AB20();
        fn_8035BDE0();
        fn_8035C360(0);
        lbl_80570838 = 1;
    }
}
#pragma pop
void fn_8035A520(void) {
    void fn_8035C560(void);
    void fn_8035A700(void);
    void fn_8035D740(void);
    void fn_8035CA50(void);
    void fn_8035AC40(void);
    void fn_8035BE30(void);
    extern s32 lbl_80570838;

    if (lbl_80570838 != 0) {
        fn_8035C560();
        fn_8035A700();
        fn_8035D740();
        fn_8035CA50();
        fn_8035AC40();
        fn_8035BE30();
        lbl_80570838 = 0;
    }
}

s32 fn_8035A570(void) {
    extern s32 lbl_80570838;
    return lbl_80570838;
}

extern AxVoice *lbl_804F7500[32];
extern AxVoice *lbl_804F7580[32];
extern AxVoice *lbl_80570840;

static inline void AxPushFree(AxVoice *vpb) {
    vpb->next = lbl_804F7500[0];
    lbl_804F7500[0] = vpb;
    vpb->priority = 0;
}

static inline AxVoice *AxPopCallback(void) {
    AxVoice *vpb = lbl_80570840;

    if (vpb != NULL) {
        lbl_80570840 = vpb->next1;
    }
    return vpb;
}

s32 fn_8035A580(s32 arg0) {
    return (s32) lbl_804F7500[arg0];
}

void fn_8035A5A0(void) {
    void fn_8035A7E0(AxVoice *);
    AxVoice *vpb;

    for (vpb = AxPopCallback(); vpb != NULL; vpb = AxPopCallback()) {
        if (vpb->priority != 0) {
            if (vpb->callback != NULL) {
                vpb->callback(vpb);
            }
            fn_8035A7E0(vpb);
            AxPushFree(vpb);
        }
    }
}

void fn_8035A650(void) {
    s32 i;

    lbl_80570840 = NULL;
    for (i = 0; i < 32; i++) {
        lbl_804F7580[i] = NULL;
        lbl_804F7500[i] = NULL;
    }
}

void fn_8035A700(void) {
    s32 i;

    lbl_80570840 = NULL;
    for (i = 0; i < 32; i++) {
        lbl_804F7580[i] = NULL;
        lbl_804F7500[i] = NULL;
    }
}

void fn_8035A7B0(AxVoice *vpb) {
    AxPushFree(vpb);
}

void fn_8035A7D0(AxVoice *arg0) {
    arg0->next1 = lbl_80570840;
    lbl_80570840 = arg0;
}

void fn_8035A7E0(AxVoice *vpb) {
    AxVoice *head;
    AxVoice *tail;
    s32 i;

    i = vpb->priority;
    head = lbl_804F7500[i];
    tail = lbl_804F7580[i];
    if (head == tail) {
        lbl_804F7580[i] = NULL;
        lbl_804F7500[i] = NULL;
        return;
    }
    if (vpb == head) {
        lbl_804F7500[i] = vpb->next;
        vpb->next->prev = NULL;
        return;
    }
    if (vpb == tail) {
        lbl_804F7580[i] = vpb->prev;
        vpb->prev->next = NULL;
        return;
    }
    head = vpb->prev;
    tail = vpb->next;
    head->next = tail;
    tail->prev = head;
}

void fn_8035A870(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_8035D440(void *);
    M2C_UNK level;
    AxVoice *vpb = arg0;

    level = OSDisableInterrupts();
    fn_8035A7E0(vpb);
    if (vpb->unk38 == 1) {
        vpb->unk20 = 1;
    }
    fn_8035D440(vpb);
    AxPushFree(vpb);
    OSRestoreInterrupts(level);
}

void fn_8035AA80(AxVoice *vpb, s32 priority) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_8035A7E0(AxVoice *);
    M2C_UNK level;

    level = OSDisableInterrupts();
    fn_8035A7E0(vpb);
    vpb->next = lbl_804F7500[priority];
    vpb->prev = NULL;
    if (vpb->next != NULL) {
        lbl_804F7500[priority]->prev = vpb;
        lbl_804F7500[priority] = vpb;
    } else {
        lbl_804F7500[priority] = vpb;
        lbl_804F7580[priority] = vpb;
    }
    vpb->priority = priority;
    OSRestoreInterrupts(level);
}

void fn_8035AC40(void) {
    extern s32 lbl_80570878;
    extern s32 lbl_8057087C;
    extern s32 lbl_80570880;
    lbl_80570880 = 0;
    lbl_8057087C = 0;
    lbl_80570878 = 0;
}

void fn_8035AC60(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_80570850;
    extern s32 lbl_80570880;

    if (lbl_80570880 != 0) {
        *arg0 = lbl_804F7600 + (lbl_80570850 * 0x600);
    } else {
        *arg0 = NULL;
    }
}

void fn_8035ACA0(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600);
}

void fn_8035ACC0(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_80570850;

    *arg0 = lbl_804F7600 + (lbl_80570850 * 0x600) + 0x480;
}

void fn_8035ACE0(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600) + 0x180;
}

void fn_8035AD00(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600) + 0x300;
}

void fn_8035AD20(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600) + 0x480;
}

void fn_8035AD40(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_80570850;
    extern s32 lbl_8057087C;

    if (lbl_8057087C != 0) {
        *arg0 = lbl_804F8800 + (lbl_80570850 * 0x600);
    } else {
        *arg0 = NULL;
    }
}

void fn_8035AD80(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600);
}

void fn_8035ADA0(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_80570850;

    *arg0 = lbl_804F8800 + (lbl_80570850 * 0x600) + 0x480;
}

void fn_8035ADC0(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600) + 0x180;
}

void fn_8035ADE0(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600) + 0x300;
}

void fn_8035AE00(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600) + 0x480;
}

void fn_8035AE20(void **arg0) {
    extern u8 lbl_804F9A00[3456];
    extern s32 lbl_80570850;
    extern s32 lbl_80570878;

    if (lbl_80570878 != 0) {
        *arg0 = lbl_804F9A00 + (lbl_80570850 * 0x480);
    } else {
        *arg0 = NULL;
    }
}

void fn_8035AE60(void **arg0) {
    extern u8 lbl_804F9A00[3456];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F9A00 + (lbl_8057084C * 0x480);
}

void fn_8035B230(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80570874;
    extern s32 lbl_80570880;
    extern u8 lbl_8057088C;
    M2C_UNK level;

    level = OSDisableInterrupts();
    lbl_80570880 = arg0;
    lbl_80570874 = arg1;
    if (arg0 == 0) {
        memset(&lbl_8057088C, 1, 3);
    }
    OSRestoreInterrupts(level);
}

void fn_8035B2A0(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80570870;
    extern s32 lbl_8057087C;
    extern u8 lbl_80570888;
    M2C_UNK level;

    level = OSDisableInterrupts();
    lbl_8057087C = arg0;
    lbl_80570870 = arg1;
    if (arg0 == 0) {
        memset(&lbl_80570888, 1, 3);
    }
    OSRestoreInterrupts(level);
}

void fn_8035B310(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8057086C;
    extern s32 lbl_80570878;
    extern u8 lbl_80570884;
    M2C_UNK level;

    level = OSDisableInterrupts();
    lbl_80570878 = arg0;
    lbl_8057086C = arg1;
    if (arg0 == 0) {
        memset(&lbl_80570884, 1, 3);
    }
    OSRestoreInterrupts(level);
}

void fn_8035B380(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80570880;
    extern s32 lbl_80570874;
    *arg0 = lbl_80570880;
    *arg1 = lbl_80570874;
}

void fn_8035B3A0(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8057087C;
    extern s32 lbl_80570870;
    *arg0 = lbl_8057087C;
    *arg1 = lbl_80570870;
}

void fn_8035B3C0(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80570878;
    extern s32 lbl_8057086C;
    *arg0 = lbl_80570878;
    *arg1 = lbl_8057086C;
}

s32 fn_8035B3E0(void) {
    extern s32 lbl_805708A4;
    return lbl_805708A4;
}

void *fn_8035B3F0(void) {
    extern u8 lbl_804FA780[];
    extern void *lbl_805708AC;
    extern s32 lbl_805708B0;
    u8 *entry;

    entry = lbl_804FA780 + (lbl_805708B0 << 7);
    lbl_805708B0 = (lbl_805708B0 + 1) & 1;
    lbl_805708AC = lbl_804FA780 + (lbl_805708B0 << 7);
    return entry;
}

void fn_8035BDE0(void) {
    extern u8 lbl_804FA780[];
    extern u8 lbl_804359C0[];
    extern u16 lbl_80570890;
    extern u16 lbl_80570892;
    extern u16 lbl_80570894;
    extern u16 lbl_80570896;
    extern u16 lbl_80570898;
    extern void *lbl_8057089C;
    extern s32 lbl_805708A0;
    extern s32 lbl_805708A8;
    extern void *lbl_805708AC;
    extern s32 lbl_805708B0;

    lbl_805708A8 = 0;
    lbl_805708B0 = 0;
    lbl_805708AC = lbl_804FA780;
    lbl_805708A0 = 1;
    lbl_8057089C = lbl_804359C0;
    lbl_80570898 = 0xA;
    lbl_80570896 = 0x8000;
    lbl_80570894 = 0x8000;
    lbl_80570892 = 0x8000;
    lbl_80570890 = 0x8000;
}

void fn_8035BE30(void) {

}

void fn_8035BE40(s32 arg0) {
    extern s32 lbl_805708A8;
    lbl_805708A8 = arg0;
}

u16 fn_8035BE50(void) {
    extern u16 lbl_80570894;
    return lbl_80570894;
}

u16 fn_8035BE60(void) {
    extern u16 lbl_80570892;
    return lbl_80570892;
}

u16 fn_8035BE70(void) {
    extern u16 lbl_80570890;
    return lbl_80570890;
}

void fn_8035BE80(u32 arg0) {
    extern u16 lbl_80570896;

    if (arg0 > 0x8000) {
        arg0 = 0x8000;
    }
    lbl_80570896 = arg0;
}

void fn_8035BEA0(u16 arg0) {
    extern u16 lbl_80570894;

    lbl_80570894 = arg0;
}

void fn_8035BEB0(u16 arg0) {
    extern u16 lbl_80570892;

    lbl_80570892 = arg0;
}

void fn_8035BEC0(u16 arg0) {
    extern u16 lbl_80570890;

    lbl_80570890 = arg0;
}

void fn_8035C130(void) {
    extern s32 lbl_805708DC;
    extern u32 lbl_805708E8;
    extern u32 lbl_805708C8;
    extern u32 lbl_805708EC;
    extern u32 lbl_805708F0;
    extern u8 lbl_804FB5E0[];
    extern u8 lbl_804FB160[];
    void fn_8035BED0(void);
    M2C_UNK fn_80302FF0(void *);
    M2C_UNK fn_802D3480(void *, s32);
    u32 next;

    if (lbl_805708DC != 1) {
        if (lbl_805708E8 == 1) {
            lbl_805708E8 = 0;
            fn_8035BED0();
        } else {
            lbl_805708E8 = 2;
            fn_80302FF0(lbl_804FB5E0);
        }
        if (lbl_805708C8 == 1) {
            fn_802D3480(lbl_804FB160 + lbl_805708EC * 0x180, 0x180);
            next = lbl_805708EC + 1;
            next %= 3;
            if (next != lbl_805708F0) {
                lbl_805708EC = next;
            }
        }
    }
}

void fn_8035C1E0(void) {
    extern volatile s32 lbl_805708E0;
    lbl_805708E0 = 1;
}

void fn_8035C1F0(void) {
    extern u32 lbl_805708E8;
    extern void (*lbl_805708B8)(void);
    void fn_8035BED0(void);

    if (lbl_805708E8 == 2) {
        lbl_805708E8 = 0;
        fn_8035BED0();
        if (lbl_805708B8 != NULL) {
            lbl_805708B8();
        }
    } else {
        lbl_805708E8 = 1;
    }
}

void fn_8035C250(void) {
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK lbl_805708D0;
    extern s32 lbl_805708DC;
    lbl_805708DC = 1;
    fn_803545C0(&lbl_805708D0);
}

void fn_8035C260(void) {

}

#pragma dont_inline on
void fn_8035C270(void) {
    extern u8 lbl_804FB5E0[96];
    extern u8 lbl_804FB640[64];
    extern u8 lbl_80436980[];
    extern u16 lbl_8056FAA8;
    extern u16 lbl_8056FAAA;
    extern u16 lbl_8056FAAC;
    extern s32 lbl_805708D0;
    extern s32 lbl_805708DC;
    extern volatile s32 lbl_805708E0;
    void OSInitThreadQueue(void *);
    s32 fn_80302F30(void);
    void fn_80302E70(void);
    void *fn_80302F40(void *);

    M2C_FIELD(lbl_804FB5E0, s32 *, 4) = 0;
    lbl_805708E0 = 0;
    M2C_FIELD(lbl_804FB5E0, void **, 0xC) = lbl_80436980;
    M2C_FIELD(lbl_804FB5E0, u32 *, 0x10) = lbl_8056FAAC;
    M2C_FIELD(lbl_804FB5E0, s32 *, 0x14) = 0;
    M2C_FIELD(lbl_804FB5E0, void **, 0x18) = lbl_804FB640;
    M2C_FIELD(lbl_804FB5E0, s32 *, 0x1C) = 0x40;
    M2C_FIELD(lbl_804FB5E0, s32 *, 0x20) = 0xCD2;
    M2C_FIELD(lbl_804FB5E0, u16 *, 0x24) = lbl_8056FAA8;
    M2C_FIELD(lbl_804FB5E0, u16 *, 0x26) = lbl_8056FAAA;
    M2C_FIELD(lbl_804FB5E0, void **, 0x28) = fn_8035C1E0;
    M2C_FIELD(lbl_804FB5E0, void **, 0x2C) = fn_8035C1F0;
    M2C_FIELD(lbl_804FB5E0, void **, 0x30) = fn_8035C250;
    M2C_FIELD(lbl_804FB5E0, void **, 0x34) = fn_8035C260;
    lbl_805708DC = 0;
    OSInitThreadQueue(&lbl_805708D0);
    if (fn_80302F30() == 0) {
        fn_80302E70();
    }
    fn_80302F40(lbl_804FB5E0);
    do {
    } while (lbl_805708E0 == 0);
}
#pragma dont_inline reset

#pragma push
#pragma auto_inline off
void fn_8035C560(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK fn_80302FB0(void *);
    M2C_UNK fn_802D3430(s32);
    M2C_UNK fn_802D3520(void);
    M2C_UNK OSSleepThread(void *);
    extern s32 lbl_805708E4;
    extern u8 lbl_804FB5E0[96];
    extern s32 lbl_805708D0;
    extern void (*lbl_805708B8)();
    M2C_UNK enabled;

    enabled = OSDisableInterrupts();
    lbl_805708E4 = 0;
    fn_80302FB0(lbl_804FB5E0);
    OSSleepThread(&lbl_805708D0);
    fn_802D3430(0);
    fn_802D3520();
    lbl_805708B8 = NULL;
    OSRestoreInterrupts(enabled);
}
#pragma pop

s32 fn_8035C5D0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805708E4;
    M2C_UNK level;
    s32 old;

    old = lbl_805708E4;
    level = OSDisableInterrupts();
    lbl_805708E4 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_8035C620(void) {
    extern s32 lbl_805708BC;
    extern s32 lbl_805708C0;
    extern s32 lbl_805708C4;
    s32 temp_r3;
    s32 var_r3;

    var_r3 = lbl_805708C0 - 0x24;
    if (var_r3 < 0) {
        var_r3 += lbl_805708C4;
    }
    temp_r3 = var_r3 - lbl_805708BC;
    if (temp_r3 < 0) {
        return temp_r3 + lbl_805708C4;
    }
    return temp_r3;
}

s32 fn_8035C650(s32 channel, s16 *dst, s32 count) {
    extern s32 lbl_805708BC;
    extern s32 lbl_805708C4;
    extern s16 lbl_804FA8C0[][180];
    s32 space;
    s32 pos;
    s32 i;

    space = fn_8035C620();
    space = (count > space) ? space : count;
    pos = lbl_805708BC;
    for (i = 0; i < space; i++) {
        *dst++ = lbl_804FA8C0[channel][pos];
        pos++;
        if (pos >= lbl_805708C4) {
            pos = 0;
        }
    }
    DCInvalidateRange(&lbl_804FA8C0[channel], lbl_805708C4 * 2);
    return space;
}

#pragma push
#pragma auto_inline off
void fn_8035C720(s32 arg0) {
    extern s32 lbl_805708BC;
    extern s32 lbl_805708C0;
    extern s32 lbl_805708C4;
    s32 space;

    space = lbl_805708C0 - 0x24;
    if (space < 0) {
        space += lbl_805708C4;
    }
    space -= lbl_805708BC;
    if (space < 0) {
        space += lbl_805708C4;
    }
    if (arg0 > space) {
        arg0 = space;
    }
    lbl_805708BC += arg0;
    if (lbl_805708BC >= lbl_805708C4) {
        lbl_805708BC -= lbl_805708C4;
    }
}
#pragma pop

void *fn_8035C780(void) {
    extern u8 lbl_804FB680[720];

    return &lbl_804FB680;
}

void fn_8035C790(s32 *arg0, s32 *arg1, s16 *arg2) {
    s32 var_r0;

    var_r0 = *arg0 / 96;
    if (var_r0 != 0) {
        if (var_r0 > 0x14) {
            var_r0 = 0x14;
        }
        if (var_r0 < -0x14) {
            var_r0 = -0x14;
        }
        *arg1 = *arg0;
        *arg0 -= var_r0 * 0x60;
        *arg2 = -var_r0;
        return;
    }
    *arg0 = 0;
    *arg1 = 0;
    *arg2 = 0;
}

void fn_8035C800(s32 *arg0, s32 *arg1, s16 *arg2) {
    s32 var_r0;

    var_r0 = *arg0 / 18;
    if (var_r0 != 0) {
        if (var_r0 > 0x14) {
            var_r0 = 0x14;
        }
        if (var_r0 < -0x14) {
            var_r0 = -0x14;
        }
        *arg1 = *arg0;
        *arg0 -= var_r0 * 0x12;
        *arg2 = -var_r0;
        return;
    }
    *arg0 = 0;
    *arg1 = 0;
    *arg2 = 0;
}

void fn_8035C9F0(void) {
    extern s32 lbl_805708F8;
    extern s32 lbl_805708FC;
    extern s32 lbl_80570900;
    extern s32 lbl_80570904;
    extern s32 lbl_80570908;
    extern s32 lbl_8057090C;
    extern s32 lbl_80570910;
    extern s32 lbl_80570914;
    extern s32 lbl_80570918;
    extern s32 lbl_8057091C;
    extern s32 lbl_80570920;
    extern s32 lbl_80570924;
    extern s32 lbl_80570928;
    extern s32 lbl_8057092C;
    extern s32 lbl_80570930;
    extern s32 lbl_80570934;
    extern s32 lbl_80570938;
    extern s32 lbl_8057093C;
    extern s32 lbl_80570940;
    extern s32 lbl_80570944;
    lbl_805708F8 = 0;
    lbl_805708FC = 0;
    lbl_80570900 = 0;
    lbl_80570904 = 0;
    lbl_80570908 = 0;
    lbl_8057090C = 0;
    lbl_80570910 = 0;
    lbl_80570914 = 0;
    lbl_80570918 = 0;
    lbl_8057091C = 0;
    lbl_80570920 = 0;
    lbl_80570924 = 0;
    lbl_80570928 = 0;
    lbl_8057092C = 0;
    lbl_80570930 = 0;
    lbl_80570934 = 0;
    lbl_80570938 = 0;
    lbl_8057093C = 0;
    lbl_80570940 = 0;
    lbl_80570944 = 0;
}

void fn_8035CA50(void) {

}

s32 fn_8035CBC0(void) {
    extern s32 lbl_80570958;
    return lbl_80570958;
}

s32 fn_8035D430(void) {
    extern s32 lbl_80570948;
    return lbl_80570948;
}

void fn_8035D440(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x18A80024;
    M2C_FIELD(arg0, s16 *, 0xE2) = 0;
    M2C_FIELD(arg0, s16 *, 0xEA) = 0;
    M2C_FIELD(arg0, s16 *, 0xFE) = 0;
    M2C_FIELD(arg0, s16 *, 0x13C) = 0;
    M2C_FIELD(arg0, s16 *, 0x132) = 0;
    M2C_FIELD(arg0, s16 *, 0x134) = 0;
    M2C_FIELD(arg0, s16 *, 0x136) = 0;
    M2C_FIELD(arg0, s16 *, 0x138) = 0;
    M2C_FIELD(arg0, s16 *, 0x13A) = 0;
}

void fn_8035D480(void) {
    extern u8 lbl_804FB700[30720];
    extern u8 lbl_80502F00[6144];
    extern u8 lbl_80504700[34560];
    extern s32 lbl_80570948;
    extern s32 lbl_8057094C;
    extern s32 lbl_80570950;
    extern s32 lbl_80570954;
    void fn_8035D4B0(void);

    lbl_80570954 = 0x60;
    lbl_80570948 = (s32)lbl_804FB700;
    lbl_8057094C = (s32)lbl_80502F00;
    lbl_80570950 = (s32)lbl_80504700;
    fn_8035D4B0();
}

void fn_8035D740(void) {
    extern s32 lbl_8057094C;
    extern s32 lbl_80570948;
    extern s32 lbl_80570954;
    extern s32 lbl_80570950;
    lbl_80570948 = 0;
    lbl_8057094C = 0;
    lbl_80570950 = 0;
    lbl_80570954 = 0;
}

void fn_8035D760(void *arg0, u32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, u16 *, 0x30) = 2;
        break;
    case 1:
        M2C_FIELD(arg0, u16 *, 0x30) = 1;
        break;
    case 2:
        M2C_FIELD(arg0, u16 *, 0x30) = 0;
        M2C_FIELD(arg0, u16 *, 0x32) = 0;
        break;
    case 3:
        M2C_FIELD(arg0, u16 *, 0x30) = 0;
        M2C_FIELD(arg0, u16 *, 0x32) = 1;
        break;
    case 4:
        M2C_FIELD(arg0, u16 *, 0x30) = 0;
        M2C_FIELD(arg0, u16 *, 0x32) = 2;
        break;
    }
    M2C_FIELD(arg0, u32 *, 0x1C) |= 1;
    OSRestoreInterrupts(level);
}

void fn_8035D820(void *arg0, u16 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, u16 *, 0x38) == arg1) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x38) = arg1;
    M2C_FIELD(arg0, u32 *, 0x1C) |= 4;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
    }
    OSRestoreInterrupts(level);
}

void fn_8035D890(void *arg0, void *arg1) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 enabled;

    enabled = OSDisableInterrupts();
    M2C_FIELD(arg0, u32 *, 0x96) = M2C_FIELD(arg1, u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x9A) = M2C_FIELD(arg1, u32 *, 4);
    M2C_FIELD(arg0, u32 *, 0x9E) = M2C_FIELD(arg1, u32 *, 8);
    M2C_FIELD(arg0, u32 *, 0xA2) = M2C_FIELD(arg1, u32 *, 0xC);
    switch (M2C_FIELD(arg1, u16 *, 2)) {
    case 10:
        M2C_FIELD(arg0, u32 *, 0xA6) = 0;
        M2C_FIELD(arg0, u32 *, 0xAA) = 0;
        M2C_FIELD(arg0, u32 *, 0xAE) = 0;
        M2C_FIELD(arg0, u32 *, 0xB2) = 0;
        M2C_FIELD(arg0, u32 *, 0xB6) = 0;
        M2C_FIELD(arg0, u32 *, 0xBA) = 0;
        M2C_FIELD(arg0, u32 *, 0xBE) = 0;
        M2C_FIELD(arg0, u32 *, 0xC2) = 0;
        M2C_FIELD(arg0, u32 *, 0xC6) = 0x08000000;
        M2C_FIELD(arg0, u32 *, 0xCA) = 0;
        break;
    case 25:
        M2C_FIELD(arg0, u32 *, 0xA6) = 0;
        M2C_FIELD(arg0, u32 *, 0xAA) = 0;
        M2C_FIELD(arg0, u32 *, 0xAE) = 0;
        M2C_FIELD(arg0, u32 *, 0xB2) = 0;
        M2C_FIELD(arg0, u32 *, 0xB6) = 0;
        M2C_FIELD(arg0, u32 *, 0xBA) = 0;
        M2C_FIELD(arg0, u32 *, 0xBE) = 0;
        M2C_FIELD(arg0, u32 *, 0xC2) = 0;
        M2C_FIELD(arg0, u32 *, 0xC6) = 0x01000000;
        M2C_FIELD(arg0, u32 *, 0xCA) = 0;
        break;
    }
    M2C_FIELD(arg0, u32 *, 0x1C) = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x7800) | 0x8400;
    OSRestoreInterrupts(enabled);
}

void fn_8035D980(void *arg0, u16 *arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    M2C_FIELD(arg0, u16 *, 0xCE) = arg1[0];
    M2C_FIELD(arg0, u16 *, 0xD0) = arg1[1];
    M2C_FIELD(arg0, u16 *, 0xD2) = arg1[2];
    M2C_FIELD(arg0, u16 *, 0xD4) = arg1[3];
    M2C_FIELD(arg0, u16 *, 0xD6) = arg1[4];
    M2C_FIELD(arg0, u16 *, 0xD8) = arg1[5];
    M2C_FIELD(arg0, u16 *, 0xDA) = arg1[6];
    M2C_FIELD(arg0, u32 *, 0x1C) = (M2C_FIELD(arg0, u32 *, 0x1C) & ~0x20000) | 0x10000;
    OSRestoreInterrupts(level);
}

#pragma push
#pragma fp_contract off
#pragma sdata2_threshold 4
void fn_8035DA10(u32 arg0, s16 *arg1, s16 *arg2) {
    f64 fn_80224028(f32);
    f64 fn_802247DC(f32);
    extern const f32 lbl_805755C8;
    extern const f32 lbl_805755CC;
    extern const f32 lbl_805755D0;
    extern const f32 lbl_805755D4;
    extern const f32 lbl_805755D8;
    f32 temp_f2;
    f32 temp_f31;
    s16 temp_r0;

    temp_f2 = (f32) fn_80224028((lbl_805755CC * (f32) arg0) / lbl_805755D0);
    temp_f31 = lbl_805755C8 - temp_f2;
    temp_r0 = (s16) (lbl_805755D8 * -((f32) fn_802247DC((temp_f31 * temp_f31) - lbl_805755D4) - temp_f31));
    *arg2 = temp_r0;
    *arg1 = 0x7FFF - (u16) temp_r0;
}
#pragma pop
void fn_8035DAD0(s32 arg0) {
    extern s32 lbl_80570960;
    lbl_80570960 = arg0;
}

void fn_8035DAE0(void *arg0, s16 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;

    level = OSDisableInterrupts();
    M2C_FIELD(arg0, s16 *, 0xFE) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) |= 0x800000;
    OSRestoreInterrupts(level);
}

s32 fn_8035DB30(void) {
    extern s32 lbl_80570954;
    return lbl_80570954;
}

void *fn_8035DB40(void) {
    typedef struct { u8 pad[0x38]; } Entry;
    extern s32 lbl_80570968;
    extern u32 lbl_8057096C;
    extern u32 lbl_80570970;
    extern Entry *lbl_80570974;
    Entry *entry;

    if (lbl_80570968 != 0) {
        entry = &lbl_80570974[lbl_8057096C];
        lbl_8057096C = (lbl_8057096C + 1) % lbl_80570970;
        return entry;
    }
    return NULL;
}

void *fn_8035DB80(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    extern M2C_UNK lbl_804389A0[8];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804389A0;
    M2C_FIELD(arg0, s32 *, 0) = 0x47585648;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x60000000;
    return arg0;
}

void *fn_8035DBF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035DC4C(void) {

}

void fn_8035DC50(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg2 + 0x10;
    }
}

void *fn_8035DD74(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    extern M2C_UNK lbl_80438980[8];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438980;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void *fn_8035DDBC(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_80438980[8];
    Slot3Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80438980;
        if (child != NULL) {
            child->slot3();
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void fn_8035F48C(s32);
extern "C" void fn_8035DE44(void *arg0) {
    Slot3Obj *child;

    child = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
    if (child != NULL) {
        child->slot3();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    fn_8035F48C((s32) arg0);
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_8000D760(s32);
extern "C" s32 fn_8035DC68(void *, s32, s32, s32, s32, s32);
extern "C" s32 fn_8035DE9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Slot3Obj *temp_r9;
    void *var_r3;
    s32 ret;

    temp_r9 = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
    M2C_FIELD(arg0, u32 *, 4) &= 0x9FFFFFFF;
    if (temp_r9 != NULL) {
        temp_r9->slot3();
    }
    var_r3 = (void *) fn_8000D760(0x50);
    if (var_r3 != NULL) {
        var_r3 = fn_8035DB80(var_r3);
    }
    M2C_FIELD(arg0, void **, 0x3C) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    ret = fn_8035DC68(var_r3, arg1, arg2, arg3, arg4, arg5);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 4) & 0x40000000) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return ret;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_8035DF6C(void) {
    return 0;
}

s32 fn_8035DF74(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xC) & 0xF;
}

void fn_8035DF84(void) {

}

void fn_8035DF88(void) {

}

Cfg8035DF8C *fn_8035DF8C(Cfg8035DF8C *arg0) {
    void fn_8035E06C(void *arg0, s32 arg1, s32 arg2);
    extern const f32 lbl_805755E8;
    extern const f32 lbl_805755EC;
    extern const f32 lbl_805755F0;
    extern const f32 lbl_805755F4;
    extern const f32 lbl_805755F8;

    arg0->unk42 = 0x7F;
    arg0->unk4C = 3;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk4D = 0;
    arg0->unk10 = 0;
    fn_8035E06C(arg0, -1, 0);
    arg0->unk1C = lbl_805755E8;
    arg0->unk20 = -1;
    arg0->unk24 = lbl_805755EC;
    arg0->unk28 = lbl_805755F0;
    arg0->unk2C = lbl_805755F4;
    arg0->unk30 = lbl_805755F4;
    arg0->unk34 = -1;
    arg0->unk40 = 0xF70;
    arg0->unk38 = lbl_805755E8;
    arg0->unk3C = lbl_805755F8;
    arg0->unk44 = 0;
    arg0->unk45 = 0;
    arg0->unk46 = 1;
    arg0->unk47 = 1;
    arg0->unk48 = 1;
    arg0->unk49 = 1;
    arg0->unk4A = 0;
    arg0->unk4B = 0;
    arg0->unk4D = ((arg0->unk4D & 0xC7) | 0x18) & 0xF8;
    return arg0;
}

void fn_8035E06C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg2 | (M2C_FIELD(arg0, s32 *, 0x10) & arg1));
}

void fn_8035E080(void *arg0) {
    extern const s32 lbl_803D8738[];
    void fn_803926FC(s32, s32);
    s32 idx = (s8) M2C_FIELD(arg0, u8 *, 0x4C);
    s32 i = idx - 1;
    fn_803926FC(lbl_803D8738[i], idx);
}

void fn_8035E0A0(void *arg0) {
    extern const s32 lbl_803D8738[];
    void fn_8039B674(s32, s32, s32);
    struct Obj {
        u8 pad0[0x10];
        u32 pad10 : 29;
        u32 flag : 1;
        u32 pad10b : 2;
        u8 pad14[0x38];
        s8 idx;
    } *obj = arg0;

    fn_8039B674(obj->flag, lbl_803D8738[obj->idx - 1], obj->idx);
}

extern const s32 lbl_803D8738[];
extern const s32 lbl_803D8758[];
extern const s32 lbl_803D8768[];
void fn_803926FC(s32, s32);
void fn_8039B674(s32, s32, s32);
void fn_8039B610(s32, s32);
void fn_8039D30C(f32);
void fn_80392710(s32);
void fn_80392750(s32);
void fn_803927B0(s32);
void fn_8035E0C8(const void *arg0) {
    s32 flags = M2C_FIELD(arg0, const s32 *, 0x10);

    if (flags & 8) {
        fn_8039B610(1, 2);
    } else if (flags & 0x02000000) {
        fn_8039B610(1, 1);
    } else if (flags & 0x08000000) {
        fn_8039B610(1, 0);
    } else {
        fn_8039B610(0, 0);
    }
    fn_8039D30C(M2C_FIELD(arg0, const f32 *, 0x38));
}

#pragma push
#pragma dont_inline on
void fn_8035E150(void *arg0) {
    extern const s32 lbl_803D8758[];
    extern const s32 lbl_803D8768[];
    void fn_80392710(s32);
    void fn_80392750(s32);
    void fn_803927B0(s32);
    struct Obj {
        u8 pad0[0x4D];
        u8 pad4d : 2;
        u8 mode : 3;
        u8 idx : 3;
    } *obj = arg0;
    u32 mode;
    u32 sel;

    fn_80392710(lbl_803D8758[obj->idx]);
    mode = obj->mode;
    if (!(mode & 4)) {
        sel = mode;
        if (sel >= 4) {
            sel = 3;
        }
        fn_80392750(lbl_803D8768[sel]);
    } else {
        fn_803927B0(0);
    }
    fn_8035E0C8(arg0);
}
#pragma pop

void fn_8035E35C(void *arg0) {
    void *fn_80372FB4();
    M2C_UNK fn_8039CEC4();
    M2C_UNK fn_8039CEDC();
    M2C_UNK fn_8039CEF4(f32, f32, f32, f32);
    M2C_UNK fn_8039D0B4(u8, u8, u8);
    u32 temp_r0;
    void *temp_r3;

    temp_r3 = fn_80372FB4();
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x40) {
        M2C_FIELD(temp_r3, s32 *, 0x20) = 1;
        fn_8039CEC4();
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
        fn_8039D0B4((u8) temp_r0, (u8) (temp_r0 >> 8U), (u8) (temp_r0 >> 0x10U));
        fn_8039CEF4(M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30));
        return;
    }
    M2C_FIELD(temp_r3, s32 *, 0x20) = 0;
    fn_8039CEDC();
}

void fn_8035E3D8(void *arg0) {
    M2C_UNK fn_8039D224(u8, u8, u8);
    M2C_UNK fn_8039D260(u8, u8, u8);
    M2C_UNK fn_8039D29C(u8, u8);
    fn_8039D224(M2C_FIELD(arg0, u8 *, 0x44), M2C_FIELD(arg0, u8 *, 0x45), M2C_FIELD(arg0, u8 *, 0x46));
    fn_8039D260(M2C_FIELD(arg0, u8 *, 0x47), M2C_FIELD(arg0, u8 *, 0x48), M2C_FIELD(arg0, u8 *, 0x49));
    fn_8039D29C(M2C_FIELD(arg0, u8 *, 0x4B), M2C_FIELD(arg0, u8 *, 0x4A));
}

#pragma push
#pragma auto_inline off
void fn_8035E42C(const void *arg0) {
    M2C_UNK fn_8039D374(f32);
    M2C_UNK fn_8039D398(f32);
    M2C_UNK fn_8039D3AC(s32);

    fn_8039D374(M2C_FIELD(arg0, const f32 *, 0x1C));
    fn_8039D398(M2C_FIELD(arg0, const f32 *, 0x3C));
    fn_8039D3AC((M2C_FIELD(arg0, const u32 *, 0x10) >> 22) & 1);
}
#pragma pop

s32 fn_8035E470(void) {
    M2C_UNK fn_80388B9C();
    fn_80388B9C();
    return 1;
}

#pragma push
#pragma auto_inline off
void *fn_8035E494(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8035EF20(void *, u8 *);
    s32 fn_803A1360(void *, s32);
    extern u8 lbl_804389C0[32];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389C0;
    fn_8035EF20(arg0, lbl_804389C0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803A1360((u8 *) arg0 + 0x3C, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4B);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035E644(void *arg0, s32 arg1) {
    extern f32 lbl_80575600;
    extern u8 lbl_804389C0[32];
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8035EF20(void *, u8 *);
    s32 fn_803A13A4(void *, s32);
    M2C_UNK fn_803A15CC(void *, void *);
    M2C_UNK fn_803A15D4(void *, void *);
    M2C_UNK fn_803A15E0(void *, void *);
    M2C_UNK fn_803A15EC(void *, void *);
    struct Cam {
        u8 pad0[4];
        u32 flags;
        u8 pad8[8];
        u8 *unk10;
        u8 pad14[8];
        s32 unk1C;
        s32 unk20;
        u8 pad24[0x18];
        f32 mtx[0x21];
        f32 unkC0[4];
        f32 unkD0[4];
        f32 unkE0[4];
        s32 unkF0;
    } *a = arg0;
    f32 sp8[4];
    f32 z;

    fn_8035F2E4(arg0, arg1);
    a->unk10 = lbl_804389C0;
    fn_8035EF20(a, lbl_804389C0);
    if (a->flags & 0x40000000) {
        return a;
    }
    if (fn_803A13A4(a->mtx, a->unk20) == 0) {
        a->flags |= 0x40000000;
        fn_8036A57C(3, 0x4B);
        return a;
    }
    fn_803A15CC(a->unkC0, a->mtx);
    fn_803A15D4(a->unkD0, a->mtx);
    fn_803A15E0(a->unkE0, a->mtx);
    fn_803A15EC(sp8, a->mtx);
    z = lbl_80575600 * -sp8[2];
    a->unk1C = 0;
    a->flags |= 0x20000000;
    a->unkF0 = z;
    return a;
}

#pragma pop

void *fn_8035E734(void *arg0, s32 arg1) {
    M2C_UNK fn_803A1454(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804389C0[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389C0;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_803A1454((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035E7B0(void) {

}

void fn_8035E7B4(void) {

}

void fn_8035E7B8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void fn_8035E834(M2C_UNK, void *);
    void fn_8035E888(M2C_UNK, void *);
    void fn_8035E8BC(void *, s32);

    fn_8035E834((M2C_UNK)arg0, arg1);
    fn_8035E888((M2C_UNK)arg0, arg2);
    fn_8035E8BC(arg0, arg3);
}

#pragma push
#pragma auto_inline off
void fn_8035E814(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    extern const f32 lbl_80575604;
    M2C_FIELD(arg0, f32 *, 0xC0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xC8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xCC) = lbl_80575604;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}
#pragma pop

void fn_8035E834(M2C_UNK arg0, void *arg1) {
    void fn_8035E814(void *, f32, f32, f32);

    fn_8035E814((void *)arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

void fn_8035E844(const void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xCC);
}

#pragma push
#pragma auto_inline off
void fn_8035E868(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    extern const f32 lbl_80575604;
    M2C_FIELD(arg0, f32 *, 0xD0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xD4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xD8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xDC) = lbl_80575604;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}
#pragma pop

void fn_8035E888(M2C_UNK arg0, void *arg1) {
    void fn_8035E868(void *, f32, f32, f32);

    fn_8035E868((void *)arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

void fn_8035E898(const void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0xD0);
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xDC);
}

#pragma push
#pragma auto_inline off
void fn_8035E8BC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}
#pragma pop

void fn_8035E8CC(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0xF0);
}

s32 fn_8035E8D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF0);
}

void fn_8035E8E0(void *arg0, s32 arg1) {
    fn_8035E8BC(arg0, M2C_FIELD(arg0, s32 *, 0xF0) + arg1);
}

void fn_8035E8EC(void *arg0) {
    M2C_UNK fn_803A1010(s32);
    fn_803A1010((s32) arg0 + 0xE0);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

void fn_8035E924(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);

    fn_8035ECF4(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 1, 0);
}

void fn_8035E93C(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ED58(s32, f32, f32, f32, s32, s32);

    fn_8035ED58(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 1, 0);
}

void fn_8035E954(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);
    fn_8035ECF4(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 0, 1);
}

void fn_8035EA8C(void *arg0, s32 arg1) {
    M2C_UNK fn_8035E96C(void *, s32 *);
    s32 sp8[3];

    sp8[0] = arg1;
    sp8[1] = 0;
    sp8[2] = 0;
    fn_8035E96C(arg0, sp8);
}

void fn_8035EAC0(void *arg0, s32 arg1) {
    M2C_UNK fn_8035E96C(void *, s32 *);
    s32 sp8[3];

    sp8[0] = 0;
    sp8[1] = arg1;
    sp8[2] = 0;
    fn_8035E96C(arg0, sp8);
}

#pragma push
#pragma auto_inline off
void fn_8035EAF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8035EE54();
    M2C_UNK fn_8039E270();

    fn_8035EE54(arg0);
    fn_8039E270(arg1, (s32) arg0 + 0x90);
}
#pragma pop

s32 fn_8035EB38(s32 arg0) {
    M2C_UNK fn_8035EE54();
    fn_8035EE54();
    return arg0 + 0x90;
}

#pragma push
#pragma auto_inline off
s32 fn_8035EB68(void *arg0, void *arg1) {
    extern f32 lbl_80575600;
    f32 fn_8035F118(void *);
    M2C_UNK fn_803A15CC(void *, void *);
    M2C_UNK fn_803A15D4(void *, void *);
    M2C_UNK fn_803A15E0(void *, void *);
    M2C_UNK fn_803A15EC(void *, void *);
    M2C_UNK fn_803A1744(void *, void *);
    struct Cam {
        u8 pad0[4];
        u32 flags;
        u8 pad8[0x34];
        f32 mtx[0x21];
        f32 unkC0[4];
        f32 unkD0[4];
        f32 unkE0[4];
        s32 unkF0;
        s32 unkF4;
    } *a = arg0, *b = arg1;
    f32 sp8[4];
    s32 ret = 0;

    if ((a->flags & 0x20000000) && (b->flags & 0x20000000)) {
        fn_8035F118(b);
        fn_803A1744(a->mtx, b->mtx);
        fn_803A15CC(a->unkC0, a->mtx);
        fn_803A15D4(a->unkD0, a->mtx);
        fn_803A15E0(a->unkE0, a->mtx);
        fn_803A15EC(sp8, a->mtx);
        a->unkF0 = lbl_80575600 * -sp8[2];
        a->unkF4 = 1;
        ret = 1;
    }
    return ret;
}

s32 fn_8035EC28(void *arg0, void *arg1) {
    f32 fn_8035F118(void *);
    M2C_UNK fn_8035EE54();
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    s32 fn_803A1360(void *, s32);
    M2C_UNK fn_803A1454(void *);
    M2C_UNK fn_803A1458(void *, void *);
    M2C_UNK fn_803A1744(void *, void *);
    u8 sp8[0x30];
    u8 sp38[0x60];
    s32 ret = 0;
    void *p;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) && (M2C_FIELD(arg1, u32 *, 4) & 0x20000000)) {
        if (fn_803A1360(sp38, 0) == 0) {
            fn_8036A57C(3, 0x4B);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        fn_8035EE54(arg0);
        fn_8035F118(arg1);
        fn_803A1744(sp38, (u8 *) arg1 + 0x3C);
        fn_803A1458(sp8, sp38);
        fn_803A1454(sp38);
        p = (u8 *) arg0 + 0x90;
        fn_8039E2A8(p, sp8, p);
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        ret = 1;
    }
    return ret;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8035ECF4(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
    f32 *v;
    f32 vx;
    f32 vy;
    f32 vz;

    if (arg1 != 0) {
        v = (f32 *) (arg0 + 0xC0);
        vx = v[0] + x;
        vy = v[1] + y;
        vz = v[2] + z;
        v[0] = vx;
        v[1] = vy;
        v[2] = vz;
    }
    if (arg2 != 0) {
        v = (f32 *) (arg0 + 0xD0);
        vx = v[0] + x;
        vy = v[1] + y;
        vz = v[2] + z;
        v[0] = vx;
        v[1] = vy;
        v[2] = vz;
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

M2C_UNK fn_8035ED58(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
    extern const f32 lbl_80575604;
    extern u8 lbl_804396A0[48];
    M2C_UNK fn_80371F68(void *, s32, s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);
    s32 t[4];
    f32 v[4];
    f32 out[4];
    u8 m[48];

    fn_80371F68(t, arg0 + 0xC0, arg0 + 0xD0);
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = lbl_80575604;
    fn_8039E270(m, lbl_804396A0);
    fn_8039EA48(m, m, t[0], t[1], t[2]);
    fn_8039E750(out, m, v);
    fn_8035ECF4(arg0, out[0], out[1], out[2], arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

M2C_UNK fn_8035EE54(void *arg0) {
    extern const f32 lbl_80575604;
    extern const f32 lbl_80575608;
    extern const f32 lbl_8057560C;
    extern const f32 lbl_80575610;
    extern const f32 lbl_80575614;
    M2C_UNK fn_803A1458(void *, void *);
    M2C_UNK fn_803A15A0(void *, void *);
    M2C_UNK fn_803A15A8(void *, void *);
    M2C_UNK fn_803A15B4(void *, void *);
    M2C_UNK fn_803A15C0(void *, void *);
    struct Cam {
        u8 pad0[0x3C];
        f32 mtx[0x15];
        f32 unk90[0xC];
        f32 unkC0[4];
        f32 unkD0[4];
        f32 unkE0[4];
        s32 unkF0;
        s32 unkF4;
    } *a = arg0;
    f32 q[4];
    f32 angle;

    if (a->unkF4 != 0) {
        fn_803A15A0(a->mtx, a->unkC0);
        fn_803A15A8(a->mtx, a->unkD0);
        fn_803A15B4(a->mtx, a->unkE0);
        angle = lbl_8057560C * (lbl_80575610 * (-(f32)a->unkF0 / lbl_80575614));
        q[0] = lbl_80575608;
        q[1] = lbl_80575608;
        q[3] = lbl_80575604;
        q[2] = angle;
        fn_803A15C0(a->mtx, q);
        fn_803A1458(a->unk90, a->mtx);
        a->unkF4 = 0;
    }
}

M2C_UNK fn_8035EF20(void *arg0, u8 *arg1) {
    M2C_UNK fn_803A1358(void *);
    static const f32 pos[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 dir[4] = {0.0f, 0.0f, -1.0f, 0.0f};
    static const f32 up[4] = {0.0f, 1.0f, 0.0f, 0.0f};

    M2C_FIELD(arg0, s32 *, 0x0) = 0x4D414348;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, f32 *, 0xC0) = pos[0];
    M2C_FIELD(arg0, f32 *, 0xC4) = pos[1];
    M2C_FIELD(arg0, f32 *, 0xC8) = pos[2];
    M2C_FIELD(arg0, f32 *, 0xCC) = pos[3];
    M2C_FIELD(arg0, f32 *, 0xD0) = dir[0];
    M2C_FIELD(arg0, f32 *, 0xD4) = dir[1];
    M2C_FIELD(arg0, f32 *, 0xD8) = dir[2];
    M2C_FIELD(arg0, f32 *, 0xDC) = dir[3];
    M2C_FIELD(arg0, f32 *, 0xE0) = up[0];
    M2C_FIELD(arg0, f32 *, 0xE4) = up[1];
    M2C_FIELD(arg0, f32 *, 0xE8) = up[2];
    M2C_FIELD(arg0, f32 *, 0xEC) = up[3];
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    fn_803A1358((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x4) &= ~0x20000000;
}

#pragma push
#pragma auto_inline off
void *fn_8035EFEC(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8035F13C(void *);
    s32 fn_803A1608(void *, s32);
    extern u8 lbl_804389E0[32];

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389E0;
    fn_8035F13C(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803A1608((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4C);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}
#pragma pop

#pragma pop

#pragma pop

void *fn_8035F08C(void *arg0, s32 arg1) {
    M2C_UNK fn_803A1734(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804389E0[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389E0;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_803A1734((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035F108(void) {

}

void fn_8035F10C(void) {

}

void fn_8035F110(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x44) = farg0;
}

f32 fn_8035F118(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x44);
}

f32 fn_8035F120(void *arg0) {
    extern const f32 lbl_80575620;
    f32 temp_f1;

    temp_f1 = lbl_80575620;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 4);
    }
    return temp_f1;
}

#pragma push
#pragma auto_inline off
void fn_8035F13C(void *arg0) {
    M2C_UNK fn_803A15F8(void *);
    extern const f32 lbl_80575620;

    M2C_FIELD(arg0, s32 *, 0) = 0x544D4348;
    fn_803A15F8((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80575620;
}
#pragma pop

void fn_8035F18C(void) {
    M2C_UNK fn_80383F74();
    fn_80383F74();
}

void fn_8035F190(void) {
    M2C_UNK fn_80383F80();
    fn_80383F80();
}

void fn_8035F194(void) {
    M2C_UNK fn_80383F8C();
    fn_80383F8C();
}

void fn_8035F198(void) {
    M2C_UNK fn_80383F9C();
    fn_80383F9C();
}

void fn_8035F19C(void) {
    M2C_UNK fn_80383FAC();
    fn_80383FAC();
}

void fn_8035F1A0(void) {
    M2C_UNK fn_80383FBC();
    fn_80383FBC();
}

void fn_8035F1A4(s32 arg0) {
    extern s32 lbl_80570AC4;
    lbl_80570AC4 = arg0;
}

void fn_8035F1AC(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803837CC(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_803837CC(arg0 + 0x40, arg2, arg3);
}

void fn_8035F214(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80383BFC(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_80383BFC(arg0 + 0x40, arg2, arg3);
}

void fn_8035F27C(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80382E3C(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_80382E3C(arg0 + 0x40, arg2, arg3);
}

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1) {
    void fn_8036C5EC(s32, void *);
    s32 fn_8036C6AC(s32, s32);
    extern u8 lbl_80438A40[];
    extern s32 lbl_805709F0;
    s32 ctx;
    s32 ret;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A40;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    ctx = lbl_805709F0;
    if (ctx == 0) {
        fn_8036A57C(3, 0x13);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = ctx;
    fn_8036C5EC(ctx, arg0);
    if (arg1 != 0) {
        ret = fn_8036C6AC(ctx, arg1);
        M2C_FIELD(arg0, s32 *, 0x20) = ret;
        if (ret == 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        }
    }
    return (s32) arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8035F3D4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8036C820(s32, s32);
    extern u8 lbl_80438A40[32];
    extern u8 lbl_803DF4E0[];
    extern s32 lbl_805709F0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A40;
        if (lbl_805709F0 == 0) {
            fn_8036A57C(3, 0x13);
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        } else if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8036C820(lbl_805709F0, M2C_FIELD(arg0, s32 *, 0x20));
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma pop

void fn_8035F48C(s32 arg0) {
    M2C_UNK fn_8036C640(s32, s32);
    extern s32 lbl_805709F0;

    if (lbl_805709F0 != 0) {
        fn_8036C640(lbl_805709F0, arg0);
    }
}

s32 fn_8035F4A8(void *arg0) {
    s32 fn_8036C778(s32);
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return 0;
    }
    temp_r3 = fn_8036C778(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r3;
    return temp_r3 != 0;
}

void *fn_8035F4FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_80373368(void *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    extern u8 lbl_80438A20[];
    extern f32 lbl_80575628;
    f32 zero;

    fn_8035F2E4(arg0, arg1);
    zero = lbl_80575628;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438A20;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C444D48;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0x88) = zero;
    M2C_FIELD(arg0, f32 *, 0x80) = zero;
    M2C_FIELD(arg0, f32 *, 0x8C) = zero;
    M2C_FIELD(arg0, f32 *, 0x84) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x40, 0, 0x30);
    fn_8037EEDC((u8 *) arg0 + 0x3C, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    fn_80373368(arg0, arg1);
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_8035F5C0(void *arg0, s32 arg1) {
    extern u8 lbl_80438A20[32];
    M2C_UNK fn_8038DA60(void *);
    M2C_UNK fn_803884F4(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A20;
        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
            fn_8038DA60((u8 *) arg0 + 0x40);
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
            fn_803884F4((u8 *) arg0 + 0x3C);
            M2C_FIELD(arg0, s32 *, 0x74) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x84) = 1.0f;
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_8035F67C(void) {

}

void fn_8035F680(void) {

}

s32 fn_8035F684(void *arg0) {
    M2C_UNK fn_80388BA4(s32);

    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BA4((s32) arg0 + 0x40);
}

s32 fn_8035F6C8(void *arg0) {
    M2C_UNK fn_80388BCC(s32);

    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BCC((s32) arg0 + 0x40);
}

f32 fn_8035F70C(void *arg0) {
    extern f32 lbl_80575628;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return lbl_80575628;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x3C);
}

s32 fn_8035F750(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        return *M2C_FIELD(arg0, s32 **, 0x40) & 0xF;
    }
    return 0;
}

void *fn_8035F900(void *arg0, s32 arg1) {
    extern u8 lbl_80438A00[];
    M2C_UNK fn_8035F2E4(void *, s32);
    s32 fn_8038DC78(void *, s32);
    s32 state = 0;

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A00;
    M2C_FIELD(arg0, s32 *, 0) = 0x544F4D48;
    M2C_FIELD(arg0, s32 *, 0x44) = state;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_8038DC78((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
    } else {
        fn_8036A57C(3, 0x40);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x44);
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        fn_8036A57C(3, 0x41);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = state;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035F9E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8038DE78(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80438A00[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80438A00;
        if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
            fn_8038DE78((u8 *)arg0 + 0x3C);
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035FA6C(void) {

}

void fn_8035FA70(void) {

}

f32 fn_8035FA74(void *arg0) {
    extern f32 lbl_80575628;
    f32 temp_f1;

    temp_f1 = lbl_80575628;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 8);
    }
    return temp_f1;
}

s32 fn_8035FA90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef struct {
        u8 pad0[0x3C];
        void *unk3C;
        u8 pad40[4];
        s32 unk44;
    } Self;
    s32 fn_8038DFD4(u8 *, s32, void **);
    M2C_UNK fn_8038EA7C(s32, u8 *, u16);
    Self *self = arg0;
    u8 sp8[0x38];
    s32 ret;

    ret = 0;
    if (self->unk44 != 0) {
        if (fn_8038DFD4(sp8, arg2 + 0x40, &self->unk3C) != 0) {
            fn_8038EA7C(arg1, sp8, M2C_FIELD(self->unk3C, u16 **, 0x10)[arg3]);
            ret = 1;
        } else {
            fn_8036A57C(3, 0x4A);
        }
    }
    return ret;
}

s32 fn_8035FB34(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        return *M2C_FIELD(arg0, s32 **, 0x3C) & 0xF;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void *fn_8035FF34(void *, s32);
extern "C" void *fn_8036E988(void *);
extern "C" s32 fn_8035FB58(s32 arg0) {
    extern void *lbl_80570978;
    extern void *lbl_8057097C;
    void *p;

    if (lbl_80570978 != NULL || lbl_8057097C != NULL) {
        return 0;
    }
    p = (void *) fn_8000D760(0x238);
    if (p != NULL) {
        p = fn_8035FF34(p, arg0);
    }
    lbl_80570978 = p;
    if (p == NULL) {
        return 0;
    }
    p = (void *) fn_8000D760(0x88);
    if (p != NULL) {
        p = fn_8036E988(p);
    }
    lbl_8057097C = p;
    if (p == NULL) {
        if (lbl_80570978 != NULL) {
            delete (DelObj *) lbl_80570978;
            lbl_80570978 = NULL;
        }
        return 0;
    }
    M2C_FIELD(lbl_80570978, void **, 0x28) = p;
    return (M2C_FIELD(lbl_80570978, s32 *, 4) & 0x40000000) ? 0 : 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8035FC3C(void) {
    extern void *lbl_80570978;
    extern void *lbl_8057097C;

    if (lbl_80570978 != 0) {
        delete (DelObj *)lbl_80570978;
        lbl_80570978 = 0;
    }
    if (lbl_8057097C != 0) {
        ((Slot3Obj *)lbl_8057097C)->slot3();
        lbl_8057097C = 0;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_80360044(void *);
extern "C" s32 fn_8035FCAC(void) {
    extern void *lbl_80570978;

    if (lbl_80570978 != NULL && !(M2C_FIELD(lbl_80570978, s32 *, 4) & 0x40000000)
        && M2C_FIELD(lbl_80570978, s32 *, 0x1F8) != 0) {
        fn_80360044(lbl_80570978);
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_80360928(void *, s32, s32);
extern "C" s32 fn_8035FCF4(s32 arg0) {
    extern void *lbl_80570978;
    extern s32 lbl_805709A0;
    s32 saved;
    s32 ret;

    ret = 0;
    if (lbl_80570978 != NULL && !(M2C_FIELD(lbl_80570978, s32 *, 4) & 0x40000000)
        && M2C_FIELD(lbl_80570978, s32 *, 0x1F8) != 0) {
        saved = lbl_805709A0;
        lbl_805709A0 = (s32) lbl_80570978;
        ret = fn_80360928(lbl_80570978, arg0, 0);
        lbl_805709A0 = saved;
    }
    return ret;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8035FD5C(void) {
    extern void *lbl_80570978;
    extern s32 lbl_805709A0;
    s32 saved;

    if (lbl_80570978 != 0 && !(M2C_FIELD(lbl_80570978, s32 *, 4) & 0x40000000)
        && M2C_FIELD(lbl_80570978, s32 *, 0x1F8) != 0) {
        saved = lbl_805709A0;
        lbl_805709A0 = (s32) lbl_80570978;
        fn_80360074(lbl_80570978);
        ((Slot1Obj *)lbl_80570978)->slot1(1);
        lbl_805709A0 = saved;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8035FDD0(f32 farg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, f32 *, 0x220) = farg0;
}

void fn_8035FDDC(s32 arg0, s32 arg1) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x214) = arg0;
    M2C_FIELD(lbl_80570978, s32 *, 0x218) = arg1;
}

void fn_8035FDF0(s32 arg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x21C) = arg0;
}

void fn_8035FDFC(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 0;
}

void fn_8035FE0C(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 1;
}

s32 fn_8035FE1C(void *arg0, s32 arg1) {
    M2C_UNK fn_80362D40(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    void *temp_r31;

    temp_r31 = *M2C_FIELD(arg0, void ***, 8);
    if (temp_r31 == NULL) {
        return 0;
    }
    fn_80362D40(arg1, M2C_FIELD(temp_r31, s32 *, 0x48));
    fn_8039290C(temp_r31, M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
    return 1;
}

s32 fn_8035FE84(s32 *arg0, s32 *arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    extern s32 lbl_805709A0;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 v;

    temp_r31 = lbl_805709A0;
    if (temp_r31 == 0) {
        return 0;
    }
    temp_r3 = fn_80372F34(0x4C);
    *arg1 = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    temp_r3_2 = fn_80362AA4(temp_r31, 7, 2);
    *arg0 = temp_r3_2;
    if (temp_r3_2 == 0) {
        return 0;
    }
    v = *arg1;
    M2C_FIELD(M2C_FIELD(temp_r3_2, void **, 8), void **, 4) = (void *) fn_8035FE1C;
    M2C_FIELD(M2C_FIELD(temp_r3_2, void **, 8), s32 *, 0) = v;
    return 1;
}

void *fn_8035FF34(void *arg0, s32 arg1) {
    M2C_UNK fn_803624D8();
    void fn_803600DC(void *);
    void fn_8036011C(void *);
    M2C_UNK fn_80360198(void *, s32);
    s32 fn_80372FCC(void);
    extern u8 lbl_80438AC8[];

    fn_803624D8(arg0, 0x40);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438AC8;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 1;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, f32 *, 0x22C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x21C) = 6;
    M2C_FIELD(arg0, f32 *, 0x220) = 0.5f;
    fn_803600DC(arg0);
    fn_80360198(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x224) = fn_80372FCC();
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    fn_8036011C(arg0);
    return arg0;
}

void *fn_8035FFEC(void *arg0, s32 arg1) {
    M2C_UNK fn_803625BC();
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_803625BC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80360044(void *arg0) {
    void fn_803600DC(void *);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        fn_803600DC(arg0);
    }
    return 1;
}

s32 fn_80360074(void *arg0) {
    M2C_UNK fn_80360774();
    s32 fn_80360928(void *, M2C_UNK, M2C_UNK);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        fn_80360774();
        M2C_FIELD(arg0, s32 *, 0x230) = fn_80360928(arg0, 0xFF0000FF, 0);
        fn_80360928(arg0, 0xFF00FFFF, 1);
    }
    return 1;
}

void fn_803600DC(void *arg0) {
    u64 fn_80382C50(void);

    M2C_FIELD(arg0, u64 *, 0x200) = fn_80382C50();
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
}

void fn_8036011C(void *arg0) {
    f32 fn_80215F2C();
    f32 fn_80372FC0();
    f32 fn_80381560(s32);
    u64 fn_80382C3C(void);
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;

    temp_f30 = fn_80381560(M2C_FIELD(arg0, s32 *, 0x224));
    temp_f31 = fn_80381560(M2C_FIELD(arg0, s32 *, 0x20C));
    temp_f30_2 = fn_80372FC0() / temp_f30;
    fn_80382C3C();
    M2C_FIELD(arg0, f32 *, 0x22C) = (f32) (fn_80215F2C() / (temp_f31 * temp_f30_2));
}

f32 fn_80360324(void *arg0, s32 arg1) {
    u64 *fn_80372FA8(void);
    f32 fn_8038155C(f32);
    f32 fn_80381588(u32);
    u64 fn_80382C3C(void);
    u64 fn_80382C50(void);

    if (arg1 == 0) {
        return fn_8038155C(fn_80381588(fn_80382C50() - M2C_FIELD(arg0, u64 *, 0x200)) / M2C_FIELD(arg0, f32 *, 0x22C));
    }
    {
        u64 t = fn_80382C3C();
        u64 rate = *fn_80372FA8();

        return fn_8038155C(fn_80381588((rate * t) / 1000000) / M2C_FIELD(arg0, f32 *, 0x22C));
    }
}

void fn_80360E08(void) {
    M2C_UNK fn_8039F204();
    fn_8039F204();
}

void fn_80360E0C(void) {
    M2C_UNK fn_8039F210();
    fn_8039F210();
}

void fn_80360E10(void) {
    M2C_UNK fn_8039F21C();
    fn_8039F21C();
}

void fn_80360E14(void) {
    M2C_UNK fn_8039F224();
    fn_8039F224();
}

void fn_80360E18(void) {
    M2C_UNK fn_8039F234();
    fn_8039F234();
}

void fn_80360E1C(f32 farg0, f32 farg1) {
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;
    lbl_8057098C = farg0;
    lbl_80570990 = farg1;
}

void fn_80360E28(f32 *arg0, f32 *arg1) {
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;

    *arg0 = lbl_8057098C;
    *arg1 = lbl_80570990;
}

s32 fn_80360E3C(void) {
    extern s32 lbl_80570980;
    s32 fn_80372F34(s32);
    s32 fn_8039F22C(void);
    s32 *node;

    node = (s32 *)fn_80372F34(0x10);
    if (node == NULL) {
        fn_8036A57C(3, 0x54);
        return 0;
    }
    node[0] = lbl_80570980;
    node[1] = fn_8039F22C();
    lbl_80570980 = (s32)node;
    return 1;
}

s32 fn_80360EA0(void) {
    extern s32 lbl_80570980;
    M2C_UNK fn_8039F224();
    s32 *node;

    node = (s32 *)lbl_80570980;
    if (node == NULL) {
        fn_8036A57C(3, 0x55);
        return 0;
    }
    lbl_80570980 = node[0];
    fn_8039F224(node[1]);
    return 1;
}

s32 fn_80360EF0(void) {
    extern s32 lbl_80570980;
    s32 result = 1;

    if (lbl_80570980 != 0) {
        fn_8036A57C(3, 0x56);
        result = 0;
    }
    return result;
}

void fn_80360F2C(void) {
    extern s32 lbl_80570980;
    lbl_80570980 = 0;
}

#pragma push
#pragma dont_inline on
void fn_80360F38(void) {
    M2C_UNK fn_80360EF0();
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    M2C_UNK fn_8039C9B0();
    M2C_UNK fn_8039CC90(f32, f32, f32, f32);
    M2C_UNK fn_8039CCAC(f32);
    M2C_UNK fn_8039CCBC(f32);
    M2C_UNK fn_8039CD70(f32, f32, f32, f32);
    M2C_UNK fn_8039F200();
    extern f32 lbl_80570984;
    extern f32 lbl_80570988;
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;
    extern const f32 lbl_80575658;
    extern const f32 lbl_8057565C;
    extern const f32 lbl_80575660;
    extern const f32 lbl_80575664;
    f32 temp;

    fn_80360EF0();
    fn_8039CCAC(lbl_80575658);
    fn_8039CCBC(lbl_8057565C);
    temp = fn_80372FEC() - lbl_80575664;
    fn_8039CC90(lbl_80575660, lbl_80575660, fn_80372FDC() - lbl_80575664, temp);
    fn_8039CD70(lbl_80570984, lbl_80570988, lbl_8057098C, lbl_80570990);
    fn_8039C9B0();
    fn_8039F200();
}
#pragma pop
s32 fn_80360FBC(void) {
    M2C_UNK fn_8039F0B8();
    extern f32 lbl_80570984;
    extern f32 lbl_80570988;
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;
    extern const f32 lbl_80575660;
    extern const f32 lbl_80575664;

    fn_8039F0B8();
    lbl_80570984 = lbl_80575660;
    lbl_80570988 = lbl_80575660;
    lbl_8057098C = lbl_80575664;
    lbl_80570990 = lbl_80575664;
    return 1;
}

s32 fn_80360FF8(void) {
    M2C_UNK fn_8039F0EC();
    fn_8039F0EC();
    return 1;
}

void fn_8036101C(s32 arg0, s32 arg1) {
    void fn_80373B24();

    fn_80373B24(arg0, 1);
}

#pragma push
#pragma dont_inline on
void fn_80361024(s32 arg0, void *arg1) {
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;

    fn_8039FE84(arg1);
    if (lbl_80570998 != NULL) {
        if (lbl_8057099C < 0) {
            fn_8036101C((s32) lbl_80570998, arg0 + 0x40);
            return;
        }
        fn_80374E1C(M2C_FIELD(lbl_80570998, s32 **, 0x44)[lbl_8057099C], 1);
    }
}

void fn_8036108C(s32 arg0, void *arg1) {
    void fn_80373B24();
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;

    fn_8039FE84(arg1);
    if (lbl_80570998 != NULL) {
        if (lbl_8057099C < 0) {
            fn_80373B24(lbl_80570998, 1);
            return;
        }
        fn_80374E1C(M2C_FIELD(lbl_80570998, s32 **, 0x44)[lbl_8057099C], 1);
    }
}

#pragma pop

s32 fn_80361B54(void *arg0, s32 arg1) {
    M2C_UNK fn_80362D40(s32, s32);
    M2C_UNK fn_80362DC8(s32, s32, s32);
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    void *temp_r31;

    temp_r31 = *M2C_FIELD(arg0, void ***, 8);
    fn_80362D40(arg1, M2C_FIELD(temp_r31, s32 *, 0x48));
    if (M2C_FIELD(temp_r31, s32 *, 0x50) != 0) {
        fn_80362DC8(arg1, M2C_FIELD(temp_r31, s32 *, 0x50), 0x3FF);
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) != 0) {
        fn_80374E1C(M2C_FIELD(temp_r31, s32 *, 0x4C), 1);
    }
    fn_8039290C(temp_r31, M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
    return 1;
}

void fn_803623E8(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80361F30(s32, s32, s32, s32, s32);
    fn_80361F30(arg0, arg1, arg1, arg2, 1);
}

void fn_803623F8(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80362054(s32, s32, s32, s32, s32);
    fn_80362054(arg0, arg1, arg1, arg2, 3);
}

void fn_80362408(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8036217C(s32, s32, s32, s32, s32);
    fn_8036217C(arg0, arg1, arg2, arg3, 6);
}

void fn_80362410(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8036217C(s32, s32, s32, s32, s32);
    fn_8036217C(arg0, arg1, arg1, arg2, 7);
}

void fn_80362420(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803622B0(s32, s32, s32, s32, s32);
    fn_803622B0(arg0, arg1, arg2, arg3, 8);
}

void fn_80362428(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803622B0(s32, s32, s32, s32, s32);
    fn_803622B0(arg0, arg1, arg1, arg2, 9);
}

void fn_80362438(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80361BE4(s32, s32, s32, s32, s32);
    fn_80361BE4(arg0, arg1, arg2, arg3, 0xA);
}

void fn_80362440(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80361BE4(s32, s32, s32, s32, s32);
    fn_80361BE4(arg0, arg1, arg1, arg2, 0xB);
}

void fn_80362450(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80361D00(s32, s32, s32, s32, s32);
    fn_80361D00(arg0, arg1, arg2, arg3, 0xC);
}

void fn_80362458(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80361D00(s32, s32, s32, s32, s32);
    fn_80361D00(arg0, arg1, arg1, arg2, 0xD);
}

void fn_80362468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80361E14(s32, s32, s32, s32, s32);
    fn_80361E14(arg0, arg1, arg2, arg3, 0x1E);
}

s32 fn_80362470(void) {
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;
    lbl_805709A0 = 0;
    lbl_805709A4 = 0;
    return 1;
}

s32 fn_80362484(void) {
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;
    lbl_805709A0 = 0;
    lbl_805709A4 = 0;
    return 1;
}

void fn_80362498(void) {
    M2C_UNK fn_803629D8(void *);
    extern s32 lbl_805709A4;
    void *var_r31;

    var_r31 = (void *) lbl_805709A4;
    while (var_r31 != NULL) {
        fn_803629D8(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x18);
    }
}

M2C_UNK fn_803624D8(Obj80362 *arg0, s32 arg1) {
    M2C_UNK fn_80362720(Obj80362 *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039EBF0(void *, s32);
    extern u8 lbl_80438AE0[];
    extern s32 lbl_805709A4;
    s32 zero = 0;
    Obj80362 *head;

    M2C_FIELD(arg0, s32 *, 4) = zero;
    arg0->unk0 = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    arg0->unk10 = lbl_80438AE0;
    fn_8035DF8C((Cfg8035DF8C *) arg0->unkD0);
    arg0->unk14 = (Obj80362 *) zero;
    arg0->unk0 = 0x564E4548;
    head = (Obj80362 *) lbl_805709A4;
    arg0->unk18 = head;
    if (head != NULL) {
        head->unk14 = arg0;
    }
    lbl_805709A4 = (s32) arg0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    fn_8039EBF0(arg0->unk2C, 0x40);
    arg0->unk190 = NULL;
    arg0->unk194 = 0;
    arg0->unk198 = 0;
    arg0->unk19C = NULL;
    arg0->unk1A0 = 0;
    arg0->unk1B0 = 0;
    fn_8037EEDC(arg0->unk1B4, 0, 0x40);
    fn_80362720(arg0, arg1);
    return (M2C_UNK) arg0;
}

M2C_UNK fn_803625BC(Obj80362 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_80362898(Obj80362 *);
    extern u8 lbl_80438AE0[];
    extern u8 lbl_803DF4E0[];
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;

    if (arg0 != NULL) {
        arg0->unk10 = lbl_80438AE0;
        fn_80362898(arg0);
        if ((u32) lbl_805709A0 == (u32) arg0) {
            lbl_805709A0 = 0;
        }
        if (arg0->unk14 != NULL) {
            arg0->unk14->unk18 = arg0->unk18;
        } else {
            lbl_805709A4 = (s32) arg0->unk18;
        }
        if (arg0->unk18 != NULL) {
            arg0->unk18->unk14 = arg0->unk14;
        }
        if (arg0 != NULL) {
            arg0->unk10 = lbl_803DF4E0;
            arg0->unk0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80362684(Obj80362 *arg0) {
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039EBF0(void *, s32);

    arg0->unk120 = arg0->unkD0;
    arg0->unk124 = 0;
    arg0->unk128 = 0;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    fn_8037EEDC(arg0->unk134, 0, 0x4C);
    arg0->unk134[0] = 0x3FF;
    arg0->unk180 = arg0->unk134;
    arg0->unk184 = 0;
    arg0->unk188 = 0;
    arg0->unk18C = 0x3FF;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    fn_8039E28C(arg0->unk70);
    arg0->unk6C = 1;
    fn_8039EBF0(arg0->unk2C, 0x40);
}

#pragma cplusplus on
extern "C" s32 fn_80362898(Obj80362 *arg0) {
    DelObj *owned;

    if (arg0->unk194 != 0) {
        fn_80362FC4(arg0, &arg0->unk194);
        arg0->unk194 = 0;
    }
    if (arg0->unk198 != 0) {
        fn_80362FC4(arg0, &arg0->unk198);
        arg0->unk198 = 0;
    }
    owned = (DelObj *) arg0->unk190;
    if (owned != NULL) {
        delete owned;
        arg0->unk190 = NULL;
    }
    if (arg0->unk19C != 0) {
        fn_80372F2C(arg0->unk19C);
        arg0->unk19C = 0;
        arg0->unk1A0 = 0;
        arg0->unk1A4 = 0;
        arg0->unk1AC = 0;
    }
    return 1;
}
#pragma cplusplus reset

s32 fn_80362950(void *arg0) {
    M2C_UNK fn_8036A358(void *);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x190);
    if (temp_r3 != 0) {
        return fn_8036A358((void *) temp_r3);
    }
    return 0;
}

s32 fn_80362968(void *arg0) {
    M2C_UNK fn_8036A3C8(void *);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x190);
    if (temp_r3 != 0) {
        return fn_8036A3C8((void *) temp_r3);
    }
    return 0;
}

s32 fn_80362980(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x190), s32 *, 0x1C);
}

void fn_8036298C(void *arg0) {
    M2C_UNK fn_8039E270(s32);
    fn_8039E270(M2C_FIELD(M2C_FIELD(arg0, void **, 0x190), s32 *, 0x1C));
}

s32 fn_80362998(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    return 1;
}

s32 fn_803629A8(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x20) = M2C_FIELD(arg1, s32 **, 0x44)[arg2];
    return 1;
}

void fn_803629C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80374E1C(s32, s32);
    fn_80374E1C(arg1, 1);
}

void fn_803629CC(void) {
    M2C_UNK fn_80363A64();
    fn_80363A64();
}

void fn_803629D0(void) {
    M2C_UNK fn_80363C18();
    fn_80363C18();
}

void fn_803629D4(void) {
    M2C_UNK fn_80363D3C();
    fn_80363D3C();
}

s32 fn_803629D8(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    extern const char lbl_803D87B8[];
    u8 *self = arg0;

    fn_8037EDD0((s32) (self + 0xD0), M2C_FIELD(self, s32 *, 0x120), 0x50);
    M2C_FIELD(self, void **, 0x120) = self + 0xD0;
    M2C_FIELD(self, s32 *, 0x124) = 0;
    fn_8037EDD0((s32) (self + 0x134), M2C_FIELD(self, s32 *, 0x180), 0x4C);
    M2C_FIELD(self, void **, 0x180) = self + 0x134;
    M2C_FIELD(self, s32 *, 0x184) = 0;
    if (M2C_FIELD(self, s32 *, 0x194) != 0) {
        fn_803764B0(self, lbl_803D87B8);
    }
    if (M2C_FIELD(self, s32 *, 0x198) != 0) {
        fn_803764B0(self, lbl_803D87B8 + 0x15);
    }
    M2C_FIELD(self, s32 *, 0x1B0) = 0;
    fn_8037EEDC(self + 0x1B4, 0, 0x40);
    return 1;
}

void fn_80362BB0(void *arg0) {
    s32 fn_80372F34(s32);
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x124) != 0) {
        M2C_FIELD(arg0, s32 *, 0x124) = 0;
        temp_r3 = fn_80372F34(0x50);
        if (temp_r3 != 0) {
            fn_8037EDD0(temp_r3, M2C_FIELD(arg0, s32 *, 0x120), 0x50);
            M2C_FIELD(arg0, s32 *, 0x120) = temp_r3;
            return;
        }
        fn_803764B0(arg0, lbl_803D87B8 + 0x2B);
    }
}

void fn_80362C34(void *arg0) {
    s32 fn_80372F34(s32);
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x184) != 0) {
        M2C_FIELD(arg0, s32 *, 0x184) = 0;
        temp_r3 = fn_80372F34(0x4C);
        if (temp_r3 != 0) {
            fn_8037EDD0(temp_r3, M2C_FIELD(arg0, s32 *, 0x180), 0x4C);
            M2C_FIELD(arg0, s32 *, 0x180) = temp_r3;
            return;
        }
        fn_803764B0(arg0, lbl_803D87B8 + 0x2B);
    }
}

#pragma dont_inline on
s32 fn_80362CB8(void *arg0, void *arg1) {
    void fn_8035E1D4(void *);

    if (M2C_FIELD(arg0, void **, 0x128) != arg1) {
        M2C_FIELD(arg0, void **, 0x128) = arg1;
        fn_8035E35C(arg1);
        fn_8035E3D8(arg1);
    }
    if (M2C_FIELD(arg0, void **, 0x12C) != arg1) {
        M2C_FIELD(arg0, void **, 0x12C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x130) = 0;
        fn_8035E0C8(arg1);
        fn_8035E0A0(arg1);
        fn_8035E1D4(arg1);
    }
    return 1;
}
#pragma dont_inline reset

#pragma push
#pragma dont_inline on
s32 fn_80362D40(s32 arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    void *v = (void *)arg1;

    if (M2C_FIELD(self, void **, 0x128) != v) {
        M2C_FIELD(self, void **, 0x128) = v;
        fn_8035E35C(v);
        fn_8035E3D8(v);
    }
    if (M2C_FIELD(self, void **, 0x130) != v) {
        M2C_FIELD(self, s32 *, 0x12C) = 0;
        M2C_FIELD(self, void **, 0x130) = v;
        fn_8035E150(v);
        fn_8035E080(v);
        fn_8035E42C(v);
    }
    return 1;
}
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_80362DC8(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80369D4C(u32, void *, u32);
    void fn_80369DF8(u32, u32);
    extern u8 lbl_804396A0[];
    u32 r2 = arg2;
    u32 r1 = arg1;
    s32 temp_r0;

    if (M2C_FIELD(arg0, u32 *, 0x188) != r1) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, u32 *, 0x188) = r1;
        M2C_FIELD(arg0, u32 *, 0x18C) = r2;
        if (temp_r0 != 0) {
            fn_80369D4C(r1, (void *)fn_8035EB38(temp_r0), r2);
        } else {
            fn_80369D4C(r1, lbl_804396A0, r2);
        }
    } else if (M2C_FIELD(arg0, u32 *, 0x18C) != r2) {
        M2C_FIELD(arg0, u32 *, 0x18C) = r2;
        fn_80369DF8(r1, r2);
    }
    return 1;
}

void *fn_80372F00(s32);
s32 fn_80362E6C(void *arg0, void *list, s32 item) {
    if (*(void **)list == NULL) {
    alloc:
        *(void **)list = fn_80372F00(0x80);
        if (*(void **)list == NULL) {
            return 0;
        }
        M2C_FIELD(*(void **)list, void **, 0) = NULL;
        M2C_FIELD(*(void **)list, s32 *, 4) = 0;
    } else {
        while (M2C_FIELD(*(void **)list, void **, 0) != NULL) {
            list = *(void **)list;
        }
        if (M2C_FIELD(*(void **)list, s32 *, 4) >= 30) {
            list = *(void **)list;
            goto alloc;
        }
    }
    (*(s32 **)list)[M2C_FIELD(*(void **)list, s32 *, 4) + 2] = item;
    M2C_FIELD(*(void **)list, s32 *, 4) += 1;
    return 1;
}

#pragma pop

s32 fn_80362F30(void *arg0, void **arg1) {
    s32 *temp_r3;
    s32 temp_r31;

    if (*arg1 == NULL) {
        return 0;
    }
    while (*(void **)*arg1 != NULL) {
        arg1 = (void **)*arg1;
    }
    M2C_FIELD(*arg1, s32 *, 4) -= 1;
    temp_r3 = (s32 *)*arg1;
    temp_r31 = temp_r3[temp_r3[1] + 2];
    if (temp_r3[1] <= 0) {
        fn_80372F2C(temp_r3);
        *arg1 = NULL;
    }
    return temp_r31;
}

s32 fn_80362E6C(void *, void *, s32);
void fn_80362FC4(void *arg0, void *arg1) {
    void *var_r31;

    var_r31 = arg1;
    while ((var_r31 = *(void **)var_r31) != NULL) {
        fn_80372F2C(var_r31);
    }
}

#pragma push
#pragma dont_inline on
s32 fn_80363004(void *arg0) {
    s32 fn_80362E6C(void *, void *, s32);
    void fn_803764B0(void *, const char *, ...);
    extern const char lbl_803D87B8[];

    if (fn_80362E6C(arg0, (u8 *)arg0 + 0x194, M2C_FIELD(arg0, s32 *, 0x120)) == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x3D);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x124) = 1;
    fn_80362BB0(arg0);
    return 1;
}
s32 fn_80363074(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    temp_r3 = fn_80362F30(arg0, (void **)((u8 *)arg0 + 0x194));
    if (temp_r3 == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x4E);
        return 0;
    }
    fn_80362BB0(arg0);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x120), temp_r3, 0x50);
    return 1;
}

s32 fn_803630F4(void *arg0) {
    s32 fn_80362E6C(void *, void *, s32);
    void fn_803764B0(void *, const char *, ...);
    extern const char lbl_803D87B8[];

    if (fn_80362E6C(arg0, (u8 *)arg0 + 0x198, M2C_FIELD(arg0, s32 *, 0x180)) == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x60);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = 1;
    fn_80362C34(arg0);
    return 1;
}

s32 fn_80363164(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    temp_r3 = fn_80362F30(arg0, (void **)((u8 *)arg0 + 0x198));
    if (temp_r3 == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x72);
        return 0;
    }
    fn_80362C34(arg0);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x180), temp_r3, 0x4C);
    return 1;
}

s32 *fn_803631E4(IdTable_803631E4 *table, u32 id) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if ((table->entries[i].flags & 0x80000000) && table->entries[i].id == id) {
            return (s32 *) &table->entries[i];
        }
    }
    return NULL;
}

#pragma pop
#pragma push
#pragma auto_inline off
void *fn_803632B4(Obj80362 *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (!(arg0->unk1B4[i].unk0 & 0x80000000)) {
            return &arg0->unk1B4[i];
        }
    }
    return NULL;
}

#pragma use_lmw_stmw on
s32 fn_803632F4(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_803632B4(Obj80362 *);
    s32 fn_80372228(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = M2C_FIELD(arg0->unk120, u16 *, 0x42);
    slot = fn_803632B4(arg0);
    if (slot == NULL) {
        fn_8036A57C(3, 0x5C);
        return 0;
    }
    flags = 1;
    if (arg3 != 0) {
        flags |= 0x10000;
    }
    if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = fn_80372228(arg0, id, flags, arg4, mode, arg2, arg1);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_803633CC(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803632B4(Obj80362 *);
    s32 fn_80372228(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = M2C_FIELD(arg0->unk120, u16 *, 0x42);
    slot = fn_803632B4(arg0);
    if (slot == NULL) {
        fn_8036A57C(2, 0x5C);
        return 0;
    }
    flags = 2;
    if (arg2 != 0) {
        flags |= 0x10000;
    }
    if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = fn_80372228(arg0, id, flags, arg3, mode, arg1, 0);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma pop

s32 fn_803634A0(void) {
    s32 *fn_803631E4();
    s32 *temp_r3;

    temp_r3 = fn_803631E4();
    if (temp_r3 != NULL) {
        return *temp_r3 & 0x7FFFFFFF;
    }
    return 0;
}

void fn_803634D8(s32 arg0) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    fn_80362AA4(arg0, 7, 6);
}

void fn_803634E4(s32 arg0) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    fn_80362AA4(arg0, 7, 0xA);
}

void fn_8036365C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803634F0(s32, s32, s32);
    if (arg1 > 1) {
        fn_803634F0(arg0, 0, arg1 - 1);
    }
}

void fn_80363674(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK fn_8036367C(M2C_UNK, M2C_UNK, M2C_UNK);

    fn_8036367C(arg0, arg1, 0);
}

s32 fn_803639AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8036367C(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_803730C8(s32, s32, s32, s32);
    M2C_UNK fn_80373240();
    s32 ret;

    if (fn_803730C8(arg1, arg2, arg3, arg4) == 0) {
        fn_8036A57C(3, 0x5E);
        return 0;
    }
    ret = fn_8036367C(arg0, arg5, 1);
    fn_80373240();
    return ret;
}

s32 fn_80363A2C(void *arg0) {
    M2C_UNK fn_803861A0(s32, M2C_UNK);
    M2C_UNK fn_803861A4(M2C_UNK);
    fn_803861A0(*M2C_FIELD(arg0, s32 **, 8), 2);
    fn_803861A4(2);
    return 1;
}

s32 fn_80363A64(s32 arg0, s32 arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    M2C_UNK fn_80386198(s32, s32, s32);
    s32 buf;
    void *obj;

    buf = fn_80372F34(0x10);
    obj = (void *) fn_80362AA4(arg0, 8, 1);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    fn_80386198(buf, arg1, 2);
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80363A2C;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = buf;
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80363C18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    void fn_8037EDD0(s32, s32, s32);
    s32 fn_80392878(s32);
    M2C_UNK fn_80316B70(u8);
    M2C_UNK fn_80363B04();
    extern s32 lbl_8056FAB0;
    extern u8 lbl_805709A8;
    s32 buf;
    void *obj;

    buf = fn_80372F34(0x2C);
    obj = (void *) fn_80362AA4(arg0, 8, 8);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    M2C_FIELD(buf, s32 *, 0) = arg1;
    M2C_FIELD(buf, s32 *, 4) = arg2;
    M2C_FIELD(buf, s32 *, 8) = arg3;
    fn_8037EDD0(buf + 0xC, arg4, 0x20);
    if (fn_80392878(2) != 0) {
        if (lbl_8056FAB0 != 0) {
            fn_80316B70(lbl_805709A8);
        } else {
            fn_80316B70(1);
        }
    }
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80363B04;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = buf;
    return 1;
}
#pragma use_lmw_stmw reset

s32 fn_80363CF0(void *arg0) {
    M2C_UNK fn_803861A4(M2C_UNK);
    M2C_UNK fn_80387F74(void *, s32, s32);
    M2C_UNK fn_80387F7C(void *, s32);
    u8 sp8[0x10];

    fn_80387F74(sp8, *M2C_FIELD(arg0, s32 **, 8), 2);
    fn_80387F7C(sp8, 2);
    fn_803861A4(2);
    return 1;
}

s32 fn_80363D3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    void fn_8037EDD0(s32, s32, s32);
    s32 buf;
    void *obj;

    buf = fn_80372F34(0x10);
    obj = (void *) fn_80362AA4(arg0, 8, 0xE);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    fn_8037EDD0(buf, arg1, 0x10);
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80363CF0;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = buf;
    return 1;
}

s32 fn_80363DDC(s32 arg0) {
    s32 shift = 0;
    s32 value = arg0;

    while (value > 0) {
        value >>= 1;
        shift++;
    }
    return arg0 == (1 << (shift - 1)) ? arg0 : (1 << shift);
}

#pragma use_lmw_stmw on
void *fn_80363E1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *lbl_805709B0;
    extern s32 lbl_805709B4;
    s32 fn_8000D760(s32);
    void *fn_80363FCC(void *, s32, s32, s32, s32, s32);
    void *obj;

    if (lbl_805709B0 == NULL) {
        obj = (void *)fn_8000D760(0xE60);
        if (obj != NULL) {
            obj = fn_80363FCC(obj, arg0, arg1, arg2, arg3, arg4);
        }
        lbl_805709B0 = obj;
        if (M2C_FIELD(obj, u32 *, 4) & 0x20000000) {
            lbl_805709B4 = (s32)obj;
        }
    }
    return lbl_805709B0;
}

#pragma cplusplus on
extern "C" void fn_80363EA0(void) {
    extern void *lbl_805709B0;
    extern s32 lbl_805709B4;

    if (lbl_805709B0 != 0) {
        delete (DelObj *)lbl_805709B0;
        lbl_805709B0 = 0;
        lbl_805709B4 = 0;
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80363EEC(void) {
    extern s32 lbl_805709B4;
    return lbl_805709B4;
}

s32 fn_80363EF4(void) {
    M2C_UNK fn_80364CC4();

    if (fn_80363EEC() == 0) {
        return 0;
    }
    fn_80364CC4();
    return 1;
}

s32 fn_80363F2C(void) {
    M2C_UNK fn_8036722C();

    if (fn_80363EEC() == 0) {
        return 0;
    }
    fn_8036722C();
    return 1;
}

#pragma dont_inline off

u8 fn_80363F64(s32 arg0) {
    extern u32 lbl_80575680;
    u32 sp8;
    u32 idx;

    idx = arg0 & 3;
    sp8 = lbl_80575680;
    return ((u8 *) &sp8)[idx];
}

u8 fn_80363FA4(s32 arg0) {
    extern const s32 lbl_80575688;
    extern const s32 lbl_8057568C;
    s32 table[2];

    table[0] = lbl_80575688;
    table[1] = lbl_8057568C;
    return ((u8 *)table)[arg0 & 7];
}

void *fn_80364104(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
s32 fn_80364318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_803643B4(s32);
    M2C_UNK fn_803647B0(s32);
    M2C_UNK fn_80364E7C();
    M2C_UNK fn_80364F88(s32, s32);
    M2C_UNK fn_803650D4(s32, s32, s32);
    M2C_UNK fn_80365220(s32, s32);
    fn_80364E7C();
    fn_80365220(arg0, arg5);
    fn_80364F88(arg0, arg2);
    fn_803650D4(arg0, arg3, arg4);
    if (arg1 != 0) {
        fn_803643B4(arg0);
    }
    if ((arg2 != 0) || ((arg3 != 0) && (arg4 != 0))) {
        fn_803647B0(arg0);
    }
    return 1;
}
#pragma use_lmw_stmw reset

void fn_803648C0(void *arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8036C860(s32, s32, s32, u8 *);
    extern u8 lbl_8050CE00[];
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xE48) == 0) {
        var_r3 = fn_8000D760(0x40);
        if (var_r3 != 0) {
            var_r3 = fn_8036C860(var_r3, 2, 0x10, lbl_8050CE00);
        }
        M2C_FIELD(arg0, s32 *, 0xE48) = var_r3;
    }
}

void fn_8036491C(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8036CDEC();
    void fn_8037EDD0(s32, s32, s32);
    extern u8 lbl_8050CE00[];
    u8 *obj;
    u8 *sub;

    obj = M2C_FIELD(arg0, u8 **, 0xE48);
    if (obj != NULL) {
        fn_8036CDEC(M2C_FIELD(obj, void **, 0x3C), lbl_8050CE00 + (arg1 << 6));
    }
    obj = M2C_FIELD(arg0, u8 **, 0xE40);
    if (obj != NULL) {
        sub = M2C_FIELD(obj, u8 **, 0x3C);
        fn_8037EDD0((s32)(sub + 0xC4), (s32)(M2C_FIELD(M2C_FIELD(sub, u8 **, 0x64), u8 **, 0x3C) + 0x3C), 0x18);
        sub = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xE40), u8 **, 0x3C);
        M2C_FIELD(sub, u32 *, 4) |= 0x400;
    }
    obj = M2C_FIELD(arg0, u8 **, 0xE44);
    if (obj != NULL) {
        sub = M2C_FIELD(obj, u8 **, 0x3C);
        fn_8037EDD0((s32)(sub + 0xC4), (s32)(M2C_FIELD(M2C_FIELD(sub, u8 **, 0x64), u8 **, 0x3C) + 0x3C), 0x18);
        sub = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xE44), u8 **, 0x3C);
        M2C_FIELD(sub, u32 *, 4) |= 0x400;
    }
}

void fn_80364C90(void *arg0, s32 arg1) {
    s32 fn_8036734C(void *, s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0xDA0) != 0) {
        if (fn_8036734C(arg0, arg1, 0) == 0) {
            return;
        }
    }
}

M2C_UNK fn_80364CC4(const void *arg0) {
    void fn_80374204(s32, s32, s32);
    const void *temp;

    if (M2C_FIELD(arg0, const s32 *, 0xD94) != 0) {
        temp = M2C_FIELD(arg0, const void *const *, 0xE44);
        if (temp != NULL) {
            fn_80374204(M2C_FIELD(temp, const s32 *, 0x3C), M2C_FIELD(arg0, const s32 *, 0xE3C), M2C_FIELD(arg0, const s32 *, 0xE48));
        }
    }
}

u8 *fn_80365348(u8 *arg0, u32 arg1) {
    u8 *base = M2C_FIELD(arg0, u8 **, 0xDAC);
    u8 *ret;
    u32 *entry;
    u32 key;

    if (base == NULL || M2C_FIELD(arg0, s32 *, 0xDB0) == 0) {
        return NULL;
    }
    ret = NULL;
    entry = M2C_FIELD(arg0, u32 **, 0xDB8) + M2C_FIELD(arg0, u32 **, 0xDBC)[arg1 % M2C_FIELD(arg0, u32 *, 0xDD0)] * 2;
    for (;;) {
        key = entry[0];
        if (key == 0 && entry[1] == 0) {
            break;
        }
        if (arg1 == key) {
            entry = (u32 *)(base + entry[1]);
            ret = (u8 *)entry + 0x10;
            break;
        }
        entry += 2;
    }
    return ret;
}

u8 fn_803653D4(void *arg0, u32 arg1) {
    s32 fn_80365460(void *);
    s32 fn_80365758(void *);

    if (fn_80365460(arg0) == 0) {
        return M2C_FIELD(arg0, u16 *, 0xDDC);
    }
    if (arg1 < 0x20 || (s32)arg1 > (fn_80365758(arg0) ? 0x100 : 0x80)) {
        return M2C_FIELD(arg0, u16 *, 0xDDC);
    }
    return *(u8 *)(arg1 + M2C_FIELD(arg0, u32 *, 0xE4C) - 0x20);
}

s32 fn_80365460(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4C) != 0;
}

s32 fn_80365744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 size = arg4 * arg2;

    size *= arg3;
    return arg1 + (size >> 4);
}

s32 fn_80365758(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0xE56) & 2;
}

s32 fn_803658C4(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80365934(s32, s32, s32, s32);
    s32 fn_803674B8(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = fn_803674B8(arg0, arg2, 0);
    if (temp_r3 == -1) {
        return 0;
    }
    return fn_80365934(arg0, arg1, arg2, temp_r3);
}

