/* Functions from 0x803117F0 to 0x80312380, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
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
void fn_803117F0(s32 interrupt, void *context) {
M2C_UNK OSClearContext(void *);
M2C_UNK OSSetCurrentContext(void *);
M2C_UNK fn_803540A0(u32);
M2C_UNK fn_80354340(u32);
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
fn_803540A0(lbl_805705FC);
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
fn_80354340(lbl_805705FC);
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
s32 fn_803119E0(void) {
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
    s32 fn_803119E0(void);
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
    if((u8)fn_803119E0()) {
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
 s32 fn_803119E0(void);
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
 if((u8)fn_803119E0()) {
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
s32 fn_80311F50(void) {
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
u8 fn_80312050(void) {
    extern u8 lbl_805705E9;
    return lbl_805705E9;
}

s32 fn_80312060(void *arg0) {
    typedef struct Info {
        u32 words[9];
    } Info;
    M2C_UNK fn_80311F50();
    extern u8 lbl_804E6A84[];
    extern u8 lbl_805705E8;

    if (lbl_805705E8 == 0) {
        return 0;
    }
    fn_80311F50();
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
    u32 fn_80353450();
    void fn_803117F0();
    extern u32 lbl_805705FC;
    extern u32 lbl_805705F8;
    extern u8 lbl_804E6A84[];
    extern u8 lbl_804E6A60[];
    extern u8 lbl_805705E8;
    extern u8 lbl_805705E9;

    __OSSetInterruptHandler(0x11, fn_803117F0);
    __OSUnmaskInterrupts(0x4000);
    lbl_805705FC = fn_80353450();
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
