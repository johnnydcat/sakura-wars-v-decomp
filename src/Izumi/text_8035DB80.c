/* Functions from 0x8035DB80 to 0x80365A94, split off text_80337BC4.c; the declarations above the first of them are the ones that file had before it. */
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
extern u8 lbl_80438A60[];
#include "stdarg.h"
typedef struct SortEntry803634 { u64 key; u32 value; u32 extra; } SortEntry803634;
typedef struct SortEntry803634b { u64 key; u64 data; } SortEntry803634b;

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
void *fn_8035DB80(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    extern M2C_UNK lbl_804389A0[8];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804389A0;
    M2C_FIELD(arg0, s32 *, 0) = 0x47585648;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x60000000;
    return arg0;
}

void *fn_8035DBF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035DC4C(void) {

}

void fn_8035DC50(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg2 + 0x10;
    }
}

#pragma use_lmw_stmw on
s32 fn_8035DC68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 fn_80383ED4(s32);
 s32 fn_8035F4A8(void*);
 s32 fn_80383E68(void*,s32,s32,s32);
 void fn_80383F1C(void*,s32);
 M2C_UNK fn_8039FE84(void*);
 s32 size;
 u32 v;
 void *data;
 void *p;
 s32 result;
 u32 flags;
 if(M2C_FIELD(arg0,void**,0x3C)!=NULL) return 0;
 size=fn_80383ED4(arg5);
 if(((s32 (*)(void*,s32))fn_8035F4A8)(arg0,size)==0) {
 M2C_FIELD(arg0,u32*,4)|=0x40000000; return 0;
 }
 data=M2C_FIELD(arg0,void**,0x20);
 M2C_FIELD(data,u32*,0)=0x48565847;
 M2C_FIELD(arg0,s32*,0x44)=arg5;
 M2C_FIELD(arg0,s32*,0x40)=size;
 v=M2C_FIELD(data,u32*,8);
 p=(u8*)data+(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)));
 M2C_FIELD(arg0,void**,0x3C)=p;
 fn_80383F1C(p,size);
 fn_8039FE84((void*)arg2);
 result=fn_80383E68(M2C_FIELD(arg0,void**,0x3C),arg1+0x40,arg3,arg4);
 M2C_FIELD(arg0,s32*,0x48)=M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,8);
 flags=M2C_FIELD(arg0,u32*,4)|0x20000000;
 M2C_FIELD(arg0,u32*,4)=flags;
 if(result==0) M2C_FIELD(arg0,u32*,4)=flags|0x40000000;
 return 1;
}
#pragma use_lmw_stmw reset

void *fn_8035DD74(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    extern M2C_UNK lbl_80438980[8];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438980;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void *fn_8035DDBC(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_80438980[8];
    Slot3Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80438980;
        if (child != NULL) {
            child->slot3();
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void fn_8035F48C(s32);
extern "C" void fn_8035DE44(void *arg0) {
    Slot3Obj *child;

    child = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
    if (child != NULL) {
        child->slot3();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    fn_8035F48C((s32) arg0);
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_8000D760(s32);
extern "C" s32 fn_8035DC68(void *, s32, s32, s32, s32, s32);
extern "C" s32 fn_8035DE9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Slot3Obj *temp_r9;
    void *var_r3;
    s32 ret;

    temp_r9 = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
    M2C_FIELD(arg0, u32 *, 4) &= 0x9FFFFFFF;
    if (temp_r9 != NULL) {
        temp_r9->slot3();
    }
    var_r3 = (void *) fn_8000D760(0x50);
    if (var_r3 != NULL) {
        var_r3 = fn_8035DB80(var_r3);
    }
    M2C_FIELD(arg0, void **, 0x3C) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    ret = fn_8035DC68(var_r3, arg1, arg2, arg3, arg4, arg5);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 4) & 0x40000000) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return ret;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_8035DF6C(void) {
    return 0;
}

s32 fn_8035DF74(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xC) & 0xF;
}

void fn_8035DF84(void) {

}

void fn_8035DF88(void) {

}

Cfg8035DF8C *fn_8035DF8C(Cfg8035DF8C *arg0) {
    void fn_8035E06C(void *arg0, s32 arg1, s32 arg2);
    extern const f32 lbl_805755E8;
    extern const f32 lbl_805755EC;
    extern const f32 lbl_805755F0;
    extern const f32 lbl_805755F4;
    extern const f32 lbl_805755F8;

    arg0->unk42 = 0x7F;
    arg0->unk4C = 3;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk4D = 0;
    arg0->unk10 = 0;
    fn_8035E06C(arg0, -1, 0);
    arg0->unk1C = lbl_805755E8;
    arg0->unk20 = -1;
    arg0->unk24 = lbl_805755EC;
    arg0->unk28 = lbl_805755F0;
    arg0->unk2C = lbl_805755F4;
    arg0->unk30 = lbl_805755F4;
    arg0->unk34 = -1;
    arg0->unk40 = 0xF70;
    arg0->unk38 = lbl_805755E8;
    arg0->unk3C = lbl_805755F8;
    arg0->unk44 = 0;
    arg0->unk45 = 0;
    arg0->unk46 = 1;
    arg0->unk47 = 1;
    arg0->unk48 = 1;
    arg0->unk49 = 1;
    arg0->unk4A = 0;
    arg0->unk4B = 0;
    arg0->unk4D = ((arg0->unk4D & 0xC7) | 0x18) & 0xF8;
    return arg0;
}

void fn_8035E06C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg2 | (M2C_FIELD(arg0, s32 *, 0x10) & arg1));
}

void fn_8035E080(void *arg0) {
    extern const s32 lbl_803D8738[];
    void fn_803926FC(s32, s32);
    s32 idx = (s8) M2C_FIELD(arg0, u8 *, 0x4C);
    s32 i = idx - 1;
    fn_803926FC(lbl_803D8738[i], idx);
}

void fn_8035E0A0(void *arg0) {
extern const s32 lbl_803D8738[];
void fn_8039B674(s32,s32,s32);
s32 idx = M2C_FIELD(arg0,s8*,0x4C);
s32 i = idx-1;
fn_8039B674((M2C_FIELD(arg0,u32*,0x10)>>2)&1,lbl_803D8738[i],idx);
}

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
void fn_8035E0C8(const void *arg0) {
    s32 flags = M2C_FIELD(arg0, const s32 *, 0x10);

    if (flags & 8) {
        fn_8039B610(1, 2);
    } else if (flags & 0x02000000) {
        fn_8039B610(1, 1);
    } else if (flags & 0x08000000) {
        fn_8039B610(1, 0);
    } else {
        fn_8039B610(0, 0);
    }
    fn_8039D30C(M2C_FIELD(arg0, const f32 *, 0x38));
}

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off
void fn_8035E150(void *arg0) {
    extern const s32 lbl_803D8758[];
    extern const s32 lbl_803D8768[];
    void fn_80392710(s32);
    void fn_80392750(s32, s32);
    void fn_803927B0(s32);
    u8 bits;
    u32 mode;
    u32 mask;

    fn_80392710(lbl_803D8758[M2C_FIELD(arg0, u8 *, 0x4D) & 7]);
    bits = M2C_FIELD(arg0, u8 *, 0x4D);
    mode = (bits >> 3) & 7;
    mask = (bits >> 3) & 4;
    if (!mask) {
        if (mode >= 4) {
            mode = 3;
        }
        fn_80392750(lbl_803D8768[mode], mode);
    } else {
        fn_803927B0(0);
    }
    fn_8035E0C8(arg0);
}
#pragma scheduling on
#pragma cplusplus on
extern "C" void fn_8035E1D4(void *arg0) {
M2C_UNK fn_8039B6E0(M2C_UNK,M2C_UNK);
M2C_UNK fn_8039B744(s32,M2C_UNK);
M2C_UNK fn_8039B7C8(s32,M2C_UNK);
M2C_UNK fn_8039B8B4(M2C_UNK,M2C_UNK);
M2C_UNK fn_8039BFA8(f32 *);
M2C_UNK fn_8039BFD8(f32 *);
M2C_UNK fn_8039C008(f32 *);
M2C_UNK fn_8039C038(f32 *);
M2C_UNK fn_8039D364(s32);
M2C_UNK fn_8039D388(s32);
M2C_UNK fn_8039D398(f32);
M2C_UNK fn_8039D3AC(s32);
extern f32 lbl_803D8778[];

s32 a,b;
u32 flags;
fn_8039B8B4(-0x506,0);
flags=M2C_FIELD(arg0,u32 *,0x10);
if(flags&0x30000023){
f32 z,y,x,w;
volatile f32 v[4];
w=M2C_FIELD(arg0,f32 *,12);x=M2C_FIELD(arg0,f32 *,0);y=M2C_FIELD(arg0,f32 *,4);z=M2C_FIELD(arg0,f32 *,8);
v[3]=w;v[0]=x;v[1]=y;v[2]=z;
if(flags&1){fn_8039B8B4(-1,0x100);fn_8039BFD8((f32 *)v);}
else if(flags&2){fn_8039B8B4(-1,0x400);fn_8039C038((f32 *)v);}
flags=M2C_FIELD(arg0,u32 *,0x10);
if(flags&0x10000000){fn_8039B8B4(-1,1);fn_8039BFA8((f32 *)v);}
else if(flags&0x20000000){fn_8039B8B4(-1,4);fn_8039C008((f32 *)v);}
if(M2C_FIELD(arg0,u32 *,0x10)&0x20){fn_8039B8B4(-1,1);fn_8039BFA8(lbl_803D8778);}
}
flags=M2C_FIELD(arg0,u32 *,0x10);
b=1;
if(flags&0x40000010){a=1;if(flags&0x10)b=0;}else a=0;
fn_8039B6E0(a,b);
fn_8039B7C8((M2C_FIELD(arg0,u32 *,0x10)>>15)&1,0);
fn_8039B744((M2C_FIELD(arg0,u32 *,0x10)>>24)&1,0);
fn_8039D364((M2C_FIELD(arg0,u32 *,0x10)>>23)&1);
fn_8039D388(((M2C_FIELD(arg0,u32 *,0x10)>>16)&1)^1);
fn_8039D398(M2C_FIELD(arg0,f32 *,0x3C));
fn_8039D3AC((M2C_FIELD(arg0,u32 *,0x10)>>22)&1);
}
#pragma cplusplus reset

#pragma pop

void fn_8035E35C(void *arg0) {
    void *fn_80372FB4();
    M2C_UNK fn_8039CEC4();
    M2C_UNK fn_8039CEDC();
    M2C_UNK fn_8039CEF4(f32, f32, f32, f32);
    M2C_UNK fn_8039D0B4(u8, u8, u8);
    u32 temp_r0;
    void *temp_r3;

    temp_r3 = fn_80372FB4();
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x40) {
        M2C_FIELD(temp_r3, s32 *, 0x20) = 1;
        fn_8039CEC4();
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
        fn_8039D0B4((u8) temp_r0, (u8) (temp_r0 >> 8U), (u8) (temp_r0 >> 0x10U));
        fn_8039CEF4(M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30));
        return;
    }
    M2C_FIELD(temp_r3, s32 *, 0x20) = 0;
    fn_8039CEDC();
}

void fn_8035E3D8(void *arg0) {
    M2C_UNK fn_8039D224(u8, u8, u8);
    M2C_UNK fn_8039D260(u8, u8, u8);
    M2C_UNK fn_8039D29C(u8, u8);
    fn_8039D224(M2C_FIELD(arg0, u8 *, 0x44), M2C_FIELD(arg0, u8 *, 0x45), M2C_FIELD(arg0, u8 *, 0x46));
    fn_8039D260(M2C_FIELD(arg0, u8 *, 0x47), M2C_FIELD(arg0, u8 *, 0x48), M2C_FIELD(arg0, u8 *, 0x49));
    fn_8039D29C(M2C_FIELD(arg0, u8 *, 0x4B), M2C_FIELD(arg0, u8 *, 0x4A));
}

#pragma push
#pragma auto_inline off
void fn_8035E42C(const void *arg0) {
    M2C_UNK fn_8039D374(f32);
    M2C_UNK fn_8039D398(f32);
    M2C_UNK fn_8039D3AC(s32);

    fn_8039D374(M2C_FIELD(arg0, const f32 *, 0x1C));
    fn_8039D398(M2C_FIELD(arg0, const f32 *, 0x3C));
    fn_8039D3AC((M2C_FIELD(arg0, const u32 *, 0x10) >> 22) & 1);
}
#pragma pop

s32 fn_8035E470(void) {
    M2C_UNK fn_80388B9C();
    fn_80388B9C();
    return 1;
}

#pragma push
#pragma auto_inline off
void *fn_8035E494(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8035EF20(void *, u8 *);
    s32 fn_803A1360(void *, s32);
    extern u8 lbl_804389C0[32];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389C0;
    fn_8035EF20(arg0, lbl_804389C0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803A1360((u8 *) arg0 + 0x3C, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4B);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035E538(void *arg0, const f32 *arg1, const f32 *arg2, s32 arg3) {
 M2C_UNK fn_8035F2E4(void *,s32);
 M2C_UNK fn_8035EF20(void *,u8 *);
 s32 fn_803A1360(void *,s32);
 extern u8 lbl_804389C0[32];
 f32 h,g,f,e,d,c,b,a;
 fn_8035F2E4(arg0,0);
 M2C_FIELD(arg0,u8**,0x10)=lbl_804389C0;
 fn_8035EF20(arg0,lbl_804389C0);
 if(M2C_FIELD(arg0,u32*,4)&0x40000000) return arg0;
 if(fn_803A1360((u8*)arg0+0x3C,0)==0) {
 M2C_FIELD(arg0,u32*,4)|=0x40000000;
 fn_8036A57C(3,0x4B);
 return arg0;
 }

 M2C_FIELD(arg0,f32*,0xC0)=arg1[0];
 M2C_FIELD(arg0,f32*,0xC4)=arg1[1];
 M2C_FIELD(arg0,f32*,0xC8)=arg1[2];
 M2C_FIELD(arg0,f32*,0xCC)=arg1[3];
 M2C_FIELD(arg0,f32*,0xD0)=arg2[0];
 M2C_FIELD(arg0,f32*,0xD4)=arg2[1];
 M2C_FIELD(arg0,f32*,0xD8)=arg2[2];
 M2C_FIELD(arg0,f32*,0xDC)=arg2[3];
 M2C_FIELD(arg0,s32*,0xF0)=arg3;
 M2C_FIELD(arg0,s32*,0x1C)=0;
 M2C_FIELD(arg0,u32*,4)|=0x20000000;
 return arg0;
}

#pragma push
#pragma opt_lifetimes off
void *fn_8035E644(void *arg0, s32 arg1) {
 extern F80575600 lbl_80575600;
 extern u8 lbl_804389C0[32];
 M2C_UNK fn_8035F2E4(void *,s32);
 M2C_UNK fn_8035EF20(void *,u8 *);
 s32 fn_803A13A4(void *,s32);
 M2C_UNK fn_803A15CC(void *,void *);
 M2C_UNK fn_803A15D4(void *,void *);
 M2C_UNK fn_803A15E0(void *,void *);
 M2C_UNK fn_803A15EC(void *,void *);
 struct Cam {
 u8 pad0[4]; u32 flags; u8 pad8[8]; u8 *unk10;
 u8 pad14[8]; s32 unk1C; s32 unk20; u8 pad24[0x18];
 f32 mtx[0x21]; f32 unkC0[4]; f32 unkD0[4]; f32 unkE0[4]; s32 unkF0;
 } *a=arg0;
 f32 sp8[4]; f32 z; u32 flags;
 fn_8035F2E4(arg0,arg1);
 a->unk10=lbl_804389C0;
 fn_8035EF20(a,lbl_804389C0);
 if(a->flags&0x40000000) return a;
 if(fn_803A13A4(a->mtx,a->unk20)==0) {
 a->flags|=0x40000000; fn_8036A57C(3,0x4B); return a;
 }
 fn_803A15CC(a->unkC0,a->mtx);
 fn_803A15D4(a->unkD0,a->mtx);
 fn_803A15E0(a->unkE0,a->mtx);
 fn_803A15EC(sp8,a->mtx);
 z=-sp8[2];
 a->unk1C=0;
 flags=a->flags;
 a->flags=flags|0x20000000;
 a->unkF0=lbl_80575600*z;
 return a;
}
#pragma pop

#pragma pop

void *fn_8035E734(void *arg0, s32 arg1) {
    M2C_UNK fn_803A1454(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804389C0[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389C0;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_803A1454((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035E7B0(void) {

}

void fn_8035E7B4(void) {

}

void fn_8035E7B8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void fn_8035E834(M2C_UNK, void *);
    void fn_8035E888(M2C_UNK, void *);
    void fn_8035E8BC(void *, s32);

    fn_8035E834((M2C_UNK)arg0, arg1);
    fn_8035E888((M2C_UNK)arg0, arg2);
    fn_8035E8BC(arg0, arg3);
}

#pragma push
#pragma auto_inline off
void fn_8035E814(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    extern const f32 lbl_80575604;
    M2C_FIELD(arg0, f32 *, 0xC0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xC8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xCC) = lbl_80575604;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}
#pragma pop

void fn_8035E834(M2C_UNK arg0, void *arg1) {
    void fn_8035E814(void *, f32, f32, f32);

    fn_8035E814((void *)arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

void fn_8035E844(const void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xCC);
}

#pragma push
#pragma auto_inline off
void fn_8035E868(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    extern const f32 lbl_80575604;
    M2C_FIELD(arg0, f32 *, 0xD0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xD4) = farg1;
    M2C_FIELD(arg0, f32 *, 0xD8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xDC) = lbl_80575604;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}
#pragma pop

void fn_8035E888(M2C_UNK arg0, void *arg1) {
    void fn_8035E868(void *, f32, f32, f32);

    fn_8035E868((void *)arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

void fn_8035E898(const void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0xD0);
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xDC);
}

#pragma push
#pragma auto_inline off
void fn_8035E8BC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}
#pragma pop

void fn_8035E8CC(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0xF0);
}

s32 fn_8035E8D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF0);
}

void fn_8035E8E0(void *arg0, s32 arg1) {
    fn_8035E8BC(arg0, M2C_FIELD(arg0, s32 *, 0xF0) + arg1);
}

void fn_8035E8EC(void *arg0) {
    M2C_UNK fn_803A1010(s32);
    fn_803A1010((s32) arg0 + 0xE0);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

void fn_8035E924(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);

    fn_8035ECF4(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 1, 0);
}

void fn_8035E93C(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ED58(s32, f32, f32, f32, s32, s32);

    fn_8035ED58(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 1, 0);
}

void fn_8035E954(s32 arg0, void *arg1) {
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);
    fn_8035ECF4(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8), 0, 1);
}

#pragma global_optimizer off
#pragma dont_inline on
void fn_8035E96C(void *arg0,s32 *arg1) {
M2C_UNK fn_80371EA0(void*,void*,void*);
M2C_UNK fn_803A1018(void*,void*,void*);
M2C_UNK fn_8039F67C(void*,void*,s32);
M2C_UNK fn_8039F828(void*,void*);
M2C_UNK fn_8039E750(void*,void*,void*);
M2C_UNK fn_803A11D0(void*,void*,void*);
f32 matrix[12];
CameraVec4 delta,axis,axis2,rotation,copy,out;
fn_80371EA0(&delta,(u8*)arg0+0xC0,(u8*)arg0+0xD0);
fn_803A1018(&axis,(u8*)arg0+0xE0,&delta);
fn_8039F67C(&rotation,&axis,arg1[0]);
fn_8039F828(matrix,&rotation);
fn_8039E750(&delta,matrix,&delta);
fn_803A1018(&axis2,&delta,&axis);
fn_8039F67C(&rotation,&axis2,arg1[1]);
fn_8039F828(matrix,&rotation);
fn_8039E750(&delta,matrix,&delta);
fn_8035E8E0(arg0,arg1[2]);
fn_803A11D0(&out,(u8*)arg0+0xD0,&delta);
copy=out;
M2C_FIELD(arg0,f32*,0xC0)=copy.x;
M2C_FIELD(arg0,f32*,0xC4)=copy.y;
M2C_FIELD(arg0,f32*,0xC8)=copy.z;
M2C_FIELD(arg0,f32*,0xCC)=copy.w;
M2C_FIELD(arg0,s32*,0xF4)=1;
}
#pragma dont_inline reset
#pragma global_optimizer reset

void fn_8035EA8C(void *arg0, s32 arg1) {
    void fn_8035E96C(void *, s32 *);
    s32 sp8[3];

    sp8[0] = arg1;
    sp8[1] = 0;
    sp8[2] = 0;
    fn_8035E96C(arg0, sp8);
}

void fn_8035EAC0(void *arg0, s32 arg1) {
    void fn_8035E96C(void *, s32 *);
    s32 sp8[3];

    sp8[0] = 0;
    sp8[1] = arg1;
    sp8[2] = 0;
    fn_8035E96C(arg0, sp8);
}

#pragma push
#pragma auto_inline off
void fn_8035EAF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8035EE54();
    M2C_UNK fn_8039E270();

    fn_8035EE54(arg0);
    fn_8039E270(arg1, (s32) arg0 + 0x90);
}
#pragma pop

