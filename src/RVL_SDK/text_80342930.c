/* Functions from 0x80342930 to 0x80346A54, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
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
asm void fn_80345F00(void) {
    nofralloc
    lfs f0, lbl_80575524(r0)
    lfs f1, lbl_80575520(r0)
    psq_st f0, 0x8(r3), 0, 0
    ps_merge10 f2, f1, f0
    ps_merge01 f1, f0, f1
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    psq_st f1, 0x10(r3), 0, 0
    psq_st f2, 0x0(r3), 0, 0
    psq_st f2, 0x28(r3), 0, 0
    blr
}

asm void fn_80345F70(const void* a, const void* b, void* ab) {
    nofralloc
    stwu r1, -0x40(r1)
    psq_l f0, 0x0(r3), 0, 0
    stfd f14, 0x8(r1)
    psq_l f6, 0x0(r4), 0, 0
    lis r6, lbl_8056F898@ha
    psq_l f7, 0x8(r4), 0, 0
    stfd f15, 0x10(r1)
    addi r6, r6, lbl_8056F898@l
    stfd f31, 0x28(r1)
    psq_l f8, 0x10(r4), 0, 0
    ps_muls0 f12, f6, f0
    psq_l f2, 0x10(r3), 0, 0
    ps_muls0 f13, f7, f0
    psq_l f31, 0x0(r6), 0, 0
    ps_muls0 f14, f6, f2
    psq_l f9, 0x18(r4), 0, 0
    ps_muls0 f15, f7, f2
    psq_l f1, 0x8(r3), 0, 0
    ps_madds1 f12, f8, f0, f12
    psq_l f3, 0x18(r3), 0, 0
    ps_madds1 f14, f8, f2, f14
    psq_l f10, 0x20(r4), 0, 0
    ps_madds1 f13, f9, f0, f13
    psq_l f11, 0x28(r4), 0, 0
    ps_madds1 f15, f9, f2, f15
    psq_l f4, 0x20(r3), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    ps_madds0 f12, f10, f1, f12
    ps_madds0 f13, f11, f1, f13
    ps_madds0 f14, f10, f3, f14
    ps_madds0 f15, f11, f3, f15
    psq_st f12, 0x0(r5), 0, 0
    ps_muls0 f2, f6, f4
    ps_madds1 f13, f31, f1, f13
    ps_muls0 f0, f7, f4
    psq_st f14, 0x10(r5), 0, 0
    ps_madds1 f15, f31, f3, f15
    psq_st f13, 0x8(r5), 0, 0
    ps_madds1 f2, f8, f4, f2
    ps_madds1 f0, f9, f4, f0
    ps_madds0 f2, f10, f5, f2
    lfd f14, 0x8(r1)
    psq_st f15, 0x18(r5), 0, 0
    ps_madds0 f0, f11, f5, f0
    psq_st f2, 0x20(r5), 0, 0
    ps_madds1 f0, f31, f5, f0
    lfd f15, 0x10(r1)
    psq_st f0, 0x28(r5), 0, 0
    lfd f31, 0x28(r1)
    addi r1, r1, 0x40
    blr
}

extern const f32 lbl_80575524;
asm void fn_80346040(void) {
    nofralloc
    psq_l f1, 0x0(r3), 0, 0
    psq_l f2, 0x10(r3), 0, 0
    lfs f0, lbl_80575524(r0)
    ps_merge00 f4, f1, f2
    psq_l f3, 0x8(r3), 1, 0
    ps_merge11 f5, f1, f2
    psq_l f2, 0x18(r3), 1, 0
    psq_l f1, 0x20(r3), 0, 0
    ps_merge00 f2, f3, f2
    psq_st f4, 0x0(r4), 0, 0
    ps_merge00 f4, f1, f0
    lfs f3, 0x28(r3)
    psq_st f5, 0x10(r4), 0, 0
    ps_merge10 f5, f1, f0
    stfs f0, 0x2c(r4)
    psq_st f2, 0x20(r4), 0, 0
    psq_st f4, 0x8(r4), 0, 0
    psq_st f5, 0x18(r4), 0, 0
    stfs f3, 0x28(r4)
    blr
}

asm s32 fn_80346090(void *arg0) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_merge10 f8, f5, f4
    ps_mul f13, f5, f7
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_mul f10, f3, f4
    ps_msub f12, f5, f6, f12
    ps_mul f7, f0, f13
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_madd f7, f2, f12, f7
    ps_sub f6, f6, f6
    ps_msub f10, f2, f5, f10
    ps_madd f7, f4, f11, f7
    ps_msub f9, f1, f4, f9
    ps_msub f8, f0, f3, f8
    ps_cmpo0 cr0, f7, f6
    bne L_80346104
    li r3, 0x0
    blr
L_80346104:
    fres f0, f7
    ps_add f6, f0, f0
    ps_mul f5, f7, f0
    ps_nmsub f0, f0, f5, f6
    lfs f1, 0xc(r3)
    ps_muls0 f13, f13, f0
    lfs f2, 0x1c(r3)
    ps_muls0 f12, f12, f0
    lfs f3, 0x2c(r3)
    ps_muls0 f11, f11, f0
    ps_merge00 f5, f13, f12
    ps_merge11 f4, f13, f12
    ps_mul f6, f13, f1
    psq_st f5, 0x0(r4), 0, 0
    psq_st f4, 0x10(r4), 0, 0
    ps_muls0 f10, f10, f0
    ps_muls0 f9, f9, f0
    ps_madd f6, f12, f2, f6
    psq_st f10, 0x20(r4), 1, 0
    ps_muls0 f8, f8, f0
    ps_nmadd f6, f11, f3, f6
    psq_st f9, 0x24(r4), 1, 0
    ps_mul f7, f10, f1
    ps_merge00 f5, f11, f6
    psq_st f8, 0x28(r4), 1, 0
    ps_madd f7, f9, f2, f7
    ps_merge11 f4, f11, f6
    psq_st f5, 0x8(r4), 0, 0
    ps_nmadd f7, f8, f3, f7
    psq_st f4, 0x18(r4), 0, 0
    psq_st f7, 0x2c(r4), 1, 0
    li r3, 0x1
    blr
}

extern const f32 lbl_80575538;
extern const f32 lbl_80575540;
asm M2C_UNK fn_80346210(s32 arg0, s8 arg1, f32 arg2, f32 arg3) {
    nofralloc
    frsp f5, f1
    ori r0, r4, 0x20
    frsp f4, f2
    cmplwi r0, 0x78
    lfs f0, lbl_80575524(r0)
    ps_neg f2, f5
    lfs f1, lbl_80575520(r0)
    beq L_80346244
    cmplwi r0, 0x79
    beq L_8034626C
    cmplwi r0, 0x7a
    beq L_80346298
    blr
L_80346244:
    ps_merge00 f3, f5, f4
    psq_st f1, 0x0(r3), 1, 0
    ps_merge00 f1, f4, f2
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0xc(r3), 0, 0
    psq_st f0, 0x1c(r3), 0, 0
    psq_st f0, 0x2c(r3), 1, 0
    psq_st f3, 0x24(r3), 0, 0
    psq_st f1, 0x14(r3), 0, 0
    blr
L_8034626C:
    ps_merge00 f3, f4, f0
    psq_st f0, 0x18(r3), 0, 0
    ps_merge00 f1, f0, f1
    ps_merge00 f2, f2, f0
    psq_st f3, 0x0(r3), 0, 0
    ps_merge00 f0, f5, f0
    psq_st f3, 0x28(r3), 0, 0
    psq_st f1, 0x10(r3), 0, 0
    psq_st f0, 0x8(r3), 0, 0
    psq_st f2, 0x20(r3), 0, 0
    blr
L_80346298:
    ps_merge00 f3, f5, f4
    psq_st f0, 0x8(r3), 0, 0
    ps_merge00 f2, f4, f2
    ps_merge00 f1, f1, f0
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    psq_st f3, 0x10(r3), 0, 0
    psq_st f2, 0x0(r3), 0, 0
    psq_st f1, 0x28(r3), 0, 0
    blr
}

asm void fn_80346510(void * arg0, void * arg1, void * arg2) {
    nofralloc
    psq_l f0, 0x0(r4), 0, 0
    psq_l f2, 0x0(r3), 0, 0
    psq_l f1, 0x8(r4), 1, 0
    ps_mul f4, f2, f0
    psq_l f3, 0x8(r3), 0, 0
    ps_madd f5, f3, f1, f4
    psq_l f8, 0x10(r3), 0, 0
    ps_sum0 f6, f5, f6, f5
    psq_l f9, 0x18(r3), 0, 0
    ps_mul f10, f8, f0
    psq_st f6, 0x0(r5), 1, 0
    ps_madd f11, f9, f1, f10
    psq_l f2, 0x20(r3), 0, 0
    ps_sum0 f12, f11, f12, f11
    psq_l f3, 0x28(r3), 0, 0
    ps_mul f4, f2, f0
    psq_st f12, 0x4(r5), 1, 0
    ps_madd f5, f3, f1, f4
    ps_sum0 f6, f5, f6, f5
    psq_st f6, 0x8(r5), 1, 0
    blr
}

asm void fn_80346A20(void) {
    nofralloc
    lfs f0, lbl_80575540(r0)
    lfs f4, lbl_80575538(r0)
    stfs f1, 0x0(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0xc(r3), 0, 0
    stfs f2, 0x14(r3)
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f3, 0x28(r3)
    psq_st f0, 0x2c(r3), 0, 0
    psq_st f0, 0x34(r3), 0, 0
    stfs f4, 0x3c(r3)
    blr
}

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
/* MIX tables (mix.c statics, addressed from one base in the game): dB->volume, pan, DPL2 front/rear */
static u16 __MIXVolumeTable[968] = {
    0x0, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3,
    0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4,
    0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x5, 0x5, 0x5,
    0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x6, 0x6, 0x6,
    0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7,
    0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
    0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0xA, 0xA, 0xA, 0xA, 0xA, 0xA, 0xA,
    0xA, 0xA, 0xB, 0xB, 0xB, 0xB, 0xB, 0xB, 0xB, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC,
    0xD, 0xD, 0xD, 0xD, 0xD, 0xD, 0xD, 0xE, 0xE, 0xE, 0xE, 0xE, 0xE, 0xF, 0xF, 0xF,
    0xF, 0xF, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x11, 0x11, 0x11, 0x11, 0x12, 0x12, 0x12, 0x12,
    0x12, 0x13, 0x13, 0x13, 0x13, 0x13, 0x14, 0x14, 0x14, 0x14, 0x15, 0x15, 0x15, 0x15, 0x16, 0x16,
    0x16, 0x16, 0x17, 0x17, 0x17, 0x18, 0x18, 0x18, 0x18, 0x19, 0x19, 0x19, 0x1A, 0x1A, 0x1A, 0x1A,
    0x1B, 0x1B, 0x1B, 0x1C, 0x1C, 0x1C, 0x1D, 0x1D, 0x1D, 0x1E, 0x1E, 0x1E, 0x1F, 0x1F, 0x20, 0x20,
    0x20, 0x21, 0x21, 0x21, 0x22, 0x22, 0x23, 0x23, 0x23, 0x24, 0x24, 0x25, 0x25, 0x26, 0x26, 0x26,
    0x27, 0x27, 0x28, 0x28, 0x29, 0x29, 0x2A, 0x2A, 0x2B, 0x2B, 0x2C, 0x2C, 0x2D, 0x2D, 0x2E, 0x2E,
    0x2F, 0x2F, 0x30, 0x31, 0x31, 0x32, 0x32, 0x33, 0x33, 0x34, 0x35, 0x35, 0x36, 0x37, 0x37, 0x38,
    0x38, 0x39, 0x3A, 0x3A, 0x3B, 0x3C, 0x3D, 0x3D, 0x3E, 0x3F, 0x3F, 0x40, 0x41, 0x42, 0x42, 0x43,
    0x44, 0x45, 0x46, 0x46, 0x47, 0x48, 0x49, 0x4A, 0x4B, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, 0x50, 0x51,
    0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x5B, 0x5C, 0x5D, 0x5E, 0x5F, 0x60, 0x61,
    0x62, 0x64, 0x65, 0x66, 0x67, 0x68, 0x6A, 0x6B, 0x6C, 0x6D, 0x6F, 0x70, 0x71, 0x72, 0x74, 0x75,
    0x76, 0x78, 0x79, 0x7B, 0x7C, 0x7E, 0x7F, 0x80, 0x82, 0x83, 0x85, 0x87, 0x88, 0x8A, 0x8B, 0x8D,
    0x8F, 0x90, 0x92, 0x94, 0x95, 0x97, 0x99, 0x9B, 0x9C, 0x9E, 0xA0, 0xA2, 0xA4, 0xA6, 0xA8, 0xAA,
    0xAB, 0xAD, 0xAF, 0xB2, 0xB4, 0xB6, 0xB8, 0xBA, 0xBC, 0xBE, 0xC0, 0xC3, 0xC5, 0xC7, 0xCA, 0xCC,
    0xCE, 0xD1, 0xD3, 0xD6, 0xD8, 0xDB, 0xDD, 0xE0, 0xE2, 0xE5, 0xE7, 0xEA, 0xED, 0xF0, 0xF2, 0xF5,
    0xF8, 0xFB, 0xFE, 0x101, 0x104, 0x107, 0x10A, 0x10D, 0x110, 0x113, 0x116, 0x11A, 0x11D, 0x120, 0x124, 0x127,
    0x12A, 0x12E, 0x131, 0x135, 0x138, 0x13C, 0x140, 0x143, 0x147, 0x14B, 0x14F, 0x153, 0x157, 0x15B, 0x15F, 0x163,
    0x167, 0x16B, 0x16F, 0x173, 0x178, 0x17C, 0x180, 0x185, 0x189, 0x18E, 0x193, 0x197, 0x19C, 0x1A1, 0x1A6, 0x1AB,
    0x1AF, 0x1B4, 0x1BA, 0x1BF, 0x1C4, 0x1C9, 0x1CE, 0x1D4, 0x1D9, 0x1DF, 0x1E4, 0x1EA, 0x1EF, 0x1F5, 0x1FB, 0x201,
    0x207, 0x20D, 0x213, 0x219, 0x21F, 0x226, 0x22C, 0x232, 0x239, 0x240, 0x246, 0x24D, 0x254, 0x25B, 0x262, 0x269,
    0x270, 0x277, 0x27E, 0x286, 0x28D, 0x295, 0x29D, 0x2A4, 0x2AC, 0x2B4, 0x2BC, 0x2C4, 0x2CC, 0x2D5, 0x2DD, 0x2E6,
    0x2EE, 0x2F7, 0x300, 0x309, 0x312, 0x31B, 0x324, 0x32D, 0x337, 0x340, 0x34A, 0x354, 0x35D, 0x367, 0x371, 0x37C,
    0x386, 0x390, 0x39B, 0x3A6, 0x3B1, 0x3BB, 0x3C7, 0x3D2, 0x3DD, 0x3E9, 0x3F4, 0x400, 0x40C, 0x418, 0x424, 0x430,
    0x43D, 0x449, 0x456, 0x463, 0x470, 0x47D, 0x48A, 0x498, 0x4A5, 0x4B3, 0x4C1, 0x4CF, 0x4DD, 0x4EC, 0x4FA, 0x509,
    0x518, 0x527, 0x536, 0x546, 0x555, 0x565, 0x575, 0x586, 0x596, 0x5A6, 0x5B7, 0x5C8, 0x5D9, 0x5EB, 0x5FC, 0x60E,
    0x620, 0x632, 0x644, 0x657, 0x66A, 0x67D, 0x690, 0x6A4, 0x6B7, 0x6CB, 0x6DF, 0x6F4, 0x708, 0x71D, 0x732, 0x748,
    0x75D, 0x773, 0x789, 0x79F, 0x7B6, 0x7CD, 0x7E4, 0x7FB, 0x813, 0x82B, 0x843, 0x85C, 0x874, 0x88E, 0x8A7, 0x8C1,
    0x8DA, 0x8F5, 0x90F, 0x92A, 0x945, 0x961, 0x97D, 0x999, 0x9B5, 0x9D2, 0x9EF, 0xA0D, 0xA2A, 0xA48, 0xA67, 0xA86,
    0xAA5, 0xAC5, 0xAE5, 0xB05, 0xB25, 0xB47, 0xB68, 0xB8A, 0xBAC, 0xBCF, 0xBF2, 0xC15, 0xC39, 0xC5D, 0xC82, 0xCA7,
    0xCCC, 0xCF2, 0xD19, 0xD3F, 0xD67, 0xD8E, 0xDB7, 0xDDF, 0xE08, 0xE32, 0xE5C, 0xE87, 0xEB2, 0xEDD, 0xF09, 0xF36,
    0xF63, 0xF91, 0xFBF, 0xFEE, 0x101D, 0x104D, 0x107D, 0x10AE, 0x10DF, 0x1111, 0x1144, 0x1177, 0x11AB, 0x11DF, 0x1214, 0x124A,
    0x1280, 0x12B7, 0x12EE, 0x1326, 0x135F, 0x1399, 0x13D3, 0x140D, 0x1449, 0x1485, 0x14C2, 0x14FF, 0x153E, 0x157D, 0x15BC, 0x15FD,
    0x163E, 0x1680, 0x16C3, 0x1706, 0x174A, 0x178F, 0x17D5, 0x181C, 0x1863, 0x18AC, 0x18F5, 0x193F, 0x198A, 0x19D5, 0x1A22, 0x1A6F,
    0x1ABE, 0x1B0D, 0x1B5D, 0x1BAE, 0x1C00, 0x1C53, 0x1CA7, 0x1CFC, 0x1D52, 0x1DA9, 0x1E01, 0x1E5A, 0x1EB4, 0x1F0F, 0x1F6B, 0x1FC8,
    0x2026, 0x2086, 0x20E6, 0x2148, 0x21AA, 0x220E, 0x2273, 0x22D9, 0x2341, 0x23A9, 0x2413, 0x247E, 0x24EA, 0x2557, 0x25C6, 0x2636,
    0x26A7, 0x271A, 0x278E, 0x2803, 0x287A, 0x28F2, 0x296B, 0x29E6, 0x2A62, 0x2AE0, 0x2B5F, 0x2BDF, 0x2C61, 0x2CE5, 0x2D6A, 0x2DF1,
    0x2E79, 0x2F03, 0x2F8E, 0x301B, 0x30AA, 0x313A, 0x31CC, 0x325F, 0x32F5, 0x338C, 0x3425, 0x34BF, 0x355B, 0x35FA, 0x369A, 0x373C,
    0x37DF, 0x3885, 0x392C, 0x39D6, 0x3A81, 0x3B2F, 0x3BDE, 0x3C90, 0x3D43, 0x3DF9, 0x3EB1, 0x3F6A, 0x4026, 0x40E5, 0x41A5, 0x4268,
    0x432C, 0x43F4, 0x44BD, 0x4589, 0x4657, 0x4727, 0x47FA, 0x48D0, 0x49A8, 0x4A82, 0x4B5F, 0x4C3E, 0x4D20, 0x4E05, 0x4EEC, 0x4FD6,
    0x50C3, 0x51B2, 0x52A4, 0x5399, 0x5491, 0x558C, 0x5689, 0x578A, 0x588D, 0x5994, 0x5A9D, 0x5BAA, 0x5CBA, 0x5DCD, 0x5EE3, 0x5FFC,
    0x6119, 0x6238, 0x635C, 0x6482, 0x65AC, 0x66D9, 0x680A, 0x693F, 0x6A77, 0x6BB2, 0x6CF2, 0x6E35, 0x6F7B, 0x70C6, 0x7214, 0x7366,
    0x74BC, 0x7616, 0x7774, 0x78D6, 0x7A3D, 0x7BA7, 0x7D16, 0x7E88, 0x7FFF, 0x817B, 0x82FB, 0x847F, 0x8608, 0x8795, 0x8927, 0x8ABE,
    0x8C59, 0x8DF9, 0x8F9E, 0x9148, 0x92F6, 0x94AA, 0x9663, 0x9820, 0x99E3, 0x9BAB, 0x9D79, 0x9F4C, 0xA124, 0xA302, 0xA4E5, 0xA6CE,
    0xA8BC, 0xAAB0, 0xACAA, 0xAEAA, 0xB0B0, 0xB2BC, 0xB4CE, 0xB6E5, 0xB904, 0xBB28, 0xBD53, 0xBF84, 0xC1BC, 0xC3FA, 0xC63F, 0xC88B,
    0xCADD, 0xCD37, 0xCF97, 0xD1FE, 0xD46D, 0xD6E3, 0xD960, 0xDBE4, 0xDE70, 0xE103, 0xE39E, 0xE641, 0xE8EB, 0xEB9E, 0xEE58, 0xF11B,
    0xF3E6, 0xF6B9, 0xF994, 0xFC78, 0xFF64, 0x0, 0x0, 0x0,
};
static s32 __MIXPanTable[128] = {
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
    -126, -133, -140, -150, -163, -180, -210, -904,
};
static s16 __MIX_DPL2_front[128] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1,
    -1, -1, -2, -2, -2, -2, -3, -3, -3, -4, -4, -4, -5, -5, -6, -6,
    -6, -7, -7, -8, -8, -9, -9, -10, -11, -11, -12, -12, -13, -14, -14, -15,
    -16, -17, -17, -18, -19, -20, -21, -21, -22, -23, -24, -25, -26, -27, -28, -29,
    -30, -31, -32, -34, -35, -36, -37, -38, -40, -41, -42, -44, -45, -47, -48, -50,
    -52, -53, -55, -57, -58, -60, -62, -64, -66, -68, -70, -73, -75, -77, -80, -82,
    -85, -88, -90, -93, -96, -100, -103, -106, -110, -114, -118, -122, -126, -131, -136, -141,
    -146, -152, -159, -166, -173, -181, -190, -201, -212, -225, -241, -261, -286, -321, -381, -960,
};
static s16 __MIX_DPL2_rear[128] = {
    -61, -61, -60, -59, -59, -58, -58, -57, -56, -56, -55, -55, -54, -53, -53, -52,
    -52, -51, -50, -50, -49, -49, -48, -48, -47, -47, -46, -46, -45, -45, -44, -44,
    -43, -43, -42, -42, -41, -41, -40, -40, -39, -39, -38, -38, -38, -37, -37, -36,
    -36, -35, -35, -35, -34, -34, -33, -33, -32, -32, -32, -31, -31, -31, -30, -30,
    -29, -29, -29, -28, -28, -28, -27, -27, -27, -26, -26, -26, -25, -25, -25, -24,
    -24, -24, -23, -23, -23, -22, -22, -22, -21, -21, -21, -20, -20, -20, -20, -19,
    -19, -19, -18, -18, -18, -18, -17, -17, -17, -17, -16, -16, -16, -16, -15, -15,
    -15, -15, -14, -14, -14, -14, -13, -13, -13, -13, -13, -12, -12, -12, -12, -11,
};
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
#pragma inline all
#pragma inline_max_size 1000
static inline void SetAiVolumeFields(void *obj, AiTables *tables) {
    extern u32 lbl_8057069C;
    s16 *vol;
    s16 *sur;
    s32 *vol32;
    s32 left;
    s32 right;
    s32 invLeft;
    s32 invRight;

    left = M2C_FIELD(obj, s32 *, 0x18);
    right = M2C_FIELD(obj, s32 *, 0x1C);
    invLeft = 0x7F - left;
    invRight = 0x7F - right;
    if (lbl_8057069C == 3) {
        vol = tables->volume16;
        sur = tables->surround;
        M2C_FIELD(obj, s32 *, 0x24) = vol[left];
        M2C_FIELD(obj, s32 *, 0x28) = vol[invLeft];
        M2C_FIELD(obj, s32 *, 0x2C) = vol[invRight];
        M2C_FIELD(obj, s32 *, 0x30) = vol[right];
        M2C_FIELD(obj, s32 *, 0x34) = sur[invLeft];
        M2C_FIELD(obj, s32 *, 0x38) = sur[left];
    } else {
        vol32 = tables->volume;
        M2C_FIELD(obj, s32 *, 0x24) = vol32[left];
        M2C_FIELD(obj, s32 *, 0x28) = vol32[invLeft];
        M2C_FIELD(obj, s32 *, 0x2C) = vol32[invRight];
        M2C_FIELD(obj, s32 *, 0x30) = vol32[right];
        M2C_FIELD(obj, s32 *, 0x34) = 0;
        M2C_FIELD(obj, s32 *, 0x38) = 0;
    }
}
#pragma pop

