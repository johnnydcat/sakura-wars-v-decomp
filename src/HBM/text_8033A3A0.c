/* Functions from 0x8033A3A0 to 0x8033AC50, a part of text_80337BC4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S803387F0.h"
/* structs of this unit (struct conversion, hgen) */
/* T8033A5C0_temp_r3: object behind fn_8033A520:temp_r5, fn_8033A5C0:temp_r3 (inferred from its accesses, s51) */
#define T8033A5C0_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x10]; \
    u16 f30; \
    u8 p32[0x6]; \
    u16 f38; \
    u8 p3A[0x94]; \
    u16 fCE; \
    u16 fD0; \
    u16 fD2; \
    u16 fD4; \
    u16 fD6; \
    u16 fD8; \
    u16 fDA;
typedef struct T8033A5C0_temp_r3 { T8033A5C0_temp_r3_MEMBERS } T8033A5C0_temp_r3;
/* S8033A3A0: first parameter of fn_8033A3A0, fn_8033A520, fn_8033A5C0, fn_8033A4B0 (merged) */
#define S8033A3A0_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    void *f8; \
    u8 fC; \
    u8 fD; \
    u8 pE[0x2]; \
    struct S8033A3A0_f10 *f10; \
    u8 p14[0x4]; \
    void *f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    f32 f24; \
    s32 f28; \
    u8 p2C[0x4]; \
    u32 f30;
typedef struct S8033A3A0 { S8033A3A0_MEMBERS } S8033A3A0;
/* S8033A620: first parameter of fn_8033A620, fn_8033A840, fn_8033A950, fn_8033AA60 */
#define S8033A620_MEMBERS \
    u8 p0[0x4]; \
    struct S8033A620_f4 *f4; \
    void *f8; \
    u8 pC[0x4]; \
    struct S8033A620_f10 *f10; \
    u8 p14[0x4]; \
    struct S8033A620_f18 *f18; \
    struct S8033A620_f1C *f1C; \
    s32 f20;
typedef struct S8033A620 { S8033A620_MEMBERS } S8033A620;
/* S8033AB50: first parameter of fn_8033AB50 */
#define S8033AB50_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
typedef struct S8033AB50 { S8033AB50_MEMBERS } S8033AB50;
/* pointee structs (pointer analysis, s58) */
typedef struct S8033A3A0_f18 S8033A3A0_f18;
typedef struct S8033A3A0_f10 S8033A3A0_f10;
typedef struct S8033A620_f10 S8033A620_f10;
typedef struct S8033A620_f8 S8033A620_f8;
typedef struct S8033A620_f4 S8033A620_f4;
typedef struct S8033A620_f1C S8033A620_f1C;
typedef struct S8033A620_f18 S8033A620_f18;
typedef struct S803387F0_f14 S803387F0_f14;
typedef struct T_LockSramEx_scb T_LockSramEx_scb;
typedef struct T_fn_8033AAA0_p T_fn_8033AAA0_p;
#define S8033A3A0_f18_MEMBERS \
    u8 p0[0x2]; \
    u16 f2;
struct S8033A3A0_f18 { S8033A3A0_f18_MEMBERS };
#define S8033A3A0_f10_MEMBERS \
    u8 f0; \
    u8 p1[0x1]; \
    s16 f2;
struct S8033A3A0_f10 { S8033A3A0_f10_MEMBERS };
#define S8033A620_f10_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct S8033A620_f10 { S8033A620_f10_MEMBERS };
#define S8033A620_f8_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    u32 f24;
struct S8033A620_f8 { S8033A620_f8_MEMBERS };
#define S8033A620_f4_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    u8 p20[0xBC]; \
    u16 fDC; \
    u16 fDE; \
    u16 fE0;
struct S8033A620_f4 { S8033A620_f4_MEMBERS };
#define S8033A620_f1C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24; \
    u16 f28; \
    u16 f2A; \
    u16 f2C;
struct S8033A620_f1C { S8033A620_f1C_MEMBERS };
#define S8033A620_f18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct S8033A620_f18 { S8033A620_f18_MEMBERS };
#define S803387F0_f14_MEMBERS \
    u8 p0[0x404]; \
    s32 f404;