s32 fn_8035EB38(s32 arg0) {
    M2C_UNK fn_8035EE54();
    fn_8035EE54();
    return arg0 + 0x90;
}

#pragma push
#pragma auto_inline off
s32 fn_8035EB68(void *arg0, void *arg1) {
    extern F80575600 lbl_80575600;
    f32 fn_8035F118(void *);
    M2C_UNK fn_803A15CC(void *, void *);
    M2C_UNK fn_803A15D4(void *, void *);
    M2C_UNK fn_803A15E0(void *, void *);
    M2C_UNK fn_803A15EC(void *, void *);
    M2C_UNK fn_803A1744(void *, void *);
    struct Cam {
        u8 pad0[4];
        u32 flags;
        u8 pad8[0x34];
        f32 mtx[0x21];
        f32 unkC0[4];
        f32 unkD0[4];
        f32 unkE0[4];
        s32 unkF0;
        s32 unkF4;
    } *a = arg0, *b = arg1;
    f32 sp8[4];
    s32 ret = 0;

    if ((a->flags & 0x20000000) && (b->flags & 0x20000000)) {
        fn_8035F118(b);
        fn_803A1744(a->mtx, b->mtx);
        fn_803A15CC(a->unkC0, a->mtx);
        fn_803A15D4(a->unkD0, a->mtx);
        fn_803A15E0(a->unkE0, a->mtx);
        fn_803A15EC(sp8, a->mtx);
        a->unkF0 = lbl_80575600 * -sp8[2];
        a->unkF4 = 1;
        ret = 1;
    }
    return ret;
}

s32 fn_8035EC28(void *arg0, void *arg1) {
    f32 fn_8035F118(void *);
    M2C_UNK fn_8035EE54();
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    s32 fn_803A1360(void *, s32);
    M2C_UNK fn_803A1454(void *);
    M2C_UNK fn_803A1458(void *, void *);
    M2C_UNK fn_803A1744(void *, void *);
    u8 sp8[0x30];
    u8 sp38[0x60];
    s32 ret = 0;
    void *p;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) && (M2C_FIELD(arg1, u32 *, 4) & 0x20000000)) {
        if (fn_803A1360(sp38, 0) == 0) {
            fn_8036A57C(3, 0x4B);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0xF4) = 1;
        fn_8035EE54(arg0);
        fn_8035F118(arg1);
        fn_803A1744(sp38, (u8 *) arg1 + 0x3C);
        fn_803A1458(sp8, sp38);
        fn_803A1454(sp38);
        p = (u8 *) arg0 + 0x90;
        fn_8039E2A8(p, sp8, p);
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        ret = 1;
    }
    return ret;
}

