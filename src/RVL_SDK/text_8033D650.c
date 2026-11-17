/* Functions from 0x8033D650 to 0x8034168C, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
typedef struct { char shutdown[52]; char suspend[52]; char sync[64]; } OSNetMessages;
typedef struct ThreadLinks54340 { void *next, *prev; } ThreadLinks54340;
static char s_message_804EDC40[0x100];
static char s_rBuf_804EDD40[0x100];
static char s_wBuf_804EDE40[0x100];
u8 s_bssPad803407D0[8] = {0};
u8 lbl_804E8200[0x15E0] = {0};
u8 lbl_804E97E0[0x30] = {0};
f64 lbl_804E9810[4] = {0};
f64 lbl_804E9830[4] = {0};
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
static inline void KpadFilterF7A0(f64 *out,const f64 *sample,f32 weight,f32 one) { struct { f64 value; } product; product.value=weight* *out; product.value+=*sample; *out=product.value/(one+weight); }
static inline void KpadNormalizeF7A0(f32 *out, s32 min, s32 value, s32 max) {
 if(value<=min)*out=lbl_805754A8;else if(value>=max)*out=lbl_805754B4;else *out=(f32)(value-min)/(f32)(max-min);
}
static inline void KpadNormalizeRange(f32 *out, s32 max, s32 value, s32 min) {
  if (value <= min) *out = 0.0f;
  else if (value >= max) *out = 1.0f;
 else *out = (f32)(value - min) / (f32)(max - min);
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

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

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

s32 IPCCltReInit(void);

s32 __ios_Ipc2(void *arg0, s32 arg1);

s32 IOS_OpenAsync(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 IOS_Open(const char *arg0, s32 arg1);

s32 IOS_CloseAsync(s32 arg0, s32 arg1, s32 arg2);

s32 IOS_Close(s32 arg0);

s32 IOS_ReadAsync(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 IOS_Read(s32 arg0, void *arg1, s32 arg2);

s32 IOS_WriteAsync(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 IOS_Write(s32 arg0, void *arg1, s32 arg2);

s32 IOS_SeekAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 IOS_IoctlAsync(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, void *arg6, s32 arg7);

s32 IOS_Ioctl(s32 arg0, u32 arg1, void *arg2, u32 arg3, void *arg4, u32 arg5);

s32 __ios_Ioctlv(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 IOS_IoctlvAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

s32 IOS_Ioctlv(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
s32 IOS_IoctlvReboot(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop

s32 iosCreateHeap(s32 base, s32 size);

void * __iosAlloc(s32 heapIndex,u32 size,u32 align);

void * iosAllocAligned(s32 heap, u32 size, u32 align);

s32 iosFree(u32 id, void *ptr);

void IPCiProfInit(void);

void IPCiProfQueueReq(u32 arg0, s32 arg1);

void IPCiProfAck(void);

void IPCiProfReply(u32 arg0, s32 arg1);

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

#pragma push
#pragma global_optimizer off
void fn_8033D690(void *arg0) {
    f32 scale, inv;
    f32 zero,hi,lo,one,minus;
    u32 g1,g0,g2;
    f32 sensitivity;
    extern u32 lbl_8057066C;
    s32 clear=0;
    Point8033E870 *p, *q;
    p = (Point8033E870 *)((u8 *)arg0 + 0x114);
    M2C_FIELD(arg0, u8 *, 0x554)=clear;
    minus=-1.0f; one=1.0f; lo=-0.75f;
    hi=0.75f;
    zero=0.0f;
    scale=M2C_FIELD(arg0, f32 *, 0xd0);
    M2C_FIELD(arg0, f32 *, 0x528)=minus+lbl_8056F844;
    M2C_FIELD(arg0, f32 *, 0x530)=one-lbl_8056F844;
    M2C_FIELD(arg0, f32 *, 0x52c)=lo+lbl_8056F844;
    M2C_FIELD(arg0, f32 *, 0x534)=hi-lbl_8056F844;
    M2C_FIELD(arg0, f32 *, 0x538)=one/lbl_8056F84C;
    M2C_FIELD(arg0, f32 *, 0x53c)=minus/lbl_8056F84C;
    M2C_FIELD(arg0, f32 *, 0x540)=lbl_8056F838*lbl_8056F838;
    M2C_FIELD(arg0, f32 *, 0x548)=lbl_80570684;
    sensitivity=lbl_80570680;
    M2C_FIELD(arg0, f32 *, 0x544)=sensitivity;
    inv=sensitivity/scale;
    M2C_FIELD(arg0,s32 *,8)=clear;
    M2C_FIELD(arg0,s32 *,4)=clear;
    M2C_FIELD(arg0,s32 *,0)=clear;
    M2C_FIELD(arg0, u16 *, 0x500)=clear;
    M2C_FIELD(arg0, u16 *, 0x502)=M2C_FIELD(arg0, u16 *, 0x504);
    M2C_FIELD(arg0, u8 *, 0x5e)=clear;
    M2C_FIELD(arg0, u8 *, 0x4fe)=clear;
    g0=*(u32 *)&lbl_80570668; g1=lbl_8057066C;
    M2C_FIELD(arg0,u32 *,0x2c)=g1;
    M2C_FIELD(arg0, f32 *, 0x4ec)=one;
    M2C_FIELD(arg0, f32 *, 0x4f0)=zero;
    M2C_FIELD(arg0,u32 *,0x28)=g0;
    M2C_FIELD(arg0,u32 *,0x20)=g0;
    M2C_FIELD(arg0,u32 *,0x24)=g1;
    M2C_FIELD(arg0, f32 *, 0x30)=zero;
    M2C_FIELD(arg0, f32 *, 0x4e4)=one;
    M2C_FIELD(arg0, f32 *, 0x34)=one;
    M2C_FIELD(arg0, f32 *, 0x4e8)=zero;
    M2C_FIELD(arg0, f32 *, 0x38)=zero;
    g2=*(u32 *)&lbl_80570668; g1=lbl_8057066C;
    M2C_FIELD(arg0,u32 *,0x40)=g1;
    M2C_FIELD(arg0, f32 *, 0x14)=zero;
    M2C_FIELD(arg0, f32 *, 0xc)=zero;
    M2C_FIELD(arg0, f32 *, 0x10)=minus;
    M2C_FIELD(arg0,u32 *,0x3c)=g2;
    M2C_FIELD(arg0, f32 *, 0x44)=zero;
    M2C_FIELD(arg0, f32 *, 0x54)=one;
    M2C_FIELD(arg0, f32 *, 0x58)=zero;
    M2C_FIELD(arg0, f32 *, 0x48)=scale;
    M2C_FIELD(arg0, f32 *, 0x50)=zero;
    M2C_FIELD(arg0, f32 *, 0x4c)=zero;
    M2C_FIELD(arg0, f32 *, 0x4d0)=scale;
    M2C_FIELD(arg0, f32 *, 0x4d4)=inv;
    M2C_FIELD(arg0, f32 *, 0x4c4)=inv;
    M2C_FIELD(arg0,Vec2D690 *,0x4c8)=M2C_FIELD(arg0,Vec2D690 *,0xdc);
    M2C_FIELD(arg0, f32 *, 0x18)=one;
    M2C_FIELD(arg0, f32 *, 0x1c)=zero;
    M2C_FIELD(arg0, Vec3D690 *, 0x4d8)=M2C_FIELD(arg0,Vec3D690 *,0xc);
    M2C_FIELD(arg0, Vec2D690 *, 0x4f4)=M2C_FIELD(arg0, Vec2D690 *,0x4ec);
    M2C_FIELD(arg0, u16 *, 0x4fc)=lbl_8056F840;
    M2C_FIELD(arg0, u16 *, 0x138)=clear;
    do { p->state=-1; p--; } while (p >= (Point8033E870 *)((u8 *)arg0 + 0xF0));
    q = (Point8033E870 *)((u8 *)arg0 + 0x12C);
    do { q->state=-1; q--; } while (q >= (Point8033E870 *)((u8 *)arg0 + 0x120));
    M2C_FIELD(arg0, u8 *, 0x13b)=0;
    M2C_FIELD(arg0, u8 *, 0x555)=1;
}
#pragma pop
void fn_8033D860(void *arg0, u32 arg1, s32 arg2) {
    u16 val;

    if (M2C_FIELD(arg0, s32 *, 4) != 0 || M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, u16 *, 0x500) = 0;
        M2C_FIELD(arg0, u16 *, 0x502) = M2C_FIELD(arg0, u16 *, 0x504);
        if (M2C_FIELD(arg0, s32 *, 4) != 0 && M2C_FIELD(arg0, u16 *, 0x506) != 0) {
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) | 0x80000000;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        M2C_FIELD(arg0, u16 *, 0x500) = M2C_FIELD(arg0, u16 *, 0x500) + arg2;
        if (M2C_FIELD(arg0, u16 *, 0x500) >= 40000) {
            M2C_FIELD(arg0, u16 *, 0x500) = M2C_FIELD(arg0, u16 *, 0x500) - 40000;
        }
        val = M2C_FIELD(arg0, u16 *, 0x500);
        if (val >= M2C_FIELD(arg0, u16 *, 0x502)) {
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) | 0x80000000;
            M2C_FIELD(arg0, u16 *, 0x502) = M2C_FIELD(arg0, u16 *, 0x502) + M2C_FIELD(arg0, u16 *, 0x506);
            if (val >= 20000) {
                M2C_FIELD(arg0, u16 *, 0x500) = val - 20000;
                M2C_FIELD(arg0, u16 *, 0x502) = M2C_FIELD(arg0, u16 *, 0x502) - 20000;
            }
        }
    }
    if (arg1 != 2 && (u32) (arg1 - 0x10) > 1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0 || M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        M2C_FIELD(arg0, u16 *, 0x508) = 0;
        M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x504);
        if (M2C_FIELD(arg0, s32 *, 0x64) != 0 && M2C_FIELD(arg0, u16 *, 0x506) != 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) | 0x80000000;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        M2C_FIELD(arg0, u16 *, 0x508) = M2C_FIELD(arg0, u16 *, 0x508) + arg2;
        if (M2C_FIELD(arg0, u16 *, 0x508) >= 40000) {
            M2C_FIELD(arg0, u16 *, 0x508) = M2C_FIELD(arg0, u16 *, 0x508) - 40000;
        }
        val = M2C_FIELD(arg0, u16 *, 0x508);
        if (val >= M2C_FIELD(arg0, u16 *, 0x50A)) {
            M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) | 0x80000000;
            M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x50A) + M2C_FIELD(arg0, u16 *, 0x506);
            if (val >= 20000) {
                M2C_FIELD(arg0, u16 *, 0x508) = val - 20000;
                M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x50A) - 20000;
            }
        }
    }
}

void fn_8033DA00(void *arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    void fn_8033D860(void *, u32, s32);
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

#pragma peephole off
void fn_8033DB60(void *arg0) {
    extern f32 lbl_805754A8, lbl_805754C0, lbl_805754B4, lbl_8056F834, lbl_8056F83C;
    extern u16 lbl_8056F840;
    f64 fn_802247DC(f32);
    f32 len, nx, nz, c, s, x, y;

    len = fn_802247DC(M2C_FIELD(arg0, f32 *, 0x4d8) * M2C_FIELD(arg0, f32 *, 0x4d8) +
                      M2C_FIELD(arg0, f32 *, 0x4dc) * M2C_FIELD(arg0, f32 *, 0x4dc));
    if (lbl_805754A8 == len || len >= lbl_805754C0) {
        return;
    }
    nx = M2C_FIELD(arg0, f32 *, 0x4d8) / len;
    nz = M2C_FIELD(arg0, f32 *, 0x4dc) / len;
    if (len > lbl_805754B4) {
        len = lbl_805754C0 - len;
    }
    len *= len * lbl_8056F834;
    c = M2C_FIELD(arg0, f32 *, 0x4ec) + len * ((M2C_FIELD(arg0, f32 *, 0xd4) * nx +
        M2C_FIELD(arg0, f32 *, 0xd8) * nz) - M2C_FIELD(arg0, f32 *, 0x4ec));
    s = M2C_FIELD(arg0, f32 *, 0x4f0) + len * ((M2C_FIELD(arg0, f32 *, 0xd8) * nx -
        M2C_FIELD(arg0, f32 *, 0xd4) * nz) - M2C_FIELD(arg0, f32 *, 0x4f0));
    len = fn_802247DC(c * c + s * s);
    if (lbl_805754A8 == len) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x4ec) = c / len;
    M2C_FIELD(arg0, f32 *, 0x4f0) = s / len;
    x = M2C_FIELD(arg0, f32 *, 0x4f4) + lbl_8056F83C * (M2C_FIELD(arg0, f32 *, 0x4ec) - M2C_FIELD(arg0, f32 *, 0x4f4));
    M2C_FIELD(arg0, f32 *, 0x4f4) = x;
    y = M2C_FIELD(arg0, f32 *, 0x4f8) + lbl_8056F83C * (M2C_FIELD(arg0, f32 *, 0x4f0) - M2C_FIELD(arg0, f32 *, 0x4f8));
    M2C_FIELD(arg0, f32 *, 0x4f8) = y;
    x = M2C_FIELD(arg0, f32 *, 0x4ec) - x;
    y = M2C_FIELD(arg0, f32 *, 0x4f0) - y;
    if (x * x + y * y <= M2C_FIELD(arg0, f32 *, 0x540)) {
        if (M2C_FIELD(arg0, u16 *, 0x4fc) != 0) {
            M2C_FIELD(arg0, u16 *, 0x4fc)--;
        }
    } else {
        M2C_FIELD(arg0, u16 *, 0x4fc) = lbl_8056F840;
    }
#pragma peephole reset
}
void fn_8033DD00(void *arg0) {
    extern f32 lbl_805754A8, lbl_805754C0, lbl_805754B4, lbl_8056F834;
    f64 fn_802247DC(f32);
    f32 xy, h, z, len, nx;

    xy = M2C_FIELD(arg0, f32 *, 0x4d8) * M2C_FIELD(arg0, f32 *, 0x4d8) +
         M2C_FIELD(arg0, f32 *, 0x4dc) * M2C_FIELD(arg0, f32 *, 0x4dc);
    h = fn_802247DC(xy);
    z = -M2C_FIELD(arg0, f32 *, 0x4e0);
    len = fn_802247DC(xy + z * z);
    if (lbl_805754A8 == len || len >= lbl_805754C0) {
        return;
    }
    nx = h / len;
    z /= len;
    if (len > lbl_805754B4) {
        len = lbl_805754C0 - len;
    }
    len *= len * lbl_8056F834;
    xy = M2C_FIELD(arg0, f32 *, 0x54) + len * (nx - M2C_FIELD(arg0, f32 *, 0x54));
    h = M2C_FIELD(arg0, f32 *, 0x58) + len * (z - M2C_FIELD(arg0, f32 *, 0x58));
    len = fn_802247DC(xy * xy + h * h);
    if (lbl_805754A8 != len) {
        M2C_FIELD(arg0, f32 *, 0x54) = xy / len;
        M2C_FIELD(arg0, f32 *, 0x58) = h / len;
    }
}

#pragma global_optimizer off
void fn_8033DE30(void *arg0, void *arg1) {
f64 fn_802247DC(f32);
void fn_80346510(void *,void *,void *);
Vec3D690 acc, old, oldExt;
u8 extType;
u8 type = M2C_FIELD(arg1, u8 *, 0x36);
if ((u32)(type-1)<=1 || (u32)(type-4)<=1 || (u32)(type-7)<=1 || (s32)type==11) {
M2C_FIELD(arg0, f32 *, 0x4d8)=ClampAcceleration((f32)-M2C_FIELD(arg1, s16 *, 0x2)*M2C_FIELD(arg0, f32 *, 0x510),lbl_8056F87C);
M2C_FIELD(arg0, f32 *, 0x4dc)=ClampAcceleration((f32)-M2C_FIELD(arg1, s16 *, 0x6)*M2C_FIELD(arg0, f32 *, 0x518),lbl_8056F87C);
M2C_FIELD(arg0, f32 *, 0x4e0)=ClampAcceleration((f32)M2C_FIELD(arg1, s16 *, 0x4)*M2C_FIELD(arg0, f32 *, 0x514),lbl_8056F87C);
old=M2C_FIELD(arg0, Vec3D690 *, 0xc);
fn_8033DAA0(arg0,(f32*)((u8*)arg0+12),M2C_FIELD(arg0, f32 *, 0x4d8));
fn_8033DAA0(arg0,(f32*)((u8*)arg0+16),M2C_FIELD(arg0, f32 *, 0x4dc));
fn_8033DAA0(arg0,(f32*)((u8*)arg0+20),M2C_FIELD(arg0, f32 *, 0x4e0));
M2C_FIELD(arg0, f32 *, 0x18)=(f32)fn_802247DC(M2C_FIELD(arg0, f32 *, 0x14)*M2C_FIELD(arg0, f32 *, 0x14)+(M2C_FIELD(arg0, f32 *, 0xc)*M2C_FIELD(arg0, f32 *, 0xc)+M2C_FIELD(arg0, f32 *, 0x10)*M2C_FIELD(arg0, f32 *, 0x10)));
old.x-=M2C_FIELD(arg0, f32 *, 0xc); old.y-=M2C_FIELD(arg0, f32 *, 0x10); old.z-=M2C_FIELD(arg0, f32 *, 0x14);
M2C_FIELD(arg0, f32 *, 0x1c)=(f32)fn_802247DC(old.z*old.z+(old.x*old.x+old.y*old.y));
fn_8033DB60(arg0); fn_8033DD00(arg0);
if (M2C_FIELD(arg1, s8 *, 0x29)!=0 || M2C_FIELD(arg1, u8 *, 0x28)!=1 || ((extType=M2C_FIELD(arg1, u8 *, 0x36))!=4 && extType!=5)) return;
{
{
acc.x=ClampAcceleration((f32)-M2C_FIELD(arg1, s16 *, 0x2a)*M2C_FIELD(arg0, f32 *, 0x51c),lbl_8056F880);
acc.y=ClampAcceleration((f32)-M2C_FIELD(arg1, s16 *, 0x2e)*M2C_FIELD(arg0, f32 *, 0x524),lbl_8056F880);
acc.z=ClampAcceleration((f32)M2C_FIELD(arg1, s16 *, 0x2c)*M2C_FIELD(arg0, f32 *, 0x520),lbl_8056F880);
if(M2C_FIELD(arg0, u8 *, 0x55e))fn_80346510(lbl_804E97E0,&acc,&acc);
oldExt=M2C_FIELD(arg0, Vec3D690 *, 0x68);
fn_8033DAA0(arg0,(f32*)((u8*)arg0+104),acc.x);
fn_8033DAA0(arg0,(f32*)((u8*)arg0+108),acc.y);
fn_8033DAA0(arg0,(f32*)((u8*)arg0+112),acc.z);
M2C_FIELD(arg0, f32 *, 0x74)=(f32)fn_802247DC(M2C_FIELD(arg0, f32 *, 0x70)*M2C_FIELD(arg0, f32 *, 0x70)+(M2C_FIELD(arg0, f32 *, 0x68)*M2C_FIELD(arg0, f32 *, 0x68)+M2C_FIELD(arg0, f32 *, 0x6c)*M2C_FIELD(arg0, f32 *, 0x6c)));
oldExt.x-=M2C_FIELD(arg0, f32 *, 0x68); oldExt.y-=M2C_FIELD(arg0, f32 *, 0x6c); oldExt.z-=M2C_FIELD(arg0, f32 *, 0x70);
M2C_FIELD(arg0, f32 *, 0x78)=(f32)fn_802247DC(oldExt.z*oldExt.z+(oldExt.x*oldExt.x+oldExt.y*oldExt.y));
}
}
}
}
#pragma global_optimizer reset

#pragma global_optimizer off
#pragma fp_contract off
s32 fn_8033E290(void *arg0) {
    f64 fn_802247DC(f32);
    extern f32 lbl_8056F850, lbl_8056F848;
    Point8033E870 *p,*q,*bestP,*bestQ;
    Vec2D690 v;
    f32 one, best, zero, dy, dx, scale,ratio,x,y,dot;
    best=lbl_8056F850;
    zero=lbl_805754A8;
    one=lbl_805754B4;
    p=(Point8033E870*)((u8*)arg0+0xF0);
    do {
        if(p->state==0) {
            q=p+1;
            do {
                if(q->state==0) {
                    dx=q->x-p->x; dy=q->y-p->y;
                    scale=one/(f32)fn_802247DC(dx*dx+dy*dy);
                    dx*=scale; dy*=scale;
                    RotatePairD690(&v,(Vec2D690*)((u8*)arg0+0xDC),dx,dy);
                    ratio=M2C_FIELD(arg0,f32*,0x544)*scale;
                    if (!(ratio<=M2C_FIELD(arg0,f32*,0x548)) && !(ratio>=lbl_8056F848)) {
                        dot=M2C_FIELD(arg0,f32*,0x4EC)*v.x+M2C_FIELD(arg0,f32*,0x4F0)*v.y;
                        if(dot<zero) {
                            dot=-dot;
                            if(dot>best) {best=dot;bestP=q;bestQ=p;}
                        } else if(dot>best) {best=dot;bestP=p;bestQ=q;}
                    }
                }
                q++;
            }while(q<=(Point8033E870*)((u8*)arg0+0x114));
        }
        p++;
    }while(p<(Point8033E870*)((u8*)arg0+0x114));
    if(best==lbl_8056F850) return 0;
    *(Point8033E870*)((u8*)arg0+0x120)=*bestP;
    *(Point8033E870*)((u8*)arg0+0x12C)=*bestQ;
    return 2;
}

s32 fn_8033E480(void *arg0){
 f64 fn_802247DC(f32);
 extern f32 lbl_805754C0,lbl_805754A8,lbl_805754B4,lbl_8056F848,lbl_8056F854;
 Point8033E870 *p,*q,*bestP,*bestQ;
 Vec2D690 v;
 f32 best,one,zero,dx,dy,scale,dot;
 s32 reverse;
 best=lbl_805754C0;zero=lbl_805754A8;one=lbl_805754B4;
 p=(Point8033E870*)((u8*)arg0+0xF0);
 do{
 if(p->state==0){
 q=p+1;
 do{
 if(q->state==0){
 dx=q->x-p->x;dy=q->y-p->y;
 scale=one/(f32)fn_802247DC(dx*dx+dy*dy);
 v.x=dx*scale;v.y=dy*scale;
 scale*=M2C_FIELD(arg0,f32*,0x544);
 if(!(scale<=M2C_FIELD(arg0,f32*,0x548))&&!(scale>=lbl_8056F848)){
 scale-=M2C_FIELD(arg0,f32*,0x4D0);
 if(scale<zero)scale*=M2C_FIELD(arg0,f32*,0x53C);
 else scale*=M2C_FIELD(arg0,f32*,0x538);
 if(!(scale>=one)){
 dot=M2C_FIELD(arg0,f32*,0x4C8)*v.x+M2C_FIELD(arg0,f32*,0x4CC)*v.y;
 if(dot<zero){dot=-dot;reverse=1;}else reverse=0;
 if(!(dot<=lbl_8056F854)){
 scale+=(one-dot)/(one-lbl_8056F854);
 if(scale<best){best=scale;if(reverse){bestP=q;bestQ=p;}else{bestP=p;bestQ=q;}}
 }}}
 }
 q++;
 }while(q<=(Point8033E870*)((u8*)arg0+0x114));
 }
 p++;
 }while(p<(Point8033E870*)((u8*)arg0+0x114));
 if(lbl_805754C0==best)return 0;
 *(Point8033E870*)((u8*)arg0+0x120)=*bestP;
 *(Point8033E870*)((u8*)arg0+0x12C)=*bestQ;
 return 2;
}

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma push
#pragma global_optimizer off
#pragma fp_contract off
s32 fn_8033E6B0(void *arg0) {
 f32 minus[2], plus[2];
 Point8033E870 *p=(Point8033E870*)((u8*)arg0+0xF0);
 f32 scale, c, s, dx, dy, y, x;
 x=M2C_FIELD(arg0,f32*,0xDC);y=M2C_FIELD(arg0,f32*,0xE0);
 c=M2C_FIELD(arg0,f32*,0x4EC);s=M2C_FIELD(arg0,f32*,0x4F0);scale=M2C_FIELD(arg0,f32*,0x4D4);
 dx=x*M2C_FIELD(arg0,f32*,0x4EC)+y*M2C_FIELD(arg0,f32*,0x4F0);dy=y*M2C_FIELD(arg0,f32*,0x4EC)-x*M2C_FIELD(arg0,f32*,0x4F0);dx*=M2C_FIELD(arg0,f32*,0x4D4);dy*=M2C_FIELD(arg0,f32*,0x4D4);
 do {
 if(p->state==0) {
 minus[0]=p->x-dx;minus[1]=p->y-dy;plus[0]=p->x+dx;plus[1]=p->y+dy;
 if(minus[0]<=M2C_FIELD(arg0,f32*,0x528)||minus[0]>=M2C_FIELD(arg0,f32*,0x530)||minus[1]<=M2C_FIELD(arg0,f32*,0x52C)||minus[1]>=M2C_FIELD(arg0,f32*,0x534)) {
 if(plus[0]>M2C_FIELD(arg0,f32*,0x528)&&plus[0]<M2C_FIELD(arg0,f32*,0x530)&&plus[1]>M2C_FIELD(arg0,f32*,0x52C)&&plus[1]<M2C_FIELD(arg0,f32*,0x534)) {
 *(Point8033E870*)((u8*)arg0+0x12C)=*p;
 M2C_FIELD(arg0,u32*,0x120)=M2C_FIELD(minus,u32*,0);M2C_FIELD(arg0,u32*,0x124)=M2C_FIELD(minus,u32*,4);
 M2C_FIELD(arg0,s8*,0x128)=0;M2C_FIELD(arg0,s8*,0x129)=-1;return -1;
 }
 } else if(plus[0]<=M2C_FIELD(arg0,f32*,0x528)||plus[0]>=M2C_FIELD(arg0,f32*,0x530)||plus[1]<=M2C_FIELD(arg0,f32*,0x52C)||plus[1]>=M2C_FIELD(arg0,f32*,0x534)) {
 *(Point8033E870*)((u8*)arg0+0x120)=*p;
 M2C_FIELD(arg0,u32*,0x12C)=M2C_FIELD(plus,u32*,0);M2C_FIELD(arg0,u32*,0x130)=M2C_FIELD(plus,u32*,4);
 M2C_FIELD(arg0,s8*,0x134)=0;M2C_FIELD(arg0,s8*,0x135)=-1;return -1;
 }
 }
 p++;
 }while(p<(Point8033E870*)((u8*)arg0+0x120));return 0;
}
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_8033E870(void *arg0) {
Point8033E870 *p, *q, *bestP, *bestQ;
f32 best, dx, dy, dist, scale, c, s, ry, outX, rx, outY, y, x;
best=lbl_8056F860*lbl_8056F860;
p=(Point8033E870*)((u8*)arg0+0x120); do {
if(p->state==0 && p->valid==0) {
q=(Point8033E870*)((u8*)arg0+0xF0); do {
if(q->state==0) {
dx=p->x-q->x; dy=p->y-q->y;
dist=dx*dx+dy*dy;
if(dist<best) {best=dist;bestP=p;bestQ=q;}
}
q++; } while(q<(Point8033E870*)((u8*)arg0+0x120));
}
p++; } while(p<(Point8033E870*)((u8*)arg0+0x138));
if(best==lbl_8056F860*lbl_8056F860) return 0;
*bestP=*bestQ;
x=M2C_FIELD(arg0,f32*,0xDC); y=M2C_FIELD(arg0,f32*,0xE0);
c=M2C_FIELD(arg0,f32*,0x4EC); s=M2C_FIELD(arg0,f32*,0x4F0);
scale=M2C_FIELD(arg0,f32*,0x4C4);
rx=x*M2C_FIELD(arg0,f32*,0x4EC)+y*M2C_FIELD(arg0,f32*,0x4F0); ry=y*M2C_FIELD(arg0,f32*,0x4EC)-x*M2C_FIELD(arg0,f32*,0x4F0);
M2C_FIELD(arg0,f32*,0x4C8)=rx;
M2C_FIELD(arg0,f32*,0x4CC)=ry;
outX=M2C_FIELD(arg0,f32*,0x4C4)*rx; outY=M2C_FIELD(arg0,f32*,0x4C4)*ry;
if(bestP==(Point8033E870*)((u8*)arg0+0x120)) {
M2C_FIELD(arg0,f32*,0x12C)=bestP->x+outX;
M2C_FIELD(arg0,f32*,0x130)=bestP->y+outY;
M2C_FIELD(arg0,s8*,0x134)=0;
M2C_FIELD(arg0,s8*,0x135)=-1;
} else {
M2C_FIELD(arg0,f32*,0x120)=bestP->x-outX;
M2C_FIELD(arg0,f32*,0x124)=bestP->y-outY;
M2C_FIELD(arg0,s8*,0x128)=0;
M2C_FIELD(arg0,s8*,0x129)=-1;
}
if(M2C_FIELD(arg0,s8*,0x5E)<0) return -1;
return 1;
}

extern f32 lbl_805754AC;
#pragma global_optimizer on
static inline Vec2D690 TransformDpd8033E9F0(KPadDpd8033E9F0 *kp, Vec2D690 *work) {
Vec2D690 pos;
        f32 ty, tx, cy, cx, hy, hx, sx, sy;
        f32 dx=kp->dpd_hori.x, dy=kp->dpd_hori.y, ax=kp->accHori.x, ay=kp->accHori.y;
        hx = dx * ax + dy * ay;
        hy = -dy * ax + dx * ay;
        cx = 0.5f * (kp->obj[0].x + kp->obj[1].x);
        cy = 0.5f * (kp->obj[0].y + kp->obj[1].y);
        ty = hy * cx + hx * cy;
        tx = hx * cx - hy * cy;
        work->x = kp->scale * (kp->center.x - tx);
        work->y = kp->scale * (kp->center.y - ty);
        sy=kp->accXY.y; sx=kp->accXY.x;
        pos.x = -sy * work->x + sx * work->y;
        pos.y = -sx * work->x - sy * work->y;
return pos;
}

void fn_8033E9F0(KPadDpd8033E9F0 *kp, s8 valid) {
    Vec2D690 pos, vec;
    f32 f, vlen;

    if (valid == 0) {
        kp->dpd_valid = 0;
        return;
    }
    pos.x = kp->accHori.x * kp->dpd_hori.x + kp->accHori.y * kp->dpd_hori.y;
    pos.y = kp->accHori.y * kp->dpd_hori.x - kp->accHori.x * kp->dpd_hori.y;
    if (kp->dpd_valid == 0) {
        kp->horizon = pos;
        kp->hori_vec = lbl_80570668;
        kp->hori_speed = 0.0f;
    } else {
        vec.x = pos.x - kp->horizon.x;
        vec.y = pos.y - kp->horizon.y;
        vlen = (f32)fn_802247DC(vec.x * vec.x + vec.y * vec.y);
        if (kp->hori_mode == 0) {
            if (vlen >= kp->hori_play_radius) {
                f = 1.0f;
            } else {
                f = vlen / kp->hori_play_radius;
                f *= f;
                f *= f;
            }
            f *= kp->hori_sensitivity;
            vec.x = kp->horizon.x + f * vec.x;
            vec.y = kp->horizon.y + f * vec.y;
            vlen = (f32)fn_802247DC(vec.x * vec.x + vec.y * vec.y);
            vec.x /= vlen;
            vec.y /= vlen;
            kp->hori_vec.x = vec.x - kp->horizon.x;
            kp->hori_vec.y = vec.y - kp->horizon.y;
            kp->hori_speed = (f32)fn_802247DC(kp->hori_vec.x * kp->hori_vec.x + kp->hori_vec.y * kp->hori_vec.y);
            kp->horizon = vec;
        } else if (vlen > kp->hori_play_radius) {
            f = kp->hori_sensitivity * ((vlen - kp->hori_play_radius) / vlen);
            vec.x = kp->horizon.x + vec.x * f;
            vec.y = kp->horizon.y + vec.y * f;
            vlen = (f32)fn_802247DC(vec.x * vec.x + vec.y * vec.y);
            vec.x /= vlen;
            vec.y /= vlen;
            kp->hori_vec.x = vec.x - kp->horizon.x;
            kp->hori_vec.y = vec.y - kp->horizon.y;
            kp->hori_speed = (f32)fn_802247DC(kp->hori_vec.x * kp->hori_vec.x + kp->hori_vec.y * kp->hori_vec.y);
            kp->horizon = vec;
        } else {
            kp->hori_vec = lbl_80570668;
            kp->hori_speed = 0.0f;
        }
    }

    {
        f32 r = kp->dpd_dist / kp->dpd_scale;
        f32 ad, d;
        if (kp->dpd_valid == 0) {
            kp->dist = r;
            kp->dist_vec = 0.0f;
            kp->dist_speed = 0.0f;
        } else {
            d = r - kp->dist;
            if (d < 0.0f) {
                ad = -d;
            } else {
                ad = d;
            }
            if (kp->dist_mode == 0) {
                if (ad >= kp->dist_play_radius) {
                    ad = 1.0f;
                } else {
                    ad /= kp->dist_play_radius;
                    ad *= ad;
                    ad *= ad;
                }
                ad *= kp->dist_sensitivity;
                kp->dist_vec = ad * d;
                if (kp->dist_vec < 0.0f) {
                    kp->dist_speed = -kp->dist_vec;
                } else {
                    kp->dist_speed = kp->dist_vec;
                }
                kp->dist += kp->dist_vec;
            } else if (ad > kp->dist_play_radius) {
                f = kp->dist_sensitivity * ((ad - kp->dist_play_radius) / ad);
                kp->dist_vec = f * d;
                if (kp->dist_vec < 0.0f) {
                    kp->dist_speed = -kp->dist_vec;
                } else {
                    kp->dist_speed = kp->dist_vec;
                }
                kp->dist += kp->dist_vec;
            } else {
                kp->dist_vec = 0.0f;
                kp->dist_speed = 0.0f;
            }
        }
    }

    {
        
        f32 ty, tx, cy, cx, hy, hx, sx, sy;
        f32 dx=kp->dpd_hori.x, dy=kp->dpd_hori.y, ax=kp->accHori.x, ay=kp->accHori.y;
        hx = dx * ax + dy * ay;
        hy = -dy * ax + dx * ay;
        cx = 0.5f * (kp->obj[0].x + kp->obj[1].x);
        cy = 0.5f * (kp->obj[0].y + kp->obj[1].y);
        ty = hy * cx + hx * cy;
        tx = hx * cx - hy * cy;
        vec.x = kp->scale * (kp->center.x - tx);
        vec.y = kp->scale * (kp->center.y - ty);
        sy=kp->accXY.y; sx=kp->accXY.x;
        pos.x = -sy * vec.x + sx * vec.y;
        pos.y = -sx * vec.x - sy * vec.y;
    }
    if (kp->dpd_valid == 0) {
        kp->pos = pos;
        kp->vec = lbl_80570668;
        kp->speed = 0.0f;
    } else {
        vec.x = pos.x - kp->pos.x;
        vec.y = pos.y - kp->pos.y;
        vlen = (f32)fn_802247DC(vec.x * vec.x + vec.y * vec.y);
        if (kp->pos_mode == 0) {
            if (vlen >= kp->pos_play_radius) {
                f = 1.0f;
            } else {
                f = vlen / kp->pos_play_radius;
                f *= f;
                f *= f;
            }
            f *= kp->pos_sensitivity;
            kp->vec.x = f * vec.x;
            kp->vec.y = f * vec.y;
            kp->speed = (f32)fn_802247DC(kp->vec.x * kp->vec.x + kp->vec.y * kp->vec.y);
            kp->pos.x += kp->vec.x;
            kp->pos.y += kp->vec.y;
        } else if (vlen > kp->pos_play_radius) {
            f = kp->pos_sensitivity * ((vlen - kp->pos_play_radius) / vlen);
            kp->vec.x = f * vec.x;
            kp->vec.y = f * vec.y;
            kp->speed = (f32)fn_802247DC(kp->vec.x * kp->vec.x + kp->vec.y * kp->vec.y);
            kp->pos.x += kp->vec.x;
            kp->pos.y += kp->vec.y;
        } else {
            kp->vec = lbl_80570668;
            kp->speed = 0.0f;
        }
    }
    kp->dpd_valid = valid;
}
#pragma global_optimizer reset
void fn_8033EFC0(void *arg0, void *arg1) {
    extern const f32 lbl_805754D0, lbl_805754D4, lbl_805754D8;
    extern f32 lbl_8056F85C, lbl_8056F858;
    s32 fn_8033E290(void *);
    s32 fn_8033E480(void *);
    s32 fn_8033E6B0(void *);
    s32 fn_8033E870(void *);
    s16 *src;
    Point8033E870 *p, *q, *first, *last, *r;
    s32 valid;
    s8 mode;
    u8 type;
    f32 dy, dx, b, a, scale, inv, len;

    type = M2C_FIELD(arg1, u8 *, 0x36);
    if (type == 2 || type == 5 || type == 8 || (type == 11 && M2C_FIELD(arg0, u8 *, 0x557) != 0)) {
        src = (s16 *)((u8 *)arg1 + 0x20);
        p = (Point8033E870 *)((u8 *)arg0 + 0x114);
        do {
            if (((u16 *)src)[2] != 0) {
                p->x = lbl_805754D0 * (f32)src[0] - lbl_805754D4;
                p->y = lbl_805754D0 * (f32)src[1] - lbl_805754D8;
                p->state = 0;
                p->valid = 0;
            } else {
                p->state = -1;
            }
            p--;
            src -= 4;
        } while (p >= (Point8033E870 *)((u8 *)arg0 + 0xF0));
    } else {
        q = (Point8033E870 *)((u8 *)arg0 + 0x114);
        do {
            q->state = -1;
            q--;
        } while (q >= (Point8033E870 *)((u8 *)arg0 + 0xF0));
    }
    last = (Point8033E870 *)((u8 *)arg0 + 0x114);
    first = (Point8033E870 *)((u8 *)arg0 + 0xF0);
    r = last;
    do {
        if (r->state >= 0) {
            if (r->x <= M2C_FIELD(arg0, f32 *, 0x528) || r->x >= M2C_FIELD(arg0, f32 *, 0x530) ||
                r->y <= M2C_FIELD(arg0, f32 *, 0x52C) || r->y >= M2C_FIELD(arg0, f32 *, 0x534)) {
                r->state |= 1;
            }
        }
        r--;
    } while (r >= first);
    do {
        if (first->state == 0) {
            q = first + 1;
            do {
                if (q->state == 0 && first->x == q->x && first->y == q->y) {
                    q->state |= 2;
                }
                q++;
            } while (q <= last);
        }
        first++;
    } while (first < last);
    M2C_FIELD(arg0, s16 *, 0x138) = 0;
    q = (Point8033E870 *)((u8 *)arg0 + 0x114);
    do {
        if (q->state == 0) {
            M2C_FIELD(arg0, s16 *, 0x138)++;
        }
        q--;
    } while (q >= (Point8033E870 *)((u8 *)arg0 + 0xF0));

    if (!(M2C_FIELD(arg0, f32 *, 0x54) <= lbl_8056F85C)) {
        mode = M2C_FIELD(arg0, s8 *, 0x5E);
        if (mode == 2 || mode == -2) {
            if (M2C_FIELD(arg0, s16 *, 0x138) >= 2 && (s8)(valid = fn_8033E480(arg0)) != 0) goto done;
            if (M2C_FIELD(arg0, s16 *, 0x138) >= 1 && (s8)(valid = fn_8033E870(arg0)) != 0) goto done;
        } else if (mode == 1 || mode == -1) {
            if (M2C_FIELD(arg0, s16 *, 0x138) >= 2 && (s8)(valid = fn_8033E290(arg0)) != 0) goto done;
            if (M2C_FIELD(arg0, s16 *, 0x138) >= 1 && (s8)(valid = fn_8033E870(arg0)) != 0) goto done;
        } else {
            if (M2C_FIELD(arg0, s16 *, 0x138) >= 2 && (s8)(valid = fn_8033E290(arg0)) != 0) goto done;
            if (M2C_FIELD(arg0, s16 *, 0x138) == 1 && (s8)(valid = fn_8033E6B0(arg0)) != 0) goto done;
        }
    }
    valid = 0;
done:
    if ((s8)valid != 0) {
        dx = M2C_FIELD(arg0, f32 *, 0x12C) - M2C_FIELD(arg0, f32 *, 0x120);
        dy = M2C_FIELD(arg0, f32 *, 0x130) - M2C_FIELD(arg0, f32 *, 0x124);
        len = (f32)fn_802247DC(dx * dx + dy * dy);
        inv = lbl_805754B4 / len;
        M2C_FIELD(arg0, f32 *, 0x4C4) = len;
        dx *= inv;
        dy *= inv;
        scale = M2C_FIELD(arg0, f32 *, 0x544);
        scale *= inv;
        M2C_FIELD(arg0, f32 *, 0x4C8) = dx;
        M2C_FIELD(arg0, f32 *, 0x4D0) = scale;
        M2C_FIELD(arg0, f32 *, 0x4CC) = dy;
        a = M2C_FIELD(arg0, f32 *, 0xDC);
        b = M2C_FIELD(arg0, f32 *, 0xE0);
        M2C_FIELD(arg0, f32 *, 0x4E4) = a * dx + b * dy;
        M2C_FIELD(arg0, f32 *, 0x4E8) = b * dx - a * dy;
        if (M2C_FIELD(arg0, u16 *, 0x4FC) == 0 &&
            M2C_FIELD(arg0, f32 *, 0x4E4) * M2C_FIELD(arg0, f32 *, 0x4EC) +
                    M2C_FIELD(arg0, f32 *, 0x4E8) * M2C_FIELD(arg0, f32 *, 0x4F0) <= lbl_8056F858) {
            M2C_FIELD(arg0, s8 *, 0x134) = 1;
            valid = 0;
            M2C_FIELD(arg0, s8 *, 0x128) = 1;
        }
        if ((s32)M2C_FIELD(arg0, u8 *, 0x5E) == 2 && (s8)valid == 2) {
            if (M2C_FIELD(arg0, u8 *, 0x4FE) == 200) {
                M2C_FIELD(arg0, f32 *, 0x4D4) = M2C_FIELD(arg0, f32 *, 0x4C4);
            } else {
                M2C_FIELD(arg0, u8 *, 0x4FE)++;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x4FE) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x4FE) = 0;
    }
    fn_8033E9F0(arg0, valid);
}

#pragma pop

#pragma fp_contract off
void fn_8033F440(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f64 fn_802247DC(f32);
    extern f32 lbl_805754A8;
    f32 v1, v2, v3, v4, d, t;

    v1 = (f32) arg1;
    v2 = (f32) arg2;
    v3 = (f32) arg3;
    v4 = (f32) arg4;
    d = (f32) fn_802247DC(v1 * v1 + v2 * v2);
    if (d <= v3) {
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 4) = lbl_805754A8;
    } else if (d >= v4) {
        M2C_FIELD(arg0, f32 *, 0) = v1 / d;
        M2C_FIELD(arg0, f32 *, 4) = v2 / d;
    } else {
        t = (d - v3) / (v4 - v3) / d;
        M2C_FIELD(arg0, f32 *, 0) = v1 * t;
        M2C_FIELD(arg0, f32 *, 4) = v2 * t;
    }
}

void fn_8033F570(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 f64 fn_802247DC(f32);
 f32 x,y,len;
 Vec2D690 *out=arg0;

 if(arg1<0) {
 s32 mag=-arg1;
 if(mag<=arg3) out->x=lbl_805754A8;
 else if(mag>=arg4) out->x=lbl_805754B4;
 else out->x=(f32)-(arg1+arg3)/(f32)(arg4-arg3);
 out->x=-out->x;
 } else if(arg1<=arg3) out->x=lbl_805754A8;
 else if(arg1>=arg4) out->x=lbl_805754B4;
 else out->x=(f32)(arg1-arg3)/(f32)(arg4-arg3);

 if(arg2<0) {
 s32 mag=-arg2;
 if(mag<=arg3) out->y=lbl_805754A8;
 else if(mag>=arg4) out->y=lbl_805754B4;
 else out->y=(f32)-(arg2+arg3)/(f32)(arg4-arg3);
 out->y=-out->y;
 } else if(arg2<=arg3) out->y=lbl_805754A8;
 else if(arg2>=arg4) out->y=lbl_805754B4;
 else out->y=(f32)(arg2-arg3)/(f32)(arg4-arg3);
x=out->x;y=out->y;len=x*x+y*y;
 if(len>lbl_805754B4) {
 len=(f32)fn_802247DC(len);
 out->x/=len;
 out->y/=len;
 }
}

#pragma opt_common_subs off
void fn_8033F7A0(void *arg0, void *status) {
    s32 fn_802BF600(u8);
    s32 fn_802BF4D0(void *, void *, s32);
    s32 fn_802BF670(f64 *, void *, f64);
    extern s32 lbl_80570658;
    extern s32 lbl_8056F864, lbl_8056F868, lbl_8056F86C, lbl_8056F870;
    extern s32 lbl_8056F874, lbl_8056F878, lbl_8056F884, lbl_8056F888;
    extern s32 lbl_8057065C, lbl_80570660;
    extern f32 lbl_8056F890;
    extern u32 lbl_8057066C;
    extern f64 lbl_80570670;
    extern u16 lbl_80570678;
    extern u8 lbl_8057067A, lbl_8057067B;
    extern f64 lbl_804E9810[4];
    extern f64 lbl_804E9830[4];
    
    
    void (*stick)(void *, s32, s32, s32, s32);
    u8 *p;
    u8 *arg1 = status;
    u8 type;

    stick = fn_8033F440;
    p = (u8 *)arg0 + 0x60;
    if (lbl_80570658 != 0) {
        stick = fn_8033F570;
    }
    type = arg1[0x28];
    if (type == 1 && (u8)(arg1[0x36] + 253) <= 2) {
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            f32 one;
            f32 half;
            u32 x;
            u32 y;
            f32 zero;
 M2C_FIELD(arg0,u8*,0x555)=0;
 zero=0.0f;x=M2C_FIELD(&lbl_80570668,u32*,0);y=lbl_8057066C;half=-1.0f;one=1.0f;
            M2C_FIELD(p, Vec2D690 *, 0) = lbl_80570668;
            M2C_FIELD(p, f32 *, 0x8) = M2C_FIELD(p, f32 *, 0x10) = zero;
            M2C_FIELD(p, f32 *, 0xC) = half;
            M2C_FIELD(p, f32 *, 0x14) = one;
            M2C_FIELD(p, f32 *, 0x18) = zero;
        }
        stick(p, M2C_FIELD(status, s8 *, 0x30), M2C_FIELD(status, s8 *, 0x31), lbl_8056F864, lbl_8056F868);
    } else if (type == 2 && (u8)(arg1[0x36] + 250) <= 2) {
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            f32 zero;
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            zero = 0.0f;
            M2C_FIELD(p, Vec2D690 *, 0xC) = lbl_80570668;
            M2C_FIELD(p, Vec2D690 *, 0x14) = lbl_80570668;
            M2C_FIELD(p, f32 *, 0x1C) = M2C_FIELD(p, f32 *, 0x20) = zero;
            M2C_FIELD(p, s32 *, 0x0) = M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(p, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, u16 *, 0x508) = 0;
            M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x504);
        }
        stick(p + 0xC, M2C_FIELD(arg1, s16 *, 0x2C), M2C_FIELD(arg1, s16 *, 0x2E), lbl_8056F86C, lbl_8056F870);
        stick(p + 0x14, M2C_FIELD(arg1, s16 *, 0x30), M2C_FIELD(arg1, s16 *, 0x32), lbl_8056F86C, lbl_8056F870);
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x1C), lbl_8056F878, arg1[0x34], lbl_8056F874);
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x20), lbl_8056F878, arg1[0x35], lbl_8056F874);
    } else if (type == 0x11 && arg1[0x36] == 0xB) {
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            f32 zero;
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            zero = 0.0f;
            M2C_FIELD(p, Vec2D690 *, 0xC) = lbl_80570668;
            M2C_FIELD(p, Vec2D690 *, 0x14) = lbl_80570668;
            M2C_FIELD(p, f32 *, 0x1C) = M2C_FIELD(p, f32 *, 0x20) = zero;
            M2C_FIELD(p, s32 *, 0x0) = M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(p, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, u16 *, 0x508) = 0;
            M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x504);
        }
        stick(p + 0xC, M2C_FIELD(arg1, s16 *, 0x2C), M2C_FIELD(arg1, s16 *, 0x2E), lbl_8056F86C, lbl_8056F870);
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x14), lbl_8056F888, M2C_FIELD(arg1, s16 *, 0x30), lbl_80570660);
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x18), lbl_8056F888, M2C_FIELD(arg1, s16 *, 0x32), lbl_80570660);
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x1C), lbl_8056F884, arg1[0x34], lbl_8057065C);
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x20), lbl_8056F884, arg1[0x35], lbl_8057065C);
    } else if (type == 0x10 && arg1[0x36] == 0xA) {
        f32 zero;
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            zero = 0.0f;
            M2C_FIELD(p, Vec2D690 *, 0xC) = lbl_80570668;
            M2C_FIELD(p, Vec2D690 *, 0x14) = lbl_80570668;
            M2C_FIELD(p, f32 *, 0x1C) = M2C_FIELD(p, f32 *, 0x20) = zero;
            M2C_FIELD(p, s32 *, 0x0) = M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(p, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, u16 *, 0x508) = 0;
            M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x504);
        }
        zero = 0.0f;
        M2C_FIELD(p, f32 *, 0xC) = M2C_FIELD(p, f32 *, 0x10) = zero;
        M2C_FIELD(p, f32 *, 0x14) = M2C_FIELD(p, f32 *, 0x18) = zero;
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x1C), lbl_8056F884, arg1[0x2C], lbl_8057065C);
        KpadNormalizeRange(&M2C_FIELD(p, f32 *, 0x20), lbl_8056F884, arg1[0x2D], lbl_8057065C);
    } else if (type == 3 && arg1[0x36] == 0xC) {
        f64 *d;
        f64 first;
        f32 w;
        f64 product;
        s32 count;
        s32 r;
        s32 i;
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            lbl_8057067A = 0;
            lbl_80570678 = 0;
            lbl_8057067B = 0;
            for (i = 0; i < 4; i++) {
                lbl_804E9810[i] = lbl_804E9830[i] = 0.0;
            }
        }
        if (fn_802BF600(arg1[0x33]) == 0) {
            M2C_FIELD(p, s32 *, 0x48) = -1;
            return;
        }
        if (lbl_8057067A < 3) {
            M2C_FIELD(p, s32 *, 0x48) = -2;
            return;
        }
        if ((s8)arg1[0x32] == 0x7F || (s8)arg1[0x32] == -0x80) {
            M2C_FIELD(p, s32 *, 0x48) = -3;
            return;
        }
        r = fn_802BF4D0(arg1, p + 8, 4);
        M2C_FIELD(p, s32 *, 0x48) = r;
        if (r >= 0) {
            f64 *s1, *s2, *s3;
            d = (f64 *)(p + 8);
            s1 = d + 1;
            s2 = d + 2;
            s3 = d + 3;
            w = lbl_8056F890;
            first = *d;
            product = w * lbl_804E9830[0];
            product += first;
            lbl_804E9830[0] = product/(1.0f+w);
KpadFilterF7A0(&lbl_804E9830[1],s1,w,1.0f);
KpadFilterF7A0(&lbl_804E9830[2],s2,w,1.0f);
KpadFilterF7A0(&lbl_804E9830[3],s3,w,1.0f);
            if (lbl_8057067B != 0) {
                u16 n;
                count = lbl_80570678 + 1;
                n = count;
                lbl_80570678 = count;
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*lbl_804E9810[0];sum.value+=first;lbl_804E9810[0]=sum.value/(f64)n;}
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*lbl_804E9810[1];sum.value+=*s1;lbl_804E9810[1]=sum.value/(f64)n;}
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*lbl_804E9810[2];sum.value+=*s2;lbl_804E9810[2]=sum.value/(f64)n;}
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*lbl_804E9810[3];sum.value+=*s3;lbl_804E9810[3]=sum.value/(f64)n;}
                if ((f32)(u32)n == w) {
                    lbl_8057067B = 0;
                    M2C_FIELD(p, s32 *, 0x48) = fn_802BF670(&lbl_80570670, arg1, lbl_804E9810[0] + lbl_804E9810[1] + lbl_804E9810[2] + lbl_804E9810[3]);
                    if (lbl_80570670 < -0.5) {
                        M2C_FIELD(p, s32 *, 0x48) = -4;
                    }
                }
            }
        }
        M2C_FIELD(p, f64 *, 0x28) = lbl_804E9830[0];
        M2C_FIELD(p, f64 *, 0x30) = lbl_804E9830[1];
        M2C_FIELD(p, f64 *, 0x38) = lbl_804E9830[2];
        M2C_FIELD(p, f64 *, 0x40) = lbl_804E9830[3];
        M2C_FIELD(p, f64 *, 0) = lbl_80570670;
        M2C_FIELD(p, s32 *, 0x4C) = lbl_8057067B;
    }
}
#pragma opt_common_subs reset

#pragma fp_contract reset

#pragma fp_contract reset
void fn_80340070(void *arg0, void *arg1, void *arg2) {
    s32 fn_80340090(s32, void *, s32, s32 *, s32);
    fn_80340090((s32)arg0, arg1, (s32)arg2, NULL, 0);
}

void fn_80340080(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 fn_80340090(s32, void *, s32, s32 *, s32);
    fn_80340090((s32)arg0, arg1, (s32)arg2, arg3, 1);
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80340090(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4) {
s32 fn_802C1A50(void);s32 fn_802C2DB0(s32,s32);s8 fn_802C5740(s32);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
void fn_8033F7A0(void*,void*);
extern u8 lbl_80570664;extern u8 lbl_804E8200[];
    KPadStatus40090 saved;

    s32 temp_r21; s32 irq;

    s32 var_r0;
    s32 var_r20;
    u8 *temp_r26;
    s32 var_r25;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5_2;
    u32 var_r6_3;
    u32 var_r6_4;
    u32 var_r7_2;
    u32 var_r7_3;
    u32 var_r8_2;
    u32 var_r8_3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    s8 temp_r0_4;
    u8 temp_r3;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r8;
    s32 var_r5;
    u32 var_r6;
    s32 var_r7;
    u8 *var_r12;
    u8 *var_r24;
    s32 var_r23;
    KPadStatus40090 *var_r27;
    u8 *var_r6_2;
    u8 *var_r8;
    s32 var_r22;
    KPadStatus40090 *current;

    temp_r26 = lbl_804E8200 + (arg0 * 0x578);
    var_r23 = 0;
    var_r22 = 0;
    if ((s32) lbl_80570664 == 0) {
        var_r23 = -5;
    } else if (fn_802C1A50() != 3) {
        var_r23 = -3;
    } else {
        temp_r21 = OSDisableInterrupts();
        if ((s32) M2C_FIELD(temp_r26,u8*,1279) != 0) {
            OSRestoreInterrupts(temp_r21);
            var_r23 = -4;
        } else {
            M2C_FIELD(temp_r26,u8*,1279) = 1U;
            if (fn_802C2DB0(arg0, 0) == -1) {
                fn_8033D690(temp_r26);
                if (M2C_FIELD(temp_r26,void**,0x50C) && M2C_FIELD(temp_r26,u8*,0x55A) && !M2C_FIELD(temp_r26,u8*,0x55B)) {
 if(M2C_FIELD(temp_r26,void**,0x50C) && !M2C_FIELD(temp_r26,u8*,0x55B)) {
 M2C_FIELD(temp_r26,u8*,0x55B)=1;
 M2C_FIELD(temp_r26,void (**)(s32,s32),0x50C)(arg0,1);
 M2C_FIELD(temp_r26,u8*,0x55A)=0;
 }
 M2C_FIELD(temp_r26,s8*,0x557)=fn_802C5740(arg0);
 M2C_FIELD(temp_r26,u8*,0x558)=0;
 }
 M2C_FIELD(temp_r26,u8*,1279) = 0U;
                OSRestoreInterrupts(temp_r21);
                var_r23 = -2;
            } else {
                OSRestoreInterrupts(temp_r21);
                if ((s32) M2C_FIELD(temp_r26,u8*,1364) != 0) {
                    M2C_FIELD(temp_r26,s8*,93) = -4;
                    fn_8033D690(temp_r26);
                }
                
                saved=*(KPadStatus40090*)arg1;
                if (((u8) M2C_FIELD(temp_r26,u8*,315) > 1U) && ((s32)arg1 != 0) && (arg2 != 0)) {
                    irq=OSDisableInterrupts();
                    var_r6 = M2C_FIELD(temp_r26,u8*,315);
                    if (var_r6 > (u32) arg2) {
                        var_r6 = arg2;
                    }
                    var_r5 = var_r6;
                    var_r0 = 0;
                    var_r7 = 0;
                    var_r4 = M2C_FIELD(temp_r26,u8*,314) - 1;
                    if (var_r4 < 0) {
                        var_r4 = var_r4 + M2C_FIELD(temp_r26,s32*,1216) + 0x10;
                    }
                    if (var_r4 >= 0x10) {
                        var_r12 = M2C_FIELD(temp_r26,u8**,1212) + ((var_r4 - 0x10) * 0x38);
                    } else {
                        var_r12 = (u8*)&((KPadRaw40090*)(temp_r26+0x13C))[var_r4];
                    }
                    do {
                        if (var_r0 != 0) {
                            temp_r8 = M2C_FIELD(var_r12,s8*,41);
                            if ((s8) temp_r8 == 0) {
                                M2C_FIELD(var_r12,s8*,41) = -7;
                                var_r0 = 0;
                            } else if ((s8) temp_r8 == -2) {
                                var_r0 = 0;
                            }
                        } else if ((s8) M2C_FIELD(var_r12,s8*,41) == -7) {
                            var_r0 = 1;
                        }
                        if ((u8) M2C_FIELD(temp_r26,u8*,92) != (u8) M2C_FIELD(var_r12,u8*,40)) {
                            var_r7 = 1;
                        }
                        if (var_r7 != 0) {
                            M2C_FIELD(var_r12,s8*,41) = -4;
                        }
                        var_r4 -= 1;
                        if (var_r4 < 0) {
                            var_r4 = var_r4 + M2C_FIELD(temp_r26,s32*,1216) + 0x10;
                        }
                        if (var_r4 >= 0x10) {
                            var_r12 = M2C_FIELD(temp_r26,u8**,1212) + ((var_r4 - 0x10) * 0x38);
                        } else {
                            var_r12 = (u8*)&((KPadRaw40090*)(temp_r26+0x13C))[var_r4];
                        }
                        var_r5 -= 1;
                    } while (var_r5 > 0);
                    var_r22 = 1;
                    M2C_FIELD(temp_r26,u8*,315) = 1U;
                    if (var_r6 > 1U) {
                        var_r22 = var_r6 - 1;
                    }
                    var_r6_2 = (u8*)((KPadStatus40090*)arg1 + var_r22);
                    var_r4_2 = var_r22;
                    var_r5_2 = M2C_FIELD(temp_r26,u8*,314) - var_r22;
                    var_r5_2--;
                    if (var_r5_2 < 0) {
                        var_r5_2 = var_r5_2 + M2C_FIELD(temp_r26,s32*,1216) + 0x10;
                    }
                    do {
                        if (var_r5_2 >= 0x10) {
                            var_r8 = M2C_FIELD(temp_r26,u8**,1212) + ((var_r5_2 - 0x10) * 0x38);
                        } else {
                            var_r8 = (u8*)&((KPadRaw40090*)(temp_r26+0x13C))[var_r5_2];
                        }
                        var_r5_2 += 1;
                        *(KPadRaw40090*)((u8*)var_r6_2-0xB0)=*(KPadRaw40090*)var_r8;
                        var_r6_2 -= 0xB0;
                        if ((u32) var_r5_2 >= (u32) (M2C_FIELD(temp_r26,s32*,1216) + 0x10)) {
                            var_r5_2 = 0;
                        }
                        var_r4_2 -= 1;
                    } while (var_r4_2 > 0);
                    OSRestoreInterrupts(irq);
                    var_r25 = var_r22;
                    var_r27 = (KPadStatus40090*)arg1 + var_r22;
                    var_r24 = (u8*)var_r27;
                    if ((u8) M2C_FIELD(temp_r26,u8*,1375) == 1) {
                        do {
                            temp_r3 = M2C_FIELD(var_r24,u8*,-136);
                            var_r24 -= 0xB0;
                            if ((u8) M2C_FIELD(temp_r26,u8*,92) != temp_r3) {
                                M2C_FIELD(temp_r26,u8*,92) = temp_r3;
                                M2C_FIELD(temp_r26,u8*,1365) = 1;
                            }
                            temp_r0 = M2C_FIELD(var_r24,u8*,41);
                            var_r8_2 = 0xFFFF;
                            M2C_FIELD(temp_r26,s8*,93) = temp_r0;
                            var_r7_2 = 0xFFFF;
                            var_r6_3 = 0xFFFF;
                            M2C_FIELD(temp_r26,u8*,95) = (u8) M2C_FIELD(var_r24,u8*,54);
                            temp_r4_2 = M2C_FIELD(temp_r26,u8*,92);
                            if((s8) temp_r0==0)goto sw1_0;if((s8) temp_r0==-7)goto sw1_n7;if((s8) temp_r0==-2)goto sw1_n2;goto sw1_end;{ /* switch 1; irregular */
                            sw1_0:                 /* switch 1 */
                                if (temp_r4_2 == 1) {
                                    var_r7_2 = M2C_FIELD(var_r24,u16*,0);
                                    var_r8_2 = 0;
                                } else if ((temp_r4_2 == 2) || ((u32) (temp_r4_2 - 0x10) <= 1U)) {
                                    var_r8_2 = M2C_FIELD(var_r24,u16*,42);
                                    var_r7_2 = 0;
                                } else {
                                    var_r8_2 = 0;
                                    var_r7_2 = 0;
                                }
                                var_r6_3 = M2C_FIELD(var_r24,u16*,0) & 0x9F1F;
                                goto sw1_end;
                            sw1_n7:                /* switch 1 */
                                var_r8_2 = 0;
                                var_r7_2 = 0;
                                /* fallthrough */
                            sw1_n2:                /* switch 1 */
                                var_r6_3 = M2C_FIELD(var_r24,u16*,0) & 0x9F1F;
                                goto sw1_end;
                            }sw1_end:;
                            if (var_r6_3 == 0xFFFF) {
                                var_r6_3 = M2C_FIELD(temp_r26,s32*,0) & 0x9F1F;
                            }
                            if (var_r7_2 == 0xFFFF) {
                                var_r7_2 = M2C_FIELD(temp_r26,s32*,0);
                            }
                            if (var_r8_2 == 0xFFFF) {
                                var_r8_2 = M2C_FIELD(temp_r26,s32*,96);
                            }
                            fn_8033DA00(temp_r26, temp_r4_2, 1, var_r6_3, (s32) var_r7_2, (s32) var_r8_2);
                            temp_r0_2 = M2C_FIELD(var_r24,u8*,41);
                            if((s8) temp_r0_2==0)goto sw2_0;if((s8) temp_r0_2==-7)goto sw2_n7;goto sw2_default;{ /* switch 2; irregular */
                            sw2_0:                 /* switch 2 */
                                fn_8033F7A0(temp_r26, var_r24);
                                /* fallthrough */
                            sw2_n7:                /* switch 2 */
                                fn_8033DE30(temp_r26, var_r24);
                                fn_8033EFC0(temp_r26, var_r24);
                                goto sw2_end;
                            sw2_default:                /* switch 2 */
                                if (arg4 == 0) {
                                    M2C_FIELD(temp_r26,u8*,94) = 0;
                                }
                                goto sw2_end;
                            }sw2_end:;
                            *(KPadStatus40090*)var_r24=*(KPadStatus40090*)temp_r26;
                            var_r25 -= 1;
                        } while (var_r25 > 0);
                    } else {
                        var_r8_3 = 0xFFFF;
                        var_r7_3 = 0xFFFF;
                        var_r6_4 = 0xFFFF;
                        do {
                            temp_r4_3 = M2C_FIELD(var_r24,u8*,-136);
                            var_r24 -= 0xB0;
                            if ((u8) M2C_FIELD(temp_r26,u8*,92) != temp_r4_3) {
                                M2C_FIELD(temp_r26,u8*,92) = temp_r4_3;
                                M2C_FIELD(temp_r26,u8*,1365) = 1;
                            }
                            temp_r0_3 = M2C_FIELD(var_r24,u8*,41);
                            temp_r4_4 = M2C_FIELD(var_r24,u8*,40);
                            if((s8) temp_r0_3==0)goto sw3_0;if((s8) temp_r0_3==-7)goto sw3_n7;if((s8) temp_r0_3==-2)goto sw3_n2;goto sw3_end;{ /* switch 3; irregular */
                            sw3_0:                 /* switch 3 */
                                if (temp_r4_4 == 1) {
                                    var_r7_3 = M2C_FIELD(var_r24,u16*,0);
                                    var_r8_3 = 0;
                                } else if ((temp_r4_4 == 2) || ((u32) (temp_r4_4 - 0x10) <= 1U)) {
                                    var_r8_3 = M2C_FIELD(var_r24,u16*,42);
                                    var_r7_3 = 0;
                                } else {
                                    var_r8_3 = 0;
                                    var_r7_3 = 0;
                                }
                                /* fallthrough */
                            sw3_n7:                /* switch 3 */
                            sw3_n2:                /* switch 3 */
                                var_r6_4 = M2C_FIELD(var_r24,u16*,0) & 0x9F1F;
                                goto sw3_end;
                            }sw3_end:;
                            var_r25 -= 1;
                        } while (var_r25 > 0);
                        if (var_r6_4 == 0xFFFF) {
                            var_r6_4 = M2C_FIELD(temp_r26,s32*,0) & 0x9F1F;
                        }
                        if (var_r7_3 == 0xFFFF) {
                            var_r7_3 = M2C_FIELD(temp_r26,s32*,0);
                        }
                        if (var_r8_3 == 0xFFFF) {
                            var_r8_3 = M2C_FIELD(temp_r26,s32*,96);
                        }
                        fn_8033DA00(temp_r26, temp_r4_4, var_r22, var_r6_4, (s32) var_r7_3, (s32) var_r8_3);
                        var_r20 = var_r22;
                        do {
                            current = --var_r27;
                            temp_r0_4 = current->fields.error;
                            M2C_FIELD(temp_r26,s8*,93) = temp_r0_4;
                            M2C_FIELD(temp_r26,u8*,95) = (u8) current->fields.status;
                            if((s8) temp_r0_4==0)goto sw4_0;if((s8) temp_r0_4==-7)goto sw4_n7;goto sw4_default;{ /* switch 4; irregular */
                            sw4_0:                 /* switch 4 */
                                fn_8033F7A0(temp_r26, current);
                                /* fallthrough */
                            sw4_n7:                /* switch 4 */
                                fn_8033DE30(temp_r26, current);
                                fn_8033EFC0(temp_r26, current);
                                goto sw4_end;
                            sw4_default:                /* switch 4 */
                                if (arg4 == 0) {
                                    M2C_FIELD(temp_r26,u8*,94) = 0;
                                }
                                goto sw4_end;
                            }sw4_end:;
                            *current=*(KPadStatus40090*)temp_r26;
                            var_r20 -= 1;
                        } while (var_r20 > 0);
                    }
                }
                M2C_FIELD(temp_r26,u8*,1279) = 0U;
            }
        }
    }
    if (var_r22 == 0) {
        if (var_r23 == 0) {
            if (arg4 != 0) {
                *(KPadStatus40090*)arg1=saved;
            }
            var_r23 = -1;
        } else if ((var_r23 == -2) && (arg4 != 0)) {
            M2C_FIELD(arg1,u8*,92) = 0xFD;
            M2C_FIELD(arg1,u8*,95) = 0;
            M2C_FIELD(arg1,s8*,93) = -1;
        }
    }
    if ((s32)arg3 != 0) {
        *arg3 = var_r23;
    }
    return var_r22;
}
#pragma pop