struct S803387F0_f14 { S803387F0_f14_MEMBERS };
#define T_LockSramEx_scb_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    s32 f48;
struct T_LockSramEx_scb { T_LockSramEx_scb_MEMBERS };
#define T_fn_8033AAA0_p_MEMBERS \
    u8 p0[0x408]; \
    u8 *f408;
struct T_fn_8033AAA0_p { T_fn_8033AAA0_p_MEMBERS };

extern f32 lbl_80426128[128];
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

static inline u32 AdpcmAddressA620(u32 sample,u32 base) { u32 block=sample/14; u32 offset=sample%14; return offset+base+block*16+2; }
static inline u32 AdpcmNibbleA620(u32 sample) { u32 block=sample/14; u32 offset=sample%14; return block*16+offset+2; }

extern s32 lbl_804E7AEC[0x4C4/4];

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

static inline f32 PitchLookup(const f32 *table, s32 index) { return table[index]; }
static inline s32 PitchValue8033A3A0(s32 raw) { return raw / 65536; }

volatile u32 __IPCRegs[8] : 0xCD000000;

extern u8 Scb_804EE300[84];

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

static inline BOOL IsSjisLeadByte(u8 c) {
    return (c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC);
}

static inline BOOL IsSjisTrailByte(u32 c) {
    return c >= 0x40 && (c <= 0xFC && c != 0x7F);
}

void OSRegisterVersion(const char *id);

void fn_80338820(void *arg0, s32 arg1);
void fn_80338860(void *arg0, s32 arg1);
void fn_803388A0(void *arg0, s32 arg1);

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

static inline u8 *LockSramEx(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    u8 *scb = Scb_804EE300;

    if (((T_LockSramEx_scb *)scb)->f48 != 0) {
        OSRestoreInterrupts(level);
        return NULL;
    }
    ((T_LockSramEx_scb *)scb)->f44 = level;
    ((T_LockSramEx_scb *)scb)->f48 = 1;
    return scb + 0x14;
}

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

void fn_80337BD0(void *arg0);

void fn_80337E90(s32 arg0);

void fn_80337EA0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_803387F0(void *arg0);

void fn_80338820(void *arg0, s32 arg1);

void fn_80338860(void *arg0, s32 arg1);

void fn_803388A0(void *arg0, s32 arg1);

void fn_80338920(void *arg0, s32 arg1);

s32 fn_80339460(s32 arg0);

s32 fn_803394C0(s32 arg0);

void fn_803394E0(s32 arg0);

void fn_80339510(s32 arg0);

M2C_UNK fn_80339540(void *arg0);

void fn_80339740(void *arg0, s32 data, s32 arg2, s32 arg3);

void fn_803398D0(void *arg0);

void fn_80339980(void *arg0, u8 *arg1);

void fn_803399D0(void *arg0, s32 arg1);

void fn_803399E0(void *arg0);

void fn_80339AC0(void *arg0, u8 arg1, u8 arg2, u8 arg3);
void fn_80339CF0(void *arg0,u8 *arg1);

void fn_80339E10(void *arg0);

void fn_80339E80(void *arg0);
void fn_8033A150(void *ptr);

void fn_8033A260(void *arg0);

void fn_8033A290(void *arg0);

s32 fn_8033A2B0(void *arg0);

s32 fn_8033A2D0(SeqTrack *arg0);

