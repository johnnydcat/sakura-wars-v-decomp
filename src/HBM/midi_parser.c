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
u8 lbl_80426AA8[0x80] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 0, 0, 2, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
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

#pragma pop

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma push
#pragma auto_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma pop

#pragma pop

#pragma push
#pragma global_optimizer on
#pragma opt_strength_reduction on

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma opt_common_subs off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma push
#pragma dont_inline on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

#pragma push
#pragma fp_contract off
#pragma sdata2_threshold 0
#pragma pool_data on
#pragma global_optimizer off

#pragma pop

#pragma sdata2_threshold 0

#pragma pop

#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma dont_inline reset

#pragma push
#pragma sdata2_threshold 0

#pragma global_optimizer on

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

ModNode *lbl_804E7FB8[1] = {0};
s32 lbl_804E7FBC[1] = {0};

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

#pragma dont_inline on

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

void fn_8033AC50(void *arg0,void *arg1) {
MidiTrack *track=arg1;
void fn_80339980(void *,u8 *);
u32 __cvt_fp2unsigned(f32);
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
track->tick=__cvt_fp2unsigned(65536.0f*(96.0f/((32000.0f/track->tempo)/(f32)seq->division)));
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

void fn_8033AF20(ModNode *arg0, u8 *arg1, u32 arg2) {
u32 __cvt_fp2unsigned(f32);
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
M2C_FIELD(track,s32 *,0x18)=__cvt_fp2unsigned(65536.0f*(96.0f/(16000.0f/(f32)M2C_FIELD(arg0,s16 *,10))));
cursor+=size;
M2C_FIELD(track,s32 *,0x24)=0;
} else {cursor+=size;goto next_chunk;}
count--;
track+=0x28;
}
}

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

void fn_8033B2B0(ModNode *node, ModHeader *hdr, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80339740(void *, s32, s32, s32);

    fn_80339740(node->unk14, arg2, arg3, arg4);
    node->unk4 = 0;
    fn_8033B040(node, hdr);
    ModPush(node);
}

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

s32 fn_8033B530(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_8033B540(void *arg0, s32 arg1) {
    void fn_803399D0(void *, s32);
    fn_803399D0((u8 *) arg0 + 0x14, arg1);
}