void fn_803407C0(void) {
    void fn_803407D0(s32, u32);
    fn_803407D0(0, 0);
}

#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_803407D0(s32 arg0, u32 arg1) {
 s32 interrupts;
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);void OSRegisterVersion(const char *);
void fn_802C1990(void); s32 fn_802C1A50(void); s32 fn_802C2E40(s32,void (*)(void)); s32 fn_802C2ED0(s32,void (*)(s32,s32));
void fn_80340F00(void);void fn_80340C20(s32,s32);void fn_802C3350(s32,s32);u8 fn_802C5700(void);s8 fn_802C5790(s32);void fn_802C7410(s32);
f64 fn_80224028(f32);f64 fn_80224434();f64 fn_802247DC(f32);
extern const char *lbl_8056F818;
extern f32 lbl_8056F81C,lbl_8056F830,lbl_8056F848,lbl_8056F894;
extern u32 lbl_8056F820,lbl_8056F824,lbl_8056F828,lbl_8056F82C,lbl_80570650,lbl_80570654;
extern u8 lbl_80570664,lbl_8057067A,lbl_8057067B,lbl_8057067C,lbl_8057067D,lbl_8057067E;extern u16 lbl_80570678;
extern f32 lbl_80570680,lbl_80570684,lbl_805754A8,lbl_805754B4,lbl_805754BC,lbl_805754F8,lbl_805754FC;extern f64 lbl_805754E0;

    s32 var_r31;
    s32 err;
    s32 zeroD;
    u16 pitch;
    s32 zeroC;
    s32 zeroB;
    s32 one;
    s32 zeroA;
    void (*fnA)(s32, s32);
    u8 *base;
    u8 *var_r19;
    u32 temp_r18;
    u32 var_r17;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f31;
    f64 temp_f30;
    f32 temp_f29;
    f32 var_f28;
    f32 var_f27;
    f32 temp_f28_2;
    f32 temp_f3;
    f32 var_f1;
    s32 var_r15;
    s32 var_r4;
    u32 var_r5;
    f32 *temp_r14;
    u8 *temp_r3;
    u8 *var_r16;
    u32 j;
    u8 value;
    if ((s32) lbl_80570664 == 0) {
        fn_802C1990();
        base = lbl_804E8200;
        memset(base, 0, 0x15E0);
        value = fn_802C5700();
        temp_f29 = lbl_805754B4;
        lbl_8056F848 = temp_f29 + (f32)value;
        zeroD = 0;
        zeroC = 0;
        zeroB = 0;
        zeroA = 0;
        var_r17 = 0;
        temp_f30 = lbl_805754E0;
        temp_f31 = lbl_805754A8;
        var_r19 = base;
        temp_r18 = arg1 >> 2U;
        fnA = fn_80340C20;
        err = -1;
        one = 1;
        pitch = 0x9C40;
        var_r31 = 0;
        do {
            M2C_FIELD(var_r19, s32 *, 0x550) = fn_802C2ED0(var_r17, fnA);
            M2C_FIELD(var_r19, s32 *, 0x54C) = fn_802C2E40(var_r17, &fn_80340F00);
            M2C_FIELD(var_r19, u8 *, 0x557) = zeroA;
            lbl_8057067E = zeroA;
            lbl_8057067D = zeroA;
            lbl_8057067C = zeroA;
            lbl_8057067A = zeroA;
            lbl_80570678 = zeroA;
            lbl_8057067B = zeroA;
            for(j=0;j<4;j++){ lbl_804E9810[j]=temp_f30; lbl_804E9830[j]=temp_f30; }
            M2C_FIELD(var_r19, u8 *, 0x556) = one;
            M2C_FIELD(var_r19, u8 *, 0x559) = fn_802C5790(var_r17);
            var_f27 = lbl_805754B4;
            M2C_FIELD(var_r19, u8 *, 0x5C) = 0xFD;
            var_f28 = lbl_805754BC;
            M2C_FIELD(var_r19, u8 *, 0x5F) = zeroB;
            M2C_FIELD(var_r19, f32 *, 0xD0) = (f32) lbl_8056F81C;
            M2C_FIELD(var_r19, u32 *, 0xD4) = (s32) lbl_8056F820;
            M2C_FIELD(var_r19, u32 *, 0xD8) = (s32) lbl_8056F824;
            M2C_FIELD(var_r19, u32 *, 0xDC) = (s32) lbl_8056F828;
            M2C_FIELD(var_r19, u32 *, 0xE0) = (s32) lbl_8056F82C;
            M2C_FIELD(var_r19, u32 *, 0xE4) = lbl_80570650;
            M2C_FIELD(var_r19, u32 *, 0xE8) = lbl_80570654;
            var_f1 = (f64) (f32) fn_802247DC((var_f27 * var_f27) + (var_f28 * var_f28));
            temp_f0 = M2C_FIELD(var_r19, f32 *, 0xE4);
            if (temp_f0 < temp_f31) {
                var_f27 += temp_f0;
            } else {
                var_f27 -= temp_f0;
            }
            temp_f0_2 = M2C_FIELD(var_r19, f32 *, 0xE8);
            if (temp_f0_2 < temp_f31) {
                var_f28 += temp_f0_2;
            } else {
                var_f28 -= temp_f0_2;
            }
            var_f27 = var_f27 < var_f28 ? var_f27 : var_f28;
            M2C_FIELD(var_r19, f32 *, 0xEC) = (f32) ((f32) var_f1 / var_f27);
            M2C_FIELD(var_r19, f32 *, 0xC8) = temp_f31;
            M2C_FIELD(var_r19, f32 *, 0xC0) = temp_f31;
            M2C_FIELD(var_r19, f32 *, 0xB8) = temp_f31;
            M2C_FIELD(var_r19, f32 *, 0xB0) = temp_f31;
            M2C_FIELD(var_r19, f32 *, 0xCC) = temp_f29;
            M2C_FIELD(var_r19, f32 *, 0xC4) = temp_f29;
            M2C_FIELD(var_r19, f32 *, 0xBC) = temp_f29;
            M2C_FIELD(var_r19, f32 *, 0xB4) = temp_f29;
            M2C_FIELD(var_r19, s32 *, 0x56C) = zeroC;
            M2C_FIELD(var_r19, s32 *, 0x568) = zeroC;
            M2C_FIELD(var_r19, s32 *, 0x564) = zeroC;
            M2C_FIELD(var_r19, s32 *, 0x560) = zeroC;
            M2C_FIELD(var_r19, u16 *, 0x504) = pitch;
            M2C_FIELD(var_r19, u16 *, 0x506) = zeroC;
            M2C_FIELD(var_r19, u16 *, 0x500) = zeroC;
            M2C_FIELD(var_r19, u16 *, 0x502) = pitch;
            M2C_FIELD(var_r19, u16 *, 0x508) = zeroC;
            M2C_FIELD(var_r19, u16 *, 0x50A) = pitch;
            M2C_FIELD(var_r19, u8 *, 0x55F) = zeroC;
            M2C_FIELD(var_r19, u8 *, 0x55C) = one;
            M2C_FIELD(var_r19, u8 *, 0x55D) = one;
            M2C_FIELD(var_r19, u8 *, 0x574) = one;
            M2C_FIELD(var_r19, u8 *, 0x55E) = zeroC;
            if (((s32) arg1 != 0) && (arg0 != 0)) {
                M2C_FIELD(var_r19, s32 *, 0x4C0) = temp_r18;
                M2C_FIELD(var_r19, s32 *, 0x4BC) = (s32) (arg0 + (temp_r18 * var_r31));
            } else {
                M2C_FIELD(var_r19, s32 *, 0x4C0) = zeroD;
                M2C_FIELD(var_r19, s32 *, 0x4BC) = zeroD;
            }
            temp_r3 = var_r19 + 0x13c;
            for(j=0;j<16;j++,temp_r3+=0x38) M2C_FIELD(temp_r3,s8*,0x29)=err;
            for (var_r5=0,var_r4=0; var_r5 < M2C_FIELD(var_r19, u32 *, 0x4C0); var_r5++,var_r4+=0x38) {
                temp_r3 = (u8*)M2C_FIELD(var_r19, s32 *, 0x4BC) + var_r4;
                M2C_FIELD(temp_r3, s8 *, 0x29) = err;
            }
            var_r17 += 1;
            var_r31 = var_r17 * 0x38;
            var_r19 = lbl_804E8200 + var_r17 * 0x578;
        } while (var_r17 < 4);
        fn_802C7410(one);
        temp_f28_2 = lbl_8056F830;
        interrupts=OSDisableInterrupts();
        lbl_8056F830 = temp_f28_2;
        temp_f0_3 = temp_f28_2 / lbl_805754F8;
        lbl_80570684 = temp_f0_3;
        lbl_80570680 = temp_f0_3;
        OSRestoreInterrupts(interrupts);
        var_r15 = 3;
        var_r16 = base + 0x1068;
        do {
            if (fn_802C1A50() == 3) {
                fn_802C3350(var_r15, 0);
            }
            var_r15 -= 1;
            M2C_FIELD(var_r16, u8 *, 0x554) = one;
            var_r16 -= 0x578;
        } while (var_r15 >= 0);
        temp_r14 = (f32 *)lbl_804E97E0;
        temp_r14[0] = lbl_805754B4;
        temp_r14[1] = lbl_805754A8;
        temp_r14[2] = lbl_805754A8;
        temp_r14[3] = lbl_805754A8;
        temp_r14[4] = lbl_805754A8;
        temp_r14[5] = (f32) fn_80224028(lbl_805754FC * lbl_8056F894);
        temp_f3 = (f32) -fn_80224434(lbl_805754FC * lbl_8056F894);
        temp_r14[7] = lbl_805754A8;
        temp_r14[6] = temp_f3;
        temp_r14[8] = lbl_805754A8;
        temp_r14[9] = (f32) fn_80224434(lbl_805754FC * lbl_8056F894);
        temp_f1 = (f32) fn_80224028(lbl_805754FC * lbl_8056F894);
        temp_r14[11] = lbl_805754A8;
        temp_r14[10] = temp_f1;
        lbl_80570664 = 1;
        OSRegisterVersion(lbl_8056F818);
    }
}
#pragma opt_common_subs reset
#pragma push
#pragma optimization_level 3
void fn_80340C20(s32 arg0, s32 arg1) {
    extern f64 lbl_805754E0;
    extern u8 lbl_8057067A, lbl_8057067B, lbl_8057067C, lbl_8057067D, lbl_8057067E;
    extern u16 lbl_80570678;
    void fn_80340F00();
    s32 fn_802C2E40(s32, void (*)(void));
    void fn_802C7410(s32);
    u8 *p;
    u32 off;
    u32 i;
    void (*cb)(s32, s32);

    p = lbl_804E8200 + arg0 * 0x578;
    if (arg1 == 0) {
        M2C_FIELD(p, u32 *, 0x570) = 0;
        M2C_FIELD(p, u8 *, 0x574) = 1;
        fn_802C7410(0);
        fn_802C2E40(arg0, fn_80340F00);
        fn_802C7410(1);
        M2C_FIELD(p, u8 *, 0x557) = 0;
        M2C_FIELD(p, u8 *, 0x559) = 0;
        if (arg0 == 3) {
            lbl_8057067E = 0;
            lbl_8057067D = 0;
            lbl_8057067C = 0;
            lbl_8057067A = 0;
            lbl_80570678 = 0;
            lbl_8057067B = 0;
            for (i = 0; i < 4; i++) {
                lbl_804E9810[i] = lbl_805754E0;
                lbl_804E9830[i] = lbl_805754E0;
            }
        }
    } else {
        M2C_FIELD(p, s8 *, 0x165) = -1;
        M2C_FIELD(p, s8 *, 0x19D) = -1;
        M2C_FIELD(p, s8 *, 0x1D5) = -1;
        M2C_FIELD(p, s8 *, 0x20D) = -1;
        M2C_FIELD(p, s8 *, 0x245) = -1;
        M2C_FIELD(p, s8 *, 0x27D) = -1;
        M2C_FIELD(p, s8 *, 0x2B5) = -1;
        M2C_FIELD(p, s8 *, 0x2ED) = -1;
        M2C_FIELD(p, s8 *, 0x325) = -1;
        M2C_FIELD(p, s8 *, 0x35D) = -1;
        M2C_FIELD(p, s8 *, 0x395) = -1;
        M2C_FIELD(p, s8 *, 0x3CD) = -1;
        M2C_FIELD(p, s8 *, 0x405) = -1;
        M2C_FIELD(p, s8 *, 0x43D) = -1;
        M2C_FIELD(p, s8 *, 0x475) = -1;
        M2C_FIELD(p, s8 *, 0x4AD) = -1;
        i = 0;
        off = 0;
        while (i < M2C_FIELD(p, u32 *, 0x4C0)) {
            M2C_FIELD(M2C_FIELD(p, u8 **, 0x4BC) + off, s8 *, 0x29) = -1;
            i++;
            off += 0x38;
        }
    }
    cb = M2C_FIELD(p, void (**)(s32, s32), 0x550);
    if (cb != NULL) {
        cb(arg0, arg1);
    }
}
#pragma pop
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