#pragma push
#pragma auto_inline off
#pragma opt_lifetimes off
#pragma scheduling off
M2C_UNK fn_8035ECF4(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
f32 vz,vy,vx;
if(arg1){vx=M2C_FIELD(arg0,f32*,0xC0);vy=M2C_FIELD(arg0,f32*,0xC4);vz=M2C_FIELD(arg0,f32*,0xC8);
vx+=x;vy+=y;vz+=z;
M2C_FIELD(arg0,f32*,0xC0)=vx;M2C_FIELD(arg0,f32*,0xC4)=vy;M2C_FIELD(arg0,f32*,0xC8)=vz;}
if(arg2){vx=M2C_FIELD(arg0,f32*,0xD0);vz=M2C_FIELD(arg0,f32*,0xD8);vx+=x;vy=M2C_FIELD(arg0,f32*,0xD4);vz+=z;y=vy+y;
M2C_FIELD(arg0,f32*,0xD0)=vx;M2C_FIELD(arg0,f32*,0xD4)=y;M2C_FIELD(arg0,f32*,0xD8)=vz;}
M2C_FIELD(arg0,s32*,0xF4)=1;
}
#pragma scheduling reset
#pragma opt_lifetimes reset
M2C_UNK fn_8035ED58(s32 arg0, f32 x, f32 y, f32 z, s32 arg1, s32 arg2) {
    extern const f32 lbl_80575604;
    extern u8 lbl_804396A0[48];
    M2C_UNK fn_80371F68(void *, s32, s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_8035ECF4(s32, f32, f32, f32, s32, s32);
    s32 t[4];
    f32 v[4];
    f32 out[4];
    u8 m[48];

    fn_80371F68(t, arg0 + 0xC0, arg0 + 0xD0);
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = lbl_80575604;
    fn_8039E270(m, lbl_804396A0);
    fn_8039EA48(m, m, t[0], t[1], t[2]);
    fn_8039E750(out, m, v);
    fn_8035ECF4(arg0, out[0], out[1], out[2], arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
}

M2C_UNK fn_8035EE54(void *arg0) {
    extern const f32 lbl_80575604;
    extern const f32 lbl_80575608;
    extern const f32 lbl_8057560C;
    extern const f32 lbl_80575610;
    extern const f32 lbl_80575614;
    M2C_UNK fn_803A1458(void *, void *);
    M2C_UNK fn_803A15A0(void *, void *);
    M2C_UNK fn_803A15A8(void *, void *);
    M2C_UNK fn_803A15B4(void *, void *);
    M2C_UNK fn_803A15C0(void *, void *);
    struct Cam {
        u8 pad0[0x3C];
        f32 mtx[0x15];
        f32 unk90[0xC];
        f32 unkC0[4];
        f32 unkD0[4];
        f32 unkE0[4];
        s32 unkF0;
        s32 unkF4;
    } *a = arg0;
    f32 q[4];
    f32 angle;

    if (a->unkF4 != 0) {
        fn_803A15A0(a->mtx, a->unkC0);
        fn_803A15A8(a->mtx, a->unkD0);
        fn_803A15B4(a->mtx, a->unkE0);
        angle = lbl_8057560C * (lbl_80575610 * (-(f32)a->unkF0 / lbl_80575614));
        q[0] = lbl_80575608;
        q[1] = lbl_80575608;
        q[3] = lbl_80575604;
        q[2] = angle;
        fn_803A15C0(a->mtx, q);
        fn_803A1458(a->unk90, a->mtx);
        a->unkF4 = 0;
    }
}

M2C_UNK fn_8035EF20(void *arg0, u8 *arg1) {
    M2C_UNK fn_803A1358(void *);
    static const f32 pos[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 dir[4] = {0.0f, 0.0f, -1.0f, 0.0f};
    static const f32 up[4] = {0.0f, 1.0f, 0.0f, 0.0f};

    M2C_FIELD(arg0, s32 *, 0x0) = 0x4D414348;
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, f32 *, 0xC0) = pos[0];
    M2C_FIELD(arg0, f32 *, 0xC4) = pos[1];
    M2C_FIELD(arg0, f32 *, 0xC8) = pos[2];
    M2C_FIELD(arg0, f32 *, 0xCC) = pos[3];
    M2C_FIELD(arg0, f32 *, 0xD0) = dir[0];
    M2C_FIELD(arg0, f32 *, 0xD4) = dir[1];
    M2C_FIELD(arg0, f32 *, 0xD8) = dir[2];
    M2C_FIELD(arg0, f32 *, 0xDC) = dir[3];
    M2C_FIELD(arg0, f32 *, 0xE0) = up[0];
    M2C_FIELD(arg0, f32 *, 0xE4) = up[1];
    M2C_FIELD(arg0, f32 *, 0xE8) = up[2];
    M2C_FIELD(arg0, f32 *, 0xEC) = up[3];
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    fn_803A1358((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x4) &= ~0x20000000;
}

#pragma push
#pragma auto_inline off
void *fn_8035EFEC(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8035F13C(void *);
    s32 fn_803A1608(void *, s32);
    extern u8 lbl_804389E0[32];

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389E0;
    fn_8035F13C(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803A1608((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4C);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}
#pragma pop

#pragma pop

#pragma pop

void *fn_8035F08C(void *arg0, s32 arg1) {
    M2C_UNK fn_803A1734(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_804389E0[32];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_804389E0;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_803A1734((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035F108(void) {

}

void fn_8035F10C(void) {

}

void fn_8035F110(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x44) = farg0;
}

f32 fn_8035F118(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x44);
}

f32 fn_8035F120(void *arg0) {
    extern const f32 lbl_80575620;
    f32 temp_f1;

    temp_f1 = lbl_80575620;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 4);
    }
    return temp_f1;
}

#pragma push
#pragma auto_inline off
void fn_8035F13C(void *arg0) {
    M2C_UNK fn_803A15F8(void *);
    extern const f32 lbl_80575620;

    M2C_FIELD(arg0, s32 *, 0) = 0x544D4348;
    fn_803A15F8((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80575620;
}
#pragma pop

void fn_8035F18C(void) {
    M2C_UNK fn_80383F74();
    fn_80383F74();
}

void fn_8035F190(void) {
    M2C_UNK fn_80383F80();
    fn_80383F80();
}

void fn_8035F194(void) {
    M2C_UNK fn_80383F8C();
    fn_80383F8C();
}

void fn_8035F198(void) {
    M2C_UNK fn_80383F9C();
    fn_80383F9C();
}

void fn_8035F19C(void) {
    M2C_UNK fn_80383FAC();
    fn_80383FAC();
}

void fn_8035F1A0(void) {
    M2C_UNK fn_80383FBC();
    fn_80383FBC();
}

void fn_8035F1A4(s32 arg0) {
    extern s32 lbl_80570AC4;
    lbl_80570AC4 = arg0;
}

void fn_8035F1AC(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803837CC(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_803837CC(arg0 + 0x40, arg2, arg3);
}

void fn_8035F214(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80383BFC(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_80383BFC(arg0 + 0x40, arg2, arg3);
}

void fn_8035F27C(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80382E3C(s32, s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern u8 lbl_804396A0[48];

    if (arg1 == NULL) {
        arg1 = lbl_804396A0;
    }
    fn_8039FE84(arg1);
    fn_80382E3C(arg0 + 0x40, arg2, arg3);
}

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1) {
    void fn_8036C5EC(s32, void *);
    s32 fn_8036C6AC(s32, s32);
    extern u8 lbl_80438A40[];
    extern s32 lbl_805709F0;
    s32 ctx;
    s32 ret;

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A40;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    ctx = lbl_805709F0;
    if (ctx == 0) {
        fn_8036A57C(3, 0x13);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = ctx;
    fn_8036C5EC(ctx, arg0);
    if (arg1 != 0) {
        ret = fn_8036C6AC(ctx, arg1);
        M2C_FIELD(arg0, s32 *, 0x20) = ret;
        if (ret == 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        }
    }
    return (s32) arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8035F3D4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8036C820(s32, s32);
    extern u8 lbl_80438A40[32];
    extern u8 lbl_803DF4E0[];
    extern s32 lbl_805709F0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A40;
        if (lbl_805709F0 == 0) {
            fn_8036A57C(3, 0x13);
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        } else if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8036C820(lbl_805709F0, M2C_FIELD(arg0, s32 *, 0x20));
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma pop

void fn_8035F48C(s32 arg0) {
    M2C_UNK fn_8036C640(s32, s32);
    extern s32 lbl_805709F0;

    if (lbl_805709F0 != 0) {
        fn_8036C640(lbl_805709F0, arg0);
    }
}

s32 fn_8035F4A8(void *arg0) {
    s32 fn_8036C778(s32);
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return 0;
    }
    temp_r3 = fn_8036C778(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r3;
    return temp_r3 != 0;
}

void *fn_8035F4FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_80373368(void *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    extern u8 lbl_80438A20[];
    extern f32 lbl_80575628;
    f32 zero;

    fn_8035F2E4(arg0, arg1);
    zero = lbl_80575628;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438A20;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C444D48;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0x88) = zero;
    M2C_FIELD(arg0, f32 *, 0x80) = zero;
    M2C_FIELD(arg0, f32 *, 0x8C) = zero;
    M2C_FIELD(arg0, f32 *, 0x84) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x40, 0, 0x30);
    fn_8037EEDC((u8 *) arg0 + 0x3C, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    fn_80373368(arg0, arg1);
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_8035F5C0(void *arg0, s32 arg1) {
    extern u8 lbl_80438A20[32];
    M2C_UNK fn_8038DA60(void *);
    M2C_UNK fn_803884F4(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A20;
        if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
            fn_8038DA60((u8 *) arg0 + 0x40);
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
            fn_803884F4((u8 *) arg0 + 0x3C);
            M2C_FIELD(arg0, s32 *, 0x74) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x84) = 1.0f;
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_8035F67C(void) {

}

void fn_8035F680(void) {

}

s32 fn_8035F684(void *arg0) {
    M2C_UNK fn_80388BA4(s32);

    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BA4((s32) arg0 + 0x40);
}

s32 fn_8035F6C8(void *arg0) {
    M2C_UNK fn_80388BCC(s32);

    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return 0;
    }
    return fn_80388BCC((s32) arg0 + 0x40);
}

f32 fn_8035F70C(void *arg0) {
    extern f32 lbl_80575628;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        fn_8036A57C(3, 0x3F);
        return lbl_80575628;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x3C);
}

s32 fn_8035F750(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        return *M2C_FIELD(arg0, s32 **, 0x40) & 0xF;
    }
    return 0;
}

void *fn_8035F774(void **arg0) {
 s32 fn_8038DA18(void*,s32);
 s32 fn_803884E8(void*,s32);
 s32 fn_8038DA64(void*);
 u8 *obj=arg0[0];
 switch(*(u32*)arg0[1]) {
 case 0x484D444C:
 if(fn_8038DA18(obj+0x40,M2C_FIELD(obj,s32*,0x20))) {
 M2C_FIELD(obj,s32*,0x70)=1;
 switch(fn_8038DA64(obj+0x40)) {
 case 1:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=1;break;
 case 2:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=2;break;
 case 4:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=3;break;
 case 3:M2C_FIELD(obj,s32*,0x38)=1; M2C_FIELD(obj,s32*,0x78)=4;break;
 }
 M2C_FIELD(obj,s32*,0x7c)=M2C_FIELD(M2C_FIELD(obj,void**,0x40),s16*,4);
 }else {fn_8036A57C(3,0x3e);return 0;}
 break;
 case 0x48425350:
 if(fn_803884E8(obj+0x3c,M2C_FIELD(obj,s32*,0x20))) {
 M2C_FIELD(obj,s32*,0x74)=1;
 M2C_FIELD(obj,s32*,0x38)=1;
 M2C_FIELD(obj,s32*,0x78)=1;
 M2C_FIELD(obj,s32*,0x7c)=M2C_FIELD(M2C_FIELD(obj,void**,0x3c),s16*,4);
 }else {fn_8036A57C(3,0x6d);return 0;}
 break;
 default:fn_8036A57C(3,0x3e);return 0;
 }
 if(!M2C_FIELD(obj,s32*,0x38)) {fn_8036A57C(3,0x3f);return 0;}
 M2C_FIELD(obj,s32*,0x1c)=1;
 M2C_FIELD(obj,u32*,4)|=0x20000000;
 return obj;
}

void *fn_8035F900(void *arg0, s32 arg1) {
    extern u8 lbl_80438A00[];
    M2C_UNK fn_8035F2E4(void *, s32);
    s32 fn_8038DC78(void *, s32);
    s32 state = 0;

    fn_8035F2E4(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80438A00;
    M2C_FIELD(arg0, s32 *, 0) = 0x544F4D48;
    M2C_FIELD(arg0, s32 *, 0x44) = state;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_8038DC78((u8 *) arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
    } else {
        fn_8036A57C(3, 0x40);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x44);
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        fn_8036A57C(3, 0x41);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = state;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8035F9E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8038DE78(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80438A00[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80438A00;
        if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
            fn_8038DE78((u8 *)arg0 + 0x3C);
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035FA6C(void) {

}

void fn_8035FA70(void) {

}

f32 fn_8035FA74(void *arg0) {
    extern f32 lbl_80575628;
    f32 temp_f1;

    temp_f1 = lbl_80575628;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 8);
    }
    return temp_f1;
}

s32 fn_8035FA90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef struct {
        u8 pad0[0x3C];
        void *unk3C;
        u8 pad40[4];
        s32 unk44;
    } Self;
    s32 fn_8038DFD4(u8 *, s32, void **);
    M2C_UNK fn_8038EA7C(s32, u8 *, u16);
    Self *self = arg0;
    u8 sp8[0x38];
    s32 ret;

    ret = 0;
    if (self->unk44 != 0) {
        if (fn_8038DFD4(sp8, arg2 + 0x40, &self->unk3C) != 0) {
            fn_8038EA7C(arg1, sp8, M2C_FIELD(self->unk3C, u16 **, 0x10)[arg3]);
            ret = 1;
        } else {
            fn_8036A57C(3, 0x4A);
        }
    }
    return ret;
}

s32 fn_8035FB34(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        return *M2C_FIELD(arg0, s32 **, 0x3C) & 0xF;
    }
    return 0;
}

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

void fn_8035FDD0(f32 farg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, f32 *, 0x220) = farg0;
}

void fn_8035FDDC(s32 arg0, s32 arg1) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x214) = arg0;
    M2C_FIELD(lbl_80570978, s32 *, 0x218) = arg1;
}

void fn_8035FDF0(s32 arg0) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x21C) = arg0;
}

void fn_8035FDFC(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 0;
}

void fn_8035FE0C(void) {
    extern void *lbl_80570978;
    M2C_FIELD(lbl_80570978, s32 *, 0x1F8) = 1;
}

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

void *fn_8035FF34(void *arg0, s32 arg1) {
    M2C_UNK fn_803624D8();
    void fn_803600DC(void *);
    void fn_8036011C(void *);
    void fn_80360198(void *, s32);
    s32 fn_80372FCC(void);
    extern u8 lbl_80438AC8[];

    fn_803624D8(arg0, 0x40);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438AC8;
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

s32 fn_80360044(void *arg0) {
    void fn_803600DC(void *);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1F8) != 0) {
        fn_803600DC(arg0);
    }
    return 1;
}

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

void fn_803600DC(void *arg0) {
    u64 fn_80382C50(void);

    M2C_FIELD(arg0, u64 *, 0x200) = fn_80382C50();
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
}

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
void fn_80360198(void *arg0,s32 arg1) {
f32 fn_80372FEC(void); f32 fn_80372FDC(void); s32 fn_80381544(f32);
f32 x; f32 y;
if(arg1<0 || arg1>=12)arg1=0;
M2C_FIELD(arg0,u16*,0x1F4)=M2C_FIELD(lbl_80438A60+arg1*8,u16*,4);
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
s32 fn_803603D8(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
 s32 fn_8035FE84(s32 *,s32 *);
 void fn_8039289C(s32,s32,s32);
 void fn_80392908(s32);
 void fn_80393174(s32,s32,s32,s32);
 extern const f32 lbl_80575630;
 ColorVertex vertices[4];
 s32 spC;
 s32 sp8;
 spC=0;sp8=0;
 if(fn_8035FE84(&spC,&sp8)==0) return 0;
 vertices[0].x=farg0;vertices[0].y=farg1;vertices[0].z=lbl_80575630;vertices[0].color=arg1;
 vertices[1].x=farg2;vertices[1].y=farg1;vertices[1].z=lbl_80575630;vertices[1].color=arg1;
 vertices[2].x=farg0;vertices[2].y=farg3;vertices[2].z=lbl_80575630;vertices[2].color=arg1;
 vertices[3].x=farg2;vertices[3].y=farg3;vertices[3].z=lbl_80575630;vertices[3].color=arg1;
 fn_8039289C(sp8,4,0);
 fn_80393174(sp8,(s32)vertices,4,4);
 fn_80392908(sp8);
 M2C_FIELD(arg0,s32*,0x124)=1;
 M2C_FIELD(sp8,s32*,0x48)=M2C_FIELD(arg0,s32*,0x120);
 return 1;
}

s32 fn_8036050C(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 fn_8035FE84(s32 *, s32 *);
    void fn_8039289C(s32, s32, s32);
    void fn_80393184(s32, s32, s32, s32, s32);
    void fn_80392908(s32);
    extern const f32 lbl_80575638;
    extern const f32 lbl_8057563C;
    extern const f32 lbl_80575640;
    extern const f32 lbl_80575644;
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
    scale = lbl_80575638;
    if (flags & 0x40) {
        scale *= lbl_8057563C;
    }
    if (flags & 0x20) {
        f32 d = farg0 - lbl_80575640;
        vertices[0].x = d + scale;
        vertices[0].y = farg1 - lbl_80575644;
        vertices[1].x = d;
        vertices[1].y = farg1;
        vertices[2].x = d;
        vertices[2].y = farg1 + farg2;
        vertices[3].x = d + scale;
        vertices[3].y = lbl_80575644 + (farg1 + farg2);
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = (lbl_80575640 + (farg0 + farg3)) - scale;
        vertices[0].y = farg1 - lbl_80575644;
        vertices[1].x = lbl_80575640 + (farg0 + farg3);
        vertices[1].y = farg1;
        vertices[2].x = lbl_80575640 + (farg0 + farg3);
        vertices[2].y = farg1 + farg2;
        vertices[3].x = (lbl_80575640 + (farg0 + farg3)) - scale;
        vertices[3].y = lbl_80575644 + (farg1 + farg2);
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
    } else {
        f32 d;
        f32 e;
        e = farg0 - lbl_80575644;
        d = farg1 - lbl_80575640;
        vertices[0].x = e;
        vertices[0].y = d + scale;
        vertices[1].x = farg0;
        vertices[1].y = d;
        vertices[2].x = farg0 + farg2;
        vertices[2].y = d;
        vertices[3].x = lbl_80575644 + (farg0 + farg2);
        vertices[3].y = d + scale;
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
        vertices[0].x = farg0 - lbl_80575644;
        vertices[0].y = (lbl_80575640 + (farg1 + farg3)) - scale;
        vertices[1].x = farg0;
        vertices[1].y = lbl_80575640 + (farg1 + farg3);
        vertices[2].x = farg0 + farg2;
        vertices[2].y = lbl_80575640 + (farg1 + farg3);
        vertices[3].x = lbl_80575644 + (farg0 + farg2);
        vertices[3].y = (lbl_80575640 + (farg1 + farg3)) - scale;
        fn_80393184(sp8, (s32) vertices, 4, 4, arg1);
    }
    fn_80392908(sp8);
    M2C_FIELD(arg0, s32 *, 0x124) = 1;
    M2C_FIELD(sp8, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0x120);
    return 1;
}

M2C_UNK fn_80360774(void *arg0) {
    s32 fn_803603D8(void *, s32, f32, f32, f32, f32);
    s32 fn_8036050C(void *, s32, f32, f32, f32, f32);
    u64 *fn_80372FA8(void);
    f32 fn_80381560(s32);
    extern const f32 lbl_8057563C;
    extern const f32 lbl_80575648;
    f32 x, y, h, len, w, h2;
    f32 scale;
    s32 t;

    if (M2C_FIELD(arg0, s32 *, 0x1F8) == 0) {
        return;
    }
    scale = fn_80381560(M2C_FIELD(fn_80372FA8(), s32 *, 0x1C));
    len = scale / (lbl_80575648 * fn_80381560(M2C_FIELD(arg0, s32 *, 0x224)));
    x = (f32) M2C_FIELD(arg0, s32 *, 0x214);
    y = (f32) M2C_FIELD(arg0, s32 *, 0x218);
    h = (f32) (-(M2C_FIELD(arg0, s32 *, 0x21C) * 2));
    len *= (f32) M2C_FIELD(arg0, s32 *, 0x20C) * M2C_FIELD(arg0, f32 *, 0x220);
    if (M2C_FIELD(arg0, u16 *, 0x1F4) & 0x40) {
        len *= lbl_8057563C;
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
        w *= lbl_8057563C;
    }
    fn_8036050C(arg0, -1, x, y, h2, w);
}

s32 fn_80360928(void *arg0,s32 arg1,s32 arg2) {
f32 fn_80381560(s32);
extern const f32 lbl_8057563C;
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
if(flags&0x40) {start*=lbl_8057563C;end*=lbl_8057563C;width*=lbl_8057563C;}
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
void fn_80360E08(void) {
    M2C_UNK fn_8039F204();
    fn_8039F204();
}

void fn_80360E0C(void) {
    M2C_UNK fn_8039F210();
    fn_8039F210();
}

void fn_80360E10(void) {
    M2C_UNK fn_8039F21C();
    fn_8039F21C();
}

void fn_80360E14(void) {
    M2C_UNK fn_8039F224();
    fn_8039F224();
}

void fn_80360E18(void) {
    M2C_UNK fn_8039F234();
    fn_8039F234();
}

void fn_80360E1C(f32 farg0, f32 farg1) {
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;
    lbl_8057098C = farg0;
    lbl_80570990 = farg1;
}

void fn_80360E28(f32 *arg0, f32 *arg1) {
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;

    *arg0 = lbl_8057098C;
    *arg1 = lbl_80570990;
}

s32 fn_80360E3C(void) {
    extern s32 lbl_80570980;
    s32 fn_80372F34(s32);
    s32 fn_8039F22C(void);
    s32 *node;

    node = (s32 *)fn_80372F34(0x10);
    if (node == NULL) {
        fn_8036A57C(3, 0x54);
        return 0;
    }
    node[0] = lbl_80570980;
    node[1] = fn_8039F22C();
    lbl_80570980 = (s32)node;
    return 1;
}

s32 fn_80360EA0(void) {
    extern s32 lbl_80570980;
    M2C_UNK fn_8039F224();
    s32 *node;

    node = (s32 *)lbl_80570980;
    if (node == NULL) {
        fn_8036A57C(3, 0x55);
        return 0;
    }
    lbl_80570980 = node[0];
    fn_8039F224(node[1]);
    return 1;
}

s32 fn_80360EF0(void) {
    extern s32 lbl_80570980;
    s32 result = 1;

    if (lbl_80570980 != 0) {
        fn_8036A57C(3, 0x56);
        result = 0;
    }
    return result;
}

void fn_80360F2C(void) {
    extern s32 lbl_80570980;
    lbl_80570980 = 0;
}

#pragma push
#pragma dont_inline on
void fn_80360F38(void) {
    M2C_UNK fn_80360EF0();
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    M2C_UNK fn_8039C9B0();
    M2C_UNK fn_8039CC90(f32, f32, f32, f32);
    M2C_UNK fn_8039CCAC(f32);
    M2C_UNK fn_8039CCBC(f32);
    M2C_UNK fn_8039CD70(f32, f32, f32, f32);
    M2C_UNK fn_8039F200();
    extern f32 lbl_80570984;
    extern f32 lbl_80570988;
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;
    extern const f32 lbl_80575658;
    extern const f32 lbl_8057565C;
    extern const f32 lbl_80575660;
    extern const f32 lbl_80575664;
    f32 temp;

    fn_80360EF0();
    fn_8039CCAC(lbl_80575658);
    fn_8039CCBC(lbl_8057565C);
    temp = fn_80372FEC() - lbl_80575664;
    fn_8039CC90(lbl_80575660, lbl_80575660, fn_80372FDC() - lbl_80575664, temp);
    fn_8039CD70(lbl_80570984, lbl_80570988, lbl_8057098C, lbl_80570990);
    fn_8039C9B0();
    fn_8039F200();
}
#pragma pop
s32 fn_80360FBC(void) {
    M2C_UNK fn_8039F0B8();
    extern f32 lbl_80570984;
    extern f32 lbl_80570988;
    extern f32 lbl_8057098C;
    extern f32 lbl_80570990;
    extern const f32 lbl_80575660;
    extern const f32 lbl_80575664;

    fn_8039F0B8();
    lbl_80570984 = lbl_80575660;
    lbl_80570988 = lbl_80575660;
    lbl_8057098C = lbl_80575664;
    lbl_80570990 = lbl_80575664;
    return 1;
}

s32 fn_80360FF8(void) {
    M2C_UNK fn_8039F0EC();
    fn_8039F0EC();
    return 1;
}

void fn_8036101C(s32 arg0, s32 arg1) {
    void fn_80373B24();

    fn_80373B24(arg0, 1);
}

#pragma push
#pragma dont_inline on
void fn_80361024(s32 arg0, void *arg1) {
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;

    fn_8039FE84(arg1);
    if (lbl_80570998 != NULL) {
        if (lbl_8057099C < 0) {
            fn_8036101C((s32) lbl_80570998, arg0 + 0x40);
            return;
        }
        fn_80374E1C(M2C_FIELD(lbl_80570998, s32 **, 0x44)[lbl_8057099C], 1);
    }
}

void fn_8036108C(s32 arg0, void *arg1) {
    void fn_80373B24();
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;

    fn_8039FE84(arg1);
    if (lbl_80570998 != NULL) {
        if (lbl_8057099C < 0) {
            fn_80373B24(lbl_80570998, 1);
            return;
        }
        fn_80374E1C(M2C_FIELD(lbl_80570998, s32 **, 0x44)[lbl_8057099C], 1);
    }
}

#pragma global_optimizer off
#pragma opt_lifetimes on
#pragma global_optimizer on
#pragma global_optimizer off
#pragma opt_lifetimes on
s32 fn_803610E8(void *arg0, s32 arg1) {
    M2C_UNK fn_80388968(s32);
    M2C_UNK fn_80388A78(s32, s32, s32);
    M2C_UNK fn_8038D268(s32);
    M2C_UNK fn_8038D328(s32, s32, f32);
    M2C_UNK fn_8038D420(s32, s32, s32);
    M2C_UNK fn_8038D4F8(s32, s32);
    M2C_UNK fn_8038D6C0(s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_8038D85C(s32, s32);
    M2C_UNK fn_8038DC1C(s32, f32);
    M2C_UNK fn_8038E8AC(s32, s32);
    M2C_UNK fn_8038FA48(s32, s32);
    M2C_UNK fn_8038FA74(s32, s32, s32, f32);
    M2C_UNK fn_8038FAA4(s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_8038FAD8(s32, s32, s32);
    M2C_UNK fn_8038FB08(s32, s32, f32);
    M2C_UNK fn_8038FB6C(s32, s32, s32, f32, f32);
    M2C_UNK fn_8038FBF0(s32, s32, s32, s32, f32, f32, f32, f32);
    M2C_UNK fn_8038FCA4(s32, s32, s32, f32);
    M2C_UNK fn_8039B8D4(f32, f32);
    M2C_UNK fn_8039B8EC(f32, f32, f32, f32);
    M2C_UNK fn_8039B90C(s32);
    M2C_UNK fn_8039B944(s32, s32);
    M2C_UNK fn_8039D2CC(s32, f32, f32);
    M2C_UNK fn_8039D354(s32);
    M2C_UNK fn_8039FFC4(s32, s32);
    M2C_UNK fn_80374E1C(s32, s32);
    s32 fn_80362CB8(void *, void *);
    s32 fn_80362DC8(s32, s32, s32);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;
    s32 c;
    s32 none;
    void *p;
    const s32 context = arg1;
    const void *self = arg0;
    s32 e;
 struct {s32 v;} a;
    s32 idx;
    f32 x, y, z, w;

    p = *M2C_FIELD(self, void ***, 8);
    fn_80362CB8((void *)context, M2C_FIELD(p, void **, 0x88));
    none = -1;
    while ((s32)p != 0) {
        if (M2C_FIELD(M2C_FIELD(p, void **, 4), s32 *, 0x90) == 0) {
            p = M2C_FIELD(p, void **, 0x80);
        } else {
            if (M2C_FIELD(p, s32 *, 0x84) != 0) {
                fn_8038E8AC(M2C_FIELD(M2C_FIELD(p, void **, 0x84), s32 *, 4) + 0x40, M2C_FIELD(M2C_FIELD(p, void **, 0x84), s32 *, 0x94));
            }
            if (M2C_FIELD(M2C_FIELD(p, void **, 4), s32 *, 0x48) != 0) {
                fn_8038DC1C(M2C_FIELD(p, s32 *, 4) + 0x40, M2C_FIELD(M2C_FIELD(self, void **, 0xC), f32 *, 0x5C));
            }
            fn_80362DC8(context, M2C_FIELD(p, s32 *, 0x8C), M2C_FIELD(p, s32 *, 0));
            fn_8039D2CC(0, M2C_FIELD(p, f32 *, 0x30), M2C_FIELD(p, f32 *, 0x38));
            fn_8039D2CC(1, M2C_FIELD(p, f32 *, 0x34), M2C_FIELD(p, f32 *, 0x3C));
            fn_8039D354(M2C_FIELD(p, s32 *, 0x90));
            if (M2C_FIELD(p, s32 *, 0x90) != 0) {
                c = (s32)p + 0x40;
                a.v = c;
                for (e = 0; e < 4; e++) {
                    arg0 = (void *)(M2C_FIELD(a.v, s32 *, 0x10));
                    if ((s32)arg0 != 0) {
                        fn_80374E1C((s32)arg0, 1);
                        M2C_FIELD((s32)arg0, u32 *, 4) |= 0x80000000;
                        fn_8039FFC4(e, (s32)arg0 + 0x14);
                    }
                    a.v += 4;
                }
                fn_8039B8D4(M2C_FIELD(c, f32 *, 0x20), M2C_FIELD(c, f32 *, 0x24));
                fn_8039B8EC(M2C_FIELD(c, f32 *, 0x30), M2C_FIELD(c, f32 *, 0x34), M2C_FIELD(c, f32 *, 0x38), M2C_FIELD(c, f32 *, 0x3C));
                fn_8039B90C(c);
            }
            fn_8039B944(M2C_FIELD(p, s32 *, 0xA4), M2C_FIELD(p, s32 *, 0xA8));
            idx = M2C_FIELD(p, s32 *, 0x14);
            if (idx < 0) {
                lbl_80570998 = M2C_FIELD(p, void **, 8);
                lbl_8057099C = none;
            } else {
                lbl_80570998 = M2C_FIELD(p, void **, 8);
                lbl_8057099C = idx;
            }
            c = M2C_FIELD(p, s32 *, 4);
            if (M2C_FIELD(c, s32 *, 0x74) != 0) {
                if (M2C_FIELD(p, s32 *, 0xA0) != 0) {
                    fn_8036A57C(4, 0x77);
                } else {
                    a.v = M2C_FIELD(p, s32 *, 0x98);
                    if (a.v != 0) {
                        arg0 = (void *)(M2C_FIELD(p, s32 *, 0x9C));
                        fn_8036108C(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                        fn_80388A78(c + 0x3C, a.v, (s32)arg0);
                    } else {
                        fn_8036108C(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                        fn_80388968(c + 0x3C);
                    }
                }
            } else if (M2C_FIELD(p, s32 *, 0x18) == 0 && M2C_FIELD(p, s32 *, 0x1C) == 0) {
                a.v = M2C_FIELD(p, s32 *, 0xA0);
                if (a.v != 0) {
                    fn_80361024(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                    fn_8038D4F8(c + 0x40, a.v);
                } else {
                    arg0 = (void *)(M2C_FIELD(p, s32 *, 0x94));
                    if ((s32)arg0 == 0) {
                        arg0 = (void *)(M2C_FIELD(p, s32 *, 0xC));
                        if ((s32)arg0 == 0) {
                            a.v = M2C_FIELD(p, s32 *, 0x98);
                            if (a.v != 0) {
                                arg0 = (void *)(M2C_FIELD(p, s32 *, 0x9C));
                                fn_80361024(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038D420(c + 0x40, a.v, (s32)arg0);
                            } else {
                                fn_80361024(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038D268(c + 0x40);
                            }
                        } else {
                            a.v = M2C_FIELD(p, s32 *, 0x24);
                            if (a.v == 0) {
                                x = M2C_FIELD(p, f32 *, 0x10);
                                fn_80361024(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038D328(c + 0x40, (s32)arg0 + 0x3C, x);
                            } else {
                                z = M2C_FIELD(p, f32 *, 0x2C);
                                y = M2C_FIELD(p, f32 *, 0x10);
                                x = M2C_FIELD(p, f32 *, 0x28);
                                fn_80361024(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038D6C0(c + 0x40, a.v + 0x3C, (s32)arg0 + 0x3C, x, y, z);
                            }
                        }
                    } else {
                        fn_80361024(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                        fn_8038D85C(c + 0x40, (s32)arg0);
                    }
                }
            } else {
                arg0 = (void *)(M2C_FIELD(p, s32 *, 0x1C));
                if ((s32)arg0 != 0) {
                    c = M2C_FIELD(p, s32 *, 0x94);
                    if (c == 0) {
                        c = M2C_FIELD(p, s32 *, 0xC);
                        if (c == 0) {
                            c = M2C_FIELD(p, s32 *, 4);
                            z = M2C_FIELD(p, f32 *, 0x20);
                            fn_80361024(c, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                            fn_8038FB08(c + 0x40, (s32)arg0 + 0x3C, z);
                        } else {
                            e = M2C_FIELD(p, s32 *, 0x24);
                            if (e == 0) {
                                a.v = M2C_FIELD(p, s32 *, 4);
                                y = M2C_FIELD(p, f32 *, 0x20);
                                z = M2C_FIELD(p, f32 *, 0x10);
                                fn_80361024(a.v, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038FB6C(a.v + 0x40, c + 0x3C, (s32)arg0 + 0x3C, z, y);
                            } else {
                                a.v = M2C_FIELD(p, s32 *, 4);
                                w = M2C_FIELD(p, f32 *, 0x20);
                                x = M2C_FIELD(p, f32 *, 0x2C);
                                y = M2C_FIELD(p, f32 *, 0x10);
                                z = M2C_FIELD(p, f32 *, 0x28);
                                fn_80361024(a.v, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038FBF0(a.v + 0x40, e + 0x3C, c + 0x3C, (s32)arg0 + 0x3C, z, y, x, w);
                            }
                        }
                    } else {
                        a.v = M2C_FIELD(p, s32 *, 4);
                        w = M2C_FIELD(p, f32 *, 0x20);
                        fn_80361024(a.v, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                        fn_8038FCA4(a.v + 0x40, c, (s32)arg0 + 0x3C, w);
                    }
                } else {
                    arg0 = (void *)(M2C_FIELD(p, s32 *, 0x94));
                    if ((s32)arg0 == 0) {
                        c = M2C_FIELD(p, s32 *, 0xC);
                        if (c == 0) {
                            a.v = M2C_FIELD(p, s32 *, 4);
                            arg0 = (void *)(M2C_FIELD(p, s32 *, 0x18));
                            fn_80361024(a.v, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                            fn_8038FA48(a.v + 0x40, (s32)arg0 + 0x3C);
                        } else {
                            e = M2C_FIELD(p, s32 *, 0x24);
                            if (e == 0) {
                                a.v = M2C_FIELD(p, s32 *, 4);
                                arg0 = (void *)(M2C_FIELD(p, s32 *, 0x18));
                                w = M2C_FIELD(p, f32 *, 0x10);
                                fn_80361024(a.v, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038FA74(a.v + 0x40, (s32)arg0 + 0x3C, c + 0x3C, w);
                            } else {
                                a.v = M2C_FIELD(p, s32 *, 4);
                                arg0 = (void *)(M2C_FIELD(p, s32 *, 0x18));
                                y = M2C_FIELD(p, f32 *, 0x2C);
                                z = M2C_FIELD(p, f32 *, 0x10);
                                w = M2C_FIELD(p, f32 *, 0x28);
                                fn_80361024(a.v, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                                fn_8038FAA4(a.v + 0x40, (s32)arg0 + 0x3C, e + 0x3C, c + 0x3C, w, z, y);
                            }
                        }
                    } else {
                        a.v = M2C_FIELD(p, s32 *, 4);
                        c = M2C_FIELD(p, s32 *, 0x18);
                        fn_80361024(a.v, (u8 *)M2C_FIELD(self, void **, 0xC) + 0x30);
                        fn_8038FAD8(a.v + 0x40, c + 0x3C, (s32)arg0);
                    }
                }
            }
            if (M2C_FIELD(p, s32 *, 0x84) != 0) {
                fn_8038E8AC(0, 0);
            }
            p = M2C_FIELD(p, void **, 0x80);
        }
    }
    return 1;
}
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
s32 fn_80361698(void *arg0) {
 M2C_UNK fn_80399ECC(s32);
 M2C_UNK fn_80399F04(s32,s32,s32);
 M2C_UNK fn_80399F5C(s32,s32,f32);
 M2C_UNK fn_80399FB4(s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_8039A03C(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK fn_8039FE84(void*);
 f32 x,y,z;
 s32 a2,c1,c2;
 s32 d,c3,c4,c5;
 s32 a,b,b2;
 void *p;
 p=*M2C_FIELD(arg0,void***,8);
 fn_8039B944(M2C_FIELD(p,s32*,0xA4),M2C_FIELD(p,s32*,0xA8));
 a=M2C_FIELD(p,s32*,0x94);
 if(a==0) {
 a2=M2C_FIELD(p,s32*,0xC);
 if(a2==0) {
 b=M2C_FIELD(p,s32*,0x98);
 if(b==0) {
 c1=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399ECC(c1+0x40);
 } else {
 d=M2C_FIELD(p,s32*,0x9C);c2=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399F04(c2+0x40,b,d);
 }
 } else {
 b2=M2C_FIELD(p,s32*,0x24);
 if(b2==0) {
 x=M2C_FIELD(p,f32*,0x10);c3=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399F5C(c3+0x40,a2+0x3C,x);
 } else {
 z=M2C_FIELD(p,f32*,0x2C);y=M2C_FIELD(p,f32*,0x10);x=M2C_FIELD(p,f32*,0x28);
 c4=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399FB4(c4+0x40,b2+0x3C,a2+0x3C,x,y,z);
 }
 }
 } else {
 c5=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_8039A03C(c5+0x40,a);
 }
 return 1;
}

s32 fn_80361814(void *arg0) {
 M2C_UNK fn_80399D0C(void*);
 M2C_UNK fn_80399ECC(s32);
 M2C_UNK fn_80399F04(s32,s32,s32);
 M2C_UNK fn_80399F5C(s32,s32,f32);
 M2C_UNK fn_80399FB4(s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_8039A03C(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK fn_8039FE84(void*);
 f32 x,y,z;
 s32 a2,c1,c2;
 s32 d,c3,c4,c5;
 s32 a,b,b2;
 void *p;
 void *q;
 p=*M2C_FIELD(arg0,void***,8);
 q=(u8*)p+0x40;
 fn_8039B944(M2C_FIELD(p,s32*,0xA4),M2C_FIELD(p,s32*,0xA8));
 a=M2C_FIELD(p,s32*,0x94);
 if(a==0) {
 a2=M2C_FIELD(p,s32*,0xC);
 if(a2==0) {
 b=M2C_FIELD(p,s32*,0x98);
 if(b==0) {
 c1=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399D0C(q);
 fn_80399ECC(c1+0x40);
 } else {
 d=M2C_FIELD(p,s32*,0x9C);c2=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399D0C(q);
 fn_80399F04(c2+0x40,b,d);
 }
 } else {
 b2=M2C_FIELD(p,s32*,0x24);
 if(b2==0) {
 x=M2C_FIELD(p,f32*,0x10);c3=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399D0C(q);
 fn_80399F5C(c3+0x40,a2+0x3C,x);
 } else {
 z=M2C_FIELD(p,f32*,0x2C);y=M2C_FIELD(p,f32*,0x10);x=M2C_FIELD(p,f32*,0x28);
 c4=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399D0C(q);
 fn_80399FB4(c4+0x40,b2+0x3C,a2+0x3C,x,y,z);
 }
 }
 } else {
 c5=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_80399D0C(q);
 fn_8039A03C(c5+0x40,a);
 }
 return 1;
}

s32 fn_803619AC(void *arg0,s32 arg1) {
 M2C_UNK fn_8038D268(s32);
 M2C_UNK fn_8038D420(s32,s32,s32);
 M2C_UNK fn_8038D328(s32,s32,f32);
 M2C_UNK fn_8038D6C0(s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_8038D85C(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK fn_8039FE84(void*);
 s32 fn_80362CB8(void*,void*);
 s32 fn_80362DC8(s32,s32,s32);
 f32 x,y,z;
 s32 a2,c2;
 s32 d,c1,c3,c4,c5;
 s32 a,b,b2;
 void *p;
 p=*M2C_FIELD(arg0,void***,8);
 fn_8039B944(M2C_FIELD(p,s32*,0xA4),M2C_FIELD(p,s32*,0xA8));
 fn_80362CB8((void*)arg1,M2C_FIELD(p,void**,0x88));
 fn_80362DC8(arg1,M2C_FIELD(p,s32*,0x8C),M2C_FIELD(p,s32*,0));
 if(M2C_FIELD(p,s32*,0xA0)==0) {
 a=M2C_FIELD(p,s32*,0x94);
 if(a==0) {
 a2=M2C_FIELD(p,s32*,0xC);
 if(a2==0) {
 b=M2C_FIELD(p,s32*,0x98);
 if(b!=0) {
 d=M2C_FIELD(p,s32*,0x9C);c2=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_8038D420(c2+0x40,b,d);
 } else {
 c1=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_8038D268(c1+0x40);
 }
 } else {
 b2=M2C_FIELD(p,s32*,0x24);
 if(b2==0) {
 x=M2C_FIELD(p,f32*,0x10);c3=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_8038D328(c3+0x40,a2+0x3C,x);
 } else {
 z=M2C_FIELD(p,f32*,0x2C);y=M2C_FIELD(p,f32*,0x10);x=M2C_FIELD(p,f32*,0x28);
 c4=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_8038D6C0(c4+0x40,b2+0x3C,a2+0x3C,x,y,z);
 }
 }
 } else {
 c5=M2C_FIELD(p,s32*,4);
 fn_8039FE84((u8*)M2C_FIELD(arg0,void**,12)+0x30);
 fn_8038D85C(c5+0x40,a);
 }
 }
 return 1;
}

#pragma cplusplus reset

#pragma pop

s32 fn_80361B54(void *arg0, s32 arg1) {
    M2C_UNK fn_80362D40();
    M2C_UNK fn_80362DC8(s32, s32, s32);
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    void *temp_r31;

    temp_r31 = *M2C_FIELD(arg0, void ***, 8);
    fn_80362D40(arg1, M2C_FIELD(temp_r31, s32 *, 0x48));
    if (M2C_FIELD(temp_r31, s32 *, 0x50) != 0) {
        fn_80362DC8(arg1, M2C_FIELD(temp_r31, s32 *, 0x50), 0x3FF);
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x4C) != 0) {
        fn_80374E1C(M2C_FIELD(temp_r31, s32 *, 0x4C), 1);
    }
    fn_8039290C(temp_r31, M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
    return 1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80361BE4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393184(s32,s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 lbl_805709A0;
s32 ctx=lbl_805709A0;
s32 obj,task,flags;
if (!arg0 || arg1<=1 || arg2<=1) return 0;
obj=fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,6,(flags=0,arg3 && (flags=2),flags));
fn_80393184(obj,arg0,arg1,arg2,M2C_FIELD(M2C_FIELD(ctx,s32*,0x120),s32*,0x20));
fn_80392908(obj);
M2C_FIELD(ctx,s32*,0x124)=1;
M2C_FIELD(obj,s32*,0x48)=M2C_FIELD(ctx,s32*,0x120);
M2C_FIELD(obj,s32*,0x50)=0;
M2C_FIELD(obj,s32*,0x4c)=0;
M2C_FIELD(obj,s32*,0x54)=arg4;
M2C_FIELD(obj,s32*,0x58)=arg2;
M2C_FIELD(obj,s32*,0x5c)=arg1;
M2C_FIELD(obj,s32*,0x60)=arg3;
task=fn_80362AA4(ctx,7,2);
if(!task) return 0;
M2C_FIELD(M2C_FIELD(task,s32*,8),s32*,4)=(s32)fn_80361B54;
M2C_FIELD(M2C_FIELD(task,s32*,8),s32*,0)=obj;
return 1;
}
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80361D00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393174(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if (!arg0 || arg1 <= 1 || arg2 <= 1) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,6,(flags=0,arg3 && (flags=2),flags));
fn_80393174(obj,arg0,arg1,arg2);
fn_80392908(obj);
M2C_FIELD(ctx,s32*,0x124)=1;
M2C_FIELD(obj,s32*,0x48)=M2C_FIELD(ctx,s32*,0x120);
M2C_FIELD(obj,s32*,0x50)=0;
M2C_FIELD(obj,s32*,0x4c)=0;
M2C_FIELD(obj,s32*,0x54)=arg4;
M2C_FIELD(obj,s32*,0x58)=arg2;
M2C_FIELD(obj,s32*,0x5c)=arg1;
M2C_FIELD(obj,s32*,0x60)=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
M2C_FIELD(M2C_FIELD(node,void**,8),void**,4)=(void*)fn_80361B54;
M2C_FIELD(M2C_FIELD(node,void**,8),s32*,0)=obj;
return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80361E14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393184(s32,s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 lbl_805709A0;
s32 ctx=lbl_805709A0;
s32 obj,task,flags;
if (!arg0 || arg1<=1 || arg2<=1) return 0;
obj=fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,0xE,(flags=0,arg3 && (flags=2),flags));
fn_80393184(obj,arg0,arg1,arg2,M2C_FIELD(M2C_FIELD(ctx,s32*,0x120),s32*,0x20));
fn_80392908(obj);
M2C_FIELD(ctx,s32*,0x124)=1;
M2C_FIELD(obj,s32*,0x48)=M2C_FIELD(ctx,s32*,0x120);
M2C_FIELD(obj,s32*,0x50)=0;
M2C_FIELD(obj,s32*,0x4c)=0;
M2C_FIELD(obj,s32*,0x54)=arg4;
M2C_FIELD(obj,s32*,0x58)=arg2;
M2C_FIELD(obj,s32*,0x5c)=arg1;
M2C_FIELD(obj,s32*,0x60)=arg3;
task=fn_80362AA4(ctx,7,2);
if(!task) return 0;
M2C_FIELD(M2C_FIELD(task,s32*,8),s32*,4)=(s32)fn_80361B54;
M2C_FIELD(M2C_FIELD(task,s32*,8),s32*,0)=obj;
return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma global_optimizer off
s32 fn_80361F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393174(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,2,(flags=0,arg3 && (flags=2),flags));
fn_80393174(obj,arg0,arg1,arg2);
fn_80392908(obj);
M2C_FIELD(ctx,s32*,0x124)=1;
M2C_FIELD(obj,s32*,0x48)=M2C_FIELD(ctx,s32*,0x120);
M2C_FIELD(obj,s32*,0x50)=0;
M2C_FIELD(obj,s32*,0x4c)=0;
M2C_FIELD(obj,s32*,0x54)=arg4;
M2C_FIELD(obj,s32*,0x58)=arg2;
M2C_FIELD(obj,s32*,0x5c)=arg1;
M2C_FIELD(obj,s32*,0x60)=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
M2C_FIELD(M2C_FIELD(node,void**,8),void**,4)=(void*)fn_80361B54;
M2C_FIELD(M2C_FIELD(node,void**,8),s32*,0)=obj;
return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma global_optimizer off
s32 fn_80362054(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_8039316C(s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 lbl_805709A0;
s32 ctx=lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if(arg0==0)return 0;
if(arg1<=2)return 0;
if(arg2<=2)return 0;
obj=fn_80372F34(0x64);
if(!obj)return 0;
fn_8039289C(obj,1,(flags=0,arg3 && (flags=2),flags));
fn_8039316C(obj,arg0,arg1,arg2);
fn_80392908(obj);
M2C_FIELD(ctx,s32*,0x124)=1;
M2C_FIELD(obj,s32*,0x48)=M2C_FIELD(ctx,s32*,0x120);
M2C_FIELD(obj,s32*,0x50)=0;
M2C_FIELD(obj,s32*,0x4c)=M2C_FIELD(ctx,s32*,0x20);
M2C_FIELD(obj,s32*,0x54)=arg4;
M2C_FIELD(obj,s32*,0x58)=arg2;
M2C_FIELD(obj,s32*,0x5c)=arg1;
M2C_FIELD(obj,s32*,0x60)=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
M2C_FIELD(M2C_FIELD(node,void**,8),void**,4)=(void*)fn_80361B54;
M2C_FIELD(M2C_FIELD(node,void**,8),s32*,0)=obj;
return 1;
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8036217C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393174(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,4,(flags=0,arg3 && (flags=2),flags));
fn_80393174(obj,arg0,arg1,arg2);
fn_80392908(obj);
M2C_FIELD(ctx,s32*,0x124)=1;
M2C_FIELD(obj,s32*,0x48)=M2C_FIELD(ctx,s32*,0x120);
M2C_FIELD(obj,s32*,0x50)=0;
M2C_FIELD(obj,s32*,0x4c)=0;
M2C_FIELD(obj,s32*,0x54)=arg4;
M2C_FIELD(obj,s32*,0x58)=arg2;
M2C_FIELD(obj,s32*,0x5c)=arg1;
M2C_FIELD(obj,s32*,0x60)=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
M2C_FIELD(M2C_FIELD(node,void**,8),void**,4)=(void*)fn_80361B54;
M2C_FIELD(M2C_FIELD(node,void**,8),s32*,0)=obj;
M2C_FIELD(M2C_FIELD(node,void**,8),u32*,8)|=0x800;
return 1;
}
#pragma pop
#pragma global_optimizer reset
#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_803622B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_8039316C(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 task;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,3,(flags=0,arg3 && (flags=2),flags));
fn_8039316C(obj,arg0,arg1,arg2);
fn_80392908(obj);
M2C_FIELD(ctx,s32*,0x124)=1;
M2C_FIELD(obj,s32*,0x48)=M2C_FIELD(ctx,s32*,0x120);
M2C_FIELD(obj,s32*,0x50)=0;
M2C_FIELD(obj,s32*,0x4c)=M2C_FIELD(ctx,s32*,0x20);
M2C_FIELD(obj,s32*,0x54)=arg4;
M2C_FIELD(obj,s32*,0x58)=arg2;
M2C_FIELD(obj,s32*,0x5c)=arg1;
M2C_FIELD(obj,s32*,0x60)=arg3;
task=fn_80362AA4(ctx,7,2);
if(!task)return 0;
M2C_FIELD(M2C_FIELD(task,s32*,8),s32*,4)=(s32)fn_80361B54;
M2C_FIELD(M2C_FIELD(task,s32*,8),s32*,0)=obj;
M2C_FIELD(M2C_FIELD(task,s32*,8),u32*,8)|=0x800;
return 1;
}
#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_803623E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80361F30(s32, s32, s32, s32, s32);
    fn_80361F30(arg0, arg1, arg1, arg2, 1);
}

void fn_803623F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80362054(s32, s32, s32, s32, s32);
    fn_80362054(arg0, arg1, arg1, arg2, 3);
}

void fn_80362408(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8036217C(s32, s32, s32, s32, s32);
    fn_8036217C(arg0, arg1, arg2, arg3, 6);
}

void fn_80362410(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8036217C(s32, s32, s32, s32, s32);
    fn_8036217C(arg0, arg1, arg1, arg2, 7);
}

void fn_80362420(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803622B0(s32, s32, s32, s32, s32);
    fn_803622B0(arg0, arg1, arg2, arg3, 8);
}

void fn_80362428(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803622B0(s32, s32, s32, s32, s32);
    fn_803622B0(arg0, arg1, arg1, arg2, 9);
}

void fn_80362438(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80361BE4(s32, s32, s32, s32, s32);
    fn_80361BE4(arg0, arg1, arg2, arg3, 0xA);
}

void fn_80362440(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80361BE4(s32, s32, s32, s32, s32);
    fn_80361BE4(arg0, arg1, arg1, arg2, 0xB);
}

void fn_80362450(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80361D00(s32, s32, s32, s32, s32);
    fn_80361D00(arg0, arg1, arg2, arg3, 0xC);
}

void fn_80362458(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80361D00(s32, s32, s32, s32, s32);
    fn_80361D00(arg0, arg1, arg1, arg2, 0xD);
}

void fn_80362468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80361E14(s32, s32, s32, s32, s32);
    fn_80361E14(arg0, arg1, arg2, arg3, 0x1E);
}

s32 fn_80362470(void) {
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;
    lbl_805709A0 = 0;
    lbl_805709A4 = 0;
    return 1;
}

s32 fn_80362484(void) {
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;
    lbl_805709A0 = 0;
    lbl_805709A4 = 0;
    return 1;
}

void fn_80362498(void) {
    M2C_UNK fn_803629D8(void *);
    extern s32 lbl_805709A4;
    void *var_r31;

    var_r31 = (void *) lbl_805709A4;
    while (var_r31 != NULL) {
        fn_803629D8(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x18);
    }
}

M2C_UNK fn_803624D8(Obj80362 *arg0, s32 arg1) {
    M2C_UNK fn_80362720(Obj80362 *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039EBF0(void *, s32);
    extern u8 lbl_80438AE0[];
    extern s32 lbl_805709A4;
    s32 zero = 0;
    Obj80362 *head;

    M2C_FIELD(arg0, s32 *, 4) = zero;
    arg0->unk0 = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    arg0->unk10 = lbl_80438AE0;
    fn_8035DF8C((Cfg8035DF8C *) arg0->unkD0);
    arg0->unk14 = (Obj80362 *) zero;
    arg0->unk0 = 0x564E4548;
    head = (Obj80362 *) lbl_805709A4;
    arg0->unk18 = head;
    if (head != NULL) {
        head->unk14 = arg0;
    }
    lbl_805709A4 = (s32) arg0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    fn_8039EBF0(arg0->unk2C, 0x40);
    arg0->unk190 = NULL;
    arg0->unk194 = 0;
    arg0->unk198 = 0;
    arg0->unk19C = NULL;
    arg0->unk1A0 = 0;
    arg0->unk1B0 = 0;
    fn_8037EEDC(arg0->unk1B4, 0, 0x40);
    fn_80362720(arg0, arg1);
    return (M2C_UNK) arg0;
}

M2C_UNK fn_803625BC(Obj80362 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_80362898(Obj80362 *);
    extern u8 lbl_80438AE0[];
    extern u8 lbl_803DF4E0[];
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;

    if (arg0 != NULL) {
        arg0->unk10 = lbl_80438AE0;
        fn_80362898(arg0);
        if ((u32) lbl_805709A0 == (u32) arg0) {
            lbl_805709A0 = 0;
        }
        if (arg0->unk14 != NULL) {
            arg0->unk14->unk18 = arg0->unk18;
        } else {
            lbl_805709A4 = (s32) arg0->unk18;
        }
        if (arg0->unk18 != NULL) {
            arg0->unk18->unk14 = arg0->unk14;
        }
        if (arg0 != NULL) {
            arg0->unk10 = lbl_803DF4E0;
            arg0->unk0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80362684(Obj80362 *arg0) {
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039EBF0(void *, s32);

    arg0->unk120 = arg0->unkD0;
    arg0->unk124 = 0;
    arg0->unk128 = 0;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    fn_8037EEDC(arg0->unk134, 0, 0x4C);
    arg0->unk134[0] = 0x3FF;
    arg0->unk180 = arg0->unk134;
    arg0->unk184 = 0;
    arg0->unk188 = 0;
    arg0->unk18C = 0x3FF;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    fn_8039E28C(arg0->unk70);
    arg0->unk6C = 1;
    fn_8039EBF0(arg0->unk2C, 0x40);
}

#pragma push
#pragma opt_propagation off
M2C_UNK fn_80362720(Obj80362 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_80362898(Obj80362 *);
    void fn_80362684(Obj80362 *);
    M2C_UNK fn_8036A1D0(s32, s32, s32);
    s32 fn_80372EF0();
    void *fn_80372F00(s32);
    M2C_UNK temp;
    u32 p;
    s32 off;
    u32 t;
    u32 end;
    u32 remainder;
    s32 stride;

    M2C_FIELD(arg0, u32 *, 4) &= 0xBFFFFFFF;
    fn_80362898(arg0);
    temp = fn_8000D760(0x28);
    if (temp != 0) {
        temp = fn_8036A1D0(temp, 0x40, fn_80372EF0());
    }
    arg0->unk190 = (void *) temp;
    if (temp == 0) {
        fn_8036A57C(3, 0x57);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        fn_80362898(arg0);
        return 0;
    }
    stride=0x80;
    p = (u32) fn_80372F00(stride * (arg1+1));
    arg0->unk19C = (void *) p;
    if (p == 0) {
        fn_8036A57C(3, 0x57);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        fn_80362898(arg0);
        return 0;
    }
    off = arg1 * 0x10;
    arg0->unk1A0 = arg1;
    arg0->unk1A4 = p;
    end = p + off;
    t = end + 0x10;
    arg0->unk1A8 = t;
    arg0->unk1AC = t + off + 0x10;
    remainder=p&0xF;
    if (remainder != 0) {
        arg0->unk1A4 = p + (0x10 - remainder);
    }
    t = arg0->unk1A8;
    if ((t & 0xF) != 0) {
        arg0->unk1A8 = t + (0x10 - (t & 0xF));
    }
    t = arg0->unk1AC;
    if ((t % 0x30) != 0) {
        arg0->unk1AC = t + (0x30 - (t % 0x30));
    }
    fn_80362684(arg0);
    return 1;
}
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_80362898(Obj80362 *arg0) {
    DelObj *owned;

    if (arg0->unk194 != 0) {
        fn_80362FC4(arg0, &arg0->unk194);
        arg0->unk194 = 0;
    }
    if (arg0->unk198 != 0) {
        fn_80362FC4(arg0, &arg0->unk198);
        arg0->unk198 = 0;
    }
    owned = (DelObj *) arg0->unk190;
    if (owned != NULL) {
        delete owned;
        arg0->unk190 = NULL;
    }
    if (arg0->unk19C != 0) {
        fn_80372F2C(arg0->unk19C);
        arg0->unk19C = 0;
        arg0->unk1A0 = 0;
        arg0->unk1A4 = 0;
        arg0->unk1AC = 0;
    }
    return 1;
}
#pragma cplusplus reset

s32 fn_80362950(void *arg0) {
    M2C_UNK fn_8036A358(void *);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x190);
    if (temp_r3 != 0) {
        return fn_8036A358((void *) temp_r3);
    }
    return 0;
}

s32 fn_80362968(void *arg0) {
    M2C_UNK fn_8036A3C8(void *);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x190);
    if (temp_r3 != 0) {
        return fn_8036A3C8((void *) temp_r3);
    }
    return 0;
}

s32 fn_80362980(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x190), s32 *, 0x1C);
}

void fn_8036298C(void *arg0) {
    M2C_UNK fn_8039E270(s32);
    fn_8039E270(M2C_FIELD(M2C_FIELD(arg0, void **, 0x190), s32 *, 0x1C));
}

s32 fn_80362998(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    return 1;
}

s32 fn_803629A8(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x20) = M2C_FIELD(arg1, s32 **, 0x44)[arg2];
    return 1;
}

void fn_803629C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80374E1C(s32, s32);
    fn_80374E1C(arg1, 1);
}

void fn_803629CC(void) {
    M2C_UNK fn_80363A64();
    fn_80363A64();
}

void fn_803629D0(void) {
    M2C_UNK fn_80363C18();
    fn_80363C18();
}

void fn_803629D4(void) {
    M2C_UNK fn_80363D3C();
    fn_80363D3C();
}

s32 fn_803629D8(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    extern const char lbl_803D87B8[];
    u8 *self = arg0;

    fn_8037EDD0((s32) (self + 0xD0), M2C_FIELD(self, s32 *, 0x120), 0x50);
    M2C_FIELD(self, void **, 0x120) = self + 0xD0;
    M2C_FIELD(self, s32 *, 0x124) = 0;
    fn_8037EDD0((s32) (self + 0x134), M2C_FIELD(self, s32 *, 0x180), 0x4C);
    M2C_FIELD(self, void **, 0x180) = self + 0x134;
    M2C_FIELD(self, s32 *, 0x184) = 0;
    if (M2C_FIELD(self, s32 *, 0x194) != 0) {
        fn_803764B0(self, lbl_803D87B8);
    }
    if (M2C_FIELD(self, s32 *, 0x198) != 0) {
        fn_803764B0(self, lbl_803D87B8 + 0x15);
    }
    M2C_FIELD(self, s32 *, 0x1B0) = 0;
    fn_8037EEDC(self + 0x1B4, 0, 0x40);
    return 1;
}

#pragma global_optimizer off
#pragma cplusplus off
#pragma use_lmw_stmw on
s32 fn_80362AA4(s32 arg,s32 arg1,s32 arg2) {
 Obj80362 *arg0=(Obj80362*)arg;
 M2C_UNK fn_8039E270();
 void *p;
 s32 m;
 struct Word { u32 value; } flags;
 u32 mask;
 void *child;
 u32 bits;
 if(arg0->unk1B0>=arg0->unk1A0) {fn_8036A57C(3,0x58);return 0;}
 p=(void*)(arg0->unk1A4+arg0->unk1B0*16);
 M2C_FIELD(p,s32*,4)=0;
 M2C_FIELD(p,s32*,0)=0;
 m=arg0->unk1AC+(arg0->unk1B0<<1)*0x30;
 M2C_FIELD(p,s32*,12)=m;
 M2C_FIELD(p,s32*,8)=arg0->unk1A8+arg0->unk1B0*16;
 fn_8039E270(m,M2C_FIELD(arg0->unk190,s32*,0x1C));
 arg0->unk1B0++;
 mask=0xFFFF;
 M2C_FIELD(M2C_FIELD(p,void**,8),u32*,8)=0;
 child=M2C_FIELD(p,void**,8);
 bits=M2C_FIELD(arg0->unk120,u32*,0x10);
 bits=M2C_FIELD(child,u32*,8)|bits;
 M2C_FIELD(child,u32*,8)=bits;
 flags.value=mask&M2C_FIELD(arg0->unk120,u16*,0x42);
 flags.value=M2C_FIELD(p,u32*,0)|(flags.value<<12);
 flags.value|=arg1<<28;
 M2C_FIELD(p,u32*,0)=flags.value|((arg2&15)<<8);
 return (s32)p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma global_optimizer reset

void fn_80362BB0(void *arg0) {
    s32 fn_80372F34(s32);
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x124) != 0) {
        M2C_FIELD(arg0, s32 *, 0x124) = 0;
        temp_r3 = fn_80372F34(0x50);
        if (temp_r3 != 0) {
            fn_8037EDD0(temp_r3, M2C_FIELD(arg0, s32 *, 0x120), 0x50);
            M2C_FIELD(arg0, s32 *, 0x120) = temp_r3;
            return;
        }
        fn_803764B0(arg0, lbl_803D87B8 + 0x2B);
    }
}

void fn_80362C34(void *arg0) {
    s32 fn_80372F34(s32);
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x184) != 0) {
        M2C_FIELD(arg0, s32 *, 0x184) = 0;
        temp_r3 = fn_80372F34(0x4C);
        if (temp_r3 != 0) {
            fn_8037EDD0(temp_r3, M2C_FIELD(arg0, s32 *, 0x180), 0x4C);
            M2C_FIELD(arg0, s32 *, 0x180) = temp_r3;
            return;
        }
        fn_803764B0(arg0, lbl_803D87B8 + 0x2B);
    }
}

#pragma dont_inline on
s32 fn_80362CB8(void *arg0, void *arg1) {
    void fn_8035E1D4(void *);

    if (M2C_FIELD(arg0, void **, 0x128) != arg1) {
        M2C_FIELD(arg0, void **, 0x128) = arg1;
        fn_8035E35C(arg1);
        fn_8035E3D8(arg1);
    }
    if (M2C_FIELD(arg0, void **, 0x12C) != arg1) {
        M2C_FIELD(arg0, void **, 0x12C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x130) = 0;
        fn_8035E0C8(arg1);
        fn_8035E0A0(arg1);
        fn_8035E1D4(arg1);
    }
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
#pragma opt_store_scheduling on
s32 fn_80362D40(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, void **, 0x128) != arg1) {
        M2C_FIELD(arg0, void **, 0x128) = arg1;
        fn_8035E35C(arg1);
        fn_8035E3D8(arg1);
    }
    if (M2C_FIELD(arg0, void **, 0x130) != arg1) {
        M2C_FIELD(arg0, void **, 0x130) = arg1;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        fn_8035E150(arg1);
        fn_8035E080(arg1);
        fn_8035E42C(arg1);
    }
    return 1;
}

#pragma push
#pragma dont_inline on
s32 fn_80362DC8(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80369D4C(u32, void *, u32);
    void fn_80369DF8(u32, u32);
    extern u8 lbl_804396A0[];
    u32 r2 = arg2;
    u32 r1 = arg1;
    s32 temp_r0;

    if (M2C_FIELD(arg0, u32 *, 0x188) != r1) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, u32 *, 0x188) = r1;
        M2C_FIELD(arg0, u32 *, 0x18C) = r2;
        if (temp_r0 != 0) {
            fn_80369D4C(r1, (void *)fn_8035EB38(temp_r0), r2);
        } else {
            fn_80369D4C(r1, lbl_804396A0, r2);
        }
    } else if (M2C_FIELD(arg0, u32 *, 0x18C) != r2) {
        M2C_FIELD(arg0, u32 *, 0x18C) = r2;
        fn_80369DF8(r1, r2);
    }
    return 1;
}

void *fn_80372F00(s32);
#pragma function_align 4
s32 fn_80362E6C(void *arg0, void *list, s32 item) {
 if (*(void **)list == NULL) {
 alloc:
 *(void **)list = fn_80372F00(0x80);
 if (*(void **)list == NULL) return 0;
 M2C_FIELD(*(void **)list, void **, 0) = NULL;
 M2C_FIELD(*(void **)list, s32 *, 4) = 0;
 } else {
 while (M2C_FIELD(*(void **)list, void **, 0) != NULL) list = *(void **)list;
 if (M2C_FIELD(*(void **)list, s32 *, 4) >= 30) {list = *(void **)list; goto alloc;}
 }
 (*(s32 **)list)[M2C_FIELD(*(void **)list, s32 *, 4) + 2] = item;
 M2C_FIELD(*(void **)list, s32 *, 4) += 1;
 return 1;
}
#pragma function_align reset

s32 fn_80362F30(void *arg0, void **arg1) {
    s32 *temp_r3;
    s32 temp_r31;

    if (*arg1 == NULL) {
        return 0;
    }
    while (*(void **)*arg1 != NULL) {
        arg1 = (void **)*arg1;
    }
    M2C_FIELD(*arg1, s32 *, 4) -= 1;
    temp_r3 = (s32 *)*arg1;
    temp_r31 = temp_r3[temp_r3[1] + 2];
    if (temp_r3[1] <= 0) {
        fn_80372F2C(temp_r3);
        *arg1 = NULL;
    }
    return temp_r31;
}

s32 fn_80362E6C(void *, void *, s32);
void fn_80362FC4(void *arg0, void *arg1) {
    void *var_r31;

    var_r31 = arg1;
    while ((var_r31 = *(void **)var_r31) != NULL) {
        fn_80372F2C(var_r31);
    }
}

#pragma push
#pragma dont_inline on
s32 fn_80363004(void *arg0) {
    s32 fn_80362E6C(void *, void *, s32);
    void fn_803764B0(void *, const char *, ...);
    extern const char lbl_803D87B8[];

    if (fn_80362E6C(arg0, (u8 *)arg0 + 0x194, M2C_FIELD(arg0, s32 *, 0x120)) == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x3D);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x124) = 1;
    fn_80362BB0(arg0);
    return 1;
}
s32 fn_80363074(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    temp_r3 = fn_80362F30(arg0, (void **)((u8 *)arg0 + 0x194));
    if (temp_r3 == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x4E);
        return 0;
    }
    fn_80362BB0(arg0);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x120), temp_r3, 0x50);
    return 1;
}

s32 fn_803630F4(void *arg0) {
    s32 fn_80362E6C(void *, void *, s32);
    void fn_803764B0(void *, const char *, ...);
    extern const char lbl_803D87B8[];

    if (fn_80362E6C(arg0, (u8 *)arg0 + 0x198, M2C_FIELD(arg0, s32 *, 0x180)) == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x60);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = 1;
    fn_80362C34(arg0);
    return 1;
}

s32 fn_80363164(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    extern const char lbl_803D87B8[];
    s32 temp_r3;

    temp_r3 = fn_80362F30(arg0, (void **)((u8 *)arg0 + 0x198));
    if (temp_r3 == 0) {
        fn_803764B0(arg0, lbl_803D87B8 + 0x72);
        return 0;
    }
    fn_80362C34(arg0);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x180), temp_r3, 0x4C);
    return 1;
}

s32 *fn_803631E4(IdTable_803631E4 *table, u32 id) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if ((table->entries[i].flags & 0x80000000) && table->entries[i].id == id) {
            return (s32 *) &table->entries[i];
        }
    }
    return NULL;
}

#pragma pop
#pragma push
#pragma auto_inline off
void *fn_803632B4(Obj80362 *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (!(arg0->unk1B4[i].unk0 & 0x80000000)) {
            return &arg0->unk1B4[i];
        }
    }
    return NULL;
}

#pragma use_lmw_stmw on
s32 fn_803632F4(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_803632B4(Obj80362 *);
    s32 fn_80372228(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = M2C_FIELD(arg0->unk120, u16 *, 0x42);
    slot = fn_803632B4(arg0);
    if (slot == NULL) {
        fn_8036A57C(3, 0x5C);
        return 0;
    }
    flags = 1;
    if (arg3 != 0) {
        flags |= 0x10000;
    }
    if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = fn_80372228(arg0, id, flags, arg4, mode, arg2, arg1);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_803633CC(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803632B4(Obj80362 *);
    s32 fn_80372228(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = M2C_FIELD(arg0->unk120, u16 *, 0x42);
    slot = fn_803632B4(arg0);
    if (slot == NULL) {
        fn_8036A57C(2, 0x5C);
        return 0;
    }
    flags = 2;
    if (arg2 != 0) {
        flags |= 0x10000;
    }
    if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = fn_80372228(arg0, id, flags, arg3, mode, arg1, 0);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma pop

s32 fn_803634A0(void) {
    s32 *fn_803631E4();
    s32 *temp_r3;

    temp_r3 = fn_803631E4();
    if (temp_r3 != NULL) {
        return *temp_r3 & 0x7FFFFFFF;
    }
    return 0;
}

void fn_803634D8(s32 arg0) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    fn_80362AA4(arg0, 7, 6);
}

void fn_803634E4(s32 arg0) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    fn_80362AA4(arg0, 7, 0xA);
}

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
void fn_803634F0(s32 arg0,s32 low,s32 high) {
SortEntry803634 *a=(SortEntry803634*)arg0;
u64 pivot=a[low+(high-low)/2].key;
s32 i=low,j=high;
SortEntry803634 tmp;
while(i<j) {
if(a[i].key<pivot) {i++; continue;}
if(a[j].key>pivot) {j--; continue;}
{ tmp.key=a[i].key; tmp.value=a[i].value; tmp.extra=a[i].extra;
a[i].key=a[j].key; a[i].value=a[j].value; a[i].extra=a[j].extra;
a[j].key=tmp.key; a[j].value=tmp.value; a[j].extra=tmp.extra; }
i++; j--;
}
if(i==j) {
s32 less;
if(high-low==1) return;
less=a[i].key<pivot;
if(less) i++;
if(!less) j--;
}
if(low<j) fn_803634F0(arg0,low,j);
if(i<high) fn_803634F0(arg0,i,high);
}

void fn_8036365C(s32 arg0, s32 arg1) {
    
    if (arg1 > 1) {
        fn_803634F0(arg0, 0, arg1 - 1);
    }
}

void fn_80363674(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK fn_8036367C();

    fn_8036367C(arg0, arg1, 0);
}

s32 fn_8036367C(u8 *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_80575668;
    extern const f32 lbl_8057566C;
    extern const f32 lbl_80575670;
    extern const f32 lbl_80575674;
    extern const f32 lbl_80575678;
    M2C_UNK fn_8036F1D4(s32);
    M2C_UNK fn_80371988(void *, void *);
    M2C_UNK fn_80371B44(void *, void *);
    M2C_UNK fn_80371D00(void *, void *);
    M2C_UNK fn_80372EC8(void);
    M2C_UNK fn_80392870(s32);
    M2C_UNK fn_8039B2C0(void);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E560(void *, void *);
    M2C_UNK fn_8039E5AC(void *, void *);
    M2C_UNK fn_8039FF08(void *);
    M2C_UNK fn_803861A4(M2C_UNK);
    f32 fn_8038155C(f32);
    s32 n;
    u8 *ent;
    u8 *obj;
    void *vec;
    s32 flags;
    f32 f;
    u64 v;
    s32 ok;
    s32 pass;
    s32 r;
    s32 (*cb)(void *, void *);

    ent = M2C_FIELD(arg0, u8 **, 0x19C);
    n = M2C_FIELD(arg0, s32 *, 0x1B0);
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        fn_8035EAF4((void *)M2C_FIELD(arg0, s32 *, 0x24), (s32)(arg0 + 0x70));
    }
    vec = arg0 + 0x70;
    for (; n > 0; n--) {
        obj = M2C_FIELD(ent, u8 **, 0xC);
        flags = M2C_FIELD(M2C_FIELD(ent, u8 **, 0x8), u32 *, 0x8) & 0x7F00;
        if (flags == 0) {
            fn_8039E2A8(obj + 0x30, vec, obj);
        } else if (flags & 0xF00) {
            if (flags & 0x800) {
                fn_8039E270(obj + 0x30, obj);
            } else {
                fn_8039E2A8(obj + 0x30, vec, obj);
                if (flags & 0x100) {
                    fn_8039E5AC(obj + 0x30, obj);
                }
                if (flags & 0x200) {
                    fn_8039E560(obj + 0x30, obj);
                }
            }
        } else {
            fn_8039E2A8(obj + 0x30, vec, obj);
            if (flags & 0x1000) {
                fn_80371988(obj + 0x30, obj + 0x30);
            }
            if (flags & 0x2000) {
                fn_80371B44(obj + 0x30, obj + 0x30);
            }
            if (flags & 0x4000) {
                fn_80371D00(obj + 0x30, obj + 0x30);
            }
        }
        f = M2C_FIELD(M2C_FIELD(ent, u8 **, 0xC), f32 *, 0x5C);
        if (f > lbl_8057566C) {
            if (f > lbl_80575670) {
                v = (0x7FFFFFFULL - (u64)((u32 (*)(f32))fn_8038155C)(lbl_80575668 * (lbl_80575670 / f))) << 12;
            } else {
                v = ((u32 (*)(f32))fn_8038155C)(lbl_80575674 * f);
            }
            v |= 0x8000000000ULL;
        } else if (f <= lbl_80575678) {
            v = ((u32 (*)(f32))fn_8038155C)(lbl_80575668 * (lbl_80575678 / f));
        } else {
            v = (0xFFFULL - (u64)((u32 (*)(f32))fn_8038155C)(lbl_80575674 * -f)) << 27;
        }
        M2C_FIELD(ent, u64 *, 0x0) = (M2C_FIELD(ent, u64 *, 0x0) & 0xFFFFFF0000000000ULL) | v;
        ent += 0x10;
    }
    fn_8036365C(M2C_FIELD(arg0, s32 *, 0x19C), M2C_FIELD(arg0, s32 *, 0x1B0));
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    ok = 1;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0x3FF;
    fn_8039B2C0();
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        fn_8036F1D4(M2C_FIELD(arg0, s32 *, 0x28));
    }
    fn_8039FF08(arg0 + 0x70);
    fn_80392870(3);
    if (arg1 != 0) {
        fn_803861A4(0);
    }
    for (pass = 0; pass < 3; pass++) {
        fn_80392870(pass);
        ent = M2C_FIELD(arg0, u8 **, 0x19C);
        for (n = M2C_FIELD(arg0, s32 *, 0x1B0); n > 0; n--) {
            cb = M2C_FIELD(M2C_FIELD(ent, u8 **, 0x8), void **, 0x4);
            if (cb != NULL) {
                r = cb(ent, (void *)arg0);
            } else {
                r = 1;
            }
            ok = (ok != 0 && r != 0) ? 1 : 0;
            ent += 0x10;
        }
    }
    fn_80372EC8();
    return ok;
}
#pragma scheduling reset
#pragma opt_lifetimes reset
s32 fn_803639AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8036367C();
    s32 fn_803730C8(s32, s32, s32, s32);
    M2C_UNK fn_80373240();
    s32 ret;

    if (fn_803730C8(arg1, arg2, arg3, arg4) == 0) {
        fn_8036A57C(3, 0x5E);
        return 0;
    }
    ret = fn_8036367C(arg0, arg5, 1);
    fn_80373240();
    return ret;
}

s32 fn_80363A2C(void *arg0) {
    M2C_UNK fn_803861A0(s32, M2C_UNK);
    M2C_UNK fn_803861A4(M2C_UNK);
    fn_803861A0(*M2C_FIELD(arg0, s32 **, 8), 2);
    fn_803861A4(2);
    return 1;
}

s32 fn_80363A64(s32 arg0, s32 arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    M2C_UNK fn_80386198(s32, s32, s32);
    s32 buf;
    void *obj;

    buf = fn_80372F34(0x10);
    obj = (void *) fn_80362AA4(arg0, 8, 1);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    fn_80386198(buf, arg1, 2);
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80363A2C;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = buf;
    return 1;
}

s32 fn_80363B04(void *arg0) {
 s32 fn_80370ED0(void*,s32);
 
 M2C_UNK fn_80386D80(void*,void*,void*,void*,void*,s32);
 M2C_UNK fn_80387F70(void*,s32);
 s32 fn_80392878(s32);
 M2C_UNK fn_80316B70(u8);
 u32 buf[2];
 void *obj;
 void *p;
 obj=M2C_FIELD(M2C_FIELD(arg0,void**,8),void**,0);
 if(!fn_80370ED0(M2C_FIELD(obj,void**,0),1)||!fn_80370ED0(M2C_FIELD(obj,void**,4),1)) {
 fn_8036A57C(3,0x62); return 0;
 }
 if(M2C_FIELD(obj,void**,8)) {
 if(!fn_80370ED0(M2C_FIELD(obj,void**,8),1)) {fn_8036A57C(3,0x62);return 0;}
 p=(u8*)M2C_FIELD(M2C_FIELD(obj,void**,8),void**,0x3C)+0x68;
 } else p=NULL;
 fn_80386D80(buf,(u8*)M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x3C)+0x68,(u8*)M2C_FIELD(M2C_FIELD(obj,void**,4),void**,0x3C)+0x68,p,(u8*)obj+12,2);
 fn_80387F70(buf,2);
 if(fn_80392878(2)) {if(lbl_8056FAB0) fn_80316B70(lbl_8056FAB4);else fn_80316B70(1);}
 return 1;
}

#pragma use_lmw_stmw on
s32 fn_80363C18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    void fn_8037EDD0(s32, s32, s32);
    s32 fn_80392878(s32);
    M2C_UNK fn_80316B70(u8);
    M2C_UNK fn_80363B04();
    extern s32 lbl_8056FAB0;
    extern u8 lbl_805709A8;
    s32 buf;
    void *obj;

    buf = fn_80372F34(0x2C);
    obj = (void *) fn_80362AA4(arg0, 8, 8);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    M2C_FIELD(buf, s32 *, 0) = arg1;
    M2C_FIELD(buf, s32 *, 4) = arg2;
    M2C_FIELD(buf, s32 *, 8) = arg3;
    fn_8037EDD0(buf + 0xC, arg4, 0x20);
    if (fn_80392878(2) != 0) {
        if (lbl_8056FAB0 != 0) {
            fn_80316B70(lbl_805709A8);
        } else {
            fn_80316B70(1);
        }
    }
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80363B04;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = buf;
    return 1;
}
#pragma use_lmw_stmw reset

s32 fn_80363CF0(void *arg0) {
    M2C_UNK fn_803861A4(M2C_UNK);
    M2C_UNK fn_80387F74(void *, s32, s32);
    M2C_UNK fn_80387F7C(void *, s32);
    u8 sp8[0x10];

    fn_80387F74(sp8, *M2C_FIELD(arg0, s32 **, 8), 2);
    fn_80387F7C(sp8, 2);
    fn_803861A4(2);
    return 1;
}

s32 fn_80363D3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    void fn_8037EDD0(s32, s32, s32);
    s32 buf;
    void *obj;

    buf = fn_80372F34(0x10);
    obj = (void *) fn_80362AA4(arg0, 8, 0xE);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    fn_8037EDD0(buf, arg1, 0x10);
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = fn_80363CF0;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = buf;
    return 1;
}

#pragma function_align 4
s32 fn_80363DDC(s32 arg0) {
s32 shift=0;
s32 value=arg0;
while(value>0) {value>>=1;shift++;}
return arg0==(1<<(shift-1))?arg0:(1<<shift);
}
#pragma function_align reset

#pragma use_lmw_stmw on
void *fn_80363E1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *lbl_805709B0;
    extern s32 lbl_805709B4;
    s32 fn_8000D760(s32);
    void *fn_80363FCC(void *, s32, s32, s32, s32, s32);
    void *obj;

    if (lbl_805709B0 == NULL) {
        obj = (void *)fn_8000D760(0xE60);
        if (obj != NULL) {
            obj = fn_80363FCC(obj, arg0, arg1, arg2, arg3, arg4);
        }
        lbl_805709B0 = obj;
        if (M2C_FIELD(obj, u32 *, 4) & 0x20000000) {
            lbl_805709B4 = (s32)obj;
        }
    }
    return lbl_805709B0;
}

#pragma cplusplus on
extern "C" void fn_80363EA0(void) {
    extern void *lbl_805709B0;
    extern s32 lbl_805709B4;

    if (lbl_805709B0 != 0) {
        delete (DelObj *)lbl_805709B0;
        lbl_805709B0 = 0;
        lbl_805709B4 = 0;
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80363EEC(void) {
    extern s32 lbl_805709B4;
    return lbl_805709B4;
}

s32 fn_80363EF4(void) {
    void fn_80364CC4(void *);
    void *obj;

    obj = (void *) fn_80363EEC();
    if (obj == NULL) {
        return 0;
    }
    fn_80364CC4(obj);
    return 1;
}

s32 fn_80363F2C(void) {
    M2C_UNK fn_8036722C();

    if (fn_80363EEC() == 0) {
        return 0;
    }
    fn_8036722C();
    return 1;
}

#pragma dont_inline off

u8 fn_80363F64(s32 arg0) {
extern const s32 lbl_80575680;
s32 table=lbl_80575680;
return ((u8*)&table)[arg0&3];
}

u8 fn_80363F84(s32 arg0) {
extern const s32 lbl_80575684;
s32 table=lbl_80575684;
return ((u8*)&table)[arg0&3];
}

u8 fn_80363FA4(s32 arg0) {
    extern const s32 lbl_80575688;
    extern const s32 lbl_8057568C;
    s32 table[2];

    table[0] = lbl_80575688;
    table[1] = lbl_8057568C;
    return ((u8 *)table)[arg0 & 7];
}

void *fn_80363FCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_80364318(s32, s32, s32, s32, s32, s32);
    void fn_803648C0(void *);
    void fn_8036491C(u8 *, s32);
    void fn_80366F68(void *);
    extern u8 lbl_80438AF8[16];
    extern const f32 lbl_80575690;
    fn_80366F68(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80438AF8;
    M2C_FIELD(arg0, s32 *, 0xd98) = 0;
    M2C_FIELD(arg0, s32 *, 0xdc4) = 0;
    M2C_FIELD(arg0, s32 *, 0xdc0) = 0;
    M2C_FIELD(arg0, s32 *, 0xdc8) = 0;
    M2C_FIELD(arg0, s32 *, 0xdd4) = 0;
    M2C_FIELD(arg0, s32 *, 0xdd8) = 0;
    M2C_FIELD(arg0, s16 *, 0xdde) = 0;
    M2C_FIELD(arg0, s16 *, 0xddc) = 0;
    M2C_FIELD(arg0, s16 *, 0xde2) = 0;
    M2C_FIELD(arg0, s16 *, 0xde0) = 0;
    M2C_FIELD(arg0, s16 *, 0xde4) = 0;
    M2C_FIELD(arg0, s16 *, 0xde6) = 0;
    M2C_FIELD(arg0, s16 *, 0xde8) = 0;
    M2C_FIELD(arg0, s32 *, 0xe34) = -1;
    M2C_FIELD(arg0, s32 *, 0xe38) = 0;
    M2C_FIELD(arg0, s32 *, 0xe3c) = 0;
    M2C_FIELD(arg0, s32 *, 0xdb4) = 0;
    M2C_FIELD(arg0, s32 *, 0xd9c) = 0;
    M2C_FIELD(arg0, s32 *, 0xda0) = 0;
    M2C_FIELD(arg0, s32 *, 0xda4) = 0;
    M2C_FIELD(arg0, s32 *, 0xda8) = 0;
    M2C_FIELD(arg0, s32 *, 0xe40) = 0;
    M2C_FIELD(arg0, s32 *, 0xe44) = 0;
    M2C_FIELD(arg0, s32 *, 0xe4c) = 0;
    M2C_FIELD(arg0, s32 *, 0xe50) = 0;
    M2C_FIELD(arg0, s32 *, 0xe48) = 0;
    M2C_FIELD(arg0, s32 *, 0xdcc) = 0;
    M2C_FIELD(arg0, s32 *, 0xdd0) = 0;
    M2C_FIELD(arg0, s32 *, 0xdac) = 0;
    M2C_FIELD(arg0, s32 *, 0xdb0) = 0;
    M2C_FIELD(arg0, s32 *, 0xdb8) = 0;
    M2C_FIELD(arg0, s32 *, 0xdbc) = 0;
    M2C_FIELD(arg0, s16 *, 0xe56) = 0;
    M2C_FIELD(arg0, s16 *, 0xe54) = 0;
    M2C_FIELD(arg0, f32 *, 0xE58) = lbl_80575690;
    M2C_FIELD(arg0, f32 *, 0xE5C) = lbl_80575690;
    if (fn_80364318((s32)arg0, arg1, arg2, arg3, arg4, arg5)) {
        fn_803648C0(arg0);
        fn_8036491C(arg0, 0);
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    }
    return arg0;
}

void *fn_80364104(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8037D0E8(void *, s32);
extern "C" void *fn_80364164(void *arg0, s32 arg1) {
extern u8 lbl_80438AF8[16];
extern u8 lbl_803DF4E0[];
void *q;
if(arg0) {
q=M2C_FIELD(arg0,void**,0xE40);
M2C_FIELD(arg0,void**,0x10)=lbl_80438AF8;
if(q) { ((Slot3Obj*)q)->slot3(); M2C_FIELD(arg0,void**,0xE40)=0; }
q=M2C_FIELD(arg0,void**,0xE44); if(q) { ((Slot3Obj*)q)->slot3(); M2C_FIELD(arg0,void**,0xE44)=0; }
q=M2C_FIELD(arg0,void**,0xE48); if(q) { ((Slot3Obj*)q)->slot3(); M2C_FIELD(arg0,void**,0xE48)=0; }
if(M2C_FIELD(arg0,void**,0xE38)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0xE38),0); M2C_FIELD(arg0,void**,0xE38)=0; }
if(M2C_FIELD(arg0,void**,0xE3C)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0xE3C),0); M2C_FIELD(arg0,void**,0xE3C)=0; }
if(M2C_FIELD(arg0,void**,0xDB4)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0xDB4),0); M2C_FIELD(arg0,void**,0xDB4)=0; }
if(M2C_FIELD(arg0,void**,0xDB8)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0xDB8),0); M2C_FIELD(arg0,void**,0xDB8)=0; }
if(M2C_FIELD(arg0,void**,0xDBC)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0xDBC),0); M2C_FIELD(arg0,void**,0xDBC)=0; }
if(M2C_FIELD(arg0,void**,0xE4C)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0xE4C),0); M2C_FIELD(arg0,void**,0xE4C)=0; }
if(M2C_FIELD(arg0,void**,0xE50)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0xE50),0); M2C_FIELD(arg0,void**,0xE50)=0; }
if(arg0) { if(arg0) { M2C_FIELD(arg0,void**,0x10)=lbl_803DF4E0; M2C_FIELD(arg0,s32*,0)=0x44414544; } } if(arg1>0) fn_8000D810(arg0); } return arg0; }
#pragma cplusplus reset

