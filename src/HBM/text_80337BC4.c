/* Functions from 0x80337BC4 to 0x8033B550 (Home Button Menu), found by decomp-toolkit. */
#include "common.h"
typedef union MidiDoubleBits { f64 value; struct { u32 hi,lo; } words; } MidiDoubleBits;
extern const u8 lbl_803D8538[32];
extern f32 lbl_80426128[128];
#pragma push
#pragma fp_contract off
#pragma sdata2_threshold 0
#pragma pool_data on
static inline s32 EnvelopeTime39E80(s32 value,s32 scale,u8 key,const u8 *constants) {
f64 fn_8022458C(f64,f64);
f32 scaled,base,result;
if(value==(s32)0x80000000) return 0;
if(scale==(s32)0x80000000) {
result=(f32)fn_8022458C(2.0,(f32)value/78643200.0f);
return (s32)(1000.0f*result);
}
result=(f32)fn_8022458C(2.0,((f32)value+(f32)scale*lbl_80426128[key])/78642000.0f);
return (s32)(1000.0f*result);
}
#pragma pop
typedef struct MidiSequence { u8 pad[10]; s16 division; s32 tracks, done; } MidiSequence;
typedef struct MidiTrack { MidiSequence *sequence; u8 *start,*end,*cursor; u8 status,pad11[3]; f32 tempo; u32 unk18,tick; u32 unk20,active; } MidiTrack;
extern u8 lbl_80426AA8[];
static inline u32 AdpcmAddressA620(u32 sample,u32 base) { u32 block=sample/14; u32 offset=sample%14; return offset+base+block*16+2; }
static inline u32 AdpcmNibbleA620(u32 sample) { u32 block=sample/14; u32 offset=sample%14; return block*16+offset+2; }
typedef struct ControllerInitState { s8 channels[16]; s8 voices[96]; s32 mode; u8 *entries; u8 storage[0x640]; s32 initialized; } ControllerInitState;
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

#pragma opt_propagation off
#pragma opt_strength_reduction off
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
        s32 j2;
        s32 i2;
        i2 = i * 2;
        p = (u8 *)t->b;
        M2C_FIELD(arg0, s32 *, 0x18) = *(s16 *)(p + i2);
        j2 = j * 2;
        q = (u8 *)t->c;
        M2C_FIELD(arg0, s32 *, 0x1C) = *(s16 *)(p + j2);
        M2C_FIELD(arg0, s32 *, 0x20) = t->b[0];
        M2C_FIELD(arg0, s32 *, 0x24) = *(s16 *)(p + 254);
        M2C_FIELD(arg0, s32 *, 0x28) = *(s16 *)(q + j2);
        M2C_FIELD(arg0, s32 *, 0x2C) = *(s16 *)(q + i2);
    } else {
        u8 *p;
        s32 i4;
        i4 = i * 4;
        p = (u8 *)t->a;
        M2C_FIELD(arg0, s32 *, 0x18) = *(s32 *)(p + i4);
        M2C_FIELD(arg0, s32 *, 0x1C) = *(s32 *)(p + j * 4);
        M2C_FIELD(arg0, s32 *, 0x20) = t->a[0];
        M2C_FIELD(arg0, s32 *, 0x24) = *(s32 *)(p + 508);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
}
#pragma opt_strength_reduction reset
#pragma opt_propagation reset