void fn_80340F00(s32 arg0) {
    typedef struct { u8 data[0x578]; } Pad80340F00;
    typedef struct { s16 v[3]; } Acc80340F00;
    extern u8 lbl_80426B70[];
    extern u8 lbl_8057067A, lbl_8057067B, lbl_8057067C, lbl_8057067D, lbl_8057067E;
    extern u16 lbl_80570678;
    extern u8 lbl_8056F88C;
    extern f32 lbl_8056F890;
    extern f32 lbl_805754A8, lbl_805754B4, lbl_805754BC, lbl_80575508, lbl_8057550C, lbl_80575510, lbl_80575514;
    extern f64 lbl_805754E0;
    extern const s32 lbl_80575500;
    extern const u16 lbl_80575504;
    s32 fn_802C2DB0(s32, s32);
    void fn_802C3740(s32, void *);
    u8 fn_802C2FC0(s32);
    void fn_802C2BE0(s32, s32, s16 *);
    u8 fn_802C1AB0(void);
    f64 fn_802247DC(f32);
    s8 fn_802C5740(s32);
    s32 fn_802C5830(s32, u8, void (*)(s32, s32));
    void fn_802C3010(s32, u8);
    s32 fn_802C68B0(s32, s32, void (*)(s32, s32));
    s32 fn_802BF3F0(void);
    u8 fn_802BF460(void);
    void fn_802BF470(void *, s32);
    u8 *p;
    u8 *s;
    u8 *e;
    u32 status;
    Acc80340F00 acc;
    u32 idx;
    s32 k;
    u32 cur;
    f32 f;
    f32 b;
    f32 a;
    f32 len;
    s8 v;
    u16 n;
    u32 i;
    f64 *q;
    void (*cb)(s32);

    p = ((Pad80340F00 *)lbl_804E8200)[arg0].data;
    *(s32 *)acc.v = lbl_80575500;
    *(u16 *)(acc.v + 2) = lbl_80575504;
    if (fn_802C2DB0(arg0, (s32)&status) == -1) {
        goto end;
    }
    idx = M2C_FIELD(p, u8 *, 0x13A);
    if (idx >= M2C_FIELD(p, u32 *, 0x4C0) + 0x10) {
        idx = 0;
    }
    if (idx >= 0x10) {
        s = M2C_FIELD(p, u8 **, 0x4BC) + (idx - 0x10) * 0x38;
    } else {
        s = (p + 0x13C) + idx * 0x38;
    }
    fn_802C3740(arg0, s);
    M2C_FIELD(s, u8 *, 0x36) = fn_802C2FC0(arg0);
    M2C_FIELD(p, u8 *, 0x13A) = idx + 1;
    if (M2C_FIELD(p, u8 *, 0x13B) < M2C_FIELD(p, u32 *, 0x4C0) + 0x10) {
        M2C_FIELD(p, u8 *, 0x13B)++;
    }
    if (status != M2C_FIELD(p, u32 *, 0x570) && status == 1) {
        M2C_FIELD(p, u8 *, 0x574) = 1;
    }
    if (M2C_FIELD(p, u8 *, 0x574) != 0) {
        fn_802C2BE0(arg0, 0, acc.v);
        if (acc.v[1] * acc.v[0] * acc.v[2] != 0) {
            M2C_FIELD(p, f32 *, 0x510) = lbl_805754B4 / acc.v[0];
            M2C_FIELD(p, f32 *, 0x514) = lbl_805754B4 / acc.v[1];
            M2C_FIELD(p, f32 *, 0x518) = lbl_805754B4 / acc.v[2];
        } else {
            M2C_FIELD(p, f32 *, 0x510) = lbl_80575508;
            M2C_FIELD(p, f32 *, 0x514) = lbl_80575508;
            M2C_FIELD(p, f32 *, 0x518) = lbl_80575508;
        }
        fn_802C2BE0(arg0, 1, acc.v);
        if (acc.v[1] * acc.v[0] * acc.v[2] != 0) {
            M2C_FIELD(p, f32 *, 0x51C) = lbl_805754B4 / acc.v[0];
            M2C_FIELD(p, f32 *, 0x520) = lbl_805754B4 / acc.v[1];
            M2C_FIELD(p, f32 *, 0x524) = lbl_805754B4 / acc.v[2];
        } else {
            M2C_FIELD(p, f32 *, 0x51C) = lbl_8057550C;
            M2C_FIELD(p, f32 *, 0x520) = lbl_8057550C;
            M2C_FIELD(p, f32 *, 0x524) = lbl_8057550C;
        }
        M2C_FIELD(p, u8 *, 0x574) = 0;
    }
    if (M2C_FIELD(p, u8 *, 0x55C) != 0) {
        if (M2C_FIELD(p, u8 *, 0x55D) != 0) {
            if (fn_802C1AB0() == 1) {
                f = lbl_80575510;
            } else {
                f = lbl_80575514;
            }
        } else {
            f = lbl_805754A8;
        }
        a = lbl_805754B4;
        b = lbl_805754BC;
        M2C_FIELD(p, f32 *, 0xE4) = lbl_805754A8;
        M2C_FIELD(p, f32 *, 0xE8) = -f;
        len = fn_802247DC(a * a + b * b);
        if (M2C_FIELD(p, f32 *, 0xE4) < lbl_805754A8) {
            a += M2C_FIELD(p, f32 *, 0xE4);
        } else {
            a -= M2C_FIELD(p, f32 *, 0xE4);
        }
        if (M2C_FIELD(p, f32 *, 0xE8) < lbl_805754A8) {
            b += M2C_FIELD(p, f32 *, 0xE8);
        } else {
            b -= M2C_FIELD(p, f32 *, 0xE8);
        }
        a = (a < b) ? a : b;
        M2C_FIELD(p, f32 *, 0xEC) = len / a;
        M2C_FIELD(p, u8 *, 0x55C) = 0;
    }
    switch (status) {
    case 0:
    case 0xFB:
    case 0xFC:
    case 0xFF:
        k = 0;
        break;
    case 1:
        k = 2;
        break;
    case 2:
        k = 4;
        break;
    case 0x11:
        k = 6;
        break;
    case 3:
        k = 8;
        break;
    case 0x10:
        k = 10;
        break;
    default:
        goto end;
    }
    if (M2C_FIELD(p, u8 *, 0x556) != 0) {
        k++;
    }
    if (((s32 (*)(s32))fn_802C5740)(arg0) != 0) {
        cur = M2C_FIELD(p, u8 *, 0x559);
    } else {
        cur = 0;
    }
    e = lbl_80426B70 + k * 2;
    if (cur != e[0]) {
        if (M2C_FIELD(p, void **, 0x50C) != NULL && M2C_FIELD(p, u8 *, 0x55A) == 0) {
            M2C_FIELD(p, u8 *, 0x55A) = 1;
            M2C_FIELD(p, void (**)(s32, s32), 0x50C)(arg0, 0);
            M2C_FIELD(p, u8 *, 0x55B) = 0;
        }
        if (M2C_FIELD(p, u8 *, 0x558) == 0) {
            M2C_FIELD(p, u8 *, 0x558) = 1;
            if (fn_802C5830(arg0, e[0], fn_80340E60) == 0) {
                M2C_FIELD(p, u8 *, 0x559) = e[0];
            }
        }
    } else if (M2C_FIELD(s, u8 *, 0x36) != e[1]) {
        fn_802C3010(arg0, e[1]);
    }
    if (status == 3) {
        if (lbl_8057067E == 0 && lbl_8057067D == 0) {
            if (fn_802C68B0(arg0, 0xAA, fn_80340D90) == 0) {
                lbl_8057067E = 1;
            }
        } else if (lbl_8057067D != 0 && lbl_8057067C == 0) {
            if (lbl_8057067E == 0) {
                if (fn_802BF3F0() == 0) {
                    lbl_8057067E = 1;
                }
            } else {
                lbl_8057067C = fn_802BF460();
                lbl_8057067E = lbl_8057067C == 0;
            }
        } else if (lbl_8057067E == 0 && lbl_8057067C != 0 && lbl_8057067A < 3) {
            switch (lbl_8057067A) {
            case 0:
                if (fn_802C68B0(arg0, 0, fn_80340DB0) == 0) {
                    lbl_8057067E = 1;
                }
                break;
            case 1:
                v = M2C_FIELD(s, s8 *, 0x32);
                if (v == 0x7F || v == -0x80) {
                    lbl_8057067A = 0;
                    lbl_80570678 = 0;
                    lbl_8057067B = 0;
                    for (i = 0; i < 4; i++) {
                        lbl_804E9810[i] = lbl_805754E0;
                        lbl_804E9830[i] = lbl_805754E0;
                    }
                } else {
                    if (++lbl_80570678 > lbl_8056F88C) {
                        lbl_8057067A = 2;
                        lbl_80570678 = 0;
                    }
                }
                break;
            case 2:
                if (M2C_FIELD(s, s8 *, 0x29) == 0) {
                    n = ++lbl_80570678;
                    for (i = 0; i < 4; i++) {
                        lbl_804E9810[i] = ((s32)(n - 1) * lbl_804E9810[i] + M2C_FIELD(s, u16 *, 0x2A + i * 2)) / n;
                    }
                    if ((f32)n > lbl_8056F890) {
                        lbl_8057067A = 3;
                        fn_802BF470(lbl_804E9810, 4);
                    }
                }
                break;
            }
        }
    }
end:
    cb = M2C_FIELD(p, void (**)(s32), 0x54C);
    if (cb != NULL) {
        cb(arg0);
    }
}