void fn_8033A300(SeqTrack *arg0);

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
f32 fn_8033A3A0(S8033A3A0 *arg0);
f32 fn_8033A3A0(S8033A3A0 *arg0) {
static f32 fine[100] = {1.0f, 1.00057805f, 1.00115597f, 1.00173402f, 1.00231302f, 1.00289202f, 1.00347197f, 1.00405204f, 1.004632f, 1.00521195f, 1.00579298f, 1.006374f, 1.00695598f, 1.00753701f, 1.00811994f, 1.00870204f, 1.00928497f, 1.00986803f, 1.01045096f, 1.01103497f, 1.01161897f, 1.01220405f, 1.01278901f, 1.01337397f, 1.01395905f, 1.01454496f, 1.01513195f, 1.01571798f, 1.01630497f, 1.01689196f, 1.01748002f, 1.01806796f, 1.01865602f, 1.01924396f, 1.01983297f, 1.02042305f, 1.02101195f, 1.02160203f, 1.022192f, 1.02278304f, 1.02337396f, 1.023965f, 1.02455699f, 1.02514899f, 1.02574098f, 1.02633405f, 1.02692699f, 1.02751994f, 1.02811396f, 1.02870798f, 1.029302f, 1.02989697f, 1.03049195f, 1.03108704f, 1.03168297f, 1.03227901f, 1.03287601f, 1.03347194f, 1.03407001f, 1.03466702f, 1.03526497f, 1.03586304f, 1.03646195f, 1.03706002f, 1.03766f, 1.03825903f, 1.03885901f, 1.03945899f, 1.04006004f, 1.04066098f, 1.04126203f, 1.04186404f, 1.04246604f, 1.04306805f, 1.04367101f, 1.04427397f, 1.04487705f, 1.04548097f, 1.046085f, 1.04668903f, 1.04729402f, 1.04789901f, 1.04850495f, 1.04911101f, 1.04971695f, 1.05032301f, 1.05093002f, 1.05153704f, 1.052145f, 1.05275297f, 1.05336106f, 1.05396998f, 1.05457902f, 1.05518794f, 1.05579805f, 1.05640805f, 1.05701804f, 1.05762899f, 1.05824006f, 1.058851f};
static f32 octave[12] = {1.0f, 2.0f, 4.0f, 8.0f, 16.0f, 32.0f, 64.0f, 128.0f, 256.0f, 512.0f, 1024.0f, 2048.0f};
static f32 semitone[12] = {1.0f, 1.05946302f, 1.12246203f, 1.18920696f, 1.25992095f, 1.33484006f, 1.41421402f, 1.49830699f, 1.58740103f, 1.68179297f, 1.78179705f, 1.88774896f};
static f32 negative[128] = {1.0f, 0.943874002f, 0.890899003f, 0.84089601f, 0.793700993f, 0.749153972f, 0.707107008f, 0.66742003f, 0.629961014f, 0.594604015f, 0.561231017f, 0.529731989f, 0.5f, 0.471937001f, 0.445448995f, 0.420448005f, 0.39684999f, 0.374576986f, 0.353552997f, 0.333710015f, 0.31498f, 0.297302008f, 0.280615985f, 0.264865994f, 0.25f, 0.235969007f, 0.222725004f, 0.210224003f, 0.198424995f, 0.187288001f, 0.176777005f, 0.166855007f, 0.15749f, 0.148651004f, 0.140307993f, 0.132432997f, 0.125f, 0.117983997f, 0.111362003f, 0.105112001f, 0.0992129967f, 0.0936440006f, 0.0883880034f, 0.0834269971f, 0.0787450001f, 0.0743250027f, 0.0701539963f, 0.0662159994f, 0.0625f, 0.0589919984f, 0.0556810014f, 0.0525560006f, 0.0496059991f, 0.0468220003f, 0.0441940017f, 0.0417140014f, 0.0393729992f, 0.0371630006f, 0.0350769982f, 0.0331079997f, 0.03125f, 0.0294959992f, 0.0278409999f, 0.0262780003f, 0.0248029996f, 0.0234110001f, 0.0220970009f, 0.0208570007f, 0.0196860004f, 0.0185809992f, 0.0175379999f, 0.0165539999f, 0.015625f, 0.0147479996f, 0.0139199998f, 0.0131390002f, 0.0124019999f, 0.0117060002f, 0.0110489996f, 0.0104280002f, 0.00984300021f, 0.00929099973f, 0.00876899995f, 0.00827699993f, 0.00781300012f, 0.0073739998f, 0.00695999991f, 0.0065700002f, 0.00620099995f, 0.0058530001f, 0.00552400015f, 0.00521400012f, 0.00492200023f, 0.00464500021f, 0.00438500009f, 0.00413900008f, 0.00390599994f, 0.0036869999f, 0.00347999996f, 0.0032850001f, 0.00310000009f, 0.00292599993f, 0.00276200008f, 0.00260700006f, 0.00246100011f, 0.00232299999f, 0.00219199993f, 0.00206899992f, 0.00195299997f, 0.00184399995f, 0.00173999998f, 0.00164200005f, 0.00155000004f, 0.00146299996f, 0.00138100004f, 0.00130400003f, 0.00123000005f, 0.00116099999f, 0.00109599996f, 0.00103499996f, 0.000976999989f, 0.000921999977f, 0.000869999989f, 0.000821000023f, 0.000775000022f, 0.000731999986f, 0.000691000023f, 0.000652000017f};
s32 value;
s32 whole;
s32 fraction;
value=arg0->f28;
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
#pragma opt_propagation reset

#pragma push

void fn_8033A4B0(S8033A3A0 *arg0) {
    s32 temp_r4;
    S8033A3A0_f10 *temp_r5;

    arg0->f24 = (f32) ((S8033A3A0_f18 *)arg0->f18)->f2 / 32000.0f;
    temp_r5 = arg0->f10;
    temp_r4 = (arg0->fD - temp_r5->f0) * 100;
    arg0->f28 = temp_r4;
    arg0->f28 = (temp_r4 + temp_r5->f2) << 16;
}

typedef struct T_fn_8033A520_f4 {
    u8 pad0[0x30];
    u16 f30;
} T_fn_8033A520_f4;
void fn_8033A520(S8033A3A0 *arg0) {
    u32 __cvt_fp2unsigned(f32);
    f32 fn_8033A3A0(S8033A3A0 *);
    u32 temp_r3;
    u8 *temp_r5;

    temp_r3 = __cvt_fp2unsigned(65536.0f * (arg0->f24 * fn_8033A3A0(arg0)));
    ((T_fn_8033A520_f4 *)arg0->f4)->f30 = 1;
    temp_r5 = arg0->f4;
    ((T8033A5C0_temp_r3 *)temp_r5)->fCE = temp_r3 >> 16;
    ((T8033A5C0_temp_r3 *)temp_r5)->fD0 = temp_r3;
    ((T8033A5C0_temp_r3 *)temp_r5)->fD2 = 0;
    ((T8033A5C0_temp_r3 *)temp_r5)->fD4 = 0;
    ((T8033A5C0_temp_r3 *)temp_r5)->fD6 = 0;
    ((T8033A5C0_temp_r3 *)temp_r5)->fD8 = 0;
    ((T8033A5C0_temp_r3 *)temp_r5)->fDA = 0;
    temp_r5 = arg0->f4;
    ((T8033A5C0_temp_r3 *)temp_r5)->f1C &= ~0x20000;
    temp_r5 = arg0->f4;
    ((T8033A5C0_temp_r3 *)temp_r5)->f1C |= 0x10001;
}

#pragma pack(push, 2)
typedef struct T_fn_8033A5C0_f4 {
    u8 pad0[0xCE];
    u32 fCE;
} T_fn_8033A5C0_f4;
#pragma pack(pop)
void fn_8033A5C0(void *arg0) {
    u32 __cvt_fp2unsigned(f32);
    f32 fn_8033A3A0(S8033A3A0 *);
    u8 *temp_r3;

    ((T_fn_8033A5C0_f4 *)((S8033A3A0 *)arg0)->f4)->fCE = __cvt_fp2unsigned(65536.0f * (((S8033A3A0 *)arg0)->f24 * fn_8033A3A0(arg0)));
    temp_r3 = ((S8033A3A0 *)arg0)->f4;
    ((T8033A5C0_temp_r3 *)temp_r3)->f1C |= 0x20000;
}

#pragma pack(push, 2)
typedef struct T_fn_8033A620_out {
    u8 pad0[0x96];
    u32 f96;
    u32 f9A;
    u32 f9E;
    u32 fA2;
    u32 fA6;
    u32 fAA;
    u32 fAE;
    u32 fB2;
    u32 fB6;
    u32 fBA;
    u32 fBE;
    u32 fC2;
    u32 fC6;
    u32 fCA;
} T_fn_8033A620_out;
#pragma pack(pop)
void fn_8033A620(S8033A620 *arg0)
{
  S8033A620_f10 *info;
  S8033A620_f4 *out;
  S8033A620_f18 *data;
  int new_var;
  S8033A620_f1C *coef;
  u32 start;
  u32 end;
  u32 base;
  u32 offset;
  info = arg0->f10;
  out = arg0->f4;
  if ((((u32)info->f8)) + (((u32)info->fC)))
  {
    arg0->f20 = 1;
    base = (((S8033A620_f8 *)(arg0->f8))->f24) + (((u32)((S8033A620_f18 *)(arg0->f18))->f4));
    start = ((u32)info->f8);
    end = (start + (((u32)info->fC))) - 1;
    coef = arg0->f1C;
    ((T_fn_8033A620_out *)out)->f96 = 0x10000;
    offset = start % 14;
    start /= 14;
    ((T_fn_8033A620_out *)out)->f9A = ((offset + base) + (start * 16)) + 2;
    offset = end % 14;
    end /= 14;
    new_var = offset + base;
    new_var = (end * 16) + new_var;
    ((T_fn_8033A620_out *)out)->f9E = new_var + 2;
    ((T_fn_8033A620_out *)out)->fA2 = base + 2;
    ((T_fn_8033A620_out *)out)->fA6 = coef->f0;
    ((T_fn_8033A620_out *)out)->fAA = coef->f4;
    ((T_fn_8033A620_out *)out)->fAE = coef->f8;
    ((T_fn_8033A620_out *)out)->fB2 = coef->fC;
    ((T_fn_8033A620_out *)out)->fB6 = coef->f10;
    ((T_fn_8033A620_out *)out)->fBA = coef->f14;
    ((T_fn_8033A620_out *)out)->fBE = coef->f18;
    ((T_fn_8033A620_out *)out)->fC2 = coef->f1C;
    ((T_fn_8033A620_out *)out)->fC6 = coef->f20;
    ((T_fn_8033A620_out *)out)->fCA = coef->f24;
    out->fDC = coef->f28;
    out->fDE = coef->f2A;
    out->fE0 = coef->f2C;
    out->f1C = ((out->f1C) & 0xFFFF87FF) | 0x48400;
  }
  else
  {
    arg0->f20 = 0;
    data = arg0->f18;
    end = ((u32)data->f8);
    end--;
    coef = arg0->f1C;
    base = (((S8033A620_f8 *)(arg0->f8))->f24) + (((u32)data->f4));
    ((T_fn_8033A620_out *)out)->f96 = 0;
    ((T_fn_8033A620_out *)out)->f9A = base;
    offset = end % 14;
    end /= 14;
    offset += base;
    new_var = offset + (end * 16);
    ((T_fn_8033A620_out *)out)->f9E = new_var + 2;
    ((T_fn_8033A620_out *)out)->fA2 = base + 2;
    ((T_fn_8033A620_out *)out)->fA6 = coef->f0;
    ((T_fn_8033A620_out *)out)->fAA = coef->f4;
    ((T_fn_8033A620_out *)out)->fAE = coef->f8;
    ((T_fn_8033A620_out *)out)->fB2 = coef->fC;
    ((T_fn_8033A620_out *)out)->fB6 = coef->f10;
    ((T_fn_8033A620_out *)out)->fBA = coef->f14;
    ((T_fn_8033A620_out *)out)->fBE = coef->f18;
    ((T_fn_8033A620_out *)out)->fC2 = coef->f1C;
    ((T_fn_8033A620_out *)out)->fC6 = coef->f20;
    ((T_fn_8033A620_out *)out)->fCA = coef->f24;
    out->f1C = ((out->f1C) & 0xFFFF87FF) | 0x8400;
  }
}

#pragma pack(push, 2)
typedef struct T_fn_8033A840_out {
    u8 pad0[0x96];
    s32 f96;
    s32 f9A;
    s32 f9E;
    s32 fA2;
    s32 fA6;
    s32 fAA;
    s32 fAE;
    s32 fB2;
    s32 fB6;
    s32 fBA;
    s32 fBE;
    s32 fC2;
    s32 fC6;
    s32 fCA;
} T_fn_8033A840_out;
#pragma pack(pop)
void fn_8033A840(S8033A620 *arg0) {
s32 base,start,end; S8033A620_f10 *info; S8033A620_f4 *out; S8033A620_f18 *data;
info=arg0->f10; out=arg0->f4;
if(info->f8+info->fC!=0) {
arg0->f20=1;
base=((S8033A620_f8 *)arg0->f8)->f1C+((S8033A620_f18 *)arg0->f18)->f4;
start=base+info->f8;
end=start+info->fC-1;
((T_fn_8033A840_out *)out)->f96=0x1000A; ((T_fn_8033A840_out *)out)->f9A=start;
((T_fn_8033A840_out *)out)->f9E=end;
((T_fn_8033A840_out *)out)->fA2=base;
((T_fn_8033A840_out *)out)->fA6=0;
((T_fn_8033A840_out *)out)->fAA=0;
((T_fn_8033A840_out *)out)->fAE=0;
((T_fn_8033A840_out *)out)->fB2=0;
((T_fn_8033A840_out *)out)->fB6=0;
((T_fn_8033A840_out *)out)->fBA=0;
((T_fn_8033A840_out *)out)->fBE=0;
((T_fn_8033A840_out *)out)->fC2=0;
((T_fn_8033A840_out *)out)->fC6=0x08000000; ((T_fn_8033A840_out *)out)->fCA=0;
} else {
arg0->f20=0;
data=arg0->f18;
base=((S8033A620_f8 *)arg0->f8)->f1C+data->f4;
end=base+data->f8-1;
((T_fn_8033A840_out *)out)->f96=10; ((T_fn_8033A840_out *)out)->f9A=base;
((T_fn_8033A840_out *)out)->f9E=end;
((T_fn_8033A840_out *)out)->fA2=base;
((T_fn_8033A840_out *)out)->fA6=0;
((T_fn_8033A840_out *)out)->fAA=0;
((T_fn_8033A840_out *)out)->fAE=0;
((T_fn_8033A840_out *)out)->fB2=0;
((T_fn_8033A840_out *)out)->fB6=0;
((T_fn_8033A840_out *)out)->fBA=0;
((T_fn_8033A840_out *)out)->fBE=0;
((T_fn_8033A840_out *)out)->fC2=0;
((T_fn_8033A840_out *)out)->fC6=0x08000000; ((T_fn_8033A840_out *)out)->fCA=0;
}
out->f1C=(out->f1C&0xFFFF87FF)|0x8400;
}

#pragma pack(push, 2)
typedef struct T_fn_8033A950_out {
    u8 pad0[0x96];
    s32 f96;
    s32 f9A;
    s32 f9E;
    s32 fA2;
    s32 fA6;
    s32 fAA;
    s32 fAE;
    s32 fB2;
    s32 fB6;
    s32 fBA;
    s32 fBE;
    s32 fC2;
    s32 fC6;
    s32 fCA;
} T_fn_8033A950_out;
#pragma pack(pop)
void fn_8033A950(S8033A620 *arg0) {
    S8033A620_f10 *info;
    S8033A620_f4 *out;
    S8033A620_f18 *src;
    s32 base;
    s32 start;
    s32 end;

    info = arg0->f10;
    out = arg0->f4;
    if ((info->f8 + info->fC) != 0) {
        arg0->f20 = 1;
        base = ((S8033A620_f8 *)arg0->f8)->f20 + ((S8033A620_f18 *)arg0->f18)->f4;
        start = base + info->f8;
        end = start + info->fC - 1;
        ((T_fn_8033A950_out *)out)->f96 = 0x10019;
        ((T_fn_8033A950_out *)out)->f9A = start;
        ((T_fn_8033A950_out *)out)->f9E = end;
        ((T_fn_8033A950_out *)out)->fA2 = base;
        ((T_fn_8033A950_out *)out)->fA6 = 0;
        ((T_fn_8033A950_out *)out)->fAA = 0;
        ((T_fn_8033A950_out *)out)->fAE = 0;
        ((T_fn_8033A950_out *)out)->fB2 = 0;
        ((T_fn_8033A950_out *)out)->fB6 = 0;
        ((T_fn_8033A950_out *)out)->fBA = 0;
        ((T_fn_8033A950_out *)out)->fBE = 0;
        ((T_fn_8033A950_out *)out)->fC2 = 0;
        ((T_fn_8033A950_out *)out)->fC6 = 0x01000000;
        ((T_fn_8033A950_out *)out)->fCA = 0;
    } else {
        arg0->f20 = 0;
        src = arg0->f18;
        base = ((S8033A620_f8 *)arg0->f8)->f20 + src->f4;
        end = base + src->f8 - 1;
        ((T_fn_8033A950_out *)out)->f96 = 0x19;
        ((T_fn_8033A950_out *)out)->f9A = base;
        ((T_fn_8033A950_out *)out)->f9E = end;
        ((T_fn_8033A950_out *)out)->fA2 = base;
        ((T_fn_8033A950_out *)out)->fA6 = 0;
        ((T_fn_8033A950_out *)out)->fAA = 0;
        ((T_fn_8033A950_out *)out)->fAE = 0;
        ((T_fn_8033A950_out *)out)->fB2 = 0;
        ((T_fn_8033A950_out *)out)->fB6 = 0;
        ((T_fn_8033A950_out *)out)->fBA = 0;
        ((T_fn_8033A950_out *)out)->fBE = 0;
        ((T_fn_8033A950_out *)out)->fC2 = 0;
        ((T_fn_8033A950_out *)out)->fC6 = 0x01000000;
        ((T_fn_8033A950_out *)out)->fCA = 0;
    }
    out->f1C = (((s32)out->f1C) & 0xFFFF87FF) | 0x8400;
}

void fn_8033AA60(S8033A620 *arg0) {
    void fn_8033A620(S8033A620 *);
    void fn_8033A840(S8033A620 *);
    void fn_8033A950(S8033A620 *);

    switch (*((u16 *)arg0->f18)) {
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

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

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
    temp_r30 = ((S803387F0 *)entry)->f14;
    idx = fn_803394C0(((S803387F0 *)entry)->f18);
    fn_803394E0(idx);
    row = (u8 *)lbl_804E7AEC[0] + idx * 0x4C;
    fn_803387F0(entry);
    entry = row;
    p = temp_r30 + (entry[0xC] << 9);
    p += entry[0xD] << 2;
    if (((T_fn_8033AAA0_p *)p)->f408 == entry) {
        ((T_fn_8033AAA0_p *)p)->f408 = NULL;
    }
    ((S803387F0 *)entry)->f8 = 0;
    ((S803387F0_f14 *)temp_r30)->f404 = ((S803387F0_f14 *)temp_r30)->f404 - 1;
}

#pragma pop

void fn_8033AB50(S8033AB50 *arg0) {
    arg0->f30 = 3;
}

typedef struct T_fn_8033AB60_f4 {
    u8 pad0[0x38];
    u16 f38;
} T_fn_8033AB60_f4;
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
    owner = (struct Owner *)((S8033A3A0 *)entry)->f8;
    if (owner != NULL) {
        if (((S8033A3A0 *)entry)->f20 == 0 && ((T_fn_8033AB60_f4 *)((S8033A3A0 *)entry)->f4)->f38 == 0) {
            if (owner->slots[((S8033A3A0 *)entry)->fC][((S8033A3A0 *)entry)->fD] == entry) {
                owner->slots[((S8033A3A0 *)entry)->fC][((S8033A3A0 *)entry)->fD] = NULL;
            }
            ((S8033A3A0 *)entry)->f30 = 4;
        }
        fn_8033A150(entry);
        if (((S8033A3A0 *)entry)->f30 == 4) {
            ((S8033A3A0 *)entry)->f8 = NULL;
            fn_803387F0((void *)((S8033A3A0 *)entry)->f4);
            fn_80339510(((void *)((S803387F0 *)(void *)((S8033A3A0 *)entry)->f4)->f18));
            fn_8035A870((void *)((S8033A3A0 *)entry)->f4);
            owner->count--;
            return;
        }
        fn_8033A300((SeqTrack *) entry);
        fn_8033A5C0(entry);
    }
}