#pragma use_lmw_stmw on
s32 fn_80364318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_803643B4(s32);
    M2C_UNK fn_803647B0(s32);
    M2C_UNK fn_80364E7C();
    s32 fn_80364F88();
    M2C_UNK fn_803650D4(s32, s32, s32);
    M2C_UNK fn_80365220(s32, s32);
    fn_80364E7C();
    fn_80365220(arg0, arg5);
    fn_80364F88(arg0, arg2);
    fn_803650D4(arg0, arg3, arg4);
    if (arg1 != 0) {
        fn_803643B4(arg0);
    }
    if ((arg2 != 0) || ((arg3 != 0) && (arg4 != 0))) {
        fn_803647B0(arg0);
    }
    return 1;
}

#pragma cplusplus on
#pragma global_optimizer on
#pragma dont_inline on
extern "C" s32 fn_803643B4(s32 arg0) {
s32 fn_80363DDC(s32);
M2C_UNK fn_8037EEDC(void*,s32,s32);
void fn_803648C0(void*);
s32 fn_80365758(void*); s32 fn_80365460(void*);
void fn_80365474(void*,u8*,s32,u32,u32,u8*,s32,s32,u32);
s32 fn_80365744(void*,s32,s32,s32,s32);
s32 fn_8000D760(s32);
void *fn_80370B34(void*,s32,s32,u32,s32,s32,s32);
void *fn_8037CF7C(s32,s32); void fn_8037D0E8(void*,s32);
M2C_UNK fn_803744FC(s32,s32);
extern const f32 lbl_80575690;
FontAtlas643B4 *self=(FontAtlas643B4*)arg0;
s32 rows,i; s32 offset,count; u8 *src; s32 x,y,j,step; s32 rounded; f32 width,height; s32 bytes; void *obj;
if(!self->data)return 0;
if(self->texture)return 0;
if(self->pixels)return 0;
if(fn_80365758((void*)arg0)){rows=13;count=224;}else{rows=6;count=96;}
if(!fn_80365460((void*)arg0)) self->atlasHeight=(self->height*rows+127)&0xff80;
else { s32 xx,yy,w,h,j; yy=0;xx=0;j=0;h=self->height+1;
for(;j<count;j++){w=self->widths[j]+1;if(xx+w>self->atlasWidth){xx=0;yy+=h;}xx+=w;}
yy+=h;self->atlasHeight=yy;
}
rounded=fn_80363DDC(self->atlasHeight);
width=(f32)(u32)self->atlasWidth;
self->atlasHeight=rounded;
self->scaleX=lbl_80575690/width;
height=(f32)fn_80363DDC((u16)rounded);
bytes=self->atlasWidth*self->atlasHeight/2;
self->scaleY=lbl_80575690/height;
self->pixels=(u8*)fn_8037CF7C(bytes,0);
if(!self->pixels)return 0;
fn_8037EEDC(self->pixels,0,self->atlasWidth*self->atlasHeight/2);
src=self->data+32;
if(!fn_80365460((void*)arg0)) {
for(i=0;i<count;i++){
fn_80365474((void*)arg0,src,self->mode,self->width,self->height,self->pixels,self->width*(i%16),self->height*(i/16),0);
src=(u8*)fn_80365744((void*)arg0,(s32)src,self->mode,self->width,self->height);
}
} else {
x=0;y=0;j=0;offset=0;
for(;j<count;offset+=16,j++){
u8 *widths=self->widths;f32 *uv=(f32*)((u8*)self->uv+offset);
s32 h=self->height+1;step=widths[j]+1;
if(x+step>self->atlasWidth){x=0;y+=h;}
uv[0]=(f32)x*self->scaleX;uv[1]=(f32)y*self->scaleY;
uv[2]=self->scaleX*(f32)(x+widths[j]);uv[3]=self->scaleY*(f32)(y+self->height);
fn_80365474((void*)arg0,src,self->mode,self->width,self->height,self->pixels,x,y,widths[j]);
src=(u8*)fn_80365744((void*)arg0,(s32)src,self->mode,self->width,self->height);x+=step;
}
}
obj=(void*)fn_8000D760(64);
if(obj)obj=fn_80370B34(obj,self->atlasWidth,self->atlasHeight,0x2800,(s32)self->pixels,0,0);
self->texture=obj;
if(!obj){fn_8037D0E8(self->pixels,0);return 0;}
fn_803648C0((void*)arg0);
fn_803744FC(M2C_FIELD(self->texture,s32*,0x3c),self->material);
self->active=1;return 1;
}
extern "C" void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
extern "C" void *fn_8037CF7C(s32, s32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);
extern "C" void fn_803648C0(void *);
extern "C" M2C_UNK fn_803744FC(s32, s32);
extern "C" s32 fn_803647B0(s32 arg0) {
    void *buf;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0xE3C) != 0) {
        return 0;
    }
    buf = fn_8037CF7C(M2C_FIELD(arg0, u16 *, 0xDE6) * M2C_FIELD(arg0, u16 *, 0xDE6) / 2, 0);
    M2C_FIELD(arg0, void **, 0xE3C) = buf;
    if (buf == NULL) {
        return 0;
    }
    fn_8037EEDC(buf, 0, M2C_FIELD(arg0, u16 *, 0xDE6) * M2C_FIELD(arg0, u16 *, 0xDE6) / 2);
    obj = M2C_FIELD(arg0, void **, 0xE44);
    if (obj != NULL) {
        ((Slot3Obj *) obj)->slot3();
    }
    M2C_FIELD(arg0, void **, 0xE44) = NULL;
    obj = (void *) fn_8000D760(0x40);
    if (obj != NULL) {
        obj = fn_80370B34(obj, M2C_FIELD(arg0, u16 *, 0xDE6), M2C_FIELD(arg0, u16 *, 0xDE6), 0x2800, M2C_FIELD(arg0, s32 *, 0xE3C), 0, 0);
    }
    M2C_FIELD(arg0, void **, 0xE44) = obj;
    if (obj == NULL) {
        return 0;
    }
    fn_803648C0((void *) arg0);
    fn_803744FC(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE44), s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0xE48));
    M2C_FIELD(arg0, s32 *, 0xD98) = 1;
    return 1;
}
#pragma cplusplus reset

