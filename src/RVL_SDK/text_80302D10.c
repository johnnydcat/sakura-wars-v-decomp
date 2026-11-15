/* Functions from 0x80302D10 to 0x80317BB0, split off text_802B8A64.c; the declarations above the first of them are the ones that file had before it. */
#include "common.h"
typedef void *GXDataPointer;
extern GXDataPointer const __GXDataC;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 GXNumLines140F0(u32 height, u32 scale) {
    u32 lines = (((height - 1) << 8) / scale) + 1;
    if ((u32)(scale - 0x81) <= 0x7E) {
        while ((scale & 1) == 0) scale >>= 1;
        if (height % scale == 0) lines++;
    }
    if (lines > 0x400) lines = 0x400;
    return lines;
}
#pragma pop

typedef const void *Arg8030BA50;
typedef void Ret80316400;
typedef struct DSPTaskMessages { u8 text[0x140]; } DSPTaskMessages;
static inline u32 AppendDVDPathComponent(char *path,u32 len,char *name,u32 maxlen) {
s32 left,available;
char *out;
if(len==maxlen)return len;
path[len++]='/';
available=maxlen-len;out=path+len;left=available;
while(left && *name){*out++=*name++;--left;}
 return len+(available-left);
 }
 static inline volatile u32 *EXIRegistersForChannel(s32 chan) { return (volatile u32 *)(0xCD006800 + chan * 20); }
volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;
extern s32 lbl_80570580, lbl_80570584, lbl_8057058C;
extern const s32 lbl_805753E8;
typedef struct GXFifoInfo { u32 base, end, size, high, low, read, write, count, flags; } GXFifoInfo;
typedef struct GXFifoCopy { void *base, *end; u32 size, high, low; void *read, *write; s32 count; u8 wrap, bind_cpu, bind_gp, pad; } GXFifoCopy;
extern u8 lbl_804E6A60[], lbl_804E6A84[];
extern u8 lbl_805705E9, lbl_80570600;
extern s32 lbl_805705F0;
extern volatile u16 *__memReg;
extern void *__cpReg;
extern GXDataPointer __GXData;
typedef void Ret80315350;
typedef const u8 Arg80315350;
typedef struct GXColorS10 { s16 r, g, b, a; } GXColorS10;
typedef enum {
    GXVA80312380_0 = 0, GXVA80312380_1, GXVA80312380_2, GXVA80312380_3,
    GXVA80312380_4, GXVA80312380_5, GXVA80312380_6, GXVA80312380_7,
    GXVA80312380_8, GXVA80312380_9, GXVA80312380_10, GXVA80312380_11,
    GXVA80312380_12, GXVA80312380_13, GXVA80312380_14, GXVA80312380_15,
    GXVA80312380_16, GXVA80312380_17, GXVA80312380_18, GXVA80312380_19,
    GXVA80312380_20, GXVA80312380_21, GXVA80312380_22, GXVA80312380_23,
    GXVA80312380_24, GXVA80312380_25, GXVA80312380_MAX
} GXVA80312380;
u64 OSGetTime(void);
s32 fn_80312110(s32);
s32 fn_80313550(s32);
s32 fn_80313630(s32);
void fn_80312FF0(void);
void PPCSync(void);
extern u32 lbl_805705D0;
extern s64 lbl_805705D8;
extern s32 lbl_805705E0;

typedef struct DVDAsyncRequest {
    s32 callback;
    s32 active;
    u8 busy;
    u8 pad[3];
    u32 magic;
    u8 reserved[16];
} DVDAsyncRequest;

typedef struct GXTevOrderRegs {
    u8 pad[0x150];
    u32 order;
} GXTevOrderRegs;
typedef struct RenderMode80313 { u32 tvMode; u16 fbWidth, efbHeight, xfbHeight, viXOrigin, viYOrigin, viWidth, viHeight; u32 xfbMode; u8 fieldRendering, aa, samplePattern[12][2], vfilter[7]; } RenderMode80313;
extern s32 DVDInitialized_805704E0, __DVDVersion, __OSInIPL;
extern u8 __DVDTicketViewBuffer_804E1200[224], __DVDTmdBuffer_804E1300[18944];
extern u32 __DVDNumTmdBytes_80570500;
extern s32 MotorState_80570510, IDShouldBe_8057052C, FirstTimeInBootrom_805704C0;
extern void *bootInfo_80570528;
extern M2C_UNK __DVDThreadQueue;
extern u8 __ErrorInfo[];
static inline u32 *DVDErrorInfoSlot(u32 index) {
    return (u32 *)(__ErrorInfo + index * 0x14);
}
extern s32 __DVDLayoutFormat;
extern u32 lbl_8056F76C;
extern u32 lbl_804205B0[];
static inline BOOL DVDIsImmCommandWithResult(u32 command) {
    if (command == 1 || command == 4 || command == 5 || command == 0x21 || command == 0xE) return TRUE;
    if (command == lbl_8056F76C) return TRUE;
    return FALSE;
}
static inline BOOL DVDIsDmaCommand(u32 command) {
    if (command == 9 || command == 0xA || command == 0xB || command == 0xC) return TRUE;
    if (command == lbl_804205B0[0]) return TRUE;
    if (command == lbl_804205B0[1]) return TRUE;
    if (command == lbl_804205B0[2]) return TRUE;
    return FALSE;
}
static inline u32 DVDLayoutSize(u32 size) {
return ((size << (~__DVDLayoutFormat & 2)) + 31) & ~31;
}
static inline u32 DVDLayoutOffset(u32 offset) {
return offset >> __DVDLayoutFormat;
}

typedef struct GXColor { u8 r, g, b, a; } GXColor;
typedef union GXWritePipe { u8 byte; u32 word; } GXWritePipe;
#pragma push
#pragma always_inline on
static inline void GXWriteFogRegID(u32 value, u32 id) {
 value=__rlwimi(value,id,24,0,7);
 ((volatile GXWritePipe*)0xCC008000)->byte=0x61;
 ((volatile GXWritePipe*)0xCC008000)->word=value;
}
static inline void GXWriteFogReg(u32 value) {
 ((volatile GXWritePipe*)0xCC008000)->byte=0x61;
 ((volatile GXWritePipe*)0xCC008000)->word=value;
}
#pragma pop
typedef struct GXTexRegs { u32 mode0, mode1, image0, image3, user, format, tlut; u16 load; u8 type, flags; } GXTexRegs;
typedef struct GXTexRegionRegs { u32 image1, image2; } GXTexRegionRegs;
static inline u32 GXStageCoord(void *orders, u32 stage) {
u32 offset=__rlwinm(stage,1,0,29);
if(stage&1) return (M2C_FIELD(orders,u32*,offset)>>15)&7;
return (M2C_FIELD(orders,u32*,offset)>>3)&7;
}
static inline s32 GXHasDirtyState(void *gx) { return M2C_FIELD(gx,s32*,0x5FC); }
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void GXFlushPrimitive(void *gx) {
    extern GXDataPointer __GXData;
    u32 i;
    u32 n;
    void *data=__GXData;
    n=M2C_FIELD(data,u16*,4)*M2C_FIELD(data,u16*,6);
    *(volatile u8*)0xCC008000=0x98;
    *(volatile u16*)0xCC008000=M2C_FIELD(data,u16*,4);
    for(i=0;i<n;i+=4) *(volatile s32*)0xCC008000=0;
    M2C_FIELD(gx,u16*,2)=1;
}
#pragma pop

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

static inline s32 EXIAttachInternal(s32 chan, s32 callback) {
    extern u8 Ecb_804E6320[];
    s32 __EXIProbe(s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK __OSUnmaskInterrupts(s32);
    u8 *exi = Ecb_804E6320 + (chan << 6);
    s32 enabled = OSDisableInterrupts();
    if ((M2C_FIELD(exi, u32 *, 0xC) & 8) || !__EXIProbe(chan)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) =
        (M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) & 0x7F5) | 2;
    M2C_FIELD(exi, s32 *, 8) = callback;
    __OSUnmaskInterrupts(0x100000U >> (chan * 3));
    M2C_FIELD(exi, u32 *, 0xC) |= 8;
    OSRestoreInterrupts(enabled);
    return 1;
}

#pragma push
#pragma scheduling off
s32 EXIGetID(s32 chan,s32 dev,u32 *id) {
extern u8 Ecb_804E6320[]; extern s32 IDSerialPort1_80570590;
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 EXISelect(s32,s32,s32); s32 EXIImm(s32,s32*,s32,s32,M2C_UNK); s32 EXISync(s32);
void __OSMaskInterrupts(u32); void SetExiInterruptMask(s32,void*); void *memmove(void*,void*,u32);
void UnlockedHandler(s32,void*);s32 EXILock(s32,s32,M2C_UNK);s32 EXIDeselect(s32);s32 __EXIProbe(s32);
u32 cmd; s32 err,time; u8 *exi; s32 level;
exi=Ecb_804E6320+(chan<<6);
if(chan==0 && (u32)dev==2 && IDSerialPort1_80570590){*id=IDSerialPort1_80570590;return 1;}
if(chan<2 && dev==0){
 if(!__EXIProbe(chan))return 0;
 if(M2C_FIELD(exi,s32*,0x20)==M2C_FIELD(&__EXITimeBase[chan],s32*,0x30C0)){*id=M2C_FIELD(exi,u32*,0x1C);return M2C_FIELD(exi,s32*,0x20);}
 if(!EXIAttachInternal(chan,0))return 0;
 time=M2C_FIELD(&__EXITimeBase[chan],s32*,0x30C0);
}
level=OSDisableInterrupts();
err=!EXILock(chan,dev,(s32)((chan<2 && dev==0)?UnlockedHandler:NULL));
if(!err){
 err=!EXISelect(chan,dev,0);
 if(!err){
 cmd=0;
 err|=!EXIImm(chan,(s32*)&cmd,2,1,0);err|=!EXISync(chan);
 err|=!EXIImm(chan,(s32*)id,4,0,0);err|=!EXISync(chan);
 err|=!EXIDeselect(chan);
 }
 {
 void (*callback)(s32,s32);s32 count;s32 inner=OSDisableInterrupts();
 if(!(M2C_FIELD(exi,volatile u32*,0xC)&0x10)){OSRestoreInterrupts(inner);}
 else {
 M2C_FIELD(exi,volatile u32*,0xC)&=~0x10;
 SetExiInterruptMask(chan,exi);
 count=M2C_FIELD(exi,s32*,0x24);
 if(count>0){callback=M2C_FIELD(exi,void (**)(s32,s32),0x2C);
 count--;M2C_FIELD(exi,s32*,0x24)=count;
 if(count>0)memmove(exi+0x28,exi+0x30,M2C_FIELD(exi,s32*,0x24)<<3);
 callback(chan,0);}
 OSRestoreInterrupts(inner);
 }}
}
OSRestoreInterrupts(level);
if(chan<2 && dev==0){
 {s32 inner=OSDisableInterrupts();
 if(!(M2C_FIELD(exi,volatile u32*,0xC)&8)){OSRestoreInterrupts(inner);}
 else if((M2C_FIELD(exi,volatile u32*,0xC)&0x10) && M2C_FIELD(exi,s32*,0x18)==0){OSRestoreInterrupts(inner);}
 else{M2C_FIELD(exi,volatile u32*,0xC)&=~8;__OSMaskInterrupts(0x500000U>>(chan*3));OSRestoreInterrupts(inner);}
 }
 level=OSDisableInterrupts();
 err|=time!=M2C_FIELD(&__EXITimeBase[chan],s32*,0x30C0);
 if(!err){M2C_FIELD(exi,u32*,0x1C)=*id;M2C_FIELD(exi,s32*,0x20)=time;}
 OSRestoreInterrupts(level);
 if(err)return 0;
 return M2C_FIELD(exi,s32*,0x20);
}return !err;
}
#pragma global_optimizer reset
#pragma pop
extern volatile s32 lbl_805704B8;

#pragma cplusplus on
struct VNode80325 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(void *);
};
#pragma cplusplus reset
static inline void WriteMTXPS4x3(const __vec2x32float__ *src, volatile __vec2x32float__ *dst) {
    __vec2x32float__ f, e, d, c, b, a;

    a = src[0];
    b = src[1];
    c = src[2];
    d = src[3];
    e = src[4];
    f = src[5];
    *dst = a;
    *dst = b;
    *dst = c;
    *dst = d;
    *dst = e;
    *dst = f;
}
#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset
static inline s32 ChanGet8BC(void *p) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    s32 v = M2C_FIELD(p, s32 *, 0x8BC);

    OSRestoreInterrupts(level);
    return v;
}
static inline void *ListBegin(void *list) {
    return M2C_FIELD(list, void **, 0x10);
}
static inline void *ListEnd(void *list) {
    return (u8 *) list + 0x10;
}
typedef struct ErrorEntry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} ErrorEntry;
typedef struct ErrorInfo {
    u8 pad0[0x1C];
    ErrorEntry entries[5];
} ErrorInfo;
typedef struct NandState {
    u8 file[0x8C];
    u8 block[0xD4];
    struct {
        u8 pad_00[0x18];
        u32 index;
        u8 pad_1C[0x64];
    } bufs[2];
} NandState;

typedef struct ConnEntry {
    u8 state;
    u8 pad_01[0x17];
    struct ConnEntry *self;
    u8 pad_1C[6];
    u16 handle;
    u8 pad_24[0x3F0];
    void (*callback)(u16);
    u8 pad_418[0x5A];
    u16 status;
    u8 pad_474[4];
} ConnEntry;
typedef struct DSPTask {
    volatile u32 state;
    volatile u32 priority;
    volatile u32 flags;
    u8 pad_0C[0x2C];
    struct DSPTask *next;
    struct DSPTask *prev;
} DSPTask;
typedef struct FSTEntry {
    u32 flagsAndName;
    u32 position;
    u32 length;
} FSTEntry;

typedef struct CtypeCmpt {
    u8 pad[0x10];
    u8 *lower_map_ptr;
} CtypeCmpt;

typedef struct Locale {
    u8 pad[0x38];
    CtypeCmpt *ctype_cmpt_ptr;
    u8 pad3C[0xC];
} Locale;

static inline BOOL isSame(s8 *path, s8 *name) {
    extern Locale _current_locale;
    s8 *cursor;
    struct {s32 value;} first;
    struct {s32 value;} second;
    BOOL big;
    cursor = name;
    while (*cursor != '\0') {
        first.value = *cursor++;
        big = TRUE;
        if ((u32)first.value <= 0xFF) big = FALSE;
        first.value = big ? first.value : _current_locale.ctype_cmpt_ptr->lower_map_ptr[first.value];
        second.value = *path++;
        big = TRUE;
        if ((u32)second.value <= 0xFF) big = FALSE;
        second.value = big ? second.value : _current_locale.ctype_cmpt_ptr->lower_map_ptr[second.value];
        if (second.value != first.value) {
            return FALSE;
        }
    }
    if (*path == '/' || *path == '\0') {
        return TRUE;
    }
    return FALSE;
}
typedef struct {
    u32 reserved : 28;
    u32 second : 2;
    u32 first : 2;
} GXPairBits;
typedef struct DVDQueue {
    struct DVDQueue *next;
    struct DVDQueue *prev;
} DVDQueue;
typedef struct GXFifoSave {
    u8 fifo[0x80];
    u8 state[0x600];
    u8 cpuFifo[0x80];
} GXFifoSave;
static u8 lbl_804E6AA8[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];
__declspec(section ".rodata") u8 lbl_804E5EE0[0x8C];
__declspec(section ".rodata") u8 lbl_804E5F6C[0xD4];
__declspec(section ".rodata") static u8 lbl_804E60C0[0x80];
__declspec(section ".rodata") static u8 lbl_804E6040[0x80];
#pragma cplusplus on
extern "C" void *fn_80331300(void *, u16);
struct VGroup {
    u8 pad0[8];
    u8 list[8];
    u16 count;
};
struct VLookup {
    u8 pad0[0x10];
    u16 count;
    u8 pad12[6];
    u8 list[8];
};
struct VNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(s32); virtual void v19();
    virtual void v20(); virtual void v21(u8 *); virtual void v22(u8 *);
};
struct VValue {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual s32 getValue();
};
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset
s32 fn_802B8B90(void *arg0, u32 arg1);
s32 IUSB_CloseLib(void);
void fn_802B99E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);
#pragma push
#pragma use_lmw_stmw off
void fn_802B9A60(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw off
void fn_802B9B00(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
void fn_802BA150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
s32 VISetPreRetraceCallback(s32 arg0);
s32 VISetPostRetraceCallback(s32 arg0);
void VIWaitForRetrace(void);
void VISetNextFrameBuffer(s32 arg0);
void VISetBlack(s32 arg0);
s32 VIGetRetraceCount(void);
u32 VIGetCurrentLine(void);
u32 VIGetTvFormat(void);
s32 VIGetScanMode(void);
u32 VIGetDTVStatus(void);
s32 fn_802BCB50(void);
s32 fn_802BCB70(void);
#pragma push
#pragma auto_inline off
void fn_802BCB80(s32 arg0);
#pragma pop
void __VISetYUVSEL(u8 arg0);
void __VISetFilter4EURGB60(u8 arg0);
void __VISetCGMS(void);
void __VISetWSS(void);
void __VISetClosedCaption(void);
void fn_802BE5A0(void);
void fn_802BE5B0(void);
void fn_802BE5D0(void);
void fn_802BE630(void);
void fn_802BE6C0(void);
void __VISetRGBModeImm(void);
void fn_802BF030(s32 arg0, s32 arg1);
void fn_802BF070(s32 arg0, s32 arg1);
void fn_802BF0C0(s32 arg0, s32 arg1);
void fn_802BF150(s32 arg0, s32 arg1);
s32 fn_802BF3F0(void);
s32 fn_802BF460(void);
s32 fn_802BF470(f64 *arg0, u32 arg1);
s32 fn_802BF600(u8 arg0);
s32 fn_802BFA30(void);
s32 fn_802BFA40(void);
s32 fn_802BFA50(void);
s32 fn_802BFA60(void);
s32 fn_802BFA70(void);
s32 fn_802BFA80(void);
void fn_802C0850(u32 arg0, void *arg1);
void fn_802C1490(s32 arg0, s32 arg1);
void fn_802C1990(void);
void fn_802C1A00(void);
void fn_802C1A10(void);
void fn_802C1A20(void);
void fn_802C1A30(void);
void fn_802C1A40(void);
void fn_802C1A50(void);
u8 fn_802C1A60(s32 chan);
u8 fn_802C1AB0(void);
void fn_802C2B90(s32 arg0, s32 arg1);
void fn_802C2CC0(s32 arg0, s32 arg1);
void fn_802C2CF0(s32 arg0);
void fn_802C3420(s32 arg0);
u8 fn_802C5290(void);
u8 fn_802C5700(void);
void fn_802C6C00(void);
#pragma push
#pragma auto_inline off
void fn_802C7410(s32 arg0);
#pragma pop
void fn_802CB6E0(void);
void fn_802CC980(s32 arg0, ...);
s32 fn_802CC9D0(void);
void fn_802CE0E0(s32 arg0, s32 arg1);
void fn_802CE760(s32 arg0, s32 arg1);
void fn_802CE9E0(s32 arg0, s32 arg1);
M2C_UNK fn_802CF090(s32 arg0);
void fn_802CF120(void);
void fn_802CF790(s32 arg0, s32 arg1);
void fn_802CF8C0(s32 arg0, s32 arg1);
M2C_UNK fn_802CFDA0(s32 arg0, s32 arg1);
M2C_UNK fn_802CFDF0(void);
M2C_UNK WUDGetStatus(void);
M2C_UNK WUDSetSyncSimpleCallback(s32 arg0);
M2C_UNK fn_802D02D0(void);
u16 fn_802D2B30(u32 arg0);
u16 fn_802D2B90(u32 arg0);
void *fn_802D2C30(void);
void fn_802D2D70(u8 arg0, s32 arg1);
void fn_802D2DB0(u8 arg0, u16 arg1);
void fn_802D2DD0(u8 arg0, u16 arg1);
void bta_hh_co_open(void);
void bta_hh_co_close(void);
s32 fn_802D33D0(void);
void WUD_DEBUGPrint(s32 arg0, ...);
s32 fn_802D3430(s32 arg0);
void fn_802D3500(void);
void fn_802D3520(void);
s32 fn_802D3540(void);
s32 fn_802D3570(void);
s32 fn_802D3580(void);
#pragma push
#pragma auto_inline off
s32 ARCGetStartAddrInMem(void *arg0);
s32 ARCGetLength(void *arg0);
s32 ARCClose(void *arg0);
#pragma pop
s32 ARCCloseDir(void);
s32 AXFXReverbHiShutdown(void);
void AXFXReverbHiCallback(void);
void __AXFXAllocFunction(s32 arg0);
void __AXFXFreeFunction(s32 arg0);
void AXFXSetHooks(s32 arg0, s32 arg1);
void AXFXGetHooks(s32 *arg0, s32 *arg1);
void PPCDisableSpeculation(void);
void GKI_init_q(void *arg0);
s32 GKI_getfirst(s32 *arg0);
u8 GKI_queue_is_empty(void *arg0);
void GKI_init_timer_list(void *arg0);
void GKI_run(void);
void GKI_sched_lock(void);
void GKI_sched_unlock(void);
void GKI_delay(void);
s32 GKI_get_taskid(void);
void GKI_exception(void);
s32 GKI_os_malloc(void);
void GKI_os_free(void);
s32 fn_802D7930(void);
s32 fn_802D82A0(void);
void bte_hcisu_task(void);
void bta_ci_hci_msg_handler(s32 arg0);
void BTE_InitStack(void);
void LogMsg_0(void *arg0);
#pragma push
#pragma auto_inline off
void LogMsg_1(void *arg0, const void *arg1, u32 arg2);
#pragma pop
#pragma push
#pragma auto_inline off
void LogMsg_2(void *arg0, const void *arg1, u32 arg2, u32 arg3);
#pragma pop
void LogMsg_3(void *arg0);
void LogMsg_4(void *arg0);
void LogMsg_5(void *arg0);
void LogMsg_6(void *arg0);
void bta_sys_register(u8 arg0, s32 arg1);
void bta_sys_set_trace_level(s8 arg0);
void ptim_stop_timer(void *arg0);
void bta_dm_set_dev_name(s32 arg0);
void bta_dm_set_visibility(void *arg0);
void bta_dm_search_clear_queue(void);
void bta_dm_search_cancel_cmpl(void);
void bta_dm_cancel_rmt_name(void);
s32 bta_dm_link_key_request_cback(void);
void bta_dm_disable_conn_down_timer_cback(void);
void bta_dm_immediate_disable(void);
void bta_dm_reset_complete(void);
void BTA_DisableBluetooth(void);
void bta_dm_pm_timer(s32 arg0);
void btm_discovery_timeout(void);
void btm_inq_db_init(void);
void btm_inq_rmt_name_failed(void);
void btm_route_sco_data(void);
s32 btm_sec_is_bonding(void);
void btu_init_core(void);
void gap_btm_cback0(s32 arg0);
void gap_btm_cback1(s32 arg0);
void hidh_conn_dereg(void);
void L2CA_RegisterCompression(void);
void l2cu_release_rcb(void *arg0);
void RFCOMM_QoSViolationInd(void);
void rfc_process_nsc(void);
void rfc_process_test_rsp(s32 arg0, s32 arg1);
void rfc_set_port_state(void *arg0, void *arg1);
void RFCOMM_PortNegReq(void *arg0, s32 arg1, s32 arg2);
void rfc_dec_credit(void *arg0);
void *add_record(void *arg0, const void *addr);
void sdp_disconnect(ConnEntry *conn, u16 status);
void sdp_disconnect_cfm(u32 handle);
void sdp_conn_timeout(ConnEntry *conn);
ConnEntry *sdpu_find_ccb_by_cid(u32 arg0);
ConnEntry *sdpu_allocate_ccb(void);
void sdpu_release_ccb(ConnEntry *conn);
u8 sdpu_compare_uuid_with_attr(void *arg0, void *arg1);
void sdpu_sort_attr_list(u32 arg0, void *arg1);
void DBInit(void) {
    extern void *__DBInterface;
    extern s32 DBVerbose;
    extern u8 __DBExceptionDestination[];

    __DBInterface = (void *) 0x80000040;
    *(u32 *) 0x80000048 = (u32) __DBExceptionDestination + 0x80000000;
    DBVerbose = 1;
}

M2C_UNK __DBExceptionDestinationAux(M2C_UNK arg0) {
    M2C_UNK OSDumpContext(void *);
    M2C_UNK OSReport(const void *, ...);
    M2C_UNK PPCHalt();
    extern u8 lbl_8041FFF0[];
    u32 phys;
    void *ctx;

    ctx = (void *) ((phys = *(u32 *) 0xC0) + 0x80000000);
    OSReport(lbl_8041FFF0, phys);
    OSDumpContext(ctx);
    PPCHalt();
}

asm void __DBExceptionDestination(void) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x30
    mtmsr r3
    b __DBExceptionDestinationAux
}

s32 __DBIsExceptionMarked(s32 arg0) {
    extern void *__DBInterface;
    return M2C_FIELD(__DBInterface, s32 *, 4) & (1 << arg0);
}

void DBPrintf(s32 arg0, ...) {

}

s32 DSPCheckMailToDSP(void) {
    return ((u16) *(u16 *)0xCC005000 >> 0xFU) & 1;
}

s32 DSPCheckMailFromDSP(void) {
    return ((u16) *(u16 *)0xCC005004 >> 0xFU) & 1;
}

s32 DSPReadMailFromDSP(void) {
    return (*(u16 *)0xCC005006 & ~0xFFFF0000) | (*(u16 *)0xCC005004 << 0x10);
}

void DSPSendMailToDSP(u32 arg0) {
    *(volatile u16 *)0xCC005000 = (u16)(arg0 >> 16);
    *(volatile u16 *)0xCC005002 = (u16)arg0;
}

void DSPInit(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    void __DSP_debug_printf(s32 arg0, ...);
    extern void fn_80303100();
    extern u8 lbl_80420008[];
    extern s32 lbl_8056F740;
    extern s32 lbl_80570458;
    extern s32 lbl_80570468;
    extern void *lbl_80570474;
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    M2C_UNK level;

    __DSP_debug_printf((s32) (lbl_80420008 + 0x48), lbl_80420008 + 0x68, lbl_80420008 + 0x74);
    if (lbl_80570458 != 1) {
        OSRegisterVersion(lbl_8056F740);
        level = OSDisableInterrupts();
        __OSSetInterruptHandler(7, fn_80303100);
        __OSUnmaskInterrupts(0x01000000);
        *(volatile u16 *) 0xCC00500A = (*(volatile u16 *) 0xCC00500A & ~0xA8) | 0x800;
        *(volatile u16 *) 0xCC00500A = *(volatile u16 *) 0xCC00500A & ~0xAC;
        lbl_80570468 = 0;
        lbl_80570474 = NULL;
        lbl_8057046C = NULL;
        lbl_80570470 = NULL;
        lbl_80570458 = 1;
        OSRestoreInterrupts(level);
    }
}

s32 fn_80302F30(void) {
    extern s32 lbl_80570458;
    return lbl_80570458;
}

DSPTask *fn_80302F40(DSPTask *task) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80303870(void *);
    extern void fn_803036E0(void *);
    extern void *lbl_80570470;
    M2C_UNK level = OSDisableInterrupts();

    fn_80303870(task);
    task->state = 0;
    task->flags = 1;
    OSRestoreInterrupts(level);
    if (task == lbl_80570470) {
        fn_803036E0(task);
    }
    return task;
}

void *fn_80302FB0(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();

    M2C_FIELD(arg0, s32 *, 8) |= 2;
    OSRestoreInterrupts(level);
    return arg0;
}

void *fn_80302FF0(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_80570474;
    extern void *lbl_80570464;
    extern s32 lbl_80570460;
    M2C_UNK level = OSDisableInterrupts();
    M2C_UNK level2;

    if (lbl_80570474 == arg0) {
        lbl_80570464 = arg0;
        lbl_80570460 = 1;
        OSRestoreInterrupts(level);
        return arg0;
    }
    if (M2C_FIELD(arg0, u32 *, 4) < M2C_FIELD(lbl_80570474, u32 *, 4)) {
        lbl_80570464 = arg0;
        lbl_80570460 = 1;
        if (M2C_FIELD(lbl_80570474, u32 *, 0) == 1) {
            level2 = OSDisableInterrupts();
            *(volatile u16 *) 0xCC00500A = (*(volatile u16 *) 0xCC00500A & ~0xA8) | 2;
            OSRestoreInterrupts(level2);
        }
        OSRestoreInterrupts(level);
        return arg0;
    }
    OSRestoreInterrupts(level);
    return NULL;
}

void __DSP_debug_printf(s32 arg0, ...) {

}

#pragma dont_inline on
void fn_80303100(s32 interrupt, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void fn_80303530(void *,void *);
    void fn_80303910(DSPTask *);
    extern void *lbl_80570474,*lbl_80570464,*lbl_80570470,*lbl_8057046C;
    extern s32 lbl_80570460;
    u8 sp8[0x2c8];
    void (*temp_r12)();
    void (*temp_r12_2)();
    void (*temp_r12_3)();
    void (*temp_r12_4)();
    void (*temp_r12_5)(void *);
    void (*temp_r12_6)(void *);
    void (*temp_r12_7)(void *);
    void (*temp_r12_8)(void *);
    void (*temp_r12_9)(void *);
    s32 var_r3;
    u16 temp_r5;
    u32 temp_r0;
    void *temp_r3;

    temp_r5 = *(volatile u16 *)0xCC00500A;
    *(volatile u16 *)0xCC00500A = (temp_r5 & ~0x28) | 0x80;
    OSClearContext(&sp8);
    OSSetCurrentContext(&sp8);
    do {

    } while (DSPCheckMailFromDSP() == 0);
    var_r3 = DSPReadMailFromDSP();
    if ((M2C_FIELD(lbl_80570474, u32 *, 0x8) & 2) && ((u32) (var_r3 + 0x232F0000) == 2U)) {
        var_r3 = 0xDCD10003;
    }
    temp_r0 = var_r3 + 0x232F0000;
    switch ((u32)var_r3) {                              /* irregular */
    case 0xDCD10000U:
        M2C_FIELD(lbl_80570474, u32 *, 0x0) = 1;
        temp_r12 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x28);
        if (temp_r12 != NULL) {
            temp_r12(lbl_80570474);
        }
        break;
    case 0xDCD10001U:
        M2C_FIELD(lbl_80570474, u32 *, 0x0) = 1;
        temp_r12_2 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x2C);
        if (temp_r12_2 != NULL) {
            temp_r12_2(lbl_80570474);
        }
        break;
    case 0xDCD10002U:
        if ((s32) lbl_80570460 != 0) {
            if ((void *) lbl_80570474 == (void *) lbl_80570464) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (DSPCheckMailToDSP() != 0);
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
                temp_r12_3 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x2C);
                if (temp_r12_3 != NULL) {
                    temp_r12_3(lbl_80570474);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                fn_80303530(lbl_80570474, lbl_80570464);
                M2C_FIELD(lbl_80570474, u32 *, 0x0) = 2;
                lbl_80570474 = lbl_80570464;
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
            }
        } else if ((void *) M2C_FIELD(lbl_80570474, void **, 0x38) == NULL) {
            if ((void *) lbl_80570474 == (void *) lbl_80570470) {
                DSPSendMailToDSP(0xCDD10003);
                do {

                } while (DSPCheckMailToDSP() != 0);
                temp_r12_4 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x2C);
                if (temp_r12_4 != NULL) {
                    temp_r12_4(lbl_80570474);
                }
            } else {
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                fn_80303530(lbl_80570474, lbl_80570470);
                M2C_FIELD(lbl_80570474, u32 *, 0x0) = 2;
                lbl_80570474 = lbl_80570470;
            }
        } else {
            DSPSendMailToDSP(0xCDD10001);
            do {

            } while (DSPCheckMailToDSP() != 0);
            fn_80303530(lbl_80570474, (void *) M2C_FIELD(lbl_80570474, void **, 0x38));
            M2C_FIELD(lbl_80570474, u32 *, 0x0) = 2;
            lbl_80570474 = (void *) M2C_FIELD(lbl_80570474, void **, 0x38);
        }
        break;
    case 0xDCD10003U:
        if ((s32) lbl_80570460 != 0) {
            if ((void *) lbl_80570474 != (void *) lbl_80570464) {
                temp_r12_5 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                if (temp_r12_5 != NULL) {
                    temp_r12_5(lbl_80570474);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                fn_80303530(NULL, lbl_80570464);
                fn_80303910(lbl_80570474);
                lbl_80570474 = lbl_80570464;
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
            } else {
                lbl_80570464 = NULL;
                lbl_80570460 = 0;
                goto block_44;
            }
        } else {
block_44:
            if ((void *) M2C_FIELD(lbl_80570474, void **, 0x38) == NULL) {
                if ((void *) lbl_80570474 == (void *) lbl_80570470) {
                    temp_r12_6 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                    if (temp_r12_6 != NULL) {
                        temp_r12_6(lbl_80570474);
                    }
                    DSPSendMailToDSP(0xCDD10002);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    M2C_FIELD(lbl_80570474, u32 *, 0x0) = 3;
                    fn_80303910(lbl_80570474);
                } else {
                    temp_r12_7 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                    if (temp_r12_7 != NULL) {
                        temp_r12_7(lbl_80570474);
                    }
                    DSPSendMailToDSP(0xCDD10001);
                    do {

                    } while (DSPCheckMailToDSP() != 0);
                    M2C_FIELD(lbl_80570474, u32 *, 0x0) = 3;
                    fn_80303530(NULL, lbl_80570470);
                    lbl_80570474 = lbl_80570470;
                    fn_80303910(lbl_8057046C);
                }
            } else {
                temp_r12_8 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x30);
                if (temp_r12_8 != NULL) {
                    temp_r12_8(lbl_80570474);
                }
                DSPSendMailToDSP(0xCDD10001);
                do {

                } while (DSPCheckMailToDSP() != 0);
                M2C_FIELD(lbl_80570474, u32 *, 0x0) = 3;
                fn_80303530(NULL, (void *) M2C_FIELD(lbl_80570474, void **, 0x38));
                temp_r3 = M2C_FIELD(lbl_80570474, void **, 0x38);
                lbl_80570474 = (void *) temp_r3;
                fn_80303910(M2C_FIELD(temp_r3, void **, 0x3C));
            }
        }
        break;
    case 0xDCD10004U:
        temp_r12_9 = M2C_FIELD(lbl_80570474, void (**)(void *), 0x34);
        if (temp_r12_9 != NULL) {
            temp_r12_9(lbl_80570474);
        }
        break;
    }
    OSClearContext(&sp8);
    OSSetCurrentContext(arg1);
}
void fn_80303530(void *arg0, void *arg1) {
#pragma dont_inline on
if(arg0) {DSPSendMailToDSP(M2C_FIELD(arg0,u32*,24)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg0,u32*,28)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg0,u32*,32)); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,12)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,16)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,20)); while(DSPCheckMailToDSP()!=0){}
if(M2C_FIELD(arg1,s32*,0)==0) {DSPSendMailToDSP(M2C_FIELD(arg1,u16*,36)); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(0); while(DSPCheckMailToDSP()!=0){}} else {DSPSendMailToDSP(M2C_FIELD(arg1,u16*,38)); while(DSPCheckMailToDSP()!=0){}DSPSendMailToDSP(M2C_FIELD(arg1,u32*,24)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,28)); while(DSPCheckMailToDSP()!=0){}
DSPSendMailToDSP(M2C_FIELD(arg1,u32*,32)); while(DSPCheckMailToDSP()!=0){}}
}
#pragma pop

#pragma global_optimizer off
#pragma dont_inline on
void fn_803036E0(void *arg0) {
    volatile u32 mail;

    while (!DSPCheckMailFromDSP()) {
    }
    mail = DSPReadMailFromDSP();
    DSPSendMailToDSP(0x80F3A001);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(M2C_FIELD(arg0, u32 *, 0xC));
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3C002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP((u16) M2C_FIELD(arg0, u32 *, 0x14));
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3A002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(M2C_FIELD(arg0, u32 *, 0x10));
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3B002);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(0x80F3D001);
    while (DSPCheckMailToDSP() != 0) {
    }
    DSPSendMailToDSP(M2C_FIELD(arg0, u16 *, 0x24));
    while (DSPCheckMailToDSP() != 0) {
    }
    __DSP_debug_printf((s32) "DSP is booting task: 0x%08X\n", arg0);
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM MMEM ADDR: 0x%08X\n", M2C_FIELD(arg0, u32 *, 0xC));
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM DSP ADDR : 0x%08X\n", M2C_FIELD(arg0, u32 *, 0x14));
    __DSP_debug_printf((s32) "__DSP_boot_task()  : IRAM LENGTH   : 0x%08X\n", M2C_FIELD(arg0, u32 *, 0x10));
    __DSP_debug_printf((s32) "__DSP_boot_task()  : DRAM MMEM ADDR: 0x%08X\n", M2C_FIELD(arg0, u32 *, 0x1C));
    __DSP_debug_printf((s32) "__DSP_boot_task()  : Start Vector  : 0x%08X\n", M2C_FIELD(arg0, u16 *, 0x24));
}
#pragma dont_inline reset
#pragma global_optimizer reset
void fn_80303870(void *arg0) {
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    extern void *lbl_80570474;
    void *var_r5 = lbl_80570470;

    if (var_r5 == NULL) {
        lbl_80570474 = arg0;
        lbl_8057046C = arg0;
        lbl_80570470 = arg0;
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
        return;
    }
    while (var_r5 != NULL) {
        if (M2C_FIELD(arg0, u32 *, 4) < M2C_FIELD(var_r5, u32 *, 4)) {
            M2C_FIELD(arg0, void **, 0x3C) = M2C_FIELD(var_r5, void **, 0x3C);
            M2C_FIELD(var_r5, void **, 0x3C) = arg0;
            M2C_FIELD(arg0, void **, 0x38) = var_r5;
            if (M2C_FIELD(arg0, void **, 0x3C) == NULL) {
                lbl_80570470 = arg0;
            } else {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x38) = arg0;
            }
            break;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0x38);
    }
    if (var_r5 == NULL) {
        M2C_FIELD(lbl_8057046C, void **, 0x38) = arg0;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
        M2C_FIELD(arg0, void **, 0x3C) = lbl_8057046C;
        lbl_8057046C = arg0;
    }
}

void fn_80303910(DSPTask *task) {
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    extern void *lbl_80570474;

    task->flags = 0;
    task->state = 3;
    if (lbl_80570470 == task) {
        if (task->next != NULL) {
            lbl_80570470 = task->next;
            task->next->prev = NULL;
        } else {
            lbl_80570474 = NULL;
            lbl_8057046C = NULL;
            lbl_80570470 = NULL;
        }
    } else if (lbl_8057046C == task) {
        lbl_8057046C = task->prev;
        ((DSPTask *) lbl_8057046C)->next = NULL;
        lbl_80570474 = lbl_80570470;
    } else {
        lbl_80570474 = task->next;
        task->prev->next = task->next;
        task->next->prev = task->prev;
    }
}

void __DVDFSInit(void) {
    extern void *BootInfo_80570494;
    extern FSTEntry *FstStart_80570490;
    extern u32 MaxEntryNum_80570488;
    extern char *FstStringStart_8057048C;

    BootInfo_80570494 = (void *) 0x80000000;
    FstStart_80570490 = M2C_FIELD(BootInfo_80570494, FSTEntry **, 0x38);
    if (FstStart_80570490 != NULL) {
        MaxEntryNum_80570488 = FstStart_80570490[0].length;
        FstStringStart_8057048C = (char *) &FstStart_80570490[MaxEntryNum_80570488];
    }
}

s32 DVDConvertPathToEntrynum(const char *pathPtr) {
    extern FSTEntry *FstStart_80570490;
    extern char *FstStringStart_8057048C;
    extern s32 lbl_80570478;
    extern s32 __DVDLongFileNameFlag;
    extern char lbl_8056F750[8];
    extern char lbl_804201C8[];
    void OSPanic(const char *, int, const char *, ...);
    const char *ptr;
    u32 dirLookAt;
    u32 i;
    const char *origPathPtr = pathPtr;
    const char *extentionStart;
    BOOL illegal;
    BOOL extention;
    u32 length;
    s8 *name;
    s32 isDir = FALSE;

    dirLookAt = lbl_80570478;

    while (1) {
        if (*pathPtr == '\0') {
            return (s32)dirLookAt;
        } else if (*pathPtr == '/') {
            dirLookAt = 0;
            pathPtr++;
            continue;
        } else if (*pathPtr == '.') {
            if (*(pathPtr + 1) == '.') {
                if (*(pathPtr + 2) == '/') {
                    dirLookAt = FstStart_80570490[dirLookAt].position;
                    pathPtr += 3;
                    continue;
                } else if (*(pathPtr + 2) == '\0') {
                    return (s32)FstStart_80570490[dirLookAt].position;
                }
            } else if (*(pathPtr + 1) == '/') {
                pathPtr += 2;
                continue;
            } else if (*(pathPtr + 1) == '\0') {
                return (s32)dirLookAt;
            }
        }

        if (__DVDLongFileNameFlag == 0) {
            extention = FALSE;
            illegal = FALSE;
            for (ptr = pathPtr; (*ptr != '\0') && (*ptr != '/'); ptr++) {
                if (*ptr == '.') {
                    if ((ptr - pathPtr > 8) || (extention == TRUE)) {
                        illegal = TRUE;
                        break;
                    }
                    extention = TRUE;
                    extentionStart = ptr + 1;
                } else if (*ptr == ' ') {
                    illegal = TRUE;
                }
            }
            if ((extention == TRUE) && (ptr - extentionStart > 3)) {
                illegal = TRUE;
            }
            if (illegal) {
                OSPanic(lbl_8056F750, 0x1BB, lbl_804201C8, origPathPtr);
            }
        } else {
            for (ptr = pathPtr; (*ptr != '\0') && (*ptr != '/'); ptr++) {
            }
        }

        isDir = *ptr ? TRUE : FALSE;
        length = (u32)(ptr - pathPtr);

        for (i = dirLookAt + 1; i < FstStart_80570490[dirLookAt].length;
             i = (FstStart_80570490[i].flagsAndName & 0xFF000000) ? FstStart_80570490[i].length : (i + 1)) {
            if (((FstStart_80570490[i].flagsAndName & 0xFF000000) == 0) && (isDir == TRUE)) {
                continue;
            }
            name = (s8 *)(FstStringStart_8057048C + (FstStart_80570490[i].flagsAndName & 0xFFFFFF));
            if (isSame((s8 *)pathPtr, name) == TRUE) {
                goto next_hier;
            }
        }
        return -1;

    next_hier:
        if (!isDir) {
            return (s32)i;
        }
        dirLookAt = i;
        pathPtr += length + 1;
    }
}

s32 DVDFastOpen(s32 arg0, void *arg1) {
    extern FSTEntry *FstStart_80570490;
    extern u32 MaxEntryNum_80570488;
    extern s32 __DVDLayoutFormat;

    if (arg0 < 0 || (u32) arg0 >= MaxEntryNum_80570488 || (FstStart_80570490[arg0].flagsAndName & 0xFF000000) != 0) {
        return 0;
    }
    M2C_FIELD(arg1, u32 *, 0x30) = FstStart_80570490[arg0].position >> __DVDLayoutFormat;
    M2C_FIELD(arg1, u32 *, 0x34) = FstStart_80570490[arg0].length;
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    return 1;
}

static inline u32 myStrncpy(char *dest, char *src, u32 maxlen) {
 u32 i = maxlen;
 while (i > 0 && *src != 0) { *dest++ = *src++; i--; }
 return maxlen - i;
}
#pragma dont_inline on
static u32 entryToPath(s32 entry, char *path, u32 maxlen) {
 extern FSTEntry *FstStart_80570490;
 extern char *FstStringStart_8057048C;
 char *name1;
 char *name0;
 char *name2;
 char *out;u32 len0;s32 left,available;u32 prefix0;s32 parent0;
 u32 *positions;
 if(entry==0) return 0;
 positions=&FstStart_80570490[0].position;
 parent0=positions[entry*3];
 name0=FstStringStart_8057048C+(FstStart_80570490[entry].flagsAndName&0xffffff);
 {u32 len1,prefix1;char *out;s32 left,available;s32 parent1;
 if(parent0==0){len0=0;}else {
 parent1=positions[parent0*3];
 name1=FstStringStart_8057048C+(FstStart_80570490[parent0].flagsAndName&0xffffff);
 {u32 len2;char *out;s32 left,available;s32 parent2;
 if(parent1==0){len1=0;}else {
 parent2=positions[parent1*3];
 name2=FstStringStart_8057048C+(FstStart_80570490[parent1].flagsAndName&0xffffff);
 len2=entryToPath(parent2,path,maxlen);
 if(len2==maxlen){len1=len2;}else {
 path[len2++]='/';
 available=maxlen-len2;out=path+len2;left=available;
 while(left && *name2){*out++=*name2++;left--;}
 len1=len2+(available-left);
 }
 }}
 if(len1==maxlen){len0=len1;}else {
 prefix1=len1+1;path[len1]='/';
 available=maxlen-prefix1;out=path+prefix1;left=available;
 while(left && *name1){*out++=*name1++;left--;}
 len0=prefix1+(available-left);
 }
 }}
 if(len0==maxlen) return len0;
 prefix0=len0+1;path[len0]='/';
 available=maxlen-prefix0;out=path+prefix0;left=available;
 while(left && *name0){*out++=*name0++;left--;}
 return prefix0+(available-left);
}
#pragma dont_inline off

#pragma dont_inline off
#pragma inline_depth(3)
s32 DVDOpen(const char *path,void *fileInfo){
s32 DVDConvertPathToEntrynum(const char*);
M2C_UNK OSReport(const void*,...);
extern FSTEntry *FstStart_80570490;
extern s32 lbl_80570478;
extern char lbl_80420290[];
char current[128];
s32 entry=DVDConvertPathToEntrynum(path);
u32 length;
char *name1;
char *name0;
u32 directory;
char *name2;
extern char *FstStringStart_8057048C;
if(entry<0){
directory=lbl_80570478;
{u32 len0,prefix0;s32 left,available;char *out;s32 parent0;
if(directory==0){length=0;}else {
name0=FstStringStart_8057048C+(FstStart_80570490[(s32)directory].flagsAndName&0xffffff);
parent0=FstStart_80570490[(s32)directory].position;
{u32 len1,prefix1;s32 left,available;char *out;s32 parent1;
if(parent0==0){len0=0;}else {
name1=FstStringStart_8057048C+(FstStart_80570490[(s32)parent0].flagsAndName&0xffffff);
parent1=FstStart_80570490[parent0].position;
{u32 len2;s32 left,available;char *out;s32 parent2;
if(parent1==0){len1=0;}else {
name2=FstStringStart_8057048C+(FstStart_80570490[(s32)parent1].flagsAndName&0xffffff);
parent2=FstStart_80570490[parent1].position;
len2=entryToPath(parent2,current,128);
if(len2==128){len1=len2;}else {
current[len2++]='/';
available=128-len2;out=current+len2;left=available;
while(left && *name2){*out++=*name2++;left--;}
len1=len2+(available-left);
}
}}
if(len1==128){len0=len1;}else {
prefix1=len1+1;current[len1]='/';
available=128-prefix1;out=current+prefix1;left=available;
while(left && *name1){*out++=*name1++;left--;}
len0=prefix1+(available-left);
}
}}
if(len0==128){length=len0;}else {
prefix0=len0+1;current[len0]='/';
available=128-prefix0;out=current+prefix0;left=available;
while(left && *name0){*out++=*name0++;left--;}
length=prefix0+(available-left);
}
}}
if(length==128)current[127]=0;
else{
if(FstStart_80570490[directory].flagsAndName&0xff000000){
if(length==127){current[length]=0;goto report;}
current[length++]='/';
}
current[length]=0;
}
report:
OSReport(lbl_80420290,path,current);return 0;
}
if(FstStart_80570490[entry].flagsAndName&0xff000000)return 0;
M2C_FIELD(fileInfo,u32*,0x30)=FstStart_80570490[entry].position>>__DVDLayoutFormat;
M2C_FIELD(fileInfo,u32*,0x34)=FstStart_80570490[entry].length;
M2C_FIELD(fileInfo,s32*,0x38)=0;
M2C_FIELD(fileInfo,s32*,0xc)=0;
return 1;
}
s32 DVDClose(void) {
#pragma global_optimizer reset
#pragma scheduling reset
    M2C_UNK fn_80308C10();
    fn_80308C10();
    return 1;
}

s32 DVDReadAsyncPrio(void *fileInfo, void *addr, s32 length, s32 offset, void *callback, s32 prio) {
    void OSPanic(const char *, int, const char *, ...);
    M2C_UNK fn_80308500(void *, void *, s32, s32, void *, s32);
    void cbForReadAsync();
    extern char lbl_804202C8[];
    extern char lbl_8056F750[8];

    if (!(0 <= offset && offset <= M2C_FIELD(fileInfo, u32 *, 0x34))) {
        OSPanic(lbl_8056F750, 0x337, lbl_804202C8);
    }
    if (!(0 <= offset + length && offset + length < M2C_FIELD(fileInfo, u32 *, 0x34) + 0x20)) {
        OSPanic(lbl_8056F750, 0x33D, lbl_804202C8);
    }
    M2C_FIELD(fileInfo, void **, 0x38) = callback;
    fn_80308500(fileInfo, addr, length, M2C_FIELD(fileInfo, s32 *, 0x30) + (offset >> 2), cbForReadAsync, prio);
    return 1;
}

void cbForReadAsync(s32 arg0, void *arg1) {
    s32 fn;

    fn = M2C_FIELD(arg1, s32 *, 0x38);
    if (fn != 0) {
        ((void (*)(s32, void *)) fn)(arg0, arg1);
    }
}

s32 DVDReadPrio(void *fileInfo, void *addr, s32 length, s32 offset, s32 prio) {
    void OSPanic(const char *, int, const char *, ...);
    M2C_UNK fn_80308500(void *, void *, s32, s32, void *, s32);
    void cbForReadSync();
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSSleepThread(void *);
    extern char lbl_804202FC[];
    extern char lbl_8056F750[8];
    extern M2C_UNK __DVDThreadQueue;
    s32 enabled;
    s32 result;
    s32 state;

    if (!(0 <= offset && offset <= M2C_FIELD(fileInfo, u32 *, 0x34))) {
        OSPanic(lbl_8056F750, 0x37D, lbl_804202FC);
    }
    if (!(0 <= offset + length && offset + length < M2C_FIELD(fileInfo, u32 *, 0x34) + 0x20)) {
        OSPanic(lbl_8056F750, 0x383, lbl_804202FC);
    }
    if (!fn_80308500(fileInfo, addr, length, M2C_FIELD(fileInfo, s32 *, 0x30) + (offset >> 2), cbForReadSync, prio)) {
        return -1;
    }
    enabled = OSDisableInterrupts();
    while (1) {
        state = M2C_FIELD(fileInfo, s32 *, 0xC);
        if (state == 0) {
            result = M2C_FIELD(fileInfo, s32 *, 0x20);
            break;
        } else if (state == -1) {
            result = -1;
            break;
        } else if (state == 10) {
            result = -3;
            break;
        }
        OSSleepThread(&__DVDThreadQueue);
    }
    OSRestoreInterrupts(enabled);
    return result;
}

void cbForReadSync(void) {
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    OSWakeupThread(&__DVDThreadQueue);
}

s32 fn_80304440(void *arg0) {
    s32 size;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case -1:
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
    case 11:
    case 12:
        size = M2C_FIELD(arg0, s32 *, 0x20);
        break;
    case 2:
        size = 0;
        break;
    case 1:
        size = M2C_FIELD(arg0, s32 *, 0x20);
        break;
    }
    return size;
}

void fn_803044A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    s32 offset;
    s32 tick;
    u8 *info;
    s32 level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 >= 5) {
        lbl_805704A0 = 0;
    }
    info = __ErrorInfo;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = arg0;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = arg1;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = arg2;
    tick = OSGetTick();
    offset = lbl_805704A0 * 0x14;
    lbl_805704A0 = lbl_805704A0 + 1;
    M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
    OSRestoreInterrupts(level);
}

void fn_80304560(void) {

}

#pragma dont_inline on
#pragma push
#pragma opt_propagation off
void DVDInit(void) {
    void __DVDClearWaitingQueue(void);
    s32 DVDLowInit(void);
    s32 DVDLowUnmaskStatusInterrupts(void);
    s32 DVDLowMaskCoverInterrupt(void);
    s32 ESP_InitLib(void);
    s32 ESP_CloseLib(void);
    s32 ESP_DiGetTicketView(void *, void *);
    s32 ESP_DiGetTmd(void *, u32 *);
    s32 DVDSetAutoFatalMessaging(s32);
    void *memcpy(void *, const void *, u32);
    M2C_UNK memset(void *, s32, s32);
    s32 result;
    u32 magic;
    u8 *disc;
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK OSInitThreadQueue(M2C_UNK *);
    if (DVDInitialized_805704E0 != 0) return;
    OSRegisterVersion(__DVDVersion);
    DVDInitialized_805704E0 = 1;
    DVDLowInit();
    if (__OSInIPL == 0 && *(u8 *)0x80003187 == 0x80) {
        result = ESP_InitLib();
        if (result == 0) result = ESP_DiGetTicketView(0, __DVDTicketViewBuffer_804E1200);
        if (result == 0) result = ESP_DiGetTmd(0, &__DVDNumTmdBytes_80570500);
        if (result == 0) ESP_DiGetTmd(__DVDTmdBuffer_804E1300, &__DVDNumTmdBytes_80570500);
        ESP_CloseLib();
    }
    __DVDFSInit();
    __DVDClearWaitingQueue();
    MotorState_80570510 = 0;
    bootInfo_80570528 = (void *)0x80000000;
    IDShouldBe_8057052C = 0x80000000;
    OSInitThreadQueue(&__DVDThreadQueue);
    DVDLowUnmaskStatusInterrupts();
    DVDLowMaskCoverInterrupt();
    magic = M2C_FIELD(bootInfo_80570528, u32 *, 0x20);
    if (magic != 0xE5207C22 && magic != 0x0D15EA5E) FirstTimeInBootrom_805704C0 = 1;
    memset(__ErrorInfo, 0, 0x80);
    disc = (u8 *)0x80000000;
    memcpy(__ErrorInfo, disc, 4);
    __ErrorInfo[4] = disc[6];
    __ErrorInfo[5] = disc[7];
    __DVDLayoutFormat = 0;
    DVDSetAutoFatalMessaging(1);
}
#pragma pop

#pragma opt_common_subs off
void fn_803046D0(void) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void);
void OSPanic(const char *, int, const char *, ...);

s32 fn_8030C880(s32);
void cbForStateReadingFST();
s32 DVDLowRead(void *, u32, u32, void (*)(void));
extern u32 lbl_804E5D00[];
extern u32 lbl_80570534;
extern char lbl_80420378[];
extern char lbl_8056F764[6];
extern volatile u32 lbl_805704A0;
u32 position, size;
s32 offset, tick;
u8 *info;
s32 level;
lbl_80570534=(u32)fn_803046D0;
if(M2C_FIELD(bootInfo_80570528,u32*,0x3C)<lbl_804E5D00[2])
OSPanic(lbl_8056F764,0x442,lbl_80420378);
fn_8030C880(0);
size=((lbl_804E5D00[2] << (~*(volatile s32 *)&__DVDLayoutFormat & 2))+31)&~31;
position=lbl_804E5D00[1]>>*(volatile s32 *)&__DVDLayoutFormat;
level=OSDisableInterrupts();
if(lbl_805704A0>=5) lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=1;
M2C_FIELD(info+lbl_805704A0*0x14,u32*,0x20)=position;
M2C_FIELD(info+lbl_805704A0*0x14,u32*,0x24)=size;
tick=OSGetTick();
offset=lbl_805704A0*0x14;
lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2C)=tick;
OSRestoreInterrupts(level);
DVDLowRead(M2C_FIELD(bootInfo_80570528,void**,0x38),((lbl_804E5D00[2] << (~*(volatile s32 *)&__DVDLayoutFormat & 2))+31)&~31,lbl_804E5D00[1]>>*(volatile s32 *)&__DVDLayoutFormat,cbForStateReadingFST);
}
#pragma opt_common_subs reset
void cbForStateReadingFST(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void cbForStoreErrorCode2(void);
    void cbForStateGettingError(void);
    M2C_UNK DVDLowRequestError(void (*)(void));
    void fn_80307250(void);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    extern u8 lbl_804E5D20[];
    extern s32 lbl_80570530;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) {
        M2C_FIELD(__ErrorInfo, u32 *, 0x78) = arg0;
    } else {
        M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = arg0;
    }
    OSRestoreInterrupts(level);
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 & 1) {
        u8 *block;
        void (*cb)(s32, void *);

        lbl_805704B8 = 0;
        __DVDFSInit();
        block = (u8 *)lbl_80570530;
        lbl_80570530 = (s32)lbl_804E5D20;
        M2C_FIELD(block, s32 *, 0xC) = 0;
        cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
        if (cb) {
            cb(0, block);
        }
        fn_80307250();
        return;
    }
    {
        M2C_UNK level2;
        u8 *info;
        s32 offset;
        s32 tick;

        level2 = OSDisableInterrupts();
        if (lbl_805704A0 >= 5) {
            lbl_805704A0 = 0;
        }
        info = __ErrorInfo;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = 0x27;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = 0;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = 0;
        tick = OSGetTick();
        offset = lbl_805704A0 * 0x14;
        lbl_805704A0 = lbl_805704A0 + 1;
        M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
        OSRestoreInterrupts(level2);
    }
    DVDLowRequestError((void (*)(void))cbForStateGettingError);
}

#pragma dont_inline reset
void FatalAlarmHandler(void) {
    M2C_UNK fn_8030A0A0();
    fn_8030A0A0();
}

void cbForStateError(u32 arg0) {
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    M2C_UNK OSCreateAlarm(u8 *);
    M2C_UNK OSSetAlarm(u8 *, u64, void (*)(void));
    void fn_80307250(void);
    s32 fn_8030A080(void);
    void FatalAlarmHandler(void);
    void cbForStoreErrorCode2(void);
    extern u8 lbl_804E5D50[];
    extern u8 lbl_804E5D20[];
    extern s32 lbl_80570530;
    extern s32 lbl_805704AC;
    extern s32 lbl_805704B0;
    extern void (*lbl_80570520)(s32, void *);
    u8 *block;
    void (*cb)(s32, void *);

    if (fn_8030A080() != 0) {
        OSCreateAlarm(lbl_804E5D50);
        OSSetAlarm(lbl_804E5D50, 1, FatalAlarmHandler);
        return;
    }
    M2C_FIELD(lbl_80570530, s32 *, 0xC) = -1;
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else {
        block = (u8 *)lbl_80570530;
        lbl_805704AC = 1;
        lbl_80570530 = (s32)lbl_804E5D20;
        cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
        if (cb) {
            cb(-1, block);
        }
        if (lbl_805704B0 != 0) {
            lbl_805704B0 = 0;
            if (lbl_80570520) {
                lbl_80570520(0, block);
            }
        }
        fn_80307250();
    }
}

void cbForStoreErrorCode1(void) {
    M2C_UNK DVDLowStopMotor(M2C_UNK, M2C_UNK, void *);
    void cbForStateError();
    DVDLowStopMotor(0, 0, cbForStateError);
}

void cbForStoreErrorCode2(void) {
    s32 DVDLowSetSpinupFlag(s32);
    extern s32 DVDLowReset(Arg8030BA50);
    extern s32 lbl_80570514;
    extern s32 lbl_805704B4;
    void cbForStateError();

    DVDLowSetSpinupFlag(0);
    DVDLowReset(cbForStateError);
    lbl_80570514 = 0;
    lbl_805704B4 = 0;
}

s32 CategorizeError(u32 arg0) {
    void stateDownRotation(void);
    extern u32 lbl_80570518;
    extern s32 lbl_80570530;
    extern u32 lbl_80570534;
    u32 val;

    if (arg0 == 0x20400) {
        lbl_80570518 = arg0;
        return 1;
    }
    val = arg0 & 0xFFFFFF;
    if (val == 0x62800 || val == 0x23A00 || val == 0x53000 || val == 0xB5A01) {
        return 0;
    }
    if (val == 0x52000 && (M2C_FIELD(lbl_80570530, u32 *, 0x8) == 0x25 || lbl_80570534 == (u32) stateDownRotation)) {
        return 0;
    }
    lbl_805704B8 = lbl_805704B8 + 1;
    if (lbl_805704B8 == 2) {
        if (val == lbl_80570518) {
            lbl_80570518 = val;
            return 1;
        }
        lbl_80570518 = val;
        return 2;
    }
    lbl_80570518 = val;
    if (val == 0x31100 || M2C_FIELD(lbl_80570530, u32 *, 0x8) == 5) {
        return 2;
    }
    return 3;
}

void cbForStoreErrorCode3(void) {
    void cbForStateGoToRetry(u32);
    M2C_UNK DVDLowStopMotor(s32, s32, void *);
    fn_803044A0(0x10, 0, 0);
    DVDLowStopMotor(0, 0, cbForStateGoToRetry);
}

#pragma push
#pragma global_optimizer on
void cbForStateGettingError(arg0)
u32 arg0;
{
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void cbForStoreErrorCode1(void);
    void cbForStoreErrorCode2(void);
    void cbForStoreErrorCode3(void);
    void fn_80307250(void);
    void CoverAlarmHandler(void);
    void stateCoverClosed(void);
    M2C_UNK OSCreateAlarm(u8 *);
    s32 CategorizeError(u32);
    M2C_UNK *DVDLowGetImmBufferReg(void);
    void OSSetPeriodicAlarm(void *, u64, u64, void *);
    s32 DVDLowSeek(s32, s32);
    s32 DVDLowStopMotor(s32, s32, void *);
    void cbForUnrecoveredError(u32);
    void cbForStateCheckID1(u32);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    extern u8 lbl_804E5D20[];
    extern u8 lbl_804E5D80[];
    extern s32 lbl_80570530;
    extern s32 lbl_805704B0;
    extern s32 lbl_805704B4;
    extern s32 lbl_805704C8;
    extern s32 lbl_805704CC;
    extern s32 MotorState_80570510;
    extern void (*lbl_80570520)(s32, void *);
    extern u32 lbl_80570534;
    u8 *block;
    void (*cb)(s32, void *);
    M2C_UNK level;
    u32 imm;
    u32 saved;
    u32 status;
    u32 cmd;
    u32 mask;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) {
        M2C_FIELD(__ErrorInfo, u32 *, 0x78) = arg0;
    } else {
        M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = arg0;
    }
    OSRestoreInterrupts(level);
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))cbForStoreErrorCode1);
        return;
    }
    imm = (u32)DVDLowGetImmBufferReg();
    mask = imm & 0xFF000000;
    status = (u32)CategorizeError(imm);
    if (status == 1) {
        fn_80309DF0((s32)imm, (void (*)(s32, s32))cbForStoreErrorCode1);
        return;
    }
    if ((u32)(status - 2) <= 1) {
        cmd = 0;
    } else if (mask == 0x1000000) {
        cmd = 4;
    } else if (mask == 0x2000000) {
        cmd = 6;
    } else if (mask == 0x3000000) {
        cmd = 3;
    } else if (mask == 0) {
        if ((u32)(imm - 0x50000) == 0x3000) {
            cmd = 1;
        } else {
            cmd = 5;
        }
    } else {
        cmd = 5;
    }
    {
        s32 cancelled;
        if (lbl_805704B0 != 0) {
            *(volatile s32 *)&lbl_805704B4 = cmd;
            *(volatile s32 *)&lbl_805704B0 = 0;
            block = (u8 *)lbl_80570530;
            lbl_80570530 = (s32)lbl_804E5D20;
            M2C_FIELD(block, s32 *, 0xC) = 10;
            cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
            if (cb) {
                cb(-3, block);
            }
            if (lbl_80570520) {
                lbl_80570520(0, block);
            }
            fn_80307250();
            cancelled = 1;
        } else {
            cancelled = 0;
        }
        if (!cancelled) {
            if (status == 2) {
                fn_80309DF0((s32)imm, (void (*)(s32, s32))cbForStoreErrorCode3);
                return;
            }
            if (status == 3) {
                if ((u32)((imm & 0xFFFFFF) - 0x30000) == 0x1100) {
                    M2C_UNK level2;
                    u8 *info;
                    s32 offset;
                    s32 tick;

                    saved = M2C_FIELD(lbl_80570530, s32 *, 0x10);
                    level2 = OSDisableInterrupts();
                    if (lbl_805704A0 >= 5) {
                        lbl_805704A0 = 0;
                    }
                    info = __ErrorInfo;
                    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = 2;
                    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = saved;
                    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = 0;
                    tick = OSGetTick();
                    offset = lbl_805704A0 * 0x14;
                    lbl_805704A0 = lbl_805704A0 + 1;
                    M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
                    OSRestoreInterrupts(level2);
                    DVDLowSeek(M2C_FIELD(lbl_80570530, s32 *, 0x10), (s32)cbForUnrecoveredError);
                    return;
                }
                ((void (*)(s32))lbl_80570534)(lbl_80570530);
                return;
            }
            if (mask == 0x1000000) {
                M2C_FIELD(lbl_80570530, s32 *, 0xC) = 5;
                MotorState_80570510 = 1;
                if (lbl_805704C8 == 0 && lbl_805704CC == 0) {
                    lbl_805704C8 = 1;
                    OSCreateAlarm(lbl_804E5D80);
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)CoverAlarmHandler);
                }
            } else if (mask == 0x2000000) {
                M2C_FIELD(lbl_80570530, s32 *, 0xC) = 3;
                stateCoverClosed();
                return;
            } else if (mask == 0x3000000) {
                M2C_FIELD(lbl_80570530, s32 *, 0xC) = 4;
                MotorState_80570510 = 1;
                if (lbl_805704C8 == 0 && lbl_805704CC == 0) {
                    lbl_805704C8 = 1;
                    OSCreateAlarm(lbl_804E5D80);
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)CoverAlarmHandler);
                }
            } else if (mask == 0) {
                if ((u32)(imm - 0x50000) == 0x3000) {
                    M2C_UNK level2;
                    u8 *info;
                    s32 offset;
                    s32 tick;

                    level2 = OSDisableInterrupts();
                    if (lbl_805704A0 >= 5) {
                        lbl_805704A0 = 0;
                    }
                    info = __ErrorInfo;
                    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = 0x10;
                    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = 0;
                    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = 0;
                    tick = OSGetTick();
                    offset = lbl_805704A0 * 0x14;
                    lbl_805704A0 = lbl_805704A0 + 1;
                    M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
                    OSRestoreInterrupts(level2);
                    DVDLowStopMotor(0, 0, (void *)cbForStateCheckID1);
                    return;
                }
                fn_80309DF0(0x01234567, (void (*)(s32, s32))cbForStoreErrorCode1);
                return;
            } else {
                fn_80309DF0(0x01234567, (void (*)(s32, s32))cbForStoreErrorCode1);
            }
        }
    }
}
#pragma pop

void cbForUnrecoveredError(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    void fn_80309DF0(s32, void (*)(s32,s32));
    void cbForStoreErrorCode2(void);
    void cbForUnrecoveredErrorRetry(u32);
    void cbForStateGoToRetry(u32);
    M2C_UNK DVDLowRequestError(void (*)(void));
    M2C_UNK DVDLowStopMotor(s32,s32,void *);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    M2C_UNK level;
    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) M2C_FIELD(__ErrorInfo, u32 *, 0x78) = arg0;
    else M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = arg0;
    OSRestoreInterrupts(level);
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if(arg0 & 1) {
    {
        M2C_UNK level2;
        u8 *info;
        s32 offset;
        s32 tick;
        level2 = OSDisableInterrupts();
        if (lbl_805704A0 >= 5) lbl_805704A0 = 0;
        info = __ErrorInfo;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = 0x10;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = 0;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = 0;
        tick = OSGetTick();
        offset = lbl_805704A0 * 0x14;
        lbl_805704A0 = lbl_805704A0 + 1;
        M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
        OSRestoreInterrupts(level2);
    }
    DVDLowStopMotor(0,0,cbForStateGoToRetry);
    return;
    }
    {
        M2C_UNK level2;
        u8 *info;
        s32 offset;
        s32 tick;
        level2 = OSDisableInterrupts();
        if (lbl_805704A0 >= 5) lbl_805704A0 = 0;
        info = __ErrorInfo;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = 0x27;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = 0;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = 0;
        tick = OSGetTick();
        offset = lbl_805704A0 * 0x14;
        lbl_805704A0 = lbl_805704A0 + 1;
        M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
        OSRestoreInterrupts(level2);
    }
    DVDLowRequestError((void(*)(void))cbForUnrecoveredErrorRetry);
}

void cbForUnrecoveredErrorRetry(u32 intType) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    M2C_UNK *DVDLowGetImmBufferReg(void);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) {
        M2C_FIELD(__ErrorInfo, u32 *, 0x78) = intType;
    } else {
        M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (intType & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))cbForStoreErrorCode1);
    } else {
        fn_80309DF0((s32)DVDLowGetImmBufferReg(), (void (*)(s32, s32))cbForStoreErrorCode1);
    }
}

void cbForStateGoToRetry(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void cbForStoreErrorCode1(void);
    void cbForStoreErrorCode2(void);
    void fn_80307250(void);
    M2C_UNK OSCreateAlarm(u8 *);
    s32 OSGetTick(void);
    void OSSetPeriodicAlarm(void *, u64, u64, void *);
    void CoverAlarmHandler(void);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    extern u8 lbl_804E5D20[];
    extern u8 lbl_804E5D80[];
    extern s32 lbl_80570530;
    extern s32 lbl_805704B0;
    extern s32 lbl_805704B4;
    extern s32 lbl_805704C8;
    extern s32 lbl_805704CC;
    extern s32 MotorState_80570510;
    extern void (*lbl_80570520)(s32, void *);
    extern s32 lbl_80570514;
    extern u32 lbl_80570524;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) {
        M2C_FIELD(__ErrorInfo, u32 *, 0x78) = arg0;
    } else {
        M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = arg0;
    }
    OSRestoreInterrupts(level);
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))cbForStoreErrorCode1);
        return;
    }
    lbl_805704B8 = 0;
    if (*(volatile u32 *)&lbl_80570524 == 4 || *(volatile u32 *)&lbl_80570524 == 5 ||
        *(volatile u32 *)&lbl_80570524 == 0xD || *(volatile u32 *)&lbl_80570524 == 0x21 ||
        *(volatile u32 *)&lbl_80570524 == 0x22 || *(volatile u32 *)&lbl_80570524 == 0x29 ||
        *(volatile u32 *)&lbl_80570524 == 0x2A || *(volatile u32 *)&lbl_80570524 == 0xF ||
        *(volatile u32 *)&lbl_80570524 == 0x25) {
        lbl_80570514 = 1;
    }
    {
        s32 cancelled;
        if (*(volatile s32 *)&lbl_805704B0 != 0) {
            u8 *block = (u8 *)lbl_80570530;
            void (*cb)(s32, void *);
            *(volatile s32 *)&lbl_805704B4 = 2;
            *(volatile s32 *)&lbl_805704B0 = 0;
            lbl_80570530 = (s32)lbl_804E5D20;
            M2C_FIELD(block, s32 *, 0xC) = 10;
            cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
            if (cb) {
                cb(-3, block);
            }
            if (lbl_80570520) {
                lbl_80570520(0, block);
            }
            fn_80307250();
            cancelled = 1;
        } else {
            cancelled = 0;
        }
        if (!cancelled) {
            M2C_FIELD(lbl_80570530, s32 *, 0xC) = 11;
            MotorState_80570510 = 1;
            if (lbl_805704C8 == 0) {
                if (lbl_805704CC == 0) {
                    lbl_805704C8 = 1;
                    OSCreateAlarm(lbl_804E5D80);
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)CoverAlarmHandler);
                }
            }
        }
    }
}

#pragma global_optimizer off
void stateCheckID(void) {
M2C_UNK DVDLowStopMotor(s32,s32,void*);
void *memcpy(void*,const void*,unsigned long);
M2C_UNK DCInvalidateRange(void*,u32);
M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void); s32 DVDCompareDiskID(const char*,const char*); s32 memcmp(void*,s32,s32);
s32 fn_8030C880(s32); s32 DVDLowUnencryptedRead(void*,u32,u32,void(*)(u32));
void cbForStateReadingTOC(u32); void cbForStateCheckID1(u32);
extern volatile u32 lbl_805704A0;
extern u32 lbl_80570524; extern s32 lbl_80570530,lbl_805704D4;
u8 *info; u8 *base; u8 *errorInfo; M2C_UNK level; s32 tick, offset;
base=__DVDTicketViewBuffer_804E1200;
switch((s32)lbl_80570524) {
case 3:
lbl_805704D4=0;
if(DVDCompareDiskID((char*)base+0x4BC0,M2C_FIELD(lbl_80570530,char**,0x24))) {
memcpy((void*)IDShouldBe_8057052C,base+0x4BC0,0x20);
M2C_FIELD(lbl_80570530,s32*,0xC)=1;
DCInvalidateRange(base+0x4B00,0x20);
lbl_805704B8=0;fn_8030C880(0);{
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=0x21;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0x10000;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }DVDLowUnencryptedRead(base+0x4BE0,0x20,0x10000,cbForStateReadingTOC);
} else {{
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
errorInfo=__ErrorInfo;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x1C)=0x10;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x20)=0;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x24)=0;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(errorInfo+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }DVDLowStopMotor(0,0,cbForStateCheckID1);}
break;
default:
if(memcmp(base+0x4BC0,IDShouldBe_8057052C,0x20)) {{
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
errorInfo=__ErrorInfo;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x1C)=0x10;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x20)=0;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x24)=0;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(errorInfo+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }DVDLowStopMotor(0,0,cbForStateCheckID1);}
else {lbl_805704B8=0;fn_8030C880(0);{
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=0x21;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0x10000;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }DVDLowUnencryptedRead(base+0x4BE0,0x20,0x10000,cbForStateReadingTOC);}
break;
}
}
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
void cbForStateReadingTOC(u32 arg0) {
#pragma dont_inline on
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 s32 OSGetTick(void);
 void fn_80309DF0(s32, void (*)(s32,s32));
 void cbForStoreErrorCode2(void);
 void cbForStateGettingError(void);
 void cbForStateReadingPartitionInfo(u32);
 M2C_UNK DVDLowRequestError(void (*)(void));
 s32 DVDLowUnencryptedRead(void *,u32,u32,void (*)(u32));
 s32 fn_8030C880(s32);
 void fn_803044A0(s32,s32,s32);
 extern volatile u32 lbl_805704A0;
 extern u8 lbl_804E5DE0[],lbl_804E5E00[];
 extern void *lbl_805704F4;
 u8 *info;
 s32 level,tick,offset;
 level=OSDisableInterrupts();
 if(lbl_805704A0==0) M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
 else {u32 index=lbl_805704A0; u32 base=(u32)__ErrorInfo; u32 addr=base+(index-1)*0x14; M2C_FIELD(addr,u32*,0x28)=arg0;}
 OSRestoreInterrupts(level);
 if(arg0==0x10) {fn_80309DF0(0x01234568,(void (*)(s32,s32))cbForStoreErrorCode2);return;}
 if(arg0==0x20) {fn_80309DF0(0x01234569,(void (*)(s32,s32))cbForStoreErrorCode2);return;}
 if(arg0&1) {
 M2C_UNK level2;
 lbl_805704B8=0;lbl_805704F4=lbl_804E5DE0;fn_8030C880(0);
 level2=OSDisableInterrupts();
 if(lbl_805704A0>=5)lbl_805704A0=0;
 info=__ErrorInfo;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=0x21;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0x10008;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
 tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
 M2C_FIELD(info+offset,s32*,0x2C)=tick;
 OSRestoreInterrupts(level2);
 DVDLowUnencryptedRead(lbl_804E5E00,0x20,0x10008,cbForStateReadingPartitionInfo);return;
 }
 fn_803044A0(0x27,0,0);DVDLowRequestError(cbForStateGettingError);
}
#pragma pop

#pragma global_optimizer on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void cbForStateReadingPartitionInfo(u32 arg0) {
M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void); s32 fn_8030C880(s32);
void fn_80309DF0(s32,void(*)(s32,s32));void cbForStoreErrorCode2(void);void cbForStateGettingError(void);
void cbForStateOpenPartition(u32);void cbForStateOpenPartition2(u32);void CoverAlarmHandler(void);void fn_80307250(void);
s32 DVDLowOpenPartition(s32,s32,s32,s32,s32,s32);s32 DVDLowOpenPartitionWithTmdAndTicketView(s32,s32,s32,s32,s32,s32,s32);
M2C_UNK OSCreateAlarm(u8*);void OSSetPeriodicAlarm(void*,u64,u64,void*);
M2C_UNK DVDLowRequestError(void(*)(void));
extern volatile u32 lbl_805704A0;
extern s32 *lbl_805704EC,*lbl_805704F0;extern void *lbl_805704F4;
extern u32 lbl_80570524;extern s32 lbl_80570530,lbl_805704B0,lbl_805704B4,lbl_805704C8,lbl_805704CC;
extern void (*lbl_80570520)(s32,void*);
u8 *base=__DVDTicketViewBuffer_804E1200;M2C_UNK initial; s32 *entry; s16 i;
initial=OSDisableInterrupts();
if(lbl_805704A0==0)M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
else {u8 *error=__ErrorInfo;u32 index=lbl_805704A0-1;error+=index*20;M2C_FIELD(error,u32*,0x28)=arg0;}
OSRestoreInterrupts(initial);
if(arg0==16){fn_80309DF0(0x1234568,(void(*)(s32,s32))cbForStoreErrorCode2);return;}
if(arg0==32){fn_80309DF0(0x1234569,(void(*)(s32,s32))cbForStoreErrorCode2);return;}
if(arg0&1){
lbl_805704B8=0;entry=(s32*)(base+0x4c00);lbl_805704F0=entry;lbl_805704EC=0;
if(*(s32*)0x80003198){lbl_805704EC=entry;entry[1]=*(s32*)0x80003194;*lbl_805704EC=*(s32*)0x80003198;}
else {for(i=0;(u32)i<*(u32*)lbl_805704F4;i++){if((u32)entry[1]==*(u32*)0x80003194)lbl_805704EC=entry;entry+=2;lbl_805704F0=entry;}}
if(lbl_805704EC){switch((s32)lbl_80570524){case 3:{u8 *info; M2C_UNK level; s32 partition,tick,offset;
lbl_805704B8=0;fn_8030C880(0);
partition=*lbl_805704EC;level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*20,s32*,0x1c)=0x22;
M2C_FIELD(info+lbl_805704A0*20,s32*,0x20)=partition;
M2C_FIELD(info+lbl_805704A0*20,s32*,0x24)=0;
tick=OSGetTick();offset=lbl_805704A0*20;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2c)=tick;OSRestoreInterrupts(level);
if(*(u8*)0x80003187==0x80)DVDLowOpenPartitionWithTmdAndTicketView(*lbl_805704EC,(s32)base,__DVDNumTmdBytes_80570500,(s32)(base+0x100),0,0,(s32)cbForStateOpenPartition);
else DVDLowOpenPartition(*lbl_805704EC,0,0,0,(s32)(base+0x100),(s32)cbForStateOpenPartition);
}break;default:{u8 *info; M2C_UNK level; s32 partition,tick,offset;
lbl_805704B8=0;fn_8030C880(0);
partition=*lbl_805704EC;level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*20,s32*,0x1c)=0x22;
M2C_FIELD(info+lbl_805704A0*20,s32*,0x20)=partition;
M2C_FIELD(info+lbl_805704A0*20,s32*,0x24)=0;
tick=OSGetTick();offset=lbl_805704A0*20;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2c)=tick;OSRestoreInterrupts(level);
if(*(u8*)0x80003187==0x80)DVDLowOpenPartitionWithTmdAndTicketView(*lbl_805704EC,(s32)base,__DVDNumTmdBytes_80570500,(s32)(base+0x100),0,0,(s32)cbForStateOpenPartition2);
else DVDLowOpenPartition(*lbl_805704EC,0,0,0,(s32)(base+0x100),(s32)cbForStateOpenPartition2);
}break;}}
else{
s32 cancelled;
if(*(volatile s32 *)&lbl_805704B0){u8 *block=(u8*)lbl_80570530;void(*cb)(s32,void*);
*(volatile s32 *)&lbl_805704B4=1;*(volatile s32 *)&lbl_805704B0=0;lbl_80570530=(s32)(base+0x4b20);M2C_FIELD(block,s32*,0xc)=10;
cb=M2C_FIELD(block,void(**)(s32,void*),0x28);if(cb)cb(-3,block);
if(lbl_80570520)lbl_80570520(0,block);fn_80307250();cancelled=1;
}else cancelled=0;
if(!cancelled){M2C_FIELD(lbl_80570530,s32*,0xc)=6;MotorState_80570510=1;
if(!lbl_805704C8&&!lbl_805704CC){lbl_805704C8=1;OSCreateAlarm(base+0x4b80);OSSetPeriodicAlarm(base+0x4b80,(u32)OSGetTick(),(*(u32*)0x800000f8/4/1000)*100,(void*)CoverAlarmHandler);}}
}
}else{((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(cbForStateGettingError);}
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
void cbForStateOpenPartition(u32 arg0){
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void);
void fn_80309DF0(s32,void(*)(s32,s32));
void cbForStateGettingError(void);
void fn_80306570(u32);
M2C_UNK DVDLowRequestError(void(*)(void));
s32 fn_8030C880(s32);
s32 DVDLowRead(void*,u32,u32,void(*)(void));
extern volatile u32 lbl_805704A0;
extern u32 lbl_804E5D00[];
s32 level,tick,offset;
u8 *info;
level=OSDisableInterrupts();
if(lbl_805704A0==0) M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
else *(u32*)((lbl_805704A0-1)*0x14+((u8*)__ErrorInfo+0x28))=arg0;
OSRestoreInterrupts(level);
if(arg0==0x10)fn_80309DF0(0x1234568,(void(*)(s32,s32))cbForStoreErrorCode2);
else if(arg0==0x20)fn_80309DF0(0x1234569,(void(*)(s32,s32))cbForStoreErrorCode2);
else if(arg0&1){
lbl_805704B8=0;fn_8030C880(0);
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=1;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0x108;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
tick=OSGetTick();
offset=lbl_805704A0*0x14;
lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2C)=tick;
OSRestoreInterrupts(level);
DVDLowRead(lbl_804E5D00,0x20,0x108,(void(*)(void))fn_80306570);
}else{((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(cbForStateGettingError);}
}

void cbForStateOpenPartition2(u32 intType) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void cbForStateGettingError(void);
    void cbForStoreErrorCode2(void);
    void fn_80307250(void);
    void stateBusy(void *);
    M2C_UNK DVDLowRequestError(void (*)(void));
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    extern u8 lbl_804E5D20[];
    extern s32 lbl_80570530;
    extern s32 lbl_805704B0;
    extern s32 lbl_805704B4;
    extern void (*lbl_80570520)(s32, void *);
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) {
        M2C_FIELD(__ErrorInfo, u32 *, 0x78) = intType;
    } else {
        M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (intType & 1) {
        s32 cancelled;
        lbl_805704B8 = 0;
        if (*(volatile s32 *)&lbl_805704B0 != 0) {
            u8 *block = (u8 *)lbl_80570530;
            void (*cb)(s32, void *);
            *(volatile s32 *)&lbl_805704B4 = 0;
            *(volatile s32 *)&lbl_805704B0 = 0;
            lbl_80570530 = (s32)lbl_804E5D20;
            M2C_FIELD(block, s32 *, 0xC) = 10;
            cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
            if (cb) {
                cb(-3, block);
            }
            if (lbl_80570520) {
                lbl_80570520(0, block);
            }
            fn_80307250();
            cancelled = 1;
        } else {
            cancelled = 0;
        }
        if (!cancelled) {
            M2C_FIELD(lbl_80570530, s32 *, 0xC) = 1;
            stateBusy((void *)lbl_80570530);
        }
    } else {
        ((void (*)(s32, s32, s32))fn_803044A0)(0x27, 0, 0);
        DVDLowRequestError((void (*)(void))cbForStateGettingError);
    }
}

void cbForStateCheckID1(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void cbForStoreErrorCode1(void);
    void cbForStoreErrorCode2(void);
    void fn_80307250(void);
    M2C_UNK OSCreateAlarm(u8 *);
    s32 OSGetTick(void);
    void OSSetPeriodicAlarm(void *, u64, u64, void *);
    void CoverAlarmHandler(void);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    extern u8 lbl_804E5D20[];
    extern u8 lbl_804E5D80[];
    extern s32 lbl_80570530;
    extern s32 lbl_805704B0;
    extern s32 lbl_805704B4;
    extern s32 lbl_805704C8;
    extern s32 lbl_805704CC;
    extern s32 MotorState_80570510;
    extern void (*lbl_80570520)(s32, void *);
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) {
        M2C_FIELD(__ErrorInfo, u32 *, 0x78) = arg0;
    } else {
        M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = arg0;
    }
    OSRestoreInterrupts(level);
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
        return;
    }
    if (arg0 & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))cbForStoreErrorCode1);
        return;
    }
    lbl_805704B8 = 0;
    {
        s32 cancelled;
        if (*(volatile s32 *)&lbl_805704B0 != 0) {
            u8 *block = (u8 *)lbl_80570530;
            void (*cb)(s32, void *);
            *(volatile s32 *)&lbl_805704B4 = 1;
            *(volatile s32 *)&lbl_805704B0 = 0;
            lbl_80570530 = (s32)lbl_804E5D20;
            M2C_FIELD(block, s32 *, 0xC) = 10;
            cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
            if (cb) {
                cb(-3, block);
            }
            if (lbl_80570520) {
                lbl_80570520(0, block);
            }
            fn_80307250();
            cancelled = 1;
        } else {
            cancelled = 0;
        }
        if (!cancelled) {
            M2C_FIELD(lbl_80570530, s32 *, 0xC) = 6;
            MotorState_80570510 = 1;
            if (lbl_805704C8 == 0) {
                if (lbl_805704CC == 0) {
                    lbl_805704C8 = 1;
                    OSCreateAlarm(lbl_804E5D80);
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)CoverAlarmHandler);
                }
            }
        }
    }
}

void fn_80306570(u32 arg0){
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
void fn_80309DF0(s32,void(*)(s32,s32));
void cbForStateGettingError(void);
void OSPanic(const char*,int,const char*,...);
void cbForStateReadingFST(u32);
extern u32 lbl_80570534;
extern char lbl_8056F764[6];
extern char lbl_80420378[];
M2C_UNK DVDLowRequestError(void(*)(void));
s32 fn_8030C880(s32);
s32 DVDLowRead(void*,u32,u32,void(*)(void));
extern volatile u32 lbl_805704A0;
extern u32 lbl_804E5D00[];
M2C_UNK level;
level=OSDisableInterrupts();
if(lbl_805704A0==0) M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
else *(u32*)((lbl_805704A0-1)*0x14+((u8*)__ErrorInfo+0x28))=arg0;
OSRestoreInterrupts(level);
if(arg0==0x10)fn_80309DF0(0x1234568,(void(*)(s32,s32))cbForStoreErrorCode2);
else if(arg0==0x20)fn_80309DF0(0x1234569,(void(*)(s32,s32))cbForStoreErrorCode2);
else if(arg0&1){
lbl_805704B8=0;
lbl_80570534=(u32)fn_803046D0;
if(M2C_FIELD(bootInfo_80570528,u32*,0x3C)<lbl_804E5D00[2]) OSPanic(lbl_8056F764,0x442,lbl_80420378);
fn_8030C880(0);
((void(*)(s32,u32,u32))fn_803044A0)(1,lbl_804E5D00[1]>>*(volatile s32 *)&__DVDLayoutFormat,((lbl_804E5D00[2] << (~*(volatile s32 *)&__DVDLayoutFormat & 2))+31)&~31);
DVDLowRead(M2C_FIELD(bootInfo_80570528,void**,0x38),((lbl_804E5D00[2] << (~*(volatile s32 *)&__DVDLayoutFormat & 2))+31)&~31,lbl_804E5D00[1]>>*(volatile s32 *)&__DVDLayoutFormat,(void(*)(void))cbForStateReadingFST);
}else{((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(cbForStateGettingError);}
}

#pragma push
#pragma opt_propagation off
void stateCoverClosed(void) {
    extern u32 lbl_80570524;
    extern s32 MotorState_80570510;
    extern s32 lbl_80570530;
    extern u8 lbl_804E5D20[];
    extern s32 __OSInIPL;
    void __DVDClearWaitingQueue(void);
    void fn_80307250(void);
    void stateBusy(void *);
    void fn_80306A30();
    s32 DVDLowSetSpinupFlag(s32);
    s32 DVDLowReset(Arg8030BA50);
    u8 *block;
    void (*cb)(s32, void *);

    MotorState_80570510 = 1;
    switch (lbl_80570524) {
    case 4:
    case 5:
    case 13:
    case 15:
        __DVDClearWaitingQueue();
        block = (u8 *)lbl_80570530;
        lbl_80570530 = (s32)lbl_804E5D20;
        cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
        if (cb) {
            cb(-4, block);
        }
        fn_80307250();
        return;
    case 42:
        MotorState_80570510 = 0;
        M2C_FIELD(lbl_80570530, s32 *, 0xC) = 1;
        stateBusy((void *)lbl_80570530);
        return;
    case 1:
    case 2:
        if (__OSInIPL != 0) {
            return;
        }
        break;
    }
    MotorState_80570510 = 0;
    DVDLowSetSpinupFlag(1);
    DVDLowReset(fn_80306A30);
}
#pragma opt_propagation reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma scheduling 7400
void ResetAlarmHandler(void) {
M2C_UNK fn_8030C880(s32);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void);
M2C_UNK DVDLowSetMaximumRotation(s32,void *);
void stateDownRotation(void);
void cbForStateDownRotation();
void stateCoverClosed_CMD(void);
void cbForStateCoverClosed(u32);
s32 DVDLowReadDiskID(void *,void (*)(u32));
void fn_80307250(void);
void stateBusy(void *);
M2C_UNK DCInvalidateRange(void *,u32);
extern volatile u32 lbl_805704A0;
extern u32 lbl_80570524,lbl_80570534;
extern s32 lbl_805704B0,lbl_805704B4,lbl_80570530;
extern u8 lbl_804E5D20[],lbl_804E5DC0[];
extern void (*lbl_80570520)(s32,void *);
s32 offset,tick;
u8 *info;
s32 level;
if(*(u16*)0x800030E6==0x8003) {
lbl_80570534=(u32)stateDownRotation;
fn_8030C880(0);
level=OSDisableInterrupts();
if(lbl_805704A0>=5) lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=0x25;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2C)=tick;
OSRestoreInterrupts(level);
DVDLowSetMaximumRotation(0x20000,cbForStateDownRotation);
return;
}
DCInvalidateRange(lbl_804E5DC0,32);
lbl_80570534=(u32)stateCoverClosed_CMD;
if(lbl_80570524==0x28) {
s32 cancelled;
lbl_805704B8=0;
if(*(volatile s32*)&lbl_805704B0) {
void *block=(void*)lbl_80570530;
void (*cb)(s32,void *);
*(volatile s32*)&lbl_805704B4=0;
*(volatile s32*)&lbl_805704B0=0;
lbl_80570530=(s32)lbl_804E5D20;
M2C_FIELD(block,s32*,0xC)=10;
cb=M2C_FIELD(block,void (**)(s32,void *),0x28);
if(cb) cb(-3,block);
if(lbl_80570520) lbl_80570520(0,block);
fn_80307250();
cancelled=1;
} else cancelled=0;
if(!cancelled) {
M2C_FIELD(lbl_80570530,s32*,0xC)=1;
stateBusy((void*)lbl_80570530);
}
} else {
fn_8030C880(0);
level=OSDisableInterrupts();
if(lbl_805704A0>=5) lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=5;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2C)=tick;
OSRestoreInterrupts(level);
DVDLowReadDiskID(lbl_804E5DC0,cbForStateCoverClosed);
}
}
#pragma pop

#pragma scheduling reset
#pragma scheduling 7400
#pragma scheduling 750
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void ClearTwo32(u32 *a, u32 *b) { *a = 0; *b = 0; }
#pragma pop
#pragma push
#pragma opt_lifetimes off
void fn_80306A30(u32 arg0) {
    void fn_80309DF0(s32, void (*)(s32, s32));
    void cbForStateGettingError(void);
    void ResetAlarmHandler(void);
    M2C_UNK DVDLowRequestError(void (*)(void));
    M2C_UNK OSCreateAlarm(u8 *);
    M2C_UNK OSSetAlarm(u8 *, u64, void (*)(void));
    s64 __OSGetSystemTime(void);
    extern u8 lbl_804E5E20[];
    extern s32 lbl_805704B4;
    extern s64 lbl_80570508;
    extern s32 lbl_80570514;
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (arg0 & 1) {
        u8 *alarm;
        alarm = lbl_804E5E20;
        lbl_80570508 = __OSGetSystemTime();
        lbl_80570514 = 0;
        lbl_805704B4 = 0;
        OSCreateAlarm(alarm);
        OSSetAlarm(alarm, (u64)((*(u32 *)0x800000F8 / 4) / 1000 * 100), ResetAlarmHandler);
    } else {
        ((void (*)(s32, s32, s32))fn_803044A0)(0x27, 0, 0);
        DVDLowRequestError((void (*)(void))cbForStateGettingError);
    }
}
#pragma pop
#pragma scheduling 7400
#pragma scheduling 750
#pragma scheduling 750

void stateDownRotation(void) {
    M2C_UNK fn_8030C880(s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    M2C_UNK DVDLowSetMaximumRotation(s32, void *);
    void cbForStateDownRotation();
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    s32 offset;
    s32 tick;
    u8 *info;
    s32 level;

    fn_8030C880(0);
    level = OSDisableInterrupts();
    if (lbl_805704A0 >= 5) {
        lbl_805704A0 = 0;
    }
    info = __ErrorInfo;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = 0x25;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = 0;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = 0;
    tick = OSGetTick();
    offset = lbl_805704A0 * 0x14;
    lbl_805704A0 = lbl_805704A0 + 1;
    M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
    OSRestoreInterrupts(level);
    DVDLowSetMaximumRotation(0x20000, cbForStateDownRotation);
}

#pragma push
#pragma opt_lifetimes off
void cbForStateDownRotation(u32 arg0) {
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 M2C_UNK OSGetTick(void);
 void fn_80307250(void);
 void stateBusy(void *);
 s32 fn_8030C880(s32);
 void cbForStateCoverClosed(u32);
 s32 DVDLowReadDiskID(void *, void (*)(u32));
 extern volatile u32 lbl_805704A0;
 extern u32 lbl_80570524;
 extern s32 lbl_805704B0;
 extern s32 lbl_805704B4;
 extern s32 lbl_80570530;
 extern u8 lbl_804E5D20[];
 extern u8 lbl_804E5DC0[];
 extern void (*lbl_80570520)(s32, void *);
 M2C_UNK DCInvalidateRange(void *,u32);
 void stateCoverClosed_CMD(void);
 void cbForStoreErrorCode2(void);
 void cbForStateGettingError(void);
 void fn_80309DF0(s32,void (*)(s32,s32));
 void fn_803044A0(s32,s32,s32);
 M2C_UNK DVDLowRequestError(void (*)(void));
 extern u32 lbl_80570534;
 s32 level0=OSDisableInterrupts();
 if(lbl_805704A0==0) M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
 else { u32 index=lbl_805704A0; u8 *info=__ErrorInfo; index--; info=index*0x14+info; ((struct {u32 pad[10];u32 code;} *)info)->code=arg0; }
 OSRestoreInterrupts(level0);
 if(arg0==0x10) {fn_80309DF0(0x1234568,(void (*)(s32,s32))cbForStoreErrorCode2);return;}
 if(arg0==0x20) {fn_80309DF0(0x1234569,(void (*)(s32,s32))cbForStoreErrorCode2);return;}
 if(arg0&1) {
 DCInvalidateRange(lbl_804E5DC0,32);
 lbl_80570534=(u32)stateCoverClosed_CMD;
 if (lbl_80570524 == 0x28) {
 int cancelled;
 lbl_805704B8=0;
 if (*(volatile s32 *)&lbl_805704B0 != 0) {
 u8 *block=(u8 *)lbl_80570530;
 void (*cb)(s32,void *);
 *(volatile s32 *)&lbl_805704B4=0;
 *(volatile s32 *)&lbl_805704B0=0;
 lbl_80570530=(s32)lbl_804E5D20;
 M2C_FIELD(block,s32*,0xC)=10;
 cb=M2C_FIELD(block,void (**)(s32,void *),0x28);
 if(cb) cb(-3,block);
 if(lbl_80570520) lbl_80570520(0,block);
 fn_80307250();
 cancelled=1;
 } else cancelled=0;
 if(cancelled==0) {
 M2C_FIELD(lbl_80570530,s32*,0xC)=1;
 stateBusy((void*)lbl_80570530);
 }
 } else {
 s32 level; u8 *info; u32 tick,offset;
 fn_8030C880(0);
 level=OSDisableInterrupts();
 if(lbl_805704A0>=5) lbl_805704A0=0;
 info=__ErrorInfo;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=5;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
 tick=OSGetTick();
 offset=lbl_805704A0*0x14;
 lbl_805704A0=lbl_805704A0+1;
 M2C_FIELD(info+offset,u32*,0x2C)=tick;
 OSRestoreInterrupts(level);
 DVDLowReadDiskID(lbl_804E5DC0,cbForStateCoverClosed);
 }
 } else {((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(cbForStateGettingError);}
}
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
void stateCoverClosed_CMD(void) {
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 M2C_UNK OSGetTick(void);
 void fn_80307250(void);
 void stateBusy(void *);
 s32 fn_8030C880(s32);
 void cbForStateCoverClosed(u32);
 s32 DVDLowReadDiskID(void *, void (*)(u32));
 extern volatile u32 lbl_805704A0;
 extern u32 lbl_80570524;
 extern s32 lbl_805704B0, lbl_805704B4, lbl_80570530;
 extern u8 lbl_804E5D20[], lbl_804E5DC0[];
 extern void (*lbl_80570520)(s32, void *);
 if (lbl_80570524 == 0x28) {
 s32 cancelled;
 s32 resume=0;
 lbl_805704B8=0;
 if (*(volatile s32 *)&lbl_805704B0 != 0) {
 u8 *block;
 void (*cb)(s32,void *);
 *(volatile s32 *)&lbl_805704B4=resume;
 *(volatile s32 *)&lbl_805704B0=0;
 block=(u8 *)lbl_80570530;
 lbl_80570530=(s32)lbl_804E5D20;
 M2C_FIELD(block,s32*,0xC)=10;
 cb=M2C_FIELD(block,void (**)(s32,void *),0x28);
 if(cb) cb(-3,block);
 if(lbl_80570520) lbl_80570520(0,block);
 fn_80307250();
 cancelled=1;
 } else cancelled=0;
 if(cancelled==0) {
 M2C_FIELD(lbl_80570530,s32*,0xC)=1;
 stateBusy((void*)lbl_80570530);
 }
 } else {
 s32 level; u8 *info; u32 tick,offset;
 fn_8030C880(0);
 level=OSDisableInterrupts();
 if(lbl_805704A0>=5) lbl_805704A0=0;
 info=__ErrorInfo;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=5;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0;
 M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
 tick=OSGetTick();
 offset=lbl_805704A0*0x14;
 lbl_805704A0=lbl_805704A0+1;
 M2C_FIELD(info+offset,u32*,0x2C)=tick;
 OSRestoreInterrupts(level);
 DVDLowReadDiskID(lbl_804E5DC0,cbForStateCoverClosed);
 }
}
#pragma opt_lifetimes reset
void fn_803044A0(s32 arg0, s32 arg1, s32 arg2);
#pragma pop
void cbForStateCoverClosed(u32 intType) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void stateCheckID(void);
    void cbForStateGettingError(void);
    M2C_UNK DVDLowRequestError(void (*)(void));
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) {
        M2C_FIELD(__ErrorInfo, u32 *, 0x78) = intType;
    } else {
        M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = intType;
    }
    OSRestoreInterrupts(level);
    if (intType == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (intType == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))cbForStoreErrorCode2);
    } else if (intType & 1) {
        lbl_805704B8 = 0;
        stateCheckID();
    } else {
        ((void (*)(s32, s32, s32))fn_803044A0)(0x27, 0, 0);
        DVDLowRequestError((void (*)(void))cbForStateGettingError);
    }
}

#pragma opt_propagation off
#pragma opt_common_subs off
void cbForPrepareCoverRegister(void) {
s32 DVDLowGetCoverRegister(void);
s32 fn_8030C880(s32);
void OSCancelAlarm(void*);
s32 DVDLowMaskCoverInterrupt(void);
extern u8 lbl_804E5D80[];
extern u32 lbl_80570524;
extern s32 lbl_805704D8,lbl_805704CC,lbl_805704D4,lbl_80570530,lbl_805704B4,lbl_805704C8;
*(volatile s32*)&lbl_805704D8=0;
if(*(volatile s32*)&lbl_805704CC){
if(!(DVDLowGetCoverRegister()&1)){
OSCancelAlarm(lbl_804E5D80);*(volatile s32*)&lbl_805704CC=0;*(volatile s32*)&lbl_805704CC=0;
if(*(volatile u32*)&lbl_80570524==3)lbl_805704D4=1;
if((u32)MotorState_80570510==2){if(lbl_80570530)M2C_FIELD(lbl_80570530,s32*,12)=12;}
else {DVDLowMaskCoverInterrupt();if(lbl_80570530){M2C_FIELD(lbl_80570530,s32*,12)=3;stateCoverClosed();return;}lbl_805704B4=7;}
}
}else{
if(DVDLowGetCoverRegister()&1){lbl_805704C8=0;lbl_805704CC=1;if((u32)MotorState_80570510==2){M2C_FIELD(lbl_80570530,s32*,12)=12;return;}M2C_FIELD(lbl_80570530,s32*,12)=5;return;}
if(DVDLowGetCoverRegister()&4){OSCancelAlarm(lbl_804E5D80);lbl_805704C8=0;fn_8030C880(0);*(volatile s32*)&lbl_805704CC=0;if(*(volatile u32*)&lbl_80570524==3)lbl_805704D4=1;
if((u32)MotorState_80570510==2){if(lbl_80570530)M2C_FIELD(lbl_80570530,s32*,12)=12;}
else {DVDLowMaskCoverInterrupt();if(lbl_80570530){M2C_FIELD(lbl_80570530,s32*,12)=3;stateCoverClosed();return;}lbl_805704B4=7;}}
}
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
void CoverAlarmHandler(void) {
    M2C_UNK DVDLowPrepareCoverRegister(void (*)(void));
    void cbForPrepareCoverRegister(void);
    extern s32 lbl_805704D8;

    if (lbl_805704D8 == 0) {
        lbl_805704D8 = 1;
        DVDLowPrepareCoverRegister(cbForPrepareCoverRegister);
    }
}

#pragma global_optimizer off
void fn_80307250(void) {
extern volatile s32 lbl_805704A4,lbl_805704A8;
extern s32 lbl_805704AC,lbl_805704B4,lbl_805704C8,lbl_805704CC,lbl_805704D0,lbl_8057051C,lbl_80570530;
extern u32 lbl_80570524;
extern u8 lbl_804E5D20[],lbl_804E5D80[];
DVDQueue *__DVDPopWaitingQueue(void);s32 __DVDCheckWaitingQueue(void);
void stateCoverClosed(void);void stateBusy(void*);
M2C_UNK OSCreateAlarm(u8*);s32 OSGetTick(void);
void OSSetPeriodicAlarm(void*,u64,u64,void*);
void CoverAlarmHandler(void);void cbForStoreErrorCode1(void);
void fn_80309DF0(s32,void(*)(s32,s32));
void *block,*previous;
void (*callback)(s32,void*);
u32 state;
if(lbl_805704A4) {lbl_805704A8=1;lbl_80570530=0;return;}
if(!__DVDCheckWaitingQueue()){lbl_80570530=0;return;}
block=__DVDPopWaitingQueue();lbl_80570530=(s32)block;
if(lbl_805704AC){M2C_FIELD(block,s32*,12)=-1;previous=(void*)lbl_80570530;lbl_80570530=(s32)lbl_804E5D20;callback=M2C_FIELD(previous,void(**)(s32,void*),0x28);if(callback)callback(-1,previous);fn_80307250();return;}
*(volatile u32*)&lbl_80570524=M2C_FIELD(block,u32*,8);
if(*(volatile u32*)&lbl_80570524==32 || *(volatile u32*)&lbl_80570524==14 || *(volatile u32*)&lbl_80570524==35)lbl_805704B4=0;
if(*(volatile s32*)&lbl_805704B4){
state=*(volatile s32*)&lbl_805704B4;
if((u32)(state-6)<=1)goto resume;
if(state==2)goto case2;
if(state==3)goto case3;
if(state==4)goto case4;
if(state==1)goto resume;
if(state==5)goto case5;
goto done;
case2:{M2C_FIELD(block,s32*,12)=11;MotorState_80570510=1;
if(!lbl_805704C8 && !lbl_805704CC) {lbl_805704C8=1;OSCreateAlarm(lbl_804E5D80);OSSetPeriodicAlarm(lbl_804E5D80,(u32)OSGetTick(),(*(u32*)0x800000F8/4/1000)*100,(void*)CoverAlarmHandler);}}
goto done;
case3:{M2C_FIELD(block,s32*,12)=4;MotorState_80570510=1;
if(!lbl_805704C8 && !lbl_805704CC) {lbl_805704C8=1;OSCreateAlarm(lbl_804E5D80);OSSetPeriodicAlarm(lbl_804E5D80,(u32)OSGetTick(),(*(u32*)0x800000F8/4/1000)*100,(void*)CoverAlarmHandler);}}
goto done;
case4:{M2C_FIELD(block,s32*,12)=5;MotorState_80570510=1;
if(!lbl_805704C8 && !lbl_805704CC) {lbl_805704C8=1;OSCreateAlarm(lbl_804E5D80);OSSetPeriodicAlarm(lbl_804E5D80,(u32)OSGetTick(),(*(u32*)0x800000F8/4/1000)*100,(void*)CoverAlarmHandler);}}
goto done;
resume:{M2C_FIELD(block,s32*,12)=3;stateCoverClosed();}
goto done;
case5:fn_80309DF0(lbl_8057051C,(void(*)(s32,s32))cbForStoreErrorCode1);
done:lbl_805704B4=0;return;
}
if((u32)MotorState_80570510==2)goto motor2;
if(MotorState_80570510==0)goto motor0;
goto motorOther;
motor2:if(lbl_805704D0){M2C_FIELD(block,s32*,12)=12;return;}M2C_FIELD(block,s32*,12)=3;stateCoverClosed();return;
motor0:M2C_FIELD(block,s32*,12)=1;stateBusy((void*)lbl_80570530);return;
    motorOther:stateCoverClosed();return;
}
#pragma global_optimizer reset

void fn_80307B20();
#pragma push
#pragma opt_branch off
void stateBusy(void *arg0) {
    extern volatile u32 lbl_805704A0;
    extern u32 lbl_80570534;
    extern s32 lbl_80570530;
    extern u8 lbl_804E5D20[];
    extern u8 lbl_804E5DC0[];
    extern u8 __ErrorInfo[];
    extern void (*lbl_8056F760)(void *, void *);
    s32 fn_8030C880(s32);
    void fn_80307250(void);
    s32 DVDLowSeek(s32, s32);
    s32 DVDLowRead(void *, u32, u32, void (*)(void));
    s32 DVDLowStopMotor(s32, s32, void *);
    s32 DVDLowAudioBufferConfig(u32, u32, void (*)(u32));
    s32 DVDLowInquiry(s32, s32);
    s32 DVDLowSetSpinupFlag(s32);
    s32 DVDLowReset(Arg8030BA50);
    s32 DVDLowOpenPartition(s32, s32, s32, s32, s32, s32);
    s32 DVDLowClosePartition(s32);
    s32 DVDLowPrepareCoverRegister(void (*)(void));
    s32 DVDLowSetMaximumRotation(s32, void *);
    s32 DVDLowReadDiskID(void *, void (*)(u32));
    s32 DVDLowGetNoDiscBufferSizes(s32, s32, s32, s32);
    s32 DVDLowGetNoDiscOpenPartitionParams(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 DVDLowOpenPartitionWithTmdAndTicketView(s32, s32, s32, s32, s32, s32, s32);
    s32 DVDLowUnencryptedRead(void *, u32, u32, void (*)(u32));
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 OSGetTick(void);
    u32 state, size;
    struct { s32 value; } a2;
s32 a1;
    u8 *info;
    s32 level;
    u8 *base;
    void *block;
    void (*cb)(s32, void *);
    s32 offset, tick;

    lbl_80570534 = (u32) stateBusy;
    state = M2C_FIELD(arg0, u32 *, 8);
    switch (state) {
    case 2:
    case 3:
    case 5:
    case 13:
    case 14:
    case 15:
    case 16:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
        a2.value = M2C_FIELD(arg0, s32 *, 0x14);
        a1 = M2C_FIELD(arg0, s32 *, 0x10);
        level = OSDisableInterrupts();
        if (lbl_805704A0 >= 5) {
            lbl_805704A0 = 0;
        }
        info = __ErrorInfo;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = state;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = a1;
        M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = a2.value;
        tick = OSGetTick();
        offset = lbl_805704A0 * 0x14;
        lbl_805704A0 = lbl_805704A0 + 1;
        M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
        OSRestoreInterrupts(level);
        break;
    default:
        break;
    }
    switch (M2C_FIELD(arg0, u32 *, 8)) {
    case 1:
        fn_8030C880(0);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x20;
        DVDLowReadDiskID((void *) M2C_FIELD(arg0, s32 *, 0x18), (void (*)(u32)) fn_80307B20);
        break;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
            block = (void *) lbl_80570530;
            lbl_80570530 = (s32) lbl_804E5D20;
            M2C_FIELD(block, s32 *, 0xC) = 0;
            cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
            if (cb) {
                cb(0, block);
            }
            fn_80307250();
        } else {
            fn_8030C880(0);
            size = M2C_FIELD(arg0, u32 *, 0x14) - M2C_FIELD(arg0, u32 *, 0x20);
            if (size > 0x80000) {
                size = 0x80000;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = size;
            a2.value = M2C_FIELD(arg0, s32 *, 8);
            a1 = M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, u32 *, 0x20) >> 2);
            level = OSDisableInterrupts();
            if (lbl_805704A0 >= 5) {
                lbl_805704A0 = 0;
            }
            info = __ErrorInfo;
            M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = a2.value;
            M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = a1;
            M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = size;
            tick = OSGetTick();
            offset = lbl_805704A0 * 0x14;
            lbl_805704A0 = lbl_805704A0 + 1;
            M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
            OSRestoreInterrupts(level);
            DVDLowRead((void *) (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x20)), M2C_FIELD(arg0, u32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, u32 *, 0x20) >> 2), (void (*)(void)) fn_80307B20);
        }
        break;
    case 3:
        fn_8030C880(0);
        DVDLowSeek(M2C_FIELD(arg0, s32 *, 0x10), (s32) fn_80307B20);
        break;
    case 4:
        DVDLowStopMotor(0, 0, (void *) fn_80307B20);
        break;
    case 5:
        DVDLowStopMotor(0, 0, (void *) fn_80307B20);
        break;
    case 6:
        fn_8030C880(0);
        DVDLowAudioBufferConfig(M2C_FIELD(arg0, u32 *, 0x10), M2C_FIELD(arg0, u32 *, 0x14), (void (*)(u32)) fn_80307B20);
        break;
    case 7:
        fn_8030C880(0);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x20;
        DVDLowInquiry(M2C_FIELD(arg0, s32 *, 0x18), (s32) fn_80307B20);
        break;
    case 8:
        fn_8030C880(0);
        DVDLowStopMotor(0, 0, (void *) fn_80307B20);
        break;
    case 9:
        DVDLowSetSpinupFlag(1);
        DVDLowReset((void *) fn_80307B20);
        break;
    case 10:
        if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
            block = (void *) lbl_80570530;
            lbl_80570530 = (s32) lbl_804E5D20;
            M2C_FIELD(block, s32 *, 0xC) = 0;
            cb = M2C_FIELD(block, void (**)(s32, void *), 0x28);
            if (cb) {
                cb(0, block);
            }
            fn_80307250();
        } else {
            fn_8030C880(0);
            size = M2C_FIELD(arg0, u32 *, 0x14) - M2C_FIELD(arg0, u32 *, 0x20);
            if (size > 0x80000) {
                size = 0x80000;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = size;
            a2.value = M2C_FIELD(arg0, s32 *, 8);
            a1 = M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, u32 *, 0x20) >> 2);
            level = OSDisableInterrupts();
            if (lbl_805704A0 >= 5) {
                lbl_805704A0 = 0;
            }
            info = __ErrorInfo;
            M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = a2.value;
            M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = a1;
            M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = size;
            tick = OSGetTick();
            offset = lbl_805704A0 * 0x14;
            lbl_805704A0 = lbl_805704A0 + 1;
            M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
            OSRestoreInterrupts(level);
            DVDLowUnencryptedRead((void *) (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x20)), M2C_FIELD(arg0, u32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, u32 *, 0x20) >> 2), (void (*)(u32)) fn_80307B20);
        }
        break;
    case 11:
        fn_8030C880(0);
        DVDLowOpenPartition(M2C_FIELD(arg0, s32 *, 0x10), 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), (s32) fn_80307B20);
        break;
    case 12:
        fn_8030C880(0);
        DVDLowClosePartition((s32) fn_80307B20);
        break;
    case 13:
        DVDLowPrepareCoverRegister((void (*)(void)) fn_80307B20);
        break;
    case 14:
        DVDLowPrepareCoverRegister((void (*)(void)) fn_80307B20);
        break;
    case 15:
        fn_8030C880(0);
        DVDLowSetMaximumRotation(0x20000, (void *) fn_80307B20);
        break;
    case 16:
        fn_8030C880(0);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) lbl_804E5DC0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x20;
        DVDLowReadDiskID((void *) lbl_804E5DC0, (void (*)(u32)) fn_80307B20);
        break;
    case 17:
        fn_8030C880(0);
        base = (u8 *) M2C_FIELD(arg0, s32 *, 0x18);
        if (M2C_FIELD(base, s32 *, 0x3a0) == 0 && M2C_FIELD(base, s32 *, 0x4dc0) == 0) {
            DVDLowGetNoDiscBufferSizes(M2C_FIELD(arg0, s32 *, 0x10), (s32) (base + 0x3a0), (s32) (base + 0x4dc0), (s32) fn_80307B20);
        } else {
            DVDLowGetNoDiscOpenPartitionParams(M2C_FIELD(arg0, s32 *, 0x10), (s32) base, (s32) (base + 0x3a0), (s32) (base + 0x3c0), (s32) (base + 0x4dc0), (s32) (base + 0x4de0), (s32) (base + 0x5de0), (s32) (base + 0x5e00), (s32) fn_80307B20);
        }
        break;
    case 42:
        fn_8030C880(0);
        base = (u8 *) M2C_FIELD(arg0, s32 *, 0x18);
        DVDLowOpenPartitionWithTmdAndTicketView(M2C_FIELD(arg0, s32 *, 0x10), (s32) (base + 0x2c0), M2C_FIELD(base, s32 *, 0x3a0), (s32) (base + 0x3c0), M2C_FIELD(base, s32 *, 0x4dc0), (s32) (base + 0x4de0), (s32) fn_80307B20);
        break;
    default:
        lbl_8056F760(arg0, fn_80307B20);
        break;
    }
}
#pragma pop

extern u32 lbl_8056F76C;
extern u32 lbl_804205B0[];
static inline BOOL IsDmaCommand_80307B20(u32 cmd) {
    if (cmd == 1 || cmd == 4 || cmd == 5 || cmd == 0x21 || cmd == 0xE) return TRUE;
    if (cmd == lbl_8056F76C) return TRUE;
    return FALSE;
}
static inline BOOL IsImmCommand_80307B20(u32 cmd) {
    if (cmd == 9 || cmd == 0xA || cmd == 0xB || cmd == 0xC) return TRUE;
    if (cmd == lbl_804205B0[0]) return TRUE;
    if (cmd == lbl_804205B0[1]) return TRUE;
    if (cmd == lbl_804205B0[2]) return TRUE;
    return FALSE;
}
#pragma global_optimizer off
#pragma dont_inline on
void fn_80307B20(u32 arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 OSGetTick(void);
    s64 __OSGetSystemTime(void);
    void *memcpy(void *, const void *, unsigned long);
    void fn_80309DF0(s32, void (*)(s32, s32));
    void cbForStoreErrorCode1(void);
    void cbForStoreErrorCode2(void);
    void cbForStateGettingError(void);
    void cbForStateCheckID1(u32);
    void CoverAlarmHandler(void);
    void fn_80307250(void);
    void stateBusy(void *);
    void fn_803044A0(s32, s32, s32);
    s32 DVDCompareDiskID(const char *, const char *);
    s32 DVDLowGetCoverRegister(void);
    s32 DVDLowStopMotor(s32, s32, void *);
    M2C_UNK OSCreateAlarm(u8 *);
    void OSSetPeriodicAlarm(void *, u64, u64, void *);
    M2C_UNK DVDLowRequestError(void (*)(void));
    M2C_UNK *DVDLowGetImmBufferReg(void);
    extern volatile u32 lbl_805704A0;
    extern u32 lbl_80570524;
    extern s32 lbl_80570530, lbl_805704B0, lbl_805704B4, lbl_805704C4, lbl_805704C8, lbl_805704CC, lbl_80570514;
    extern s64 lbl_80570508;
    extern u32 lbl_8057050C;
    extern u32 lbl_8056F76C;
    extern u32 lbl_804205B0[];
    extern void (*lbl_80570520)(s32, void *);
    u8 *base = __DVDTicketViewBuffer_804E1200;
    s32 level;
    u8 *block;
    u32 command;
    s32 cancelled;
    u32 match;
    s32 result;
    s32 status;
    s32 tick, offset;
    s32 enabled;
    u8 *first;
    s32 length;
    u8 *cur;
    s64 now;

    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) M2C_FIELD(__ErrorInfo, u32 *, 0x78) = arg0;
    else *(u32 *)((lbl_805704A0 - 1) * 0x14 + (__ErrorInfo + 0x28)) = arg0;
    OSRestoreInterrupts(level);
    if (arg0 == 0x10) { fn_80309DF0(0x1234568, (void (*)(s32, s32))cbForStoreErrorCode2); return; }
    if (arg0 == 0x20) { fn_80309DF0(0x1234569, (void (*)(s32, s32))cbForStoreErrorCode2); return; }
    if (*(volatile u32 *)&lbl_80570524 == 3 || *(volatile u32 *)&lbl_80570524 == 0xF) {
        if (arg0 & 2) { fn_80309DF0(0x1234567, (void (*)(s32, s32))cbForStoreErrorCode1); return; }
        lbl_805704B8 = 0;
        if (*(volatile u32 *)&lbl_80570524 == 0xF) lbl_80570514 = 1;
        if (lbl_805704B0) {
            first = (u8 *)lbl_80570530;
            lbl_805704B4 = 7;
            lbl_805704B0 = 0;
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(first, s32 *, 0xC) = 10;
            if (M2C_FIELD(first, void (**)(s32, void *), 0x28)) M2C_FIELD(first, void (**)(s32, void *), 0x28)(-3, first);
            if (lbl_80570520) lbl_80570520(0, first);
            fn_80307250();
            cancelled = 1;
        } else cancelled = 0;
        if (!cancelled && (u32)MotorState_80570510 != 2) {
            M2C_FIELD(lbl_80570530, s32 *, 0xC) = 7;
            MotorState_80570510 = 1;
            if (!lbl_805704C8 && !lbl_805704CC) {
                lbl_805704C8 = 1;
                OSCreateAlarm(base + 0x4B80);
                OSSetPeriodicAlarm(base + 0x4B80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)CoverAlarmHandler);
            }
        }
        return;
    }
    command=lbl_80570524;
    if(command==1 || command==4 || command==5 || command==0x21 || command==0xE) match=1;
    else if(command==lbl_8056F76C) match=1; else match=0;
    if (match) {
        length = (arg0 & 9) ? M2C_FIELD(lbl_80570530, u32 *, 0x1C) : 0;
        M2C_FIELD(lbl_80570530,u32*,0x20)=M2C_FIELD(lbl_80570530,u32*,0x20)+length;
    }
    if (lbl_805704C4) {
        block = (u8 *)lbl_80570530;
        lbl_805704C4 = 0;
        lbl_805704B0 = 0;
        lbl_80570530 = (s32)(base + 0x4B20);
        M2C_FIELD(block, s32 *, 0xC) = 10;
        if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(-3, block);
        if (lbl_80570520) lbl_80570520(0, block);
        fn_80307250();
        return;
    }
    if (arg0 & 1) {
        lbl_805704B8 = 0;
        if (*(volatile u32 *)&lbl_80570524 == 0x10) {
            if (M2C_FIELD(lbl_80570530, s32 *, 0x10)) MotorState_80570510 = 2;
            else MotorState_80570510 = 1;
            block = (u8 *)lbl_80570530;
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(block, s32 *, 0xC) = 0;
            if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(0, block);
            fn_80307250();
            return;
        }
        if (*(volatile u32 *)&lbl_80570524 == 0x20) {
            now = __OSGetSystemTime();
            lbl_8057050C = (u32)now;
            ((u32 *)&lbl_80570508)[0] = (u32)(now >> 32);
            block = (u8 *)lbl_80570530;
            lbl_80570514 = 0;
            lbl_80570530 = (s32)(base + 0x4B20);
            lbl_805704B4 = 0;
            M2C_FIELD(block, s32 *, 0xC) = 0;
            if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(0, block);
            fn_80307250();
            return;
        }
        if (lbl_805704B0) {
            block = (u8 *)lbl_80570530;
            lbl_805704B4 = 0;
            lbl_805704B0 = 0;
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(block, s32 *, 0xC) = 10;
            if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(-3, block);
            if (lbl_80570520) lbl_80570520(0, block);
            fn_80307250();
            cancelled = 1;
        } else cancelled = 0;
        if (cancelled) return;
        if (*(volatile u32 *)&lbl_80570524 == 0x26) {
            status = DVDLowGetCoverRegister();
            if (__OSGetSystemTime() - (((s64)(*(volatile u32 *)&lbl_80570508) << 32) | (*(volatile u32 *)&lbl_8057050C)) < (u32)((*(u32 *)0x800000F8 / 4 / 1000) * 100)) result = 0;
            else if (status & 1) result = 1;
            else result = 2;
            block = (u8 *)lbl_80570530;
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(block, s32 *, 0xC) = 0;
            M2C_FIELD(block, s32 *, 0x10) = result;
            if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(result, block);
            fn_80307250();
            return;
        }
        if (*(volatile u32 *)&lbl_80570524 == 0x24) {
            status = DVDLowGetCoverRegister();
            if ((status >> 2 & 1) || (status & 1)) result = 0;
            else if (lbl_805704B4) result = 0;
            else result = 1;
            block = (u8 *)lbl_80570530;
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(block, s32 *, 0xC) = 0;
            M2C_FIELD(block, s32 *, 0x10) = result;
            if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(result, block);
            fn_80307250();
            return;
        }
        if (*(volatile u32 *)&lbl_80570524 == 0x28) {
            if (DVDCompareDiskID((char *)base + 0x4BC0, M2C_FIELD(lbl_80570530, char **, 0x24))) {
                memcpy((void *)IDShouldBe_8057052C, base + 0x4BC0, 0x20);
                block = (u8 *)lbl_80570530;
                lbl_80570530 = (s32)(base + 0x4B20);
                M2C_FIELD(block, s32 *, 0xC) = 0;
                M2C_FIELD(block, s32 *, 0x10) = 1;
                if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(1, block);
                lbl_805704B8 = 0;
                fn_80307250();
            } else {
                enabled = OSDisableInterrupts();
                if (lbl_805704A0 >= 5) lbl_805704A0 = 0;
                M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, s32 *, 0x1C) = 0x10;
                M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, s32 *, 0x20) = 0;
                M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, s32 *, 0x24) = 0;
                tick = OSGetTick();
                offset = lbl_805704A0 * 0x14;
                lbl_805704A0 = lbl_805704A0 + 1;
                M2C_FIELD(__ErrorInfo + offset, s32 *, 0x2C) = tick;
                OSRestoreInterrupts(enabled);
                DVDLowStopMotor(0, 0, (void *)cbForStateCheckID1);
            }
            return;
        }
        if (*(volatile u32 *)&lbl_80570524 == 0x29) {
            cur = (u8 *)lbl_80570530;
            if (M2C_FIELD(M2C_FIELD(cur, u8 **, 0x18), s32 *, 0x5DE0) == 0) {
                stateBusy(cur);
                return;
            }
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(cur, s32 *, 0xC) = 0;
            if (M2C_FIELD(cur, void (**)(s32, void *), 0x28)) M2C_FIELD(cur, void (**)(s32, void *), 0x28)(0, cur);
            fn_80307250();
            return;
        }
        command=lbl_80570524;
    if(command==1 || command==4 || command==5 || command==0x21 || command==0xE) match=1;
    else if(command==lbl_8056F76C) match=1; else match=0;
        if (match) {
            cur = (u8 *)lbl_80570530;
            if (M2C_FIELD(cur, u32 *, 0x20) != M2C_FIELD(cur, u32 *, 0x14)) {
                stateBusy(cur);
                return;
            }
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(cur, s32 *, 0xC) = 0;
            if (M2C_FIELD(cur, void (**)(s32, void *), 0x28)) M2C_FIELD(cur, void (**)(s32, void *), 0x28)(M2C_FIELD(cur, s32 *, 0x20), cur);
            fn_80307250();
            return;
        }
        command=lbl_80570524;
        if (command == 9 || command == 0xA || command == 0xB || command == 0xC) match = 1;
        else if (command == lbl_804205B0[0]) match = 1;
        else if (command == lbl_804205B0[1]) match = 1;
        else if (command == lbl_804205B0[2]) match = 1;
        else match = 0;
        if (match) {
            if (*(volatile u32 *)&lbl_80570524 == 0xB || *(volatile u32 *)&lbl_80570524 == 0xA) result = (u32)DVDLowGetImmBufferReg() << 2;
            else result = (s32)DVDLowGetImmBufferReg();
            block = (u8 *)lbl_80570530;
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(block, s32 *, 0xC) = 0;
            if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(result, block);
            fn_80307250();
            return;
        }
        block = (u8 *)lbl_80570530;
        lbl_80570530 = (s32)(base + 0x4B20);
        M2C_FIELD(block, s32 *, 0xC) = 0;
        if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(0, block);
        fn_80307250();
        return;
    }
    if (*(volatile u32 *)&lbl_80570524 == 0xE) {
        fn_80309DF0(0x1234567, (void (*)(s32, s32))cbForStoreErrorCode1);
        return;
    }
    if ((*(volatile u32 *)&lbl_80570524 == 1 || *(volatile u32 *)&lbl_80570524 == 4 || *(volatile u32 *)&lbl_80570524 == 5 || *(volatile u32 *)&lbl_80570524 == 0x21 || *(volatile u32 *)&lbl_80570524 == 0xE) && M2C_FIELD(lbl_80570530, u32 *, 0x20) == M2C_FIELD(lbl_80570530, u32 *, 0x14)) {
        if (lbl_805704B0) {
            first = (u8 *)lbl_80570530;
            lbl_805704B4 = 0;
            lbl_805704B0 = 0;
            lbl_80570530 = (s32)(base + 0x4B20);
            M2C_FIELD(first, s32 *, 0xC) = 10;
            if (M2C_FIELD(first, void (**)(s32, void *), 0x28)) M2C_FIELD(first, void (**)(s32, void *), 0x28)(-3, first);
            if (lbl_80570520) lbl_80570520(0, first);
            fn_80307250();
            cancelled = 1;
        } else cancelled = 0;
        if (cancelled) return;
        block = (u8 *)lbl_80570530;
        lbl_80570530 = (s32)(base + 0x4B20);
        M2C_FIELD(block, s32 *, 0xC) = 0;
        if (M2C_FIELD(block, void (**)(s32, void *), 0x28)) M2C_FIELD(block, void (**)(s32, void *), 0x28)(M2C_FIELD(block, s32 *, 0x20), block);
        fn_80307250();
        return;
    }
    fn_803044A0(0x27, 0, 0);
    DVDLowRequestError(cbForStateGettingError);
}
#pragma global_optimizer reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_branch reset
#pragma global_optimizer reset
#pragma scheduling on

#pragma dont_inline on
#pragma global_optimizer reset

s32 fn_80308500(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK DCInvalidateRange(void *, u32);
    void fn_80307250(void);
    s32 __DVDPushWaitingQueue(s32, DVDQueue *);
    extern s32 lbl_8056F75C;
    extern s32 lbl_80570530;
    extern volatile s32 lbl_805704A4;
    s32 result;
    s32 enabled;
    u32 cmd;

    M2C_FIELD(arg0, u32 *, 0x8) = 1;
    M2C_FIELD(arg0, void **, 0x18) = arg1;
    M2C_FIELD(arg0, u32 *, 0x14) = arg2;
    M2C_FIELD(arg0, u32 *, 0x10) = arg3;
    M2C_FIELD(arg0, u32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0x28) = arg4;
    cmd = M2C_FIELD(arg0, u32 *, 0x8);
    if (lbl_8056F75C != 0 && (cmd == 1 || cmd == 4 || cmd == 5 || cmd == 0x21 || cmd == 0xE)) {
        DCInvalidateRange(M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, u32 *, 0x14));
    }
    enabled = OSDisableInterrupts();
    M2C_FIELD(arg0, u32 *, 0xC) = 2;
    result = __DVDPushWaitingQueue(arg5, (DVDQueue *)arg0);
    if (lbl_80570530 == 0 && lbl_805704A4 == 0) {
        fn_80307250();
    }
    OSRestoreInterrupts(enabled);
    return result;
}

s32 DVDInquiryAsync(void *arg0, void *arg1, void *arg2) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK DCInvalidateRange(void *, u32);
    void fn_80307250(void);
    s32 __DVDPushWaitingQueue(s32, DVDQueue *);
    extern s32 lbl_8056F75C;
    extern s32 lbl_80570530;
    extern volatile s32 lbl_805704A4;
    s32 result;
    s32 enabled;
    u32 cmd;

    M2C_FIELD(arg0, u32 *, 0x8) = 0xE;
    M2C_FIELD(arg0, void **, 0x18) = arg1;
    M2C_FIELD(arg0, u32 *, 0x14) = 0x20;
    M2C_FIELD(arg0, u32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0x28) = arg2;
    cmd = M2C_FIELD(arg0, u32 *, 0x8);
    if (lbl_8056F75C != 0 && (cmd == 1 || cmd == 4 || cmd == 5 || cmd == 0x21 || cmd == 0xE)) {
        DCInvalidateRange(M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, u32 *, 0x14));
    }
    enabled = OSDisableInterrupts();
    M2C_FIELD(arg0, u32 *, 0xC) = 2;
    result = __DVDPushWaitingQueue(2, (DVDQueue *)arg0);
    if (lbl_80570530 == 0 && lbl_805704A4 == 0) {
        fn_80307250();
    }
    OSRestoreInterrupts(enabled);
    return result;
}

s32 fn_803086D0(s32 arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 __DVDGetNextWaitingQueue(void);
    extern u8 lbl_804E5E50[];
    extern s32 lbl_80570530;
    s32 level;
    s32 result;
    s32 block;

    level = OSDisableInterrupts();
    if (M2C_FIELD((void *) arg0, volatile s32 *, 0xC) == 3) {
        result = 1;
    } else if (M2C_FIELD((void *) arg0, volatile s32 *, 0xC) == 5) {
        result = 4;
    } else if ((u8 *) lbl_80570530 == lbl_804E5E50) {
        block = __DVDGetNextWaitingQueue();
        if (block != 0) {
            if ((void *) arg0 == (void *) block) {
                result = 1;
            } else {
                result = M2C_FIELD((void *) arg0, volatile s32 *, 0xC);
            }
        } else if ((void *) arg0 == lbl_804E5E50) {
            result = 0;
        } else {
            result = M2C_FIELD((void *) arg0, volatile s32 *, 0xC);
        }
    } else {
        result = M2C_FIELD((void *) arg0, volatile s32 *, 0xC);
    }
    OSRestoreInterrupts(level);
    return result;
}

s32 fn_803087A0(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_803086D0(s32);
    extern s32 lbl_805704AC;
    extern volatile s32 lbl_805704A8;
    extern s32 lbl_80570530;
    extern u8 lbl_804E5D20[];
    s32 level;
    s32 result;

    level = OSDisableInterrupts();
    if (lbl_805704AC != 0) {
        result = -1;
    } else if (lbl_805704A8 != 0) {
        result = 8;
    } else if (lbl_80570530 == 0) {
        result = 0;
    } else if ((u8 *) lbl_80570530 == lbl_804E5D20) {
        result = 0;
    } else {
        result = fn_803086D0(lbl_80570530);
    }
    OSRestoreInterrupts(level);
    return result;
}

s32 fn_80308840(s32 arg0) {
    extern s32 lbl_8056F75C;
    s32 temp_r3;

    temp_r3 = lbl_8056F75C;
    lbl_8056F75C = arg0;
    return temp_r3;
}

void fn_80308850(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_80307250(void);
    extern volatile s32 lbl_805704A4;
    extern volatile s32 lbl_805704A8;
    s32 level;

    level = OSDisableInterrupts();
    lbl_805704A4 = 0;
    if (lbl_805704A8 != 0) {
        lbl_805704A8 = 0;
        fn_80307250();
    }
    OSRestoreInterrupts(level);
}

s32 fn_803088A0(void *block,void (*callback)()) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 __DVDDequeueWaitingQueue(DVDQueue*); void fn_80307250(void); void OSCancelAlarm(void*);
 extern s32 lbl_805704B0,lbl_805704C4,lbl_805704CC,lbl_805704C8,lbl_805704B4,lbl_80570530;
 extern void (*lbl_80570520)(s32,void*);
 extern u8 lbl_804E5D20[],lbl_804E5D80[];
 s32 level=OSDisableInterrupts();
 switch(M2C_FIELD(block,s32*,0xc)) {
 case -1: case 0: case 10:
 if(callback)callback(0,block);
 break;
 case 1:
 if(lbl_805704B0){OSRestoreInterrupts(level);return 0;}
 lbl_805704B0=1;lbl_80570520=(void(*)(s32,void*))callback;
 if(M2C_FIELD(block,u32*,8)==4 || M2C_FIELD(block,u32*,8)==0x21 || M2C_FIELD(block,u32*,8)==0x22 || M2C_FIELD(block,u32*,8)==0x29 || M2C_FIELD(block,u32*,8)==0x2a || M2C_FIELD(block,u32*,8)==1)lbl_805704C4=1;
 break;
 case 2:
 __DVDDequeueWaitingQueue((DVDQueue*)block);
 M2C_FIELD(block,s32*,0xc)=10;
 if(M2C_FIELD(block,void(**)(s32,void*),0x28))M2C_FIELD(block,void(**)(s32,void*),0x28)(-3,block);
 if(callback)callback(0,block);
 break;
 case 3:
 switch(M2C_FIELD(block,u32*,8)) {
 case 4: case 5: case 13: case 15: case 33: case 34: case 41: case 42:
 if(callback)callback(0,block);
 goto done;
 case 1: case 2:
 if(__OSInIPL) {
 lbl_80570530=(s32)lbl_804E5D20;
 M2C_FIELD(block,s32*,0xc)=10;
 if(M2C_FIELD(block,void(**)(s32,void*),0x28))M2C_FIELD(block,void(**)(s32,void*),0x28)(-3,block);
 if(callback)callback(0,block);
 fn_80307250();
 goto done;
 }
 break;
 }
 if(lbl_805704B0){OSRestoreInterrupts(level);return 0;}
 lbl_805704B0=1;lbl_80570520=(void(*)(s32,void*))callback;
 break;
 case 4:case 5:case 6:case 7:case 11:
 if(!lbl_805704CC && !lbl_805704C8){OSRestoreInterrupts(level);return 0;}
 if(lbl_805704C8){OSCancelAlarm(lbl_804E5D80);lbl_805704C8=0;}
 if(M2C_FIELD(block,s32*,0xc)==4)lbl_805704B4=3;
 if(M2C_FIELD(block,s32*,0xc)==5)lbl_805704B4=4;
 if(M2C_FIELD(block,s32*,0xc)==6)lbl_805704B4=1;
 if(M2C_FIELD(block,s32*,0xc)==11)lbl_805704B4=2;
 if(M2C_FIELD(block,s32*,0xc)==7)lbl_805704B4=7;
 lbl_80570530=(s32)lbl_804E5D20;
 M2C_FIELD(block,s32*,0xc)=10;
 if(M2C_FIELD(block,void(**)(s32,void*),0x28))M2C_FIELD(block,void(**)(s32,void*),0x28)(-3,block);
 if(callback)callback(0,block);
 fn_80307250();
 break;
 case 12:
 lbl_80570530=(s32)lbl_804E5D20;
 M2C_FIELD(block,s32*,0xc)=10;
 if(M2C_FIELD(block,void(**)(s32,void*),0x28))M2C_FIELD(block,void(**)(s32,void*),0x28)(-3,block);
 if(callback)callback(0,block);
 fn_80307250();
 break;
 }
 done:
 OSRestoreInterrupts(level);return 1;
}

M2C_UNK fn_80308C10(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSSleepThread(void *);
    s32 fn_803088A0(void *, void (*)(void));
    void fn_80308CD0(void);
    extern M2C_UNK __DVDThreadQueue;
    s32 level;
    s32 state;

    if (fn_803088A0(arg0, fn_80308CD0) == 0) {
        return -1;
    }
    level = OSDisableInterrupts();
    for (;;) {
        state = M2C_FIELD(arg0, s32 *, 0xC);
        if (state == 0 || state == -1 || state == 10) {
            break;
        }
        if (state == 3) {
            switch (M2C_FIELD(arg0, u32 *, 8)) {
            case 4:
            case 5:
            case 13:
            case 15:
            case 33:
            case 34:
            case 37:
            case 41:
            case 42:
                goto done;
            }
        }
        OSSleepThread(&__DVDThreadQueue);
    }
done:
    OSRestoreInterrupts(level);
    return 0;
}

void fn_80308CD0(void) {
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    OSWakeupThread(&__DVDThreadQueue);
}

s32 fn_80308CE0(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    void fn_80307250(void);
    DVDQueue *__DVDPopWaitingQueue(void);
    s32 fn_803088A0(void *, void (*)());
    void fn_80308E20();
    extern s32 lbl_805704BC;
    extern s32 lbl_80570530;
    extern volatile s32 lbl_805704A4, lbl_805704A8;
    extern M2C_UNK __DVDThreadQueue;
    s32 result, inner, outer, level;
    void *block;

    outer = OSDisableInterrupts();
    lbl_805704BC = 0;
    inner = OSDisableInterrupts();
    level = OSDisableInterrupts();
    lbl_805704A4 = 1;
    if (lbl_80570530 == 0) lbl_805704A8 = 1;
    OSRestoreInterrupts(level);
    while ((block = (void *)__DVDPopWaitingQueue()) != 0) fn_803088A0(block, 0);
    if (lbl_80570530 != 0) {
        result = fn_803088A0((void *)lbl_80570530, fn_80308E20);
    } else {
        result = 1;
        if (fn_80308E20) {
            lbl_805704BC = 1;
            OSWakeupThread(&__DVDThreadQueue);
        }
    }
    level = OSDisableInterrupts();
    lbl_805704A4 = 0;
    if (lbl_805704A8 != 0) {
        lbl_805704A8 = 0;
        fn_80307250();
    }
    OSRestoreInterrupts(level);
    OSRestoreInterrupts(inner);
    if (result == 0) {
        OSRestoreInterrupts(outer);
        return -1;
    }
    while (1) {
        if (lbl_805704BC != 0) break;
        OSSleepThread(&__DVDThreadQueue);
    }
    OSRestoreInterrupts(outer);
    return 0;
}

void fn_80308E20(void) {
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    extern s32 lbl_805704BC;
    lbl_805704BC = 1;
    OSWakeupThread(&__DVDThreadQueue);
}

void __BS2DVDLowCallback(s32 arg0) {
    extern s32 lbl_805704E4;
    lbl_805704E4 = arg0;
}

#pragma push
#pragma opt_propagation off
s32 __DVDGetCoverStatus(void) {
    M2C_UNK DVDLowPrepareCoverRegister(void (*)(void));
    s32 DVDLowGetCoverRegister(void);
    s64 __OSGetSystemTime(void);
    void __BS2DVDLowCallback(s32);
    extern s32 lbl_805704E4;
    extern s64 lbl_80570508;
    extern u32 lbl_8057050C;
    s32 status;
 s64 now;
 u32 busClock;
 u32 high;
 u32 low;
 u32 ticksPerMs;
 u32 timeout;

    lbl_805704E4 = 0;
    DVDLowPrepareCoverRegister((void (*)(void))__BS2DVDLowCallback);
    while (*(volatile s32 *)&lbl_805704E4 == 0) {
    }
    if (!(*(volatile s32 *)&lbl_805704E4 & 1)) {
        return 0;
    }
    status = DVDLowGetCoverRegister();
    now = __OSGetSystemTime();
 busClock=*(u32 *)0x800000F8;
 high = *(volatile u32 *)&lbl_80570508;
 low = *(volatile u32 *)&lbl_8057050C;
 ticksPerMs=(busClock / 4) / 1000;
 timeout=ticksPerMs * 100;
    if (now - (((s64)high << 32) | low) < (s64)timeout) {
        return 0;
    }
    return (status & 1) ? 1 : 2;
}
#pragma opt_propagation reset
#pragma pop
void __DVDPrepareResetAsync(void (*arg0)(s32, void *)) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void __DVDClearWaitingQueue(void);
void fn_80307250(void);
DVDQueue *__DVDPopWaitingQueue(void);
M2C_UNK fn_803088A0(void *, void (*)());
extern s32 lbl_805704B0;
extern s32 lbl_80570530;
extern void (*lbl_80570520)(s32, void *);
extern volatile s32 lbl_805704A4, lbl_805704A8;
s32 inner, outer, level;
void *block;
outer=OSDisableInterrupts();
__DVDClearWaitingQueue();
if(lbl_805704B0 != 0) lbl_80570520=arg0;
else {
if(lbl_80570530 != 0) M2C_FIELD(lbl_80570530,s32*,0x28)=0;
inner=OSDisableInterrupts();
level=OSDisableInterrupts();
lbl_805704A4=1;
if(lbl_80570530==0) lbl_805704A8=1;
OSRestoreInterrupts(level);
while((block=(void*)__DVDPopWaitingQueue())!=0) fn_803088A0(block,0);
if(lbl_80570530!=0) fn_803088A0((void*)lbl_80570530,arg0);
else if(arg0) arg0(0,0);
level=OSDisableInterrupts();
lbl_805704A4=0;
if(lbl_805704A8!=0) {lbl_805704A8=0; fn_80307250();}
OSRestoreInterrupts(level);
OSRestoreInterrupts(inner);
}
OSRestoreInterrupts(outer);
}

void Callback(void) {
    extern s32 lbl_805704E8;
    lbl_805704E8 = 1;
}

void __DVDPrepareReset(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void OSEnableInterrupts(void);
    void __DVDClearWaitingQueue(void);
    void fn_80307250(void);
    DVDQueue *__DVDPopWaitingQueue(void);
    M2C_UNK fn_803088A0(void *, void (*)());
    extern s32 lbl_805704E8;
    extern s32 lbl_805704B0;
    extern s32 lbl_80570530;
    extern void (*lbl_80570520)(s32, void *);
    extern volatile s32 lbl_805704A4, lbl_805704A8;
    s32 inner, level2, outer, level1;
    void *block;

    OSDisableInterrupts();
    lbl_805704E8 = 0;
    outer = OSDisableInterrupts();
    __DVDClearWaitingQueue();
    if (lbl_805704B0) lbl_80570520 = (void (*)(s32, void *))Callback;
    else {
        if (lbl_80570530 != 0) M2C_FIELD(lbl_80570530, s32 *, 0x28) = 0;
        inner = OSDisableInterrupts();
        level1 = OSDisableInterrupts();
        lbl_805704A4 = 1;
        if (lbl_80570530 == 0) lbl_805704A8 = 1;
        OSRestoreInterrupts(level1);
        while ((block = (void *)__DVDPopWaitingQueue()) != 0) fn_803088A0(block, 0);
        if (lbl_80570530 != 0) fn_803088A0((void *)lbl_80570530, Callback);
        else if (Callback) lbl_805704E8 = 1;
        level2 = OSDisableInterrupts();
        lbl_805704A4 = 0;
        if (lbl_805704A8 != 0) { lbl_805704A8 = 0; fn_80307250(); }
        OSRestoreInterrupts(level2);
        OSRestoreInterrupts(inner);
    }
    OSRestoreInterrupts(outer);
    OSEnableInterrupts();
    while (*(volatile s32 *)&lbl_805704E8 != 1) {
    }
}

s32 __DVDTestAlarm(void *arg0) {
    s32 fn_8030C9F0(void);
    extern u8 lbl_804E5E20[];

    if (arg0 == lbl_804E5E20) {
        return 1;
    }
    return fn_8030C9F0();
}

s32 __DVDStopMotorAsync(void) {
    return 1;
}

void __DVDRestartMotor(void) {

}

void __DVDClearWaitingQueue(void) {
    extern DVDQueue WaitingQueue_804E5EB0[4];
    u32 i;

    for (i = 0; i < 4; i++) {
        void *q;
        q = (void *)&WaitingQueue_804E5EB0[i];
        M2C_FIELD(q, void **, 0) = q;
        M2C_FIELD(q, void **, 4) = q;
    }
}

s32 __DVDPushWaitingQueue(s32 arg0, DVDQueue *arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    DVDQueue *q;

    level = OSDisableInterrupts();
    q = &WaitingQueue_804E5EB0[arg0];
    q->prev->next = arg1;
    arg1->prev = q->prev;
    arg1->next = q;
    q->prev = arg1;
    OSRestoreInterrupts(level);
    return 1;
}

DVDQueue *__DVDPopWaitingQueue(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    u32 i;
    DVDQueue *q;
    DVDQueue *block;

    level = OSDisableInterrupts();
    q = WaitingQueue_804E5EB0;
    for (i = 0; i < 4; q++, i++) {
        if (q->next != q) {
            OSRestoreInterrupts(level);
            level = OSDisableInterrupts();
            q = &WaitingQueue_804E5EB0[i];
            block = q->next;
            q->next = block->next;
            block->next->prev = q;
            OSRestoreInterrupts(level);
            block->next = NULL;
            block->prev = NULL;
            return block;
        }
    }
    OSRestoreInterrupts(level);
    return NULL;
}

s32 __DVDCheckWaitingQueue(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    u32 i;
    DVDQueue *q;

    level = OSDisableInterrupts();
    q = WaitingQueue_804E5EB0;
    for (i = 0; i < 4; q++, i++) {
        if (q->next != q) {
            OSRestoreInterrupts(level);
            return 1;
        }
    }
    OSRestoreInterrupts(level);
    return 0;
}

s32 __DVDGetNextWaitingQueue(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    u32 i;
    DVDQueue *q;
    DVDQueue *block;

    level = OSDisableInterrupts();
    q = WaitingQueue_804E5EB0;
    for (i = 0; i < 4; q++, i++) {
        block = q->next;
        if (block != q) {
            OSRestoreInterrupts(level);
            return (s32) block;
        }
    }
    OSRestoreInterrupts(level);
    return 0;
}

s32 __DVDDequeueWaitingQueue(DVDQueue *block) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;
    DVDQueue *prev;
    DVDQueue *next;

    level = OSDisableInterrupts();
    prev = block->prev;
    next = block->next;
    if (prev == NULL || next == NULL) {
        OSRestoreInterrupts(level);
        return 0;
    }
    prev->next = next;
    next->prev = prev;
    OSRestoreInterrupts(level);
    return 1;
}

void fn_80309440(s32 arg0) {
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32) = lbl_80570540[0];

    if (cb != NULL) {
        cb((arg0 == 0) ? 1 : 2, 0);
    }
}

void fn_80309470(void) {
    extern void (*lbl_80570540[2])(s32, s32);
    extern u8 lbl_804E5EE0[];
    extern u8 lbl_804E5F6C[];
    s32 NANDCloseAsync(void *, void *, void *);
    void (*cb)(s32, s32);

    if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_803094D0(u32 arg0) {
    M2C_UNK DCFlushRange(void *, s32);
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u32 count;
    u8 *buf;

    count = lbl_8057053C + 1;
    if (arg0 == count * 0x80) {
        if (lbl_8057053C == 0) {
            buf = lbl_804E6040;
            M2C_FIELD(buf, u32 *, 0x18) = count % 7;
        }
        DCFlushRange(lbl_804E6040, 0x80);
        if (fn_80347320(lbl_804E5EE0, lbl_804E6040, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
            if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

#pragma push
#pragma optimization_level 2
void fn_803095D0(u32 arg0) {
    M2C_UNK DCFlushRange(void *, s32);
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *buf;
    u32 count;

    if (arg0 == 0x80) {
        if (fn_803473A0(lbl_804E5EE0, (lbl_8057053C + 1) * 0x80, 0, fn_803094D0, lbl_804E5F6C) != 0) {
            count = lbl_8057053C + 1;
            if ((u32) -1 == count * 0x80) {
                if (lbl_8057053C == 0) {
                    buf = lbl_804E6040;
                    M2C_FIELD(buf, u32 *, 0x18) = count % 7;
                }
                DCFlushRange(lbl_804E6040, 0x80);
                if (fn_80347320(lbl_804E5EE0, lbl_804E6040, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
                    if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                        cb = lbl_80570540[0];
                        if (cb != NULL) {
                            cb(2, 0);
                        }
                    }
                }
            } else {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}
#pragma pop
#pragma optimization_level 3
void fn_80309730(u32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    void fn_803095D0();
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);
    u8 *buf;

    if (arg0 == 0x80) {
        buf = lbl_804E60C0;
        M2C_FIELD(buf, u32 *, 0x18) = (M2C_FIELD(buf, u32 *, 0x18) + 1) % 7;
        if (fn_80347320(lbl_804E5EE0, buf, 0x80, fn_803095D0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}
#pragma optimization_level reset

#pragma optimization_level 3
void fn_803097F0(u32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *b0;
    u8 *b1;

    if (arg0 == 0x80) {
        b1 = lbl_804E60C0;
        lbl_8057053C = M2C_FIELD(b1, u32 *, 0x18);
        if (fn_803473A0(lbl_804E5EE0, 0x80, 0, fn_80309730, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        b0 = lbl_804E6040;
        M2C_FIELD(b0, u32 *, 0x18) = 1;
        if (fn_80347320(lbl_804E5EE0, b0, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
            if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    }
}
#pragma optimization_level reset

#pragma opt_common_subs off
void fn_803098E0(s32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    void fn_803095D0();
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *err;

    if (arg0 == 0) {
        lbl_8057053C = 0;
        err = lbl_804E6040;
        M2C_FIELD(err, s32 *, 0x18) = 1;
        if (fn_80347320(lbl_804E5EE0, lbl_804E60C0, 0x80, fn_803095D0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}
#pragma opt_common_subs reset

#pragma push
#pragma opt_propagation off
void fn_80309980(u32 arg0) {
    s32 fn_80347230(void *, void *, s32, void *, void *);
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);
    u8 *buf;

    if (arg0 == 0x80) {
        if (fn_80347230(lbl_804E5EE0, lbl_804E60C0, 0x80, fn_803097F0, lbl_804E5F6C) != 0) {
            buf = lbl_804E6040;
            M2C_FIELD(buf, u32 *, 0x18) = 1;
            if (fn_80347320(lbl_804E5EE0, buf, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
                if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                    cb = lbl_80570540[0];
                    if (cb != NULL) {
                        cb(2, 0);
                    }
                }
            }
        }
    } else {
        if (fn_803473A0(lbl_804E5EE0, 0, 0, fn_803098E0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    }
}
#pragma pop
void fn_80309A80(s32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    void fn_803095D0();
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_80570538;
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *buf;

    if (arg0 == 0) {
        if (lbl_80570538 != 0) {
            if (fn_803473A0(lbl_804E5EE0, 0x80, 0, fn_80309980, lbl_804E5F6C) != 0) {
                if (fn_803473A0(lbl_804E5EE0, 0, 0, fn_803098E0, lbl_804E5F6C) != 0) {
                    cb = lbl_80570540[0];
                    if (cb != NULL) {
                        cb(2, 0);
                    }
                }
            }
        } else {
            lbl_8057053C = 0;
            buf = lbl_804E6040;
            M2C_FIELD(buf, u32 *, 0x18) = 1;
            if (fn_80347320(lbl_804E5EE0, lbl_804E60C0, 0x80, fn_803095D0, lbl_804E5F6C) != 0) {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309BA0(s32 arg0) {
    s32 NANDPrivateOpenAsync(void *, void *, s32, void *, void *);
    void fn_80309A80();
    extern void (*lbl_80570540[2])(s32, s32);
    extern u8 lbl_80420740[];
    extern u8 lbl_804E5EE0[];
    extern u8 lbl_804E5F6C[];
    extern s32 lbl_80570538;
    void (*cb)(s32, s32);

    if (arg0 == 0) {
        goto open;
    }
    if (arg0 == -6) {
        lbl_80570538 = 1;
    open:
        if (NANDPrivateOpenAsync(lbl_80420740, lbl_804E5EE0, 3, fn_80309A80, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309C40(s32 arg0) {
    s32 fn_80346DD0(void *, s32, s32, void *, void *);
    extern u8 lbl_80420740[];
    extern u8 lbl_804E5F6C[];
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);

    switch (arg0) {
    case 0:
    case -6:
        if (fn_80346DD0(lbl_80420740, 0x3F, 0, fn_80309BA0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
        break;
    default:
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
        break;
    }
}

void fn_80309CE0(u32 arg0) {
    M2C_UNK *DVDLowGetStatusRegister(void);
    s32 fn_80347450(void *, s32, s32, void *, void *);
    void fn_80309C40(s32);
    extern u8 __ErrorInfo[];
    extern u8 lbl_8042075C[];
    extern u8 lbl_804E5F6C[];
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(__ErrorInfo, s32 *, 0x14) = (s32) DVDLowGetStatusRegister();
    } else {
        M2C_FIELD(__ErrorInfo, s32 *, 0x14) = -1;
    }
    if (fn_80347450(lbl_8042075C, 0x3F, 0, fn_80309C40, lbl_804E5F6C) != 0) {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309D70(u32 arg0) {
    M2C_UNK *fn_8030C3E0(void);
    s32 fn_8030C6E0(void *);
    void fn_80309CE0(u32);
    extern u8 __ErrorInfo[];
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(__ErrorInfo, s32 *, 0x10) = (s32) fn_8030C3E0();
    } else {
        M2C_FIELD(__ErrorInfo, s32 *, 0x10) = -1;
    }
    if (fn_8030C6E0(fn_80309CE0) == 0) {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32)) {
    u64 OSGetTime();
    u64 __div2i(u64, u64);
    M2C_UNK DVDLowPrepareStatusRegister(void *);
    void fn_80309D70(u32);
    extern u8 __ErrorInfo[];
    extern void (*lbl_80570540[2])(s32, s32);

    M2C_FIELD(__ErrorInfo, s32 *, 8) = arg0;
    M2C_FIELD(__ErrorInfo, u32 *, 0xC) = __div2i(OSGetTime(), *(u32 *) 0x800000F8 >> 2);
    lbl_80570540[0] = arg1;
    DVDLowPrepareStatusRegister(fn_80309D70);
}

s32 DVDCompareDiskID(const char *a, const char *b)
{
    s32 fn_8021C64C(const char *, const char *, u32);

    if (a[0] != 0 && b[0] != 0) {
        if (fn_8021C64C(a, b, 4) != 0) {
            return 0;
        }
    }
    if (a[4] == 0 || b[4] == 0 || fn_8021C64C(a + 4, b + 4, 2) != 0) {
        return 0;
    }
    if (((const u8 *)a)[6] != 0xFF && ((const u8 *)b)[6] != 0xFF && ((const u8 *)a)[6] != ((const u8 *)b)[6]) {
        return 0;
    }
    if (((const u8 *)a)[7] != 0xFF && ((const u8 *)b)[7] != 0xFF && ((const u8 *)a)[7] != ((const u8 *)b)[7]) {
        return 0;
    }
    return 1;
}

typedef struct { u8 r, g, b, a; } Color;
void __DVDShowFatalMessage(void) {
    void OSFatal(Color, Color, const char *);
    M2C_UNK OSSetFontEncode(M2C_UNK);
    u8 SCGetLanguage();
    s8 fn_80359300();
    extern const char *lbl_803D7FF0[];
    extern const char *lbl_803D800C[];
    extern const char *lbl_8056F770[2];
    extern const Color lbl_805753D8;
    Color bg = {0, 0, 0, 0};
    Color fg = lbl_805753D8;
    const char **msgs;
    const char *msg;

    if (SCGetLanguage() == 0) {
        OSSetFontEncode(1);
    } else {
        OSSetFontEncode(0);
    }
    switch (fn_80359300()) {
    default:
        msgs = lbl_803D7FF0;
        break;
    case 2:
        msgs = lbl_803D800C;
        break;
    case 4:
    case 5:
        msgs = lbl_8056F770;
        break;
    }
    if (SCGetLanguage() > 6) {
        msg = msgs[1];
    } else {
        msg = msgs[SCGetLanguage()];
    }
    OSFatal(fg, bg, msg);
}

#pragma opt_lifetimes off
s32 DVDSetAutoFatalMessaging(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void __DVDShowFatalMessage();
    extern s32 FatalFunc_80570548;
    M2C_UNK level;
    s32 old;
    void (*func)();

    level = OSDisableInterrupts();
    old = *(void **)&FatalFunc_80570548 != NULL;
    if (arg0 != 0) {
        func = __DVDShowFatalMessage;
    } else {
        func = NULL;
    }
    *(void (**)())&FatalFunc_80570548 = func;
    OSRestoreInterrupts(level);
    return old;
}
#pragma opt_lifetimes reset

s32 fn_8030A080(void) {
    extern s32 FatalFunc_80570548;
    return FatalFunc_80570548 != 0;
}

s32 fn_8030A0A0() {
    extern s32 FatalFunc_80570548;

    if (FatalFunc_80570548 != 0) {
        ((void (*)(void)) FatalFunc_80570548)();
    }
}

void lowCallback(s32 arg0) {
    extern volatile s32 lowDone_8056F778;
    extern volatile s32 lowIntType_80570550;
    lowIntType_80570550 = arg0;
    lowDone_8056F778 = 1;
}

#pragma global_optimizer off
s32 __DVDCheckDevice(void) {
 void OSFatal(Color,Color,const char*);
 u32 OSGetPhysicalMem2Size(void);void __OSGetIOSRev(void*);
 M2C_UNK OSSetFontEncode(M2C_UNK);u8 SCGetLanguage(void);
 M2C_UNK *DVDLowGetImmBufferReg(void);
 M2C_UNK DVDLowRequestError(void(*)(void));
 s32 DVDLowUnencryptedRead(void*,u32,u32,void(*)(u32));
 s32 DVDLowReportKey(s32,u32,s32,s32);
 extern u8 CheckBuffer_804E6140[];
 extern volatile s32 lowDone_8056F778,lowIntType_80570550;
 extern const char *__DVDDeviceErrorMessage[];
 u8 rev[8];u32 version;const char *msg;const char **msgs;Color fg;Color bg;Color bgCopy;Color fgCopy;Color *bgArg;Color *fgArg;u32 offset=0x460A0000;
 if(OSGetPhysicalMem2Size()==0x8000000)return 1;
 __OSGetIOSRev(rev);
 version=rev[1];
 if(version<30 || version>=254)return 1;
 if(*(u8*)0x8000319C==0x81)offset=0x7ED40000;
 lowDone_8056F778=0;
 DVDLowUnencryptedRead(CheckBuffer_804E6140,32,offset,(void(*)(u32))lowCallback);
 do {} while(!lowDone_8056F778);
 switch(lowIntType_80570550){
 case 2:
 lowDone_8056F778=0;DVDLowRequestError((void(*)(void))lowCallback);
 do {} while(!lowDone_8056F778);
 DVDLowGetImmBufferReg();
 switch(lowIntType_80570550){case 1:break;default:goto fatal;}
 if((u32)DVDLowGetImmBufferReg()&0xFF000000)goto unavailable;
 switch((s32)((u32)DVDLowGetImmBufferReg()&0xFFFFFF)){case 0x52100:break;default:goto device;}
 lowDone_8056F778=0;
 DVDLowReportKey((s32)CheckBuffer_804E6140,0x40000,0,(s32)lowCallback);
 do {} while(!lowDone_8056F778);
 switch(lowIntType_80570550) {
 case 2:
 lowDone_8056F778=0;DVDLowRequestError((void(*)(void))lowCallback);
 do {} while(!lowDone_8056F778);
 DVDLowGetImmBufferReg();
 switch(lowIntType_80570550){case 1:break;default:goto fatal;}
 if((u32)DVDLowGetImmBufferReg()&0xFF000000)goto unavailable;
 switch((s32)((u32)DVDLowGetImmBufferReg()&0xFFFFFF)){
 case 0x53100:case 0x52000:return 1;
 default:goto device;
 }
 case 1:goto device;
 default:goto fatal;
 }
 case 1:goto device;
 default:goto fatal;
 }
 device:
 bg = (Color){0,0,0,0};fg = (Color){255,255,255,0};
 if(SCGetLanguage()==0)OSSetFontEncode(1);else OSSetFontEncode(0);
 msgs=__DVDDeviceErrorMessage;
 msg=SCGetLanguage()>6?msgs[1]:msgs[SCGetLanguage()];
 bgCopy=bg;bgArg=&bgCopy;
fgCopy=fg;fgArg=&fgCopy;
((void (*)(Color *,Color *,const char *))OSFatal)(fgArg,bgArg,msg);return 0;
 unavailable:return 0;
 fatal:__DVDShowFatalMessage();return 0;
}
#pragma global_optimizer reset

s32 doTransactionCallback(s32 arg0, void *arg1) {
    M2C_UNK OSReport(const void *, ...);
    extern char lbl_804210D0[];
    extern u8 lbl_80570558;
    extern u8 lbl_80570559;
    extern s32 lbl_8057056C;
    extern u8 lbl_80570578;

    if (M2C_FIELD(arg1, u32 *, 0xC) != 0xFEEBDAED) {
        OSReport(lbl_804210D0);
        M2C_FIELD(arg1, u32 *, 0xC) = 0xFEEBDAED;
    } else {
        lbl_80570558 = 0;
        if (M2C_FIELD(arg1, void (**)(s32), 0) != NULL) {
            lbl_80570559 = 1;
            if (lbl_80570578 == 1) {
                lbl_80570578 = 0;
                arg0 |= 8;
            }
            if (arg0 & 1) {
                lbl_8057056C = 0;
            }
            M2C_FIELD(arg1, void (**)(s32), 0)(arg0);
            lbl_80570559 = 0;
        }
    }
    M2C_FIELD(arg1, u8 *, 8) = 0;
    return 0;
}

s32 doPrepareCoverRegisterCallback(s32 arg0, void *arg1) {
    M2C_UNK OSReport(const void *, ...);
    extern char lbl_804210D0[];
    extern M2C_UNK lbl_804E61E0[24];
    extern M2C_UNK lbl_804E6200[];
    extern u8 lbl_80570558;
    extern u8 lbl_80570559;
    extern u8 lbl_80570578;

    lbl_80570558 = 0;
    lbl_804E61E0[1] = lbl_804E6200[0];
    if (M2C_FIELD(arg1, u32 *, 0xC) != 0xFEEBDAED) {
        OSReport(lbl_804210D0);
        M2C_FIELD(arg1, u32 *, 0xC) = 0xFEEBDAED;
    } else if (M2C_FIELD(arg1, void (**)(s32), 0) != NULL) {
        lbl_80570559 = 1;
        if (lbl_80570578 == 1) {
            lbl_80570578 = 0;
            arg0 |= 8;
        }
        M2C_FIELD(arg1, void (**)(s32), 0)(arg0);
        lbl_80570559 = 0;
    }
    M2C_FIELD(arg1, u8 *, 8) = 0;
    return 0;
}

s32 DVDLowFinalize(void) {
    M2C_UNK OSReport(const void *, ...);
    s32 IOS_Close(s32);
    extern char lbl_80421130[];
    extern s32 lbl_8056F780;
    extern u8 lbl_80570565;

    if (IOS_Close(lbl_8056F780) != 0) {
        OSReport(lbl_80421130);
        return 0;
    }
    lbl_80570565 = 0;
    return 1;
}

#pragma optimization_level 3
s32 DVDLowInit(void) {
    s32 IPCCltInit();
    u32 IPCGetBufferLo(void);
    u32 IPCGetBufferHi(void);
    void IPCSetBufferLo(u32);
    s32 IOS_Open(s32 *, s32);
    M2C_UNK OSReport(const void *, ...);
    M2C_UNK strncpy(void *, void *, s32);
    extern char lbl_804210D0[];
    extern DVDAsyncRequest lbl_804E6160[4];
    extern u8 lbl_80570564;
    extern u8 lbl_80570565;
    extern s32 lbl_80570560;
    extern u8 *lbl_80570570;
    extern u8 *lbl_80570574;
    extern s32 lbl_8056F780;
    extern char lbl_8056F788[8];
    DVDAsyncRequest *request;
    s32 i;
    u32 lo;
    char *messages = lbl_804210D0;
    u32 hi;
    s32 rv;
    s32 ok;

    if (lbl_80570565 == 0) {
        lbl_80570565 = 1;
        rv = IPCCltInit();
        if (rv != 0) {
            OSReport(messages + 0x88, rv);
            return 0;
        }
        lo = IPCGetBufferLo();
        hi = IPCGetBufferHi();
        if (lo & 0x1F) {
            lo = (lo + 0x1F) & 0x1F;
        }
        if (lo + 0x80 > hi) {
            OSReport(messages + 0xA8, 0x80);
        }
        IPCSetBufferLo(lo + 0x80);
        lbl_80570574 = (u8 *)lo;
        if (lo == 0) {
            OSReport(messages + 0xE4);
            ok = 0;
        } else {
            lo = IPCGetBufferLo();
            hi = IPCGetBufferHi();
            if (lo & 0x1F) {
                lo = (lo + 0x1F) & 0x1F;
            }
            if (lo + 0x20 > hi) {
                OSReport(messages + 0xA8, 0x20);
            }
            IPCSetBufferLo(lo + 0x20);
            lbl_80570570 = (u8 *)lo;
            if (lo == 0) {
                OSReport(messages + 0x10C);
                ok = 0;
            } else {
                ok = 1;
            }
        }
        if (ok == 0) {
            return 0;
        }
        if (lbl_80570564 == 0) {
            request=lbl_804E6160;
            i=0;
            while(i<4){
                request->callback=0;
                request->active=0;
                request->busy=0;
                request->magic=0xFEEBDAED;
                M2C_FIELD(request,s32*,0x10)=i++;
                request++;
            }
            lbl_80570560 = 0;
            lbl_80570564 = 1;
        }
    }
    strncpy(lbl_80570570, lbl_8056F788, 0x20);
    rv = IOS_Open((s32 *)lbl_80570570, 0);
    lbl_8056F780 = rv;
    if (rv >= 0) {
        return 1;
    }
    if(rv == -5) goto error5;
    if(rv < -5) { if(rv >= -6) goto error6; goto other; }
    if(rv == -1) goto error1;
    goto other;
error6:
    OSReport(messages+0x12C);return 0;
error1:
    OSReport(messages+0x178);return 0;
error5:
    OSReport(messages+0x1C0);return 0;
other:
    OSReport(messages+0x20C,rv);return 0;
}
#pragma optimization_level reset
#pragma global_optimizer off
s32 DVDLowReadDiskID(void *arg0, void (*arg1)(u32)) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result,next;
s32 active;
base=(u8*)lbl_804E6160;
active=1;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {
OSReport(messages+0x240,index);
OSReport(messages+0x278);
while(1) {}
}
if(entry->magic!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32*)((u8*)lbl_804E6160+offset)=(s32)arg1;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
if(arg0==0) OSReport(messages+0x2E8);
next=lbl_8057055C+1;
lbl_8057055C=next;
if(next>=4) { next=0; lbl_8057055C=0; }
lbl_80570574[next<<5]=0x70;
result=IOS_IoctlAsync(lbl_8056F780,0x70,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(s32)arg0,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0x324,result);
block->busy=0;
return 0;
}
return 1;
}

#pragma global_optimizer off
#pragma push
#pragma opt_propagation off
s32 DVDLowOpenPartition(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5){
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void*,...);
s32 IOS_IoctlvAsync(s32,s32,s32,s32,void*,M2C_UNK*,void*);
u8 *pool=(u8*)lbl_804E6160;
char *messages=lbl_804210D0;
DVDAsyncRequest *block,*entry;
struct {u32 *p;} vec;
u32 (*input)[2], (*output)[2];
u8 *base;
s32 offset,index,result,next;
s32 active;
u32 command;
if(arg1 && (arg1&31)){OSReport(messages+0x360);return 0;}
if(arg3 && (arg3&31)){OSReport(messages+0x398);return 0;}
if(arg4 && (arg4&31)){OSReport(messages+0x398);return 0;}
index=lbl_80570560;
active=1;
lbl_80570558=active;
base=(u8*)lbl_804E6160;
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1){OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED){OSReport(messages+0x2A8);while(1){}}
*(s32*)(base+offset)=arg5;
entry->active=active;entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4)lbl_80570560=0;
block=(DVDAsyncRequest*)(pool+(index<<5));
next=lbl_8057055C+1;
lbl_8057055C=next;
if(next>=4){next=0;lbl_8057055C=0;}
lbl_80570574[next<<5]=0x8B;
vec.p=(u32*)(pool+0xC0);
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,4)=arg0;
command=(u32)(lbl_80570574+(lbl_8057055C<<5));
vec.p[1]=0x20;
*(u32*)(pool+0xC0)=command;
vec.p[2]=arg1;
if(arg1==0)vec.p[3]=0;else vec.p[3]=0x2A4;
input=(u32 (*)[2])(pool+0xC0);
input[2][0]=arg3;
if(arg3==0)input[2][1]=0;else input[2][1]=arg2;
output=(u32 (*)[2])(pool+0xC0);
output[3][0]=arg4;
output[3][1]=0x49E4;
output[4][0]=(u32)(pool+0x120);
output[4][1]=0x20;
result=IOS_IoctlvAsync(lbl_8056F780,0x8B,3,2,vec.p,(M2C_UNK*)doTransactionCallback,block);
if(result){OSReport(messages+0x3D0,result);block->busy=0;return 0;}
return 1;
}
#pragma pop
#pragma push
#pragma opt_propagation off
s32 DVDLowOpenPartitionWithTmdAndTicketView(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *,...);
s32 IOS_IoctlvAsync(s32,s32,s32,s32,void *,M2C_UNK *,void *);
u32 *poolWords=(u32*)lbl_804E6160;
u8 *pool=(u8*)poolWords;
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
struct VectorRef {u32 *p;} vector;
u32 *vec;
u8 *base;
s32 offset,index,result,next;
s32 active;
if(arg5 && (arg5&31)) return 0;
if(!arg3) {OSReport(messages+0x458,messages+0x4C8);return 0;}
if(arg3&31) {OSReport(messages+0x47C,messages+0x4C8);return 0;}
if(!arg1) {OSReport(messages+0x4F0,messages+0x4C8);return 0;}
if(arg1&31) {OSReport(messages+0x51C,messages+0x4C8);return 0;}
index=lbl_80570560;
active=1;
lbl_80570558=active;
base=(u8 *)&lbl_804E6160[0];
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED) {OSReport(messages+0x2A8);while(1){}}
*(s32*)(base+offset)=arg6;
entry->active=active;entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=(DVDAsyncRequest*)(base+(index<<5));
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0x94;
vec=poolWords+48;
vector=*(struct VectorRef *)&vec;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,4)=arg0;
vector.p[1]=0x20;
*(u32*)(pool+0xC0)=(u32)(lbl_80570574+(lbl_8057055C<<5));
vector.p[2]=arg1;
vector.p[3]=0xD8;
vector.p[4]=arg3;
vector.p[5]=arg2;
vector.p[6]=arg5;
if(arg5==0) vector.p[7]=0; else vector.p[7]=arg4;
vec=poolWords+48;
vector=*(struct VectorRef *)&vec;
vector.p[8]=(u32)(poolWords+72);
vector.p[9]=0x20;
result=IOS_IoctlvAsync(lbl_8056F780,0x94,4,1,vector.p,(M2C_UNK*)doTransactionCallback,block);
if(result) {OSReport(messages+0x3D0,result);block->busy=0;return 0;}
return 1;
}
#pragma pop
s32 DVDLowGetNoDiscBufferSizes(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
extern u32 lbl_804E6220[];
M2C_UNK OSReport(const void *,...);
s32 IOS_IoctlvAsync(s32,s32,s32,s32,void *,M2C_UNK *,void *);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result;
s32 active;
if(!arg1||!arg2) {OSReport(messages+0x560,messages+0x544);return 0;}
if(arg1&31) {OSReport(messages+0x584,messages+0x544);return 0;}
if(arg2&31) {OSReport(messages+0x5AC,messages+0x544);return 0;}
index=lbl_80570560;
active=1;
lbl_80570558=active;
offset=index<<5;
base=(u8*)lbl_804E6160;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED) {OSReport(messages+0x2A8);while(1){}}
*(s32*)((u8*)lbl_804E6160+offset)=arg3;
entry->active=active;entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0x92;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,4)=arg0;
lbl_804E6220[0]=(u32)(lbl_80570574+(lbl_8057055C<<5));
lbl_804E6220[2]=arg1;lbl_804E6220[4]=arg2;
lbl_804E6220[1]=0x20;lbl_804E6220[3]=4;lbl_804E6220[5]=4;
result=IOS_IoctlvAsync(lbl_8056F780,0x92,1,2,lbl_804E6220,(M2C_UNK*)doTransactionCallback,block);
if(result) {OSReport(messages+0x5D4,messages+0x544,result);block->busy=0;return 0;}
return 1;
}

s32 DVDLowGetNoDiscOpenPartitionParams(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
extern u32 lbl_804E6220[];
M2C_UNK OSReport(const void *,...);
s32 IOS_IoctlvAsync(s32,s32,s32,s32,void *,M2C_UNK *,void *);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result;
s32 active;
if(!arg1||!arg2||!arg3||!arg4||!arg5||!arg6||!arg7) {OSReport(messages+0x560,messages+0x604);return 0;}
if((arg1&31)||(arg2&31)||(arg3&31)||(arg4&31)||(arg5&31)||(arg6&31)||(arg7&31)){OSReport(messages+0x628,messages+0x604);return 0;}
index=lbl_80570560;
active=1;
lbl_80570558=active;
offset=index<<5;
base=(u8*)lbl_804E6160;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED) {OSReport(messages+0x2A8);while(1){}}
*(s32*)((u8*)lbl_804E6160+offset)=arg8;
entry->active=active;entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0x90;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,4)=arg0;
lbl_804E6220[0]=(u32)(lbl_80570574+(lbl_8057055C<<5));
lbl_804E6220[1]=32;
lbl_804E6220[2]=arg2;lbl_804E6220[3]=4;
lbl_804E6220[4]=arg4;lbl_804E6220[5]=4;
lbl_804E6220[6]=arg1;lbl_804E6220[7]=0x2a4;
lbl_804E6220[8]=arg2;lbl_804E6220[9]=4;
lbl_804E6220[10]=arg3;lbl_804E6220[11]=*(u32*)arg2;
lbl_804E6220[12]=arg4;lbl_804E6220[13]=4;
lbl_804E6220[14]=arg5;lbl_804E6220[15]=*(u32*)arg4;
lbl_804E6220[16]=arg6;lbl_804E6220[17]=4;
lbl_804E6220[18]=arg7;lbl_804E6220[19]=0x18000;
result=IOS_IoctlvAsync(lbl_8056F780,0x90,3,7,lbl_804E6220,(M2C_UNK*)doTransactionCallback,block);
if(result) {OSReport(messages+0x5D4,messages+0x604,result);block->busy=0;return 0;}
return 1;
}
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
s32 DVDLowClosePartition(s32 arg0) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages;
DVDAsyncRequest *block;
s32 result, index;
u32 state;
DVDAsyncRequest *entry;
u32 requests;
s32 offset;
u32 active;
messages=lbl_804210D0;
index=lbl_8057055C+1;
lbl_8057055C=index;
if(index>=4) { index=0; lbl_8057055C=0; }
lbl_80570574[index<<5]=0x8C;
index=lbl_80570560;
active=1;
lbl_80570558=active;
offset=index<<5;
requests=(u32)lbl_804E6160;
entry=(DVDAsyncRequest *)(requests+offset);
state=entry->busy;
if((u32)(state!=0)==1) {
OSReport(messages+0x240);
OSReport(messages+0x278);
while(1) {}
}
state=entry->magic;
if(state!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32 *)((u32)requests+offset)=arg0;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
result=IOS_IoctlAsync(lbl_8056F780,0x8C,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0x668,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma pop

#pragma global_optimizer off
s32 DVDLowUnencryptedRead(void *arg0, u32 arg1, u32 arg2, void (*arg3)(u32)) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern s32 lbl_8057056C;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages;
DVDAsyncRequest *block;
s32 result;
DVDAsyncRequest *entry;
u32 requests;
s32 offset,index;
s32 active;
active=1;
messages=lbl_804210D0;
requests=(u32)lbl_804E6160;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
entry=(DVDAsyncRequest *)(requests+offset);
if((u32)(entry->busy!=0)==1) {
OSReport(messages+0x240,index);
OSReport(messages+0x278);
while(1) {}
}
if(entry->magic!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32 *)((u32)requests+offset)=(s32)arg3;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
lbl_8057056C=arg1;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0x8D;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,4)=arg1;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,8)=arg2;
result=IOS_IoctlAsync(lbl_8056F780,0x8D,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(s32)arg0,arg1,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0x6A8,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
s32 DVDLowStopMotor(s32 arg0, s32 arg1, void *arg2) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern M2C_UNK lbl_804E61E0[24];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result,next;
s32 active;
base=(u8*)lbl_804E6160;
active=1;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {
OSReport(messages+0x240,index);
OSReport(messages+0x278);
while(1) {}
}
if(entry->magic!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32*)((u8*)lbl_804E6160+offset)=(s32)arg2;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0xE3;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,4)=arg0;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,8)=arg1;
result=IOS_IoctlAsync(lbl_8056F780,0xE3,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E61E0,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0x6E8,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma pop
#pragma push
#pragma global_optimizer off
s32 DVDLowInquiry(s32 arg0, s32 arg1) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *,...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result;
s32 active;
base=(u8*)lbl_804E6160;
active=1;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED) {OSReport(messages+0x2A8);while(1){}}
*(s32*)((u8*)lbl_804E6160+offset)=arg1;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0x12;
result=IOS_IoctlAsync(lbl_8056F780,0x12,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,arg0,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result) {OSReport(messages+0x768,result);block->busy=0;return 0;}
return 1;
}
#pragma pop

#pragma push
#pragma global_optimizer off
M2C_UNK DVDLowRequestError(void (*arg0)(void)) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern M2C_UNK lbl_804E61E0[24];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result;
s32 active;
base=(u8*)lbl_804E6160;
active=1;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED) {OSReport(messages+0x2A8);while(1){}}
*(s32*)((u8*)lbl_804E6160+offset)=(s32)arg0;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0xE0;
result=IOS_IoctlAsync(lbl_8056F780,0xE0,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E61E0,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result) {OSReport(messages+0x7A0,result);block->busy=0;return 0;}
return 1;
}
#pragma pop
#pragma push
#pragma scheduling off
#pragma opt_propagation off
s32 __EXIProbe(s32 chan) {
extern u8 Ecb_804E6320[];
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
u64 OSGetTime(void);
u8 *exi=Ecb_804E6320+(chan<<6);
s32 level, present;
u32 status;
u32 base, offset;
u8 *regs;
u8 *cached;
s32 now;
if(chan==2) return 1;
present=1;
level=OSDisableInterrupts();
offset=chan*0x14;
base=0xCD000000;
regs=(u8 *)(base+offset);
status=M2C_FIELD(regs,volatile u32 *,0x6800);
if(!(M2C_FIELD(exi,u32 *,0xC)&8)) {
if(status&0x800) {
M2C_FIELD(regs,volatile u32 *,0x6800)=(M2C_FIELD(regs,volatile u32 *,0x6800)&0x7F5)|0x800;
M2C_FIELD(exi,s32 *,0x20)=0;
offset=chan<<2;
M2C_FIELD((u8*)__EXITimeBase+offset,s32 *,0x30C0)=0;
}
if(status&0x1000) {
{ s64 time=OSGetTime();
cached=(u8 *)0x80000000;
now=(s32)(time/((M2C_FIELD(cached,u32 *,0xF8)>>2)/1000)/100)+1;
offset=chan<<2;
regs=cached+offset;
}
if(M2C_FIELD(regs,s32 *,0x30C0)==0) M2C_FIELD(regs,s32 *,0x30C0)=now;
if(now-M2C_FIELD(regs,s32 *,0x30C0)<3) present=0;
} else {
M2C_FIELD(exi,s32 *,0x20)=0;
offset=chan<<2;
M2C_FIELD((u8*)__EXITimeBase+offset,s32 *,0x30C0)=0;
present=0;
}
} else if(!(status&0x1000) || (status&0x800)) {
M2C_FIELD(exi,s32 *,0x20)=0;
offset=chan<<2;
M2C_FIELD((u8*)__EXITimeBase+offset,s32 *,0x30C0)=0;
present=0;
}
OSRestoreInterrupts(level);
return present;
}
#pragma pop

#pragma push
#pragma scheduling off
#pragma opt_propagation off
s32 EXISelect(s32 chan, s32 dev, s32 freq) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 __EXIProbe(s32);
    void __OSMaskInterrupts(u32);
    u8 *exi;
    u32 reg;
    u8 *regs;
    u32 base;
    u32 offset;
    s32 level;

    exi = Ecb_804E6320 + (chan << 6);
    level = OSDisableInterrupts();
    if ((M2C_FIELD(exi, volatile u32 *, 0xC) & 4) ||
        (chan != 2 &&
         ((dev == 0 && !(M2C_FIELD(exi, volatile u32 *, 0xC) & 8) && (__EXIProbe(chan) == 0)) ||
          !(M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10) ||
          (M2C_FIELD(exi, u32 *, 0x18) != (u32)dev)))) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) |= 4;
    offset = chan * 0x14;
    base = 0xCD000000;
    regs = (u8 *)(base + offset);
    reg = M2C_FIELD(regs, volatile u32 *, 0x6800);
    reg &= 0x405;
    reg |= freq << 4;
    reg |= (1 << dev) << 7;
    M2C_FIELD(regs, volatile u32 *, 0x6800) = reg;
    if (M2C_FIELD(exi, volatile u32 *, 0xC) & 8) {
        switch (chan) {
        case 0:
            __OSMaskInterrupts(0x100000);
            break;
        case 1:
            __OSMaskInterrupts(0x20000);
            break;
        }
    }
    OSRestoreInterrupts(level);
    return 1;
}
#pragma pop

s32 DVDLowSetSpinupFlag(s32 arg0) {
    extern s32 lbl_80570568;
    lbl_80570568 = arg0;
    return 1;
}

#pragma opt_propagation off
s32 DVDLowReset(Arg8030BA50 arg0) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560, lbl_80570568;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
DVDAsyncRequest *entry;
u8 *requests=(u8 *)lbl_804E6160;
s32 index;
u32 offset;
u8 *block;
s32 result;
u32 active=1;
char *messages=lbl_804210D0;
index=lbl_80570560;lbl_80570558=active;offset=index<<5;
entry=(DVDAsyncRequest *)(requests+offset);
if((u32)(entry->busy!=0)==1){OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED){OSReport(messages+0x2A8);while(1){}}
*(s32*)((u32)requests+offset)=(s32)arg0;
entry->active=active;entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4)lbl_80570560=0;
block=(u8*)&lbl_804E6160[index];
if (++lbl_8057055C >= 4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0x8A;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,4)=lbl_80570568;
result=IOS_IoctlAsync(lbl_8056F780,0x8A,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)doTransactionCallback,block);
if(result!=0){OSReport(messages+0x860,result);block[8]=0;return 0;}
return 1;
}
#pragma opt_propagation reset
#pragma push
#pragma global_optimizer off
s32 DVDLowAudioBufferConfig(u32 arg0, u32 arg1, void (*arg2)(u32)) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern M2C_UNK lbl_804E61E0[24];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result,next;
s32 active;
base=(u8*)lbl_804E6160;
active=1;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {
OSReport(messages+0x240,index);
OSReport(messages+0x278);
while(1) {}
}
if(entry->magic!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32*)((u8*)lbl_804E6160+offset)=(s32)arg2;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0xE4;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,4)=arg0;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,8)=arg1;
result=IOS_IoctlAsync(lbl_8056F780,0xE4,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E61E0,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0x898,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma pop

#pragma push
#pragma global_optimizer off
s32 DVDLowReportKey(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result;
s32 active;
base=(u8*)lbl_804E6160;
active=1;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {
OSReport(messages+0x240,index);
OSReport(messages+0x278);
while(1) {}
}
if(entry->magic!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32*)((u8*)lbl_804E6160+offset)=(s32)arg3;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0xA4;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,4)=arg1>>16;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,8)=arg2;
result=IOS_IoctlAsync(lbl_8056F780,0xA4,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,arg0,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0xA98,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma pop

#pragma opt_propagation off
s32 DVDLowSetMaximumRotation(s32 arg0,void *arg1){
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void*,...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
s32 result,n;
u8 *block;
DVDAsyncRequest *entry;
u8 *requests=(u8*)lbl_804E6160;
u32 offset;
s32 index;
s32 active=1;
char *messages=lbl_804210D0;
index=lbl_80570560;lbl_80570558=active;offset=index<<5;
entry=(DVDAsyncRequest *)(requests+offset);
if((u32)(entry->busy!=0)==1){OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED){OSReport(messages+0x2A8);while(1){}}
*(s32*)((u32)requests+offset)=(s32)arg1;
entry->active=active;entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4)lbl_80570560=0;
block=(u8*)&lbl_804E6160[index];
if (++lbl_8057055C >= 4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0xDD;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,4)=((u32)arg0>>16)&3;
result=IOS_IoctlAsync(lbl_8056F780,0xDD,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)doTransactionCallback,block);
if(result!=0){OSReport(messages+0xC4C,result);block[8]=0;return 0;}
return 1;
}
#pragma opt_propagation reset
#pragma global_optimizer off
s32 DVDLowRead(void *arg0,u32 arg1,u32 arg2,void (*arg3)(void)) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern s32 lbl_8057056C;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages=lbl_804210D0;
DVDAsyncRequest *block;
DVDAsyncRequest *entry;
u8 *base;
s32 offset,index,result;
s32 active;
if((u32)arg0&31){OSReport(messages+0xC8C);return 0;}
active=1;
index=lbl_80570560;
lbl_80570558=active;
offset=index<<5;
base=(u8*)lbl_804E6160;
entry=(DVDAsyncRequest*)(base+offset);
if((u32)(entry->busy!=0)==1) {
OSReport(messages+0x240,index);
OSReport(messages+0x278);
while(1) {}
}
if(entry->magic!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32*)((u8*)lbl_804E6160+offset)=(s32)arg3;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
lbl_8057056C=arg1;
block=&lbl_804E6160[index];
lbl_8057055C++;
if(lbl_8057055C>=4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0x71;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,4)=arg1;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),u32*,8)=arg2;
result=IOS_IoctlAsync(lbl_8056F780,0x71,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(s32)arg0,arg1,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0xCCC,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
s32 DVDLowSeek(s32 arg0,s32 arg1){
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void*,...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
s32 result,n;
u8 *block;
DVDAsyncRequest *entry;
u8 *requests=(u8*)lbl_804E6160;
u32 offset;
s32 index;
s32 active=1;
char *messages=lbl_804210D0;
index=lbl_80570560;lbl_80570558=active;offset=index<<5;
entry=(DVDAsyncRequest *)(requests+offset);
if((u32)(entry->busy!=0)==1){OSReport(messages+0x240,index);OSReport(messages+0x278);while(1){}}
if(entry->magic!=0xFEEBDAED){OSReport(messages+0x2A8);while(1){}}
*(s32*)((u32)requests+offset)=(s32)arg1;
entry->active=active;entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4)lbl_80570560=0;
block=(u8*)&lbl_804E6160[index];
if (++lbl_8057055C >= 4) lbl_8057055C=0;
lbl_80570574[lbl_8057055C<<5]=0xAB;
M2C_FIELD(lbl_80570574+(lbl_8057055C<<5),s32*,4)=arg0;
result=IOS_IoctlAsync(lbl_8056F780,0xAB,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)doTransactionCallback,block);
if(result!=0){OSReport(messages+0xD00,result);block[8]=0;return 0;}
return 1;
}
#pragma pop

s32 DVDLowGetCoverRegister(void) {
    extern M2C_UNK lbl_804E61E0[24];
    return M2C_FIELD(lbl_804E61E0, s32 *, 4);
}

M2C_UNK *fn_8030C3E0(void) {
    extern M2C_UNK lbl_804E62E0[24];

    return *(M2C_UNK **) lbl_804E62E0;
}

M2C_UNK *DVDLowGetStatusRegister(void) {
    extern M2C_UNK lbl_804E6300[24];

    return *(M2C_UNK **) lbl_804E6300;
}

#pragma opt_propagation off
s32 DVDLowPrepareCoverRegister(void (*arg0)(void)) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern M2C_UNK lbl_804E6200[];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages;
DVDAsyncRequest *block;
s32 result, index;
u32 state;
DVDAsyncRequest *entry;
u32 requests;
s32 offset;
u32 active;
messages=lbl_804210D0;
index=lbl_8057055C+1;
lbl_8057055C=index;
if(index>=4) { index=0; lbl_8057055C=0; }
lbl_80570574[index<<5]=0x7A;
index=lbl_80570560;
active=1;
lbl_80570558=active;
offset=index<<5;
requests=(u32)lbl_804E6160;
entry=(DVDAsyncRequest *)(requests+offset);
state=entry->busy;
if((u32)(state!=0)==1) {
OSReport(messages+0x240);
OSReport(messages+0x278);
while(1) {}
}
state=entry->magic;
if(state!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32 *)((u32)requests+offset)=(s32)arg0;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
result=IOS_IoctlAsync(lbl_8056F780,0x7A,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E6200,0x20,(M2C_UNK*)doPrepareCoverRegisterCallback,block);
if(result!=0) {
OSReport(messages+0xDB0,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma opt_propagation reset

#pragma opt_propagation off
s32 DVDLowPrepareStatusRegister(void *arg0) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_804E62E0[24];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages;
DVDAsyncRequest *block;
s32 result, index;
u32 state;
DVDAsyncRequest *entry;
u32 requests;
s32 offset;
u32 active;
messages=lbl_804210D0;
index=lbl_8057055C+1;
lbl_8057055C=index;
if(index>=4) { index=0; lbl_8057055C=0; }
lbl_80570574[index<<5]=0x95;
index=lbl_80570560;
active=1;
lbl_80570558=active;
offset=index<<5;
requests=(u32)lbl_804E6160;
entry=(DVDAsyncRequest *)(requests+offset);
state=entry->busy;
if((u32)(state!=0)==1) {
OSReport(messages+0x240);
OSReport(messages+0x278);
while(1) {}
}
state=entry->magic;
if(state!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32 *)((u32)requests+offset)=(s32)arg0;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
result=IOS_IoctlAsync(lbl_8056F780,0x95,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E62E0,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0xDF4,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma opt_propagation reset

M2C_UNK *DVDLowGetImmBufferReg(void) {
    extern M2C_UNK lbl_804E61E0[24];

    return *(M2C_UNK **) lbl_804E61E0;
}

s32 DVDLowUnmaskStatusInterrupts(void) {
    return 1;
}

s32 DVDLowMaskCoverInterrupt(void) {
    return 1;
}

#pragma opt_propagation off
s32 fn_8030C6E0(void *arg0) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern M2C_UNK lbl_804E6300[24];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages;
DVDAsyncRequest *block;
s32 result, index;
u32 state;
DVDAsyncRequest *entry;
u32 requests;
s32 offset;
u32 active;
messages=lbl_804210D0;
index=lbl_8057055C+1;
lbl_8057055C=index;
if(index>=4) { index=0; lbl_8057055C=0; }
lbl_80570574[index<<5]=0x96;
index=lbl_80570560;
active=1;
lbl_80570558=active;
offset=index<<5;
requests=(u32)lbl_804E6160;
entry=(DVDAsyncRequest *)(requests+offset);
state=entry->busy;
if((u32)(state!=0)==1) {
OSReport(messages+0x240);
OSReport(messages+0x278);
while(1) {}
}
state=entry->magic;
if(state!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32 *)((u32)requests+offset)=(s32)arg0;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
result=IOS_IoctlAsync(lbl_8056F780,0x96,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E6300,0x20,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0xE3C,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_lifetimes reset

#pragma global_optimizer off
s32 fn_8030C880(s32 arg0) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780, lbl_8057055C, lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *, ...);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
char *messages;
DVDAsyncRequest *block;
s32 result;
s32 next;
s32 index;
u32 state;
DVDAsyncRequest *entry;
u32 requests;
s32 offset;
u32 active;
messages=lbl_804210D0;
next=lbl_8057055C+1;
lbl_8057055C=next;
if(next>=4) { next=0; lbl_8057055C=0; }
lbl_80570574[next<<5]=0x86;
index=lbl_80570560;
active=1;
lbl_80570558=active;
offset=index<<5;
requests=(u32)lbl_804E6160;
entry=(DVDAsyncRequest *)(requests+offset);
state=entry->busy;
if((u32)(state!=0)==1) {
OSReport(messages+0x240);
OSReport(messages+0x278);
while(1) {}
}
state=entry->magic;
if(state!=0xFEEBDAED) {
OSReport(messages+0x2A8);
while(1) {}
}
*(s32 *)((u32)requests+offset)=arg0;
entry->active=active;
entry->busy=active;
lbl_80570560=index+1;
if(lbl_80570560>=4) lbl_80570560=0;
block=&lbl_804E6160[index];
result=IOS_IoctlAsync(lbl_8056F780,0x86,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)doTransactionCallback,block);
if(result!=0) {
OSReport(messages+0xE84,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma global_optimizer reset
s32 fn_8030C9F0(void) {
    return 0;
}

s32 ESP_InitLib(void) {
    s32 IOS_Open(M2C_UNK *, M2C_UNK);
    extern s32 __esFd_8056F790;
    extern M2C_UNK lbl_8056F798;
    s32 temp_r3;
    s32 var_r31;

    var_r31 = 0;
    if ((s32) __esFd_8056F790 < 0) {
        temp_r3 = IOS_Open(&lbl_8056F798, 0);
        __esFd_8056F790 = temp_r3;
        if (temp_r3 < 0) {
            var_r31 = temp_r3;
        }
    }
    return var_r31;
}

s32 ESP_CloseLib(void) {
    extern s32 __esFd_8056F790;
    M2C_UNK IOS_Close();
    s32 rc = 0;

    if (__esFd_8056F790 >= 0) {
        rc = IOS_Close(__esFd_8056F790);
        if (rc == 0) {
            __esFd_8056F790 = -1;
        }
    }
    return rc;
}

s32 ESP_LaunchTitle(u64 titleId, u32 arg2) {
    extern s32 __esFd_8056F790;
    M2C_UNK IOS_IoctlvReboot(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    u64 *args = (u64 *)stack;
    s32 rc;

    if (__esFd_8056F790 < 0) {
        return -0x3F9;
    }
    if (arg2 & 0x1F) {
        return -0x3F9;
    }
    args[0] = titleId;
    vec[2] = arg2;
    vec[0] = (u32)args;
    vec[1] = 8;
    vec[3] = 0xD8;
    rc = IOS_IoctlvReboot(__esFd_8056F790, 8, 2, 0, vec);
    __esFd_8056F790 = -1;
    return rc;
}

s32 ESP_GetTicketViews(u64 titleId, void *views, u32 *count)
{
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    u64 *tid = (u64 *)stack;
    u32 *buf = (u32 *)(stack + 0x20);
    s32 ret;

    if (__esFd_8056F790 < 0 || count == NULL) {
        return -0x3F9;
    }
    if ((u32)views & 0x1F) {
        return -0x3F9;
    }
    *tid = titleId;
    if (views == NULL) {
        vec[0] = (u32)tid;
        vec[1] = 8;
        vec[2] = (u32)buf;
        vec[3] = 4;
        ret = IOS_Ioctlv(__esFd_8056F790, 0x12, 1, 1, vec);
        if (ret == 0) {
            *count = *buf;
        }
        return ret;
    }
    if (*count == 0) {
        return -0x3F9;
    }
    vec[4] = (u32)views;
    *buf = *count;
    vec[0] = (u32)tid;
    vec[1] = 8;
    vec[2] = (u32)buf;
    vec[3] = 4;
    vec[5] = *count * 0xD8;
    return IOS_Ioctlv(__esFd_8056F790, 0x13, 2, 1, vec);
}

s32 ESP_DiGetTicketView(void *ticket, void *view) {
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);

    if (__esFd_8056F790 < 0 || view == NULL) {
        return -0x3F9;
    }
    if (((u32)ticket & 0x1F) || ((u32)view & 0x1F)) {
        return -0x3F9;
    }
    vec[0] = (u32)ticket;
    if (ticket == NULL) {
        vec[1] = 0;
    } else {
        vec[1] = 0x2A4;
    }
    vec[2] = (u32)view;
    vec[3] = 0xD8;
    return IOS_Ioctlv(__esFd_8056F790, 0x1B, 1, 1, vec);
}

s32 ESP_DiGetTmd(void *tmd, u32 *size)
{
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    u32 *buf = (u32 *)stack;
    s32 ret;

    if (__esFd_8056F790 < 0 || size == NULL) {
        return -0x3F9;
    }
    if ((u32)tmd & 0x1F) {
        return -0x3F9;
    }
    if (tmd == NULL) {
        vec[0] = (u32)buf;
        vec[1] = 4;
        ret = IOS_Ioctlv(__esFd_8056F790, 0x39, 0, 1, vec);
        if (ret == 0) {
            *size = *buf;
        }
        return ret;
    }
    if (*size == 0) {
        return -0x3F9;
    }
    vec[2] = (u32)tmd;
    *buf = *size;
    vec[0] = (u32)buf;
    vec[1] = 4;
    vec[3] = *size;
    return IOS_Ioctlv(__esFd_8056F790, 0x3A, 1, 1, vec);
}

s32 ESP_GetDataDir(u64 titleId, void *path) {
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    u64 *args = (u64 *)stack;

    if (__esFd_8056F790 < 0 || path == NULL) {
        return -0x3F9;
    }
    if ((u32)path & 0x1F) {
        return -0x3F9;
    }
    args[0] = titleId;
    vec[2] = (u32)path;
    vec[0] = (u32)args;
    vec[1] = 8;
    vec[3] = 0x1E;
    return IOS_Ioctlv(__esFd_8056F790, 0x1D, 1, 1, vec);
}

s32 ESP_GetTitleId(u64 *titleId)
{
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    s32 ret;

    if (__esFd_8056F790 < 0 || titleId == NULL) {
        return -0x3F9;
    }
    vec[0] = (u32)stack;
    vec[1] = 8;
    ret = IOS_Ioctlv(__esFd_8056F790, 0x20, 0, 1, vec);
    if (ret == 0) {
        *titleId = *(u64 *)stack;
    }
    return ret;
}

s32 fn_8030CF50(u64 titleId, void *buf, u32 *count) {
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    u64 *args = (u64 *)stack;
    u32 *cnt = (u32 *)(stack + 0x20);
    s32 rc;

    if (__esFd_8056F790 < 0) {
        return -0x3F9;
    }
    if ((u32)buf & 0x1F) {
        return -0x3F9;
    }
    args[0] = titleId;
    vec[0] = (u32)args;
    vec[1] = 8;
    if (buf == NULL) {
        vec[2] = 0;
        vec[3] = 0;
    } else {
        vec[2] = (u32)buf;
        *cnt = *count;
        vec[3] = *cnt * 8;
    }
    vec[4] = (u32)cnt;
    vec[5] = 4;
    rc = IOS_Ioctlv(__esFd_8056F790, 0x16, 1, 2, vec);
    *count = *cnt;
    return rc;
}

s32 EUARTInit(void) {
    s32 OSGetConsoleType();
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 EXIWriteReg(s32, s32, u32, u8 *, s32);
    extern s32 lbl_80570580;
    extern s32 lbl_80570584;
    extern s32 lbl_80570588;
    s32 level;
    u8 sp8;

    if (lbl_80570580 != 0) {
        return 1;
    }
    if (!(OSGetConsoleType() & 0x10000000)) {
        lbl_80570584 = 2;
        return 0;
    }
    level = OSDisableInterrupts();
    sp8 = 0xF2;
    if (EXIWriteReg(0, 1, 0xB0000000, &sp8, 1) == 0) {
        lbl_80570584 = 5;
        OSRestoreInterrupts(level);
        return 0;
    }
    sp8 = 0xF3;
    if (EXIWriteReg(0, 1, 0xB0000000, &sp8, 1) == 0) {
        lbl_80570584 = 5;
        OSRestoreInterrupts(level);
        return 0;
    }
    OSRestoreInterrupts(level);
    lbl_80570580 = 1;
    lbl_80570584 = 0;
    lbl_80570588 = 0;
    return 1;
}

s32 InitializeUART(void) {
    s32 OSGetConsoleType();
    extern s32 lbl_8057058C;
    if (!(OSGetConsoleType() & 0x10000000)) {
        lbl_8057058C = 0;
        return 2;
    }
    lbl_8057058C = 0xA5FF005A;
    return 0;
}

s32 WriteUARTN(u8 *arg0, u32 arg1) {
 s32 EXIImm(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
 s32 EXISync(s32);
 s32 EXIDeselect(s32);
 s32 EXISelect(s32,s32,s32);
 s32 EXILock(s32,s32,M2C_UNK);
 s32 EXIUnlock(s32);
 s32 cmd, data, status, query;
 s32 speed, room, error;
 u8 *p;
 if ((u32)(lbl_8057058C + 0x5A010000) != 0x5A) return 2;
 if (!lbl_80570580 && !EUARTInit()) return 2;
 if (!lbl_80570580) { lbl_80570584=1; return 2; }
 if (!EXILock(0,1,0)) return 0;
 for(p=arg0;(u32)(p-arg0)<arg1;p++) if((s32)*p==10) *p=13;
 speed=lbl_805753E8;
 cmd=0xB0000100;
 error=0;
 while(arg1 != 0) {
  if(!EXISelect(0,1,speed)) room=-1;
  else {
   query=0x30000100;
   EXIImm(0,&query,4,1,0); EXISync(0);
   EXIImm(0,&status,4,0,0); EXISync(0); EXIDeselect(0);
   room=32-(((u32)status>>24)&63);
  }
  if(room<0) { error=3; break; }
  if(room==32) {
   if(!EXISelect(0,1,speed)) {error=3;break;}
   EXIImm(0,&cmd,4,1,0); EXISync(0);
   while(room>0 && arg1!=0) {
    data=*arg0<<24;
    EXIImm(0,&data,4,1,0); EXISync(0);
    arg0++;room--;arg1--;
   }
   EXIDeselect(0);
  }
 }
 EXIUnlock(0);
 return error;
}

#pragma push
#pragma scheduling off
void SetExiInterruptMask(s32 arg0, void *arg1) {
    void __OSMaskInterrupts(u32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 __OSGetInterruptHandler(M2C_UNK);
    extern u8 Ecb_804E6320[];
    u8 *ecb;

    ecb = Ecb_804E6320;
    switch (arg0) {
    case 0:
        if ((M2C_FIELD(arg1, s32 *, 0) == 0 && M2C_FIELD(ecb, s32 *, 0x80) == 0) ||
            (M2C_FIELD(arg1, s32 *, 0xC) & 0x10)) {
            __OSMaskInterrupts(0x410000);
            return;
        }
        __OSUnmaskInterrupts(0x410000);
        return;
    case 1:
        if (M2C_FIELD(arg1, s32 *, 0) == 0 || (M2C_FIELD(arg1, s32 *, 0xC) & 0x10)) {
            __OSMaskInterrupts(0x80000);
            return;
        }
        __OSUnmaskInterrupts(0x80000);
        return;
    case 2:
        if (__OSGetInterruptHandler(0x19) == 0 || (M2C_FIELD(arg1, s32 *, 0xC) & 0x10)) {
            __OSMaskInterrupts(0x40);
            return;
        }
        __OSUnmaskInterrupts(0x40);
        return;
    }
}

s32 EXIImm(s32 chan,s32 *buf,s32 len,s32 type,s32 callback){
 extern u8 Ecb_804E6320[];
 s32 OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts(s32); M2C_UNK __OSUnmaskInterrupts(s32);
 u8 *exi; s32 level; u32 data; s32 i;
 exi=Ecb_804E6320+(chan<<6);level=OSDisableInterrupts();
 if((M2C_FIELD(exi,volatile u32*,12)&3)||!(M2C_FIELD(exi,volatile u32*,12)&4)){OSRestoreInterrupts(level);return 0;}
 M2C_FIELD(exi,s32*,4)=callback;
 if(callback){
 volatile u32 *regs=&__EXIRegsTC[chan*5];
 regs[0x1A00]=(regs[0x1A00]&0x7F5)|8;
 __OSUnmaskInterrupts(0x200000U>>(chan*3));
 }
 M2C_FIELD(exi,volatile u32*,12)|=2;
 if(type!=0){
 data=0;for(i=0;i<len;i++)data|=((u8*)buf)[i]<<((3-i)*8);
 __EXIRegsTC[chan*5+0x1A04]=data;
 }
 M2C_FIELD(exi,s32**,20)=buf;
 M2C_FIELD(exi,s32*,16)=type!=1?len:0;
 __EXIRegsTC[chan*5+0x1A03]=(type<<2)|1|((len-1)<<4);
 OSRestoreInterrupts(level);return 1;
}

#pragma pop

s32 fn_8030D710(s32 chan, s32 *buf, s32 len, s32 type)
{
#pragma scheduling reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma opt_strength_reduction reset
    s32 EXIImm(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXISync(s32);
    s32 xlen;

    while (len != 0) {
        xlen = (len < 4) ? len : 4;
        if (EXIImm(chan, buf, xlen, type, 0) == 0) {
            return 0;
        }
        if (EXISync(chan) == 0) {
            return 0;
        }
        buf = (s32 *)((u8 *)buf + xlen);
        len -= xlen;
    }
    return 1;
}

#pragma push
#pragma scheduling off
s32 EXIDma(s32 chan, void *buf, s32 len, s32 type, s32 callback) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    u8 *exi;
    s32 level;
    s32 offset;
    u32 address;
    exi = Ecb_804E6320 + (chan << 6);
    level = OSDisableInterrupts();
    if ((M2C_FIELD(exi, volatile u32 *, 0xC) & 3) || !(M2C_FIELD(exi, volatile u32 *, 0xC) & 4)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, s32 *, 0x4) = callback;
    if (callback != 0) {
        M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) = (M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) & 0x7F5) | 8;
        __OSUnmaskInterrupts(0x200000U >> (chan * 3));
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) |= 1;
    offset = chan * 20;
    address = (u32)buf & ~0x1F;
    M2C_FIELD((u8 *)__EXIRegsTC + offset, volatile u32 *, 0x6804) = address;
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6808) = len;
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x680C) = (type << 2) | 3;
    OSRestoreInterrupts(level);
    return 1;
}

#pragma push
#pragma scheduling off
#pragma opt_common_subs off
s32 EXISync(s32 channel) {
 extern u8 Ecb_804E6320[];
 s32 OSDisableInterrupts(void);
 s32 OSGetConsoleType(void);
 M2C_UNK OSRestoreInterrupts(s32);
 u32 fn_8034AC30(void);
 u8 *ecb=Ecb_804E6320+(channel<<6);
 s32 offset;
 s32 result=0;
 s32 enabled;
 offset=channel*0x14;
 while(M2C_FIELD(ecb,volatile u32*,0xC)&4) {
 if(!(M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x680C)&1)) {
 enabled=OSDisableInterrupts();
 if(M2C_FIELD(ecb,volatile u32*,0xC)&4) {
 if(M2C_FIELD(ecb,volatile u32*,0xC)&3) {
 if(M2C_FIELD(ecb,volatile u32*,0xC)&2) {
 s32 i;
 u32 data;
 u8 *dst;
 s32 len;
 len=M2C_FIELD(ecb,s32*,0x10);
 if(len) {
 dst=M2C_FIELD(ecb,u8**,0x14);
 data=M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810);
 for(i=0;i<len;i++) *dst++=data>>((3-i)*8);
 }
 }
 M2C_FIELD(ecb,volatile u32*,0xC)&=~3;
 }
 if(fn_8034AC30()!=255 || (OSGetConsoleType()&0xF0000000)==0x20000000 || M2C_FIELD(ecb,s32*,0x10)!=4 || (M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6800)&0x70) || (M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810)!=0x01010000 && M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810)!=0x05070000 && M2C_FIELD((u8*)__EXIRegsTC+offset,volatile u32*,0x6810)!=0x04220001) || *(u16*)0x800030E6==0x8200) result=1;
 }
 OSRestoreInterrupts(enabled);
 break;
 }
 }
 return result;
}
#pragma pop

#pragma pop

#pragma push
#pragma scheduling off
s32 fn_8030DB40(s32 arg0, s32 arg1) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void SetExiInterruptMask(s32, void *);
    u8 *exi;
    s32 prev;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    prev = M2C_FIELD(exi, s32 *, 0);
    M2C_FIELD(exi, s32 *, 0) = arg1;
    if (arg0 != 2) {
        SetExiInterruptMask(arg0, exi);
    } else {
        SetExiInterruptMask(0, Ecb_804E6320);
    }
    OSRestoreInterrupts(level);
    return prev;
}

s32 fn_8030DD50(s32 chan, s32 callback) {
extern u8 Ecb_804E6320[];
s32 __EXIProbe(s32);
s32 EXIGetID(s32,s32,u32*);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
M2C_UNK __OSUnmaskInterrupts(s32);
u32 id;
u8 *exi;
s32 outer;
u32 channel;
s32 result,inner;
channel=(u32)chan;
exi=Ecb_804E6320+(channel<<6);
if(__EXIProbe(channel)!=0 && M2C_FIELD(exi,s32*,0x20)==0) EXIGetID(channel,0,&id);
outer=OSDisableInterrupts();
if(M2C_FIELD(exi,s32*,0x20)==0) { OSRestoreInterrupts(outer); return 0; }
inner=OSDisableInterrupts();
if((M2C_FIELD(exi,u32*,0xC)&8) || __EXIProbe(channel)==0) {
OSRestoreInterrupts(inner); result=0;
} else {
M2C_FIELD(&__EXIRegsTC[channel * 5], volatile u32 *, 0x6800) =
(M2C_FIELD(&__EXIRegsTC[channel * 5], volatile u32 *, 0x6800) & 0x7F5) | 2;
M2C_FIELD(exi,s32*,8)=callback;
__OSUnmaskInterrupts(0x100000U>>(channel*3));
M2C_FIELD(exi,u32*,0xC)|=8;
OSRestoreInterrupts(inner); result=1;
}
OSRestoreInterrupts(outer);
return result;
}

#pragma pop

#pragma push
#pragma scheduling off
#pragma auto_inline off
s32 fn_8030DE70(s32 arg0) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void __OSMaskInterrupts(u32);
    u8 *exi;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (!(M2C_FIELD(exi, volatile u32 *, 0xC) & 8)) {
        OSRestoreInterrupts(level);
        return 1;
    }
    if ((M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10) && M2C_FIELD(exi, s32 *, 0x18) == 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) &= ~8;
    __OSMaskInterrupts(0x500000U >> (arg0 * 3));
    OSRestoreInterrupts(level);
    return 1;
}

s32 EXIDeselect(s32 arg0) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 __EXIProbe(s32);
    u8 *exi;
    u8 *regs;
    u32 reg;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (!(M2C_FIELD(exi, volatile u32 *, 0xC) & 4)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) &= ~4;
    regs = (u8 *)&__EXIRegsTC[arg0 * 5];
    reg = M2C_FIELD(regs, volatile u32 *, 0x6800);
    M2C_FIELD(regs, volatile u32 *, 0x6800) = reg & 0x405;
    if (M2C_FIELD(exi, volatile u32 *, 0xC) & 8) {
        switch (arg0) {
        case 0:
            __OSUnmaskInterrupts(0x100000);
            break;
        case 1:
            __OSUnmaskInterrupts(0x20000);
            break;
        }
    }
    OSRestoreInterrupts(level);
    if (arg0 != 2 && (reg & 0x80)) {
        return __EXIProbe(arg0) != 0;
    }
    return 1;
}

void EXIIntrruptHandler(s32 arg0, void *arg1) {
    extern u8 Ecb_804E6320[];
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    u8 context[0x2C8];
    s32 chan;
    void (*callback)(s32, void *);

    chan = (arg0 - 9) / 3;
    M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) =
        (M2C_FIELD(&__EXIRegsTC[chan * 5], volatile u32 *, 0x6800) & 0x7F5) | 2;
    callback = *(void (**)(s32, void *)) (Ecb_804E6320 + (chan << 6));
    if (callback != NULL) {
        OSClearContext(context);
        OSSetCurrentContext(context);
        callback(chan, arg1);
        OSClearContext(context);
        OSSetCurrentContext(arg1);
    }
}

void TCIntrruptHandler(s16 interrupt, void *context) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void __OSMaskInterrupts(u32);
    extern u8 Ecb_804E6320[];
    u8 *exi;
    s32 chan;
    void (*callback)(s32, void *);
    u8 exceptionContext[0x2C8];
    s32 i;
    u8 *ptr;
    s32 len;
    u32 data;

    chan = (interrupt - 10) / 3;
    exi = Ecb_804E6320 + (chan << 6);
    __OSMaskInterrupts(0x80000000U >> interrupt);
    __EXIRegsTC[chan * 5 + 0x1A00] = (__EXIRegsTC[chan * 5 + 0x1A00] & 0x7F5) | 8;
    callback = M2C_FIELD(exi, void (**)(s32, void *), 4);
    if (callback != NULL) {
        M2C_FIELD(exi, u32 *, 4) = 0;
        if (M2C_FIELD(exi, volatile u32 *, 0xC) & 3) {
            if (M2C_FIELD(exi, volatile u32 *, 0xC) & 2) {
                len = M2C_FIELD(exi, s32 *, 0x10);
                if (len != 0) {
                    ptr = M2C_FIELD(exi, u8 **, 0x14);
                    data = __EXIRegsTC[chan * 5 + 0x1A04];
                    for (i = 0; i < len; i++) {
                        *ptr++ = (u8) (data >> ((3 - i) * 8));
                    }
                }
            }
            M2C_FIELD(exi, volatile u32 *, 0xC) &= ~3;
        }
        OSClearContext(exceptionContext);
        OSSetCurrentContext(exceptionContext);
        callback(chan, context);
        OSClearContext(exceptionContext);
        OSSetCurrentContext(context);
    }
}

void EXTIntrruptHandler(s16 interrupt, void *context) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void __OSMaskInterrupts(u32);
    extern u8 Ecb_804E6320[];
    s32 chan;
    u8 *exi;
    void (*callback)(s32, void *);
    u8 exceptionContext[0x2C8];

    chan = (interrupt - 11) / 3;
    __OSMaskInterrupts(0x500000U >> (chan * 3));
    exi = Ecb_804E6320 + (chan << 6);
    callback = M2C_FIELD(exi, void (**)(s32, void *), 8);
    M2C_FIELD(exi, u32 *, 0xC) &= ~8;
    if (callback != NULL) {
        OSClearContext(exceptionContext);
        OSSetCurrentContext(exceptionContext);
        M2C_FIELD(exi, void (**)(s32, void *), 8) = NULL;
        callback(chan, context);
        OSClearContext(exceptionContext);
        OSSetCurrentContext(context);
    }
}

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;
#pragma global_optimizer off
void EXIInit(void) {
    s32 __EXIProbe(s32);
    s32 EXIGetID(s32, s32, u32 *);
    void __OSEnableBarnacle(s32, s32);
    void __OSMaskInterrupts(u32);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK OSRegisterVersion(s32);
    void EXIIntrruptHandler(s32, void *);
    void TCIntrruptHandler(s16, void *);
    void EXTIntrruptHandler(s16, void *);
    extern s32 __OSInIPL;
    extern s32 __EXIVersion;
    extern s32 IDSerialPort1_80570590;
    extern u8 Ecb_804E6320[];
    u32 id;
    u32 zero;
    volatile u32 *r;
    volatile u32 *w;

    r = (volatile u32 *)0xCD000000;
    while ((r[0x1A03] & 1) == 1 ||
           (r[0x1A08] & 1) == 1 ||
           (r[0x1A0D] & 1) == 1) {
    }
        __OSMaskInterrupts(0x7F8000);
        zero = 0;
        w = (volatile u32 *)0xCD000000;
        w[0x1A00] = zero;
        w[0x1A05] = zero;
        w[0x1A0A] = zero;
        w[0x1A00] = 0x2000;
        __OSSetInterruptHandler(9, EXIIntrruptHandler);
        __OSSetInterruptHandler(0xA, TCIntrruptHandler);
        __OSSetInterruptHandler(0xB, EXTIntrruptHandler);
        __OSSetInterruptHandler(0xC, EXIIntrruptHandler);
        __OSSetInterruptHandler(0xD, TCIntrruptHandler);
        __OSSetInterruptHandler(0xE, EXTIntrruptHandler);
        __OSSetInterruptHandler(0xF, EXIIntrruptHandler);
        __OSSetInterruptHandler(0x10, TCIntrruptHandler);
    EXIGetID(0, 2, (u32 *) &IDSerialPort1_80570590);
    if (__OSInIPL != 0) {
        *(volatile u32 *)0x800030C4 = zero;
        *(volatile u32 *)0x800030C0 = zero;
        M2C_FIELD(Ecb_804E6320, s32 *, 0x60) = zero;
        M2C_FIELD(Ecb_804E6320, s32 *, 0x20) = zero;
        __EXIProbe(0);
        __EXIProbe(1);
    } else if (EXIGetID(0, 0, &id) != 0 && id == 0x07010000) {
        __OSEnableBarnacle(1, 0);
    } else if (EXIGetID(1, 0, &id) != 0 && id == 0x07010000) {
        __OSEnableBarnacle(0, 2);
    }
    OSRegisterVersion(__EXIVersion);
}
#pragma global_optimizer reset
s32 EXILock(s32 arg0, s32 arg1, M2C_UNK arg2) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void SetExiInterruptMask(s32, void *);
    u8 *exi;
    u8 *p;
    s32 count;
    s32 level;
    s32 i;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10) {
        if (arg2 != 0) {
            p = exi;
            count = M2C_FIELD(exi, s32 *, 0x24);
            for (i = 0; i < count; i++) {
                if (arg1 == M2C_FIELD(p, u32 *, 0x28)) {
                    OSRestoreInterrupts(level);
                    return 0;
                }
                p += 8;
            }
            M2C_FIELD(exi + count * 8, s32 *, 0x2C) = arg2;
            M2C_FIELD(exi + M2C_FIELD(exi, s32 *, 0x24) * 8, s32 *, 0x28) = arg1;
            M2C_FIELD(exi, s32 *, 0x24) = M2C_FIELD(exi, s32 *, 0x24) + 1;
        }
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) |= 0x10;
    M2C_FIELD(exi, s32 *, 0x18) = arg1;
    SetExiInterruptMask(arg0, exi);
    OSRestoreInterrupts(level);
    return 1;
}

s32 EXIUnlock(s32 arg0) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void SetExiInterruptMask(s32, void *);
    void *memmove(void *, void *, u32);
    u8 *exi;
    s32 level;
    s32 count;
    void (*callback)(s32, s32);

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (!(M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10)) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) &= ~0x10;
    SetExiInterruptMask(arg0, exi);
    count = M2C_FIELD(exi, s32 *, 0x24);
    if (count > 0) {
        callback = M2C_FIELD(exi, void (**)(s32, s32), 0x2C);
        count = count - 1;
        M2C_FIELD(exi, s32 *, 0x24) = count;
        if (count > 0) {
            memmove(exi + 0x28, exi + 0x30, M2C_FIELD(exi, s32 *, 0x24) << 3);
        }
        callback(arg0, 0);
    }
    OSRestoreInterrupts(level);
    return 1;
}

void UnlockedHandler(s32 arg0, void *arg1) {
    s32 EXIGetID(s32, s32, u32 *);
    u32 id;

    EXIGetID(arg0, 0, &id);
}
#pragma pop
u32 ProbeBarnacle(s32 arg0, s32 arg1, s32 *arg2) {
    s32 EXIDeselect(s32);
    s32 EXIImm(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXILock(s32, s32, M2C_UNK);
    s32 EXISelect(s32, s32, M2C_UNK);
    s32 EXISync(s32);
    M2C_UNK EXIUnlock(s32);
    s32 fn_8030DD50(s32, M2C_UNK);
    M2C_UNK fn_8030DE70(s32);
    s32 sp8;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r28_3;
    s32 temp_r28_4;
    s32 var_r28;

    if ((arg0 != 2) && (arg1 == 0) && (fn_8030DD50(arg0, 0) == 0)) {
        return 0;
    }
    var_r28 = EXILock(arg0, arg1, 0) == 0;
    if (var_r28 == 0) {
        var_r28 = EXISelect(arg0, arg1, 0) == 0;
        if (var_r28 == 0) {
            sp8 = 0x20011300;
            temp_r28 = EXIImm(arg0, &sp8, 4, 1, 0) == 0;
            temp_r28_2 = temp_r28 | (EXISync(arg0) == 0);
            temp_r28_3 = temp_r28_2 | (EXIImm(arg0, arg2, 4, 0, 0) == 0);
            temp_r28_4 = temp_r28_3 | (EXISync(arg0) == 0);
            var_r28 = temp_r28_4 | (EXIDeselect(arg0) == 0);
        }
        EXIUnlock(arg0);
    }
    if ((arg0 != 2) && (arg1 == 0)) {
        fn_8030DE70(arg0);
    }
    if (var_r28 != 0) {
        return 0;
    }
    return *arg2 != -1;
}

void __OSEnableBarnacle(s32 arg0,s32 arg1) {
    s32 EXIGetID(s32,s32,u32*);
    extern s32 lbl_80570598, lbl_8057059C, lbl_805705A0, lbl_805705A4;
    s32 id;
    if(!EXIGetID(arg0,arg1,(u32*)&id)) return;
    switch(id) {
    case (s32)0x80000004: case (s32)0x80000008: case (s32)0x80000010: case (s32)0x80000020:
    case -1: case 4: case 8: case 0x10: case 0x20: case 0x01010000: case 0x01020000:
    case 0x02020000: case 0x03010000: case 0x04020100: case 0x04020200: case 0x04020300:
    case 0x04040404: case 0x04060000: case 0x04120000: case 0x04130000: case 0x04220000:
        break;
    default:
    if(ProbeBarnacle(arg0,arg1,&id)) {
        lbl_805705A4=arg0;
        lbl_805705A0=arg1;
        lbl_8057059C=0xA5FF005A;
        lbl_80570598=0xA5FF005A;
    }
    }
}

s32 EXIWriteReg(s32 chan, s32 dev, u32 addr, u8 *buf, s32 size)
{
  s32 EXIDeselect(s32);
  s32 EXIImm(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
  s32 EXILock(s32, s32, M2C_UNK);
  s32 EXISelect(s32, s32, M2C_UNK);
  s32 EXISync(s32);
  s32 EXIUnlock(s32);
  s32 data;
  s32 cmd;
  s32 err;
  cmd = addr;
  switch (size)
  {
    case 1:
      data = *(u8 *)buf << 24;
      break;
    case 2:
      {
        u16 v = *(u16 *)buf;
        data = (v << 24) | ((v << 8) & 0xFF0000);
      }
      break;
    default:
      {
        u32 v = *(u32 *)buf;
        data = ((v << 24) | ((v << 8) & 0xFF0000)) | ((v >> 24) | ((v >> 8) & 0xFF00));
      }
      break;
  }
  err = EXILock(chan, dev, 0) == 0;
  if (err)
    return 0;
  err |= EXISelect(chan, dev, 4) == 0;
  if (err)
  {
    EXIUnlock(chan);
    return 0;
  }
  err |= EXIImm(chan, &cmd, 4, 1, 0) == 0;
  err |= EXISync(chan) == 0;
  err |= EXIImm(chan, &data, 4, 1, 0) == 0;
  err |= EXISync(chan) == 0;
  err |= EXIDeselect(chan) == 0;
  err |= EXIUnlock(chan) == 0;
  return err == 0;
}

s32 ISFS_OpenLib(void) {
u32 IPCGetBufferLo(void);
u32 IPCGetBufferHi(void);
void IPCSetBufferLo(u32);
s32 IOS_Open(s32 *, s32);
s32 iosCreateHeap(void *, u32);
char *strcpy(char *, const char *);
M2C_UNK OSReport(const void *, ...);
extern s32 __fsInitialized_805705A8, __fsFd_8056F7A8, hId_805705BC;
extern u32 lbl_805705B4, lbl_805705B8, __devfs_805705AC;
s32 result=0;
u32 base;
s32 fd;
if(!__fsInitialized_805705A8) {
lbl_805705B4=IPCGetBufferLo();
lbl_805705B8=IPCGetBufferHi();
}
__devfs_805705AC=(lbl_805705B4+31)&~31;
if(!__fsInitialized_805705A8 && __devfs_805705AC+0x40>lbl_805705B8) {
OSReport("APP ERROR: Not enough IPC arena\n"); result=-22;
} else {
strcpy((char*)__devfs_805705AC,"/dev/fs");
fd=IOS_Open((s32*)__devfs_805705AC,0);
__fsFd_8056F7A8=fd;
if(fd<0) result=fd;
else {
base=__devfs_805705AC;
if(!__fsInitialized_805705A8 && base+0x1540>lbl_805705B8) {
OSReport("APP ERROR: Not enough IPC arena\n"); result=-22;
} else {
if(!__fsInitialized_805705A8) {
IPCSetBufferLo(base+0x1540); __fsInitialized_805705A8=1;
}
fd=iosCreateHeap((void*)base,0x1540);
hId_805705BC=fd;
if(fd<0) result=-22;
}
}
}
return result;
}

s32 _isfsFuncCb(s32 ret, void *ctx) {
    extern s32 hId_805705BC;
    extern s32 lbl_805705B0;
    extern s32 iosFree(s32, void *);
    extern void *memcpy(void *, const void *, u32);
    s32 (*cb)(s32, s32);
    u8 *p;
    u8 *q;

    if (ret >= 0) {
        switch (M2C_FIELD(ctx, u32 *, 0x108)) {
        case 1:
            if (ret == 0) memcpy(M2C_FIELD(ctx, void **, 0x10C), ctx, 0x1C);
            break;
        case 2:
            if (ret == 0) {
                p = (u8 *)(((((u32)ctx + 0x3F) & ~0x1F) + 0x5F) & ~0x1F);
                *(u32 *)M2C_FIELD(ctx, void **, 0x10C) = *(u32 *)p;
            }
            break;
        case 3:
            if (ret == 0) {
                p = (u8 *)(((u32)ctx + 0x5F) & ~0x1F);
                *(u32 *)M2C_FIELD(ctx, void **, 0x10C) = *(u32 *)p;
                *(u16 *)M2C_FIELD(ctx, void **, 0x110) = *(u16 *)(p + 4);
                *(u32 *)M2C_FIELD(ctx, void **, 0x114) = p[0x49];
                *(u32 *)M2C_FIELD(ctx, void **, 0x118) = p[0x46];
                *(u32 *)M2C_FIELD(ctx, void **, 0x11C) = p[0x47];
                *(u32 *)M2C_FIELD(ctx, void **, 0x120) = p[0x48];
            }
            break;
        case 4:
            if (ret == 0) {
                p = (u8 *)(((((u32)ctx + 0x3F) & ~0x1F) + 0x5F) & ~0x1F);
                q = (u8 *)(((u32)p + 0x23) & ~0x1F);
                *(u32 *)M2C_FIELD(ctx, void **, 0x10C) = *(u32 *)p;
                *(u32 *)M2C_FIELD(ctx, void **, 0x110) = *(u32 *)q;
            }
            break;
        case 5:
            if (ret == 0) memcpy(M2C_FIELD(ctx, void **, 0x10C), ctx, 8);
            break;
        }
    }
    lbl_805705B0 = 0;
    cb = M2C_FIELD(ctx, s32 (**)(s32, s32), 0x100);
    if (cb != NULL) {
        cb(ret, M2C_FIELD(ctx, s32 *, 0x104));
    }
    if (ctx != NULL) {
        iosFree(hId_805705BC, ctx);
    }
    return ret;
}

s32 fn_8030F420(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    memcpy(buf + 6, fname, len + 1);
    buf[0x49] = attr;
    buf[0x46] = ownerPerm;
    buf[0x47] = groupPerm;
    buf[0x48] = otherPerm;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 3, (M2C_UNK)buf, 0x4C, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_8030F520(const char *dname, void *names, u32 *num) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *, u32);
void *iosAllocAligned(s32, s32, s32);
s32 IOS_Ioctlv(s32,s32,s32,s32,void *);
M2C_UNK iosFree(s32,void *);
void *memcpy(void *,const void *,u32);
s32 result; u32 len; u8 *path; u32 *p2; u32 *vec; u8 *buf=NULL; s32 in,out;
if(dname==NULL || num==NULL || __fsFd_8056F7A8<0 || ((u32)names&0x1F) || (len=strnlen(dname,0x40))==0x40) {result=-0x65; goto done;}
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL){result=-0x16; goto done;}
vec=(u32 *)buf;
path=(u8 *)(((u32)buf+0x3F)&~0x1F);
memcpy(path,dname,len+1);
vec[0]=(u32)path; vec[1]=0x40;
p2=(u32 *)(((u32)path+0x5F)&~0x1F);
vec[2]=(u32)p2; vec[3]=4;
if(names!=NULL) {
*p2=*num; in=2; out=2;
vec[4]=(u32)names; vec[5]=*num*13; vec[6]=(u32)p2; vec[7]=4;
} else { in=1; out=1; }
result=IOS_Ioctlv(__fsFd_8056F7A8,4,in,out,vec);
if(result==0)*num=*p2;
done:
if(buf!=NULL){if(buf!=NULL)iosFree(hId_805705BC,buf);}
return result;
}

s32 fn_8030F680(const char *dname, void *names, u32 *num, s32 cb, s32 ctx) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *, u32);
void *iosAllocAligned(s32, s32, s32);
s32 IOS_IoctlvAsync(s32,s32,s32,s32,void *,M2C_UNK *,void *);
void *memcpy(void *,const void *,u32);
u32 len; u8 *buf; u32 *vec; u8 *path; u32 *p2; s32 in,out;
if(dname==NULL || num==NULL || __fsFd_8056F7A8<0 || ((u32)names&0x1F) || (len=strnlen(dname,0x40))==0x40) return -0x65;
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL)return -0x76;
vec=(u32 *)buf;
M2C_FIELD(buf,s32 *,0x100)=cb;
M2C_FIELD(buf,s32 *,0x104)=ctx;
M2C_FIELD(buf,s32 *,0x108)=2;
M2C_FIELD(buf,u32 **,0x10C)=num;
path=(u8 *)(((u32)buf+0x3F)&~0x1F);
memcpy(path,dname,len+1);
vec[0]=(u32)path; vec[1]=0x40;
p2=(u32 *)(((u32)path+0x5F)&~0x1F);
vec[2]=(u32)p2; vec[3]=4;
if(names!=NULL) {
*p2=*num; in=2; out=2;
vec[4]=(u32)names; vec[5]=*num*13; vec[6]=(u32)p2; vec[7]=4;
} else { in=1; out=1; }
return IOS_IoctlvAsync(__fsFd_8056F7A8,4,in,out,vec,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 fn_8030F7D0(const char *src, s32 *a, u16 *b, s32 *c, s32 *d, s32 *e, s32 *f) {
extern s32 hId_805705BC, __fsFd_8056F7A8;
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_Ioctl(s32,s32,void*,s32,void*,s32);
void *memcpy(void*,const void*,u32);
M2C_UNK iosFree(s32,void*);
u32 len;
s32 result;
u8 *out;
u8 *buf=0;
if(!src || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || !a || !b || !c || !d || !e || !f) result=-101;
else {
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(!buf) result=-22;
else {
memcpy(buf,src,len+1);
out=(u8*)(((u32)buf+0x5F)&~31U);
result=IOS_Ioctl(__fsFd_8056F7A8,6,buf,0x40,out,0x4C);
if(result==0) {
*a=M2C_FIELD(out,s32*,0);
*b=M2C_FIELD(out,u16*,4);
*c=out[0x49]; *d=out[0x46]; *e=out[0x47]; *f=out[0x48];
}
}
}
if(buf) {if(buf) iosFree(hId_805705BC,buf);}
return result;
}

s32 fn_8030F930(const char *src,s32 a,s32 b,s32 c,s32 d,s32 e,s32 f,s32 cb,s32 arg){
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
void *memcpy(void*,const void*,u32);
u32 len;
u8 *buf;
if(!src || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || !a || !b || !c || !d || !e || !f) return -101;
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(!buf) return -118;
M2C_FIELD(buf,s32*,0x10C)=a;
M2C_FIELD(buf,s32*,0x110)=b;
M2C_FIELD(buf,s32*,0x114)=c;
M2C_FIELD(buf,s32*,0x118)=d;
M2C_FIELD(buf,s32*,0x11C)=e;
M2C_FIELD(buf,s32*,0x120)=f;
M2C_FIELD(buf,s32*,0x100)=cb;
M2C_FIELD(buf,s32*,0x104)=arg;
M2C_FIELD(buf,s32*,0x108)=3;
memcpy(buf,src,len+1);
return IOS_IoctlAsync(__fsFd_8056F7A8,6,(M2C_UNK)buf,0x40,((u32)(buf+0x5F))&~31U,0x4C,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 fn_8030FA70(const char *fname)
{
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_Ioctl(s32, s32, void *, s32, void *, s32);
    void *memcpy(void *, const void *, u32);
    M2C_UNK iosFree(s32, void *);
    u32 len;
    u8 *buf;
    s32 ret;

    buf = NULL;
    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        ret = -0x65;
        goto done;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        ret = -0x16;
        goto done;
    }
    memcpy(buf, fname, len + 1);
    ret = IOS_Ioctl(__fsFd_8056F7A8, 7, buf, 0x40, NULL, 0);
done:
    if (buf != NULL) {
        if (buf != NULL) {
            iosFree(hId_805705BC, buf);
        }
    }
    return ret;
}

s32 fn_8030FB50(const char *fname, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    memcpy(buf, fname, len + 1);
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 7, (M2C_UNK)buf, 0x40, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_8030FC20(const char *src, const char *dst) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_Ioctl(s32,s32,void*,s32,void*,s32);
void *memcpy(void*,const void*,u32);
M2C_UNK iosFree(s32,void*);
u32 len,len2;
u8 *buf;
s32 ret;
buf=NULL;
if(src==NULL || dst==NULL || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || (len2=strnlen(dst,0x40))==0x40) {
ret=-0x65; goto done;
}
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL) { ret=-0x16; goto done; }
memcpy(buf,src,len+1);
memcpy(buf+0x40,dst,len2+1);
ret=IOS_Ioctl(__fsFd_8056F7A8,8,buf,0x80,NULL,0);
done:
if(buf!=NULL) { if(buf!=NULL) iosFree(hId_805705BC,buf); }
return ret;
}

s32 fn_8030FD30(const char *src, const char *dst, s32 cb, s32 arg) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
void *memcpy(void*,const void*,u32);
u32 len,len2;
u8 *buf;
if(src==NULL || dst==NULL || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || (len2=strnlen(dst,0x40))==0x40) return -0x65;
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL) return -0x76;
M2C_FIELD(buf,s32*,0x100)=cb;
M2C_FIELD(buf,s32*,0x104)=arg;
M2C_FIELD(buf,s32*,0x108)=0;
memcpy(buf,src,len+1);
memcpy(buf+0x40,dst,len2+1);
return IOS_IoctlAsync(__fsFd_8056F7A8,8,(M2C_UNK)buf,0x80,0,0,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 fn_8030FE40(const char *dname, void *names, u32 *num, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlvAsync(s32, s32, s32, s32, void *, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;
    u32 *vec;
    u8 *path;
    u8 *p2;

    if (dname == NULL || __fsFd_8056F7A8 < 0 || names == NULL || num == NULL ||
        (len = strnlen(dname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    vec = (u32 *)buf;
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    path = (u8 *)(((u32)buf + 0x37) & ~0x1F);
    M2C_FIELD(buf, s32 *, 0x108) = 4;
    M2C_FIELD(buf, void **, 0x10C) = names;
    M2C_FIELD(buf, u32 **, 0x110) = num;
    memcpy(path, dname, len + 1);
    vec[0] = (u32)path;
    vec[1] = 0x40;
    p2 = (u8 *)(((u32)path + 0x5F) & ~0x1F);
    vec[2] = (u32)p2;
    vec[3] = 4;
    vec[4] = ((u32)p2 + 0x23) & ~0x1F;
    vec[5] = 4;
    return IOS_IoctlvAsync(__fsFd_8056F7A8, 0xC, 1, 2, vec, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_8030FF70(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_Ioctl(s32, s32, void *, s32, void *, s32);
    void *memcpy(void *, const void *, u32);
    M2C_UNK iosFree(s32, void *);
    u32 len;
    u8 *buf;
    s32 ret;

    buf = NULL;
    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        ret = -0x65;
        goto done;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        ret = -0x16;
        goto done;
    }
    memcpy(buf + 6, fname, len + 1);
    buf[0x49] = attr;
    buf[0x46] = ownerPerm;
    buf[0x47] = groupPerm;
    buf[0x48] = otherPerm;
    ret = IOS_Ioctl(__fsFd_8056F7A8, 9, buf, 0x4C, NULL, 0);
done:
    if (buf != NULL) {
        if (buf != NULL) {
            iosFree(hId_805705BC, buf);
        }
    }
    return ret;
}

s32 fn_80310070(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    memcpy(buf + 6, fname, len + 1);
    buf[0x49] = attr;
    buf[0x46] = ownerPerm;
    buf[0x47] = groupPerm;
    buf[0x48] = otherPerm;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 9, (M2C_UNK)buf, 0x4C, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 ISFS_Open(const char *fname, s32 mode)
{
    extern s32 hId_805705BC;
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_Open(M2C_UNK *, M2C_UNK);
    void *memcpy(void *, const void *, u32);
    M2C_UNK iosFree(s32, void *);
    u32 len;
    u8 *buf;
    s32 ret;

    buf = NULL;
    if (fname == NULL || (len = strnlen(fname, 0x40)) == 0x40) {
        ret = -0x65;
        goto done;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        ret = -0x16;
        goto done;
    }
    memcpy(buf, fname, len + 1);
    ret = IOS_Open((M2C_UNK *) buf, mode);
done:
    if (buf != NULL) {
        if (buf != NULL) {
            iosFree(hId_805705BC, buf);
        }
    }
    return ret;
}

s32 ISFS_OpenAsync(const char *fname, s32 mode, s32 cb, s32 ctx)
{
    extern s32 hId_805705BC;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_OpenAsync(void *, s32, void *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    memcpy(buf, fname, len + 1);
    return IOS_OpenAsync(buf, mode, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_80310300(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_SeekAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_SeekAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 fn_80310390(s32 arg0, u32 arg1) {
    s32 IOS_Read(s32, u32);
    if (arg1 == 0 || (arg1 & 0x1F) != 0) {
        return -0x65;
    }
    return IOS_Read(arg0, arg1);
}

#pragma push
#pragma use_lmw_stmw off
s32 fn_803103B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_ReadAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_ReadAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 fn_80310460(s32 arg0, u32 arg1) {
    s32 IOS_Write(s32, u32);
    if (arg1 == 0 || (arg1 & 0x1F) != 0) {
        return -0x65;
    }
    return IOS_Write(arg0, arg1);
}

#pragma push
#pragma use_lmw_stmw off
s32 fn_80310480(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_WriteAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_WriteAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}
#pragma pop
void fn_80310530(void) {
    M2C_UNK IOS_Close();
    IOS_Close();
}

s32 fn_80310540(s32 arg0, s32 arg1, s32 arg2) {
    s32 IOS_CloseAsync(s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_CloseAsync(arg0, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 fn_803105D0(s32 arg0, s32 arg1) {
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (__fsFd_8056F7A8 < 0) {
        return -0x65;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg0;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 0xD, 0, 0, 0, 0, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

u8 *__GXDefaultTexRegionCallback(s32 arg0, s32 arg1) {
    extern GXDataPointer __GXData;
    s32 GXGetTexObjFmt(void *);
    s32 GXGetTexObjMipMap(void *);
    s32 stage;
    s32 ret;

    stage = GXGetTexObjFmt((void *)arg0);
    ret = GXGetTexObjMipMap((void *)arg0);
    arg1 = arg1 % 8;
    if ((u32)(stage - 8) > 2U) {
        if (stage == 6) {
            if ((u8)ret != 0) {
                return (u8 *)__GXData + arg1 * 0x10 + 0x358;
            }
            return (u8 *)__GXData + arg1 * 0x10 + 0x2D8;
        }
    } else {
        return (u8 *)__GXData + arg1 * 0x10 + 0x258;
    }
    if ((u8)ret != 0) {
        return (u8 *)__GXData + arg1 * 0x10 + 0x2D8;
    }
    return (u8 *)__GXData + arg1 * 0x10 + 0x258;
}

void *__GXDefaultTlutRegionCallback(u32 arg0) {
    extern GXDataPointer __GXData;

    if (arg0 >= 0x14U) {
        return 0;
    }
    return (u8 *) __GXData + (arg0 * 0x10) + 0x3D8;
}

#pragma opt_propagation off
static inline u32 GXReadMemCounter(void) {
    u32 hi, lo, old;
    hi = __memReg[0x27];
    do { old = hi; lo = __memReg[0x28]; hi = __memReg[0x27]; } while (hi != old);
    return (hi << 16) | lo;
}

s32 __GXShutdown(s32 arg0) {
u32 old,hi,lo,count;
s64 now;
if(arg0==0){
 if(!lbl_805705E0){
 volatile u16 *mem=__memReg;
 lo=mem[0x27];
 do {old=lo; hi=mem[0x28]; lo=mem[0x27];}while(lo!=old);
 lbl_805705D0=(lo<<16)|hi;
 lbl_805705D8=OSGetTime();
 lbl_805705E0=1;
 return 0;
 }
 now=OSGetTime();
 hi=__memReg[0x27];
 do {old=hi;lo=__memReg[0x28];hi=__memReg[0x27];}while(hi!=old);
 count=(hi<<16)|lo;
 if(now-lbl_805705D8<10)return 0;
 if(count!=lbl_805705D0){lbl_805705D0=count;lbl_805705D8=now;return 0;}
}else{
 fn_80312110(0);fn_80313550(0);fn_80313630(0);
 *(volatile u32*)0xCC008000=0;*(volatile u32*)0xCC008000=0;
 *(volatile u32*)0xCC008000=0;*(volatile u32*)0xCC008000=0;
 *(volatile u32*)0xCC008000=0;*(volatile u32*)0xCC008000=0;
 *(volatile u32*)0xCC008000=0;*(volatile u32*)0xCC008000=0;
 PPCSync();
 {void *gx=__GXData;
 (void)gx;
 M2C_FIELD(__cpReg,u16*,2)=0;
 {u16 three=3; M2C_FIELD(__cpReg,u16*,4)=three;}
 M2C_FIELD(gx,u8*,0x5FA)=1;}
 fn_80312FF0();
}
return 1;
}
#pragma opt_propagation reset
void __GXInitRevisionBits(void) {
extern GXDataPointer __GXData;
u32 i;
u32 reg;
void *gx=__GXData;
for(i=0;i<8;i++) {
M2C_FIELD((char*)gx+i*4,u32*,0x1C) = __rlwimi(M2C_FIELD((char*)gx+i*4,u32*,0x1C),1,30,1,1);
M2C_FIELD((char*)gx+i*4,u32*,0x3C) = __rlwimi(M2C_FIELD((char*)gx+i*4,u32*,0x3C),1,31,0,0);
*(volatile u8*)0xCC008000=8;
*(volatile u8*)0xCC008000=i|0x80;
*(volatile u32*)0xCC008000=M2C_FIELD((char*)gx+i*4,u32*,0x3C);
}
reg=0;
reg=__rlwimi(reg,1,0,31,31);
reg=__rlwimi(reg,1,1,30,30);
reg=__rlwimi(reg,1,2,29,29);
reg=__rlwimi(reg,1,3,28,28);
reg=__rlwimi(reg,1,4,27,27);
reg=__rlwimi(reg,1,5,26,26);
*(volatile u8*)0xCC008000=0x10;
*(volatile u32*)0xCC008000=0x1000;
*(volatile u32*)0xCC008000=reg;
reg=0;
reg=__rlwimi(reg,1,0,31,31);
*(volatile u8*)0xCC008000=0x10;
*(volatile u32*)0xCC008000=0x1012;
*(volatile u32*)0xCC008000=reg;
reg=0;
reg=__rlwimi(reg,1,0,31,31);
reg=__rlwimi(reg,1,1,30,30);
reg=__rlwimi(reg,1,2,29,29);
reg=__rlwimi(reg,1,3,28,28);
reg=__rlwimi(reg,0x58,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=reg;
}

void *GXInit(void *base, u32 size) {
    extern s32 __GXVersion;
    extern GXDataPointer __GXData;
    extern void *__piReg;
    extern volatile u16 *__peReg;
    extern u8 FifoObj_804E63E0[];
    extern u8 GXShutdownFuncInfo_80422290[];
    extern u32 GXTexRegionAddrTable_804221D0[];
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK PPCMtwpar(M2C_UNK);
    void GXSetMisc(s32, u32);
    void __GXFifoInit(void);
    void GXInitFifoBase(void *, void *, u32);
    void GXSetCPUFifo(void *);
    void GXSetGPFifo(void *);
    void OSRegisterShutdownFunction(void *);
    void __GXPEInit(void);
    u32 PPCMfhid2(void);
    void PPCMthid2(u32);
    void __GXFlushTextureState(void);
    void __GXInitRevisionBits(void);
    void GXInitTexCacheRegion(void *, u8, u32, s32, u32, s32);
    void GXInitTlutRegion(u32 *, u32, u32);
    void __GXSetIndirectMask(u32);
    void __GXSetTmemConfig(u32);
    void __GXInitGX(void);
    typedef struct GXTlutRegionInit { u32 w[4]; } GXTlutRegionInit;
    typedef struct GXInitData {
        u8 pad0[0x7C];
        u32 lpSize;
        u8 pad1[0x108 - 0x80];
        u32 suTs0[8];
        u32 suTs1[8];
        u32 suScis0, suScis1;
        u32 tref[8];
        u32 iref, bpMask, pad2[2];
        u32 tevc[16];
        u32 teva[16];
        u32 tevKsel[8];
        u32 cmode[4];
        u8 pad3[0x24C - 0x230];
        u32 peCtrl, pad4, genMode;
        u8 texRegions0[8][16];
        u8 texRegions1[8][16];
        u8 texRegions2[8][16];
        GXTlutRegionInit tlutRegions[20];
        u8 pad5[0x55C - 0x518];
        f32 zOffset, zScale;
        u8 pad6[0x5A4 - 0x564];
        u32 texmapId[16];
        u32 unk5E4, unk5E8, pad7[2], perfSel;
        u8 inDispList, dlSaveContext, abtWaitPECopy, dirtyVAT;
        u32 dirtyState;
    } GXInitData;
    static s32 shutdownFuncRegistered;
    GXInitData *gx;
    GXInitData *g2;
    GXInitData *g;
    GXTlutRegionInit *tlut;
    u32 j;
    u32 i;
    u32 freqBase;
    u32 hid2;

    OSRegisterVersion(__GXVersion);
    gx = __GXData;
    gx->inDispList = 0;
    gx->dlSaveContext = 1;
    gx->abtWaitPECopy = 1;
    gx->unk5E4 = 0;
    gx->unk5E8 = 0;
    GXSetMisc(1, 0);
    __piReg = (void *)0xCC003000;
    __cpReg = (void *)0xCC000000;
    __peReg = (volatile u16 *)0xCC001000;
    __memReg = (volatile u16 *)0xCC004000;
    __GXFifoInit();
    GXInitFifoBase(FifoObj_804E63E0, base, size);
    GXSetCPUFifo(FifoObj_804E63E0);
    GXSetGPFifo(FifoObj_804E63E0);
    if (!shutdownFuncRegistered) {
        OSRegisterShutdownFunction(GXShutdownFuncInfo_80422290);
        shutdownFuncRegistered = 1;
    }
    __GXPEInit();
    hid2 = PPCMfhid2();
    PPCMtwpar(0x0C008000);
    PPCMthid2(hid2 | 0x40000000);

    g = __GXData;
    g->genMode = 0;
    g->bpMask = 0xFF;
    g->bpMask = __rlwimi(g->bpMask, 0xF, 24, 0, 7);
    g->lpSize = 0;
    g->lpSize = __rlwimi(g->lpSize, 0x22, 24, 0, 7);
    for (i = 0; i < 16; i++) {
        g->tevc[i] = 0;
        g->teva[i] = 0;
        g->tref[i / 2] = 0;
        g->texmapId[i] = 0xFF;
        g->tevc[i] = __rlwimi(g->tevc[i], 0xC0 + i * 2, 24, 0, 7);
        g->teva[i] = __rlwimi(g->teva[i], 0xC1 + i * 2, 24, 0, 7);
        g->tevKsel[i / 2] = __rlwimi(g->tevKsel[i / 2], 0xF6 + i / 2, 24, 0, 7);
        g->tref[i / 2] = __rlwimi(g->tref[i / 2], 0x28 + i / 2, 24, 0, 7);
    }
    gx->iref = 0;
    gx->iref = __rlwimi(gx->iref, 0x27, 24, 0, 7);
    for (i = 0; i < 8; i++) {
        g->suTs0[i] = 0;
        g->suTs0[i] = __rlwimi(g->suTs0[i], 0x30 + i * 2, 24, 0, 7);
        g->suTs1[i] = 0;
        g->suTs1[i] = __rlwimi(g->suTs1[i], 0x31 + i * 2, 24, 0, 7);
    }
    g2 = __GXData;
    g2->suScis0 = __rlwimi(g2->suScis0, 0x20, 24, 0, 7);
    g2->suScis1 = __rlwimi(g2->suScis1, 0x21, 24, 0, 7);
    g2->cmode[0] = __rlwimi(g2->cmode[0], 0x41, 24, 0, 7);
    g2->cmode[1] = __rlwimi(g2->cmode[1], 0x42, 24, 0, 7);
    g2->cmode[2] = __rlwimi(g2->cmode[2], 0x40, 24, 0, 7);
    g2->cmode[3] = __rlwimi(g2->cmode[3], 0x43, 24, 0, 7);
    g2->peCtrl &= ~0x180;
    g2->zScale = 16777216.0f;
    g2->zOffset = 0.0f;
    g2->dirtyState = 0;
    g2->dirtyVAT = 0;

    freqBase = *(u32 *)0x800000F8 / 500;
    __GXFlushTextureState();
    ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
    ((volatile GXWritePipe *)0xCC008000)->word = (freqBase >> 11) | 0x400 | 0x69000000;
    __GXFlushTextureState();
    ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
    ((volatile GXWritePipe *)0xCC008000)->word = (freqBase / 4224) | 0x200 | 0x46000000;
    __GXInitRevisionBits();

    for (j = 0; j < 8; j++) {
        GXInitTexCacheRegion(g2->texRegions0[j], 0, GXTexRegionAddrTable_804221D0[j], 0, GXTexRegionAddrTable_804221D0[j + 8], 0);
        GXInitTexCacheRegion(g2->texRegions1[j], 0, GXTexRegionAddrTable_804221D0[j + 16], 0, GXTexRegionAddrTable_804221D0[j + 24], 0);
        GXInitTexCacheRegion(g2->texRegions2[j], 1, GXTexRegionAddrTable_804221D0[j + 32], 0, GXTexRegionAddrTable_804221D0[j + 40], 0);
    }
    for (i = 0; i < 16; i++) {
        GXInitTlutRegion((u32 *)&gx->tlutRegions[i], 0xC0000 + i * 0x2000, 0x10);
    }
    tlut = gx->tlutRegions;
    for (i = 0; i < 4; i++) {
        GXInitTlutRegion((u32 *)&tlut[i + 16], 0xE0000 + i * 0x8000, 0x40);
    }
    M2C_FIELD(__cpReg, volatile u16 *, 6) = 0;
    gx->perfSel &= ~0xF0;
    ((volatile GXWritePipe *)0xCC008000)->byte = 8;
    ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
    ((volatile GXWritePipe *)0xCC008000)->word = gx->perfSel;
    ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
    ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
    ((volatile GXWritePipe *)0xCC008000)->word = 0;
    ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
    ((volatile GXWritePipe *)0xCC008000)->word = 0x23000000;
    ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
    ((volatile GXWritePipe *)0xCC008000)->word = 0x24000000;
    ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
    ((volatile GXWritePipe *)0xCC008000)->word = 0x67000000;
    __GXSetIndirectMask(0);
    __GXSetTmemConfig(2);
    __GXInitGX();
    return FifoObj_804E63E0;
}

extern u8 lbl_80422060[];
extern RenderMode80313 lbl_80422418, lbl_80422490, lbl_804224CC, lbl_80422454;
extern const u32 lbl_805753FC, lbl_80575400;
#pragma global_optimizer off
void __GXInitGX(void) {
    extern GXDataPointer __GXData;
    void GXClearVtxDesc(void);
    void GXSetVtxAttrFmtv(u32, u8 *);
    void GXSetArray(s32, u32, u32);
    void GXInvalidateVtxCache(void);
    void GXSetTexCoordGen2(s32, s32, s32, u32, u32, s32);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    void fn_80313420(u32, u8);
    void fn_80313430(u32);
    void fn_80313450(s32);
    void fn_80313470(s32, u32, u32, u32);
    void fn_803134D0(s32);
    void fn_803134F0(u32, u32);
    void fn_80313510(s32);
    void fn_80313530(u32, u32, u32);
    void GXSetLineWidth(u32, u32);
    void GXSetPointSize(u32, u32);
    void GXEnableTexOffsets(u32, u32, u32);
    void GXSetCullMode(u32);
    void fn_80313D10(u32);
    void fn_80313D50(void);
    void GXSetDispCopySrc(u32, u32, s32, s32);
    void GXSetDispCopyDst(u32);
    void GXSetDispCopyFrame2Field(u32);
    void GXSetCopyClamp(u32);
    u32 GXSetDispCopyYScale(f32);
    void GXSetCopyClear();
    void GXSetCopyFilter(s32, u8 *, s32, u8 *);
    void GXSetDispCopyGamma(s32);
    void GXClearBoundingBox(void);
    void GXSetChanAmbColor(s32, u32 *);
    void GXSetChanMatColor(s32, u32 *);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    void fn_80314D70(void *, s32, s32, s32, s32, s32, s32, s32);
    Ret80315350 GXLoadTexObj(Arg80315350 *, s32);
    void GXInvalidateTexAll(void);
    s32 GXSetTexRegionCallback(s32);
    s32 GXSetTlutRegionCallback(s32);
    void GXSetIndTexCoordScale(s32, s32, s32);
    M2C_UNK GXSetNumIndStages(M2C_UNK);
    void GXSetTevDirect(s32);
    void GXSetTevOp(s32, s32);
    void GXSetTevKColorSel(u32, u32);
    void GXSetTevKAlphaSel(u32, u32);
    void GXSetTevSwapMode(u32, u32, u32);
    void GXSetTevSwapModeTable(s32, s32, s32, s32, s32);
    Ret80316400 GXSetAlphaCompare(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    void GXSetZTexture(s32, s32, s32);
    void GXSetTevOrder(s32, s32, s32, s32);
    void GXSetNumTevStages(s32);
    void fn_80316660(u32, u32 *, f32, f32, f32, f32);
    void fn_80316890(s32, s32, const u16 *__restrict);
    void fn_803169A0(s32, s32, s32, s32);
    void fn_803169F0(u32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    void fn_80316A90(u32);
    void fn_80316AC0(s32, s32);
    M2C_UNK fn_80316B70(M2C_UNK);
    M2C_UNK fn_80316BC0(M2C_UNK, M2C_UNK);
    void fn_80316BF0(s32, s32);
    void fn_80316C30(u32, u32);
    void GXSetProjectionv(f32 *);
    M2C_UNK GXLoadPosMtxImm(M2C_UNK *, M2C_UNK);
    void GXLoadNrmMtxImm(const f32 *, u32);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    void GXLoadTexMtxImm(const f32 *, u32, s32);
    void GXSetViewport(f32, f32, f32, f32, f32, f32);
    void GXSetScissor(u32, u32, u32, u32);
    void GXSetScissorBoxOffset(s32, s32);
    void GXSetClipMode(u32);
    void GXSetGPMetric(u32, u32);
    void GXClearGPMetric(void);
    u32 i;
    s32 fieldMode;
    GXColor clear = {64, 64, 64, 255};
    GXColor black = {0, 0, 0, 0};
    GXColor white = {255, 255, 255, 255};
    u8 *data;
    RenderMode80313 *rm;
    f32 identity[3][4];
    u8 texObj[0x20];
    GXColor clearClr;
    GXColor tevC4;
    GXColor tevK4;
    GXColor tevC5;
    GXColor tevK5;
    GXColor fogClr;

    data = lbl_80422060;
    switch ((s32)VIGetTvFormat()) {
    case 0:
        rm = &lbl_80422418;
        break;
    case 1:
        rm = &lbl_80422490;
        break;
    case 5:
        rm = &lbl_804224CC;
        break;
    case 2:
        rm = &lbl_80422454;
        break;
    default:
        rm = &lbl_80422418;
        break;
    }
    clearClr = clear;
    GXSetCopyClear((u8 *)&clearClr, 0xFFFFFF);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(1, 1, 5, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(2, 1, 6, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(3, 1, 7, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(4, 1, 8, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(5, 1, 9, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(6, 1, 10, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(7, 1, 11, 0x3C, 0, 0x7D);
    GXSetNumTexGens(1);
    GXClearVtxDesc();
    GXInvalidateVtxCache();
    for (i = 9; i <= 0x18; i++) {
        GXSetArray(i, (u32)__GXData, 0);
    }
    for (i = 0; i < 8; i++) {
        GXSetVtxAttrFmtv(i, data + 0x80);
    }
    GXSetLineWidth(6, 0);
    GXSetPointSize(6, 0);
    GXEnableTexOffsets(0, 0, 0);
    GXEnableTexOffsets(1, 0, 0);
    GXEnableTexOffsets(2, 0, 0);
    GXEnableTexOffsets(3, 0, 0);
    GXEnableTexOffsets(4, 0, 0);
    GXEnableTexOffsets(5, 0, 0);
    GXEnableTexOffsets(6, 0, 0);
    GXEnableTexOffsets(7, 0, 0);
    identity[0][0] = 1.0f; identity[0][1] = 0.0f; identity[0][2] = 0.0f; identity[0][3] = 0.0f;
    identity[1][0] = 0.0f; identity[1][1] = 1.0f; identity[1][2] = 0.0f; identity[1][3] = 0.0f;
    identity[2][0] = 0.0f; identity[2][1] = 0.0f; identity[2][2] = 1.0f; identity[2][3] = 0.0f;
    GXLoadPosMtxImm((void *)identity, 0);
    GXLoadNrmMtxImm((const f32 *)identity, 0);
    GXSetCurrentMtx(0);
    GXLoadTexMtxImm((const f32 *)identity, 0x3C, 0);
    GXLoadTexMtxImm((const f32 *)identity, 0x7D, 0);
    GXSetViewport(0.0f, 0.0f, rm->fbWidth, rm->xfbHeight, 0.0f, 1.0f);
    GXSetProjectionv((f32 *)(data + 0x150));
    fn_80313D50();
    fn_80313D10(0);
    GXSetCullMode(2);
    GXSetClipMode(0);
    GXSetScissor(0, 0, rm->fbWidth, rm->efbHeight);
    GXSetScissorBoxOffset(0, 0);
    GXSetNumChans(0);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    tevC4 = black;
    GXSetChanAmbColor(4, (u32 *)&tevC4);
    tevK4 = white;
    GXSetChanMatColor(4, (u32 *)&tevK4);
    GXSetChanCtrl(5, 0, 0, 1, 0, 0, 2);
    tevC5 = black;
    GXSetChanAmbColor(5, (u32 *)&tevC5);
    tevK5 = white;
    GXSetChanMatColor(5, (u32 *)&tevK5);
    GXInvalidateTexAll();
    GXSetTexRegionCallback((s32)__GXDefaultTexRegionCallback);
    GXSetTlutRegionCallback((s32)__GXDefaultTlutRegionCallback);
    fn_80314D70(texObj, (s32)(data + 0x60), 4, 4, 3, 0, 0, 0);
    GXLoadTexObj(texObj, 0);
    GXLoadTexObj(texObj, 1);
    GXLoadTexObj(texObj, 2);
    GXLoadTexObj(texObj, 3);
    GXLoadTexObj(texObj, 4);
    GXLoadTexObj(texObj, 5);
    GXLoadTexObj(texObj, 6);
    GXLoadTexObj(texObj, 7);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTevOrder(1, 1, 1, 4);
    GXSetTevOrder(2, 2, 2, 4);
    GXSetTevOrder(3, 3, 3, 4);
    GXSetTevOrder(4, 4, 4, 4);
    GXSetTevOrder(5, 5, 5, 4);
    GXSetTevOrder(6, 6, 6, 4);
    GXSetTevOrder(7, 7, 7, 4);
    GXSetTevOrder(8, 0xFF, 0xFF, 0xFF);
    GXSetTevOrder(9, 0xFF, 0xFF, 0xFF);
    GXSetTevOrder(10, 0xFF, 0xFF, 0xFF);
    GXSetTevOrder(11, 0xFF, 0xFF, 0xFF);
    GXSetTevOrder(12, 0xFF, 0xFF, 0xFF);
    GXSetTevOrder(13, 0xFF, 0xFF, 0xFF);
    GXSetTevOrder(14, 0xFF, 0xFF, 0xFF);
    GXSetTevOrder(15, 0xFF, 0xFF, 0xFF);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 3);
    GXSetAlphaCompare(7, 0, 0, 7, 0);
    GXSetZTexture(0, 0x11, 0);
    for (i = 0; i < 16; i++) {
        GXSetTevKColorSel(i, 6);
        GXSetTevKAlphaSel(i, 0);
        GXSetTevSwapMode(i, 0, 0);
    }
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapModeTable(1, 0, 0, 0, 3);
    GXSetTevSwapModeTable(2, 1, 1, 1, 3);
    GXSetTevSwapModeTable(3, 2, 2, 2, 3);
    for (i = 0; i < 16; i++) {
        GXSetTevDirect(i);
    }
    GXSetNumIndStages(0);
    GXSetIndTexCoordScale(0, 0, 0);
    GXSetIndTexCoordScale(1, 0, 0);
    GXSetIndTexCoordScale(2, 0, 0);
    GXSetIndTexCoordScale(3, 0, 0);
    fogClr = black;
    fn_80316660(0, (u32 *)&fogClr, 0.0f, 1.0f, 0.1f, 1.0f);
    fn_80316890(0, 0, NULL);
    fn_803169A0(0, 4, 5, 0);
    fn_803169F0(1);
    fn_80316A20(1);
    fn_80316A50(1, 3, 1);
    fn_80316A90(1);
    fn_80316B70(1);
    fn_80316BC0(0, 0);
    fn_80316AC0(0, 0);
    fn_80316BF0(1, 1);
    if (rm->viHeight == rm->xfbHeight * 2) fieldMode=1;
    else fieldMode=0;
    fn_80316C30(rm->fieldRendering,fieldMode);
    GXSetDispCopySrc(0, 0, rm->fbWidth, rm->efbHeight);
    ((void (*)(u32, u32))GXSetDispCopyDst)(rm->fbWidth, rm->efbHeight);
    GXSetDispCopyYScale((f32)rm->xfbHeight / (f32)rm->efbHeight);
    GXSetCopyClamp(3);
    GXSetCopyFilter(rm->aa, rm->samplePattern[0], 1, rm->vfilter);
    GXSetDispCopyGamma(0);
    GXSetDispCopyFrame2Field(0);
    GXClearBoundingBox();
    fn_803134D0(1);
    fn_80313450(1);
    fn_80313510(0);
    fn_80313470(0, 0, 1, 0xF);
    fn_80313420(7, 0);
    fn_80313430(1);
    fn_803134F0(0, 0);
    fn_80313530(1, 7, 1);
    GXSetGPMetric(0x23, 0x16);
    GXClearGPMetric();
}
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
void GXCPInterruptHandler(s32 interrupt, void *context) {
M2C_UNK OSClearContext(void *);
M2C_UNK OSSetCurrentContext(void *);
M2C_UNK OSResumeThread(u32);
M2C_UNK OSSuspendThread(u32);
extern GXDataPointer __GXData;
extern void *__cpReg;
extern u32 lbl_805705FC;
extern u32 lbl_805705F8;
extern u32 lbl_805705EC;
extern s32 lbl_805705F4;
void *gx=__GXData;
u32 value;
void *cp=__cpReg;
M2C_FIELD(gx,u32 *,0xC)=M2C_FIELD(cp,u16 *,0);
if(((M2C_FIELD(gx,u32 *,8)>>3)&1) && ((M2C_FIELD(gx,u32 *,0xC)>>1)&1)) {
OSResumeThread(lbl_805705FC);
lbl_805705F8=0;
value=M2C_FIELD(__GXData,u32 *,0x10)|3;
M2C_FIELD(__GXData,u32 *,0x10)=value;
M2C_FIELD(__cpReg,u16 *,4)=value;
value=(M2C_FIELD(gx,u32 *,8)|4)&~8;
M2C_FIELD(gx,u32 *,8)=value;
M2C_FIELD(__cpReg,u16 *,2)=value;
}
if(((M2C_FIELD(gx,u32 *,8)>>2)&1) && (M2C_FIELD(gx,u32 *,0xC)&1)) {
void *data=__GXData;
lbl_805705EC++;
value=M2C_FIELD(gx,u32 *,8)&~4;
value |= 8;
M2C_FIELD(gx,u32 *,8)=value;
M2C_FIELD(__cpReg,u16 *,2)=value;
value=(M2C_FIELD(data,u32 *,0x10)|1)&~2;
M2C_FIELD(data,u32 *,0x10)=value;
M2C_FIELD(__cpReg,u16 *,4)=value;
lbl_805705F8=1;
OSSuspendThread(lbl_805705FC);
}
if(((M2C_FIELD(gx,u32 *,8)>>5)&1) && ((M2C_FIELD(gx,u32 *,0xC)>>4)&1)) {
u8 localContext[0x2C8];
value=M2C_FIELD(gx,u32 *,8)&~0x20;
M2C_FIELD(gx,u32 *,8)=value;
M2C_FIELD(__cpReg,u16 *,2)=value;
if(lbl_805705F4 != 0) {
OSClearContext(localContext);
OSSetCurrentContext(localContext);
((void (*)(void))lbl_805705F4)();
OSClearContext(localContext);
OSSetCurrentContext(context);
}
}
}
#pragma pop

#pragma global_optimizer off
void GXInitFifoBase(void *fifo, void *base, u32 size)
{
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 enabled;
    s32 rdwt = 0;

    M2C_FIELD(fifo, void **, 0x0) = base;
    M2C_FIELD(fifo, u8 **, 0x4) = (u8 *)base + size - 4;
    M2C_FIELD(fifo, u32 *, 0x8) = size;
    M2C_FIELD(fifo, s32 *, 0x1C) = rdwt;
    M2C_FIELD(fifo, u32 *, 0xC) = size - 0x4000;
    M2C_FIELD(fifo, u32 *, 0x10) = (size >> 1) & ~0x1F;
    enabled = OSDisableInterrupts();
    M2C_FIELD(fifo, void **, 0x14) = base;
    M2C_FIELD(fifo, void **, 0x18) = base;
    M2C_FIELD(fifo, s32 *, 0x1C) = rdwt;
    if (rdwt < 0) {
        M2C_FIELD(fifo, s32 *, 0x1C) = M2C_FIELD(fifo, s32 *, 0x8);
    }
    OSRestoreInterrupts(enabled);
}

#pragma opt_propagation off
s32 CPGPLinkCheck(void) {
    M2C_UNK OSReport(const void *, ...);
    extern u8 lbl_804E6A84[];
    extern u8 lbl_804E6A60[];
    extern u8 lbl_805705E8;
    extern u8 lbl_805705E9;
    extern u8 lbl_804222A0[];
    extern u8 lbl_804222B8[];
    s32 overlap;
    u32 aEnd;
    s32 d1;
    u32 bStart;
    u32 bEnd;
    u32 aStart;
    u32 same;
    

    same = 0;
    if (lbl_805705E8 == 0 || (u32)lbl_805705E9 == 0) {
        return 0;
    }
    aStart = *(u32 *)(bStart = (u32)lbl_804E6A60);
    bStart = M2C_FIELD(lbl_804E6A84, u32 *, 0);
    if (bStart == aStart) {
        same = 1;
    }
    aEnd = *(u32 *)((bEnd = (u32)lbl_804E6A60) + 4);
    bEnd = M2C_FIELD(lbl_804E6A84, u32 *, 4);
    if (bEnd == aEnd) {
        same += 1;
    }
    if (same == 2) {
        return 1;
    }
    d1 = bEnd - aStart;
    aStart = aEnd - bStart;
    overlap = 0;
    if ((d1 > 0 && (s32)aStart > 0) || (d1 < 0 && (s32)aStart < 0)) {
        overlap = 1;
    }
    if (overlap) {
        OSReport(lbl_804222A0);
        OSReport(lbl_804222B8, M2C_FIELD(lbl_804E6A60, u32 *, 0), M2C_FIELD(lbl_804E6A60, u32 *, 4));
    }
    return 0;
}
#pragma opt_propagation reset
#pragma global_optimizer off
#pragma global_optimizer on
void GXSetCPUFifo(void *arg0) {
    typedef struct { u32 w[8]; u8 wrap, bind_cpu, bind_gp, pad; } FifoCopy;
    extern u8 lbl_804E6A84[];
    extern u8 lbl_805705E8,lbl_80570600;
    extern void *__piReg;
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 CPGPLinkCheck(void);
    extern GXDataPointer __GXData;
    FifoCopy *fifo = arg0;
    s32 enabled=OSDisableInterrupts();
    void *gx;
    u32 reg;
    u32 write;
    if(!fifo) {
        lbl_805705E8=0;
        lbl_80570600=0;
        ((FifoCopy*)lbl_804E6A84)->bind_gp=0;
        ((FifoCopy*)lbl_804E6A84)->bind_cpu=0;
        OSRestoreInterrupts(enabled);
        return;
    }
    ((u32*)lbl_804E6A84)[8]=((u32*)fifo)[8];
    { u32 h,g,f,e,d,c,b,a; a=fifo->w[0]; b=fifo->w[1]; c=fifo->w[2]; d=fifo->w[3]; e=fifo->w[4]; f=fifo->w[5]; g=fifo->w[6]; h=fifo->w[7];
((u32*)lbl_804E6A84)[7]=h; ((u32*)lbl_804E6A84)[1]=b; ((u32*)lbl_804E6A84)[2]=c; ((u32*)lbl_804E6A84)[3]=d; ((u32*)lbl_804E6A84)[4]=e; ((u32*)lbl_804E6A84)[5]=f; ((u32*)lbl_804E6A84)[6]=g; ((u32*)lbl_804E6A84)[0]=a; }
    lbl_805705E8=1;
    ((FifoCopy*)lbl_804E6A84)->bind_cpu=1;
    if((u8)CPGPLinkCheck()) {
        lbl_80570600=1;
        ((FifoCopy*)lbl_804E6A84)->bind_gp=1;
        gx=__GXData;
        M2C_FIELD(__piReg,volatile u32*,0xC)=((FifoCopy*)lbl_804E6A84)->w[0]&0x3FFFFFFF;
        M2C_FIELD(__piReg,volatile u32*,0x10)=((FifoCopy*)lbl_804E6A84)->w[1]&0x3FFFFFFF;
        write = ((FifoCopy*)lbl_804E6A84)->w[6];
        M2C_FIELD(__piReg,volatile u32*,0x14)=__rlwimi(0,write,0,3,26);
        reg=M2C_FIELD(gx,u32*,0x10)|3;
        M2C_FIELD(gx,u32*,0x10)=reg;
        M2C_FIELD(__cpReg,volatile u16*,4)=reg;
        reg=(M2C_FIELD(gx,u32*,8)|4)&~8;
        M2C_FIELD(gx,u32*,8)=reg;
        M2C_FIELD(__cpReg,volatile u16*,2)=reg;
        reg=M2C_FIELD(gx,u32*,8)|0x10;
        M2C_FIELD(gx,u32*,8)=reg;
        M2C_FIELD(__cpReg,volatile u16*,2)=reg;
    } else {
        ((FifoCopy*)lbl_804E6A84)->bind_gp=0;
        if(lbl_80570600) {
            gx=__GXData;
            reg=M2C_FIELD(gx,u32*,8)&~0x10;
            M2C_FIELD(gx,u32*,8)=reg;
            M2C_FIELD(__cpReg,volatile u16*,2)=reg;
            lbl_80570600=0;
        }
        gx=__GXData;
        reg=M2C_FIELD(gx,u32*,8)&~12;
        M2C_FIELD(gx,u32*,8)=reg;
        M2C_FIELD(__cpReg,volatile u16*,2)=reg;
        M2C_FIELD(__piReg,volatile u32*,0xC)=((FifoCopy*)lbl_804E6A84)->w[0]&0x3FFFFFFF;
        M2C_FIELD(__piReg,volatile u32*,0x10)=((FifoCopy*)lbl_804E6A84)->w[1]&0x3FFFFFFF;
        write = ((FifoCopy*)lbl_804E6A84)->w[6];
        M2C_FIELD(__piReg,volatile u32*,0x14)=__rlwimi(0,write,0,3,26);
    }
    PPCSync();
    OSRestoreInterrupts(enabled);
}
#pragma global_optimizer reset

#pragma push
#pragma opt_pointer_analysis off
#pragma opt_common_subs off
void GXSetGPFifo(void *arg0) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 s32 CPGPLinkCheck(void);
   struct {GXFifoInfo *p;} fifo;
  extern GXDataPointer __GXData;
  void *gx;
 s32 enabled=OSDisableInterrupts();
 unsigned long reg;
 void *data;
 u16 *cp;
 u32 count,end,write,read,low,high,size,base;
 struct {u32 value;} flags;
 gx=__GXData;


 reg=M2C_FIELD(gx,u32*,8)&~1;
 M2C_FIELD(gx,u32*,8)=reg;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 reg=M2C_FIELD(gx,u32*,8)&~12;
 M2C_FIELD(gx,u32*,8)=reg;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 if(!arg0) {
 lbl_805705E9=0; lbl_80570600=0;
 reg=M2C_FIELD(gx,u32*,8)&~16;
 M2C_FIELD(gx,u32*,8)=reg;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 lbl_804E6A60[0x21]=0; lbl_804E6A60[0x22]=0;
 OSRestoreInterrupts(enabled); return;
 }
 fifo.p=(GXFifoInfo*)lbl_804E6A60;
 flags.value=((GXFifoInfo*)arg0)->flags;
 fifo.p->flags=flags.value;
 end=((GXFifoInfo*)arg0)->end;
 size=((GXFifoInfo*)arg0)->size;
 high=((GXFifoInfo*)arg0)->high;
 low=((GXFifoInfo*)arg0)->low;
 read=((GXFifoInfo*)arg0)->read;
 write=((GXFifoInfo*)arg0)->write;
 count=((GXFifoInfo*)arg0)->count;
 base=((GXFifoInfo*)arg0)->base;
 fifo.p->end=end;
 cp=__cpReg;
 fifo.p->size=size;
 fifo.p->high=high;
 fifo.p->low=low;
 fifo.p->read=read;
 fifo.p->write=write;
 fifo.p->count=count;
 lbl_805705E9=1; lbl_804E6A60[0x22]=1;
 fifo.p->base=base;
 M2C_FIELD(cp,volatile u16*,0x20)=base;
 cp=__cpReg;
 M2C_FIELD(cp,volatile u16*,0x24)=((GXFifoInfo*)lbl_804E6A60)->end;
 cp=__cpReg;
 M2C_FIELD(cp,volatile u16*,0x30)=((GXFifoInfo*)lbl_804E6A60)->count;
 cp=__cpReg;
 M2C_FIELD(cp,volatile u16*,0x34)=((GXFifoInfo*)lbl_804E6A60)->write;
 cp=__cpReg;
 M2C_FIELD(cp,volatile u16*,0x38)=((GXFifoInfo*)lbl_804E6A60)->read;
 cp=__cpReg;
 M2C_FIELD(cp,volatile u16*,0x28)=((GXFifoInfo*)lbl_804E6A60)->high;
 cp=__cpReg;
 M2C_FIELD(cp,volatile u16*,0x2C)=((GXFifoInfo*)lbl_804E6A60)->low;
 M2C_FIELD(__cpReg,volatile u16*,0x22)=(((GXFifoInfo*)lbl_804E6A60)->base>>16)&0x3FFF;
 M2C_FIELD(__cpReg,volatile u16*,0x26)=(((GXFifoInfo*)lbl_804E6A60)->end>>16)&0x3FFF;
 M2C_FIELD(__cpReg,volatile u16*,0x32)=(s32)((GXFifoInfo*)lbl_804E6A60)->count>>16;
 M2C_FIELD(__cpReg,volatile u16*,0x36)=(((GXFifoInfo*)lbl_804E6A60)->write>>16)&0x3FFF;
 M2C_FIELD(__cpReg,volatile u16*,0x3A)=(((GXFifoInfo*)lbl_804E6A60)->read>>16)&0x3FFF;
 M2C_FIELD(__cpReg,volatile u16*,0x2A)=((GXFifoInfo*)lbl_804E6A60)->high>>16;
 M2C_FIELD(__cpReg,volatile u16*,0x2E)=((GXFifoInfo*)lbl_804E6A60)->low>>16;
 PPCSync();
 if((u8)CPGPLinkCheck()) {
 lbl_80570600=1; lbl_804E6A60[0x21]=1;
 reg=(M2C_FIELD(gx,u32*,8)|4)&~8;
 M2C_FIELD(gx,u32*,8)=reg; M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 reg=M2C_FIELD(gx,u32*,8)|16;
 M2C_FIELD(gx,u32*,8)=reg; M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 }else {
 lbl_80570600=0; lbl_804E6A60[0x21]=0;
 reg=M2C_FIELD(gx,u32*,8)&~12;
 M2C_FIELD(gx,u32*,8)=reg; M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 reg=M2C_FIELD(gx,u32*,8)&~16;
 M2C_FIELD(gx,u32*,8)=reg; M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 }
 reg=M2C_FIELD(gx,u32*,8);
 cp=__cpReg;
 data=__GXData;
 reg&=~2; reg&=~32;
 M2C_FIELD(cp,volatile u16*,2)=reg;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 reg=M2C_FIELD(data,u32*,16)|3;
 M2C_FIELD(data,u32*,16)=reg;
 M2C_FIELD(__cpReg,volatile u16*,4)=reg;
 reg=M2C_FIELD(gx,u32*,8)|1;
 M2C_FIELD(gx,u32*,8)=reg; M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 OSRestoreInterrupts(enabled);
}
#pragma pop
s32 __GXSaveFifo(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
         extern void *__piReg;
     extern u8 lbl_804E6A84[];
    extern u8 lbl_804E6A60[];
    extern u8 lbl_805705E8;
    extern u8 lbl_805705E9;
    extern u8 lbl_80570600;
    M2C_UNK level;
    u8 enabled;
    u32 pi;
    s32 diff;
    u32 v;
    u8 *cp;

    level = OSDisableInterrupts();
    enabled = lbl_805705E8;
    if (enabled != 0) {
        pi = M2C_FIELD(__piReg, u32 *, 0x14);
        M2C_FIELD(lbl_804E6A84, u32 *, 0x18) = (pi & 0x1FFFFFE0) + 0x80000000;
        M2C_FIELD(lbl_804E6A84, u8 *, 0x20) = (pi >> 29) & 1;
    }
    if (lbl_805705E9 != 0) {
        cp = __cpReg;
        v = (M2C_FIELD(cp, u16 *, 0x3A) << 16) | M2C_FIELD(cp, u16 *, 0x38);
        M2C_FIELD(lbl_804E6A60, u32 *, 0x14) = v + 0x80000000;
        v = (M2C_FIELD(cp, u16 *, 0x32) << 16) | M2C_FIELD(cp, u16 *, 0x30);
        M2C_FIELD(lbl_804E6A60, u32 *, 0x1C) = v;
    }
    if (lbl_80570600 != 0) {
        M2C_FIELD(lbl_804E6A84, u32 *, 0x14) = M2C_FIELD(lbl_804E6A60, u32 *, 0x14);
        M2C_FIELD(lbl_804E6A84, u32 *, 0x1C) = M2C_FIELD(lbl_804E6A60, u32 *, 0x1C);
        M2C_FIELD(lbl_804E6A60, u32 *, 0x18) = M2C_FIELD(lbl_804E6A84, u32 *, 0x18);
        M2C_FIELD(lbl_804E6A60, u8 *, 0x20) = M2C_FIELD(lbl_804E6A84, u8 *, 0x20);
    } else if (enabled != 0) {
        diff = M2C_FIELD(lbl_804E6A84, u32 *, 0x18) - M2C_FIELD(lbl_804E6A84, u32 *, 0x14);
        M2C_FIELD(lbl_804E6A84, u32 *, 0x1C) = diff;
        if (diff < 0) {
            M2C_FIELD(lbl_804E6A84, u32 *, 0x1C) = diff + M2C_FIELD(lbl_804E6A84, u32 *, 0x8);
        }
    }
    OSRestoreInterrupts(level);
}
#pragma global_optimizer reset

#pragma global_optimizer reset
u8 __GXIsGPFifoReady(void) {
    extern u8 lbl_805705E9;
    return lbl_805705E9;
}

s32 fn_80312060(void *arg0) {
    typedef struct Info {
        u32 words[9];
    } Info;
    M2C_UNK __GXSaveFifo();
    extern u8 lbl_804E6A84[];
    extern u8 lbl_805705E8;

    if (lbl_805705E8 == 0) {
        return 0;
    }
    __GXSaveFifo();
    *(Info *) arg0 = *(Info *) lbl_804E6A84;
    return 1;
}

s32 fn_803120F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

u8 fn_80312100(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20);
}

s32 fn_80312110(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805705F4;
    M2C_UNK level;
    s32 old;

    old = lbl_805705F4;
    level = OSDisableInterrupts();
    lbl_805705F4 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void __GXFifoInit(void) {
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    M2C_UNK memset(void *, s32, s32);
    u32 OSGetCurrentThread();
    void GXCPInterruptHandler();
    extern u32 lbl_805705FC;
    extern u32 lbl_805705F8;
    extern u8 lbl_804E6A84[];
    extern u8 lbl_804E6A60[];
    extern u8 lbl_805705E8;
    extern u8 lbl_805705E9;

    __OSSetInterruptHandler(0x11, GXCPInterruptHandler);
    __OSUnmaskInterrupts(0x4000);
    lbl_805705FC = OSGetCurrentThread();
    lbl_805705F8 = 0;
    memset(lbl_804E6A84, 0, 0x24);
    memset(lbl_804E6A60, 0, 0x24);
    lbl_805705E8 = 0;
    lbl_805705E9 = 0;
}

void fn_803121E0(void) {
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 extern GXDataPointer __GXData;
 extern void *__piReg;
 s32 enabled;
 void *gx;
 void *data;
 u32 pi = 0;
 if (lbl_805705E9) {
 enabled=OSDisableInterrupts();
 gx=__GXData;
 M2C_FIELD(gx,u32*,8)&=~1;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 M2C_FIELD(gx,u32*,8)&=~12;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 M2C_FIELD(lbl_804E6A60,u32*,0x14)=M2C_FIELD(lbl_804E6A60,u32*,0x18);
 M2C_FIELD(lbl_804E6A60,s32*,0x1C)=0;
 M2C_FIELD(__cpReg,volatile u16*,0x30)=0;
 M2C_FIELD(__cpReg,volatile u16*,0x34)=M2C_FIELD(lbl_804E6A60,u32*,0x18);
 M2C_FIELD(__cpReg,volatile u16*,0x38)=M2C_FIELD(lbl_804E6A60,u32*,0x14);
 M2C_FIELD(__cpReg,volatile u16*,0x32)=M2C_FIELD(lbl_804E6A60,s32*,0x1C)>>16;
 M2C_FIELD(__cpReg,volatile u16*,0x36)=(M2C_FIELD(lbl_804E6A60,u32*,0x18)>>16)&0x3FFF;
 M2C_FIELD(__cpReg,volatile u16*,0x3A)=(M2C_FIELD(lbl_804E6A60,u32*,0x14)>>16)&0x3FFF;
 PPCSync();
 if(lbl_80570600) {
 M2C_FIELD(lbl_804E6A84,u32*,0x14)=M2C_FIELD(lbl_804E6A60,u32*,0x14);
 M2C_FIELD(lbl_804E6A84,u32*,0x18)=M2C_FIELD(lbl_804E6A60,u32*,0x18);
 M2C_FIELD(lbl_804E6A84,s32*,0x1C)=M2C_FIELD(lbl_804E6A60,s32*,0x1C);
 pi=__rlwimi(pi,M2C_FIELD(lbl_804E6A60,u32*,0x18),0,3,26);
 M2C_FIELD(__piReg,volatile u32*,0x14)=pi;
 M2C_FIELD(gx,u32*,8)=(M2C_FIELD(gx,u32*,8)|4)&~8;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 M2C_FIELD(gx,u32*,8)|=16;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 }
 data=__GXData;
 M2C_FIELD(gx,u32*,8)=__rlwinm(M2C_FIELD(gx,u32*,8)&~2,0,27,25);
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 lbl_805705F0=0;
 M2C_FIELD(data,u32*,0x10)|=3;
 M2C_FIELD(__cpReg,volatile u16*,4)=M2C_FIELD(data,u32*,0x10);
 M2C_FIELD(gx,u32*,8)|=1;
 M2C_FIELD(__cpReg,volatile u16*,2)=M2C_FIELD(gx,u32*,8);
 OSRestoreInterrupts(enabled);
 }
}

void GXSetVtxDesc(u32 arg0, u32 arg1) {
    extern GXDataPointer __GXData;
    switch (arg0) {
    case 0: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 0, 31, 31);
        break;
    }
    case 1: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 1, 30, 30);
        break;
    }
    case 2: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 2, 29, 29);
        break;
    }
    case 3: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 3, 28, 28);
        break;
    }
    case 4: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 4, 27, 27);
        break;
    }
    case 5: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 5, 26, 26);
        break;
    }
    case 6: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 6, 25, 25);
        break;
    }
    case 7: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 7, 24, 24);
        break;
    }
    case 8: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 8, 23, 23);
        break;
    }
    case 9: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 9, 21, 22);
        break;
    }
    case 10:
        if (arg1 != 0) {
            void *gx = __GXData;
            M2C_FIELD(gx, u8 *, 0x524) = 1;
            M2C_FIELD(gx, u8 *, 0x525) = 0;
            M2C_FIELD(gx, u32 *, 0x520) = arg1;
        } else {
            void *gx = __GXData;
            M2C_FIELD(gx, u8 *, 0x524) = 0;
        }
        break;
    case 25:
        if (arg1 != 0) {
            void *gx = __GXData;
            M2C_FIELD(gx, u8 *, 0x525) = 1;
            M2C_FIELD(gx, u8 *, 0x524) = 0;
            M2C_FIELD(gx, u32 *, 0x520) = arg1;
        } else {
            void *gx = __GXData;
            M2C_FIELD(gx, u8 *, 0x525) = 0;
        }
        break;
    case 11: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 13, 17, 18);
        break;
    }
    case 12: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x14) = __rlwimi(M2C_FIELD(gx, u32 *, 0x14), arg1, 15, 15, 16);
        break;
    }
    case 13: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 0, 30, 31);
        break;
    }
    case 14: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 2, 28, 29);
        break;
    }
    case 15: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 4, 26, 27);
        break;
    }
    case 16: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 6, 24, 25);
        break;
    }
    case 17: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 8, 22, 23);
        break;
    }
    case 18: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 10, 20, 21);
        break;
    }
    case 19: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 12, 18, 19);
        break;
    }
    case 20: {
        void *gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x18) = __rlwimi(M2C_FIELD(gx, u32 *, 0x18), arg1, 14, 16, 17);
        break;
    }
    case 22:
        break;
    case 23:
        break;
    case 24:
        break;
    }
    {
        void *gx = __GXData;
        if (M2C_FIELD(gx, u8 *, 0x524) != 0 || M2C_FIELD(gx, u8 *, 0x525) != 0) {
            void *h = __GXData;
            M2C_FIELD(h, u32 *, 0x14) = __rlwimi(M2C_FIELD(h, u32 *, 0x14), M2C_FIELD(h, u32 *, 0x520), 11, 19, 20);
        } else {
            M2C_FIELD(gx, u32 *, 0x14) = M2C_FIELD(gx, u32 *, 0x14) & ~0x1800;
        }
        M2C_FIELD(gx, u32 *, 0x5FC) |= 8;
    }
}

#pragma push
#pragma scheduling 750
void __GXSetVCD(void) {
    extern GXDataPointer __GXData;
    u32 nrm;
    u32 cols;
    u32 tex;
    u8 *gx;
    *(volatile u8 *) 0xCC008000 = 8;
    gx = (u8 *)__GXData;
    *(volatile u8 *) 0xCC008000 = 0x50;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x14);
    *(volatile u8 *) 0xCC008000 = 8;
    *(volatile u8 *) 0xCC008000 = 0x60;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x18);
    nrm = gx[0x525] ? 2 : (gx[0x524] != 0);
    cols = (u32) (33 - __cntlzw((M2C_FIELD(gx, u32 *, 0x14) >> 13) & 0xF)) >> 1;
    tex = (u32) (33 - __cntlzw(M2C_FIELD(gx, u32 *, 0x18) & 0xFFFF)) >> 1;
    *(volatile u8 *) 0xCC008000 = 0x10;
    *(volatile u32 *) 0xCC008000 = 0x1008;
    tex = (tex << 4) | cols;
    *(volatile u32 *) 0xCC008000 = tex | (nrm << 2);
    M2C_FIELD(gx, u16 *, 2) = 1;
}
#pragma pop
#pragma opt_prologue off
void __GXCalculateVLim(void) {
extern GXDataPointer __GXData;
extern u8 lbl_8056F7C8[8],lbl_8056F7C0[4],lbl_8056F7C4[4];
u32 lo,hi; s32 nbt; u32 normal; s32 n; u32 size;
void *gx=__GXData;
if(M2C_FIELD(gx,u16*,4)!=0){
lo=M2C_FIELD(gx,u32*,0x14); hi=M2C_FIELD(gx,u32*,0x18);
nbt=(M2C_FIELD(gx,u32*,0x1C)>>9)&1;
normal=lbl_8056F7C8[(lo>>11)&3];
size=lo&1;
size+=((lo>>1)&1);
size+=((lo>>2)&1);
size+=((lo>>3)&1);
size+=((lo>>4)&1);
size+=((lo>>5)&1);
size+=((lo>>6)&1);
size+=((lo>>7)&1);
size+=((lo>>8)&1);
size+=lbl_8056F7C8[(lo>>9)&3];
size+=normal*(nbt==1?3:1);
size+=lbl_8056F7C0[(lo>>13)&3];
size+=lbl_8056F7C0[(lo>>15)&3];
size+=lbl_8056F7C4[(hi>>0)&3];
size+=lbl_8056F7C4[(hi>>2)&3];
size+=lbl_8056F7C4[(hi>>4)&3];
size+=lbl_8056F7C4[(hi>>6)&3];
size+=lbl_8056F7C4[(hi>>8)&3];
size+=lbl_8056F7C4[(hi>>10)&3];
size+=lbl_8056F7C4[(hi>>12)&3];
size+=lbl_8056F7C4[(hi>>14)&3];
M2C_FIELD(gx,u16*,6)=size;
}
}

void GXClearVtxDesc(void) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = 0;

    reg = __rlwimi(reg, 1, 9, 21, 22);
    M2C_FIELD(gx, u32 *, 0x14) = reg;
    M2C_FIELD(gx, u32 *, 0x18) = 0;
    M2C_FIELD(gx, u8 *, 0x524) = 0;
    M2C_FIELD(gx, u8 *, 0x525) = 0;
    M2C_FIELD(gx, u32 *, 0x5FC) |= 8;
}

void GXSetVtxAttrFmt(u32 format, s32 attr, s32 count, u32 type, u32 frac) {
extern GXDataPointer __GXData;
u8 *gx=(u8 *)__GXData+format*4;
switch(attr) {
case 9:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,0,31,31);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,1,28,30);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),frac,4,23,27);
break;
case 10: case 25:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,10,19,21);
if(count==2) { M2C_FIELD(gx,u32*,0x1c) |= 0x200; M2C_FIELD(gx,u32*,0x1c) |= 0x80000000; } else {
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,9,22,22);
M2C_FIELD(gx,u32*,0x1c) &= 0x7fffffff; }
break;
case 11:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,13,18,18);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,14,15,17);
break;
case 12:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,17,14,14);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,18,11,13);
break;
case 13:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,21,10,10);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,22,7,9);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),frac,25,2,6);
break;
case 14:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,0,31,31);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,1,28,30);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),frac,4,23,27);
break;
case 15:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,9,22,22);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,10,19,21);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),frac,13,14,18);
break;
case 16:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,18,13,13);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,19,10,12);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),frac,22,5,9);
break;
case 17:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,27,4,4);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,28,1,3);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,0,27,31);
break;
case 18:
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),count,5,26,26);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),type,6,23,25);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,9,18,22);
break;
case 19:
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),count,14,17,17);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),type,15,14,16);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,18,9,13);
break;
case 20:
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),count,23,8,8);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),type,24,5,7);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,27,0,4);
break;
}
gx=(u8*)__GXData;
M2C_FIELD(gx,u32*,0x5fc)|=0x10;
M2C_FIELD(gx,u8*,0x5fb)|=(u8)(1 << (u8)format);
}

void GXSetVtxAttrFmtv(u32 format, u8 *list) {
extern GXDataPointer __GXData;
u32 frac;
u8 *gx;
s32 count;
u32 type;
s32 attr;
gx=(u8 *)__GXData+format*4;
while((s32)M2C_FIELD(list,u32*,0)!=255) {
attr=M2C_FIELD(list,s32*,0);
frac=M2C_FIELD(list,u8*,12);
type=M2C_FIELD(list,u32*,8);
count=M2C_FIELD(list,s32*,4);
switch(attr) {
case 9:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,0,31,31);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,1,28,30);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),frac,4,23,27);
break;
case 10: case 25:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,10,19,21);
if(count==2) { M2C_FIELD(gx,u32*,0x1c) |= 0x200; M2C_FIELD(gx,u32*,0x1c) |= 0x80000000; } else {
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,9,22,22);
M2C_FIELD(gx,u32*,0x1c) &= 0x7fffffff; }
break;
case 11:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,13,18,18);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,14,15,17);
break;
case 12:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,17,14,14);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,18,11,13);
break;
case 13:
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),count,21,10,10);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),type,22,7,9);
M2C_FIELD(gx,u32*,0x1c)=__rlwimi(M2C_FIELD(gx,u32*,0x1c),frac,25,2,6);
break;
case 14:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,0,31,31);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,1,28,30);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),frac,4,23,27);
break;
case 15:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,9,22,22);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,10,19,21);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),frac,13,14,18);
break;
case 16:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,18,13,13);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,19,10,12);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),frac,22,5,9);
break;
case 17:
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),count,27,4,4);
M2C_FIELD(gx,u32*,0x3c)=__rlwimi(M2C_FIELD(gx,u32*,0x3c),type,28,1,3);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,0,27,31);
break;
case 18:
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),count,5,26,26);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),type,6,23,25);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,9,18,22);
break;
case 19:
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),count,14,17,17);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),type,15,14,16);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,18,9,13);
break;
case 20:
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),count,23,8,8);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),type,24,5,7);
M2C_FIELD(gx,u32*,0x5c)=__rlwimi(M2C_FIELD(gx,u32*,0x5c),frac,27,0,4);
break;
}
list+=16;
}
gx=(u8*)__GXData;
M2C_FIELD(gx,u32*,0x5fc)|=0x10;
M2C_FIELD(gx,u8*,0x5fb)|=(u8)(1 << (u8)format);
}

void __GXSetVAT(void) {
    extern GXDataPointer __GXData;
    void *gx;
    u32 i;
    u32 dirty;

    i = 0;
    gx = __GXData;
    dirty = M2C_FIELD(gx, u8 *, 0x5FB);
    do {
        if (dirty & 1) {
            *(volatile u8 *) 0xCC008000 = 8;
            *(volatile u8 *) 0xCC008000 = i | 0x70;
            *(volatile u32 *) 0xCC008000 = M2C_FIELD((u8 *) gx + i * 4, u32 *, 0x1C);
            *(volatile u8 *) 0xCC008000 = 8;
            *(volatile u8 *) 0xCC008000 = i | 0x80;
            *(volatile u32 *) 0xCC008000 = M2C_FIELD((u8 *) gx + i * 4, u32 *, 0x3C);
            *(volatile u8 *) 0xCC008000 = 8;
            *(volatile u8 *) 0xCC008000 = i | 0x90;
            *(volatile u32 *) 0xCC008000 = M2C_FIELD((u8 *) gx + i * 4, u32 *, 0x5C);
        }
        dirty >>= 1;
        i++;
    } while (dirty != 0);
    *(volatile u8 *) 0xCC008000 = 0;
    M2C_FIELD(gx, u8 *, 0x5FB) = 0;
}

void GXSetArray(s32 arg0, u32 arg1, u32 arg2) {
    s32 reg;

    if (arg0 == 0x19) {
        arg0 = 0xA;
    }
    reg = arg0 - 9;
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = reg | 0xA0;
    *(volatile u32 *)0xCC008000 = arg1 & 0x3FFFFFFF;
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = reg | 0xB0;
    *(volatile u32 *)0xCC008000 = arg2;
}

void GXInvalidateVtxCache(void) {
    *(s8 *)0xCC008000 = 0x48;
}

void GXSetTexCoordGen2(s32 coord,s32 type,s32 source,u32 matrix,u32 normalize,s32 post) {
 extern GXDataPointer __GXData;
 u32 reg,row,form,dual;
 u8 *gx,*slot;
 reg=0;form=0;row=5;
 switch(source) {
 case 0:row=0;form=1;break;
 case 1:row=1;form=1;break;
 case 2:row=3;form=1;break;
 case 3:row=4;form=1;break;
 case 19:row=2;break;
 case 20:row=2;break;
 case 4:row=5;break;
case 5:row=6;break;
case 6:row=7;break;
case 7:row=8;break;
case 8:row=9;break;
case 9:row=10;break;
case 10:row=11;break;
case 11:row=12;break;
 }
 switch(type) {
 case 1:
 reg=0;reg=__rlwimi(reg,form,2,29,29);reg=__rlwimi(reg,row,7,20,24);
 break;
 case 0:
 reg=0;reg=__rlwinm(reg,0,31,29)|2;reg=__rlwimi(reg,form,2,29,29);reg=__rlwimi(reg,row,7,20,24);
 break;
 case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:
 reg=0;reg=__rlwimi(reg,form,2,29,29);reg=__rlwimi(reg,1,4,25,27);
 reg=__rlwimi(reg,row,7,20,24);reg=__rlwimi(reg,source-12,12,17,19);reg=__rlwimi(reg,type-2,15,14,16);
 break;
 case 10:
 reg=0;reg=__rlwimi(reg,form,2,29,29);
 if(source==19)reg=__rlwimi(reg,2,4,25,27);else reg=__rlwimi(reg,3,4,25,27);
 reg=__rlwimi(reg,2,7,20,24);break;
 }
 gx=(u8*)__GXData;slot=gx+coord*4;
 M2C_FIELD(slot,u32*,0xC8)=reg;
 M2C_FIELD(gx,u32*,0x5FC)|=0x10000<<coord;
 dual=0;dual=__rlwimi(dual,post-64,0,26,31);dual=__rlwimi(dual,normalize,8,23,23);
 M2C_FIELD(slot,u32*,0xE8)=dual;
 switch(coord) {
 case 0: M2C_FIELD(gx,u32*,0x80)=__rlwimi(M2C_FIELD(gx,u32*,0x80),matrix,6,20,25); break;
case 1: M2C_FIELD(gx,u32*,0x80)=__rlwimi(M2C_FIELD(gx,u32*,0x80),matrix,12,14,19); break;
case 2: M2C_FIELD(gx,u32*,0x80)=__rlwimi(M2C_FIELD(gx,u32*,0x80),matrix,18,8,13); break;
case 3: M2C_FIELD(gx,u32*,0x80)=__rlwimi(M2C_FIELD(gx,u32*,0x80),matrix,24,2,7); break;
case 4: M2C_FIELD(gx,u32*,0x84)=__rlwimi(M2C_FIELD(gx,u32*,0x84),matrix,0,26,31); break;
case 5: M2C_FIELD(gx,u32*,0x84)=__rlwimi(M2C_FIELD(gx,u32*,0x84),matrix,6,20,25); break;
case 6: M2C_FIELD(gx,u32*,0x84)=__rlwimi(M2C_FIELD(gx,u32*,0x84),matrix,12,14,19); break;
default: M2C_FIELD(gx,u32*,0x84)=__rlwimi(M2C_FIELD(gx,u32*,0x84),matrix,18,8,13); break;
 }
 M2C_FIELD(gx,u32*,0x5FC)|=0x4000000;
}

M2C_UNK GXSetNumTexGens(M2C_UNK arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 0, 28, 31);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x02000004;
}

void GXSetMisc(s32 arg0, u32 arg1) {
    extern GXDataPointer __GXData;
    void *gx;

    switch (arg0) {
    case 1:
        gx = __GXData;
        M2C_FIELD(gx, u16 *, 4) = arg1;
        M2C_FIELD(gx, u16 *, 0) = (u16) arg1 == 0;
        M2C_FIELD(gx, u16 *, 2) = 1;
        if ((u16) arg1 != 0) {
            M2C_FIELD(gx, u32 *, 0x5FC) |= 8;
        }
        break;
    case 2:
        M2C_FIELD(__GXData, u8 *, 0x5F9) = arg1 != 0;
        break;
    case 3:
        M2C_FIELD(__GXData, u8 *, 0x5FA) = arg1 != 0;
        break;
    }
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
void fn_80312F50(void) {
    extern GXDataPointer const __GXDataC;
    void __GXSetDirtyState(void);
    void PPCSync(void);
    void *gx = __GXDataC;

    if (M2C_FIELD(gx, s32 *, 0x5FC) != 0) {
        __GXSetDirtyState();
    }
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    PPCSync();
}
#pragma pop
void fn_80312FB0(void) {
    M2C_UNK PPCMtwpar(M2C_UNK);
    s32 PPCMfwpar();
    do {

    } while (PPCMfwpar() & 1);
    PPCMtwpar(0x0C008000);
}

#pragma dont_inline on
void fn_80312FF0(void){
extern GXDataPointer __GXData;
extern volatile u16 *__memReg;
u64 OSGetTime(void);
u8 __GXIsGPFifoReady(void);
u32 last,now;
u32 check;
s64 start;
if(M2C_FIELD(__GXData,u8*,0x5FA) && __GXIsGPFifoReady()){
{
u32 lo,hi,prev;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
last=((u32)hi<<16)|lo;
}
do{
start=OSGetTime();
while((s64)OSGetTime()-start<=8){}
{
u32 hi,prev,lo;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
now=((u32)hi<<16)|lo;
}
check=last;
last=now;
}while(now!=check);
}
*(volatile u32*)0xCC003018=1;
start=OSGetTime();
while((s64)OSGetTime()-start<=50){}
*(volatile u32*)0xCC003018=0;
start=OSGetTime();
while((s64)OSGetTime()-start<=5){}
}

void fn_80313160(void){
extern GXDataPointer __GXData;
extern volatile u16 *__memReg;
u64 OSGetTime(void);
u8 __GXIsGPFifoReady(void);
u32 last,now;
u32 check;
s64 start;
void *gx=__GXData;
void fn_803121E0(void);
void __GXInitRevisionBits(void);
void PPCSync(void);
void __GXSetDirtyState(void);
if(M2C_FIELD(gx,u8*,0x5FA) && __GXIsGPFifoReady()){
{
u32 prev,hi,lo;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
last=((u32)hi<<16)|lo;
}
do{
start=OSGetTime();
while((s64)OSGetTime()-start<=8){}
{
u32 prev,lo,hi;
u32 mem;
mem=(u32)__memReg;
hi=*(volatile u16*)(mem+0x4E);
do{prev=hi;lo=*(volatile u16*)(mem+0x50);hi=*(volatile u16*)(mem+0x4E);}while(hi!=prev);
now=((u32)hi<<16)|lo;
}
check=last;
last=now;
}while(now!=check);
}
*(volatile u32*)0xCC003018=1;
start=OSGetTime();
while((s64)OSGetTime()-start<=50){}
*(volatile u32*)0xCC003018=0;
start=OSGetTime();
while((s64)OSGetTime()-start<=5){}

if(__GXIsGPFifoReady()) {
fn_803121E0();
__GXInitRevisionBits();
M2C_FIELD(gx,u32*,0x5FC)=0;
if(M2C_FIELD(gx,u32*,0x5FC)) __GXSetDirtyState();
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
*(volatile u32*)0xCC008000=0;
PPCSync();
}
}

#pragma global_optimizer off
void fn_80313320(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    void __GXSetDirtyState(void);
    void PPCSync(void);
    extern GXDataPointer __GXData;
    extern u8 lbl_80570610;
    extern M2C_UNK lbl_80570608;
    M2C_UNK level;
    void *gx;
    level = OSDisableInterrupts();
    *(volatile u8 *)0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *)0xCC008000 = 0x45000002;
    if (M2C_FIELD(gx, const s32 *, 0x5FC) != 0) {
        __GXSetDirtyState();
    }
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;

    PPCSync();
    lbl_80570610 = 0;
    OSRestoreInterrupts(level);
    M2C_FIELD(gx, u16 *, 2) = 0;
    level = OSDisableInterrupts();
    while (lbl_80570610 == 0) {
        OSSleepThread(&lbl_80570608);
    }
    OSRestoreInterrupts(level);
}
#pragma global_optimizer reset

void fn_803133F0(void) {
    extern GXDataPointer __GXData;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x22C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313420(u32 arg0, u8 arg1) {
    extern volatile u16 *__peReg;
    __peReg[3] = (u16)(((arg0 << 8) & 0xFFFFFF00) | arg1);
}

void fn_80313430(u32 arg0) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg0, 0, 30, 31);
    reg |= 4;
    __peReg[4] = reg;
}

void fn_80313450(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 11; u16 b : 1; u16 c : 4; } *)__peReg)->b = arg0;
}

void fn_80313470(s32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    extern volatile u16 *__peReg;
    u32 reg;

    reg = __peReg[1];
    reg = __rlwimi(reg, (arg0 == 1 || arg0 == 3) ? 1 : 0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    reg = __rlwimi(reg, 0x41, 24, 0, 7);
    __peReg[1] = reg;
}

void fn_803134D0(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 12; u16 b : 1; u16 c : 3; } *)__peReg)->b = arg0;
}

void fn_803134F0(u32 arg0, u32 arg1) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    __peReg[2] = reg;
}

void fn_80313510(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 13; u16 b : 1; u16 c : 2; } *)__peReg)->b = arg0;
}

void fn_80313530(u32 arg0, u32 arg1, u32 arg2) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    __peReg[0] = reg;
}

s32 fn_80313550(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_80570618;
    M2C_UNK level;
    s32 old;

    old = lbl_80570618;
    level = OSDisableInterrupts();
    lbl_80570618 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_803135A0(s32 arg0, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    extern volatile u16 *__peReg;
    extern s32 lbl_80570618;
    u8 ctx[0x2C8];
    u16 token;

    token = __peReg[7];
    if (lbl_80570618 != 0) {
        OSClearContext(ctx);
        OSSetCurrentContext(ctx);
        ((void (*)(u16)) lbl_80570618)(token);
        OSClearContext(ctx);
        OSSetCurrentContext(arg1);
    }
    __peReg[5] |= 4;
}

s32 fn_80313630(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_80570614;
    M2C_UNK level;
    s32 old;

    old = lbl_80570614;
    level = OSDisableInterrupts();
    lbl_80570614 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_80313680(s32 arg0, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern volatile u16 *__peReg;
    extern s32 lbl_80570614;
    extern u8 lbl_80570610;
    extern M2C_UNK lbl_80570608;
    u8 ctx[0x2C8];

    __peReg[5] |= 8;
    lbl_80570610 = 1;
    if (lbl_80570614 != 0) {
        OSClearContext(ctx);
        OSSetCurrentContext(ctx);
        ((void (*)(void)) lbl_80570614)();
        OSClearContext(ctx);
        OSSetCurrentContext(arg1);
    }
    OSWakeupThread(&lbl_80570608);
}

void __GXPEInit(void) {
    M2C_UNK OSInitThreadQueue(M2C_UNK *);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    extern volatile u16 *__peReg;
    extern M2C_UNK lbl_80570608;

    __OSSetInterruptHandler(0x12, fn_803135A0);
    __OSSetInterruptHandler(0x13, fn_80313680);
    OSInitThreadQueue(&lbl_80570608);
    __OSUnmaskInterrupts(0x2000);
    __OSUnmaskInterrupts(0x1000);
    __peReg[5] |= 0xF;
}


#pragma push
#pragma opt_lifetimes off
#pragma scheduling 7400
#pragma push
#pragma opt_lifetimes off
#pragma use_lmw_stmw off
void __GXSetDirtyState(void) {
 void __GXSetSUTexRegs(void); void __GXUpdateBPMask(void); void __GXSetMatrixIndex(s32); void __GXSetViewport(void); void __GXSetProjection(void);
 extern GXDataPointer __GXData;
 u8 *gx=__GXData;
 u32 dirty=M2C_FIELD(gx,u32*,0x5FC);
 if(dirty&1) __GXSetSUTexRegs();
 if(dirty&2) __GXUpdateBPMask();
 if(dirty&4) {
 u8 *data;
 *(volatile u8*)0xCC008000=0x61;
 data=__GXData;
 *(volatile u32*)0xCC008000=M2C_FIELD(data,u32*,0x254);
 M2C_FIELD(data,u16*,2)=0;
 }
 if(dirty&8) __GXSetVCD();
 if(dirty&16) __GXSetVAT();
 if(dirty&24) __GXCalculateVLim();
 dirty &= 0xFFFFFF00;
 if(dirty) {
 u32 mask=dirty&0xF00;
 if(mask) {if(mask&256) {*(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=4106; *(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,168);}
if(mask&512) {*(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=4107; *(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,172);}
if(mask&1024) {*(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=4108; *(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,176);}
if(mask&2048) {*(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=4109; *(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,180);}
}
 {u8 *p; u32 reg; u32 bits; bits=dirty&0x100F000;
 if(bits) {
 reg=0x100E;
 if(bits&0x1000000) {
 u32 value=(M2C_FIELD(gx,u32*,0x254)>>4)&7;
 *(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=0x1009; *(volatile u32*)0xCC008000=value;
 }
 p=gx;
 bits=(bits>>12)&15;
 while(bits) {
 if(bits&1) {*(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=reg; *(volatile u32*)0xCC008000=M2C_FIELD(p,u32*,0xB8);}
 bits>>=1; p+=4;reg++;
 }
 }}
 {u32 reg2; u32 reg; u8 *p; u32 bits; bits=dirty&0x2FF0000;
 if(bits) {
 reg=0x1040;
 if(bits&0x2000000) {
 u32 value=M2C_FIELD(gx,u32*,0x254)&15;
 *(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=0x103F; *(volatile u32*)0xCC008000=value;
 }
 p=gx;bits=(bits>>16)&255;
 while(bits) {
 reg2=reg+16;
 if(bits&1) {*(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=reg; *(volatile u32*)0xCC008000=M2C_FIELD(p,u32*,0xC8);
 *(volatile u8*)0xCC008000=0x10; *(volatile u32*)0xCC008000=reg2; *(volatile u32*)0xCC008000=M2C_FIELD(p,u32*,0xE8);}
 bits>>=1;reg++;p+=4;
 }
 }}
 if(dirty&0x4000000) {__GXSetMatrixIndex(0);__GXSetMatrixIndex(5);}
 if(dirty&0x10000000) __GXSetViewport();
 if(dirty&0x8000000) __GXSetProjection();
 M2C_FIELD(gx,u16*,2)=1;
 }
 M2C_FIELD(gx,u32*,0x5FC)=0;
}
#pragma pop
#pragma scheduling 750
#pragma pop
#pragma push
#pragma dont_inline off
#pragma opt_prologue on
void GXBegin(s32 arg0, s32 arg1, s16 arg2)
{
    void __GXSetDirtyState(void);
    void *gx = __GXDataC;
    if (M2C_FIELD(gx, s32 *, 0x5FC)) __GXSetDirtyState();
    if (M2C_FIELD(gx, s32 *, 0) == 0) GXFlushPrimitive(gx);
    *(volatile u8 *)0xCC008000 = arg1 | arg0;
    *(volatile u16 *)0xCC008000 = arg2;
}
#pragma pop
void __GXSendFlushPrim(void)
{
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 i;
    u32 n;

    n = M2C_FIELD(gx, u16 *, 0x4) * M2C_FIELD(gx, u16 *, 0x6);
    *(volatile u8 *)0xCC008000 = 0x98;
    *(volatile u16 *)0xCC008000 = M2C_FIELD(gx, u16 *, 0x4);
    for (i = 0; i < n; i += 4) {
        *(volatile s32 *)0xCC008000 = 0;
    }
    M2C_FIELD(gx, u16 *, 0x2) = 1;
}

void GXSetLineWidth(u32 arg0, u32 arg1) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x7C);

    reg = __rlwimi(reg, arg0, 0, 24, 31);
    reg = __rlwimi(reg, arg1, 16, 13, 15);
    M2C_FIELD(gx, u32 *, 0x7C) = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x7C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void GXSetPointSize(u32 arg0, u32 arg1) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x7C);

    reg = __rlwimi(reg, arg0, 8, 16, 23);
    reg = __rlwimi(reg, arg1, 19, 10, 12);
    M2C_FIELD(gx, u32 *, 0x7C) = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x7C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void GXEnableTexOffsets(u32 arg0, u32 arg1, u32 arg2) {
    extern GXDataPointer __GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x104];
        u32 suTs0[8];
    } *gx;
    u32 reg;

    gx = __GXData;
    reg = gx->suTs0[arg0];
    reg = __rlwimi(reg, arg1, 18, 13, 13);
    reg = __rlwimi(reg, arg2, 19, 12, 12);
    gx->suTs0[arg0] = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->suTs0[arg0];
    gx->bpSentNot = 0;
}

void GXSetCullMode(u32 arg0) {
 extern GXDataPointer __GXData;
 void *gx;
 u32 v;
 v = (arg0 >> 1) & 1;
 v = __rlwimi(v, arg0, 1, 30, 30);
 M2C_FIELD(gx = __GXData, u32 *, 0x254) = __rlwimi(M2C_FIELD(__GXData, u32 *, 0x254), v, 14, 16, 17);
 M2C_FIELD(gx, u32 *, 0x5FC) |= 4;
}

void fn_80313D10(u32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 19, 12, 12);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = 0xFE080000;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x254);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313D50(void) {
    extern GXDataPointer __GXData;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x254);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

#pragma opt_lifetimes off
void fn_80313D80(const RenderMode80313 *src, RenderMode80313 *dst, u16 x, u16 y) {
u16 dx = x * 2;
u16 dy = y * 2;
u32 scaled;
u32 mode;
if(src != dst) *dst = *src;
mode = src->tvMode & 3;
dst->fbWidth = src->fbWidth - dx;
scaled = (u32)(dy * src->efbHeight) / src->xfbHeight;
dst->efbHeight = src->efbHeight - scaled;
if(src->xfbMode == 0 && mode == 0) dst->xfbHeight = src->xfbHeight - dy / 2;
else dst->xfbHeight = src->xfbHeight - dy;
dst->viWidth = src->viWidth - dx;
if(mode == 1) dst->viHeight = src->viHeight - dy * 2;
else dst->viHeight = src->viHeight - dy;
dst->viXOrigin = src->viXOrigin + x;
dst->viYOrigin = src->viYOrigin + y;
}
#pragma opt_lifetimes reset
void GXSetDispCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = 0;
    u32 reg2;

    reg = __rlwimi(reg, arg0, 0, 22, 31);
    reg = __rlwimi(reg, arg1, 10, 12, 21);
    reg = __rlwimi(reg, 0x49, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x230) = reg;
    reg2 = 0;
    reg2 = __rlwimi(reg2, arg2 - 1, 0, 22, 31);
    reg2 = __rlwimi(reg2, arg3 - 1, 10, 12, 21);
    reg2 = __rlwimi(reg2, 0x4A, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x234) = reg2;
}

void GXSetTexCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = 0;
    u32 reg2;

    reg = __rlwimi(reg, arg0, 0, 22, 31);
    reg = __rlwimi(reg, arg1, 10, 12, 21);
    reg = __rlwimi(reg, 0x49, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x240) = reg;
    reg2 = 0;
    reg2 = __rlwimi(reg2, arg2 - 1, 0, 22, 31);
    reg2 = __rlwimi(reg2, arg3 - 1, 10, 12, 21);
    reg2 = __rlwimi(reg2, 0x4A, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x244) = reg2;
}

void GXSetDispCopyDst(u32 arg0) {
    extern GXDataPointer __GXData;
    u32 reg;
    void *gx = __GXData;

    reg = 0;
    reg = __rlwimi(reg, (s32) ((arg0 & 0x7FFF) << 1) >> 5, 0, 22, 31);
    reg = __rlwimi(reg, 0x4D, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x238) = reg;
}

#pragma push
#pragma scheduling 750
void GXSetTexCopyDst(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    extern GXDataPointer __GXData;
    void fn_80314CB0(s32, s32, s32, s32 *, s32 *, s32 *);
    u32 *reg;
    s32 sp10;
    s32 spC;
    s32 sp8;
    u32 v;
    void *gx;
    u32 shift;

    gx = __GXData;
    shift = arg2 & 0xF;
    M2C_FIELD(gx, u8 *, 0x250) = 0;
    if (arg2 == 0x13) {
        shift = 0xB;
    }
    if ((u32) arg2 <= 3 || arg2 == 0x26) {
        M2C_FIELD(gx, u32 *, 0x24C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x24C), 3, 15, 15, 16);
        reg = (u32 *) ((u8 *) gx + 0x24C);
    } else {
        M2C_FIELD(gx, u32 *, 0x24C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x24C), 2, 15, 15, 16);
        reg = (u32 *) ((u8 *) gx + 0x24C);
    }
    M2C_FIELD(gx, u8 *, 0x250) = (arg2 >> 4) & 1;
    *reg = __rlwimi(*reg, shift, 0, 28, 28);
    gx = __GXData;
    fn_80314CB0(arg2, arg0, arg1, &sp10, &spC, &sp8);
    M2C_FIELD(gx, u32 *, 0x248) = 0;
    v = 0;
    v = __rlwimi(v, sp10 * sp8, 0, 22, 31);
    v = __rlwimi(v, 0x4D, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x248) = v;
    *reg = __rlwimi(*reg, arg3, 9, 22, 22);
    *reg = __rlwimi(*reg, shift, 4, 25, 27);
}
#pragma pop

void GXSetDispCopyFrame2Field(u32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x23C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x23C), arg0, 12, 18, 19);
    M2C_FIELD(gx, u32 *, 0x24C) &= ~0x3000;
}

void GXSetCopyClamp(u32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg;

    reg = M2C_FIELD(gx, u32 *, 0x23C);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 0, 30, 30);
    M2C_FIELD(gx, u32 *, 0x23C) = reg;
    reg = M2C_FIELD(gx, u32 *, 0x24C);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 0, 30, 30);
    M2C_FIELD(gx, u32 *, 0x24C) = reg;
}

#pragma push
#pragma opt_propagation off
u32 GXSetDispCopyYScale(f32 farg0) {
    extern GXDataPointer __GXData;
    extern const f32 lbl_80575418;
    u32 __cvt_fp2unsigned(f32);
    u32 reg;
    u32 height;
    u32 scale;
    u32 lines;
    u32 s;
    void *gx;

    scale = __cvt_fp2unsigned(lbl_80575418 / farg0) & 0x1FF;
    *(volatile u8 *) 0xCC008000 = 0x61;
    reg = 0;
    reg = __rlwimi(reg, scale, 0, 23, 31);
    gx = __GXData;
    reg = __rlwimi(reg, 0x4E, 24, 0, 7);
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
    M2C_FIELD(gx, u32 *, 0x23C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x23C),
        (0x100 - scale) | (scale - 0x100), 11, 21, 21);
    height = ((M2C_FIELD(gx, u32 *, 0x234) >> 10) & 0x3FF) + 1;
    s = scale;
    lines = (((height - 1) << 8) / s) + 1;
    if ((u32) (s - 0x81) <= 0x7E) {
        while ((s & 1) == 0) {
            s >>= 1;
        }
        if (height % s == 0) {
            lines++;
        }
    }
    if (lines > 0x400) {
        lines = 0x400;
    }
    return lines;
}
#pragma pop

#pragma opt_lifetimes off
void GXSetCopyClear(u8 *arg0, u32 arg1) {
    extern GXDataPointer const __GXDataC;
    void *gx;
    u32 reg0;
    u32 reg1;
    u32 reg2;

    reg0 = 0;
    reg0 = __rlwimi(reg0, arg0[0], 0, 24, 31);
    reg0 = __rlwimi(reg0, arg0[3], 8, 16, 23);
    reg0 = __rlwimi(reg0, 0x4F, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg0;
    reg1 = 0;
    reg1 = __rlwimi(reg1, arg0[2], 0, 24, 31);
    reg1 = __rlwimi(reg1, arg0[1], 8, 16, 23);
    reg1 = __rlwimi(reg1, 0x50, 24, 0, 7);
    reg2 = 0;
    reg2 = __rlwimi(reg2, arg1, 0, 8, 31);
    reg2 = __rlwimi(reg2, 0x51, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXDataC;
    *(volatile u32 *) 0xCC008000 = reg1;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    M2C_FIELD(gx, u16 *, 2) = 0;
}
#pragma opt_lifetimes reset
void GXSetCopyFilter(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3) {
extern GXDataPointer __GXData;
u32 reg0,reg1,reg2,reg3,filter0,filter1;
struct GXRef { void *p; } gx;
volatile GXWritePipe *pipe=(volatile GXWritePipe*)0xCC008000;
if(arg0) {
reg0=0;
reg0=__rlwimi(reg0,arg1[0],0,28,31);
reg0=__rlwimi(reg0,arg1[1],4,24,27);
reg0=__rlwimi(reg0,arg1[2],8,20,23);
reg0=__rlwimi(reg0,arg1[3],12,16,19);
reg0=__rlwimi(reg0,arg1[4],16,12,15);
reg0=__rlwimi(reg0,arg1[5],20,8,11);
reg0=__rlwimi(reg0,1,24,0,7);
reg1=0;
reg1=__rlwimi(reg1,arg1[6],0,28,31);
reg1=__rlwimi(reg1,arg1[7],4,24,27);
reg1=__rlwimi(reg1,arg1[8],8,20,23);
reg1=__rlwimi(reg1,arg1[9],12,16,19);
reg1=__rlwimi(reg1,arg1[10],16,12,15);
reg1=__rlwimi(reg1,arg1[11],20,8,11);
reg1=__rlwimi(reg1,2,24,0,7);
reg2=0;
reg2=__rlwimi(reg2,arg1[12],0,28,31);
reg2=__rlwimi(reg2,arg1[13],4,24,27);
reg2=__rlwimi(reg2,arg1[14],8,20,23);
reg2=__rlwimi(reg2,arg1[15],12,16,19);
reg2=__rlwimi(reg2,arg1[16],16,12,15);
reg2=__rlwimi(reg2,arg1[17],20,8,11);
reg2=__rlwimi(reg2,3,24,0,7);
reg3=0;
reg3=__rlwimi(reg3,arg1[18],0,28,31);
reg3=__rlwimi(reg3,arg1[19],4,24,27);
reg3=__rlwimi(reg3,arg1[20],8,20,23);
reg3=__rlwimi(reg3,arg1[21],12,16,19);
reg3=__rlwimi(reg3,arg1[22],16,12,15);
reg3=__rlwimi(reg3,arg1[23],20,8,11);
reg3=__rlwimi(reg3,4,24,0,7);
} else { reg0=0x01666666;reg1=0x02666666;reg2=0x03666666;reg3=0x04666666; }
pipe->byte=0x61;pipe->word=reg0;
pipe->byte=0x61;pipe->word=reg1;
pipe->byte=0x61;pipe->word=reg2;
pipe->byte=0x61;pipe->word=reg3;
filter0=0;filter1=0;
filter0=__rlwimi(filter0,0x53,24,0,7);
filter1=__rlwimi(filter1,0x54,24,0,7);
if(arg2) {
filter0=__rlwimi(filter0,arg3[0],0,26,31);
filter0=__rlwimi(filter0,arg3[1],6,20,25);
filter0=__rlwimi(filter0,arg3[2],12,14,19);
filter0=__rlwimi(filter0,arg3[3],18,8,13);
filter1=__rlwimi(filter1,arg3[4],0,26,31);
filter1=__rlwimi(filter1,arg3[5],6,20,25);
filter1=__rlwimi(filter1,arg3[6],12,14,19);
} else {
filter0=__rlwimi(filter0,0,0,26,31);
filter0=__rlwimi(filter0,0,6,20,25);
filter0=__rlwimi(filter0,21,12,14,19);
filter0=__rlwimi(filter0,22,18,8,13);
filter1=__rlwimi(filter1,21,0,26,31);
filter1=__rlwimi(filter1,0,6,20,25);
filter1=__rlwimi(filter1,0,12,14,19);
}
pipe->byte=0x61;
gx=*(struct GXRef *)&__GXData;
pipe->word=filter0;
pipe->byte=0x61;pipe->word=filter1;
M2C_FIELD(gx.p,u16*,2)=0;
}

void GXSetDispCopyGamma(s32 arg0) {
    extern GXDataPointer __GXData;
    ((struct { u8 pad[0x23C]; u32 a : 23; u32 b : 2; u32 c : 7; } *)__GXData)->b = arg0;
}

void GXCopyDisp(u32 dest,s32 clear){
extern GXDataPointer const __GXDataC;
s32 restore;
void *gx;
void *data;
struct {u32 *p;} saved;
u32 copy;
u32 reg;
if(clear){
data=__GXDataC;
reg=M2C_FIELD(data,u32*,0x228); reg=__rlwimi(reg,1,0,31,31); reg=__rlwimi(reg,1,1,30,30); reg=__rlwimi(reg,1,2,29,29); reg=__rlwimi(reg,1,3,28,28);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=reg;
reg=M2C_FIELD(data,u32*,0x220); reg=__rlwimi(reg,0,0,31,31); reg=__rlwimi(reg,0,1,30,30);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=reg;
}
restore=0;
if(clear || ((saved.p=(u32*)((u8*)(gx=__GXDataC)+0x22C)),(*saved.p&7)==3)){
saved.p=(u32*)((u8*)(gx=__GXDataC)+0x22C);
reg=*saved.p;
if(((reg>>6)&1)==1){*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=reg&~0x40U;restore=1;}
}
*(volatile u8*)0xCC008000=0x61;
data=__GXDataC;
*(volatile u32*)0xCC008000=M2C_FIELD(data,u32*,0x230);
*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=M2C_FIELD(data,u32*,0x234);
*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=M2C_FIELD(data,u32*,0x238);
copy=0;copy=__rlwimi(copy,dest,27,8,31);copy=__rlwimi(copy,0x4B,24,0,7);
*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=copy;
reg=M2C_FIELD(data,u32*,0x23C);
reg=__rlwimi(reg,clear,11,20,20);reg|=0x4000;reg=__rlwimi(reg,0x52,24,0,7);
M2C_FIELD(data,u32*,0x23C)=reg;
*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=M2C_FIELD(data,u32*,0x23C);
if(clear){*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=M2C_FIELD(data,u32*,0x228);*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=M2C_FIELD(data,u32*,0x220);}
if(restore){*(volatile u8*)0xCC008000=0x61;*(volatile u32*)0xCC008000=*saved.p;}
M2C_FIELD(gx,u16*,2)=0;
}

void GXCopyTex(u32 arg0, s32 arg1) {
extern GXDataPointer const __GXDataC;
void *gx;
void *copy;
s32 changed;
u32 reg, dest;
u32 command=0x4B;
if(arg1) {
gx=__GXDataC;
reg=M2C_FIELD(gx,u32*,0x228); reg=__rlwimi(reg,1,0,31,31); reg=__rlwimi(reg,1,1,30,30); reg=__rlwimi(reg,1,2,29,29); reg=__rlwimi(reg,1,3,28,28);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=reg;
reg=M2C_FIELD(gx,u32*,0x220); reg=__rlwimi(reg,0,0,31,31); reg=__rlwimi(reg,0,1,30,30);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=reg;
}
gx=__GXDataC;
changed=0;
reg=M2C_FIELD(gx,u32*,0x22C);
if(M2C_FIELD(gx,u8*,0x250) && (reg&7)!=3) { changed=1; reg=__rlwimi(reg,3,0,29,31); }
if((arg1 || (reg&7)==3) && ((reg>>6)&1)==1) { changed=1; reg &= ~0x40; }
if(changed) { *(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=reg; }
copy=__GXDataC;
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=M2C_FIELD(copy,u32*,0x240);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=M2C_FIELD(copy,u32*,0x244);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=M2C_FIELD(copy,u32*,0x248);
dest=0; dest=__rlwimi(dest,arg0,27,8,31); dest=__rlwimi(dest,command,24,0,7);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=dest;
reg=M2C_FIELD(copy,u32*,0x24C); reg=__rlwimi(reg,arg1,11,20,20); reg &= ~0x4000; reg=__rlwimi(reg,0x52,24,0,7); M2C_FIELD(copy,u32*,0x24C)=reg;
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=M2C_FIELD(copy,u32*,0x24C);
if(arg1) {
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=M2C_FIELD(copy,u32*,0x228);
*(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=M2C_FIELD(copy,u32*,0x220);
}
if(changed) { *(volatile u8*)0xCC008000=0x61; *(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,0x22C); }
M2C_FIELD(gx,u16*,2)=0;
}

void GXClearBoundingBox(void) {
    u32 reg0 = 0x550003FF;
    u32 reg1 = 0x560003FF;

    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg0;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    M2C_FIELD(__GXDataC, u16 *, 2) = 0;
}
void GXInitLightAttn(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    M2C_FIELD(arg0, f32 *, 0x10) = farg0;
    M2C_FIELD(arg0, f32 *, 0x14) = farg1;
    M2C_FIELD(arg0, f32 *, 0x18) = farg2;
    M2C_FIELD(arg0, f32 *, 0x1C) = farg3;
    M2C_FIELD(arg0, f32 *, 0x20) = farg4;
    M2C_FIELD(arg0, f32 *, 0x24) = farg5;
}

void GXInitLightDistAttn(void *lt_obj, s32 dist_func, f32 ref_dist, f32 ref_br) {
    extern f32 lbl_80575420;
    extern f32 lbl_80575424;
    extern f32 lbl_80575428;
    f32 k0;
    f32 k1;
    f32 k2;

    if (ref_dist < lbl_80575420) {
        dist_func = 0;
    }
    if (ref_br <= lbl_80575420 || ref_br >= lbl_80575424) {
        dist_func = 0;
    }
    switch (dist_func) {
    case 1:
        k0 = lbl_80575424;
        k1 = (lbl_80575424 - ref_br) / (ref_br * ref_dist);
        k2 = lbl_80575420;
        break;
    case 2:
        k0 = lbl_80575424;
        k1 = lbl_80575428 * (lbl_80575424 - ref_br) / (ref_br * ref_dist);
        k2 = lbl_80575428 * (lbl_80575424 - ref_br) / (ref_br * ref_dist * ref_dist);
        break;
    case 3:
        k0 = lbl_80575424;
        k1 = lbl_80575420;
        k2 = (lbl_80575424 - ref_br) / (ref_br * ref_dist * ref_dist);
        break;
    default:
        k0 = lbl_80575424;
        k1 = lbl_80575420;
        k2 = lbl_80575420;
        break;
    }
    M2C_FIELD(lt_obj, f32 *, 0x1C) = k0;
    M2C_FIELD(lt_obj, f32 *, 0x20) = k1;
    M2C_FIELD(lt_obj, f32 *, 0x24) = k2;
}

void GXInitLightPos(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x28) = farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = farg1;
    M2C_FIELD(arg0, f32 *, 0x30) = farg2;
}

void GXInitLightDir(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) -farg0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) -farg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) -farg2;
}

void GXInitLightColor(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) *arg1;
}

asm void GXLoadLightObjImm(void *arg0, u32 arg1) {
    nofralloc
    cntlzw r0, r4
    lis r4, 0xcc01
    subfic r5, r0, 0x1f
    clrlslwi r5, r5, 29, 4
    li r0, 0x10
    stb r0, -0x8000(r4)
    addi r0, r5, 0x600
    oris r0, r0, 0xf
    addi r5, r4, -0x8000
    stw r0, -0x8000(r4)
    lwz r0, 0xc(r3)
    xor r6, r6, r6
    psq_l f5, 0x10(r3), 0, 0
    psq_l f4, 0x18(r3), 0, 0
    psq_l f3, 0x20(r3), 0, 0
    psq_l f2, 0x28(r3), 0, 0
    psq_l f1, 0x30(r3), 0, 0
    psq_l f0, 0x38(r3), 0, 0
    stw r6, -0x8000(r4)
    stw r6, -0x8000(r4)
    stw r6, -0x8000(r4)
    stw r0, -0x8000(r4)
    psq_st f5, 0x0(r5), 0, 0
    psq_st f4, 0x0(r5), 0, 0
    psq_st f3, 0x0(r5), 0, 0
    psq_st f2, 0x0(r5), 0, 0
    psq_st f1, 0x0(r5), 0, 0
    psq_st f0, 0x0(r5), 0, 0
    li r0, 0x1
    lwz r3, __GXData(r0)
    sth r0, 0x2(r3)
    blr
}

void GXSetChanAmbColor(s32 arg0, u32 *arg1) {
extern GXDataPointer __GXData;
u32 val;
s32 idx;
void *gx;
switch(arg0){
case 0:idx=0;val=__rlwimi(M2C_FIELD(__GXData,u32*,0xa8),*arg1,0,0,23);break;
case 1:idx=1;val=__rlwimi(M2C_FIELD(__GXData,u32*,0xac),*arg1,0,0,23);break;
case 2:idx=0;val=__rlwimi(M2C_FIELD(__GXData,u32*,0xa8),((u8*)arg1)[3],0,24,31);break;
case 3:idx=1;val=__rlwimi(M2C_FIELD(__GXData,u32*,0xac),((u8*)arg1)[3],0,24,31);break;
case 4:val=*arg1;idx=0;break;
case 5:val=*arg1;idx=1;break;
default:return;
}
gx=__GXData;
M2C_FIELD(gx,u32*,0x5fc)|=0x100<<idx;
M2C_FIELD((u8*)gx+idx*4,u32*,0xa8)=val;
}

void GXSetChanMatColor(s32 arg0, u32 *arg1) {
    extern GXDataPointer __GXData;
    u32 val;
    s32 idx;
    void *gx;

    switch (arg0) {
    case 0:
        idx = 0;
        val = __rlwimi(M2C_FIELD(__GXData, u32 *, 0xB0), *arg1, 0, 0, 23);
        break;
    case 1:
        idx = 1;
        val = __rlwimi(M2C_FIELD(__GXData, u32 *, 0xB4), *arg1, 0, 0, 23);
        break;
    case 2:
        idx = 0;
        val = __rlwimi(M2C_FIELD(__GXData, u32 *, 0xB0), ((u8 *)arg1)[3], 0, 24, 31);
        break;
    case 3:
        idx = 1;
        val = __rlwimi(M2C_FIELD(__GXData, u32 *, 0xB4), ((u8 *)arg1)[3], 0, 24, 31);
        break;
    case 4:
        val = *arg1;
        idx = 0;
        break;
    case 5:
        val = *arg1;
        idx = 1;
        break;
    default:
        return;
    }
    gx = __GXData;
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x400 << idx;
    M2C_FIELD((u8 *)gx + idx * 4, u32 *, 0xB0) = val;
}

M2C_UNK GXSetNumChans(M2C_UNK arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 4, 25, 27);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x01000004;
}

M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern GXDataPointer __GXData;
    u32 reg;
    u32 idx;
    void *gx;

    reg = 0;
    idx = arg0 & 3;
    reg = __rlwimi(reg, arg1, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 0, 31, 31);
    reg = __rlwimi(reg, arg2, 6, 25, 25);
    if (arg6 == 0) {
        arg5 = 0;
    }
    reg = __rlwimi(reg, arg5, 7, 23, 24);
    reg = __rlwimi(reg, arg6 != 2, 9, 22, 22);
    reg = __rlwimi(reg, arg6 != 0, 10, 21, 21);
    reg = __rlwimi(reg, arg4, 2, 26, 29);
    reg = __rlwimi(reg, arg4, 7, 17, 20);
    gx = __GXData;
    M2C_FIELD((u8 *) gx + idx * 4, u32 *, 0xB8) = reg;
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x1000 << idx;
    if (arg0 == 4) {
        M2C_FIELD(gx, u32 *, 0xC0) = reg;
        M2C_FIELD(gx, u32 *, 0x5FC) |= 0x5000;
    } else if (arg0 == 5) {
        M2C_FIELD(gx, u32 *, 0xC4) = reg;
        M2C_FIELD(gx, u32 *, 0x5FC) |= 0xA000;
    }
}

u32 fn_80314B80(u16 width, u16 height, u32 format, u32 mipmap, u32 max_lod) {
    u32 tileShiftX;
    s32 tileSize;
    u32 bufferSize;
    u32 level;
    u32 tileShiftY;
    u32 size;

    switch (format) {
    case 0x0:
    case 0x8:
    case 0xE:
    case 0x20:
    case 0x30:
        tileShiftX = 3;
        tileShiftY = 3;
        break;
    case 0x1:
    case 0x2:
    case 0x9:
    case 0x11:
    case 0x22:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x39:
    case 0x3A:
        tileShiftX = 3;
        tileShiftY = 2;
        break;
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0xA:
    case 0x13:
    case 0x16:
    case 0x23:
    case 0x2B:
    case 0x2C:
    case 0x3C:
        tileShiftX = 2;
        tileShiftY = 2;
        break;
    default:
        tileShiftY = 0;
        tileShiftX = 0;
        break;
    }

    if (format == 6 || format == 0x16) {
        tileSize = 64;
    } else {
        tileSize = 32;
    }

    if (mipmap == 1) {
        bufferSize = 0;
        for (level = 0; level < max_lod; level++) {
            size = tileSize * ((width + (1 << tileShiftX) - 1) >> tileShiftX);
            bufferSize += size * ((height + (1 << tileShiftY) - 1) >> tileShiftY);
            if (width == 1 && height == 1) {
                break;
            }
            width = (width > 1) ? (width >> 1) : 1;
            height = (height > 1) ? (height >> 1) : 1;
        }
    } else {
        size = tileSize * ((width + (1 << tileShiftX) - 1) >> tileShiftX);
        bufferSize = size * ((height + (1 << tileShiftY) - 1) >> tileShiftY);
    }
    return bufferSize;
}

void fn_80314CB0(s32 fmt, s32 wd, s32 ht, s32 *rowTiles, s32 *colTiles, s32 *cmpTiles) {
    s32 x;
    s32 y;

    switch (fmt) {
    case 0x0:
    case 0x8:
    case 0xE:
    case 0x20:
    case 0x30:
        x = 3;
        y = 3;
        break;
    case 0x1:
    case 0x2:
    case 0x9:
    case 0x11:
    case 0x22:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x39:
    case 0x3A:
        x = 3;
        y = 2;
        break;
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0xA:
    case 0x13:
    case 0x16:
    case 0x23:
    case 0x2B:
    case 0x2C:
    case 0x3C:
        x = 2;
        y = 2;
        break;
    default:
        y = 0;
        x = 0;
        break;
    }
    if (wd == 0) {
        wd = 1;
    }
    if (ht == 0) {
        ht = 1;
    }
    *rowTiles = (wd + (1 << x) - 1) >> x;
    *colTiles = (ht + (1 << y) - 1) >> y;
    *cmpTiles = (fmt == 6 || fmt == 0x16) ? 2 : 1;
}

M2C_UNK memset(void*,s32,s32);
#pragma global_optimizer off
#pragma push
#pragma scheduling 7400
void fn_80314D70(void *obj,s32 image,s32 width,s32 height,s32 format,s32 wrapS,s32 wrapT,s32 mipmap){
 extern const f32 lbl_80575430;
 u32 fmt; u32 level; s32 x,y; u32 *w;
 w=obj;
 memset(w,0,32);
 w[0]=__rlwimi(w[0],wrapS,0,30,31);
 w[0]=__rlwimi(w[0],wrapT,2,28,29);w[0]|=0x10;
 if(mipmap){
 M2C_FIELD(w,u8*,31)|=1;
 if((u32)(format-8)<=2)w[0]=__rlwimi(w[0],5,5,24,26);
 else w[0]=__rlwimi(w[0],6,5,24,26);
 if((u32)width>(u32)height)level=31-__cntlzw(width);else level=31-__cntlzw(height);
 w[1]=__rlwimi(w[1],(s32)(lbl_80575430*(f32)level),8,16,23);
 }else w[0]=__rlwimi(w[0],4,5,24,26);
 w[2]=__rlwimi(w[2],width-1,0,22,31);
 w[2]=__rlwimi(w[2],height-1,10,12,21);
 fmt=format&15;
 w[2]=__rlwimi(w[2],fmt,20,8,11);
 w[5]=format;
 w[3]=__rlwimi(w[3],(u32)image,27,8,31);

 switch(fmt){
 case 0:case 8:M2C_FIELD(w,u8*,30)=1;x=3;y=3;break;
 case 1:case 2:case 9:M2C_FIELD(w,u8*,30)=2;x=3;y=2;break;
 case 3:case 4:case 5:case 10:M2C_FIELD(w,u8*,30)=2;x=2;y=2;break;
 case 6:M2C_FIELD(w,u8*,30)=3;x=2;y=2;break;
 case 14:M2C_FIELD(w,u8*,30)=0;x=3;y=3;break;
 default:M2C_FIELD(w,u8*,30)=2;x=2;y=2;break;
 }
 M2C_FIELD(w,u16*,28)=((((s32)width+(1<<x)-1)>>x)*(((s32)height+(1<<y)-1)>>y))&0x7fff;
 M2C_FIELD(w,u8*,31)|=2;
}
#pragma pop
M2C_UNK fn_80314F80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
#pragma global_optimizer reset
#pragma scheduling reset
    void fn_80314D70(void *, s32, s32, s32, s32, s32, s32, s32);

    fn_80314D70(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    M2C_FIELD(arg0, s32 *, 0x18) = arg8;
    M2C_FIELD(arg0, u8 *, 0x1F) &= ~2;
}

void fn_80314FD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, f32 farg2) {
extern const f32 lbl_80575430, lbl_80575440, lbl_80575444, lbl_80575448, lbl_8057544C, lbl_80575450, lbl_80575454;
extern u8 lbl_8056F808[8];
u32 reg; s32 minlod, maxlod;
if(farg2 < lbl_80575440) farg2=lbl_80575440;
else if(farg2 >= lbl_80575448) farg2=lbl_80575444;
reg=M2C_FIELD(arg0,u32*,0);
reg=__rlwimi(reg,(s32)(lbl_8057544C*farg2),9,15,22);
reg=__rlwimi(reg,arg2==1,4,27,27);
M2C_FIELD(arg0,u32*,0)=reg;
reg=__rlwimi(reg,lbl_8056F808[arg1],5,24,26);
reg=__rlwimi(reg,arg4==0,8,23,23);
reg &= ~0x60000;
reg=__rlwimi(reg,arg5,19,11,12);
reg=__rlwimi(reg,arg3,21,10,10);
M2C_FIELD(arg0,u32*,0)=reg;
if(farg0 < lbl_80575450) farg0=lbl_80575450;
else if(farg0 > lbl_80575454) farg0=lbl_80575454;
minlod=(s32)(lbl_80575430*farg0);
if(farg1 < lbl_80575450) farg1=lbl_80575450;
else if(farg1 > lbl_80575454) farg1=lbl_80575454;
maxlod=(s32)(lbl_80575430*farg1);
reg=M2C_FIELD(arg0,u32*,4);
reg=__rlwimi(reg,minlod,0,24,31);
reg=__rlwimi(reg,maxlod,8,16,23);
M2C_FIELD(arg0,u32*,4)=reg;
}

void fn_803150E0(s32 *arg0,s32 arg1,s32 arg2) {
 ((GXPairBits *)arg0)->first=arg1;
 ((GXPairBits *)arg0)->second=arg2;
}

void fn_80315100(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

M2C_UNK fn_80315110(u32 *arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_8056F808[8];
    u32 reg = *arg0;

    reg = __rlwimi(reg, (arg2 - 1) == 0, 4, 27, 27);
    *arg0 = reg;
    reg = __rlwimi(reg, lbl_8056F808[arg1], 5, 24, 26);
    *arg0 = reg;
}

void GXInitTexObjUserData(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

s32 GXGetTexObjUserData(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

u16 GXGetTexObjWidth(void *arg0) {
    return (u16) ((M2C_FIELD(arg0, s32 *, 8) & 0x3FF) + 1);
}

u16 GXGetTexObjHeight(void *arg0) {
    return (u16) ((((u32) M2C_FIELD(arg0, u32 *, 8) >> 0xAU) & 0x3FF) + 1);
}

s32 GXGetTexObjFmt(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 GXGetTexObjWrapS(s32 *arg0) {
    return *arg0 & 3;
}

s32 GXGetTexObjWrapT(u32 *arg0) {
    return ((u32) *arg0 >> 2U) & 3;
}

s32 GXGetTexObjMipMap(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1F) & 1;
}

void GXLoadTexObjPreLoaded(u8 *arg0,s32 arg1,s32 arg2) {
extern GXDataPointer __GXData;
extern u8 lbl_8056F7D0[8],lbl_8056F7D8[8],lbl_8056F7E0[8],lbl_8056F7E8[8],lbl_8056F7F0[8],lbl_8056F7F8[8],lbl_8056F800[8];
u32 a,b,c,d,e,f; u32 flags; void *tlut; void *gx;
a=M2C_FIELD(arg0,u32*,0);
a=__rlwimi(a,lbl_8056F7D0[arg2],24,0,7);
b=M2C_FIELD(arg0,u32*,4);
b=__rlwimi(b,lbl_8056F7D8[arg2],24,0,7);
c=M2C_FIELD(arg0,u32*,8);
c=__rlwimi(c,lbl_8056F7E0[arg2],24,0,7);
d=M2C_FIELD(arg1,u32*,0);
d=__rlwimi(d,lbl_8056F7E8[arg2],24,0,7);
e=M2C_FIELD(arg1,u32*,4);
e=__rlwimi(e,lbl_8056F7F0[arg2],24,0,7);
flags=M2C_FIELD(arg0,u8*,0x1F);
f=M2C_FIELD(arg0,u32*,12);
f=__rlwimi(f,lbl_8056F7F8[arg2],24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=a;
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=b;
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=c;
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=d;
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=e;
*(volatile u8*)0xCC008000=0x61;
M2C_FIELD(arg0,u32*,0)=a;
M2C_FIELD(arg0,u32*,4)=b;
M2C_FIELD(arg0,u32*,8)=c;
M2C_FIELD(arg1,u32*,0)=d;
M2C_FIELD(arg1,u32*,4)=e;
M2C_FIELD(arg0,u32*,12)=f;
*(volatile u32*)0xCC008000=f;
if(!(flags&2)){
tlut=M2C_FIELD(__GXData,void *(**)(u32),0x51C)(M2C_FIELD(arg0,u32*,0x18));
M2C_FIELD(tlut,u32*,4)=__rlwimi(M2C_FIELD(tlut,u32*,4),lbl_8056F800[arg2],24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=M2C_FIELD(tlut,u32*,4);
}
gx=__GXData;
M2C_FIELD((u8*)gx+arg2*4,u32*,0x564)=M2C_FIELD(arg0,u32*,8);
M2C_FIELD((u8*)gx+arg2*4,u32*,0x584)=M2C_FIELD(arg0,u32*,0);
M2C_FIELD(gx,u32*,0x5FC)|=1;
M2C_FIELD(gx,u16*,2)=0;
}

#pragma push
#pragma scheduling on
#pragma global_optimizer on
#pragma opt_lifetimes off
Ret80315350 GXLoadTexObj(Arg80315350 *arg0, s32 arg1) {
 void GXLoadTexObjPreLoaded(u8 *, s32, s32);
 extern GXDataPointer const __GXDataC;
 GXLoadTexObjPreLoaded((u8 *)arg0, M2C_FIELD(__GXDataC, s32 (**)(Arg80315350 *, s32), 0x518)(arg0, arg1), arg1);
}
#pragma pop

M2C_UNK GXInitTlutObj(u32 *arg0, u32 arg1, s32 arg2, u16 arg3) {
    u32 reg4 = arg0[1];
    u32 reg0;

    reg4 = __rlwimi(reg4, arg1 >> 5, 0, 8, 31);
    reg0 = 0;
    reg0 = __rlwimi(reg0, arg2, 10, 20, 21);
    M2C_FIELD(arg0, u16 *, 8) = arg3;
    reg4 = __rlwimi(reg4, 0x64, 24, 0, 7);
    arg0[0] = reg0;
    arg0[1] = reg4;
}

#pragma push
#pragma optimization_level 2
#pragma scheduling 8240
void GXLoadTlut(void *arg0, s32 arg1) {
    extern GXDataPointer const __GXDataC;
    void __GXFlushTextureState(void);
    void *gx = __GXDataC;
    u32 *p;
    u32 reg;

    p = ((u32 *(*)(s32)) M2C_FIELD(gx, void **, 0x51C))(arg1);
    __GXFlushTextureState();
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(arg0, u32 *, 4);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = p[0];
    __GXFlushTextureState();
    reg = __rlwimi(M2C_FIELD(arg0, u32 *, 0), p[0], 0, 22, 31);
    p[1] = reg;
    p[2] = M2C_FIELD(arg0, u32 *, 4);
    p[3] = M2C_FIELD(arg0, u32 *, 8);
    M2C_FIELD(arg0, u32 *, 0) = reg;
}
#pragma scheduling reset
#pragma pop

void GXInitTexCacheRegion(void *arg0, u8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    u32 reg;

    switch (arg3) {
    case 0:
        arg3 = 3;
        break;
    case 1:
        arg3 = 4;
        break;
    case 2:
        arg3 = 5;
        break;
    }
    reg = 0;
    reg = __rlwimi(reg, arg2, 27, 17, 31);
    reg = __rlwimi(reg, arg3, 15, 14, 16);
    reg = __rlwimi(reg, arg3, 18, 11, 13);
    M2C_FIELD(arg0, u32 *, 0) = reg;
    switch (arg5) {
    case 0:
        arg3 = 3;
        break;
    case 1:
        arg3 = 4;
        break;
    case 2:
        arg3 = 5;
        break;
    case 3:
        arg3 = 0;
        break;
    }
    reg = 0;
    reg = __rlwimi(reg, arg4, 27, 17, 31);
    reg = __rlwimi(reg, arg3, 15, 14, 16);
    reg = __rlwimi(reg, arg3, 18, 11, 13);
    M2C_FIELD(arg0, u8 *, 0xC) = arg1;
    M2C_FIELD(arg0, u8 *, 0xD) = 1;
    M2C_FIELD(arg0, u32 *, 4) = reg;
}

void GXInitTlutRegion(u32 *arg0, u32 arg1, u32 arg2) {
    u32 reg = 0;

    reg = __rlwimi(reg, arg1 - 0x80000, 23, 22, 31);
    reg = __rlwimi(reg, arg2, 10, 11, 21);
    reg = __rlwimi(reg, 0x65, 24, 0, 7);
    *arg0 = reg;
}

void GXInvalidateTexAll(void) {
    void __GXFlushTextureState(void);

    __GXFlushTextureState();
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = 0x66001000;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = 0x66001100;
    __GXFlushTextureState();
}

s32 GXSetTexRegionCallback(s32 arg0) {
    extern GXDataPointer __GXData;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(__GXData, s32 *, 0x518);
    M2C_FIELD(__GXData, s32 *, 0x518) = arg0;
    return temp_r3;
}

s32 GXSetTlutRegionCallback(s32 arg0){
 extern GXDataPointer __GXData;
 s32 temp=M2C_FIELD(__GXData,s32 *,0x51C);
 M2C_FIELD(__GXData,s32 *,0x51C)=arg0;
 return temp;
}

void __SetSURegs(u32 arg0, u32 arg1) {
    extern GXDataPointer __GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x104];
        u32 suTs0[8];
        u32 suTs1[8];
        u8 pad148[0x41C];
        u32 tImage0[8];
        u32 tMode0[8];
    } *gx;
    u32 w;
    u32 h;
    u32 s_bias;
    u32 t_bias;

    gx = __GXData;
    w = gx->tImage0[arg0] & 0x3FF;
    h = (gx->tImage0[arg0] >> 10) & 0x3FF;
    gx->suTs0[arg1] = __rlwimi(gx->suTs0[arg1], w, 0, 16, 31);
    gx->suTs1[arg1] = __rlwimi(gx->suTs1[arg1], h, 0, 16, 31);
    s_bias = (gx->tMode0[arg0] & 3) == 1;
    t_bias = ((gx->tMode0[arg0] >> 2) & 3) == 1;
    gx->suTs0[arg1] = __rlwimi(gx->suTs0[arg1], s_bias, 16, 15, 15);
    gx->suTs1[arg1] = __rlwimi(gx->suTs1[arg1], t_bias, 16, 15, 15);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->suTs0[arg1];
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->suTs1[arg1];
    gx->bpSentNot = 0;
}

#pragma dont_inline on
void __GXSetSUTexRegs(void){
extern GXDataPointer __GXData;
void __SetSURegs(u32,u32);
u32 indcount,i,count,map,coord;
void *data;
void *gx;
gx=__GXData;
if(M2C_FIELD(gx,u32*,0x5E4)!=255){
u32 gen=M2C_FIELD(gx,u32*,0x254);
indcount=(gen>>16)&7;
count=((gen>>10)&15)+1;
for(i=0;i<indcount;i++){
switch(i){case 0:map=M2C_FIELD(gx,u32*,0x170)&7;coord=(M2C_FIELD(gx,u32*,0x170)>>3)&7;break;
case 1:map=(M2C_FIELD(gx,u32*,0x170)>>6)&7;coord=(M2C_FIELD(gx,u32*,0x170)>>9)&7;break;
case 2:map=(M2C_FIELD(gx,u32*,0x170)>>12)&7;coord=(M2C_FIELD(gx,u32*,0x170)>>15)&7;break;
case 3:map=(M2C_FIELD(gx,u32*,0x170)>>18)&7;coord=(M2C_FIELD(gx,u32*,0x170)>>21)&7;break;}
if(!(M2C_FIELD(gx,u32*,0x5E4)&(1<<coord)))__SetSURegs(map,coord);
}
data=__GXData;
for(i=0;i<count;i++){
u32 offset=__rlwinm(i,1,0,29);
map=((u32*)data)[0x5A4/4+i]&~0x100;
if(i&1)coord=(M2C_FIELD((u8*)data+0x150,u32*,offset)>>15)&7;
else coord=(M2C_FIELD((u8*)data+0x150,u32*,offset)>>3)&7;
if(map!=255 && !(M2C_FIELD(gx,u32*,0x5E4)&(1<<coord)) && (M2C_FIELD(data,u32*,0x5E8)&(1<<i)))__SetSURegs(map,coord);
}
}
}

void __GXSetTmemConfig(u32 config) {
    switch (config) {
    case 2:
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8C0D8000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x900DC000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8D0D8800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x910DC800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8E0D9000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x920DD000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8F0D9800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x930DD800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAC0DA000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB00DC400;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAD0DA800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB10DCC00;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAE0DB000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB20DD400;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAF0DB800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB30DDC00;
        break;
    case 1:
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8C0D8000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x900DC000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8D0D8800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x910DC800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8E0D9000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x920DD000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8F0D9800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x930DD800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAC0DA000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB00DE000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAD0DA800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB10DE800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAE0DB000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB20DF000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAF0DB800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB30DF800;
        break;
    default:
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8C0D8000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x900DC000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8D0D8400;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x910DC400;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8E0D8800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x920DC800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x8F0D8C00;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0x930DCC00;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAC0D9000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB00DD000;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAD0D9400;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB10DD400;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAE0D9800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB20DD800;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xAF0D9C00;
        *(volatile u8 *)0xCC008000 = 0x61; *(volatile u32 *)0xCC008000 = 0xB30DDC00;
        break;
    }
}

#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
void GXSetTevIndirect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8, s32 arg9) {
    extern void *__GXData;
    void *gx;
    u32 id = arg0 + 0x10;
    u32 reg;

    reg = 0;
    reg = __rlwimi(reg, arg1, 0, 30, 31);
    reg = __rlwimi(reg, arg2, 2, 28, 29);
    reg = __rlwimi(reg, arg3, 4, 25, 27);
    reg = __rlwimi(reg, arg9, 7, 23, 24);
    reg = __rlwimi(reg, arg4, 9, 19, 22);
    reg = __rlwimi(reg, arg5, 13, 16, 18);
    reg = __rlwimi(reg, arg6, 16, 13, 15);
    reg = __rlwimi(reg, arg8, 19, 12, 12);
    reg = __rlwimi(reg, arg7, 20, 11, 11);
    reg = __rlwimi(reg, id, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u16 *, 2) = arg8;
#pragma pop
}
#pragma opt_lifetimes off
#pragma opt_lifetimes off
void GXSetIndTexMtx(s32 arg0, const f32 *arg1, s8 arg2) {
    extern GXDataPointer __GXData;
    extern const f32 lbl_80575458;
    s32 mtx[6];
    u32 reg;
    u32 id;

    switch (arg0) {
    case 1:
    case 2:
    case 3:
        id = arg0 - 1;
        break;
    case 5:
    case 6:
    case 7:
        id = arg0 - 5;
        break;
    case 9:
    case 10:
    case 11:
        id = arg0 - 9;
        break;
    default:
        id = 0;
        break;
    }

    mtx[0] = (s32) (lbl_80575458 * arg1[0]) & 0x7FF;
    mtx[1] = (s32) (lbl_80575458 * arg1[3]) & 0x7FF;
    arg2 += 0x11;
    reg = 0;
    reg = __rlwimi(reg, mtx[0], 0, 21, 31);
    reg = __rlwimi(reg, mtx[1], 11, 10, 20);
    reg = __rlwimi(reg, arg2 & 3, 22, 8, 9);
    reg = __rlwimi(reg, id * 3 + 6, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;

    mtx[2] = (s32) (lbl_80575458 * arg1[1]) & 0x7FF;
    mtx[3] = (s32) (lbl_80575458 * arg1[4]) & 0x7FF;
    reg = 0;
    reg = __rlwimi(reg, mtx[2], 0, 21, 31);
    reg = __rlwimi(reg, mtx[3], 11, 10, 20);
    reg = __rlwimi(reg, (arg2 >> 2) & 3, 22, 8, 9);
    reg = __rlwimi(reg, id * 3 + 7, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;

    mtx[4] = (s32) (lbl_80575458 * arg1[2]) & 0x7FF;
    mtx[5] = (s32) (lbl_80575458 * arg1[5]) & 0x7FF;
    reg = 0;
    reg = __rlwimi(reg, mtx[4], 0, 21, 31);
    reg = __rlwimi(reg, mtx[5], 11, 10, 20);
    reg = __rlwimi(reg, (arg2 >> 4) & 3, 22, 8, 9);
    reg = __rlwimi(reg, id * 3 + 8, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;

    M2C_FIELD(__GXData, u16 *, 2) = 0;
}
#pragma opt_lifetimes reset

void GXSetIndTexCoordScale(s32 arg0, s32 arg1, s32 arg2) {
    extern GXDataPointer __GXData;
    void *gx;

    switch (arg0) {
    case 0:
        gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x178) = __rlwimi(__rlwimi(__rlwimi(
            M2C_FIELD(gx, u32 *, 0x178), arg1, 0, 28, 31), arg2, 4, 24, 27), 0x25, 24, 0, 7);
        *(volatile u8 *) 0xCC008000 = 0x61;
        *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x178);
        break;
    case 1:
        gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x178) = __rlwimi(__rlwimi(__rlwimi(
            M2C_FIELD(gx, u32 *, 0x178), arg1, 8, 20, 23), arg2, 12, 16, 19), 0x25, 24, 0, 7);
        *(volatile u8 *) 0xCC008000 = 0x61;
        *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x178);
        break;
    case 2:
        gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x17C) = __rlwimi(__rlwimi(__rlwimi(
            M2C_FIELD(gx, u32 *, 0x17C), arg1, 0, 28, 31), arg2, 4, 24, 27), 0x26, 24, 0, 7);
        *(volatile u8 *) 0xCC008000 = 0x61;
        *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x17C);
        break;
    case 3:
        gx = __GXData;
        M2C_FIELD(gx, u32 *, 0x17C) = __rlwimi(__rlwimi(__rlwimi(
            M2C_FIELD(gx, u32 *, 0x17C), arg1, 8, 20, 23), arg2, 12, 16, 19), 0x26, 24, 0, 7);
        *(volatile u8 *) 0xCC008000 = 0x61;
        *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x17C);
        break;
    }
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void GXSetIndTexOrder(s32 stage, s32 coord, s32 map) {
    extern GXDataPointer __GXData;
    void *gx;

    if (map == 0xFF) {
        map = 0;
    }
    if (coord == 0xFF) {
        coord = 0;
    }
    switch (stage) {
    case 0:
        M2C_FIELD(__GXData, u32 *, 0x170) = __rlwimi(__rlwimi(M2C_FIELD(__GXData, u32 *, 0x170), map, 0, 29, 31), coord, 3, 26, 28);
        break;
    case 1:
        M2C_FIELD(__GXData, u32 *, 0x170) = __rlwimi(__rlwimi(M2C_FIELD(__GXData, u32 *, 0x170), map, 6, 23, 25), coord, 9, 20, 22);
        break;
    case 2:
        M2C_FIELD(__GXData, u32 *, 0x170) = __rlwimi(__rlwimi(M2C_FIELD(__GXData, u32 *, 0x170), map, 12, 17, 19), coord, 15, 14, 16);
        break;
    case 3:
        M2C_FIELD(__GXData, u32 *, 0x170) = __rlwimi(__rlwimi(M2C_FIELD(__GXData, u32 *, 0x170), map, 18, 11, 13), coord, 21, 8, 10);
        break;
    }
    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x170);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 3;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

M2C_UNK GXSetNumIndStages(M2C_UNK arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 16, 13, 15);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 6;
}

void GXSetTevDirect(s32 arg0) {
    void GXSetTevIndirect(s32, s32, s32, s32, s32, s32, s32, s32, u8, s32);

    GXSetTevIndirect(arg0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

void __GXUpdateBPMask(void) {

}

void __GXSetIndirectMask(u32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x174) = __rlwimi(M2C_FIELD(gx, u32 *, 0x174), arg0, 0, 24, 31);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x174);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void __GXFlushTextureState(void) {
    extern GXDataPointer __GXData;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x174);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

#pragma push
#pragma global_optimizer off
void GXSetTevOp(s32 arg0, s32 arg1) {
    extern u32 lbl_80422730[20];
    extern void *__GXData;
    const u32 *base = lbl_80422730;
    const u32 *pa;
 const u32 *pb;
 const u32 *a;
    const u32 *b;
    void *gx;
    u8 *regs;
    u32 reg;
 u32 value;
    if (arg0 == 0) {
        pa = base; pb = base + 10;
 a = pa + arg1; b = pb + arg1;
    } else {
        pa = base + 5; pb = base + 15;
 a = pa + arg1; b = pb + arg1;
    }
    gx = __GXData;
    regs = (u8 *)gx + arg0 * 4;
    reg = M2C_FIELD(regs, u32 *, 0x180) & 0xFF000000;
    value = *a;
 reg = __rlwimi(reg, value, 0, 8, 31);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    M2C_FIELD(regs, u32 *, 0x180) = reg;
    reg = M2C_FIELD(regs, u32 *, 0x1C0) & 0xFF00000F;
    value = *b;
 reg = __rlwimi(reg, value, 0, 8, 27);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    M2C_FIELD(regs, u32 *, 0x1C0) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}
#pragma pop
void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = ((struct { u8 pad[0x180]; u32 tev[16]; } *) gx)->tev[arg0];

    reg = __rlwimi(reg, arg1, 12, 16, 19);
    reg = __rlwimi(reg, arg2, 8, 20, 23);
    reg = __rlwimi(reg, arg3, 4, 24, 27);
    reg = __rlwimi(reg, arg4, 0, 28, 31);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    ((struct { u8 pad[0x180]; u32 tev[16]; } *) gx)->tev[arg0] = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    void *p = (u8 *) gx + arg0 * 4;
    u32 reg = M2C_FIELD(p, u32 *, 0x1C0);

    reg = __rlwimi(reg, arg1, 13, 16, 18);
    reg = __rlwimi(reg, arg2, 10, 19, 21);
    reg = __rlwimi(reg, arg3, 7, 22, 24);
    reg = __rlwimi(reg, arg4, 4, 25, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(p, u32 *, 0x1C0) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    void *p = (u8 *) gx + arg0 * 4;
    u32 reg = M2C_FIELD(p, u32 *, 0x180);
    reg = __rlwimi(reg, arg1, 18, 13, 13);
    if (arg1 <= 1) {
        reg = __rlwimi(reg, arg3, 20, 10, 11);
        reg = __rlwimi(reg, arg2, 16, 14, 15);
    } else {
        reg = __rlwimi(reg, arg1, 19, 10, 11);
        reg |= 0x30000;
    }
    reg = __rlwimi(reg, arg4, 19, 12, 12);
    reg = __rlwimi(reg, arg5, 22, 8, 9);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(p, u32 *, 0x180) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    void *p = (u8 *) gx + arg0 * 4;
    u32 reg = M2C_FIELD(p, u32 *, 0x1C0);
    reg = __rlwimi(reg, arg1, 18, 13, 13);
    if (arg1 <= 1) {
        reg = __rlwimi(reg, arg3, 20, 10, 11);
        reg = __rlwimi(reg, arg2, 16, 14, 15);
    } else {
        reg = __rlwimi(reg, arg1, 19, 10, 11);
        reg |= 0x30000;
    }
    reg = __rlwimi(reg, arg4, 19, 12, 12);
    reg = __rlwimi(reg, arg5, 22, 8, 9);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(p, u32 *, 0x1C0) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma peephole off
#pragma opt_propagation off
void GXSetTevColor(s32 arg0, u32 *arg1) {
    extern GXDataPointer __GXData;
    u32 color = *arg1;
    u32 id = arg0 * 2;
    u32 h0 = id + 0xE0;
    u32 reg = h0 << 24;
    u32 reg2;
    void *gx;

    reg = __rlwimi(reg, color, 8, 24, 31);
    reg = __rlwimi(reg, color, 12, 12, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    reg2 = (h0 + 1) << 24;
    gx = __GXData;
    reg2 = __rlwimi(reg2, color, 24, 24, 31);
    reg2 = __rlwimi(reg2, color, 28, 12, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    M2C_FIELD(gx, u16 *, 2) = 0;
}
#pragma opt_propagation reset
#pragma peephole reset
#pragma always_inline reset
#pragma dont_inline reset
#pragma pop
#pragma opt_lifetimes reset

#pragma opt_lifetimes off
#pragma opt_propagation off
void GXSetTevColorS10(s32 arg0, u32 *arg1) {
    extern GXDataPointer const __GXDataC;
    u32 w0 = arg1[0];
    u32 w1 = arg1[1];
    u32 t = arg0 * 2;
    u32 reg;

    reg = (t + 0xE0) << 24;
    reg = __rlwimi(reg, w0, 16, 21, 31);
    reg = __rlwimi(reg, w1, 12, 9, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    reg = (t + 0xE1) << 24;
    reg = __rlwimi(reg, w1, 16, 21, 31);
    reg = __rlwimi(reg, w0, 12, 9, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(__GXDataC, u16 *, 2) = 0;
}
#pragma opt_propagation reset
#pragma opt_lifetimes reset

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
void GXSetTevKColor(s32 arg0, const u32 *arg1) {
    u32 color = *arg1;
    u32 id = arg0 * 2;
    u32 h0 = id + 0xE0;
    u32 h1 = id + 0xE1;
    u32 reg0, reg1;
    struct { void *p; } gx;

    reg0 = h0 << 24;
    reg0 = __rlwimi(reg0, color, 8, 24, 31);
    gx.p = __GXData;
    reg0 = __rlwimi(reg0, color, 12, 12, 19);
    reg0 = __rlwimi(reg0, 8, 20, 8, 11);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg0;
    reg1 = h1 << 24;
    reg1 = __rlwimi(reg1, color, 24, 24, 31);
    reg1 = __rlwimi(reg1, color, 28, 12, 19);
    reg1 = __rlwimi(reg1, 8, 20, 8, 11);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    M2C_FIELD(gx.p, u16 *, 2) = 0;
}
#pragma opt_propagation reset
#pragma pop

void GXSetTevKColorSel(u32 arg0, u32 arg1) {
    extern GXDataPointer __GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x1FC];
        u32 tevKsel[8];
    } *gx;
    u32 *reg;

    gx = __GXData;
    reg = &gx->tevKsel[arg0 >> 1];
    if (arg0 & 1) {
        *reg = __rlwimi(*reg, arg1, 14, 13, 17);
    } else {
        *reg = __rlwimi(*reg, arg1, 4, 23, 27);
    }
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = *reg;
    gx->bpSentNot = 0;
}

void GXSetTevKAlphaSel(u32 arg0, u32 arg1) {
    extern GXDataPointer __GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x1FC];
        u32 tevKsel[8];
    } *gx;
    u32 *reg;

    gx = __GXData;
    reg = &gx->tevKsel[arg0 >> 1];
    if (arg0 & 1) {
        *reg = __rlwimi(*reg, arg1, 19, 8, 12);
    } else {
        *reg = __rlwimi(*reg, arg1, 9, 18, 22);
    }
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = *reg;
    gx->bpSentNot = 0;
}

void GXSetTevSwapMode(u32 arg0, u32 arg1, u32 arg2) {
    extern GXDataPointer __GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x1BC];
        u32 tevKsel[8];
    } *gx;
    u32 reg;

    gx = __GXData;
    reg = gx->tevKsel[arg0];
    reg = __rlwimi(reg, arg1, 0, 30, 31);
    reg = __rlwimi(reg, arg2, 2, 28, 29);
    gx->tevKsel[arg0] = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->tevKsel[arg0];
    gx->bpSentNot = 0;
}

void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
extern GXDataPointer __GXData;
s32 idx1=arg0*2+1;
s32 idx0=arg0*2;
u32 *kcol; void *gx;
kcol=(u32 *)((u8 *)(gx=__GXData)+0x200);
kcol[idx0]=__rlwimi(kcol[idx0],arg1,0,30,31);
kcol[idx0]=__rlwimi(kcol[idx0],arg2,2,28,29);
*(volatile u8 *)0xCC008000=0x61;
*(volatile u32 *)0xCC008000=kcol[idx0];
kcol[idx1]=__rlwimi(kcol[idx1],arg3,0,30,31);
kcol[idx1]=__rlwimi(kcol[idx1],arg4,2,28,29);
*(volatile u8 *)0xCC008000=0x61;
*(volatile u32 *)0xCC008000=kcol[idx1];
M2C_FIELD(gx,u16 *,2)=0;
}

#pragma push
#pragma dont_inline off
#pragma always_inline on
Ret80316400 GXSetAlphaCompare(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4) {
    extern GXDataPointer __GXData;
    u32 reg;
    struct GXRef { void *p; } gx;
    volatile GXWritePipe *pipe = (volatile GXWritePipe *) 0xCC008000;
    u16 *sent;

    reg = 0xF3000000;
    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg4, 8, 16, 23);
    reg = __rlwimi(reg, arg0, 16, 13, 15);
    reg = __rlwimi(reg, arg3, 19, 10, 12);
    reg = __rlwimi(reg, arg2, 22, 8, 9);
    pipe->byte = 0x61;
    gx = *(struct GXRef *)&__GXData;
    pipe->word = reg;
    sent = (u16 *)((u8 *)gx.p + 2);
    *sent = 0;
}
#pragma always_inline reset
#pragma dont_inline reset
#pragma pop

#pragma push
#pragma opt_propagation off
void GXSetZTexture(s32 arg0, s32 arg1, s32 arg2) {
    extern GXDataPointer __GXData;
    void *gx;
    u32 reg;
    u32 reg1;
    s32 fmt;
    u8 cmd;

    reg = 0;
    reg = __rlwimi(reg, arg2, 0, 8, 31);
    reg = __rlwimi(reg, 0xF4, 24, 0, 7);
    switch (arg1) {
    case 17:
        fmt = 0;
        break;
    case 19:
        fmt = 1;
        break;
    case 22:
        fmt = 2;
        break;
    default:
        fmt = 2;
        break;
    }
    cmd = 0x61;
    reg1 = 0;
    reg1 = __rlwimi(reg1, fmt, 0, 30, 31);
    reg1 = __rlwimi(reg1, arg0, 2, 28, 29);
    reg1 = __rlwimi(reg1, 0xF5, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = cmd;
    *(volatile u32 *) 0xCC008000 = reg;
    gx = __GXData;
    *(volatile u8 *) 0xCC008000 = cmd;
    *(volatile u32 *) 0xCC008000 = reg1;
    M2C_FIELD(gx, u16 *, 2) = 0;
}
#pragma pop

void GXSetTevOrder(s32 stage, s32 coord, s32 map, s32 color) {
extern GXDataPointer __GXData;
extern u32 lbl_80422780[10];
u32 texmap=(u32)map & ~0x100U;
void *gx=__GXData;
GXTevOrderRegs *pair=(GXTevOrderRegs *)((u8*)gx + (stage/2)*4);
u32 reg, channel, enabled;
M2C_FIELD((u8*)gx+stage*4,u32*,0x5A4)=map;
texmap=texmap>=8 ? 0 : texmap;
if(coord>=8) {
coord=0;
M2C_FIELD(gx,u32*,0x5E8)&=~(1U<<stage);
} else M2C_FIELD(gx,u32*,0x5E8)|=1U<<stage;
if(stage&1) {
reg=pair->order;
reg=__rlwimi(reg,texmap,12,17,19);
reg=__rlwimi(reg,coord,15,14,16);
pair->order=reg;
channel=color==255 ? 7 : lbl_80422780[color];
reg=__rlwimi(reg,channel,19,10,12);
pair->order=reg;
enabled=map!=255 && !(map&0x100);
reg=__rlwimi(reg,enabled,18,13,13);
pair->order=reg;
} else {
reg=pair->order;
reg=__rlwimi(reg,texmap,0,29,31);
reg=__rlwimi(reg,coord,3,26,28);
pair->order=reg;
channel=color==255 ? 7 : lbl_80422780[color];
reg=__rlwimi(reg,channel,7,22,24);
pair->order=reg;
enabled=map!=255 && !(map&0x100);
reg=__rlwimi(reg,enabled,6,25,25);
pair->order=reg;
}
*(volatile u8*)0xCC008000=0x61;
gx=__GXData;
*(volatile u32*)0xCC008000=pair->order;
M2C_FIELD(gx,u16*,2)=0;
M2C_FIELD(gx,u32*,0x5FC)|=1;
}

void GXSetNumTevStages(s32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0 - 1, 10, 18, 21);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 4;
}

#pragma push
#pragma opt_common_subs off
void fn_80316660(u32 arg0, u32 *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
  u32 __cvt_fp2unsigned(f32);
  extern const f32 lbl_80575460;
  extern const f32 lbl_80575464;
  extern const f32 lbl_80575468;
  extern const f32 lbl_80575478;
  extern const f32 lbl_80575488;
  extern const f64 lbl_80575470;
  extern const f64 lbl_80575480;
  u32 a;
  u32 b;
  u32 c;
  u32 bitsA;
  u32 bitsC;
  u32 color;
  void *gx;
  f32 spC;
  f32 sp8;
  f32 temp_f3;
  f32 var_f31;
  f32 var_f3;
  f32 var_f4;
  u32 type;
  s32 temp_r30;
  s32 temp_r3;
  s32 var_r28;
  type = arg0 & 7;
  temp_r30 = (arg0 >> 3U) & 1;
  if (temp_r30 != 0)
  {
    if ((farg3 == farg2) || (farg1 == farg0))
    {
      spC = lbl_80575460;
      sp8 = lbl_80575460;
    }
    else
    {
      temp_f3 = lbl_80575464 / (farg1 - farg0);
      spC = temp_f3 * (farg3 - farg2);
      sp8 = temp_f3 * (farg0 - farg2);
    }
  }
  else
  {
    if ((farg3 == farg2) || (farg1 == farg0))
    {
      var_f3 = lbl_80575460;
      var_f4 = lbl_80575468;
      b = __rlwimi(b, 0xF0, 24, 0, 7);
      var_f31 = var_f3;
    }
    else
    {
      var_f4 = farg3 / (farg3 - farg2);
      var_f3 = (farg3 * farg2) / ((farg3 - farg2) * (farg1 - farg0));
      var_f31 = farg0 / (farg1 - farg0);
    }
    var_r28 = 0;
    while (var_f4 > lbl_80575470)
    {
      var_f4 *= lbl_80575468;
      var_r28++;
    }

    while ((var_f4 > lbl_80575460) && (var_f4 < lbl_80575480))
    {
      var_f4 *= lbl_80575478;
      var_r28--;
    }

    spC = var_f3 / ((f32) (1 << (var_r28 + 1)));
    temp_r3 = __cvt_fp2unsigned(lbl_80575488 * var_f4);
    a = __rlwimi(0, temp_r3, 0, 8, 31);
    b = __rlwimi(0, var_r28 + 1, 0, 27, 31);
    a = __rlwimi(a, 0xEF, 24, 0, 7);
    b = __rlwimi(b, 0xF0, 24, 0, 7);
    *((volatile u8 *) 0xCC008000) = 0x61;
    *((volatile u32 *) 0xCC008000) = a;
    sp8 = var_f31;
    *((volatile u8 *) 0xCC008000) = 0x61;
    *((volatile u32 *) 0xCC008000) = b;
  }
  color = *arg1;
  bitsA = *((u32 *) (&spC));
  bitsC = *((u32 *) (&sp8));
  a = __rlwimi(0, bitsA, 20, 21, 31);
  a = __rlwimi(a, bitsA, 20, 13, 20);
  a = __rlwimi(a, bitsA, 20, 12, 12);
  a = __rlwimi(a, 0xEE, 24, 0, 7);
  b = __rlwimi(0, bitsC, 20, 21, 31);
  b = __rlwimi(b, bitsC, 20, 13, 20);
  b = __rlwimi(b, bitsC, 20, 12, 12);
  b = __rlwimi(b, temp_r30, 20, 11, 11);
  b = __rlwimi(b, type, 21, 8, 10);
  b = __rlwimi(b, 0xF1, 24, 0, 7);
  c = __rlwimi(0, color, 24, 8, 31);
  *((volatile u8 *) 0xCC008000) = 0x61;
  *((volatile u32 *) 0xCC008000) = a;
  *((volatile u8 *) 0xCC008000) = 0x61;
  *((volatile u32 *) 0xCC008000) = b;
  c = __rlwimi(c, 0xF2, 24, 0, 7);
  gx = __GXData;
  *((volatile u8 *) 0xCC008000) = 0x61;
  *((volatile u32 *) 0xCC008000) = c;
  M2C_FIELD(gx, u16 *, 2) = 0;
}
#pragma pop

#pragma opt_lifetimes off
void fn_80316890(s32 arg0,s32 arg1,const u16 * __restrict arg2){
extern GXDataPointer const __GXDataC;
u32 reg;
if(arg0){
u32 i;
for(i=0;i<5;i++){
reg=0;
reg=__rlwimi(reg,arg2[i*2],0,20,31);
reg=__rlwimi(reg,arg2[i*2+1],12,8,19);
reg=__rlwimi(reg,0xe9+i,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=reg;
}
}
reg=0;
reg=__rlwimi(reg,arg1+0x156,0,22,31);
reg=__rlwimi(reg,arg0,10,21,21);
reg=__rlwimi(reg,0xE8,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=reg;
M2C_FIELD(__GXDataC,u16*,2)=0;
}
#pragma opt_lifetimes reset

void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_803169F0(u32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0, 3, 28, 28);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A20(s32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A50(s32 arg0, s32 arg1, s32 arg2) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x228);

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x228) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A90(u32 arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x22C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x22C), arg0, 6, 25, 25);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x22C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316AC0(s32 arg0, s32 arg1) {
extern GXDataPointer __GXData; extern u32 lbl_804227A8[8];
u32 old, reg, format;
u32 *gx=(u32*)__GXData;
old=gx[139];
format=lbl_804227A8[arg0];
reg=__rlwimi(old,format,0,29,31);
reg=__rlwimi(reg,arg1,3,26,28);
gx[139]=reg;
if(old!=reg){
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,0x22C);
M2C_FIELD(gx,u32*,0x254)=__rlwimi(M2C_FIELD(gx,u32*,0x254),arg0==2,9,22,22);
M2C_FIELD(gx,u32*,0x5FC)|=4;
}
if(lbl_804227A8[arg0]==4){
M2C_FIELD(gx,u32*,0x224)=__rlwimi(__rlwimi(M2C_FIELD(gx,u32*,0x224),arg0-4,9,21,22),0x42,24,0,7);
*(volatile u8*)0xCC008000=0x61;
*(volatile u32*)0xCC008000=M2C_FIELD(gx,u32*,0x224);
}
M2C_FIELD(gx,u16*,2)=0;
}

M2C_UNK fn_80316B70(M2C_UNK arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = __rlwimi(M2C_FIELD(gx, u32 *, 0x220), arg0, 2, 29, 29);

    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316BA0(s8 *arg0){
 extern GXDataPointer __GXData;
 *arg0=(M2C_FIELD(__GXData,u32 *,0x220)>>2)&1;
}

M2C_UNK fn_80316BC0(M2C_UNK arg0, M2C_UNK arg1) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x224);

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x224) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316BF0(s32 arg0, s32 arg1) {
    extern GXDataPointer const __GXDataC;
    u32 reg = 0;

    reg = __rlwimi(reg, arg1, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 1, 30, 30);
    reg = __rlwimi(reg, 0x44, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(__GXDataC, u16 *, 2) = 0;
}

#pragma push
#pragma dont_inline on
#pragma scheduling on
void fn_80316C30(u32 arg0, u32 arg1) {
    extern GXDataPointer const __GXDataC;
    void __GXFlushTextureState(void);

    M2C_FIELD(__GXDataC, u32 *, 0x7C) = __rlwimi(M2C_FIELD(__GXDataC, u32 *, 0x7C), arg1, 22, 9, 9);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = M2C_FIELD(__GXDataC, u32 *, 0x7C);
    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = arg0 | 0x68000000;
    __GXFlushTextureState();
}
#pragma scheduling reset

void fn_80316CA0(s32 arg0, s32 arg1) {
    void fn_80312F50(void);
    M2C_UNK fn_80312060(void *);
    void fn_80312FB0(void);
    void __GXSetDirtyState(void);
    void GXSetCPUFifo(void *);
    void *memcpy(void *, const void *, u32);
    extern GXDataPointer __GXData;
    void *gx;
    void *fifo;

    gx = __GXData;
    fifo = lbl_804E6AA8;
    if (M2C_FIELD(gx, s32 *, 0x5FC) != 0) {
        __GXSetDirtyState();
    }
    if (M2C_FIELD(gx, u8 *, 0x5F9) != 0) {
        memcpy(lbl_804E6B28, gx, 0x600);
    }
    M2C_FIELD(fifo, s32 *, 0) = arg0;
    M2C_FIELD(fifo, s32 *, 4) = arg0 + arg1 - 4;
    M2C_FIELD(fifo, s32 *, 8) = arg1;
    M2C_FIELD(fifo, s32 *, 0x1C) = 0;
    M2C_FIELD(fifo, s32 *, 0x14) = arg0;
    M2C_FIELD(fifo, s32 *, 0x18) = arg0;
    M2C_FIELD(gx, u8 *, 0x5F8) = 1;
    fn_80312F50();
    fn_80312060(lbl_804E7128);
    GXSetCPUFifo(lbl_804E6AA8);
    fn_80312FB0();
}
s32 fn_80316D60(void) {
    void fn_80312F50(void);
    M2C_UNK fn_80312060(void *);
    u8 fn_80312100(void *);
    s32 fn_803120F0(void *);
    void GXSetCPUFifo(void *);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *memcpy(void *, const void *, u32);
    extern GXDataPointer __GXData;
    void *gx;
    void *gx2;
    u8 empty;
    M2C_UNK level;
    s32 fifo;

    fn_80312F50();
    fn_80312060(lbl_804E6AA8);
    empty = fn_80312100(lbl_804E6AA8);
    GXSetCPUFifo(lbl_804E7128);
    gx = __GXData;
    if (M2C_FIELD(gx, u8 *, 0x5F9) != 0) {
        level = OSDisableInterrupts();
        gx2 = __GXData;
        fifo = M2C_FIELD(gx2, s32 *, 8);
        memcpy(gx2, lbl_804E6B28, 0x600);
        M2C_FIELD(gx2, s32 *, 8) = fifo;
        OSRestoreInterrupts(level);
    }
    M2C_FIELD(gx, u8 *, 0x5F8) = 0;
    if (empty == 0) {
        return fn_803120F0(lbl_804E6AA8);
    }
    return 0;
}
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
void fn_80316E10(s32 arg0, s32 arg1) {
    extern GXDataPointer const __GXDataC;
    void __GXSetDirtyState(void);
    void __GXSendFlushPrim(void);
    void *gx = __GXDataC;
    struct { s32 address, size; } displayList;
    displayList.address = arg0;
    displayList.size = arg1;

    if (M2C_FIELD(gx, s32 *, 0x5FC) != 0) {
        __GXSetDirtyState();
    }
    if (M2C_FIELD(gx, s32 *, 0) == 0) {
        __GXSendFlushPrim();
    }
    *(volatile u8 *)0xCC008000 = 0x40;
    *(volatile s32 *)0xCC008000 = arg0;
    *(volatile s32 *)0xCC008000 = arg1;
}
#pragma opt_common_subs reset
#pragma scheduling reset
asm void __GXSetProjection(void) {
    nofralloc
    lis r4, 0xcc01
    li r0, 0x10
    stb r0, -0x8000(r4)
    lis r3, 0x6
    addi r0, r3, 0x1020
    lwz r3, __GXData(r0)
    stw r0, -0x8000(r4)
    addi r5, r4, -0x8000
    psq_l f2, 0x52c(r3), 0, 0
    psq_l f1, 0x534(r3), 0, 0
    psq_l f0, 0x53c(r3), 0, 0
    psq_st f2, 0x0(r5), 0, 0
    psq_st f1, 0x0(r5), 0, 0
    psq_st f0, 0x0(r5), 0, 0
    lwz r0, 0x528(r3)
    stw r0, -0x8000(r4)
    blr
}
#pragma opt_common_subs reset
void GXSetProjection(const f32 *mtx, s32 arg1) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, s32 *, 0x528) = arg1;
    M2C_FIELD(gx, f32 *, 0x52C) = mtx[0];
    M2C_FIELD(gx, f32 *, 0x534) = mtx[5];
    M2C_FIELD(gx, f32 *, 0x53C) = mtx[10];
    M2C_FIELD(gx, f32 *, 0x540) = mtx[11];
    if (arg1 == 1) {
        M2C_FIELD(gx, f32 *, 0x530) = mtx[3];
        M2C_FIELD(gx, f32 *, 0x538) = mtx[7];
    } else {
        M2C_FIELD(gx, f32 *, 0x530) = mtx[2];
        M2C_FIELD(gx, f32 *, 0x538) = mtx[6];
    }
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x08000000;
}

#pragma scheduling off
#pragma global_optimizer off
void GXSetProjectionv(f32 *arg0) {
 extern GXDataPointer __GXData;
 extern const f32 lbl_80575498;
 void *gx;
 s32 type;
 __vec2x32float__ c,b,a;
 if(lbl_80575498 == *arg0) type=0; else type=1;
 gx=__GXData;
 M2C_FIELD(gx,s32 *,0x528)=type;
 a=*(__vec2x32float__ *)(arg0+1);
 b=*(__vec2x32float__ *)(arg0+3);
 c=*(__vec2x32float__ *)(arg0+5);
 M2C_FIELD(gx,__vec2x32float__ *,0x52C)=a;
 M2C_FIELD(gx,__vec2x32float__ *,0x534)=b;
 M2C_FIELD(gx,__vec2x32float__ *,0x53C)=c;
 M2C_FIELD(gx,u32 *,0x5FC)|=0x08000000;
}
#pragma global_optimizer reset
#pragma scheduling reset

#pragma global_optimizer off
asm M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1) {
    nofralloc
    lis r5, 0xcc01
    li r0, 0x10
    stb r0, -0x8000(r5)
    slwi r0, r4, 2
    oris r0, r0, 0xb
    addi r4, r5, -0x8000
    stw r0, -0x8000(r5)
    psq_l f5, 0x0(r3), 0, 0
    psq_l f4, 0x8(r3), 0, 0
    psq_l f3, 0x10(r3), 0, 0
    psq_l f2, 0x18(r3), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    psq_l f0, 0x28(r3), 0, 0
    psq_st f5, 0x0(r4), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    psq_st f3, 0x0(r4), 0, 0
    psq_st f2, 0x0(r4), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    blr
}
#pragma global_optimizer reset

#pragma scheduling off
asm void GXLoadNrmMtxImm(const f32 *arg0, u32 arg1) {
    nofralloc
    slwi r0, r4, 2
    lis r5, 0xcc01
    subf r4, r4, r0
    li r0, 0x10
    stb r0, -0x8000(r5)
    addi r4, r4, 0x400
    oris r0, r4, 0x8
    stw r0, -0x8000(r5)
    addi r4, r5, -0x8000
    psq_l f5, 0x0(r3), 0, 0
    lfs f4, 0x8(r3)
    psq_l f3, 0x10(r3), 0, 0
    lfs f2, 0x18(r3)
    psq_l f1, 0x20(r3), 0, 0
    lfs f0, 0x28(r3)
    psq_st f5, 0x0(r4), 0, 0
    stfs f4, -0x8000(r5)
    psq_st f3, 0x0(r4), 0, 0
    stfs f2, -0x8000(r5)
    psq_st f1, 0x0(r4), 0, 0
    stfs f0, -0x8000(r5)
    blr
}
#pragma scheduling reset
M2C_UNK GXSetCurrentMtx(M2C_UNK arg0) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x80) = __rlwimi(M2C_FIELD(gx, u32 *, 0x80), arg0, 0, 26, 31);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x04000000;
}

#pragma push
#pragma optimization_level 1
asm void GXLoadTexMtxImm(const f32 *arg0, u32 arg1, s32 arg2) {
    nofralloc
    cmplwi r4, 0x40
    blt L_80317088
    subi r0, r4, 0x40
    slwi r4, r0, 2
    addi r7, r4, 0x500
    b L_8031708C
L_80317088:
    slwi r7, r4, 2
L_8031708C:
    cmpwi r5, 0x1
    bne L_8031709C
    li r6, 0x8
    b L_803170A0
L_8031709C:
    li r6, 0xc
L_803170A0:
    lis r4, 0xcc01
    subi r6, r6, 0x1
    li r0, 0x10
    stb r0, -0x8000(r4)
    slwi r0, r6, 16
    cmpwi r5, 0x0
    or r0, r7, r0
    stw r0, -0x8000(r4)
    bne L_803170FC
    addi r4, r4, -0x8000
    psq_l f5, 0x0(r3), 0, 0
    psq_l f4, 0x8(r3), 0, 0
    psq_l f3, 0x10(r3), 0, 0
    psq_l f2, 0x18(r3), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    psq_l f0, 0x28(r3), 0, 0
    psq_st f5, 0x0(r4), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    psq_st f3, 0x0(r4), 0, 0
    psq_st f2, 0x0(r4), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    blr
L_803170FC:
    addi r4, r4, -0x8000
    psq_l f3, 0x0(r3), 0, 0
    psq_l f2, 0x8(r3), 0, 0
    psq_l f1, 0x10(r3), 0, 0
    psq_l f0, 0x18(r3), 0, 0
    psq_st f3, 0x0(r4), 0, 0
    psq_st f2, 0x0(r4), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    blr
}
#pragma pop
void __GXSetViewport(void) {
    extern GXDataPointer __GXData;
    extern const f32 lbl_8057549C;
    extern const f32 lbl_805754A0;
    void *gx = __GXData;
    f32 oz, sz, ox, oy, hh, left, sy, half, sx, zmin, zmax;

    half = lbl_8057549C;
    sx = M2C_FIELD(gx, f32 *, 0x54C) * half;
    left = M2C_FIELD(gx, f32 *, 0x544);
    hh = M2C_FIELD(gx, f32 *, 0x550) * half;
    sy = -M2C_FIELD(gx, f32 *, 0x550) * half;
    ox = lbl_805754A0 + (left + sx);
    oy = lbl_805754A0 + (M2C_FIELD(gx, f32 *, 0x548) + hh);
    zmin = M2C_FIELD(gx, f32 *, 0x554) * M2C_FIELD(gx, f32 *, 0x560);
    zmax = M2C_FIELD(gx, f32 *, 0x558) * M2C_FIELD(gx, f32 *, 0x560);
    sz = zmax - zmin;
    oz = zmax + M2C_FIELD(gx, f32 *, 0x55C);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x5101A;
    *(volatile f32 *)0xCC008000 = sx;
    *(volatile f32 *)0xCC008000 = sy;
    *(volatile f32 *)0xCC008000 = sz;
    *(volatile f32 *)0xCC008000 = ox;
    *(volatile f32 *)0xCC008000 = oy;
    *(volatile f32 *)0xCC008000 = oz;
}

void GXSetViewport(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    extern GXDataPointer __GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, f32 *, 0x544) = farg0;
    M2C_FIELD(gx, f32 *, 0x548) = farg1;
    M2C_FIELD(gx, f32 *, 0x54C) = farg2;
    M2C_FIELD(gx, f32 *, 0x550) = farg3;
    M2C_FIELD(gx, f32 *, 0x554) = farg4;
    M2C_FIELD(gx, f32 *, 0x558) = farg5;
    M2C_FIELD(gx, s32 *, 0x5FC) |= 0x10000000;
}

#pragma opt_strength_reduction off
#pragma scheduling off
asm void GXGetViewportv(__vec2x32float__ *dst) {
    nofralloc
    lwz r4, __GXData(r0)
    psq_l f2, 0x544(r4), 0, 0
    psq_l f1, 0x54c(r4), 0, 0
    psq_l f0, 0x554(r4), 0, 0
    psq_st f2, 0x0(r3), 0, 0
    psq_st f1, 0x8(r3), 0, 0
    psq_st f0, 0x10(r3), 0, 0
    blr
}
#pragma scheduling reset
#pragma opt_strength_reduction reset
void GXSetScissor(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    extern GXDataPointer __GXData;
    void *gx;
    u32 top;
    u32 left;
    u32 reg;

    gx = __GXData;
    top = arg1 + 0x156;
    left = arg0 + 0x156;
    reg = M2C_FIELD(gx, u32 *, 0x148);
    reg = __rlwimi(reg, top, 0, 21, 31);
    reg = __rlwimi(reg, left, 12, 9, 19);
    M2C_FIELD(gx, u32 *, 0x148) = reg;
    reg = M2C_FIELD(gx, u32 *, 0x14C);
    reg = __rlwimi(reg, top + arg3 - 1, 0, 21, 31);
    reg = __rlwimi(reg, left + arg2 - 1, 12, 9, 19);
    M2C_FIELD(gx, u32 *, 0x14C) = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x148);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x14C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void GXSetScissorBoxOffset(s32 arg0, s32 arg1) {
 extern void *__GXData;
 u32 reg=0;
 struct GXRef { void *p; } gx;
 reg=__rlwimi(reg,arg0+0x156,31,22,31);
 reg=__rlwimi(reg,arg1+0x156,9,12,21);
 reg=__rlwimi(reg,0x59,24,0,7);
 *(volatile u8 *)0xCC008000=0x61;
 gx=*(struct GXRef *)&__GXData;
 *(volatile u32 *)0xCC008000=reg;
 M2C_FIELD(gx.p,u16 *,2)=0;
}

#pragma opt_propagation off
void GXSetClipMode(u32 arg0) {
    extern void *__GXData;
    u16 *flag;
    *(volatile u8 *)0xCC008000 = 0x10;
    flag = (u16 *)__GXData + 1;
    *(volatile u32 *)0xCC008000 = 0x1005;
    *(volatile u32 *)0xCC008000 = arg0;
    *flag = 1;
}
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma global_optimizer reset
void __GXSetMatrixIndex(s32 arg0) {
    extern GXDataPointer __GXData;
    volatile u32 *pipe = (volatile u32 *) 0xCC008000;
    void *gx;
    gx = __GXData;
    if (arg0 < 5) {
        *(volatile u8 *) pipe = 8;
        *(volatile u8 *) pipe = 0x30;
        *pipe = M2C_FIELD(gx, u32 *, 0x80);
        *(volatile u8 *) pipe = 0x10;
        *pipe = 0x1018;
        *pipe = M2C_FIELD(gx, u32 *, 0x80);
    } else {
        *(volatile u8 *) pipe = 8;
        *(volatile u8 *) pipe = 0x40;
        *pipe = M2C_FIELD(gx, u32 *, 0x84);
        *(volatile u8 *) pipe = 0x10;
        *pipe = 0x1019;
        *pipe = M2C_FIELD(gx, u32 *, 0x84);
    }
    M2C_FIELD(gx, u16 *, 2) = 1;
}

void GXSetGPMetric(u32 perf0, u32 perf1) {
    void *gx = __GXData;
    s32 old;

    old = M2C_FIELD(gx, u32 *, 0x5EC);
    switch (old) {
    case 34:
    case 0 ... 10:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0;
        break;
    case 11 ... 26:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x23000000;
        break;
    case 27 ... 33:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x24000000;
        break;
    }
    old = M2C_FIELD(gx, u32 *, 0x5F0);
    switch (old) {
    case 21:
    case 0 ... 8:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000000;
        break;
    case 9 ... 16:
        M2C_FIELD(gx, u32 *, 0x5F4) &= ~0xF0;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 17 ... 20:
        M2C_FIELD(__cpReg, u16 *, 6) = 0;
        break;
    }
    M2C_FIELD(gx, u32 *, 0x5EC) = perf0;
    switch (perf0) {
    case 0:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x273;
        break;
    case 1:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x14A;
        break;
    case 2:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x16B;
        break;
    case 3:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x84;
        break;
    case 4:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0xC6;
        break;
    case 5:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x210;
        break;
    case 6:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x252;
        break;
    case 7:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x231;
        break;
    case 8:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1AD;
        break;
    case 9:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1CE;
        break;
    case 10:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x21;
        break;
    case 11:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x10;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x1006;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x153;
        break;
    case 12:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300AE7F;
        break;
    case 13:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x23008E7F;
        break;
    case 14:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x23009E7F;
        break;
    case 15:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x23001E7F;
        break;
    case 16:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300AC3F;
        break;
    case 17:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300AC7F;
        break;
    case 18:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300ACBF;
        break;
    case 19:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300ACFF;
        break;
    case 20:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300AD3F;
        break;
    case 21:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300AD7F;
        break;
    case 22:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300ADBF;
        break;
    case 23:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300ADFF;
        break;
    case 24:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300AE3F;
        break;
    case 25:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300A27F;
        break;
    case 26:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300A67F;
        break;
    case 27:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2300AA7F;
        break;
    case 28:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2402C0C6;
        break;
    case 29:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2402C16B;
        break;
    case 30:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2402C0E7;
        break;
    case 31:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2402C108;
        break;
    case 32:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2402C129;
        break;
    case 33:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2402C14A;
        break;
    case 34:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x2402C1AD;
        break;
    }
    M2C_FIELD(gx, u32 *, 0x5F0) = perf1;
    switch (perf1) {
    case 0:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000042;
        break;
    case 1:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000084;
        break;
    case 2:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000063;
        break;
    case 3:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000129;
        break;
    case 4:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000252;
        break;
    case 5:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000021;
        break;
    case 6:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x6700014B;
        break;
    case 7:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x6700018D;
        break;
    case 8:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x670001CF;
        break;
    case 9:
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x61;
        ((volatile GXWritePipe *)0xCC008000)->word = 0x67000211;
        break;
    case 10:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 2, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 11:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 3, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 12:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 4, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 13:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 5, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 14:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 6, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 15:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 7, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 16:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 9, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 17:
        M2C_FIELD(gx, u32 *, 0x5F4) = __rlwimi(M2C_FIELD(gx, u32 *, 0x5F4), 8, 4, 24, 27);
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x8;
        ((volatile GXWritePipe *)0xCC008000)->byte = 0x20;
        ((volatile GXWritePipe *)0xCC008000)->word = M2C_FIELD(gx, u32 *, 0x5F4);
        break;
    case 18:
        M2C_FIELD(__cpReg, u16 *, 6) = 2;
        break;
    case 19:
        M2C_FIELD(__cpReg, u16 *, 6) = 3;
        break;
    case 20:
        M2C_FIELD(__cpReg, u16 *, 6) = 4;
        break;
    case 21:
        M2C_FIELD(__cpReg, u16 *, 6) = 5;
        break;
    }
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void GXClearGPMetric(void) {
    M2C_FIELD(__cpReg, s16 *, 4) = 4;
}
