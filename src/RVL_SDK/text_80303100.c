/* Functions from 0x80303100 to 0x803091B4, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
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

s32 fn_803039D0(const char *pathPtr) {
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

s32 fn_80303CE0(s32 arg0, void *arg1) {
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
static u32 fn_80304040(s32 entry, char *path, u32 maxlen) {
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
 len2=fn_80304040(parent2,path,maxlen);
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
s32 fn_80303D50(const char *path,void *fileInfo){
s32 fn_803039D0(const char*);
M2C_UNK OSReport(const void*,...);
extern FSTEntry *FstStart_80570490;
extern s32 lbl_80570478;
extern char lbl_80420290[];
char current[128];
s32 entry=fn_803039D0(path);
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
len2=fn_80304040(parent2,current,128);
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
s32 fn_80304010(void) {
#pragma global_optimizer reset
#pragma scheduling reset
    M2C_UNK fn_80308C10();
    fn_80308C10();
    return 1;
}

s32 fn_80304210(void *fileInfo, void *addr, s32 length, s32 offset, void *callback, s32 prio) {
    void OSPanic(const char *, int, const char *, ...);
    M2C_UNK fn_80308500(void *, void *, s32, s32, void *, s32);
    void fn_803042E0();
    extern char lbl_804202C8[];
    extern char lbl_8056F750[8];

    if (!(0 <= offset && offset <= M2C_FIELD(fileInfo, u32 *, 0x34))) {
        OSPanic(lbl_8056F750, 0x337, lbl_804202C8);
    }
    if (!(0 <= offset + length && offset + length < M2C_FIELD(fileInfo, u32 *, 0x34) + 0x20)) {
        OSPanic(lbl_8056F750, 0x33D, lbl_804202C8);
    }
    M2C_FIELD(fileInfo, void **, 0x38) = callback;
    fn_80308500(fileInfo, addr, length, M2C_FIELD(fileInfo, s32 *, 0x30) + (offset >> 2), fn_803042E0, prio);
    return 1;
}

void fn_803042E0(s32 arg0, void *arg1) {
    s32 fn;

    fn = M2C_FIELD(arg1, s32 *, 0x38);
    if (fn != 0) {
        ((void (*)(s32, void *)) fn)(arg0, arg1);
    }
}

s32 fn_80304300(void *fileInfo, void *addr, s32 length, s32 offset, s32 prio) {
    void OSPanic(const char *, int, const char *, ...);
    M2C_UNK fn_80308500(void *, void *, s32, s32, void *, s32);
    void fn_80304430();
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
    if (!fn_80308500(fileInfo, addr, length, M2C_FIELD(fileInfo, s32 *, 0x30) + (offset >> 2), fn_80304430, prio)) {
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

void fn_80304430(void) {
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    fn_803545C0(&__DVDThreadQueue);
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
void fn_80304850();
s32 fn_8030C0A0(void *, u32, u32, void (*)(void));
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
fn_8030C0A0(M2C_FIELD(bootInfo_80570528,void**,0x38),((lbl_804E5D00[2] << (~*(volatile s32 *)&__DVDLayoutFormat & 2))+31)&~31,lbl_804E5D00[1]>>*(volatile s32 *)&__DVDLayoutFormat,fn_80304850);
}
#pragma opt_common_subs reset
void fn_80304850(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void fn_80304B20(void);
    void fn_80304D30(void);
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
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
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
    DVDLowRequestError((void (*)(void))fn_80304D30);
}

#pragma dont_inline reset
void fn_803049E0(void) {
    M2C_UNK fn_8030A0A0();
    fn_8030A0A0();
}

void fn_803049F0(u32 arg0) {
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    M2C_UNK OSCreateAlarm(u8 *);
    M2C_UNK OSSetAlarm(u8 *, u64, void (*)(void));
    void fn_80307250(void);
    s32 fn_8030A080(void);
    void fn_803049E0(void);
    void fn_80304B20(void);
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
        OSSetAlarm(lbl_804E5D50, 1, fn_803049E0);
        return;
    }
    M2C_FIELD(lbl_80570530, s32 *, 0xC) = -1;
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
    } else if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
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

void fn_80304B00(void) {
    M2C_UNK fn_8030B5C0(M2C_UNK, M2C_UNK, void *);
    void fn_803049F0();
    fn_8030B5C0(0, 0, fn_803049F0);
}

void fn_80304B20(void) {
    s32 fn_8030BA40(s32);
    extern s32 fn_8030BA50(Arg8030BA50);
    extern s32 lbl_80570514;
    extern s32 lbl_805704B4;
    void fn_803049F0();

    fn_8030BA40(0);
    fn_8030BA50(fn_803049F0);
    lbl_80570514 = 0;
    lbl_805704B4 = 0;
}

s32 fn_80304B60(u32 arg0) {
    void fn_80306B20(void);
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
    if (val == 0x52000 && (M2C_FIELD(lbl_80570530, u32 *, 0x8) == 0x25 || lbl_80570534 == (u32) fn_80306B20)) {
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

void fn_80304C60(void) {
    void fn_80305500(u32);
    M2C_UNK fn_8030B5C0(s32, s32, void *);
    fn_803044A0(0x10, 0, 0);
    fn_8030B5C0(0, 0, fn_80305500);
}

#pragma push
#pragma global_optimizer on
void fn_80304D30(arg0)
u32 arg0;
{
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void fn_80304B00(void);
    void fn_80304B20(void);
    void fn_80304C60(void);
    void fn_80307250(void);
    void fn_80307220(void);
    void fn_80306710(void);
    M2C_UNK OSCreateAlarm(u8 *);
    s32 fn_80304B60(u32);
    M2C_UNK *DVDLowGetImmBufferReg(void);
    void OSSetPeriodicAlarm(void *, u64, u64, void *);
    s32 fn_8030C250(s32, s32);
    s32 fn_8030B5C0(s32, s32, void *);
    void fn_80305240(u32);
    void fn_803063A0(u32);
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
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))fn_80304B00);
        return;
    }
    imm = (u32)DVDLowGetImmBufferReg();
    mask = imm & 0xFF000000;
    status = (u32)fn_80304B60(imm);
    if (status == 1) {
        fn_80309DF0((s32)imm, (void (*)(s32, s32))fn_80304B00);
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
                fn_80309DF0((s32)imm, (void (*)(s32, s32))fn_80304C60);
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
                    fn_8030C250(M2C_FIELD(lbl_80570530, s32 *, 0x10), (s32)fn_80305240);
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
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)fn_80307220);
                }
            } else if (mask == 0x2000000) {
                M2C_FIELD(lbl_80570530, s32 *, 0xC) = 3;
                fn_80306710();
                return;
            } else if (mask == 0x3000000) {
                M2C_FIELD(lbl_80570530, s32 *, 0xC) = 4;
                MotorState_80570510 = 1;
                if (lbl_805704C8 == 0 && lbl_805704CC == 0) {
                    lbl_805704C8 = 1;
                    OSCreateAlarm(lbl_804E5D80);
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)fn_80307220);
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
                    fn_8030B5C0(0, 0, (void *)fn_803063A0);
                    return;
                }
                fn_80309DF0(0x01234567, (void (*)(s32, s32))fn_80304B00);
                return;
            } else {
                fn_80309DF0(0x01234567, (void (*)(s32, s32))fn_80304B00);
            }
        }
    }
}
#pragma pop

void fn_80305240(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    void fn_80309DF0(s32, void (*)(s32,s32));
    void fn_80304B20(void);
    void fn_80305420(u32);
    void fn_80305500(u32);
    M2C_UNK DVDLowRequestError(void (*)(void));
    M2C_UNK fn_8030B5C0(s32,s32,void *);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    M2C_UNK level;
    level = OSDisableInterrupts();
    if (lbl_805704A0 == 0) M2C_FIELD(__ErrorInfo, u32 *, 0x78) = arg0;
    else M2C_FIELD(__ErrorInfo + lbl_805704A0 * 0x14, u32 *, 0x14) = arg0;
    OSRestoreInterrupts(level);
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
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
    fn_8030B5C0(0,0,fn_80305500);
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
    DVDLowRequestError((void(*)(void))fn_80305420);
}

void fn_80305420(u32 intType) {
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
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
    } else if (intType == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
    } else if (intType & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))fn_80304B00);
    } else {
        fn_80309DF0((s32)DVDLowGetImmBufferReg(), (void (*)(s32, s32))fn_80304B00);
    }
}

void fn_80305500(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void fn_80304B00(void);
    void fn_80304B20(void);
    void fn_80307250(void);
    M2C_UNK OSCreateAlarm(u8 *);
    s32 OSGetTick(void);
    void OSSetPeriodicAlarm(void *, u64, u64, void *);
    void fn_80307220(void);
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
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))fn_80304B00);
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
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)fn_80307220);
                }
            }
        }
    }
}

#pragma global_optimizer off
void fn_80305740(void) {
M2C_UNK fn_8030B5C0(s32,s32,void*);
void *memcpy(void*,const void*,unsigned long);
M2C_UNK DCInvalidateRange(void*,u32);
M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void); s32 DVDCompareDiskID(const char*,const char*); s32 fn_8021864C(void*,s32,s32);
s32 fn_8030C880(s32); s32 DVDLowUnencryptedRead(void*,u32,u32,void(*)(u32));
void fn_80305A80(u32); void fn_803063A0(u32);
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
M2C_FIELD(info+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }DVDLowUnencryptedRead(base+0x4BE0,0x20,0x10000,fn_80305A80);
} else {{
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
errorInfo=__ErrorInfo;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x1C)=0x10;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x20)=0;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x24)=0;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(errorInfo+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }fn_8030B5C0(0,0,fn_803063A0);}
break;
default:
if(fn_8021864C(base+0x4BC0,IDShouldBe_8057052C,0x20)) {{
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
errorInfo=__ErrorInfo;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x1C)=0x10;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x20)=0;
M2C_FIELD(errorInfo+lbl_805704A0*0x14,s32*,0x24)=0;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(errorInfo+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }fn_8030B5C0(0,0,fn_803063A0);}
else {lbl_805704B8=0;fn_8030C880(0);{
level=OSDisableInterrupts();
if(lbl_805704A0>=5)lbl_805704A0=0;
info=__ErrorInfo;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x1C)=0x21;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x20)=0x10000;
M2C_FIELD(info+lbl_805704A0*0x14,s32*,0x24)=0x20;
tick=OSGetTick();offset=lbl_805704A0*0x14;lbl_805704A0=lbl_805704A0+1;
M2C_FIELD(info+offset,s32*,0x2C)=tick; OSRestoreInterrupts(level); }DVDLowUnencryptedRead(base+0x4BE0,0x20,0x10000,fn_80305A80);}
break;
}
}
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
void fn_80305A80(u32 arg0) {
#pragma dont_inline on
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 s32 OSGetTick(void);
 void fn_80309DF0(s32, void (*)(s32,s32));
 void fn_80304B20(void);
 void fn_80304D30(void);
 void fn_80305C20(u32);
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
 if(arg0==0x10) {fn_80309DF0(0x01234568,(void (*)(s32,s32))fn_80304B20);return;}
 if(arg0==0x20) {fn_80309DF0(0x01234569,(void (*)(s32,s32))fn_80304B20);return;}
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
 DVDLowUnencryptedRead(lbl_804E5E00,0x20,0x10008,fn_80305C20);return;
 }
 fn_803044A0(0x27,0,0);DVDLowRequestError(fn_80304D30);
}
#pragma pop

#pragma global_optimizer on
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_80305C20(u32 arg0) {
M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void); s32 fn_8030C880(s32);
void fn_80309DF0(s32,void(*)(s32,s32));void fn_80304B20(void);void fn_80304D30(void);
void fn_803060A0(u32);void fn_80306230(u32);void fn_80307220(void);void fn_80307250(void);
s32 fn_8030A920(s32,s32,s32,s32,s32,s32);s32 fn_8030AB90(s32,s32,s32,s32,s32,s32,s32);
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
if(arg0==16){fn_80309DF0(0x1234568,(void(*)(s32,s32))fn_80304B20);return;}
if(arg0==32){fn_80309DF0(0x1234569,(void(*)(s32,s32))fn_80304B20);return;}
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
if(*(u8*)0x80003187==0x80)fn_8030AB90(*lbl_805704EC,(s32)base,__DVDNumTmdBytes_80570500,(s32)(base+0x100),0,0,(s32)fn_803060A0);
else fn_8030A920(*lbl_805704EC,0,0,0,(s32)(base+0x100),(s32)fn_803060A0);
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
if(*(u8*)0x80003187==0x80)fn_8030AB90(*lbl_805704EC,(s32)base,__DVDNumTmdBytes_80570500,(s32)(base+0x100),0,0,(s32)fn_80306230);
else fn_8030A920(*lbl_805704EC,0,0,0,(s32)(base+0x100),(s32)fn_80306230);
}break;}}
else{
s32 cancelled;
if(*(volatile s32 *)&lbl_805704B0){u8 *block=(u8*)lbl_80570530;void(*cb)(s32,void*);
*(volatile s32 *)&lbl_805704B4=1;*(volatile s32 *)&lbl_805704B0=0;lbl_80570530=(s32)(base+0x4b20);M2C_FIELD(block,s32*,0xc)=10;
cb=M2C_FIELD(block,void(**)(s32,void*),0x28);if(cb)cb(-3,block);
if(lbl_80570520)lbl_80570520(0,block);fn_80307250();cancelled=1;
}else cancelled=0;
if(!cancelled){M2C_FIELD(lbl_80570530,s32*,0xc)=6;MotorState_80570510=1;
if(!lbl_805704C8&&!lbl_805704CC){lbl_805704C8=1;OSCreateAlarm(base+0x4b80);OSSetPeriodicAlarm(base+0x4b80,(u32)OSGetTick(),(*(u32*)0x800000f8/4/1000)*100,(void*)fn_80307220);}}
}
}else{((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(fn_80304D30);}
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
void fn_803060A0(u32 arg0){
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void);
void fn_80309DF0(s32,void(*)(s32,s32));
void fn_80304D30(void);
void fn_80306570(u32);
M2C_UNK DVDLowRequestError(void(*)(void));
s32 fn_8030C880(s32);
s32 fn_8030C0A0(void*,u32,u32,void(*)(void));
extern volatile u32 lbl_805704A0;
extern u32 lbl_804E5D00[];
s32 level,tick,offset;
u8 *info;
level=OSDisableInterrupts();
if(lbl_805704A0==0) M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
else *(u32*)((lbl_805704A0-1)*0x14+((u8*)__ErrorInfo+0x28))=arg0;
OSRestoreInterrupts(level);
if(arg0==0x10)fn_80309DF0(0x1234568,(void(*)(s32,s32))fn_80304B20);
else if(arg0==0x20)fn_80309DF0(0x1234569,(void(*)(s32,s32))fn_80304B20);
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
fn_8030C0A0(lbl_804E5D00,0x20,0x108,(void(*)(void))fn_80306570);
}else{((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(fn_80304D30);}
}

void fn_80306230(u32 intType) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void fn_80304D30(void);
    void fn_80304B20(void);
    void fn_80307250(void);
    void fn_80307570(void *);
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
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
    } else if (intType == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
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
            fn_80307570((void *)lbl_80570530);
        }
    } else {
        ((void (*)(s32, s32, s32))fn_803044A0)(0x27, 0, 0);
        DVDLowRequestError((void (*)(void))fn_80304D30);
    }
}

void fn_803063A0(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void fn_80304B00(void);
    void fn_80304B20(void);
    void fn_80307250(void);
    M2C_UNK OSCreateAlarm(u8 *);
    s32 OSGetTick(void);
    void OSSetPeriodicAlarm(void *, u64, u64, void *);
    void fn_80307220(void);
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
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
        return;
    }
    if (arg0 & 2) {
        fn_80309DF0(0x01234567, (void (*)(s32, s32))fn_80304B00);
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
                    OSSetPeriodicAlarm(lbl_804E5D80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)fn_80307220);
                }
            }
        }
    }
}

void fn_80306570(u32 arg0){
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
void fn_80309DF0(s32,void(*)(s32,s32));
void fn_80304D30(void);
void OSPanic(const char*,int,const char*,...);
void fn_80304850(u32);
extern u32 lbl_80570534;
extern char lbl_8056F764[6];
extern char lbl_80420378[];
M2C_UNK DVDLowRequestError(void(*)(void));
s32 fn_8030C880(s32);
s32 fn_8030C0A0(void*,u32,u32,void(*)(void));
extern volatile u32 lbl_805704A0;
extern u32 lbl_804E5D00[];
M2C_UNK level;
level=OSDisableInterrupts();
if(lbl_805704A0==0) M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
else *(u32*)((lbl_805704A0-1)*0x14+((u8*)__ErrorInfo+0x28))=arg0;
OSRestoreInterrupts(level);
if(arg0==0x10)fn_80309DF0(0x1234568,(void(*)(s32,s32))fn_80304B20);
else if(arg0==0x20)fn_80309DF0(0x1234569,(void(*)(s32,s32))fn_80304B20);
else if(arg0&1){
lbl_805704B8=0;
lbl_80570534=(u32)fn_803046D0;
if(M2C_FIELD(bootInfo_80570528,u32*,0x3C)<lbl_804E5D00[2]) OSPanic(lbl_8056F764,0x442,lbl_80420378);
fn_8030C880(0);
((void(*)(s32,u32,u32))fn_803044A0)(1,lbl_804E5D00[1]>>*(volatile s32 *)&__DVDLayoutFormat,((lbl_804E5D00[2] << (~*(volatile s32 *)&__DVDLayoutFormat & 2))+31)&~31);
fn_8030C0A0(M2C_FIELD(bootInfo_80570528,void**,0x38),((lbl_804E5D00[2] << (~*(volatile s32 *)&__DVDLayoutFormat & 2))+31)&~31,lbl_804E5D00[1]>>*(volatile s32 *)&__DVDLayoutFormat,(void(*)(void))fn_80304850);
}else{((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(fn_80304D30);}
}

#pragma push
#pragma opt_propagation off
void fn_80306710(void) {
    extern u32 lbl_80570524;
    extern s32 MotorState_80570510;
    extern s32 lbl_80570530;
    extern u8 lbl_804E5D20[];
    extern s32 __OSInIPL;
    void __DVDClearWaitingQueue(void);
    void fn_80307250(void);
    void fn_80307570(void *);
    void fn_80306A30();
    s32 fn_8030BA40(s32);
    s32 fn_8030BA50(Arg8030BA50);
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
        fn_80307570((void *)lbl_80570530);
        return;
    case 1:
    case 2:
        if (__OSInIPL != 0) {
            return;
        }
        break;
    }
    MotorState_80570510 = 0;
    fn_8030BA40(1);
    fn_8030BA50(fn_80306A30);
}
#pragma opt_propagation reset
#pragma pop

#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma scheduling 7400
void fn_803067E0(void) {
M2C_UNK fn_8030C880(s32);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 OSGetTick(void);
M2C_UNK fn_8030BF10(s32,void *);
void fn_80306B20(void);
void fn_80306BF0();
void fn_80306E30(void);
void fn_80306FB0(u32);
s32 fn_8030A790(void *,void (*)(u32));
void fn_80307250(void);
void fn_80307570(void *);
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
lbl_80570534=(u32)fn_80306B20;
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
fn_8030BF10(0x20000,fn_80306BF0);
return;
}
DCInvalidateRange(lbl_804E5DC0,32);
lbl_80570534=(u32)fn_80306E30;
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
fn_80307570((void*)lbl_80570530);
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
fn_8030A790(lbl_804E5DC0,fn_80306FB0);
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
    void fn_80304D30(void);
    void fn_803067E0(void);
    M2C_UNK DVDLowRequestError(void (*)(void));
    M2C_UNK OSCreateAlarm(u8 *);
    M2C_UNK OSSetAlarm(u8 *, u64, void (*)(void));
    s64 __OSGetSystemTime(void);
    extern u8 lbl_804E5E20[];
    extern s32 lbl_805704B4;
    extern s64 lbl_80570508;
    extern s32 lbl_80570514;
    if (arg0 == 0x10) {
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
    } else if (arg0 == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
    } else if (arg0 & 1) {
        u8 *alarm;
        alarm = lbl_804E5E20;
        lbl_80570508 = __OSGetSystemTime();
        lbl_80570514 = 0;
        lbl_805704B4 = 0;
        OSCreateAlarm(alarm);
        OSSetAlarm(alarm, (u64)((*(u32 *)0x800000F8 / 4) / 1000 * 100), fn_803067E0);
    } else {
        ((void (*)(s32, s32, s32))fn_803044A0)(0x27, 0, 0);
        DVDLowRequestError((void (*)(void))fn_80304D30);
    }
}
#pragma pop
#pragma scheduling 7400
#pragma scheduling 750
#pragma scheduling 750

void fn_80306B20(void) {
    M2C_UNK fn_8030C880(s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    M2C_UNK fn_8030BF10(s32, void *);
    void fn_80306BF0();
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
    fn_8030BF10(0x20000, fn_80306BF0);
}

#pragma push
#pragma opt_lifetimes off
void fn_80306BF0(u32 arg0) {
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 M2C_UNK OSGetTick(void);
 void fn_80307250(void);
 void fn_80307570(void *);
 s32 fn_8030C880(s32);
 void fn_80306FB0(u32);
 s32 fn_8030A790(void *, void (*)(u32));
 extern volatile u32 lbl_805704A0;
 extern u32 lbl_80570524;
 extern s32 lbl_805704B0;
 extern s32 lbl_805704B4;
 extern s32 lbl_80570530;
 extern u8 lbl_804E5D20[];
 extern u8 lbl_804E5DC0[];
 extern void (*lbl_80570520)(s32, void *);
 M2C_UNK DCInvalidateRange(void *,u32);
 void fn_80306E30(void);
 void fn_80304B20(void);
 void fn_80304D30(void);
 void fn_80309DF0(s32,void (*)(s32,s32));
 void fn_803044A0(s32,s32,s32);
 M2C_UNK DVDLowRequestError(void (*)(void));
 extern u32 lbl_80570534;
 s32 level0=OSDisableInterrupts();
 if(lbl_805704A0==0) M2C_FIELD(__ErrorInfo,u32*,0x78)=arg0;
 else { u32 index=lbl_805704A0; u8 *info=__ErrorInfo; index--; info=index*0x14+info; ((struct {u32 pad[10];u32 code;} *)info)->code=arg0; }
 OSRestoreInterrupts(level0);
 if(arg0==0x10) {fn_80309DF0(0x1234568,(void (*)(s32,s32))fn_80304B20);return;}
 if(arg0==0x20) {fn_80309DF0(0x1234569,(void (*)(s32,s32))fn_80304B20);return;}
 if(arg0&1) {
 DCInvalidateRange(lbl_804E5DC0,32);
 lbl_80570534=(u32)fn_80306E30;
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
 fn_80307570((void*)lbl_80570530);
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
 fn_8030A790(lbl_804E5DC0,fn_80306FB0);
 }
 } else {((void(*)(s32,s32,s32))fn_803044A0)(0x27,0,0);DVDLowRequestError(fn_80304D30);}
}
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
void fn_80306E30(void) {
 M2C_UNK OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(M2C_UNK);
 M2C_UNK OSGetTick(void);
 void fn_80307250(void);
 void fn_80307570(void *);
 s32 fn_8030C880(s32);
 void fn_80306FB0(u32);
 s32 fn_8030A790(void *, void (*)(u32));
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
 fn_80307570((void*)lbl_80570530);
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
 fn_8030A790(lbl_804E5DC0,fn_80306FB0);
 }
}
#pragma opt_lifetimes reset
void fn_803044A0(s32 arg0, s32 arg1, s32 arg2);
#pragma pop
void fn_80306FB0(u32 intType) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32));
    void fn_80305740(void);
    void fn_80304D30(void);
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
        fn_80309DF0(0x01234568, (void (*)(s32, s32))fn_80304B20);
    } else if (intType == 0x20) {
        fn_80309DF0(0x01234569, (void (*)(s32, s32))fn_80304B20);
    } else if (intType & 1) {
        lbl_805704B8 = 0;
        fn_80305740();
    } else {
        ((void (*)(s32, s32, s32))fn_803044A0)(0x27, 0, 0);
        DVDLowRequestError((void (*)(void))fn_80304D30);
    }
}

#pragma opt_propagation off
#pragma opt_common_subs off
void fn_80307090(void) {
s32 fn_8030C3D0(void);
s32 fn_8030C880(s32);
void OSCancelAlarm(void*);
s32 DVDLowMaskCoverInterrupt(void);
extern u8 lbl_804E5D80[];
extern u32 lbl_80570524;
extern s32 lbl_805704D8,lbl_805704CC,lbl_805704D4,lbl_80570530,lbl_805704B4,lbl_805704C8;
*(volatile s32*)&lbl_805704D8=0;
if(*(volatile s32*)&lbl_805704CC){
if(!(fn_8030C3D0()&1)){
OSCancelAlarm(lbl_804E5D80);*(volatile s32*)&lbl_805704CC=0;*(volatile s32*)&lbl_805704CC=0;
if(*(volatile u32*)&lbl_80570524==3)lbl_805704D4=1;
if((u32)MotorState_80570510==2){if(lbl_80570530)M2C_FIELD(lbl_80570530,s32*,12)=12;}
else {DVDLowMaskCoverInterrupt();if(lbl_80570530){M2C_FIELD(lbl_80570530,s32*,12)=3;fn_80306710();return;}lbl_805704B4=7;}
}
}else{
if(fn_8030C3D0()&1){lbl_805704C8=0;lbl_805704CC=1;if((u32)MotorState_80570510==2){M2C_FIELD(lbl_80570530,s32*,12)=12;return;}M2C_FIELD(lbl_80570530,s32*,12)=5;return;}
if(fn_8030C3D0()&4){OSCancelAlarm(lbl_804E5D80);lbl_805704C8=0;fn_8030C880(0);*(volatile s32*)&lbl_805704CC=0;if(*(volatile u32*)&lbl_80570524==3)lbl_805704D4=1;
if((u32)MotorState_80570510==2){if(lbl_80570530)M2C_FIELD(lbl_80570530,s32*,12)=12;}
else {DVDLowMaskCoverInterrupt();if(lbl_80570530){M2C_FIELD(lbl_80570530,s32*,12)=3;fn_80306710();return;}lbl_805704B4=7;}}
}
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
void fn_80307220(void) {
    M2C_UNK fn_8030C400(void (*)(void));
    void fn_80307090(void);
    extern s32 lbl_805704D8;

    if (lbl_805704D8 == 0) {
        lbl_805704D8 = 1;
        fn_8030C400(fn_80307090);
    }
}

#pragma global_optimizer off
void fn_80307250(void) {
extern volatile s32 lbl_805704A4,lbl_805704A8;
extern s32 lbl_805704AC,lbl_805704B4,lbl_805704C8,lbl_805704CC,lbl_805704D0,lbl_8057051C,lbl_80570530;
extern u32 lbl_80570524;
extern u8 lbl_804E5D20[],lbl_804E5D80[];
DVDQueue *__DVDPopWaitingQueue(void);s32 __DVDCheckWaitingQueue(void);
void fn_80306710(void);void fn_80307570(void*);
M2C_UNK OSCreateAlarm(u8*);s32 OSGetTick(void);
void OSSetPeriodicAlarm(void*,u64,u64,void*);
void fn_80307220(void);void fn_80304B00(void);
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
if(!lbl_805704C8 && !lbl_805704CC) {lbl_805704C8=1;OSCreateAlarm(lbl_804E5D80);OSSetPeriodicAlarm(lbl_804E5D80,(u32)OSGetTick(),(*(u32*)0x800000F8/4/1000)*100,(void*)fn_80307220);}}
goto done;
case3:{M2C_FIELD(block,s32*,12)=4;MotorState_80570510=1;
if(!lbl_805704C8 && !lbl_805704CC) {lbl_805704C8=1;OSCreateAlarm(lbl_804E5D80);OSSetPeriodicAlarm(lbl_804E5D80,(u32)OSGetTick(),(*(u32*)0x800000F8/4/1000)*100,(void*)fn_80307220);}}
goto done;
case4:{M2C_FIELD(block,s32*,12)=5;MotorState_80570510=1;
if(!lbl_805704C8 && !lbl_805704CC) {lbl_805704C8=1;OSCreateAlarm(lbl_804E5D80);OSSetPeriodicAlarm(lbl_804E5D80,(u32)OSGetTick(),(*(u32*)0x800000F8/4/1000)*100,(void*)fn_80307220);}}
goto done;
resume:{M2C_FIELD(block,s32*,12)=3;fn_80306710();}
goto done;
case5:fn_80309DF0(lbl_8057051C,(void(*)(s32,s32))fn_80304B00);
done:lbl_805704B4=0;return;
}
if((u32)MotorState_80570510==2)goto motor2;
if(MotorState_80570510==0)goto motor0;
goto motorOther;
motor2:if(lbl_805704D0){M2C_FIELD(block,s32*,12)=12;return;}M2C_FIELD(block,s32*,12)=3;fn_80306710();return;
motor0:M2C_FIELD(block,s32*,12)=1;fn_80307570((void*)lbl_80570530);return;
    motorOther:fn_80306710();return;
}
#pragma global_optimizer reset

void fn_80307B20();
#pragma push
#pragma opt_branch off
void fn_80307570(void *arg0) {
    extern volatile u32 lbl_805704A0;
    extern u32 lbl_80570534;
    extern s32 lbl_80570530;
    extern u8 lbl_804E5D20[];
    extern u8 lbl_804E5DC0[];
    extern u8 __ErrorInfo[];
    extern void (*lbl_8056F760)(void *, void *);
    s32 fn_8030C880(s32);
    void fn_80307250(void);
    s32 fn_8030C250(s32, s32);
    s32 fn_8030C0A0(void *, u32, u32, void (*)(void));
    s32 fn_8030B5C0(s32, s32, void *);
    s32 fn_8030BBD0(u32, u32, void (*)(u32));
    s32 fn_8030B760(s32, s32);
    s32 fn_8030BA40(s32);
    s32 fn_8030BA50(Arg8030BA50);
    s32 fn_8030A920(s32, s32, s32, s32, s32, s32);
    s32 fn_8030B2B0(s32);
    s32 fn_8030C400(void (*)(void));
    s32 fn_8030BF10(s32, void *);
    s32 fn_8030A790(void *, void (*)(u32));
    s32 fn_8030AE00(s32, s32, s32, s32);
    s32 fn_8030B010(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_8030AB90(s32, s32, s32, s32, s32, s32, s32);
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

    lbl_80570534 = (u32) fn_80307570;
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
        fn_8030A790((void *) M2C_FIELD(arg0, s32 *, 0x18), (void (*)(u32)) fn_80307B20);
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
            fn_8030C0A0((void *) (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x20)), M2C_FIELD(arg0, u32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, u32 *, 0x20) >> 2), (void (*)(void)) fn_80307B20);
        }
        break;
    case 3:
        fn_8030C880(0);
        fn_8030C250(M2C_FIELD(arg0, s32 *, 0x10), (s32) fn_80307B20);
        break;
    case 4:
        fn_8030B5C0(0, 0, (void *) fn_80307B20);
        break;
    case 5:
        fn_8030B5C0(0, 0, (void *) fn_80307B20);
        break;
    case 6:
        fn_8030C880(0);
        fn_8030BBD0(M2C_FIELD(arg0, u32 *, 0x10), M2C_FIELD(arg0, u32 *, 0x14), (void (*)(u32)) fn_80307B20);
        break;
    case 7:
        fn_8030C880(0);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x20;
        fn_8030B760(M2C_FIELD(arg0, s32 *, 0x18), (s32) fn_80307B20);
        break;
    case 8:
        fn_8030C880(0);
        fn_8030B5C0(0, 0, (void *) fn_80307B20);
        break;
    case 9:
        fn_8030BA40(1);
        fn_8030BA50((void *) fn_80307B20);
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
        fn_8030A920(M2C_FIELD(arg0, s32 *, 0x10), 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), (s32) fn_80307B20);
        break;
    case 12:
        fn_8030C880(0);
        fn_8030B2B0((s32) fn_80307B20);
        break;
    case 13:
        fn_8030C400((void (*)(void)) fn_80307B20);
        break;
    case 14:
        fn_8030C400((void (*)(void)) fn_80307B20);
        break;
    case 15:
        fn_8030C880(0);
        fn_8030BF10(0x20000, (void *) fn_80307B20);
        break;
    case 16:
        fn_8030C880(0);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) lbl_804E5DC0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x20;
        fn_8030A790((void *) lbl_804E5DC0, (void (*)(u32)) fn_80307B20);
        break;
    case 17:
        fn_8030C880(0);
        base = (u8 *) M2C_FIELD(arg0, s32 *, 0x18);
        if (M2C_FIELD(base, s32 *, 0x3a0) == 0 && M2C_FIELD(base, s32 *, 0x4dc0) == 0) {
            fn_8030AE00(M2C_FIELD(arg0, s32 *, 0x10), (s32) (base + 0x3a0), (s32) (base + 0x4dc0), (s32) fn_80307B20);
        } else {
            fn_8030B010(M2C_FIELD(arg0, s32 *, 0x10), (s32) base, (s32) (base + 0x3a0), (s32) (base + 0x3c0), (s32) (base + 0x4dc0), (s32) (base + 0x4de0), (s32) (base + 0x5de0), (s32) (base + 0x5e00), (s32) fn_80307B20);
        }
        break;
    case 42:
        fn_8030C880(0);
        base = (u8 *) M2C_FIELD(arg0, s32 *, 0x18);
        fn_8030AB90(M2C_FIELD(arg0, s32 *, 0x10), (s32) (base + 0x2c0), M2C_FIELD(base, s32 *, 0x3a0), (s32) (base + 0x3c0), M2C_FIELD(base, s32 *, 0x4dc0), (s32) (base + 0x4de0), (s32) fn_80307B20);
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
    void fn_80304B00(void);
    void fn_80304B20(void);
    void fn_80304D30(void);
    void fn_803063A0(u32);
    void fn_80307220(void);
    void fn_80307250(void);
    void fn_80307570(void *);
    void fn_803044A0(s32, s32, s32);
    s32 DVDCompareDiskID(const char *, const char *);
    s32 fn_8030C3D0(void);
    s32 fn_8030B5C0(s32, s32, void *);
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
    if (arg0 == 0x10) { fn_80309DF0(0x1234568, (void (*)(s32, s32))fn_80304B20); return; }
    if (arg0 == 0x20) { fn_80309DF0(0x1234569, (void (*)(s32, s32))fn_80304B20); return; }
    if (*(volatile u32 *)&lbl_80570524 == 3 || *(volatile u32 *)&lbl_80570524 == 0xF) {
        if (arg0 & 2) { fn_80309DF0(0x1234567, (void (*)(s32, s32))fn_80304B00); return; }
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
                OSSetPeriodicAlarm(base + 0x4B80, (u32)OSGetTick(), (*(u32 *)0x800000F8 / 4 / 1000) * 100, (void *)fn_80307220);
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
            status = fn_8030C3D0();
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
            status = fn_8030C3D0();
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
                fn_8030B5C0(0, 0, (void *)fn_803063A0);
            }
            return;
        }
        if (*(volatile u32 *)&lbl_80570524 == 0x29) {
            cur = (u8 *)lbl_80570530;
            if (M2C_FIELD(M2C_FIELD(cur, u8 **, 0x18), s32 *, 0x5DE0) == 0) {
                fn_80307570(cur);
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
                fn_80307570(cur);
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
        fn_80309DF0(0x1234567, (void (*)(s32, s32))fn_80304B00);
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
    DVDLowRequestError(fn_80304D30);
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
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    fn_803545C0(&__DVDThreadQueue);
}

s32 fn_80308CE0(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSSleepThread(void *);
    M2C_UNK fn_803545C0(M2C_UNK *);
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
            fn_803545C0(&__DVDThreadQueue);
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
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    extern s32 lbl_805704BC;
    lbl_805704BC = 1;
    fn_803545C0(&__DVDThreadQueue);
}

void fn_80308E30(s32 arg0) {
    extern s32 lbl_805704E4;
    lbl_805704E4 = arg0;
}

#pragma push
#pragma opt_propagation off
s32 __DVDGetCoverStatus(void) {
    M2C_UNK fn_8030C400(void (*)(void));
    s32 fn_8030C3D0(void);
    s64 __OSGetSystemTime(void);
    void fn_80308E30(s32);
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
    fn_8030C400((void (*)(void))fn_80308E30);
    while (*(volatile s32 *)&lbl_805704E4 == 0) {
    }
    if (!(*(volatile s32 *)&lbl_805704E4 & 1)) {
        return 0;
    }
    status = fn_8030C3D0();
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
void fn_80308F10(void (*arg0)(s32, void *)) {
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

void fn_80309030(void) {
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
    if (lbl_805704B0) lbl_80570520 = (void (*)(s32, void *))fn_80309030;
    else {
        if (lbl_80570530 != 0) M2C_FIELD(lbl_80570530, s32 *, 0x28) = 0;
        inner = OSDisableInterrupts();
        level1 = OSDisableInterrupts();
        lbl_805704A4 = 1;
        if (lbl_80570530 == 0) lbl_805704A8 = 1;
        OSRestoreInterrupts(level1);
        while ((block = (void *)__DVDPopWaitingQueue()) != 0) fn_803088A0(block, 0);
        if (lbl_80570530 != 0) fn_803088A0((void *)lbl_80570530, fn_80309030);
        else if (fn_80309030) lbl_805704E8 = 1;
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

s32 fn_80309180(void *arg0) {
    s32 fn_8030C9F0(void);
    extern u8 lbl_804E5E20[];

    if (arg0 == lbl_804E5E20) {
        return 1;
    }
    return fn_8030C9F0();
}

s32 fn_803091A0(void) {
    return 1;
}

void fn_803091B0(void) {

}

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

s32 fn_8030A350(s32 arg0, void *arg1);

s32 fn_8030A410(s32 arg0, void *arg1);

s32 fn_8030A4D0(void);

#pragma optimization_level 3
s32 DVDLowInit(void);
#pragma optimization_level reset
#pragma global_optimizer off
s32 fn_8030A790(void *arg0, void (*arg1)(u32));

#pragma global_optimizer off
#pragma push
#pragma opt_propagation off
s32 fn_8030A920(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5);
#pragma pop
#pragma push
#pragma opt_propagation off
s32 fn_8030AB90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma pop
s32 fn_8030AE00(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8030B010(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8);
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
s32 fn_8030B2B0(s32 arg0);
#pragma pop

#pragma global_optimizer off
s32 DVDLowUnencryptedRead(void *arg0, u32 arg1, u32 arg2, void (*arg3)(u32));
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
s32 fn_8030B5C0(s32 arg0, s32 arg1, void *arg2);
#pragma pop
#pragma push
#pragma global_optimizer off
s32 fn_8030B760(s32 arg0, s32 arg1);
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

s32 fn_8030BA40(s32 arg0);

#pragma opt_propagation off
s32 fn_8030BA50(Arg8030BA50 arg0);
#pragma opt_propagation reset
#pragma push
#pragma global_optimizer off
s32 fn_8030BBD0(u32 arg0, u32 arg1, void (*arg2)(u32));
#pragma pop

#pragma push
#pragma global_optimizer off
s32 DVDLowReportKey(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
#pragma pop

#pragma opt_propagation off
s32 fn_8030BF10(s32 arg0,void *arg1);
#pragma opt_propagation reset
#pragma global_optimizer off
s32 fn_8030C0A0(void *arg0,u32 arg1,u32 arg2,void (*arg3)(void));
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
s32 fn_8030C250(s32 arg0,s32 arg1);
#pragma pop

s32 fn_8030C3D0(void);

M2C_UNK * fn_8030C3E0(void);

M2C_UNK * fn_8030C3F0(void);

#pragma opt_propagation off
s32 fn_8030C400(void (*arg0)(void));
#pragma opt_propagation reset

#pragma opt_propagation off
s32 fn_8030C570(void *arg0);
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