void fn_80342930(void *channel) {
    extern u32 lbl_8057069C;
    s32 pan, span, ipan, ispan;

    pan = M2C_FIELD(channel, s32 *, 0x18);
    span = M2C_FIELD(channel, s32 *, 0x1C);
    ipan = 0x7F - pan;
    ispan = 0x7F - span;
    if (lbl_8057069C == 3) {
        M2C_FIELD(channel, s32 *, 0x24) = __MIX_DPL2_front[pan];
        M2C_FIELD(channel, s32 *, 0x28) = __MIX_DPL2_front[ipan];
        M2C_FIELD(channel, s32 *, 0x2C) = __MIX_DPL2_front[ispan];
        M2C_FIELD(channel, s32 *, 0x30) = __MIX_DPL2_front[span];
        M2C_FIELD(channel, s32 *, 0x34) = __MIX_DPL2_rear[ipan];
        M2C_FIELD(channel, s32 *, 0x38) = __MIX_DPL2_rear[pan];
    } else {
        M2C_FIELD(channel, s32 *, 0x24) = __MIXPanTable[pan];
        M2C_FIELD(channel, s32 *, 0x28) = __MIXPanTable[ipan];
        M2C_FIELD(channel, s32 *, 0x2C) = __MIXPanTable[ispan];
        M2C_FIELD(channel, s32 *, 0x30) = __MIXPanTable[span];
        M2C_FIELD(channel, s32 *, 0x34) = 0;
        M2C_FIELD(channel, s32 *, 0x38) = 0;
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
    return __MIXVolumeTable[arg0];
}

#pragma push
#pragma dont_inline on
void fn_80342A30(void) {
 s32 fn_8035A570(void);
 s32 fn_8035DB30(void);
 void fn_80345EA0(s32);
 s32 offset;
 u32 i;
 u8 *p;
 if (fn_8035A570() && !lbl_80570694) {
 lbl_80570698 = fn_8035DB30();
 i = 0; lbl_80570690 = lbl_804E9878;
 offset = 0; lbl_805706A0 = (Entry44*)lbl_804EC278;
 for (; i < lbl_80570698; offset += 0x70, i++) {
 *(s32*)(lbl_80570690 + offset) = 0;
 p = lbl_80570690 + offset;
 *(s32*)(p+4) = 0x50000000;
*(s32*)(p+8) = 0;
*(s32*)(p+12) = -960;
*(s32*)(p+16) = -960;
*(s32*)(p+20) = -960;
*(s32*)(p+32) = 0;
*(s32*)(p+24) = 64;
*(s32*)(p+28) = 127;
 *(u16*)(p+108) = 0;
*(u16*)(p+104) = 0;
*(u16*)(p+100) = 0;
*(u16*)(p+96) = 0;
*(u16*)(p+92) = 0;
*(u16*)(p+88) = 0;
*(u16*)(p+84) = 0;
*(u16*)(p+80) = 0;
*(u16*)(p+76) = 0;
*(u16*)(p+72) = 0;
*(u16*)(p+68) = 0;
*(u16*)(p+64) = 0;
*(u16*)(p+60) = 0;
 fn_80342930(p); fn_80345EA0(i);
 }
 lbl_8057069C=1; lbl_80570694=1;
 }
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma dont_inline on
void fn_80342B50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8) {
    void fn_80345EA0(s32);
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    M2C_UNK memset(void *, s32, s32);
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_14;
    s32 temp_r3_15;
    s32 temp_r3_16;
    s32 temp_r3_17;
    s32 temp_r3_18;
    s32 temp_r3_19;
    s32 temp_r3_20;
    s32 temp_r3_21;
    s32 temp_r3_22;
    s32 temp_r3_23;
    s32 temp_r3_24;
    s32 temp_r3_25;
    s32 temp_r3_26;
    s32 temp_r3_27;
    s32 temp_r3_28;
    s32 temp_r3_29;
    s32 temp_r3_2;
    s32 temp_r3_30;
    s32 temp_r3_31;
    s32 temp_r3_32;
    s32 temp_r3_33;
    s32 temp_r3_34;
    s32 temp_r3_35;
    s32 temp_r3_36;
    s32 temp_r3_37;
    s32 temp_r3_38;
    s32 temp_r3_39;
    s32 temp_r3_3;
    s32 temp_r3_40;
    s32 temp_r3_41;
    s32 temp_r3_42;
    s32 temp_r3_43;
    s32 temp_r3_44;
    s32 temp_r3_45;
    s32 temp_r3_46;
    s32 temp_r3_47;
    s32 temp_r3_48;
    s32 temp_r3_49;
    s32 temp_r3_4;
    s32 temp_r3_50;
    s32 temp_r3_51;
    s32 temp_r3_52;
    s32 temp_r3_53;
    s32 temp_r3_54;
    s32 temp_r3_55;
    s32 temp_r3_56;
    s32 temp_r3_57;
    s32 temp_r3_58;
    s32 temp_r3_59;
    s32 temp_r3_5;
    s32 temp_r3_60;
    s32 temp_r3_61;
    s32 temp_r3_62;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 attenuation;
    void *temp_r30;
    u16 temp_r0;
    u16 temp_r0_10;
    u16 temp_r0_11;
    u16 temp_r0_12;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r0_7;
    u16 temp_r0_8;
    u16 temp_r0_9;
    u16 var_r0;
    u16 var_r0_10;
    u16 var_r0_11;
    u16 var_r0_12;
    u16 var_r0_13;
    u16 var_r0_14;
    u16 var_r0_15;
    u16 var_r0_16;
    u16 var_r0_17;
    u16 var_r0_18;
    u16 var_r0_19;
    u16 var_r0_20;
    u16 var_r0_21;
    u16 var_r0_22;
    u16 var_r0_23;
    u16 var_r0_24;
    u16 var_r0_25;
    u16 var_r0_26;
    u16 var_r0_27;
    u16 var_r0_28;
    u16 var_r0_29;
    u16 var_r0_2;
    u16 var_r0_30;
    u16 var_r0_31;
    u16 var_r0_32;
    u16 var_r0_33;
    u16 var_r0_34;
    u16 var_r0_35;
    u16 var_r0_36;
    u16 var_r0_37;
    u16 var_r0_38;
    u16 var_r0_39;
    u16 var_r0_3;
    u16 var_r0_40;
    u16 var_r0_41;
    u16 var_r0_42;
    u16 var_r0_43;
    u16 var_r0_44;
    u16 var_r0_45;
    u16 var_r0_46;
    u16 var_r0_47;
    u16 var_r0_48;
    u16 var_r0_49;
    u16 var_r0_4;
    u16 var_r0_50;
    u16 var_r0_51;
    u16 var_r0_52;
    u16 var_r0_53;
    u16 var_r0_54;
    u16 var_r0_55;
    u16 var_r0_56;
    u16 var_r0_57;
    u16 var_r0_58;
    u16 var_r0_59;
    u16 var_r0_5;
    u16 var_r0_60;
    u16 var_r0_61;
    u16 var_r0_62;
    u16 var_r0_63;
    u16 var_r0_6;
    u16 var_r0_7;
    u16 var_r0_8;
    u16 var_r0_9;
    s32 var_r29;
    u16 *temp_r3_63;

    u8 *base = lbl_80570690;
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18) * 0x70;
    *(void **)(base + temp_r4) = arg0;
    temp_r30 = base + temp_r4;
    M2C_FIELD(temp_r30, s32 *, 0x4) = (s32) (arg1 & 0xF);
    M2C_FIELD(temp_r30, s32 *, 0x8) = arg2;
    M2C_FIELD(temp_r30, s32 *, 0xC) = arg3;
    M2C_FIELD(temp_r30, s32 *, 0x10) = arg4;
    M2C_FIELD(temp_r30, s32 *, 0x14) = arg5;
    M2C_FIELD(temp_r30, s32 *, 0x18) = arg6;
    M2C_FIELD(temp_r30, s32 *, 0x1C) = arg7;
    M2C_FIELD(temp_r30, s32 *, 0x20) = arg_sp8;
    fn_80342930(temp_r30);
    if (M2C_FIELD(temp_r30, s32 *, 0x4) & 8) {
        M2C_FIELD(temp_r30, u16 *, 0x3C) = 0U;
    } else {
        if (arg2 <= -0x388) {
            var_r0 = 0;
        } else if (arg2 >= 0x3C) {
            var_r0 = 0xFF64;
        } else {
            var_r0 = *(u16 *)((u8 *)__MIXVolumeTable + ((arg2 + 0x388) * 2));
        }
        M2C_FIELD(temp_r30, u16 *, 0x3C) = var_r0;
    }
    var_r29 = 0;
    if ((u32)(lbl_8057069C-1) <= 1U) goto stereo;
    if (lbl_8057069C == 0) goto mono;
    if ((u32)lbl_8057069C == 3) goto surround;
    goto done;
mono:

            temp_r3 = M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x2C);
            if (temp_r3 <= -0x388) {
                var_r0_2 = 0;
            } else if (temp_r3 >= 0x3C) {
                var_r0_2 = 0xFF64;
            } else {
                var_r0_2 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x40) = var_r0_2;
            temp_r3_2 = M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x2C);
            if (temp_r3_2 <= -0x388) {
                var_r0_3 = 0;
            } else if (temp_r3_2 >= 0x3C) {
                var_r0_3 = 0xFF64;
            } else {
                var_r0_3 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_2 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x44) = var_r0_3;
            temp_r3_3 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_3 <= -0x388) {
                var_r0_4 = 0;
            } else if (temp_r3_3 >= 0x3C) {
                var_r0_4 = 0xFF64;
            } else {
                var_r0_4 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_3 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x48) = var_r0_4;
            if (M2C_FIELD(temp_r30, s32 *, 0x4) & 1) {
                temp_r3_4 = M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_4 <= -0x388) {
                    var_r0_5 = 0;
                } else if (temp_r3_4 >= 0x3C) {
                    var_r0_5 = 0xFF64;
                } else {
                    var_r0_5 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_4 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_5;
                temp_r3_5 = M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_5 <= -0x388) {
                    var_r0_6 = 0;
                } else if (temp_r3_5 >= 0x3C) {
                    var_r0_6 = 0xFF64;
                } else {
                    var_r0_6 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_5 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_6;
                temp_r3_6 = (M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_6 <= -0x388) {
                    var_r0_7 = 0;
                } else if (temp_r3_6 >= 0x3C) {
                    var_r0_7 = 0xFF64;
                } else {
                    var_r0_7 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_6 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_7;
            } else {
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_7 = M2C_FIELD(temp_r30, s32 *, 0xC) + attenuation;
                if (temp_r3_7 <= -0x388) {
                    var_r0_8 = 0;
                } else if (temp_r3_7 >= 0x3C) {
                    var_r0_8 = 0xFF64;
                } else {
                    var_r0_8 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_7 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_8;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_8 = M2C_FIELD(temp_r30, s32 *, 0xC) + attenuation;
                if (temp_r3_8 <= -0x388) {
                    var_r0_9 = 0;
                } else if (temp_r3_8 >= 0x3C) {
                    var_r0_9 = 0xFF64;
                } else {
                    var_r0_9 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_8 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_9;
                temp_r3_9 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_9 <= -0x388) {
                    var_r0_10 = 0;
                } else if (temp_r3_9 >= 0x3C) {
                    var_r0_10 = 0xFF64;
                } else {
                    var_r0_10 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_9 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_10;
            }
            if (M2C_FIELD(temp_r30, s32 *, 0x4) & 2) {
                temp_r3_10 = M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_10 <= -0x388) {
                    var_r0_11 = 0;
                } else if (temp_r3_10 >= 0x3C) {
                    var_r0_11 = 0xFF64;
                } else {
                    var_r0_11 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_10 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_11;
                temp_r3_11 = M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_11 <= -0x388) {
                    var_r0_12 = 0;
                } else if (temp_r3_11 >= 0x3C) {
                    var_r0_12 = 0xFF64;
                } else {
                    var_r0_12 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_11 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_12;
                temp_r3_12 = (M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_12 <= -0x388) {
                    var_r0_13 = 0;
                } else if (temp_r3_12 >= 0x3C) {
                    var_r0_13 = 0xFF64;
                } else {
                    var_r0_13 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_12 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_13;
            } else {
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_13 = M2C_FIELD(temp_r30, s32 *, 0x10) + attenuation;
                if (temp_r3_13 <= -0x388) {
                    var_r0_14 = 0;
                } else if (temp_r3_13 >= 0x3C) {
                    var_r0_14 = 0xFF64;
                } else {
                    var_r0_14 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_13 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_14;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_14 = M2C_FIELD(temp_r30, s32 *, 0x10) + attenuation;
                if (temp_r3_14 <= -0x388) {
                    var_r0_15 = 0;
                } else if (temp_r3_14 >= 0x3C) {
                    var_r0_15 = 0xFF64;
                } else {
                    var_r0_15 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_14 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_15;
                temp_r3_15 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_15 <= -0x388) {
                    var_r0_16 = 0;
                } else if (temp_r3_15 >= 0x3C) {
                    var_r0_16 = 0xFF64;
                } else {
                    var_r0_16 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_15 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_16;
            }
            if (M2C_FIELD(temp_r30, s32 *, 0x4) & 4) {
                temp_r3_16 = M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_16 <= -0x388) {
                    var_r0_17 = 0;
                } else if (temp_r3_16 >= 0x3C) {
                    var_r0_17 = 0xFF64;
                } else {
                    var_r0_17 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_16 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_17;
                temp_r3_17 = M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_17 <= -0x388) {
                    var_r0_18 = 0;
                } else if (temp_r3_17 >= 0x3C) {
                    var_r0_18 = 0xFF64;
                } else {
                    var_r0_18 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_17 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_18;
                temp_r3_18 = (M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_18 <= -0x388) {
                    var_r0_19 = 0;
                } else if (temp_r3_18 >= 0x3C) {
                    var_r0_19 = 0xFF64;
                } else {
                    var_r0_19 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_18 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_19;
            } else {
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_19 = M2C_FIELD(temp_r30, s32 *, 0x14) + attenuation;
                if (temp_r3_19 <= -0x388) {
                    var_r0_20 = 0;
                } else if (temp_r3_19 >= 0x3C) {
                    var_r0_20 = 0xFF64;
                } else {
                    var_r0_20 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_19 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_20;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_20 = M2C_FIELD(temp_r30, s32 *, 0x14) + attenuation;
                if (temp_r3_20 <= -0x388) {
                    var_r0_21 = 0;
                } else if (temp_r3_20 >= 0x3C) {
                    var_r0_21 = 0xFF64;
                } else {
                    var_r0_21 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_20 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_21;
                temp_r3_21 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_21 <= -0x388) {
                    var_r0_22 = 0;
                } else if (temp_r3_21 >= 0x3C) {
                    var_r0_22 = 0xFF64;
                } else {
                    var_r0_22 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_21 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_22;
            }

        
    goto done;
stereo:

        attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_42 = M2C_FIELD(temp_r30, s32 *, 0x24) + attenuation;
        if (temp_r3_42 <= -0x388) {
            var_r0_43 = 0;
        } else if (temp_r3_42 >= 0x3C) {
            var_r0_43 = 0xFF64;
        } else {
            var_r0_43 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_42 + 0x388) * 2));
        }
        M2C_FIELD(temp_r30, u16 *, 0x40) = var_r0_43;
        attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_43 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
        if (temp_r3_43 <= -0x388) {
            var_r0_44 = 0;
        } else if (temp_r3_43 >= 0x3C) {
            var_r0_44 = 0xFF64;
        } else {
            var_r0_44 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_43 + 0x388) * 2));
        }
        M2C_FIELD(temp_r30, u16 *, 0x44) = var_r0_44;
        temp_r3_44 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
        if (temp_r3_44 <= -0x388) {
            var_r0_45 = 0;
        } else if (temp_r3_44 >= 0x3C) {
            var_r0_45 = 0xFF64;
        } else {
            var_r0_45 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_44 + 0x388) * 2));
        }
        M2C_FIELD(temp_r30, u16 *, 0x48) = var_r0_45;
        if (M2C_FIELD(temp_r30, s32 *, 0x4) & 1) {
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_45 = M2C_FIELD(temp_r30, s32 *, 0x24) + attenuation;
            if (temp_r3_45 <= -0x388) {
                var_r0_46 = 0;
            } else if (temp_r3_45 >= 0x3C) {
                var_r0_46 = 0xFF64;
            } else {
                var_r0_46 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_45 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_46;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_46 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_46 <= -0x388) {
                var_r0_47 = 0;
            } else if (temp_r3_46 >= 0x3C) {
                var_r0_47 = 0xFF64;
            } else {
                var_r0_47 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_46 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_47;
            temp_r3_47 = (M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_47 <= -0x388) {
                var_r0_48 = 0;
            } else if (temp_r3_47 >= 0x3C) {
                var_r0_48 = 0xFF64;
            } else {
                var_r0_48 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_47 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_48;
        } else {
            temp_r3_48 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
            if (temp_r3_48 <= -0x388) {
                var_r0_49 = 0;
            } else if (temp_r3_48 >= 0x3C) {
                var_r0_49 = 0xFF64;
            } else {
                var_r0_49 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_48 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_49;
            temp_r3_49 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
            if (temp_r3_49 <= -0x388) {
                var_r0_50 = 0;
            } else if (temp_r3_49 >= 0x3C) {
                var_r0_50 = 0xFF64;
            } else {
                var_r0_50 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_49 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_50;
            temp_r3_50 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_50 <= -0x388) {
                var_r0_51 = 0;
            } else if (temp_r3_50 >= 0x3C) {
                var_r0_51 = 0xFF64;
            } else {
                var_r0_51 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_50 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_51;
        }
        if (M2C_FIELD(temp_r30, s32 *, 0x4) & 2) {
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_51 = M2C_FIELD(temp_r30, s32 *, 0x24) + attenuation;
            if (temp_r3_51 <= -0x388) {
                var_r0_52 = 0;
            } else if (temp_r3_51 >= 0x3C) {
                var_r0_52 = 0xFF64;
            } else {
                var_r0_52 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_51 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_52;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_52 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_52 <= -0x388) {
                var_r0_53 = 0;
            } else if (temp_r3_52 >= 0x3C) {
                var_r0_53 = 0xFF64;
            } else {
                var_r0_53 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_52 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_53;
            temp_r3_53 = (M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_53 <= -0x388) {
                var_r0_54 = 0;
            } else if (temp_r3_53 >= 0x3C) {
                var_r0_54 = 0xFF64;
            } else {
                var_r0_54 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_53 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_54;
        } else {
            temp_r3_54 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
            if (temp_r3_54 <= -0x388) {
                var_r0_55 = 0;
            } else if (temp_r3_54 >= 0x3C) {
                var_r0_55 = 0xFF64;
            } else {
                var_r0_55 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_54 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_55;
            temp_r3_55 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
            if (temp_r3_55 <= -0x388) {
                var_r0_56 = 0;
            } else if (temp_r3_55 >= 0x3C) {
                var_r0_56 = 0xFF64;
            } else {
                var_r0_56 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_55 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_56;
            temp_r3_56 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_56 <= -0x388) {
                var_r0_57 = 0;
            } else if (temp_r3_56 >= 0x3C) {
                var_r0_57 = 0xFF64;
            } else {
                var_r0_57 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_56 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_57;
        }
        if (M2C_FIELD(temp_r30, s32 *, 0x4) & 4) {
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x14);
    temp_r3_57 = M2C_FIELD(temp_r30, s32 *, 0x24) + attenuation;
            if (temp_r3_57 <= -0x388) {
                var_r0_58 = 0;
            } else if (temp_r3_57 >= 0x3C) {
                var_r0_58 = 0xFF64;
            } else {
                var_r0_58 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_57 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_58;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x14);
    temp_r3_58 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_58 <= -0x388) {
                var_r0_59 = 0;
            } else if (temp_r3_58 >= 0x3C) {
                var_r0_59 = 0xFF64;
            } else {
                var_r0_59 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_58 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_59;
            temp_r3_59 = (M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_59 <= -0x388) {
                var_r0_60 = 0;
            } else if (temp_r3_59 >= 0x3C) {
                var_r0_60 = 0xFF64;
            } else {
                var_r0_60 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_59 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_60;
        } else {
            temp_r3_60 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14));
            if (temp_r3_60 <= -0x388) {
                var_r0_61 = 0;
            } else if (temp_r3_60 >= 0x3C) {
                var_r0_61 = 0xFF64;
            } else {
                var_r0_61 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_60 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_61;
            temp_r3_61 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14));
            if (temp_r3_61 <= -0x388) {
                var_r0_62 = 0;
            } else if (temp_r3_61 >= 0x3C) {
                var_r0_62 = 0xFF64;
            } else {
                var_r0_62 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_61 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_62;
            temp_r3_62 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_62 <= -0x388) {
                var_r0_63 = 0;
            } else if (temp_r3_62 >= 0x3C) {
                var_r0_63 = 0xFF64;
            } else {
                var_r0_63 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_62 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_63;
        }
    
    goto done;
surround:

            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_22 = M2C_FIELD(temp_r30, s32 *, 0x24) + attenuation;
            if (temp_r3_22 <= -0x388) {
                var_r0_23 = 0;
            } else if (temp_r3_22 >= 0x3C) {
                var_r0_23 = 0xFF64;
            } else {
                var_r0_23 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_22 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x40) = var_r0_23;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_23 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_23 <= -0x388) {
                var_r0_24 = 0;
            } else if (temp_r3_23 >= 0x3C) {
                var_r0_24 = 0xFF64;
            } else {
                var_r0_24 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_23 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x44) = var_r0_24;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_24 = M2C_FIELD(temp_r30, s32 *, 0x34) + attenuation;
            if (temp_r3_24 <= -0x388) {
                var_r0_25 = 0;
            } else if (temp_r3_24 >= 0x3C) {
                var_r0_25 = 0xFF64;
            } else {
                var_r0_25 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_24 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x48) = var_r0_25;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_25 = M2C_FIELD(temp_r30, s32 *, 0x38) + attenuation;
            if (temp_r3_25 <= -0x388) {
                var_r0_26 = 0;
            } else if (temp_r3_25 >= 0x3C) {
                var_r0_26 = 0xFF64;
            } else {
                var_r0_26 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_25 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_26;
            if (M2C_FIELD(temp_r30, s32 *, 0x4) & 1) {
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_26 = M2C_FIELD(temp_r30, s32 *, 0x24) + attenuation;
                if (temp_r3_26 <= -0x388) {
                    var_r0_27 = 0;
                } else if (temp_r3_26 >= 0x3C) {
                    var_r0_27 = 0xFF64;
                } else {
                    var_r0_27 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_26 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_27;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_27 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
                if (temp_r3_27 <= -0x388) {
                    var_r0_28 = 0;
                } else if (temp_r3_27 >= 0x3C) {
                    var_r0_28 = 0xFF64;
                } else {
                    var_r0_28 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_27 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_28;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_28 = M2C_FIELD(temp_r30, s32 *, 0x34) + attenuation;
                if (temp_r3_28 <= -0x388) {
                    var_r0_29 = 0;
                } else if (temp_r3_28 >= 0x3C) {
                    var_r0_29 = 0xFF64;
                } else {
                    var_r0_29 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_28 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_29;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_29 = M2C_FIELD(temp_r30, s32 *, 0x38) + attenuation;
                if (temp_r3_29 <= -0x388) {
                    var_r0_30 = 0;
                } else if (temp_r3_29 >= 0x3C) {
                    var_r0_30 = 0xFF64;
                } else {
                    var_r0_30 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_29 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_30;
            } else {
                temp_r3_30 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_30 <= -0x388) {
                    var_r0_31 = 0;
                } else if (temp_r3_30 >= 0x3C) {
                    var_r0_31 = 0xFF64;
                } else {
                    var_r0_31 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_30 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_31;
                temp_r3_31 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_31 <= -0x388) {
                    var_r0_32 = 0;
                } else if (temp_r3_31 >= 0x3C) {
                    var_r0_32 = 0xFF64;
                } else {
                    var_r0_32 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_31 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_32;
                temp_r3_32 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x34) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_32 <= -0x388) {
                    var_r0_33 = 0;
                } else if (temp_r3_32 >= 0x3C) {
                    var_r0_33 = 0xFF64;
                } else {
                    var_r0_33 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_32 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_33;
                temp_r3_33 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x38) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_33 <= -0x388) {
                    var_r0_34 = 0;
                } else if (temp_r3_33 >= 0x3C) {
                    var_r0_34 = 0xFF64;
                } else {
                    var_r0_34 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_33 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_34;
            }
            if (M2C_FIELD(temp_r30, s32 *, 0x4) & 2) {
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_34 = M2C_FIELD(temp_r30, s32 *, 0x24) + attenuation;
                if (temp_r3_34 <= -0x388) {
                    var_r0_35 = 0;
                } else if (temp_r3_34 >= 0x3C) {
                    var_r0_35 = 0xFF64;
                } else {
                    var_r0_35 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_34 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_35;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_35 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
                if (temp_r3_35 <= -0x388) {
                    var_r0_36 = 0;
                } else if (temp_r3_35 >= 0x3C) {
                    var_r0_36 = 0xFF64;
                } else {
                    var_r0_36 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_35 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_36;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_36 = M2C_FIELD(temp_r30, s32 *, 0x34) + attenuation;
                if (temp_r3_36 <= -0x388) {
                    var_r0_37 = 0;
                } else if (temp_r3_36 >= 0x3C) {
                    var_r0_37 = 0xFF64;
                } else {
                    var_r0_37 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_36 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_37;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_37 = M2C_FIELD(temp_r30, s32 *, 0x38) + attenuation;
                if (temp_r3_37 <= -0x388) {
                    var_r0_38 = 0;
                } else if (temp_r3_37 >= 0x3C) {
                    var_r0_38 = 0xFF64;
                } else {
                    var_r0_38 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_37 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_38;
            } else {
                temp_r3_38 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_38 <= -0x388) {
                    var_r0_39 = 0;
                } else if (temp_r3_38 >= 0x3C) {
                    var_r0_39 = 0xFF64;
                } else {
                    var_r0_39 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_38 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_39;
                temp_r3_39 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_39 <= -0x388) {
                    var_r0_40 = 0;
                } else if (temp_r3_39 >= 0x3C) {
                    var_r0_40 = 0xFF64;
                } else {
                    var_r0_40 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_39 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_40;
                temp_r3_40 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x34) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_40 <= -0x388) {
                    var_r0_41 = 0;
                } else if (temp_r3_40 >= 0x3C) {
                    var_r0_41 = 0xFF64;
                } else {
                    var_r0_41 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_40 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_41;
                temp_r3_41 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x38) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_41 <= -0x388) {
                    var_r0_42 = 0;
                } else if (temp_r3_41 >= 0x3C) {
                    var_r0_42 = 0xFF64;
                } else {
                    var_r0_42 = *(u16 *)((u8 *)__MIXVolumeTable + ((temp_r3_41 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_42;
            }
            var_r29 |= 0x80000000;

        
done:
    fn_80345EA0(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r31 = OSDisableInterrupts();
    M2C_FIELD(arg0, u16 *, 0x92) = (u16) M2C_FIELD(temp_r30, u16 *, 0x3C);
    temp_r3_63 = (u16 *)((u8 *)arg0 + 0x3C);
    M2C_FIELD(arg0, u16 *, 0x94) = 0;
    temp_r0 = M2C_FIELD(temp_r30, u16 *, 0x40);
    *temp_r3_63++ = temp_r0;
    if ((s32) temp_r0 != 0) {
        var_r29 |= 1;
    }
    *temp_r3_63 = 0;
    temp_r0_2 = M2C_FIELD(temp_r30, u16 *, 0x44);
    temp_r3_63[1] = temp_r0_2;
    if ((s32) temp_r0_2 != 0) {
        var_r29 |= 2;
    }
    temp_r3_63[2] = 0;
    temp_r0_3 = M2C_FIELD(temp_r30, u16 *, 0x4C);
    temp_r3_63[3] = temp_r0_3;
    if ((s32) temp_r0_3 != 0) {
        var_r29 |= 0x10000;
    }
    temp_r3_63[4] = 0;
    temp_r0_4 = M2C_FIELD(temp_r30, u16 *, 0x50);
    temp_r3_63[5] = temp_r0_4;
    if ((s32) temp_r0_4 != 0) {
        var_r29 |= 0x20000;
    }
    temp_r3_63[6] = 0;
    temp_r0_5 = M2C_FIELD(temp_r30, u16 *, 0x58);
    temp_r3_63[7] = temp_r0_5;
    if ((s32) temp_r0_5 != 0) {
        var_r29 |= 0x200000;
    }
    temp_r3_63[8] = 0;
    temp_r0_6 = M2C_FIELD(temp_r30, u16 *, 0x5C);
    temp_r3_63[9] = temp_r0_6;
    if ((s32) temp_r0_6 != 0) {
        var_r29 |= 0x400000;
    }
    temp_r3_63[10] = 0;
    temp_r0_7 = M2C_FIELD(temp_r30, u16 *, 0x64);
    temp_r3_63[11] = temp_r0_7;
    if ((s32) temp_r0_7 != 0) {
        var_r29 |= 0x04000000;
    }
    temp_r3_63[12] = 0;
    temp_r0_8 = M2C_FIELD(temp_r30, u16 *, 0x68);
    temp_r3_63[13] = temp_r0_8;
    if ((s32) temp_r0_8 != 0) {
        var_r29 |= 0x08000000;
    }
    temp_r3_63[14] = 0;
    temp_r0_9 = M2C_FIELD(temp_r30, u16 *, 0x48);
    temp_r3_63[15] = temp_r0_9;
    if ((s32) temp_r0_9 != 0) {
        var_r29 |= 8;
    }
    temp_r3_63[16] = 0;
    temp_r0_10 = M2C_FIELD(temp_r30, u16 *, 0x54);
    temp_r3_63[17] = temp_r0_10;
    if ((s32) temp_r0_10 != 0) {
        var_r29 |= 0x80000;
    }
    temp_r3_63[18] = 0;
    temp_r0_11 = M2C_FIELD(temp_r30, u16 *, 0x60);
    temp_r3_63[19] = temp_r0_11;
    if ((s32) temp_r0_11 != 0) {
        var_r29 |= 0x01000000;
    }
    temp_r3_63[20] = 0;
    temp_r0_12 = M2C_FIELD(temp_r30, u16 *, 0x6C);
    temp_r3_63[21] = temp_r0_12;
    if ((s32) temp_r0_12 != 0) {
        var_r29 |= 0x20000000;
    }
    temp_r3_63[22] = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = var_r29;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x112);
    memset((u8 *)arg0 + 0x102, 0, 0x20);
    M2C_FIELD(arg0, u16 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x03000000);
    OSRestoreInterrupts(temp_r31);
}
#pragma pop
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

#pragma push
#pragma dont_inline on
void fn_80344270(void *arg0, s32 arg1) {
    void fn_80342930();
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + M2C_FIELD(arg0, s32 *, 0x18) * 0x70;
    M2C_FIELD(p, s32 *, 0x18) = arg1 < 0 ? 0 : (arg1 > 0x7F ? 0x7F : arg1);
    fn_80342930(p);
    M2C_FIELD(p, s32 *, 4) |= 0x40000000;
}
#pragma pop

void fn_803442E0(void *arg0, s32 arg1) {
    extern u8 *lbl_80570690;
    u8 *p;

    p = lbl_80570690 + M2C_FIELD(arg0, s32 *, 0x18) * 0x70;
    M2C_FIELD(p, s32 *, 0x20) = arg1;
    M2C_FIELD(p, s32 *, 4) |= 0x40000000;
}

void fn_80345A60(s32 arg0, void *arg1);
void fn_80344310(void) {
    s32 offset, i;
    s32 mixChanged, volumeChanged;
    void *entry, *voice;
    u32 flags;
    u16 *p;

    if (lbl_80570694 != 0) {
        i = 0;
        offset = 0;
        for (; i < lbl_80570698; i++) {
            volumeChanged = 0;
            entry = lbl_80570690 + offset;
            voice = M2C_FIELD(entry, void **, 0);
            mixChanged = 0;
            if (voice) {
                flags = 0;
                if (M2C_FIELD(entry, u32 *, 0x4) & 0x20000000) {
                    M2C_FIELD(entry, u16 *, 0x3C) = M2C_FIELD(entry, u16 *, 0x3E);
                    volumeChanged = 1;
                    M2C_FIELD(entry, u32 *, 0x4) &= ~0x20000000;
                }
                if (M2C_FIELD(entry, u32 *, 0x4) & 0x10000000) {
                    if (M2C_FIELD(entry, u32 *, 0x4) & 8) {
                        M2C_FIELD(entry, u16 *, 0x3E) = 0;
                    } else {
                        M2C_FIELD(entry, u16 *, 0x3E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x8));
                    }
                    volumeChanged = 1;
                    M2C_FIELD(entry, u32 *, 0x4) = (M2C_FIELD(entry, u32 *, 0x4) & ~0x10000000) | 0x20000000;
                }
                if (M2C_FIELD(entry, u32 *, 0x4) & 0x80000000) {
                    mixChanged = 1;
                    M2C_FIELD(entry, u16 *, 0x40) = M2C_FIELD(entry, u16 *, 0x42);
                    M2C_FIELD(entry, u16 *, 0x44) = M2C_FIELD(entry, u16 *, 0x46);
                    M2C_FIELD(entry, u16 *, 0x48) = M2C_FIELD(entry, u16 *, 0x4A);
                    M2C_FIELD(entry, u16 *, 0x4C) = M2C_FIELD(entry, u16 *, 0x4E);
                    M2C_FIELD(entry, u16 *, 0x50) = M2C_FIELD(entry, u16 *, 0x52);
                    M2C_FIELD(entry, u16 *, 0x54) = M2C_FIELD(entry, u16 *, 0x56);
                    M2C_FIELD(entry, u16 *, 0x58) = M2C_FIELD(entry, u16 *, 0x5A);
                    M2C_FIELD(entry, u16 *, 0x5C) = M2C_FIELD(entry, u16 *, 0x5E);
                    M2C_FIELD(entry, u16 *, 0x60) = M2C_FIELD(entry, u16 *, 0x62);
                    M2C_FIELD(entry, u16 *, 0x64) = M2C_FIELD(entry, u16 *, 0x66);
                    M2C_FIELD(entry, u16 *, 0x68) = M2C_FIELD(entry, u16 *, 0x6A);
                    M2C_FIELD(entry, u16 *, 0x6C) = M2C_FIELD(entry, u16 *, 0x6E);
                    M2C_FIELD(entry, u32 *, 0x4) &= 0x7FFFFFFF;
                }
                if (M2C_FIELD(entry, u32 *, 0x4) & 0x40000000) {
                    switch ((u32) lbl_8057069C) {
                    case 0:
                        M2C_FIELD(entry, u16 *, 0x42) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x2C));
                        M2C_FIELD(entry, u16 *, 0x46) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x2C));
                        M2C_FIELD(entry, u16 *, 0x4A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x1) {
                            M2C_FIELD(entry, u16 *, 0x4E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x52) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x56) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        } else {
                            M2C_FIELD(entry, u16 *, 0x4E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x52) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x56) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        }
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x2) {
                            M2C_FIELD(entry, u16 *, 0x5A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x5E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x62) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        } else {
                            M2C_FIELD(entry, u16 *, 0x5A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x5E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x62) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        }
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x4) {
                            M2C_FIELD(entry, u16 *, 0x66) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x6A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x6E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        } else {
                            M2C_FIELD(entry, u16 *, 0x66) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x6A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x6E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        }
                        break;
                    case 1:
                    case 2:
                        M2C_FIELD(entry, u16 *, 0x42) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x24) + M2C_FIELD(entry, s32 *, 0x2C));
                        M2C_FIELD(entry, u16 *, 0x46) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x28) + M2C_FIELD(entry, s32 *, 0x2C));
                        M2C_FIELD(entry, u16 *, 0x4A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x1) {
                            M2C_FIELD(entry, u16 *, 0x4E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x24) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x52) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x28) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x56) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        } else {
                            M2C_FIELD(entry, u16 *, 0x4E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x24) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC)));
                            M2C_FIELD(entry, u16 *, 0x52) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x28) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC)));
                            M2C_FIELD(entry, u16 *, 0x56) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        }
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x2) {
                            M2C_FIELD(entry, u16 *, 0x5A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x24) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x5E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x28) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x62) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        } else {
                            M2C_FIELD(entry, u16 *, 0x5A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x24) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10)));
                            M2C_FIELD(entry, u16 *, 0x5E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x28) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10)));
                            M2C_FIELD(entry, u16 *, 0x62) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        }
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x4) {
                            M2C_FIELD(entry, u16 *, 0x66) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x24) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x6A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x28) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x6E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        } else {
                            M2C_FIELD(entry, u16 *, 0x66) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x24) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x14)));
                            M2C_FIELD(entry, u16 *, 0x6A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x28) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x14)));
                            M2C_FIELD(entry, u16 *, 0x6E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x14) + M2C_FIELD(entry, s32 *, 0x30) - 0x1E);
                        }
                        break;
                    case 3:
                        M2C_FIELD(entry, u16 *, 0x42) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x24) + M2C_FIELD(entry, s32 *, 0x2C));
                        M2C_FIELD(entry, u16 *, 0x46) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x28) + M2C_FIELD(entry, s32 *, 0x2C));
                        M2C_FIELD(entry, u16 *, 0x4A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x34) + M2C_FIELD(entry, s32 *, 0x30));
                        M2C_FIELD(entry, u16 *, 0x66) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x38) + M2C_FIELD(entry, s32 *, 0x30));
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x1) {
                            M2C_FIELD(entry, u16 *, 0x4E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x24) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x52) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x28) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x56) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x34) + M2C_FIELD(entry, s32 *, 0x30));
                            M2C_FIELD(entry, u16 *, 0x6A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x38) + M2C_FIELD(entry, s32 *, 0x30));
                        } else {
                            M2C_FIELD(entry, u16 *, 0x4E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x24) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC)));
                            M2C_FIELD(entry, u16 *, 0x52) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x28) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC)));
                            M2C_FIELD(entry, u16 *, 0x56) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x30) + M2C_FIELD(entry, s32 *, 0x34) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC)));
                            M2C_FIELD(entry, u16 *, 0x6A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x30) + M2C_FIELD(entry, s32 *, 0x38) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0xC)));
                        }
                        if (M2C_FIELD(entry, u32 *, 0x4) & 0x2) {
                            M2C_FIELD(entry, u16 *, 0x5A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x24) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x5E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x28) + M2C_FIELD(entry, s32 *, 0x2C));
                            M2C_FIELD(entry, u16 *, 0x62) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x34) + M2C_FIELD(entry, s32 *, 0x30));
                            M2C_FIELD(entry, u16 *, 0x6E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x38) + M2C_FIELD(entry, s32 *, 0x30));
                        } else {
                            M2C_FIELD(entry, u16 *, 0x5A) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x24) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10)));
                            M2C_FIELD(entry, u16 *, 0x5E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x2C) + M2C_FIELD(entry, s32 *, 0x28) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10)));
                            M2C_FIELD(entry, u16 *, 0x62) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x30) + M2C_FIELD(entry, s32 *, 0x34) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10)));
                            M2C_FIELD(entry, u16 *, 0x6E) = fn_803429F0(M2C_FIELD(entry, s32 *, 0x30) + M2C_FIELD(entry, s32 *, 0x38) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x10)));
                        }
                        flags |= 0x80000000;
                        break;
                    }
                    mixChanged = 1;
                    M2C_FIELD(entry, u32 *, 0x4) = (M2C_FIELD(entry, u32 *, 0x4) & ~0x40000000) | 0x80000000;
                }
                if (volumeChanged) {
                    M2C_FIELD(voice, u16 *, 0x92) = M2C_FIELD(entry, u16 *, 0x3C);
                    M2C_FIELD(voice, u16 *, 0x94) = (M2C_FIELD(entry, u16 *, 0x3E) - M2C_FIELD(entry, u16 *, 0x3C)) / 96;
                    M2C_FIELD(voice, u32 *, 0x1C) |= 0x100;
                }
                if (mixChanged) {
                    p = (u16 *)((u8 *)voice + 0x3C);
                    { u16 value = M2C_FIELD(entry, u16 *, 0x40); *p++ = value; if (value) flags |= 0x1; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x42) - M2C_FIELD(entry, u16 *, 0x40)) / 96; *p++ = delta; if (delta) flags |= 0x4; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x44); *p++ = value; if (value) flags |= 0x2; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x46) - M2C_FIELD(entry, u16 *, 0x44)) / 96; *p++ = delta; if (delta) flags |= 0x4; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x4C); *p++ = value; if (value) flags |= 0x10000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x4E) - M2C_FIELD(entry, u16 *, 0x4C)) / 96; *p++ = delta; if (delta) flags |= 0x40000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x50); *p++ = value; if (value) flags |= 0x20000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x52) - M2C_FIELD(entry, u16 *, 0x50)) / 96; *p++ = delta; if (delta) flags |= 0x40000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x58); *p++ = value; if (value) flags |= 0x200000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x5A) - M2C_FIELD(entry, u16 *, 0x58)) / 96; *p++ = delta; if (delta) flags |= 0x800000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x5C); *p++ = value; if (value) flags |= 0x400000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x5E) - M2C_FIELD(entry, u16 *, 0x5C)) / 96; *p++ = delta; if (delta) flags |= 0x800000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x64); *p++ = value; if (value) flags |= 0x04000000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x66) - M2C_FIELD(entry, u16 *, 0x64)) / 96; *p++ = delta; if (delta) flags |= 0x10000000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x68); *p++ = value; if (value) flags |= 0x08000000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x6A) - M2C_FIELD(entry, u16 *, 0x68)) / 96; *p++ = delta; if (delta) flags |= 0x10000000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x48); *p++ = value; if (value) flags |= 0x8; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x4A) - M2C_FIELD(entry, u16 *, 0x48)) / 96; *p++ = delta; if (delta) flags |= 0x10; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x54); *p++ = value; if (value) flags |= 0x80000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x56) - M2C_FIELD(entry, u16 *, 0x54)) / 96; *p++ = delta; if (delta) flags |= 0x100000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x60); *p++ = value; if (value) flags |= 0x01000000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x62) - M2C_FIELD(entry, u16 *, 0x60)) / 96; *p++ = delta; if (delta) flags |= 0x02000000; }
                    { u16 value = M2C_FIELD(entry, u16 *, 0x6C); *p++ = value; if (value) flags |= 0x20000000; }
                    { u16 delta = (M2C_FIELD(entry, u16 *, 0x6E) - M2C_FIELD(entry, u16 *, 0x6C)) / 96; *p++ = delta; if (delta) flags |= 0x40000000; }
                    M2C_FIELD(voice, u32 *, 0x34) = flags;
                    M2C_FIELD(voice, u32 *, 0x1C) |= 0x12;
                }
                fn_80345A60(i, voice);
            }
            offset += 0x70;
        }
    }
}