void fn_803648C0(void *arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8036C860(s32, s32, s32, u8 *);
    extern u8 lbl_8050CE00[];
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xE48) == 0) {
        var_r3 = fn_8000D760(0x40);
        if (var_r3 != 0) {
            var_r3 = fn_8036C860(var_r3, 2, 0x10, lbl_8050CE00);
        }
        M2C_FIELD(arg0, s32 *, 0xE48) = var_r3;
    }
}

void fn_8036491C(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8036CDEC();
    void fn_8037EDD0(s32, s32, s32);
    extern u8 lbl_8050CE00[];
    u8 *obj;
    u8 *sub;

    obj = M2C_FIELD(arg0, u8 **, 0xE48);
    if (obj != NULL) {
        fn_8036CDEC(M2C_FIELD(obj, void **, 0x3C), lbl_8050CE00 + (arg1 << 6));
    }
    obj = M2C_FIELD(arg0, u8 **, 0xE40);
    if (obj != NULL) {
        sub = M2C_FIELD(obj, u8 **, 0x3C);
        fn_8037EDD0((s32)(sub + 0xC4), (s32)(M2C_FIELD(M2C_FIELD(sub, u8 **, 0x64), u8 **, 0x3C) + 0x3C), 0x18);
        sub = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xE40), u8 **, 0x3C);
        M2C_FIELD(sub, u32 *, 4) |= 0x400;
    }
    obj = M2C_FIELD(arg0, u8 **, 0xE44);
    if (obj != NULL) {
        sub = M2C_FIELD(obj, u8 **, 0x3C);
        fn_8037EDD0((s32)(sub + 0xC4), (s32)(M2C_FIELD(M2C_FIELD(sub, u8 **, 0x64), u8 **, 0x3C) + 0x3C), 0x18);
        sub = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xE44), u8 **, 0x3C);
        M2C_FIELD(sub, u32 *, 4) |= 0x400;
    }
}

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
s32 fn_803649E0(void *arg0, s32 arg1, u16 arg2, u32 arg3)
{
  u8 *fn_80365348(u8 *, u32);
  s32 fn_80364CF4(void *, u16);
  u8 fn_80363F84(s32);
  M2C_UNK DCFlushRange(void *, u32);
  u8 *ret;
  s32 col;
  s32 row;
  s32 i;
  s32 y;
  s32 x;
  u8 byte;
  u8 pixel;
  s32 shift;
  u8 lo;
  u8 hi;
  void *self;
  u8 *src;
  u32 off;
  u32 a;
  u32 b;
  self=arg0;
  if (!(M2C_FIELD(self, void **, 0xE3C)))
    return 0;
  pixel = 0;
  if (arg3 == 1)
    ret = fn_80365348(self, arg2);
  else
    ret = (u8 *) fn_80364CF4(self, arg2);
  if (!ret)
    return 0;
  x = 0;
  y = 0;
  if (arg1 & 1) x = 1;
  if (arg1 & 2) y = 1;
  if (arg1 & 4) x += 2;
  if (arg1 & 8) y += 2;
  if (arg1 & 0x10) x += 4;
  if (arg1 & 0x20) y += 4;
  if (arg1 & 0x40) x += 8;
  if (arg1 & 0x80) y += 8;
  i = 0;
  switch (M2C_FIELD(self, s32 *, 0xDD8))
  {
    case 2: shift = 3; break;
    case 4: shift = 1; break;
  }
  row=0;
  arg1=0;
  for (; row < (M2C_FIELD(self, u16 *, 0xDE2)); row++)
  {
    src = ret + i;
    for (col = 0; col < (M2C_FIELD(self, u16 *, 0xDE0)); col += 2)
    {
      lo = (hi = 0);
      byte = *src;
      switch (M2C_FIELD(self, s32 *, 0xDD8))
      {
        case 2:
          pixel = fn_80363F64((u8) (byte >> (shift * 2)));
          if ((--shift) < 0) { shift = 3; i++; src++; }
          break;
        case 4:
          lo = fn_80363F84((u8) (byte >> (shift * 4)));
          hi = fn_80363F84((u8) (byte >> ((shift * 4) + 2)));
          if ((--shift) < 0) { shift = 1; i++; src++; }
          pixel = (u8) ((lo << 4) | hi);
          break;
        case 8:
          lo = fn_80363FA4(byte);
          hi = fn_80363FA4((byte >> 4) & 0xF);
          i++; src++;
          pixel = (u8) ((lo << 4) | hi);
          break;
        case 16:
          pixel = (u8) (((byte & 0xF) << 4) | (byte >> 4));
          hi = (byte >> 4) & 0xF;
          lo = byte & 0xF;
          i++; src++;
          break;
      }
      a = row + (x * (M2C_FIELD(self, u16 *, 0xDE8)));
      b = col + (y * (M2C_FIELD(self, u16 *, 0xDE8)));
      off = (((b >> 3) + ((a >> 3) * ((((u32) (M2C_FIELD(self, u16 *, 0xDE6))) + 7) >> 3))) << 5) + (((b >> 1) & 3) + ((a & 7) << 2));
      if (pixel)
        (M2C_FIELD(self, u8 **, 0xE3C))[off] = (u8) ((hi << 4) | lo);
      else
        (M2C_FIELD(self, u8 **, 0xE3C))[off] = arg1;
      pixel = 0;
    }
  }
  DCFlushRange(M2C_FIELD(self, void **, 0xE3C), off + 1);
  return 1;
}
#pragma pop

