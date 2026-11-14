/* Functions from 0x8034D230 to 0x80350EF0, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
typedef struct { char shutdown[52]; char suspend[52]; char sync[64]; } OSNetMessages;
typedef struct ThreadLinks54340 { void *next, *prev; } ThreadLinks54340;
static char s_message_804EDC40[0x100];
static char s_rBuf_804EDD40[0x100];
static char s_wBuf_804EDE40[0x100];
u8 lbl_804E8200[0x15E0];
u8 lbl_804E97E0[0x30];
f64 lbl_804E9810[4];
f64 lbl_804E9830[4];
#pragma push
#pragma pool_data on
static M2C_UNK Control_804EF140[100] = {0};
static u8 ConfBuf_804EF2E0[0x4000] __attribute__((aligned(32))) = {0};
static u8 lbl_804F32E0[0x4000] __attribute__((aligned(32))) = {0};
#pragma pop
typedef struct WpadWork803407D0 { u8 ch[4][0x578]; f32 mtx[12]; f64 a[4]; f64 b[4]; } WpadWork803407D0;
#pragma push
#pragma always_inline on
static inline s32 EffectivePriorityA0(void *thread) {
    s32 priority;
    void *mutex, *owner;
    priority = M2C_FIELD(thread, s32 *, 0x2D4);
    for (mutex = M2C_FIELD(thread, void **, 0x2F4); mutex; mutex = M2C_FIELD(mutex, void **, 0x10)) {
        owner = M2C_FIELD(mutex, void **, 0);
        if (owner && M2C_FIELD(owner, s32 *, 0x2D0) < priority) {
            priority = M2C_FIELD(owner, s32 *, 0x2D0);
        }
    }
    return priority;
}
static inline s32 EffectivePriorityB(void *thread) {
    s32 priority;
    void *owner, *mutex;
    priority = M2C_FIELD(thread, s32 *, 0x2D4);
    for (mutex = M2C_FIELD(thread, void **, 0x2F4); mutex; mutex = M2C_FIELD(mutex, void **, 0x10)) {
        owner = M2C_FIELD(mutex, void **, 0);
        if (owner && M2C_FIELD(owner, s32 *, 0x2D0) < priority) {
            priority = M2C_FIELD(owner, s32 *, 0x2D0);
        }
    }
    return priority;
}
static inline s32 EffectivePriorityC(void *thread) {
    s32 op, priority;
    void *mutex, *owner;
    priority = M2C_FIELD(thread, s32 *, 0x2D4);
    for (mutex = M2C_FIELD(thread, void **, 0x2F4); mutex; mutex = M2C_FIELD(mutex, void **, 0x10)) {
        owner = M2C_FIELD(mutex, void **, 0);
        if (owner && (op = M2C_FIELD(owner, s32 *, 0x2D0)) < priority) {
            priority = op;
        }
    }
    return priority;
}
#pragma pop
typedef struct DSPTaskC270 { u32 unk0, state, unk8; void *code; u32 length, address; void *data; u32 dataLength, priority; u16 start, resume; void *init, *resumed, *done, *request; } DSPTaskC270;

static inline u32 AlignDown41E10(u32 address, u32 alignment) { return address & ~(alignment - 1); }
static inline u32 AlignmentMask41E10(u32 alignment) { return ~(alignment - 1); }
static inline void ClearMEM2ArenaRange(u32 start, u32 size) {
    u32 len, flush;
    void DCZeroRange(u8*,u32);
    M2C_UNK DCFlushRange(void*,s32);
    len = size;
    if (len > 0x40000) flush = start + (len - 0x40000); else flush = start;
    DCZeroRange((u8*)start, len);
    DCFlushRange((void*)flush, 0x40000);
}
static inline void ClearMEM2ArenaAll(u32 start, u32 size) {
    u32 flush;
    void DCZeroRange(u8*,u32);
    M2C_UNK DCFlushRange(void*,s32);
    if (size > 0x40000) flush = start + (size - 0x40000); else flush = start;
    DCZeroRange((u8*)start, size);
    DCFlushRange((void*)flush, 0x40000);
}
void __OSContextInit(void);
void OSSwitchFPUContext(s32 exception, void *context);
extern char lbl_804282C8[];
#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma global_optimizer off
static inline s32 *SaveExecParamsDED0(s32 *params) {
void *OSAllocFromMEM1ArenaLo(u32,u32);M2C_UNK memcpy(void*,void*,s32);
s32 *copy=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(28,1);
memcpy(copy,params,28);
*(void**)0x800030F0=copy;
return copy;
}
static inline s32 BootOffsetDED0(void *command) {
extern s32 lbl_8057071C;
void *OSAllocFromMEM1ArenaLo(u32,u32);
void fn_80308500(void*,void*,u32,s32,s32,s32);
s32 fn_803086D0(void*);void fn_80352510(void);
u8 *buffer; s32 size,offset;
if(lbl_8057071C) return lbl_8057071C;
if(*(s32*)0x800030F4) {
buffer=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(64,32);
offset=*(s32*)0x800030F4>>2;
fn_80308500(command,buffer,64,offset,0,0);
while(fn_803086D0(command)!=0){if(fn_803086D0(command)>2||fn_803086D0(command)<0)fn_80352510();}
size=M2C_FIELD(buffer,s32*,56);
lbl_8057071C=(*(s32*)0x800030F4+size)>>2;
} else lbl_8057071C=0x910;
return lbl_8057071C;
}
#pragma pop
typedef union KPadStatus40090 {
    u32 words[44];
    struct { u8 pad0[41]; s8 error; u8 pad2A[12]; u8 status; u8 pad37[121]; } fields;
} KPadStatus40090;
typedef struct KPadRaw40090 { u32 words[14]; } KPadRaw40090;
typedef struct OSIOSVersion { u8 major, minor, micro, build, month, day; u16 year; } OSIOSVersion;
extern u32 lbl_80575568, lbl_8057556C;
#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif
void OSFatal(GXColor, GXColor, const char *);
extern s32 AreWeInitialized_805706C4, __DVDLongFileNameFlag, __PADSpec, __OSInIPL, __OSInNandBoot, __OSInReboot, __OSIsGcam;
extern u32 BI2DebugFlagHolder_805706E8;
extern u64 __OSStartTime;
extern u8 __ArenaLo[], __ArenaHi[], _stack_addr[];
extern char *__OSVersion;
extern s32 __OSRebootParams[7];
typedef struct LoggingBuffersAsync { char message[256]; char header[256]; char record[256]; } LoggingBuffersAsync;
static inline void TerminateAsyncBuffer(char *buffer, u32 size) { buffer[size - 1] = 0; }
extern void *lbl_80570868,*lbl_80570860,*lbl_80570864,*lbl_8057085C,*lbl_80570858,*lbl_80570854;
extern s32 lbl_805708A8;
extern u32 lbl_80435928[32], lbl_804359A8[6];
typedef struct Font8034FEF0 { u8 pad[0x10]; u16 width, height; u32 sheetSize; u16 format, columns, rows, sheetWidth, sheetHeight, widthOffset; u32 imageOffset; } Font8034FEF0;
u8 DefaultThread_804EE358[0x318];
u8 lbl_804EE670[256];
u8 lbl_804EE770[712];
extern __declspec(section ".sdata") char lbl_8056F940[];

#pragma section data_type ".data2" ".bss2"
__declspec(section ".data2") u8 lbl_804FA880[64] __attribute__((aligned(32)));
extern u8 lbl_804E8040[];
extern u32 lbl_80429150[];
extern s16 __OSLastInterrupt;
extern u64 __OSLastInterruptTime;
extern u32 __OSLastInterruptSrr0;
__declspec(section ".data2") s16 lbl_804FA8C0[4][180] __attribute__((aligned(16)));
__declspec(section ".data2") u8 lbl_804FAE60[0x300] __attribute__((aligned(8)));
__declspec(section ".data2") u8 lbl_804FB160[0x480] __attribute__((aligned(4)));
#pragma section data_type ".data" ".bss"
extern u8 __OSEVStart[], __OSEVEnd[], __OSDBINTSTART[], __OSDBINTEND[], __OSDBJUMPSTART[], __OSDBJUMPEND[];
extern u32 __OSEVSetNumber[];
extern u32 __DBVECTOR[];
extern char OSMessages_804279A0[];
extern u32 *BI2DebugFlag_805706EC;

typedef struct ExpBlock { u16 signature, flags; u32 size; struct ExpBlock *prev, *next; } ExpBlock;
typedef union ExpBlockFlags { u16 value; struct { u16 direction:1; u16 padding:7; u16 group:8; } bits; } ExpBlockFlags;
static inline void InitExpUsedBlock(ExpBlock *block, u32 size, u32 direction, u32 padding) {
 ExpBlockFlags flags;
 flags.value=0;
 flags.bits.direction=direction;
 flags.bits.padding=padding;
 block->signature=0x5544;
 block->size=size;
 block->prev=0;
 block->next=0;
 block->flags=flags.value;
}
extern void *BootInfo_805706F0;
typedef struct PlayRecordWork { u32 record[32]; u8 alarm[0x30]; u8 file[0x150]; } PlayRecordWork;
typedef struct PlayRecordData { u32 checksum; u32 data[23]; u64 time; u32 pad[6]; } PlayRecordData;
typedef struct PlayRecordWork2 { PlayRecordData record; u8 alarm[0x30]; u8 file[0x150]; } PlayRecordWork2;
PlayRecordWork lbl_804EEE20;
typedef struct IOSHeapBlock { u32 tag, size; struct IOSHeapBlock *prev, *next; } IOSHeapBlock;
typedef struct Vec2D690 { f32 x, y; } Vec2D690;
static inline void RotatePairD690(Vec2D690 *out, const Vec2D690 *v, f32 c, f32 s) { f32 x=v->x, y=v->y; out->x=x*c+y*s; out->y=y*c-x*s; }
typedef struct Vec3D690 { f32 x, y, z; } Vec3D690;
f64 fn_802247DC(f32);
#define KPF(o) M2C_FIELD(kp, f32 *, o)
#define KPV(o) M2C_FIELD(kp, Vec2D690 *, o)
typedef struct KPadDpd8033E9F0 {
    u8 pad0[0x20];
    Vec2D690 pos, vec; f32 speed;
    Vec2D690 horizon, hori_vec; f32 hori_speed;
    f32 dist, dist_vec, dist_speed;
    u8 pad54[0x5E - 0x54];
    s8 dpd_valid;
    u8 pad5F[0xB0 - 0x5F];
    f32 pos_play_radius, pos_sensitivity;
    f32 hori_play_radius, hori_sensitivity;
    f32 dist_play_radius, dist_sensitivity;
    u8 padC8[0xD4 - 0xC8];
    Vec2D690 accXY, accHori, center;
    f32 scale;
    u8 padF0[0x120 - 0xF0];
    struct { f32 x, y; s32 st; } obj[2];
    u8 pad138[0x4C4 - 0x138];
    f32 dpd_scale;
    Vec2D690 dpd_hori;
    u8 pad4D0[0x544 - 0x4D0];
    f32 dpd_dist;
    u8 pad548[0x560 - 0x548];
    s32 pos_mode, hori_mode, dist_mode;
} KPadDpd8033E9F0;
extern f32 lbl_8056F87C, lbl_8056F880, lbl_805754A8;
extern u8 lbl_804E97E0[];
static inline f32 ClampAcceleration(f32 value, f32 limit) {
 if (value < lbl_805754A8) {
  limit = -limit;
  if (value < limit) return limit;
 } else if (value > limit) return limit;
 return value;
}
extern Vec2D690 lbl_80570668;
extern f32 lbl_8056F838, lbl_8056F844, lbl_8056F84C, lbl_80570680, lbl_80570684;
extern u16 lbl_8056F840;
extern f32 lbl_805754A8, lbl_805754B0, lbl_805754B4, lbl_805754B8, lbl_805754BC;
static inline void KpadAverageF7A0(f64 *out,const f64 *sample,u16 count) { *out=((f64)(count-1)* *out+*sample)/(f64)count; }
static inline void KpadFilterF7A0(f64 *out,const f64 *sample,f32 weight,f32 one) { *out=(weight* *out+*sample)/(one+weight); }
static inline void KpadNormalizeF7A0(f32 *out, s32 min, s32 value, s32 max) {
 if(value<=min)*out=lbl_805754A8;else if(value>=max)*out=lbl_805754B4;else *out=(f32)(value-min)/(f32)(max-min);
}
static inline void KpadNormalize(f32 *out, s32 value, s32 min, s32 max) {
 if (value <= min) *out = lbl_805754A8;
 else if (value >= max) *out = lbl_805754B4;
 else *out = (f32)(value - min) / (f32)(max - min);
}
typedef union HeapFlags417D0 { u32 word; struct { u32 reserved:24; u32 options:8; } bits; } HeapFlags417D0;
static inline void *HeapSelectContaining(void *found, void *node) {
 if ((s32)found != 0) return found;
 return node;
}
typedef struct IPCResponseQueue { u32 sent, queued, head, tail; void *requests[16]; } IPCResponseQueue;

typedef struct Point8033E870 { f32 x, y; s8 state, valid; u8 pad[2]; } Point8033E870;
extern f32 lbl_8056F860;
static inline s32 nandIsPrivateError(s32 error) {
    return error < -23 && error > -100;
}
typedef struct MemoryRange { u32 start, end; } MemoryRange;
typedef struct ExpBlockList { ExpBlock *head, *tail; } ExpBlockList;
static inline ExpBlock *ExpRemoveBlock(ExpBlockList *list, ExpBlock *block) {
 ExpBlock *prev = block->prev;
 ExpBlock *next = block->next;
 if (prev) prev->next = next; else list->head = next;
 if (next) next->prev = prev; else list->tail = prev;
 return prev;
}
static inline ExpBlock *ExpInsertBlock(ExpBlockList *list, ExpBlock *target, ExpBlock *prev) {
 ExpBlock *next;
 target->prev = prev;
 if (prev) { next = prev->next; prev->next = target; }
 else { next = list->head; list->head = target; }
 target->next = next;
 if (next) next->prev = target; else list->tail = target;
 return target;
}
static inline ExpBlock *ExpInitFreeBlock(MemoryRange *range) {
 ExpBlock *block = (ExpBlock *)range->start;
 block->signature = 0x4652;
 block->flags = 0;
 block->size = range->end - (range->start + 16);
 block->prev = 0;
 block->next = 0;
 return block;
}
#pragma global_optimizer off
extern f32 lbl_8056F898[];
extern const f32 lbl_80575520;
extern const f32 lbl_80575524;
void fn_80345F00(void);

void fn_80345F70(const void* a, const void* b, void* ab);

extern const f32 lbl_80575524;
void fn_80346040(void);

s32 fn_80346090(void *arg0);

extern const f32 lbl_80575538;
extern const f32 lbl_80575540;
M2C_UNK fn_80346210(s32 arg0, s8 arg1, f32 arg2, f32 arg3);

void fn_80346510(void * arg0, void * arg1, void * arg2);

void fn_80346A20(void);

extern f32 lbl_80575550;
extern f32 lbl_80575554;
void PSVECMag(void);

extern f64 ZeroF_805706D8;
extern u8 ZeroPS_805706D0[8];
void __OSFPRInit(void);

void __OSDBIntegrator(void);

void LCDisable(void);

M2C_UNK __OSSaveFPUContext(s32 arg0, s32 arg1, s32 arg2);

void OSSetCurrentContext(void *);

void OSSwitchFiber(void *, s32);

f64 __OSLoadFPUContext(void *unused, void *context, f64 value);
M2C_UNK __OSSaveFPUContext(s32, s32, s32);
void OSSwitchFPUContext(s32 exception, void *context);

asm s32 OSDisableInterrupts(void) {
    nofralloc
    mfmsr r3
    rlwinm r4, r3, 0, 17, 15
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
}

asm M2C_UNK OSRestoreInterrupts(s32 arg0) {
    nofralloc
    cmpwi r3, 0x0
    mfmsr r4
    beq L_80350774
    ori r5, r4, 0x8000
    b L_80350778
L_80350774:
    rlwinm r5, r4, 0, 17, 15
L_80350778:
    mtmsr r5
    extrwi r3, r4, 1, 16
    blr
}

void fn_80351330(void);

void fn_80351410(void);

void fn_803515A0(void);

void fn_80351680(void);

void fn_80351730(void *);

u32 SCCheckStatus(void);
#pragma global_optimizer reset
typedef struct AlarmLink { void *handler; u32 tag; s64 fire; struct AlarmLink *prev, *next; } AlarmLink;
#include "stdarg.h"
static inline u64 PlayTimeWithGrace(u64 seconds, u64 grace) { return seconds + grace; }
static inline s32 PlayTimeQuery(void *ticket, s32 *type, s32 *remain) {
    s32 ESP_DiGetTicketView(s32, void *);
    M2C_UNK __OSGetPlayTime(void *, s32 *, s32 *);
    s32 ret = ESP_DiGetTicketView(0, ticket);
    if (ret != -1017) {
        switch (ret) { case 0: ret = __OSGetPlayTime(ticket, type, remain); break; }
    }
    return ret;
}
typedef struct SCParsedItem { u8 value[8]; u8 type, arrayType; u8 pad[2]; u32 nameLength, dataLength; u8 *name, *data; u32 length; } SCParsedItem;
static inline u64 PlayTimeTicks(u64 frequency, u64 seconds, u64 grace) {
    u64 duration;
    u64 rate;
    rate = frequency;
    duration = seconds + grace;
    return duration * rate;
}
typedef struct OSPanicMessages {
 char location[0x18];
 char heading[0x28];
 char frame[1];
} OSPanicMessages;
extern char lbl_804282F0[];
u8 lbl_804F7600[4608];
u8 lbl_804F8800[4608];
u8 lbl_804F9A00[3456];
typedef struct AXBufferStorage { s32 a[1152]; s32 b[1152]; s32 c[864]; } AXBufferStorage;
extern u8 lbl_804E9878[], lbl_804EC278[];
extern u8 *lbl_80570690;
extern s32 lbl_80570694;
extern u32 lbl_80570698, lbl_8057069C;
volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;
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
    u32 maxSize;
    u32 minOffset;
    void *block;
    u32 start;
    u32 mask;

    if (*(u32 *)((u8 *)heap + 0x38) & 4) {
        OSLockMutex((u8 *)heap + 0x20);
    }
    mask = ~(align - 1);
    block = *(void **)((u8 *)heap + 0x3C);
    maxSize = 0;
    minOffset = 0xFFFFFFFF;
    for (; block != NULL; block = *(void **)((u8 *)block + 0xC)) {
        u32 base;
        u32 end;
        start = (u32)block + 0x10;
        base = (align + start - 1) & mask;
        end = *(u32 *)((u8 *)block + 4) + start;
        if (base < end) {
            u32 offset = base - start;
            u32 size = end - base;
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
    const char *unk164[2];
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
SiPacket Packet_804F72E0[4];
static s64 lbl_804F7360[4];
static s64 TypeTime_804F7380[4];
static u8 Alarm_804F73A0[4][0x30];
u32 lbl_804F7460[4][2];
s32 lbl_804F7480[4];
u8 lbl_804F7490[0x20];
u32 CmdFixDevice_804F74B0[4];
void *TypeCallback_804F74C0[4][4];
#pragma cplusplus on
extern "C" void OSRegisterVersion(const char *id);
extern "C" s32 __OSSetInterruptHandler(s32, s32);
extern "C" M2C_UNK SISetSamplingRate(s32);
extern "C" M2C_UNK __OSUnmaskInterrupts(s32);
extern "C" M2C_UNK SIGetType(s32);
extern "C" void SIInterruptHandler(s32, s32);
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
static inline s32 IosAllocRequest(void **rp, s32 cmd, s32 fd) {
    void *iosAllocAligned(s32, u32, u32);
    extern s32 hid_8056F814;
    s32 result = 0;
    void *r;

    if (rp == NULL) {
        result = -4;
    } else {
        r = iosAllocAligned(hid_8056F814, 64, 32);
        *rp = r;
        if (r == NULL) {
            result = -22;
        } else {
            M2C_FIELD(r, s32 *, 0x20) = 0;
            M2C_FIELD(*rp, s32 *, 0x24) = 0;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = cmd;
            M2C_FIELD(r, s32 *, 8) = fd;
        }
    }
    return result;
}
extern u8 *lbl_8057063C;
#define reply lbl_8057063C
static inline s32 IosSendRequestSync(void *r) {
    M2C_UNK DCFlushRange(void *, s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    void IPCWriteReg(u32, u32);
    u32 IPCReadReg(u32);
    void IPCiProfQueueReq(u32, s32);
    extern u32 __responses_804E7FC0[];
    extern s32 __mailboxAck_8056F810;
    s32 result;
    M2C_UNK level;
    s32 empty;
    s32 full;
    u8 *next;

    DCFlushRange(r, 0x20);
    level = OSDisableInterrupts();
    result = 0;
    if (__responses_804E7FC0[1] < __responses_804E7FC0[0]) {
        full = 0x10 - __responses_804E7FC0[0] + __responses_804E7FC0[1] - 0x10;
    } else {
        full = __responses_804E7FC0[1] - __responses_804E7FC0[0] >= 0x10;
    }
    if (full != 0) {
        result = -8;
    } else {
        __responses_804E7FC0[4 + __responses_804E7FC0[3]] = (u32) r;
        __responses_804E7FC0[3] = (__responses_804E7FC0[3] + 1) & 15;
        __responses_804E7FC0[1] += 1;
        IPCiProfQueueReq((u32) r, M2C_FIELD(r, s32 *, 0x8));
    }
    if (result != 0) {
        OSRestoreInterrupts(level);
    } else {
        if (__mailboxAck_8056F810 > 0) {
            if (__responses_804E7FC0[1] < __responses_804E7FC0[0]) {
                empty = __responses_804E7FC0[1] - __responses_804E7FC0[0];
            } else {
                empty = __responses_804E7FC0[0] == __responses_804E7FC0[1];
            }
            if (!empty) {
                next = (u8 *) __responses_804E7FC0[4 + __responses_804E7FC0[2]];
                if (next != NULL) {
                    if (M2C_FIELD(next, s32 *, 0x28)) {
                        --__mailboxAck_8056F810;
                    }
                    IPCWriteReg(0, (u32) next + 0x80000000);
                    __responses_804E7FC0[2] = (__responses_804E7FC0[2] + 1) & 15;
                    __responses_804E7FC0[0] += 1;
                    --__mailboxAck_8056F810;
                    IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 1);
                }
            }
        }
        OSSleepThread(reply + 0x2C);
        OSRestoreInterrupts(level);
        result = M2C_FIELD(reply, s32 *, 0x4);
    }
    return result;
}
static inline s32 IpcQueueWrap(s32 base, u32 head, u32 tail) {
    return (s32)(base - head) + (s32)tail;
}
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
void fn_80337BD0(void *arg0);
void fn_80337E70(void);
void fn_80337E90(s32 arg0);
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
s32 fn_80339460(s32 arg0);
#pragma push
#pragma auto_inline off
s32 fn_803394C0(s32 arg0);
void fn_803394E0(s32 arg0);
#pragma pop
#pragma push
#pragma auto_inline off
void fn_80339510(void *arg0);
M2C_UNK fn_80339540(void *arg0);
void fn_803395D0(void);
#pragma pop
void fn_803396B0(void);
void fn_803396D0(void);
#pragma push
#pragma auto_inline off
void fn_803398D0(void *arg0);
#pragma pop
void fn_80339980(void *arg0, u8 *arg1);
#pragma push
#pragma auto_inline off
void fn_803399D0(void *arg0, s32 arg1);
void fn_803399E0(void *arg0);
void fn_80339E10(void *arg0);
#pragma sdata2_threshold 0
void fn_8033A260(void *arg0);
#pragma pop
void fn_8033A290(void *arg0);
s32 fn_8033A2B0(void *arg0);
s32 fn_8033A2D0(SeqTrack *arg0);
void fn_8033A300(SeqTrack *arg0);
#pragma push
#pragma sdata2_threshold 0
void fn_8033A4B0(void *arg0);
void fn_8033A520(void *arg0);
void fn_8033A5C0(void *arg0);
void fn_8033AA60(void *arg0);
void fn_8033AAA0(u8 *arg0);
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
#pragma dont_inline reset
#pragma push
#pragma auto_inline off
void fn_8033B040(ModNode *node, ModHeader *hdr);
#pragma pop
void fn_8033B0D0(void);
void fn_8033B100(void);
void fn_8033B2B0(ModNode *node, ModHeader *hdr, s32 arg2, s32 arg3, s32 arg4);
#pragma push
#pragma auto_inline off
void fn_8033B340(ModNode *arg0);
#pragma pop
s32 fn_8033B530(void *arg0);
void fn_8033B540(void *arg0, s32 arg1);
#pragma push
#pragma auto_inline off
void IPCInit(void);
#pragma pop

void IPCReInit(void);

#pragma push
#pragma auto_inline off
u32 IPCReadReg(u32 reg);
#pragma pop

#pragma push
#pragma auto_inline off
void IPCWriteReg(u32 reg, u32 val);

s32 IPCGetBufferHi(void);

s32 IPCGetBufferLo(void);

void IPCSetBufferLo(s32 arg0);
#pragma pop

s32 strnlen(const u8 *s, s32 n);

#pragma push
#pragma global_optimizer off
void fn_8033B670(s32 arg0, s32 context);
#pragma dont_inline on
#pragma dont_inline reset
#pragma pop

void IPCInterruptHandler(s32 arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset
s32 IPCCltInit(void);

s32 fn_8033BB40(void);

s32 __ios_Ipc2(void *arg0, s32 arg1);

s32 IOS_OpenAsync(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 IOS_Open(const char *arg0, s32 arg1);

s32 fn_8033C050(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8033C110(s32 arg0);

s32 fn_8033C1C0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8033C2C0(s32 arg0, void *arg1, s32 arg2);

s32 fn_8033C3D0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8033C4D0(s32 arg0, void *arg1, s32 arg2);

s32 fn_8033C5E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 IOS_IoctlAsync(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, void *arg6, s32 arg7);

s32 fn_8033C800(s32 arg0, u32 arg1, void *arg2, u32 arg3, void *arg4, u32 arg5);

s32 fn_8033C930(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8033CA70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

s32 IOS_Ioctlv(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
s32 fn_8033CC40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop

s32 iosCreateHeap(s32 base, s32 size);

void * fn_8033D070(s32 heapIndex,u32 size,u32 align);

void * iosAllocAligned(s32 heap, u32 size, u32 align);

s32 iosFree(u32 id, void *ptr);

void IPCiProfInit(void);

void IPCiProfQueueReq(u32 arg0, s32 arg1);

void IPCiProfAck(void);

void IPCiProfReply(u32 arg0, s32 arg1);

void fn_8033D650(s8 arg0, s8 arg1);

void fn_8033D670(s32 arg0, f32 farg0, f32 farg1);

#pragma opt_propagation off
void fn_8033D690(void *arg0);
#pragma opt_propagation reset
void fn_8033D860(void *arg0, u32 arg1, s32 arg2);

void fn_8033DA00(void *arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4, u32 arg5);

#pragma fp_contract off
void fn_8033DAA0(void *arg0, f32 *arg1, f32 farg0);

#pragma peephole off
void fn_8033DB60(void *arg0);
#pragma peephole reset
void fn_8033DD00(void *arg0);

#pragma global_optimizer off
void fn_8033DE30(void *arg0, void *arg1);
#pragma global_optimizer reset

#pragma global_optimizer off
#pragma fp_contract off
s32 fn_8033E290(void *arg0);

s32 fn_8033E480(void *arg0);

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma push
#pragma global_optimizer off
#pragma fp_contract off
s32 fn_8033E6B0(void *arg0);
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_8033E870(void *arg0);

extern f32 lbl_805754AC;
#pragma global_optimizer on
void fn_8033E9F0(KPadDpd8033E9F0 *kp, s8 valid);
#pragma global_optimizer reset
void fn_8033EFC0(void *arg0, void *arg1);

#pragma pop

#pragma fp_contract off
void fn_8033F440(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8033F570(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma opt_common_subs off
void fn_8033F7A0(void *arg0, void *status);
#pragma opt_common_subs reset

#pragma fp_contract reset

#pragma fp_contract reset
void fn_80340070(void *arg0, void *arg1, void *arg2);

void fn_80340080(void *arg0, void *arg1, void *arg2, void *arg3);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80340090(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4);
#pragma pop

void fn_803407C0(void);

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_803407D0(s32 arg0, u32 arg1);
#pragma opt_common_subs reset
#pragma push
#pragma optimization_level 3
void fn_80340C20(s32 arg0, s32 arg1);
#pragma pop
void fn_80340D90(s32 arg0, s32 arg1);

void fn_80340DB0(s32 arg0, s32 arg1);

void fn_80340DD0(s32 arg0);

void fn_80340DF0(s32 arg0);

void fn_80340E10(s32 arg0, s32 arg1);

void fn_80340E60(s32 arg0, s32 arg1);

void fn_80340F00(s32 arg0);

void fn_80341670(void);

void fn_80341680(void);

#pragma push
#pragma inline_depth(2)
#pragma global_optimizer off
void * FindContainHeap_(void *arg0, u32 arg1);

#pragma global_optimizer off
M2C_UNK MEMiInitHeapHead(u32 arg0,s32 arg1,u32 arg2,u32 arg3,s32 arg4);
#pragma global_optimizer reset
M2C_UNK MEMiFinalizeHeap(u32 *arg0);

#pragma push
#pragma global_optimizer on
s32 fn_80341B00(void *arg0,void *arg1,u32 arg2,u32 arg3,s32 arg4);
#pragma pop

#pragma pop
#pragma opt_lifetimes off
s32 fn_80341D30(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_lifetimes reset

#pragma opt_lifetimes off
s32 fn_80341E10(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_lifetimes reset

s32 fn_80341EE0(void *list, u32 *range);

u32 fn_80342050(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80342100(s32 arg0);

#pragma push
#pragma auto_inline off
s32 fn_80342130(s32 arg0, s32 arg1, s32 arg2);

void fn_803421E0(void *arg0, void *arg1);

u32 fn_803422B0(void *arg0, s32 arg1);

#pragma pop

u32 fn_80342390(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80342420(s32 arg0);

#pragma opt_lifetimes off
u32 fn_80342450(void *arg0, u32 arg1, s32 arg2);
#pragma opt_lifetimes reset
void fn_80342570(void *arg0, s32 arg1);

s32 fn_80342610(Heap *heap, s32 tag);

s32 fn_803426F0(void *arg0, s32 arg1);

void AllocatorAllocForExpHeap_(void *arg0, s32 arg1);

void AllocatorFreeForExpHeap_(void *arg0, void *arg1);

void MEMAllocFromAllocator(void ***arg0, s32 arg1);

void MEMFreeToAllocator(void ***arg0, s32 arg1);

void MEMInitAllocatorForExpHeap(void *arg0, s32 arg1, s32 arg2);

void MEMInitList(void *arg0, s16 arg1);

void MEMAppendListObject(void *arg0, s32 arg1);

void MEMRemoveListObject(void *arg0, s32 arg1);

s32 MEMGetNextListObject(void *arg0, s32 arg1);

#pragma push
#pragma opt_lifetimes off
void fn_80342930(void *arg0);
#pragma pop

u16 fn_803429F0(s32 arg0);

void fn_80342A30(void);

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
void fn_80342B50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8);
#pragma pop
void fn_80344220(void *arg0);

void fn_80344240(void *arg0, s32 arg1);

void fn_80344270(void *arg0, s32 arg1);

void fn_803442E0(void *arg0, s32 arg1);

void fn_80345A60(s32 arg0, void *arg1);
void fn_80344310(void);

void fn_803459B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);

void fn_80345A00(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_80345A60(s32 arg0, void *arg1);
#pragma pop

void fn_80345EA0(s32 arg0);

f32 fn_80345F30(void);

void fn_80346190(s32 arg0, s8 arg1, f32 farg0);

extern const f32 lbl_80575520;
void fn_803462C0(f32 (*m)[4], f32 x, f32 y, f32 z);

void fn_80346300(void *src, void *dst, f32 x, f32 y, f32 z);

void fn_80346350(f32 (*m)[4], f32 x, f32 y, f32 z);

void fn_80346380(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);

#pragma fp_contract off
void fn_80346480(f32 (*m)[4], f32 t, f32 b, f32 l, f32 r, f32 scaleS, f32 scaleT, f32 transS, f32 transT);

void fn_80346570(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_80346660(f32 (*m)[4], f32 t, f32 b, f32 l, f32 r, f32 n, f32 f);

#pragma scheduling off
void fn_80346700(const f32 (*src)[4], f32 (*dst)[4]);
#pragma scheduling reset

#pragma fp_contract off
extern const f32 lbl_80575538, lbl_80575540;
void fn_80346700(const f32 (*)[4], f32 (*)[4]);
#pragma fp_contract off
#pragma peephole on
#pragma dont_inline on
#pragma fp_contract off
#pragma peephole on
#pragma dont_inline on
#pragma fp_contract off
#pragma peephole on
#pragma dont_inline on
#pragma fp_contract off
#pragma peephole on
#pragma dont_inline on
#pragma fp_contract off
s32 fn_80346750(const f32 src[4][4], f32 dst[4][4]);
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset

extern f32 lbl_80575550;
extern f32 lbl_80575554;
void PSVECNormalize(void);

f32 PSVECDotProduct(void);

f32 PSVECCrossProduct(void *arg0, void *arg1);

extern f32 lbl_80575558;
extern f32 lbl_8057555C;
extern u8 lbl_80575560[8];
f32 fn_80346B60(void);

#pragma fp_contract reset

#pragma push
#pragma auto_inline off
s32 fn_80346BC0(void *arg0, s32 arg1, s32 arg2);

s32 fn_80346CB0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

__declspec(noinline) s32 fn_80346DD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

#pragma pop

s32 fn_80346ED0(const char *arg0);

#pragma push
#pragma auto_inline off
s32 fn_80346F80(void *arg0);

s32 fn_80347020(const char *arg0, s32 arg1, void *arg2);

#pragma pop

__declspec(noinline) s32 fn_80347100(const char *arg0, s32 arg1, void *arg2);

#pragma fp_contract reset
s32 fn_803471C0(s32 *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw off
s32 fn_80347230(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
s32 fn_803472B0(s32 *arg0, s32 arg1, s32 arg2);

__declspec(noinline) s32 fn_80347320(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

s32 fn_803473A0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

__declspec(noinline) s32 fn_80347450(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4);

s32 fn_80347550(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);

s32 fn_80347700(s32 arg0, s32 arg1, s32 arg2, void *arg3);

#pragma push
#pragma auto_inline off
void fn_80347780(u8 *arg0, u32 arg1, u32 arg2, u32 arg3);
#pragma pop

void fn_803477E0(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3);

s32 fn_80347870(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_803479D0(s32 arg0, void *arg1);

#pragma push
#pragma auto_inline off
s32 fn_80347A50(void *arg0, void *arg1);

s32 fn_80347AC0(void *arg0, void *arg1, s32 arg2, void *arg3);

s32 fn_80347B50(void *arg0, void *arg1, s32 arg2, void *arg3);

s32 nandOpen(s32 name, s32 mode, void *arg, s32 async, s32 priv);

s32 NANDOpen(s32 arg0, void *arg1, s32 arg2);

s32 NANDPrivateOpen(s32 arg0, void *arg1, s32 arg2);

s32 NANDOpenAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

s32 NANDPrivateOpenAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

void nandOpenCallback(s32 arg0, void *arg1);

s32 NANDClose(void *arg0);

s32 NANDCloseAsync(void *arg0, s32 arg1, void *arg2);

#pragma pop

void nandCloseCallback(s32 arg0, void *arg1);

void fn_803480F0(char *dst, const char *path);

void fn_803481D0(char *dir, char *rest, const char *path);

void fn_803482B0(char *dst, const char *path);

void nandConvertPath(char *out, const char *cur, const char *path);

s32 nandIsPrivatePath(const char *path);

s32 fn_803484D0(const char *path);

s32 nandIsInitialized(void);

#pragma global_optimizer off
s32 nandConvertErrorCode(s32 arg0);
#pragma global_optimizer reset

static inline s32 nandIsRelativePath(const char *path) {
    s32 ret;

    if (path[0] == '/') {
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}

#pragma push
#pragma global_optimizer off
void nandGenerateAbsPath(char *absPath, const char *path);
#pragma pop

#pragma global_optimizer off
s32 NANDInit(void);
#pragma global_optimizer reset
s32 fn_803488C0(s32 arg0, u32 arg1);

void fn_80348990(s32 arg0, s32 *arg1);

#pragma global_optimizer off
s32 fn_803489A0(char *arg0);
#pragma global_optimizer reset
M2C_UNK fn_80348A00(s32 arg0, void *arg1);

#pragma cplusplus off
#pragma global_optimizer off
#pragma use_frame_pointer off
s32 fn_80348A40(const char *arg0,s8 *arg1,void *arg2,s32 arg3,s32 arg4);
#pragma use_frame_pointer reset
#pragma global_optimizer reset
__declspec(noinline) s32 fn_80348D20(s32 arg0, s32 arg1, s32 arg2, void *arg3);

void fn_80348D70(s32 arg0, void *arg1);

void * fn_80348DF0(void);

void fn_80348E00(void *arg0, s32 arg1, char *arg2, char *arg3);

#pragma push
#pragma dont_inline on
s32 fn_80348EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

#pragma opt_propagation on
void fn_80348F90(s32 arg0, void *arg1);
#pragma opt_propagation off
s32 reserveFileDescriptor(void);
#pragma pop

#pragma push
#pragma global_optimizer off
s32 NANDLoggingAddMessageAsync(void (*callback)(s32), const char *fmt, ...);
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
void asyncRoutine(s32 result);
#pragma pop

void __OSGetIOSRev(void *arg0);

s32 OSGetPhysicalMem2Size(void);
s32 OSGetConsoleType(void);

#pragma push
#pragma global_optimizer off
static inline void ClearArenaRange(u32 size, u32 start) {
    void DCZeroRange(u8*,u32);
    M2C_UNK DCFlushRange(void*,s32);
    u32 flush;
    if (size > 0x40000) flush = start + (size - 0x40000); else flush = start;
    DCZeroRange((u8*)start, size);
    DCFlushRange((void*)flush, 0x40000);
}
#pragma opt_lifetimes off
void ClearArena(void);
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
void ClearMEM2Arena(void);
#pragma opt_lifetimes reset

#pragma pop

#pragma global_optimizer off
void InquiryCallback(s32 result, void *block);
#pragma global_optimizer reset
void ReportOSInfo(void);

#pragma global_optimizer off
void OSInit(void);
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
void OSExceptionInit(void);
#pragma pop

void __OSDBJump(void);

void * __OSSetExceptionHandler(u8 exception, void *handler);

void * __OSGetExceptionHandler(u8 exception);

void OSDefaultExceptionHandler(void);
void OSExceptionVector(u32 r3, u32 r4, u32 r5);

#pragma use_lmw_stmw on
void __OSUnhandledException(s16, void *, u32, u32);
void OSDefaultExceptionHandler(void);
#pragma use_lmw_stmw reset

s32 ICFlashInvalidate(void);
u32 PPCMfhid2(void);
void PPCMthid2(u32);
s32 __OSPSInit(void);

u8 fn_8034AC30(void);

void OSRegisterVersion(const char *id);

char * fn_8034AC50(void);
u8 fn_8034ACE0(void);

#pragma dont_inline on
void __OSInitAlarm(void);
#pragma dont_inline reset
#pragma push
#pragma dont_inline on
void OSCreateAlarm(void *arg0);

void InsertAlarm(register void *arg, u64 tick, register void *handler);

void OSSetAlarm(void *alarm, u64 tick, void *handler);
#pragma pop

void OSSetPeriodicAlarm(void *alarm, u64 start, u64 period, void *handler);

void OSCancelAlarm(void *alarm);

void DecrementerExceptionCallback(s32 exception, OSContext *context);

#pragma use_lmw_stmw on
void DecrementerExceptionHandler(u8 exception, void *context);
#pragma use_lmw_stmw reset

s32 OnReset(s32 arg0);

void OSSetAlarmUserData(void *arg0, s32 arg1);

s32 OSGetAlarmUserData(void *arg0);

void fn_8034B510(void *arg0, s32 arg1);

void fn_8034B520(u32 tag);

s32 DLInsert(s32 list, HeapCell *cell);

void * OSAllocFromHeap(s32 arg0, s32 arg1);

void OSFreeToHeap(s32 arg0, void *arg1);

s32 OSGetMEM1ArenaHi(void);

s32 OSGetMEM2ArenaHi(void);

s32 OSGetArenaHi(void);

s32 OSGetMEM1ArenaLo(void);

s32 OSGetMEM2ArenaLo(void);

s32 OSGetArenaLo(void);

void OSSetMEM1ArenaHi(s32 arg0);

void OSSetMEM2ArenaHi(s32 arg0);

void OSSetArenaHi(s32 arg0);

void OSSetMEM1ArenaLo(s32 arg0);

void OSSetMEM2ArenaLo(s32 arg0);

void OSSetArenaLo(s32 arg0);

void * OSAllocFromMEM1ArenaLo(u32 size, u32 align);

void __AIClockInit(s32 mode);

#pragma push
#pragma dont_inline on
void __OSInitAudioSystem(void);
#pragma pop
void __OSStopAudioSystem(void);

void DCEnable(void);

#pragma push
#pragma auto_inline off
void DCInvalidateRange(void *arg0, u32 arg1);

M2C_UNK DCFlushRange(void *addr, s32 size);

void DCStoreRange(void *p, s32 size);

M2C_UNK DCFlushRangeNoSync(void *arg0, u32 arg1);

#pragma pop

void DCZeroRange(u8 *addr, u32 nBytes);

#pragma dont_inline on
void ICInvalidateRange(void *p, u32 size);
#pragma dont_inline reset

s32 ICFlashInvalidate(void);

void ICEnable(void);

void DMAErrorHandler(u16 error, void *context, ...);

typedef struct { char text[0x230]; } CacheMsgPool;

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
void __OSCacheInit(void);
#pragma pop
f64 __OSLoadFPUContext(void *unused, void *context, f64 value);

void OSSaveFPUContext(s32 arg0, s32 arg1);

s32 OSGetCurrentContext(void);

#pragma use_lmw_stmw on
s32 OSSaveContext(void *arg0);
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 OSDisableInterrupts(void);
void OSLoadContext(void *context);
#pragma dont_inline reset

void * OSGetStackPointer(void);

void OSSwitchFiberEx(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, void (*arg4)(void *, void *), void *arg5, void *arg6, void *arg7);

void OSClearContext(void *arg0);

void OSInitContext(void *arg0, void *arg1, void *arg2);

#pragma dont_inline off
void OSDumpContext(void *input);

#pragma peephole reset
#pragma opt_lifetimes reset
#pragma dont_inline on
void __OSContextInit(void);
#pragma dont_inline reset
void OSReport(const char *fmt, ...);

void fn_8034CB60(void);

#pragma push
#pragma dont_inline on
#pragma push
#pragma scheduling 750
void OSPanic(const char *file, s32 line, const char *fmt, ...);
#pragma pop
void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u32 PPCMfmsr(void);
void PPCMtmsr(u32);
u32 PPCMffpscr(void);
void PPCMtfpscr(u32);
extern void (*__OSErrorTable[])(s16,void*,...);
extern u32 lbl_8056F928;
void (*old)(u16,void*,...);
s32 enabled,i;
u32 msr,fpscr;
void *thread;
u32 *p1,*p2;
enabled=OSDisableInterrupts();
old=(void (*)(u16,void*,...))__OSErrorTable[error];
__OSErrorTable[error]=(void (*)(s16,void*,...))handler;
if(error==16) {
msr=PPCMfmsr(); PPCMtmsr(msr|0x2000); fpscr=PPCMffpscr();
if(handler!=NULL) {
for(thread=*(void**)0x800000DC;thread!=NULL;thread=M2C_FIELD(thread,void**,0x2FC)) {
M2C_FIELD(thread,u32*,0x19C)|=0x900;
if(!(M2C_FIELD(thread,u16*,0x1A2)&1)) {
M2C_FIELD(thread,u16*,0x1A2)|=1;
p1=(u32*)((u8*)thread+0x90);p2=(u32*)((u8*)thread+0x1C8);
for(i=0;i<64;i+=2) {p1[i+1]=0xFFFFFFFF;p1[i]=0xFFFFFFFF;p2[i+1]=0xFFFFFFFF;p2[i]=0xFFFFFFFF;}
M2C_FIELD(thread,u32*,0x194)=4;
}
M2C_FIELD(thread,u32*,0x194)=(M2C_FIELD(thread,u32*,0x194)|(lbl_8056F928&0xF8))&0x6005F8FF;
}
msr|=0x900;fpscr|=lbl_8056F928&0xF8;
} else {
for(thread=*(void**)0x800000DC;thread!=NULL;thread=M2C_FIELD(thread,void**,0x2FC)) {
M2C_FIELD(thread,u32*,0x19C)&=~0x900;
M2C_FIELD(thread,u32*,0x194)&=~0xF8;
M2C_FIELD(thread,u32*,0x194)&=0x6005F8FF;
}
fpscr&=~0xF8;msr&=~0x900;
}
PPCMtfpscr(fpscr&0x6005F8FF);PPCMtmsr(msr);
}
OSRestoreInterrupts(enabled);return old;
}

void __OSUnhandledException(s16 type, void *context, u32 cause, u32 addr);

#pragma opt_lifetimes off
s32 fn_8034D230(void *arg0, s32 arg1, s32 *arg2) {
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *s;
    u8 *top;
    s32 *dst;
    u32 j;
    s32 n;
    u32 offset;
    u8 *base;

    base = arg0;
    memset(base, 0, 0x2000);
    if (arg1 == 0) {
        M2C_FIELD(base, s32 *, 8) = 0;
    } else {
        top = base + 0x2000;
        n = arg1;
        while (--arg1 >= 0) {
            s = (u8 *)arg2[arg1];
            top -= strlen((char *)s) + 1;
            strcpy((char *)top, (char *)s);
            arg2[arg1] = top - base;
        }
        offset = (u32)(top - base) & ~3;
        dst = (s32 *)(base + offset);
        dst -= n + 1;
        for (j = 0; j < n + 1; j++) {
            dst[j] = arg2[j];
        }
        dst[-1] = n;
        M2C_FIELD(base, s32 *, 8) = (u8 *)(dst - 1) - base;
    }
    return 1;
}
#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_8034D3B0(s8 *dst, s8 *src) {
s32 odd, i, value, mask; u8 shift;
if(src != 0) {
while(src[0] != 0 || src[1] != 0) {
for(i=0;i<4;i++) {
odd=i&1;
mask=odd ? 0x0F : 0xF0;
value=(*src & mask) >> (u8)(odd ? 0 : 4);
if(value>=0 && value<10) *dst=value+0x30;
else if(value>=10 && value<16) *dst=value+0x57;
else return 0;
dst++;
if(odd) src++;
}
}
*dst=0; return 1;
}
return 0;
}

#pragma push
#pragma global_optimizer on
s32 fn_8034D510(void *arg0,s32 arg1,s32 *arg2) {
 char *strcpy(char *,const char *);
 u32 strlen(const char *);
 u32 fn_80220720(void *);
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 u8 *s;
 s32 n;
 s32 *dst;
 u32 j;
 u32 offset;
 u8 *base;
 u8 *top;
 base=arg0;
 memset(base,0,0x2000);
 if(arg1==0) M2C_FIELD(base,s32*,8)=0;
 else {
 top=base+0x2000;
 n=arg1;
 while(--arg1>=0) {
 if(arg1<2 || arg1%2) {
 s=(u8*)arg2[arg1];
 top-=strlen((char*)s)+1;
 strcpy((char*)top,(char*)s);
 arg2[arg1]=top-base;
 } else {
 s=(u8*)arg2[arg1];
 top-=fn_80220720(s)*4+1;
 fn_8034D3B0((s8*)top,(s8*)s);
 arg2[arg1]=top-base;
 }
 }
 offset=(u32)(top-base)&~3;
 dst=(s32*)(base+offset);
 dst-=n+1;
 for(j=0;j<(u32)(n+1);j++) dst[j]=arg2[j];
 dst[-1]=n;
 M2C_FIELD(base,s32*,8)=(u8*)(dst-1)-base;
 }
 return 1;
}
#pragma pop

#pragma pop

#pragma pop
#pragma dont_inline on
asm void fn_8034D6E0(void (*entry)(void)) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl ICFlashInvalidate
    sync
    isync
    mtctr r31
    bctr
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
#pragma dont_inline reset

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

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_8034D770(void) {
void ESP_CloseLib(void); BOOL OSPlayTimeIsLimited(void); M2C_UNK __OSGetPlayTime(void *,s32 *,s32 *); void fn_80352510(void); void fn_803525C0(void); s32 fn_80356A50(void); void __OSInitMemoryProtection(void); void __OSInitIPCBuffer(void); void fn_8030A4D0(void); void DVDLowInit(void);
s32 ESP_InitLib(void); s32 ESP_DiGetTicketView(s32,void *); s32 ESP_DiGetTmd(void *,s32 *);
void fn_8030B2B0(void (*)(s32)); void DVDLowUnencryptedRead(void *,u32,u32,void (*)(s32));
void fn_8030AB90(u32,void *,s32,void *,s32,s32,void (*)(s32));
void fn_8030A920(u32,s32,s32,s32,void *,void (*)(s32));
s32 fn_8030CB50(u64,void *,u32 *); s32 fn_8030CAB0(u64,void *);
void fn_8030A790(void *,void (*)(s32)); void DCStoreRange(void *,s32);
extern s32 lbl_80570718; extern s32 lbl_80570720;
extern char lbl_804285D0[],lbl_804285F4[]; extern u8 lbl_804EE000[];
u32 count; s32 size,type,remain;
u32 *views; s32 rc; u32 *ticket,*table,*header,*part,*tmd;
u64 title; u32 arena,mem; u8 i; u32 *p;
count=1; rc=-1; size=0;
header=OSAllocFromMEM1ArenaLo(0x20,0x20);
table=OSAllocFromMEM1ArenaLo(0x800,0x20);
tmd=OSAllocFromMEM1ArenaLo(0x4A00,0x40);
ticket=OSAllocFromMEM1ArenaLo(0xE0,0x20);
if((u32)lbl_80570718==*(u32 *)0x80003194 && *(u32 *)0x80003198!=0) {
rc=ESP_InitLib();
if(rc==0) rc=ESP_DiGetTicketView(0,ticket);
if(rc==0) rc=ESP_DiGetTmd(0,&size);
if(rc==0) rc=ESP_DiGetTmd(tmd,&size);
ESP_CloseLib();
if(OSPlayTimeIsLimited()) {type=0;remain=-1;__OSGetPlayTime(ticket,&type,&remain);if(remain==0){fn_80356A50();fn_80352510();}}
}
if(rc==0){part=table;table[1]=*(u32 *)0x80003194;table[0]=*(u32 *)0x80003198;}
else {
lbl_80570720=0;fn_8030B2B0(fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x398); fn_80352510(); }

lbl_80570720=0;DVDLowUnencryptedRead(header,0x20,0x10000,fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x3A2); fn_80352510(); }

lbl_80570720=0;DVDLowUnencryptedRead(table,0x800,header[1],fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x3AE); fn_80352510(); }

p=table;part=0;
for(i=0;i<header[0];p+=2,i++) {if(p[1]==(u32)lbl_80570718)part=p;}
if(!part){p=table+8;for(i=0;i<header[2];p+=2,i++){if(p[1]==(u32)lbl_80570718)part=p;}}
if(!part){OSReport(lbl_804285F4);fn_80352510();}
*(volatile u32 *)0x80003194=part[1];*(volatile u32 *)0x80003198=part[0];
lbl_80570720=0;
if (*(u8 *)0x80003187==0x80) fn_8030AB90(part[0],ticket,size,tmd,0,0,fn_8034D760);
else fn_8030A920(part[0],0,0,0,tmd,fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x3EB); fn_80352510(); }

lbl_80570720=0;fn_8030B2B0(fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x3F5); fn_80352510(); }

}
title=*(u64 *)((u8 *)tmd+0x184);
rc=ESP_InitLib();if(rc!=0){OSReport(lbl_804285D0,rc,0x400);fn_803525C0();}
rc=fn_8030CB50(title,0,&count);if(count!=1 || rc!=0){OSReport(lbl_804285D0,rc,0x409);fn_803525C0();}
views=OSAllocFromMEM1ArenaLo((count*0xD8+31)&~31,32);
rc=fn_8030CB50(title,views,&count);if(rc!=0){OSReport(lbl_804285D0,rc,0x412);fn_803525C0();}
fn_8030A4D0();
mem=*(u32 *)0x8000311C;arena=*(u32 *)0x80003120;
DCStoreRange((void *)0x80003100,0x100);
rc=fn_8030CAB0(title,views);if(rc!=0){OSReport(lbl_804285D0,rc,0x422);fn_803525C0();}
ESP_CloseLib();DCInvalidateRange((void *)0x80003100,0x100);
if(mem<*(u32 *)0x8000311C){
*(u32 *)0x80003120=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003120);
*(u32 *)0x80003128=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003128);
*(u32 *)0x80003130=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003130);
*(u32 *)0x80003134=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003134);
*(u32 *)0x8000311C=mem;
}
if(arena<*(u32 *)0x80003120)__OSInitMemoryProtection();
__OSInitIPCBuffer();IPCReInit();fn_8033BB40();DVDLowInit();
lbl_80570720=0;fn_8030A790(lbl_804EE000,fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x44E); fn_80352510(); }

lbl_80570720=0;
if (*(u8 *)0x80003187==0x80) fn_8030AB90(part[0],ticket,size,tmd,0,0,fn_8034D760);
else fn_8030A920(part[0],0,0,0,tmd,fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x465); fn_80352510(); }

}
#pragma pop

#pragma global_optimizer off
__declspec(noinline) M2C_UNK __OSLaunchMenu(void) {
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
    switch(rc) { case 0: break; default: goto end; }
    views = ((void *(*)(u32, u32)) OSAllocFromMEM1ArenaLo)(((count * 0xD8) + 0x1F) & ~0x1F, 0x20);
    rc = fn_8030CB50(0x100000002ULL, views, &count);
    if (rc != 0) {
        goto end;
    }
    rc = fn_8030CAB0(0x100000002ULL, views);
    if (rc != 0) {
        goto end;
    }
    while (1) {
    }
end:
    return;
}
#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_8034DED0(s32 entry,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 argc,s32 *argv){
s32 OSDisableInterrupts(void);s32 OSEnableInterrupts(void);M2C_UNK __OSMaskInterrupts(s32);M2C_UNK __OSUnmaskInterrupts(s32);void OSReport(const char*,...);void ICInvalidateRange(void*,u32);void fn_80351870(u32);void fn_80308840(s32);void fn_80308850(void);void fn_80308F10(void(*)(void));
void fn_80308500(void*,void*,u32,s32,s32,s32);s32 fn_803086D0(void*);void fn_80352510(void);
s32 ESP_InitLib(void);s32 ESP_GetTitleId(void*);void ESP_CloseLib(void);
s32 fn_8021AD08(char*,u32,const char*,...);s32 fn_8021C64C(const char*,const char*,s32);
M2C_UNK memcpy(void*,void*,s32);
extern s32 lbl_80570718,lbl_8057071C,lbl_80570728,__DVDLayoutFormat;
extern char lbl_8056F930[8],lbl_80428630[];
u8 b1b0[48],b180[48],b150[48],b120[48],bf0[48],bc0[48],b90[48],b60[48];
u64 title[4] __attribute__((aligned(32)));
u32 fileOffset,size;void *dest;
void (*finish)(void);s32 (*mainfn)(void**,u32*,u32*);void (*init)(void*);
u8 *header; s32 *params,*copy; u8 *lowmem;u8 *buffer;s32 offset,newFormat;u32 loadOffset,loadSize; void *loadDest;
OSDisableInterrupts();
if(__OSInReboot)lbl_80570718=*(s32*)0x80003194;
fn_80351870(0xBA2CF);
params=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(28,1);
params[0]=1;params[1]=arg1;params[3]=arg2;params[4]=arg3;params[5]=arg4;
if(!arg4){params[6]=(s32)((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(0x2000,1);if((u32)lbl_80570718==2&&!__OSInReboot)fn_8034D510((void*)params[6],argc,argv);else fn_8034D230((void*)params[6],argc,argv);}
DVDInit();fn_80308840(1);fn_80308850();lbl_80570728=0;fn_80308F10(fn_8034D720);
__OSMaskInterrupts(-16);__OSUnmaskInterrupts(16);OSEnableInterrupts();
while(*(volatile s32*)&lbl_80570728!=1){}
fn_8034D770();
if((u32)arg1==0xA0000000&&!__OSInReboot){
if(ESP_InitLib()!=0)return;if(ESP_GetTitleId(title)!=0)return;if(((s32(*)(void))ESP_CloseLib)()!=0)return;
fn_8021AD08((char*)params[6]+argv[1],17,lbl_8056F930,title[0]);
}
header=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(32,32);
offset=BootOffsetDED0(b120);
fn_80308500(b150,header,32,offset,0,0);while(fn_803086D0(b150)!=0){if(fn_803086D0(b150)>2||fn_803086D0(b150)<0)fn_80352510();}
offset=BootOffsetDED0(b180);
fn_80308500(b1b0,(void*)0x81200000,(M2C_FIELD(header,u32*,20)+31)&~31,offset+8,0,0);while(fn_803086D0(b1b0)!=0){if(fn_803086D0(b1b0)>2||fn_803086D0(b1b0)<0)fn_80352510();}
ICInvalidateRange((void*)0x81200000,(M2C_FIELD(header,u32*,20)+31)&~31);
if(fn_8021C64C((char*)header,lbl_80428630,10)>0)newFormat=1;else newFormat=0;
if(newFormat){
if((u32)entry==0xFFFFFFFF){
offset=BootOffsetDED0(bf0);
entry=((M2C_FIELD(header,u32*,20)+32)>>2)+offset;
}
params[2]=entry;
M2C_FIELD(header,void(**)(void*,void*,void*),16)(&init,&mainfn,&finish);
copy=SaveExecParamsDED0(params);
init((void*)OSReport);((void(*)(void*))OSSetArenaLo)(copy);
while(mainfn(&dest,&size,&fileOffset)){
loadOffset=fileOffset>>__DVDLayoutFormat;loadSize=size;loadDest=dest;fn_80308500(bc0,loadDest,loadSize,loadOffset,0,0);while(fn_803086D0(bc0)!=0){if(fn_803086D0(bc0)>2||fn_803086D0(bc0)<0)fn_80352510();}
}
entry=((s32(*)(void))finish)();
lowmem=(u8*)0x80000000; M2C_FIELD(lowmem,s32*,0x3180)=M2C_FIELD(lowmem,s32*,0);lowmem[0x3184]=0x80;
copy=SaveExecParamsDED0(params);
*(volatile u32*)0xCC003024=7;OSDisableInterrupts();((void(*)(u32))fn_8034D6E0)(entry);
}else{
*(s32*)0x812FDFF0=arg2;*(s32*)0x812FDFEC=arg3;*(u8*)0x800030E2=1;
offset=BootOffsetDED0(b90);
loadOffset=((M2C_FIELD(header,u32*,20)+32)>>2)+offset;loadSize=(M2C_FIELD(header,u32*,24)+31)&~31;fn_80308500(b60,(void*)0x81330000,loadSize,loadOffset,0,0);while(fn_803086D0(b60)!=0){if(fn_803086D0(b60)>2||fn_803086D0(b60)<0)fn_80352510();}
ICInvalidateRange((void*)0x81330000,(M2C_FIELD(header,u32*,24)+31)&~31);
OSDisableInterrupts();((s32(*)(void))ICFlashInvalidate)();((void(*)(u32))fn_8034D6E0)(0x81330000);
}
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
void fn_8034E630(s32 arg0,s32 arg1,s32 *arg2) {
 void OSGetSaveRegion(s32 *,s32 *);
 int sprintf(char *,const char *,...);
 void fn_8034DED0(s32,s32,s32,s32,s32,s32,s32 *);
 extern char lbl_8056F938[3];
 char buffer[32];
 s32 a,b;
 s32 count,i;
 s32 *p,*args;
 OSGetSaveRegion(&a,&b);
 sprintf(buffer,lbl_8056F938,arg0);
 count=0;
 if(arg2) { p=arg2; while(*p) {p++;count++;} }
 args=OSAllocFromMEM1ArenaLo((count+2)*4,1);
 args[0]=(s32)buffer;
 for(i=1;i<count+1;i++) args[i]=arg2[i-1];
 fn_8034DED0(-1,arg1,a,b,0,count+1,args);
}

void fn_8034E810(u8 *buffer, s32 width, s32 height, u8 *color, s32 left, s32 top, s32 lineHeight, s8 *text) {
 s32 fn_8034FEF0(const u8*,s32,s32,s32,s32*);
 u32 glyph[72]; u32 tile; s32 advance; s32 y, rowOffset; u8 *dst; s32 x; u32 row;
 nextLine:
 if(height-24<top) return;
 x=left;dst=buffer+2*(left+top*width);
 while((s8)*text) {
 if((s8)*text==10){top+=lineHeight;text++;goto nextLine;}
 if(width-48<x){top+=lineHeight;goto nextLine;}
 for(row=0;row<24;row++){tile=(row&7)+(row>>3)*24;glyph[tile]=0;glyph[tile+8]=0;glyph[tile+16]=0;}
 text=((s8*(*)(const u8*,s32,s32,s32,s32*))fn_8034FEF0)((const u8*)text,(s32)glyph,0,6,&advance);
 for(row=0,rowOffset=0;row<24;row++,rowOffset+=width){
 u32 *rowData=&glyph[(row&7)+(row>>3)*24];
 s32 currentX; u32 col;
 for(currentX=x,col=0;col<24;currentX++,col++){
 struct {s32 value;} pixel; s32 off;
 pixel.value=*(rowData+(col&~7)); pixel.value=((u32)pixel.value>>((7-(col&7))*4))&15;
 if(pixel.value){off=2*((s32)col+rowOffset);pixel.value=(s32)color[0]*pixel.value;
 pixel.value = (pixel.value*239)/255; dst[off]=pixel.value/15+16;
 if(currentX&1){dst[off-1]=color[1];dst[off+1]=color[2];}
 else {dst[off-1]=color[2];dst[off+1]=color[1];}
 }}}
 x+=advance;dst+=advance*2;
 }
}

#pragma pop
void fn_8034EB40(s16 arg0, s16 arg1) {
    typedef struct VIConfig8034EB40 {
        s32 unk0;
        s16 unk4;
        s16 unk6;
        s16 unk8;
        s16 unkA;
        s16 unkC;
        s16 unkE;
        s16 unk10;
        s32 unk14;
        u8 pad[0x30];
    } VIConfig8034EB40;
    u32 VIGetTvFormat();
    void fn_802BBA30(void *);
    void fn_802BC100(s32, s32, s32, s32);
    VIConfig8034EB40 cfg;

    cfg.unk4 = arg0;
    cfg.unk6 = 0x1E0;
    cfg.unk8 = arg1;
    cfg.unkA = 0x28;
    cfg.unkE = 0x280;
    cfg.unk10 = arg1;
    switch (VIGetTvFormat()) {
    case 0:
    case 2:
        if (*(volatile u16 *)0xCC00206C & 1) {
            cfg.unk0 = 2;
            cfg.unkC = 0;
            cfg.unk14 = 0;
        } else {
            cfg.unk0 = 0;
            cfg.unkC = 0;
            cfg.unk14 = 1;
        }
        break;
    case 5:
        if (*(volatile u16 *)0xCC00206C & 1) {
            cfg.unk0 = 0x16;
            cfg.unkC = 0;
            cfg.unk14 = 0;
        } else {
            cfg.unk0 = 0x14;
            cfg.unkC = 0;
            cfg.unk14 = 1;
        }
        break;
    case 1:
        cfg.unk0 = 4;
        cfg.unkC = 0x2F;
        cfg.unk14 = 1;
        break;
    }
    fn_802BBA30(&cfg);
    fn_802BC100(0, 0, 0x280, 0x1E0);
}

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif
typedef struct OSFatalParam { GXColor fg; GXColor bg; const char *msg; } OSFatalParam;
#pragma push
#pragma dont_inline on
void OSFatal(GXColor fg, GXColor bg, const char *msg) {
    s32 OSDisableInterrupts(void);
    s32 OSEnableInterrupts(void);
    s32 OSDisableScheduler(void);
    void OSClearContext(void *);
    void OSSetCurrentContext(void *);
    void __OSStopAudioSystem(void);
    void fn_802BAF50(void);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    void VISetBlack(s32);
    void fn_802BC460(void);
    void fn_802BAB90(s32);
    void fn_802BABE0(s32);
    u32 VIGetRetraceCount(void);
    u64 OSGetTime(void);
    s32 fn_80351DD0(s32, u32);
    void fn_8030DB40(s32, void *);
    s32 EXIDeselect(s32);
    s32 EXILock(s32, s32, s32);
    s32 EXISync(s32);
    s32 EXIUnlock(s32);
    void *__OSSetExceptionHandler(u8, void *);
    void OSDefaultExceptionHandler(void);
    void fn_80313160(void);
    void OSSetArenaLo(s32);
    void OSSetArenaHi(s32);
    s32 OSGetArenaHi(void);
    void OSSwitchFiber(void *, s32);
    void fn_8034EE50(void);
    extern u8 lbl_804EE020[712];
    extern OSFatalParam lbl_804EE2E8;
    u32 retrace;
    s64 start;
    volatile OSFatalParam *fp;

    OSDisableInterrupts();
    OSDisableScheduler();
    OSClearContext(lbl_804EE020);
    OSSetCurrentContext(lbl_804EE020);
    __OSStopAudioSystem();
    fn_802BAF50();
    __OSUnmaskInterrupts(0x80);
    VISetBlack(1);
    fn_802BC460();
    fn_802BAB90(0);
    fn_802BABE0(0);
    OSEnableInterrupts();
    retrace = VIGetRetraceCount();
    while ((s32)(VIGetRetraceCount() - retrace) < 1) {
    }
    start = OSGetTime();
    while (fn_80351DD0(0, 0) == 0 && (s64)(OSGetTime() - start) < (*(u32 *)0x800000F8 / 4 / 1000) * 1000) {
    }
    OSDisableInterrupts();
    fn_80351DD0(1, 0);
    fn_8030DB40(0, 0);
    fn_8030DB40(2, 0);
    while (!EXILock(0, 1, 0)) {
        EXISync(0);
        EXIDeselect(0);
        EXIUnlock(0);
    }
    EXIUnlock(0);
    while ((*(volatile u32 *)0xCD00680C & 1) == 1) {
    }
    __OSSetExceptionHandler(8, OSDefaultExceptionHandler);
    fn_80313160();
    OSSetArenaLo(0x81400000);
    if (*(s32 *)0x80000038 == 0) {
        OSSetArenaHi(*(s32 *)0x80003110);
    } else {
        OSSetArenaHi(*(s32 *)0x80000038);
    }
    fp = &lbl_804EE2E8;
    fp->fg = fg;
    fp->bg = bg;
    fp->msg = msg;
    OSSwitchFiber(fn_8034EE50, OSGetArenaHi());
#pragma pop
}

static inline GXColor RGB2YUV(GXColor rgb) {
    f32 Y, Cb, Cr;
    GXColor yuv;

    Y = 0.257f * rgb.r + 0.504f * rgb.g + 0.098f * rgb.b + 16.0f + 0.5f;
    Cb = -0.148f * rgb.r - 0.291f * rgb.g + 0.439f * rgb.b + 128.0f + 0.5f;
    Cr = 0.439f * rgb.r - 0.368f * rgb.g - 0.071f * rgb.b + 128.0f + 0.5f;
    yuv.r = (u8)(Y > 235.0f ? 235.0f : (Y < 16.0f ? 16.0f : Y));
    yuv.g = (u8)(Cb > 240.0f ? 240.0f : (Cb < 16.0f ? 16.0f : Cb));
    yuv.b = (u8)(Cr > 240.0f ? 240.0f : (Cr < 16.0f ? 16.0f : Cr));
    yuv.a = 0;
    return yuv;
}

static inline void FillXfbColors8034EE50(u8 *p, const GXColor *color) {
    s32 i, j;

    for (i = 0; i < 480; i++) {
        for (j = 0; j < 320; j++) {
            *p++ = color->r;
            *p++ = color->g;
            *p++ = color->r;
            *p++ = color->b;
        }
    }
}

static inline void DrawMsg8034EE50(u8 *xfb, GXColor fg, u8 *fontData, OSFatalParam *fp) {
    ((void (*)(u8 *, s32, s32, u8 *, s32, s32, s32, s8 *))fn_8034E810)(xfb, 640, 480, (u8 *)&fg, 48, 100, M2C_FIELD(fontData, u16 *, 0xE), (s8 *)fp->msg);
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
void fn_8034EE50(void) {
    s32 OSEnableInterrupts(void);
    s32 OSDisableInterrupts(void);
    u32 strlen(const char *);
    void *memmove(void *, const void *, u32);
    s32 OSGetArenaLo(void);
    s32 fn_8034FB10(void *, s32);
    void fn_802BC580(void *);
    void fn_802BC460(void);
    u32 VIGetRetraceCount(void);
    void VISetBlack(s32);
    M2C_UNK DCFlushRange(void *, s32);
    void OSReport(const char *, ...);
    void PPCHalt(void);
    void fn_8034EB40(s16, s16);
    extern OSFatalParam lbl_804EE2E8;
    GXColor bgColor;
    u8 *fontData;
    u8 *xfb;
    const char *s;
    OSFatalParam *fp;
    u32 len;
    u32 retrace;

    OSEnableInterrupts();
    fp = &lbl_804EE2E8;
    s = fp->msg;
    len = strlen(s) + 1;
    fp->msg = memmove(((void *(*)(u32, u32))OSAllocFromMEM1ArenaLo)(len, 32), s, len);
    fontData = ((void *(*)(u32, u32))OSAllocFromMEM1ArenaLo)(0xA1004, 32);
    fn_8034FB10(fontData, ((s32 (*)(void))OSGetArenaLo)());
    xfb = ((void *(*)(u32, u32))OSAllocFromMEM1ArenaLo)(640 * 480 * 2, 32);
    bgColor = RGB2YUV(fp->bg);
    FillXfbColors8034EE50(xfb, &bgColor);
    fn_802BC580(xfb);
    ((void (*)(s16, s16))fn_8034EB40)(640, 480);
    fn_802BC460();
    retrace = VIGetRetraceCount();
    while ((s32)(VIGetRetraceCount() - retrace) < 2) {
    }
    DrawMsg8034EE50(xfb, RGB2YUV(fp->fg), fontData, fp);
    DCFlushRange(xfb, 640 * 480 * 2);
    VISetBlack(0);
    fn_802BC460();
    retrace = VIGetRetraceCount();
    while ((s32)(VIGetRetraceCount() - retrace) < 1) {
    }
    OSDisableInterrupts();
    OSReport(lbl_8056F940, fp->msg);
    PPCHalt();
}
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_8034F440(u32 arg0, u16 arg1) {
    extern u16 lbl_80428640[];
    extern u16 lbl_804287C0[];
    s32 hi;
    u32 lo;
    s32 idx;
    BOOL valid;

    if (arg0 == 1) {
        if (arg1 >= 0x20 && arg1 <= 0xDF) {
            return lbl_80428640[arg1 - 0x20];
        }
        if (arg1 > 0x889E && arg1 <= 0x9872) {
            hi = (arg1 >> 8) & 0xFF;
            hi -= 0x88;
            hi *= 0xBC;
            lo = arg1 & 0xFF;
            valid = FALSE;
            if (lo >= 0x40 && lo <= 0xFC && lo != 0x7F) {
                valid = TRUE;
            }
            if (!valid) {
                return 0;
            }
            idx = lo - 0x40;
            if (idx >= 0x40) {
                idx--;
            }
            return hi + idx + 0x2BE;
        }
        if (arg1 >= 0x8140 && arg1 < 0x879E) {
            hi = (arg1 >> 8) & 0xFF;
            hi -= 0x81;
            hi *= 0xBC;
            lo = arg1 & 0xFF;
            valid = FALSE;
            if (lo >= 0x40 && lo <= 0xFC && lo != 0x7F) {
                valid = TRUE;
            }
            if (!valid) {
                return 0;
            }
            idx = lo - 0x40;
            if (idx >= 0x40) {
                idx--;
            }
            return lbl_804287C0[hi + idx];
        }
    } else {
        if ((u16) (arg1 + 0xFFDF) <= 0xDE) {
            return arg1 - 0x20;
        }
    }
    return 0;
}

typedef struct YazHdr8034F580 { u32 tag; s32 size; s32 link; s32 data; u32 flags[1]; } YazHdr8034F580;
static inline s32 YazCopy8034F580(u8 *dst, s32 out, s32 from, s32 count) {
    s32 i;
    for (i = 0; i < count; i++, out++, from++) { dst[out] = dst[from - 1]; }
    return out;
}
#pragma push
#pragma optimization_level 3
void fn_8034F580(u8 *src, u8 *dst) {
s32 size;
s32 i, from, out, link, count, bits;
s32 flags;
s32 pair;
s32 data;
s32 mask;
mask=16;
data=M2C_FIELD(src,u32*,12);
size=M2C_FIELD(src,s32*,4);
link=M2C_FIELD(src,s32*,8);
out=0; bits=0;
do {
if(bits==0) { flags=*(u32 *)(src+mask); mask+=4; bits=32; }
if(flags & 0x80000000) dst[out++]=src[data++];
else {
pair=(src[link]<<8)|src[link+1];
count=pair>>12;
from=out-(pair&0xfff);
link+=2;
if(count==0) count=src[data++]+18;
else count+=2;
for(i=0;i<count;i++,out++,from++) { dst[out]=dst[from-1]; }
}
flags=(u32)flags<<1;
bits--;
} while(out<size);
}
#pragma pop

#pragma pop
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

s32 __OSReadROM(void *arg0, s32 arg1, s32 arg2);

static inline void ReadROM8034F800(void *buf, s32 length, s32 offset) {
    s32 len;
    while (length > 0) {
        len = (length <= 0x100) ? length : 0x100;
        length -= len;
        while (!__OSReadROM(buf, len, offset)) {
        }
        offset += len;
        (u8 *)buf += len;
    }
}

static inline u32 GetFontSize8034F800(u8 *buf) {
    if (buf[0] == 'Y' && buf[1] == 'a' && buf[2] == 'y') {
        return *(u32 *)(buf + 4);
    }
    return 0;
}

s32 fn_8034F800(s32 arg0, s32 arg1, void *font) {
    extern const u32 lbl_805755B0;
    extern const u32 lbl_805755B4;
    u32 size;

    if ((u32)arg1 == 1) {
        ReadROM8034F800((u8 *)arg0, 0x4D000, 0x1AFF00);
    } else {
        ReadROM8034F800((u8 *)arg0, 0x3000, 0x1FCF00);
    }
    size = GetFontSize8034F800((u8 *)arg0);
    if (size == 0) {
        return 0;
    }
    fn_8034F580((u8 *)arg0, font);
    if ((u32)arg1 == 1) {
        u16 mark[4];
        s32 code;
        u8 *image;
        s32 sheet, row, col;
        s32 y;
        *(u32 *)&mark[0] = lbl_805755B0;
        *(u32 *)&mark[2] = lbl_805755B4;
        code = fn_8034F440(arg1, 0x54);
        sheet = code / (M2C_FIELD(font, u16 *, 0x1A) * M2C_FIELD(font, u16 *, 0x1C));
        code -= sheet * (M2C_FIELD(font, u16 *, 0x1A) * M2C_FIELD(font, u16 *, 0x1C));
        row = code / M2C_FIELD(font, u16 *, 0x1A);
        col = code - row * M2C_FIELD(font, u16 *, 0x1A);
        row *= M2C_FIELD(font, u16 *, 0x12);
        col *= M2C_FIELD(font, u16 *, 0x10);
        image = (u8 *)font + M2C_FIELD(font, u32 *, 0x24);
        image += (u32)(sheet * M2C_FIELD(font, u32 *, 0x14)) / 2;
        for (y = 4; y < 8; y++) {
            u8 *p = image + ((M2C_FIELD(font, u16 *, 0x1E) / 8) * 32 / 2) * ((row + y) / 8);
            p += (col / 8) * 16;
            p += ((row + y) % 8) * 2;
            p += (col % 8) / 4;
            *(u16 *)p = mark[y - 4];
        }
    }
    return size;
}

s32 fn_8034FB10(void *arg0, s32 arg1) {
 M2C_UNK fn_8034FC30();
 extern u16 lbl_8056F948;
 extern void *lbl_80570730, *lbl_8057073C, *lbl_80570738;
 s32 fn_8034F800(s32,s32,void*);
 u16 enc;
 s32 result;
 enc = fn_8034F730();
 switch(enc) {
 case 0: lbl_8057073C=arg0; result=fn_8034F800(arg1,0,arg0); break;
 case 1: lbl_80570738=arg0; result=fn_8034F800(arg1,1,arg0); break;
 case 3: case 4: case 5:
 lbl_8057073C=arg0; result=fn_8034F800(arg1,0,arg0);
 if(result) { lbl_80570738=(u8*)lbl_8057073C+result; result+=fn_8034F800(arg1,1,lbl_80570738); } break;
 default: result=0;
 }
 return result;
}

M2C_UNK fn_8034FC30(s32 encode, const u8 *string, void **pfont, s32 *pglyph) {
    extern void *lbl_8057073C;
    extern void *lbl_80570738;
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

M2C_UNK fn_8034FD30(s32 encoding, u8 *p, s32 *arg2, s32 *arg3) {
extern s32 lbl_80570734;
extern void *lbl_80570738,*lbl_8057073C;
s32 fn_8034F440(u32,u16);
u8 *OSUTF8to32(u8*,u32*);
u16 *OSUTF16to32(u16*,u32*);
u8 OSUTF32toANSI(u32);
u16 OSUTF32toSJIS(u32);
u32 code;
void *font;
u16 ch;
ch=0;code=0;
switch(encoding) {
case 0:
ch=*p;font=lbl_8057073C;
if(ch) p++;
break;
case 1:
ch=*p;font=lbl_80570738;
if(ch) {
p++;
if(IsSjisLeadByte(ch) && IsSjisTrailByte(*p)) {
ch=(ch<<8)|*p++;
}
}
break;
case 3:p=OSUTF8to32(p,&code);break;
case 4:p=(u8*)OSUTF16to32((u16*)p,&code);break;
case 5:code=*(u32*)p;if(code)p+=4;break;
}
if(code) {
font=lbl_8057073C;encoding=0;
ch=OSUTF32toANSI(code);
if(!ch || (lbl_80570734 && code<=0x7F)) {
ch=OSUTF32toSJIS(code);
if((u16)ch) {encoding=1;font=lbl_80570738;}
}
}
*arg2=(s32)font;
*arg3=fn_8034F440(encoding,(u16)ch);
return (s32)p;
}

#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma push
#pragma opt_strength_reduction off
s32 fn_8034FEF0(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
extern u16 lbl_8056F948;
extern void *lbl_80570730;
M2C_UNK fn_8034FC30();
Font8034FEF0 *font;
s32 glyph;
s32 next;
s32 sheet, rem, stride;
s32 index, row, col;
s32 ybase, xbase, x, y;
s32 sx, sy, dx;
s32 sourceRow, sourceY, destRow;
u32 destY;
u8 *data, *palette;
u16 enc = fn_8034F730();

next=((s32 (*)(s32,const u8*,void**,s32*))lbl_80570730)(enc,arg0,(void**)&font,&glyph);
stride=((arg3*4)/8)<<5;
sheet=font->columns*font->rows;
index=glyph/sheet;
rem=glyph-index*sheet;
row=rem/font->columns;
col=rem-row*font->columns;
ybase=row*font->height;
xbase=col*font->width;
data=(u8*)font+font->imageOffset;
data+=((u32)(index*font->sheetSize))>>1;
palette=(u8*)font+0x2C;
for(y=0;y<font->height;y++) {
sy=ybase+y;
sourceRow=sy/8;
sourceY=(sy%8)*2;
destRow=arg1+(y/8)*stride;
destY=(y%8)*4;
for(x=0;x<font->width;x++) {
u8 *dst;
s32 offset;
u8 color, old;
s32 pixel;
s32 sourceOffset;
s32 mask;
sx=xbase+x; dx=arg2+x;
dst=(u8*)(destRow+(dx/8)*32+destY);
offset=(dx%8)/2;
sourceOffset=(s32)((font->sheetWidth*4)&~31)/2*sourceRow;
sourceOffset+=(sx/8)*16;
sourceOffset+=sourceY;
pixel=(data[sourceOffset+(sx%8)/4]>>(6-(sx%4)*2))&3;
old=dst[offset];
color=palette[pixel];
mask=0xF0;
if(dx%2) mask=0xF;
dst[offset]=old|(u8)(color&mask);
}
}
if(arg4) *arg4=((u8*)font+font->widthOffset)[glyph];
return next;
}
#pragma pop
void DCStoreRange(void *, s32);
void fn_80350180(void *obj, void *srcp, void *dstp) {
    u8 *arg0 = obj;
    u8 *src = srcp;
    u8 *dst = dstp;
    u8 *pal = arg0 + 0x2C;
    s32 i;
    s32 j;

    if (*(u16 *)(arg0 + 0x18) == 0) {
        i = *(s32 *)(arg0 + 0x28) / 2 - 1;
        for (j = i * 2; i >= 0; i--, j -= 2) {
            u8 *d = dst + j;
            d[0] = (pal[(src[i] >> 6) & 3] & 0xF0) | (pal[(src[i] >> 4) & 3] & 0xF);
            d[1] = (pal[(src[i] >> 2) & 3] & 0xF0) | (pal[src[i] & 3] & 0xF);
        }
    } else if (*(u16 *)(arg0 + 0x18) == 2) {
        j = *(s32 *)(arg0 + 0x28) / 4 - 1;
        for (i = j * 4; j >= 0; j--, i -= 4) {
            u8 *d = dst + i;
            d[0] = pal[(src[j] >> 6) & 3];
            d[1] = pal[(src[j] >> 4) & 3];
            d[2] = pal[(src[j] >> 2) & 3];
            d[3] = pal[src[j] & 3];
        }
    }
    DCStoreRange(dst, *(s32 *)(arg0 + 0x28));
}

s32 fn_803503F0(void *arg0) {
 s32 fn_8034F800(s32,s32,void*); void fn_80350180(void*,void*,void*);
 extern void *lbl_8057073C,*lbl_80570738;
 u8 *buffer;
 u16 enc=fn_8034F730();
 switch(enc) {
 case 0:
 lbl_8057073C=arg0;
 if(!fn_8034F800((s32)arg0+0x1D120,0,arg0))return 0;
 {
 u8 *old=(u8*)lbl_8057073C+M2C_FIELD(lbl_8057073C,u32*,0x24);
 M2C_FIELD(lbl_8057073C,u32*,0x24)=(M2C_FIELD(lbl_8057073C,u32*,0x24)+31)&~31;
 fn_80350180(lbl_8057073C,old,(u8*)lbl_8057073C+M2C_FIELD(lbl_8057073C,u32*,0x24));
}
 break;
 case 1:
 lbl_80570738=arg0;
 if(!fn_8034F800((s32)arg0+0xD3F00,1,arg0))return 0;
 {
 u8 *old=(u8*)lbl_80570738+M2C_FIELD(lbl_80570738,u32*,0x24);
 M2C_FIELD(lbl_80570738,u32*,0x24)=(M2C_FIELD(lbl_80570738,u32*,0x24)+31)&~31;
 fn_80350180(lbl_80570738,old,(u8*)lbl_80570738+M2C_FIELD(lbl_80570738,u32*,0x24));
}
 break;
 case 3:case 4:case 5:
 lbl_8057073C=arg0; buffer=(u8*)arg0+0xF4020;
 if(!fn_8034F800((s32)buffer,0,arg0))return 0;
 {
 u8 *old=(u8*)lbl_8057073C+M2C_FIELD(lbl_8057073C,u32*,0x24);
 M2C_FIELD(lbl_8057073C,u32*,0x24)=(M2C_FIELD(lbl_8057073C,u32*,0x24)+31)&~31;
 fn_80350180(lbl_8057073C,old,(u8*)lbl_8057073C+M2C_FIELD(lbl_8057073C,u32*,0x24));
}
 lbl_80570738=(u8*)lbl_8057073C+0x20120;
 if(!fn_8034F800((s32)buffer,1,lbl_80570738))return 0;
 {
 u8 *old=(u8*)lbl_80570738+M2C_FIELD(lbl_80570738,u32*,0x24);
 M2C_FIELD(lbl_80570738,u32*,0x24)=(M2C_FIELD(lbl_80570738,u32*,0x24)+31)&~31;
 fn_80350180(lbl_80570738,old,(u8*)lbl_80570738+M2C_FIELD(lbl_80570738,u32*,0x24));
}
 break;
 }
 return 1;
}

typedef struct Sheet803505D0 { s32 value; } Sheet803505D0;
typedef struct Val803505D0 { s32 value; } Val803505D0;
typedef struct FontPtr803505D0 { u8 *p; } FontPtr803505D0;
#pragma scheduling 750
M2C_UNK fn_803505D0(const u8 *arg0, void **arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
extern void *lbl_80570730;
u8 *font; s32 glyph; Sheet803505D0 sheet; s32 rem, row, col; M2C_UNK result;
result = ((M2C_UNK (*)(s32,const u8*,u8**,s32*))lbl_80570730)(fn_8034F730(),arg0,&font,&glyph);
sheet.value = glyph / (M2C_FIELD(font,u16*,0x1A)*M2C_FIELD(font,u16*,0x1C));
*(u8**)arg1 = font + M2C_FIELD(font,u32*,0x24) + M2C_FIELD(font,s32*,0x14)*sheet.value;
rem = sheet.value*M2C_FIELD(font,u16*,0x1A);
rem = glyph-rem*M2C_FIELD(font,u16*,0x1C);
row = rem / M2C_FIELD(font,u16*,(unsigned)0x1A);
col=rem-row*M2C_FIELD(font,u16*,0x1A);
*arg2=col*M2C_FIELD(font,u16*,0x10);
*arg3 = row*M2C_FIELD(font,u16*,0x12);
if(arg4) *arg4 = (font+M2C_FIELD(font,u16*,0x22))[glyph];
return result;
}
#pragma scheduling reset

asm s32 OSEnableInterrupts(void) {
    nofralloc
    mfmsr r3
    ori r4, r3, 0x8000
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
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
    u32 both;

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
    both = global | current;
    while (mask != 0) {
        mask = SetInterruptMask(mask, both);
    }
    OSRestoreInterrupts(enabled);
    __OSSetExceptionHandler(4, ExternalInterruptHandler);
}

u32 SetInterruptMask(u32 mask, u32 current) {
 u32 reg;
 switch(__cntlzw(mask)) {
case 0:case 1:case 2:case 3:case 4:
 reg=0;
 if(!(current & 0x80000000)) reg |= 1;
 if(!(current & 0x40000000)) reg |= 2;
 if(!(current & 0x20000000)) reg |= 4;
 if(!(current & 0x10000000)) reg |= 8;
 if(!(current & 0x8000000)) reg |= 16;
 *(volatile u16 *)0xCC00401C=reg;
 return mask & 0x07FFFFFF;
case 5:case 6:case 7:
 reg=*(volatile u16 *)0xCC00500A; reg &= ~0x1F8;
 if(!(current & 0x4000000)) reg |= 16;
 if(!(current & 0x2000000)) reg |= 64;
 if(!(current & 0x1000000)) reg |= 256;
 *(volatile u16 *)0xCC00500A=reg;
 return mask & 0xF8FFFFFF;
case 8:
 reg=*(volatile u32 *)0xCD006C00; reg &= ~0x2C;
 if(!(current & 0x800000)) reg |= 4;
 *(volatile u32 *)0xCD006C00=reg;
 return mask & 0xFF7FFFFF;
case 9:case 10:case 11:
 reg=*(volatile u32 *)0xCD006800; reg &= ~0x2C0F;
 if(!(current & 0x400000)) reg |= 1;
 if(!(current & 0x200000)) reg |= 4;
 if(!(current & 0x100000)) reg |= 1024;
 *(volatile u32 *)0xCD006800=reg;
 return mask & 0xFF8FFFFF;
case 12:case 13:case 14:
 reg=*(volatile u32 *)0xCD006814; reg &= ~0xC0F;
 if(!(current & 0x80000)) reg |= 1;
 if(!(current & 0x40000)) reg |= 4;
 if(!(current & 0x20000)) reg |= 1024;
 *(volatile u32 *)0xCD006814=reg;
 return mask & 0xFFF1FFFF;
case 15:case 16:
 reg=*(volatile u32 *)0xCD006828; reg &= ~0xF;
 if(!(current & 0x10000)) reg |= 1;
 if(!(current & 0x8000)) reg |= 4;
 *(volatile u32 *)0xCD006828=reg;
 return mask & 0xFFFE7FFF;
case 17:case 18:case 19:case 20:case 21:case 22:case 23:case 24:case 25:case 26:case 27:
 reg=0xF0;
 if(!(current & 0x4000)) reg |= 2048;
 if(!(current & 0x800)) reg |= 8;
 if(!(current & 0x400)) reg |= 4;
 if(!(current & 0x200)) reg |= 2;
 if(!(current & 0x100)) reg |= 1;
 if(!(current & 0x80)) reg |= 256;
 if(!(current & 0x40)) reg |= 4096;
 if(!(current & 0x2000)) reg |= 512;
 if(!(current & 0x1000)) reg |= 1024;
 if(!(current & 0x20)) reg |= 8192;
 if(!(current & 0x10)) reg |= 16384;
 *(volatile u32 *)0xCC003004=reg;
 return mask & 0xFFFF800F;
 }
 return mask;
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

void fn_80350BF0(s32 exception,void *context) {
void OSLoadContext(void*);
s32 OSDisableScheduler(void);
s32 OSEnableScheduler(void);
void __OSReschedule(void);
u64 OSGetTime(void);
extern s32 *InterruptHandlerTable_80570750;
u32 cause,status,pending,masked;
u32 *priority;
void (*handler)(s16,void*);
s16 interrupt;
cause=*(volatile u32*)0xCC003000;
status=*(volatile u32*)0xCC003004;
cause&=~0x10000;
if(!cause || !(cause&status)) OSLoadContext(context);
pending=0;
if(cause&0x80) {status=*(volatile u16*)0xCC00401E;
if(status&1) pending|=2147483648U;
if(status&2) pending|=1073741824U;
if(status&4) pending|=536870912U;
if(status&8) pending|=268435456U;
if(status&16) pending|=134217728U;}
if(cause&0x40) {status=*(volatile u16*)0xCC00500A;
if(status&8) pending|=67108864U;
if(status&32) pending|=33554432U;
if(status&128) pending|=16777216U;}
if((cause&0x20) && (*(volatile u32*)0xCD006C00&8)) pending|=0x800000;
if(cause&0x10) {
status=*(volatile u32*)0xCD006800;
if(status&2) pending|=4194304U;
if(status&8) pending|=2097152U;
if(status&2048) pending|=1048576U;
status=*(volatile u32*)0xCD006814;
if(status&2) pending|=524288U;
if(status&8) pending|=262144U;
if(status&2048) pending|=131072U;
status=*(volatile u32*)0xCD006828;
if(status&2) pending|=65536U;
if(status&8) pending|=32768U;
}
if(cause&8192) pending|=32;
if(cause&4096) pending|=64;
if(cause&1024) pending|=4096;
if(cause&512) pending|=8192;
if(cause&256) pending|=128;
if(cause&8) pending|=2048;
if(cause&4) pending|=1024;
if(cause&2) pending|=512;
if(cause&2048) pending|=16384;
if(cause&1) pending|=256;
if(cause&16384) pending|=16;
masked=pending&~(*(u32*)0x800000C4|*(u32*)0x800000C8);
if(masked) {
for(priority=lbl_80429150;;priority++) {
status=masked&*priority;
if(status) {interrupt=__cntlzw(status);break;}
}
handler=(void(*)(s16,void*))InterruptHandlerTable_80570750[interrupt];
if(handler) {
if(interrupt>4) {
__OSLastInterrupt=interrupt;
__OSLastInterruptTime=OSGetTime();
__OSLastInterruptSrr0=M2C_FIELD(context,u32*,0x198);
}
OSDisableScheduler();
handler(interrupt,context);
OSEnableScheduler();
__OSReschedule();
OSLoadContext(context);
}
}
OSLoadContext(context);
}

#pragma use_lmw_stmw on
asm void ExternalInterruptHandler(s32 exception, void *context) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    stwu r1, -0x8(r1)
    b fn_80350BF0
}
#pragma use_lmw_stmw reset

void __OSModuleInit(void);

void OSInitMessageQueue(void *arg0, void *arg1, s32 arg2);

s32 OSSendMessage(OSMessageQueue *mq, void *msg, s32 flags);

s32 OSReceiveMessage(OSMessageQueue *mq, void **msg, s32 flags);

s32 OSJamMessage(OSMessageQueue *mq, void *msg, s32 flags);

s32 OSGetPhysicalMem2Size(void);

s32 OSGetConsoleSimulatedMem1Size(void);

s32 OSGetConsoleSimulatedMem2Size(void);

s32 fn_80351220(s32 arg0);

void MEMIntrruptHandler(s16 exception, void *context);

void fn_803512B0(void);

void fn_803514F0(void);

void BATConfig(u32 arg0);

void fn_80351870(u32 arg0);

#pragma push
#pragma dont_inline on
void __OSInitMemoryProtection(void);
#pragma pop
void OSInitMutex(OSMutex *mutex);

M2C_UNK OSLockMutex(void *arg0);

M2C_UNK OSUnlockMutex(void *mutex);

void __OSUnlockAllMutex(OSMutexThread *thread);

s32 OSTryLockMutex(OSMutex *mutex);

#pragma push
#pragma dont_inline on
void __OSReboot(s32 arg0, s32 arg1);
#pragma pop
void OSGetSaveRegion(s32 *arg0, s32 *arg1);

void OSRegisterShutdownFunction(void *arg0);

s32 fn_80351DD0(s32 final, u32 event);

void __OSShutdownDevices(s32 arg0);

#pragma push
#pragma dont_inline on
void fn_80352000(void);
#pragma pop
#pragma push
#pragma dont_inline on
void fn_80352120(s32 arg0);
#pragma pop
void __OSReturnToMenu(u8 arg0);

#pragma push
#pragma auto_inline off
void OSReturnToMenu(void);
#pragma pop

void fn_803524D0(void);

void fn_80352510(void);

void fn_803525C0(void);

u32 OSGetResetCode(void);

void OSResetSystem(void);

#pragma global_optimizer on
void WriteSramCallback(void);

s32 UnlockSram(s32 commit, s32 arg1);
static inline void *LockSramAt(u32 offset) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK enabled = OSDisableInterrupts();

    if (M2C_FIELD(Scb_804EE300, s32 *, 0x48) != 0) {
        OSRestoreInterrupts(enabled);
        return NULL;
    }
    M2C_FIELD(Scb_804EE300, s32 *, 0x44) = enabled;
    M2C_FIELD(Scb_804EE300, s32 *, 0x48) = 1;
    return (void *)((u32)Scb_804EE300 + offset);
}
static inline s32 ReadSramInline(void *buffer) {
    s32 EXIDeselect(s32);
    s32 EXIDma(s32, void *, s32, s32, s32);
    s32 EXIImm(s32, s32 *, s32, s32, s32);
    s32 EXILock(s32, s32, s32);
    s32 EXISelect(s32, s32, s32);
    s32 EXISync(s32);
    s32 EXIUnlock(s32);
    void DCInvalidateRange(void *, u32);
    s32 err;
    s32 cmd;

    DCInvalidateRange(buffer, 0x40);
    if (!EXILock(0, 1, 0)) {
        return 0;
    }
    if (!EXISelect(0, 1, 3)) {
        EXIUnlock(0);
        return 0;
    }
    cmd = 0x20000100;
    err = 0;
    err |= !EXIImm(0, &cmd, 4, 1, 0);
    err |= !EXISync(0);
    err |= !EXIDma(0, buffer, 0x40, 0, 0);
    err |= !EXISync(0);
    err |= !EXIDeselect(0);
    EXIUnlock(0);
    return !err;
}
static inline u16 GetGbsModeInline(void) {
    u8 *sram;
    u16 gbs;
    sram = LockSramEx();
    gbs = M2C_FIELD(sram, u16 *, 0x28);
    UnlockSram(0, 0x14);
    return gbs;
}
static inline void SetGbsModeInline(u16 mode) {
    u8 *sram;
    if ((u32)(mode & 0x7C00) == 0x5000 || (u32)(mode & 0xC0) == 0xC0) {
        mode = 0;
    }
    sram = LockSramAt(0x14);
    if (mode == M2C_FIELD(sram, u16 *, 0x28)) {
        UnlockSram(0, 0x14);
        return;
    }
    M2C_FIELD(sram, u16 *, 0x28) = mode;
    UnlockSram(1, 0x14);
}
#pragma global_optimizer off
void __OSInitSram(void);
#pragma optimization_level 4
#pragma global_optimizer on
#pragma opt_common_subs off
s32 UnlockSram(s32 commit,s32 arg1);
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma optimization_level reset

#pragma global_optimizer reset
s32 __OSSyncSram(void);

s32 __OSReadROM(void *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
u16 OSGetWirelessID(s32 arg0);
#pragma global_optimizer reset
void OSSetWirelessID(s32 arg0, u16 arg1);

s32 __OSGetRTCFlags(s32 *arg0);

s32 __OSClearRTCFlags(void);

void SystemCallVector(void);

void __OSInitSystemCall(void);

void fn_803531A0(void);

#pragma dont_inline on
#pragma global_optimizer on
void __OSThreadInit(void);
#pragma global_optimizer reset
#pragma dont_inline reset
void OSInitThreadQueue(void *arg0);

s32 fn_80353450(void);

s32 fn_80353460(void *arg0);

s32 OSDisableScheduler(void);

s32 OSEnableScheduler(void);

void fn_80353510(void *arg0);

s32 fn_80353580(void *arg0);

#pragma push
#pragma dont_inline on
void * fn_803535C0(void *arg0,s32 arg1);
#pragma dont_inline on
#pragma pop
void fn_80353770(void *arg0, s32 arg1);

#pragma dont_inline on
void * SelectThread(s32 yield);
#pragma dont_inline reset
void __OSReschedule(void);

s32 fn_80353A10(void *arg0, void *arg1, void *arg2, void *arg3, u32 arg4, s32 arg5, s32 arg6);

#pragma push
#pragma dont_inline on
void fn_80353C80(s32 val);

void OSCancelThread(void *thread);

#pragma global_optimizer off
s32 fn_80353F50(void *arg0,s32 *arg1);

#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off
#pragma always_inline on
s32 fn_803540A0(void *arg0);
#pragma always_inline reset
#pragma dont_inline reset
#pragma push
#pragma dont_inline on
s32 fn_80354340(s32 arg0);
#pragma pop

#pragma global_optimizer reset
M2C_UNK OSSleepThread(void *queue);

M2C_UNK fn_803545C0(M2C_UNK *queue);

s32 fn_803546C0(void *thread, s32 priority);

#pragma pop
s32 fn_803547B0(void *arg0);

void * fn_803547C0(void *arg0, void *arg1, void *arg2, u32 arg3);

void * fn_80354860(void);

#pragma push
#pragma dont_inline on
void fn_80354880(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80354900(u64 ticks);

u64 OSGetTime(void);

#pragma pop
s32 OSGetTick(void);

u64 __OSGetSystemTime(void);

u64 fn_80354A50(u64 time);

#pragma global_optimizer off
void fn_80354AB0(s64 ticks,void *out);
u8 * OSUTF8to32(u8 *arg0, u32 *arg1);
#pragma global_optimizer reset
#pragma global_optimizer off
u16 * OSUTF16to32(u16 *arg0, u32 *arg1);
#pragma global_optimizer reset

#pragma global_optimizer off
u8 OSUTF32toANSI(u32 arg0);
#pragma global_optimizer reset
u16 OSUTF32toSJIS(u32 arg0);

s32 __OSGetIPCBufferHi(void);

s32 __OSGetIPCBufferLo(void);

void __OSInitIPCBuffer(void);

#pragma push
#pragma global_optimizer off
void * fn_80355070(void *arg0);
#pragma pop

#pragma push
#pragma global_optimizer off
void * fn_80355160(void *arg0);
#pragma pop

#pragma global_optimizer off
s32 __OSInitSTM(void);
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
void fn_80355370(void);

M2C_UNK __OSHotReset(void);

#pragma global_optimizer off
s32 fn_80355470(s32 arg0,u32 arg1,u32 arg2);
#pragma global_optimizer reset

s32 __OSUnRegisterStateEvent(void);

#pragma pop
s32 fn_803555F0(void);

void __OSDefaultResetCallback(void);

void __OSDefaultPowerCallback(void);

#pragma global_optimizer off
s32 __OSStateEventHandler(s32 arg0);
#pragma global_optimizer reset

void fn_80355780(void);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_unroll_loops off
#pragma opt_propagation off
void PlayRecordCallback_80355790(s32 result,s32 unused);
#pragma pop

void __OSStartPlayRecord(void);

#pragma push
#pragma dont_inline on
#pragma opt_unroll_loops off
#pragma global_optimizer off
void __OSStopPlayRecord(void);
#pragma pop

#pragma dont_inline on
#pragma global_optimizer off
M2C_UNK __OSWriteStateFlags(void *arg0);
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
s32 __OSReadStateFlags(void *arg0);
#pragma pop

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
void __OSInitNet(void);
#pragma pop
s32 NWC24iPrepareShutdown(void);

#pragma push
#pragma dont_inline on
s32 NWC24iSynchronizeRtcCounter(s32 arg0);

#pragma global_optimizer off
s32 NWC24SuspendScheduler(void);
#pragma global_optimizer reset

#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_803563E0(s32 arg0, s32 arg1);
#pragma pop

s32 fn_80356450(s32 arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
s32 fn_80356510(s32 arg0, s32 arg1);
#pragma pop

s32 fn_80356640(s32 arg0, s32 *arg1);

s32 __OSCreateNandbootInfo(void);

#pragma push
#pragma dont_inline on
s32 __OSWriteNandbootInfo(s32 *arg0);
#pragma pop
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
s32 fn_803540A0(void *);
s32 fn_80356B90(void);
BOOL OSPlayTimeIsLimited(void);

void fn_80356890(void);

#pragma dont_inline on
#pragma opt_propagation reset
#pragma dont_inline on
#pragma opt_propagation reset
#pragma dont_inline on
#pragma opt_propagation reset
#pragma dont_inline on
#pragma opt_propagation reset
#pragma dont_inline on
#pragma opt_propagation off
#pragma optimization_level reset
#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_lifetimes off
s32 fn_80356A50(void);
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
s32 __OSWriteExpiredFlagIfSet(void);

s32 fn_80356B90(void);

#pragma push
#pragma dont_inline on
#pragma scheduling 604
void __OSPlayTimeAlarmExpired(void);
#pragma scheduling reset

M2C_UNK __OSGetPlayTime(void *arg0, s32 *arg1, s32 *arg2);

#pragma push
#pragma inline_depth(8)
#pragma dont_inline off
#pragma global_optimizer off
void __OSInitPlayTime(void);

#pragma dont_inline on
void fn_80357050(s32 arg0);
#pragma dont_inline reset

#pragma pop

#pragma opt_tail_call off
void __init_user(void);
#pragma opt_tail_call reset
void __init_cpp(void);

void exit(s32 status);

s32 __PADDisableRecalibration(s32 disable);

void SCInit(void);



s32 SCReloadConfFileAsync(void *buf, u32 size, void *callback);

void OpenCallbackFromReload(s32 arg0);

void fn_80357730(s32 arg0);

void fn_80357820(s32 arg0);

#pragma global_optimizer off
#pragma push
#pragma dont_inline off
static inline void FinishReload578B0(u8 status) {
extern M2C_UNK Control_804EF140[100];
extern u8 BgJobStatus_80570808;
SCControl *end;
*(u8 *)0x800038FF=0;
end=(SCControl *)Control_804EF140;
if(M2C_FIELD(end,void **,0x15C)) {
((void (*)(s32))M2C_FIELD(end,void **,0x15C))(end->unk160);
M2C_FIELD(end,void **,0x15C)=0;
}
BgJobStatus_80570808=status;
}
#pragma pop
void fn_803578B0(void);
#pragma global_optimizer reset
void fn_803579E0(void);

#pragma push
#pragma dont_inline off
#pragma auto_inline on
s32 fn_803579F0(u8 *arg0, u32 arg1);
#pragma pop

s32 fn_80357C40(void *input, u8 *arg1);

#pragma push
#pragma opt_propagation off
void fn_80357DC0(u32 arg0);
#pragma pop
#pragma global_optimizer off
s32 fn_80357F60(u32 arg0, s32 arg1, void *arg2, s32 arg3);

#pragma global_optimizer reset
#pragma global_optimizer off
M2C_UNK fn_803581E0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma global_optimizer reset

#pragma global_optimizer off
s32 fn_803582C0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 fn_803583F0(u8 *arg0, M2C_UNK arg1);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 fn_803584D0(s8 *arg0, M2C_UNK arg1);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 fn_803585B0(u8 *arg0, M2C_UNK arg1);
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_80358690(s32 arg0,u32 arg1);
#pragma pop

void fn_803587A0(void);

#pragma global_optimizer off
#pragma always_inline on
static inline u32 SCBusyResult587B0(u32 status) { if (status == 1) return status; return 2; }
static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;
static inline void FinishConfSave587B0(void) {
    extern u8 BgJobStatus_80570808,lbl_8057081D;
    M2C_UNK fn_803545C0(M2C_UNK *);
    u8 *end=ControlPtr_587B0;
    void (*callback)(s32);
    u32 zero;
    if(M2C_FIELD(end,s32*,0x188))lbl_8057081D=1;
    callback=M2C_FIELD(end,void (**)(s32),0x184);
    if(callback){
        zero=0;
        M2C_FIELD(end,void (**)(s32),0x184)=(void (*)(s32))zero;
        callback(M2C_FIELD(end,s32*,0x188));
        if(M2C_FIELD(end,u32*,0)!=zero)fn_803545C0((M2C_UNK*)end);
    }
    BgJobStatus_80570808=M2C_FIELD(end,s32*,0x188);
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
void fn_803587B0(void (*callbackAddress)(s32));
#pragma pop
#pragma dont_inline off
#pragma opt_propagation off
#pragma push
#pragma opt_lifetimes off
void fn_803589D0(s32 result, void *arg1);
#pragma pop
#pragma dont_inline off

#pragma global_optimizer reset
s8 fn_80358D10(void);

void fn_80358D90(M2C_UNK arg0);

u8 SCGetLanguage(void);

u8 SCGetScreenSaverMode(void);

u8 SCGetSoundMode(void);

s32 SCGetCounterBias(void);

void SCGetBtDeviceInfoArray(M2C_UNK arg0);

void SCSetBtDeviceInfoArray(M2C_UNK arg0);

void SCGetBtCmpDevInfoArray(M2C_UNK arg0);

void SCSetBtCmpDevInfoArray(M2C_UNK arg0);

u32 SCGetBtDpdSensibility(void);

u8 SCGetWpadMotorMode(void);

s32 SCSetWpadMotorMode(s32 arg0);

u8 SCGetWpadSensorBarPosition(void);

u8 SCGetWpadSpeakerVolume(void);

s32 SCSetWpadSpeakerVolume(s32 arg0);

s32 fn_80359100(char *key, char *out, s32 size);

s8 fn_80359270(void);

s32 fn_80359300(void);

#pragma optimization_level 3
u32 CompleteTransfer(void);
#pragma dont_inline on
#pragma dont_inline reset
#pragma optimization_level reset
static inline void SITransferNext(s32 chan) {
 s32 __SITransfer(s32,void *,s32,void *,s32,void *);
 void OSCancelAlarm(void *);
     u64 __OSGetSystemTime(void);
  SiPacket *packets=&Packet_804F72E0[0];
  SiPacket *packet;
  struct I { s32 v; } i;
  for(i.v=0;i.v<4;++i.v) {
  ++chan;
  chan%=4;
  packet=&packets[chan];
  if(packet->chan!=-1 && *(s64 *)packet->pad18<=(s64)((u64 (*)(void))__OSGetSystemTime)()) {
   if(__SITransfer(packet->chan,packet->output,packet->outputBytes,packet->input,packet->inputBytes,packet->callback)) {
                     OSCancelAlarm(&Alarm_804F73A0[chan]);
     packet->chan=-1;
   }
   break;
  }
 }
}
static inline void SITransferNextBase(s32 chan, u8 *base) {
 s32 __SITransfer(s32,void *,s32,void *,s32,void *);
 void OSCancelAlarm(void *);
 u64 __OSGetSystemTime(void);
 s32 i;
 SiPacket *packets=(SiPacket *)base;
 SiPacket *packet;
 for(i=0;i<4;++i) {
  ++chan;
  chan%=4;
  packet=&packets[chan];
  if(packet->chan!=-1 && *(s64 *)packet->pad18<=(s64)((u64 (*)(void))__OSGetSystemTime)()) {
   if(__SITransfer(packet->chan,packet->output,packet->outputBytes,packet->input,packet->inputBytes,packet->callback)) {
    OSCancelAlarm(base+0xC0+chan*0x30);
    packet->chan=-1;
   }
   break;
  }
 }
}
static inline void SITransferNextD(s32 chan, SiPacket *packets, u8 *base) {
 s32 __SITransfer(s32,void *,s32,void *,s32,void *);
 void OSCancelAlarm(void *);
 u64 __OSGetSystemTime(void);
 s32 i;
 SiPacket *packet;
 for(i=0;i<4;++i) {
  ++chan;
  chan%=4;
  packet=&packets[chan];
  if(packet->chan!=-1 && *(s64 *)packet->pad18<=(s64)((u64 (*)(void))__OSGetSystemTime)()) {
   if(__SITransfer(packet->chan,packet->output,packet->outputBytes,packet->input,packet->inputBytes,packet->callback)) {
    OSCancelAlarm(base+0xC0+chan*0x30);
    packet->chan=-1;
   }
   break;
  }
 }
}
static inline void SITransferNext2(s32 chan, SiPacket *packets) {
 s32 __SITransfer(s32,void *,s32,void *,s32,void *);
 void OSCancelAlarm(void *);
 u64 __OSGetSystemTime(void);
 s32 i;
 SiPacket *packet;
 for(i=0;i<4;++i) {
  ++chan;
  chan%=4;
  packet=&packets[chan];
  if(packet->chan!=-1 && *(s64 *)packet->pad18<=(s64)((u64 (*)(void))__OSGetSystemTime)()) {
   if(__SITransfer(packet->chan,packet->output,packet->outputBytes,packet->input,packet->inputBytes,packet->callback)) {
          OSCancelAlarm((u8 *)packets + 0xC0 + chan*0x30);
      packet->chan=-1;
     }
     break;
    }
   }
  }
 static inline s32 SIIsChanBusy(s32 chan) {
 return Packet_804F72E0[chan].chan!=-1 || Si_80435820[0]==chan;
}
static inline u32 SIGetStatusInl(s32 chan) {
 extern u32 Type_80435838[4];
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 s32 enabled;
 u32 sr;
 enabled=OSDisableInterrupts();
 sr=(*(volatile u32 *)0xCD006438)>>((3-chan)*8);
 if((sr&8) && !(Type_80435838[chan]&0x80)) Type_80435838[chan]=8;
 OSRestoreInterrupts(enabled);
 return sr;
}
static inline s32 SIGetResponseRaw(s32 chan) {
 u32 sr=SIGetStatusInl(chan);
 if(sr&0x20) {
  ((u32 *)((u8 *)Packet_804F72E0+0x180))[chan*2]=((volatile u32 *)0xCD006400)[chan*3+1];
  ((u32 *)((u8 *)Packet_804F72E0+0x180))[chan*2+1]=((volatile u32 *)0xCD006400)[chan*3+2];
  ((s32 *)((u8 *)Packet_804F72E0+0x1A0))[chan]=1;
  return 1;
 }
 return 0;
}
void SIInterruptHandler(s32 arg0, s32 arg1);

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void SIInit(void);
#pragma cplusplus reset
#pragma pop
typedef struct SiAlarm {
    u8 pad[0x30];
} SiAlarm;
typedef struct SIBlock {
    SiPacket packet[4];
    s64 xfer[4];
    s64 typetime[4];
    SiAlarm alarm[4];
} SIBlock;
extern SiAlarm lbl_804F73A0[];
void AlarmHandler(void *alarm, void *context);

#pragma push
#pragma dont_inline on
/* SI transfer compilation settings. */
s32 SITransfer(s32 chan, void *output, s32 outputBytes, void *input, s32 inputBytes, void *callback, s64 delay);