void fn_803459B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 idx = M2C_FIELD(arg0, s32 *, 0x18);
    s32 *e = (s32 *) ((u8 *) lbl_805706A0 + idx * 0x44);
    s32 v = e[0] | (arg1 & 0xF);

    e[1] = arg2;
    e[2] = arg3;
    e[3] = arg4;
    e[4] = arg5;
    e[5] = arg6;
    e[6] = arg7;
    e[7] = arg8;
    e[8] = arg9;
    v |= 0x40000000;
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

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_80345A60(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r3;
    u16 temp_r4;
    u16 temp_r4_10;
    u16 temp_r4_11;
    u16 temp_r4_12;
    u16 temp_r4_13;
    u16 temp_r4_14;
    u16 temp_r4_15;
    u16 temp_r4_16;
    u16 temp_r4_2;
    u16 temp_r4_3;
    u16 temp_r4_4;
    u16 temp_r4_5;
    u16 temp_r4_6;
    u16 temp_r4_7;
    u16 temp_r4_8;
    u16 temp_r4_9;
    u16 var_r0;
    void *temp_r31;
    u16 *temp_r3_2;

    temp_r0 = arg0 * 0x44;
    temp_r31 = (u8 *)lbl_805706A0 + temp_r0;
    temp_r3 = *(u32 *)((u8 *)lbl_805706A0 + temp_r0);
    if (temp_r3 & 0xC0000000) {
        if (temp_r3 & 0x80000000) {
            M2C_FIELD(temp_r31, u16 *, 0x24) = (u16) M2C_FIELD(temp_r31, u16 *, 0x26);
            M2C_FIELD(temp_r31, u16 *, 0x28) = (u16) M2C_FIELD(temp_r31, u16 *, 0x2A);
            M2C_FIELD(temp_r31, u16 *, 0x2C) = (u16) M2C_FIELD(temp_r31, u16 *, 0x2E);
            M2C_FIELD(temp_r31, u16 *, 0x30) = (u16) M2C_FIELD(temp_r31, u16 *, 0x32);
            M2C_FIELD(temp_r31, u16 *, 0x34) = (u16) M2C_FIELD(temp_r31, u16 *, 0x36);
            M2C_FIELD(temp_r31, u16 *, 0x38) = (u16) M2C_FIELD(temp_r31, u16 *, 0x3A);
            M2C_FIELD(temp_r31, u16 *, 0x3C) = (u16) M2C_FIELD(temp_r31, u16 *, 0x3E);
            M2C_FIELD(temp_r31, u16 *, 0x40) = (u16) M2C_FIELD(temp_r31, u16 *, 0x42);
            M2C_FIELD(temp_r31, s32 *, 0x0) = (s32) (M2C_FIELD(temp_r31, s32 *, 0x0) & 0x7FFFFFFF);
        }
        if (M2C_FIELD(temp_r31, s32 *, 0x0) & 0x40000000) {
            M2C_FIELD(temp_r31, u16 *, 0x26) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x4));
            M2C_FIELD(temp_r31, u16 *, 0x2E) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x8));
            M2C_FIELD(temp_r31, u16 *, 0x36) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0xC));
            M2C_FIELD(temp_r31, u16 *, 0x3E) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x10));
            if (M2C_FIELD(temp_r31, s32 *, 0x0) & 1) {
                M2C_FIELD(temp_r31, u16 *, 0x2A) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x14));
            } else {
                M2C_FIELD(temp_r31, u16 *, 0x2A) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x4) + M2C_FIELD(temp_r31, s32 *, 0x14));
            }
            if (M2C_FIELD(temp_r31, s32 *, 0x0) & 2) {
                M2C_FIELD(temp_r31, u16 *, 0x32) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x18));
            } else {
                M2C_FIELD(temp_r31, u16 *, 0x32) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x8) + M2C_FIELD(temp_r31, s32 *, 0x18));
            }
            if (M2C_FIELD(temp_r31, s32 *, 0x0) & 4) {
                M2C_FIELD(temp_r31, u16 *, 0x3A) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x1C));
            } else {
                M2C_FIELD(temp_r31, u16 *, 0x3A) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0xC) + M2C_FIELD(temp_r31, s32 *, 0x1C));
            }
            if (M2C_FIELD(temp_r31, s32 *, 0x0) & 8) {
                M2C_FIELD(temp_r31, u16 *, 0x42) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x20));
            } else {
                M2C_FIELD(temp_r31, u16 *, 0x42) = fn_803429F0(M2C_FIELD(temp_r31, s32 *, 0x10) + M2C_FIELD(temp_r31, s32 *, 0x20));
            }
            M2C_FIELD(temp_r31, s32 *, 0x0) = (s32) ((M2C_FIELD(temp_r31, s32 *, 0x0) & 0xBFFFFFFF) | 0x80000000);
        }
        temp_r4 = M2C_FIELD(temp_r31, u16 *, 0x24);
        temp_r3_2 = (u16 *)((u8 *)arg1 + 0x102);
        *temp_r3_2++ = temp_r4;
        var_r0 = 0;
        if ((s32) temp_r4 != 0) {
            var_r0 |= 1;
        }
        temp_r4_2 = (M2C_FIELD(temp_r31, u16 *, 0x26) - M2C_FIELD(temp_r31, u16 *, 0x24)) / 18;
        *temp_r3_2++ = temp_r4_2;
        if (temp_r4_2 != 0) {
            var_r0 |= 2;
        }
        temp_r4_3 = M2C_FIELD(temp_r31, u16 *, 0x28);
        *temp_r3_2++ = temp_r4_3;
        if ((s32) temp_r4_3 != 0) {
            var_r0 |= 4;
        }
        temp_r4_4 = (M2C_FIELD(temp_r31, u16 *, 0x2A) - M2C_FIELD(temp_r31, u16 *, 0x28)) / 18;
        *temp_r3_2++ = temp_r4_4;
        if (temp_r4_4 != 0) {
            var_r0 |= 8;
        }
        temp_r4_5 = M2C_FIELD(temp_r31, u16 *, 0x2C);
        *temp_r3_2++ = temp_r4_5;
        if ((s32) temp_r4_5 != 0) {
            var_r0 |= 0x10;
        }
        temp_r4_6 = (M2C_FIELD(temp_r31, u16 *, 0x2E) - M2C_FIELD(temp_r31, u16 *, 0x2C)) / 18;
        *temp_r3_2++ = temp_r4_6;
        if (temp_r4_6 != 0) {
            var_r0 |= 0x20;
        }
        temp_r4_7 = M2C_FIELD(temp_r31, u16 *, 0x30);
        *temp_r3_2++ = temp_r4_7;
        if ((s32) temp_r4_7 != 0) {
            var_r0 |= 0x40;
        }
        temp_r4_8 = (M2C_FIELD(temp_r31, u16 *, 0x32) - M2C_FIELD(temp_r31, u16 *, 0x30)) / 18;
        *temp_r3_2++ = temp_r4_8;
        if (temp_r4_8 != 0) {
            var_r0 |= 0x80;
        }
        temp_r4_9 = M2C_FIELD(temp_r31, u16 *, 0x34);
        *temp_r3_2++ = temp_r4_9;
        if ((s32) temp_r4_9 != 0) {
            var_r0 |= 0x100;
        }
        temp_r4_10 = (M2C_FIELD(temp_r31, u16 *, 0x36) - M2C_FIELD(temp_r31, u16 *, 0x34)) / 18;
        *temp_r3_2++ = temp_r4_10;
        if (temp_r4_10 != 0) {
            var_r0 |= 0x200;
        }
        temp_r4_11 = M2C_FIELD(temp_r31, u16 *, 0x38);
        *temp_r3_2++ = temp_r4_11;
        if ((s32) temp_r4_11 != 0) {
            var_r0 |= 0x400;
        }
        temp_r4_12 = (M2C_FIELD(temp_r31, u16 *, 0x3A) - M2C_FIELD(temp_r31, u16 *, 0x38)) / 18;
        *temp_r3_2++ = temp_r4_12;
        if (temp_r4_12 != 0) {
            var_r0 |= 0x800;
        }
        temp_r4_13 = M2C_FIELD(temp_r31, u16 *, 0x3C);
        *temp_r3_2++ = temp_r4_13;
        if ((s32) temp_r4_13 != 0) {
            var_r0 |= 0x1000;
        }
        temp_r4_14 = (M2C_FIELD(temp_r31, u16 *, 0x3E) - M2C_FIELD(temp_r31, u16 *, 0x3C)) / 18;
        *temp_r3_2++ = temp_r4_14;
        if (temp_r4_14 != 0) {
            var_r0 |= 0x2000;
        }
        temp_r4_15 = M2C_FIELD(temp_r31, u16 *, 0x40);
        *temp_r3_2++ = temp_r4_15;
        if ((s32) temp_r4_15 != 0) {
            var_r0 |= 0x4000;
        }
        temp_r4_16 = (M2C_FIELD(temp_r31, u16 *, 0x42) - M2C_FIELD(temp_r31, u16 *, 0x40)) / 18;
        *temp_r3_2++ = temp_r4_16;
        if (temp_r4_16 != 0) {
            var_r0 |= 0x8000;
        }
        M2C_FIELD(arg1, u16 *, 0x100) = var_r0;
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) | 0x03000000);
    }