void fn_80364C90(void *arg0, s32 arg1) {
    s32 fn_8036734C(void *, s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0xDA0) != 0) {
        if (fn_8036734C(arg0, arg1, 0) == 0) {
            return;
        }
    }
}

void fn_80364CC4(void *arg0) {
    s32 fn_80374204(void *, void *, void *);
    void *temp;

    if (M2C_FIELD(arg0, s32 *, 0xD94) != 0) {
        temp = M2C_FIELD(arg0, void **, 0xE44);
        if (temp != NULL) {
            fn_80374204(M2C_FIELD(temp, void **, 0x3C), M2C_FIELD(arg0, void **, 0xE3C), M2C_FIELD(arg0, void **, 0xE48));
        }
    }
}

s32 fn_80364CF4(void *arg0, u16 code) {
u8 *ret = NULL;
s32 div;
s32 size;
s32 c;
s32 i;
u32 *e;
div = M2C_FIELD(arg0, s32 *, 0xDD8);
switch (div) {
case 2: div = 8; break;
case 4: div = 4; break;
case 8:
case 16: div = 2; break;
}
if (code >= 0x8140 && code <= 0x839F) {
c = code - 0x8140;
size = M2C_FIELD(arg0, u16 *, 0xDE0) * M2C_FIELD(arg0, u16 *, 0xDE2) / div;
ret = M2C_FIELD(arg0, u8 **, 0xDA0) + c * size + 0x20 - ((c >> 8) << 6) * size;
} else if (code >= 0x8890 && code <= 0x8FFF) {
c = code - 0x8800;
size = M2C_FIELD(arg0, u16 *, 0xDE0) * M2C_FIELD(arg0, u16 *, 0xDE2) / div;
ret = M2C_FIELD(arg0, u8 **, 0xDA0) + M2C_FIELD(arg0, s32 *, 0xDC0) + (c & 0xFF) * size + (c >> 8) * (size * 0xC0) - size * 0x90;
} else if (code >= 0x9040 && code <= 0x987F) {
c = code - 0x9000;
size = M2C_FIELD(arg0, u16 *, 0xDE0) * M2C_FIELD(arg0, u16 *, 0xDE2) / div;
ret = M2C_FIELD(arg0, u8 **, 0xDA0) + M2C_FIELD(arg0, s32 *, 0xDC4) + (c & 0xFF) * size + (c >> 8) * (size * 0xC0) - (size << 6);
} else {
e = M2C_FIELD(arg0, u32 **, 0xDB4);
for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xDC8); i++, e += 2) {
if (e[0] == code) {
ret = M2C_FIELD(arg0, u8 **, 0xDA4) + e[1] + 0x10;
break;
}
}
}
return (s32)ret;
}