#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
void GetTypeCallback(s32 chan,s32 error);
#pragma pop
M2C_UNK SIGetType(s32 chan);

#pragma pop
typedef struct SiXY_80435848 { u16 line; u8 count; u8 pad; } SiXY_80435848;
static SiXY_80435848 XYNTSC_80435848[12] = {
    {0x00F6, 0x02}, {0x000E, 0x13}, {0x001E, 0x09}, {0x002C, 0x06}, {0x0034, 0x05}, {0x0041, 0x04}, {0x0057, 0x03}, {0x0057, 0x03}, {0x0057, 0x03}, {0x0083, 0x02}, {0x0083, 0x02}, {0x0083, 0x02}
};
static SiXY_80435848 XYPAL_80435878[12] = {
    {0x0128, 0x02}, {0x000F, 0x15}, {0x001D, 0x0B}, {0x002D, 0x07}, {0x0034, 0x06}, {0x003F, 0x05}, {0x004E, 0x04}, {0x0068, 0x03}, {0x0068, 0x03}, {0x0068, 0x03}, {0x0068, 0x03}, {0x009C, 0x02}
};
static char SiSamplingRateMsg_804358A8[56] = "SISetSamplingRate: unknown TV format. Use default.";
M2C_UNK SISetSamplingRate(s32 msec);

