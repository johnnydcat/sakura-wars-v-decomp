/* Functions from 0x8033A3A0 to 0x8033AC50, a part of text_80337BC4.c cut where an original source file begins (its data is first in its sections). */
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
extern s8 lbl_804E7428[16];
extern s8 lbl_804E7438[96];
extern s32 lbl_804E7498[1];
extern s32 lbl_804E749C[1];
extern u8 lbl_804E74A0[0x640];
extern s32 lbl_804E7AE0[2];
extern void *lbl_804E7AE8[1];
extern s32 lbl_804E7AEC[0x4C4/4];
extern s32 lbl_804E7FB0[2];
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
void fn_80337BD0(void *arg0);
#pragma pop

#pragma push
#pragma opt_common_subs off
void fn_80337C70(void);
#pragma pop
void fn_80337E70(void);

void fn_80337E90(s32 arg0);

#pragma opt_strength_reduction off
void fn_80337EA0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#define DB2VOL(x) HbmDbToVolume(x)
#define F(o) M2C_FIELD(e, s32 *, o)
#define MIX(src, bit) \
#undef MIX
#undef F
#undef DB2VOL
#pragma opt_strength_reduction reset

#pragma push
#pragma auto_inline off
void fn_803387F0(void *arg0);
#pragma pop

#pragma push
#pragma auto_inline off
void fn_80338820(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_80338860(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_803388A0(void *arg0, s32 arg1);
#pragma pop

#pragma pop

#pragma pop

void fn_80338920(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer on
#pragma opt_strength_reduction on
void fn_80338960(void);
#pragma pop
s32 fn_80339460(s32 arg0);

#pragma push
#pragma auto_inline off
s32 fn_803394C0(s32 arg0);

void fn_803394E0(s32 arg0);
#pragma pop

#pragma push
#pragma auto_inline off
#pragma push
#pragma opt_store_scheduling on
void fn_80339510(s32 arg0);
#pragma pop

M2C_UNK fn_80339540(void *arg0);

#pragma opt_common_subs off
#pragma opt_common_subs on
#pragma push
#pragma opt_common_subs on
void fn_803395D0(void);
#pragma pop

#pragma pop

void fn_803396B0(void);

void fn_803396D0(void);

void fn_80339740(void *arg0, s32 data, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
void fn_803398D0(void *arg0);
#pragma pop

void fn_80339980(void *arg0, u8 *arg1);

#pragma push
#pragma auto_inline off
void fn_803399D0(void *arg0, s32 arg1);

void fn_803399E0(void *arg0);

#pragma push
#pragma dont_inline on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma opt_propagation off
void fn_80339AC0(void *arg0, u8 arg1, u8 arg2, u8 arg3);
#pragma pop
void fn_80339CF0(void *arg0,u8 *arg1);

void fn_80339E10(void *arg0);

#pragma push
#pragma fp_contract off
#pragma sdata2_threshold 0
#pragma pool_data on
#pragma global_optimizer off
void fn_80339E80(void *arg0);
#pragma pop
void fn_8033A150(void *ptr);

#pragma sdata2_threshold 0
void fn_8033A260(void *arg0);

#pragma pop

void fn_8033A290(void *arg0);

s32 fn_8033A2B0(void *arg0);

s32 fn_8033A2D0(SeqTrack *arg0);

void fn_8033A300(SeqTrack *arg0);

#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus off
f32 fn_8033A3A0(void *arg0);
#pragma cplusplus reset
f32 fn_8033A3A0(void *arg0) {
static f32 fine[100] = {1.0f, 1.00057805f, 1.00115597f, 1.00173402f, 1.00231302f, 1.00289202f, 1.00347197f, 1.00405204f, 1.004632f, 1.00521195f, 1.00579298f, 1.006374f, 1.00695598f, 1.00753701f, 1.00811994f, 1.00870204f, 1.00928497f, 1.00986803f, 1.01045096f, 1.01103497f, 1.01161897f, 1.01220405f, 1.01278901f, 1.01337397f, 1.01395905f, 1.01454496f, 1.01513195f, 1.01571798f, 1.01630497f, 1.01689196f, 1.01748002f, 1.01806796f, 1.01865602f, 1.01924396f, 1.01983297f, 1.02042305f, 1.02101195f, 1.02160203f, 1.022192f, 1.02278304f, 1.02337396f, 1.023965f, 1.02455699f, 1.02514899f, 1.02574098f, 1.02633405f, 1.02692699f, 1.02751994f, 1.02811396f, 1.02870798f, 1.029302f, 1.02989697f, 1.03049195f, 1.03108704f, 1.03168297f, 1.03227901f, 1.03287601f, 1.03347194f, 1.03407001f, 1.03466702f, 1.03526497f, 1.03586304f, 1.03646195f, 1.03706002f, 1.03766f, 1.03825903f, 1.03885901f, 1.03945899f, 1.04006004f, 1.04066098f, 1.04126203f, 1.04186404f, 1.04246604f, 1.04306805f, 1.04367101f, 1.04427397f, 1.04487705f, 1.04548097f, 1.046085f, 1.04668903f, 1.04729402f, 1.04789901f, 1.04850495f, 1.04911101f, 1.04971695f, 1.05032301f, 1.05093002f, 1.05153704f, 1.052145f, 1.05275297f, 1.05336106f, 1.05396998f, 1.05457902f, 1.05518794f, 1.05579805f, 1.05640805f, 1.05701804f, 1.05762899f, 1.05824006f, 1.058851f};
static f32 octave[12] = {1.0f, 2.0f, 4.0f, 8.0f, 16.0f, 32.0f, 64.0f, 128.0f, 256.0f, 512.0f, 1024.0f, 2048.0f};
static f32 semitone[12] = {1.0f, 1.05946302f, 1.12246203f, 1.18920696f, 1.25992095f, 1.33484006f, 1.41421402f, 1.49830699f, 1.58740103f, 1.68179297f, 1.78179705f, 1.88774896f};
static f32 negative[128] = {1.0f, 0.943874002f, 0.890899003f, 0.84089601f, 0.793700993f, 0.749153972f, 0.707107008f, 0.66742003f, 0.629961014f, 0.594604015f, 0.561231017f, 0.529731989f, 0.5f, 0.471937001f, 0.445448995f, 0.420448005f, 0.39684999f, 0.374576986f, 0.353552997f, 0.333710015f, 0.31498f, 0.297302008f, 0.280615985f, 0.264865994f, 0.25f, 0.235969007f, 0.222725004f, 0.210224003f, 0.198424995f, 0.187288001f, 0.176777005f, 0.166855007f, 0.15749f, 0.148651004f, 0.140307993f, 0.132432997f, 0.125f, 0.117983997f, 0.111362003f, 0.105112001f, 0.0992129967f, 0.0936440006f, 0.0883880034f, 0.0834269971f, 0.0787450001f, 0.0743250027f, 0.0701539963f, 0.0662159994f, 0.0625f, 0.0589919984f, 0.0556810014f, 0.0525560006f, 0.0496059991f, 0.0468220003f, 0.0441940017f, 0.0417140014f, 0.0393729992f, 0.0371630006f, 0.0350769982f, 0.0331079997f, 0.03125f, 0.0294959992f, 0.0278409999f, 0.0262780003f, 0.0248029996f, 0.0234110001f, 0.0220970009f, 0.0208570007f, 0.0196860004f, 0.0185809992f, 0.0175379999f, 0.0165539999f, 0.015625f, 0.0147479996f, 0.0139199998f, 0.0131390002f, 0.0124019999f, 0.0117060002f, 0.0110489996f, 0.0104280002f, 0.00984300021f, 0.00929099973f, 0.00876899995f, 0.00827699993f, 0.00781300012f, 0.0073739998f, 0.00695999991f, 0.0065700002f, 0.00620099995f, 0.0058530001f, 0.00552400015f, 0.00521400012f, 0.00492200023f, 0.00464500021f, 0.00438500009f, 0.00413900008f, 0.00390599994f, 0.0036869999f, 0.00347999996f, 0.0032850001f, 0.00310000009f, 0.00292599993f, 0.00276200008f, 0.00260700006f, 0.00246100011f, 0.00232299999f, 0.00219199993f, 0.00206899992f, 0.00195299997f, 0.00184399995f, 0.00173999998f, 0.00164200005f, 0.00155000004f, 0.00146299996f, 0.00138100004f, 0.00130400003f, 0.00123000005f, 0.00116099999f, 0.00109599996f, 0.00103499996f, 0.000976999989f, 0.000921999977f, 0.000869999989f, 0.000821000023f, 0.000775000022f, 0.000731999986f, 0.000691000023f, 0.000652000017f};
s32 value;
s32 whole;
s32 fraction;
value=M2C_FIELD(arg0,s32 *,0x28);
value/=65536;
if(value>0) {
s32 oct=value/1200;
s32 semi=(value%1200)/100;
f32 a,scale;
value%=100;
a=fine[value];
scale=octave[oct]*semitone[semi];
return a*scale;
}
if(value<0) {
whole=value/100;
value%=100;
if(value!=0) { value+=100; whole--; }
fraction = -(whole * 4);
return *(f32 *)((u8 *)negative + fraction)*fine[value];
}
return 1.0f;
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma dont_inline reset

#pragma push
#pragma sdata2_threshold 0
#pragma cplusplus off
void fn_8033A4B0(void *arg0);
#pragma cplusplus reset
void fn_8033A4B0(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u16 *, 2) / 32000.0f;
    temp_r5 = M2C_FIELD(arg0, void **, 0x10);
    temp_r4 = (M2C_FIELD(arg0, u8 *, 0xD) - M2C_FIELD(temp_r5, u8 *, 0)) * 100;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x28) = (temp_r4 + M2C_FIELD(temp_r5, s16 *, 2)) << 16;
}

#pragma cplusplus off
void fn_8033A520(void *arg0);
#pragma cplusplus reset
void fn_8033A520(void *arg0) {
    u32 __cvt_fp2unsigned(f32);
    f32 fn_8033A3A0(void *);
    u32 temp_r3;
    u8 *temp_r5;

    temp_r3 = __cvt_fp2unsigned(65536.0f * (M2C_FIELD(arg0, f32 *, 0x24) * fn_8033A3A0(arg0)));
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

#pragma cplusplus off
void fn_8033A5C0(void *arg0);
#pragma cplusplus reset
void fn_8033A5C0(void *arg0) {
    u32 __cvt_fp2unsigned(f32);
    f32 fn_8033A3A0(void *);
    u8 *temp_r3;

    M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u32 *, 0xCE) = __cvt_fp2unsigned(65536.0f * (M2C_FIELD(arg0, f32 *, 0x24) * fn_8033A3A0(arg0)));
    temp_r3 = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(temp_r3, s32 *, 0x1C) |= 0x20000;
}

#pragma global_optimizer on
#pragma cplusplus off
void fn_8033A620(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8033A840(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8033A950(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8033AA60(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8033AAA0(u8 *arg0);
#pragma cplusplus reset
void fn_8033AAA0(u8 *arg0) {
    s32 fn_803394C0(s32);
    void fn_803394E0(s32);
    void fn_803387F0(void *);
    extern s32 lbl_804E7AEC[];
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

#pragma cplusplus off
void fn_8033AB50(void *arg0);
#pragma cplusplus reset
void fn_8033AB50(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = 3;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8033AB60(s32 arg0);
#pragma cplusplus reset
void fn_8033AB60(s32 arg0) {
    extern s32 lbl_804E7AEC[];
    void fn_803387F0(void *);
    void fn_80339510();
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

