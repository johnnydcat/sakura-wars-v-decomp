/* Functions from 0x8030A350 to 0x8030D020, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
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
s32 EXIGetID(s32 chan,s32 dev,u32 *id);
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
    extern Locale lbl_8040B970;
    s8 *cursor;
    struct {s32 value;} first;
    struct {s32 value;} second;
    BOOL big;
    cursor = name;
    while (*cursor != '\0') {
        first.value = *cursor++;
        big = TRUE;
        if ((u32)first.value <= 0xFF) big = FALSE;
        first.value = big ? first.value : lbl_8040B970.ctype_cmpt_ptr->lower_map_ptr[first.value];
        second.value = *path++;
        big = TRUE;
        if ((u32)second.value <= 0xFF) big = FALSE;
        second.value = big ? second.value : lbl_8040B970.ctype_cmpt_ptr->lower_map_ptr[second.value];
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
s32 fn_802BAB90(s32 arg0);
s32 fn_802BABE0(s32 arg0);
void fn_802BB4A0(void);
void fn_802BC580(s32 arg0);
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
void fn_802BD4A0(u8 arg0);
void fn_802BD540(u8 arg0);
void fn_802BD580(void);
void fn_802BD5E0(void);
void fn_802BD650(void);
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
s32 fn_802D41F0(void *arg0);
s32 fn_802D4210(void *arg0);
s32 fn_802D4220(void *arg0);
#pragma pop
s32 fn_802D43D0(void);
s32 AXFXReverbHiShutdown(void);
void AXFXReverbHiCallback(void);
void __AXFXAllocFunction(s32 arg0);
void __AXFXFreeFunction(s32 arg0);
void AXFXSetHooks(s32 arg0, s32 arg1);
void AXFXGetHooks(s32 *arg0, s32 *arg1);
void PPCDisableSpeculation(void);
void fn_802D5A00(void *arg0);
s32 fn_802D64D0(s32 *arg0);
u8 fn_802D6500(void *arg0);
void fn_802D6C90(void *arg0);
void fn_802D70A0(void);
void fn_802D70B0(void);
void fn_802D70C0(void);
void fn_802D70D0(void);
s32 fn_802D7190(void);
void fn_802D7220(void);
s32 fn_802D7230(void);
void fn_802D7260(void);
s32 fn_802D7930(void);
s32 fn_802D82A0(void);
void fn_802D85E0(void);
void fn_802D8680(s32 arg0);
void fn_802D8690(void);
void fn_802D8780(void *arg0);
#pragma push
#pragma auto_inline off
void fn_802D87A0(void *arg0, const void *arg1, u32 arg2);
#pragma pop
#pragma push
#pragma auto_inline off
void fn_802D87C0(void *arg0, const void *arg1, u32 arg2, u32 arg3);
#pragma pop
void fn_802D87E0(void *arg0);
void fn_802D8800(void *arg0);
void fn_802D8820(void *arg0);
void fn_802D8840(void *arg0);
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
void DBInit(void);

M2C_UNK __DBExceptionDestinationAux(M2C_UNK arg0);

void __DBExceptionDestination(void);

s32 __DBIsExceptionMarked(s32 arg0);

void DBPrintf(s32 arg0, ...);

s32 DSPCheckMailToDSP(void);

s32 DSPCheckMailFromDSP(void);

s32 DSPReadMailFromDSP(void);

void DSPSendMailToDSP(u32 arg0);

void DSPInit(void);

s32 fn_80302F30(void);

DSPTask * fn_80302F40(DSPTask *task);

void * fn_80302FB0(void *arg0);

void * fn_80302FF0(void *arg0);

void __DSP_debug_printf(s32 arg0, ...);

#pragma dont_inline on
void fn_80303100(s32 interrupt, void *arg1);
void fn_80303530(void *arg0, void *arg1);
#pragma dont_inline on
#pragma pop

#pragma global_optimizer off
#pragma dont_inline on
void fn_803036E0(void *arg0);
#pragma dont_inline reset
#pragma global_optimizer reset
void fn_80303870(void *arg0);

void fn_80303910(DSPTask *task);

void __DVDFSInit(void);

s32 fn_803039D0(const char *pathPtr);

s32 fn_80303CE0(s32 arg0, void *arg1);

static inline u32 myStrncpy(char *dest, char *src, u32 maxlen) {
 u32 i = maxlen;
 while (i > 0 && *src != 0) { *dest++ = *src++; i--; }
 return maxlen - i;
}
#pragma dont_inline on
u32 fn_80304040(s32 entry, char *path, u32 maxlen);
#pragma dont_inline off

#pragma dont_inline off
#pragma inline_depth(3)
s32 fn_80303D50(const char *path,void *fileInfo);
s32 fn_80304010(void);
#pragma global_optimizer reset
#pragma scheduling reset

s32 fn_80304210(void *fileInfo, void *addr, s32 length, s32 offset, void *callback, s32 prio);

void fn_803042E0(s32 arg0, void *arg1);

s32 fn_80304300(void *fileInfo, void *addr, s32 length, s32 offset, s32 prio);

void fn_80304430(void);

s32 fn_80304440(void *arg0);

void fn_803044A0(s32 arg0, s32 arg1, s32 arg2);

void fn_80304560(void);

#pragma dont_inline on
#pragma push
#pragma opt_propagation off
void DVDInit(void);
#pragma pop

#pragma opt_common_subs off
void fn_803046D0(void);
#pragma opt_common_subs reset
void fn_80304850(u32 arg0);

#pragma dont_inline reset
void fn_803049E0(void);

void fn_803049F0(u32 arg0);

void fn_80304B00(void);

void fn_80304B20(void);

s32 fn_80304B60(u32 arg0);

void fn_80304C60(void);

#pragma push
#pragma global_optimizer on
void fn_80304D30();
#pragma pop

void fn_80305240(u32 arg0);

void fn_80305420(u32 intType);

void fn_80305500(u32 arg0);

#pragma global_optimizer off
void fn_80305740(void);
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
void fn_80305A80(u32 arg0);
#pragma dont_inline on
#pragma pop

#pragma global_optimizer on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_80305C20(u32 arg0);
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
void fn_803060A0(u32 arg0);

void fn_80306230(u32 intType);

void fn_803063A0(u32 arg0);

void fn_80306570(u32 arg0);

#pragma push
#pragma opt_propagation off
void fn_80306710(void);
#pragma opt_propagation reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma scheduling 7400
void fn_803067E0(void);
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
void fn_80306A30(u32 arg0);
#pragma pop
#pragma scheduling 7400
#pragma scheduling 750
#pragma scheduling 750

void fn_80306B20(void);

#pragma push
#pragma opt_lifetimes off
void fn_80306BF0(u32 arg0);
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
void fn_80306E30(void);
#pragma opt_lifetimes reset
void fn_803044A0(s32 arg0, s32 arg1, s32 arg2);
#pragma pop
void fn_80306FB0(u32 intType);

#pragma opt_propagation off
#pragma opt_common_subs off
void fn_80307090(void);
#pragma opt_common_subs reset
#pragma opt_propagation reset
void fn_80307220(void);

#pragma global_optimizer off
void fn_80307250(void);
#pragma global_optimizer reset

void fn_80307B20();
#pragma push
#pragma opt_branch off
void fn_80307570(void *arg0);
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
void fn_80307B20(u32 arg0);
#pragma global_optimizer reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_branch reset
#pragma global_optimizer reset
#pragma scheduling on

#pragma dont_inline on
#pragma global_optimizer reset

s32 fn_80308500(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5);

s32 DVDInquiryAsync(void *arg0, void *arg1, void *arg2);

s32 fn_803086D0(s32 arg0);

s32 fn_803087A0(void);

s32 fn_80308840(s32 arg0);

void fn_80308850(void);

s32 fn_803088A0(void *block,void (*callback)());

M2C_UNK fn_80308C10(void *arg0);

void fn_80308CD0(void);

s32 fn_80308CE0(void);

void fn_80308E20(void);

void fn_80308E30(s32 arg0);

#pragma push
#pragma opt_propagation off
s32 __DVDGetCoverStatus(void);
#pragma opt_propagation reset
#pragma pop
void fn_80308F10(void (*arg0)(s32, void *));

void fn_80309030(void);

void __DVDPrepareReset(void);

s32 fn_80309180(void *arg0);

s32 fn_803091A0(void);

void fn_803091B0(void);

void __DVDClearWaitingQueue(void);

s32 __DVDPushWaitingQueue(s32 arg0, DVDQueue *arg1);

DVDQueue * __DVDPopWaitingQueue(void);

s32 __DVDCheckWaitingQueue(void);

s32 __DVDGetNextWaitingQueue(void);

s32 __DVDDequeueWaitingQueue(DVDQueue *block);

void fn_80309440(s32 arg0);

void fn_80309470(void);

void fn_803094D0(u32 arg0);

#pragma push
#pragma optimization_level 2
void fn_803095D0(u32 arg0);
#pragma pop
#pragma optimization_level 3
void fn_80309730(u32 arg0);
#pragma optimization_level reset

#pragma optimization_level 3
void fn_803097F0(u32 arg0);
#pragma optimization_level reset

#pragma opt_common_subs off
void fn_803098E0(s32 arg0);
#pragma opt_common_subs reset

#pragma push
#pragma opt_propagation off
void fn_80309980(u32 arg0);
#pragma pop
void fn_80309A80(s32 arg0);

void fn_80309BA0(s32 arg0);

void fn_80309C40(s32 arg0);

void fn_80309CE0(u32 arg0);

void fn_80309D70(u32 arg0);

void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));

s32 DVDCompareDiskID(const char *a, const char *b);

typedef struct { u8 r, g, b, a; } Color;
void __DVDShowFatalMessage(void);

#pragma opt_lifetimes off
s32 DVDSetAutoFatalMessaging(s32 arg0);
#pragma opt_lifetimes reset

s32 fn_8030A080(void);

s32 fn_8030A0A0();

void lowCallback(s32 arg0);

#pragma global_optimizer off
s32 __DVDCheckDevice(void);
#pragma global_optimizer reset

s32 fn_8030A350(s32 arg0, void *arg1) {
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

s32 fn_8030A410(s32 arg0, void *arg1) {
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

s32 fn_8030A4D0(void) {
    M2C_UNK OSReport(const void *, ...);
    s32 fn_8033C110(s32);
    extern char lbl_80421130[];
    extern s32 lbl_8056F780;
    extern u8 lbl_80570565;

    if (fn_8033C110(lbl_8056F780) != 0) {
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
    M2C_UNK fn_8021C474(void *, void *, s32);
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
    fn_8021C474(lbl_80570570, lbl_8056F788, 0x20);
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
s32 fn_8030A790(void *arg0, void (*arg1)(u32)) {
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
result=IOS_IoctlAsync(lbl_8056F780,0x70,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(s32)arg0,0x20,(M2C_UNK*)fn_8030A350,block);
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
s32 fn_8030A920(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5){
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void*,...);
s32 fn_8033CA70(s32,s32,s32,s32,void*,M2C_UNK*,void*);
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
result=fn_8033CA70(lbl_8056F780,0x8B,3,2,vec.p,(M2C_UNK*)fn_8030A350,block);
if(result){OSReport(messages+0x3D0,result);block->busy=0;return 0;}
return 1;
}
#pragma pop
#pragma push
#pragma opt_propagation off
s32 fn_8030AB90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
M2C_UNK OSReport(const void *,...);
s32 fn_8033CA70(s32,s32,s32,s32,void *,M2C_UNK *,void *);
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
result=fn_8033CA70(lbl_8056F780,0x94,4,1,vector.p,(M2C_UNK*)fn_8030A350,block);
if(result) {OSReport(messages+0x3D0,result);block->busy=0;return 0;}
return 1;
}
#pragma pop
s32 fn_8030AE00(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
extern u32 lbl_804E6220[];
M2C_UNK OSReport(const void *,...);
s32 fn_8033CA70(s32,s32,s32,s32,void *,M2C_UNK *,void *);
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
result=fn_8033CA70(lbl_8056F780,0x92,1,2,lbl_804E6220,(M2C_UNK*)fn_8030A350,block);
if(result) {OSReport(messages+0x5D4,messages+0x544,result);block->busy=0;return 0;}
return 1;
}

s32 fn_8030B010(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8) {
extern char lbl_804210D0[];
extern DVDAsyncRequest lbl_804E6160[4];
extern s32 lbl_8056F780,lbl_8057055C,lbl_80570560;
extern u8 *lbl_80570574;
extern u8 lbl_80570558;
extern u32 lbl_804E6220[];
M2C_UNK OSReport(const void *,...);
s32 fn_8033CA70(s32,s32,s32,s32,void *,M2C_UNK *,void *);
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
result=fn_8033CA70(lbl_8056F780,0x90,3,7,lbl_804E6220,(M2C_UNK*)fn_8030A350,block);
if(result) {OSReport(messages+0x5D4,messages+0x604,result);block->busy=0;return 0;}
return 1;
}
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
s32 fn_8030B2B0(s32 arg0) {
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
result=IOS_IoctlAsync(lbl_8056F780,0x8C,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)fn_8030A350,block);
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
result=IOS_IoctlAsync(lbl_8056F780,0x8D,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(s32)arg0,arg1,(M2C_UNK*)fn_8030A350,block);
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
s32 fn_8030B5C0(s32 arg0, s32 arg1, void *arg2) {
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
result=IOS_IoctlAsync(lbl_8056F780,0xE3,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E61E0,0x20,(M2C_UNK*)fn_8030A350,block);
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
s32 fn_8030B760(s32 arg0, s32 arg1) {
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
result=IOS_IoctlAsync(lbl_8056F780,0x12,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,arg0,0x20,(M2C_UNK*)fn_8030A350,block);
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
result=IOS_IoctlAsync(lbl_8056F780,0xE0,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E61E0,0x20,(M2C_UNK*)fn_8030A350,block);
if(result) {OSReport(messages+0x7A0,result);block->busy=0;return 0;}
return 1;
}
#pragma pop
#pragma push
#pragma scheduling off
#pragma opt_propagation off
s32 __EXIProbe(s32 chan);
#pragma pop

#pragma push
#pragma scheduling off
#pragma opt_propagation off
s32 EXISelect(s32 chan, s32 dev, s32 freq);
#pragma pop

s32 fn_8030BA40(s32 arg0) {
    extern s32 lbl_80570568;
    lbl_80570568 = arg0;
    return 1;
}

#pragma opt_propagation off
s32 fn_8030BA50(Arg8030BA50 arg0) {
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
result=IOS_IoctlAsync(lbl_8056F780,0x8A,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)fn_8030A350,block);
if(result!=0){OSReport(messages+0x860,result);block[8]=0;return 0;}
return 1;
}
#pragma opt_propagation reset
#pragma push
#pragma global_optimizer off
s32 fn_8030BBD0(u32 arg0, u32 arg1, void (*arg2)(u32)) {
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
result=IOS_IoctlAsync(lbl_8056F780,0xE4,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E61E0,0x20,(M2C_UNK*)fn_8030A350,block);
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
result=IOS_IoctlAsync(lbl_8056F780,0xA4,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,arg0,0x20,(M2C_UNK*)fn_8030A350,block);
if(result!=0) {
OSReport(messages+0xA98,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma pop

#pragma opt_propagation off
s32 fn_8030BF10(s32 arg0,void *arg1){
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
result=IOS_IoctlAsync(lbl_8056F780,0xDD,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)fn_8030A350,block);
if(result!=0){OSReport(messages+0xC4C,result);block[8]=0;return 0;}
return 1;
}
#pragma opt_propagation reset
#pragma global_optimizer off
s32 fn_8030C0A0(void *arg0,u32 arg1,u32 arg2,void (*arg3)(void)) {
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
result=IOS_IoctlAsync(lbl_8056F780,0x71,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(s32)arg0,arg1,(M2C_UNK*)fn_8030A350,block);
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
s32 fn_8030C250(s32 arg0,s32 arg1){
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
result=IOS_IoctlAsync(lbl_8056F780,0xAB,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)fn_8030A350,block);
if(result!=0){OSReport(messages+0xD00,result);block[8]=0;return 0;}
return 1;
}
#pragma pop

s32 fn_8030C3D0(void) {
    extern M2C_UNK lbl_804E61E0[24];
    return M2C_FIELD(lbl_804E61E0, s32 *, 4);
}

M2C_UNK *fn_8030C3E0(void) {
    extern M2C_UNK lbl_804E62E0[24];

    return *(M2C_UNK **) lbl_804E62E0;
}

M2C_UNK *fn_8030C3F0(void) {
    extern M2C_UNK lbl_804E6300[24];

    return *(M2C_UNK **) lbl_804E6300;
}

#pragma opt_propagation off
s32 fn_8030C400(void (*arg0)(void)) {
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
result=IOS_IoctlAsync(lbl_8056F780,0x7A,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E6200,0x20,(M2C_UNK*)fn_8030A410,block);
if(result!=0) {
OSReport(messages+0xDB0,result);
block->busy=0;
return 0;
}
return 1;
}
#pragma opt_propagation reset

#pragma opt_propagation off
s32 fn_8030C570(void *arg0) {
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
result=IOS_IoctlAsync(lbl_8056F780,0x95,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E62E0,0x20,(M2C_UNK*)fn_8030A350,block);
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
result=IOS_IoctlAsync(lbl_8056F780,0x96,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,(M2C_UNK)lbl_804E6300,0x20,(M2C_UNK*)fn_8030A350,block);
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
result=IOS_IoctlAsync(lbl_8056F780,0x86,(s32)(lbl_80570574+(lbl_8057055C<<5)),0x20,0,0,(M2C_UNK*)fn_8030A350,block);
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
    M2C_UNK fn_8033C110();
    s32 rc = 0;

    if (__esFd_8056F790 >= 0) {
        rc = fn_8033C110(__esFd_8056F790);
        if (rc == 0) {
            __esFd_8056F790 = -1;
        }
    }
    return rc;
}

s32 fn_8030CAB0(u64 titleId, u32 arg2) {
    extern s32 __esFd_8056F790;
    M2C_UNK fn_8033CC40(s32, s32, s32, s32, void *);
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
    rc = fn_8033CC40(__esFd_8056F790, 8, 2, 0, vec);
    __esFd_8056F790 = -1;
    return rc;
}

s32 fn_8030CB50(u64 titleId, void *views, u32 *count)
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

s32 EUARTInit(void);

s32 InitializeUART(void);

s32 WriteUARTN(u8 *arg0, u32 arg1);

#pragma push
#pragma scheduling off
void SetExiInterruptMask(s32 arg0, void *arg1);

s32 EXIImm(s32 chan,s32 *buf,s32 len,s32 type,s32 callback);

#pragma pop

s32 fn_8030D710(s32 chan, s32 *buf, s32 len, s32 type);
#pragma scheduling reset
#pragma global_optimizer reset
#pragma peephole reset
#pragma opt_strength_reduction reset

#pragma push
#pragma scheduling off
s32 EXIDma(s32 chan, void *buf, s32 len, s32 type, s32 callback);

#pragma push
#pragma scheduling off
#pragma opt_common_subs off
s32 EXISync(s32 channel);
#pragma pop

#pragma pop

#pragma push
#pragma scheduling off
s32 fn_8030DB40(s32 arg0, s32 arg1);

s32 fn_8030DD50(s32 chan, s32 callback);

#pragma pop

#pragma push
#pragma scheduling off
#pragma auto_inline off
s32 fn_8030DE70(s32 arg0);

s32 EXIDeselect(s32 arg0);

void EXIIntrruptHandler(s32 arg0, void *arg1);

void TCIntrruptHandler(s16 interrupt, void *context);

void EXTIntrruptHandler(s16 interrupt, void *context);

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;
#pragma global_optimizer off
void EXIInit(void);
#pragma global_optimizer reset
s32 EXILock(s32 arg0, s32 arg1, M2C_UNK arg2);

s32 EXIUnlock(s32 arg0);

void UnlockedHandler(s32 arg0, void *arg1);
#pragma pop
u32 ProbeBarnacle(s32 arg0, s32 arg1, s32 *arg2);

void __OSEnableBarnacle(s32 arg0,s32 arg1);

s32 EXIWriteReg(s32 chan, s32 dev, u32 addr, u8 *buf, s32 size);

s32 ISFS_OpenLib(void);

s32 _isfsFuncCb(s32 ret, void *ctx);

s32 fn_8030F420(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx);

s32 fn_8030F520(const char *dname, void *names, u32 *num);

s32 fn_8030F680(const char *dname, void *names, u32 *num, s32 cb, s32 ctx);

s32 fn_8030F7D0(const char *src, s32 *a, u16 *b, s32 *c, s32 *d, s32 *e, s32 *f);

s32 fn_8030F930(const char *src,s32 a,s32 b,s32 c,s32 d,s32 e,s32 f,s32 cb,s32 arg);

s32 fn_8030FA70(const char *fname);

s32 fn_8030FB50(const char *fname, s32 cb, s32 ctx);

s32 fn_8030FC20(const char *src, const char *dst);

s32 fn_8030FD30(const char *src, const char *dst, s32 cb, s32 arg);

s32 fn_8030FE40(const char *dname, void *names, u32 *num, s32 cb, s32 ctx);

s32 fn_8030FF70(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm);

s32 fn_80310070(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx);

s32 ISFS_Open(const char *fname, s32 mode);

s32 ISFS_OpenAsync(const char *fname, s32 mode, s32 cb, s32 ctx);

s32 fn_80310300(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_80310390(s32 arg0, u32 arg1);

#pragma push
#pragma use_lmw_stmw off
s32 fn_803103B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_80310460(s32 arg0, u32 arg1);

#pragma push
#pragma use_lmw_stmw off
s32 fn_80310480(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop
void fn_80310530(void);

s32 fn_80310540(s32 arg0, s32 arg1, s32 arg2);

s32 fn_803105D0(s32 arg0, s32 arg1);

u8 * __GXDefaultTexRegionCallback(s32 arg0, s32 arg1);

void * __GXDefaultTlutRegionCallback(u32 arg0);

#pragma opt_propagation off
static inline u32 GXReadMemCounter(void) {
    u32 hi, lo, old;
    hi = __memReg[0x27];
    do { old = hi; lo = __memReg[0x28]; hi = __memReg[0x27]; } while (hi != old);
    return (hi << 16) | lo;
}

s32 __GXShutdown(s32 arg0);
#pragma opt_propagation reset
void __GXInitRevisionBits(void);

void * GXInit(void *base, u32 size);

extern u8 lbl_80422060[];
extern RenderMode80313 lbl_80422418, lbl_80422490, lbl_804224CC, lbl_80422454;
extern const u32 lbl_805753FC, lbl_80575400;
#pragma global_optimizer off
void __GXInitGX(void);
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
void fn_803117F0(s32 interrupt, void *context);
#pragma pop

#pragma global_optimizer off
void GXInitFifoBase(void *fifo, void *base, u32 size);

#pragma opt_propagation off
s32 fn_803119E0(void);
#pragma opt_propagation reset
#pragma global_optimizer off
#pragma global_optimizer on
void GXSetCPUFifo(void *arg0);
#pragma global_optimizer reset

#pragma push
#pragma opt_pointer_analysis off
#pragma opt_common_subs off
void GXSetGPFifo(void *arg0);
#pragma pop
s32 fn_80311F50(void);
#pragma global_optimizer reset

#pragma global_optimizer reset
u8 fn_80312050(void);

s32 fn_80312060(void *arg0);

s32 fn_803120F0(void *arg0);

u8 fn_80312100(void *arg0);

s32 fn_80312110(s32 arg0);

void __GXFifoInit(void);

void fn_803121E0(void);

void GXSetVtxDesc(u32 arg0, u32 arg1);

#pragma push
#pragma scheduling 750
void __GXSetVCD(void);
#pragma pop
#pragma opt_prologue off
void __GXCalculateVLim(void);

void GXClearVtxDesc(void);

void GXSetVtxAttrFmt(u32 format, s32 attr, s32 count, u32 type, u32 frac);

void GXSetVtxAttrFmtv(u32 format, u8 *list);

void __GXSetVAT(void);

void GXSetArray(s32 arg0, u32 arg1, u32 arg2);

void GXInvalidateVtxCache(void);

void GXSetTexCoordGen2(s32 coord,s32 type,s32 source,u32 matrix,u32 normalize,s32 post);

M2C_UNK GXSetNumTexGens(M2C_UNK arg0);

void GXSetMisc(s32 arg0, u32 arg1);

#pragma push
#pragma dont_inline off
#pragma always_inline on
void fn_80312F50(void);
#pragma pop
void fn_80312FB0(void);

#pragma dont_inline on
void fn_80312FF0(void);

void fn_80313160(void);

#pragma global_optimizer off
void fn_80313320(void);
#pragma global_optimizer reset

void fn_803133F0(void);

void fn_80313420(u32 arg0, u8 arg1);

void fn_80313430(u32 arg0);

void fn_80313450(s32 arg0);

void fn_80313470(s32 arg0, u32 arg1, u32 arg2, u32 arg3);

void fn_803134D0(s32 arg0);

void fn_803134F0(u32 arg0, u32 arg1);

void fn_80313510(s32 arg0);

void fn_80313530(u32 arg0, u32 arg1, u32 arg2);

s32 fn_80313550(s32 arg0);

void fn_803135A0(s32 arg0, void *arg1);

s32 fn_80313630(s32 arg0);

void fn_80313680(s32 arg0, void *arg1);

void __GXPEInit(void);


#pragma push
#pragma opt_lifetimes off
#pragma scheduling 7400
#pragma push
#pragma opt_lifetimes off
#pragma use_lmw_stmw off
void fn_80313770(void);
#pragma pop
#pragma scheduling 750
#pragma pop
#pragma push
#pragma dont_inline off
#pragma opt_prologue on
void fn_803139F0(s32 arg0, s32 arg1, s16 arg2);
#pragma pop
void fn_80313B40(void);

void fn_80313C20(u32 arg0, u32 arg1);

void fn_80313C60(u32 arg0, u32 arg1);

void fn_80313CA0(u32 arg0, u32 arg1, u32 arg2);

void fn_80313CE0(u32 arg0);

void fn_80313D10(u32 arg0);

void fn_80313D50(void);

#pragma opt_lifetimes off
void fn_80313D80(const RenderMode80313 *src, RenderMode80313 *dst, u16 x, u16 y);
#pragma opt_lifetimes reset
void GXSetDispCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3);

void GXSetTexCopySrc(u32 arg0, u32 arg1, s32 arg2, s32 arg3);

void GXSetDispCopyDst(u32 arg0);

#pragma push
#pragma scheduling 750
void GXSetTexCopyDst(s32 arg0, s32 arg1, u32 arg2, s32 arg3);
#pragma pop

void GXSetDispCopyFrame2Field(u32 arg0);

void GXSetCopyClamp(u32 arg0);

#pragma push
#pragma opt_propagation off
u32 GXSetDispCopyYScale(f32 farg0);
#pragma pop

#pragma opt_lifetimes off
void GXSetCopyClear(u8 *arg0, u32 arg1);
#pragma opt_lifetimes reset
void GXSetCopyFilter(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);

void GXSetDispCopyGamma(s32 arg0);

void GXCopyDisp(u32 dest,s32 clear);

void GXCopyTex(u32 arg0, s32 arg1);

void GXClearBoundingBox(void);
void GXInitLightAttn(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);

void GXInitLightDistAttn(void *lt_obj, s32 dist_func, f32 ref_dist, f32 ref_br);

void GXInitLightPos(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void GXInitLightDir(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void GXInitLightColor(void *arg0, s32 *arg1);

void GXLoadLightObjImm(void *arg0, u32 arg1);

void GXSetChanAmbColor(s32 arg0, u32 *arg1);

void GXSetChanMatColor(s32 arg0, u32 *arg1);

M2C_UNK GXSetNumChans(M2C_UNK arg0);

M2C_UNK GXSetChanCtrl(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

u32 fn_80314B80(u16 width, u16 height, u32 format, u32 mipmap, u32 max_lod);

void fn_80314CB0(s32 fmt, s32 wd, s32 ht, s32 *rowTiles, s32 *colTiles, s32 *cmpTiles);

M2C_UNK memset(void*,s32,s32);
#pragma global_optimizer off
#pragma push
#pragma scheduling 7400
void fn_80314D70(void *obj,s32 image,s32 width,s32 height,s32 format,s32 wrapS,s32 wrapT,s32 mipmap);
#pragma pop
M2C_UNK fn_80314F80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);
#pragma global_optimizer reset
#pragma scheduling reset

void fn_80314FD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, f32 farg2);

void fn_803150E0(s32 *arg0,s32 arg1,s32 arg2);

void fn_80315100(void *arg0, s32 arg1);

M2C_UNK fn_80315110(u32 *arg0, s32 arg1, s32 arg2);

void fn_80315140(void *arg0, s32 arg1);

s32 fn_80315150(void *arg0);

u16 fn_80315160(void *arg0);

u16 fn_80315180(void *arg0);

s32 fn_803151A0(void *arg0);

s32 fn_803151B0(s32 *arg0);

s32 fn_803151C0(u32 *arg0);

s32 fn_803151D0(void *arg0);

void fn_803151E0(u8 *arg0,s32 arg1,s32 arg2);

#pragma push
#pragma scheduling on
#pragma global_optimizer on
#pragma opt_lifetimes off
Ret80315350 fn_80315350(Arg80315350 *arg0, s32 arg1);
#pragma pop

M2C_UNK fn_803153B0(u32 *arg0, u32 arg1, s32 arg2, u16 arg3);

#pragma push
#pragma optimization_level 2
#pragma scheduling 8240
void fn_803153E0(void *arg0, s32 arg1);
#pragma scheduling reset
#pragma pop

void GXInitTexCacheRegion(void *arg0, u8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5);

void GXInitTlutRegion(u32 *arg0, u32 arg1, u32 arg2);

void fn_80315550(void);

s32 fn_803155A0(s32 arg0);

s32 fn_803155C0(s32 arg0);

void fn_803155E0(u32 arg0, u32 arg1);

#pragma dont_inline on
void fn_80315670(void);

void __GXSetTmemConfig(u32 config);

#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
void fn_80315B30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8, s32 arg9);
#pragma pop
#pragma opt_lifetimes off
#pragma opt_lifetimes off
void fn_80315BA0(s32 arg0, const f32 *arg1, s8 arg2);
#pragma opt_lifetimes reset

void fn_80315CE0(s32 arg0, s32 arg1, s32 arg2);

void fn_80315DE0(s32 stage, s32 coord, s32 map);

M2C_UNK fn_80315EB0(M2C_UNK arg0);

void fn_80315ED0(s32 arg0);

void fn_80315F20(void);

void __GXSetIndirectMask(u32 arg0);

void __GXFlushTextureState(void);

#pragma push
#pragma global_optimizer off
void GXSetTevOp(s32 arg0, s32 arg1);
#pragma pop
void GXSetTevColorIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void GXSetTevAlphaIn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void GXSetTevColorOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void GXSetTevAlphaOp(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma peephole off
#pragma opt_propagation off
void GXSetTevColor(s32 arg0, u32 *arg1);
#pragma opt_propagation reset
#pragma peephole reset
#pragma always_inline reset
#pragma dont_inline reset
#pragma pop
#pragma opt_lifetimes reset

#pragma opt_lifetimes off
#pragma opt_propagation off
void GXSetTevColorS10(s32 arg0, u32 *arg1);
#pragma opt_propagation reset
#pragma opt_lifetimes reset

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
void GXSetTevKColor(s32 arg0, const u32 *arg1);
#pragma opt_propagation reset
#pragma pop

void GXSetTevKColorSel(u32 arg0, u32 arg1);

void GXSetTevKAlphaSel(u32 arg0, u32 arg1);

void GXSetTevSwapMode(u32 arg0, u32 arg1, u32 arg2);

void GXSetTevSwapModeTable(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma dont_inline off
#pragma always_inline on
Ret80316400 GXSetAlphaCompare(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
#pragma always_inline reset
#pragma dont_inline reset
#pragma pop

#pragma push
#pragma opt_propagation off
void GXSetZTexture(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

void GXSetTevOrder(s32 stage, s32 coord, s32 map, s32 color);

void GXSetNumTevStages(s32 arg0);

#pragma push
#pragma opt_common_subs off
void fn_80316660(u32 arg0, u32 *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma pop

#pragma opt_lifetimes off
void fn_80316890(s32 arg0,s32 arg1,const u16 * __restrict arg2);
#pragma opt_lifetimes reset

void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_803169F0(u32 arg0);

void fn_80316A20(s32 arg0);

void fn_80316A50(s32 arg0, s32 arg1, s32 arg2);

void fn_80316A90(u32 arg0);

void fn_80316AC0(s32 arg0, s32 arg1);

M2C_UNK fn_80316B70(M2C_UNK arg0);

void fn_80316BA0(s8 *arg0);

M2C_UNK fn_80316BC0(M2C_UNK arg0, M2C_UNK arg1);

void fn_80316BF0(s32 arg0, s32 arg1);

#pragma push
#pragma dont_inline on
#pragma scheduling on
void fn_80316C30(u32 arg0, u32 arg1);
#pragma scheduling reset

void fn_80316CA0(s32 arg0, s32 arg1);
s32 fn_80316D60(void);
#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline on
void fn_80316E10(s32 arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma scheduling reset
void __GXSetProjection(void);
#pragma opt_common_subs reset
void GXSetProjection(const f32 *mtx, s32 arg1);

#pragma scheduling off
#pragma global_optimizer off
void GXSetProjectionv(f32 *arg0);
#pragma global_optimizer reset
#pragma scheduling reset

#pragma global_optimizer off
M2C_UNK GXLoadPosMtxImm(M2C_UNK *arg0, M2C_UNK arg1);
#pragma global_optimizer reset

#pragma scheduling off
void GXLoadNrmMtxImm(const f32 *arg0, u32 arg1);
#pragma scheduling reset
M2C_UNK GXSetCurrentMtx(M2C_UNK arg0);

#pragma push
#pragma optimization_level 1
void GXLoadTexMtxImm(const f32 *arg0, u32 arg1, s32 arg2);
#pragma pop
void __GXSetViewport(void);

void GXSetViewport(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5);

#pragma opt_strength_reduction off
#pragma scheduling off
void GXGetViewportv(__vec2x32float__ *dst);
#pragma scheduling reset
#pragma opt_strength_reduction reset
void GXSetScissor(u32 arg0, u32 arg1, u32 arg2, u32 arg3);

void GXSetScissorBoxOffset(s32 arg0, s32 arg1);

#pragma opt_propagation off
void GXSetClipMode(u32 arg0);
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma global_optimizer reset
void __GXSetMatrixIndex(s32 arg0);

void GXSetGPMetric(u32 perf0, u32 perf1);

void GXClearGPMetric(void);