#pragma opt_strength_reduction on
typedef union SIControlRegister { u32 word; struct { u32 tcint:1; u32 tcintmsk:1; u32 reserved0:7; u32 outlength:7; u32 reserved1:1; u32 inlength:7; u32 reserved2:5; u32 channel:2; u32 start:1; } bits; } SIControlRegister;

s32 __SITransfer(s32 chan, void *output, s32 outputBytes, void *input, s32 inputBytes, void *callback);
#pragma opt_strength_reduction reset
s32 SISetXY(s32 arg0, s32 arg1);

void SIRefreshSamplingRate(void);

#pragma push
#pragma dont_inline on
void fn_8035A4C0(void);
#pragma pop
void fn_8035A520(void);

s32 fn_8035A570(void);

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

s32 fn_8035A580(s32 arg0);

void fn_8035A5A0(void);

void fn_8035A650(void);

void fn_8035A700(void);

void fn_8035A7B0(AxVoice *vpb);

void fn_8035A7D0(AxVoice *arg0);

void fn_8035A7E0(AxVoice *vpb);

void fn_8035A870(void *arg0);

AxVoice * fn_8035A8F0(u32 priority, void (*callback)(AxVoice*), s32 context);

void fn_8035AA80(AxVoice *vpb, s32 priority);

