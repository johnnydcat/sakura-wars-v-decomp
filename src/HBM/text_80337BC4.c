/* Functions from 0x80337BD0 to 0x8033A3A0, a part of text_80337BC4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef union MidiDoubleBits { f64 value; struct { u32 hi,lo; } words; } MidiDoubleBits;
extern const u8 lbl_803D8538[32];
extern f32 lbl_80426128[128];
#pragma push
#pragma fp_contract off
#pragma sdata2_threshold 0
#pragma pool_data on
static inline s32 EnvelopeTime39E80(s32 value,s32 scale,u8 key,const u8 *constants) {
f64 pow(f64,f64);
f32 scaled,base,result;
if(value==(s32)0x80000000) return 0;
if(scale==(s32)0x80000000) {
result=(f32)pow(2.0,(f32)value/78643200.0f);
return (s32)(1000.0f*result);
}
result=(f32)pow(2.0,((f32)value+(f32)scale*lbl_80426128[key])/78642000.0f);
return (s32)(1000.0f*result);
}
#pragma pop
typedef struct MidiSequence { u8 pad[10]; s16 division; s32 tracks, done; } MidiSequence;
typedef struct MidiTrack { MidiSequence *sequence; u8 *start,*end,*cursor; u8 status,pad11[3]; f32 tempo; u32 unk18,tick; u32 unk20,active; } MidiTrack;
extern u8 lbl_80426AA8[];
static inline u32 AdpcmAddressA620(u32 sample,u32 base) { u32 block=sample/14; u32 offset=sample%14; return offset+base+block*16+2; }
static inline u32 AdpcmNibbleA620(u32 sample) { u32 block=sample/14; u32 offset=sample%14; return block*16+offset+2; }
typedef struct ControllerInitState { s8 channels[16]; s8 voices[96]; s32 mode; u8 *entries; u8 storage[0x640]; s32 initialized; } ControllerInitState;
s8 lbl_804E7428[16] = {0};
s8 lbl_804E7438[96] = {0};
s32 lbl_804E7498[1] = {0};
s32 lbl_804E749C[1] = {0};
u8 lbl_804E74A0[0x640] = {0};
s32 lbl_804E7AE0[2] = {0};
void *lbl_804E7AE8[1] = {0};
s32 lbl_804E7AEC[0x4C4/4] = {0};
s32 lbl_804E7FB0[2] = {0};
static inline void FillBytes37C70(s8 *q, s32 n) { s32 j; for(j=0;j<n;j++) *q++=-1; }

static inline void SendControllerB3E0(void *arg0, s32 channel) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
void fn_80339980(void *,u8 *);
u8 message[3];
s32 irq=OSDisableInterrupts();
message[0]=channel|0xB0; message[1]=0x7B; message[2]=0;
fn_80339980((char *)arg0+0x14,message);
OSRestoreInterrupts(irq);
}
typedef struct { f32 fine[100]; f32 octave[12]; f32 semitone[12]; f32 negative[128]; } PitchTables;
#include "stdarg.h"
static inline f32 PitchLookup(const f32 *table, s32 index) { return table[index]; }
static inline s32 PitchValue8033A3A0(s32 raw) { return raw / 65536; }
extern const u8 lbl_803D8570[40];
typedef struct EnvelopeState { u8 pad0[8]; u8 *owner; u8 channel, voice; u8 padE[0x22]; u32 state; s32 value, position, step, decay, sustain, release; } EnvelopeState;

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
    M2C_UNK OSLockMutex(void *);
    M2C_UNK OSUnlockMutex(void *);
    u32 mask;
    u32 maxSize;
    u32 minOffset;
    void *block;

    if (*(u32 *)((u8 *)heap + 0x38) & 4) {
        OSLockMutex((u8 *)heap + 0x20);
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
        OSUnlockMutex((u8 *)heap + 0x20);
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


typedef struct {
    u16 dbTable[0x3C8];
    s32 a[128];
    s16 b[128];
    s16 c[128];
} T;
extern T lbl_80425598;
static inline u16 HbmDbToVolume(s32 db) {
    if (db <= -904) return 0;
    if (db >= 60) return 0xFF64;
    db += 904;
    return lbl_80425598.dbTable[db];
}
static inline u16 HbmMixVolume(s32 a, s32 b) {
    return HbmDbToVolume(a + b);
}


#pragma push
#pragma opt_propagation off
void fn_80337BD0(void *arg0) {
    extern s32 lbl_804E7498[];
    s32 i;
    s32 j;
    T *t;
    t = &lbl_80425598;
    i = M2C_FIELD(arg0, s32 *, 0x10);
    j = 127 - i;
    if ((u32)lbl_804E7498[0] == 2) {
        u8 *q;
        u8 *p;
        s32 last = 127;
        s32 j2;
        s32 i2;
        i2 = i * 2;
        p = (u8 *)t->b;
        M2C_FIELD(arg0, s32 *, 0x18) = *(s16 *)(p + i2);
        j2 = j * 2;
        q = (u8 *)t->c;
        M2C_FIELD(arg0, s32 *, 0x1C) = *(s16 *)(p + j2);
        M2C_FIELD(arg0, s32 *, 0x20) = t->b[0];
        M2C_FIELD(arg0, s32 *, 0x24) = *(s16 *)(p + last * 2);
        M2C_FIELD(arg0, s32 *, 0x28) = *(s16 *)(q + j2);
        M2C_FIELD(arg0, s32 *, 0x2C) = *(s16 *)(q + i2);
    } else {
        u8 *p;
        s32 last = 127;
        s32 i4;
        i4 = i * 4;
        p = (u8 *)t->a;
        M2C_FIELD(arg0, s32 *, 0x18) = *(s32 *)(p + i4);
        M2C_FIELD(arg0, s32 *, 0x1C) = *(s32 *)(p + j * 4);
        M2C_FIELD(arg0, s32 *, 0x20) = t->a[0];
        M2C_FIELD(arg0, s32 *, 0x24) = *(s32 *)(p + last * 4);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
}
#pragma pop

#pragma push
#pragma opt_common_subs off
void fn_80337C70(void) {
s32 fn_8035A570(void);
void fn_80337BD0(void *);
s32 off; s32 i; u8 *p; s32 j;
if(fn_8035A570() && lbl_804E7AE0[0]==0) {
for(j=0;j<16;j++) lbl_804E7428[j]=-1;
for(j=0;j<96;j++) lbl_804E7438[j]=-1;
lbl_804E749C[0]=(s32)lbl_804E74A0;
for(i=0,off=0;i<16;i++,off+=0x64) {
M2C_FIELD((u8*)lbl_804E749C[0]+off,s32*,0)=0;
p=(u8*)lbl_804E749C[0]+off;
M2C_FIELD(p,s32*,4)=0x50000000;
M2C_FIELD(p,s32*,8)=0;
M2C_FIELD(p,s32*,12)=-960;
M2C_FIELD(p,s32*,20)=0;
M2C_FIELD(p,s32*,16)=64;
M2C_FIELD(p,s16*,96)=0;
M2C_FIELD(p,s16*,92)=0;
M2C_FIELD(p,s16*,88)=0;
M2C_FIELD(p,s16*,84)=0;
M2C_FIELD(p,s16*,80)=0;
M2C_FIELD(p,s16*,76)=0;
M2C_FIELD(p,s16*,72)=0;
M2C_FIELD(p,s16*,68)=0;
M2C_FIELD(p,s16*,64)=0;
M2C_FIELD(p,s16*,60)=0;
M2C_FIELD(p,s16*,56)=0;
M2C_FIELD(p,s16*,52)=0;
M2C_FIELD(p,s16*,48)=0;
fn_80337BD0(p);
}
lbl_804E7498[0]=1;
lbl_804E7AE0[0]=1;
}
}
#pragma pop
void fn_80337E70(void) {
    extern s32 lbl_804E749C[];
    extern s32 lbl_804E7AE0[];

    lbl_804E749C[0] = 0;
    lbl_804E7AE0[0] = 0;
}

void fn_80337E90(s32 arg0) {
    extern s32 lbl_804E7498[];
    lbl_804E7498[0] = arg0;
}

#pragma opt_strength_reduction off
void fn_80337EA0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s8 lbl_804E7428[16];
    s32 level;
    u8 *e;
    u32 flags;
    ControllerInitState *state;
    u16 *p;

#define DB2VOL(x) HbmDbToVolume(x)
#define F(o) M2C_FIELD(e, s32 *, o)

    state = (ControllerInitState *)lbl_804E7428;
    e = ((ControllerInitState *)lbl_804E7428)->entries + ((ControllerInitState *)lbl_804E7428)->voices[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    *(void **)e = arg0;
    M2C_FIELD(e, s32 *, 0x4) = 0;
    M2C_FIELD(e, s32 *, 0x8) = arg1;
    M2C_FIELD(e, s32 *, 0xC) = arg2;
    M2C_FIELD(e, s32 *, 0x10) = arg3;
    M2C_FIELD(e, s32 *, 0x14) = arg4;
    fn_80337BD0(e);
    M2C_FIELD(e, u16 *, 0x30) = DB2VOL(arg1);
    flags = 0;
    switch ((u32)state->mode) {
    case 0:
        M2C_FIELD(e, u16 *, 0x34) = DB2VOL(F(0x14) + F(0x20));
        M2C_FIELD(e, u16 *, 0x38) = DB2VOL(F(0x14) + F(0x20));
        M2C_FIELD(e, u16 *, 0x3C) = DB2VOL(F(0x14) + F(0x24) - 30);
        M2C_FIELD(e, u16 *, 0x40) = DB2VOL(F(0x20) + (F(0x14) + F(0xC)));
        M2C_FIELD(e, u16 *, 0x44) = DB2VOL(F(0x20) + (F(0x14) + F(0xC)));
        M2C_FIELD(e, u16 *, 0x48) = DB2VOL(F(0x14) + F(0xC) + F(0x24) - 30);
        M2C_FIELD(e, u16 *, 0x4C) = 0;
        M2C_FIELD(e, u16 *, 0x50) = 0;
        M2C_FIELD(e, u16 *, 0x54) = 0;
        M2C_FIELD(e, u16 *, 0x58) = 0;
        M2C_FIELD(e, u16 *, 0x5C) = 0;
        M2C_FIELD(e, u16 *, 0x60) = 0;
        break;
    case 1:
        M2C_FIELD(e, u16 *, 0x34) = DB2VOL(F(0x20) + (F(0x14) + F(0x18)));
        M2C_FIELD(e, u16 *, 0x38) = DB2VOL(F(0x20) + (F(0x14) + F(0x1C)));
        M2C_FIELD(e, u16 *, 0x3C) = DB2VOL(F(0x14) + F(0x24) - 30);
        M2C_FIELD(e, u16 *, 0x40) = DB2VOL(F(0x20) + F(0x18) + (F(0x14) + F(0xC)));
        M2C_FIELD(e, u16 *, 0x44) = DB2VOL(F(0x20) + F(0x1C) + (F(0x14) + F(0xC)));
        M2C_FIELD(e, u16 *, 0x48) = DB2VOL(F(0x14) + F(0xC) + F(0x24) - 30);
        M2C_FIELD(e, u16 *, 0x4C) = 0;
        M2C_FIELD(e, u16 *, 0x50) = 0;
        M2C_FIELD(e, u16 *, 0x54) = 0;
        M2C_FIELD(e, u16 *, 0x58) = 0;
        M2C_FIELD(e, u16 *, 0x5C) = 0;
        M2C_FIELD(e, u16 *, 0x60) = 0;
        break;
    case 2:
        M2C_FIELD(e, u16 *, 0x34) = DB2VOL(F(0x20) + (F(0x14) + F(0x18)));
        M2C_FIELD(e, u16 *, 0x38) = DB2VOL(F(0x20) + (F(0x14) + F(0x1C)));
        M2C_FIELD(e, u16 *, 0x3C) = DB2VOL(F(0x24) + (F(0x14) + F(0x28)));
        M2C_FIELD(e, u16 *, 0x58) = DB2VOL(F(0x24) + (F(0x14) + F(0x2C)));
        M2C_FIELD(e, u16 *, 0x40) = DB2VOL(F(0x20) + F(0x18) + (F(0x14) + F(0xC)));
        M2C_FIELD(e, u16 *, 0x44) = DB2VOL(F(0x20) + F(0x1C) + (F(0x14) + F(0xC)));
        M2C_FIELD(e, u16 *, 0x48) = DB2VOL(F(0x24) + F(0x28) + (F(0x14) + F(0xC)));
        M2C_FIELD(e, u16 *, 0x5C) = DB2VOL(F(0x24) + F(0x2C) + (F(0x14) + F(0xC)));
        flags |= 0x80000000;
        M2C_FIELD(e, u16 *, 0x4C) = 0;
        M2C_FIELD(e, u16 *, 0x50) = 0;
        M2C_FIELD(e, u16 *, 0x54) = 0;
        M2C_FIELD(e, u16 *, 0x60) = 0;
        break;
    }
    level = OSDisableInterrupts();
    M2C_FIELD(arg0, u16 *, 0x92) = M2C_FIELD(e, u16 *, 0x30);
    M2C_FIELD(arg0, u16 *, 0x94) = 0;
    p = (u16 *)((u8 *)arg0 + 0x3C);
#define MIX(src, bit) \
    if ((*p++ = M2C_FIELD(e, u16 *, src)) != 0) flags |= bit; \
    *p++ = 0;
    MIX(0x34, 0x1)
    MIX(0x38, 0x2)
    MIX(0x40, 0x10000)
    MIX(0x44, 0x20000)
    MIX(0x4C, 0x200000)
    MIX(0x50, 0x400000)
    MIX(0x58, 0x4000000)
    MIX(0x5C, 0x8000000)
    MIX(0x3C, 0x8)
    MIX(0x48, 0x80000)
    MIX(0x54, 0x1000000)
    MIX(0x60, 0x20000000)
    M2C_FIELD(arg0, u32 *, 0x34) = flags;
    M2C_FIELD(arg0, u32 *, 0x1C) |= 0x112;
    memset((u8 *)arg0 + 0x102, 0, 0x20);
    M2C_FIELD(arg0, u16 *, 0x100) = 0;
    M2C_FIELD(arg0, u32 *, 0x1C) |= 0x3000000;
    OSRestoreInterrupts(level);
#undef MIX
#undef F
#undef DB2VOL
}
#pragma opt_strength_reduction reset

#pragma push
#pragma auto_inline off
void fn_803387F0(void *arg0) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[];

    *(s32 *) ((u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64) = 0;
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80338820(void *arg0, s32 arg1) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[];
    void *p;

    p = (u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    M2C_FIELD(p, s32 *, 8) = arg1;
    M2C_FIELD(p, u32 *, 4) |= 0x10000000;
}

#pragma push
#pragma auto_inline off
void fn_80338860(void *arg0, s32 arg1) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[];
    void *p;

    p = (u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    M2C_FIELD(p, s32 *, 0xC) = arg1;
    M2C_FIELD(p, u32 *, 4) |= 0x40000000;
}

#pragma push
#pragma auto_inline off
void fn_803388A0(void *arg0, s32 arg1) {
    extern s8 lbl_804E7438[96];
    extern s32 lbl_804E749C[];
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
    extern s32 lbl_804E749C[];
    void *p;

    p = (u8 *) lbl_804E749C[0] + lbl_804E7438[M2C_FIELD(arg0, s32 *, 0x18)] * 0x64;
    M2C_FIELD(p, s32 *, 0x14) = arg1;
    M2C_FIELD(p, u32 *, 4) |= 0x40000000;
}

#pragma push
#pragma global_optimizer on
#pragma opt_strength_reduction on
void fn_80338960(void) {
extern s8 lbl_804E7428[16];
ControllerInitState *state=(ControllerInitState*)lbl_804E7428;
s32 offset,i; s32 mixChanged,volumeChanged; void *entry,*voice;u32 flags;
if(state->initialized){
offset=0;for(i=0;i<16;i++){
volumeChanged=0;entry=state->entries+offset;voice=M2C_FIELD(entry,void**,0);mixChanged=0;
if(voice){
flags=0;
if(M2C_FIELD(entry,u32*,0x4)&0x20000000){M2C_FIELD(entry,u16*,0x30)=M2C_FIELD(entry,u16*,0x32);volumeChanged=1;M2C_FIELD(entry,u32*,0x4)&=~0x20000000;}
if(M2C_FIELD(entry,u32*,0x4)&0x10000000){M2C_FIELD(entry,u16*,0x32)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x8));volumeChanged=1;M2C_FIELD(entry,u32*,0x4)=(M2C_FIELD(entry,u32*,0x4)&~0x10000000)|0x20000000;}
if(M2C_FIELD(entry,u32*,0x4)&0x80000000){mixChanged=1;
M2C_FIELD(entry,u16*,0x34)=M2C_FIELD(entry,u16*,0x36);
M2C_FIELD(entry,u16*,0x38)=M2C_FIELD(entry,u16*,0x3a);
M2C_FIELD(entry,u16*,0x3c)=M2C_FIELD(entry,u16*,0x3e);
M2C_FIELD(entry,u16*,0x40)=M2C_FIELD(entry,u16*,0x42);
M2C_FIELD(entry,u16*,0x44)=M2C_FIELD(entry,u16*,0x46);
M2C_FIELD(entry,u16*,0x48)=M2C_FIELD(entry,u16*,0x4a);
M2C_FIELD(entry,u16*,0x4c)=M2C_FIELD(entry,u16*,0x4e);
M2C_FIELD(entry,u16*,0x50)=M2C_FIELD(entry,u16*,0x52);
M2C_FIELD(entry,u16*,0x54)=M2C_FIELD(entry,u16*,0x56);
M2C_FIELD(entry,u16*,0x58)=M2C_FIELD(entry,u16*,0x5a);
M2C_FIELD(entry,u16*,0x5c)=M2C_FIELD(entry,u16*,0x5e);
M2C_FIELD(entry,u16*,0x60)=M2C_FIELD(entry,u16*,0x62);
M2C_FIELD(entry,u32*,0x4)&=0x7FFFFFFF;}
if(M2C_FIELD(entry,u32*,0x4)&0x40000000){switch((u32)state->mode){
case 0:
M2C_FIELD(entry,u16*,0x36)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x20));
M2C_FIELD(entry,u16*,0x3a)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x20));
M2C_FIELD(entry,u16*,0x3e)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x24)-30);
M2C_FIELD(entry,u16*,0x42)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
M2C_FIELD(entry,u16*,0x46)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
M2C_FIELD(entry,u16*,0x4a)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)+M2C_FIELD(entry,s32*,0x24)-30);
M2C_FIELD(entry,u16*,0x4e)=0;
M2C_FIELD(entry,u16*,0x52)=0;
M2C_FIELD(entry,u16*,0x56)=0;
M2C_FIELD(entry,u16*,0x5a)=0;
M2C_FIELD(entry,u16*,0x5e)=0;
M2C_FIELD(entry,u16*,0x62)=0;
break;
case 1:
M2C_FIELD(entry,u16*,0x36)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x18)));
M2C_FIELD(entry,u16*,0x3a)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x1c)));
M2C_FIELD(entry,u16*,0x3e)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x24)-30);
M2C_FIELD(entry,u16*,0x42)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+M2C_FIELD(entry,s32*,0x18)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
M2C_FIELD(entry,u16*,0x46)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+M2C_FIELD(entry,s32*,0x1c)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
M2C_FIELD(entry,u16*,0x4a)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)+M2C_FIELD(entry,s32*,0x24)-30);
M2C_FIELD(entry,u16*,0x4e)=0;
M2C_FIELD(entry,u16*,0x52)=0;
M2C_FIELD(entry,u16*,0x56)=0;
M2C_FIELD(entry,u16*,0x5a)=0;
M2C_FIELD(entry,u16*,0x5e)=0;
M2C_FIELD(entry,u16*,0x62)=0;
break;
case 2:
M2C_FIELD(entry,u16*,0x36)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x18)));
M2C_FIELD(entry,u16*,0x3a)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x1c)));
M2C_FIELD(entry,u16*,0x3e)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x24)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x28)));
M2C_FIELD(entry,u16*,0x5a)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x24)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0x2c)));
M2C_FIELD(entry,u16*,0x42)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+M2C_FIELD(entry,s32*,0x18)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
M2C_FIELD(entry,u16*,0x46)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x20)+M2C_FIELD(entry,s32*,0x1c)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
M2C_FIELD(entry,u16*,0x4a)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x24)+M2C_FIELD(entry,s32*,0x28)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
M2C_FIELD(entry,u16*,0x5e)=HbmDbToVolume(M2C_FIELD(entry,s32*,0x24)+M2C_FIELD(entry,s32*,0x2c)+(M2C_FIELD(entry,s32*,0x14)+M2C_FIELD(entry,s32*,0xc)));
flags|=0x80000000;
M2C_FIELD(entry,u16*,0x4e)=0;
M2C_FIELD(entry,u16*,0x52)=0;
M2C_FIELD(entry,u16*,0x56)=0;
M2C_FIELD(entry,u16*,0x62)=0;
break;
}
mixChanged=1;M2C_FIELD(entry,u32*,0x4)=(M2C_FIELD(entry,u32*,0x4)&~0x40000000)|0x80000000;
}
if(volumeChanged){M2C_FIELD(voice,u16*,0x92)=M2C_FIELD(entry,u16*,0x30);M2C_FIELD(voice,u16*,0x94)=(M2C_FIELD(entry,u16*,0x32)-M2C_FIELD(entry,u16*,0x30))/96;M2C_FIELD(voice,u32*,0x1c)|=0x100;}
if(mixChanged){
{u16 value=M2C_FIELD(entry,u16*,0x34);M2C_FIELD(voice,u16*,0x3c)=value;if(value)flags|=0x1;}
{u16 delta=(M2C_FIELD(entry,u16*,0x36)-M2C_FIELD(entry,u16*,0x34))/96;M2C_FIELD(voice,u16*,0x3e)=delta;if(delta)flags|=0x4;}
{u16 value=M2C_FIELD(entry,u16*,0x38);M2C_FIELD(voice,u16*,0x40)=value;if(value)flags|=0x2;}
{u16 delta=(M2C_FIELD(entry,u16*,0x3a)-M2C_FIELD(entry,u16*,0x38))/96;M2C_FIELD(voice,u16*,0x42)=delta;if(delta)flags|=0x4;}
{u16 value=M2C_FIELD(entry,u16*,0x40);M2C_FIELD(voice,u16*,0x44)=value;if(value)flags|=0x10000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x42)-M2C_FIELD(entry,u16*,0x40))/96;M2C_FIELD(voice,u16*,0x46)=delta;if(delta)flags|=0x40000;}
{u16 value=M2C_FIELD(entry,u16*,0x44);M2C_FIELD(voice,u16*,0x48)=value;if(value)flags|=0x20000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x46)-M2C_FIELD(entry,u16*,0x44))/96;M2C_FIELD(voice,u16*,0x4a)=delta;if(delta)flags|=0x40000;}
{u16 value=M2C_FIELD(entry,u16*,0x4c);M2C_FIELD(voice,u16*,0x4c)=value;if(value)flags|=0x200000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x4e)-M2C_FIELD(entry,u16*,0x4c))/96;M2C_FIELD(voice,u16*,0x4e)=delta;if(delta)flags|=0x800000;}
{u16 value=M2C_FIELD(entry,u16*,0x50);M2C_FIELD(voice,u16*,0x50)=value;if(value)flags|=0x400000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x52)-M2C_FIELD(entry,u16*,0x50))/96;M2C_FIELD(voice,u16*,0x52)=delta;if(delta)flags|=0x800000;}
{u16 value=M2C_FIELD(entry,u16*,0x58);M2C_FIELD(voice,u16*,0x54)=value;if(value)flags|=0x4000000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x5a)-M2C_FIELD(entry,u16*,0x58))/96;M2C_FIELD(voice,u16*,0x56)=delta;if(delta)flags|=0x10000000;}
{u16 value=M2C_FIELD(entry,u16*,0x5c);M2C_FIELD(voice,u16*,0x58)=value;if(value)flags|=0x8000000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x5e)-M2C_FIELD(entry,u16*,0x5c))/96;M2C_FIELD(voice,u16*,0x5a)=delta;if(delta)flags|=0x10000000;}
{u16 value=M2C_FIELD(entry,u16*,0x3c);M2C_FIELD(voice,u16*,0x5c)=value;if(value)flags|=0x8;}
{u16 delta=(M2C_FIELD(entry,u16*,0x3e)-M2C_FIELD(entry,u16*,0x3c))/96;M2C_FIELD(voice,u16*,0x5e)=delta;if(delta)flags|=0x10;}
{u16 value=M2C_FIELD(entry,u16*,0x48);M2C_FIELD(voice,u16*,0x60)=value;if(value)flags|=0x80000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x4a)-M2C_FIELD(entry,u16*,0x48))/96;M2C_FIELD(voice,u16*,0x62)=delta;if(delta)flags|=0x100000;}
{u16 value=M2C_FIELD(entry,u16*,0x54);M2C_FIELD(voice,u16*,0x64)=value;if(value)flags|=0x1000000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x56)-M2C_FIELD(entry,u16*,0x54))/96;M2C_FIELD(voice,u16*,0x66)=delta;if(delta)flags|=0x2000000;}
{u16 value=M2C_FIELD(entry,u16*,0x60);M2C_FIELD(voice,u16*,0x68)=value;if(value)flags|=0x20000000;}
{u16 delta=(M2C_FIELD(entry,u16*,0x62)-M2C_FIELD(entry,u16*,0x60))/96;M2C_FIELD(voice,u16*,0x6a)=delta;if(delta)flags|=0x40000000;}
M2C_FIELD(voice,u32*,0x34)=flags;M2C_FIELD(voice,u32*,0x1c)|=0x12;
}
}
offset+=0x64;
}
}
}
#pragma pop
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
#pragma push
#pragma opt_store_scheduling on
void fn_80339510(s32 arg0) {
 extern s8 lbl_804E7428[16];
 extern s8 lbl_804E7438[96];
 s32 v = lbl_804E7438[arg0];
 if (v >= 0) {
  lbl_804E7438[arg0] = -1;
  lbl_804E7428[v] = -1;
 }
}
#pragma pop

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

#pragma opt_common_subs off
#pragma opt_common_subs on
#pragma push
#pragma opt_common_subs on
void fn_803395D0(void) {
    s32 fn_8035A570(void);
    extern void *lbl_804E7AE8[];
    AlarmTable *table = (AlarmTable *) lbl_804E7AE8;
    s32 i;

    if (fn_8035A570() != 0 && table->unk4C8 == 0) {
        table->unk4 = table->unk8;
        for (i = 0; i < 16; i++) {
            M2C_FIELD(table->unk4, s32 *, i * 0x4C + 8) = 0;
        }
        table->unk0 = 0;
        table->unk4C8 = 1;
    }
}
#pragma pop

#pragma pop

void fn_803396B0(void) {
    extern s32 lbl_804E7AEC[];
    extern s32 lbl_804E7FB0[];

    lbl_804E7AEC[0] = 0;
    lbl_804E7FB0[0] = 0;
}

void fn_803396D0(void) {
    extern s32 lbl_804E7FB0[];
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

void fn_80339740(void *arg0, s32 data, s32 arg2, s32 arg3) {
    void fn_803399E0(void *);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_804E7AE8[];
    void *arg1=(void *)data;
    u32 address=arg2+0x80000000;
    u8 *p,*q;
    u32 i,j;
    s32 level;
    M2C_FIELD(arg0,void **,4)=(u8 *)arg1+M2C_FIELD(arg1,u32 *,0);
    M2C_FIELD(arg0,void **,8)=(u8 *)arg1+M2C_FIELD(arg1,u32 *,4);
    M2C_FIELD(arg0,void **,12)=(u8 *)arg1+M2C_FIELD(arg1,u32 *,8);
    M2C_FIELD(arg0,void **,16)=(u8 *)arg1+M2C_FIELD(arg1,u32 *,12);
    M2C_FIELD(arg0,void **,20)=(u8 *)arg1+M2C_FIELD(arg1,u32 *,16);
    M2C_FIELD(arg0,void **,24)=(u8 *)arg1+M2C_FIELD(arg1,u32 *,20);
    M2C_FIELD(arg0,u32 *,0x1C)=address>>1;
    M2C_FIELD(arg0,u32 *,0x20)=address;
    M2C_FIELD(arg0,u32 *,0x24)=address<<1;
    M2C_FIELD(arg0,u32 *,0x68)=0;
    fn_803399E0(arg0);
    M2C_FIELD(arg0,void **,0x3FC)=(u8 *)arg0+0xFC;
    M2C_FIELD(arg0,u32 *,0x400)=0;
    M2C_FIELD(arg0,u32 *,0x404)=0;
    for(i=0,p=arg0;i<16;i++,p+=0x200)
        for(j=0,q=p;j<128;j++,q+=4)
            M2C_FIELD(q,u32 *,0x408)=0;
    level=OSDisableInterrupts();
    if(lbl_804E7AE8[0]) M2C_FIELD(arg0,void **,0)=lbl_804E7AE8[0];
    else M2C_FIELD(arg0,void **,0)=NULL;
    lbl_804E7AE8[0]=arg0;
    OSRestoreInterrupts(level);
}

#pragma push
#pragma auto_inline off
void fn_803398D0(void *arg0) {
    extern s32 lbl_804E7AEC[];
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_803387F0(void *);
    void fn_80339510();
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

#pragma push
#pragma dont_inline on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma opt_propagation off
void fn_80339AC0(void *arg0, u8 arg1, u8 arg2, u8 arg3) {
    void fn_8033AB50(void *);
    void *fn_8035A8F0(s32, void (*)(u8 *), void *);
    s32 fn_80339460(s32);
    void fn_803394E0(s32);
    void fn_803387F0(void *);
    void fn_8035A870(void *);
    void fn_8033A4B0(void *);
    void fn_8033A260(void *);
    void fn_8033A290(void *);
    void fn_80339E80(void *);
    s32 fn_8033A2D0(SeqTrack *);
    s32 fn_8033A2B0(void *);
    void fn_80337EA0(void *, s32, s32, s32, s32);
    void fn_8033AA60(void *);
    void fn_8033A520(void *);
    void fn_8033AAA0(u8 *);
    extern s32 lbl_804E7AEC[];
    s32 voff;
    u8 *slotbase;
    void *p;
    s32 idx;
    u8 *entry;
    u8 *t;
    u8 *t2;
    u8 *q;
    s32 have;
    u16 val;

    if (arg3 != 0) {
        voff = arg2 << 2;
        slotbase = (u8 *)((u32)arg0 + (arg1 << 9) + 0x408);
        if (M2C_FIELD(slotbase + voff, void **, 0) != 0) {
            fn_8033AB50(M2C_FIELD(slotbase + voff, void **, 0));
            M2C_FIELD(slotbase + voff, void **, 0) = 0;
        }
        p = fn_8035A8F0(0x1F, fn_8033AAA0, arg0);
        if (p == 0) return;
        idx = fn_80339460(M2C_FIELD(p, s32 *, 0x18));
        if (idx >= 0) {
            entry = (u8 *)lbl_804E7AEC[0] + idx * 0x4C;
            M2C_FIELD(entry, void **, 4) = p;
            M2C_FIELD(entry, void **, 8) = arg0;
            M2C_FIELD(entry, u8 *, 0xC) = arg1;
            M2C_FIELD(entry, u8 *, 0xD) = arg2;
            M2C_FIELD(entry, u8 *, 0xE) = arg3;
            val = ((u16 *)M2C_FIELD((u8 *)arg0 + (arg1 << 2), void **, 0x28))[arg2];
            if (val == 0xFFFF) {
                have = 0;
            } else {
                t = (u8 *)M2C_FIELD(arg0, void **, 0xC) + val * 0x18;
                M2C_FIELD(entry, void **, 0x10) = t;
                M2C_FIELD(entry, void **, 0x14) = (u8 *)M2C_FIELD(arg0, void **, 0x10) + M2C_FIELD(t, s32 *, 0x10) * 0x50;
                t2 = (u8 *)M2C_FIELD(arg0, void **, 0x14) + M2C_FIELD(t, s32 *, 0x14) * 0x10;
                M2C_FIELD(entry, void **, 0x18) = t2;
                M2C_FIELD(entry, void **, 0x1C) = (u8 *)M2C_FIELD(arg0, void **, 0x18) + M2C_FIELD(t2, u16 *, 0xC) * 0x2E;
                have = 1;
            }
            if (have != 0) {
                M2C_FIELD(slotbase + voff, void **, 0) = entry;
                M2C_FIELD(arg0, s32 *, 0x404)++;
                fn_8033A4B0(entry);
                fn_8033A260(entry);
                fn_8033A290(entry);
                fn_80339E80(entry);
                fn_80337EA0(p, fn_8033A2B0(entry),
                    M2C_FIELD((u8 *)arg0 + (arg1 << 2), s32 *, 0xAC) >> 16,
                    M2C_FIELD((u8 *)arg0 + arg1, u8 *, 0xEC),
                    fn_8033A2D0((SeqTrack *)entry));
                fn_8033AA60(entry);
                fn_8033A520(entry);
                M2C_FIELD(p, u16 *, 0x38) = 1;
                M2C_FIELD(p, s32 *, 0x1C) |= 4;
                return;
            }
            M2C_FIELD(entry, void **, 8) = 0;
            fn_803387F0(p);
            fn_803394E0(idx);
            fn_8035A870(p);
            return;
        }
        fn_8035A870(p);
    } else {
        t2 = (u8 *)arg0 + (arg1 << 9);
        q = t2 + (arg2 << 2);
        if (M2C_FIELD(q, void **, 0x408) != 0) {
            fn_8033AB50(M2C_FIELD(q, void **, 0x408));
            M2C_FIELD(q, void **, 0x408) = 0;
        }
    }
}
#pragma pop
void fn_80339CF0(void *arg0,u8 *arg1) {
void fn_8033AB50(void*);
extern s32 lbl_80426328[];
s32 type=arg1[0]>>4; s32 channel=arg1[0]&15; u8 key=arg1[1];
u8 value; void *p;
switch((u8)type) {
case 8:
p=(u8*)arg0+((u8)channel<<9);
p=(u8*)p+((u8)key*4);
if(M2C_FIELD(p,s32*,0x408)) { fn_8033AB50(M2C_FIELD(p,void**,0x408)); M2C_FIELD(p,s32*,0x408)=0; }
break;
case 9: fn_80339AC0(arg0,channel,key,arg1[2]); break;
case 11:
value=arg1[2];
switch(key) {
case 7: M2C_FIELD((u8*)arg0+(u8)channel*4,s32*,0x6C)=lbl_80426328[(u8)value]; break;
case 10: M2C_FIELD((u8*)arg0+channel,u8*,0xEC)=value; break;
case 91: M2C_FIELD((u8*)arg0+(u8)channel*4,s32*,0xAC)=lbl_80426328[(u8)value]; break;
} break;
case 12: M2C_FIELD((u8*)arg0+(u8)channel*4,u32*,0x28)=M2C_FIELD(arg0,u32*,8)+((u8)key<<8); break;
}
}

void fn_80339E10(void *arg0) {
    void fn_80339CF0(void *, u8 *);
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

#pragma push
#pragma fp_contract off
#pragma sdata2_threshold 0
#pragma pool_data on
#pragma global_optimizer off
void fn_80339E80(void *arg0) {
const u8 *constants=lbl_803D8538;
void *params=M2C_FIELD(arg0,void**,0x14);
s32 value=M2C_FIELD(params,s32*,0x18);
s32 time,step,time2,zero;
void *finalParams;
void *decayParams;
if(value==(s32)0x80000000) {
M2C_FIELD(arg0,u32*,0x30)=1;M2C_FIELD(arg0,s32*,0x34)=0;
if(M2C_FIELD(params,s32*,0x1c)==(s32)0x80000000){M2C_FIELD(arg0,u32*,0x30)=2;M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(params,s32*,0x20);}
} else {
time=EnvelopeTime39E80(value,M2C_FIELD(params,s32*,0x28),M2C_FIELD(arg0,u8*,0xe),constants)/3;
if(time) {
zero=0;
step=0x640000/time;
M2C_FIELD(arg0,s32*,0x38)=zero;M2C_FIELD(arg0,s32*,0x34)=0xfc400000;M2C_FIELD(arg0,u32*,0x30)=zero;M2C_FIELD(arg0,s32*,0x3c)=step;
} else {M2C_FIELD(arg0,s32*,0x38)=0;M2C_FIELD(arg0,s32*,0x3c)=0x640000;M2C_FIELD(arg0,s32*,0x34)=0xfc400000;M2C_FIELD(arg0,u32*,0x30)=0;}
}
if(M2C_FIELD(arg0,u32*,0x30)<2) {
decayParams=M2C_FIELD(arg0,void**,0x14);
time2=EnvelopeTime39E80(M2C_FIELD(decayParams,s32*,0x1c),M2C_FIELD(decayParams,s32*,0x2c),M2C_FIELD(arg0,u8*,0xd),constants)/3;
if(time2)M2C_FIELD(arg0,s32*,0x40)=-0x3c00000/time2;
else M2C_FIELD(arg0,s32*,0x40)=-0x3c00000;
}
finalParams=M2C_FIELD(arg0,void**,0x14);
M2C_FIELD(arg0,s32*,0x44)=M2C_FIELD(finalParams,s32*,0x20);
M2C_FIELD(arg0,s32*,0x48)=M2C_FIELD(finalParams,s32*,0x24);
}
#pragma pop
void fn_8033A150(void *ptr) {
EnvelopeState *arg0=ptr;
extern s32 lbl_80426528[];
u32 state=arg0->state;
s32 value, limit;
switch(state) {
case 0:
value=arg0->position+arg0->step;
arg0->position=value;
if(value>=0x630000) arg0->value=0;
else arg0->value=lbl_80426528[value>>16];
if(arg0->value==0) arg0->state=1;
return;
case 1:
limit=arg0->sustain;
value=arg0->value+arg0->decay;
arg0->value=value;
if(value<=limit) {
arg0->value=limit;
arg0->state=2;
}
if(arg0->value<=(s32)0xFD300000) {
arg0->state=4;
((s32 (*)[128])(arg0->owner+0x408))[arg0->channel][arg0->voice]=0;
}
return;
case 3:
value=arg0->value;
if(value<=(s32)0xFD300000) {arg0->state=4;return;}
arg0->value=value+arg0->release;
return;
}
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

T lbl_80425598 = {
  {
    0x0, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3,
    0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3,
    0x3, 0x3, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4,
    0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x5, 0x5, 0x5,
    0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5,
    0x5, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6,
    0x6, 0x6, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7,
    0x7, 0x7, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
    0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0xA, 0xA, 0xA,
    0xA, 0xA, 0xA, 0xA, 0xA, 0xA, 0xB, 0xB, 0xB, 0xB, 0xB, 0xB,
    0xB, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC, 0xD, 0xD, 0xD, 0xD,
    0xD, 0xD, 0xD, 0xE, 0xE, 0xE, 0xE, 0xE, 0xE, 0xF, 0xF, 0xF,
    0xF, 0xF, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x11, 0x11, 0x11, 0x11,
    0x12, 0x12, 0x12, 0x12, 0x12, 0x13, 0x13, 0x13, 0x13, 0x13, 0x14, 0x14,
    0x14, 0x14, 0x15, 0x15, 0x15, 0x15, 0x16, 0x16, 0x16, 0x16, 0x17, 0x17,
    0x17, 0x18, 0x18, 0x18, 0x18, 0x19, 0x19, 0x19, 0x1A, 0x1A, 0x1A, 0x1A,
    0x1B, 0x1B, 0x1B, 0x1C, 0x1C, 0x1C, 0x1D, 0x1D, 0x1D, 0x1E, 0x1E, 0x1E,
    0x1F, 0x1F, 0x20, 0x20, 0x20, 0x21, 0x21, 0x21, 0x22, 0x22, 0x23, 0x23,
    0x23, 0x24, 0x24, 0x25, 0x25, 0x26, 0x26, 0x26, 0x27, 0x27, 0x28, 0x28,
    0x29, 0x29, 0x2A, 0x2A, 0x2B, 0x2B, 0x2C, 0x2C, 0x2D, 0x2D, 0x2E, 0x2E,
    0x2F, 0x2F, 0x30, 0x31, 0x31, 0x32, 0x32, 0x33, 0x33, 0x34, 0x35, 0x35,
    0x36, 0x37, 0x37, 0x38, 0x38, 0x39, 0x3A, 0x3A, 0x3B, 0x3C, 0x3D, 0x3D,
    0x3E, 0x3F, 0x3F, 0x40, 0x41, 0x42, 0x42, 0x43, 0x44, 0x45, 0x46, 0x46,
    0x47, 0x48, 0x49, 0x4A, 0x4B, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, 0x50, 0x51,
    0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x5B, 0x5C, 0x5D,
    0x5E, 0x5F, 0x60, 0x61, 0x62, 0x64, 0x65, 0x66, 0x67, 0x68, 0x6A, 0x6B,
    0x6C, 0x6D, 0x6F, 0x70, 0x71, 0x72, 0x74, 0x75, 0x76, 0x78, 0x79, 0x7B,
    0x7C, 0x7E, 0x7F, 0x80, 0x82, 0x83, 0x85, 0x87, 0x88, 0x8A, 0x8B, 0x8D,
    0x8F, 0x90, 0x92, 0x94, 0x95, 0x97, 0x99, 0x9B, 0x9C, 0x9E, 0xA0, 0xA2,
    0xA4, 0xA6, 0xA8, 0xAA, 0xAB, 0xAD, 0xAF, 0xB2, 0xB4, 0xB6, 0xB8, 0xBA,
    0xBC, 0xBE, 0xC0, 0xC3, 0xC5, 0xC7, 0xCA, 0xCC, 0xCE, 0xD1, 0xD3, 0xD6,
    0xD8, 0xDB, 0xDD, 0xE0, 0xE2, 0xE5, 0xE7, 0xEA, 0xED, 0xF0, 0xF2, 0xF5,
    0xF8, 0xFB, 0xFE, 0x101, 0x104, 0x107, 0x10A, 0x10D, 0x110, 0x113, 0x116, 0x11A,
    0x11D, 0x120, 0x124, 0x127, 0x12A, 0x12E, 0x131, 0x135, 0x138, 0x13C, 0x140, 0x143,
    0x147, 0x14B, 0x14F, 0x153, 0x157, 0x15B, 0x15F, 0x163, 0x167, 0x16B, 0x16F, 0x173,
    0x178, 0x17C, 0x180, 0x185, 0x189, 0x18E, 0x193, 0x197, 0x19C, 0x1A1, 0x1A6, 0x1AB,
    0x1AF, 0x1B4, 0x1BA, 0x1BF, 0x1C4, 0x1C9, 0x1CE, 0x1D4, 0x1D9, 0x1DF, 0x1E4, 0x1EA,
    0x1EF, 0x1F5, 0x1FB, 0x201, 0x207, 0x20D, 0x213, 0x219, 0x21F, 0x226, 0x22C, 0x232,
    0x239, 0x240, 0x246, 0x24D, 0x254, 0x25B, 0x262, 0x269, 0x270, 0x277, 0x27E, 0x286,
    0x28D, 0x295, 0x29D, 0x2A4, 0x2AC, 0x2B4, 0x2BC, 0x2C4, 0x2CC, 0x2D5, 0x2DD, 0x2E6,
    0x2EE, 0x2F7, 0x300, 0x309, 0x312, 0x31B, 0x324, 0x32D, 0x337, 0x340, 0x34A, 0x354,
    0x35D, 0x367, 0x371, 0x37C, 0x386, 0x390, 0x39B, 0x3A6, 0x3B1, 0x3BB, 0x3C7, 0x3D2,
    0x3DD, 0x3E9, 0x3F4, 0x400, 0x40C, 0x418, 0x424, 0x430, 0x43D, 0x449, 0x456, 0x463,
    0x470, 0x47D, 0x48A, 0x498, 0x4A5, 0x4B3, 0x4C1, 0x4CF, 0x4DD, 0x4EC, 0x4FA, 0x509,
    0x518, 0x527, 0x536, 0x546, 0x555, 0x565, 0x575, 0x586, 0x596, 0x5A6, 0x5B7, 0x5C8,
    0x5D9, 0x5EB, 0x5FC, 0x60E, 0x620, 0x632, 0x644, 0x657, 0x66A, 0x67D, 0x690, 0x6A4,
    0x6B7, 0x6CB, 0x6DF, 0x6F4, 0x708, 0x71D, 0x732, 0x748, 0x75D, 0x773, 0x789, 0x79F,
    0x7B6, 0x7CD, 0x7E4, 0x7FB, 0x813, 0x82B, 0x843, 0x85C, 0x874, 0x88E, 0x8A7, 0x8C1,
    0x8DA, 0x8F5, 0x90F, 0x92A, 0x945, 0x961, 0x97D, 0x999, 0x9B5, 0x9D2, 0x9EF, 0xA0D,
    0xA2A, 0xA48, 0xA67, 0xA86, 0xAA5, 0xAC5, 0xAE5, 0xB05, 0xB25, 0xB47, 0xB68, 0xB8A,
    0xBAC, 0xBCF, 0xBF2, 0xC15, 0xC39, 0xC5D, 0xC82, 0xCA7, 0xCCC, 0xCF2, 0xD19, 0xD3F,
    0xD67, 0xD8E, 0xDB7, 0xDDF, 0xE08, 0xE32, 0xE5C, 0xE87, 0xEB2, 0xEDD, 0xF09, 0xF36,
    0xF63, 0xF91, 0xFBF, 0xFEE, 0x101D, 0x104D, 0x107D, 0x10AE, 0x10DF, 0x1111, 0x1144, 0x1177,
    0x11AB, 0x11DF, 0x1214, 0x124A, 0x1280, 0x12B7, 0x12EE, 0x1326, 0x135F, 0x1399, 0x13D3, 0x140D,
    0x1449, 0x1485, 0x14C2, 0x14FF, 0x153E, 0x157D, 0x15BC, 0x15FD, 0x163E, 0x1680, 0x16C3, 0x1706,
    0x174A, 0x178F, 0x17D5, 0x181C, 0x1863, 0x18AC, 0x18F5, 0x193F, 0x198A, 0x19D5, 0x1A22, 0x1A6F,
    0x1ABE, 0x1B0D, 0x1B5D, 0x1BAE, 0x1C00, 0x1C53, 0x1CA7, 0x1CFC, 0x1D52, 0x1DA9, 0x1E01, 0x1E5A,
    0x1EB4, 0x1F0F, 0x1F6B, 0x1FC8, 0x2026, 0x2086, 0x20E6, 0x2148, 0x21AA, 0x220E, 0x2273, 0x22D9,
    0x2341, 0x23A9, 0x2413, 0x247E, 0x24EA, 0x2557, 0x25C6, 0x2636, 0x26A7, 0x271A, 0x278E, 0x2803,
    0x287A, 0x28F2, 0x296B, 0x29E6, 0x2A62, 0x2AE0, 0x2B5F, 0x2BDF, 0x2C61, 0x2CE5, 0x2D6A, 0x2DF1,
    0x2E79, 0x2F03, 0x2F8E, 0x301B, 0x30AA, 0x313A, 0x31CC, 0x325F, 0x32F5, 0x338C, 0x3425, 0x34BF,
    0x355B, 0x35FA, 0x369A, 0x373C, 0x37DF, 0x3885, 0x392C, 0x39D6, 0x3A81, 0x3B2F, 0x3BDE, 0x3C90,
    0x3D43, 0x3DF9, 0x3EB1, 0x3F6A, 0x4026, 0x40E5, 0x41A5, 0x4268, 0x432C, 0x43F4, 0x44BD, 0x4589,
    0x4657, 0x4727, 0x47FA, 0x48D0, 0x49A8, 0x4A82, 0x4B5F, 0x4C3E, 0x4D20, 0x4E05, 0x4EEC, 0x4FD6,
    0x50C3, 0x51B2, 0x52A4, 0x5399, 0x5491, 0x558C, 0x5689, 0x578A, 0x588D, 0x5994, 0x5A9D, 0x5BAA,
    0x5CBA, 0x5DCD, 0x5EE3, 0x5FFC, 0x6119, 0x6238, 0x635C, 0x6482, 0x65AC, 0x66D9, 0x680A, 0x693F,
    0x6A77, 0x6BB2, 0x6CF2, 0x6E35, 0x6F7B, 0x70C6, 0x7214, 0x7366, 0x74BC, 0x7616, 0x7774, 0x78D6,
    0x7A3D, 0x7BA7, 0x7D16, 0x7E88, 0x7FFF, 0x817B, 0x82FB, 0x847F, 0x8608, 0x8795, 0x8927, 0x8ABE,
    0x8C59, 0x8DF9, 0x8F9E, 0x9148, 0x92F6, 0x94AA, 0x9663, 0x9820, 0x99E3, 0x9BAB, 0x9D79, 0x9F4C,
    0xA124, 0xA302, 0xA4E5, 0xA6CE, 0xA8BC, 0xAAB0, 0xACAA, 0xAEAA, 0xB0B0, 0xB2BC, 0xB4CE, 0xB6E5,
    0xB904, 0xBB28, 0xBD53, 0xBF84, 0xC1BC, 0xC3FA, 0xC63F, 0xC88B, 0xCADD, 0xCD37, 0xCF97, 0xD1FE,
    0xD46D, 0xD6E3, 0xD960, 0xDBE4, 0xDE70, 0xE103, 0xE39E, 0xE641, 0xE8EB, 0xEB9E, 0xEE58, 0xF11B,
    0xF3E6, 0xF6B9, 0xF994, 0xFC78, 0xFF64, 0x0, 0x0, 0x0
  },
  {
    0, 0, -1, -1, -1, -2, -2, -2,
    -3, -3, -4, -4, -4, -5, -5, -5,
    -6, -6, -7, -7, -7, -8, -8, -9,
    -9, -10, -10, -10, -11, -11, -12, -12,
    -13, -13, -14, -14, -14, -15, -15, -16,
    -16, -17, -17, -18, -18, -19, -20, -20,
    -21, -21, -22, -22, -23, -23, -24, -25,
    -25, -26, -26, -27, -28, -28, -29, -30,
    -30, -31, -32, -33, -33, -34, -35, -36,
    -36, -37, -38, -39, -40, -40, -41, -42,
    -43, -44, -45, -46, -47, -48, -49, -50,
    -51, -52, -54, -55, -56, -57, -59, -60,
    -61, -63, -64, -66, -67, -69, -71, -72,
    -74, -76, -78, -80, -83, -85, -87, -90,
    -93, -96, -99, -102, -106, -110, -115, -120,
    -126, -133, -140, -150, -163, -180, -210, -904
  },
  {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, -1, -1, -1, -1, -1, -2, -2, -2, -2, -3, -3,
    -3, -4, -4, -4, -5, -5, -6, -6, -6, -7, -7, -8,
    -8, -9, -9, -10, -11, -11, -12, -12, -13, -14, -14, -15,
    -16, -17, -17, -18, -19, -20, -21, -21, -22, -23, -24, -25,
    -26, -27, -28, -29, -30, -31, -32, -34, -35, -36, -37, -38,
    -40, -41, -42, -44, -45, -47, -48, -50, -52, -53, -55, -57,
    -58, -60, -62, -64, -66, -68, -70, -73, -75, -77, -80, -82,
    -85, -88, -90, -93, -96, -100, -103, -106, -110, -114, -118, -122,
    -126, -131, -136, -141, -146, -152, -159, -166, -173, -181, -190, -201,
    -212, -225, -241, -261, -286, -321, -381, -960
  },
  {
    -61, -61, -60, -59, -59, -58, -58, -57, -56, -56, -55, -55,
    -54, -53, -53, -52, -52, -51, -50, -50, -49, -49, -48, -48,
    -47, -47, -46, -46, -45, -45, -44, -44, -43, -43, -42, -42,
    -41, -41, -40, -40, -39, -39, -38, -38, -38, -37, -37, -36,
    -36, -35, -35, -35, -34, -34, -33, -33, -32, -32, -32, -31,
    -31, -31, -30, -30, -29, -29, -29, -28, -28, -28, -27, -27,
    -27, -26, -26, -26, -25, -25, -25, -24, -24, -24, -23, -23,
    -23, -22, -22, -22, -21, -21, -21, -20, -20, -20, -20, -19,
    -19, -19, -18, -18, -18, -18, -17, -17, -17, -17, -16, -16,
    -16, -16, -15, -15, -15, -15, -14, -14, -14, -14, -13, -13,
    -13, -13, -13, -12, -12, -12, -12, -11
  }
};
f32 lbl_80426128[128] = {
    0.0f, 0.00781300012f, 0.015625f, 0.0234379992f, 0.03125f, 0.0390629992f,
    0.046875f, 0.0546879992f, 0.0625f, 0.0703129992f, 0.078125f, 0.0859379992f,
    0.09375f, 0.101562999f, 0.109375f, 0.117187999f, 0.125f, 0.132813007f,
    0.140625f, 0.148438007f, 0.15625f, 0.164063007f, 0.171875f, 0.179688007f,
    0.1875f, 0.195313007f, 0.203125f, 0.210938007f, 0.21875f, 0.226563007f,
    0.234375f, 0.242188007f, 0.25f, 0.257813007f, 0.265625f, 0.273438007f,
    0.28125f, 0.289063007f, 0.296875f, 0.304688007f, 0.3125f, 0.320313007f,
    0.328125f, 0.335938007f, 0.34375f, 0.351563007f, 0.359375f, 0.367188007f,
    0.375f, 0.382813007f, 0.390625f, 0.398438007f, 0.40625f, 0.414063007f,
    0.421875f, 0.429688007f, 0.4375f, 0.445313007f, 0.453125f, 0.460938007f,
    0.46875f, 0.476563007f, 0.484375f, 0.492188007f, 0.5f, 0.507812977f,
    0.515625f, 0.523437977f, 0.53125f, 0.539062977f, 0.546875f, 0.554687977f,
    0.5625f, 0.570312977f, 0.578125f, 0.585937977f, 0.59375f, 0.601562977f,
    0.609375f, 0.617187977f, 0.625f, 0.632812977f, 0.640625f, 0.648437977f,
    0.65625f, 0.664062977f, 0.671875f, 0.679687977f, 0.6875f, 0.695312977f,
    0.703125f, 0.710937977f, 0.71875f, 0.726562977f, 0.734375f, 0.742187977f,
    0.75f, 0.757812977f, 0.765625f, 0.773437977f, 0.78125f, 0.789062977f,
    0.796875f, 0.804687977f, 0.8125f, 0.820312977f, 0.828125f, 0.835937977f,
    0.84375f, 0.851562977f, 0.859375f, 0.867187977f, 0.875f, 0.882812977f,
    0.890625f, 0.898437977f, 0.90625f, 0.914062977f, 0.921875f, 0.929687977f,
    0.9375f, 0.945312977f, 0.953125f, 0.960937977f, 0.96875f, 0.976562977f,
    0.984375f, 0.992187977f
};
s32 lbl_80426328[128] = {
    -62914560, -55149952, -47258631, -42642504, -39367310, -36826872, -34751184, -32996214,
    -31475990, -30135057, -28935552, -27850467, -26859863, -25948595, -25104893, -24319425,
    -23584669, -22894472, -22243736, -21628193, -21044231, -20488766, -19959147, -19453074,
    -18968542, -18503793, -18057274, -17627610, -17213572, -16814066, -16428104, -16054800,
    -15693348, -15343020, -15003151, -14673134, -14352415, -14040484, -13736873, -13441148,
    -13152910, -12871791, -12597446, -12329556, -12067826, -11811978, -11561753, -11316910,
    -11077221, -10842476, -10612472, -10387024, -10165954, -9949094, -9736289, -9527388,
    -9322252, -9120746, -8922745, -8728129, -8536784, -8348601, -8163479, -7981319,
    -7802027, -7625516, -7451699, -7280496, -7111830, -6945626, -6781814, -6620325,
    -6461095, -6304061, -6149164, -5996346, -5845552, -5696729, -5549827, -5404796,
    -5261590, -5120162, -4980470, -4842471, -4706125, -4571392, -4438236, -4306618,
    -4176505, -4047862, -3920657, -3794857, -3670432, -3547352, -3425589, -3305114,
    -3185901, -3067923, -2951155, -2835573, -2721152, -2607870, -2495703, -2384632,
    -2274633, -2165687, -2057774, -1950874, -1844968, -1740039, -1636067, -1533037,
    -1430931, -1329732, -1229425, -1129994, -1031424, -933700, -836808, -740733,
    -645463, -550983, -457281, -364343, -272158, -180714, -89998, 0
};
s32 lbl_80426528[100] = {
    -62914560, -26157189, -22211529, -19903465, -18265868, -16995649, -15957805, -15080320,
    -14320208, -13649742, -13049989, -12507447, -12012145, -11556511, -11134660, -10741926,
    -10374548, -10029449, -9704081, -9396310, -9104329, -8826596, -8561787, -8308750,
    -8066484, -7834110, -7610850, -7396018, -7188999, -6989246, -6796265, -6609613,
    -6428887, -6253723, -6083789, -5918780, -5758421, -5602455, -5450650, -5302787,
    -5158668, -5018109, -4880936, -4746991, -4616126, -4488202, -4363090, -4240668,
    -4120824, -4003451, -3888449, -3775725, -3665190, -3556760, -3450358, -3345907,
    -3243339, -3142586, -3043586, -2946278, -2850605, -2756514, -2663953, -2572873,
    -2483227, -2394971, -2308063, -2222461, -2138128, -2055026, -1973120, -1892376,
    -1812761, -1734244, -1656795, -1580386, -1504989, -1430578, -1357127, -1284611,
    -1213008, -1142294, -1072448, -1003449, -935276, -867909, -801331, -735522,
    -670466, -606144, -542542, -479642, -417429, -355889, -295008, -234770,
    -175164, -116175, -57791, 0
};
#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_common_subs off
f32 fn_8033A3A0(void *arg0);
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma dont_inline reset

#pragma push
#pragma sdata2_threshold 0
void fn_8033A4B0(void *arg0);

void fn_8033A520(void *arg0);

void fn_8033A5C0(void *arg0);

#pragma global_optimizer on
void fn_8033A620(void *arg0);
void fn_8033A840(void *arg0);

void fn_8033A950(void *arg0);

void fn_8033AA60(void *arg0);

#pragma opt_lifetimes off
static inline u8 *fn_8033AAA0_entry(s32 idx) {
    extern s32 lbl_804E7AEC[];
    return (u8 *)lbl_804E7AEC[0] + idx * 0x4C;
}

static inline void fn_8033AAA0_unlink(u8 *tbl, u8 *entry) {
    u8 *p = tbl + (entry[0xC] << 9);
    p += entry[0xD] << 2;
    if (M2C_FIELD(p, u8 **, 0x408) == entry) {
        M2C_FIELD(p, u8 **, 0x408) = NULL;
    }
    M2C_FIELD(entry, s32 *, 0x8) = 0;
}

#pragma push
#pragma opt_propagation off
void fn_8033AAA0(u8 *arg0);
#pragma pop
#pragma opt_lifetimes reset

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

void fn_8033AB50(void *arg0);

#pragma dont_inline on
void fn_8033AB60(s32 arg0);

#pragma push
#pragma pool_data on
#pragma sdata2_threshold 0
#pragma global_optimizer on
#pragma opt_strength_reduction off

#pragma fp_contract off

#pragma fp_contract reset
#pragma dont_inline reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma global_optimizer on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma push
#pragma auto_inline off

#pragma opt_loop_invariants off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_loop_invariants reset

