/* Functions from 0x8035FB58 to 0x80360E08, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct Reset8036367C { s32 a, b, c; } Reset8036367C;

typedef const f32 F80575600;

static inline u16 Swap16(u16 v) { return (v>>8)|(v<<8); }
static inline u32 Swap32(u32 v) { return ((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)); }
static inline f32 U16ToF80365934(u16 v) { return (f32)v; }
static inline f32 S32ToF80365934(s32 v) { return (f32)v; }

static inline s32 TextureFlags(s32 enabled) {
    s32 flags = 0;
    if (enabled) flags = 2;
    return flags;
}
typedef struct FontAtlas643B4 {
u8 pad0[0xD98]; s32 active; u8 *data;
u8 padDA0[0x34]; s32 mode; u32 unkDD8; u16 width,height; u32 unkDE0; u16 atlasWidth; u8 padDE6[0x52];
u8 *pixels; void *unkE3C; void *texture; void *unkE44; s32 material; u8 *widths; f32 *uv; u16 atlasHeight; u16 padE56; f32 scaleX,scaleY;
} FontAtlas643B4;
extern u32 lbl_80438A60[26];
#include "stdarg.h"
typedef struct SortEntry803634 { u64 key; u32 value; u32 extra; } SortEntry803634;

extern s32 lbl_8056FAB0;
extern u8 lbl_8056FAB4;
typedef struct CameraVec4 { f32 x, y, z, w; } CameraVec4;
static inline void CopyMaterialColor(CameraVec4 *v, f32 z, f32 y, f32 x, f32 w) { v->x=x; v->y=y; v->z=z; v->w=w; }
typedef struct ColorVertex { f32 x, y, z; s32 color; } ColorVertex;
typedef struct TextureHeaderOwner {
 u8 pad0[0xDA0]; s32 data;
 u8 padDA4[0x1C]; u32 c,d;
 u8 padDC8[0x10]; u32 e;
 u8 padDDC[4]; u16 b,a;
 u16 padDE4, size, shift;
} TextureHeaderOwner;
static inline void CameraSetVectors(void *obj, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h) {
 M2C_FIELD(obj,f32*,0xC0)=a;
 M2C_FIELD(obj,f32*,0xC4)=b;
 M2C_FIELD(obj,f32*,0xC8)=c;
 M2C_FIELD(obj,f32*,0xCC)=d;
 M2C_FIELD(obj,f32*,0xD0)=e;
 M2C_FIELD(obj,f32*,0xD4)=f;
 M2C_FIELD(obj,f32*,0xD8)=g;
 M2C_FIELD(obj,f32*,0xDC)=h;
}
static inline s32 SelectMode(s32 flag) {
    if (flag != 0) {
        return 2;
    }
    return 0;
}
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
u32 IPCReadReg(u32 reg);
#pragma push
#pragma auto_inline off
void IPCWriteReg(u32 reg, u32 val);
s32 IPCGetBufferHi(void);
s32 IPCGetBufferLo(void);
void IPCSetBufferLo(s32 arg0);
#pragma pop
s32 strnlen(const u8 *s, s32 n);
s32 IPCCltInit(void);
s32 IPCCltReInit(void);
s32 IOS_CloseAsync(s32 arg0, s32 arg1, s32 arg2);
s32 IOS_Close(s32 arg0);
s32 IOS_ReadAsync(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 IOS_WriteAsync(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 IOS_SeekAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 IOS_IoctlvAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 IOS_Ioctlv(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *iosAllocAligned(s32 heap, u32 size, u32 align);
void IPCiProfInit(void);
void IPCiProfQueueReq(u32 arg0, s32 arg1);
void IPCiProfAck(void);
void IPCiProfReply(u32 arg0, s32 arg1);
void fn_8033D650(s8 arg0, s8 arg1);
void fn_8033D670(s32 arg0, f32 farg0, f32 farg1);
void fn_8033DA00(void *arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4, u32 arg5);
#pragma fp_contract off
void fn_8033DAA0(void *arg0, f32 *arg1, f32 farg0);
#pragma fp_contract reset
void fn_80340070(void *arg0, void *arg1, void *arg2);
void fn_80340080(void *arg0, void *arg1, void *arg2, void *arg3);
void fn_803407C0(void);
void fn_80340D90(s32 arg0, s32 arg1);
void fn_80340DB0(s32 arg0, s32 arg1);
void fn_80340DD0(s32 arg0);
void fn_80340DF0(s32 arg0);
void fn_80340E10(s32 arg0, s32 arg1);
void fn_80340E60(s32 arg0, s32 arg1);
void fn_80341670(void);
void fn_80341680(void);
s32 fn_80341D30(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80341E10(s32 arg0, s32 arg1, s32 arg2);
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
void fn_80342930(void *arg0);
u16 fn_803429F0(s32 arg0);
void fn_80344220(void *arg0);
void fn_80344240(void *arg0, s32 arg1);
void fn_80344270(void *arg0, s32 arg1);
void fn_803442E0(void *arg0, s32 arg1);
void fn_803459B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
void fn_80345A00(void *arg0, s32 arg1, s32 arg2);
void fn_80345EA0(s32 arg0);
void fn_80346190(s32 arg0, s8 arg1, f32 farg0);
void fn_803462C0(f32 (*m)[4], f32 x, f32 y, f32 z);
f32 fn_80346300(f64 farg0, f64 farg1, f64 farg2);
void fn_80346350(f32 (*m)[4], f32 x, f32 y, f32 z);
void fn_80346380(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);
#pragma fp_contract off
void fn_80346480(f32 (*m)[4], f32 t, f32 b, f32 l, f32 r, f32 scaleS, f32 scaleT, f32 transS, f32 transT);
void fn_80346570(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
void fn_80346660(f32 (*m)[4], f32 t, f32 b, f32 l, f32 r, f32 n, f32 f);
#pragma push
#pragma auto_inline off
s32 NANDPrivateCreate(void *arg0, s32 arg1, s32 arg2);
s32 fn_80346DD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#pragma pop
s32 fn_80346ED0(const char *arg0);
#pragma push
#pragma auto_inline off
s32 NANDPrivateDelete(void *arg0);
s32 fn_80347020(const char *arg0, s32 arg1, void *arg2);
#pragma pop
s32 fn_80347100(const char *arg0, s32 arg1, void *arg2);
#pragma fp_contract reset
s32 fn_803471C0(s32 *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw off
s32 fn_80347230(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
s32 NANDWrite(s32 *arg0, s32 arg1, s32 arg2);
s32 fn_80347320(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
s32 fn_803473A0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
s32 fn_80347450(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4);
s32 fn_80347700(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#pragma push
#pragma auto_inline off
void fn_80347780(u8 *arg0, u32 arg1, u32 arg2, u32 arg3);
#pragma pop
void fn_803477E0(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3);
void fn_803479D0(s32 arg0, void *arg1);
#pragma push
#pragma auto_inline off
s32 NANDPrivateGetStatus(void *arg0, void *arg1);
s32 fn_80347AC0(void *arg0, void *arg1, s32 arg2, void *arg3);
s32 fn_80347B50(void *arg0, void *arg1, s32 arg2, void *arg3);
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
s32 nandIsPrivatePath(const char *path);
s32 fn_803484D0(const char *path);
s32 nandIsInitialized(void);
static inline s32 nandIsRelativePath(const char *path) {
    s32 ret;

    if (path[0] == '/') {
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}
void nandGenerateAbsPath(char *absPath, const char *path);
s32 fn_803488C0(s32 arg0, u32 arg1);
void fn_80348990(s32 arg0, s32 *arg1);
s32 fn_803489A0(char *arg0);
M2C_UNK fn_80348A00(s32 arg0, void *arg1);
s32 fn_80348D20(s32 arg0, s32 arg1, s32 arg2, void *arg3);
void fn_80348D70(s32 arg0, void *arg1);
void *fn_80348DF0(void);
void fn_80348E00(void *arg0, s32 arg1, char *arg2, char *arg3);
#pragma push
#pragma dont_inline on
s32 fn_80348EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#pragma pop
#pragma push
#pragma auto_inline off
s32 reserveFileDescriptor(void);
#pragma pop
s32 NANDLoggingAddMessageAsync(void (*callback)(s32), const char *fmt, ...);
void __OSGetIOSRev(void *arg0);
void InquiryCallback(s32 result, void *block);
void *__OSSetExceptionHandler(u8 exception, void *handler);
void *__OSGetExceptionHandler(u8 exception);
u8 fn_8034AC30(void);
void OSRegisterVersion(const char *id);
char *fn_8034AC50(void);
u8 fn_8034ACE0(void);
#pragma dont_inline on
void __OSInitAlarm(void);
#pragma dont_inline reset
void OSCreateAlarm(void *arg0);
void OSSetAlarm(void *alarm, u64 tick, void *handler);
void OSSetPeriodicAlarm(void *alarm, u64 start, u64 period, void *handler);
s32 OnReset(s32 arg0);
void OSSetAlarmUserData(void *arg0, s32 arg1);
s32 OSGetAlarmUserData(void *arg0);
void fn_8034B510(void *arg0, s32 arg1);
void fn_8034B520(u32 tag);
s32 DLInsert(s32 list, HeapCell *cell);
void *OSAllocFromHeap(s32 arg0, s32 arg1);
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
void *OSAllocFromMEM1ArenaLo(u32 size, u32 align);
void __OSStopAudioSystem(void);
#pragma push
#pragma auto_inline off
void DCInvalidateRange(void *arg0, u32 arg1);
#pragma pop
void DCZeroRange(u8 *addr, u32 nBytes);
s32 ICFlashInvalidate(void);
void OSSaveFPUContext(s32 arg0, s32 arg1);
s32 OSGetCurrentContext(void);
void *OSGetStackPointer(void);
void OSClearContext(void *arg0);
void OSReport(const char *fmt, ...);
void OSVReport(void);
void fn_8034D6E0(void (*entry)(void));
void fn_8034D720(void);
void __OSGetExecParams(s32 *params);
void fn_8034D760(s32 arg0);
M2C_UNK __OSLaunchMenu(void);
u16 fn_8034F730(void);
u16 OSSetFontEncode(u16 encode);
M2C_UNK fn_8034FC30(s32 encode, const u8 *string, void **pfont, s32 *pglyph);
s32 __OSSetInterruptHandler(s32 arg0, s32 arg1);
s32 __OSGetInterruptHandler(s32 arg0);
#pragma dont_inline on
void __OSInterruptInit(void);
#pragma dont_inline off
#pragma push
#pragma auto_inline off
M2C_UNK __OSMaskInterrupts(M2C_UNK global);
#pragma pop
M2C_UNK __OSUnmaskInterrupts(M2C_UNK global);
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
s32 __OSSyncSram(void);
u16 OSGetWirelessID(s32 arg0);
void OSSetWirelessID(s32 arg0, u16 arg1);
s32 __OSClearRTCFlags(void);
void __OSInitSystemCall(void);
void DefaultSwitchThreadCallback(void);
void OSInitThreadQueue(void *arg0);
s32 OSGetCurrentThread(void);
s32 OSIsThreadTerminated(void *arg0);
s32 OSDisableScheduler(void);
s32 OSEnableScheduler(void);
void UnsetRun(void *arg0);
s32 __OSGetEffectivePriority(void *arg0);
void __OSPromoteThread(void *arg0, s32 arg1);
void __OSReschedule(void);
#pragma push
#pragma dont_inline on
void OSExitThread(s32 val);
M2C_UNK OSSleepThread(void *queue);
M2C_UNK OSWakeupThread(M2C_UNK *queue);
s32 fn_803546C0(void *thread, s32 priority);
#pragma pop
s32 fn_803547B0(void *arg0);
void *fn_803547C0(void *arg0, void *arg1, void *arg2, u32 arg3);
void *fn_80354860(void);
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
u16 *OSUTF16to32(u16 *arg0, u32 *arg1);
u8 OSUTF32toANSI(u32 arg0);
u16 OSUTF32toSJIS(u32 arg0);
s32 __OSGetIPCBufferHi(void);
s32 __OSGetIPCBufferLo(void);
void __OSInitIPCBuffer(void);
void *fn_80355070(void *arg0);
#pragma push
#pragma dont_inline on
void fn_80355370(void);
M2C_UNK __OSHotReset(void);
s32 fn_80355470(s32 arg0, u32 arg1, u32 arg2);
s32 __OSUnRegisterStateEvent(void);
#pragma pop
s32 fn_803555F0(void);
void __OSDefaultResetCallback(void);
void __OSDefaultPowerCallback(void);
void PlayRecordAlarmCallback(void);
void __OSStartPlayRecord(void);
#pragma dont_inline on
M2C_UNK __OSWriteStateFlags(void *arg0);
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
s32 fn_80356640(s32 arg0, s32 *arg1);
s32 __OSCreateNandbootInfo(void);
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
void OSResumeThread(void *);
s32 fn_80356B90(void);
BOOL OSPlayTimeIsLimited(void);
s32 __OSWriteExpiredFlagIfSet(void);
s32 fn_80356B90(void);
#pragma push
#pragma dont_inline on
void __OSPlayTimeAlarmExpired(void);
#pragma push
#pragma global_optimizer off
void __init_user(void);
#pragma pop
void __init_cpp(void);
void exit(s32 status);
s32 __PADDisableRecalibration(s32 disable);
void SCInit(void);
void OpenCallbackFromReload(s32 arg0);
void fn_80357730(s32 arg0);
void fn_80357820(s32 arg0);
#pragma pop
void fn_803579E0(void);
M2C_UNK SCFindByteArrayItem(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2);
#pragma dont_inline on
s32 SCFindU8Item(u8 *arg0, M2C_UNK arg1);
s32 SCFindU32Item(s32 *arg0, M2C_UNK arg1);
#pragma dont_inline off
void __SCFlushSyncCallback(void);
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
s8 fn_80359270(void);
s32 fn_80359300(void);
#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void SIInit(void);
#pragma cplusplus reset
#pragma pop
void AlarmHandler(void *alarm, void *context);
M2C_UNK SISetSamplingRate(s32 msec);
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
void fn_8035AA80(AxVoice *vpb, s32 priority);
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
void AXRegisterAuxACallback(s32 arg0, s32 arg1);
void AXRegisterAuxBCallback(s32 arg0, s32 arg1);
void AXRegisterAuxCCallback(s32 arg0, s32 arg1);
void AXGetAuxACallback(s32 *arg0, s32 *arg1);
void AXGetAuxBCallback(s32 *arg0, s32 *arg1);
void AXGetAuxCCallback(s32 *arg0, s32 *arg1);
s32 fn_8035B3E0(void);
void *fn_8035B3F0(void);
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
void fn_8035C130(void);
void __AXDSPInitCallback(void);
void __AXDSPResumeCallback(void);
void __AXDSPDoneCallback(void);
void __AXDSPRequestCallback(void);
#pragma dont_inline on
void __AXOutInitDSP(void);
#pragma dont_inline reset
#pragma push
#pragma auto_inline off
void fn_8035C560(void);
#pragma pop
s32 fn_8035C5D0(s32 arg0);
s32 fn_8035C620(void);
s32 fn_8035C650(s32 channel, s16 *dst, s32 count);
#pragma push
#pragma auto_inline off
void fn_8035C720(s32 arg0);
#pragma pop
void *fn_8035C780(void);
void fn_8035C790(s32 *arg0, s32 *arg1, s16 *arg2);
void fn_8035C800(s32 *arg0, s32 *arg1, s16 *arg2);
void fn_8035C9F0(void);
void fn_8035CA50(void);
s32 fn_8035CBC0(void);
s32 fn_8035D430(void);
void fn_8035D440(void *arg0);
void fn_8035D480(void);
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
void *fn_8035DB40(void);
void * fn_8035DB80(void *arg0);

void * fn_8035DBF4(void *arg0, s32 arg1);

void fn_8035DC4C(void);

void fn_8035DC50(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_8035DC68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw reset

void * fn_8035DD74(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void * fn_8035DDBC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void fn_8035F48C(s32);
extern "C" void fn_8035DE44(void *arg0);
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_8000D760(s32);
extern "C" s32 fn_8035DC68(void *, s32, s32, s32, s32, s32);
extern "C" s32 fn_8035DE9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_8035DF6C(void);

s32 fn_8035DF74(void *arg0);

void fn_8035DF84(void);

void fn_8035DF88(void);

Cfg8035DF8C * fn_8035DF8C(Cfg8035DF8C *arg0);

void fn_8035E06C(void *arg0, s32 arg1, s32 arg2);

void fn_8035E080(void *arg0);

void fn_8035E0A0(void *arg0);

extern const s32 lbl_803D8738[];
extern const s32 lbl_803D8758[];
extern const s32 lbl_803D8768[];
void fn_803926FC(s32, s32);
void fn_8039B674(s32, s32, s32);
void fn_8039B610(s32, s32);
void fn_8039D30C(f32);
void fn_80392710(s32);
void fn_80392750(s32, s32);
void fn_803927B0(s32);
void fn_8035E0C8(const void *arg0);

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off
void fn_8035E150(void *arg0);
#pragma scheduling on
#pragma cplusplus on
extern "C" void fn_8035E1D4(void *arg0);
#pragma cplusplus reset

#pragma pop

void fn_8035E35C(void *arg0);

void fn_8035E3D8(void *arg0);

#pragma push
#pragma auto_inline off
void fn_8035E42C(const void *arg0);
#pragma pop

s32 fn_8035E470(void);

#pragma push
#pragma auto_inline off
void * fn_8035E494(void *arg0);

void * fn_8035E538(void *arg0, const f32 *arg1, const f32 *arg2, s32 arg3);

#pragma push
#pragma opt_lifetimes off
void * fn_8035E644(void *arg0, s32 arg1);
#pragma pop

#pragma pop

void * fn_8035E734(void *arg0, s32 arg1);

void fn_8035E7B0(void);

void fn_8035E7B4(void);

void fn_8035E7B8(void *arg0, void *arg1, void *arg2, s32 arg3);

#pragma push
#pragma auto_inline off
void fn_8035E814(void *arg0, f32 farg0, f32 farg1, f32 farg2);
#pragma pop

void fn_8035E834(M2C_UNK arg0, void *arg1);

void fn_8035E844(const void *arg0, void *arg1);

#pragma push
#pragma auto_inline off
void fn_8035E868(void *arg0, f32 farg0, f32 farg1, f32 farg2);
#pragma pop

void fn_8035E888(M2C_UNK arg0, void *arg1);

void fn_8035E898(const void *arg0, void *arg1);

#pragma push
#pragma auto_inline off
void fn_8035E8BC(void *arg0, s32 arg1);
#pragma pop

void fn_8035E8CC(void *arg0, s32 *arg1);

s32 fn_8035E8D8(void *arg0);

void fn_8035E8E0(void *arg0, s32 arg1);

void fn_8035E8EC(void *arg0);

void fn_8035E924(s32 arg0, void *arg1);

void fn_8035E93C(s32 arg0, void *arg1);

void fn_8035E954(s32 arg0, void *arg1);

#pragma global_optimizer off
#pragma dont_inline on
void fn_8035E96C(void *arg0,s32 *arg1);
#pragma dont_inline reset
#pragma global_optimizer reset

void fn_8035EA8C(void *arg0, s32 arg1);

void fn_8035EAC0(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_8035EAF4(void *arg0, s32 arg1);
#pragma pop

s32 fn_8035EB38(s32 arg0);

#pragma push
#pragma auto_inline off
s32 fn_8035EB68(void *arg0, void *arg1);

s32 fn_8035EC28(void *arg0, void *arg1);

#pragma push
#pragma auto_inline off
#pragma opt_lifetimes off
#pragma scheduling off
M2C_UNK fn_8035ECF4(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2);
#pragma scheduling reset
#pragma opt_lifetimes reset
M2C_UNK fn_8035ED58(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2);

M2C_UNK fn_8035EE54(void *arg0);

M2C_UNK fn_8035EF20(void *arg0, u8 *arg1);

#pragma push
#pragma auto_inline off
void * fn_8035EFEC(void *arg0, s32 arg1);
#pragma pop

#pragma pop

#pragma pop

void * fn_8035F08C(void *arg0, s32 arg1);

void fn_8035F108(void);

void fn_8035F10C(void);

void fn_8035F110(void *arg0, f32 farg0);

f32 fn_8035F118(void *arg0);

f32 fn_8035F120(void *arg0);

#pragma push
#pragma auto_inline off
void fn_8035F13C(void *arg0);
#pragma pop

void fn_8035F18C(void);

void fn_8035F190(void);

void fn_8035F194(void);

void fn_8035F198(void);

void fn_8035F19C(void);

void fn_8035F1A0(void);

void fn_8035F1A4(s32 arg0);

void fn_8035F1AC(s32 arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8035F214(s32 arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8035F27C(s32 arg0, void *arg1, s32 arg2, s32 arg3);

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8035F3D4(void *arg0, s32 arg1);
#pragma pop

void fn_8035F48C(s32 arg0);

s32 fn_8035F4A8(void *arg0);

void * fn_8035F4FC(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void * fn_8035F5C0(void *arg0, s32 arg1);
#pragma pop

void fn_8035F67C(void);

void fn_8035F680(void);

s32 fn_8035F684(void *arg0);

s32 fn_8035F6C8(void *arg0);

f32 fn_8035F70C(void *arg0);

s32 fn_8035F750(void *arg0);

void * fn_8035F774(void **arg0);

void * fn_8035F900(void *arg0, s32 arg1);

void * fn_8035F9E8(void *arg0, s32 arg1);

void fn_8035FA6C(void);

void fn_8035FA70(void);

f32 fn_8035FA74(void *arg0);

s32 fn_8035FA90(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8035FB34(void *arg0);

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

#pragma cplusplus off
void fn_8035FDD0(f32 farg0);
#pragma cplusplus reset
void fn_8035FDD0(f32 farg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, f32 *, 0x220) = farg0;
}

#pragma cplusplus off
void fn_8035FDDC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8035FDDC(s32 arg0, s32 arg1) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x214) = arg0;
    M2C_FIELD(lbl_80570978, s32 *, 0x218) = arg1;
}

#pragma cplusplus off
void fn_8035FDF0(s32 arg0);
#pragma cplusplus reset
void fn_8035FDF0(s32 arg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x21C) = arg0;
}

#pragma cplusplus off
void fn_8035FDFC(void);
#pragma cplusplus reset
void fn_8035FDFC(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 0;
}

#pragma cplusplus off
void fn_8035FE0C(void);
#pragma cplusplus reset
void fn_8035FE0C(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 1;
}

#pragma cplusplus off
s32 fn_8035FE1C(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8035FE1C(void *arg0, s32 arg1) {
    M2C_UNK fn_80362D40();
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

#pragma cplusplus off
s32 fn_8035FE84(s32 *arg0, s32 *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_8035FF34(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8035FF34(void *arg0, s32 arg1) {
    M2C_UNK fn_803624D8();
    void fn_803600DC(void *);
    void fn_8036011C(void *);
    void fn_80360198(void *, s32);
    s32 fn_80372FCC(void);
    extern void *lbl_80438AC8[6];

    fn_803624D8(arg0, 0x40);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80438AC8);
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

#pragma cplusplus off
void * fn_8035FFEC(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80360044(void *arg0);
#pragma cplusplus reset
s32 fn_80360044(void *arg0) {
    void fn_803600DC(void *);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        fn_803600DC(arg0);
    }
    return 1;
}

#pragma cplusplus off
s32 fn_80360074(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803600DC(void *arg0);
#pragma cplusplus reset
void fn_803600DC(void *arg0) {
    u64 fn_80382C50(void);

    M2C_FIELD(arg0, u64 *, 0x200) = fn_80382C50();
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
}

#pragma cplusplus off
void fn_8036011C(void *arg0);
#pragma cplusplus reset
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

#pragma global_optimizer off
#pragma cplusplus off
void fn_80360198(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_80360198(void *arg0,s32 arg1) {
f32 fn_80372FEC(void); f32 fn_80372FDC(void); s32 fn_80381544(f32);
f32 x; f32 y;
if(arg1<0 || arg1>=12)arg1=0;
M2C_FIELD(arg0,u16*,0x1F4)=M2C_FIELD(((u8 *)lbl_80438A60)+arg1*8,u16*,4);
x=fn_80372FEC();y=fn_80372FDC();
M2C_FIELD(arg0,s32*,0x20C)=fn_80381544(x);
M2C_FIELD(arg0,s32*,0x210)=fn_80381544(y);
if(M2C_FIELD(arg0,u16*,0x1F4)&1)M2C_FIELD(arg0,s32*,0x218)=M2C_FIELD(arg0,s32*,0x20C)/20;
else if(M2C_FIELD(arg0,u16*,0x1F4)&2)M2C_FIELD(arg0,s32*,0x218)=M2C_FIELD(arg0,s32*,0x20C)-M2C_FIELD(arg0,s32*,0x20C)/10;
if(M2C_FIELD(arg0,u16*,0x1F4)&4)M2C_FIELD(arg0,s32*,0x214)=M2C_FIELD(arg0,s32*,0x210)/20;
else if(M2C_FIELD(arg0,u16*,0x1F4)&8)M2C_FIELD(arg0,s32*,0x214)=M2C_FIELD(arg0,s32*,0x210)-M2C_FIELD(arg0,s32*,0x210)/20;
if(M2C_FIELD(arg0,u16*,0x1F4)&0x10) {
if(M2C_FIELD(arg0,u16*,0x1F4)&3)M2C_FIELD(arg0,s32*,0x214)=M2C_FIELD(arg0,s32*,0x210)/2;
else if(M2C_FIELD(arg0,u16*,0x1F4)&12)M2C_FIELD(arg0,s32*,0x218)=M2C_FIELD(arg0,s32*,0x20C)/2;
}
}
#pragma global_optimizer reset
#pragma cplusplus off
f32 fn_80360324(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma dont_inline on
#pragma cplusplus off
s32 fn_803603D8(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
s32 fn_803603D8(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
 s32 fn_8035FE84(s32 *,s32 *);
 void fn_8039289C(s32,s32,s32);
 void fn_80392908(s32);
 void fn_80393174(s32,s32,s32,s32);
 
 ColorVertex vertices[4];
 s32 spC;
 s32 sp8;
 spC=0;sp8=0;
 if(fn_8035FE84(&spC,&sp8)==0) return 0;
 vertices[0].x=farg0;vertices[0].y=farg1;vertices[0].z=0.0f;vertices[0].color=arg1;
 vertices[1].x=farg2;vertices[1].y=farg1;vertices[1].z=0.0f;vertices[1].color=arg1;
 vertices[2].x=farg0;vertices[2].y=farg3;vertices[2].z=0.0f;vertices[2].color=arg1;
 vertices[3].x=farg2;vertices[3].y=farg3;vertices[3].z=0.0f;vertices[3].color=arg1;
 fn_8039289C(sp8,4,0);
 fn_80393174(sp8,(s32)vertices,4,4);
 fn_80392908(sp8);
 M2C_FIELD(arg0,s32*,0x124)=1;
 M2C_FIELD(sp8,s32*,0x48)=M2C_FIELD(arg0,s32*,0x120);
 return 1;
}

#pragma cplusplus off
s32 fn_8036050C(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
s32 fn_8036050C(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 fn_8035FE84(s32 *, s32 *);
    void fn_8039289C(s32, s32, s32);
    void fn_80393184(s32, s32, s32, s32, s32);
    void fn_80392908(s32);
    
    
    
    
    ColorVertex vertices[4];
    s32 spC;
    s32 sp8;
    u16 flags;
    f32 scale;

    spC = 0;
    sp8 = 0;
    if (fn_8035FE84(&spC, &sp8) == 0) {
        return 0;
    }
    fn_8039289C(sp8, 8, 0);
    flags = M2C_FIELD(arg0, u16 *, 0x1F4);
    scale = 4.0f;
    if (flags & 0x40) {
        scale *= -1.0f;
    }
    if (flags & 0x20) {
        f32 d = farg0 - 1.0f;
        vertices[0].x = d + scale;
        vertices[0].y = farg1 - 2.0f;
        vertices[1].x = d;
        vertices[1].y = farg1;
        vertices[2].x = d;
        vertices[2].y = farg1 + farg2;
        vertices[3].x = d + scale;
        vertices[3].y = 2.0f + (farg1 + farg2);
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = (1.0f + (farg0 + farg3)) - scale;
        vertices[0].y = farg1 - 2.0f;
        vertices[1].x = 1.0f + (farg0 + farg3);
        vertices[1].y = farg1;
        vertices[2].x = 1.0f + (farg0 + farg3);
        vertices[2].y = farg1 + farg2;
        vertices[3].x = (1.0f + (farg0 + farg3)) - scale;
        vertices[3].y = 2.0f + (farg1 + farg2);
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
    } else {
        f32 d;
        f32 e;
        e = farg0 - 2.0f;
        d = farg1 - 1.0f;
        vertices[0].x = e;
        vertices[0].y = d + scale;
        vertices[1].x = farg0;
        vertices[1].y = d;
        vertices[2].x = farg0 + farg2;
        vertices[2].y = d;
        vertices[3].x = 2.0f + (farg0 + farg2);
        vertices[3].y = d + scale;
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = farg0 - 2.0f;
        vertices[0].y = (1.0f + (farg1 + farg3)) - scale;
        vertices[1].x = farg0;
        vertices[1].y = 1.0f + (farg1 + farg3);
        vertices[2].x = farg0 + farg2;
        vertices[2].y = 1.0f + (farg1 + farg3);
        vertices[3].x = 2.0f + (farg0 + farg2);
        vertices[3].y = (1.0f + (farg1 + farg3)) - scale;
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
    }
    fn_80392908(sp8);
    M2C_FIELD(arg0, s32 *, 0x124) = 1;
    M2C_FIELD(sp8, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0x120);
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_80360774(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80360774(void *arg0) {
    s32 fn_803603D8(void *, s32, f32, f32, f32, f32);
    s32 fn_8036050C(void *, s32, f32, f32, f32, f32);
    u64 *fn_80372FA8(void);
    f32 fn_80381560(s32);
    
    
    f32 x, y, h, len, w, h2;
    f32 scale;
    s32 t;

    if (M2C_FIELD(arg0, s32 *, 0x1F8) == 0) {
        return;
    }
    scale = fn_80381560(M2C_FIELD(fn_80372FA8(), s32 *, 0x1C));
    len = scale / (16666.666f * fn_80381560(M2C_FIELD(arg0, s32 *, 0x224)));
    x = (f32) M2C_FIELD(arg0, s32 *, 0x214);
    y = (f32) M2C_FIELD(arg0, s32 *, 0x218);
    h = (f32) (-(M2C_FIELD(arg0, s32 *, 0x21C) * 2));
    len *= (f32) M2C_FIELD(arg0, s32 *, 0x20C) * M2C_FIELD(arg0, f32 *, 0x220);
    if (M2C_FIELD(arg0, u16 *, 0x1F4) & 0x40) {
        len *= -1.0f;
    }
    if (M2C_FIELD(arg0, u16 *, 0x1F4) & 0x20) {
        fn_803603D8(arg0, 0xFF0000FF, x, y, x + len, y + h);
    } else {
        fn_803603D8(arg0, 0xFF0000FF, x, y, x + h, y + len);
    }
    t = (M2C_FIELD(arg0, s32 *, 0x228) + 1) * M2C_FIELD(arg0, s32 *, 0x21C);
    h2 = (f32) t;
    w = (f32) M2C_FIELD(arg0, s32 *, 0x20C) * M2C_FIELD(arg0, f32 *, 0x220);
    if (M2C_FIELD(arg0, u16 *, 0x1F4) & 0x40) {
        w *= -1.0f;
    }
    fn_8036050C(arg0, -1, x, y, h2, w);
}

#pragma cplusplus off
s32 fn_80360928(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_80360928(void *arg0,s32 arg1,s32 arg2) {
f32 fn_80381560(s32);

f32 x,y,width,height,start,end,span;
u32 value,columns;
s32 first,last;
u16 flags;
if(M2C_FIELD(arg0,s32*,0x1F8)) {
value=((u32 (*)(void*,s32))fn_80360324)(arg0,arg2);
x=fn_80381560(M2C_FIELD(arg0,s32*,0x214));
y=fn_80381560(M2C_FIELD(arg0,s32*,0x218));
span=fn_80381560(M2C_FIELD(arg0,s32*,0x20C));
columns=M2C_FIELD(arg0,u32*,0x20C);
last=value/columns;
width=M2C_FIELD(arg0,f32*,0x220)*span;
first=M2C_FIELD(arg0,u32*,0x208)/columns;
height=(f32)M2C_FIELD(arg0,s32*,0x21C);
start=M2C_FIELD(arg0,f32*,0x220)*fn_80381560(M2C_FIELD(arg0,u32*,0x208)%columns);
end=M2C_FIELD(arg0,f32*,0x220)*fn_80381560(value%columns);
flags=M2C_FIELD(arg0,u16*,0x1F4);
if(flags&0x40) {start*=-1.0f;end*=-1.0f;width*=-1.0f;}
if(flags&0x20) {
if(first==last) {
fn_803603D8(arg0,arg1,x+start,height*(f32)first+y,x+end,height*(f32)(first+1)+y);
} else if(last-first==1) {
fn_803603D8(arg0,arg1,x+start,height*(f32)first+y,x+width,height*(f32)(first+1)+y);
fn_803603D8(arg0,arg1,x,height*(f32)last+y,y+end,height*(f32)(last+1)+y);
} else {
fn_803603D8(arg0,arg1,x+start,height*(f32)first+y,x+width,height*(f32)(first+1)+y);
fn_803603D8(arg0,arg1,x,height*(f32)(first+1)+y,x+width,height*(f32)last+y);
fn_803603D8(arg0,arg1,x,height*(f32)last+y,y+end,height*(f32)(last+1)+y);
}
} else {
if(first==last) {
fn_803603D8(arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+end);
} else if(last-first==1) {
fn_803603D8(arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+width);
fn_803603D8(arg0,arg1,height*(f32)last+x,y,height*(f32)(last+1)+x,y+end);
} else {
fn_803603D8(arg0,arg1,height*(f32)first+x,y+start,height*(f32)(first+1)+x,y+width);
fn_803603D8(arg0,arg1,height*(f32)(first+1)+x,y,height*(f32)last+x,y+width);
fn_803603D8(arg0,arg1,height*(f32)last+x,y,height*(f32)(last+1)+x,y+end);
}
}
M2C_FIELD(arg0,u32*,0x208)=value;
M2C_FIELD(arg0,u32*,0x228)=value/M2C_FIELD(arg0,u32*,0x20C);
return value;
}return 0;
}

#pragma dont_inline reset
void fn_80360E08(void);

void fn_80360E0C(void);

void fn_80360E10(void);

void fn_80360E14(void);

void fn_80360E18(void);

void fn_80360E1C(f32 farg0, f32 farg1);

void fn_80360E28(f32 *arg0, f32 *arg1);

s32 fn_80360E3C(void);

s32 fn_80360EA0(void);

s32 fn_80360EF0(void);

void fn_80360F2C(void);

#pragma push
#pragma dont_inline on
void fn_80360F38(void);
#pragma pop
s32 fn_80360FBC(void);

s32 fn_80360FF8(void);

void fn_8036101C(s32 arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void fn_80361024(s32 arg0, void *arg1);

void fn_8036108C(s32 arg0, void *arg1);

#pragma global_optimizer off
#pragma opt_lifetimes on
#pragma global_optimizer on
#pragma global_optimizer off
#pragma opt_lifetimes on
s32 fn_803610E8(void *arg0, s32 arg1);
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off

#pragma cplusplus off
s32 fn_80361698(void *arg0);

s32 fn_80361814(void *arg0);

s32 fn_803619AC(void *arg0,s32 arg1);

#pragma cplusplus reset

#pragma pop

s32 fn_80361B54(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80361BE4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80361D00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80361E14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma global_optimizer off
s32 fn_80361F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma global_optimizer off
s32 fn_80362054(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8036217C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop
#pragma global_optimizer reset
#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_803622B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_803623E8(s32 arg0, s32 arg1, s32 arg2);

void fn_803623F8(s32 arg0, s32 arg1, s32 arg2);

void fn_80362408(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80362410(s32 arg0, s32 arg1, s32 arg2);

void fn_80362420(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80362428(s32 arg0, s32 arg1, s32 arg2);

void fn_80362438(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80362440(s32 arg0, s32 arg1, s32 arg2);

void fn_80362450(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80362458(s32 arg0, s32 arg1, s32 arg2);

void fn_80362468(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80362470(void);

s32 fn_80362484(void);

void fn_80362498(void);

M2C_UNK fn_803624D8(Obj80362 *arg0, s32 arg1);

M2C_UNK fn_803625BC(Obj80362 *arg0, s32 arg1);

void fn_80362684(Obj80362 *arg0);

#pragma push
#pragma opt_propagation off
M2C_UNK fn_80362720(Obj80362 *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_80362898(Obj80362 *arg0);
#pragma cplusplus reset

s32 fn_80362950(void *arg0);

s32 fn_80362968(void *arg0);

s32 fn_80362980(void *arg0);

void fn_8036298C(void *arg0);

s32 fn_80362998(void *arg0, void *arg1);

s32 fn_803629A8(void *arg0, void *arg1, s32 arg2);

void fn_803629C0(s32 arg0, s32 arg1);

void fn_803629CC(void);

void fn_803629D0(void);

void fn_803629D4(void);

s32 fn_803629D8(void *arg0);

#pragma global_optimizer off
#pragma cplusplus off
#pragma use_lmw_stmw on
s32 fn_80362AA4(s32 arg,s32 arg1,s32 arg2);
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma global_optimizer reset

void fn_80362BB0(void *arg0);

void fn_80362C34(void *arg0);

#pragma dont_inline on
s32 fn_80362CB8(void *arg0, void *arg1);
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma opt_store_scheduling on
s32 fn_80362D40(void *arg0, void *arg1);

#pragma push
#pragma dont_inline on
s32 fn_80362DC8(s32 arg0, s32 arg1, s32 arg2);

void *fn_80372F00(s32);
#pragma function_align 4
s32 fn_80362E6C(void *arg0, void *list, s32 item);
#pragma function_align reset

s32 fn_80362F30(void *arg0, void **arg1);

s32 fn_80362E6C(void *, void *, s32);
void fn_80362FC4(void *arg0, void *arg1);

#pragma push
#pragma dont_inline on
s32 fn_80363004(void *arg0);
s32 fn_80363074(void *arg0);

s32 fn_803630F4(void *arg0);

s32 fn_80363164(void *arg0);

s32 * fn_803631E4(IdTable_803631E4 *table, u32 id);

#pragma pop
#pragma push
#pragma auto_inline off
void * fn_803632B4(Obj80362 *arg0);

#pragma use_lmw_stmw on
s32 fn_803632F4(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_803633CC(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma pop

s32 fn_803634A0(void);

void fn_803634D8(s32 arg0);

void fn_803634E4(s32 arg0);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_lifetimes on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_lifetimes on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_lifetimes on
void fn_803634F0(s32 arg0,s32 low,s32 high);

void fn_8036365C(s32 arg0, s32 arg1);

void fn_80363674(M2C_UNK arg0, M2C_UNK arg1);

s32 fn_8036367C(u8 *arg0, s32 arg1, s32 arg2);
#pragma scheduling reset
#pragma opt_lifetimes reset
s32 fn_803639AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_80363A2C(void *arg0);

s32 fn_80363A64(s32 arg0, s32 arg1);

s32 fn_80363B04(void *arg0);

#pragma use_lmw_stmw on
s32 fn_80363C18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

s32 fn_80363CF0(void *arg0);

s32 fn_80363D3C(s32 arg0, s32 arg1);

#pragma function_align 4
s32 fn_80363DDC(s32 arg0);
#pragma function_align reset

#pragma use_lmw_stmw on
void * fn_80363E1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" void fn_80363EA0(void);
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80363EEC(void);

s32 fn_80363EF4(void);

s32 fn_80363F2C(void);

#pragma dont_inline off

u8 fn_80363F64(s32 arg0);

u8 fn_80363F84(s32 arg0);

u8 fn_80363FA4(s32 arg0);

void * fn_80363FCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_80364104(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8037D0E8(void *, s32);
extern "C" void * fn_80364164(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma use_lmw_stmw on
s32 fn_80364318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma cplusplus on
#pragma global_optimizer on
#pragma dont_inline on
extern "C" s32 fn_803643B4(s32 arg0);
extern "C" void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
extern "C" void *fn_8037CF7C(s32, s32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);
extern "C" void fn_803648C0(void *);
extern "C" M2C_UNK fn_803744FC(s32, s32);
extern "C" s32 fn_803647B0(s32 arg0);
#pragma cplusplus reset

void fn_803648C0(void *arg0);

void fn_8036491C(u8 *arg0, s32 arg1);

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
s32 fn_803649E0(void *arg0, s32 arg1, u16 arg2, u32 arg3);
#pragma pop

void fn_80364C90(void *arg0, s32 arg1);

void fn_80364CC4(void *arg0);

s32 fn_80364CF4(void *arg0, u16 code);

#pragma dont_inline on
s32 fn_80364E7C(void *arg0,s32 arg1);

#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
s32 fn_80364F88(void *arg0, s32 arg1);
s32 fn_803650D4(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline reset
s32 fn_80365220(s32 arg0, s32 arg1);

#pragma dont_inline reset
#pragma function_align 4
u8 * fn_80365348(u8 *arg0, u32 arg1);
#pragma function_align reset

u8 fn_803653D4(void *arg0, u32 arg1);

#pragma push
#pragma dont_inline on
s32 fn_80365460(void *arg0);

#pragma push
#pragma opt_common_subs off
void fn_80365474(void *arg0, u8 *src, s32 mode, u32 width, u32 height, u8 *dst, s32 x, s32 y, u32 clip);
#pragma pop

#pragma pop

s32 fn_80365744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma dont_inline on
s32 fn_80365758(void *arg0);
#pragma pop

s32 fn_80365764(void *arg0, f32 *out, u32 c);

s32 fn_803658C4(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma opt_lifetimes on
s32 fn_80365934(s32 arg0, s32 arg1, s32 unused, s32 arg3);
#pragma pop
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off

#pragma push
#pragma cplusplus off
#pragma force_active on
#pragma explicit_zero_data on
u32 lbl_80438A60[26] = {
    0, 0x00050000, 1, 0x00250000, 2, 0x00110000, 3, 0x00090000,
    4, 0x00690000, 5, 0x00340000, 6, 0x00780000, 7, 0x00460000,
    8, 0x00260000, 9, 0x00520000, 0x0000000A, 0x004A0000, 0x0000000B, 0x006A0000,
    0x0000000C, 0x006A0000
};  /* 0x80438A60 size 0x68 */
void *lbl_80438AC8[6] = {
    0, 0, &fn_8035FFEC, &fn_80363674,
    &fn_803639AC, 0
};  /* 0x80438AC8 size 0x18 */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
void *lbl_80570978 = 0;  /* 0x80570978 */
void *lbl_8057097C = 0;  /* 0x8057097C */
#pragma pop