#pragma dont_inline on
s32 fn_80364E7C(void *arg0,s32 arg1) {
void fn_8037EDD0(s32,s32,s32);
u16 a,b;
u32 d;
u16 c;
s32 result;
if(arg1==0) return 0;
M2C_FIELD(arg0,s32*,0xD9C)=arg1;
fn_8037EDD0((s32)arg0+0xDDE,arg1+0x10,2);
fn_8037EDD0((s32)arg0+0xDDC,M2C_FIELD(arg0,s32*,0xD9C)+0x12,2);
fn_8037EDD0((s32)arg0+0xDD4,M2C_FIELD(arg0,s32*,0xD9C)+0x1C,4);
fn_8037EDD0((s32)arg0+0xE56,M2C_FIELD(arg0,s32*,0xD9C)+0xE,2);
a=M2C_FIELD(arg0,u16*,0xDDE);
b=M2C_FIELD(arg0,u16*,0xDDC);
d=M2C_FIELD(arg0,u32*,0xDD4);
c=M2C_FIELD(arg0,u16*,0xE56);
a=(a>>8)|(a<<8);
b=(b>>8)|(b<<8);
d=((d>>24)|((d>>8)&0xFF00))|((d<<24)|((d<<8)&0xFF0000));
c=(c>>8)|(c<<8);
M2C_FIELD(arg0,u16*,0xDDE)=a;
M2C_FIELD(arg0,u16*,0xDDC)=b;
M2C_FIELD(arg0,u32*,0xDD4)=d;
M2C_FIELD(arg0,u16*,0xE56)=c;
M2C_FIELD(arg0,u16*,0xDE4)=fn_80363DDC(b*16);
M2C_FIELD(arg0,u16*,0xDE2)=M2C_FIELD(arg0,u16*,0xDDE);
M2C_FIELD(arg0,u16*,0xDE0)=M2C_FIELD(arg0,u16*,0xDDC)*2;
result=fn_80363DDC(M2C_FIELD(arg0,u16*,0xDDC)*2);
M2C_FIELD(arg0,u16*,0xDE8)=result;
M2C_FIELD(arg0,u16*,0xDE6)=result*16;
return 1;
}