#pragma global_optimizer off
void fn_8035AB20(void);
#pragma global_optimizer reset
void fn_8035AC40(void);

void fn_8035AC60(void **arg0);

void fn_8035ACA0(void **arg0);

void fn_8035ACC0(void **arg0);

void fn_8035ACE0(void **arg0);

void fn_8035AD00(void **arg0);

void fn_8035AD20(void **arg0);

void fn_8035AD40(void **arg0);

void fn_8035AD80(void **arg0);

void fn_8035ADA0(void **arg0);

void fn_8035ADC0(void **arg0);

void fn_8035ADE0(void **arg0);

void fn_8035AE00(void **arg0);

void fn_8035AE20(void **arg0);

void fn_8035AE60(void **arg0);

#pragma global_optimizer reset
#pragma dont_inline on
#pragma opt_common_subs off
void fn_8035AE80(void);
#pragma opt_common_subs reset
void fn_8035B230(s32 arg0, s32 arg1);

void fn_8035B2A0(s32 arg0, s32 arg1);

void fn_8035B310(s32 arg0, s32 arg1);

void fn_8035B380(s32 *arg0, s32 *arg1);

void fn_8035B3A0(s32 *arg0, s32 *arg1);

void fn_8035B3C0(s32 *arg0, s32 *arg1);