void fn_80341670(void) {
    extern s32 lbl_80570658;
    lbl_80570658 = 1;
}

void fn_80341680(void) {
    extern s32 lbl_80570658;
    lbl_80570658 = 0;
}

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
s32 NANDPrivateCreate(void *arg0, s32 arg1, s32 arg2);

s32 fn_80346CB0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

__declspec(noinline) s32 fn_80346DD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

#pragma pop

s32 fn_80346ED0(const char *arg0);

#pragma push
#pragma auto_inline off
s32 NANDPrivateDelete(void *arg0);

s32 fn_80347020(const char *arg0, s32 arg1, void *arg2);

#pragma pop

__declspec(noinline) s32 fn_80347100(const char *arg0, s32 arg1, void *arg2);

#pragma fp_contract reset
s32 fn_803471C0(s32 *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw off
s32 fn_80347230(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
s32 NANDWrite(s32 *arg0, s32 arg1, s32 arg2);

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
s32 NANDPrivateGetStatus(void *arg0, void *arg1);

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

void OSVReport(void);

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
extern u32 __OSFpscrEnableBits;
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
M2C_FIELD(thread,u32*,0x194)=(M2C_FIELD(thread,u32*,0x194)|(__OSFpscrEnableBits&0xF8))&0x6005F8FF;
}
msr|=0x900;fpscr|=__OSFpscrEnableBits&0xF8;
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
s32 fn_8034D230(void *arg0, s32 arg1, s32 *arg2);
#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_8034D3B0(s8 *dst, s8 *src);

#pragma push
#pragma global_optimizer on
s32 fn_8034D510(void *arg0,s32 arg1,s32 *arg2);
#pragma pop

#pragma pop

#pragma pop
#pragma dont_inline on
void fn_8034D6E0(void (*entry)(void));
#pragma dont_inline reset

void fn_8034D720(void);

void __OSGetExecParams(s32 *params);

void fn_8034D760(s32 arg0);

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_8034D770(void);
#pragma pop

#pragma global_optimizer off
__declspec(noinline) M2C_UNK __OSLaunchMenu(void);
#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_8034DED0(s32 entry,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 argc,s32 *argv);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
void fn_8034E630(s32 arg0,s32 arg1,s32 *arg2);

void ScreenReport(u8 *buffer, s32 width, s32 height, u8 *color, s32 left, s32 top, s32 lineHeight, s8 *text);

#pragma pop
void fn_8034EB40(s16 arg0, s16 arg1);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif
typedef struct OSFatalParam { GXColor fg; GXColor bg; const char *msg; } OSFatalParam;
#pragma push
#pragma dont_inline on
void OSFatal(GXColor fg, GXColor bg, const char *msg);
#pragma pop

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
    ((void (*)(u8 *, s32, s32, u8 *, s32, s32, s32, s8 *))ScreenReport)(xfb, 640, 480, (u8 *)&fg, 48, 100, M2C_FIELD(fontData, u16 *, 0xE), (s8 *)fp->msg);
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
void fn_8034EE50(void);
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_8034F440(u32 arg0, u16 arg1);

typedef struct YazHdr8034F580 { u32 tag; s32 size; s32 link; s32 data; u32 flags[1]; } YazHdr8034F580;
static inline s32 YazCopy8034F580(u8 *dst, s32 out, s32 from, s32 count) {
    s32 i;
    for (i = 0; i < count; i++, out++, from++) { dst[out] = dst[from - 1]; }
    return out;
}
#pragma push
#pragma optimization_level 3
void fn_8034F580(u8 *src, u8 *dst);
#pragma pop

#pragma pop
u16 fn_8034F730(void);

u16 OSSetFontEncode(u16 encode);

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

s32 fn_8034F800(s32 arg0, s32 arg1, void *font);

s32 fn_8034FB10(void *arg0, s32 arg1);

M2C_UNK fn_8034FC30(s32 encode, const u8 *string, void **pfont, s32 *pglyph);

M2C_UNK fn_8034FD30(s32 encoding, u8 *p, s32 *arg2, s32 *arg3);

#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma push
#pragma opt_strength_reduction off
s32 fn_8034FEF0(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
#pragma pop
void DCStoreRange(void *, s32);
void fn_80350180(void *obj, void *srcp, void *dstp);

s32 fn_803503F0(void *arg0);

typedef struct Sheet803505D0 { s32 value; } Sheet803505D0;
typedef struct Val803505D0 { s32 value; } Val803505D0;
typedef struct FontPtr803505D0 { u8 *p; } FontPtr803505D0;
#pragma scheduling 750
M2C_UNK fn_803505D0(const u8 *arg0, void **arg1, s32 *arg2, s32 *arg3, s32 *arg4);
#pragma scheduling reset

s32 OSEnableInterrupts(void);

s32 __OSSetInterruptHandler(s32 arg0, s32 arg1);

s32 __OSGetInterruptHandler(s32 arg0);

#pragma dont_inline on
void __OSInterruptInit(void);

u32 SetInterruptMask(u32 mask, u32 current);

#pragma dont_inline off

#pragma push
#pragma auto_inline off
M2C_UNK __OSMaskInterrupts(M2C_UNK global);
#pragma pop

M2C_UNK __OSUnmaskInterrupts(M2C_UNK global);

void __OSDispatchInterrupt(s32 exception,void *context);

#pragma use_lmw_stmw on
void ExternalInterruptHandler(s32 exception, void *context);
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

void DefaultSwitchThreadCallback(void);

#pragma dont_inline on
#pragma global_optimizer on
void __OSThreadInit(void);
#pragma global_optimizer reset
#pragma dont_inline reset
void OSInitThreadQueue(void *arg0);

s32 OSGetCurrentThread(void);

s32 OSIsThreadTerminated(void *arg0);

s32 OSDisableScheduler(void);

s32 OSEnableScheduler(void);

void UnsetRun(void *arg0);

s32 __OSGetEffectivePriority(void *arg0);

#pragma push
#pragma dont_inline on
void * SetEffectivePriority(void *arg0,s32 arg1);
#pragma dont_inline on
#pragma pop
void __OSPromoteThread(void *arg0, s32 arg1);

#pragma dont_inline on
void * SelectThread(s32 yield);
#pragma dont_inline reset
void __OSReschedule(void);

s32 OSCreateThread(void *arg0, void *arg1, void *arg2, void *arg3, u32 arg4, s32 arg5, s32 arg6);

#pragma push
#pragma dont_inline on
void OSExitThread(s32 val);

void OSCancelThread(void *thread);

#pragma global_optimizer off
s32 OSJoinThread(void *arg0,s32 *arg1);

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
s32 OSResumeThread(void *arg0);
#pragma always_inline reset
#pragma dont_inline reset
#pragma push
#pragma dont_inline on
s32 OSSuspendThread(s32 arg0);
#pragma pop

#pragma global_optimizer reset
M2C_UNK OSSleepThread(void *queue);

M2C_UNK OSWakeupThread(M2C_UNK *queue);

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

void PlayRecordAlarmCallback(void);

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
s32 NANDPrivateGetStatus(void *, void *);
s32 NANDPrivateDelete(void *);
s32 NANDPrivateCreate(void *, s32, s32);
s32 fn_80356A50(void);
void fn_803525C0(void);
s32 OSCreateThread(void *, void *, void *, void *, u32, s32, s32);
s32 OSResumeThread(void *);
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

s32 UnpackItem(void *input, u8 *arg1);

#pragma push
#pragma opt_propagation off
void DeleteItemByID(u32 arg0);
#pragma pop
#pragma global_optimizer off
s32 CreateItemByID(u32 arg0, s32 arg1, void *arg2, s32 arg3);

#pragma global_optimizer reset
#pragma global_optimizer off
M2C_UNK SCFindByteArrayItem(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma global_optimizer reset

#pragma global_optimizer off
s32 SCReplaceByteArrayItem(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 SCFindU8Item(u8 *arg0, M2C_UNK arg1);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 SCFindS8Item(s8 *arg0, M2C_UNK arg1);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 SCFindU32Item(u8 *arg0, M2C_UNK arg1);
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_80358690(s32 arg0,u32 arg1);
#pragma pop

void __SCFlushSyncCallback(void);

#pragma global_optimizer off
#pragma always_inline on
static inline u32 SCBusyResult587B0(u32 status) { if (status == 1) return status; return 2; }
static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;
static inline void FinishConfSave587B0(void) {
    extern u8 BgJobStatus_80570808,lbl_8057081D;
    M2C_UNK OSWakeupThread(M2C_UNK *);
    u8 *end=ControlPtr_587B0;
    void (*callback)(s32);
    u32 zero;
    if(M2C_FIELD(end,s32*,0x188))lbl_8057081D=1;
    callback=M2C_FIELD(end,void (**)(s32),0x184);
    if(callback){
        zero=0;
        M2C_FIELD(end,void (**)(s32),0x184)=(void (*)(s32))zero;
        callback(M2C_FIELD(end,s32*,0x188));
        if(M2C_FIELD(end,u32*,0)!=zero)OSWakeupThread((M2C_UNK*)end);
    }
    BgJobStatus_80570808=M2C_FIELD(end,s32*,0x188);
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
void SCFlushAsync(void (*callbackAddress)(s32));
#pragma pop
#pragma dont_inline off
#pragma opt_propagation off
#pragma push
#pragma opt_lifetimes off
void MyNandCallback(s32 result, void *arg1);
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
void __AXAuxInit(void);
#pragma global_optimizer reset
void fn_8035AC40(void);

void __AXGetAuxAInput(void **arg0);

void __AXGetAuxAOutput(void **arg0);

void __AXGetAuxAInputDpl2(void **arg0);

void __AXGetAuxAOutputDpl2R(void **arg0);

void __AXGetAuxAOutputDpl2Ls(void **arg0);

void __AXGetAuxAOutputDpl2Rs(void **arg0);

void __AXGetAuxBInput(void **arg0);

void __AXGetAuxBOutput(void **arg0);

void __AXGetAuxBInputDpl2(void **arg0);

void __AXGetAuxBOutputDpl2R(void **arg0);

void __AXGetAuxBOutputDpl2Ls(void **arg0);

void __AXGetAuxBOutputDpl2Rs(void **arg0);

void __AXGetAuxCInput(void **arg0);

void __AXGetAuxCOutput(void **arg0);

#pragma global_optimizer reset
#pragma dont_inline on
#pragma opt_common_subs off
void __AXProcessAux(void);
#pragma opt_common_subs reset
void AXRegisterAuxACallback(s32 arg0, s32 arg1);

void AXRegisterAuxBCallback(s32 arg0, s32 arg1);

void AXRegisterAuxCCallback(s32 arg0, s32 arg1);

void AXGetAuxACallback(s32 *arg0, s32 *arg1);

void AXGetAuxBCallback(s32 *arg0, s32 *arg1);

void AXGetAuxCCallback(s32 *arg0, s32 *arg1);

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

void __AXDSPInitCallback(void);

void __AXDSPResumeCallback(void);

void __AXDSPDoneCallback(void);

void __AXDSPRequestCallback(void);

#pragma dont_inline on
#pragma opt_lifetimes reset
void __AXOutInitDSP(void);

#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off
void __AXOutInit(s32 arg0);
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