#pragma opt_propagation off
#pragma opt_propagation off
#pragma opt_propagation off
s32 fn_80364F88(void *arg0, s32 arg1) {
    void fn_8037EDD0(s32, s32, s32);
    u16 a, b;
    u32 c, d, e;
    u16 cb, ca;
    u32 wc, wd, we;
    s32 result;

    if (arg1 == 0)
        return 0;
    M2C_FIELD(arg0, s32 *, 0xDA0) = arg1;
    fn_8037EDD0((s32)arg0 + 0xDC0, arg1 + 0x14, 4);
    fn_8037EDD0((s32)arg0 + 0xDC4, M2C_FIELD(arg0, s32 *, 0xDA0) + 0x18, 4);
    fn_8037EDD0((s32)arg0 + 0xDE2, M2C_FIELD(arg0, s32 *, 0xDA0) + 0x10, 2);
    fn_8037EDD0((s32)arg0 + 0xDE0, M2C_FIELD(arg0, s32 *, 0xDA0) + 0x12, 2);
    fn_8037EDD0((s32)arg0 + 0xDD8, M2C_FIELD(arg0, s32 *, 0xDA0) + 0x1C, 4);
    a = M2C_FIELD(arg0, u16 *, 0xDE2);
    b = M2C_FIELD(arg0, u16 *, 0xDE0);
    c = M2C_FIELD(arg0, u32 *, 0xDC0);
    d = M2C_FIELD(arg0, u32 *, 0xDC4);
    e = M2C_FIELD(arg0, u32 *, 0xDD8);
    wc = ((c >> 24) | ((c >> 8) & 0xFF00)) | ((c << 24) | ((c << 8) & 0xFF0000));
    wd = ((d >> 24) | ((d >> 8) & 0xFF00)) | ((d << 24) | ((d << 8) & 0xFF0000));
    ca = (a >> 8) | (a << 8);
    cb = (b >> 8) | (b << 8);
    we = ((e >> 24) | ((e >> 8) & 0xFF00)) | ((e << 24) | ((e << 8) & 0xFF0000));
    M2C_FIELD(arg0, u32 *, 0xDC0) = wc;
    M2C_FIELD(arg0, u32 *, 0xDC4) = wd;
    M2C_FIELD(arg0, u16 *, 0xDE2) = ca;
    M2C_FIELD(arg0, u16 *, 0xDE0) = cb;
    M2C_FIELD(arg0, u32 *, 0xDD8) = we;
    if (cb > ca)
        ca = cb;
    result = fn_80363DDC(ca);
    M2C_FIELD(arg0, u16 *, 0xDE8) = result;
    M2C_FIELD(arg0, u16 *, 0xDE6) = result * 16;
    return 1;
}
s32 fn_803650D4(s32 arg0, s32 arg1, s32 arg2) {
 void *fn_8037CF7C(s32,s32);
 void fn_8037EDD0(s32,s32,s32);
 u32 sp8;
 s32 count;
 s32 offset;
 s32 i;
 u32 *allocated;
 u32 *p;
 u32 v;
 u32 w;
 if(arg1==0 || arg2==0) return 0;
 M2C_FIELD(arg0,s32*,0xDA4)=arg1;
 M2C_FIELD(arg0,s32*,0xDA8)=arg2;
 fn_8037EDD0((s32)&sp8,arg2+4,4);
 v=sp8;
 sp8=(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)));
 count=(s32)sp8/8;
 M2C_FIELD(arg0,s32*,0xDC8)=count;
 allocated=fn_8037CF7C(count*8,0);
 M2C_FIELD(arg0,u32**,0xDB4)=allocated;
 if(!allocated)return 0;
 p=allocated; i=0; offset=0;
 while(i<M2C_FIELD(arg0,s32*,0xDC8)) {
 fn_8037EDD0((s32)p,(s32)(M2C_FIELD(arg0,u8**,0xDA8)+offset+0x10),4);
 fn_8037EDD0((s32)(p+1),(s32)(M2C_FIELD(arg0,u8**,0xDA8)+offset+0x14),4);
 v=p[0]; offset+=8; i++;
 p[0]=(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)));
 w=p[1];
 p[1]=(((w>>24)|((w>>8)&0xFF00))|((w<<24)|((w<<8)&0xFF0000)));
 p+=2;
 }
 return 1;
}

#pragma dont_inline reset
s32 fn_80365220(s32 arg0, s32 arg1) {
 s32 fn_80365758(void*);
 void *fn_8037CF7C(s32,s32);
 void fn_8037D0E8(void*,s32);
 void fn_8037EDD0(s32,s32,s32);
 M2C_UNK fn_8037EEDC(void*,s32,s32);
 u32 fn_8037EF34(u32);
 s32 size;
 u32 v;
 u32 tag;
 s32 mode;
 if(arg1!=0) {
 tag=M2C_FIELD(arg1,u32*,0);
 if(tag==fn_8037EF34(0x48465052)) goto valid;
 }
 {
 if(M2C_FIELD(arg0,void**,0xE4C)) {fn_8037D0E8(M2C_FIELD(arg0,void**,0xE4C),0);M2C_FIELD(arg0,void**,0xE4C)=NULL;}
 if(M2C_FIELD(arg0,void**,0xE50)) {fn_8037D0E8(M2C_FIELD(arg0,void**,0xE50),0);M2C_FIELD(arg0,void**,0xE50)=NULL;}
 return 0;
 }
 valid:
 mode=fn_80365758((void*)arg0); size=0x60; if(mode) size=0xE0;
 if(!M2C_FIELD(arg0,void**,0xE4C)) M2C_FIELD(arg0,void**,0xE4C)=fn_8037CF7C(size,0);
 if(!M2C_FIELD(arg0,void**,0xE50)) M2C_FIELD(arg0,void**,0xE50)=fn_8037CF7C(size*16,0);
 v=M2C_FIELD(arg1,u32*,8);
 fn_8037EDD0(M2C_FIELD(arg0,s32*,0xE4C),(s32)arg1+(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000))),size);
 fn_8037EEDC(M2C_FIELD(arg0,void**,0xE50),0,size*16);
 return 1;
}

#pragma dont_inline reset
#pragma function_align 4
u8 *fn_80365348(u8 *arg0, u32 arg1) {
    u8 *base = M2C_FIELD(arg0, u8 **, 0xDAC);
    u8 *ret;
    u32 *entry;
    u32 key;

    if (base == NULL || M2C_FIELD(arg0, s32 *, 0xDB0) == 0) {
        return NULL;
    }
    ret = NULL;
    entry = M2C_FIELD(arg0, u32 **, 0xDB8) + M2C_FIELD(arg0, u32 **, 0xDBC)[arg1 % M2C_FIELD(arg0, u32 *, 0xDD0)] * 2;
    for (;;) {
        key = entry[0];
        if (key == 0 && entry[1] == 0) {
            break;
        }
        if (arg1 == key) {
            entry = (u32 *)(base + entry[1]);
            ret = (u8 *)entry + 0x10;
            break;
        }
        entry += 2;
    }
    return ret;
}
#pragma function_align reset

u8 fn_803653D4(void *arg0, u32 arg1) {
    s32 fn_80365460(void *);
    s32 fn_80365758(void *);

    if (fn_80365460(arg0) == 0) {
        return M2C_FIELD(arg0, u16 *, 0xDDC);
    }
    if (arg1 < 0x20 || (s32)arg1 > (fn_80365758(arg0) ? 0x100 : 0x80)) {
        return M2C_FIELD(arg0, u16 *, 0xDDC);
    }
    return *(u8 *)(arg1 + M2C_FIELD(arg0, u32 *, 0xE4C) - 0x20);
}

#pragma push
#pragma dont_inline on
s32 fn_80365460(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4C) != 0;
}

#pragma push
#pragma opt_common_subs off
void fn_80365474(void *arg0, u8 *src, s32 mode, u32 width, u32 height, u8 *dst, s32 x, s32 y, u32 clip) {
 u8 fn_80363F84(s32);
 u32 px;
 s32 dx;
 u8 mask, initial, value;
 u32 output;
 u32 col,row;
 s32 offset;
 if(clip==0) clip=width;
 switch(mode) { case 2: initial=0x80; break; case 4: initial=0xC0; break; case 8: case 16: initial=0xF0; break; }
 mask=initial;
 offset=0;
 for(row=0;row<height;row++) {
  for(px=x,dx=x,col=0;col<width;px++,dx++,col++) {
   value=src[offset]&mask;
   switch(mode) {
   case 2:
    switch(mask) { case 0x80: value>>=7; break; case 0x40: value>>=6; break; case 0x20: value>>=5; break; case 0x10: value>>=4; break; case 8: value>>=3; break; case 4: value>>=2; break; case 2: value>>=1; break; }
    mask>>=1; if(!mask) {mask=initial; offset++;}
    if((s32)value==1) output=(px&1)?0xF0:0xF;
    break;
   case 4:
    switch(mask) {case 0xC0: value>>=6; break; case 0x30: value>>=4; break; case 0xC: value>>=2; break;}
    mask>>=2; if(!mask) {mask=initial; offset++;}
    output=(u8)(fn_80363F84(value)<<((px&1)?4:0)); break;
   case 8:
    if((s32)mask==0xF0) value>>=4;
    mask>>=4; if(!mask) {mask=initial; offset++;}
    output=(u8)(fn_80363FA4(value)<<((px&1)?4:0)); break;
   case 16:
    if(value>0xF) value>>=4;
    mask>>=4; if(!mask) {mask=initial; offset++;}
    if(value) output=(u8)((px&1)?(value<<4):value);
    break;
   }
   if(col<clip && (u8)output) dst[(dx+M2C_FIELD(arg0,u16 *,0xDE4)*(s32)(y+row))/2]|=output;
   output=0;
  }
 }
}
#pragma pop

#pragma pop

s32 fn_80365744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 size = arg4 * arg2;

    size *= arg3;
    return arg1 + (size >> 4);
}

#pragma push
#pragma dont_inline on
s32 fn_80365758(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0xE56) & 2;
}
#pragma pop

s32 fn_80365764(void *arg0, f32 *out, u32 c) {
    s32 fn_80365758(void *);
    s32 fn_80365460(void *);
    if (M2C_FIELD(arg0, s32 *, 0xE40) == 0) return 0;
    if (fn_80365758(arg0)) {
        if (c < 0x20) return 0;
    } else if ((u8)(c + 0xE0) > 0x5F) return 0;
    {
    u32 index = c - 0x20;
    if (fn_80365460(arg0) == 0) {
        u16 w = M2C_FIELD(arg0, u16 *, 0xDDC);
        u16 h = M2C_FIELD(arg0, u16 *, 0xDDE);
        f32 x = (f32)((index & 15) * w);
        f32 y = (f32)(((index >> 4) & 15) * h);
        out[0] = x * M2C_FIELD(arg0, f32 *, 0xE58);
        out[1] = y * M2C_FIELD(arg0, f32 *, 0xE5C);
        out[2] = M2C_FIELD(arg0, f32 *, 0xE58) * (x + (f32)w);
        out[3] = M2C_FIELD(arg0, f32 *, 0xE5C) * (y + (f32)h);
        return M2C_FIELD(arg0, s32 *, 0xE40);
    } else {
        f32 *p = M2C_FIELD(arg0, f32 **, 0xE50) + (index * 4 & 0x3FC);
        out[0] = p[0]; out[1] = p[1]; out[2] = p[2]; out[3] = p[3];
        return M2C_FIELD(arg0, s32 *, 0xE40);
    }
    }
}

s32 fn_803658C4(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80365934(s32, s32, s32, s32);
    s32 fn_803674B8(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = fn_803674B8(arg0, arg2, 0);
    if (temp_r3 == -1) {
        return 0;
    }
    return fn_80365934(arg0, arg1, arg2, temp_r3);
}

#pragma push
#pragma opt_lifetimes on
s32 fn_80365934(s32 arg0, s32 arg1, s32 unused, s32 arg3) {
extern const f32 lbl_80575690;
f32 temp_f2;
u16 var_r8;
u16 var_r7;
if(M2C_FIELD(arg0,s32*,0xE44)==0)return 0;
var_r8=0;var_r7=0;
if(arg3&1)var_r8=1;
if(arg3&2)var_r7=1;
if(arg3&4)var_r8+=2;
if(arg3&8)var_r7+=2;
if(arg3&16)var_r8+=4;
if(arg3&32)var_r7+=4;
if(arg3&64)var_r8+=8;
if(arg3&128)var_r7+=8;
temp_f2=lbl_80575690/(f32)M2C_FIELD(arg0,u16*,0xDE6);
M2C_FIELD(arg1,f32*,0)=temp_f2*(f32)(var_r7*M2C_FIELD(arg0,u16*,0xDE8));
M2C_FIELD(arg1,f32*,4)=temp_f2*(f32)(var_r8*M2C_FIELD(arg0,u16*,0xDE8));
unused=M2C_FIELD(arg0,u16*,0xDE0);
M2C_FIELD(arg1,f32*,8)=temp_f2*(f32)(unused+var_r7*M2C_FIELD(arg0,u16*,0xDE8));
arg3=M2C_FIELD(arg0,u16*,0xDE2);
M2C_FIELD(arg1,f32*,12)=temp_f2*(f32)(arg3+var_r8*M2C_FIELD(arg0,u16*,0xDE8));
return M2C_FIELD(arg0,s32*,0xE44);
}
#pragma pop
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off
#pragma opt_lifetimes off