s32 fn_8035B3E0(void);

void * fn_8035B3F0(void);

void fn_8035B420(void *arg0, void *arg1, void *arg2);
#define PUT(v) (*(u16 *)lbl_805708AC = (v), lbl_805708AC = (u16 *)lbl_805708AC + 1)
#define PUT32(v) PUT((u32)(v) >> 16); PUT((u32)(v));
#undef PUT32
#undef PUT

void fn_8035BDE0(void);

void fn_8035BE30(void);

void fn_8035BE40(s32 arg0);

u16 fn_8035BE50(void);

u16 fn_8035BE60(void);

u16 fn_8035BE70(void);

void fn_8035BE80(u32 arg0);

void fn_8035BEA0(u16 arg0);

void fn_8035BEB0(u16 arg0);

void fn_8035BEC0(u16 arg0);

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_dead_assignments off
s32 fn_8035BED0(void);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_dead_assignments reset
void fn_8035C130(void);
#pragma global_optimizer reset

void fn_8035C1E0(void);

void fn_8035C1F0(void);

void fn_8035C250(void);

void fn_8035C260(void);

#pragma dont_inline on
#pragma opt_lifetimes reset
void fn_8035C270(void);

#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8035C360(s32 arg0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
void fn_8035C560(void);
#pragma pop

