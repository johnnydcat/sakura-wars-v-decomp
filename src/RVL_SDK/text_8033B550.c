/* Functions from 0x8033B550 to 0x8035DB80, split off text_80337BC4.c; the declarations above the first of them are the ones that file had before it. */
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
asm void PSVECMag(void) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    lfs f4, lbl_80575550(r0)
    ps_mul f0, f0, f0
    lfs f1, 0x8(r3)
    fsubs f2, f4, f4
    ps_madd f1, f1, f1, f0
    ps_sum0 f1, f1, f0, f0
    fcmpu cr0, f1, f2
    beqlr
    frsqrte f0, f1
    lfs f3, lbl_80575554(r0)
    fmuls f2, f0, f0
    fmuls f0, f0, f4
    fnmsubs f2, f2, f1, f3
    fmuls f0, f2, f0
    fmuls f1, f1, f0
    blr
}

extern f64 ZeroF_805706D8;
extern u8 ZeroPS_805706D0[8];
asm void __OSFPRInit(void) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x2000
    mtmsr r3
    mfspr r3, 920
    extrwi. r3, r3, 1, 2
    beq L_80349860
    lis r3, ZeroPS_805706D0@ha
    addi r3, r3, ZeroPS_805706D0@l
    psq_l f0, 0x0(r3), 0, 0
    ps_mr f1, f0
    ps_mr f2, f0
    ps_mr f3, f0
    ps_mr f4, f0
    ps_mr f5, f0
    ps_mr f6, f0
    ps_mr f7, f0
    ps_mr f8, f0
    ps_mr f9, f0
    ps_mr f10, f0
    ps_mr f11, f0
    ps_mr f12, f0
    ps_mr f13, f0
    ps_mr f14, f0
    ps_mr f15, f0
    ps_mr f16, f0
    ps_mr f17, f0
    ps_mr f18, f0
    ps_mr f19, f0
    ps_mr f20, f0
    ps_mr f21, f0
    ps_mr f22, f0
    ps_mr f23, f0
    ps_mr f24, f0
    ps_mr f25, f0
    ps_mr f26, f0
    ps_mr f27, f0
    ps_mr f28, f0
    ps_mr f29, f0
    ps_mr f30, f0
    ps_mr f31, f0
L_80349860:
    lfd f0, ZeroF_805706D8(r0)
    fmr f1, f0
    fmr f2, f0
    fmr f3, f0
    fmr f4, f0
    fmr f5, f0
    fmr f6, f0
    fmr f7, f0
    fmr f8, f0
    fmr f9, f0
    fmr f10, f0
    fmr f11, f0
    fmr f12, f0
    fmr f13, f0
    fmr f14, f0
    fmr f15, f0
    fmr f16, f0
    fmr f17, f0
    fmr f18, f0
    fmr f19, f0
    fmr f20, f0
    fmr f21, f0
    fmr f22, f0
    fmr f23, f0
    fmr f24, f0
    fmr f25, f0
    fmr f26, f0
    fmr f27, f0
    fmr f28, f0
    fmr f29, f0
    fmr f30, f0
    fmr f31, f0
    mtfsf 255, f0
    blr
}

asm void __OSDBIntegrator(void) {
    nofralloc
    li r5, 0x40
    mflr r3
    stw r3, 0xc(r5)
    lwz r3, 0x8(r5)
    oris r3, r3, 0x8000
    mtlr r3
    li r3, 0x30
    mtmsr r3
    blr
}

asm void LCDisable(void) {
    nofralloc
    lis r3, 0xe000
    li r4, 0x200
    mtctr r4
L_8034BF4C:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8034BF4C
    mfspr r4, 920
    rlwinm r4, r4, 0, 4, 2
    mtspr 920, r4
    blr
}

asm M2C_UNK __OSSaveFPUContext(s32 arg0, s32 arg1, s32 arg2) {
    nofralloc
    lhz r3, 0x1a2(r5)
    ori r3, r3, 0x1
    sth r3, 0x1a2(r5)
    stfd f0, 0x90(r5)
    stfd f1, 0x98(r5)
    stfd f2, 0xa0(r5)
    stfd f3, 0xa8(r5)
    stfd f4, 0xb0(r5)
    stfd f5, 0xb8(r5)
    stfd f6, 0xc0(r5)
    stfd f7, 0xc8(r5)
    stfd f8, 0xd0(r5)
    stfd f9, 0xd8(r5)
    stfd f10, 0xe0(r5)
    stfd f11, 0xe8(r5)
    stfd f12, 0xf0(r5)
    stfd f13, 0xf8(r5)
    stfd f14, 0x100(r5)
    stfd f15, 0x108(r5)
    stfd f16, 0x110(r5)
    stfd f17, 0x118(r5)
    stfd f18, 0x120(r5)
    stfd f19, 0x128(r5)
    stfd f20, 0x130(r5)
    stfd f21, 0x138(r5)
    stfd f22, 0x140(r5)
    stfd f23, 0x148(r5)
    stfd f24, 0x150(r5)
    stfd f25, 0x158(r5)
    stfd f26, 0x160(r5)
    stfd f27, 0x168(r5)
    stfd f28, 0x170(r5)
    stfd f29, 0x178(r5)
    stfd f30, 0x180(r5)
    stfd f31, 0x188(r5)
    mffs f0
    stfd f0, 0x190(r5)
    lfd f0, 0x90(r5)
    mfspr r3, 920
    extrwi. r3, r3, 1, 2
    beq L_8034C454
    psq_st f0, 0x1c8(r5), 0, 0
    psq_st f1, 0x1d0(r5), 0, 0
    psq_st f2, 0x1d8(r5), 0, 0
    psq_st f3, 0x1e0(r5), 0, 0
    psq_st f4, 0x1e8(r5), 0, 0
    psq_st f5, 0x1f0(r5), 0, 0
    psq_st f6, 0x1f8(r5), 0, 0
    psq_st f7, 0x200(r5), 0, 0
    psq_st f8, 0x208(r5), 0, 0
    psq_st f9, 0x210(r5), 0, 0
    psq_st f10, 0x218(r5), 0, 0
    psq_st f11, 0x220(r5), 0, 0
    psq_st f12, 0x228(r5), 0, 0
    psq_st f13, 0x230(r5), 0, 0
    psq_st f14, 0x238(r5), 0, 0
    psq_st f15, 0x240(r5), 0, 0
    psq_st f16, 0x248(r5), 0, 0
    psq_st f17, 0x250(r5), 0, 0
    psq_st f18, 0x258(r5), 0, 0
    psq_st f19, 0x260(r5), 0, 0
    psq_st f20, 0x268(r5), 0, 0
    psq_st f21, 0x270(r5), 0, 0
    psq_st f22, 0x278(r5), 0, 0
    psq_st f23, 0x280(r5), 0, 0
    psq_st f24, 0x288(r5), 0, 0
    psq_st f25, 0x290(r5), 0, 0
    psq_st f26, 0x298(r5), 0, 0
    psq_st f27, 0x2a0(r5), 0, 0
    psq_st f28, 0x2a8(r5), 0, 0
    psq_st f29, 0x2b0(r5), 0, 0
    psq_st f30, 0x2b8(r5), 0, 0
    psq_st f31, 0x2c0(r5), 0, 0
L_8034C454:
    blr
}

asm void OSSetCurrentContext(void *) {
    nofralloc
    lis r4, 0x8000
    stw r3, 0xd4(r4)
    clrlwi r5, r3, 2
    stw r5, 0xc0(r4)
    lwz r5, 0xd8(r4)
    cmpw r5, r3
    bne L_8034C4A8
    lwz r6, 0x19c(r3)
    ori r6, r6, 0x2000
    stw r6, 0x19c(r3)
    mfmsr r6
    ori r6, r6, 0x2
    mtmsr r6
    blr
L_8034C4A8:
    lwz r6, 0x19c(r3)
    rlwinm r6, r6, 0, 19, 17
    stw r6, 0x19c(r3)
    mfmsr r6
    rlwinm r6, r6, 0, 19, 17
    ori r6, r6, 0x2
    mtmsr r6
    isync
    blr
}

asm void OSSwitchFiber(void *, s32) {
    nofralloc
    mflr r0
    mr r5, r1
    stwu r5, -0x8(r4)
    mr r1, r4
    stw r0, 0x4(r5)
    mtlr r3
    blrl
    lwz r5, 0x0(r1)
    lwz r0, 0x4(r5)
    mtlr r0
    mr r1, r5
    blr
}

f64 __OSLoadFPUContext(void *unused, void *context, f64 value);
M2C_UNK __OSSaveFPUContext(s32, s32, s32);
asm void OSSwitchFPUContext(s32 exception, void *context) {
    nofralloc
    mfmsr r5
    ori r5, r5, 0x2000
    mtmsr r5
    isync
    lwz r5, 0x19c(r4)
    ori r5, r5, 0x2000
    mtsrr1 r5
    lis r3, 0x8000
    lwz r5, 0xd8(r3)
    stw r4, 0xd8(r3)
    cmpw r5, r4
    beq L_8034CA40
    cmpwi r5, 0x0
    beq L_8034CA3C
    bl __OSSaveFPUContext
L_8034CA3C:
    bl __OSLoadFPUContext
L_8034CA40:
    lwz r3, 0x80(r4)
    mtcrf 255, r3
    lwz r3, 0x84(r4)
    mtlr r3
    lwz r3, 0x198(r4)
    mtsrr0 r3
    lwz r3, 0x88(r4)
    mtctr r3
    lwz r3, 0x8c(r4)
    mtxer r3
    lhz r3, 0x1a2(r4)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x1a2(r4)
    lwz r5, 0x14(r4)
    lwz r3, 0xc(r4)
    lwz r4, 0x10(r4)
    rfi
}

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

asm void fn_80351330(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x3ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0x7ff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r7
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    lis r4, 0x1200
    addi r4, r4, 0x2
    lis r3, 0x9200
    addi r3, r3, 0x1ff
    lis r6, 0x1300
    addi r6, r6, 0x2
    lis r5, 0x9300
    addi r5, r5, 0x7f
    isync
    mtspr 572, r7
    mtspr 573, r4
    mtspr 572, r3
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 574, r7
    mtspr 575, r6
    mtspr 574, r5
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_80351410(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x3ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0x7ff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r7
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    lis r4, 0x1200
    addi r4, r4, 0x2
    lis r3, 0x9200
    addi r3, r3, 0x1ff
    lis r6, 0x1300
    addi r6, r6, 0x2
    lis r5, 0x9300
    addi r5, r5, 0xff
    isync
    mtspr 572, r7
    mtspr 573, r4
    mtspr 572, r3
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 574, r7
    mtspr 575, r6
    mtspr 574, r5
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_803515A0(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x7ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0xfff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r7
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    lis r4, 0x1400
    addi r4, r4, 0x2
    lis r3, 0x9400
    addi r3, r3, 0x3ff
    lis r6, 0x1600
    addi r6, r6, 0x2
    lis r5, 0x9600
    addi r5, r5, 0x1ff
    isync
    mtspr 572, r7
    mtspr 573, r4
    mtspr 572, r3
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 574, r7
    mtspr 575, r6
    mtspr 574, r5
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_80351680(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0xfff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0xfff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r7
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mtspr 572, r7
    mtspr 573, r7
    isync
    mtspr 574, r7
    mtspr 575, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_80351730(void *) {
    nofralloc
    clrlwi r3, r3, 2
    mtsrr0 r3
    mfmsr r3
    rlwinm r3, r3, 0, 28, 25
    mtsrr1 r3
    rfi
}

u32 SCCheckStatus(void) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
   s32 fn_803579F0(u8 *,u32);
 M2C_UNK memcpy(void *,void *,s32); M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
 extern u8 BgJobStatus_80570808, lbl_8057081D;
 extern M2C_UNK Control_804EF140[100]; extern u8 ConfBuf_804EF2E0[];
 u8 *buf; u32 size; s32 enabled; u32 status;
 enabled=OSDisableInterrupts(); status=BgJobStatus_80570808;
 if(status==3) {
 BgJobStatus_80570808=1; OSRestoreInterrupts(enabled);
 if(fn_803579F0(M2C_FIELD(Control_804EF140,void **,0x16C),M2C_FIELD(Control_804EF140,s32 *,0x17C))==0) {
 enabled=OSDisableInterrupts();
 if(ConfBuf_804EF2E0!=M2C_FIELD(Control_804EF140,void **,0x16C)) memcpy(ConfBuf_804EF2E0,M2C_FIELD(Control_804EF140,void **,0x16C),0x4000);
 lbl_8057081D=0; OSRestoreInterrupts(enabled);
 } else {
 enabled=OSDisableInterrupts(); buf=M2C_FIELD(Control_804EF140,u8 **,0x16C); size=0x4000;
 memset(buf,0,size);
 if(size>12) { memcpy(buf,"SCv0",4); memcpy(buf+0x3FFC,"SCed",4); M2C_FIELD(buf,u16 *,6)=8; }
 lbl_8057081D=0; OSRestoreInterrupts(enabled);
 }
 status=0; BgJobStatus_80570808=0;
 } else OSRestoreInterrupts(enabled);
 return status;
}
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
void IPCInit(void) {
    M2C_UNK __OSGetIPCBufferHi();
    M2C_UNK __OSGetIPCBufferLo();
    extern u8 lbl_80570620;
    extern s32 lbl_80570624;
    extern s32 lbl_80570628;
    extern s32 lbl_8057062C;
    extern s32 lbl_80570630;
    s32 temp;

    if (lbl_80570620 == 0) {
        lbl_80570630 = __OSGetIPCBufferHi();
        temp = __OSGetIPCBufferLo();
        lbl_8057062C = temp;
        lbl_80570628 = lbl_80570630;
        lbl_80570624 = temp;
        lbl_80570620 = 1;
    }
}
#pragma pop

void IPCReInit(void) {
    M2C_UNK __OSGetIPCBufferHi();
    M2C_UNK __OSGetIPCBufferLo();
    extern u8 lbl_80570620;
    extern s32 lbl_80570624;
    extern s32 lbl_80570628;
    extern s32 lbl_8057062C;
    extern s32 lbl_80570630;
    s32 temp;

    lbl_80570620 = 0;
    lbl_80570630 = __OSGetIPCBufferHi();
    temp = __OSGetIPCBufferLo();
    lbl_8057062C = temp;
    lbl_80570628 = lbl_80570630;
    lbl_80570624 = temp;
    lbl_80570620 = 1;
}

#pragma push
#pragma auto_inline off
u32 IPCReadReg(u32 reg) {
    return __IPCRegs[reg];
}
#pragma pop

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

#pragma push
#pragma global_optimizer off
void fn_8033B670(s32 arg0, s32 context) {
#pragma dont_inline on
    u32 IPCReadReg(u32);
    void IPCWriteReg(u32, u32);
    void DCInvalidateRange(void *, u32);
    void OSClearContext(void *);
    void OSSetCurrentContext(void *);
    s32 iosFree(u32 id, void *ptr);
    void IPCiProfReply(u32 arg0, s32 arg1);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern s32 __mailboxAck_8056F810;
    extern s32 lbl_80570638;
    extern u32 lbl_80570640;
    extern s32 hid_8056F814;
    typedef struct { u8 *base; u32 len; } IOVec;
    typedef struct {
        s32 cmd; s32 result; s32 type; u8 *a0; u32 a1; u32 a2; IOVec *a3; u32 a4;
        s32 (*cb)(s32, void *); void *cbArg; u32 relaunch; u32 queue;
    } IPCReq;
    IPCReq *req;
    u32 addr;
    u32 i;
    u8 ctx[0x2C8];

    addr = IPCReadReg(2);
    if (addr == 0) return;
    req = (IPCReq *)(addr + 0x80000000);
    IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 4);
    *(volatile u32 *)0xCD000030 = 0x40000000;
    DCInvalidateRange(req, 0x20);
    switch (req->type) {
    case 3:
        req->a0 = req->a0 ? req->a0 + 0x80000000 : 0;
        if ((s32)req->result > 0) DCInvalidateRange(req->a0, req->result);
        break;
    case 6:
        req->a3 = req->a3 ? (IOVec *)((u32)req->a3 + 0x80000000) : 0;
        DCInvalidateRange((void *)req->a1, req->a2);
        DCInvalidateRange(req->a3, req->a4);
        break;
    case 7:
        req->a3 = req->a3 ? (IOVec *)((u32)req->a3 + 0x80000000) : 0;
        DCInvalidateRange(req->a3, (req->a1 + req->a2) * 8);
        for (i = 0; i < req->a1 + req->a2; i++) {
            req->a3[i].base = req->a3[i].base ? req->a3[i].base + 0x80000000 : 0;
            DCInvalidateRange(req->a3[i].base, req->a3[i].len);
        }
        if (lbl_80570638 && lbl_80570640 == (u32)req) {
            lbl_80570638 = 0;
            if (__mailboxAck_8056F810 < 1) __mailboxAck_8056F810++;
        }
        break;
    }
    if (req->cb) {
        OSClearContext(ctx);
        OSSetCurrentContext(ctx);
        req->cb(req->result, req->cbArg);
        OSClearContext(ctx);
        OSSetCurrentContext((void *)context);
        iosFree(hid_8056F814, req);
    } else {
        OSWakeupThread((M2C_UNK *)&req->queue);
    }
    IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 8);
    IPCiProfReply((u32)req, req->type);
#pragma dont_inline reset
}
#pragma pop

void IPCInterruptHandler(s32 arg0, s32 arg1) {
#pragma dont_inline on
    void fn_8033B670(s32,s32);
    void IPCiProfAck(void);
    M2C_UNK OSWakeupThread(M2C_UNK*);
    extern s32 __mailboxAck_8056F810;
    extern s32 lbl_80570638;
    extern u8 *lbl_8057063C;
    extern u32 __responses_804E7FC0[];
    s32 ack;
    s32 empty;
    u8 *req;
    if ((IPCReadReg(1)&0x14)==0x14) fn_8033B670(arg0,arg1);
    if ((IPCReadReg(1)&0x22)==0x22) {
        IPCWriteReg(1,(IPCReadReg(1)&0x30)|2);
        *(volatile u32*)0xCD000030=0x40000000;
        ack=__mailboxAck_8056F810;
        if(ack<1) { ++ack; __mailboxAck_8056F810=ack; IPCiProfAck(); }
        if(ack>0) {
            if(lbl_80570638) {
                M2C_FIELD(lbl_8057063C,s32*,4)=0;
                lbl_80570638=0;
                OSWakeupThread((M2C_UNK*)(lbl_8057063C+0x2C));
                IPCWriteReg(1,(IPCReadReg(1)&0x30)|8);
            }
            if(__responses_804E7FC0[1]<__responses_804E7FC0[0])
                empty=__responses_804E7FC0[1]-__responses_804E7FC0[0];
            else empty=__responses_804E7FC0[0]==__responses_804E7FC0[1];
            if(!empty) {
                req=(u8*)__responses_804E7FC0[4+__responses_804E7FC0[2]];
                if(req) {
                    if(M2C_FIELD(req,s32*,0x28)) --__mailboxAck_8056F810;
                    IPCWriteReg(0,(u32)req+0x80000000);
                    __responses_804E7FC0[2]=(__responses_804E7FC0[2]+1)&15;
                    ++__responses_804E7FC0[0];
                    --__mailboxAck_8056F810;
                    IPCWriteReg(1,(IPCReadReg(1)&0x30)|1);
                }
            }
        }
    }
}

#pragma dont_inline reset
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

s32 IPCCltReInit(void) {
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

s32 __ios_Ipc2(void *arg0, s32 arg1) {
    void OSInitThreadQueue(void *);
    M2C_UNK DCFlushRange(void *, s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    void IPCWriteReg(u32, u32);
    u32 IPCReadReg(u32);
    void IPCiProfQueueReq(u32, s32);
    s32 iosFree(u32, void *);
    extern u32 __responses_804E7FC0[];
    extern s32 __mailboxAck_8056F810;
    extern s32 hid_8056F814;
    s32 result;
    M2C_UNK level;
    s32 empty;
    s32 full;
    u8 *req;

    if (arg0 == NULL) {
        result = -4;
    } else {
        if (arg1 == 0) {
            OSInitThreadQueue((u8 *) arg0 + 0x2C);
        }
        DCFlushRange(arg0, 0x20);
        level = OSDisableInterrupts();
        result = 0;
        if (__responses_804E7FC0[1] < __responses_804E7FC0[0]) {
            full = __responses_804E7FC0[1] - __responses_804E7FC0[0];
        } else {
            full = __responses_804E7FC0[1] - __responses_804E7FC0[0] >= 0x10;
        }
        if (full != 0) {
            result = -8;
        } else {
            __responses_804E7FC0[4 + __responses_804E7FC0[3]] = (u32) arg0;
            __responses_804E7FC0[3] = (__responses_804E7FC0[3] + 1) & 15;
            __responses_804E7FC0[1] += 1;
            IPCiProfQueueReq((u32) arg0, M2C_FIELD(arg0, s32 *, 0x8));
        }
        if (result != 0) {
            OSRestoreInterrupts(level);
            if (arg1 != 0) {
                iosFree(hid_8056F814, arg0);
            }
        } else {
            if (__mailboxAck_8056F810 > 0) {
                if (__responses_804E7FC0[1] < __responses_804E7FC0[0]) {
                    empty = __responses_804E7FC0[1] - __responses_804E7FC0[0];
                } else {
                    empty = __responses_804E7FC0[0] == __responses_804E7FC0[1];
                }
                if (!empty) {
                    req = (u8 *) __responses_804E7FC0[4 + __responses_804E7FC0[2]];
                    if (req != NULL) {
                        if (M2C_FIELD(req, s32 *, 0x28)) {
                            --__mailboxAck_8056F810;
                        }
                        IPCWriteReg(0, (u32) req + 0x80000000);
                        __responses_804E7FC0[2] = (__responses_804E7FC0[2] + 1) & 15;
                        __responses_804E7FC0[0] += 1;
                        --__mailboxAck_8056F810;
                        IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 1);
                    }
                }
            }
            if (arg1 == 0) {
                OSSleepThread((u8 *) arg0 + 0x2C);
            }
            OSRestoreInterrupts(level);
            if (arg1 == 0) {
                result = M2C_FIELD(arg0, s32 *, 0x4);
            }
        }
    }
    if (arg0 != NULL && arg1 == 0) {
        iosFree(hid_8056F814, arg0);
    }
    return result;
}

s32 IOS_OpenAsync(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 extern s32 hid_8056F814;
 void *iosAllocAligned(s32,u32,u32); s32 __ios_Ipc2(void *,s32); M2C_UNK DCFlushRange(void *,s32);
 void *req; void **rp; void *r; s32 ret;
 rp=&req; ret=0;
 if(rp==NULL) ret=-4;
 else { r=iosAllocAligned(hid_8056F814,0x40,0x20); *rp=r;
 if(r==NULL) ret=-0x16;
 else { M2C_FIELD(r,s32 *,0x20)=arg2; M2C_FIELD(*rp,s32 *,0x24)=arg3; M2C_FIELD(*rp,s32 *,0x28)=0; M2C_FIELD(r,s32 *,0)=1; M2C_FIELD(r,s32 *,8)=0; }
 }
 if(ret==0) {
 r=req; ret=0;
 if(r==NULL) ret=-4;
 else { u8 *p=arg0; s32 n=64; while(*p && n--) p++;
 DCFlushRange(arg0,p-arg0+1);
 M2C_FIELD(r,void **,12)=arg0+0x80000000; M2C_FIELD(r,s32 *,16)=arg1;
 }
 if(ret==0) ret=__ios_Ipc2(req,arg2);
 }
 return ret;
}

s32 IOS_Open(const char *arg0, s32 arg1) {
 extern s32 hid_8056F814;
 void *iosAllocAligned(s32,u32,u32);
 s32 __ios_Ipc2(void*,s32);

 M2C_UNK DCFlushRange(void*,s32);
 void *req;
 void **rp;
 void *r;
 s32 ret;
 const char *p;
 s32 n;
 rp=&req; ret=0;
 if(rp==NULL) ret=-4;
 else {
 r=iosAllocAligned(hid_8056F814,0x40,0x20); *rp=r;
 if(r==NULL) ret=-22;
 else {
 M2C_FIELD(r,s32*,0x20)=0;
 M2C_FIELD(*rp,s32*,0x24)=0;
 M2C_FIELD(*rp,s32*,0x28)=0;
 M2C_FIELD(r,s32*,0)=1;
 M2C_FIELD(r,s32*,8)=0;
 }
 }
 if(ret==0) {
 r=req; ret=0;
 if(r==NULL) ret=-4;
 else {
 p=arg0; n=64;
 while(*(const u8*)p && n--) p++;
 DCFlushRange((void*)arg0,p-arg0+1);
 M2C_FIELD(r,const char**,0xC)=arg0+0x80000000;
 M2C_FIELD(r,s32*,0x10)=arg1;
 }
 if(ret==0) ret=__ios_Ipc2(req,0);
 }
 return ret;
}

s32 IOS_CloseAsync(s32 arg0, s32 arg1, s32 arg2) {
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

s32 IOS_Close(s32 arg0) {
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

s32 IOS_ReadAsync(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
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

s32 IOS_Read(s32 arg0, void *arg1, s32 arg2) {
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
            M2C_FIELD(r, s32 *, 0x20) = 0;
            M2C_FIELD(*rp, s32 *, 0x24) = 0;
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
            ret = __ios_Ipc2(req, 0);
        }
    }
    return ret;
}

s32 IOS_WriteAsync(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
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

s32 IOS_Write(s32 arg0, void *arg1, s32 arg2) {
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
            M2C_FIELD(r, s32 *, 0x20) = 0;
            M2C_FIELD(*rp, s32 *, 0x24) = 0;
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
            ret = __ios_Ipc2(req, 0);
        }
    }
    return ret;
}

s32 IOS_SeekAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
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

s32 IOS_IoctlAsync(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, void *arg6, s32 arg7) {
 extern s32 hid_8056F814;
 void *iosAllocAligned(s32,u32,u32); s32 __ios_Ipc2(void *,s32); M2C_UNK DCFlushRange(void *,s32);
 void *req; void **rp; void *r; s32 ret;
 rp=&req; ret=0;
 if(rp==NULL) ret=-4;
 else { r=iosAllocAligned(hid_8056F814,0x40,0x20); *rp=r;
 if(r==NULL) ret=-0x16;
 else { M2C_FIELD(r,void **,0x20)=arg6; M2C_FIELD(*rp,s32 *,0x24)=arg7; M2C_FIELD(*rp,s32 *,0x28)=0; M2C_FIELD(r,s32 *,0)=6; M2C_FIELD(r,s32 *,8)=arg0; }
 }
 if(ret==0) {
 r=req; ret=0;
 if(r==NULL) ret=-4;
 else {
 M2C_FIELD(r,s32 *,12)=arg1;
 M2C_FIELD(r,void **,24)=arg4 ? (u8 *)arg4+0x80000000 : NULL;
 M2C_FIELD(r,s32 *,28)=arg5;
 M2C_FIELD(r,void **,16)=arg2 ? (u8 *)arg2+0x80000000 : NULL;
 M2C_FIELD(r,s32 *,20)=arg3;
 DCFlushRange(arg2,arg3); DCFlushRange(arg4,arg5);
 }
 if(ret==0) ret=__ios_Ipc2(req,(s32)arg6);
 }
 return ret;
}

s32 IOS_Ioctl(s32 arg0, u32 arg1, void *arg2, u32 arg3, void *arg4, u32 arg5) {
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
            M2C_FIELD(r, s32 *, 0x20) = 0;
            M2C_FIELD(*rp, s32 *, 0x24) = 0;
            M2C_FIELD(*rp, s32 *, 0x28) = 0;
            M2C_FIELD(r, s32 *, 0) = 6;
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
            M2C_FIELD(r, s32 *, 0x18) = arg4 != NULL ? (s32) ((u8 *) arg4 + 0x80000000) : 0;
            M2C_FIELD(r, s32 *, 0x1C) = arg5;
            M2C_FIELD(r, s32 *, 0x10) = arg2 != NULL ? (s32) ((u8 *) arg2 + 0x80000000) : 0;
            M2C_FIELD(r, s32 *, 0x14) = arg3;
            DCFlushRange(arg2, arg3);
            DCFlushRange(arg4, arg5);
        }
        if (ret == 0) {
            ret = __ios_Ipc2(req, 0);
        }
    }
    return ret;
}

s32 __ios_Ioctlv(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK DCFlushRange(void *, s32);
    u32 *e;
    void *v;
    void *q;
    s32 off;
    s32 i;
    s32 o;
    s32 ret;

    ret = 0;
    if (arg0 == NULL) {
        ret = -4;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        off = arg2 * 8;
        i = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0x14) = arg3;
        M2C_FIELD(arg0, s32 *, 0x18) = arg4;
        for (; (u32)i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
            o = i * 8;
            e = (u32 *)((u8 *)M2C_FIELD(arg0, void **, 0x18) + off + o);
            DCFlushRange((void *)e[0], e[1]);
            o = i * 8;
            e = (u32 *)((u8 *)M2C_FIELD(arg0, void **, 0x18) + off + o);
            v = (void *)e[0];
            v = v != NULL ? (void *)((u8 *)v + 0x80000000) : NULL;
            e[0] = (u32)v;
        }
        for (i = 0; (u32)i < M2C_FIELD(arg0, u32 *, 0x10); i++) {
            e = (u32 *)((u8 *)M2C_FIELD(arg0, void **, 0x18) + i * 8);
            DCFlushRange((void *)e[0], e[1]);
            e = (u32 *)((u8 *)M2C_FIELD(arg0, void **, 0x18) + i * 8);
            v = (void *)e[0];
            v = v != NULL ? (void *)((u8 *)v + 0x80000000) : NULL;
            e[0] = (u32)v;
        }
        DCFlushRange(M2C_FIELD(arg0, void **, 0x18), (M2C_FIELD(arg0, u32 *, 0x10) + M2C_FIELD(arg0, u32 *, 0x14)) * 8);
        q = (void *)arg4;
        M2C_FIELD(arg0, s32 *, 0x18) = q != NULL ? (s32)((u8 *)q + 0x80000000) : 0;
    }
    return ret;
}

s32 IOS_IoctlvAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern s32 hid_8056F814;
    void *iosAllocAligned(s32, u32, u32);
    s32 __ios_Ipc2(void *, s32);
    s32 __ios_Ioctlv(void *, s32, s32, s32, s32);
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
        ret = __ios_Ioctlv(req, arg1, arg2, arg3, arg4);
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
    s32 __ios_Ioctlv(void *, s32, s32, s32, s32);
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
        ret = __ios_Ioctlv(req, arg1, arg2, arg3, arg4);
        if (ret == 0) {
            ret = __ios_Ipc2(req, 0);
        }
    }
    return ret;
}

#pragma push
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
s32 IOS_IoctlvReboot(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  extern s32 hid_8056F814;
  extern s32 lbl_80570638;
  extern s32 __mailboxAck_8056F810;
  extern u32 lbl_80570640;
  extern u32 __responses_804E7FC0[];
  extern u8 *lbl_8057063C;
  s32 iosFree(u32, void *);
  s32 __ios_Ioctlv(void *, s32, s32, s32, s32);
  void OSInitThreadQueue(void *);
  M2C_UNK DCFlushRange(void *, s32);
  M2C_UNK OSDisableInterrupts(void);
  M2C_UNK OSRestoreInterrupts(M2C_UNK);
  M2C_UNK OSSleepThread(void *);
  void IPCWriteReg(u32, u32);
  u32 IPCReadReg(u32);
  void IPCiProfQueueReq(u32, s32);
  M2C_UNK memcpy(void *, void *, s32);
  s32 result;
  void *req;
  M2C_UNK level;
  void *r;
  u8 *next;
  s32 full;
  s32 empty;
  level = OSDisableInterrupts();
  if (lbl_80570638) {
    OSRestoreInterrupts(level);
    result = -10;
  } else {
    lbl_80570638 = 1;
    OSRestoreInterrupts(level);
    result = IosAllocRequest(&req, 7, arg0);
    if (result == 0) {
      lbl_80570640 = (u32) req;
      M2C_FIELD(req, s32 *, 0x28) = 1;
      result = __ios_Ioctlv(req, arg1, arg2, arg3, arg4);
      if (result == 0) {
        memcpy(lbl_804E8040, req, 64);
        lbl_8057063C = lbl_804E8040;
        r = req;
        OSInitThreadQueue(lbl_8057063C + 0x2C);
        DCFlushRange(r, 32);
        level = OSDisableInterrupts();
        result = 0;
        if (__responses_804E7FC0[1] < __responses_804E7FC0[0]) {
          full = 0 - __responses_804E7FC0[0];
          full = full + __responses_804E7FC0[1];
        } else {
          full = 16 <= (__responses_804E7FC0[1] - __responses_804E7FC0[0]);
        }
        if (full) {
          result = -8;
        } else {
          __responses_804E7FC0[4 + __responses_804E7FC0[3]] = (u32) r;
          __responses_804E7FC0[3] = (__responses_804E7FC0[3] + 1) & 15;
          __responses_804E7FC0[1]++;
          IPCiProfQueueReq((u32) r, M2C_FIELD(r, s32 *, 8));
        }
        if (result) {
          OSRestoreInterrupts(level);
        } else {
          if (__mailboxAck_8056F810 > 0) {
            if (__responses_804E7FC0[1] < __responses_804E7FC0[0]) {
              empty = (u32)(0ULL - (unsigned long long)__responses_804E7FC0[0]);
              empty = empty + __responses_804E7FC0[1];
            } else {
              empty = __responses_804E7FC0[0] == __responses_804E7FC0[1];
            }
            if (!empty) {
              next = (u8 *) __responses_804E7FC0[4 + __responses_804E7FC0[2]];
              if (next != NULL) {
                if (M2C_FIELD(next, s32 *, 0x28)) {
                  --__mailboxAck_8056F810;
                }
                IPCWriteReg(0, ((u32) next) + 0x80000000);
                __responses_804E7FC0[2] = (__responses_804E7FC0[2] + 1) & 15;
                __responses_804E7FC0[0]++;
                --__mailboxAck_8056F810;
                IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 1);
              }
            }
          }
          OSSleepThread(lbl_8057063C + 0x2C);
          OSRestoreInterrupts(level);
          result = M2C_FIELD(lbl_8057063C, s32 *, 4);
        }
      }
    }
    lbl_80570638 = 0;
    lbl_80570640 = 0;
    if ((req != NULL) && (result != 0)) {
      iosFree(hid_8056F814, req);
    }
  }
  return result;
}
#pragma pop

s32 iosCreateHeap(s32 base, s32 size) {
extern u8 lbl_804E8080[128];
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 index=-4;
s32 enabled=OSDisableInterrupts();
if(!(base&31)) {
for(index=0;index<8;index++) {
if(M2C_FIELD(lbl_804E8080+index*16,s32 *,0)==0) break;
}
if(index==8) index=-5;
else {
u8 *heap=lbl_804E8080+index*16;
M2C_FIELD(heap,s32 *,0)=base;
M2C_FIELD(heap,s32 *,8)=size;
M2C_FIELD(heap,void **,12)=(void *)base;
M2C_FIELD(base,u32 *,0)=0xBABE0000;
M2C_FIELD(M2C_FIELD(heap,void **,12),u32 *,4)=size-16;
M2C_FIELD(M2C_FIELD(heap,void **,12),u32 *,8)=0;
M2C_FIELD(M2C_FIELD(heap,void **,12),u32 *,12)=0;
}
}
OSRestoreInterrupts(enabled);
return index;
}

void *__iosAlloc(s32 heapIndex,u32 size,u32 align) {
extern u8 lbl_804E8080[128];
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u8 *result=0;
s32 enabled=OSDisableInterrupts();
if(size && align && !(align&(align-1))) {
u8 *heap;
if(align<32)align=32;
size=(size+31)&~31;
if((u32)heapIndex>7 || !(heap=lbl_804E8080+heapIndex*16, M2C_FIELD(heap,u32*,0)))result=0;
else {
IOSHeapBlock *best;
u32 mask,available;
IOSHeapBlock *block;
block=M2C_FIELD(heap,IOSHeapBlock**,12);
mask=align-1;
best=0;
while(block) {
u32 pad;
available=block->size;
pad=(align-((u32)(block+1)&mask))&mask;
if(available==size && !pad){best=block;break;}
if(available>=size+pad && (!best || available<best->size))best=block;
block=block->next;
}
if(best) {
u32 used,pad;
pad=(align-((u32)(best+1)&(align-1)))&(align-1);
used=size+pad;
if(best->size>used+16) {
IOSHeapBlock *next;
IOSHeapBlock *split=(IOSHeapBlock*)((u8*)best+size+pad+16);
split->tag=0xBABE0000;
split->size=best->size-size-pad-16;
next=best->next;
split->next=next;

if(next)next->prev=split;
best->next=split;
best->size=used;
}
best->tag=0xBABE0001;
if(best->prev) best->prev->next=best->next;
else M2C_FIELD(heap,IOSHeapBlock**,12)=best->next;
if(best->next)best->next->prev=best->prev;
best->next=0;
best->prev=0;
result=(u8*)best+pad+16;
if(pad) {M2C_FIELD(result,u32*,-16)=0xBABE0002;M2C_FIELD(result,IOSHeapBlock**,-8)=best;}
}
}
}
OSRestoreInterrupts(enabled);
return result;
}

void *iosAllocAligned(s32 heap, u32 size, u32 align) {
    void *__iosAlloc(s32, u32, u32);
    return __iosAlloc(heap, size, align);
}

s32 iosFree(u32 id, void *ptr) {
    typedef struct IOSChunk {
        u32 magic;
        u32 size;
        struct IOSChunk *prev;
        struct IOSChunk *next;
    } IOSChunk;
    typedef struct {
        u8 *base;
        u32 unk4;
        u32 size;
        IOSChunk *free;
    } IOSHeap;
    extern u8 lbl_804E8080[128];
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 ret = -4;
    s32 enabled;
    IOSHeap *heap;
    IOSChunk *c;
    IOSChunk *p;
    IOSChunk *n;

    enabled = OSDisableInterrupts();
    if (ptr != NULL) {
        if (id > 7 || (heap = &((IOSHeap *)lbl_804E8080)[id], heap->base == NULL)) {
            ret = -4;
        } else {
            if ((u8 *)ptr >= heap->base + 0x10 && (u8 *)ptr <= heap->base + heap->size) {
                c = (IOSChunk *)((u8 *)ptr - 0x10);
                if (c->magic == 0xBABE0002) {
                    c = c->prev;
                }
                if (c->magic == 0xBABE0001) {
                    c->magic = 0xBABE0000;
                    p = heap->free;
                    while (p != NULL) {
                        if (p->next == NULL || p->next > c) break;
                        p = p->next;
                    }
                    if (p != NULL && c > p) {
                        c->prev = p;
                        c->next = p->next;
                        p->next = c;
                        if (c->next != NULL) c->next->prev = c;
                    } else {
                        c->next = heap->free;
                        heap->free = c;
                        c->prev = NULL;
                        if (c->next != NULL) c->next->prev = c;
                    }
                    if (c != NULL) {
                        n = c->next;
                        if (n == (IOSChunk *)((u8 *)c + c->size + 0x10)) {
                            c->next = n->next;
                            if (c->next != NULL) c->next->prev = c;
                            c->size += n->size + 0x10;
                        }
                    }
                    p = c->prev;
                    if (p != NULL) {
                        n = p->next;
                        if (n == (IOSChunk *)((u8 *)p + p->size + 0x10)) {
                            p->next = n->next;
                            if (p->next != NULL) p->next->prev = p;
                            p->size += n->size + 0x10;
                        }
                    }
                    ret = 0;
                }
            }
        }
    }
    OSRestoreInterrupts(enabled);
    return ret;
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

void IPCiProfAck(void) {
    extern s32 IpcNumUnIssuedReqs_8057064C;
    IpcNumUnIssuedReqs_8057064C -= 1;
}

void IPCiProfReply(u32 arg0, s32 arg1) {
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

#pragma opt_propagation off
void fn_8033D690(void *arg0) {
    f32 scale, inv;
    f32 zero,hi,lo,one,minus;
    u32 g0,g1;
    f32 sensitivity;
    extern u32 lbl_8057066C;
    s32 clear=0;
    s8 *p;
    minus=lbl_805754B0; one=lbl_805754B4; lo=lbl_805754B8;
    p = (s8 *)arg0 + 0x114;
    M2C_FIELD(arg0, u8 *, 0x554)=clear;
    hi=lbl_805754BC;
    zero=lbl_805754A8;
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
    scale=M2C_FIELD(arg0, f32 *, 0xd0);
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
    g0=*(u32 *)&lbl_80570668; g1=lbl_8057066C;
    M2C_FIELD(arg0,u32 *,0x40)=g1;
    M2C_FIELD(arg0, f32 *, 0x14)=zero;
    M2C_FIELD(arg0, f32 *, 0xc)=zero;
    M2C_FIELD(arg0, f32 *, 0x10)=minus;
    M2C_FIELD(arg0,u32 *,0x3c)=g0;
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
    M2C_FIELD(arg0, Vec3D690 *, 0x4d8)=M2C_FIELD(arg0, Vec3D690 *, 0xc);
    M2C_FIELD(arg0, Vec2D690 *, 0x4f4)=M2C_FIELD(arg0, Vec2D690 *, 0x4ec);
    M2C_FIELD(arg0, u16 *, 0x4fc)=lbl_8056F840;
    M2C_FIELD(arg0, u16 *, 0x138)=clear;
    do { p[8]=-1; p-=12; } while((u8 *)p >= (u8 *)arg0+0xf0);
    p=(s8 *)arg0+0x12c;
    do { p[8]=-1; p-=12; } while((u8 *)p >= (u8 *)arg0+0x120);
    M2C_FIELD(arg0, u8 *, 0x13b)=clear;
    M2C_FIELD(arg0, u8 *, 0x555)=1;
}
#pragma opt_propagation reset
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
        f32 sy = -kp->accXY.y;
        f32 hy, hx, cx, cy, tx, ty;
        hx = kp->dpd_hori.x * kp->accHori.x + kp->dpd_hori.y * kp->accHori.y;
        hy = -kp->dpd_hori.y * kp->accHori.x + kp->dpd_hori.x * kp->accHori.y;
        cx = 0.5f * (kp->obj[0].x + kp->obj[1].x);
        cy = 0.5f * (kp->obj[0].y + kp->obj[1].y);
        ty = hy * cx + hx * cy;
        tx = hx * cx - hy * cy;
        vec.x = kp->scale * (kp->center.x - tx);
        vec.y = kp->scale * (kp->center.y - ty);
        pos.x = kp->accXY.x * vec.y + sy * vec.x;
        pos.y = -kp->accXY.x * vec.x - kp->accXY.y * vec.y;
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
    extern f64 lbl_805754E0;
    extern f64 lbl_805754E8;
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
            u32 y;
            u32 x;
            f32 zero;
 M2C_FIELD(arg0,u8*,0x555)=0;
 zero=lbl_805754A8;x=M2C_FIELD(&lbl_80570668,u32*,0);y=lbl_8057066C;half=lbl_805754B0;one=lbl_805754B4;
            M2C_FIELD(p, u32 *, 0) = x;
            M2C_FIELD(p, u32 *, 4) = y;
            M2C_FIELD(p, f32 *, 0x8) = M2C_FIELD(p, f32 *, 0x10) = zero;
            M2C_FIELD(p, f32 *, 0xC) = half;
            M2C_FIELD(p, f32 *, 0x14) = one;
            M2C_FIELD(p, f32 *, 0x18) = zero;
        }
        stick(p, (s8)arg1[0x30], (s8)arg1[0x31], lbl_8056F864, lbl_8056F868);
    } else if (type == 2 && (u8)(arg1[0x36] + 250) <= 2) {
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            M2C_FIELD(p, Vec2D690 *, 0xC) = lbl_80570668;
            M2C_FIELD(p, Vec2D690 *, 0x14) = lbl_80570668;
            M2C_FIELD(p, f32 *, 0x1C) = M2C_FIELD(p, f32 *, 0x20) = lbl_805754A8;
            M2C_FIELD(p, s32 *, 0x0) = M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(p, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, u16 *, 0x508) = 0;
            M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x504);
        }
        stick(p + 0xC, M2C_FIELD(arg1, s16 *, 0x2C), M2C_FIELD(arg1, s16 *, 0x2E), lbl_8056F86C, lbl_8056F870);
        stick(p + 0x14, M2C_FIELD(arg1, s16 *, 0x30), M2C_FIELD(arg1, s16 *, 0x32), lbl_8056F86C, lbl_8056F870);
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x1C), arg1[0x34], lbl_8056F874, lbl_8056F878);
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x20), arg1[0x35], lbl_8056F874, lbl_8056F878);
    } else if (type == 0x11 && arg1[0x36] == 0xB) {
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            M2C_FIELD(p, Vec2D690 *, 0xC) = lbl_80570668;
            M2C_FIELD(p, Vec2D690 *, 0x14) = lbl_80570668;
            M2C_FIELD(p, f32 *, 0x1C) = M2C_FIELD(p, f32 *, 0x20) = lbl_805754A8;
            M2C_FIELD(p, s32 *, 0x0) = M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(p, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, u16 *, 0x508) = 0;
            M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x504);
        }
        stick(p + 0xC, M2C_FIELD(arg1, s16 *, 0x2C), M2C_FIELD(arg1, s16 *, 0x2E), lbl_8056F86C, lbl_8056F870);
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x14), M2C_FIELD(arg1, s16 *, 0x30), lbl_80570660, lbl_8056F888);
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x18), M2C_FIELD(arg1, s16 *, 0x32), lbl_80570660, lbl_8056F888);
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x1C), arg1[0x34], lbl_8057065C, lbl_8056F884);
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x20), arg1[0x35], lbl_8057065C, lbl_8056F884);
    } else if (type == 0x10 && arg1[0x36] == 0xA) {
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            M2C_FIELD(p, Vec2D690 *, 0xC) = lbl_80570668;
            M2C_FIELD(p, Vec2D690 *, 0x14) = lbl_80570668;
            M2C_FIELD(p, f32 *, 0x1C) = M2C_FIELD(p, f32 *, 0x20) = lbl_805754A8;
            M2C_FIELD(p, s32 *, 0x0) = M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(p, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, u16 *, 0x508) = 0;
            M2C_FIELD(arg0, u16 *, 0x50A) = M2C_FIELD(arg0, u16 *, 0x504);
        }
        M2C_FIELD(p, f32 *, 0xC) = M2C_FIELD(p, f32 *, 0x10) = lbl_805754A8;
        M2C_FIELD(p, f32 *, 0x14) = M2C_FIELD(p, f32 *, 0x18) = lbl_805754A8;
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x1C), arg1[0x2C], lbl_8057065C, lbl_8056F884);
        KpadNormalize(&M2C_FIELD(p, f32 *, 0x20), arg1[0x2D], lbl_8057065C, lbl_8056F884);
    } else if (type == 3 && arg1[0x36] == 0xC) {
        f64 *d;
        f32 w;
        s32 r;
        s32 i;
        if (M2C_FIELD(arg0, u8 *, 0x555) != 0) {
            M2C_FIELD(arg0, u8 *, 0x555) = 0;
            lbl_8057067A = 0;
            lbl_80570678 = 0;
            lbl_8057067B = 0;
            for (i = 0; i < 4; i++) {
                lbl_804E9830[i] = lbl_804E9810[i] = lbl_805754E0;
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
            d = (f64 *)(p + 8);
            w = lbl_8056F890;
            KpadFilterF7A0(&lbl_804E9830[0],&d[0],w,lbl_805754B4);
KpadFilterF7A0(&lbl_804E9830[1],&d[1],w,lbl_805754B4);
KpadFilterF7A0(&lbl_804E9830[2],&d[2],w,lbl_805754B4);
KpadFilterF7A0(&lbl_804E9830[3],&d[3],w,lbl_805754B4);
            if (lbl_8057067B != 0) {
                lbl_80570678++;
                for (i=0;i<4;i++) { lbl_804E9810[i]=((f64)(lbl_80570678-1)*lbl_804E9810[i]+d[i])/(f64)lbl_80570678; }
                if ((f32)(u32)lbl_80570678 == w) {
                    lbl_8057067B = 0;
                    M2C_FIELD(p, s32 *, 0x48) = fn_802BF670(&lbl_80570670, arg1, lbl_804E9810[0] + lbl_804E9810[1] + lbl_804E9810[2] + lbl_804E9810[3]);
                    if (lbl_80570670 < lbl_805754E8) {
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
    f32 temp_f31;
    f64 temp_f30;
    f32 temp_f29;
    u8 *var_r19;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 var_f27;
    f32 var_f28;
    f32 temp_f28_2;
    f32 temp_f3;
    f32 var_f1;
    s32 var_r15;
    s32 var_r17;
    s32 var_r31;
    s32 var_r4;
    s32 zeroA, zeroB, zeroC, zeroD;
    u32 temp_r18;
    u32 var_r5;
    f32 *temp_r14;
    u8 *temp_r3;
    u8 *var_r16;
    u32 j;
    if ((s32) lbl_80570664 == 0) {
        fn_802C1990();
        memset(lbl_804E8200, 0, 0x15E0);
        lbl_8056F848 = lbl_805754B4 + (f32) fn_802C5700();
        zeroD = zeroC = zeroB = zeroA = var_r17 = 0;
        temp_f29 = lbl_805754B4;
        temp_f30 = lbl_805754E0;
        temp_f31 = lbl_805754A8;
        var_r19 = lbl_804E8200;
        temp_r18 = arg1 >> 2U;
        var_r31 = 0;
        do {
            M2C_FIELD(var_r19, s32 *, 0x550) = fn_802C2ED0(var_r17, fn_80340C20);
            M2C_FIELD(var_r19, s32 *, 0x54C) = fn_802C2E40(var_r17, &fn_80340F00);
            M2C_FIELD(var_r19, u8 *, 0x557) = zeroA;
            lbl_8057067E = zeroA;
            lbl_8057067D = zeroA;
            lbl_8057067C = zeroA;
            lbl_8057067A = zeroA;
            lbl_80570678 = zeroA;
            lbl_8057067B = zeroA;
            for(j=0;j<4;j++){ lbl_804E9810[j]=temp_f30; lbl_804E9830[j]=temp_f30; }
            M2C_FIELD(var_r19, u8 *, 0x556) = 1;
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
                var_f27 = var_f27 + temp_f0;
            } else {
                var_f27 = var_f27 - temp_f0;
            }
            temp_f0_2 = M2C_FIELD(var_r19, f32 *, 0xE8);
            if (temp_f0_2 < temp_f31) {
                var_f28 = var_f28 + temp_f0_2;
            } else {
                var_f28 = var_f28 - temp_f0_2;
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
            M2C_FIELD(var_r19, u16 *, 0x504) = 0x9C40;
            M2C_FIELD(var_r19, u16 *, 0x506) = zeroC;
            M2C_FIELD(var_r19, u16 *, 0x500) = zeroC;
            M2C_FIELD(var_r19, u16 *, 0x502) = 0x9C40;
            M2C_FIELD(var_r19, u16 *, 0x508) = zeroC;
            M2C_FIELD(var_r19, u16 *, 0x50A) = 0x9C40;
            M2C_FIELD(var_r19, u8 *, 0x55F) = zeroC;
            M2C_FIELD(var_r19, u8 *, 0x55C) = 1;
            M2C_FIELD(var_r19, u8 *, 0x55D) = 1;
            M2C_FIELD(var_r19, u8 *, 0x574) = 1;
            M2C_FIELD(var_r19, u8 *, 0x55E) = zeroC;
            if (((s32) arg1 != 0) && (arg0 != 0)) {
                M2C_FIELD(var_r19, s32 *, 0x4C0) = temp_r18;
                M2C_FIELD(var_r19, s32 *, 0x4BC) = (s32) (arg0 + (temp_r18 * var_r31));
            } else {
                M2C_FIELD(var_r19, s32 *, 0x4C0) = zeroD;
                M2C_FIELD(var_r19, s32 *, 0x4BC) = zeroD;
            }
            temp_r3 = var_r19 + 0x13c;
            for(j=0;j<16;j++,temp_r3+=0x38) M2C_FIELD(temp_r3,s8*,0x29)=-1;
            for (var_r5=0,var_r4=0; var_r5 < M2C_FIELD(var_r19, u32 *, 0x4C0); var_r5++,var_r4+=0x38) {
                temp_r3 = (u8*)M2C_FIELD(var_r19, s32 *, 0x4BC) + var_r4;
                M2C_FIELD(temp_r3, s8 *, 0x29) = -1;
            }
            var_r17 += 1;
            var_r31 = var_r17 * 0x38;
            var_r19 = lbl_804E8200 + var_r17 * 0x578;
        } while (var_r17 < 4);
        fn_802C7410(1);
        temp_f28_2 = lbl_8056F830;
        interrupts=OSDisableInterrupts();
        lbl_8056F830 = temp_f28_2;
        temp_f0_3 = temp_f28_2 / lbl_805754F8;
        lbl_80570684 = temp_f0_3;
        lbl_80570680 = temp_f0_3;
        OSRestoreInterrupts(interrupts);
        var_r15 = 3;
        var_r16 = lbl_804E8200 + 0x1068;
        do {
            if (fn_802C1A50() == 3) {
                fn_802C3350(var_r15, 0);
            }
            var_r15 -= 1;
            M2C_FIELD(var_r16, u8 *, 0x554) = 1;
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
void *FindContainHeap_(void *arg0, u32 arg1) {
 s32 MEMGetNextListObject(void *,s32);
 void *node=NULL;
 void *found;
 while((s32)(node=(void *)MEMGetNextListObject(arg0,(s32)node))!=0) {
 if(M2C_FIELD(node,u32 *,0x18)<=arg1 && arg1<M2C_FIELD(node,u32 *,0x1C)) {
 found=FindContainHeap_((u8 *)node+0xC,arg1);
 if((s32)found!=0) return found;
 return node;
 }
 }
 return NULL;
}

#pragma global_optimizer off
M2C_UNK MEMiInitHeapHead(u32 arg0,s32 arg1,u32 arg2,u32 arg3,s32 arg4) {
M2C_UNK OSLockMutex(void *); M2C_UNK OSUnlockMutex(void *);
void OSInitMutex(OSMutex*);
void MEMInitList(void*,s16);
void MEMAppendListObject(void*,s32);
s32 MEMGetNextListObject(void *,s32);
extern u8 lbl_804E9860[],lbl_804E9850[];
extern s32 lbl_80570688;
void *a;
void *found;
void *b;
void *c;
void *list;
HeapFlags417D0 flags;
M2C_FIELD(arg0,s32*,0)=arg1;
M2C_FIELD(arg0,u32*,0x18)=arg2;
M2C_FIELD(arg0,u32*,0x1c)=arg3;
flags.word=0;
flags.bits.options=arg4;
M2C_FIELD(arg0,u32*,0x38)=flags.word;
MEMInitList((void*)(arg0+12),4);
if(!lbl_80570688) {
MEMInitList(lbl_804E9850,4);
OSInitMutex((OSMutex*)lbl_804E9860);
lbl_80570688=1;
}
OSInitMutex((OSMutex*)(arg0+0x20));
OSLockMutex(lbl_804E9860);
a=NULL;
list=lbl_804E9850;
while((s32)(a=(void *)MEMGetNextListObject(lbl_804E9850,(s32)a))!=0) {
if(M2C_FIELD(a,u32 *,0x18)<=arg0 && arg0<M2C_FIELD(a,u32 *,0x1C)) {
b=NULL;
while((s32)(b=(void *)MEMGetNextListObject((u8 *)a+12,(s32)b))!=0) {
if(M2C_FIELD(b,u32 *,0x18)<=arg0 && arg0<M2C_FIELD(b,u32 *,0x1C)) {
c=NULL;
while((s32)(c=(void *)MEMGetNextListObject((u8 *)b+12,(s32)c))!=0) {
if(M2C_FIELD(c,u32 *,0x18)<=arg0 && arg0<M2C_FIELD(c,u32 *,0x1C)) {
found=FindContainHeap_((u8 *)c+12,arg0);
found=HeapSelectContaining(found,c); goto doneC;
}
}
found=NULL;
doneC:
found=HeapSelectContaining(found,b); goto doneB;
}
}
found=NULL;
doneB:
found=HeapSelectContaining(found,a); goto doneA;
}
}
found=NULL;
doneA:
if((s32)found!=0) list=(u8 *)found+0xC;
MEMAppendListObject(list,(s32)arg0);
OSUnlockMutex(lbl_804E9860);
}
#pragma global_optimizer reset
M2C_UNK MEMiFinalizeHeap(u32 *arg0) {
 M2C_UNK OSLockMutex(void *); M2C_UNK OSUnlockMutex(void *);
 void MEMRemoveListObject(void *,s32);
 s32 MEMGetNextListObject(void *,s32);
 extern u8 lbl_804E9860[],lbl_804E9850[];
 void *a;
 void *found;
 void *b;
 void *c;
 void *list;
 OSLockMutex(lbl_804E9860);
 a=NULL;
 list=lbl_804E9850;
 while((s32)(a=(void *)MEMGetNextListObject(lbl_804E9850,(s32)a))!=0) {
 if(M2C_FIELD(a,u32 *,0x18)<=(u32)arg0 && (u32)arg0<M2C_FIELD(a,u32 *,0x1C)) {
 b=NULL;
 while((s32)(b=(void *)MEMGetNextListObject((u8 *)a+12,(s32)b))!=0) {
 if(M2C_FIELD(b,u32 *,0x18)<=(u32)arg0 && (u32)arg0<M2C_FIELD(b,u32 *,0x1C)) {
 c=NULL;
 while((s32)(c=(void *)MEMGetNextListObject((u8 *)b+12,(s32)c))!=0) {
 if(M2C_FIELD(c,u32 *,0x18)<=(u32)arg0 && (u32)arg0<M2C_FIELD(c,u32 *,0x1C)) {
 found=FindContainHeap_((u8 *)c+12,(u32)arg0);
 found=HeapSelectContaining(found,c); goto doneC;
 }
 }
 found=NULL;
 doneC:
 found=HeapSelectContaining(found,b); goto doneB;
 }
 }
 found=NULL;
 doneB:
 found=HeapSelectContaining(found,a); goto doneA;
 }
 }
 found=NULL;
 doneA:
 if((s32)found!=0) list=(u8 *)found+0xC;
 MEMRemoveListObject(list,(s32)arg0);
 OSUnlockMutex(lbl_804E9860);
 *arg0=0;
}

#pragma push
#pragma global_optimizer on
s32 fn_80341B00(void *arg0,void *arg1,u32 arg2,u32 arg3,s32 arg4) {
 M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
 u8 *start; u8 *end; u8 *header;
 void *prev; void *next; u8 *base;
 u32 bytes;
 prev=M2C_FIELD(arg1,void**,8);
 end=arg3+(u8*)arg2;
 header=(u8*)(arg2-16);
 next=M2C_FIELD(arg1,void**,12);
 start=header;
 base=(u8*)arg1-((M2C_FIELD(arg1,u16*,2)>>8)&127);
 arg3=(u32)arg1+M2C_FIELD(arg1,u32*,4)+16;
 if(prev) M2C_FIELD(prev,void**,12)=next; else M2C_FIELD(arg0,void**,0)=next;
 if(next) M2C_FIELD(next,void**,8)=prev; else M2C_FIELD(arg0,void**,4)=prev;
 if((u32)(header-base)<20 || (arg4==0 && !((M2C_FIELD(arg0,u16*,18)>>1)&1))) start=base;
 else {
 M2C_FIELD(base,u16*,0)=0x4652; M2C_FIELD(base,u16*,2)=0;
 M2C_FIELD(base,u32*,4)=header-(base+16);
 M2C_FIELD(base,void**,12)=0;M2C_FIELD(base,void**,8)=prev;
 if(prev) {next=M2C_FIELD(prev,void**,12);M2C_FIELD(prev,void**,12)=base;}
 else {next=M2C_FIELD(arg0,void**,0);M2C_FIELD(arg0,void**,0)=base;}
 M2C_FIELD(base,void**,12)=next;
 if(next) M2C_FIELD(next,void**,8)=base;else M2C_FIELD(arg0,void**,4)=base;
 prev=base;
 }
 if((u32)(((u8*)arg3)-end)<20 || ((u32)arg4==1 && !((M2C_FIELD(arg0,u16*,18)>>1)&1))) end=((u8*)arg3);
 else {
 M2C_FIELD(end,u16*,0)=0x4652;M2C_FIELD(end,u16*,2)=0;
 M2C_FIELD(end,u32*,4)=((u8*)arg3)-(end+16);
 M2C_FIELD(end,void**,12)=0;M2C_FIELD(end,void**,8)=prev;
 if(prev) {next=M2C_FIELD(prev,void**,12);M2C_FIELD(prev,void**,12)=end;}
 else {next=M2C_FIELD(arg0,void**,0);M2C_FIELD(arg0,void**,0)=end;}
 M2C_FIELD(end,void**,12)=next;
 if(next) M2C_FIELD(next,void**,8)=end;else M2C_FIELD(arg0,void**,4)=end;
 }
 bytes=end-start;
 if(M2C_FIELD(arg0,u32*,-4)&1) memset(start,0,bytes);
 {
 u32 size=end-(header+16);
 u32 padding=header-start;
 ExpBlockFlags flags;
 flags.value=0;
 flags.bits.padding=padding;
 flags.bits.direction=arg4;
 M2C_FIELD(header,u16*,0)=0x5544;

 M2C_FIELD(header,u32*,4)=size;
 M2C_FIELD(header,void**,8)=0;M2C_FIELD(header,void**,12)=0;
 M2C_FIELD(header,u16*,2)=flags.value;
 flags.bits.group=M2C_FIELD(arg0,u16*,16);
 M2C_FIELD(header,u16*,2)=flags.value;
 }
 {void *tail=M2C_FIELD(arg0,void**,12);
 prev=tail;
 M2C_FIELD(header,void**,8)=prev;
 if(prev) {next=M2C_FIELD(prev,void**,12);M2C_FIELD(prev,void**,12)=header;}
 else {next=M2C_FIELD(arg0,void**,8);M2C_FIELD(arg0,void**,8)=header;}
 M2C_FIELD(header,void**,12)=next;
 if(next) M2C_FIELD(next,void**,8)=header;else M2C_FIELD(arg0,void**,12)=header;
 }
 return arg2;
}
#pragma pop

#pragma pop
#pragma opt_lifetimes off
s32 fn_80341D30(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80341B00(void *, void *, u32, u32, s32);
    struct {
        u8 pad[0x12];
        u16 rsv : 15;
        u16 mode : 1;
    } *list;
    u32 data;
    u32 mask;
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
    mask = ~(arg2 - 1);
    for (blk = M2C_FIELD(list, u8 **, 0); blk != NULL; blk = M2C_FIELD(blk, u8 **, 0xC)) {
        data = (u32) (blk + 0x10);
        size = M2C_FIELD(blk, u32 *, 4);
        candidate = (arg2 + data - 1) & mask;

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
#pragma opt_lifetimes reset

#pragma opt_lifetimes off
s32 fn_80341E10(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80341B00(void *, void *, u32, u32, s32);
    struct {
        u8 pad[0x12];
        u16 rsv : 15;
        u16 mode : 1;
    } *list;
    u32 data;
    u32 mask;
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
    mask = ~(arg2 - 1);
    for (blk = M2C_FIELD(list, u8 **, 4); blk != NULL; blk = M2C_FIELD(blk, u8 **, 8)) {
        size = M2C_FIELD(blk, u32 *, 4);
        data = (u32) (blk + 0x10);
        candidate = (size + data - arg1) & mask;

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
#pragma opt_lifetimes reset

s32 fn_80341EE0(void *list, u32 *range) {
MemoryRange block=*(MemoryRange *)range;
void *node;
void *p;
void *n;
void *prev=0;
void *next;
node=M2C_FIELD(list,void **,0);
while(node) {
if((u32)node<range[0]) prev=node;
else {
if((u32)node==range[1]) {
block.end=(u32)node+M2C_FIELD(node,u32 *,4)+16;
p=M2C_FIELD(node,void **,8);
n=M2C_FIELD(node,void **,12);
if(p) M2C_FIELD(p,void **,12)=n; else M2C_FIELD(list,void **,0)=n;
if(n) M2C_FIELD(n,void **,8)=p; else M2C_FIELD(list,void **,4)=p;
}
break;
}
node=M2C_FIELD(node,void **,12);
}
if(prev && (u8 *)prev+M2C_FIELD(prev,u32 *,4)+16==(u8 *)range[0]) {
void *n;
void *p;
block.start=(u32)prev;
p=M2C_FIELD(prev,void **,8);
n=M2C_FIELD(prev,void **,12);
if(p) M2C_FIELD(p,void **,12)=n; else M2C_FIELD(list,void **,0)=n;
if(n) M2C_FIELD(n,void **,8)=p; else M2C_FIELD(list,void **,4)=p;
prev=p;
}
if(block.end-block.start<16) return 0;
node=(void *)block.start;
M2C_FIELD(node,u16 *,0)=0x4652;
M2C_FIELD(node,u16 *,2)=0;
M2C_FIELD(node,u32 *,4)=block.end-(block.start+16);
M2C_FIELD(node,void **,12)=0;
M2C_FIELD(node,void **,8)=prev;
if(prev) { next=M2C_FIELD(prev,void **,12); M2C_FIELD(prev,void **,12)=node; }
else { next=M2C_FIELD(list,void **,0); M2C_FIELD(list,void **,0)=node; }
M2C_FIELD(node,void **,12)=next;
if(next) M2C_FIELD(next,void **,8)=node; else M2C_FIELD(list,void **,4)=node;
return 1;
}

u32 fn_80342050(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK MEMiInitHeapHead(u32, s32, u32, u32, s32);
    u32 base;
    u32 end;
    u8 *block;
    s32 limit;

    end = (arg1 + arg0) & 0xFFFFFFFC;
    base = (arg0 + 3) & 0xFFFFFFFC;
    if (base > end || end - base < 0x64) {
        return 0;
    }
    MEMiInitHeapHead(base, 0x45585048, base + 0x50, end, arg2);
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
    M2C_UNK MEMiFinalizeHeap();
    MEMiFinalizeHeap();
    return arg0;
}

#pragma push
#pragma auto_inline off
s32 fn_80342130(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK OSLockMutex(void *);
    M2C_UNK OSUnlockMutex(void *);
    s32 fn_80341D30(s32, s32, s32);
    s32 fn_80341E10(s32, s32, s32);
    s32 ret;

    if (arg1 == 0) {
        arg1 = 1;
    }
    arg1 = (arg1 + 3) & ~3;
    if (M2C_FIELD(arg0, u32 *, 0x38) & 4) {
        OSLockMutex((u8 *) arg0 + 0x20);
    }
    if (arg2 >= 0) {
        ret = fn_80341D30(arg0, arg1, arg2);
    } else {
        ret = fn_80341E10(arg0, arg1, -arg2);
    }
    if (M2C_FIELD(arg0, u32 *, 0x38) & 4) {
        OSUnlockMutex((u8 *) arg0 + 0x20);
    }
    return ret;
}

void fn_803421E0(void *arg0, void *arg1) {
    M2C_UNK fn_80341EE0(void *, u32 *);
    M2C_UNK OSLockMutex(void *);
    M2C_UNK OSUnlockMutex(void *);
    u32 region[2];
    u8 *next;
    u8 *prev;
    u8 *list;
    u8 *block;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg0, u32 *, 0x38) & 4) {
            OSLockMutex((u8 *) arg0 + 0x20);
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
            OSUnlockMutex((u8 *) arg0 + 0x20);
        }
    }
}

u32 fn_803422B0(void *arg0, s32 arg1) {
    u32 align = __abs(arg1);
    return HeapFreeSizeAligned(align, arg0);
}

#pragma pop

u32 fn_80342390(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK MEMiInitHeapHead(u32, s32, u32, u32, s32);
    u32 base;
    u32 end;

    end = (arg1 + arg0) & 0xFFFFFFFC;
    base = (arg0 + 3) & 0xFFFFFFFC;
    if (base > end || end - base < 0x48) {
        return 0;
    }
    MEMiInitHeapHead(base, 0x46524D48, base + 0x48, end, arg2);
    M2C_FIELD(base, s32 *, 0x3C) = M2C_FIELD(base, s32 *, 0x18);
    M2C_FIELD(base, s32 *, 0x40) = M2C_FIELD(base, s32 *, 0x1C);
    M2C_FIELD(base, s32 *, 0x44) = 0;
    return base;
}

s32 fn_80342420(s32 arg0) {
    M2C_UNK MEMiFinalizeHeap();
    MEMiFinalizeHeap();
    return arg0;
}

#pragma opt_lifetimes off
u32 fn_80342450(void *arg0, u32 arg1, s32 arg2) {
M2C_UNK OSLockMutex(void *);
M2C_UNK OSUnlockMutex(void *);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

u32 size = arg1;
s32 align = arg2;
if(size==0) size=1;
size = (size + 3) & ~3;
if(M2C_FIELD(arg0,u32 *,0x38)&4) OSLockMutex((u8 *)arg0+0x20);
if(align>=0) {
u32 start=M2C_FIELD(arg0,u32 *,0x3C);
align=(align+start-1)&~(align-1);
size+=align;
if(size>M2C_FIELD(arg0,u32 *,0x40)) align=0;
else {
u32 count=size-start;
if(M2C_FIELD(arg0,u32 *,0x38)&1) memset((void *)start,0,count);
M2C_FIELD(arg0,u32 *,0x3C)=size;
}
} else {
u32 end=M2C_FIELD(arg0,u32 *,0x40);
align=(end-size)&~(-align-1);
if((u32)align<M2C_FIELD(arg0,u32 *,0x3C)) align=0;
else {
u32 count=end-align;
if(M2C_FIELD(arg0,u32 *,0x38)&1) memset((void *)align,0,count);
M2C_FIELD(arg0,u32 *,0x40)=align;
}
}
if(M2C_FIELD(arg0,u32 *,0x38)&4) OSUnlockMutex((u8 *)arg0+0x20);
return align;
}
#pragma opt_lifetimes reset
void fn_80342570(void *arg0, s32 arg1) {
    M2C_UNK OSLockMutex(void *);
    M2C_UNK OSUnlockMutex(void *);
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x38) & 4) {
        OSLockMutex((u8 *) arg0 + 0x20);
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
        OSUnlockMutex((u8 *) arg0 + 0x20);
    }
}

s32 fn_80342610(Heap *heap, s32 tag) {
    M2C_UNK OSLockMutex(void *);
    M2C_UNK OSUnlockMutex(void *);
    u8 *start;
    s32 result;
    HeapBlock *block;

    if (heap->flags & 4) {
        OSLockMutex(heap->mutex);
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
        OSUnlockMutex(heap->mutex);
    }
    return result;
}

s32 fn_803426F0(void *arg0, s32 arg1) {
    M2C_UNK OSLockMutex(void *);
    M2C_UNK OSUnlockMutex(void *);
    s32 result;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x38) & 4) {
        OSLockMutex((u8 *) arg0 + 0x20);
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
        OSUnlockMutex((u8 *) arg0 + 0x20);
    }
    return result;
}

void AllocatorAllocForExpHeap_(void *arg0, s32 arg1) {
    M2C_UNK fn_80342130(s32, s32, s32);
    fn_80342130(M2C_FIELD(arg0, s32 *, 4), arg1, M2C_FIELD(arg0, s32 *, 8));
}

void AllocatorFreeForExpHeap_(void *arg0, void *arg1) {
    void fn_803421E0(void *, void *);
    fn_803421E0(M2C_FIELD(arg0, void **, 4), arg1);
}

void MEMAllocFromAllocator(void ***arg0, s32 arg1) {
    ((void (*)(void ***, s32)) (*arg0)[0])(arg0, arg1);
}

void MEMFreeToAllocator(void ***arg0, s32 arg1) {
    ((void (*)(void ***, s32)) (*arg0)[1])(arg0, arg1);
}

void MEMInitAllocatorForExpHeap(void *arg0, s32 arg1, s32 arg2) {
    extern M2C_UNK lbl_80575518;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &lbl_80575518;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void MEMInitList(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
}

void MEMAppendListObject(void *arg0, s32 arg1) {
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

void MEMRemoveListObject(void *arg0, s32 arg1) {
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

s32 MEMGetNextListObject(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0);
    }
    return M2C_FIELD((arg1 + M2C_FIELD(arg0, u16 *, 0xA)), s32 *, 4);
}

#pragma push
#pragma opt_lifetimes off
void fn_80342930(void *arg0) {
    extern u32 lbl_8057069C;
    s16 *vol;
    s16 *sur;
    s32 *vol32;
    s32 left;
    s32 right;
    s32 invLeft;
    s32 invRight;
    AiTables *tables;

    tables = &lbl_80426B88;
    left = M2C_FIELD(arg0, s32 *, 0x18);
    right = M2C_FIELD(arg0, s32 *, 0x1C);
    invLeft = 0x7F - left;
    invRight = 0x7F - right;
    if (lbl_8057069C == 3) {
        vol = tables->volume16;
        sur = tables->surround;
        M2C_FIELD(arg0, s32 *, 0x24) = vol[left];
        M2C_FIELD(arg0, s32 *, 0x28) = vol[invLeft];
        M2C_FIELD(arg0, s32 *, 0x2C) = vol[invRight];
        M2C_FIELD(arg0, s32 *, 0x30) = vol[right];
        M2C_FIELD(arg0, s32 *, 0x34) = sur[invLeft];
        M2C_FIELD(arg0, s32 *, 0x38) = sur[left];
    } else {
        vol32 = tables->volume;
        M2C_FIELD(arg0, s32 *, 0x24) = vol32[left];
        M2C_FIELD(arg0, s32 *, 0x28) = vol32[invLeft];
        M2C_FIELD(arg0, s32 *, 0x2C) = vol32[invRight];
        M2C_FIELD(arg0, s32 *, 0x30) = vol32[right];
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
}
#pragma pop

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

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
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
            var_r0 = *(u16 *)((u8 *)&lbl_80426B88 + ((arg2 + 0x388) * 2));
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
                var_r0_2 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x40) = var_r0_2;
            temp_r3_2 = M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x2C);
            if (temp_r3_2 <= -0x388) {
                var_r0_3 = 0;
            } else if (temp_r3_2 >= 0x3C) {
                var_r0_3 = 0xFF64;
            } else {
                var_r0_3 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_2 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x44) = var_r0_3;
            temp_r3_3 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_3 <= -0x388) {
                var_r0_4 = 0;
            } else if (temp_r3_3 >= 0x3C) {
                var_r0_4 = 0xFF64;
            } else {
                var_r0_4 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_3 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x48) = var_r0_4;
            if (M2C_FIELD(temp_r30, s32 *, 0x4) & 1) {
                temp_r3_4 = M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_4 <= -0x388) {
                    var_r0_5 = 0;
                } else if (temp_r3_4 >= 0x3C) {
                    var_r0_5 = 0xFF64;
                } else {
                    var_r0_5 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_4 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_5;
                temp_r3_5 = M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_5 <= -0x388) {
                    var_r0_6 = 0;
                } else if (temp_r3_5 >= 0x3C) {
                    var_r0_6 = 0xFF64;
                } else {
                    var_r0_6 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_5 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_6;
                temp_r3_6 = (M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_6 <= -0x388) {
                    var_r0_7 = 0;
                } else if (temp_r3_6 >= 0x3C) {
                    var_r0_7 = 0xFF64;
                } else {
                    var_r0_7 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_6 + 0x388) * 2));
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
                    var_r0_8 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_7 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_8;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_8 = M2C_FIELD(temp_r30, s32 *, 0xC) + attenuation;
                if (temp_r3_8 <= -0x388) {
                    var_r0_9 = 0;
                } else if (temp_r3_8 >= 0x3C) {
                    var_r0_9 = 0xFF64;
                } else {
                    var_r0_9 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_8 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_9;
                temp_r3_9 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_9 <= -0x388) {
                    var_r0_10 = 0;
                } else if (temp_r3_9 >= 0x3C) {
                    var_r0_10 = 0xFF64;
                } else {
                    var_r0_10 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_9 + 0x388) * 2));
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
                    var_r0_11 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_10 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_11;
                temp_r3_11 = M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_11 <= -0x388) {
                    var_r0_12 = 0;
                } else if (temp_r3_11 >= 0x3C) {
                    var_r0_12 = 0xFF64;
                } else {
                    var_r0_12 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_11 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_12;
                temp_r3_12 = (M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_12 <= -0x388) {
                    var_r0_13 = 0;
                } else if (temp_r3_12 >= 0x3C) {
                    var_r0_13 = 0xFF64;
                } else {
                    var_r0_13 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_12 + 0x388) * 2));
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
                    var_r0_14 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_13 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_14;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_14 = M2C_FIELD(temp_r30, s32 *, 0x10) + attenuation;
                if (temp_r3_14 <= -0x388) {
                    var_r0_15 = 0;
                } else if (temp_r3_14 >= 0x3C) {
                    var_r0_15 = 0xFF64;
                } else {
                    var_r0_15 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_14 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_15;
                temp_r3_15 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_15 <= -0x388) {
                    var_r0_16 = 0;
                } else if (temp_r3_15 >= 0x3C) {
                    var_r0_16 = 0xFF64;
                } else {
                    var_r0_16 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_15 + 0x388) * 2));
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
                    var_r0_17 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_16 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_17;
                temp_r3_17 = M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x2C);
                if (temp_r3_17 <= -0x388) {
                    var_r0_18 = 0;
                } else if (temp_r3_17 >= 0x3C) {
                    var_r0_18 = 0xFF64;
                } else {
                    var_r0_18 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_17 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_18;
                temp_r3_18 = (M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_18 <= -0x388) {
                    var_r0_19 = 0;
                } else if (temp_r3_18 >= 0x3C) {
                    var_r0_19 = 0xFF64;
                } else {
                    var_r0_19 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_18 + 0x388) * 2));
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
                    var_r0_20 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_19 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_20;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_20 = M2C_FIELD(temp_r30, s32 *, 0x14) + attenuation;
                if (temp_r3_20 <= -0x388) {
                    var_r0_21 = 0;
                } else if (temp_r3_20 >= 0x3C) {
                    var_r0_21 = 0xFF64;
                } else {
                    var_r0_21 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_20 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_21;
                temp_r3_21 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
                if (temp_r3_21 <= -0x388) {
                    var_r0_22 = 0;
                } else if (temp_r3_21 >= 0x3C) {
                    var_r0_22 = 0xFF64;
                } else {
                    var_r0_22 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_21 + 0x388) * 2));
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
            var_r0_43 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_42 + 0x388) * 2));
        }
        M2C_FIELD(temp_r30, u16 *, 0x40) = var_r0_43;
        attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_43 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
        if (temp_r3_43 <= -0x388) {
            var_r0_44 = 0;
        } else if (temp_r3_43 >= 0x3C) {
            var_r0_44 = 0xFF64;
        } else {
            var_r0_44 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_43 + 0x388) * 2));
        }
        M2C_FIELD(temp_r30, u16 *, 0x44) = var_r0_44;
        temp_r3_44 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
        if (temp_r3_44 <= -0x388) {
            var_r0_45 = 0;
        } else if (temp_r3_44 >= 0x3C) {
            var_r0_45 = 0xFF64;
        } else {
            var_r0_45 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_44 + 0x388) * 2));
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
                var_r0_46 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_45 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_46;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_46 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_46 <= -0x388) {
                var_r0_47 = 0;
            } else if (temp_r3_46 >= 0x3C) {
                var_r0_47 = 0xFF64;
            } else {
                var_r0_47 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_46 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_47;
            temp_r3_47 = (M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_47 <= -0x388) {
                var_r0_48 = 0;
            } else if (temp_r3_47 >= 0x3C) {
                var_r0_48 = 0xFF64;
            } else {
                var_r0_48 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_47 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_48;
        } else {
            temp_r3_48 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
            if (temp_r3_48 <= -0x388) {
                var_r0_49 = 0;
            } else if (temp_r3_48 >= 0x3C) {
                var_r0_49 = 0xFF64;
            } else {
                var_r0_49 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_48 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_49;
            temp_r3_49 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
            if (temp_r3_49 <= -0x388) {
                var_r0_50 = 0;
            } else if (temp_r3_49 >= 0x3C) {
                var_r0_50 = 0xFF64;
            } else {
                var_r0_50 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_49 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_50;
            temp_r3_50 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_50 <= -0x388) {
                var_r0_51 = 0;
            } else if (temp_r3_50 >= 0x3C) {
                var_r0_51 = 0xFF64;
            } else {
                var_r0_51 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_50 + 0x388) * 2));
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
                var_r0_52 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_51 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_52;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_52 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_52 <= -0x388) {
                var_r0_53 = 0;
            } else if (temp_r3_52 >= 0x3C) {
                var_r0_53 = 0xFF64;
            } else {
                var_r0_53 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_52 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_53;
            temp_r3_53 = (M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_53 <= -0x388) {
                var_r0_54 = 0;
            } else if (temp_r3_53 >= 0x3C) {
                var_r0_54 = 0xFF64;
            } else {
                var_r0_54 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_53 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_54;
        } else {
            temp_r3_54 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
            if (temp_r3_54 <= -0x388) {
                var_r0_55 = 0;
            } else if (temp_r3_54 >= 0x3C) {
                var_r0_55 = 0xFF64;
            } else {
                var_r0_55 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_54 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_55;
            temp_r3_55 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
            if (temp_r3_55 <= -0x388) {
                var_r0_56 = 0;
            } else if (temp_r3_55 >= 0x3C) {
                var_r0_56 = 0xFF64;
            } else {
                var_r0_56 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_55 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_56;
            temp_r3_56 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_56 <= -0x388) {
                var_r0_57 = 0;
            } else if (temp_r3_56 >= 0x3C) {
                var_r0_57 = 0xFF64;
            } else {
                var_r0_57 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_56 + 0x388) * 2));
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
                var_r0_58 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_57 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_58;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x14);
    temp_r3_58 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_58 <= -0x388) {
                var_r0_59 = 0;
            } else if (temp_r3_58 >= 0x3C) {
                var_r0_59 = 0xFF64;
            } else {
                var_r0_59 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_58 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_59;
            temp_r3_59 = (M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_59 <= -0x388) {
                var_r0_60 = 0;
            } else if (temp_r3_59 >= 0x3C) {
                var_r0_60 = 0xFF64;
            } else {
                var_r0_60 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_59 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_60;
        } else {
            temp_r3_60 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14));
            if (temp_r3_60 <= -0x388) {
                var_r0_61 = 0;
            } else if (temp_r3_60 >= 0x3C) {
                var_r0_61 = 0xFF64;
            } else {
                var_r0_61 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_60 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x64) = var_r0_61;
            temp_r3_61 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14));
            if (temp_r3_61 <= -0x388) {
                var_r0_62 = 0;
            } else if (temp_r3_61 >= 0x3C) {
                var_r0_62 = 0xFF64;
            } else {
                var_r0_62 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_61 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_62;
            temp_r3_62 = (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x14) + M2C_FIELD(temp_r30, s32 *, 0x30)) - 0x1E;
            if (temp_r3_62 <= -0x388) {
                var_r0_63 = 0;
            } else if (temp_r3_62 >= 0x3C) {
                var_r0_63 = 0xFF64;
            } else {
                var_r0_63 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_62 + 0x388) * 2));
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
                var_r0_23 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_22 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x40) = var_r0_23;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_23 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
            if (temp_r3_23 <= -0x388) {
                var_r0_24 = 0;
            } else if (temp_r3_23 >= 0x3C) {
                var_r0_24 = 0xFF64;
            } else {
                var_r0_24 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_23 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x44) = var_r0_24;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_24 = M2C_FIELD(temp_r30, s32 *, 0x34) + attenuation;
            if (temp_r3_24 <= -0x388) {
                var_r0_25 = 0;
            } else if (temp_r3_24 >= 0x3C) {
                var_r0_25 = 0xFF64;
            } else {
                var_r0_25 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_24 + 0x388) * 2));
            }
            M2C_FIELD(temp_r30, u16 *, 0x48) = var_r0_25;
            attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x20);
    temp_r3_25 = M2C_FIELD(temp_r30, s32 *, 0x38) + attenuation;
            if (temp_r3_25 <= -0x388) {
                var_r0_26 = 0;
            } else if (temp_r3_25 >= 0x3C) {
                var_r0_26 = 0xFF64;
            } else {
                var_r0_26 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_25 + 0x388) * 2));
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
                    var_r0_27 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_26 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_27;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_27 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
                if (temp_r3_27 <= -0x388) {
                    var_r0_28 = 0;
                } else if (temp_r3_27 >= 0x3C) {
                    var_r0_28 = 0xFF64;
                } else {
                    var_r0_28 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_27 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_28;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_28 = M2C_FIELD(temp_r30, s32 *, 0x34) + attenuation;
                if (temp_r3_28 <= -0x388) {
                    var_r0_29 = 0;
                } else if (temp_r3_28 >= 0x3C) {
                    var_r0_29 = 0xFF64;
                } else {
                    var_r0_29 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_28 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_29;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0xC);
    temp_r3_29 = M2C_FIELD(temp_r30, s32 *, 0x38) + attenuation;
                if (temp_r3_29 <= -0x388) {
                    var_r0_30 = 0;
                } else if (temp_r3_29 >= 0x3C) {
                    var_r0_30 = 0xFF64;
                } else {
                    var_r0_30 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_29 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x68) = var_r0_30;
            } else {
                temp_r3_30 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_30 <= -0x388) {
                    var_r0_31 = 0;
                } else if (temp_r3_30 >= 0x3C) {
                    var_r0_31 = 0xFF64;
                } else {
                    var_r0_31 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_30 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x4C) = var_r0_31;
                temp_r3_31 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_31 <= -0x388) {
                    var_r0_32 = 0;
                } else if (temp_r3_31 >= 0x3C) {
                    var_r0_32 = 0xFF64;
                } else {
                    var_r0_32 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_31 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x50) = var_r0_32;
                temp_r3_32 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x34) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_32 <= -0x388) {
                    var_r0_33 = 0;
                } else if (temp_r3_32 >= 0x3C) {
                    var_r0_33 = 0xFF64;
                } else {
                    var_r0_33 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_32 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x54) = var_r0_33;
                temp_r3_33 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x38) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0xC));
                if (temp_r3_33 <= -0x388) {
                    var_r0_34 = 0;
                } else if (temp_r3_33 >= 0x3C) {
                    var_r0_34 = 0xFF64;
                } else {
                    var_r0_34 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_33 + 0x388) * 2));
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
                    var_r0_35 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_34 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_35;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_35 = M2C_FIELD(temp_r30, s32 *, 0x28) + attenuation;
                if (temp_r3_35 <= -0x388) {
                    var_r0_36 = 0;
                } else if (temp_r3_35 >= 0x3C) {
                    var_r0_36 = 0xFF64;
                } else {
                    var_r0_36 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_35 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_36;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_36 = M2C_FIELD(temp_r30, s32 *, 0x34) + attenuation;
                if (temp_r3_36 <= -0x388) {
                    var_r0_37 = 0;
                } else if (temp_r3_36 >= 0x3C) {
                    var_r0_37 = 0xFF64;
                } else {
                    var_r0_37 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_36 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_37;
                attenuation = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x10);
    temp_r3_37 = M2C_FIELD(temp_r30, s32 *, 0x38) + attenuation;
                if (temp_r3_37 <= -0x388) {
                    var_r0_38 = 0;
                } else if (temp_r3_37 >= 0x3C) {
                    var_r0_38 = 0xFF64;
                } else {
                    var_r0_38 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_37 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x6C) = var_r0_38;
            } else {
                temp_r3_38 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x24) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_38 <= -0x388) {
                    var_r0_39 = 0;
                } else if (temp_r3_38 >= 0x3C) {
                    var_r0_39 = 0xFF64;
                } else {
                    var_r0_39 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_38 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x58) = var_r0_39;
                temp_r3_39 = M2C_FIELD(temp_r30, s32 *, 0x2C) + M2C_FIELD(temp_r30, s32 *, 0x28) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_39 <= -0x388) {
                    var_r0_40 = 0;
                } else if (temp_r3_39 >= 0x3C) {
                    var_r0_40 = 0xFF64;
                } else {
                    var_r0_40 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_39 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x5C) = var_r0_40;
                temp_r3_40 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x34) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_40 <= -0x388) {
                    var_r0_41 = 0;
                } else if (temp_r3_40 >= 0x3C) {
                    var_r0_41 = 0xFF64;
                } else {
                    var_r0_41 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_40 + 0x388) * 2));
                }
                M2C_FIELD(temp_r30, u16 *, 0x60) = var_r0_41;
                temp_r3_41 = M2C_FIELD(temp_r30, s32 *, 0x30) + M2C_FIELD(temp_r30, s32 *, 0x38) + (M2C_FIELD(temp_r30, s32 *, 0x20) + M2C_FIELD(temp_r30, s32 *, 0x10));
                if (temp_r3_41 <= -0x388) {
                    var_r0_42 = 0;
                } else if (temp_r3_41 >= 0x3C) {
                    var_r0_42 = 0xFF64;
                } else {
                    var_r0_42 = *(u16 *)((u8 *)&lbl_80426B88 + ((temp_r3_41 + 0x388) * 2));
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
asm void PSVECNormalize(void) {
    nofralloc
    psq_l f2, 0x0(r3), 0, 0
    psq_l f3, 0x8(r3), 1, 0
    ps_mul f5, f2, f2
    lfs f0, lbl_80575550(r0)
    lfs f1, lbl_80575554(r0)
    ps_madd f4, f3, f3, f5
    ps_sum0 f4, f4, f3, f5
    frsqrte f5, f4
    fmuls f6, f5, f5
    fmuls f0, f5, f0
    fnmsubs f6, f6, f4, f1
    fmuls f5, f6, f0
    ps_muls0 f2, f2, f5
    ps_muls0 f3, f3, f5
    psq_st f2, 0x0(r4), 0, 0
    psq_st f3, 0x8(r4), 1, 0
    blr
}

asm f32 PSVECDotProduct(void) {
    nofralloc
    psq_l f2, 0x4(r3), 0, 0
    psq_l f3, 0x4(r4), 0, 0
    ps_mul f2, f2, f3
    psq_l f5, 0x0(r3), 0, 0
    psq_l f4, 0x0(r4), 0, 0
    ps_madd f3, f5, f4, f2
    ps_sum0 f1, f3, f2, f2
    blr
}

asm f32 PSVECCrossProduct(void *arg0, void *arg1) {
    nofralloc
    psq_l f1, 0x0(r4), 0, 0
    lfs f2, 0x8(r3)
    psq_l f0, 0x0(r3), 0, 0
    ps_merge10 f6, f1, f1
    lfs f3, 0x8(r4)
    ps_mul f4, f1, f2
    ps_muls0 f7, f1, f0
    ps_msub f5, f0, f3, f4
    ps_msub f8, f0, f6, f7
    ps_merge11 f9, f5, f5
    ps_merge01 f10, f5, f8
    psq_st f9, 0x0(r5), 1, 0
    ps_neg f10, f10
    psq_st f10, 0x4(r5), 0, 0
    blr
}

extern f32 lbl_80575558;
extern f32 lbl_8057555C;
extern u8 lbl_80575560[8];
asm f32 fn_80346B60(void) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    lfs f4, lbl_80575558(r0)
    ps_mul f2, f0, f0
    psq_l f1, 0x8(r3), 0, 0
    lfs f7, lbl_8057555C(r0)
    ps_sub f5, f4, f4
    lfs f8, lbl_80575560(r0)
    ps_madd f2, f1, f1, f2
    ps_sum0 f2, f2, f2, f2
    frsqrte f3, f2
    ps_sub f4, f2, f4
    fmul f6, f3, f3
    fmul f3, f3, f7
    fnmsub f6, f6, f2, f8
    fmul f3, f6, f3
    ps_sel f3, f4, f3, f5
    ps_muls0 f0, f0, f3
    ps_muls0 f1, f1, f3
    psq_st f0, 0x0(r4), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    blr
}

#pragma fp_contract reset

#pragma push
#pragma auto_inline off
s32 NANDPrivateCreate(void *arg0, s32 arg1, s32 arg2) {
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

s32 fn_80346CB0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
s32 nandConvertErrorCode();
s32 nandIsInitialized(void);
s32 nandIsPrivatePath(const char*);
void nandGenerateAbsPath(char*,const char*);
void fn_803477E0(s32,s32*,s32*,s32*);
s32 fn_80310070(const char*,s32,s32,s32,s32,void*,void*);
M2C_UNK fn_80348A00();
if(!nandIsInitialized()) return -0x80;
M2C_FIELD(arg4,s32*,4)=arg3;
{
char path[64]="";
s32 other,group,owner,rc;
owner=0; group=0; other=0;
nandGenerateAbsPath(path,arg0);
if(nandIsPrivatePath(path)) rc=-0x66;
else if(!(arg1&0x10)) rc=-0x65;
else {
fn_803477E0(arg1,&owner,&group,&other);
rc=fn_80310070(path,arg2,owner,group,other,(void*)fn_80348A00,arg4);
}
return nandConvertErrorCode(rc);
}
}

__declspec(noinline) s32 fn_80346DD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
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
s32 NANDPrivateDelete(void *arg0) {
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

__declspec(noinline) s32 fn_80347100(const char *arg0, s32 arg1, void *arg2) {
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
s32 NANDWrite(s32 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80310460(s32, s32, s32);
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);

    if (nandIsInitialized() != 0) {
        fn_80310460(*arg0, arg1, arg2);
        return nandConvertErrorCode();
    }
    return -0x80;
}

__declspec(noinline) s32 fn_80347320(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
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

__declspec(noinline) s32 fn_80347450(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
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

s32 fn_80347550(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    void nandGenerateAbsPath(char *, const char *);
    void fn_803482B0(char *, const char *);
    s32 fn_8021C530(const char *, const char *);
    s32 fn_8021C4B8(char *, const char *);
    int sprintf(char *, const char *, ...);
    s32 nandIsPrivatePath(const char *);
    s32 fn_8030FD30(const char *, const char *, void *, void *);
    s32 fn_8030FC20(const char *, const char *);
    extern char lbl_8056F8A0[2];
    extern char lbl_8056F8A4[4];
    extern M2C_UNK fn_80348A00();
    char path[64] = "";
    char path2[64] = "";
    char name[13] = "";

    nandGenerateAbsPath(path, arg0);
    fn_803482B0(name, path);
    nandGenerateAbsPath(path2, arg1);
    if (fn_8021C530(path2, lbl_8056F8A0) == 0) {
        sprintf(path2, lbl_8056F8A4, name);
    } else {
        fn_8021C4B8(path2, lbl_8056F8A0);
        fn_8021C4B8(path2, name);
    }
    if (arg4 == 0 && (nandIsPrivatePath(path) != 0 || nandIsPrivatePath(path2) != 0)) {
        return -0x66;
    }
    if (arg3 != 0) {
        return fn_8030FD30(path, path2, (void *) fn_80348A00, arg2);
    }
    return fn_8030FC20(path, path2);
}

s32 fn_80347700(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    M2C_FIELD(arg3, s32 *, 4) = arg2;
    return nandConvertErrorCode(fn_80347550((void *) arg0, (void *) arg1, arg3, 1, 0));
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

s32 fn_80347870(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void nandGenerateAbsPath(char *, const char *);
    s32 fn_803484D0(const char *);
    s32 fn_8030F930(const char *, void *, void *, void *, void *, void *, void *, void *, void *);
    s32 fn_8030F7D0(const char *, void *, void *, u32 *, u32 *, u32 *, u32 *);
    void fn_803479D0(s32, void *);
    char path[64] = "";

    nandGenerateAbsPath(path, arg0);
    if (arg4 == 0 && fn_803484D0(path) != 0) {
        return -0x66;
    }
    if (arg3 != 0) {
        return fn_8030F930(path, arg1, (u8 *) arg1 + 4, (u8 *) arg2 + 0x20, (u8 *) arg2 + 0x24, (u8 *) arg2 + 0x28, (u8 *) arg2 + 0x2C, (void *) fn_803479D0, (void *) arg2);
    } else {
        u32 a = 0, b = 0, c = 0, d = 0;
        s32 ret;

        ret = fn_8030F7D0(path, arg1, (u8 *) arg1 + 4, &a, &b, &c, &d);
        if (ret == 0) {
            fn_80347780((u8 *) arg1 + 7, b, c, d);
            ((u8 *) arg1)[6] = a;
        }
        return ret;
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
s32 NANDPrivateGetStatus(void *arg0, void *arg1) {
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

s32 nandOpen(s32 name, s32 mode, void *arg, s32 async, s32 priv) {
s32 ISFS_Open(const char *, s32);
s32 ISFS_OpenAsync(const char *, s32, void (*)(s32), void *);
void nandGenerateAbsPath(char *, const char *);
s32 nandIsPrivatePath(const char *);
void nandOpenCallback(s32, void *);
char path[64] = "";
s32 flags = 0;
nandGenerateAbsPath(path, (const char *)name);
if (!priv && nandIsPrivatePath(path)) return -102;
switch(mode) { case 3: flags=3; break; case 1: flags=1; break; case 2: flags=2; break; }
if (async) return ISFS_OpenAsync(path,flags,(void (*)(s32))nandOpenCallback,arg);
return ISFS_Open(path,flags);
}

s32 NANDOpen(s32 arg0, void *arg1, s32 arg2) {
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

s32 NANDPrivateOpen(s32 arg0, void *arg1, s32 arg2) {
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

s32 NANDOpenAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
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

s32 NANDClose(void *arg0) {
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

s32 NANDCloseAsync(void *arg0, s32 arg1, void *arg2) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized(void);
    s32 fn_80310540(s32, void *, void *);
    void nandCloseCallback(s32, void *);

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    if (M2C_FIELD(arg0, u8 *, 0x8A) != 1) {
        return -8;
    }
    M2C_FIELD(arg2, s32 *, 4) = arg1;
    M2C_FIELD(arg2, void **, 8) = arg0;
    return nandConvertErrorCode(fn_80310540(M2C_FIELD(arg0, s32 *, 0), nandCloseCallback, arg2));
}

#pragma pop

void nandCloseCallback(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();
    if (arg0 == 0) {
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), s8 *, 0x89) = 7;
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), s8 *, 0x8A) = 2;
    }
    M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0), arg1);
}

void fn_803480F0(char *dst, const char *path) {
    void strncpy(char *, const char *, s32);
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
                strncpy(dst, path, i);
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
    void strncpy(char *, const char *, s32);
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    u32 i;
    const char *q;

    for (i = 0; i <= strlen(path); i++) {
        if (path[i] == '/') {
            strncpy(dir, path, i);
            q = (const char *)(i + (u32)path);
            dir[i] = 0;
            if (q[1] == 0) {
                *rest = 0;
            } else {
                strcpy(rest, q + 1);
            }
            return;
        }
        if (path[i] == 0) {
            strncpy(dir, path, i);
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

void nandConvertPath(char *out, const char *cur, const char *path) {
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    s32 fn_8021C530(const char *, const char *);
    int sprintf(char *, const char *, ...);
    void fn_803481D0(char *, char *, const char *);
    void fn_803480F0(char *, const char *);
    char head[128];
    char rest[128];
    char parent[128];
    char buf[128];

    if (strlen(path) == 0) {
        strcpy(out, cur);
        return;
    }
    fn_803481D0(head, rest, path);
    if (fn_8021C530(head, ".") == 0) {
        nandConvertPath(out, cur, rest);
        return;
    }
    if (fn_8021C530(head, "..") == 0) {
        fn_803480F0(parent, cur);
        nandConvertPath(out, parent, rest);
        return;
    }
    if (head[0] != 0) {
        if (fn_8021C530(cur, "/") == 0) {
            sprintf(buf, "/%s", head);
        } else {
            sprintf(buf, "%s/%s", cur, head);
        }
        nandConvertPath(out, buf, rest);
        return;
    }
    strcpy(out, cur);
}

s32 nandIsPrivatePath(const char *path) {
    s32 strncmp(const char *, const char *, s32);
    extern char lbl_804277D0[];
    return strncmp(path, lbl_804277D0, 8) == 0;
}

s32 fn_803484D0(const char *path) {
    s32 strncmp(const char *, const char *, s32);
    extern char lbl_804277DC[];
    if (strncmp(path, lbl_804277DC, 9) == 0 && path[9] != 0) {
        return 1;
    }
    return 0;
}

s32 nandIsInitialized(void) {
    extern s32 s_libState_805706A8;
    return s_libState_805706A8 == 2 ? 1 : 0;
}

#pragma global_optimizer off
s32 nandConvertErrorCode(s32 arg0) {
int sprintf(char*,const char*,...);
void OSReport(const char*,...);
s32 NANDLoggingAddMessageAsync(void (*)(s32),const char*,...);
extern char lbl_80427720[];
char *base=lbl_80427720;
s32 table[82]={0,0,-102,-1,-103,-4,-114,-5,-105,-6,-116,-15,-101,-8,-108,-9,-109,-10,-107,-11,-110,-16,-106,-12,-115,-13,-104,-64,-111,-14,-117,-64,-118,-3,-119,-128,-1,-1,-2,-6,-3,-64,-4,-8,-5,-64,-6,-12,-7,-64,-8,-3,-9,-64,-10,-64,-11,-64,-12,-5,-13,-64,-14,-64,-15,-64,-16,-64,-17,-64,-18,-64,-19,-64,-20,-64,-21,-64,-22,-2,-23,-64};
char buf[128] __attribute__((aligned(64)));
char unknown[128] __attribute__((aligned(64)));
s32 i=0;
if(arg0>=0) return arg0;
for(;i<82;i+=2) {
if(arg0==table[i]) {
if(arg0==-114 || arg0==-116 || arg0==-117 || arg0==-9 || arg0==-12) {
sprintf(buf,base+0xC8,arg0);
NANDLoggingAddMessageAsync(0,buf);
}
nandIsPrivateError(arg0);
return table[i+1];
}
}
OSReport(base+0xDC,arg0);
sprintf(unknown,base+0x110,arg0);
NANDLoggingAddMessageAsync(0,unknown);
nandIsPrivateError(arg0);
return -64;
}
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
void nandGenerateAbsPath(char *absPath, const char *path) {
extern char s_currentDir_80427780[];
u32 strlen(const char *);
char *strcpy(char *, const char *);
void nandConvertPath(char *,const char *,const char *);
s32 relative;
s32 len;
char *end;
if(strlen(path)==0) { strcpy(absPath,""); return; }
if(*path=='/') relative=0; else relative=1;
if(relative!=0) { nandConvertPath(absPath,s_currentDir_80427780,path); return; }
strcpy(absPath,path);
len=strlen(absPath);
if (len != 0) {
end = (char *)((u32)len + (u32)absPath);
if(end[-1]=='/' && len-1 != 0) end[-1]=0;
}
}
#pragma pop

#pragma global_optimizer off
s32 NANDInit(void) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 ISFS_OpenLib(void); s32 ESP_InitLib(void); s32 ESP_GetTitleId(void *); s32 ESP_GetDataDir(u32,u32,void *); void ESP_CloseLib(void);
void OSRegisterShutdownFunction(void *); void OSRegisterVersion(const char *); void OSReport(const char *,...);
char *strcpy(char *,const char *); s32 nandConvertErrorCode(s32);
extern s32 s_libState_805706A8; extern u8 s_homeDir_804EDC00[720]; extern char *__NANDVersion; extern char lbl_80427720[];
u32 title[2]; char *base=lbl_80427720; s32 ret; s32 enabled;
enabled=OSDisableInterrupts();
if(s_libState_805706A8==1) { OSRestoreInterrupts(enabled); return -3; }
if(s_libState_805706A8==2) { OSRestoreInterrupts(enabled); return 0; }
s_libState_805706A8=1; OSRestoreInterrupts(enabled);
ret=ISFS_OpenLib();
if(ret==0) {
ret=ESP_InitLib();
if(ret==0) ret=ESP_GetTitleId(title);
if(ret==0) ret=ESP_GetDataDir(title[0],title[1],s_homeDir_804EDC00);
if(ret==0) strcpy(base+0x60,(char *)s_homeDir_804EDC00);
ESP_CloseLib();
if(ret!=0) OSReport(base+0x130);
OSRegisterShutdownFunction(base+0xA0);
enabled=OSDisableInterrupts(); s_libState_805706A8=2; OSRestoreInterrupts(enabled);
OSRegisterVersion(__NANDVersion); return 0;
}
enabled=OSDisableInterrupts(); s_libState_805706A8=0; OSRestoreInterrupts(enabled);
return nandConvertErrorCode(ret);
}
#pragma global_optimizer reset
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
            while ((s64) (((s64) (OSGetTime)() - start) / ((*(u32 *) 0x800000F8 / 4) / 1000)) < 500) {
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

#pragma global_optimizer off
s32 fn_803489A0(char *arg0) {
char *strcpy(char *,const char *);
extern s32 s_libState_805706A8;
extern u8 s_homeDir_804EDC00[720];
s32 ready;
if(s_libState_805706A8==2) ready=1; else ready=0;
if(!ready) return -128;
strcpy(arg0,(char*)s_homeDir_804EDC00);
return 0;
}
#pragma global_optimizer reset
M2C_UNK fn_80348A00(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();

    M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0), arg1);
}

#pragma cplusplus off
#pragma global_optimizer off
#pragma use_frame_pointer off
s32 fn_80348A40(const char *arg0,s8 *arg1,void *arg2,s32 arg3,s32 arg4) {
u32 strlen(const char*);
s32 fn_8030F520(const char*,s32,u32*);
s32 fn_8030F680(const char*,s32,void*,void (*)(s32,void*),void*);
void fn_80348D70(s32,void*);
char *strcpy(char*,const char*);
extern char s_currentDir_80427780[];
s32 result;
s32 relative,len;
u32 count;
struct { s32 w[16]; } path;
if(strlen(arg0)==0) return -101;
if(arg3) {
if(strlen(arg0)==0) { strcpy(((char*)arg2+0x34),""); }
else {
if(*arg0=='/') relative=0; else relative=1;
if(relative!=0) nandConvertPath(((char*)arg2+0x34),s_currentDir_80427780,arg0);
else {
strcpy(((char*)arg2+0x34),arg0);
len=strlen(((char*)arg2+0x34));
if(len!=0 && (((char*)arg2+0x34))[len-1]=='/' && len-1!=0) (((char*)arg2+0x34))[len-1]=0;
}
}
if(!arg4 && fn_803484D0((char*)arg2+0x34)) return -102;
M2C_FIELD(arg2,s8**,0x88)=arg1;
return fn_8030F680((char*)arg2+0x34,0,(u8*)arg2+0x30,fn_80348D70,arg2);
} else {
path.w[0]=0;path.w[1]=0;path.w[2]=0;path.w[3]=0;path.w[4]=0;path.w[5]=0;path.w[6]=0;path.w[7]=0;
path.w[8]=0;path.w[9]=0;path.w[10]=0;path.w[11]=0;path.w[12]=0;path.w[13]=0;path.w[14]=0;path.w[15]=0;
if(strlen(arg0)==0) { strcpy((char*)&path,""); }
else {
if(*arg0=='/') relative=0; else relative=1;
if(relative!=0) nandConvertPath((char*)&path,s_currentDir_80427780,arg0);
else {
strcpy((char*)&path,arg0);
len=strlen((char*)&path);
if(len!=0 && ((char*)&path)[len-1]=='/' && len-1!=0) ((char*)&path)[len-1]=0;
}
}
if(!arg4 && fn_803484D0((char*)&path)) return -102;
count=0;
result=fn_8030F520((char*)&path,0,&count);
if(result==0 || result==-102) {*arg1=2;return 0;}
if(result==-101) {*arg1=1;return 0;}
return result;
}
}
#pragma use_frame_pointer reset
#pragma global_optimizer reset
__declspec(noinline) s32 fn_80348D20(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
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
    void fn_80348F90(s32, void *);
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

#pragma opt_propagation on
void fn_80348F90(s32 arg0, void *arg1) {
s32 fn_8030FE40(void *,void *,void *,void *,void *);
extern char lbl_80427934[],lbl_8042791C[];
void OSReport(const char *, ...);
u32 path;
void *a2, *a3, *a4;
if(arg0==0 || arg0==-106) {
path=*M2C_FIELD(arg1,u32 **,0xB4);
if(arg0==0) { M2C_FIELD(arg1, u32 *, 0xA4)+=M2C_FIELD(arg1, u32 *, 0xAC); M2C_FIELD(arg1, u32 *, 0xA8)+=M2C_FIELD(arg1, u32 *, 0xB0); }
if(path) {
M2C_FIELD(arg1,u32 **,0xB4)++;
a2=(u8*)arg1+0xAC; a3=(u8*)arg1+0xB0; a4=(void*)fn_80348F90;
arg0=fn_8030FE40((void*)path,a2,a3,a4,arg1);
if(arg0) M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0),arg1);
} else if(M2C_FIELD(arg1, s32 *, 0x7C)==20) {
u32 a,b,e,d,f,c; u32 bits=0;
a=M2C_FIELD(arg1,u32 *,0x90);
f=M2C_FIELD(arg1,u32 *,0xA8);
e=M2C_FIELD(arg1,u32 *,0xA4);
d=M2C_FIELD(arg1,u32 *,0xA0);
b=M2C_FIELD(arg1,u32 *,0x94);
c=M2C_FIELD(arg1,u32 *,0x9C);
if(c+a>0x400) bits|=1;
if(d+b>33) bits|=2;
if(e+a>0x4400) bits|=4;
if(f+b>4000) bits|=8;
*M2C_FIELD(arg1,u32 **,0x98)=bits;
M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(0),arg1);
} else if(M2C_FIELD(arg1, s32 *, 0x7C)==21) {
u32 a=M2C_FIELD(arg1, u32 *, 0xA4),b=M2C_FIELD(arg1, u32 *, 0xA8),c=M2C_FIELD(arg1, u32 *, 0x9C),d=M2C_FIELD(arg1, u32 *, 0xA0);
u32 e=a>0x4400?0:0x4400-a, f=b>4000?0:4000-b;
u32 g=c>0x400?0:0x400-c, h=d>33?0:33-d;
if(e<g) g=e;
*M2C_FIELD(arg1,u32 **,0xC)=g;
if(f<h) h=f;
*M2C_FIELD(arg1,u32 **,0x10)=h;
M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(0),arg1);
} else { OSReport(lbl_80427934,lbl_8042791C); M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(-117),arg1); }
} else M2C_FIELD(arg1, void (**)(s32, void *), 4)(nandConvertErrorCode(arg0),arg1);
}
#pragma opt_propagation off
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

#pragma push
#pragma global_optimizer off
s32 NANDLoggingAddMessageAsync(void (*callback)(s32), const char *fmt, ...) {
s32 vsnprintf(char *,u32,const char *,va_list);
s32 ISFS_OpenAsync(const char *,s32,void (*)(s32),void *);
void asyncRoutine(s32);
extern char lbl_80427958[],s_message_804EDC40[];
extern void (*s_callback_805706B0)(s32);
extern s32 s_stage_805706B4;
va_list ap;
if(reserveFileDescriptor()==0) return 0;
__builtin_va_info(&ap);
vsnprintf(s_message_804EDC40,0x100,fmt,ap);
s_callback_805706B0=callback;
s_stage_805706B4=1;
if(ISFS_OpenAsync(lbl_80427958,3,asyncRoutine,0)==0) return 1;
return 0;
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
void asyncRoutine(s32 result) {
s32 fn_80310300(s32,s32,s32,void *,void *);
M2C_UNK fn_803103B0(s32,s32,s32,void *,void *);
M2C_UNK fn_80310480(s32,s32,s32,void *,void *);
s32 fn_80310540(s32,void *,void *);
s32 fn_8021E40C(void *);
s32 fn_8021AD08(char *,u32,const char *,...);
void strncpy(char *,const char *,s32);
void *fn_80348DF0(void);
u64 OSGetTime(void);
void fn_80354AB0(s64,void *);
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
extern char lbl_80427974[];
extern s32 s_stage_805706B4,lbl_8056F8E0;
extern void (*s_callback_805706B0)(s32);
s32 calendar[10];
char name[64];
s32 len,stage;
stage=++s_stage_805706B4;
if(stage==2){
if(result>=0){
lbl_8056F8E0=result;
if(fn_80310300(result,0,0,(void *)asyncRoutine,0)!=0){if(s_callback_805706B0)s_callback_805706B0(0);}
}else if(s_callback_805706B0)s_callback_805706B0(0);
}
else if(stage==3){
if(result==0){
if(fn_803103B0(lbl_8056F8E0,(s32)s_rBuf_804EDD40,(unsigned short)0x100,(void *)asyncRoutine,0)!=0){if(s_callback_805706B0)s_callback_805706B0(0);}
}else if(s_callback_805706B0)s_callback_805706B0(0);
}
else if(stage==4){
if(result==0x100){
if(fn_80310300(lbl_8056F8E0,0,0,(void *)asyncRoutine,0)!=0){if(s_callback_805706B0)s_callback_805706B0(0);}
}else if(s_callback_805706B0)s_callback_805706B0(0);
}
else if(stage==5){
if(result==0){
s_rBuf_804EDD40[0xff]=0;
result=fn_8021E40C(s_rBuf_804EDD40);
memset(s_wBuf_804EDE40,0x20,0xfe);
fn_80354AB0(OSGetTime(),calendar);
strncpy(name,(char *)fn_80348DF0()+7,0x11);
name[8]='-';name[17]=(char)(len=0);
len=fn_8021AD08(s_wBuf_804EDE40,0x100,lbl_80427974,result%63+1,calendar[5],calendar[4]+1,calendar[3],calendar[2],calendar[1],calendar[0],name,s_message_804EDC40);
if(len<0x100){s_wBuf_804EDE40[len]=' ';}
s_wBuf_804EDE40[0xfe]=13;s_wBuf_804EDE40[0xff]=10;
if(fn_80310480(lbl_8056F8E0,(s32)s_wBuf_804EDE40,0x100,(void *)asyncRoutine,0)!=0){if(s_callback_805706B0)s_callback_805706B0(0);}
}else if(s_callback_805706B0)s_callback_805706B0(0);
}
else if(stage==6){
if(result==0x100){
len=fn_8021E40C(s_rBuf_804EDD40);
if(fn_80310300(lbl_8056F8E0,len<<8,0,(void *)asyncRoutine,0)!=0){if(s_callback_805706B0)s_callback_805706B0(0);}
}else if(s_callback_805706B0)s_callback_805706B0(0);
}
else if(stage==7){
if(result==(fn_8021E40C(s_rBuf_804EDD40)<<8)){
if(fn_80310480(lbl_8056F8E0,(s32)s_wBuf_804EDE40,(u32)0x100,(void *)asyncRoutine,0)!=0){if(s_callback_805706B0)s_callback_805706B0(0);}
}else if(s_callback_805706B0)s_callback_805706B0(0);
}
else if(stage==8){
if(result==0x100){
if(fn_80310540(lbl_8056F8E0,(void *)asyncRoutine,0)!=0){if(s_callback_805706B0)s_callback_805706B0(0);}
}else if(s_callback_805706B0)s_callback_805706B0(0);
}
else if(stage==9){
if(result==0){lbl_8056F8E0=-255;if(s_callback_805706B0)s_callback_805706B0(1);}
else if(s_callback_805706B0)s_callback_805706B0(0);
}
}
#pragma pop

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

s32 OSGetPhysicalMem2Size(void);
s32 OSGetConsoleType(void) {
 u32 revision, memory;
 if (BootInfo_805706F0 == 0 || M2C_FIELD(BootInfo_805706F0,s32 *,0x2C)==0) return 0x10000002;
 revision=*(u32 *)0x80003138;
 if (*(volatile u16 *)0x800030E6 & 0x8000) {
 switch (*(volatile u16 *)0x800030E6 & ~0x8000) {
 case 2: case 3: case 0x203:
 switch(revision) {
 case 0:return 0x10; case 1:return 0x11; case 2:return 0x12; case 16:return 0x20; case 17:return 0x21;
 default: if(revision>17) return 0x21;
 }
 case 0x201: case 0x202:
 switch(revision) {
 case 0:return 0x10000010; case 1:return 0x10000011; case 2:return 0x10000012; case 16:return 0x10000020; case 17:return 0x10000021;
 default: if(revision>17) return 0x10000021;
 }
 case 0x300:return 0x100;
 }
 }
 memory=OSGetPhysicalMem2Size();
 switch(revision) {
 case 0:return memory==0x4000000 ? 0x10:0x10000010;
 case 1:return memory==0x4000000 ? 0x11:0x10000011;
 case 2:return memory==0x4000000 ? 0x12:0x10000012;
 case 16:return memory==0x4000000 ? 0x20:0x10000020;
 case 17:return memory==0x4000000 ? 0x21:0x10000021;
 default:if(revision>17) return memory==0x4000000 ? 0x21:0x10000021;
 }
 return M2C_FIELD(BootInfo_805706F0,s32 *,0x2C);
}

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
void ClearArena(void){
extern s32 __OSRebootParams[7];
u32 OSGetResetCode(void);
s32 OSGetArenaHi(void);s32 OSGetArenaLo(void);
u32 start, size;
if(!(OSGetResetCode()>>31)){ClearMEM2ArenaAll((u32)OSGetArenaLo(),(u32)OSGetArenaHi()-(u32)OSGetArenaLo());return;}
if(!__OSRebootParams[3] || (__OSRebootParams[3]&0x30000000)){ClearMEM2ArenaRange((u32)OSGetArenaLo(),(u32)OSGetArenaHi()-(u32)OSGetArenaLo());return;}
if((u32)OSGetArenaLo()<(u32)__OSRebootParams[3]){
if((u32)OSGetArenaHi()<=(u32)__OSRebootParams[3]){ClearMEM2ArenaRange((u32)OSGetArenaLo(),(u32)OSGetArenaHi()-(u32)OSGetArenaLo());return;}
size=(u32)__OSRebootParams[3]-(u32)OSGetArenaLo();ClearMEM2ArenaRange((u32)OSGetArenaLo(),size);
start=(u32)__OSRebootParams[4];
if((u32)OSGetArenaHi()>start){
ClearMEM2ArenaRange(start,(u32)OSGetArenaHi()-start);
}
}
}
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
void ClearMEM2Arena(void){
extern s32 __OSRebootParams[7];
u32 OSGetResetCode(void);
s32 OSGetMEM2ArenaHi(void);s32 OSGetMEM2ArenaLo(void);
u32 start;
if(!(OSGetResetCode()>>31)){ClearMEM2ArenaAll((u32)OSGetMEM2ArenaLo(),(u32)OSGetMEM2ArenaHi()-(u32)OSGetMEM2ArenaLo());return;}
if(!__OSRebootParams[3] || (__OSRebootParams[3]&0x30000000)!=0x10000000){ClearMEM2ArenaRange((u32)OSGetMEM2ArenaLo(),(u32)OSGetMEM2ArenaHi()-(u32)OSGetMEM2ArenaLo());return;}
if((u32)OSGetMEM2ArenaLo()<(u32)__OSRebootParams[3]){
if((u32)OSGetMEM2ArenaHi()<=(u32)__OSRebootParams[3]){ClearMEM2ArenaRange((u32)OSGetMEM2ArenaLo(),(u32)OSGetMEM2ArenaHi()-(u32)OSGetMEM2ArenaLo());return;}
ClearMEM2ArenaRange((u32)OSGetMEM2ArenaLo(),(u32)__OSRebootParams[3]-(u32)OSGetMEM2ArenaLo());
start=(u32)__OSRebootParams[4];
if((u32)OSGetMEM2ArenaHi()>start){
ClearMEM2ArenaRange(start,(u32)OSGetMEM2ArenaHi()-start);
}
}
}
#pragma opt_lifetimes reset

#pragma pop

#pragma global_optimizer off
void InquiryCallback(s32 result, void *block) {
    extern u8 lbl_804EDF60[];
    switch (M2C_FIELD(block, s32 *, 0xC)) {
    case 0:
        *(u16 *)0x800030E6 = M2C_FIELD(lbl_804EDF60, u16 *, 2) | 0x8000;
        return;
    default:
        *(u16 *)0x800030E6 = 1;
        return;
    }
}
#pragma global_optimizer reset
void ReportOSInfo(void) {
    void OSReport(const char *, ...);
    s32 OSGetConsoleSimulatedMem1Size(void);
    s32 OSGetConsoleSimulatedMem2Size(void);
    s32 OSGetMEM1ArenaHi(void);
    s32 OSGetMEM1ArenaLo(void);
    s32 OSGetMEM2ArenaHi(void);
    s32 OSGetMEM2ArenaLo(void);
    char *messages = OSMessages_804279A0;
    u32 type;
    u32 v;
    u32 d;

    OSReport(messages + 0x48);
    OSReport(messages + 0x58, messages + 0x70, messages + 0x7C);
    OSReport(messages + 0x88);
    type = OSGetConsoleType();
    switch (type & 0xF0000000) {
    case 0:
        switch (type) {
        case 0x11:
            OSReport(messages + 0x98);
            break;
        case 0x12:
            OSReport(messages + 0xB0);
            break;
        case 0x20:
            OSReport(messages + 0xCC);
            break;
        case 0x100:
            OSReport("RVA 1\n");
            break;
        default:
            OSReport(messages + 0xE8, type);
            break;
        }
        break;
    case 0x10000000:
        switch (type) {
        case 0x10000021:
            OSReport(messages + 0xF4);
            break;
        case 0x10000020:
            OSReport(messages + 0x100);
            break;
        case 0x10000012:
            OSReport(messages + 0x10C);
            break;
        case 0x10000011:
            OSReport(messages + 0x118);
            break;
        case 0x10000010:
            OSReport(messages + 0x124);
            break;
        case 0x10000008:
            OSReport(messages + 0x130);
            break;
        default:
            OSReport(messages + 0x148, type);
            break;
        }
        break;
    case 0x20000000:
        OSReport(messages + 0x164, (type & 0x0FFFFFFF) - 3);
        break;
    default:
        OSReport("%08x\n", type);
        break;
    }
    v = *(volatile u32 *)0xC0003140;
    d = *(volatile u32 *)0xC0003144;
    OSReport(messages + 0x180, (u8)(v >> 16), (u8)(v >> 8), (u8)v);
    OSReport(messages + 0x19C, (u8)(((d >> 20) & 0xF) * 10 + ((d >> 16) & 0xF)), (u8)(((d >> 12) & 0xF) * 10 + ((d >> 8) & 0xF)), (u16)(((d >> 4) & 0xF) * 10 + (d & 0xF) + 2000));
    OSReport(messages + 0x1A8, (u32)(OSGetConsoleSimulatedMem1Size() + OSGetConsoleSimulatedMem2Size()) >> 20);
    OSReport(messages + 0x1B8, OSGetMEM1ArenaLo(), OSGetMEM1ArenaHi());
    OSReport(messages + 0x1D4, OSGetMEM2ArenaLo(), OSGetMEM2ArenaHi());
}

#pragma global_optimizer off
void OSInit(void) {
 void SIInit(void);
 void __OSInitAlarm(void); void __OSInitAudioSystem(void); void __OSInitMemoryProtection(void); void __OSInitSram(void); void __OSInitSystemCall(void); void __OSThreadInit(void); void __OSInitIPCBuffer(void);
 s32 __OSInitSTM(void); void SCInit(void); void __OSInitNet(void); void __OSInitPlayTime(void); void __OSStartPlayRecord(void); void OSReturnToMenu(void);
 M2C_UNK memcpy(void *,void *,s32);
 s32 OSDisableInterrupts(void); s32 OSEnableInterrupts(void);
 void OSExceptionInit(void); void __OSCacheInit(void); void __OSInterruptInit(void); void __OSModuleInit(void); void DCInvalidateRange(void *,u32);
 void OSPanic(const char *,s32,const char *,...);
 u64 __OSGetSystemTime(void);
 u32 PPCMfhid2(void);
 void PPCMthid2(u32);
 void OSSetMEM1ArenaLo(s32); void OSSetMEM1ArenaHi(s32);
 void OSSetMEM2ArenaLo(s32); void OSSetMEM2ArenaHi(s32);
 void __OSGetExecParams(s32 *);
 void OSReport(const char *, ...);
 void InquiryCallback(s32,void *);
 void *bi; void *p;
 u32 revision, version, date;
 struct { u32 value; } required;
 GXColor fg, bg;
 static const GXColor fgInit = {0,0,255,0};
 static const GXColor bgInit = {255,255,255,0};
 OSIOSVersion ios;
 char *messages=OSMessages_804279A0;
 u8 *reboot=(u8 *)__OSRebootParams;
 u32 fgWord, bgWord;
 if(AreWeInitialized_805706C4) return;
 AreWeInitialized_805706C4=1;
 __OSStartTime=__OSGetSystemTime();
 OSDisableInterrupts();
 __OSGetExecParams((s32 *)reboot);
 PPCMtmmcr0(0); PPCMtmmcr1(0); PPCMtpmc1(0); PPCMtpmc2(0); PPCMtpmc3(0); PPCMtpmc4(0);
 PPCMthid4(0x83900000); PPCDisableSpeculation(); PPCSetFpNonIEEEMode();
 BootInfo_805706F0=(void *)0x80000000;
 BI2DebugFlag_805706EC=0; __DVDLongFileNameFlag=0;
 bi=*(void **)0x800000F4;
 if(bi) { BI2DebugFlag_805706EC=(u32 *)((u8 *)bi+12); __PADSpec=M2C_FIELD(bi,s32 *,0x24); *(u8 *)0x800030E8=M2C_FIELD(bi,u32 *,12); *(u8 *)0x800030E9=__PADSpec; }
 else if(*(u32 *)0x80000034) { BI2DebugFlagHolder_805706E8=*(u8 *)0x800030E8; BI2DebugFlag_805706EC=&BI2DebugFlagHolder_805706E8; __PADSpec=*(u8 *)0x800030E9; }
 __DVDLongFileNameFlag=1;
 p=*(void **)0x8000310C;
 if(!p) { p=__ArenaLo; if(!((u32)__ArenaLo&0x30000000)) { p = !M2C_FIELD(BootInfo_805706F0,void **,0x30) ? p : M2C_FIELD(BootInfo_805706F0,void **,0x30);
 if(!M2C_FIELD(BootInfo_805706F0,void **,0x30)&&BI2DebugFlag_805706EC&&*BI2DebugFlag_805706EC<2) p=(void *)(((u32)_stack_addr+31)&~31);
 } else p=(void *)memcpy; }
 OSSetMEM1ArenaLo((s32)p);
 p=*(void **)0x80003110; if(!p) { p=M2C_FIELD(BootInfo_805706F0,void **,0x34); if(!p) p=__ArenaHi; } OSSetMEM1ArenaHi((s32)p);
 p=*(void **)0x80003124;
 if(p) { if(((u32)__ArenaLo&0x30000000)==0x10000000) { p=__ArenaLo; if(BI2DebugFlag_805706EC&&*BI2DebugFlag_805706EC<2) p=(void *)(((u32)_stack_addr+31)&~31); }
 else if((u32)p>=0x90000000&&(u32)p<0x90000800) p=(void *)0x90000800; OSSetMEM2ArenaLo((s32)p); }
 p=*(void **)0x80003128; if(p) OSSetMEM2ArenaHi((s32)p);
 __OSInitIPCBuffer(); OSExceptionInit(); __OSInitSystemCall(); __OSInitAlarm(); __OSModuleInit(); __OSInterruptInit(); __OSContextInit(); __OSCacheInit(); EXIInit(); SIInit(); __OSInitSram(); __OSThreadInit(); __OSInitAudioSystem();
 PPCMthid2(PPCMfhid2()&0xBFFFFFFF);
 if(!__OSInIPL) __OSInitMemoryProtection();
 ReportOSInfo(); OSReport("%s\n",__OSVersion);
 if(BI2DebugFlag_805706EC&&*BI2DebugFlag_805706EC>=2) EnableMetroTRKInterrupts();
 if(!__OSInNandBoot&&!__OSInReboot) { ClearArena(); ClearMEM2Arena(); }
 OSEnableInterrupts(); IPCCltInit();
 if(!__OSInNandBoot&&!__OSInReboot) { __OSInitSTM(); SCInit(); while(SCCheckStatus()==1) {} __OSInitNet(); }
 if(!__OSInIPL) {
 switch(*(u8 *)0x8000315C) { case 0x80: break; case 0x81: OSReport(messages+0x1F0); OSPanic("OS.c",0x481,messages+0x240); break; }
 switch(*(u8 *)0x8000315D) { case 0x80: break; case 0x81: OSReport(messages+0x258); OSPanic("OS.c",0x493,messages+0x240); break; }
 date=*(u32 *)0xC0003144; version=*(u32 *)0xC0003140;
 fgWord=*(const u32 *)&fgInit; bgWord=*(const u32 *)&bgInit;
 ios.major=version>>24; ios.minor=version>>16; ios.micro=version>>8; ios.build=version;
 ios.month=((date>>20)&15)*10+((date>>16)&15);
 ios.day=((date>>12)&15)*10+((date>>8)&15);
 ios.year=(date&15)+((date>>4)&15)*10+2000;
 revision=version&0xFFFFFF;
 required.value=*(u32 *)0x80003188;
 if(ios.minor!=(required.value>>16)||(ios.minor==(required.value>>16)&&revision<required.value)) {
 OSReport(messages+0x2B0); *(u32 *)&fg=fgWord; *(u32 *)&bg=bgWord; OSFatal(bg,fg,messages+0x310); OSPanic("OS.c",0x4D4,messages+0x240); }
 DVDInit();
 if(__OSIsGcam) *(u16 *)0x800030E6=0x9000;
 else if(!*(u16 *)0x800030E6) { DCInvalidateRange(reboot+0x20,0x20); DVDInquiryAsync(reboot+0x40,reboot+0x20,InquiryCallback); }
 if((u32)(__OSInIPL?0x40:*(u8 *)0x80003184)==0x80&&!__OSInReboot&&!__DVDCheckDevice()) OSReturnToMenu();
 }
 if(!__OSInIPL&&!__OSInNandBoot) __OSInitPlayTime();
 if(!__OSInIPL&&!__OSInNandBoot&&!__OSInReboot) __OSStartPlayRecord();
}
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
void OSExceptionInit(void) {
void DBPrintf(const char *,...);
s32 __DBIsExceptionMarked(s32);
M2C_UNK memcpy(void *,void *,s32);
M2C_UNK DCFlushRangeNoSync(void *,u32);
void ICInvalidateRange(void *,u32);
void OSDefaultExceptionHandler(void);
extern void **OSExceptionTable_805706C8;
char *messages;
u32 i;
u32 *number;
u32 saved;
u8 *vector;
u32 size;
u32 *numbers;
s32 j;
u32 *p;
void *dest;
vector=__OSEVStart;
saved=*(number=__OSEVSetNumber);
messages=OSMessages_804279A0;
size=__OSEVEnd-vector;
if(*(u32 *)0x80000060==0) {
DBPrintf(messages+0x40C);
memcpy((void *)0x80000060,__OSDBINTSTART,__OSDBINTEND-__OSDBINTSTART);
DCFlushRangeNoSync((void *)0x80000060,__OSDBINTEND-__OSDBINTSTART);
__sync();
ICInvalidateRange((void *)0x80000060,__OSDBINTEND-__OSDBINTSTART);
}
numbers=(u32 *)(messages+0x3D0);
for(i=0;i<15;i++) {
if(BI2DebugFlag_805706EC && *BI2DebugFlag_805706EC>=2 && __DBIsExceptionMarked((u8)i)) {
DBPrintf(messages+0x428,(u8)i);
} else {
*number=saved|(u8)i;
if(__DBIsExceptionMarked((u8)i)) {
DBPrintf(messages+0x458,(u8)i);
memcpy(__DBVECTOR,__OSDBJUMPSTART,__OSDBJUMPEND-__OSDBJUMPSTART);
} else {
p=__DBVECTOR;
for(j=0;j<(u32)(__OSDBJUMPEND-__OSDBJUMPSTART);j+=4) *p++=0x60000000;
}
dest=(void *)(numbers[(u8)i]+0x80000000);
memcpy(dest,vector,size);
DCFlushRangeNoSync(dest,size);
__sync();
ICInvalidateRange(dest,size);
}
}
OSExceptionTable_805706C8=(void **)0x80003000;
for(i=0;i<15;i++) OSExceptionTable_805706C8[i]=(void *)OSDefaultExceptionHandler;
*number=saved;
DBPrintf(messages+0x488);
}
#pragma pop

asm void __OSDBJump(void) {
    nofralloc
    bla 0x60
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

void OSDefaultExceptionHandler(void);
asm void OSExceptionVector(u32 r3, u32 r4, u32 r5) {
    nofralloc
    mtsprg 0, r4
    lwz r4, 0xc0(r0)
    stw r3, 0xc(r4)
    mfsprg r3, 0
    stw r3, 0x10(r4)
    stw r5, 0x14(r4)
    lhz r3, 0x1a2(r4)
    ori r3, r3, 0x2
    sth r3, 0x1a2(r4)
    mfcr r3
    stw r3, 0x80(r4)
    mflr r3
    stw r3, 0x84(r4)
    mfctr r3
    stw r3, 0x88(r4)
    mfxer r3
    stw r3, 0x8c(r4)
    mfsrr0 r3
    stw r3, 0x198(r4)
    mfsrr1 r3
    stw r3, 0x19c(r4)
    mr r5, r3
    nop
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    li r3, 0x0
    lwz r4, 0xd4(r0)
    rlwinm. r5, r5, 0, 30, 30
    bne L_8034AB58
    lis r5, OSDefaultExceptionHandler@ha
    addi r5, r5, OSDefaultExceptionHandler@l
    mtsrr0 r5
    rfi
L_8034AB58:
    clrlslwi r5, r3, 24, 2
    lwz r5, 0x3000(r5)
    mtsrr0 r5
    rfi
    nop
}

#pragma use_lmw_stmw on
void __OSUnhandledException(s16, void *, u32, u32);
asm void OSDefaultExceptionHandler(void) {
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
    mfdsisr r5
    mfdar r6
    stwu r1, -0x8(r1)
    b __OSUnhandledException
}
#pragma use_lmw_stmw reset

s32 ICFlashInvalidate(void);
u32 PPCMfhid2(void);
void PPCMthid2(u32);
asm s32 __OSPSInit(void) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl PPCMfhid2
    oris r3, r3, 0xa000
    bl PPCMthid2
    bl ICFlashInvalidate
    sync
    li r3, 0x0
    mtspr 912, r3
    mtspr 913, r3
    mtspr 914, r3
    mtspr 915, r3
    mtspr 916, r3
    mtspr 917, r3
    mtspr 918, r3
    mtspr 919, r3
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

u8 fn_8034AC30(void) {
    return (u8) *(s32 *)0xCD006024;
}

void OSRegisterVersion(const char *id) {
    void OSReport(const char *, ...);

    OSReport("%s\n", id);
}

char *fn_8034AC50(void) {
extern s32 __OSInIPL; extern char *lbl_8056F910; extern char lbl_805706E0[8];
char *code = (char *)0x80003194; char c;
if (__OSInIPL != 0) code = lbl_8056F910;
else { c = *code; if (c < '0' || ('9' < c && c < 'A') || c > 'Z') code = (char *)0x80003180; }
lbl_805706E0[0]=code[0]; lbl_805706E0[1]=code[1]; lbl_805706E0[2]=code[2]; lbl_805706E0[3]=code[3]; lbl_805706E0[4]=0; return lbl_805706E0;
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
#pragma push
#pragma dont_inline on
void OSCreateAlarm(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void InsertAlarm(register void *arg, u64 tick, register void *handler) {
u64 __OSGetSystemTime(void);
void PPCMtdec(u32);
extern OSAlarmQueue AlarmQueue_80570700;

s64 now;
s64 period;
AlarmLink *next;
register AlarmLink *alarm=arg;

if(M2C_FIELD(alarm,s64 *,0x18)>0) {
now=__OSGetSystemTime();
tick=M2C_FIELD(alarm,s64 *,0x20);
if(M2C_FIELD(alarm,s64 *,0x20)<now) { period=M2C_FIELD(alarm,s64 *,0x18); tick=M2C_FIELD(alarm,s64 *,0x20)+((now-M2C_FIELD(alarm,s64 *,0x20))/period+1)*period; }
}
alarm->handler=handler;
alarm->fire=tick;
for(next=AlarmQueue_80570700.head;next;next=next->next) {
if((s64)tick<next->fire) {
alarm->prev=next->prev;
next->prev=alarm;
alarm->next=next;
if(alarm->prev) alarm->prev->next=alarm;
else {
s64 delta;
AlarmQueue_80570700.head=alarm;
delta=alarm->fire-__OSGetSystemTime();
if(delta<0) PPCMtdec(0);
else if(delta<0x80000000LL) PPCMtdec((u32)delta);
else PPCMtdec(0x7FFFFFFF);
}
return;
}
}
alarm->next=0;
next=AlarmQueue_80570700.tail;
AlarmQueue_80570700.tail=alarm;
alarm->prev=next;
if(next) next->next=alarm;
else {
s64 delta;
AlarmQueue_80570700.tail=alarm;
AlarmQueue_80570700.head=alarm;
delta=alarm->fire-__OSGetSystemTime();
if(delta<0) PPCMtdec(0);
else if(delta<0x80000000LL) PPCMtdec((u32)delta);
else PPCMtdec(0x7FFFFFFF);
}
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
#pragma pop

void OSSetPeriodicAlarm(void *alarm, u64 start, u64 period, void *handler) {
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

void OSCancelAlarm(void *alarm) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    u64 __OSGetSystemTime(void);
    void PPCMtdec(u32);
    extern OSAlarmQueue AlarmQueue_80570700;
    AlarmLink *next;
    AlarmLink *prev;
    s32 enabled;
    AlarmLink *item=(AlarmLink *)alarm;
    enabled=OSDisableInterrupts();
    if(item->handler==0) { OSRestoreInterrupts(enabled); return; }
    next=item->next;
    if(next==NULL) AlarmQueue_80570700.tail=item->prev;
    else next->prev=item->prev;
    prev=item->prev;
    if(prev) prev->next=next;
    else {
        AlarmQueue_80570700.head=next;
        if(next) {
            s64 delta=next->fire-__OSGetSystemTime();
            if(delta<0) PPCMtdec(0);
            else if(delta<0x80000000LL) PPCMtdec((u32)delta);
            else PPCMtdec(0x7FFFFFFF);
        }
    }
    item->handler=0;
    OSRestoreInterrupts(enabled);
}

void DecrementerExceptionCallback(s32 exception, OSContext *context) {
    u64 __OSGetSystemTime(void);
    void PPCMtdec(u32);
    void InsertAlarm(void *, u64, void *);
    void OSLoadContext(void *);
    void OSClearContext(void *);
    void OSSetCurrentContext(void *);
    s32 OSDisableScheduler(void);
    s32 OSEnableScheduler(void);
    void __OSReschedule(void);
    extern OSAlarmQueue AlarmQueue_80570700;
    AlarmLink *alarm;
    AlarmLink *next;
    void (*handler)(void *, OSContext *);
    s64 time;
    u8 exceptionContext[0x2C8];

    time = __OSGetSystemTime();
    alarm = AlarmQueue_80570700.head;
    if (alarm == NULL) {
        OSLoadContext(context);
    }
    if (time < alarm->fire) {
        s64 delta = alarm->fire - __OSGetSystemTime();
        if (delta < 0) PPCMtdec(0);
        else if (delta < 0x80000000LL) PPCMtdec((u32)delta);
        else PPCMtdec(0x7FFFFFFF);
        OSLoadContext(context);
    }
    next = alarm->next;
    AlarmQueue_80570700.head = next;
    if (next == NULL) {
        AlarmQueue_80570700.tail = NULL;
    } else {
        next->prev = NULL;
    }
    handler = (void (*)(void *, OSContext *))alarm->handler;
    alarm->handler = NULL;
    if (0 < M2C_FIELD(alarm, s64 *, 0x18)) {
        InsertAlarm(alarm, 0, handler);
    }
    next = AlarmQueue_80570700.head;
    if (next) {
        s64 delta = next->fire - __OSGetSystemTime();
        if (delta < 0) PPCMtdec(0);
        else if (delta < 0x80000000LL) PPCMtdec((u32)delta);
        else PPCMtdec(0x7FFFFFFF);
    }
    OSDisableScheduler();
    OSClearContext(exceptionContext);
    OSSetCurrentContext(exceptionContext);
    handler(alarm, context);
    OSClearContext(exceptionContext);
    OSSetCurrentContext(context);
    OSEnableScheduler();
    __OSReschedule();
    OSLoadContext(context);
}

#pragma use_lmw_stmw on
asm void DecrementerExceptionHandler(u8 exception, void *context) {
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
    b DecrementerExceptionCallback
}
#pragma use_lmw_stmw reset

s32 OnReset(s32 arg0) {
    s32 __DVDTestAlarm(void *);
    void OSCancelAlarm(void *);
    extern OSAlarmQueue AlarmQueue_80570700;
    void *alarm;
    void *next;

    if (arg0 != 0) {
        for (alarm = AlarmQueue_80570700.head, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL; alarm != NULL;
             alarm = next, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL) {
            if (__DVDTestAlarm(alarm) == 0) {
                OSCancelAlarm(alarm);
            }
        }
    }
    return 1;
}

void OSSetAlarmUserData(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

s32 OSGetAlarmUserData(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

void fn_8034B510(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = -1;
}

void fn_8034B520(u32 tag) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSCancelAlarm(void *);
    extern OSAlarmQueue AlarmQueue_80570700;
    s32 level;
    void *alarm;
    void *next;

    level = OSDisableInterrupts();
    for (alarm = AlarmQueue_80570700.head, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL; alarm != NULL;
         alarm = next, next = alarm ? M2C_FIELD(alarm, void **, 0x14) : NULL) {
        if (M2C_FIELD(alarm, u32 *, 4) == 0xFFFFFFFF && M2C_FIELD(alarm, u32 *, 0x28) == tag) {
            OSCancelAlarm(alarm);
        }
    }
    OSRestoreInterrupts(level);
}

s32 DLInsert(s32 list, HeapCell *cell) {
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

void *OSAllocFromHeap(s32 arg0, s32 arg1) {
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

void OSFreeToHeap(s32 arg0, void *arg1) {
    extern HeapDesc *lbl_80570708;
    s32 DLInsert(s32, HeapCell *);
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
    desc->unk4 = DLInsert(desc->unk4, cell);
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

void __AIClockInit(s32 mode){
 s32 OSGetTick(void);u32 reg;u32 start0,start1,start2,start3,start4;
 reg=*(volatile u32*)0xCD800180;reg&=~0x100;reg|=mode<<8;reg&=~0x80;*(volatile u32*)0xCD800180=reg;
 *(volatile u32*)0xCD8001D0&=0x3fffffff;
 start0=(OSGetTick)();
 while((((OSGetTick)()-start0)*8)/((*(volatile u32*)0x800000F8/4)/125000)<100){}
 if(mode==0){reg=*(volatile u32*)0xCD8001CC;reg&=0xfffc003f;reg|=0xfc0;reg&=0xf803ffc0;reg|=0x04640000;*(volatile u32*)0xCD8001CC=reg;}
 else *(volatile u32*)0xCD8001CC=((((*(volatile u32*)0xCD8001CC&0xfffc003f)|0xffc0)&0xffffffc0)|0xe)&0xf803ffff|0x04b00000;
 start1=(OSGetTick)();while((((OSGetTick)()-start1)*8)/((*(volatile u32*)0x800000F8/4)/125000)<100){}
 *(volatile u32*)0xCD8001D0&=~0x10000000;
 start2=(OSGetTick)();while((((OSGetTick)()-start2)*8)/((*(volatile u32*)0x800000F8/4)/125000)<1000){}
 *(volatile u32*)0xCD8001D0=(*(volatile u32*)0xCD8001D0&~0x40000000)|0x40000000;
 start3=(OSGetTick)();while((((OSGetTick)()-start3)*8)/((*(volatile u32*)0x800000F8/4)/125000)<1000){}
 *(volatile u32*)0xCD8001D0=(*(volatile u32*)0xCD8001D0&~0x80000000)|0x80000000;
 start4=(OSGetTick)();while((((OSGetTick)()-start4)*8)/((*(volatile u32*)0x800000F8/4)/125000)<1000){}
}

#pragma push
#pragma dont_inline on
void __OSInitAudioSystem(void) {
extern s32 __OSInIPL;
extern u8 DSPInitCode_80427E58[128];
void __AIClockInit(s32);
M2C_UNK DCFlushRange(void*,s32);
s32 OSGetTick(void);
M2C_UNK memcpy(void*,void*,s32);
s32 tick;
u32 reg;
if(!__OSInIPL)__AIClockInit(1);
memcpy((void*)(OSGetArenaHi()-128),(void*)0x81000000,128);
memcpy((void*)0x81000000,DSPInitCode_80427E58,128);
DCFlushRange((void*)0x81000000,128);
*(volatile u16*)0xCC005012=0x43;
*(volatile u16*)0xCC00500A=0x8AC;
*(volatile u16*)0xCC00500A|=1;
while(*(volatile u16*)0xCC00500A&1){}
*(volatile u16*)0xCC005000=0;
while(((*(volatile u16*)0xCC005004<<16)|*(volatile u16*)0xCC005006)&0x80000000){}
*(volatile u32*)0xCC005020=0x01000000;
*(volatile u32*)0xCC005024=0;
*(volatile u32*)0xCC005028=0x20;
reg=*(volatile u16*)0xCC00500A;
while(!(reg&0x20))reg=*(volatile u16*)0xCC00500A;
*(volatile u16*)0xCC00500A=reg;
tick=OSGetTick();
while((s32)(OSGetTick()-tick)<0x892){}
*(volatile u32*)0xCC005020=0x01000000;
*(volatile u32*)0xCC005024=0;
*(volatile u32*)0xCC005028=0x20;
reg=*(volatile u16*)0xCC00500A;
while(!(reg&0x20))reg=*(volatile u16*)0xCC00500A;
*(volatile u16*)0xCC00500A=reg;
reg=*(volatile u16*)0xCC00500A&~0x800;
*(volatile u16*)0xCC00500A=reg;
while(*(volatile u16*)0xCC00500A&0x400){}
reg=*(volatile u16*)0xCC00500A&~4;
*(volatile u16*)0xCC00500A=reg;
reg=*(volatile u16*)0xCC005004;
while(!(reg&0x8000))reg=*(volatile u16*)0xCC005004;
(void)*(volatile u16*)0xCC005006;
*(volatile u16*)0xCC00500A|=4;
*(volatile u16*)0xCC00500A=0x8AC;
*(volatile u16*)0xCC00500A|=1;
while(*(volatile u16*)0xCC00500A&1){}
memcpy((void*)0x81000000,(void*)(OSGetArenaHi()-128),128);
}
#pragma pop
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
    tick = (OSGetTick)();
    while ((s32) ((OSGetTick)() - tick) < 0x2C) {
    }
    reg = *(volatile u16 *) 0xCC00500A;
    reg |= 1;
    *(volatile u16 *) 0xCC00500A = reg;
    reg = *(volatile u16 *) 0xCC00500A;
    while (reg & 1) {
        reg = *(volatile u16 *) 0xCC00500A;
    }
}

asm void DCEnable(void) {
    nofralloc
    sync
    mfspr r3, 1008
    ori r3, r3, 0x4000
    mtspr 1008, r3
    blr
}

#pragma push
#pragma auto_inline off
asm void DCInvalidateRange(void *arg0, u32 arg1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8034BDFC:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8034BDFC
    blr
}

asm M2C_UNK DCFlushRange(void *addr, s32 size) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8034BE2C:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_8034BE2C
    sc
    blr
}

asm void DCStoreRange(void *p, s32 size) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8034BE5C:
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_8034BE5C
    sc
    blr
}

asm M2C_UNK DCFlushRangeNoSync(void *arg0, u32 arg1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8034BE8C:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_8034BE8C
    blr
}

#pragma pop

asm void DCZeroRange(u8 *addr, u32 nBytes) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8034BEBC:
    dcbz r0, r3
    addi r3, r3, 0x20
    bdnz L_8034BEBC
    blr
}

#pragma dont_inline on
asm void ICInvalidateRange(void *p, u32 size) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8034BEEC:
    icbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8034BEEC
    sync
    isync
    blr
}
#pragma dont_inline reset

asm s32 ICFlashInvalidate(void) {
    nofralloc
    mfspr r3, 1008
    ori r3, r3, 0x800
    mtspr 1008, r3
    blr
}

asm void ICEnable(void) {
    nofralloc
    isync
    mfspr r3, 1008
    ori r3, r3, 0x8000
    mtspr 1008, r3
    blr
}

void DMAErrorHandler(u16 error, void *context, ...) {
    extern char lbl_80427ED8[];
    void OSReport(const char *, ...);
    u32 PPCMfhid2(void);
    void PPCMthid2(u32);
    void OSDumpContext(void *);
    void PPCHalt(void);
    char *msg = lbl_80427ED8;
    u32 hid2;

    hid2 = PPCMfhid2();
    OSReport(msg + 0x30);
    OSReport(msg + 0x48, hid2, M2C_FIELD(context, u32 *, 0x19c));
    if (!(hid2 & 0xF00000) || !(M2C_FIELD(context, u32 *, 0x19c) & 0x200000)) {
        OSReport(msg + 0x68);
        OSDumpContext(context);
        PPCHalt();
    }
    OSReport(msg + 0x98);
    OSReport(msg + 0xD4);
    if (hid2 & 0x800000) {
        OSReport(msg + 0x10C);
    }
    if (hid2 & 0x400000) {
        OSReport(msg + 0x14C);
    }
    if (hid2 & 0x200000) {
        OSReport(msg + 0x178);
    }
    if (hid2 & 0x100000) {
        OSReport(msg + 0x198);
    }
    PPCMthid2(hid2);
}

typedef struct { char text[0x230]; } CacheMsgPool;

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
void __OSCacheInit(void) {
    extern char lbl_80427ED8[];
    void DBPrintf(const char *, ...);
    u32 PPCMfhid0(void);
    u32 PPCMfl2cr(void);
    u32 PPCMfmsr(void);
    void PPCMtmsr(u32);
    void PPCMtl2cr(u32);
    void ICEnable(void);
    void DCEnable(void);
    void (*OSSetErrorHandler(u16, void (*)(u16, void *, ...)))(u16, void *, ...);
    char *msg = lbl_80427ED8;
    u32 msr;

    if (!(PPCMfhid0() & 0x8000)) {
        ICEnable();
        DBPrintf(msg + 0x1B4);
    }
    if (!(PPCMfhid0() & 0x4000)) {
        DCEnable();
        DBPrintf(msg + 0x1D0);
    }
    if (!(PPCMfl2cr() & 0x80000000)) {
        msr = PPCMfmsr();
        __sync();
        PPCMtmsr(0x30);
        __sync();
        __sync();
        PPCMtl2cr(PPCMfl2cr() & 0x7FFFFFFF);
        __sync();
        __sync();
        PPCMtl2cr(PPCMfl2cr() & 0x7FFFFFFF);
        __sync();
        PPCMtl2cr(PPCMfl2cr() | 0x00200000);
        if (!(PPCMfl2cr() & 1)) {
            PPCMtl2cr(PPCMfl2cr() & 0xFFDFFFFF);
        } else {
            DBPrintf((char *)((u32)msg + 0x0));
            while (PPCMfl2cr() & 1) {
            }
        }
        PPCMtmsr(msr);
        PPCMtl2cr((PPCMfl2cr() | 0x80000000) & 0xFFDFFFFF);
        DBPrintf(msg + 0x1EC);
    }
    OSSetErrorHandler(1, DMAErrorHandler);
    DBPrintf(msg + 0x204);
}
#pragma pop
asm f64 __OSLoadFPUContext(void *unused, void *context, f64 value) {
    nofralloc
    lhz r5, 0x1a2(r4)
    clrlwi. r5, r5, 31
    beq L_8034C320
    lfd f0, 0x190(r4)
    mtfsf 255, f0
    mfspr r5, 920
    extrwi. r5, r5, 1, 2
    beq L_8034C2A0
    psq_l f0, 0x1c8(r4), 0, 0
    psq_l f1, 0x1d0(r4), 0, 0
    psq_l f2, 0x1d8(r4), 0, 0
    psq_l f3, 0x1e0(r4), 0, 0
    psq_l f4, 0x1e8(r4), 0, 0
    psq_l f5, 0x1f0(r4), 0, 0
    psq_l f6, 0x1f8(r4), 0, 0
    psq_l f7, 0x200(r4), 0, 0
    psq_l f8, 0x208(r4), 0, 0
    psq_l f9, 0x210(r4), 0, 0
    psq_l f10, 0x218(r4), 0, 0
    psq_l f11, 0x220(r4), 0, 0
    psq_l f12, 0x228(r4), 0, 0
    psq_l f13, 0x230(r4), 0, 0
    psq_l f14, 0x238(r4), 0, 0
    psq_l f15, 0x240(r4), 0, 0
    psq_l f16, 0x248(r4), 0, 0
    psq_l f17, 0x250(r4), 0, 0
    psq_l f18, 0x258(r4), 0, 0
    psq_l f19, 0x260(r4), 0, 0
    psq_l f20, 0x268(r4), 0, 0
    psq_l f21, 0x270(r4), 0, 0
    psq_l f22, 0x278(r4), 0, 0
    psq_l f23, 0x280(r4), 0, 0
    psq_l f24, 0x288(r4), 0, 0
    psq_l f25, 0x290(r4), 0, 0
    psq_l f26, 0x298(r4), 0, 0
    psq_l f27, 0x2a0(r4), 0, 0
    psq_l f28, 0x2a8(r4), 0, 0
    psq_l f29, 0x2b0(r4), 0, 0
    psq_l f30, 0x2b8(r4), 0, 0
    psq_l f31, 0x2c0(r4), 0, 0
L_8034C2A0:
    lfd f0, 0x90(r4)
    lfd f1, 0x98(r4)
    lfd f2, 0xa0(r4)
    lfd f3, 0xa8(r4)
    lfd f4, 0xb0(r4)
    lfd f5, 0xb8(r4)
    lfd f6, 0xc0(r4)
    lfd f7, 0xc8(r4)
    lfd f8, 0xd0(r4)
    lfd f9, 0xd8(r4)
    lfd f10, 0xe0(r4)
    lfd f11, 0xe8(r4)
    lfd f12, 0xf0(r4)
    lfd f13, 0xf8(r4)
    lfd f14, 0x100(r4)
    lfd f15, 0x108(r4)
    lfd f16, 0x110(r4)
    lfd f17, 0x118(r4)
    lfd f18, 0x120(r4)
    lfd f19, 0x128(r4)
    lfd f20, 0x130(r4)
    lfd f21, 0x138(r4)
    lfd f22, 0x140(r4)
    lfd f23, 0x148(r4)
    lfd f24, 0x150(r4)
    lfd f25, 0x158(r4)
    lfd f26, 0x160(r4)
    lfd f27, 0x168(r4)
    lfd f28, 0x170(r4)
    lfd f29, 0x178(r4)
    lfd f30, 0x180(r4)
    lfd f31, 0x188(r4)
L_8034C320:
    blr
}

asm void OSSaveFPUContext(s32 arg0, s32 arg1) {
    nofralloc
    addi r5, r3, 0x0
    b __OSSaveFPUContext
}

s32 OSGetCurrentContext(void) {
    return *(s32 *)0x800000D4;
}

#pragma use_lmw_stmw on
asm s32 OSSaveContext(void *arg0) {
    nofralloc
    stmw r13, 0x34(r3)
    mfspr r0, 913
    stw r0, 0x1a8(r3)
    mfspr r0, 914
    stw r0, 0x1ac(r3)
    mfspr r0, 915
    stw r0, 0x1b0(r3)
    mfspr r0, 916
    stw r0, 0x1b4(r3)
    mfspr r0, 917
    stw r0, 0x1b8(r3)
    mfspr r0, 918
    stw r0, 0x1bc(r3)
    mfspr r0, 919
    stw r0, 0x1c0(r3)
    mfcr r0
    stw r0, 0x80(r3)
    mflr r0
    stw r0, 0x84(r3)
    stw r0, 0x198(r3)
    mfmsr r0
    stw r0, 0x19c(r3)
    mfctr r0
    stw r0, 0x88(r3)
    mfxer r0
    stw r0, 0x8c(r3)
    stw r1, 0x4(r3)
    stw r2, 0x8(r3)
    li r0, 0x1
    stw r0, 0xc(r3)
    li r3, 0x0
    blr
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 OSDisableInterrupts(void);
asm void OSLoadContext(void *context) {
    nofralloc
    lis r4, OSDisableInterrupts@ha
    lwz r6, 0x198(r3)
    addi r5, r4, OSDisableInterrupts@l
    cmplw r6, r5
    ble L_8034C588
    lis r4, OSDisableInterrupts+0xC@ha
    addi r0, r4, OSDisableInterrupts+0xC@l
    cmplw r6, r0
    bge L_8034C588
    stw r5, 0x198(r3)
L_8034C588:
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r4, 0x1a2(r3)
    rlwinm. r5, r4, 0, 30, 30
    beq L_8034C5B0
    rlwinm r4, r4, 0, 31, 29
    sth r4, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_8034C5B4
L_8034C5B0:
    lmw r13, 0x34(r3)
L_8034C5B4:
    lwz r4, 0x1a8(r3)
    mtspr 913, r4
    lwz r4, 0x1ac(r3)
    mtspr 914, r4
    lwz r4, 0x1b0(r3)
    mtspr 915, r4
    lwz r4, 0x1b4(r3)
    mtspr 916, r4
    lwz r4, 0x1b8(r3)
    mtspr 917, r4
    lwz r4, 0x1bc(r3)
    mtspr 918, r4
    lwz r4, 0x1c0(r3)
    mtspr 919, r4
    lwz r4, 0x80(r3)
    mtcrf 255, r4
    lwz r4, 0x84(r3)
    mtlr r4
    lwz r4, 0x88(r3)
    mtctr r4
    lwz r4, 0x8c(r3)
    mtxer r4
    mfmsr r4
    rlwinm r4, r4, 0, 17, 15
    rlwinm r4, r4, 0, 31, 29
    mtmsr r4
    lwz r4, 0x198(r3)
    mtsrr0 r4
    lwz r4, 0x19c(r3)
    mtsrr1 r4
    lwz r4, 0x10(r3)
    lwz r3, 0xc(r3)
    rfi
}
#pragma dont_inline reset

asm void *OSGetStackPointer(void) {
    nofralloc
    mr r3, r1
    blr
}

asm void OSSwitchFiberEx(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, void (*arg4)(void *, void *), void *arg5, void *arg6, void *arg7) {
    nofralloc
    mflr r0
    mr r9, r1
    stwu r9, -0x8(r8)
    mr r1, r8
    stw r0, 0x4(r9)
    mtlr r7
    blrl
    lwz r5, 0x0(r1)
    lwz r0, 0x4(r5)
    mtlr r0
    mr r1, r5
    blr
}

void OSClearContext(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x1A0) = 0;
    M2C_FIELD(arg0, u16 *, 0x1A2) = 0;
    if ((u32) arg0 == *(u32 *) 0x800000D8) {
        *(u32 *) 0x800000D8 = 0;
    }
}

asm void OSInitContext(void *arg0, void *arg1, void *arg2) {
    nofralloc
    stw r4, 0x198(r3)
    stw r5, 0x4(r3)
    li r11, 0x0
    ori r11, r11, 0x9032
    stw r11, 0x19c(r3)
    li r0, 0x0
    stw r0, 0x80(r3)
    stw r0, 0x8c(r3)
    stw r2, 0x8(r3)
    stw r13, 0x34(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    stw r0, 0x14(r3)
    stw r0, 0x18(r3)
    stw r0, 0x1c(r3)
    stw r0, 0x20(r3)
    stw r0, 0x24(r3)
    stw r0, 0x28(r3)
    stw r0, 0x2c(r3)
    stw r0, 0x30(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    stw r0, 0x40(r3)
    stw r0, 0x44(r3)
    stw r0, 0x48(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x50(r3)
    stw r0, 0x54(r3)
    stw r0, 0x58(r3)
    stw r0, 0x5c(r3)
    stw r0, 0x60(r3)
    stw r0, 0x64(r3)
    stw r0, 0x68(r3)
    stw r0, 0x6c(r3)
    stw r0, 0x70(r3)
    stw r0, 0x74(r3)
    stw r0, 0x78(r3)
    stw r0, 0x7c(r3)
    stw r0, 0x1a4(r3)
    stw r0, 0x1a8(r3)
    stw r0, 0x1ac(r3)
    stw r0, 0x1b0(r3)
    stw r0, 0x1b4(r3)
    stw r0, 0x1b8(r3)
    stw r0, 0x1bc(r3)
    stw r0, 0x1c0(r3)
    b OSClearContext
}

#pragma dont_inline off
void OSDumpContext(void *input) {
 void OSReport(const char *, ...); s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); void OSSetCurrentContext(void *);
 u32 __cvt_fp2unsigned(f64); void OSClearContext(void *); extern char lbl_80428110[440];
 u8 context[712]; u32 i; u32 *p; void *frame; s32 enabled; u8 *arg0=input; struct { void *v; } old; struct { char *s; } messages;
 messages.s=lbl_80428110;
 OSReport((const char *)&lbl_80428110,input);
 for(p=(u32 *)arg0,i=0;i<16;i++,p++) OSReport(messages.s+0x48,i,*(u32 *)p,*(u32 *)p,i+16,*(u32 *)((u8 *)p+0x40),*(u32 *)((u8 *)p+0x40));
 OSReport(messages.s+0x78,M2C_FIELD(arg0,u32 *,0x84),M2C_FIELD(arg0,u32 *,0x80));
 OSReport(messages.s+0xA8,M2C_FIELD(arg0,u32 *,0x198),M2C_FIELD(arg0,u32 *,0x19C));
 OSReport(messages.s+0xD8);
 for(p=(u32 *)arg0,i=0;i<4;i++,p++) OSReport(messages.s+0xEC,i,*(u32 *)((u8 *)p+0x1A4),i+4,*(u32 *)((u8 *)p+0x1B4));
 if(M2C_FIELD(arg0,u16 *,0x1A2)&1) {
 enabled=OSDisableInterrupts(); old.v=*(void **)0x800000D4;
 OSClearContext(context);
 OSSetCurrentContext(context); OSReport(messages.s+0x110);
 for(p=(u32 *)arg0,i=0;i<32;i+=2,p+=4) { OSReport(messages.s+0x124,i,__cvt_fp2unsigned(*(f64 *)((u8 *)p+0x90)),i+1,__cvt_fp2unsigned(*(f64 *)((u8 *)p+0x98))); }
 OSReport(messages.s+0x140);
 for(p=(u32 *)arg0,i=0;i<32;i+=2,p+=4) { OSReport(messages.s+0x154,i,__cvt_fp2unsigned(*(f64 *)((u8 *)p+0x1C8)),i+1,__cvt_fp2unsigned(*(f64 *)((u8 *)p+0x1D0))); }
 OSClearContext(context);
 OSSetCurrentContext(old.v); OSRestoreInterrupts(enabled);
 }
 OSReport(messages.s+0x174);
 for(frame=M2C_FIELD(arg0,void **,4),i=0;frame && frame!=(void *)-1 && i++<16;frame=*(void **)frame) OSReport(messages.s+0x19C,frame,*(u32 *)frame,M2C_FIELD(frame,u32 *,4));
}

#pragma peephole reset
#pragma opt_lifetimes reset
#pragma dont_inline on
void __OSContextInit(void) {
    void DBPrintf(const char *, ...);
    __OSSetExceptionHandler(7, (void *)OSSwitchFPUContext);
    *(s32 *)0x800000D8 = 0;
    DBPrintf(lbl_804282C8);
}
#pragma dont_inline reset
void OSReport(const char *fmt, ...) {
    M2C_UNK vprintf();
    va_list ap;

    __builtin_va_info(&ap);
    vprintf(fmt, ap);
}

void OSVReport(void) {
    M2C_UNK vprintf();
    vprintf();
}

#pragma push
#pragma dont_inline on
#pragma push
#pragma scheduling 750
void OSPanic(const char *file, s32 line, const char *fmt, ...) {
 M2C_UNK vprintf();
 M2C_UNK OSDisableInterrupts(void);
 void PPCHalt(void);
 va_list ap;
 OSPanicMessages *messages = (OSPanicMessages *)lbl_804282F0;
 u32 i;
 void *frame;
 OSDisableInterrupts();
 __builtin_va_info(&ap);
 vprintf(fmt,ap);
 OSReport(messages->location,file,line);
 OSReport(messages->heading);
 i=0;
 frame=OSGetStackPointer();
 while(frame!=NULL && frame!=(void*)0xFFFFFFFF && i++<16) {
 OSReport(messages->frame,frame, M2C_FIELD(frame,void**,0),M2C_FIELD(frame,u32*,4));
 frame=M2C_FIELD(frame,void**,0);
 }
 PPCHalt();
}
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

void __OSUnhandledException(s16 type, void *context, u32 cause, u32 addr) {
    void OSReport(const char *, ...);
    void OSDumpContext(void *);
    void PPCHalt(void);
    u64 OSGetTime(void);
    u32 PPCMfmsr(void);
    void PPCMtmsr(u32);
    u32 PPCMffpscr(void);
    void PPCMtfpscr(u32);
    s32 OSDisableScheduler(void);
    s32 OSEnableScheduler(void);
    void __OSReschedule(void);
    void OSLoadContext(void *);
    void OSSaveFPUContext();
    extern void (*__OSErrorTable[])(s16, void *, ...);
    extern s16 __OSLastInterrupt;
    extern u64 __OSLastInterruptTime;
    extern u32 __OSLastInterruptSrr0;
    extern char lbl_804282F0[];
    extern char lbl_8056F92C[2];
    char *messages = lbl_804282F0;
    u64 time;
    u32 msr;
    void *thread;

    time = OSGetTime();
    if (!(M2C_FIELD(context, u32 *, 0x19C) & 2)) {
        OSReport(messages + 0x5C, type);
    } else {
        if ((u32) type == 6 && (M2C_FIELD(context, u32 *, 0x19C) & 0x100000) && __OSErrorTable[16] != NULL) {
            type = 0x10;
            msr = PPCMfmsr();
            PPCMtmsr(msr | 0x2000);
            thread = *(void **) 0x800000D8;
            if (thread != NULL) {
                OSSaveFPUContext(thread);
            }
            PPCMtfpscr(PPCMffpscr() & 0x6005F8FF);
            PPCMtmsr(msr);
            if (*(void **) 0x800000D8 == context) {
                OSDisableScheduler();
                __OSErrorTable[16](0x10, context, cause, addr);
                M2C_FIELD(context, u32 *, 0x19C) &= 0xFFFFDFFF;
                *(u32 *) 0x800000D8 = 0;
                M2C_FIELD(context, u32 *, 0x194) &= 0x6005F8FF;
                OSEnableScheduler();
                __OSReschedule();
            } else {
                M2C_FIELD(context, u32 *, 0x19C) &= 0xFFFFDFFF;
                *(u32 *) 0x800000D8 = 0;
            }
            OSLoadContext(context);
        }
        if (__OSErrorTable[(u8) type] != NULL) {
            OSDisableScheduler();
            __OSErrorTable[(u8) type](type, context, cause, addr);
            OSEnableScheduler();
            __OSReschedule();
            OSLoadContext(context);
        }
        if ((u32) type == 8) {
            OSLoadContext(context);
        }
        OSReport(messages + 0x7C, type);
    }
    OSReport(lbl_8056F92C);
    OSDumpContext(context);
    OSReport(messages + 0x94, cause, addr);
    OSReport(messages + 0xC8, time);
    switch (type) {
    case 2:
        OSReport(messages + 0xD8, M2C_FIELD(context, u32 *, 0x198), addr);
        break;
    case 3:
        OSReport(messages + 0x138, M2C_FIELD(context, u32 *, 0x198));
        break;
    case 5:
        OSReport(messages + 0x184, M2C_FIELD(context, u32 *, 0x198), addr);
        break;
    case 6:
        OSReport(messages + 0x1E8, M2C_FIELD(context, u32 *, 0x198), addr);
        break;
    case 15:
        OSReport(lbl_8056F92C);
        OSReport(messages + 0x248, *(u16 *) 0xCC005030, *(u16 *) 0xCC005032);
        OSReport(messages + 0x268, *(u16 *) 0xCC005020, *(u16 *) 0xCC005022);
        OSReport(messages + 0x288, *(u32 *) 0xCD006014);
        break;
    }
    OSReport(messages + 0x2A4, __OSLastInterrupt, __OSLastInterruptSrr0, __OSLastInterruptTime);
    PPCHalt();
}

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
void ESP_CloseLib(void); BOOL OSPlayTimeIsLimited(void); M2C_UNK __OSGetPlayTime(void *,s32 *,s32 *); void fn_80352510(void); void fn_803525C0(void); s32 fn_80356A50(void); void __OSInitMemoryProtection(void); void __OSInitIPCBuffer(void); void DVDLowFinalize(void); void DVDLowInit(void);
s32 ESP_InitLib(void); s32 ESP_DiGetTicketView(s32,void *); s32 ESP_DiGetTmd(void *,s32 *);
void DVDLowClosePartition(void (*)(s32)); void DVDLowUnencryptedRead(void *,u32,u32,void (*)(s32));
void DVDLowOpenPartitionWithTmdAndTicketView(u32,void *,s32,void *,s32,s32,void (*)(s32));
void DVDLowOpenPartition(u32,s32,s32,s32,void *,void (*)(s32));
s32 ESP_GetTicketViews(u64,void *,u32 *); s32 ESP_LaunchTitle(u64,void *);
void DVDLowReadDiskID(void *,void (*)(s32)); void DCStoreRange(void *,s32);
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
lbl_80570720=0;DVDLowClosePartition(fn_8034D760);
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
if (*(u8 *)0x80003187==0x80) DVDLowOpenPartitionWithTmdAndTicketView(part[0],ticket,size,tmd,0,0,fn_8034D760);
else DVDLowOpenPartition(part[0],0,0,0,tmd,fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x3EB); fn_80352510(); }

lbl_80570720=0;DVDLowClosePartition(fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x3F5); fn_80352510(); }

}
title=*(u64 *)((u8 *)tmd+0x184);
rc=ESP_InitLib();if(rc!=0){OSReport(lbl_804285D0,rc,0x400);fn_803525C0();}
rc=ESP_GetTicketViews(title,0,&count);if(count!=1 || rc!=0){OSReport(lbl_804285D0,rc,0x409);fn_803525C0();}
views=OSAllocFromMEM1ArenaLo((count*0xD8+31)&~31,32);
rc=ESP_GetTicketViews(title,views,&count);if(rc!=0){OSReport(lbl_804285D0,rc,0x412);fn_803525C0();}
DVDLowFinalize();
mem=*(u32 *)0x8000311C;arena=*(u32 *)0x80003120;
DCStoreRange((void *)0x80003100,0x100);
rc=ESP_LaunchTitle(title,views);if(rc!=0){OSReport(lbl_804285D0,rc,0x422);fn_803525C0();}
ESP_CloseLib();DCInvalidateRange((void *)0x80003100,0x100);
if(mem<*(u32 *)0x8000311C){
*(u32 *)0x80003120=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003120);
*(u32 *)0x80003128=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003128);
*(u32 *)0x80003130=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003130);
*(u32 *)0x80003134=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003134);
*(u32 *)0x8000311C=mem;
}
if(arena<*(u32 *)0x80003120)__OSInitMemoryProtection();
__OSInitIPCBuffer();IPCReInit();IPCCltReInit();DVDLowInit();
lbl_80570720=0;DVDLowReadDiskID(lbl_804EE000,fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x44E); fn_80352510(); }

lbl_80570720=0;
if (*(u8 *)0x80003187==0x80) DVDLowOpenPartitionWithTmdAndTicketView(part[0],ticket,size,tmd,0,0,fn_8034D760);
else DVDLowOpenPartition(part[0],0,0,0,tmd,fn_8034D760);
while (*(volatile s32 *)&lbl_80570720 == 0) {}
if ((u32)*(volatile s32 *)&lbl_80570720 != 1) { OSReport(lbl_804285D0,*(volatile s32 *)&lbl_80570720,0x465); fn_80352510(); }

}
#pragma pop

#pragma global_optimizer off
__declspec(noinline) M2C_UNK __OSLaunchMenu(void) {
    s32 ESP_InitLib(void);
    s32 ESP_LaunchTitle(u64, void *);
    s32 ESP_GetTicketViews(u64, void *, u32 *);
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
    rc = ESP_GetTicketViews(0x100000002ULL, NULL, &count);
    if (count != 1) {
        goto end;
    }
    switch(rc) { case 0: break; default: goto end; }
    views = ((void *(*)(u32, u32)) OSAllocFromMEM1ArenaLo)(((count * 0xD8) + 0x1F) & ~0x1F, 0x20);
    rc = ESP_GetTicketViews(0x100000002ULL, views, &count);
    if (rc != 0) {
        goto end;
    }
    rc = ESP_LaunchTitle(0x100000002ULL, views);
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
s32 OSDisableInterrupts(void);s32 OSEnableInterrupts(void);M2C_UNK __OSMaskInterrupts(s32);M2C_UNK __OSUnmaskInterrupts(s32);void OSReport(const char*,...);void ICInvalidateRange(void*,u32);void fn_80351870(u32);void fn_80308840(s32);void fn_80308850(void);void __DVDPrepareResetAsync(void(*)(void));
void fn_80308500(void*,void*,u32,s32,s32,s32);s32 fn_803086D0(void*);void fn_80352510(void);
s32 ESP_InitLib(void);s32 ESP_GetTitleId(void*);void ESP_CloseLib(void);
s32 fn_8021AD08(char*,u32,const char*,...);s32 strncmp(const char*,const char*,s32);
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
DVDInit();fn_80308840(1);fn_80308850();lbl_80570728=0;__DVDPrepareResetAsync(fn_8034D720);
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
if(strncmp((char*)header,lbl_80428630,10)>0)newFormat=1;else newFormat=0;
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

void ScreenReport(u8 *buffer, s32 width, s32 height, u8 *color, s32 left, s32 top, s32 lineHeight, s8 *text) {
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
    void VIConfigurePan(s32, s32, s32, s32);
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
    VIConfigurePan(0, 0, 0x280, 0x1E0);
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
    void VIInit(void);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    void VISetBlack(s32);
    void VIFlush(void);
    void VISetPreRetraceCallback(s32);
    void VISetPostRetraceCallback(s32);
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
    VIInit();
    __OSUnmaskInterrupts(0x80);
    VISetBlack(1);
    VIFlush();
    VISetPreRetraceCallback(0);
    VISetPostRetraceCallback(0);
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
    ((void (*)(u8 *, s32, s32, u8 *, s32, s32, s32, s8 *))ScreenReport)(xfb, 640, 480, (u8 *)&fg, 48, 100, M2C_FIELD(fontData, u16 *, 0xE), (s8 *)fp->msg);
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
    void VISetNextFrameBuffer(void *);
    void VIFlush(void);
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
    VISetNextFrameBuffer(xfb);
    ((void (*)(s16, s16))fn_8034EB40)(640, 480);
    VIFlush();
    retrace = VIGetRetraceCount();
    while ((s32)(VIGetRetraceCount() - retrace) < 2) {
    }
    DrawMsg8034EE50(xfb, RGB2YUV(fp->fg), fontData, fp);
    DCFlushRange(xfb, 640 * 480 * 2);
    VISetBlack(0);
    VIFlush();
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

s32 __OSGetInterruptHandler(s32 arg0) {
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

void __OSDispatchInterrupt(s32 exception,void *context) {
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
    b __OSDispatchInterrupt
}
#pragma use_lmw_stmw reset

void __OSModuleInit(void) {
    *(s32 *)0x800030CC = 0;
    *(s32 *)0x800030C8 = 0;
    *(s32 *)0x800030D0 = 0;
}

void OSInitMessageQueue(void *arg0, void *arg1, s32 arg2) {
    void OSInitThreadQueue(void *);

    OSInitThreadQueue(arg0);
    OSInitThreadQueue((u8 *) arg0 + 8);
    M2C_FIELD(arg0, void **, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

s32 OSSendMessage(OSMessageQueue *mq, void *msg, s32 flags) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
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

    OSWakeupThread((M2C_UNK *) &mq->queueReceive);

    OSRestoreInterrupts(enabled);
    return 1;
}

s32 OSReceiveMessage(OSMessageQueue *mq, void **msg, s32 flags) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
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

    OSWakeupThread((M2C_UNK *) &mq->queueSend);

    OSRestoreInterrupts(enabled);
    return 1;
}

s32 OSJamMessage(OSMessageQueue *mq, void *msg, s32 flags) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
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

    OSWakeupThread((M2C_UNK *) &mq->queueReceive);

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

asm void fn_803512B0(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x0
    addi r4, r4, 0x2
    lis r3, 0x8000
    addi r3, r3, 0x1ff
    lis r6, 0x100
    addi r6, r6, 0x2
    lis r5, 0x8100
    addi r5, r5, 0xff
    isync
    mtdbatu 0, r7
    mtdbatl 0, r4
    mtdbatu 0, r3
    isync
    mtibatu 0, r7
    mtibatl 0, r4
    mtibatu 0, r3
    isync
    mtdbatu 2, r7
    mtdbatl 2, r6
    mtdbatu 2, r5
    isync
    mtibatu 2, r7
    mtibatl 2, r6
    mtibatu 2, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void fn_803514F0(void) {
    nofralloc
    li r7, 0x0
    lis r4, 0x1000
    addi r4, r4, 0x2
    lis r3, 0x9000
    addi r3, r3, 0x7ff
    lis r6, 0x1000
    addi r6, r6, 0x2a
    lis r5, 0xd000
    addi r5, r5, 0x7ff
    isync
    mtspr 568, r7
    mtspr 569, r4
    mtspr 568, r3
    isync
    mtspr 560, r7
    mtspr 561, r7
    isync
    mtspr 570, r7
    mtspr 571, r6
    mtspr 570, r5
    isync
    mtspr 562, r7
    mtspr 563, r7
    isync
    mtspr 564, r7
    mtspr 565, r7
    isync
    mtspr 566, r7
    mtspr 567, r7
    isync
    mtspr 572, r7
    mtspr 573, r7
    isync
    mtspr 574, r7
    mtspr 575, r7
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

void BATConfig(u32 arg0) {
    void fn_80351730(void *);
    void fn_803512B0();
    void fn_80351330();
    void fn_80351410();
    void fn_803514F0();
    void fn_803515A0();
    void fn_80351680();
    u32 simulatedMem1;
    u32 simulatedMem2;
    u32 physicalMem2;

    simulatedMem1 = *(u32 *)0x80003104;
    if (simulatedMem1 < *(u32 *)0x80003100 && simulatedMem1 == 0x01800000) {
        DCInvalidateRange((void *)0x81800000, 0x01800000);
        *(s16 *)0xCC004028 = 2;
    }
    if (simulatedMem1 <= 0x01800000) {
        fn_80351730(fn_803512B0);
    }
    simulatedMem2 = *(u32 *)0x8000311C;
    physicalMem2 = *(u32 *)0x80003120;
    if (simulatedMem2 <= 0x04000000) {
        if (physicalMem2 <= 0x93400000) {
            fn_80351730(fn_80351330);
        } else if (physicalMem2 <= 0x93800000) {
            fn_80351730(fn_80351410);
        } else {
            fn_80351730(fn_803514F0);
        }
    } else if (simulatedMem2 <= 0x08000000) {
        if (physicalMem2 <= 0x97000000) {
            fn_80351730(fn_803515A0);
        } else {
            fn_80351730(fn_80351680);
        }
    }
    do {
    } while (arg0 != 0xBA2CF);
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
void OSInitMutex(OSMutex *mutex) {
    void OSInitThreadQueue(void *);

    OSInitThreadQueue(mutex);
    mutex->thread = NULL;
    mutex->count = 0;
}

M2C_UNK OSLockMutex(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetCurrentThread(void);
    M2C_UNK OSSleepThread(void *);
    void __OSPromoteThread(void *, s32);
    M2C_UNK enabled;
    OSMutexThread *current;
    OSMutex *tail;
    OSMutex *mutex = arg0;

    enabled = OSDisableInterrupts();
    current = (OSMutexThread *) OSGetCurrentThread();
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
            __OSPromoteThread(mutex->thread, current->priority);
            OSSleepThread(mutex);
            current->mutex = NULL;
        }
    }
    OSRestoreInterrupts(enabled);
}

M2C_UNK OSUnlockMutex(void *mutex) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetCurrentThread(void);
    s32 __OSGetEffectivePriority(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    M2C_UNK enabled;
    OSMutexThread *current;
    OSMutex *next;
    OSMutex *prev;

    enabled = OSDisableInterrupts();
    current = (OSMutexThread *) OSGetCurrentThread();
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
            current->priority = __OSGetEffectivePriority(current);
        }
        OSWakeupThread((M2C_UNK *) mutex);
    }
    OSRestoreInterrupts(enabled);
}

void __OSUnlockAllMutex(OSMutexThread *thread) {
    M2C_UNK OSWakeupThread(M2C_UNK *);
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
        OSWakeupThread((M2C_UNK *) mutex);
    }
}

s32 OSTryLockMutex(OSMutex *mutex) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetCurrentThread(void);
    M2C_UNK enabled;
    s32 ret;
    OSMutexThread *current;
    OSMutex *tail;

    enabled = OSDisableInterrupts();
    current = (OSMutexThread *) OSGetCurrentThread();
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
void __OSReboot(s32 arg0, s32 arg1) {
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
void OSGetSaveRegion(s32 *arg0, s32 *arg1) {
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

void __OSShutdownDevices(s32 arg0) {
void __OSStopAudioSystem(void);
s32 __PADDisableRecalibration(s32);
s32 __OSSyncSram(void);
M2C_UNK OSDisableInterrupts(void);
void LCDisable(void);
void OSCancelThread(void*);
s32 err;
OSShutdownFunctionInfo *info;
void *next;
s32 enabled,recalibrate;
u32 priority;
void *thread;
if((u32)(arg0-5)<=1 || arg0==0) recalibrate=0;else recalibrate=1;
__OSStopAudioSystem();
if(!recalibrate) enabled=__PADDisableRecalibration(1);
do {
priority=0;err=0;
for(info=ShutdownFunctionQueue_80570770.head;info;info=info->next) {
if(err && priority!=info->priority) break;
err |= !info->func(0,arg0);
priority=info->priority;
}
err |= !__OSSyncSram();
}while(err);
while(!__OSSyncSram()) {}
OSDisableInterrupts();
{
s32 err2;
OSShutdownFunctionInfo *info2;
u32 priority2=0;
err2=0;
for(info2=ShutdownFunctionQueue_80570770.head;info2;info2=info2->next) {
if(err2 && priority2!=info2->priority) break;
err2 |= !info2->func(1,arg0);
priority2=info2->priority;
}
__OSSyncSram();
}
LCDisable();
if(!recalibrate) __PADDisableRecalibration(enabled);
for(thread=*(void**)0x800000DC;thread;thread=next) {
s32 state=M2C_FIELD(thread,u16*,0x2C8);
next=M2C_FIELD(thread,void**,0x2FC);
if(state==1 || state==4) OSCancelThread(thread);
}
}

#pragma push
#pragma dont_inline on
void fn_80352000(void) {
 void __OSStopPlayRecord(void);
 s32 __OSUnRegisterStateEvent(void);
 M2C_UNK __DVDPrepareReset(void);
 M2C_UNK __OSReadStateFlags(void *);
 M2C_UNK __OSWriteStateFlags(void *);
 u32 __DVDGetCoverStatus(void);
 s32 __OSGetRTCFlags(s32 *);
 s32 __OSClearRTCFlags(void);
 M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
 s32 OSDisableScheduler(void);
 s32 OSEnableScheduler(void);
 void __OSShutdownDevices(s32);
 void SCInit(void);
 u32 SCCheckStatus(void);
 void fn_80358D90(M2C_UNK);
 void fn_80355370(void);
 M2C_UNK __OSLaunchMenu(void);
 extern s32 lbl_8057076C;
 u8 flags[0x20];
 u8 rev[8];
 s32 rtc;
 u8 conf[2];
 u8 result;
 memset(conf,0,2);
 SCInit();
 while(SCCheckStatus()==1) {}
 fn_80358D90((M2C_UNK)conf);
 __OSStopPlayRecord(); __OSUnRegisterStateEvent(); __DVDPrepareReset();
 __OSReadStateFlags(flags);
 result=flags[6];
 if(__DVDGetCoverStatus()!=2) result=3;
 else if(result==1 && __OSGetRTCFlags(&rtc)!=0 && rtc==0) result=1;
 else result=2;
 flags[6]=result;
 if(conf[0]==1) flags[5]=5; else flags[5]=1;
 __OSClearRTCFlags(); __OSWriteStateFlags(flags); __OSGetIOSRev(rev);
 if(conf[0]==1) {
 lbl_8057076C=1; OSDisableScheduler(); __OSShutdownDevices(5); OSEnableScheduler(); __OSLaunchMenu();
 } else { OSDisableScheduler(); __OSShutdownDevices(2); fn_80355370(); }
}
#pragma pop
#pragma push
#pragma dont_inline on
void fn_80352120(s32 arg0) {
    extern s32 __OSInNandBoot;
    extern s32 __OSInReboot;
    extern s32 lbl_80570768;
    u8 fn_8034ACE0(void);
    void __OSStopPlayRecord(void);
    s32 __OSUnRegisterStateEvent(void);
    s32 OSDisableScheduler(void);
    s32 OSEnableScheduler(void);
    void __OSShutdownDevices(s32);
    void fn_80357050(s32);
    void __OSReboot(s32, s32);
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
        __OSReboot(arg0, lbl_80570768);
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
    void __OSStopPlayRecord(void);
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
    void __OSShutdownDevices(s32);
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
    } else if (result == 1 && (__OSGetRTCFlags)(&rtc) != 0 && rtc == 0) {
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

#pragma global_optimizer on
void WriteSramCallback(void) {
s32 EXIDeselect(M2C_UNK);
s32 EXIImm(M2C_UNK, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXILock(M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXISelect(M2C_UNK, M2C_UNK, M2C_UNK);
s32 EXISync(M2C_UNK);
M2C_UNK EXIUnlock(M2C_UNK);
s32 EXIImmEx(s32,void *,s32,s32);
s32 command;
s32 offset=M2C_FIELD(Scb_804EE300,s32 *,0x40);
void *data;
s32 size;
s32 success;
size=64-offset;
data=Scb_804EE300+offset;
if(!EXILock(0,1,(s32)WriteSramCallback)) success=0;
else if(!EXISelect(0,1,3)) { EXIUnlock(0); success=0; }
else {
s32 error;
command=((offset<<6)+0x100)|0xA0000000;
error=!EXIImm(0,&command,4,1,0);
error|=!EXISync(0);
error|=!EXIImmEx(0,data,size,1);
error|=!EXIDeselect(0);
EXIUnlock(0);
success=!error;
}
{
u8 *scb=Scb_804EE300;
M2C_FIELD(scb,s32 *,0x4C)=success;
if(success) M2C_FIELD(scb,s32 *,0x40)=64;
}
}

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
void __OSInitSram(void) {
    M2C_FIELD(Scb_804EE300, s32 *, 0x44) = 0;
    M2C_FIELD(Scb_804EE300, s32 *, 0x48) = 0;
    M2C_FIELD(Scb_804EE300, s32 *, 0x4C) = ReadSramInline(Scb_804EE300);
    M2C_FIELD(Scb_804EE300, s32 *, 0x40) = 0x40;
    SetGbsModeInline(GetGbsModeInline());
}
#pragma optimization_level 4
#pragma global_optimizer on
#pragma opt_common_subs off
s32 UnlockSram(s32 commit,s32 arg1) {
s32 EXIDeselect(s32);
s32 EXIImm(s32,s32*,s32,s32,s32);
s32 EXILock(s32,s32,s32);
s32 EXISelect(s32,s32,s32);
s32 EXISync(s32);
s32 EXIUnlock(s32);
s32 EXIImmEx(s32,void*,s32,s32);
M2C_UNK OSRestoreInterrupts(s32);
s32 command,offset;
void *data;
s32 size,success;
if(commit){
if(arg1==0){
u16 *p;
u8 *scb=Scb_804EE300;
if((u32)(scb[0x13]&3)>2U)scb[0x13]&=0xFC;
M2C_FIELD(scb,u16*,2)=0;
M2C_FIELD(scb,u16*,0)=0;
for(p=(u16*)(scb+0xC);(u32)p<(u32)(Scb_804EE300+0x14);p++){
M2C_FIELD(scb,u16*,0)+=*p;
M2C_FIELD(scb,u16*,2)=M2C_FIELD(scb,u16*,2)+~*p;
}
}
if((u32)arg1<M2C_FIELD(Scb_804EE300,u32*,0x40))M2C_FIELD(Scb_804EE300,u32*,0x40)=arg1;
{
u8 *scb=Scb_804EE300;
if(M2C_FIELD(scb,u32*,0x40)<=20 && ((M2C_FIELD(scb,u16*,0x3C)&0x7C00)==0x5000U || (M2C_FIELD(scb,u16*,0x3C)&0xC0)==0xC0U))M2C_FIELD(scb,u16*,0x3C)=0;
}
offset=M2C_FIELD(Scb_804EE300,s32*,0x40);
size=64-offset;data=Scb_804EE300+offset;
if(!EXILock(0,1,(s32)WriteSramCallback))success=0;
else if(!EXISelect(0,1,3)){EXIUnlock(0);success=0;}
else {
s32 error;
command=((offset<<6)+0x100)|0xA0000000;
error=!EXIImm(0,&command,4,1,0);
error|=!EXISync(0);
error|=!EXIImmEx(0,data,size,1);
error|=!EXIDeselect(0);
EXIUnlock(0);
success=!error;
}
{
u8 *scb=Scb_804EE300;
M2C_FIELD(scb,s32*,0x4C)=success;
if(success)M2C_FIELD(scb,s32*,0x40)=64;
}
}
{
u8 *scb=Scb_804EE300;
M2C_FIELD(scb,s32*,0x48)=0;
OSRestoreInterrupts(M2C_FIELD(scb,s32*,0x44));
return M2C_FIELD(scb,s32*,0x4C);
}
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma optimization_level reset

#pragma global_optimizer reset
s32 __OSSyncSram(void) {
    return M2C_FIELD(Scb_804EE300, s32 *, 0x4C);
}

s32 __OSReadROM(void *arg0, s32 arg1, s32 arg2) {
s32 EXIDma(s32, void *, s32, s32, s32);
s32 EXIDeselect(s32);
s32 EXIImm(s32, s32 *, s32, s32, s32);
s32 EXILock(s32, s32, s32);
s32 EXISelect(s32, s32, s32);
s32 EXISync(s32);
s32 EXIUnlock(s32);
s32 command;
s32 error;
DCInvalidateRange(arg0,arg1);
if (!EXILock(0,1,0)) return 0;
if (!EXISelect(0,1,3)) { EXIUnlock(0); return 0; }
command=arg2<<6;
error=!EXIImm(0,&command,4,1,0);
error|=!EXISync(0);
error|=!EXIDma(0,arg0,arg1,0,0);
error|=!EXISync(0);
error|=!EXIDeselect(0);
EXIUnlock(0);
return !error;
}

#pragma global_optimizer off
u16 OSGetWirelessID(s32 arg0) {
    M2C_UNK UnlockSram(s32, s32);
    M2C_UNK level;
    u8 *sram;
    u16 value;

    level = OSDisableInterrupts();
    if (M2C_FIELD(Scb_804EE300, s32 *, 0x48) != 0) {
        OSRestoreInterrupts(level);
        sram = NULL;
    } else {
        M2C_FIELD(Scb_804EE300, s32 *, 0x44) = level;
        M2C_FIELD(Scb_804EE300, s32 *, 0x48) = 1;
        sram = (u8 *)Scb_804EE300 + 0x14;
    }
    value = M2C_FIELD(sram + arg0 * 2, u16 *, 0x1C);
    UnlockSram(0, 0x14);
    return value;
}
#pragma global_optimizer reset
void OSSetWirelessID(s32 arg0, u16 arg1) {
    M2C_UNK UnlockSram(s32, s32);
    u8 *sram = LockSramEx() + arg0 * 2;

    if (arg1 != M2C_FIELD(sram, u16 *, 0x1C)) {
        M2C_FIELD(sram, u16 *, 0x1C) = arg1;
        UnlockSram(1, 0x14);
    } else {
        UnlockSram(0, 0x14);
    }
}

s32 __OSGetRTCFlags(s32 *arg0) {
    s32 EXIDeselect(M2C_UNK);
    s32 EXIImm(M2C_UNK, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXILock(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXISelect(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXISync(M2C_UNK);
    M2C_UNK EXIUnlock(M2C_UNK);
    s32 sp8;
    s32 error;

    if (EXILock(0, 1, 0) == 0) {
        return 0;
    }
    if (EXISelect(0, 1, 3) == 0) {
        EXIUnlock(0);
        return 0;
    }
    sp8 = 0x21000800;
    error = EXIImm(0, &sp8, 4, 1, 0) == 0;
    error |= (EXISync(0) == 0);
    error |= (EXIImm(0, &sp8, 4, 0, 0) == 0);
    error |= (EXISync(0) == 0);
    error |= (EXIDeselect(0) == 0);
    EXIUnlock(0);
    *arg0 = sp8;
    return error == 0;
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

asm void SystemCallVector(void) {
    nofralloc
    mfspr r9, 1008
    ori r10, r9, 0x8
    mtspr 1008, r10
    isync
    sync
    mtspr 1008, r9
    rfi
    nop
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

void DefaultSwitchThreadCallback(void) {

}

#pragma dont_inline on
#pragma global_optimizer on
void __OSThreadInit(void) {
 void OSSetCurrentContext(void *);
 extern u8 DefaultThread_804EE358[];
 extern u8 _stack_addr[], _stack_end[];
 extern void (*SwitchThreadCallback_8056F950)(void *,void *);
 extern volatile s32 RunQueueBits_80570780, RunQueueHint_8057077C;
 extern s32 Reschedule_80570778;
 u8 *thread=DefaultThread_804EE358;
 u8 *stackBase,*stackEnd;
 u32 *p,*end;
 void *prev,*tail;
 u8 *queue;
 s32 i;
 M2C_FIELD(thread,u16 *,0x2C8)=2;
 M2C_FIELD(thread,u16 *,0x2CA)=1;
 M2C_FIELD(thread,s32 *,0x2D4)=16;
 M2C_FIELD(thread,s32 *,0x2D0)=16;
 M2C_FIELD(thread,s32 *,0x2CC)=0;
 M2C_FIELD(thread,s32 *,0x2D8)=-1;
 M2C_FIELD(thread,void **,0x2F0)=NULL;
 M2C_FIELD(thread,void **,0x2EC)=NULL;
 M2C_FIELD(thread,void **,0x2E8)=NULL;
 M2C_FIELD(thread,void **,0x2F8)=NULL;
 M2C_FIELD(thread,void **,0x2F4)=NULL;
 *(void **)0x800000D8=thread;
 OSClearContext(thread);
 OSSetCurrentContext(thread);
 stackBase=_stack_addr;
 stackEnd=_stack_end;
 M2C_FIELD(thread,void **,0x304)=stackBase;
 M2C_FIELD(thread,void **,0x308)=stackEnd;
 *(u32 *)stackEnd=0xDEADBABE;
 prev=*(void **)0x800000E4;
 SwitchThreadCallback_8056F950(prev,thread);
 *(void **)0x800000E4=thread;
 end=OSGetStackPointer();
 p=M2C_FIELD(*(void **)0x800000E4,u32 **,0x308)+1;
 for(;p<end;p++) *p=0;
 RunQueueBits_80570780=0;
 RunQueueHint_8057077C=0;
 queue=lbl_804EE670;
 for(i=0;i<32;i++) {
 M2C_FIELD(queue+i*8,void **,4)=NULL;
 M2C_FIELD(queue+i*8,void **,0)=NULL;
 }
 *(void **)0x800000E0=NULL;
 *(void **)0x800000DC=NULL;
 tail=*(void **)0x800000E0;
 if(tail==NULL) *(void **)0x800000DC=thread;
 else M2C_FIELD(tail,void **,0x2FC)=thread;
 M2C_FIELD(thread,void **,0x300)=tail;
 M2C_FIELD(thread,void **,0x2FC)=NULL;
 *(void **)0x800000E0=thread;
 OSClearContext(lbl_804EE770);
 Reschedule_80570778=0;
}
#pragma global_optimizer reset
#pragma dont_inline reset
void OSInitThreadQueue(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

s32 OSGetCurrentThread(void) {
    return *(s32 *)0x800000E4;
}

s32 OSIsThreadTerminated(void *arg0) {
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

void UnsetRun(void *arg0) {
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

s32 __OSGetEffectivePriority(void *arg0) {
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

#pragma push
#pragma dont_inline on
void *SetEffectivePriority(void *arg0,s32 arg1){
#pragma dont_inline on
extern volatile s32 RunQueueBits_80570780;
extern volatile s32 RunQueueHint_8057077C;
extern u8 lbl_804EE670[256];
void *q,*next,*prev,*p;
switch(M2C_FIELD(arg0,u16*,0x2C8)){
case 1:
UnsetRun(arg0);
M2C_FIELD(arg0,s32*,0x2D0)=arg1;
q=lbl_804EE670+arg1*8;
M2C_FIELD(arg0,void**,0x2DC)=q;
prev=M2C_FIELD(q,void**,4);
if(!prev)M2C_FIELD(q,void**,0)=arg0;else M2C_FIELD(prev,void**,0x2E0)=arg0;
M2C_FIELD(arg0,void**,0x2E4)=prev;
M2C_FIELD(arg0,void**,0x2E0)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x2DC),void**,4)=arg0;
RunQueueBits_80570780|=1<<(31-M2C_FIELD(arg0,s32*,0x2D0));RunQueueHint_8057077C=1;
break;
case 4: {
void *before;
next=M2C_FIELD(arg0,void**,0x2E0);before=M2C_FIELD(arg0,void**,0x2E4);
if(!next)M2C_FIELD(M2C_FIELD(arg0,void**,0x2DC),void**,4)=before;else M2C_FIELD(next,void**,0x2E4)=before;
if(!before)M2C_FIELD(M2C_FIELD(arg0,void**,0x2DC),void**,0)=next;else M2C_FIELD(before,void**,0x2E0)=next;
M2C_FIELD(arg0,s32*,0x2D0)=arg1;
q=M2C_FIELD(arg0,void**,0x2DC);
for(p=M2C_FIELD(q,void**,0);p && M2C_FIELD(p,s32*,0x2D0)<=M2C_FIELD(arg0,s32*,0x2D0);p=M2C_FIELD(p,void**,0x2E0)){}
if(!p){
prev=M2C_FIELD(q,void**,4);
if(!prev)M2C_FIELD(q,void**,0)=arg0;else M2C_FIELD(prev,void**,0x2E0)=arg0;
M2C_FIELD(arg0,void**,0x2E4)=prev;M2C_FIELD(arg0,void**,0x2E0)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x2DC),void**,4)=arg0;
}else{
M2C_FIELD(arg0,void**,0x2E0)=p;
prev=M2C_FIELD(p,void**,0x2E4);
M2C_FIELD(p,void**,0x2E4)=arg0;
M2C_FIELD(arg0,void**,0x2E4)=prev;
if(!prev)M2C_FIELD(M2C_FIELD(arg0,void**,0x2DC),void**,0)=arg0;else M2C_FIELD(prev,void**,0x2E0)=arg0;
}
p=M2C_FIELD(arg0,void**,0x2F0);if(p)return M2C_FIELD(p,void**,8);
break;
} case 2:RunQueueHint_8057077C=1;M2C_FIELD(arg0,s32*,0x2D0)=arg1;break;
}
return 0;

}
#pragma pop
void __OSPromoteThread(void *arg0, s32 arg1) {
    void *SetEffectivePriority(void *, s32);

    do {
        if (M2C_FIELD(arg0, s32 *, 0x2CC) > 0 || M2C_FIELD(arg0, s32 *, 0x2D0) <= arg1) {
            break;
        }
        arg0 = SetEffectivePriority(arg0, arg1);
    } while (arg0 != NULL);
}

#pragma dont_inline on
void *SelectThread(s32 yield) {
 s32 OSGetCurrentContext(void); s32 OSSaveContext(void *);
 void OSSetCurrentContext(void *); void OSLoadContext(void *); void OSClearContext(void *);
 s32 OSEnableInterrupts(void); s32 OSDisableInterrupts(void);
 extern s32 Reschedule_80570778; extern volatile s32 RunQueueHint_8057077C;
 extern volatile s32 RunQueueBits_80570780;
 extern u8 lbl_804EE670[256], lbl_804EE770[712];
 extern void (*SwitchThreadCallback_8056F950)(void *, void *);
 void *thread; s32 priority; u8 *queue; void *tail; void *next; s32 context;
 if (Reschedule_80570778 > 0) return NULL;
 context=OSGetCurrentContext(); thread=*(void **)0x800000E4;
 if ((u32)context != (u32)thread) return NULL;
 if (thread != NULL) {
  if (M2C_FIELD(thread,u16 *,0x2C8)==2) {
   if (!yield) { priority=__cntlzw(RunQueueBits_80570780); if (M2C_FIELD(thread,s32 *,0x2D0) <= priority) return NULL; }
   M2C_FIELD(thread,u16 *,0x2C8)=1;
   queue=lbl_804EE670+M2C_FIELD(thread,s32 *,0x2D0)*8;
   M2C_FIELD(thread,void **,0x2DC)=queue;
   tail=*(void **)(queue+4);
   if (!tail) *(void **)queue=thread;
   else M2C_FIELD(tail,void **,0x2E0)=thread;
   M2C_FIELD(thread,void **,0x2E4)=tail;
   M2C_FIELD(thread,void **,0x2E0)=NULL;
   M2C_FIELD(M2C_FIELD(thread,void **,0x2DC),void **,4)=thread;
   RunQueueBits_80570780 |= 1 << (31-M2C_FIELD(thread,s32 *,0x2D0));
   RunQueueHint_8057077C=1;
  }
  if (!(M2C_FIELD(thread,u16 *,0x1A2)&2) && OSSaveContext(thread)) return NULL;
 }
 if (!RunQueueBits_80570780) {
  SwitchThreadCallback_8056F950(*(void **)0x800000E4,NULL);
  *(void **)0x800000E4=NULL;
  OSSetCurrentContext(lbl_804EE770);
  do { OSEnableInterrupts(); while (!RunQueueBits_80570780) {} OSDisableInterrupts(); } while (!RunQueueBits_80570780);
  OSClearContext(lbl_804EE770);
 }
 RunQueueHint_8057077C=0;
 priority=__cntlzw(RunQueueBits_80570780);
 queue=lbl_804EE670+priority*8;
 thread=*(void **)queue;
 next=M2C_FIELD(thread,void **,0x2E0);
 if (!next) *(void **)(queue+4)=NULL;
 else M2C_FIELD(next,void **,0x2E4)=NULL;
 *(void **)queue=next;
 if (!next) RunQueueBits_80570780 &= ~(1 << (31-priority));
 M2C_FIELD(thread,void **,0x2DC)=NULL;
 M2C_FIELD(thread,u16 *,0x2C8)=2;
 SwitchThreadCallback_8056F950(*(void **)0x800000E4,thread);
 *(void **)0x800000E4=thread;
 OSSetCurrentContext(thread); OSLoadContext(thread);
 return thread;
}
#pragma dont_inline reset
void __OSReschedule(void) {
    extern volatile s32 RunQueueHint_8057077C;
    void *SelectThread(s32);

    if (RunQueueHint_8057077C == 0) {
        return;
    }
    SelectThread(0);
}

s32 OSCreateThread(void *arg0, void *arg1, void *arg2, void *arg3, u32 arg4, s32 arg5, s32 arg6) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void OSInitContext(void *, void *, void *);
    void OSExitThread(s32);
    extern void (*__OSErrorTable[])(s16, void *, ...);
    extern u32 __OSFpscrEnableBits;
    u32 *stackTop;
    u32 *stackEnd;
    u32 *p1;
    u32 *p2;
    void *tail;
    s32 enabled;
    s32 i;

    if (!(0 <= arg5 && arg5 <= 0x1F)) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x2C8) = 1;
    M2C_FIELD(arg0, u16 *, 0x2CA) = arg6 & 1;
    M2C_FIELD(arg0, s32 *, 0x2D4) = arg5;
    M2C_FIELD(arg0, s32 *, 0x2D0) = arg5;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 1;
    M2C_FIELD(arg0, s32 *, 0x2D8) = -1;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    stackTop = (u32 *)((u32)arg3 & 0xFFFFFFF8);
    stackTop[-2] = 0;
    stackTop[-1] = 0;
    OSInitContext(arg0, arg1, stackTop - 2);
    M2C_FIELD(arg0, void **, 0x84) = (void *)OSExitThread;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32)arg2;
    M2C_FIELD(arg0, void **, 0x304) = arg3;
    stackEnd = (u32 *)((u32)arg3 - arg4);
    M2C_FIELD(arg0, void **, 0x308) = stackEnd;
    *stackEnd = 0xDEADBABE;
    M2C_FIELD(arg0, s32 *, 0x30C) = 0;
    M2C_FIELD(arg0, s32 *, 0x310) = 0;
    M2C_FIELD(arg0, s32 *, 0x314) = 0;
    enabled = OSDisableInterrupts();
    if (M2C_FIELD(__OSErrorTable, s32 *, 0x40) != 0) {
        M2C_FIELD(arg0, s32 *, 0x19C) |= 0x900;
        M2C_FIELD(arg0, u16 *, 0x1A2) |= 1;
        M2C_FIELD(arg0, s32 *, 0x194) = (__OSFpscrEnableBits & 0xF8) | 4;
        p1 = (u32 *)((u8 *)arg0 + 0x90);
        p2 = (u32 *)((u8 *)arg0 + 0x1C8);
        for (i = 0; i < 0x40; i += 2) {
            p1[i + 1] = 0xFFFFFFFF;
            p1[i] = 0xFFFFFFFF;
            p2[i + 1] = 0xFFFFFFFF;
            p2[i] = 0xFFFFFFFF;
        }
    }
    tail = *(void **)0x800000E0;
    if (tail == NULL) {
        *(void **)0x800000DC = arg0;
    } else {
        M2C_FIELD(tail, void **, 0x2FC) = arg0;
    }
    M2C_FIELD(arg0, void **, 0x300) = tail;
    M2C_FIELD(arg0, void **, 0x2FC) = NULL;
    *(void **)0x800000E0 = arg0;
    OSRestoreInterrupts(enabled);
    return 1;
}

#pragma push
#pragma dont_inline on
void OSExitThread(s32 val) {
    extern volatile s32 RunQueueHint_8057077C;
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *SelectThread(s32);
    M2C_UNK OSWakeupThread(M2C_UNK *);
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
    __OSUnlockAllMutex((OSMutexThread *)current);
    OSWakeupThread((M2C_UNK *)(current + 0x2E8));
    RunQueueHint_8057077C = 1;
    if (RunQueueHint_8057077C != 0) {
        SelectThread(0);
    }
    OSRestoreInterrupts(enabled);
}

void OSCancelThread(void *thread) {
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
 void *SelectThread(s32); void OSClearContext(void*); M2C_UNK OSWakeupThread(s32*);
 extern volatile s32 RunQueueHint_8057077C;
 s32 enabled=OSDisableInterrupts();
 void *next,*prev,*owner,*mutex,*head;
 s32 effective;
 fn_8034B520((u32)thread);
 switch(M2C_FIELD(thread,u16*,0x2C8)) {
 case 1: if(M2C_FIELD(thread,s32*,0x2CC)<=0)UnsetRun(thread);break;
 case 2: RunQueueHint_8057077C=1;break;
 case 4:
 next=M2C_FIELD(thread,void**,0x2E0);prev=M2C_FIELD(thread,void**,0x2E4);
 if(!next)M2C_FIELD(M2C_FIELD(thread,void**,0x2DC),void**,4)=prev;else M2C_FIELD(next,void**,0x2E4)=prev;
 if(!prev)M2C_FIELD(M2C_FIELD(thread,void**,0x2DC),void**,0)=next;else M2C_FIELD(prev,void**,0x2E0)=next;
 M2C_FIELD(thread,void**,0x2DC)=NULL;
 if(M2C_FIELD(thread,s32*,0x2CC)<=0) {
 owner=M2C_FIELD(thread,void**,0x2F0);
 if(owner) {
 owner=M2C_FIELD(owner,void**,8);
 do {
 if(M2C_FIELD(owner,s32*,0x2CC)>0)break;
 effective=M2C_FIELD(owner,s32*,0x2D4);
 for(mutex=M2C_FIELD(owner,void**,0x2F4);mutex;mutex=M2C_FIELD(mutex,void**,0x10)) {
 head=M2C_FIELD(mutex,void**,0);
 if(head&&M2C_FIELD(head,s32*,0x2D0)<effective)effective=M2C_FIELD(head,s32*,0x2D0);
 }
 if(M2C_FIELD(owner,s32*,0x2D0)==effective)break;
 owner=SetEffectivePriority(owner,effective);
 }while(owner);
 }
 }
 break;
 default:OSRestoreInterrupts(enabled);return;
 }
 OSClearContext(thread);
 if(M2C_FIELD(thread,u16*,0x2CA)&1) {
 next=M2C_FIELD(thread,void**,0x2FC);prev=M2C_FIELD(thread,void**,0x300);
 if(!next)*(void**)0x800000E0=prev;else M2C_FIELD(next,void**,0x300)=prev;
 if(!prev)*(void**)0x800000DC=next;else M2C_FIELD(prev,void**,0x2FC)=next;
 M2C_FIELD(thread,u16*,0x2C8)=0;
 }else M2C_FIELD(thread,u16*,0x2C8)=8;
 __OSUnlockAllMutex((OSMutexThread*)thread);OSWakeupThread((s32*)((u8*)thread+0x2E8));
 if(RunQueueHint_8057077C)SelectThread(0);
 OSRestoreInterrupts(enabled);
}

#pragma global_optimizer off
s32 OSJoinThread(void *arg0,s32 *arg1) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK OSSleepThread(void*);
s32 level;
s32 found;
void *next,*prev,*p;
level=OSDisableInterrupts();
if(!(M2C_FIELD(arg0,u16*,0x2CA)&1) && M2C_FIELD(arg0,u16*,0x2C8)!=8 && M2C_FIELD(arg0,s32*,0x2E8)==0) {
OSSleepThread((u8*)arg0+0x2E8);
if(M2C_FIELD(arg0,u16*,0x2C8)==0) found=0;
else {
for(p=*(void**)0x800000DC;p;p=M2C_FIELD(p,void**,0x2FC)) {
if(arg0==p) {found=1;goto checked;}
}
found=0;
}
checked:
if(!found) {OSRestoreInterrupts(level);return 0;}
}
if(M2C_FIELD(arg0,u16*,0x2C8)==8) {
if(arg1) *arg1=M2C_FIELD(arg0,s32*,0x2D8);
next=M2C_FIELD(arg0,void**,0x2FC);
prev=M2C_FIELD(arg0,void**,0x300);
if(!next) *(void**)0x800000E0=prev;
else M2C_FIELD(next,void**,0x300)=prev;
if(!prev) *(void**)0x800000DC=next;
else M2C_FIELD(prev,void**,0x2FC)=next;
M2C_FIELD(arg0,u16*,0x2C8)=0;
OSRestoreInterrupts(level);return 1;
}
OSRestoreInterrupts(level);return 0;
}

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
s32 OSResumeThread(void *arg0) {
    void *SetEffectivePriority(void *, s32);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    extern volatile s32 RunQueueBits_80570780;
    extern volatile s32 RunQueueHint_8057077C;
    extern u8 lbl_804EE670[256];
    s32 enabled, orig, priority, effective, state;
    void *queue, *next, *prev, *prev2, *p, *owner, *before;

    enabled = OSDisableInterrupts();
    orig = M2C_FIELD(arg0, s32 *, 0x2CC);
    M2C_FIELD(arg0, s32 *, 0x2CC) = orig - 1;
    if (M2C_FIELD(arg0, s32 *, 0x2CC) < 0) {
        M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x2CC) == 0) {
        state = M2C_FIELD(arg0, u16 *, 0x2C8);
        if (state == 1) goto ready;
        if (state == 4) goto moribund;
        goto done;
    ready:
        priority = EffectivePriorityA0(arg0);
        M2C_FIELD(arg0, s32 *, 0x2D0) = priority;
        M2C_FIELD(arg0, void **, 0x2DC) = lbl_804EE670 + priority * 8;
        prev = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), void **, 4);
        if (!prev) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), void **, 0) = arg0;
        else M2C_FIELD(prev, void **, 0x2E0) = arg0;
        M2C_FIELD(arg0, void **, 0x2E4) = prev;
        M2C_FIELD(arg0, void **, 0x2E0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), void **, 4) = arg0;
        RunQueueBits_80570780 |= 1 << (31 - M2C_FIELD(arg0, s32 *, 0x2D0));
        RunQueueHint_8057077C = 1;
        goto done;
    moribund:
        next = M2C_FIELD(arg0, void **, 0x2E0);
        prev2 = M2C_FIELD(arg0, void **, 0x2E4);
        if (!next) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), void **, 4) = prev2;
        else M2C_FIELD(next, void **, 0x2E4) = prev2;
        if (!prev2) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), void **, 0) = next;
        else M2C_FIELD(prev2, void **, 0x2E0) = next;
        M2C_FIELD(arg0, s32 *, 0x2D0) = EffectivePriorityC(arg0);
        queue = M2C_FIELD(arg0, void **, 0x2DC);
        for (p = M2C_FIELD(queue, void **, 0); p && M2C_FIELD(p, s32 *, 0x2D0) <= M2C_FIELD(arg0, s32 *, 0x2D0); p = M2C_FIELD(p, void **, 0x2E0)) {
        }
        if (!p) {
            before = M2C_FIELD(queue, void **, 4);
            if (!before) M2C_FIELD(queue, void **, 0) = arg0;
            else M2C_FIELD(before, void **, 0x2E0) = arg0;
            M2C_FIELD(arg0, void **, 0x2E4) = before;
            M2C_FIELD(arg0, void **, 0x2E0) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), void **, 4) = arg0;
        } else {
            M2C_FIELD(arg0, void **, 0x2E0) = p;
            before = M2C_FIELD(p, void **, 0x2E4);
            M2C_FIELD(p, void **, 0x2E4) = arg0;
            M2C_FIELD(arg0, void **, 0x2E4) = before;
            if (!before) M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), void **, 0) = arg0;
            else M2C_FIELD(before, void **, 0x2E0) = arg0;
        }
        owner = M2C_FIELD(arg0, void **, 0x2F0);
        if (owner) {
            owner = M2C_FIELD(owner, void **, 8);
            do {
                if (M2C_FIELD(owner, s32 *, 0x2CC) > 0) break;
                effective = EffectivePriorityB(owner);
                if (M2C_FIELD(owner, s32 *, 0x2D0) == effective) break;
                owner = SetEffectivePriority(owner, effective);
            } while (owner);
        }
    done:
        if (RunQueueHint_8057077C != 0) SelectThread(0);
    }
    OSRestoreInterrupts(enabled);
    return orig;
}
#pragma always_inline reset
#pragma dont_inline reset
#pragma push
#pragma dont_inline on
s32 OSSuspendThread(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *SetEffectivePriority(void *, s32);
    void *SelectThread(s32);
    extern volatile s32 RunQueueHint_8057077C;
    s32 enabled, previous, effective;
    s32 state;
    void *thread=(void*)arg0;
    void *next, *prev, *queue, *owner, *mutex, *head, *tail;
    enabled=OSDisableInterrupts();
    previous=M2C_FIELD(thread,s32*,0x2CC);
    M2C_FIELD(thread,s32*,0x2CC)=previous+1;
    if(previous==0) {
        state=M2C_FIELD(thread,u16*,0x2C8);
        if(state==2) goto running;
        if(state==1) goto ready;
        if(state==4) goto waiting;
        goto reschedule;
        running: {
        RunQueueHint_8057077C=1; M2C_FIELD(thread,u16*,0x2C8)=1; goto reschedule; }
        ready: { UnsetRun(thread); goto reschedule; }
        waiting: {
            next=M2C_FIELD(thread,void**,0x2E0);
            prev=M2C_FIELD(thread,void**,0x2E4);
            if(!next) M2C_FIELD(M2C_FIELD(thread,void**,0x2DC),void**,4)=prev;
            else M2C_FIELD(next,void**,0x2E4)=prev;
            if(!prev) M2C_FIELD(M2C_FIELD(thread,void**,0x2DC),void**,0)=next;
            else M2C_FIELD(prev,void**,0x2E0)=next;
            M2C_FIELD(thread,s32*,0x2D0)=32;
            queue=M2C_FIELD(thread,void**,0x2DC);
            tail=M2C_FIELD(queue,void**,4);
            if(!tail) M2C_FIELD(queue,void**,0)=thread;
            else M2C_FIELD(tail,void**,0x2E0)=thread;
            M2C_FIELD(thread,void**,0x2E4)=tail;
            queue=M2C_FIELD(thread,void**,0x2DC);
            M2C_FIELD(thread,void**,0x2E0)=0;
            M2C_FIELD(queue,void**,4)=thread;
            owner=M2C_FIELD(thread,void**,0x2F0);
            if(owner) {
                owner=M2C_FIELD(owner,void**,8);
                do {
                    if(M2C_FIELD(owner,s32*,0x2CC)>0) break;
                    effective=M2C_FIELD(owner,s32*,0x2D4);
                    for(mutex=M2C_FIELD(owner,void**,0x2F4);mutex;mutex=M2C_FIELD(mutex,void**,0x10)) {
                        head=M2C_FIELD(mutex,void**,0);
                        if(head && M2C_FIELD(head,s32*,0x2D0)<effective) effective=M2C_FIELD(head,s32*,0x2D0);
                    }
                    if(M2C_FIELD(owner,s32*,0x2D0)==effective) break;
                    owner=SetEffectivePriority(owner,effective);
                } while(owner);
            }
        }
        reschedule:
        if(RunQueueHint_8057077C) SelectThread(0);
    }
    OSRestoreInterrupts(enabled);
    return previous;
}
#pragma pop

#pragma global_optimizer reset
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

M2C_UNK OSWakeupThread(M2C_UNK *queue) {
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
    void *SetEffectivePriority(void *, s32);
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
            thread = SetEffectivePriority(thread, effective);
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
    s32 OSCreateThread(void *, void *, void *, void *, u32, s32, s32);
    s32 OSResumeThread(void *);
    extern u8 lbl_804EEA38[];

    if (arg0 != NULL) {
        if (M2C_FIELD(lbl_804EEA38, u16 *, 0x2C8) == 0) {
            OSCreateThread(lbl_804EEA38, arg0, arg1, arg2, arg3, 0x1F, 1);
            OSResumeThread(lbl_804EEA38);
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
    s32 OSResumeThread(void *);
    u8 *thread;
    u8 *iter;
    s32 active;

    thread = (u8 *)OSGetAlarmUserData(arg0);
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
        OSResumeThread((void *)OSGetAlarmUserData(arg0));
    }
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80354900(u64 ticks) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void OSSetAlarm(void *, u64, void *);
    s32 OSSuspendThread(s32);
    void OSCancelAlarm(void *);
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
    OSSuspendThread(thread);
    OSCancelAlarm(alarm);
    OSRestoreInterrupts(level);
}

asm u64 OSGetTime(void) {
    nofralloc
    mftb r3, 269
    mftb r4, 268
    mftb r5, 269
    cmpw r3, r5
    bne OSGetTime
    blr
}

#pragma pop
asm s32 OSGetTick(void) {
    nofralloc
    mftb r3, 268
    blr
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

#pragma global_optimizer off
void fn_80354AB0(s64 ticks,void *out){
 extern s32 lbl_804293F8[],lbl_80429428[];
 u32 frequency;
 s64 seconds;
 s32 days,daySeconds,year,yearDays,leaps,day,month,leap,minutes;
 s32 *months;
 s64 fraction;
 frequency=*(u32*)0x800000F8>>2;
 fraction=ticks%frequency;
 if(fraction<0)fraction+=frequency;
 M2C_FIELD(out,s32*,0x24)=((fraction*8)/(frequency/125000))%1000;
 M2C_FIELD(out,s32*,0x20)=(fraction/((*(u32*)0x800000F8>>2)/1000))%1000;
 seconds=(ticks-fraction)/(*(u32*)0x800000F8>>2);
 days=seconds/86400+0xb2575;
 daySeconds=seconds%86400;
 if(daySeconds<0){days--;daySeconds+=86400;}
 M2C_FIELD(out,s32*,0x18)=(days+6)%7;
 year=days/365;
 yearDays=year*365;
 while(days < yearDays + (leaps=year>=1 ? (year+3)/4-(year-1)/100+(year-1)/400 : 0)){
 yearDays-=365;year--;
 }
 M2C_FIELD(out,s32*,0x14)=year;
 day=days-(yearDays+leaps);
 M2C_FIELD(out,s32*,0x1c)=day;
 leap=0;
 if((year%4==0 && year%100!=0)||year%400==0)leap=1;
 months=lbl_804293F8;
 if(leap)months=lbl_80429428;
 month=12;
 do{month--;}while(day<months[month]);
 M2C_FIELD(out,s32*,0x10)=month;
 M2C_FIELD(out,s32*,0xc)=day-months[month]+1;
 minutes=daySeconds/60;
 M2C_FIELD(out,s32*,8)=minutes/60;
 M2C_FIELD(out,s32*,4)=minutes%60;
 M2C_FIELD(out,s32*,0)=daySeconds%60;
}
u8 *OSUTF8to32(u8 *arg0, u32 *arg1) {
 u32 ch, value, count, i;
 value=*arg0;
 if(value) arg0++;
 if(!(value & 0x80)) count=0;
 else if((value & 0xE0)==0xC0) {value &=0x1F; count=1;}
 else if((value & 0xF0)==0xE0) {value &=0xF; count=2;}
 else if((value & 0xF8)==0xF0) {value &=7; count=3;}
 else return NULL;
 for(i=0;i<count;i++) {
 ch=*arg0++;
 value <<=6;
 if((ch & 0xC0)!=0x80U) return NULL;
 value |= ch & 0x3F;
 }
 if(value<=0x7F) {if(count!=0) return NULL;}
 else if(value<=0x7FF) {if(count!=1) return NULL;}
 else if(value<=0xFFFF) {if(count!=2) return NULL;}
 if(value>=0xD800 && value<=0xDFFF) return NULL;
 *arg1=value;
 return arg0;
}
#pragma global_optimizer reset
#pragma global_optimizer off
u16 *OSUTF16to32(u16 *arg0, u32 *arg1) {
    u16 c2;
    u16 c;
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
            out = ((c & 0x3FF) << 10) | (c2 & 0x3FF);
            out += 0x10000;
        } else {
            return NULL;
        }
    } else {
        return NULL;
    }
    *arg1 = out;
    return arg0;
}
#pragma global_optimizer reset

#pragma global_optimizer off
u8 OSUTF32toANSI(u32 arg0) {
extern u16 lbl_80429458[32];
u16 *p;
s32 i;
if(arg0>0xFF) return 0;
if(!(arg0>=0x80 && arg0<=0x9F)) return arg0;
if(arg0>=0x152 && arg0<=0x2122) {
for(i=0,p=lbl_80429458;i<32;p++,i++) if(arg0==*p) return i+0x80;
}
return 0;
}
#pragma global_optimizer reset
u16 OSUTF32toSJIS(u32 arg0) {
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

s32 __OSGetIPCBufferHi(void) {
    extern s32 IpcBufferHi_80570788;
    return IpcBufferHi_80570788;
}

s32 __OSGetIPCBufferLo(void) {
    extern s32 IpcBufferLo_8056F958;
    return IpcBufferLo_8056F958;
}

void __OSInitIPCBuffer(void) {
    extern s32 IpcBufferLo_8056F958;
    extern s32 IpcBufferHi_80570788;

    IpcBufferLo_8056F958 = *(s32 *) 0x80003130;
    IpcBufferHi_80570788 = *(s32 *) 0x80003134;
}

#pragma push
#pragma global_optimizer off
void *fn_80355070(void *arg0) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 IOS_IoctlAsync(s32,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK);
void __OSDefaultResetCallback(void);
s32 __OSStateEventHandler(s32);
extern void *ResetCallback_805707AC;
extern s32 StmEhRegistered_805707A0,StmEhDesc_8057079C;
extern u8 StmEhInBuf_804EED60[],StmEhOutBuf_804EED80[];
void *temp_r31;
s32 temp_r30;
void *temp_r29;
temp_r31=arg0;
temp_r30=OSDisableInterrupts();
temp_r29=ResetCallback_805707AC;
if((s32)temp_r31!=0) ResetCallback_805707AC=temp_r31;
else ResetCallback_805707AC=(void *)__OSDefaultResetCallback;
if(StmEhRegistered_805707A0==0) {
temp_r31=(void *)OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void *)__OSStateEventHandler,0)==0)
StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts((s32)temp_r31);
}
OSRestoreInterrupts(temp_r30);
if(temp_r29==(void *)__OSDefaultResetCallback) return NULL;
return temp_r29;
}
#pragma pop

#pragma push
#pragma global_optimizer off
void *fn_80355160(void *arg0) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 IOS_IoctlAsync(s32,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK,void *,M2C_UNK);
void __OSDefaultPowerCallback(void);
s32 __OSStateEventHandler(s32);
extern void *PowerCallback_805707A8;
extern s32 StmEhRegistered_805707A0,StmEhDesc_8057079C;
extern u8 StmEhInBuf_804EED60[],StmEhOutBuf_804EED80[];
void *temp_r31;
s32 temp_r30;
void *temp_r29;
temp_r31=arg0;
temp_r30=OSDisableInterrupts();
temp_r29=PowerCallback_805707A8;
if((s32)temp_r31!=0) PowerCallback_805707A8=temp_r31;
else PowerCallback_805707A8=(void *)__OSDefaultPowerCallback;
if(StmEhRegistered_805707A0==0) {
temp_r31=(void *)OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void *)__OSStateEventHandler,0)==0)
StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts((s32)temp_r31);
}
OSRestoreInterrupts(temp_r30);
if(temp_r29==(void *)__OSDefaultPowerCallback) return NULL;
return temp_r29;
}
#pragma pop

#pragma global_optimizer off
s32 __OSInitSTM(void) {
s32 IOS_Open(const char*,s32);
s32 IOS_IoctlAsync(s32,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
void __OSDefaultPowerCallback(void);
void __OSDefaultResetCallback(void);
s32 __OSStateEventHandler(s32);
extern void *PowerCallback_805707A8,*ResetCallback_805707AC;
extern s32 ResetDown_80570790,StmReady_80570794,StmVdInUse_805707A4,StmImDesc_80570798,StmEhDesc_8057079C,StmEhRegistered_805707A0;
extern u8 StmEhInBuf_804EED60[],StmEhOutBuf_804EED80[];
s32 level,rc;
PowerCallback_805707A8=(void*)__OSDefaultPowerCallback;
ResetCallback_805707AC=(void*)__OSDefaultResetCallback;
ResetDown_80570790=0;
if(StmReady_80570794) return 1;
StmVdInUse_805707A4=0;
rc=IOS_Open("/dev/stm/immediate",0);
StmImDesc_80570798=rc;
if(rc<0) {StmReady_80570794=0;return 0;}
rc=IOS_Open("/dev/stm/eventhook",0);
StmEhDesc_8057079C=rc;
if(rc<0) {StmReady_80570794=0;return 0;}
level=OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void*)__OSStateEventHandler,0)==0) StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts(level);
StmReady_80570794=1;
return 1;
}
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
void fn_80355370(void) {
    void OSPanic(const char *, s32, const char *, ...);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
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
    IOS_Ioctl(StmImDesc_80570798, 0x2003, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (1) {
    }
}

M2C_UNK __OSHotReset(void) {
    void OSPanic(const char *, s32, const char *, ...);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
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
    IOS_Ioctl(StmImDesc_80570798, 0x2001, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (1) {
    }
}

#pragma global_optimizer off
s32 fn_80355470(s32 arg0,u32 arg1,u32 arg2) {
M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 IOS_IoctlAsync(s32,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK,void*,M2C_UNK); s32 fn_803555F0(void);
extern s32 StmReady_80570794,StmImDesc_80570798,StmVdInUse_805707A4,lbl_804EEDE0[8]; extern u8 lbl_804EEE00[0x20];
M2C_UNK level; s32 ret;
if(StmReady_80570794==0)return -10;
level=OSDisableInterrupts();
if(StmVdInUse_805707A4!=0){OSRestoreInterrupts(level);return 0;}
StmVdInUse_805707A4=1; OSRestoreInterrupts(level);
lbl_804EEDE0[0]=(arg1<<3)|arg2|(arg0<<7);
lbl_804EEDE0[1]=0;lbl_804EEDE0[2]=0;lbl_804EEDE0[3]=0;lbl_804EEDE0[4]=0;lbl_804EEDE0[5]=-1;lbl_804EEDE0[6]=0xFFFF0000;lbl_804EEDE0[7]=0;
ret=IOS_IoctlAsync(StmImDesc_80570798,0x5001,lbl_804EEDE0,0x20,lbl_804EEE00,0x20,(void*)fn_803555F0,0);
switch (ret) { case 0: ret=1; break; default: break; } return ret;
}
#pragma global_optimizer reset

s32 __OSUnRegisterStateEvent(void) {
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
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
    ret = IOS_Ioctl(StmImDesc_80570798, 0x3002, lbl_804EEDA0, 0x20, lbl_804EEDC0, 0x20);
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

#pragma global_optimizer off
s32 __OSStateEventHandler(s32 arg0) {
void OSPanic(const char*,s32,const char*,...);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
void __OSDefaultResetCallback(void);
void __OSDefaultPowerCallback(void);
void fn_802BCB50(void);
extern char lbl_804352C0[],lbl_8043533C[];
extern u8 StmEhInBuf_804EED60[],StmEhOutBuf_804EED80[];
extern s32 StmEhRegistered_805707A0,ResetDown_80570790,StmEhDesc_8057079C;
extern void *ResetCallback_805707AC,*PowerCallback_805707A8;
s32 level;
void (*callback)(void);
s32 down;
if(arg0) OSPanic(lbl_804352C0,0x334,lbl_8043533C);
StmEhRegistered_805707A0=0;
if(*(u32*)StmEhOutBuf_804EED80==0x20000) {
if(!(*(u32*)0xCC003000&0x10000)) down=1;else down=0;
if(down) {
level=OSDisableInterrupts();
callback=(void(*)(void))ResetCallback_805707AC;
ResetDown_80570790=1;
ResetCallback_805707AC=(void*)__OSDefaultResetCallback;
callback();
OSRestoreInterrupts(level);
fn_802BCB50();
}
level=OSDisableInterrupts();
if(IOS_IoctlAsync(StmEhDesc_8057079C,0x1000,StmEhInBuf_804EED60,0x20,StmEhOutBuf_804EED80,0x20,(void*)__OSStateEventHandler,0)==0) StmEhRegistered_805707A0=1;
else StmEhRegistered_805707A0=0;
OSRestoreInterrupts(level);
}
if(*(u32*)StmEhOutBuf_804EED80==0x800) {
level=OSDisableInterrupts();
callback=(void(*)(void))PowerCallback_805707A8;
PowerCallback_805707A8=(void*)__OSDefaultPowerCallback;
callback();
OSRestoreInterrupts(level);
}
return 0;
}
#pragma global_optimizer reset

void PlayRecordAlarmCallback(void) {
    void PlayRecordCallback_80355790(M2C_UNK, M2C_UNK);
    PlayRecordCallback_80355790(0, 0);
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_unroll_loops off
#pragma opt_propagation off
void PlayRecordCallback_80355790(s32 result,s32 unused){
extern u8 lbl_80435360[];
extern s32 PlayRecordTerminate_805707C0,PlayRecordLastError_805707CC,PlayRecordTerminated_805707C4,PlayRecordRetry_805707C8,PlayRecordState_8056F960,PlayRecordGet_805707B8,PlayRecordError_805707BC;
extern s64 lbl_805707D0;
PlayRecordWork2 *work=(PlayRecordWork2*)&lbl_804EEE20;
PlayRecordData *rec=&work->record;
s32 error=0;
u32 sum;
s32 i;
u32 *p;
PlayRecordLastError_805707CC=result;
if(PlayRecordTerminate_805707C0){PlayRecordTerminated_805707C4=1;return;}
if(!PlayRecordRetry_805707C8){
switch(PlayRecordState_8056F960){
case 0:PlayRecordState_8056F960=1;break;
case 1:
if(result==-10){PlayRecordRetry_805707C8=1;OSCreateAlarm(work->alarm);OSSetAlarm(work->alarm,(u64)(*(u32*)0x800000F8>>2),PlayRecordAlarmCallback);return;}
if(result==0){if(!PlayRecordGet_805707B8)PlayRecordState_8056F960=2;else PlayRecordState_8056F960=4;}
else{PlayRecordError_805707BC=1;PlayRecordState_8056F960=7;return;}break;
case 2:
if((u32)result==128){PlayRecordGet_805707B8=1;lbl_805707D0=rec->time;PlayRecordState_8056F960=3;}
else{PlayRecordError_805707BC=1;PlayRecordState_8056F960=6;}break;
case 3:
if(!result)PlayRecordState_8056F960=4;else{PlayRecordError_805707BC=1;PlayRecordState_8056F960=6;}break;
case 4:PlayRecordState_8056F960=5;break;
case 5:
if((u32)result==128){
if((s64)OSGetTime()-lbl_805707D0>(s64)(*(u32*)0x800000F8>>2)*300)PlayRecordState_8056F960=6;
else PlayRecordState_8056F960=3;
}else{PlayRecordError_805707BC=1;PlayRecordState_8056F960=6;}break;
case 6:
if(PlayRecordError_805707BC){PlayRecordState_8056F960=7;return;}
if(!result){lbl_805707D0=rec->time;PlayRecordState_8056F960=1;}
else{PlayRecordState_8056F960=7;PlayRecordError_805707BC=1;return;}break;
default:PlayRecordState_8056F960=7;PlayRecordError_805707BC=1;return;
}
}
PlayRecordRetry_805707C8=0;
switch(PlayRecordState_8056F960){
case 1:error=NANDOpenAsync((s32)lbl_80435360,(s32)work->file,3,(s32)PlayRecordCallback_80355790,work->file+0x8C);break;
case 2:error=fn_80347230((s32*)work->file,(s32)rec,128,(s32)PlayRecordCallback_80355790,work->file+0x8C);break;
case 3:error=fn_803473A0((s32*)work->file,0,0,(s32)PlayRecordCallback_80355790,work->file+0x8C);break;
case 4:OSCreateAlarm(work->alarm);OSSetAlarm(work->alarm,(s64)(*(u32*)0x800000F8>>2)*60,PlayRecordAlarmCallback);break;
case 5:
rec->time=OSGetTime();
sum=0;
p=rec->data;
for(i=0;i<31;i++)sum+=*p++;
rec->checksum=sum;
error=fn_80347320((s32*)work->file,(s32)rec,128,(s32)PlayRecordCallback_80355790,work->file+0x8C);break;
case 6:error=NANDCloseAsync(work->file,(s32)PlayRecordCallback_80355790,work->file+0x8C);break;
}
if(error){
if(error==-3){OSCreateAlarm(work->alarm);OSSetAlarm(work->alarm,(u64)(*(u32*)0x800000F8>>2),PlayRecordAlarmCallback);PlayRecordRetry_805707C8=1;}
else{
PlayRecordError_805707BC=1;
switch(PlayRecordState_8056F960){
case 2:case 3:case 5:
PlayRecordState_8056F960=6;
error=NANDCloseAsync(work->file,(s32)PlayRecordCallback_80355790,work->file+0x8C);
if(error==-3){PlayRecordRetry_805707C8=1;OSCreateAlarm(work->alarm);OSSetAlarm(work->alarm,(u64)(*(u32*)0x800000F8>>2),PlayRecordAlarmCallback);}
break;
default:PlayRecordState_8056F960=7;break;
}
}
}
PlayRecordLastError_805707CC=error;
}
#pragma pop

void __OSStartPlayRecord(void) {
    s32 NANDInit(void);
    void PlayRecordCallback_80355790(M2C_UNK, M2C_UNK);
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

#pragma push
#pragma dont_inline on
#pragma opt_unroll_loops off
#pragma global_optimizer off
void __OSStopPlayRecord(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    u64 OSGetTime(void);
    void OSCancelAlarm(void *);
    extern s32 PlayRecordState_8056F960, PlayRecordTerminate_805707C0, PlayRecordRetry_805707C8, PlayRecordTerminated_805707C4, PlayRecordLastError_805707CC;
    PlayRecordWork2 *work=(PlayRecordWork2*)&lbl_804EEE20;
    PlayRecordData *rec=(PlayRecordData*)&lbl_804EEE20;
    s32 enabled;
    s64 start;
    u32 sum, *p;
    s32 i;
    enabled=OSDisableInterrupts();
    PlayRecordTerminate_805707C0=1;
    if(PlayRecordState_8056F960==7) goto stopped;
    if(PlayRecordState_8056F960==0) goto stopped;
    if(PlayRecordState_8056F960==9) goto stopped;
    if(PlayRecordState_8056F960==8) {
    stopped:
        OSRestoreInterrupts(enabled);
        goto done;
    }
    if(PlayRecordState_8056F960==4) {
        OSCancelAlarm(work->alarm);
        OSRestoreInterrupts(enabled);
        rec->time=OSGetTime();
        p=rec->data;
        sum=0;
        for(i=31;i;i--) sum+=*p++;
        work->record.checksum=sum;
        NANDWrite((s32*)work->file,(s32)rec,0x80);
        NANDClose(work->file);
        goto done;
    }
    if(PlayRecordRetry_805707C8) {
        OSCancelAlarm(work->alarm);
        OSRestoreInterrupts(enabled);
    } else {
        OSRestoreInterrupts(enabled);
        start=OSGetTime();
        for(;;) {
            if(PlayRecordTerminated_805707C4) break;
            if((s64)(OSGetTime()-start) > (s64)(((*(u32*)0x800000F8/4)/1000)*500)) {
                PlayRecordState_8056F960=8;
                return;
            }
        }
    }
    switch(PlayRecordState_8056F960) {
    case 4: break;
    case 2: case 3: case 5: NANDClose(work->file); break;
    case 1: if(!PlayRecordLastError_805707CC && !PlayRecordRetry_805707C8) NANDClose(work->file); break;
    case 6: if(PlayRecordRetry_805707C8) NANDClose(work->file); break;
    }
done:
    PlayRecordState_8056F960=9;
}
#pragma pop

#pragma dont_inline on
#pragma global_optimizer off
M2C_UNK __OSWriteStateFlags(void *arg0) {
    extern u32 lbl_804EF020[8];
    extern char lbl_804353A8[];
    M2C_UNK memcpy(void *, void *, s32);
    u8 file[0x8C];
    u32 sum;
    int i;
    memcpy(lbl_804EF020, arg0, 0x20);
    sum = 0;
    for(i=1;i<8;++i) sum += lbl_804EF020[i];
    lbl_804EF020[0] = sum;
    if (NANDOpen((s32) lbl_804353A8, file, 2) == 0) {
        if ((u32) NANDWrite((s32 *) file, (s32) lbl_804EF020, 0x20) != 0x20) {
            NANDClose(file);
            return 0;
        }
        if (NANDClose(file) != 0) return 0;
    } else {
        return 0;
    }
    return 1;
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
s32 __OSReadStateFlags(void *arg0) {
    M2C_UNK memcpy(void *,void *,s32);
    extern u32 lbl_804EF020[8];
    M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
    extern char lbl_804353A8[];
    u8 file[0x8C];
    u32 sum;
    u32 result;
    int i;
    if(NANDOpen((s32)lbl_804353A8,file,1)==0) {
        result=fn_803471C0((s32 *)file,(s32)lbl_804EF020,0x20);
        NANDClose(file);
        if(result!=0x20) {
            fn_80346ED0(lbl_804353A8);
            memset(arg0,0,0x20);
            return 0;
        }
    } else {
        memset(arg0,0,0x20);
        return 0;
    }
    sum=0;
    for(i=1;i<8;++i) sum += lbl_804EF020[i];
    if(lbl_804EF020[0]!=sum) {
        memset(arg0,0,0x20);
        return 0;
    }
    memcpy(arg0,lbl_804EF020,0x20);
    return 1;
}
#pragma pop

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
    s32 SCGetCounterBias(void);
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
            bias = SCGetCounterBias();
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
    s32 IOS_Close(s32);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
    extern char lbl_80435490[];
    extern s32 lbl_804EF060[8];
    s32 ret;
    s32 fd;
    s32 check;
    s32 closeRet;

    if (OSGetCurrentThread() == 0) {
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
        if (IOS_Ioctl(fd, 1, NULL, 0, lbl_804EF060, 0x20) < 0) {
            ret = -0x2A;
        } else {
            ret = 0;
        }
        if (ret >= 0) {
            ret = lbl_804EF060[0];
        }
        if (IOS_Close(fd) < 0) {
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

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
s32 fn_80356510(s32 arg0, s32 arg1) {
    s32 IOS_Open(const char *, s32);
    s32 IOS_Close(s32);
    s32 IOS_Ioctl(s32, u32, void *, u32, void *, u32);
    extern char lbl_80435520[];
    extern s32 lbl_804EF0C0[8];
    extern s32 lbl_804EF0E0[8];
    s32 ret;
    s32 fd;
    s32 check;
    s32 closeRet;

    if (OSGetCurrentThread() == 0) {
        check = -1;
    } else {
        check = 0;
    }
    if (check < 0) {
        return check;
    }
    fd = IOS_Open(lbl_80435520, 0);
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
        lbl_804EF0C0[0] = arg0;
        lbl_804EF0C0[1] = arg1;
        if (IOS_Ioctl(fd, 0x17, lbl_804EF0C0, 0x20, lbl_804EF0E0, 0x20) < 0) {
            ret = -0x2A;
        } else {
            ret = 0;
        }
        if (ret >= 0) {
            ret = lbl_804EF0E0[0];
        }
        if (IOS_Close(fd) < 0) {
            closeRet = -0x2A;
        } else {
            closeRet = 0;
        }
        if (ret >= 0) {
            ret = closeRet;
        }
    }
    return ret;
}
#pragma pop

s32 fn_80356640(s32 arg0, s32 *arg1) {
    extern s32 lbl_805707DC;
    if (arg1 != NULL) {
        *arg1 = arg0;
    }
    lbl_805707DC = 0;
    return 0;
}

s32 __OSCreateNandbootInfo(void) {
    extern u8 lbl_80435538[];
    s32 NANDPrivateGetStatus(void *, void *);
    s32 NANDPrivateDelete(void *);
    s32 NANDPrivateCreate(void *, s32, s32);
    u8 stat[8];
    s32 ret;

    ret = NANDPrivateGetStatus(lbl_80435538, stat);
    if (ret == 0 && stat[7] == 0x3F) {
        return 1;
    }
    if (ret == 0 && stat[7] != 0x3F) {
        if (NANDPrivateDelete(lbl_80435538) != 0) {
            return 0;
        }
    } else if (ret != -12) {
        return 0;
    }
    if (NANDPrivateCreate(lbl_80435538, 0x3F, 0) != 0) {
        return 0;
    }
    return 1;
}

#pragma push
#pragma dont_inline on
s32 __OSWriteNandbootInfo(s32 *arg0) {
    extern u8 lbl_80435538[];
    u8 file[0x8C];
    s32 sum = 0;
    s32 *p = arg0 + 1;
    s32 i;

    for (i = 0; i < 0x1020 / 4 - 1; i++) {
        sum += *p++;
    }
    arg0[0] = sum;
    if (NANDPrivateOpen((s32)lbl_80435538, file, 2) == 0) {
        if ((u32)NANDWrite((s32 *)file, (s32)arg0, 0x1020) != 0x1020) {
            NANDClose(file);
            return 0;
        }
        return NANDClose(file) == 0;
    }
    return 0;
}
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
BOOL OSPlayTimeIsLimited(void) {
    return __OSExpireTime != 0;
}

void fn_80356890(void) {
 extern void *lbl_805707E8;
 extern const f32 lbl_805755B8;
 M2C_UNK DCFlushRange(void *,s32); void DCInvalidateRange(void *,u32);
 s32 fn_802D3550(void); s32 fn_802D3570(void);
 M2C_UNK fn_802D3480(void *,s32);
 void (*callback)(void);
 s16 *source;
 u8 *buffer;
 s16 *cursor;
 s32 size,remaining;
 f32 decay;
 callback=M2C_FIELD(lbl_805707E8,void (**)(void),0x490);
 if(callback) callback();
 if(M2C_FIELD(lbl_805707E8,s32 *,0x488)==0) M2C_FIELD(lbl_805707E8,s16 **,0x484)=(s16 *)(fn_802D3550()+0x80000000);
 if(M2C_FIELD(lbl_805707E8,u32 *,0x488)==1) {
 DCInvalidateRange(M2C_FIELD(lbl_805707E8,s16 **,0x484),4);
 M2C_FIELD(lbl_805707E8,s16 *,0x48c)=*M2C_FIELD(lbl_805707E8,s16 **,0x484)++;
 M2C_FIELD(lbl_805707E8,s16 *,0x48e)=*M2C_FIELD(lbl_805707E8,s16 **,0x484);
 }
 if(M2C_FIELD(lbl_805707E8,u32 *,0x488)>=1) {
 buffer=(u8 *)lbl_805707E8+M2C_FIELD(lbl_805707E8,s32 *,0x480)*0x240;
 cursor=(s16 *)buffer;
 size=fn_802D3570();
 decay=lbl_805755B8;
 remaining=size;
 while(remaining!=0) {
 remaining-=4;
 cursor[0]=M2C_FIELD(lbl_805707E8,s16 *,0x48c);
 cursor[1]=M2C_FIELD(lbl_805707E8,s16 *,0x48e);
 cursor+=2;
 M2C_FIELD(lbl_805707E8,s16 *,0x48c)=(f32)M2C_FIELD(lbl_805707E8,s16 *,0x48c)*decay;
 M2C_FIELD(lbl_805707E8,s16 *,0x48e)=(f32)M2C_FIELD(lbl_805707E8,s16 *,0x48e)*decay;
 }
 DCFlushRange(buffer,size); fn_802D3480(buffer,size);
 M2C_FIELD(lbl_805707E8,s32 *,0x480)++;
 M2C_FIELD(lbl_805707E8,s32 *,0x480)&=1;
 }
 M2C_FIELD(lbl_805707E8,s32 *,0x488)++;
}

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
s32 fn_80356A50(void) {
extern char lbl_80435558[17];
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 ESP_InitLib(void);
s32 ESP_GetTitleId(void *);
unsigned char title[32] __attribute__((aligned(32)));
unsigned char file[0x8C];
s32 mode=0, perm=63;
s32 ret;
s32 opened=0;
ret=NANDPrivateCreate(lbl_80435558,perm,mode);
if(ret==0 || ret==-6) {
ret=NANDPrivateOpen((s32)lbl_80435558,file,2);
if(ret==0) {
opened=1;
ret=ESP_InitLib();
if(ret==0) {
memset(title,0,32);
ret=ESP_GetTitleId(title);
if(ret==0) {
ret=NANDWrite((s32 *)file,(s32)title,32);
if(ret>=0) { if(ret!=32) ret=-8; else ret=0; }
}
}
}
}
if(opened) NANDClose(file);
if(ret==0) return 1;
return 0;
}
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
s32 __OSWriteExpiredFlagIfSet(void) {
    if (__OSExpireSetExpiredFlag != 0) {
        return fn_80356A50();
    }
    return 0;
}

s32 fn_80356B90(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802D3430(s32);
    void VIWaitForRetrace(void);
    s32 fn_80355470(s32, u32, u32);
    void VISetBlack(s32);
    void VIFlush(void);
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
        VIWaitForRetrace();
        fn_80355470(1, level, level);
    }
    fn_802D3430(0);
    VISetBlack(1);
    VIFlush();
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
#pragma scheduling 604
void __OSPlayTimeAlarmExpired(void) {
extern void (*__OSExpireCallback)(void);
s32 OSSuspendThread(s32); void fn_803525C0(void);
s32 OSCreateThread(void *, void *, void *, void *, u32, s32, s32);
s32 OSResumeThread(void *);
s32 thread; u8 *stack;
if (__OSExpireCallback != NULL) { __OSExpireCallback(); return; }
for(thread=*(s32*)0x800000DC;thread!=0;thread=*(s32*)(thread+0x2FC)) OSSuspendThread(thread);
stack=(u8*)(*(s32*)0x80003128-0x1320);
if (!OSCreateThread(stack,fn_80356B90,NULL,stack+0x1320,0x1000,0,0)) fn_803525C0();
OSResumeThread(stack);
}
#pragma scheduling reset

M2C_UNK __OSGetPlayTime(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK memcpy(void*,void*,s32);
    s32 fn_8030CF50(u32,u32,void*,s32*);
    s32 count __attribute__((aligned(32)));
    u32 usage[8][2] __attribute__((aligned(32)));
    u8 buffer[216] __attribute__((aligned(32)));
    s32 last;
    s32 result, i;
    count=0; last=0;
    if((u32)arg0 & 31) { memcpy(buffer,arg0,216); arg0=buffer; }
    result=fn_8030CF50(M2C_FIELD(arg0,u32*,4),M2C_FIELD(arg0,u32*,8),0,&count);
    if(result>0) goto checked;
    switch(result) {
    case 0:
        if(count) { result=fn_8030CF50(M2C_FIELD(arg0,u32*,4),M2C_FIELD(arg0,u32*,8),usage,&count); switch(result) {case 0: break;} }
        break;
    }
checked:
    if(result==0) {
        for(i=0;i<8;i++) {
            u32 type=M2C_FIELD((u8*)arg0+i*8,u32*,0x98);
            if(type==1) {
                *arg1=1;
                if(!count) { *arg2=M2C_FIELD((u8*)arg0+i*8,u32*,0x9c); return result; }
                if(usage[i][1]>=M2C_FIELD((u8*)arg0+i*8,u32*,0x9c)) *arg2=0;
                else *arg2=M2C_FIELD((u8*)arg0+i*8,u32*,0x9c)-usage[i][1];
                return result;
            }
            if(type) last=i+1;
        }
        if(last==0) { *arg1=0; *arg2=-1; return result; }
        last--;
        if(M2C_FIELD((u8*)arg0+last*8,u32*,0x98)==4) {
            *arg1=4; *arg2=M2C_FIELD((u8*)arg0+last*8,u32*,0x9c);
            if(count) *arg2-=usage[last][1];
        } else *arg1=9;
    }
    return result;
}

#pragma push
#pragma inline_depth(8)
#pragma dont_inline off
#pragma global_optimizer off
void __OSInitPlayTime(void) {
 s32 ESP_InitLib(void);
 void ESP_CloseLib(void);
 s32 ESP_DiGetTicketView(s32,void *);
 M2C_UNK __OSGetPlayTime(void *,s32 *,s32 *);
 void OSPanic(const char *,s32,const char *,...);
 void OSReport(const char *,...);
 extern u8 __OSExpireAlarm[48];
 u8 ticket[0xD8] __attribute__((aligned(32)));
 s32 remain;
 s32 type;
 s32 ret;
 u64 duration;
 u64 rate;
 __OSExpireTime=0;
 __OSExpireCallback=NULL;
 __OSExpireSetExpiredFlag=1;
 ret=ESP_InitLib();
 switch(ret) { case 0: break; default: goto done; }
 ret=PlayTimeQuery(ticket,&type,&remain);
 switch(ret) { case 0: goto success; default: break; }
 switch(ret) { case -1017: goto done; default: goto done; }
success:
 {
 if(type==0) {} else if(type==1) {
 if(remain==0) OSPanic("OSPlayTime.c",0x2E1,"Expired");
 OSCreateAlarm(__OSExpireAlarm);
 duration=PlayTimeWithGrace((u32)remain,20);
 rate=*(u32 *)0x800000F8>>2;
 OSSetAlarm(__OSExpireAlarm,duration*rate,__OSPlayTimeAlarmExpired);
 __OSExpireTime=M2C_FIELD(__OSExpireAlarm,s64 *,8);
 OSReport("PlayTime: %d seconds left\n",remain);
 }
 }
done:
 ESP_CloseLib();
}

#pragma dont_inline on
void fn_80357050(s32 arg0) {
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);M2C_UNK memcpy(void*,void*,s32);
 s32 ESP_InitLib(void);s32 ESP_GetTitleId(void*);
 s32 ESP_DiGetTicketView(s32,void*);BOOL OSPlayTimeIsLimited(void);
 s32 ESP_GetTicketViews(u64,void*,u32*);s32 ESP_LaunchTitle(u64,void*);
 M2C_UNK __OSGetPlayTime(void*,s32*,s32*);
 u8 flags[32];
 u64 title[4] __attribute__((aligned(32)));
 u32 count=1;
 s32 expired,remain,ret;
 void *ticket,*views,*buffer;
 u8 *params;
 OSSetArenaLo(0x81280000);OSSetArenaHi(0x812F0000);
 if(ESP_InitLib()!=0)fn_80352510();
 if(ESP_GetTitleId(title)!=0)fn_80352510();
 ticket=OSAllocFromMEM1ArenaLo(0xE0,32);
 if(ticket==NULL)fn_80352510();
 memset(ticket,0,0xE0);
 ret=ESP_DiGetTicketView(0,ticket);
 if(ret==-1017){
 if(ESP_GetTicketViews(title[0],NULL,&count)!=0)fn_80352510();
 views=OSAllocFromMEM1ArenaLo((count*0xD8+31)&~31,32);
 if(views==NULL)fn_80352510();
 if(ESP_GetTicketViews(title[0],views,&count)!=0)fn_80352510();
 memcpy(ticket,views,0xD8);
 }else if(ret!=0)fn_80352510();
 else if(OSPlayTimeIsLimited()){
 expired=0;remain=-1;
 __OSGetPlayTime(ticket,&expired,&remain);
 if(remain==0){fn_80356A50();fn_80352510();}
 }
 buffer=OSAllocFromMEM1ArenaLo(0x2000,64);params=(u8*)buffer+0xFE0;
 memset(buffer,0,0x2000);
 M2C_FIELD(params,u64*,0x18)=title[0];
 M2C_FIELD(params,u8*,0xA)=fn_8034ACE0();
 M2C_FIELD(params,u8*,0xB)=1;
 M2C_FIELD(params,u32*,0xC)=arg0|0x80000000;
 __OSCreateNandbootInfo();__OSWriteNandbootInfo((s32*)params);
 __OSReadStateFlags(flags);flags[5]=3;__OSWriteStateFlags(flags);
 if(ESP_LaunchTitle(title[0],ticket)!=0)fn_80352510();
 for(;;){}
}
#pragma dont_inline reset

#pragma pop

#pragma opt_tail_call off
void __init_user(void) {
    void __init_cpp(void);
    if (__init_cpp) __init_cpp();
}
#pragma opt_tail_call reset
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
    if (disable) {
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



s32 SCReloadConfFileAsync(void *buf, u32 size, void *callback) {
    void OpenCallbackFromReload(s32);
    M2C_UNK memcpy(void *, void *, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 BgJobStatus_80570808;
    extern M2C_UNK Control_804EF140[100];
    extern const char ConfFileName_803D86F0[];
    extern const char ProductInfoFileName_803D8708[];
    extern u32 ItemIDOffsetTblOffset_80570818;
    extern u32 ItemNumTotal_80570810;
    extern u32 ItemRestSize_8057080C;
    SCControl *ctrl;

    if (size < 0x4000) {
        return -0x80;
    }
    ctrl = (SCControl *) Control_804EF140;
    M2C_FIELD(ctrl, void **, 0x15C) = callback;
    BgJobStatus_80570808 = 1;
    ctrl->unk160 = 0;
    ctrl->unk15A = 0;
    ctrl->unk17C[0] = 0;
    ctrl->unk17C[1] = 0;
    ctrl->unk164[0] = ConfFileName_803D86F0;
    ctrl->unk164[1] = ProductInfoFileName_803D8708;
    ctrl->unk16C[0] = (s32) buf;
    ctrl->unk16C[1] = 0x80003800;
    ctrl->unk174[0] = 0x4000;
    ctrl->unk174[1] = 0x100;
    memset(buf, 0, 0x4000);
    memcpy(buf, "SCv0", 4);
    memcpy((u8 *) buf + 0x3FFC, "SCed", 4);
    *(u16 *) ((u8 *) buf + 6) = 8;
    ctrl->unk159 = 0;
    ItemIDOffsetTblOffset_80570818 = 0;
    ItemNumTotal_80570810 = 0;
    ItemRestSize_8057080C = 0;
    return NANDPrivateOpenAsync((s32) ctrl->unk164[ctrl->unk15A], (s32) ctrl->unk8, 1, (s32) OpenCallbackFromReload, ctrl->unk94);
}

void OpenCallbackFromReload(s32 arg0) {
    void fn_803578B0(void);
    void fn_803579E0(void);
    void fn_80357730(s32);
    s32 NANDCloseAsync(void *, s32, void *);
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
    if (ctrl->unk159 == 0 || NANDCloseAsync(ctrl->unk8, (s32) fn_803579E0, ctrl->unk94) != 0) {
        fn_803578B0();
    }
}

void fn_80357730(s32 arg0) {
    void fn_803578B0(void);
    void fn_803579E0(void);
    void fn_80357820(s32);
    s32 NANDCloseAsync(void *, s32, void *);
    extern M2C_UNK Control_804EF140[100];
    SCControl *ctrl = (SCControl *) Control_804EF140;

    if ((u32) arg0 == ctrl->unk174[ctrl->unk15A]) {
        ctrl->unk17C[ctrl->unk15A] = arg0;
        ctrl->unk159 = 0;
        if (NANDCloseAsync(ctrl->unk8, (s32) fn_80357820, ctrl->unk94) == 0) {
            return;
        }
    }
    if (((SCControl *) Control_804EF140)->unk15A == 0) {
        ((SCControl *) Control_804EF140)->unk160 = arg0 != 0 ? arg0 : -0x80;
    }
    ctrl = (SCControl *) Control_804EF140;
    ctrl->unk17C[ctrl->unk15A] = 0;
    if (ctrl->unk159 == 0 || NANDCloseAsync(ctrl->unk8, (s32) fn_803579E0, ctrl->unk94) != 0) {
        fn_803578B0();
    }
}

void fn_80357820(s32 arg0) {
    void fn_803578B0(void);
    void fn_803579E0(void);
    s32 NANDCloseAsync(void *, s32, void *);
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
    if (ctrl->unk159 == 0 || NANDCloseAsync(ctrl->unk8, (s32) fn_803579E0, ctrl->unk94) != 0) {
        fn_803578B0();
    }
}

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
void fn_803578B0(void) {
M2C_UNK memcpy(void *, void *, s32);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK Control_804EF140[100];
extern u8 BgJobStatus_80570808;

u8 *buf;
SCControl *ctrl=(SCControl *)Control_804EF140;
u8 status;
u32 index;
again:
index=ctrl->unk15A+1;
ctrl->unk15A=index;
if((u8)index < 2) {
ctrl->unk159=0;
if (NANDPrivateOpenAsync((s32)ctrl->unk164[(u8)index],(s32)ctrl->unk8,1,(s32)OpenCallbackFromReload,ctrl->unk94)!=0) goto again;
return;
}
if (ctrl->unk160 == 0) { status=3; } else {
buf=(u8 *)ctrl->unk16C[0];
memset(buf,0,0x4000);
memcpy(buf,"SCv0",4);
memcpy(buf+0x3FFC,"SCed",4);
*(u16 *)(buf+6)=8;
ctrl->unk17C[0]=ctrl->unk174[0];
status=3;
}
*(u8 *)0x800038FF=0;

if (M2C_FIELD(Control_804EF140,void **,0x15C)) {
((void (*)(s32))M2C_FIELD(Control_804EF140,void **,0x15C))(((SCControl*)Control_804EF140)->unk160);
M2C_FIELD(Control_804EF140,void **,0x15C)=0;
}
BgJobStatus_80570808=status;
}
#pragma global_optimizer reset
void fn_803579E0(void) {
    void fn_803578B0(void);
    fn_803578B0();
}

#pragma push
#pragma dont_inline off
#pragma auto_inline on
s32 fn_803579F0(u8 *arg0, u32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK memcpy(void *, void *, s32);
    u32 strlen(const char *);
    s32 memcmp(void *, void *, s32);
    s32 UnpackItem(void *, u8 *);
    extern u32 lbl_80570814, ItemIDOffsetTblOffset_80570818, ItemNumTotal_80570810, ItemRestSize_8057080C;
    extern u8 lbl_80435628[];
    u8 *end;
    u32 count;
    u16 *ids;
    u16 *p;
    u32 rest;
    u32 offset;
    u32 i;
    u32 j;
    char *name;
    u32 pad;
    u32 len;
    u8 *entry;
    u16 v;
    u8 *q;
    SCParsedItem item;
    u8 *tbl;
    u8 *endEntry;
    u8 ok;

    entry = lbl_80435628;
    if ((u32)(arg1 - 0xC) > 0x3FF4) goto fail;
    lbl_80570814 = 0x25;
    end = arg0 + arg1 - 4;
    if (memcmp(arg0, "SCv0", 4) != 0) goto fail;
    if (memcmp(end, "SCed", 4) != 0) goto fail;
    if (arg1 < 0x4000) {
        pad = 0x4000 - arg1;
        memset(end, 0, pad);
        end += pad;
        memcpy(end, "SCed", 4);
    }
    if ((u32)(arg0 + 6) > (u32)end) {
        ok = 0;
    } else {
        ok = 1;
        count = (arg0[4] << 8) | arg0[5];
    }
    if (ok == 0) goto fail;
    ids = (u16 *)(arg0 + 6);
    offset = (u8 *)(ids + count + 1) - arg0;
    i = 0;
    p = ids;
    while (i < count) {
        if (offset > arg1) goto fail;
        if ((u32)((u8 *)p - arg0) > arg1) goto fail;
        if (offset != *p) goto fail;
        if (UnpackItem(arg0 + offset, (u8 *)&item) == 0) goto fail;
        p++;
        i++;
        offset += item.length;
    }
    if (offset > arg1) goto fail;
    if (ids[i] != offset) goto fail;
    {
        u8 *itemEnd = end - 0x48;
        u8 *data = arg0 + offset;
        if (data > itemEnd) goto fail;
        rest = (u32)(itemEnd - data);
        memset(itemEnd, 0, (u32)(end - itemEnd));
    }
    tbl = end - 2;
    endEntry = entry + lbl_80570814 * 8;
    while (entry < endEntry && (name = M2C_FIELD(entry, char **, 0)) != NULL) {
        len = strlen(name);
        p = ids;
        for (j = 0; j < count; j++) {
            v = *p;
            q = arg0 + v;
            if ((len == (u32)((*q & 0x1F) + 1)) && (memcmp(name, q + 1, len) == 0)) {
                *(u16 *)((u8 *)tbl + (-M2C_FIELD(entry, s32 *, 4) * 2)) = (u16)((u8 *)&ids[j] - (u8 *)arg0);
                break;
            }
            p++;
        }
        entry += 8;
    }
    ItemIDOffsetTblOffset_80570818 = (u32)(tbl - arg0);
    ItemNumTotal_80570810 = count;
    ItemRestSize_8057080C = rest;
    return 0;
fail:
    return 2;
}
#pragma pop

s32 UnpackItem(void *input, u8 *arg1) {
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 M2C_UNK memcpy(void*,void*,s32);
 SCParsedItem *item=(SCParsedItem*)arg1;
 u32 type;
 u8 *p;
 u32 n;
 u8 header;
 u8 *name;
 memset(arg1,0,0x20);
 header=*(u8*)input;
 type=header & 0xE0;
 n=(header & 0x1F)+1;
 name=(u8*)input+1;
 item->name=name;
 item->nameLength=n;
 p=(u8*)input+item->nameLength+1;
 item->data=p;
 switch((s32)type) {
 case 0x60: case 0xE0: item->dataLength=1; break;
 case 0x80: item->dataLength=2; break;
 case 0xA0: item->dataLength=4; break;
 case 0xC0: item->dataLength=8; break;
 case 0x40: item->dataLength=p[0]+1; item->data=p+1; item->length+=1; break;
 case 0x20: item->dataLength=((p[0]<<8)|p[1])+1; item->data=p+2; item->length+=2; break;
 default: goto end;
 }
 if(type==0x40 || type==0x20) item->arrayType=0x40;
 else { item->type=type; memcpy(arg1,item->data,item->dataLength); }
 item->length += item->nameLength + item->dataLength + 1;
 end:
 return item->dataLength!=0;
}

#pragma push
#pragma opt_propagation off
void DeleteItemByID(u32 arg0) {
 void *memmove(void*,const void*,u32);
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 extern u32 lbl_80570814,ItemIDOffsetTblOffset_80570818,ItemNumTotal_80570810,ItemRestSize_8057080C;
 extern u8 lbl_8057081D;
 extern u8 ConfBuf_804EF2E0[];
 u8 *base=ConfBuf_804EF2E0;
 u16 offset;
 u32 size;
 u16 *ids;
 u16 *item;
 u16 end;
 u16 *first;
 u16 *last;
 u16 *p;
 struct {u16 value;} entry;
 u32 i;
 if(arg0<lbl_80570814 && ItemIDOffsetTblOffset_80570818!=0) {
 ids=(u16*)(base+ItemIDOffsetTblOffset_80570818);
 offset=ids[-arg0];
 if(offset && ItemNumTotal_80570810) {
 item=(u16*)(base+offset);
 first=(u16*)(base+6);
 last=first+ItemNumTotal_80570810;
 size=item[1]-item[0]+2;
 end=*last;
 memmove(item,(u16 *)((u8 *)base+offset+2),item[0]-(offset+2));
 for(p=last-1;p>=first;--p) {
 if(p<item) *p-=2; else *p-=size;
 }
 memmove(base+item[0],item[0]+(base+size),end-(item[0]+size));
 memset(base+(end-size),0,size);
 for(i=0;i<lbl_80570814;i++) {
 entry.value=ids[-i];
 if(entry.value>=offset) {
 if(entry.value>offset) ids[-i]=entry.value-2; else ids[-i]=0;
 }
 }
 ItemRestSize_8057080C+=size;
 ItemNumTotal_80570810--;
 *(u16*)(base+4)=ItemNumTotal_80570810;
 lbl_8057081D=1;
 }
 }
}
#pragma pop
#pragma global_optimizer off
s32 CreateItemByID(u32 arg0, s32 arg1, void *arg2, s32 arg3) {
    M2C_UNK memcpy(void *, void *, s32);
    void *memmove(void *, const void *, u32);
    u32 strlen(const char *);
    extern u32 lbl_80570814, ItemIDOffsetTblOffset_80570818, ItemNumTotal_80570810, ItemRestSize_8057080C;
    extern u8 lbl_8057081D;
    extern u8 ConfBuf_804EF2E0[];
    extern u8 lbl_80435628[];
    u8 *base = ConfBuf_804EF2E0;
    u8 *entry = lbl_80435628;
    u32 len;
    u32 total = 1;
    u8 *name;
    u16 *last;
    u8 *p;
    u32 count;
    u16 *tbl;
    u16 *ids;
    u32 newTotal;
    u32 remaining;
    u32 endOffset;
    u8 hdr;

    if (arg0 >= lbl_80570814) {
        goto fail;
    }
    if (arg2 == NULL) {
        goto fail;
    }
    if (ItemNumTotal_80570810 >= 0xFFFF) {
        goto fail;
    }
    if (ItemIDOffsetTblOffset_80570818 == 0) {
        goto fail;
    }
    switch (arg1) {
    case 0x60:
    case 0xE0:
        arg3 = 1;
        break;
    case 0x80:
        arg3 = 2;
        break;
    case 0xA0:
        arg3 = 4;
        break;
    case 0xC0:
        arg3 = 8;
        break;
    case 0x40:
        if (arg3 == 0) {
            goto fail;
        }
        if ((u32) arg3 > 0x10000) {
            goto fail;
        }
        if ((u32) arg3 > 0x100) {
            arg1 = 0x20;
            total = 3;
        } else {
            total = 2;
        }
        break;
    default:
        goto fail;
    }
    total += arg3;
    while ((name = M2C_FIELD(entry, u8 **, 0)) != NULL) {
        if (M2C_FIELD(entry, s32 *, 4) == (s32) arg0) {
            break;
        }
        entry += 8;
    }
    if (name == NULL) {
        goto fail;
    }
    len = strlen((const char *) name);
    if (len > 0x20) {
        goto fail;
    }
    total += len;
    if (ItemRestSize_8057080C < total + 2) {
        goto fail;
    }
    ids = (u16 *) (base + 6);
    count = ItemNumTotal_80570810;
    last = &ids[count];
    memmove(base + (ids[0]+2), base + ids[0], (u32)ids[count] - ids[0]);
    do {
        *ids += 2;
        ids++;
    } while (ids <= last);
    p = base + *last;
    hdr = (u8) (arg1 | (len - 1));
    p[0] = hdr;
    memcpy(p + 1, name, len);
    p += len + 1;
    if ((u32) arg1 == 0x40) {
        *p++ = (u8) ((u32) arg3 - 1);
    } else if ((u32) arg1 == 0x20) {
        *p++ = (u8) (((u32) arg3 - 1) >> 8);
        *p++ = (u8) ((u32) arg3 - 1);
    }
    memcpy(p, arg2, arg3);
    tbl = (u16 *) (base + ItemIDOffsetTblOffset_80570818);
    tbl[-(s32) arg0] = (u16) ((u8 *) last - base);
    newTotal = ItemNumTotal_80570810 + 1;
    remaining=ItemRestSize_8057080C;
    endOffset=last[0];
    ItemRestSize_8057080C=remaining-(total+2);
    last[1]=endOffset+total;
    ItemNumTotal_80570810 = newTotal;
    M2C_FIELD(base, u16 *, 4) = (u16) newTotal;
    lbl_8057081D = 1;
    return 1;
fail:
    return 0;
}

#pragma global_optimizer reset
#pragma global_optimizer off
M2C_UNK SCFindByteArrayItem(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 UnpackItem(void *, u8 *);
    M2C_UNK memcpy(void *, void *, s32);
    extern u8 ConfBuf_804EF2E0[];
    extern u32 ItemIDOffsetTblOffset_80570818;
    extern u32 lbl_80570814;
    u8 buf[0x20];
    u8 *base;
    s32 found;
    s32 level;
    s32 result;
    u16 offset;
    u16 *table;

    found = 0;
    level = OSDisableInterrupts();
    if ((u8 *)arg0 != (u8 *)NULL) {
        base = ConfBuf_804EF2E0;
        if ((u32) arg2 < lbl_80570814 && ItemIDOffsetTblOffset_80570818 != 0 && (table = (u16 *)(base + ItemIDOffsetTblOffset_80570818), offset = table[-arg2]) != 0) {
            result = UnpackItem(base + M2C_FIELD(base, u16 *, offset), buf);
        } else {
            result = 0;
        }
        if (result) {
            if (M2C_FIELD(buf, u8 *, 9) && M2C_FIELD(buf, u32 *, 0x10) == (u32) arg1) {
                memcpy((void *) arg0, M2C_FIELD(buf, void **, 0x18), arg1);
                found = 1;
            }
        }
    }
    OSRestoreInterrupts(level);
    return found;
}
#pragma global_optimizer reset

#pragma global_optimizer off
s32 SCReplaceByteArrayItem(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 UnpackItem(void*,u8*);
M2C_UNK memcpy(void*,void*,s32);
s32 memcmp(void*,void*,s32);
void DeleteItemByID(u32);
s32 CreateItemByID(u32,s32,void*,s32);
extern u8 ConfBuf_804EF2E0[];
extern u32 ItemIDOffsetTblOffset_80570818,lbl_80570814;
extern u8 lbl_8057081D;
u8 buf[0x20];
u8 *base;
s32 found;
s32 level;
s32 result;
u16 offset;
u16 *table;
found=0;
level=OSDisableInterrupts();
if((u8*)arg0 != (u8*)NULL) {
base=ConfBuf_804EF2E0;
if((u32)arg2<lbl_80570814 && ItemIDOffsetTblOffset_80570818!=0 && (table=(u16*)(base+ItemIDOffsetTblOffset_80570818),offset=table[-arg2])!=0)
result=UnpackItem(base+M2C_FIELD(base,u16*,offset),buf);
else result=0;
if(result) {
if(buf[9] && M2C_FIELD(buf,u32*,0x10)==(u32)arg1) {
if(memcmp(M2C_FIELD(buf,void**,0x18),(void*)arg0,arg1)) {
memcpy(M2C_FIELD(buf,void**,0x18),(void*)arg0,arg1);
lbl_8057081D=1;
}
found=1;
goto done;
}
DeleteItemByID(arg2);
}
found=CreateItemByID(arg2,0x40,(void*)arg0,arg1);
}
done:
OSRestoreInterrupts(level);
return found;
}
#pragma global_optimizer reset
#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 SCFindU8Item(u8 *arg0, M2C_UNK arg1) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 UnpackItem(void *,u8 *);
M2C_UNK memcpy(void *,void *,s32);
extern u8 ConfBuf_804EF2E0[];
extern u32 ItemIDOffsetTblOffset_80570818;
extern u32 lbl_80570814;
u8 buf[0x20];
u8 *base;
u32 level;
s32 found, result;
u16 offset;
u16 *table;
found=0;
level=OSDisableInterrupts();
base=ConfBuf_804EF2E0;
if(arg1>=lbl_80570814) goto missing;
if(ItemIDOffsetTblOffset_80570818==0) goto missing;
table=(u16 *)(base+ItemIDOffsetTblOffset_80570818);
offset=table[-arg1];
if(offset==0) goto missing;
result=UnpackItem(base+M2C_FIELD(base,u16 *,offset),buf);
goto done;
missing: result=0;
done:
if(result!=0 && M2C_FIELD(buf,u8 *,8)==0x60) {
memcpy(arg0,M2C_FIELD(buf,void **,0x18),M2C_FIELD(buf,s32 *,0x10));
found=1;
}
OSRestoreInterrupts(level);
return found;
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 SCFindS8Item(s8 *arg0, M2C_UNK arg1) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 UnpackItem(void *,u8 *);
M2C_UNK memcpy(void *,void *,s32);
extern u8 ConfBuf_804EF2E0[];
extern u32 ItemIDOffsetTblOffset_80570818;
extern u32 lbl_80570814;
u8 buf[0x20];
u8 *base;
u32 level;
s32 found, result;
u16 offset;
u16 *table;
found=0;
level=OSDisableInterrupts();
base=ConfBuf_804EF2E0;
if(arg1>=lbl_80570814) goto missing;
if(ItemIDOffsetTblOffset_80570818==0) goto missing;
table=(u16 *)(base+ItemIDOffsetTblOffset_80570818);
offset=table[-arg1];
if(offset==0) goto missing;
result=UnpackItem(base+M2C_FIELD(base,u16 *,offset),buf);
goto done;
missing: result=0;
done:
if(result!=0 && M2C_FIELD(buf,u8 *,8)==0x60) {
memcpy(arg0,M2C_FIELD(buf,void **,0x18),M2C_FIELD(buf,s32 *,0x10));
found=1;
}
OSRestoreInterrupts(level);
return found;
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma opt_propagation off
s32 SCFindU32Item(u8 *arg0, M2C_UNK arg1) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 UnpackItem(void *,u8 *);
M2C_UNK memcpy(void *,void *,s32);
extern u8 ConfBuf_804EF2E0[];
extern u32 ItemIDOffsetTblOffset_80570818;
extern u32 lbl_80570814;
u8 buf[0x20];
u8 *base;
u32 level;
s32 found, result;
u16 offset;
u16 *table;
found=0;
level=OSDisableInterrupts();
base=ConfBuf_804EF2E0;
if(arg1>=lbl_80570814) goto missing;
if(ItemIDOffsetTblOffset_80570818==0) goto missing;
table=(u16 *)(base+ItemIDOffsetTblOffset_80570818);
offset=table[-arg1];
if(offset==0) goto missing;
result=UnpackItem(base+M2C_FIELD(base,u16 *,offset),buf);
goto done;
missing: result=0;
done:
if(result!=0 && M2C_FIELD(buf,u8 *,8)==0xA0) {
memcpy(arg0,M2C_FIELD(buf,void **,0x18),M2C_FIELD(buf,s32 *,0x10));
found=1;
}
OSRestoreInterrupts(level);
return found;
}
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_80358690(s32 arg0,u32 arg1) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 UnpackItem(void*,u8*);
M2C_UNK memcpy(void*,void*,s32);
s32 memcmp(void*,void*,s32);
void DeleteItemByID(u32);
s32 CreateItemByID(u32,s32,void*,s32);
extern u8 ConfBuf_804EF2E0[];
extern u32 ItemIDOffsetTblOffset_80570818,lbl_80570814;
extern u8 lbl_8057081D;
u8 buf[0x20];
s8 value=arg0;
u8 *base;
s32 level;
s32 result;
s32 found;
u16 offset;
u16 *table;
level=OSDisableInterrupts();
base=ConfBuf_804EF2E0;
if(arg1>=lbl_80570814) goto missing;
if(ItemIDOffsetTblOffset_80570818==0) goto missing;
table=(u16 *)(base+ItemIDOffsetTblOffset_80570818);
offset=table[-arg1];
if(offset==0) goto missing;
result=UnpackItem(base+M2C_FIELD(base,u16 *,offset),buf);
goto have;
missing: result=0;
have:
if(result) {
if(buf[8]==0x60) {
if(memcmp(M2C_FIELD(buf,void**,0x18),&value,M2C_FIELD(buf,s32*,0x10))) {
memcpy(M2C_FIELD(buf,void**,0x18),&value,M2C_FIELD(buf,s32*,0x10));
lbl_8057081D=1;
}
found=1;
goto done;
}
DeleteItemByID(arg1);
}
found=CreateItemByID(arg1,0x60,&value,0);
done:
OSRestoreInterrupts(level);
return found;
}
#pragma pop

void __SCFlushSyncCallback(void) {
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern M2C_UNK Control_804EF140[100];

    OSWakeupThread(Control_804EF140);
}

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
void SCFlushAsync(void (*callbackAddress)(s32)){
extern M2C_UNK Control_804EF140[100];
extern u8 BgJobStatus_80570808,lbl_8057081D;
extern const char ConfFileName_803D86F0[];
void MyNandCallback(s32,void*);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);
M2C_UNK OSWakeupThread(M2C_UNK*);
void (*arg0)(s32)=callbackAddress;
u8 *base=(u8*)Control_804EF140;
u8 *ctrl=(u8*)Control_804EF140;
u8 *job;
void (*callback)(s32);
s32 level;
void (*operation)(s32,void*);
u32 status;
u32 zero;s32 dirty;
u32 nullAddress;
u32 running;
level=OSDisableInterrupts();
status=BgJobStatus_80570808;
if(status==0){
nullAddress=0;running=1;BgJobStatus_80570808=running;
if((u32)arg0==nullAddress)arg0=(void (*)(s32))__SCFlushSyncCallback;
M2C_FIELD(ctrl,void (**)(s32),0x184)=arg0;
M2C_FIELD(ctrl,s32*,0x188)=0;
M2C_FIELD(ctrl,u8*,0x159)=0;
M2C_FIELD(ctrl,s32*,0x18C)=0x4000;
if(lbl_8057081D)dirty=1;else dirty=0;
if(!dirty){
OSRestoreInterrupts(level);
base=(u8*)Control_804EF140;
if(M2C_FIELD(base,s32*,0x188))lbl_8057081D=1;
callback=M2C_FIELD(base,void (**)(s32),0x184);
if(callback){
arg0=0;
M2C_FIELD(base,void (**)(s32),0x184)=arg0;
callback(M2C_FIELD(base,s32*,0x188));
if(M2C_FIELD(base,u32*,0)!=(u32)arg0)OSWakeupThread((M2C_UNK*)base);
}
BgJobStatus_80570808=M2C_FIELD(base,s32*,0x188);
return;
}
lbl_8057081D=0;
memcpy(lbl_804F32E0,ConfBuf_804EF2E0,0x4000);
OSRestoreInterrupts(level);
M2C_FIELD(ctrl,u8*,0x158)=0;
if(fn_80348D20((s32)ConfFileName_803D86F0,(s32)(ctrl+0x150),(s32)MyNandCallback,ctrl+0x94)!=0){
job=(u8*)Control_804EF140;
M2C_FIELD(job,s32*,0x188)=2;
if(M2C_FIELD(job,u8*,0x159)){
M2C_FIELD(job,u8*,0x158)=9;
if(NANDCloseAsync(job+8,(s32)MyNandCallback,job+0x94)==0)return;
}
base=(u8*)Control_804EF140;
if(M2C_FIELD(base,s32*,0x188))lbl_8057081D=1;
callback=M2C_FIELD(base,void (**)(s32),0x184);
if(callback){
level=0;
M2C_FIELD(base,void (**)(s32),0x184)=(void (*)(s32))level;
callback(M2C_FIELD(base,s32*,0x188));
if(M2C_FIELD(base,u32*,0)!=(u32)level)OSWakeupThread((M2C_UNK*)base);
}
BgJobStatus_80570808=M2C_FIELD(base,s32*,0x188);
}
}else{
if(arg0){
status=SCBusyResult587B0(status);
arg0(status);
}
OSRestoreInterrupts(level);
}
}
#pragma pop
#pragma dont_inline off
#pragma opt_propagation off
#pragma push
#pragma opt_lifetimes off
void MyNandCallback(s32 result, void *arg1) {
    extern M2C_UNK Control_804EF140[100];
    extern const char ConfFileName_803D86F0[];
    extern const char lbl_803D86E0[];
    extern u8 lbl_804F32E0[];
    extern u8 BgJobStatus_80570808, lbl_8057081D;
    SCControl *ctrl = (SCControl *)Control_804EF140;
    u8 *end; u8 *finish; void (*callback)(s32); u32 zero;

    switch (M2C_FIELD(ctrl, u8 *, 0x158)) {
    case 0:
        if (result == 0 && M2C_FIELD(ctrl, u8 *, 0x150) == 1) {
            M2C_FIELD(ctrl, u8 *, 0x158) = 1;
            if (fn_80347B50((void *)ConfFileName_803D86F0, (u8 *)ctrl + 0x150, (s32)MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
                goto error;
            }
            return;
        }
        goto create;
    case 1:
        if (result == 0) {
            if (M2C_FIELD(ctrl, u8 *, 0x157) == 0x3F) {
                goto write;
            }
            M2C_FIELD(ctrl, u8 *, 0x158) = 2;
            if (fn_80347100(ConfFileName_803D86F0, (s32)MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
                goto error;
            }
            return;
        }
    case 2:
    create:
        M2C_FIELD(ctrl, u8 *, 0x158) = 3;
        if (fn_80348D20((s32)lbl_803D86E0, (s32)((u8 *)ctrl + 0x150), (s32)MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
            goto error;
        }
        return;
    case 3:
        if (result == 0) {
            if (M2C_FIELD(ctrl, u8 *, 0x150) == 2) {
                goto open;
            }
            M2C_FIELD(ctrl, u8 *, 0x158) = 4;
            if (fn_80347450((void *)lbl_803D86E0, 0x3F, 0, MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
                goto error;
            }
            return;
        }
    case 4:
        M2C_FIELD(ctrl, u8 *, 0x158) = 5;
        if (fn_80346DD0((void *)ConfFileName_803D86F0, 0x3F, 0, (s32)MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
            goto error;
        }
        return;
    case 5:
    open:
        M2C_FIELD(ctrl, u8 *, 0x158) = 6;
        if (NANDPrivateOpenAsync((s32)ConfFileName_803D86F0, (s32)((u8 *)ctrl + 8), 2, (s32)MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
            goto error;
        }
        return;
    case 6:
        if (result != 0) {
            goto error;
        }
    write:
        M2C_FIELD(ctrl, u8 *, 0x159) = 1;
        M2C_FIELD(ctrl, u8 *, 0x158) = 7;
        if (fn_80347320((s32 *)((u8 *)ctrl + 8), (s32)lbl_804F32E0, M2C_FIELD(ctrl, s32 *, 0x18C), (s32)MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
            goto error;
        }
        return;
    case 7:
        if ((u32)result != M2C_FIELD(ctrl, u32 *, 0x18C)) {
            goto error;
        }
        M2C_FIELD(ctrl, u8 *, 0x159) = 0;
        M2C_FIELD(ctrl, u8 *, 0x158) = 8;
        if (NANDCloseAsync((u8 *)ctrl + 8, (s32)MyNandCallback, (u8 *)ctrl + 0x94) != 0) {
            goto error;
        }
        return;
    case 8:
        if (result != 0) {
            goto error;
        }
        FinishConfSave587B0();
        return;
    error:
        end = (u8 *)Control_804EF140;
        M2C_FIELD(end, s32 *, 0x188) = 2;
        if (M2C_FIELD(end, u8 *, 0x159)) {
            M2C_FIELD(end, u8 *, 0x158) = 9;
            if (NANDCloseAsync(end + 8, (s32)MyNandCallback, end + 0x94) == 0) {
                return;
            }
        }
    case 9:
        finish=(u8*)Control_804EF140;
        if(M2C_FIELD(finish,s32*,0x188))lbl_8057081D=1;
        callback=M2C_FIELD(finish,void (**)(s32),0x184);
        if(callback){
            zero=0;
            M2C_FIELD(finish,void (**)(s32),0x184)=(void (*)(s32))zero;
            callback(M2C_FIELD(finish,s32*,0x188));
            if(M2C_FIELD(finish,u32*,0)!=zero)OSWakeupThread((M2C_UNK*)finish);
        }
        BgJobStatus_80570808=M2C_FIELD(finish,s32*,0x188);
        return;
    }
}
#pragma pop
#pragma dont_inline off

#pragma global_optimizer reset
s8 fn_80358D10(void) {
    s32 SCFindS8Item(s8 *, M2C_UNK);
    s8 sp8;

    if (SCFindS8Item(&sp8, 5) == 0) {
        sp8 = 0;
    } else if (sp8 < -0x20) {
        sp8 = -0x20;
    } else if (sp8 > 0x20) {
        sp8 = 0x20;
    }
    return sp8 & ~1;
}

void fn_80358D90(M2C_UNK arg0) {
    M2C_UNK SCFindByteArrayItem(M2C_UNK, M2C_UNK, M2C_UNK);
    SCFindByteArrayItem(arg0, 2, 9);
}

u8 SCGetLanguage(void) {
    s32 SCFindU8Item(u8 *, M2C_UNK);
    s8 fn_80359270();
    u8 sp8;

    if (SCFindU8Item(&sp8, 0xB) == 0) {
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

u8 SCGetScreenSaverMode(void) {
    s32 SCFindU8Item(u8 *, M2C_UNK);
    u8 sp8;

    if (SCFindU8Item(&sp8, 0xF) == 0) {
        sp8 = 1;
    } else if (sp8 != 1) {
        sp8 = 0;
    }
    return sp8;
}

u8 SCGetSoundMode(void) {
    s32 SCFindU8Item(u8 *, M2C_UNK);
    u8 sp8;

    if (SCFindU8Item(&sp8, 0x11) == 0) {
        sp8 = 1;
    } else if (sp8 > 2) {
        sp8 = 1;
    }
    return sp8;
}

s32 SCGetCounterBias(void) {
    s32 SCFindU32Item(u8 *, M2C_UNK);
    s32 sp8;

    if (SCFindU32Item((u8 *)&sp8, 0) == 0) {
        sp8 = 0x0B49D800;
    }
    return sp8;
}

void SCGetBtDeviceInfoArray(M2C_UNK arg0) {
    M2C_UNK SCFindByteArrayItem(M2C_UNK, M2C_UNK, M2C_UNK);

    SCFindByteArrayItem(arg0, 0x461, 0x1C);
}

void SCSetBtDeviceInfoArray(M2C_UNK arg0) {
    M2C_UNK SCReplaceByteArrayItem(M2C_UNK, M2C_UNK, M2C_UNK);

    SCReplaceByteArrayItem(arg0, 0x461, 0x1C);
}

void SCGetBtCmpDevInfoArray(M2C_UNK arg0) {
    M2C_UNK SCFindByteArrayItem(M2C_UNK, M2C_UNK, M2C_UNK);

    SCFindByteArrayItem(arg0, 0x205, 0x1D);
}

void SCSetBtCmpDevInfoArray(M2C_UNK arg0) {
    M2C_UNK SCReplaceByteArrayItem(M2C_UNK, M2C_UNK, M2C_UNK);

    SCReplaceByteArrayItem(arg0, 0x205, 0x1D);
}

u32 SCGetBtDpdSensibility(void) {
    s32 SCFindU32Item(u8 *, M2C_UNK);
    u32 sp8;

    if (SCFindU32Item((u8 *) &sp8, 0x1E) == 0) {
        sp8 = 2;
    } else if (sp8 < 1) {
        sp8 = 1;
    } else if (sp8 > 5) {
        sp8 = 5;
    }
    return sp8;
}

u8 SCGetWpadMotorMode(void) {
    s32 SCFindU8Item(u8 *, M2C_UNK);
    u8 sp8;

    if (SCFindU8Item(&sp8, 0x20) == 0) {
        sp8 = 1;
    } else if (sp8 != 1) {
        sp8 = 0;
    }
    return sp8;
}

s32 SCSetWpadMotorMode(s32 arg0) {
    M2C_UNK fn_80358690(s32, u32);
    return fn_80358690(arg0, 0x20);
}

u8 SCGetWpadSensorBarPosition(void) {
    s32 SCFindU8Item(u8 *, M2C_UNK);
    u8 sp8;

    if (SCFindU8Item(&sp8, 0x21) == 0) {
        sp8 = 0;
    } else if (sp8 != 1) {
        sp8 = 0;
    }
    return sp8;
}

u8 SCGetWpadSpeakerVolume(void) {
    s32 SCFindU8Item(u8 *, M2C_UNK);
    u8 sp8;

    if (SCFindU8Item(&sp8, 0x1F) == 0) {
        sp8 = 0x59;
    } else if (sp8 > 0x7F) {
        sp8 = 0x7F;
    }
    return sp8;
}

s32 SCSetWpadSpeakerVolume(s32 arg0) {
    M2C_UNK fn_80358690(s32, u32);
    return fn_80358690(arg0, 0x1F);
}

s32 fn_80359100(char *key, char *out, s32 size) {
u8 ch; char k; s32 found; u32 i; u32 seed; u32 n; s32 pos;
seed=0x73B5DBFA; found=0; pos=0; n=0;
for(i=0;i<256;i++) {
ch=*((u8*)0x80000000+i+0x3800);
if(ch) {
ch=(u8)(ch^seed);
k=key[pos];
if(k==0 && ch=='=') { found=1; break; }
pos=(((ch^k)&0xDF)==0) ? pos+1 : 0;
}
seed=(seed>>31)|(seed<<1);
}
if(found) {
for(i++;i<256 && n<(u32)size;i++) {
seed=(seed>>31)|(seed<<1);
ch=*((u8*)0x80000000+i+0x3800);
if(ch) { ch=(u8)(ch^seed); if(ch=='\r'||ch=='\n') ch=0; }
*out=ch; n++; out++;
if(ch==0) return 1;
}
}
return 0;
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

#pragma optimization_level 3
u32 CompleteTransfer(void) {
#pragma dont_inline on
 extern u32 Type_80435838[4];
 extern s64 TypeTime_804F7380[4];
 u64 __OSGetSystemTime(void);
 u32 status, i, words, bytes, value, j;
 s32 ch;
 u8 *dest;
 status=*(volatile u32*)0xCD006438;
 *(volatile u32*)0xCD006434=(*(volatile u32*)0xCD006434|0x80000000)&~1;
 if(*(volatile s32*)&Si_80435820[0]!=-1) {
 lbl_804F7360[*(volatile s32*)&Si_80435820[0]]=((u64 (*)(void))__OSGetSystemTime)();
 words=(u32)Si_80435820[2]>>2;
 dest=(u8*)Si_80435820[3];
 for(i=0;i<words;i++) {
 *(u32*)dest=__SIRegs[32+i];
 dest+=4;
 }
 bytes=*(volatile u32*)&Si_80435820[2]&3;
 if(bytes) {
 value=__SIRegs[32+i];
 for(j=0;j<bytes;j++) *dest++=value>>((3-j)*8);
 }
 if(*(volatile u32*)0xCD006434&0x20000000) {
 ch=*(volatile s32*)&Si_80435820[0];
 status>>=(3-ch)*8;
 status&=15;
 if((status&8) && !(Type_80435838[ch]&0x80))
 Type_80435838[ch]=8;
 if(!status) status=4;
 }else {
 TypeTime_804F7380[Si_80435820[0]]=((u64 (*)(void))__OSGetSystemTime)();
 status=0;
 }
 Si_80435820[0]=-1;
 }
 return status;
#pragma dont_inline reset
}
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
void SIInterruptHandler(s32 arg0, s32 arg1) {
 extern u32 Type_80435838[4];
 extern u32 lbl_80570820;
 u32 VIGetCurrentLine(void);
 u32 CompleteTransfer(void);
 s32 SITransfer(s32,void *,s32,void *,s32,void *,s64);
 void GetTypeCallback(s32,s32);
 struct Base { u8 *p; } base;
 u32 reg;
 base.p = (u8 *)Packet_804F72E0;
 reg=*(volatile u32 *)0xCD006434;
 if((reg&0xC0000000U)==0xC0000000U) {
  s32 chan;
  u32 sr;
  void (*callback)(s32,u32,s32);
  chan=Si_80435820[0];
  sr=CompleteTransfer();
  callback=(void (*)(s32,u32,s32))Si_80435820[4];
  Si_80435820[4]=0;
  SITransferNext(chan);
  if(callback) callback(chan,sr,arg1);
  { u32 status=*(volatile u32 *)0xCD006438;
 status &= 0x0F000000>>(chan*8);
 *(volatile u32 *)0xCD006438=status; }
  if(Type_80435838[chan]==0x80U && !SIIsChanBusy(chan))
   SITransfer(chan,&lbl_80570820,1,&Type_80435838[chan],3,(void *)GetTypeCallback,(s64)(u32)((((*(u32 *)0x800000F8>>2)/125000)*65)/8));
 }
 if((reg&0x18000000U)==0x18000000U) {
  s32 i;
  u32 vcount;
  u32 x;
  u32 *vc;
  void (**cbs)(s32,s32);
  vcount=VIGetCurrentLine()+1;
  x=(Si_80435820[1]>>16)&0x3FF;
  for(i=0;i<4;++i) {
   if(SIGetResponseRaw(i)) ((u32 *)(base.p+0x1B0))[i]=vcount;
  }
  vc=(u32 *)(base.p+0x1B0);
  for(i=0;i<4;++i) {
   if(Si_80435820[1]&(0x80000000U>>(24+i))) {
    if(vc[i]==0 || (x>>1)+((volatile u32 *)vc)[i]<vcount) return;
   }
  }
  vc=(u32 *)(base.p+0x1B0);
  for(i=0;i<4;++i) vc[i]=0;
  cbs=(void (**)(s32,s32))(base.p+0x1C0);
  for(i=0;i<4;++i) if(cbs[i]) cbs[i](arg0,arg1);
 }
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
void AlarmHandler(void *alarm, void *context) {
    s32 __SITransfer(s32, void *, s32, void *, s32, void *);
    extern SiPacket Packet_804F72E0[4];
    SiPacket *packet;
    s32 chan;

    chan = (SiAlarm *) alarm - lbl_804F73A0;
    packet = &Packet_804F72E0[chan];
    if (packet->chan != -1 && __SITransfer(packet->chan, packet->output, packet->outputBytes, packet->input, packet->inputBytes, packet->callback) != 0) {
        packet->chan = -1;
    }
}

#pragma push
#pragma dont_inline on
/* SI transfer compilation settings. */
s32 SITransfer(s32 chan, void *output, s32 outputBytes, void *input, s32 inputBytes, void *callback, s64 delay) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void OSSetAlarm(void *, u64, void *);
    s32 __SITransfer(s32, void *, s32, void *, s32, void *);
    void AlarmHandler(void *, void *);
    s32 enabled;
    SiPacket *packet;
    s64 now;
    s64 fire;
    packet = &Packet_804F72E0[chan];
    enabled = OSDisableInterrupts();
    if (packet->chan != -1 || Si_80435820[0] == chan) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    now = __OSGetSystemTime();
    if (delay == 0) {
        fire = now;
    } else {
        fire = lbl_804F7360[chan] + delay;
    }
    if (fire > now) {
        OSSetAlarm(Alarm_804F73A0[chan], fire - now, AlarmHandler);
    } else if (__SITransfer(chan, output, outputBytes, input, inputBytes, callback)) {
        OSRestoreInterrupts(enabled);
        return 1;
    }
    packet->chan = chan;
    packet->output = output;
    packet->outputBytes = outputBytes;
    packet->input = input;
    packet->inputBytes = inputBytes;
    packet->callback = callback;
    *(s64 *) packet->pad18 = fire;
    OSRestoreInterrupts(enabled);
    return 1;
}

#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
void GetTypeCallback(s32 chan,s32 error){
extern u32 Type_80435838[4],lbl_8057082C;
u64 __OSGetSystemTime(void);
u32 type,fix,id,mask,old; s32 i;void (**f)(s32,u32);
Type_80435838[chan]&=~0x80;
Type_80435838[chan]|=error;
TypeTime_804F7380[chan]=__OSGetSystemTime();
type=Type_80435838[chan];mask=0x80000000U>>chan;old=lbl_8057082C;lbl_8057082C=old&~mask;fix=old&mask;
if((error&15)||(type&0x18000000)!=0x08000000||!(type&0x80000000)||(type&0x04000000)){
OSSetWirelessID(chan,0);type=Type_80435838[chan];
f=(void(**)(s32,u32))TypeCallback_804F74C0[chan];
for(i=0;i<4;i++,f++){if(*f){void(*g)(s32,u32)=*f;*f=0;g(chan,type);}}return;}
id=(u32)OSGetWirelessID(chan)<<8;
if(fix && (id&0x100000)){
CmdFixDevice_804F74B0[chan]=(id&0xCFFF00)|0x4E100000;Type_80435838[chan]=0x80;
SITransfer(chan,&CmdFixDevice_804F74B0[chan],3,&Type_80435838[chan],3,(void*)GetTypeCallback,0);return;}
if(type&0x100000){
u32 bits=type&0xCFFF00;
if((id&0xCFFF00)!=bits){
if(!(id&0x100000)){id=bits;id|=0x100000;}
OSSetWirelessID(chan,(u16)(id>>8));
CmdFixDevice_804F74B0[chan]=id|0x4E000000;Type_80435838[chan]=0x80;
SITransfer(chan,&CmdFixDevice_804F74B0[chan],3,&Type_80435838[chan],3,(void*)GetTypeCallback,0);return;}
}else if(type&0x40000000){
id=type&0xCFFF00;id|=0x100000;OSSetWirelessID(chan,(u16)(id>>8));
CmdFixDevice_804F74B0[chan]=id|0x4E000000;Type_80435838[chan]=0x80;
SITransfer(chan,&CmdFixDevice_804F74B0[chan],3,&Type_80435838[chan],3,(void*)GetTypeCallback,0);return;
}else OSSetWirelessID(chan,0);
type=Type_80435838[chan];
{
s32 j;
void (**cb)(s32,u32);
cb=(void(**)(s32,u32))TypeCallback_804F74C0[chan];
for(j=0;j<4;j++,cb++){if(*cb){void(*g)(s32,u32)=*cb;*cb=0;g(chan,type);}}
}
#pragma pop
}
M2C_UNK SIGetType(s32 chan) {
    extern u32 Type_80435838[4];
    extern s64 TypeTime_804F7380[4];
    void GetTypeCallback();
    u64 __OSGetSystemTime(void);
    static u32 cmdTypeAndStatus;
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 enabled;
    u32 type;
    s64 elapsed;
    enabled=OSDisableInterrupts();
    type=Type_80435838[chan];
    elapsed=__OSGetSystemTime()-TypeTime_804F7380[chan];
    if(Si_80435820[1] & (0x80>>chan)) {
        if(type!=8) { TypeTime_804F7380[chan]=__OSGetSystemTime(); OSRestoreInterrupts(enabled); return type; }
        Type_80435838[chan]=0x80; type=0x80;
    } else {
        if(elapsed <= (s64)(((*(u32*)0x800000F8 >> 2)/1000)*50) && type!=8) {
            OSRestoreInterrupts(enabled); return type;
        }
        if(elapsed <= (s64)(((*(u32*)0x800000F8 >> 2)/1000)*75)) {
            Type_80435838[chan]=0x80;
        } else { Type_80435838[chan]=0x80; type=0x80; }
    }
    TypeTime_804F7380[chan]=__OSGetSystemTime();
    SITransfer(chan,&cmdTypeAndStatus,1,&Type_80435838[chan],3,(void*)GetTypeCallback,(s64)((((*(u32*)0x800000F8>>2)/125000)*65)/8));
    OSRestoreInterrupts(enabled);
    return type;
}

#pragma pop
typedef struct SiXY_80435848 { u16 line; u8 count; u8 pad; } SiXY_80435848;
static SiXY_80435848 XYNTSC_80435848[12] = {
    {0x00F6, 0x02}, {0x000E, 0x13}, {0x001E, 0x09}, {0x002C, 0x06}, {0x0034, 0x05}, {0x0041, 0x04}, {0x0057, 0x03}, {0x0057, 0x03}, {0x0057, 0x03}, {0x0083, 0x02}, {0x0083, 0x02}, {0x0083, 0x02}
};
static SiXY_80435848 XYPAL_80435878[12] = {
    {0x0128, 0x02}, {0x000F, 0x15}, {0x001D, 0x0B}, {0x002D, 0x07}, {0x0034, 0x06}, {0x003F, 0x05}, {0x004E, 0x04}, {0x0068, 0x03}, {0x0068, 0x03}, {0x0068, 0x03}, {0x0068, 0x03}, {0x009C, 0x02}
};
static char SiSamplingRateMsg_804358A8[56] = "SISetSamplingRate: unknown TV format. Use default.";
M2C_UNK SISetSamplingRate(s32 msec) {
    extern s32 SamplingRate_80570830;
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    u32 VIGetTvFormat();
    void OSReport(const char *, ...);
    s32 SISetXY(s32, s32);
    s32 level;
    SiXY_80435848 *xy;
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
        xy = XYNTSC_80435848;
        break;
    case 1:
        xy = XYPAL_80435878;
        break;
    default:
        OSReport(SiSamplingRateMsg_804358A8);
        rate = 0;
        xy = XYNTSC_80435848;
        break;
    }
    SISetXY(((*(volatile u16 *)0xCC00206C & 1) + 1) * xy[rate].line, xy[rate].count);
    OSRestoreInterrupts(level);
}

#pragma opt_strength_reduction on
typedef union SIControlRegister { u32 word; struct { u32 tcint:1; u32 tcintmsk:1; u32 reserved0:7; u32 outlength:7; u32 reserved1:1; u32 inlength:7; u32 reserved2:5; u32 channel:2; u32 start:1; } bits; } SIControlRegister;

s32 __SITransfer(s32 chan, void *output, s32 outputBytes, void *input, s32 inputBytes, void *callback) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 enabled;
    u32 status;
u32 count, i;
SIControlRegister rReg;
    enabled = OSDisableInterrupts();
    if (Si_80435820[0] != -1) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    status = __SIRegs[14];
status &= 0x0F000000 >> (chan * 8);
__SIRegs[14] = status;
    Si_80435820[0] = chan;
    Si_80435820[4] = (s32)callback;
    Si_80435820[2] = inputBytes;
    Si_80435820[3] = (s32)input;
count = ((u32)outputBytes + 3) / 4;
    for(i=0;i<count;i++) {
        __SIRegs[32+i] = ((u32 *)output)[i];
    }
    
    rReg.word = __SIRegs[13];
    rReg.bits.tcint = 1;
    rReg.bits.tcintmsk = callback != NULL;
    rReg.bits.outlength = outputBytes == 128 ? 0 : outputBytes;
    rReg.bits.inlength = inputBytes == 128 ? 0 : inputBytes;
    rReg.bits.channel = chan;
    rReg.bits.start = 1;
    __SIRegs[13] = rReg.word;
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma opt_strength_reduction reset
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

void SIRefreshSamplingRate(void) {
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
    void __AXAuxInit(void);
    void fn_8035BDE0(void);
    void __AXOutInit(s32);
    extern s32 lbl_80570838;
    extern const char *lbl_8056FAA0;

    if (lbl_80570838 == 0) {
        OSRegisterVersion(lbl_8056FAA0);
        fn_8035A650();
        fn_8035D480();
        fn_8035C9F0();
        __AXAuxInit();
        fn_8035BDE0();
        __AXOutInit(0);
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

AxVoice *fn_8035A8F0(u32 priority, void (*callback)(AxVoice*), s32 context) {
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK); void fn_8035D440(void*);
 s32 level;
 AxVoice *v;
 u32 i;
 AxVoice *prev;
 AxVoice **heads, **tails;
 level=OSDisableInterrupts();
 v=lbl_804F7500[0];
 if(v) lbl_804F7500[0]=v->next;
 if(!v) {
 heads=lbl_804F7500+1; tails=lbl_804F7580+1;
 for(i=1;i<priority;i++,heads++,tails++) {
 AxVoice *tail; AxVoice *head=*heads;
 v=NULL;
 if(head) {
 tail=*tails;
 if(head==tail) {*tails=NULL;v=head;*heads=NULL;}
 else if(tail) {prev=tail->prev;v=tail;*tails=prev;prev->next=NULL;}
 }
 if(v) {if(v->unk38==1)v->unk20=1;if(v->callback)v->callback(v);break;}
 }
 }
 if(v) {
 v->next=lbl_804F7500[priority];v->prev=NULL;
 if(v->next) {lbl_804F7500[priority]->prev=v;lbl_804F7500[priority]=v;}
 else {lbl_804F7500[priority]=v;lbl_804F7580[priority]=v;}
 v->priority=priority;v->callback=callback;M2C_FIELD(v,s32*,0x14)=context;fn_8035D440(v);
 }
 OSRestoreInterrupts(level);return v;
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

#pragma global_optimizer off
void __AXAuxInit(void) {
 extern s32 lbl_80570880,lbl_8057087C,lbl_80570878,lbl_80570874,lbl_80570870,lbl_8057086C,lbl_80570850,lbl_8057084C,lbl_80570848;
 extern u8 lbl_8057088C,lbl_80570888,lbl_80570884;
 M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
 s32 i;
 u8 *base=lbl_804F7600;
 s32 *c=(s32 *)(base+0x2400);
 s32 *a=(s32 *)(base+0);
 s32 *b=(s32 *)(base+0x1200);
 lbl_80570880=0; lbl_8057087C=0; lbl_80570878=0;
 lbl_80570874=0; lbl_80570870=0; lbl_8057086C=0;
 lbl_80570850=0; lbl_8057084C=1; lbl_80570848=2;
 for(i=0;i<288;i++) {*a++=0; *b++=0; *c++=0;}
 memset(&lbl_8057088C,0,3);
 memset(&lbl_80570888,0,3);
 memset(&lbl_80570884,0,3);
}
#pragma global_optimizer reset
void fn_8035AC40(void) {
    extern s32 lbl_80570878;
    extern s32 lbl_8057087C;
    extern s32 lbl_80570880;
    lbl_80570880 = 0;
    lbl_8057087C = 0;
    lbl_80570878 = 0;
}

void __AXGetAuxAInput(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_80570850;
    extern s32 lbl_80570880;

    if (lbl_80570880 != 0) {
        *arg0 = lbl_804F7600 + (lbl_80570850 * 0x600);
    } else {
        *arg0 = NULL;
    }
}

void __AXGetAuxAOutput(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600);
}

void __AXGetAuxAInputDpl2(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_80570850;

    *arg0 = lbl_804F7600 + (lbl_80570850 * 0x600) + 0x480;
}

void __AXGetAuxAOutputDpl2R(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600) + 0x180;
}

void __AXGetAuxAOutputDpl2Ls(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600) + 0x300;
}

void __AXGetAuxAOutputDpl2Rs(void **arg0) {
    extern u8 lbl_804F7600[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F7600 + (lbl_8057084C * 0x600) + 0x480;
}

void __AXGetAuxBInput(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_80570850;
    extern s32 lbl_8057087C;

    if (lbl_8057087C != 0) {
        *arg0 = lbl_804F8800 + (lbl_80570850 * 0x600);
    } else {
        *arg0 = NULL;
    }
}

void __AXGetAuxBOutput(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600);
}

void __AXGetAuxBInputDpl2(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_80570850;

    *arg0 = lbl_804F8800 + (lbl_80570850 * 0x600) + 0x480;
}

void __AXGetAuxBOutputDpl2R(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600) + 0x180;
}

void __AXGetAuxBOutputDpl2Ls(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600) + 0x300;
}

void __AXGetAuxBOutputDpl2Rs(void **arg0) {
    extern u8 lbl_804F8800[4608];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F8800 + (lbl_8057084C * 0x600) + 0x480;
}

void __AXGetAuxCInput(void **arg0) {
    extern u8 lbl_804F9A00[3456];
    extern s32 lbl_80570850;
    extern s32 lbl_80570878;

    if (lbl_80570878 != 0) {
        *arg0 = lbl_804F9A00 + (lbl_80570850 * 0x480);
    } else {
        *arg0 = NULL;
    }
}

void __AXGetAuxCOutput(void **arg0) {
    extern u8 lbl_804F9A00[3456];
    extern s32 lbl_8057084C;

    *arg0 = lbl_804F9A00 + (lbl_8057084C * 0x480);
}

#pragma global_optimizer reset
#pragma dont_inline on
#pragma opt_common_subs off
void __AXProcessAux(void) {
extern s32 lbl_80570880,lbl_8057087C,lbl_80570878,lbl_80570874,lbl_80570870,lbl_8057086C,lbl_80570850,lbl_8057084C,lbl_80570848;
extern u8 lbl_8057088C,lbl_80570888,lbl_80570884;
M2C_UNK DCFlushRange(void*,s32);
M2C_UNK DCFlushRangeNoSync(void*,u32);

void DCInvalidateRange(void*,u32);
M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
lbl_80570868=lbl_804F7600+lbl_80570850*0x600;
lbl_80570860=lbl_804F8800+lbl_80570850*0x600;
lbl_80570864=lbl_804F7600+lbl_8057084C*0x600;
lbl_8057085C=lbl_804F8800+lbl_8057084C*0x600;
lbl_80570858=lbl_804F9A00+lbl_80570850*0x480;
lbl_80570854=lbl_804F9A00+lbl_8057084C*0x480;
if(lbl_80570880) {if((u32)lbl_805708A8==2) {void *channels[4];u8 *p=lbl_804F7600+lbl_80570848*1536;
channels[0]=p+0;
channels[1]=p+384;
channels[2]=p+768;
channels[3]=p+1152;
DCInvalidateRange(p,1536);
((void(*)(void**,s32))lbl_80570880)(channels,lbl_80570874);
DCFlushRangeNoSync(channels[0],1536);} else {void *channels[3];u8 *p=lbl_804F7600+lbl_80570848*1536;
channels[0]=p+0;
channels[1]=p+384;
channels[2]=p+768;
DCInvalidateRange(p,1152);
((void(*)(void**,s32))lbl_80570880)(channels,lbl_80570874);
DCFlushRangeNoSync(channels[0],1152);}} else if((&lbl_8057088C)[lbl_80570848]) {u8 *p=lbl_804F7600+lbl_80570848*1536;memset(p,0,1536);DCFlushRange(p,1536);(&lbl_8057088C)[lbl_80570848]=0;}
if(lbl_8057087C) {if((u32)lbl_805708A8==2) {void *channels[4];u8 *p=lbl_804F8800+lbl_80570848*1536;
channels[0]=p+0;
channels[1]=p+384;
channels[2]=p+768;
channels[3]=p+1152;
DCInvalidateRange(p,1536);
((void(*)(void**,s32))lbl_8057087C)(channels,lbl_80570870);
DCFlushRangeNoSync(channels[0],1536);} else {void *channels[3];u8 *p=lbl_804F8800+lbl_80570848*1536;
channels[0]=p+0;
channels[1]=p+384;
channels[2]=p+768;
DCInvalidateRange(p,1152);
((void(*)(void**,s32))lbl_8057087C)(channels,lbl_80570870);
DCFlushRangeNoSync(channels[0],1152);}} else if((&lbl_80570888)[lbl_80570848]) {u8 *p=lbl_804F8800+lbl_80570848*1536;memset(p,0,1536);DCFlushRange(p,1536);(&lbl_80570888)[lbl_80570848]=0;}
if(lbl_80570878 && (u32)lbl_805708A8!=2) {void *channels[3];u8 *p=lbl_804F9A00+lbl_80570848*1152;
channels[0]=p+0;
channels[1]=p+384;
channels[2]=p+768;
DCInvalidateRange(p,1152);
((void(*)(void**,s32))lbl_80570878)(channels,lbl_8057086C);
DCFlushRangeNoSync(channels[0],1152);} else if(!lbl_80570878 && (&lbl_80570884)[lbl_80570848]) {u8 *p=lbl_804F9A00+lbl_80570848*1152;memset(p,0,1152);DCFlushRange(p,1152);(&lbl_80570884)[lbl_80570848]=0;}
lbl_80570850=((u32)lbl_80570850+1)%3;
lbl_8057084C=((u32)lbl_8057084C+1)%3;
lbl_80570848=((u32)lbl_80570848+1)%3;
}
#pragma opt_common_subs reset
void AXRegisterAuxACallback(s32 arg0, s32 arg1) {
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

void AXRegisterAuxBCallback(s32 arg0, s32 arg1) {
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

void AXRegisterAuxCCallback(s32 arg0, s32 arg1) {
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

void AXGetAuxACallback(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80570880;
    extern s32 lbl_80570874;
    *arg0 = lbl_80570880;
    *arg1 = lbl_80570874;
}

void AXGetAuxBCallback(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8057087C;
    extern s32 lbl_80570870;
    *arg0 = lbl_8057087C;
    *arg1 = lbl_80570870;
}

void AXGetAuxCCallback(s32 *arg0, s32 *arg1) {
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

void fn_8035B420(void *arg0, void *arg1, void *arg2) {
    void *fn_8035C780(void);
    s32 fn_8035D430(void);
    void __AXGetAuxAInput(void **);
    void __AXGetAuxAOutput(void **);
    void __AXGetAuxAInputDpl2(void **);
    void __AXGetAuxAOutputDpl2R(void **);
    void __AXGetAuxAOutputDpl2Ls(void **);
    void __AXGetAuxAOutputDpl2Rs(void **);
    void __AXGetAuxBInput(void **);
    void __AXGetAuxBOutput(void **);
    void __AXGetAuxBInputDpl2(void **);
    void __AXGetAuxBOutputDpl2R(void **);
    void __AXGetAuxBOutputDpl2Ls(void **);
    void __AXGetAuxBOutputDpl2Rs(void **);
    void __AXGetAuxCInput(void **);
    void __AXGetAuxCOutput(void **);
    M2C_UNK DCFlushRange(void *, s32);
    extern s32 lbl_805708A0;
    extern s32 lbl_805708A4;
    extern void *lbl_805708AC;
    extern u16 lbl_80570890, lbl_80570892, lbl_80570894, lbl_80570896, lbl_80570898;
    extern void *lbl_8057089C;
    void *start;
    void *addr;

#define PUT(v) (*(u16 *)lbl_805708AC = (v), lbl_805708AC = (u16 *)lbl_805708AC + 1)
#define PUT32(v) PUT((u32)(v) >> 16); PUT((u32)(v));

    lbl_805708A4 = 0x1E83;
    start = lbl_805708AC;
    addr = fn_8035C780();
    PUT(0);
    PUT32(addr)
    lbl_805708A4 += 0x101E;
    switch ((u32)lbl_805708A8) {
    case 0:
        PUT(1);
        PUT32(arg0)
        lbl_805708A4 += 0x2DD;
        break;
    case 1:
        PUT(2);
        PUT32(arg0)
        lbl_805708A4 += 0x33D;
        break;
    case 2:
        PUT(3);
        PUT32(arg0)
        lbl_805708A4 += 0x39D;
        break;
    }
    addr = (void *)fn_8035D430();
    PUT(4);
    PUT32(addr)
    if ((u32)lbl_805708A8 == 2) {
        __AXGetAuxAInput(&addr);
        if (addr != NULL) {
            PUT(8);
            PUT(lbl_80570894);
            PUT32(addr)
            __AXGetAuxAInputDpl2(&addr);
            PUT32(addr)
            __AXGetAuxAOutput(&addr);
            PUT32(addr)
            __AXGetAuxAOutputDpl2R(&addr);
            PUT32(addr)
            __AXGetAuxAOutputDpl2Ls(&addr);
            PUT32(addr)
            __AXGetAuxAOutputDpl2Rs(&addr);
            PUT32(addr)
            lbl_805708A4 += 0xBDC;
        }
        __AXGetAuxBInput(&addr);
        if (addr != NULL) {
            PUT(9);
            PUT(lbl_80570892);
            PUT32(addr)
            __AXGetAuxBInputDpl2(&addr);
            PUT32(addr)
            __AXGetAuxBOutput(&addr);
            PUT32(addr)
            __AXGetAuxBOutputDpl2R(&addr);
            PUT32(addr)
            __AXGetAuxBOutputDpl2Ls(&addr);
            PUT32(addr)
            __AXGetAuxBOutputDpl2Rs(&addr);
            PUT32(addr)
            lbl_805708A4 += 0xBDC;
        }
    } else {
        __AXGetAuxAInput(&addr);
        if (addr != NULL) {
            PUT(5);
            PUT(lbl_80570894);
            PUT32(addr)
            __AXGetAuxAOutput(&addr);
            PUT32(addr)
            lbl_805708A4 += 0x8BB;
        }
        __AXGetAuxBInput(&addr);
        if (addr != NULL) {
            PUT(6);
            PUT(lbl_80570892);
            PUT32(addr)
            __AXGetAuxBOutput(&addr);
            PUT32(addr)
            lbl_805708A4 += 0x8BB;
        }
        __AXGetAuxCInput(&addr);
        if (addr != NULL) {
            PUT(7);
            PUT(lbl_80570890);
            PUT32(addr)
            __AXGetAuxCOutput(&addr);
            PUT32(addr)
            lbl_805708A4 += 0x8BB;
        }
    }
    if (lbl_805708A0 != 0) {
        PUT(0xA);
        PUT(0x8000);
        PUT(lbl_80570898);
        PUT32(lbl_8057089C)
        lbl_805708A4 += 0x73A;
    }
    PUT(0xD);
    PUT32(((u32 *)arg2)[0])
    PUT32(((u32 *)arg2)[1])
    PUT32(((u32 *)arg2)[2])
    PUT32(((u32 *)arg2)[3])
    lbl_805708A4 += 0x199;
    if ((u32)lbl_805708A8 == 2) {
        PUT(0xC);
        PUT(lbl_80570896);
        PUT32(arg0)
        PUT32(arg1)
        lbl_805708A4 += 0x4AB;
    } else {
        PUT(0xB);
        PUT(lbl_80570896);
        PUT32(arg0)
        PUT32(arg1)
        lbl_805708A4 += 0x494;
    }
    PUT(0xE);
    lbl_805708A4 += 0x1E;
    DCFlushRange(start, 0x80);
#undef PUT32
#undef PUT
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

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_dead_assignments off
s32 fn_8035BED0(void) {
 extern u32 lbl_805708C8, lbl_805708F0;
 extern s32 lbl_805708BC,lbl_805708C0,lbl_805708C4,lbl_805708E4;
 u64 OSGetTime(void); u32 fn_802D3540(void);
 void fn_8035D120(s32); void fn_8035C870(void); void *fn_8035B3F0(void);
 void DSPSendMailToDSP(u32); s32 DSPCheckMailToDSP(void);
 void fn_8035A5A0(void); void __AXProcessAux(void);
 void fn_8035B420(void*,void*,void*); M2C_UNK fn_802D3480(void*,s32);
 s32 fn_8035CBC0(void); void *fn_8035DB40(void);
 void *buffers[4];
 s32 result, command, next;
 u8 *output,*work,*dest,*src;
 { u64 time=OSGetTime(); M2C_FIELD(lbl_804FA880,u32 *,0)=time>>32; M2C_FIELD(lbl_804FA880,u32 *,4)=time; }
 result=(96-(fn_802D3540()>>2))*0xED5;
 if(lbl_805708C8==1) fn_8035D120(0); else fn_8035D120(0x5F50);
 fn_8035C870(); command=(s32)fn_8035B3F0();
 DSPSendMailToDSP(0xBABE0080);
 while(DSPCheckMailToDSP()!=0) {}
 DSPSendMailToDSP(command);
 while(DSPCheckMailToDSP()!=0) {}
 fn_8035A5A0();
 M2C_FIELD(lbl_804FA880,s64 *,8)=OSGetTime();
 __AXProcessAux();
 M2C_FIELD(lbl_804FA880,s64 *,16)=OSGetTime();
 M2C_FIELD(lbl_804FA880,s64 *,24)=OSGetTime();
 if(lbl_805708E4) ((void (*)(void))lbl_805708E4)();
 { u64 time=OSGetTime(); u8 *base=(u8*)lbl_804FA880; next=lbl_805708C0; M2C_FIELD(base,s64 *,32)=time; }
 buffers[0]=(u8*)lbl_804FA8C0+next*2;
 buffers[1]=(u8*)buffers[0]+0x168;
 buffers[2]=(u8*)buffers[0]+0x2D0;
 buffers[3]=(u8*)buffers[0]+0x438;
 next+=18;
 if(next>=lbl_805708C4) next=0;
 if(lbl_805708BC>=lbl_805708C0 && lbl_805708BC<lbl_805708C0+18) lbl_805708BC=next;
 lbl_805708C0=next;
 work=lbl_804FAE60;
 output=lbl_804FB160;
 fn_8035B420(work,output+(*(volatile u32*)&lbl_805708F0)*0x180,buffers);
 (*(volatile u32*)&lbl_805708F0)++;
 if(lbl_805708C8==1) (*(volatile u32*)&lbl_805708F0)%=3;
 else {(*(volatile u32*)&lbl_805708F0)&=1; fn_802D3480(output+(*(volatile u32*)&lbl_805708F0)*0x180,0x180);}
 M2C_FIELD(lbl_804FA880,s64 *,40)=OSGetTime();
 M2C_FIELD(lbl_804FA880,s32 *,48)=fn_8035CBC0();
 dest=fn_8035DB40();
 if(dest) { s32 i; src=lbl_804FA880; for(i=0;i<56;i++) *dest++=*src++; }
 return result;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_dead_assignments reset
void fn_8035C130(void) {
#pragma global_optimizer reset
    extern s32 lbl_805708DC;
    extern u32 lbl_805708E8;
    extern u32 lbl_805708C8;
    extern u32 lbl_805708EC;
    extern u32 lbl_805708F0;
    extern u8 lbl_804FB5E0[];
    extern u8 lbl_804FB160[];
    s32 fn_8035BED0(void);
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

void __AXDSPInitCallback(void) {
    extern volatile s32 lbl_805708E0;
    lbl_805708E0 = 1;
}

void __AXDSPResumeCallback(void) {
    extern u32 lbl_805708E8;
    extern void (*lbl_805708B8)(void);
    s32 fn_8035BED0(void);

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

void __AXDSPDoneCallback(void) {
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern M2C_UNK lbl_805708D0;
    extern s32 lbl_805708DC;
    lbl_805708DC = 1;
    OSWakeupThread(&lbl_805708D0);
}

void __AXDSPRequestCallback(void) {

}

#pragma dont_inline on
#pragma opt_lifetimes reset
void __AXOutInitDSP(void) {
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
    void DSPInit(void);
    void *fn_80302F40(void *);

    M2C_FIELD(lbl_804FB5E0, u32 *, 0x10) = lbl_8056FAAC;
    M2C_FIELD(lbl_804FB5E0, void **, 0xC) = lbl_80436980;
    M2C_FIELD(lbl_804FB5E0, s32 *, 4) = 0;
    lbl_805708E0 = 0;
    M2C_FIELD(lbl_804FB5E0, s32 *, 0x14) = 0;
    M2C_FIELD(lbl_804FB5E0, void **, 0x18) = lbl_804FB640;
    M2C_FIELD(lbl_804FB5E0, s32 *, 0x1C) = 0x40;
    M2C_FIELD(lbl_804FB5E0, s32 *, 0x20) = 0xCD2;
    M2C_FIELD(lbl_804FB5E0, u16 *, 0x24) = lbl_8056FAA8;
    M2C_FIELD(lbl_804FB5E0, u16 *, 0x26) = lbl_8056FAAA;
    M2C_FIELD(lbl_804FB5E0, void **, 0x28) = __AXDSPInitCallback;
    M2C_FIELD(lbl_804FB5E0, void **, 0x2C) = __AXDSPResumeCallback;
    M2C_FIELD(lbl_804FB5E0, void **, 0x30) = __AXDSPDoneCallback;
    M2C_FIELD(lbl_804FB5E0, void **, 0x34) = __AXDSPRequestCallback;
    lbl_805708DC = 0;
    OSInitThreadQueue(&lbl_805708D0);
    if (fn_80302F30() == 0) {
        DSPInit();
    }
    fn_80302F40(lbl_804FB5E0);
    do {
    } while (lbl_805708E0 == 0);
}

#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off
void __AXOutInit(s32 arg0) {
    extern u32 lbl_805708F0,lbl_805708EC,lbl_805708C8,lbl_805708D8;
    extern s32 lbl_805708BC,lbl_805708C0,lbl_805708C4;
    extern u32 lbl_805708E8;
    extern s32 lbl_805708E4;
    extern void (*lbl_805708B8)(void);
    M2C_UNK DCFlushRange(void*,s32);
    M2C_UNK fn_802D3430(s32);
    M2C_UNK fn_802D3480(void*,s32);
    void fn_802D3500(void);
    void fn_8035B420(void*,void*,void*);
    void *buffers[4];
    u32 i;
    u32 *p,*q,*r;
    lbl_805708F0=0; lbl_805708EC=0; lbl_805708C8=arg0; lbl_805708D8=0;
    p=(u32*)lbl_804FB160; for(i=0;i<288;i++) *p++=0;
    DCFlushRange(lbl_804FB160,0x480);
    q=(u32*)lbl_804FAE60; for(i=0;i<192;i++) *q++=0;
    DCFlushRange(lbl_804FAE60,0x300);
    r=(u32*)lbl_804FA8C0; for(i=0;i<360;i++) *r++=0;
    DCFlushRange(lbl_804FA8C0,0x5a0);
    __AXOutInitDSP();
    fn_802D3430((s32)fn_8035C130);
    buffers[0]=lbl_804FA8C0; buffers[1]=(u8*)buffers[0]+0x168; buffers[2]=(u8*)buffers[0]+0x2d0; buffers[3]=(u8*)buffers[0]+0x438;
    lbl_805708BC=18; lbl_805708C0=18; lbl_805708C4=180;
    if(lbl_805708C8==1) fn_8035B420(lbl_804FAE60,lbl_804FB160+0x300,buffers);
    else fn_8035B420(lbl_804FAE60,lbl_804FB160+0x180,buffers);
    lbl_805708E8=1; lbl_805708E4=0;
    if(lbl_805708C8==1) { fn_802D3480(lbl_804FB160+lbl_805708EC*0x180,0x180); lbl_805708EC++; }
    else fn_802D3480(lbl_804FB160+lbl_805708F0*0x180,0x180);
    fn_802D3500(); lbl_805708B8=0;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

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

#pragma push
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma global_optimizer off
#pragma opt_propagation off
s32 fn_8035C650(s32 channel, s16 *dst, s32 count) {
extern s32 lbl_805708BC,lbl_805708C0,lbl_805708C4;
extern s16 lbl_804FA8C0[][180];
s32 space,pos,i;
space=lbl_805708C0-0x24;
if(space<0)space+=lbl_805708C4;
space-=lbl_805708BC;
if(space<0)space+=lbl_805708C4;
if(count > space) { space = space; } else { space = count; }
pos=lbl_805708BC;
for(i=0;i<space;i++){
*dst++=lbl_804FA8C0[channel][pos++];
if(pos>=lbl_805708C4)pos=0;
}
DCInvalidateRange(lbl_804FA8C0[channel],lbl_805708C4*2);
return space;
}
#pragma pop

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

extern s32 lbl_80570944, lbl_80570940, lbl_8057093C, lbl_80570938, lbl_80570934, lbl_80570930, lbl_8057092C, lbl_80570928, lbl_80570924, lbl_80570920, lbl_8057091C, lbl_80570918, lbl_80570914, lbl_80570910, lbl_8057090C, lbl_80570908, lbl_80570904, lbl_80570900, lbl_805708FC, lbl_805708F8;
void fn_8035C870(void) {
#pragma dont_inline on
    extern u8 lbl_804FB680[720];
    M2C_UNK DCFlushRange(void *, s32);
    fn_8035C790(&lbl_80570944, (s32*)(lbl_804FB680 + 0), (s16*)(lbl_804FB680 + 4));
    fn_8035C790(&lbl_80570940, (s32*)(lbl_804FB680 + 6), (s16*)(lbl_804FB680 + 0xA));
    fn_8035C790(&lbl_8057093C, (s32*)(lbl_804FB680 + 0xC), (s16*)(lbl_804FB680 + 0x10));
    fn_8035C790(&lbl_80570938, (s32*)(lbl_804FB680 + 0x12), (s16*)(lbl_804FB680 + 0x16));
    fn_8035C790(&lbl_80570934, (s32*)(lbl_804FB680 + 0x18), (s16*)(lbl_804FB680 + 0x1C));
    fn_8035C790(&lbl_80570930, (s32*)(lbl_804FB680 + 0x1E), (s16*)(lbl_804FB680 + 0x22));
    fn_8035C790(&lbl_8057092C, (s32*)(lbl_804FB680 + 0x24), (s16*)(lbl_804FB680 + 0x28));
    fn_8035C790(&lbl_80570928, (s32*)(lbl_804FB680 + 0x2A), (s16*)(lbl_804FB680 + 0x2E));
    fn_8035C790(&lbl_80570924, (s32*)(lbl_804FB680 + 0x30), (s16*)(lbl_804FB680 + 0x34));
    fn_8035C790(&lbl_80570920, (s32*)(lbl_804FB680 + 0x36), (s16*)(lbl_804FB680 + 0x3A));
    fn_8035C790(&lbl_8057091C, (s32*)(lbl_804FB680 + 0x3C), (s16*)(lbl_804FB680 + 0x40));
    fn_8035C790(&lbl_80570918, (s32*)(lbl_804FB680 + 0x42), (s16*)(lbl_804FB680 + 0x46));
    fn_8035C800(&lbl_80570914, (s32*)(lbl_804FB680 + 0x48), (s16*)(lbl_804FB680 + 0x4C));
    fn_8035C800(&lbl_80570910, (s32*)(lbl_804FB680 + 0x54), (s16*)(lbl_804FB680 + 0x58));
    fn_8035C800(&lbl_8057090C, (s32*)(lbl_804FB680 + 0x60), (s16*)(lbl_804FB680 + 0x64));
    fn_8035C800(&lbl_80570908, (s32*)(lbl_804FB680 + 0x6C), (s16*)(lbl_804FB680 + 0x70));
    fn_8035C800(&lbl_80570904, (s32*)(lbl_804FB680 + 0x4E), (s16*)(lbl_804FB680 + 0x52));
    fn_8035C800(&lbl_80570900, (s32*)(lbl_804FB680 + 0x5A), (s16*)(lbl_804FB680 + 0x5E));
    fn_8035C800(&lbl_805708FC, (s32*)(lbl_804FB680 + 0x66), (s16*)(lbl_804FB680 + 0x6A));
    fn_8035C800(&lbl_805708F8, (s32*)(lbl_804FB680 + 0x72), (s16*)(lbl_804FB680 + 0x76));
    DCFlushRange(lbl_804FB680, 0x78);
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

void fn_8035CA60(void *arg0) {
    extern s32 lbl_80570944;
    extern s32 lbl_80570938;
    extern s32 lbl_8057092C;
    extern s32 lbl_80570920;
    extern s32 lbl_80570940;
    extern s32 lbl_80570934;
    extern s32 lbl_80570928;
    extern s32 lbl_8057091C;
    extern s32 lbl_8057093C;
    extern s32 lbl_80570930;
    extern s32 lbl_80570924;
    extern s32 lbl_80570918;
    extern s32 lbl_80570914;
    extern s32 lbl_80570910;
    extern s32 lbl_8057090C;
    extern s32 lbl_80570908;
    extern s32 lbl_80570904;
    extern s32 lbl_80570900;
    extern s32 lbl_805708FC;
    extern s32 lbl_805708F8;
    lbl_80570944 += M2C_FIELD(arg0,s16 *,0x52);
    lbl_80570938 += M2C_FIELD(arg0,s16 *,0x54);
    lbl_8057092C += M2C_FIELD(arg0,s16 *,0x56);
    lbl_80570920 += M2C_FIELD(arg0,s16 *,0x58);
    lbl_80570940 += M2C_FIELD(arg0,s16 *,0x5a);
    lbl_80570934 += M2C_FIELD(arg0,s16 *,0x5c);
    lbl_80570928 += M2C_FIELD(arg0,s16 *,0x5e);
    lbl_8057091C += M2C_FIELD(arg0,s16 *,0x60);
    lbl_8057093C += M2C_FIELD(arg0,s16 *,0x62);
    lbl_80570930 += M2C_FIELD(arg0,s16 *,0x64);
    lbl_80570924 += M2C_FIELD(arg0,s16 *,0x66);
    lbl_80570918 += M2C_FIELD(arg0,s16 *,0x68);
    lbl_80570914 += M2C_FIELD(arg0,s16 *,0xfa);
    lbl_80570910 += M2C_FIELD(arg0,s16 *,0xfc);
    lbl_8057090C += M2C_FIELD(arg0,s16 *,0xfe);
    lbl_80570908 += M2C_FIELD(arg0,s16 *,0x100);
    lbl_80570904 += M2C_FIELD(arg0,s16 *,0x102);
    lbl_80570900 += M2C_FIELD(arg0,s16 *,0x104);
    lbl_805708FC += M2C_FIELD(arg0,s16 *,0x106);
    lbl_805708F8 += M2C_FIELD(arg0,s16 *,0x108);
}

s32 fn_8035CBC0(void) {
    extern s32 lbl_80570958;
    return lbl_80570958;
}

void fn_8035CBD0(void *arg0) {
M2C_UNK memcpy(void *,void *,s32);
extern s32 lbl_80570948,lbl_80570958;
u8 *dst,*src; u32 flags; u32 *p;
src=(u8*)arg0+0x28;
lbl_80570958++;
flags=M2C_FIELD(arg0,u32*,0x1C);
dst=(u8*)(lbl_80570948+M2C_FIELD(arg0,s32*,0x18)*0x140);
if(flags==0) { M2C_FIELD(src,u16*,16)=M2C_FIELD(dst,u16*,16);
M2C_FIELD(src,u16*,106)=M2C_FIELD(dst,u16*,106);
M2C_FIELD(src,u16*,122)=M2C_FIELD(dst,u16*,122);
M2C_FIELD(src,u16*,124)=M2C_FIELD(dst,u16*,124); return; }
if(flags&0x80000000) { memcpy(dst,src,0x140); return; }
if(flags&1) { M2C_FIELD(dst,u16*,8)=M2C_FIELD(src,u16*,8);
M2C_FIELD(dst,u16*,10)=M2C_FIELD(src,u16*,10); }
if(flags&2) { M2C_FIELD(dst,u32*,12)=M2C_FIELD(src,u32*,12); }
if(flags&4) { M2C_FIELD(dst,u16*,16)=M2C_FIELD(src,u16*,16); } else { M2C_FIELD(src,u16*,16)=M2C_FIELD(dst,u16*,16); }
if(flags&8) { M2C_FIELD(dst,u16*,18)=M2C_FIELD(src,u16*,18); }
if(flags&0x10) memcpy(dst+0x14,src+0x14,0x30);
if(flags&0x40) { M2C_FIELD(dst,u16*,78)=M2C_FIELD(src,u16*,78);
M2C_FIELD(dst,u16*,80)=M2C_FIELD(src,u16*,80); } else if(flags&0x20) {
M2C_FIELD(dst,u16*,68)=M2C_FIELD(src,u16*,68);
M2C_FIELD(dst,u16*,70)=M2C_FIELD(src,u16*,70);
M2C_FIELD(dst,u16*,72)=M2C_FIELD(src,u16*,72);
M2C_FIELD(dst,u16*,74)=M2C_FIELD(src,u16*,74);
M2C_FIELD(dst,u16*,76)=M2C_FIELD(src,u16*,76);
M2C_FIELD(dst,u16*,78)=M2C_FIELD(src,u16*,78);
M2C_FIELD(dst,u16*,80)=M2C_FIELD(src,u16*,80);
p=M2C_FIELD(arg0,u32**,0x24);
p[0]=0;
p[1]=0;
p[2]=0;
p[3]=0;
p[4]=0;
p[5]=0;
p[6]=0;
p[7]=0;
p[8]=0;
p[9]=0;
p[10]=0;
p[11]=0;
p[12]=0;
p[13]=0;
p[14]=0;
p[15]=0;
}
if(flags&0x80) memcpy(dst+0x52,src+0x52,0x18);
if(flags&0x200) { M2C_FIELD(src,u16*,106)=M2C_FIELD(dst,u16*,106); M2C_FIELD(dst,s16*,108)=M2C_FIELD(src,s16*,108); }
else if(flags&0x100) { M2C_FIELD(dst,u16*,106)=M2C_FIELD(src,u16*,106); M2C_FIELD(dst,s16*,108)=M2C_FIELD(src,s16*,108); }
if(flags&0x7800) {
if(flags&0x800) { M2C_FIELD(dst,u16*,110)=M2C_FIELD(src,u16*,110); }
if(flags&0x1000) { M2C_FIELD(dst,u32*,114)=M2C_FIELD(src,u32*,114); }
if(flags&0x2000) { M2C_FIELD(dst,u32*,118)=M2C_FIELD(src,u32*,118); }
if(flags&0x4000) { M2C_FIELD(dst,u32*,122)=M2C_FIELD(src,u32*,122); } else { M2C_FIELD(src,u32*,122)=M2C_FIELD(dst,u32*,122); }
} else if(flags&0x400) { M2C_FIELD(dst,u32*,110)=M2C_FIELD(src,u32*,110);
M2C_FIELD(dst,u32*,114)=M2C_FIELD(src,u32*,114);
M2C_FIELD(dst,u32*,118)=M2C_FIELD(src,u32*,118);
M2C_FIELD(dst,u32*,122)=M2C_FIELD(src,u32*,122); }
else { M2C_FIELD(src,u16*,122)=M2C_FIELD(dst,u16*,122);
M2C_FIELD(src,u16*,124)=M2C_FIELD(dst,u16*,124); }
if(flags&0x8000) { M2C_FIELD(dst,u32*,126)=M2C_FIELD(src,u32*,126);
M2C_FIELD(dst,u32*,130)=M2C_FIELD(src,u32*,130);
M2C_FIELD(dst,u32*,134)=M2C_FIELD(src,u32*,134);
M2C_FIELD(dst,u32*,138)=M2C_FIELD(src,u32*,138);
M2C_FIELD(dst,u32*,142)=M2C_FIELD(src,u32*,142);
M2C_FIELD(dst,u32*,146)=M2C_FIELD(src,u32*,146);
M2C_FIELD(dst,u32*,150)=M2C_FIELD(src,u32*,150);
M2C_FIELD(dst,u32*,154)=M2C_FIELD(src,u32*,154);
M2C_FIELD(dst,u32*,158)=M2C_FIELD(src,u32*,158);
M2C_FIELD(dst,u32*,162)=M2C_FIELD(src,u32*,162); }
if(flags&0x20000) { M2C_FIELD(dst,u16*,166)=M2C_FIELD(src,u16*,166);
M2C_FIELD(dst,u16*,168)=M2C_FIELD(src,u16*,168); } else if(flags&0x10000) { M2C_FIELD(dst,u16*,166)=M2C_FIELD(src,u16*,166);
M2C_FIELD(dst,u16*,168)=M2C_FIELD(src,u16*,168);
M2C_FIELD(dst,u16*,170)=M2C_FIELD(src,u16*,170);
M2C_FIELD(dst,u16*,172)=M2C_FIELD(src,u16*,172);
M2C_FIELD(dst,u16*,174)=M2C_FIELD(src,u16*,174);
M2C_FIELD(dst,u16*,176)=M2C_FIELD(src,u16*,176);
M2C_FIELD(dst,u16*,178)=M2C_FIELD(src,u16*,178); }
if(flags&0x40000) { M2C_FIELD(dst,u16*,180)=M2C_FIELD(src,u16*,180);
M2C_FIELD(dst,u16*,182)=M2C_FIELD(src,u16*,182);
M2C_FIELD(dst,u16*,184)=M2C_FIELD(src,u16*,184); }
if(flags&0x100000) { M2C_FIELD(dst,u16*,190)=M2C_FIELD(src,u16*,190);
M2C_FIELD(dst,u16*,192)=M2C_FIELD(src,u16*,192); } else if(flags&0x80000) { M2C_FIELD(dst,u16*,186)=M2C_FIELD(src,u16*,186);
M2C_FIELD(dst,u16*,188)=M2C_FIELD(src,u16*,188);
M2C_FIELD(dst,u16*,190)=M2C_FIELD(src,u16*,190);
M2C_FIELD(dst,u16*,192)=M2C_FIELD(src,u16*,192); }
if(flags&0x400000) { M2C_FIELD(dst,u16*,204)=M2C_FIELD(src,u16*,204);
M2C_FIELD(dst,u16*,206)=M2C_FIELD(src,u16*,206);
M2C_FIELD(dst,u16*,208)=M2C_FIELD(src,u16*,208);
M2C_FIELD(dst,u16*,210)=M2C_FIELD(src,u16*,210);
M2C_FIELD(dst,u16*,212)=M2C_FIELD(src,u16*,212); } else if(flags&0x200000) { M2C_FIELD(dst,u16*,194)=M2C_FIELD(src,u16*,194);
M2C_FIELD(dst,u16*,196)=M2C_FIELD(src,u16*,196);
M2C_FIELD(dst,u16*,198)=M2C_FIELD(src,u16*,198);
M2C_FIELD(dst,u16*,200)=M2C_FIELD(src,u16*,200);
M2C_FIELD(dst,u16*,202)=M2C_FIELD(src,u16*,202);
M2C_FIELD(dst,u16*,204)=M2C_FIELD(src,u16*,204);
M2C_FIELD(dst,u16*,206)=M2C_FIELD(src,u16*,206);
M2C_FIELD(dst,u16*,208)=M2C_FIELD(src,u16*,208);
M2C_FIELD(dst,u16*,210)=M2C_FIELD(src,u16*,210);
M2C_FIELD(dst,u16*,212)=M2C_FIELD(src,u16*,212); }
if(flags&0x800000) { M2C_FIELD(dst,u16*,214)=M2C_FIELD(src,u16*,214); }
if(flags&0x1000000) { M2C_FIELD(dst,u16*,216)=M2C_FIELD(src,u16*,216); }
if(flags&0x2000000) memcpy(dst+0xda,src+0xda,0x20);
if(flags&0x4000000) memcpy(dst+0xfa,src+0xfa,0x10);
if(flags&0x8000000) memcpy(dst+0x10a,src+0x10a,0xa);
if(flags&0x20000000) { M2C_FIELD(dst,u16*,280)=M2C_FIELD(src,u16*,280);
M2C_FIELD(dst,u16*,282)=M2C_FIELD(src,u16*,282); return; }
if(flags&0x40000000) { M2C_FIELD(dst,u16*,286)=M2C_FIELD(src,u16*,286);
M2C_FIELD(dst,u16*,288)=M2C_FIELD(src,u16*,288);
M2C_FIELD(dst,u16*,290)=M2C_FIELD(src,u16*,290);
M2C_FIELD(dst,u16*,292)=M2C_FIELD(src,u16*,292);
M2C_FIELD(dst,u16*,294)=M2C_FIELD(src,u16*,294); return; }
if(flags&0x10000000) { M2C_FIELD(dst,u16*,276)=M2C_FIELD(src,u16*,276);
M2C_FIELD(dst,u16*,278)=M2C_FIELD(src,u16*,278);
M2C_FIELD(dst,u16*,280)=M2C_FIELD(src,u16*,280);
M2C_FIELD(dst,u16*,282)=M2C_FIELD(src,u16*,282);
M2C_FIELD(dst,u16*,284)=M2C_FIELD(src,u16*,284);
M2C_FIELD(dst,u16*,286)=M2C_FIELD(src,u16*,286);
M2C_FIELD(dst,u16*,288)=M2C_FIELD(src,u16*,288);
M2C_FIELD(dst,u16*,290)=M2C_FIELD(src,u16*,290);
M2C_FIELD(dst,u16*,292)=M2C_FIELD(src,u16*,292);
M2C_FIELD(dst,u16*,294)=M2C_FIELD(src,u16*,294); }
}

#pragma global_optimizer off
void fn_8035D120(s32 arg0) {
extern s32 lbl_80570948,lbl_8057094C,lbl_80570954,lbl_80570958,lbl_8057095C,lbl_80570960;
void fn_8035CBD0(void*);
M2C_UNK DCFlushRange(void*,s32);
void DCInvalidateRange(void*,u32);
u32 cycles;
s32 priority;
void *voice,*other,*p;
u16 mode;
u32 extra,ratio,flags;
u16 flags2,mode2;
u32 initial,total,costA,costB,costC;
lbl_80570958=0;
DCInvalidateRange((void*)lbl_80570948,lbl_80570954*0x140);
DCInvalidateRange((void*)lbl_8057094C,lbl_80570954<<6);
initial=fn_8035B3E0();initial+=lbl_80570954*0x258;
total=initial+arg0;
cycles=total+0x20;
priority=31;
do{
voice=(void*)fn_8035A580(priority);
while(voice){
if(M2C_FIELD(voice,u16*,0x6C)==1)cycles+=0x81;
if(M2C_FIELD(voice,s32*,0x20))fn_8035CA60((void*)(lbl_80570948+M2C_FIELD(voice,s32*,0x18)*0x140));
if(M2C_FIELD(voice,u16*,0x38)==1){
cycles+=0x183;
if(M2C_FIELD(voice,u16*,0xE2))cycles+=0x135;
if(M2C_FIELD(voice,u16*,0xEA))cycles+=0x400;
if(M2C_FIELD(voice,u16*,0x6C)==1)cycles+=0x1B;
mode=M2C_FIELD(voice,u16*,0x30);
ratio=((u32)M2C_FIELD(voice,u16*,0xCE)<<16)|M2C_FIELD(voice,u16*,0xD0);
if(mode==0)extra=(((ratio<<9)+0x8000)>>16)+0x619;
else {extra=0x25D;if(mode==1)extra=(((ratio<<9)+0x8000)>>16)+0x5BA;}
cycles+=extra;
flags=M2C_FIELD(voice,u32*,0x34);
cycles=cycles+lbl_80435928[(flags>>26)&31]+(lbl_80435928[(flags>>21)&31]+(lbl_80435928[flags&31]+lbl_80435928[(flags>>16)&31]));
if(M2C_FIELD(voice,u16*,0xFE)==1){
cycles+=0x265;
mode2=M2C_FIELD(voice,u16*,0x13C);
if(mode2==1)cycles+=0x76;else if(mode2==2)cycles+=0x342;
flags2=M2C_FIELD(voice,u16*,0x100);
costA=lbl_804359A8[(flags2>>14)&3];costB=lbl_804359A8[(flags2>>12)&3];costC=lbl_804359A8[(flags2>>10)&3];
cycles=((costA+costB)+(cycles+costC))+(lbl_804359A8[(flags2>>8)&3]+lbl_804359A8[(flags2>>6)&3]+(lbl_804359A8[(flags2>>4)&3]+(lbl_804359A8[flags2&3]+lbl_804359A8[(flags2>>2)&3])));
}
if((u32)lbl_80570960>cycles)fn_8035CBD0(voice);
else{
other=(void*)(lbl_80570948+M2C_FIELD(voice,s32*,0x18)*0x140);
if(M2C_FIELD(other,u16*,0x10)==1)fn_8035CA60(other);
M2C_FIELD(voice,u16*,0x38)=0;M2C_FIELD(other,u16*,0x10)=0;fn_8035A7D0((AxVoice*)voice);
}
}else fn_8035CBD0(voice);
M2C_FIELD(voice,s32*,0x1C)=0;M2C_FIELD(voice,s32*,0x20)=0;
voice=M2C_FIELD(voice,void**,0);
}
}while(--priority);
lbl_8057095C=cycles;
p=(void*)fn_8035A580(0);
while(p){
if(M2C_FIELD(p,s32*,0x20))fn_8035CA60((void*)(lbl_80570948+M2C_FIELD(p,s32*,0x18)*0x140));
M2C_FIELD(p,s32*,0x20)=0;
M2C_FIELD(lbl_80570948+M2C_FIELD(p,s32*,0x18)*0x140,u16*,0x10)=0;
p=M2C_FIELD(p,void**,0);
}
DCFlushRange((void*)lbl_80570948,lbl_80570954*0x140);
DCFlushRange((void*)lbl_8057094C,lbl_80570954<<6);
}
#pragma global_optimizer reset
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

#pragma push
void fn_8035D4B0(void) {
extern s32 lbl_80570948,lbl_8057094C,lbl_80570950,lbl_80570954,lbl_8057095C,lbl_80570960;
M2C_UNK DCFlushRange(void *,s32);
u32 n;
u32 *p;
u32 offA,offB,offC;
u8 *voice,*a,*b;
u32 addr,high;
u32 i;
lbl_80570960=*(u32*)0x800000F8/667;
lbl_8057095C=0;
p=(u32*)lbl_80570948;
for(n=lbl_80570954*0x50;n!=0;n--) *p++=0;
p=(u32*)lbl_8057094C;
for(n=lbl_80570954*0x10;n!=0;n--) *p++=0;
p=(u32*)lbl_80570950;
for(n=lbl_80570954*0x5A;n!=0;n--) *p++=0;
for(i=0,offA=0,offB=0,offC=0;i<(u32)lbl_80570954;offA+=0x140,offB+=0x40,offC+=0x168,i++){
a=(u8*)(lbl_80570948+offA);
b=(u8*)(lbl_8057094C+offB);
voice=(u8*)(lbl_80570950+offC);
M2C_FIELD(voice,u32 *,0x18)=i;
M2C_FIELD(voice,void **,0x24)=b;
M2C_FIELD(voice,u16 *,0x38)=0;
M2C_FIELD(voice,u16 *,0x6C)=0;
M2C_FIELD(voice,u32 *,0x1C)=0x18A80024;
M2C_FIELD(voice,u16 *,226)=0;
M2C_FIELD(voice,u16 *,234)=0;
M2C_FIELD(voice,u16 *,254)=0;
M2C_FIELD(voice,u16 *,316)=0;
M2C_FIELD(voice,u16 *,306)=0;
M2C_FIELD(voice,u16 *,308)=0;
M2C_FIELD(voice,u16 *,310)=0;
M2C_FIELD(voice,u16 *,312)=0;
M2C_FIELD(voice,u16 *,314)=0;
if(i==(u32)lbl_80570954-1){
M2C_FIELD(a,u16 *,2)=0;M2C_FIELD(a,u16 *,0)=0;M2C_FIELD(voice,u16 *,0x2A)=0;M2C_FIELD(voice,u16 *,0x28)=0;
}else{
addr=(u32)(a+0x140);
high=addr>>16;
M2C_FIELD(voice,u16 *,0x28)=high;
M2C_FIELD(voice,u16 *,0x2A)=addr;
M2C_FIELD(a,u16 *,0)=high;
M2C_FIELD(a,u16 *,2)=addr;
}
M2C_FIELD(voice,u16 *,0x2C)=(u32)a>>16;
M2C_FIELD(voice,u16 *,0x2E)=(u32)a;
M2C_FIELD(a,u16 *,4)=(u32)a>>16;
M2C_FIELD(a,u16 *,6)=(u32)a;
M2C_FIELD(voice,u16 *,0x6E)=(u32)b>>16;
M2C_FIELD(voice,u16 *,0x70)=(u32)b;
M2C_FIELD(a,u16 *,0x46)=(u32)b>>16;
M2C_FIELD(a,u16 *,0x48)=(u32)b;
M2C_FIELD(voice,u32 *,0xC)=1;
fn_8035A7B0((AxVoice*)voice);
}
DCFlushRange((void*)lbl_80570948,lbl_80570954*0x140);
}
#pragma pop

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

#pragma opt_common_subs off
void *fn_8035DB40(void) {
typedef struct { u8 pad[0x38]; } Entry;
extern s32 lbl_80570968;
extern u32 lbl_8057096C, lbl_80570970;
extern Entry *lbl_80570974;
Entry *entry;
s32 index;
if(lbl_80570968) {
index=lbl_8057096C;
entry=&lbl_80570974[index];
lbl_8057096C=(lbl_8057096C+1)%lbl_80570970;
return entry;
}
return NULL;
}
#pragma opt_common_subs reset
extern char lbl_80435558[17];
extern u8 lbl_804E8080[128];
u8 lbl_804F7600[4608];
u8 lbl_804F8800[4608];
u8 lbl_804F9A00[3456];