#pragma push
#pragma opt_common_subs off
void fn_80337C70(void) {
s32 fn_8035A570(void);
void fn_80337BD0(void *);
extern s8 lbl_804E7428[16];
ControllerInitState *state=(ControllerInitState*)lbl_804E7428; s32 off; s32 i; u8 *p; s32 j;
if(fn_8035A570() && state->initialized==0) {
{ s8 *q=(s8 *)(ControllerInitState *)lbl_804E7428; for(j=0;j<16;j++) *q++=-1; }
{ s8 *q=state->voices; for(j=0;j<96;j++) *q++=-1; }
state->entries=state->storage;
for(i=0,off=0;i<16;i++,off+=0x64) {
M2C_FIELD(state->entries+off,s32*,0)=0;
p=state->entries+off;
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
state->mode=1;
state->initialized=1;
}
}
#pragma pop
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
void fn_80339510(void *arg0) {
 extern s8 lbl_804E7428[16];
 extern s8 lbl_804E7438[96];
 s32 v = lbl_804E7438[(s32)arg0];
 if (v >= 0) { lbl_804E7438[(s32)arg0] = lbl_804E7428[v] = -1; }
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

#pragma opt_strength_reduction off
void fn_803395D0(void) {
    s32 fn_8035A570(void);
    extern void *lbl_804E7AE8[];
    AlarmTable *table = (AlarmTable *) lbl_804E7AE8;
    s32 i;

    if (fn_8035A570() != 0 && table->unk4C8 == 0) {
        table->unk4 = (AlarmEntry *) (void *) table->unk8;
        for (i = 0; i < 16; i++) {
            AlarmEntry *entry = table->unk4;
            entry[i].unk8 = 0;
        }
        table->unk0 = 0;
        table->unk4C8 = 1;
    }
}
#pragma opt_strength_reduction reset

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
    extern s32 lbl_804E7AEC[8];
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

static inline s32 GetValue8033A3A0(void *p) { return M2C_FIELD(p, s32 *, 0x28) / 65536; }

#pragma optimization_level 3
#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_common_subs off
f32 fn_8033A3A0(void *arg0) {
extern const f32 lbl_803D8558[];
static f32 fine[100] = {1.0f};
static f32 octave[12] = {1.0f};
static f32 semitone[12] = {1.0f};
static f32 negative[128] = {1.0f};
s32 value;
s32 whole;
s32 fraction;
value=M2C_FIELD(arg0,s32 *,0x28)/65536;
if(value>0) {
s32 oct=value/1200;
s32 semi=(value%1200)/100;
f32 scale=octave[oct]*semitone[semi];
return fine[value%100]*scale;
}
if(value<0) {
whole=value/100;
fraction=value%100;
if(fraction!=0) { fraction+=100; whole--; }
return negative[-whole]*fine[fraction];
}
return lbl_803D8558[0];
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma optimization_level reset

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

#pragma global_optimizer on
void fn_8033A620(void *arg0)
{
  void *info;
  void *out;
  void *data;
  int new_var;
  void *coef;
  u32 start;
  u32 end;
  u32 base;
  u32 offset;
  info = M2C_FIELD(arg0, void **, 0x10);
  out = M2C_FIELD(arg0, void **, 4);
  if ((M2C_FIELD(info, u32 *, 8)) + (M2C_FIELD(info, u32 *, 12)))
  {
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    base = (M2C_FIELD((M2C_FIELD(arg0, void **, 8)), u32 *, 0x24)) + (M2C_FIELD((M2C_FIELD(arg0, void **, 0x18)), u32 *, 4));
    start = M2C_FIELD(info, u32 *, 8);
    end = (start + (M2C_FIELD(info, u32 *, 12))) - 1;
    coef = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(out, u32 *, 0x96) = 0x10000;
    offset = start % 14;
    start /= 14;
    M2C_FIELD(out, u32 *, 0x9A) = ((offset + base) + (start * 16)) + 2;
    offset = end % 14;
    end /= 14;
    new_var = offset + base;
    new_var = (end * 16) + new_var;
    M2C_FIELD(out, u32 *, 0x9E) = new_var + 2;
    M2C_FIELD(out, u32 *, 0xA2) = base + 2;
    M2C_FIELD(out, u32 *, 166) = M2C_FIELD(coef, u32 *, 0);
    M2C_FIELD(out, u32 *, 170) = M2C_FIELD(coef, u32 *, 4);
    M2C_FIELD(out, u32 *, 174) = M2C_FIELD(coef, u32 *, 8);
    M2C_FIELD(out, u32 *, 178) = M2C_FIELD(coef, u32 *, 12);
    M2C_FIELD(out, u32 *, 182) = M2C_FIELD(coef, u32 *, 16);
    M2C_FIELD(out, u32 *, 186) = M2C_FIELD(coef, u32 *, 20);
    M2C_FIELD(out, u32 *, 190) = M2C_FIELD(coef, u32 *, 24);
    M2C_FIELD(out, u32 *, 194) = M2C_FIELD(coef, u32 *, 28);
    M2C_FIELD(out, u32 *, 198) = M2C_FIELD(coef, u32 *, 32);
    M2C_FIELD(out, u32 *, 202) = M2C_FIELD(coef, u32 *, 36);
    M2C_FIELD(out, u16 *, 0xDC) = M2C_FIELD(coef, u16 *, 0x28);
    M2C_FIELD(out, u16 *, 0xDE) = M2C_FIELD(coef, u16 *, 0x2A);
    M2C_FIELD(out, u16 *, 0xE0) = M2C_FIELD(coef, u16 *, 0x2C);
    M2C_FIELD(out, u32 *, 0x1C) = ((M2C_FIELD(out, u32 *, 0x1C)) & 0xFFFF87FF) | 0x48400;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    data = M2C_FIELD(arg0, void **, 0x18);
    end = M2C_FIELD(data, u32 *, 8);
    end--;
    coef = M2C_FIELD(arg0, void **, 0x1C);
    base = (M2C_FIELD((M2C_FIELD(arg0, void **, 8)), u32 *, 0x24)) + (M2C_FIELD(data, u32 *, 4));
    M2C_FIELD(out, u32 *, 0x96) = 0;
    M2C_FIELD(out, u32 *, 0x9A) = base;
    offset = end % 14;
    end /= 14;
    offset += base;
    new_var = offset + (end * 16);
    M2C_FIELD(out, u32 *, 0x9E) = new_var + 2;
    M2C_FIELD(out, u32 *, 0xA2) = base + 2;
    M2C_FIELD(out, u32 *, 166) = M2C_FIELD(coef, u32 *, 0);
    M2C_FIELD(out, u32 *, 170) = M2C_FIELD(coef, u32 *, 4);
    M2C_FIELD(out, u32 *, 174) = M2C_FIELD(coef, u32 *, 8);
    M2C_FIELD(out, u32 *, 178) = M2C_FIELD(coef, u32 *, 12);
    M2C_FIELD(out, u32 *, 182) = M2C_FIELD(coef, u32 *, 16);
    M2C_FIELD(out, u32 *, 186) = M2C_FIELD(coef, u32 *, 20);
    M2C_FIELD(out, u32 *, 190) = M2C_FIELD(coef, u32 *, 24);
    M2C_FIELD(out, u32 *, 194) = M2C_FIELD(coef, u32 *, 28);
    M2C_FIELD(out, u32 *, 198) = M2C_FIELD(coef, u32 *, 32);
    M2C_FIELD(out, u32 *, 202) = M2C_FIELD(coef, u32 *, 36);
    M2C_FIELD(out, u32 *, 0x1C) = ((M2C_FIELD(out, u32 *, 0x1C)) & 0xFFFF87FF) | 0x8400;
  }
}
void fn_8033A840(void *arg0) {
s32 base,start,end; void *info; void *out; void *data;
info=M2C_FIELD(arg0,void **,0x10); out=M2C_FIELD(arg0,void **,4);
if(M2C_FIELD(info,s32 *,8)+M2C_FIELD(info,s32 *,12)!=0) {
M2C_FIELD(arg0,s32 *,0x20)=1;
base=M2C_FIELD(M2C_FIELD(arg0,void **,8),s32 *,0x1C)+M2C_FIELD(M2C_FIELD(arg0,void **,0x18),s32 *,4);
start=base+M2C_FIELD(info,s32 *,8);
end=start+M2C_FIELD(info,s32 *,12)-1;
M2C_FIELD(out,s32 *,0x96)=0x1000A; M2C_FIELD(out,s32 *,0x9A)=start;
M2C_FIELD(out,s32 *,0x9E)=end;
M2C_FIELD(out,s32 *,0xA2)=base;
M2C_FIELD(out,s32 *,0xa6)=0;
M2C_FIELD(out,s32 *,0xaa)=0;
M2C_FIELD(out,s32 *,0xae)=0;
M2C_FIELD(out,s32 *,0xb2)=0;
M2C_FIELD(out,s32 *,0xb6)=0;
M2C_FIELD(out,s32 *,0xba)=0;
M2C_FIELD(out,s32 *,0xbe)=0;
M2C_FIELD(out,s32 *,0xc2)=0;
M2C_FIELD(out,s32 *,0xC6)=0x08000000; M2C_FIELD(out,s32 *,0xCA)=0;
} else {
M2C_FIELD(arg0,s32 *,0x20)=0;
data=M2C_FIELD(arg0,void **,0x18);
base=M2C_FIELD(M2C_FIELD(arg0,void **,8),s32 *,0x1C)+M2C_FIELD(data,s32 *,4);
end=base+M2C_FIELD(data,s32 *,8)-1;
M2C_FIELD(out,s32 *,0x96)=10; M2C_FIELD(out,s32 *,0x9A)=base;
M2C_FIELD(out,s32 *,0x9E)=end;
M2C_FIELD(out,s32 *,0xA2)=base;
M2C_FIELD(out,s32 *,0xa6)=0;
M2C_FIELD(out,s32 *,0xaa)=0;
M2C_FIELD(out,s32 *,0xae)=0;
M2C_FIELD(out,s32 *,0xb2)=0;
M2C_FIELD(out,s32 *,0xb6)=0;
M2C_FIELD(out,s32 *,0xba)=0;
M2C_FIELD(out,s32 *,0xbe)=0;
M2C_FIELD(out,s32 *,0xc2)=0;
M2C_FIELD(out,s32 *,0xC6)=0x08000000; M2C_FIELD(out,s32 *,0xCA)=0;
}
M2C_FIELD(out,u32 *,0x1C)=(M2C_FIELD(out,u32 *,0x1C)&0xFFFF87FF)|0x8400;
}

void fn_8033A950(void *arg0) {
    void *info;
    void *out;
    void *src;
    s32 base;
    s32 start;
    s32 end;

    info = M2C_FIELD(arg0, void **, 0x10);
    out = M2C_FIELD(arg0, void **, 4);
    if ((M2C_FIELD(info, s32 *, 8) + M2C_FIELD(info, s32 *, 0xC)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
        base = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x20) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4);
        start = base + M2C_FIELD(info, s32 *, 8);
        end = start + M2C_FIELD(info, s32 *, 0xC) - 1;
        M2C_FIELD(out, s32 *, 0x96) = 0x10019;
        M2C_FIELD(out, s32 *, 0x9A) = start;
        M2C_FIELD(out, s32 *, 0x9E) = end;
        M2C_FIELD(out, s32 *, 0xA2) = base;
        M2C_FIELD(out, s32 *, 0xA6) = 0;
        M2C_FIELD(out, s32 *, 0xAA) = 0;
        M2C_FIELD(out, s32 *, 0xAE) = 0;
        M2C_FIELD(out, s32 *, 0xB2) = 0;
        M2C_FIELD(out, s32 *, 0xB6) = 0;
        M2C_FIELD(out, s32 *, 0xBA) = 0;
        M2C_FIELD(out, s32 *, 0xBE) = 0;
        M2C_FIELD(out, s32 *, 0xC2) = 0;
        M2C_FIELD(out, s32 *, 0xC6) = 0x01000000;
        M2C_FIELD(out, s32 *, 0xCA) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        src = M2C_FIELD(arg0, void **, 0x18);
        base = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x20) + M2C_FIELD(src, s32 *, 4);
        end = base + M2C_FIELD(src, s32 *, 8) - 1;
        M2C_FIELD(out, s32 *, 0x96) = 0x19;
        M2C_FIELD(out, s32 *, 0x9A) = base;
        M2C_FIELD(out, s32 *, 0x9E) = end;
        M2C_FIELD(out, s32 *, 0xA2) = base;
        M2C_FIELD(out, s32 *, 0xA6) = 0;
        M2C_FIELD(out, s32 *, 0xAA) = 0;
        M2C_FIELD(out, s32 *, 0xAE) = 0;
        M2C_FIELD(out, s32 *, 0xB2) = 0;
        M2C_FIELD(out, s32 *, 0xB6) = 0;
        M2C_FIELD(out, s32 *, 0xBA) = 0;
        M2C_FIELD(out, s32 *, 0xBE) = 0;
        M2C_FIELD(out, s32 *, 0xC2) = 0;
        M2C_FIELD(out, s32 *, 0xC6) = 0x01000000;
        M2C_FIELD(out, s32 *, 0xCA) = 0;
    }
    M2C_FIELD(out, s32 *, 0x1C) = (M2C_FIELD(out, s32 *, 0x1C) & 0xFFFF87FF) | 0x8400;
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

#pragma opt_lifetimes off
static inline u8 *fn_8033AAA0_entry(s32 idx) {
    extern s32 lbl_804E7AEC[8];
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
void fn_8033AAA0(u8 *arg0) {
    s32 fn_803394C0(s32);
    void fn_803394E0(s32);
    void fn_803387F0(void *);
    extern s32 lbl_804E7AEC[8];
    u8 *entry;
    u8 *temp_r30;
    u8 *row;
    s32 idx;
    u8 *p;

    entry = arg0;
    temp_r30 = M2C_FIELD(entry, u8 **, 0x14);
    idx = fn_803394C0(M2C_FIELD(entry, s32 *, 0x18));
    fn_803394E0(idx);
    row = (u8 *)lbl_804E7AEC[0] + idx * 0x4C;
    fn_803387F0(entry);
    entry = row;
    p = temp_r30 + (entry[0xC] << 9);
    p += entry[0xD] << 2;
    if (M2C_FIELD(p, u8 **, 0x408) == entry) {
        M2C_FIELD(p, u8 **, 0x408) = NULL;
    }
    M2C_FIELD(entry, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r30, s32 *, 0x404) = M2C_FIELD(temp_r30, s32 *, 0x404) - 1;
}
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

#pragma push
#pragma pool_data on
#pragma sdata2_threshold 0
#pragma global_optimizer on
#pragma opt_strength_reduction off
void fn_8033AC50(void *arg0,void *arg1) {
MidiTrack *track=arg1;
void fn_80339980(void *,u8 *);
u32 fn_802158B4(f32);
u8 message[3]; 
u8 b=*track->cursor;
if(b>=0x80) {track->status=b;track->cursor++;}
switch(track->status) {
case 0xf0:case 0xf7: {
s32 length;u8 b=*track->cursor;length=b&0x7f;
while(b&0x80) {++track->cursor;b=*track->cursor;length=(length<<7)+(b&0x7f);}
track->cursor+=1;track->cursor+=length;break;
}
case 0xff:
b=*track->cursor;track->cursor++;
switch(b) {
case 0x2f: {MidiSequence *seq=track->sequence;seq->tracks--;track->active=0;if(seq->tracks==0)seq->done=1;break;}
case 0x51: {
u32 value; s32 high,middle; MidiSequence *seq; u8 *next;
b=*track->cursor;while(b&0x80) {track->cursor++;b=*track->cursor;}
track->cursor++;
high=*track->cursor<<8;track->cursor++;
seq=track->sequence;
middle=high;middle+=*track->cursor;middle<<=8;track->cursor++;
value=middle+*track->cursor;track->cursor++;
track->tempo=1000000.0f/(f32)value;
track->tick=fn_802158B4(65536.0f*(96.0f/((32000.0f/track->tempo)/(f32)seq->division)));
break;
}
default: {s32 length;u8 b=*track->cursor;length=b&0x7f;while(b&0x80) {++track->cursor;b=*track->cursor;length=(length<<7)+(b&0x7f);}track->cursor+=1;track->cursor+=length;break;}
}
break;
default:
message[0]=track->status;
switch((u32)lbl_80426AA8[track->status-0x80]) {
case 1:message[1]=*track->cursor;track->cursor++;break;
case 2:message[1]=*track->cursor;track->cursor++;message[2]=*track->cursor;track->cursor++;break;
}
fn_80339980(arg0,message);break;
}
if(track->cursor>=track->end) {MidiSequence *seq=track->sequence;seq->tracks--;track->active=0;if(seq->tracks==0)seq->done=1;}
}
#pragma fp_contract off
void fn_8033AF20(ModNode *arg0, u8 *arg1, u32 arg2) {
u32 fn_802158B4(f32);
u8 *track=(u8*)arg0+0x241C;
u8 *cursor=arg1;
s32 size;
u32 tag;
s32 count=arg2;
while(count!=0) {
next_chunk:
;
tag=M2C_FIELD(cursor,u32 *,0);
size=M2C_FIELD(cursor,s32 *,4);
cursor+=8;
if(tag==0x4D54726B) {
M2C_FIELD(track,void **,0)=arg0;
M2C_FIELD(track,u8 **,4)=cursor;
M2C_FIELD(track,u8 **,8)=cursor+size;
M2C_FIELD(track,u8 **,12)=cursor;
M2C_FIELD(track,s32 *,0x18)=fn_802158B4(65536.0f*(96.0f/(16000.0f/(f32)M2C_FIELD(arg0,s16 *,10))));
cursor+=size;
M2C_FIELD(track,s32 *,0x24)=0;
} else {cursor+=size;goto next_chunk;}
count--;
track+=0x28;
}
}
#pragma fp_contract reset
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
    base = (u8 *)(hdr->unk4 + (u32)base);
    end = base;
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

#pragma global_optimizer on
#pragma opt_strength_reduction off
void fn_8033B120(void) {
void fn_8033AC50(void *,void *); void fn_8033B3E0(void *,s32);
u32 remaining; u8 *track; ModNode *node; u32 i; u8 byte; s32 value; u32 delay;
node=lbl_804E7FB8[0];
if(lbl_804E7FBC[0]==0) return;
while(node) {
if((u32)(node->unk4-1)<=1) {
track=(u8*)node+0x241C; i=0;
while(i<node->unk8) {
if((u32)(M2C_FIELD(track,u32*,0x24)-1)<=1) {
remaining=M2C_FIELD(track,u32*,0x1C);
delay=M2C_FIELD(track,u32*,0x20);
if(delay>remaining) M2C_FIELD(track,u32*,0x20)=delay-remaining;
else {
while(remaining>=(delay=M2C_FIELD(track,u32*,0x20))) {
remaining-=delay;
fn_8033AC50((u8*)node+0x14,track);
if(!M2C_FIELD(track,s32*,0x24)) break;
byte=*M2C_FIELD(track,u8**,0xC); value=byte&0x7F;
while(byte&0x80) { byte=*++M2C_FIELD(track,u8**,0xC); value=(value<<7)+(byte&0x7F); }
++M2C_FIELD(track,u8**,0xC);
M2C_FIELD(track,u32*,0x20)=value<<16;
}
M2C_FIELD(track,u32*,0x20)-=remaining;
}}
track+=0x28; ++i;
}}
if(M2C_FIELD(node,s32*,0x10)) {
if((u32)node->unk4==2) {fn_8033B3E0(node,0);fn_8033B3E0(node,2);} else fn_8033B3E0(node,0);
}
node=node->next;
}
}
#pragma opt_strength_reduction reset
void fn_8033B2B0(ModNode *node, ModHeader *hdr, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80339740(void *, s32, s32, s32);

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

#pragma opt_loop_invariants off
#pragma dont_inline on
void fn_8033B3E0(void *arg0,s32 arg1) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK); void fn_80339980(void *,u8 *);
u8 message[3]; s32 channel; s32 irq; s32 level; s32 value; void *track; u16 count; u8 byte; u8 *p; s32 i;
if((u32)(arg1-1)>1) { if(arg1!=0 && (u32)arg1!=3) goto done; else goto stop; } else {
if(M2C_FIELD(arg0,s32 *,4)==0) {
irq=OSDisableInterrupts();
track=(char *)arg0+0x241C; i=0;
while(i<(count=M2C_FIELD(arg0,u16 *,8))) {
p=M2C_FIELD(track,u8 **,4); M2C_FIELD(track,u8 **,12)=p;
M2C_FIELD(track,s32 *,0x1C)=M2C_FIELD(track,s32 *,0x18);
byte=*p; value=byte&0x7F;
while(byte&0x80) {
p=M2C_FIELD(track,u8 **,12)+1;
M2C_FIELD(track,u8 **,12)=p;
byte=*p;
value=(value<<7)+(byte&0x7F);
}
M2C_FIELD(track,u8 **,12)++;
M2C_FIELD(track,s32 *,0x20)=value<<16;
M2C_FIELD(track,s32 *,0x24)=1;
track=(char *)track+0x28; i++;
}
M2C_FIELD(arg0,s32 *,12)=count;
OSRestoreInterrupts(irq);
}
M2C_FIELD(arg0,s32 *,0x10)=0;
goto done;
}
stop:
channel=0;
do {
level=OSDisableInterrupts();
message[0]=channel|0xB0; message[1]=0x7B; message[2]=0;
fn_80339980((char *)arg0+0x14,message);
OSRestoreInterrupts(level);
channel++;
} while(channel<16);
done:
M2C_FIELD(arg0,s32 *,4)=arg1;
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset
s32 fn_8033B530(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_8033B540(void *arg0, s32 arg1) {
    void fn_803399D0(void *, s32);
    fn_803399D0((u8 *) arg0 + 0x14, arg1);
}