s32 fn_8035C5D0(s32 arg0);

s32 fn_8035C620(void);

#pragma push
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma global_optimizer off
#pragma opt_propagation off
s32 fn_8035C650(s32 channel, s16 *dst, s32 count);
#pragma pop

#pragma push
#pragma auto_inline off
void fn_8035C720(s32 arg0);
#pragma pop

void * fn_8035C780(void);

void fn_8035C790(s32 *arg0, s32 *arg1, s16 *arg2);

void fn_8035C800(s32 *arg0, s32 *arg1, s16 *arg2);

extern s32 lbl_80570944, lbl_80570940, lbl_8057093C, lbl_80570938, lbl_80570934, lbl_80570930, lbl_8057092C, lbl_80570928, lbl_80570924, lbl_80570920, lbl_8057091C, lbl_80570918, lbl_80570914, lbl_80570910, lbl_8057090C, lbl_80570908, lbl_80570904, lbl_80570900, lbl_805708FC, lbl_805708F8;
void fn_8035C870(void);
#pragma dont_inline on

void fn_8035C9F0(void);

void fn_8035CA50(void);

void fn_8035CA60(void *arg0);

s32 fn_8035CBC0(void);

void fn_8035CBD0(void *arg0);

#pragma global_optimizer off
void fn_8035D120(s32 arg0);
#pragma global_optimizer reset
s32 fn_8035D430(void);

void fn_8035D440(void *arg0);

void fn_8035D480(void);

#pragma push
void fn_8035D4B0(void);
#pragma pop

void fn_8035D740(void);

void fn_8035D760(void *arg0, u32 arg1);

void fn_8035D820(void *arg0, u16 arg1);

void fn_8035D890(void *arg0, void *arg1);

void fn_8035D980(void *arg0, u16 *arg1);

#pragma push
#pragma fp_contract off
#pragma sdata2_threshold 4
void fn_8035DA10(u32 arg0, s16 *arg1, s16 *arg2);
#pragma pop
void fn_8035DAD0(s32 arg0);

void fn_8035DAE0(void *arg0, s16 arg1);

s32 fn_8035DB30(void);

#pragma opt_common_subs off
void * fn_8035DB40(void);
#pragma opt_common_subs reset
extern char lbl_80435558[17];
extern u8 lbl_804E8080[128];
u8 lbl_804F7600[4608];
u8 lbl_804F8800[4608];
u8 lbl_804F9A00[3456];