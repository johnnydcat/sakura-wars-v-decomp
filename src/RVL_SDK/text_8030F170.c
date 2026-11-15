/* Functions from 0x8030F170 to 0x80310660, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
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

s32 DVDConvertPathToEntrynum(const char *pathPtr);

s32 DVDFastOpen(s32 arg0, void *arg1);

static inline u32 myStrncpy(char *dest, char *src, u32 maxlen) {
 u32 i = maxlen;
 while (i > 0 && *src != 0) { *dest++ = *src++; i--; }
 return maxlen - i;
}
#pragma dont_inline on
u32 entryToPath(s32 entry, char *path, u32 maxlen);
#pragma dont_inline off

#pragma dont_inline off
#pragma inline_depth(3)
s32 DVDOpen(const char *path,void *fileInfo);
s32 DVDClose(void);
#pragma global_optimizer reset
#pragma scheduling reset

s32 DVDReadAsyncPrio(void *fileInfo, void *addr, s32 length, s32 offset, void *callback, s32 prio);

void cbForReadAsync(s32 arg0, void *arg1);

s32 DVDReadPrio(void *fileInfo, void *addr, s32 length, s32 offset, s32 prio);

void cbForReadSync(void);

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
void cbForStateReadingFST(u32 arg0);

#pragma dont_inline reset
void FatalAlarmHandler(void);

void cbForStateError(u32 arg0);

void cbForStoreErrorCode1(void);

void cbForStoreErrorCode2(void);

s32 CategorizeError(u32 arg0);

void cbForStoreErrorCode3(void);

#pragma push
#pragma global_optimizer on
void cbForStateGettingError();
#pragma pop

void cbForUnrecoveredError(u32 arg0);

void cbForUnrecoveredErrorRetry(u32 intType);

void cbForStateGoToRetry(u32 arg0);

#pragma global_optimizer off
void stateCheckID(void);
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
void cbForStateReadingTOC(u32 arg0);
#pragma dont_inline on
#pragma pop

#pragma global_optimizer on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void cbForStateReadingPartitionInfo(u32 arg0);
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
void cbForStateOpenPartition(u32 arg0);

void cbForStateOpenPartition2(u32 intType);

void cbForStateCheckID1(u32 arg0);

void fn_80306570(u32 arg0);

#pragma push
#pragma opt_propagation off
void stateCoverClosed(void);
#pragma opt_propagation reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma scheduling 7400
void ResetAlarmHandler(void);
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

void stateDownRotation(void);

#pragma push
#pragma opt_lifetimes off
void cbForStateDownRotation(u32 arg0);
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
void stateCoverClosed_CMD(void);
#pragma opt_lifetimes reset
void fn_803044A0(s32 arg0, s32 arg1, s32 arg2);
#pragma pop
void cbForStateCoverClosed(u32 intType);

#pragma opt_propagation off
#pragma opt_common_subs off
void cbForPrepareCoverRegister(void);
#pragma opt_common_subs reset
#pragma opt_propagation reset
void CoverAlarmHandler(void);

#pragma global_optimizer off
void fn_80307250(void);
#pragma global_optimizer reset

void fn_80307B20();
#pragma push
#pragma opt_branch off
void stateBusy(void *arg0);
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

void __BS2DVDLowCallback(s32 arg0);

#pragma push
#pragma opt_propagation off
s32 __DVDGetCoverStatus(void);
#pragma opt_propagation reset
#pragma pop
void __DVDPrepareResetAsync(void (*arg0)(s32, void *));

void Callback(void);

void __DVDPrepareReset(void);

s32 __DVDTestAlarm(void *arg0);

s32 __DVDStopMotorAsync(void);

void __DVDRestartMotor(void);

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

s32 doTransactionCallback(s32 arg0, void *arg1);

s32 doPrepareCoverRegisterCallback(s32 arg0, void *arg1);

s32 DVDLowFinalize(void);

#pragma optimization_level 3
s32 DVDLowInit(void);
#pragma optimization_level reset
#pragma global_optimizer off
s32 DVDLowReadDiskID(void *arg0, void (*arg1)(u32));

#pragma global_optimizer off
#pragma push
#pragma opt_propagation off
s32 DVDLowOpenPartition(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5);
#pragma pop
#pragma push
#pragma opt_propagation off
s32 DVDLowOpenPartitionWithTmdAndTicketView(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma pop
s32 DVDLowGetNoDiscBufferSizes(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 DVDLowGetNoDiscOpenPartitionParams(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8);
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
s32 DVDLowClosePartition(s32 arg0);
#pragma pop

#pragma global_optimizer off
s32 DVDLowUnencryptedRead(void *arg0, u32 arg1, u32 arg2, void (*arg3)(u32));
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
s32 DVDLowStopMotor(s32 arg0, s32 arg1, void *arg2);
#pragma pop
#pragma push
#pragma global_optimizer off
s32 DVDLowInquiry(s32 arg0, s32 arg1);
#pragma pop

#pragma push
#pragma global_optimizer off
M2C_UNK DVDLowRequestError(void (*arg0)(void));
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

s32 DVDLowSetSpinupFlag(s32 arg0);

#pragma opt_propagation off
s32 DVDLowReset(Arg8030BA50 arg0);
#pragma opt_propagation reset
#pragma push
#pragma global_optimizer off
s32 DVDLowAudioBufferConfig(u32 arg0, u32 arg1, void (*arg2)(u32));
#pragma pop

#pragma push
#pragma global_optimizer off
s32 DVDLowReportKey(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
#pragma pop

#pragma opt_propagation off
s32 DVDLowSetMaximumRotation(s32 arg0,void *arg1);
#pragma opt_propagation reset
#pragma global_optimizer off
s32 DVDLowRead(void *arg0,u32 arg1,u32 arg2,void (*arg3)(void));
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
s32 DVDLowSeek(s32 arg0,s32 arg1);
#pragma pop

s32 DVDLowGetCoverRegister(void);

M2C_UNK * fn_8030C3E0(void);

M2C_UNK * DVDLowGetStatusRegister(void);

#pragma opt_propagation off
s32 DVDLowPrepareCoverRegister(void (*arg0)(void));
#pragma opt_propagation reset

#pragma opt_propagation off
s32 DVDLowPrepareStatusRegister(void *arg0);
#pragma opt_propagation reset

M2C_UNK * DVDLowGetImmBufferReg(void);

s32 DVDLowUnmaskStatusInterrupts(void);

s32 DVDLowMaskCoverInterrupt(void);

#pragma opt_propagation off
s32 fn_8030C6E0(void *arg0);
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_lifetimes reset

#pragma global_optimizer off
s32 fn_8030C880(s32 arg0);
#pragma global_optimizer reset
s32 fn_8030C9F0(void);

s32 ESP_InitLib(void);

s32 ESP_CloseLib(void);

s32 ESP_LaunchTitle(u64 titleId, u32 arg2);

s32 ESP_GetTicketViews(u64 titleId, void *views, u32 *count);

s32 ESP_DiGetTicketView(void *ticket, void *view);

s32 ESP_DiGetTmd(void *tmd, u32 *size);

s32 ESP_GetDataDir(u64 titleId, void *path);

s32 ESP_GetTitleId(u64 *titleId);

s32 fn_8030CF50(u64 titleId, void *buf, u32 *count);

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
void GXCPInterruptHandler(s32 interrupt, void *context);
#pragma pop

#pragma global_optimizer off
void GXInitFifoBase(void *fifo, void *base, u32 size);

#pragma opt_propagation off
s32 CPGPLinkCheck(void);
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
s32 __GXSaveFifo(void);
#pragma global_optimizer reset

#pragma global_optimizer reset
u8 __GXIsGPFifoReady(void);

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
void __GXSetDirtyState(void);
#pragma pop
#pragma scheduling 750
#pragma pop
#pragma push
#pragma dont_inline off
#pragma opt_prologue on
void GXBegin(s32 arg0, s32 arg1, s16 arg2);
#pragma pop
void __GXSendFlushPrim(void);

void GXSetLineWidth(u32 arg0, u32 arg1);

void GXSetPointSize(u32 arg0, u32 arg1);

void GXEnableTexOffsets(u32 arg0, u32 arg1, u32 arg2);

void GXSetCullMode(u32 arg0);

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

void GXInitTexObjUserData(void *arg0, s32 arg1);

s32 GXGetTexObjUserData(void *arg0);

u16 GXGetTexObjWidth(void *arg0);

u16 GXGetTexObjHeight(void *arg0);

s32 GXGetTexObjFmt(void *arg0);

s32 GXGetTexObjWrapS(s32 *arg0);

s32 GXGetTexObjWrapT(u32 *arg0);

s32 GXGetTexObjMipMap(void *arg0);

void GXLoadTexObjPreLoaded(u8 *arg0,s32 arg1,s32 arg2);

#pragma push
#pragma scheduling on
#pragma global_optimizer on
#pragma opt_lifetimes off
Ret80315350 GXLoadTexObj(Arg80315350 *arg0, s32 arg1);
#pragma pop

M2C_UNK GXInitTlutObj(u32 *arg0, u32 arg1, s32 arg2, u16 arg3);

#pragma push
#pragma optimization_level 2
#pragma scheduling 8240
void GXLoadTlut(void *arg0, s32 arg1);
#pragma scheduling reset
#pragma pop

void GXInitTexCacheRegion(void *arg0, u8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5);

void GXInitTlutRegion(u32 *arg0, u32 arg1, u32 arg2);

void GXInvalidateTexAll(void);

s32 GXSetTexRegionCallback(s32 arg0);

s32 GXSetTlutRegionCallback(s32 arg0);

void __SetSURegs(u32 arg0, u32 arg1);

#pragma dont_inline on
void __GXSetSUTexRegs(void);

void __GXSetTmemConfig(u32 config);

#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
void GXSetTevIndirect(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8, s32 arg9);
#pragma pop
#pragma opt_lifetimes off
#pragma opt_lifetimes off
void GXSetIndTexMtx(s32 arg0, const f32 *arg1, s8 arg2);
#pragma opt_lifetimes reset

void GXSetIndTexCoordScale(s32 arg0, s32 arg1, s32 arg2);

void GXSetIndTexOrder(s32 stage, s32 coord, s32 map);

M2C_UNK GXSetNumIndStages(M2C_UNK arg0);

void GXSetTevDirect(s32 arg0);

void __GXUpdateBPMask(void);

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