#pragma pop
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

asm f32 fn_80345F30(void) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    psq_l f1, 0x8(r3), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    psq_l f2, 0x10(r3), 0, 0
    psq_st f2, 0x10(r4), 0, 0
    psq_l f3, 0x18(r3), 0, 0
    psq_st f3, 0x18(r4), 0, 0
    psq_l f4, 0x20(r3), 0, 0
    psq_st f4, 0x20(r4), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    psq_st f5, 0x28(r4), 0, 0
    blr
}

void fn_80346190(s32 arg0, s8 arg1, f32 farg0) {
    f64 fn_80224028(f32);
    f64 fn_80224434();
    M2C_UNK fn_80346210(s32, s8, f32, f32);
    f32 temp_f31;

    temp_f31 = (f32) fn_80224434();
    fn_80346210(arg0, arg1, temp_f31, (f32) fn_80224028(farg0));
}

extern const f32 lbl_80575520;
asm void fn_803462C0(f32 (*m)[4], f32 x, f32 y, f32 z) {
    nofralloc
    lfs f0, lbl_80575524(r0)
    lfs f4, lbl_80575520(r0)
    stfs f1, 0xc(r3)
    stfs f2, 0x1c(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f0, 0x10(r3)
    stfs f4, 0x14(r3)
    stfs f0, 0x18(r3)
    stfs f4, 0x28(r3)
    stfs f3, 0x2c(r3)
    stfs f4, 0x0(r3)
    blr
}

asm void fn_80346300(void *src, void *dst, f32 x, f32 y, f32 z) {
    nofralloc
    psq_l f4, 0x0(r3), 0, 0
    frsp f1, f1
    psq_l f5, 0x8(r3), 0, 0
    frsp f2, f2
    psq_l f7, 0x18(r3), 0, 0
    frsp f3, f3
    psq_l f8, 0x28(r3), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    ps_sum1 f5, f1, f5, f5
    psq_l f6, 0x10(r3), 0, 0
    psq_st f5, 0x8(r4), 0, 0
    ps_sum1 f7, f2, f7, f7
    psq_l f9, 0x20(r3), 0, 0
    psq_st f6, 0x10(r4), 0, 0
    ps_sum1 f8, f3, f8, f8
    psq_st f7, 0x18(r4), 0, 0
    psq_st f9, 0x20(r4), 0, 0
    psq_st f8, 0x28(r4), 0, 0
    blr
}

asm void fn_80346350(f32 (*m)[4], f32 x, f32 y, f32 z) {
    nofralloc
    lfs f0, lbl_80575524(r0)
    stfs f1, 0x0(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0xc(r3), 0, 0
    stfs f2, 0x14(r3)
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f3, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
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

#pragma scheduling off
asm void fn_80346700(const f32 (*src)[4], f32 (*dst)[4]) {
    nofralloc
    psq_l f1, 0x0(r3), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_l f1, 0x8(r3), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    psq_l f1, 0x10(r3), 0, 0
    psq_st f1, 0x10(r4), 0, 0
    psq_l f1, 0x18(r3), 0, 0
    psq_st f1, 0x18(r4), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    psq_st f1, 0x20(r4), 0, 0
    psq_l f1, 0x28(r3), 0, 0
    psq_st f1, 0x28(r4), 0, 0
    psq_l f1, 0x30(r3), 0, 0
    psq_st f1, 0x30(r4), 0, 0
    psq_l f1, 0x38(r3), 0, 0
    psq_st f1, 0x38(r4), 0, 0
    blr
}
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
asm s32 fn_80346750(const f32 src[4][4], f32 dst[4][4]) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    addi r4, r1, 0x8
    bl fn_80346700
    lfs f0, lbl_80575540(r0)
    mr r7, r31
    lfs f1, lbl_80575538(r0)
    addi r6, r1, 0x8
    stfs f1, 0x0(r31)
    li r11, 0x0
    li r4, 0x0
    li r5, 0x0
    psq_st f0, 0x4(r31), 0, 0
    li r0, 0x4
    psq_st f0, 0xc(r31), 0, 0
    stfs f1, 0x14(r31)
    psq_st f0, 0x18(r31), 0, 0
    psq_st f0, 0x20(r31), 0, 0
    stfs f1, 0x28(r31)
    psq_st f0, 0x2c(r31), 0, 0
    psq_st f0, 0x34(r31), 0, 0
    stfs f1, 0x3c(r31)
L_803467B4:
    addi r9, r1, 0x8
    subfic r3, r11, 0x4
    add r9, r9, r5
    mr r12, r11
    mr r10, r11
    lfs f3, lbl_80575540(r0)
    add r8, r9, r4
    mtctr r3
    cmpwi r11, 0x4
    bge L_80346808
    nop
L_803467E0:
    lfs f2, 0x0(r8)
    fabs f2, f2
    frsp f2, f2
    fcmpo cr0, f2, f3
    ble L_803467FC
    fmr f3, f2
    mr r12, r10
L_803467FC:
    addi r8, r8, 0x10
    addi r10, r10, 0x1
    bdnz L_803467E0
L_80346808:
    fcmpu cr0, f0, f3
    bne L_80346818
    li r3, 0x0
    b L_80346A00
L_80346818:
    cmpw r12, r11
    beq L_803468A8
    slwi r8, r12, 4
    lfs f3, 0x0(r6)
    addi r3, r1, 0x8
    lfsux f2, r3, r8
    stfs f2, 0x0(r6)
    stfs f3, 0x0(r3)
    lfs f3, 0x0(r7)
    lfsux f2, r8, r31
    stfs f2, 0x0(r7)
    stfs f3, 0x0(r8)
    lfs f3, 0x4(r6)
    lfs f2, 0x4(r3)
    stfs f2, 0x4(r6)
    stfs f3, 0x4(r3)
    lfs f3, 0x4(r7)
    lfs f2, 0x4(r8)
    stfs f2, 0x4(r7)
    stfs f3, 0x4(r8)
    lfs f3, 0x8(r6)
    lfs f2, 0x8(r3)
    stfs f2, 0x8(r6)
    stfs f3, 0x8(r3)
    lfs f3, 0x8(r7)
    lfs f2, 0x8(r8)
    stfs f2, 0x8(r7)
    stfs f3, 0x8(r8)
    lfs f3, 0xc(r6)
    lfs f2, 0xc(r3)
    stfs f2, 0xc(r6)
    stfs f3, 0xc(r3)
    lfs f3, 0xc(r7)
    lfs f2, 0xc(r8)
    stfs f2, 0xc(r7)
    stfs f3, 0xc(r8)
L_803468A8:
    lfsx f3, r6, r5
    mr r8, r31
    lfs f2, 0x0(r6)
    addi r3, r1, 0x8
    fdivs f3, f1, f3
    li r10, 0x0
    fmuls f2, f2, f3
    stfs f2, 0x0(r6)
    lfs f2, 0x0(r7)
    fmuls f2, f2, f3
    stfs f2, 0x0(r7)
    lfs f2, 0x4(r6)
    fmuls f2, f2, f3
    stfs f2, 0x4(r6)
    lfs f2, 0x4(r7)
    fmuls f2, f2, f3
    stfs f2, 0x4(r7)
    lfs f2, 0x8(r6)
    fmuls f2, f2, f3
    stfs f2, 0x8(r6)
    lfs f2, 0x8(r7)
    fmuls f2, f2, f3
    stfs f2, 0x8(r7)
    lfs f2, 0xc(r6)
    fmuls f2, f2, f3
    stfs f2, 0xc(r6)
    lfs f2, 0xc(r7)
    fmuls f2, f2, f3
    stfs f2, 0xc(r7)
    mtctr r0
L_80346920:
    cmpw r10, r11
    beq L_803469CC
    lfs f2, 0x0(r9)
    lfs f4, 0x0(r6)
    lfs f3, 0x0(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x0(r3)
    lfs f4, 0x0(r7)
    lfs f3, 0x0(r8)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x0(r8)
    lfs f4, 0x4(r6)
    lfs f3, 0x4(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x4(r3)
    lfs f4, 0x4(r7)
    lfs f3, 0x4(r8)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x4(r8)
    lfs f4, 0x8(r6)
    lfs f3, 0x8(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x8(r3)
    lfs f4, 0x8(r7)
    lfs f3, 0x8(r8)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0x8(r8)
    lfs f4, 0xc(r6)
    lfs f3, 0xc(r3)
    fmuls f4, f2, f4
    fsubs f3, f3, f4
    stfs f3, 0xc(r3)
    lfs f4, 0xc(r7)
    lfs f3, 0xc(r8)
    fmuls f2, f2, f4
    fsubs f2, f3, f2
    stfs f2, 0xc(r8)
L_803469CC:
    addi r9, r9, 0x10
    addi r3, r3, 0x10
    addi r8, r8, 0x10
    addi r10, r10, 0x1
    bdnz L_80346920
    addi r11, r11, 0x1
    addi r6, r6, 0x10
    cmpwi r11, 0x4
    addi r7, r7, 0x10
    addi r4, r4, 0x10
    addi r5, r5, 0x4
    blt L_803467B4
    li r3, 0x1
L_80346A00:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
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