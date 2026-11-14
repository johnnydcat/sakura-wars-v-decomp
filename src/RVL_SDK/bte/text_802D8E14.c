/* Functions from 0x802D8E14 to 0x80302D10, split off text_802B8A64.c; the declarations above the first of them are the ones that file had before it. */
#include "common.h"





typedef struct BtePtrWrap { u8 *p; } BtePtrWrap;
void fn_802E5B9C(u32, s16);
typedef struct BtePktWrap { s16 *p; } BtePktWrap;
struct BtePairStateView6800 { u8 reserved[0x80]; u8 mode; u8 state; };
typedef M2C_UNK BteResult0A24;
typedef u8 BteArg944;
typedef u8 *Arg802E9ADC;
typedef u16 BteHandleC0E4;
typedef void *BteArg784C;
typedef u32 BteArgE180;
typedef void Ret802FBED0;
typedef const void *BteAddr5348;
typedef struct { u8 b[22]; } BteDevBody802EA2AC;
typedef struct { u8 type; } BteDevTail802EA2AC;
typedef struct { BteDevBody802EA2AC body; BteDevTail802EA2AC tail; } BteDevInfo802EA2AC;
typedef s32 BteArg822C;
typedef const void *BteName07C;
typedef u16 BtePacketTypes;
typedef struct BteHalf5 { u16 v[5]; } BteHalf5;
typedef struct BteHalf7 { u16 v[7]; } BteHalf7;
typedef struct BteHalf2 { u16 v[2]; } BteHalf2;
typedef struct BteSlot802F3C40 {
    u8 active;
    u8 pad1[0x33];
    u16 f34, f36, f38, f3A, f3C, f3E;
    u8 pad40[0x1A];
    u8 f5A;
    u8 pad5B;
} BteSlot802F3C40;
typedef struct BteLinkView { s32 unk0; s32 state; u8 pad8[8]; u8 timer[0x18]; u16 handle; u8 pad2A[6]; u8 mode; } BteLinkView;
typedef s32 Arg6508L;
typedef struct Bte8ED8Sec { u8 pad[0x191C]; void (*cb)(void *, void *, void *, s32); u8 pad1920[0x1C]; u8 timer[0x10]; s32 active; u8 pad1950[4]; u8 addr[6]; } Bte8ED8Sec;
typedef struct BteCtlBlock802F6EAC { u8 pad[8]; u8 entries[4][0x5C]; } BteCtlBlock802F6EAC;
typedef u8 *Arg6508P;
typedef u8 *Arg802EA2AC;
typedef struct BteCbPair802EA4E4 { void (*f1)(s32); void (*f2)(s32); } BteCbPair802EA4E4;
typedef struct BteCbOne802EA4E4 { void (*f)(s32); } BteCbOne802EA4E4;
typedef u8 Arg802EBD54;



static inline void *BteMessagePayload(s16 *message, u16 event) {
    message[0] = event;
    return message + 4;
}

typedef s32 SdpInitResult;

typedef struct BtHdrView { u16 event; u16 len; u16 offset; u16 layer_specific; } BtHdrView;


typedef struct BteHidConnView { u8 pad0[0xD]; u8 handle; u8 padE[0x5A]; u8 state; u8 pad69[3]; u8 *link; } BteHidConnView;
typedef struct BteTransmitQueueView { u8 pad0[13]; u8 channel; u8 padE[26]; s32 queued; u8 pad2C[64]; s32 connection; } BteTransmitQueueView;
static inline void BteBuildCommandC364(u8 *p, u16 value) {
    M2C_FIELD(p,u16*,2)=5;
    M2C_FIELD(p,u16*,4)=0;
    p[8]=29; p[9]=4; p[10]=2;
    p[11]=value; p[12]=value>>8;
}


extern u8 lbl_8041F7A8[],lbl_8056F730[7],lbl_8056F738[7];
s32 fn_802F1B90(const void*,u16);
typedef struct SdpDeviceIdResult { u16 spec, vendor, vendorSource, product, version; u8 primary; u8 url[80], description[80], documentation[80]; } SdpDeviceIdResult;
typedef struct BteSecurityState { void *service; u8 pad4[12]; u32 mask[2]; u16 handle; u8 pad1A[0x5C]; u8 flags; u8 pad77[8]; u8 state, origin, requirements; } BteSecurityState;
extern u8 lbl_8041C240[];
extern u8 lbl_804D8ED8[];
static inline void BtuHcifFlowSpecCompEvt(u8 *p) { (void)p; }

static inline u8 *BtmFindService6BCC(u32 id) {
u8 *rec=lbl_804D8ED8+0x1990; s32 i;
for(i=0;i<24;i++,rec+=0x3c) if((rec[0xe]&0x80) && M2C_FIELD(rec,u16*,0xc)==id) return rec;
return 0;
}
static inline u8 *BtmNextService6BCC(u8 *srv) {
u8 *rec=lbl_804D8ED8+0x1990; s32 found=0; s32 i;
for(i=0;i<24;i++,rec+=0x3c) {
if((rec[0xe]&0x80) && M2C_FIELD(rec,u16*,0xc)==M2C_FIELD(srv,u16*,0xc)) {
if(!found) {if(srv==rec)found=1;continue;} else return rec;
}}
return 0;
}
static inline u8 *BteFindHidPacket(u32 handle,u8 *index) {
extern u8 lbl_804DBB98[];
u8 *entry,*p=0;
for(*index=0;*index<16;(*index)++) {
entry=lbl_804DBB98+*index*0x34;
if(entry[0]&&entry[0x10]&&(handle==M2C_FIELD(entry,u16*,0x14)||handle==M2C_FIELD(entry,u16*,0x16)))break;
}
if(*index!=16)p=lbl_804DBB98+*index*0x34+0x10;
return p;
}
typedef struct BteHidCbTable { u8 pad[0x340]; void (*callback)(u8, s32, s32, s32); } BteHidCbTable;

extern u8 lbl_8041D5C0[];

static inline void BteWriteDeviceIdU16(u8 **p, const u16 *v) { *(*p)++=*v>>8; *(*p)++=*v; }
static inline void BteWriteDeviceIdU16v(u8 **p, const volatile u16 *v) { *(*p)++=*v>>8; *(*p)++=*v; }
static inline void BteWriteDeviceIdU16m(u8 **p, const u16 *v) { *(*p)++=*v>>8; *(*p)++=*(const volatile u16*)v; }
static inline void BteStartCallbackTimer(void *timer, s16 event, void (*callback)(void), s32 timeout) {
void fn_802D8D90(void*,s16,s32);
M2C_FIELD(timer,void(**)(void),0x10)=callback;
fn_802D8D90(timer,event,timeout);
}
static inline void BteStartTimerCb2(u8 *timer, void (*callback)(void), s16 event, s32 timeout) {
void fn_802D8D90(void*,s16,s32);
void (**slot)(void) = (void (**)(void))(timer + 0x10);
fn_802D8D90(timer, event, (*slot = callback, timeout));
}
typedef struct BteDeviceIdWork { u8 buf[4]; u16 uuid; } BteDeviceIdWork;
typedef s32 BteAttrId;
u8 fn_802FE9A8(s32,BteAttrId,s32,s32,void*);
extern u8 lbl_8041C814[];
extern u8 lbl_8041E5B8[];
typedef struct BteDiscoveryResult { u16 event; u8 header[6]; u8 address[6]; char name[250]; u32 services; u8 status; } BteDiscoveryResult;
#pragma push
#pragma dont_inline off
static inline u8 *BtmFindInquiryEntry3FE0(u8 *base,void *address) {
s32 fn_8021864C(void*,void*,s32);
u32 i;
u8 *p=base+0x16e4;
for(i=0;i<12;i++,p+=28)if(p[0x1a] && fn_8021864C(p+10,address,6)==0)return p;
return 0;
}
#pragma pop
static inline u8 *BtmFindInquiryEntry3FE0b(u8 *base,void *address) {
s32 fn_8021864C(void*,void*,s32);
u8 *p=base+0x16e4;
u32 i=0;
for(;i<12;i++,p+=28)if(p[0x1a] && fn_8021864C(p+10,address,6)==0)return p;
return 0;
}
#pragma push
#pragma dont_inline off
static inline u8 *BtmFindInquiryEntry3FE0c(u8 *base,void *address,u32 *index) {
s32 fn_8021864C(void*,void*,s32);
u8 *p=base+0x16e4;
for(*index=0;*index<12;(*index)++,p+=28)if(p[0x1a] && fn_8021864C(p+10,address,6)==0)return p;
return 0;
}
static inline u8 *BtmFindInquiryEntry3FE0d(u8 *base,void *address,u32 *index) {
s32 fn_8021864C(void*,void*,s32);
u8 *p=base+0x16e4;
for(;*index<12;(*index)++,p+=28)if(p[0x1a] && fn_8021864C(p+10,address,6)==0)return p;
return 0;
}
#pragma pop
typedef struct BteHidConnection { u8 state,flags,unk2,pad3; u16 control,interrupt,unk8,unkA; } BteHidConnection;
typedef struct BteHidRecord { u8 active,address[6],pad7; u16 flags; u8 padA[6]; u8 state,unk11,unk12,pad13; u16 control,interrupt,unk18,unk1A; u8 rest[24]; } BteHidRecord;
extern u8 lbl_8041E600[],lbl_8041E628[];
typedef struct BteLinkControl { u32 flags; s32 state; u8 pad8[0x20]; u16 handle; } BteLinkControl;
typedef struct SdpStoredAttribute { u32 length; u8 *value; u16 id; u16 type; } SdpStoredAttribute;
extern u8 lbl_8041B6B0[];
typedef struct BteU16Five { u16 a, b, c, d, e; } BteU16Five;
extern u8 lbl_8041BF00[];
extern u8 lbl_8041B670[];
extern u8 lbl_8041CF28[],lbl_8041CF6C[];
#pragma push
#pragma dont_inline off
static inline u8 *BteEventNameDD51C(u16 event,u8 *msg) {
switch(event) {
case 4:return msg+0x16c;
case 5:return msg+0x180;
case 6:return msg+0x194;
case 7:return msg+0x1ac;
case 8:return msg+0x1c4;
case 9:return msg+0x1d8;
case 2:return msg+0x1f0;
case 0:case 1:case 3:default:return msg+0x200;
}
}
#pragma pop
extern u8 lbl_8041D550[],lbl_8041D588[];
typedef struct BteRfcommPort { u8 pad0[0xD]; u8 dlci; u8 padE[0x5A]; u8 state; u8 flags; u8 pad6A[2]; void *connection; } BteRfcommPort;
extern u8 lbl_8041C06C[];
typedef struct BteSyncRecord { u8 pad[8]; u16 state; u8 padA[2]; u8 flagC, flagD; u8 padE[2]; void (*callback)(s32,void*); u8 pad14[20]; u8 address[6]; u8 type; u8 pad2F[5]; } BteSyncRecord;
typedef struct BteSyncRequest { u16 index; u8 address[6]; u8 deviceClass[3]; u8 type; } BteSyncRequest;
extern u8 lbl_8041E180[];
#pragma options align=packed
typedef struct BtmInquiryParams { u8 mode, duration, responses, filter; u8 address[6]; } BtmInquiryParams;
#pragma options align=reset
typedef struct BteSyncOptions { u32 txBandwidth, rxBandwidth; u16 maxLatency, voice; u16 packetTypes; } BteSyncOptions;
typedef struct BteSyncSlotView { u8 pad[0x185c]; u16 state, handle; u8 pad1860[8]; BteSyncOptions options; u8 pad1878[10]; u8 enhanced; } BteSyncSlotView;
extern u8 lbl_8041EB64[];
extern u8 lbl_8041E590[];
s32 fn_802F1544(void *,s32,u16,s32,s32);
extern const u16 lbl_80575398, lbl_8057539A;
extern const u16 lbl_803D7C30[];
typedef struct BteSearchUuid {u16 size; union { u16 uuid; u32 uuid32; u8 uuid128[16]; }; } BteSearchUuid;
typedef u16 SdpInitCount;
typedef struct SdpInitDatabase { u32 size, remaining; void *record; u16 uuidCount, reserved; BteSearchUuid uuids[3]; u16 attrCount, attrs[12]; u8 pad66[2]; void *free; } SdpInitDatabase;
typedef struct BteCallbacks10 { u32 word[10]; } BteCallbacks10;
extern u8 lbl_8041E768[];
#pragma push
#pragma dont_inline off
static inline u8 *BtmFindStoredDevice0A24(void *address) {
extern u8 lbl_804D8ED8[];
s32 fn_8021864C(void*,void*,s32);
s32 i;
u8 *p=lbl_804D8ED8+0x1f30;
for(i=0;i<16;i++,p+=0x88)
if((p[0x76]&0x80) && fn_8021864C(p+0x1c,address,6)==0) return p;
return 0;
}
#pragma pop
#pragma push
#pragma dont_inline off
static inline u8 *BtmFindStoredDeviceE0BAC(void *address) {
extern u8 lbl_804D8ED8[];
s32 fn_8021864C(void*,void*,s32);
u8 *p=lbl_804D8ED8+0x1f30;
s32 i;
for(i=0;i<16;i++,p+=0x88)
if((p[0x76]&0x80) && fn_8021864C(p+0x1c,address,6)==0) return p;
return 0;
}
#pragma pop
extern u8 lbl_8041BFCC[],lbl_8041C01C[];
#pragma push
#pragma global_optimizer off
static inline u8 *BteWriteUuidList(u8 *out,u16 count,u16 *values) {
 u16 i;
 u8 *p=out;
 for(i=0;i<count;i++) {
 p[0]=0x19;
 p[1]=values[0]>>8;
 p[2]=values[0];
 p+=3;values++;
 }
 return p;
}
#pragma pop
extern u8 lbl_8041EF40[];
u32 fn_802DFFE0(void *);
extern u8 lbl_8041EDB0[], lbl_8041EDC0[], lbl_804DC788[];
extern u8 jumptable_8041DD80[];
typedef struct BteConnectionEvent { u8 address[6]; u8 status; u8 handle; } BteConnectionEvent;
#pragma pack(push, 2)
typedef struct BteLinkOptions { u16 value0, value2, value4, value6; u8 flags, reserved; } BteLinkOptions;
#pragma pack(pop)
extern u8 lbl_8041EC48[],lbl_8041EC60[];
typedef s32 HidSendResult;
#pragma options align=packed
typedef struct BtePortParameters { u8 baud, dataBits, stopBits, parity, parityType, flow, xon, xoff, mask; } BtePortParameters;
typedef struct BtePortControl { u8 pad0[0x51]; BtePortParameters params; } BtePortControl;
#pragma options align=reset
typedef struct BtePortState { u8 id; u8 pad[0x50]; BtePortParameters params; } BtePortState;
extern u8 lbl_8041ED50[];
extern u8 lbl_8041D0F0[];
typedef struct BteClassOfDevice { u8 bytes[3]; } BteClassOfDevice;
extern u8 lbl_8041EEB8[];
extern char lbl_8041AA58[];
typedef struct BteLinkReport { u16 first, second, count; u8 links[24]; } BteLinkReport;
typedef struct BtmEvent0630 { u8 status; u8 reason; u8 mode; u8 address[6]; } BtmEvent0630;
extern char lbl_8041B9BC[];
typedef struct BteChannel6748 { u8 active; u8 pad1[3]; u32 unk4; struct BteChannel6748 *next, *prev; void *owner; u16 id; u8 pad16[0x12]; struct BteChannel6748 *self; u8 pad2C[8]; u8 unk34; u8 pad35[2]; u8 unk37; u16 unk38, unk3A, unk3C; u8 pad3E[3]; u8 unk41; u8 pad42[2]; u32 unk44, unk48, unk4C; s32 unk50, unk54; u8 pad58; u8 unk59; u8 pad5A[2]; u32 unk5C, unk60, unk64; s32 unk68, unk6C; u8 pad70[12]; } BteChannel6748;
static inline u8 *BteFindChannel802EAE3C(u32 handle) {
 extern u8 lbl_804DB6A0[944];
 u8 *p=lbl_804DB6A0+0xAC;
 u8 i;
 for(i=0;i<8;i++,p+=0x60) {
 if(p[0] && *(u16*)(p+6)==handle) return p;
 }
 return 0;
}
void fn_802F84C4(void *, s32);
extern const u8 lbl_803D7B90[12], lbl_803D7CC0[24];
extern u8 lbl_804D8AC8[];
void fn_802DB4AC(s32, u8, u8, void *);
typedef struct BteLink386C { u8 pad[0x36]; u16 available, pending; u8 pad3a[6]; u8 congested; } BteLink386C;
#pragma options align=mac68k
static u8 lbl_8041F088[] = "rfc_find_lcid_mcb LCID:0x%x";
static char lbl_8041F0A4[] = "rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x";
static u8 lbl_8041F0DC[] = "RFCOMM_ConnectCnf LCID:0x%x";
static u8 lbl_8041F0F8[] = "RFCOMM_ConfigInd LCID:0x%x";
static u8 lbl_8041F114[] = "RFCOMM_ConfigCnf LCID:0x%x";
static u8 lbl_8041F130[] = "RFCOMM_DisconnectInd LCID:0x%x";
static u8 lbl_8041F150[] = "RFCOMM_BufDataInd LCID:0x%x";
static u8 lbl_8041F16C[] = "RFCOMM_CongestionStatusInd dropped LCID:0x%x";
static u8 lbl_8041F19C[] = "RFCOMM_CongestionStatusInd LCID:0x%x";
#pragma options align=reset
extern u8 lbl_8041F088[];
extern u8 lbl_8041BDA0[];
extern u8 *lbl_8056F6B0;
extern u8 lbl_8041EECC[];
extern u8 lbl_8041F780[];
extern u8 lbl_8041CC34[];
s32 fn_802F16D4(u16, void *);
extern u8 lbl_8041EE10[];
extern const u8 *lbl_803D7DF0[4];
extern void (*lbl_803D7D38[18])(u16 *);
extern const u32 lbl_803D7C60[24];
typedef struct BteCommandPacket { u16 event; u16 length; u16 offset; u16 layer; u8 opcodeLow; u8 opcodeHigh; u8 parameterLength; u8 parameters[1]; } BteCommandPacket;
typedef struct BteCommandHeader { u16 event, len, offset, layer; u8 data[256]; } BteCommandHeader;
typedef struct BteSlot802E { u32 tag; u8 data[8]; } BteSlot802E;
static inline void BteSetHdr802E(BteCommandHeader *p, u16 len, u16 offset) {
    p->len = len;
    p->offset = offset;
}
extern u8 lbl_804D89B0[136], lbl_804DB6A0[944];
typedef struct BteFlowSpec { u32 words[6]; } BteFlowSpec;
typedef BteFlowSpec Arg802E616C;
typedef struct BteFlowSpecFields { u8 qos_flags; u8 service_type; u32 token_rate; u32 token_bucket_size; u32 peak_bandwidth; u32 latency; u32 delay_variation; } BteFlowSpecFields;
typedef struct BteWordPair { u32 first, second; } BteWordPair;
typedef struct BteLengthOffset { u16 length, offset; } BteLengthOffset;
typedef struct BteWordQuad { u32 w[4]; } BteWordQuad;
typedef struct BtePacket { u16 event, length, offset, layer; u8 data[1]; } BtePacket;
extern char lbl_8041BBB0[], lbl_8041BBF0[];
extern u8 lbl_804D8ED8[];
typedef struct BteState802E {
    u8 pad0[0x16DC];
    void *entry;
    u16 count;
    u16 limit;
} BteState802E;
typedef struct BtmPairingEvent { u8 address[6]; u8 name[248]; u8 hasKey; u8 key[16]; u8 valid; } BtmPairingEvent;
extern u8 lbl_804DBA50[328];
void fn_802EDEE0(void);
static inline u8 BtaCloseInl802EEDDC(u32 arg0) {
 M2C_UNK fn_802D8E00(void *); u8 fn_802EF1FC(u32);
 extern u8 lbl_804DBB98[];
 u8 *base=lbl_804DBB98; u8 *p; s32 offset;
 if(!base[0x400])return 1;
 if(arg0>16 || (offset=arg0*0x34,p=base+offset,!p[0]))return 5;
 p[12]=1;fn_802D8E00(p+0x1C);
 if(p[10]!=1)return 4;
 p[12]=1;return fn_802EF1FC(arg0);
}
static inline u8 *BteArmTimer802EEDDC(u8 *p) {
 u8 *t = p + 0x1C;
 p[12] = 1;
 return t;
}
static inline u8 *BtmFindConnection802DFC58(void *address) {
 extern u8 lbl_804D8ED8[];
 s32 fn_8021864C(void*,void*,s32);
 u8 *p;
 u32 i;
 p=lbl_804D8ED8+0x34;
 for(i=0;i<4;i++,p+=0x11C) {
 if(p[0x119] && fn_8021864C(p+8,address,6)==0)return p;
 }
 return 0;
}
static inline u16 BtmGetConnectionValue(void *address) {
 u8 *p=BtmFindConnection802DFC58(address);
 if(p)return *(u16*)p;
 return 0xFFFF;
}
extern u8 lbl_804D8AF8[124];
extern s8 lbl_80570448;
extern char lbl_8041AA38[29];
void fn_802DA394(void);
typedef struct BteSysTimer { u8 pad0[8]; void (*cb)(void); } BteSysTimer;
typedef struct BteSysState { u8 pad[0x72]; u8 flag; u8 pad2; BteSysTimer timer; } BteSysState;
extern u8 lbl_804D8B74[260];
extern u8 lbl_804D8C78[48];
extern u8 *lbl_8056F6B8;
extern u8 *lbl_8056F6BC;
extern BteLinkOptions *lbl_8056F6C0;
extern char lbl_8041AB84[];
extern void (*const lbl_803D7CD8[13])(u16 *);
extern const u8 lbl_803D7D0C[44];
#pragma options align=mac68k
typedef struct BteLocalInfo2138 { u16 values[5]; } BteLocalInfo2138;

#pragma options align=reset
extern u8 lbl_804DBFA0[];
extern u8 lbl_8041EB44[];
static inline u16 SdpReadU16(u8 **stream) {
 u8 *p=*stream;
 u16 value=(p[0]<<8)+p[1];
 *stream=p+2;
 return value;
}
typedef struct SdpAttributeRanges { u16 count; u16 ranges[16][2]; } SdpAttributeRanges;
typedef struct SdpUuidSequence { u16 count; struct { u16 length; u8 value[16]; } entries[16]; } SdpUuidSequence;
extern u8 lbl_804DCBA0[];
extern u8 lbl_8041FEB8[];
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

#pragma push
#pragma dont_inline off
static inline s32 BteMarkReady(u8 *p, u8 set, u8 mask) {
    u8 flags = *p | set;
    s32 ready = flags & mask;
    *p = flags;
    return ready;
}
#pragma pop
typedef struct ConnFlags {
    u8 unk_b7 : 5;
    u8 bit2 : 1;
    u8 bit1 : 1;
    u8 bit0 : 1;
} ConnFlags;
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
s32 fn_802B8EF0(void);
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
void fn_802BC5F0(s32 arg0);
s32 fn_802BC670(void);
u32 fn_802BC680(void);
u32 VIGetTvFormat(void);
s32 fn_802BC770(void);
u32 fn_802BC7D0(void);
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
M2C_UNK fn_802D0020(void);
M2C_UNK fn_802D0120(s32 arg0);
M2C_UNK fn_802D02D0(void);
u16 fn_802D2B30(u32 arg0);
u16 fn_802D2B90(u32 arg0);
void *fn_802D2C30(void);
void fn_802D2D70(u8 arg0, s32 arg1);
void fn_802D2DB0(u8 arg0, u16 arg1);
void fn_802D2DD0(u8 arg0, u16 arg1);
void fn_802D33B0();
void fn_802D33C0();
s32 fn_802D33D0();
void fn_802D33E0(s32 arg0, ...);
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
s32 fn_802D4450(void);
void fn_802D4480(void);
void fn_802D52C0(s32 arg0);
void fn_802D52D0(s32 arg0);
void fn_802D52E0(s32 arg0, s32 arg1);
void fn_802D52F0(s32 *arg0, s32 *arg1);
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
void fn_802D8780(void *arg0, const void *arg1);
#pragma push
#pragma auto_inline off
void fn_802D87A0(void *arg0, const void *arg1, u32 arg2);
#pragma pop
#pragma push
#pragma auto_inline off
void fn_802D87C0(void *arg0, const void *arg1, u32 arg2, u32 arg3);
#pragma pop
void fn_802D87E0(void *, const void *, u32, u32, u32);
void fn_802D8800();
void fn_802D8820(void *arg0);
void fn_802D8840(void *arg0, const void *arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7);
#pragma dont_inline on
#pragma global_optimizer off
#pragma scheduling off
void fn_802D8E14(void *arg0, void *arg1) {
u8 *d=arg0,*s=arg1;
u8 g,f,e,c,b,a;
a=s[0]; b=s[1]; c=s[2]; e=s[3]; f=s[4]; g=s[5];
d[0]=a; d[1]=b; d[2]=c; d[3]=e; d[4]=f; d[5]=g;
}
#pragma scheduling reset
#pragma global_optimizer reset
#pragma dont_inline reset

s32 fn_802D8E48(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (*a++ != *b++) {
            return -1;
        }
    }
    return 0;
}

void fn_802D8EE8(s32 arg0) {
    extern s32 lbl_804D8A38[104];
    lbl_804D8A38[32] = arg0;
}

void fn_802D8EF8(s32 arg0) {
    extern s32 lbl_804D8A38[104];
    lbl_804D8A38[34] = arg0;
}

void fn_802D8F08(s32 arg0) {
    extern s32 lbl_804D8A38[104];
    lbl_804D8A38[33] = arg0;
}

void fn_802D8F18(s32 arg0, s32 arg1, s32 arg2) {
extern s32 lbl_804D8A38[104];
if (M2C_FIELD(lbl_804D8A38, void (**)(s32,s32,s32,s32),128)) M2C_FIELD(lbl_804D8A38, void (**)(s32,s32,s32,s32),128)(0,arg0,arg1,arg2);
if (M2C_FIELD(lbl_804D8A38, void (**)(s32,s32,s32,s32),132)) M2C_FIELD(lbl_804D8A38, void (**)(s32,s32,s32,s32),132)(0,arg0,arg1,arg2);
if (M2C_FIELD(lbl_804D8A38, void (**)(s32,s32,s32,s32),136)) M2C_FIELD(lbl_804D8A38, void (**)(s32,s32,s32,s32),136)(0,arg0,arg1,arg2);
}

void fn_802D8FDC(s32 a,s32 b,s32 c){extern s32 lbl_804D8A38[104];void (*cb)(s32,s32,s32,s32);cb=(void(*)(s32,s32,s32,s32))lbl_804D8A38[32];if(cb)cb(1,a,b,c);cb=(void(*)(s32,s32,s32,s32))lbl_804D8A38[33];if(cb)cb(1,a,b,c);cb=(void(*)(s32,s32,s32,s32))lbl_804D8A38[34];if(cb)cb(1,a,b,c);}

void fn_802D90A0(u32 a,u32 b,u32 c) { extern s32 lbl_804D8A38[104]; void (*cb)(u32,u32,u32,u32)=(void (*)(u32,u32,u32,u32))lbl_804D8A38[33]; if(cb) cb(5,a,b,c); }

void fn_802D90D4(u32 a,u32 b,u32 c) { extern s32 lbl_804D8A38[104]; void (*cb)(u32,u32,u32,u32)=(void (*)(u32,u32,u32,u32))lbl_804D8A38[33]; if(cb) cb(6,a,b,c); }

void fn_802D9108(u32 a,u32 b,u32 c) { extern s32 lbl_804D8A38[104]; void (*cb)(u32,u32,u32,u32)=(void (*)(u32,u32,u32,u32))lbl_804D8A38[33]; if(cb) cb(7,a,b,c); }

void fn_802D913C(void) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void fn_802D9380(void *,s32,u8);s32 fn_802D7190(void);
extern s32 lbl_804D8A38[104];extern u8 *lbl_8056F6D8;
memset(lbl_804D8A38,0,0x8C);
fn_802D9380((u8 *)lbl_804D8A38+0x68,1000,lbl_8056F6D8[3]);
M2C_FIELD(lbl_804D8A38,u8 *,0x7D)=fn_802D7190();
lbl_80570448=lbl_8056F6D8[4];
}

void fn_802D91A0(u16 *arg0) {
 M2C_UNK fn_802D5CB0(s32); void fn_802DB870(void);
 extern u8 lbl_8041A9E0[],lbl_8041A9F4[];
 extern s32 lbl_804D8A38[104];
 u8 release = 1;
 s32 event;
 u16 code;
 u8 (**handler)(u16 *);
 if((u8)lbl_80570448>=4U) fn_802D87A0((void*)0x503,lbl_8041A9E0,*arg0);
 code=*arg0; event=(s32)code >> 8;
 if(M2C_FIELD(lbl_804D8A38,u8*,0x7E)) {
 if(code==0x101) fn_802DB870();
 fn_802D5CB0((s32)arg0);return;
 }
 if((u8)event<26U && (handler=(u8 (**)(u16 *))lbl_804D8A38[(u8)event])!=0) release=(*handler)(arg0);
 else if((u8)lbl_80570448>=2U) fn_802D87A0((void*)0x501,lbl_8041A9F4,(u8)event);
 if(release)fn_802D5CB0((s32)arg0);
}

void fn_802D928C(void) {
void fn_802D93CC(void *);
extern s32 lbl_804D8A38[104];
u8 *p=(u8 *)lbl_804D8A38;
if((s32)p[0x7C]==0) fn_802D93CC(p+0x68);
}

void fn_802D92AC(u8 arg0, s32 arg1) {
    extern s32 lbl_804D8A38[104];

    lbl_804D8A38[arg0] = arg1;
}

#pragma push
#pragma dont_inline on
M2C_UNK fn_802D92C0(s32 arg0) {
    M2C_UNK fn_802D5E70(u8, u8, s32);
    extern s32 lbl_804D8A38[104];
    extern u8 *lbl_8056F6D8;
    return fn_802D5E70(((u8 *)lbl_804D8A38)[0x7D], lbl_8056F6D8[2], arg0);
}
#pragma pop

void fn_802D92DC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802D9480(void *, s32, s32, s32);
    extern s32 lbl_804D8A38[104];
    fn_802D9480((u8 *)lbl_804D8A38 + 0x68, arg0, arg1, arg2);
}

void fn_802D92FC(s32 arg0) {
    void fn_802D9520();
    extern s32 lbl_804D8A38[104];
    fn_802D9520((u8 *)lbl_804D8A38 + 0x68, arg0);
}

void fn_802D9310(void) {
    extern s32 lbl_804D8A38[104];
    void **p;
    void *obj;
    void (*cb)(void);
    s32 i;

    p = (void **)lbl_804D8A38;
    for (i = 0; i < 0x1A; i++) {
        obj = *p;
        if (obj != NULL) {
            cb = *(void (**)(void))((u8 *)obj + 4);
            if (cb != NULL) {
                cb();
            }
        }
        p++;
    }
}

void fn_802D9378(s8 arg0) {
    extern s8 lbl_80570448;
    lbl_80570448 = arg0;
}

void fn_802D9380(void *arg0,s32 arg1,u8 arg2) {
void fn_802D6C90(void *);
fn_802D6C90(arg0);
M2C_FIELD(arg0,s32 *,12)=arg1;M2C_FIELD(arg0,u8 *,16)=arg2;
}

void fn_802D93CC(void *arg0) {
s32 fn_802D6CB0(void *,s32);M2C_UNK fn_802D6E30(void *,void *);
M2C_UNK fn_802D6C00(u8);s16 *fn_802D5A20(s32);M2C_UNK fn_802D92C0(s32);
void *node;
void (*callback)(void *);
u16 *message;
fn_802D6CB0(arg0,M2C_FIELD(arg0,s32 *,12));
while((node=M2C_FIELD(arg0,void **,0))!=0 && M2C_FIELD(node,s32 *,12)<=0) {
fn_802D6E30(arg0,node);
callback=M2C_FIELD(node,void (**)(void *),8);
if(callback) callback(node);
else if((s32)M2C_FIELD(node,u16 *,20)!=0) {
message=(u16 *)fn_802D5A20(8);
if(message) {*message=M2C_FIELD(node,u16 *,20);fn_802D92C0((s32)message);}
}
}
if(node==0) fn_802D6C00(M2C_FIELD(arg0,u8 *,16));
}

void fn_802D9480(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_802D6AB0(u8,s32,s32); M2C_UNK fn_802D6E30(void*,void*); void fn_802D6D40(void*,void*);
if(M2C_FIELD(arg0,s32*,0)==0) fn_802D6AB0(M2C_FIELD(arg0,u8*,0x10),M2C_FIELD(arg0,s32*,0xC)/10,1);
fn_802D6E30(arg0,(void*)arg1);M2C_FIELD(arg1,u16*,0x14)=arg2;M2C_FIELD(arg1,s32*,0xC)=arg3;fn_802D6D40(arg0,(void*)arg1);
}

void fn_802D9520(void *arg0) {
    M2C_UNK fn_802D6C00(u8);
    M2C_UNK fn_802D6E30();
    fn_802D6E30();
    if ((s32) M2C_FIELD(arg0, s32 *, 0) == 0) {
        fn_802D6C00(M2C_FIELD(arg0, u8 *, 0x10));
    }
}

#pragma dont_inline on
void fn_802D9560(void **arg0) { M2C_UNK fn_802D5CB0(s32); void *p=*arg0; if(p) {fn_802D5CB0((s32)p);*arg0=0;} }

#pragma push
#pragma scheduling 604
void fn_802D95A4(void *arg0) {
M2C_UNK memset(void*,s32,s32); void *memcpy(void*,const void*,u32);
s32 fn_802E2184(void*); s32 fn_802E616C(Arg802E616C*); void fn_802DFB04(BtePacketTypes); s32 fn_802E2474(u16); void fn_802DF738(u16);
s32 fn_802E0180(s32); s32 fn_802E20B0(void (*)(u8*,u8*));
void fn_802DAFE4(void*,s32,s32,s32,s8); void fn_802DAE8C(s32); void fn_802DB6E4(s32,u32,u32,u8*);
void fn_802DBEAC(void); void fn_802F1CAC(void); s32 fn_802EA404(void);
s32 fn_802DB3C8(u8*,s32,s32,s32,s32,s32,s32,s32,s32);
u8 sp8[3];
memset(lbl_804D8AF8,0,0x7C); memset(lbl_804D8C78,0,0x2E);
memcpy(sp8,lbl_803D7B90,3); fn_802E2184(sp8);
M2C_FIELD(lbl_804D8B74,u32*,0x50)=M2C_FIELD(arg0,u32*,8);
fn_802E616C((BteFlowSpec*)lbl_803D7CC0);
fn_802DFB04(M2C_FIELD(lbl_803D7B90,u16*,8));
fn_802E2474(M2C_FIELD(lbl_803D7B90,u16*,6)); fn_802DF738(M2C_FIELD(lbl_803D7B90,u16*,4));
fn_802E0180((s32)fn_802DAFE4); fn_802E20B0((void (*)(u8*,u8*))fn_802DAE8C);
fn_802D8EE8((s32)fn_802DB6E4); fn_802D8EF8((s32)fn_802DB4AC);
fn_802DBEAC(); memset(lbl_804D8AC8,0,0x2D);
fn_802D8EF8((s32)fn_802DB4AC);
((void (*)(void*,s32))fn_802F1CAC)(fn_802DB3C8,0); fn_802EA404();
}
#pragma pop

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
void fn_802D96B4(void) {
extern const u8 lbl_805753D0[8]; M2C_UNK fn_802E2BAC(u8,M2C_UNK,M2C_UNK); M2C_UNK fn_802E3028(u8,M2C_UNK,M2C_UNK); void fn_802DBF14(void);u16 fn_802DFBEC(void);void fn_802DB2D4(void);void fn_802D9764(void);
struct {void (*p)(void);} cb;
struct {u8 *p;} base;
fn_802F1B90(lbl_805753D0,0);fn_802D9310();fn_802E2BAC(0,0,0);fn_802E3028(0,0,0);fn_802DBF14();
if(fn_802DFBEC()==0) { base.p=lbl_804D8B74+0x74; cb.p=fn_802DB2D4; M2C_FIELD(base.p,void(**)(void),8)=cb.p;fn_802D92DC((s32)base.p,0,1000); }
else {base.p=lbl_804D8B74+0x74; cb.p=fn_802D9764; lbl_804D8B74[0x72]=1;M2C_FIELD(base.p,void(**)(void),8)=cb.p;fn_802D92DC((s32)base.p,0,5000);}
}
#pragma pop
void fn_802D9764(void) {
extern u8 lbl_8041AA18[]; u16 fn_802DFBEC(void);s32 fn_802E0748(void*); u8 i;
if((u8)lbl_80570448>=4U) fn_802D8780((void*)0x503,lbl_8041AA18);
if(fn_802DFBEC()!=0 && lbl_804D8B74[0x101]==0) {for(i=0;i<lbl_804D8B74[0x4D];i++)fn_802E0748(lbl_804D8B74+i*11);}
else {lbl_804D8B74[0x72]=0;M2C_FIELD(lbl_804D8B74,void(**)(s32,s32),0x50)(1,0);}
}
#pragma dont_inline reset

void fn_802D9820(s32 arg0) {
    M2C_UNK fn_802E1F6C(s32);
    fn_802E1F6C(arg0 + 8);
}

void fn_802D9828(void *arg0) {
    M2C_UNK fn_802E2BAC(u8, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802E3028(u8, M2C_UNK, M2C_UNK);
    fn_802E2BAC(M2C_FIELD(arg0, u8 *, 8), 0, 0);
    fn_802E3028(M2C_FIELD(arg0, u8 *, 9), 0, 0);
}

void fn_802D9870(u8 *arg0) {
 s32 fn_802E90FC();
 void *memcpy(void*,const void*,u32);
 M2C_UNK memset(void*,s32,s32);
 s32 fn_802E6800(void*,u8,void*,void*);
 u8 data[8];
 void *p=(void*)fn_802E90FC(arg0+8);
 if(p)memcpy(data,p,8);else memset(data,0,8);
 fn_802E6800(arg0+8,arg0[0xE],arg0+0xF,data);
}

void fn_802D98E0(u8 *arg0) {
 s32 fn_802E90FC();
 void *memcpy(void*,const void*,u32);
 M2C_UNK memset(void*,s32,s32);
 void fn_802E6560(void*,s32,u8,void*,void*);
 u8 data[8];
 void *p=(void*)fn_802E90FC(arg0+8);
 if(p)memcpy(data,p,8);else memset(data,0,8);
 if(arg0[0xE]) fn_802E6560(arg0+8,0,arg0[0xF],arg0+0x10,data);
 else fn_802E6560(arg0+8,0xB,0,0,data);
}

void fn_802D997C(u8 *arg0) {
 s32 fn_802E90FC();
 void *memcpy(void*,const void*,u32);
 M2C_UNK memset(void*,s32,s32);
 void fn_802E6624(void*,s32,void*);
 extern const u32 lbl_803D7C60[];
 u32 data[2];
 void *p=(void*)fn_802E90FC(arg0+8);
 if(p)memcpy(data,p,8);else memset(data,0,8);
 if(arg0[0xF]!=2) {
 if(arg0[0xF]==0 && arg0[0xE]<=0x17U) {
 u32 bit=lbl_803D7C60[arg0[0xE]];
 data[(bit>>5)&0xFF] |= 1 << (bit-(bit&0x1FE0));
 }
 fn_802E6624(arg0+8,0,data);
 } else fn_802E6624(arg0+8,0xB,data);
}

#pragma scheduling 7450
void fn_802D9A50(u8 *arg0) {
  s32 fn_802E3890(s32);
  s32 fn_802E32C8(void*,void*,void*);
  void fn_802DA878(void *);
  void fn_802DA908(u8*);
  s32 *p;
  fn_802E3890(0);
  M2C_FIELD(lbl_804D8AF8, s32*, 0) = M2C_FIELD(arg0, s32*, 0x18);
  p = (s32*)lbl_804D8AF8;
  p[2] = M2C_FIELD(arg0, s32*, 0x14);
  fn_802E32C8(arg0+8,fn_802DA878,fn_802DA908);
}
#pragma scheduling reset
void fn_802D9AB0(void) {
 s32 fn_802E3890(s32);
 u16 fn_802E31B0(void);
 s32 fn_802E31C0(void);
 s32 fn_802E3564(void);
 s16 *fn_802D5A20(s32);
 M2C_UNK fn_802D92C0(s32);
 s16 *p;
 fn_802E3890(0);
 if(fn_802E31B0()) {
 fn_802E31C0();
 M2C_FIELD(lbl_804D8AF8,void(**)(s32,void*),0)(4,0);
 p=fn_802D5A20(0x110);
 if(p){*p=0x207;fn_802D92C0((s32)p);}
 }else if(M2C_FIELD(lbl_804D8AF8,s32*,8)==0)fn_802E3564();
}

#pragma push
#pragma optimization_level 4
#pragma scheduling 750
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma push
#pragma optimization_level 4
#pragma scheduling 750
#pragma dont_inline on
#pragma global_optimizer on
#pragma opt_propagation off
#pragma push
#pragma optimization_level 4
#pragma scheduling 750
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma push
#pragma optimization_level 4
#pragma scheduling 750
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma push
#pragma optimization_level 4
#pragma scheduling reset
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_802D9B34(void *arg0) {
 s32 fn_802E61E4(s32); void fn_802DA954(s32,s32,s32); void fn_802DAA20(u8*);
 void fn_802DA5B0(s32); s16 *fn_802D5A20(s32);
 void fn_802E347C(void*,s32);
 u8 *p;
 s32 value;
 value=M2C_FIELD(arg0,s32*,0x14); M2C_FIELD(lbl_804D8AF8,s32*,0)=value;
 value=M2C_FIELD(arg0,s32*,0x10); M2C_FIELD(lbl_804D8AF8,s32*,8)=value; M2C_FIELD(lbl_804D8AF8,s32*,12)=value;
 lbl_804D8AF8[0x70]=0; M2C_FIELD(lbl_804D8AF8,s32*,0x10)=0; lbl_804D8AF8[0x20]=0;
 fn_802E61E4((s32)fn_802DA954);
 fn_802D8E14(lbl_804D8AF8+0x1a,(u8*)arg0+8);
 if(M2C_FIELD(lbl_804D8AF8,s32*,8)) {fn_802DA5B0((s32)(lbl_804D8AF8+0x1a));return;}
 if(M2C_FIELD(lbl_804D8ED8,u16*,0x64c)<30000)fn_802D92DC((s32)(lbl_804D8AF8+0x58),0x205,M2C_FIELD(lbl_804D8ED8,u16*,0x64c)+100);
 if(((u8 (*)(void*,s32))fn_802E347C)(lbl_804D8AF8+0x1a,(s32)fn_802DAA20)!=1) {
 fn_802D92FC((s32)(lbl_804D8AF8+0x58));
 p=(u8*)fn_802D5A20(0x110);
 if(p){fn_802D8E14(p+8,lbl_804D8AF8+0x1a);p[14]=0;fn_802D92C0((M2C_FIELD(p,u16*,0)=0x204,(s32)p));}
 }
}
#pragma pop
#pragma scheduling reset
#pragma pop
#pragma scheduling reset
#pragma pop
#pragma scheduling reset
#pragma pop
#pragma scheduling reset
#pragma pop
void fn_802DA5B0(s32);
void fn_802DA954(s32, s32, s32);
s32 fn_802E61E4(s32);
static inline void fn_802D9C48_start(void)
{
  lbl_804D8AF8[0x79] = 0;
  fn_802E61E4((s32) fn_802DA954);
  lbl_804D8AF8[0x70] = 0;
  M2C_FIELD(lbl_804D8AF8, s32 *, 0x10) = 0;
  M2C_FIELD(lbl_804D8AF8, s32 *, 0xC) = M2C_FIELD(lbl_804D8AF8, s32 *, 8);
  lbl_804D8AF8[0x20] = 0;
  fn_802D8E14(lbl_804D8AF8 + 0x1A, (*((u8 **) (lbl_804D8AF8 + 4))) + 2);
  fn_802DA5B0((s32) ((M2C_FIELD(lbl_804D8AF8, u8 **, 4)) + 2));
}
#pragma push
#pragma dont_inline on
#pragma scheduling 7400
void fn_802D9C48(u8 *arg0)
{
  u8 *fn_802E369C(void);
  s32 fn_802E3754(s32);
  s32 fn_802DFB14(void *);
  s32 fn_802E61E4(s32);
  void fn_802DA5B0(s32);
  void fn_802DA954(s32, s32, s32);
  s16 *fn_802D5A20(s32);
  M2C_UNK fn_802D92C0(s32);
  void fn_802E347C(void *, s32);
  void fn_802DA994(u8 *);
  u8 status[0x108];
  u8 event[0x108];
  u8 *node;
  s32 notFound = 1;
  u8 *v;
  BtePtrWrap state;
  BtePktWrap packet;
  v = fn_802E369C();
  { u8 *ha = lbl_804D8AF8; state = *(BtePtrWrap *)&ha; }
  M2C_FIELD(state.p, u8 **, 4) = v;
  if (v)
  {
    notFound = 0;
    if (M2C_FIELD(state.p, s32 *, 8))
    {
      if (((u8) fn_802DFB14(v + 2)) != 0)
      {
        state.p[0x78] = 0;
      }
      else
      {
        state.p[0x78] = 1;
      }
      lbl_804D8AF8[0x79] = 0;
      fn_802E61E4((s32) fn_802DA954);
      lbl_804D8AF8[0x70] = 0;
      M2C_FIELD(lbl_804D8AF8, s32 *, 0x10) = 0;
      M2C_FIELD(lbl_804D8AF8, s32 *, 0xC) = M2C_FIELD(lbl_804D8AF8, s32 *, 8);
      lbl_804D8AF8[0x20] = 0;
      fn_802D8E14(lbl_804D8AF8 + 0x1A, (*((u8 **) (lbl_804D8AF8 + 4))) + 2);
      fn_802DA5B0((s32) ((M2C_FIELD(lbl_804D8AF8, u8 **, 4)) + 2));
    }
    else
    {
      BtePtrWrap base;
      notFound = 1;
      while ((node = M2C_FIELD(lbl_804D8AF8, u8 **, 4)) != 0)
      {
        if (node[0x10] != 0)
        {
          fn_802D8E14(event, node + 2);
          event[6] = 0;
          M2C_FIELD(event, s32 *, 0x100) = 0;
          (M2C_FIELD(lbl_804D8AF8, void (**)(s32, void *), 0))(2, event);
        }
        else
        {
          BtePtrWrap addr;
          if ((M2C_FIELD(lbl_804D8ED8, u16 *, 0x64C)) < 30000)
          {
            fn_802D92DC((s32) (lbl_804D8AF8 + 0x58), 0x205, (M2C_FIELD(lbl_804D8ED8, u16 *, 0x64C)) + 100);
          }
          { u8 *ha = lbl_804D8AF8; base = *(BtePtrWrap *)&ha; }
          if (((u8 (*)(void *, s32)) fn_802E347C)(M2C_FIELD(base.p, u8 **, 4) + 2, (s32) fn_802DA994) != 1)
          {
            fn_802D92FC((s32) (base.p + 0x58));
            addr.p = (M2C_FIELD(base.p, u8 **, 4)) + 2;
            packet.p = fn_802D5A20(0x110);
            if (packet.p != NULL)
            {
              fn_802D8E14(((u8 *) packet.p) + 8, addr.p);
              ((u8 *) packet.p)[0xE] = 0;
              packet.p[0] = 0x204;
              fn_802D92C0((s32) packet.p);
            }
          }
          notFound = 0;
          break;
        }
        M2C_FIELD(lbl_804D8AF8, s32 *, 4) = fn_802E3754(M2C_FIELD(lbl_804D8AF8, s32 *, 4));
      }

    }
  }
  if (notFound)
  {
    M2C_FIELD(lbl_804D8AF8, s32 *, 8) = 0;
    packet.p = fn_802D5A20(0x110);
    if (packet.p != NULL)
    {
      packet.p[0] = 0x207;
      fn_802D92C0((s32) packet.p);
    }
  }
  status[0] = arg0[8];
  (M2C_FIELD(lbl_804D8AF8, void (**)(s32, void *), 0))(1, status);
}
#pragma pop
#pragma push
#pragma dont_inline on
#pragma scheduling reset


#pragma push
#pragma opt_propagation off
void fn_802D9E6C(u8 *arg0) {
    s16 *fn_802D5A20(s32);
    M2C_UNK fn_802D92C0(s32);
    s32 fn_802E3754(s32);
    void fn_802E347C(void *, s32);
    void fn_802DA994(u8 *);
    struct CbP { u8 *p; };
    u8 event[0x108];
    u8 *node;
    struct {s16 *v;} packet;
    struct CbP cb;
    s32 notFound = 1;
    { u8 *ha = lbl_804D8AF8; cb = *(struct CbP *)&ha; }

    while ((M2C_FIELD(cb.p, s32 *, 4) = fn_802E3754(M2C_FIELD(cb.p, s32 *, 4))) != 0) {
        node = M2C_FIELD(cb.p, u8 **, 4);
        if (node[0x10] != 0) {
            fn_802D8E14(event, node + 2);
            event[6] = 0;
            M2C_FIELD(event, s32 *, 0x100) = 0;
            M2C_FIELD(lbl_804D8AF8, void (**)(s32, void *), 0)(2, event);
        } else {
            struct CbP base;
            if (M2C_FIELD(lbl_804D8ED8, u16 *, 0x64C) < 30000) {
                fn_802D92DC((s32)(cb.p + 0x58), 0x205, M2C_FIELD(lbl_804D8ED8, u16 *, 0x64C) + 100);
            }
            {u8 *ha=lbl_804D8AF8; base=*(struct CbP *)&ha;}
            if (((u8 (*)(void *, s32))fn_802E347C)(M2C_FIELD(base.p, u8 **, 4) + 2, (s32)fn_802DA994) != 1) {
                struct CbP addr;
                fn_802D92FC((s32)(base.p + 0x58));
                addr.p = M2C_FIELD(base.p, u8 **, 4) + 2;
                packet.v = fn_802D5A20(0x110);
                if (packet.v != NULL) {
                    fn_802D8E14((u8 *)packet.v + 8, addr.p);
                    { u8 *header = (u8 *)packet.v;
                    header[0xE] = 0;
                    *(u16 *)header = 0x204; }
                    fn_802D92C0((s32)packet.v);
                }
            }
            notFound = 0;
            break;
        }
    }
    if (notFound) {
        packet.v = fn_802D5A20(0x110);
        if (packet.v != NULL) {
            packet.v[0] = 0x207;
            fn_802D92C0((s32)packet.v);
        }
    }
    M2C_FIELD(lbl_804D8AF8, void (**)(s32, void *), 0)(2, arg0 + 8);
}
#pragma pop

#pragma pop

#pragma scheduling 7450
#pragma scheduling 7450
void fn_802D9FD8(void *arg0){
  struct FnArg { u8 pad[0x108]; s32 unk108; } *s = arg0;
  s16 *fn_802D5A20(s32);
  M2C_UNK fn_802D92C0(s32);
  s16 *p=fn_802D5A20(0x110);
  if(p){*p=0x207;fn_802D92C0((s32)p);}
  s->unk108=0;
  (*(void (**)(s32,void*))lbl_804D8AF8)(2,(u8*)arg0+8);
}
#pragma push
#pragma scheduling reset
#pragma global_optimizer on
void fn_802DA03C(void *arg0) {
void *fn_802FDAFC(void*,u16,void*);void *fn_802FDAD4(void**,u32);
M2C_UNK fn_802D5CB0(s32);void fn_802DA5B0(s32);
void fn_802DA954(s32,s32,s32);M2C_UNK fn_802E6234(void(*)(s32,s32,s32));
s16 *fn_802D5A20(s32);void *fn_802E0C58(void*);
M2C_UNK fn_8021C474(void*,s32,s32);M2C_UNK fn_802D92C0(s32);
u16 status=M2C_FIELD(arg0,u16*,8);
void *record=0;u16 uuid;s16 *p,*errorPacket;u8 *errorName,*name;void *cached; s32 found=0;
if(status==0 || status==0xfff0 || status==0xfff4) {
uuid=lbl_803D7C30[lbl_804D8AF8[0x70]-1];
if(status==0xfff4 || (record=fn_802FDAFC(M2C_FIELD(lbl_804D8AF8,void**,0x14),uuid,0))!=0) {
if(uuid==0x1200) {
if(record && ((void *(*)(void**,u16))fn_802FDAD4)(record,0x8001))found=1;
}else found=1;
if(found)M2C_FIELD(lbl_804D8AF8,u32*,0x10)|=1<<(lbl_804D8AF8[0x70]-1);
}
fn_802D5CB0(M2C_FIELD(lbl_804D8AF8,s32*,0x14));
M2C_FIELD(lbl_804D8AF8,s32*,0x14)=0;
if(M2C_FIELD(lbl_804D8AF8,s32*,12)) {
fn_802DA5B0((s32)(lbl_804D8AF8+0x1a));return;
}
fn_802E6234(fn_802DA954);
p=fn_802D5A20(0x110);
if(p) {
u8 *src;
src=lbl_804D8AF8+0x1a;
p[0]=0x208;M2C_FIELD(p,u8*,0x10c)=0;
M2C_FIELD(p,u32*,0x108)=M2C_FIELD(lbl_804D8AF8,u32*,0x10);
fn_802D8E14((u8*)p+8,src);
name=lbl_804D8AF8+0x20;
if(*(s8*)(lbl_804D8AF8+0x20)==0) {cached=fn_802E0C58(lbl_804D8AF8+0x1a);if(cached)name=cached;}
fn_8021C474((u8*)p+14,(s32)name,32);fn_802D92C0((s32)p);
}
} else {

if(status==0xfff1 || (u16)(status+10)<=1U)lbl_804D8AF8[0x78]=0;
fn_802D5CB0(M2C_FIELD(lbl_804D8AF8,s32*,0x14));
M2C_FIELD(lbl_804D8AF8,s32*,0x14)=0;
fn_802E6234(fn_802DA954);
errorPacket=fn_802D5A20(0x110);
if(errorPacket) {
errorPacket[0]=0x208;M2C_FIELD(errorPacket,u8*,0x10c)=1;
M2C_FIELD(errorPacket,u32*,0x108)=M2C_FIELD(lbl_804D8AF8,u32*,0x10);
fn_802D8E14((u8*)errorPacket+8,lbl_804D8AF8+0x1a);
errorName=lbl_804D8AF8+0x20;
if(*(s8*)(lbl_804D8AF8+0x20)==0) {cached=fn_802E0C58(lbl_804D8AF8+0x1a);if(cached)errorName=cached;}
fn_8021C474((u8*)errorPacket+14,(s32)errorName,32);fn_802D92C0((s32)errorPacket);
}
}
}
#pragma pop
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

#pragma global_optimizer reset
void fn_802DA2A4(void) {
 M2C_FIELD(lbl_804D8AF8,void (**)(s32,void*),0)(3,0);
}

void fn_802DA2BC(void *arg0){
 s16 *fn_802D5A20(s32);
 M2C_UNK fn_802D92C0(s32);
 s16 *p;
 M2C_FIELD(lbl_804D8AF8,void (**)(s32,void*),0)(2,(u8*)arg0+8);
 p=fn_802D5A20(0x110);
 if(p){*p=0x207;fn_802D92C0((s32)p);}
}

#pragma push
#pragma dont_inline on
#pragma peephole off
#pragma global_optimizer off

#pragma dont_inline off
#pragma inline_depth(1)
#pragma push
#pragma peephole on
void fn_802DA30C(void *arg0){
 void fn_802DA750(void);
 void fn_802D92DC(s32,s32,s32);
 u32 cb;
 u8 *timer;
 if(M2C_FIELD(arg0,s32*,0x108)!=0)
 M2C_FIELD(lbl_804D8AF8,void (**)(s32,void*),0)(2,(u8*)arg0+8);
 if(lbl_804D8AF8[0x78]==0){
 lbl_804D8AF8[0x78]=0;fn_802DA750();
 }else{
 cb=(u32)fn_802DA394;
 timer=lbl_804D8AF8+0x40;
 timer[0x39]=1;
 M2C_FIELD(lbl_804D8AF8,u32*,0x48)=cb;
 fn_802D92DC((s32)(timer),0,3000);
 }
}
#pragma pop
#pragma pop
void fn_802DA394(void){
 void fn_802D8780(void*,const void*);
 void fn_802DA750(void);
 if((u8)lbl_80570448>=4U)fn_802D8780((void*)0x503,lbl_8041AA38);
 lbl_804D8AF8[0x78]=0;
 fn_802DA750();
}

void fn_802DA3E0(void){
 M2C_UNK fn_802D5CB0(s32);
 u8 *base=lbl_804D8AF8;
 s32 p=M2C_FIELD(base,s32*,0x14);
 if(p){fn_802D5CB0(p);M2C_FIELD(base,s32*,0x14)=0;}
}

void fn_802DA424(void *arg0) {
 extern u8 lbl_804D8AF8[124];
 s16 *fn_802D5A20(M2C_UNK);
 void *memcpy(void *,const void *,u32);
 void *p=fn_802D5A20(28);
 M2C_FIELD(lbl_804D8AF8,void **,0x74)=p;
 memcpy(p,arg0,28);
}

void fn_802DA46C(void *arg0) {
 extern u8 lbl_804D8AF8[124];
 s16 *fn_802D5A20(M2C_UNK);
 void *memcpy(void *,const void *,u32);
 void *p=fn_802D5A20(24);
 M2C_FIELD(lbl_804D8AF8,void **,0x74)=p;
 memcpy(p,arg0,24);
}

void fn_802DA4B4(void) {
    M2C_UNK fn_802D5CB0(s32);
    extern u8 lbl_804D8AF8[124];
    s32 temp;

    temp = M2C_FIELD(lbl_804D8AF8, s32 *, 0x74);
    if (temp != 0) {
        fn_802D5CB0(temp);
        M2C_FIELD(lbl_804D8AF8, s32 *, 0x74) = 0;
    }
}

void fn_802DA4F8(void) {
    M2C_UNK fn_802D92C0(s32);
    extern u8 lbl_804D8AF8[124];
    s32 temp;

    temp = M2C_FIELD(lbl_804D8AF8, s32 *, 0x74);
    if (temp != 0) {
        fn_802D92C0(temp);
        M2C_FIELD(lbl_804D8AF8, s32 *, 0x74) = 0;
    }
}

void fn_802DA53C(void) {
 extern u8 lbl_804D8AF8[124];
 M2C_UNK fn_802D5CB0(s32);
 s32 temp=M2C_FIELD(lbl_804D8AF8,s32 *,0x14);
 if(temp) {fn_802D5CB0(temp);M2C_FIELD(lbl_804D8AF8,s32 *,0x14)=0;}
 M2C_FIELD(lbl_804D8AF8,void (**)(s32,s32),0)(4,0);
}

void fn_802DA598(void) {
 extern u8 lbl_804D8AF8[124];
 M2C_FIELD(lbl_804D8AF8,void (**)(s32,s32),0)(4,0);
}

typedef struct BteSdpDb802DA5B0 {
u8 pad0[0xC];
u32 mask;
u32 unk10;
void *handle;
u8 pad18[2];
u8 field1A[6];
u8 name[6];
u8 pad26[0x4A];
u8 idx;
} BteSdpDb802DA5B0;

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_802DA5B0(s32 arg0) {
s16 *fn_802D5A20(s32);
M2C_UNK fn_802D5CB0(s32);
M2C_UNK fn_802D92C0(s32);
M2C_UNK fn_8021C474(void*,s32,s32);
void *fn_802E0C58(void*);
SdpInitResult fn_802FD69C(void*,s32,SdpInitCount,void*,SdpInitCount,s32);
s32 fn_802FDA70(void*,s32,s32);
void fn_802DA830(s16);
BteSearchUuid uuid;
u16 attrs[2];
s32 count=1;
s32 arg=arg0;
u8 *base=lbl_804D8AF8;
attrs[0]=lbl_80575398;attrs[1]=lbl_8057539A;
for(;base[0x70]<23U;base[0x70]++) {
if(M2C_FIELD(base,u32*,12)&(1<<base[0x70])) {
u8 *p=(u8*)fn_802D5A20(250);
M2C_FIELD(base,u8**,0x14)=p;
if(p) {
M2C_FIELD(base,u32*,12)&=~(1<<base[0x70]);
uuid.size=2;uuid.uuid=lbl_803D7C30[base[0x70]];
if(uuid.uuid==0x1200)count=2;
fn_802FD69C(M2C_FIELD(base,void**,0x14),250,1,&uuid,count,(s32)attrs);
if(!(u8)fn_802FDA70((void*)arg,M2C_FIELD(base,s32*,0x14),(s32)fn_802DA830)) {
fn_802D5CB0(M2C_FIELD(base,s32*,0x14));M2C_FIELD(base,s32*,0x14)=0;base[0x70]=23;
} else {base[0x70]++;return;}
}
}
}
if(base[0x70]<23U)return;
{
u8 *name;
u8 *p=(u8*)fn_802D5A20(0x110);
if(p) {
M2C_FIELD(p,u16*,0)=0x208;M2C_FIELD(p,u32*,0x108)=M2C_FIELD(base,u32*,0x10);
fn_802D8E14(p+8,base+0x1a);
name=base+0x20;
if(*(s8*)(base+0x20)==0) {void *found=fn_802E0C58(base+0x1a);if(found)name=found;}
fn_8021C474(p+14,(s32)name,32);fn_802D92C0((s32)p);
}
}
}
#pragma pop

#pragma global_optimizer off
void fn_802DA750(void) {
 s32 fn_802E3754(s32);
 s32 fn_802DFB14(void *);
 s32 fn_802E61E4(s32);
 void fn_802DA5B0(s32);
 void fn_802DA954(s32,s32,s32);
 s16 *fn_802D5A20(s32);
 extern u8 lbl_804D8AF8[];
 s32 v;
 s16 *p;
 v=fn_802E3754(M2C_FIELD(lbl_804D8AF8,s32*,4));
 M2C_FIELD(lbl_804D8AF8,s32*,4)=v;
 if(v) {
  if((u8)fn_802DFB14((void*)(v+2))!=0) lbl_804D8AF8[0x78]=0;
  else lbl_804D8AF8[0x78]=1;
  lbl_804D8AF8[0x79]=0;
  fn_802E61E4((s32)fn_802DA954);
  lbl_804D8AF8[0x70]=0;
  M2C_FIELD(lbl_804D8AF8,s32*,0x10)=0;
  lbl_804D8AF8[0x20]=0;
  M2C_FIELD(lbl_804D8AF8,s32*,0xC)=M2C_FIELD(lbl_804D8AF8,s32*,8);
  fn_802D8E14(lbl_804D8AF8+0x1A,(void*)(M2C_FIELD(lbl_804D8AF8,s32*,4)+2));
  fn_802DA5B0(M2C_FIELD(lbl_804D8AF8,s32*,4)+2);
  return;
 }
 M2C_FIELD((unsigned short)lbl_804D8AF8,s32*,8)=0;
 p=fn_802D5A20(0x110);
 if(p) {
  *p=0x207;
  fn_802D92C0((s32)p);
 }
}
#pragma global_optimizer reset
void fn_802DA830(s16 arg0){
 s16 *fn_802D5A20(s32);
 M2C_UNK fn_802D92C0(s32);
 s16 *p=fn_802D5A20(10);
 if(p){p[0]=0x206;p[4]=arg0;fn_802D92C0((s32)p);}
}

#pragma global_optimizer off
void fn_802DA878(void *arg0) {void *memcpy(void*,const void*,u32);s16 *fn_802E35DC(void*);u8 event[0x110];s16 *p;fn_802D8E14(event,(u8*)arg0+2);memcpy(event+6,(u8*)arg0+8,3);event[9]=M2C_FIELD(arg0,u8*,14);p=fn_802E35DC((u8*)arg0+2);if(p)event[10]=0;M2C_FIELD(lbl_804D8AF8,void(**)(s32,void*),0)(0,event);if(p)M2C_FIELD(p,u8*,16)=event[10];}
#pragma global_optimizer reset
void fn_802DA908(u8 *arg0) {
 s16 *fn_802D5A20(s32);
 M2C_UNK fn_802D92C0(s32);
 u8 *p=(u8*)fn_802D5A20(0x110);
 if(p){*(u16*)p=0x203;p[8]=arg0[1];fn_802D92C0((s32)p);}
}

void fn_802DA954(s32 arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8021C474(void*,s32,s32);
 M2C_UNK fn_802E6234(void (*)(s32,s32,s32));
 fn_8021C474(lbl_804D8AF8+0x20,arg2,31);
 fn_802E6234(fn_802DA954);
}

#pragma dont_inline on
#pragma push
#pragma opt_propagation on
void fn_802DA994(u8 *arg0) {
#pragma dont_inline on
 s16 *fn_802D5A20(s32); M2C_UNK fn_8021C474(void*,s32,s32);
 s16 *p;
 fn_802D92FC((s32)(lbl_804D8AF8+0x58));
 p=(s16*)fn_802D5A20(0x110);
#pragma dont_inline reset
 if(p) {
 fn_802D8E14((u8 *)p+8,*(u8**)(lbl_804D8AF8+4)+2);
 fn_8021C474((u8 *)p+14,(s32)(arg0+4),32);
 p[0]=0;
 p[0]|=0x204;
 fn_802D92C0((s32)p);
 }
}
#pragma pop
#pragma scheduling 7450
#pragma dont_inline on
void fn_802DAA20(u8 *arg0) {
#pragma dont_inline on
 s16 *fn_802D5A20(s32); M2C_UNK fn_802D92C0(s32); M2C_UNK fn_8021C474(void*,s32,s32);
 u8 *p;
 fn_802D92FC((s32)(lbl_804D8AF8+0x58));
 p=(u8*)fn_802D5A20(0x110);
 if(p) {fn_802D8E14(p+8,lbl_804D8AF8+0x1a); fn_8021C474(p+14,(s32)(arg0+4),32); *(u16*)p=0; *(u16*)p |= 0x204; fn_802D92C0((s32)p);}
#pragma dont_inline reset
}
#pragma scheduling reset
#pragma dont_inline reset
void fn_802DAAA8(void) {
    M2C_UNK fn_802E3564();
    fn_802E3564();
}

s32 fn_802DAAAC(void *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4){
 M2C_UNK fn_8021C474(void*,s32,s32);
 u8 event[0x110];u8 i=1;
 fn_802D8E14(event,arg0);fn_8021C474(event+6,arg2,32);
 for(;i<=23;i++){if(arg4==lbl_803D7C60[i]){event[0xfe]=i;break;}}
 if(M2C_FIELD(lbl_804D8B74,void(**)(s32,void*),0x50)&&i<=23){M2C_FIELD(lbl_804D8B74,void(**)(s32,void*),0x50)(4,event);return 1;}return 11;
}

void fn_802DAB74(void *arg0) {void *memcpy(void*,const void*,u32);u8 event[0x110];u16 n;fn_802D8E14(event,lbl_804D8B74+0xF8);event[0xFE]=lbl_804D8B74[0xFE];event[0xFF]=lbl_804D8B74[0xFF];event[0x100]=lbl_804D8B74[0x100];if(arg0 && M2C_FIELD(arg0,u16*,0)==0){n=M2C_FIELD(arg0,u16*,2);memcpy(event+6,(u8*)arg0+4,n<32?n:32);event[38]=0;}else event[6]=0;M2C_FIELD(lbl_804D8B74,void(**)(s32,void*),0x50)(2,event);}

#pragma scheduling 750
s32 fn_802DAC34(void *arg0,u8 *arg1,u8 *arg2) {
void fn_802E347C(void *,s32);
M2C_UNK fn_8021C474(void *,s32,s32);
u8 event[0x110];
u8 *base=lbl_804D8B74;
s32 i;
if(M2C_FIELD(base,void (**)(s32,void *),0x50)==0) return 11;
if(arg2[0]==0) {
fn_802D8E14(base+0xF8,arg0);
for(i=0;i<3;i++) base[0xFE + i]=arg1[i];
if(((u8 (*)(void *,s32))fn_802E347C)(arg0,(s32)fn_802DAB74)==1) return 1;
if((u8)lbl_80570448>=2) fn_802D8780((void *)0x501,lbl_8041AA58);
}
fn_802D8E14(event,arg0);
for(i=0;i<3;i++) event[0xFE + i]=arg1[i];
fn_8021C474(event+6,(s32)arg2,32);
event[0x26]=0;
(*(void (**)(s32,void *))(lbl_804D8B74+0x50))(2,event);
return 1;
}
#pragma scheduling reset
#pragma global_optimizer on

s32 fn_802DAD64(void) {
    return 0xB;
}

#pragma opt_store_scheduling on
#pragma push
#pragma opt_lifetimes off
s32 fn_802DAD6C(void *arg0,s32 arg1,void *arg2,void *arg3) {
 void fn_802D8E14(void*,void*);
 void *memcpy(void*,const void*,u32);
 u8 event[0x110];
 void (*callback)(s32,void*);
 fn_802D8E14(event,arg0);
 memcpy(event+6,arg2,31);
 memcpy(event+0xFF,(event[0x25]=0,arg3),16);
 event[0xFE]=1;
 event[0x10F]=1;
 callback=M2C_FIELD(lbl_804D8B74,void(**)(s32,void*),0x50);
 if(callback)callback(3,event);
 return 1;
}
#pragma pop
s32 fn_802DAE08(void *arg0,s32 arg1,void *arg2,s32 arg3) {
 void fn_802D8E14(void*,void*);
 void *memcpy(void*,const void*,u32);
 u8 event[0x110];
 void (*callback)(s32,void*);
 if(arg3) {
 fn_802D8E14(event,arg0);
 memcpy(event+6,arg2,31);
 event[0x25]=0;
 event[0x10F]=0;
 event[0xFE]=0;
 callback=M2C_FIELD(lbl_804D8B74,void(**)(s32,void*),0x50);
 if(callback)callback(3,event);
 }
 return 0;
}

void fn_802DAE8C(s32 arg0) {
 void (*callback)(s32,s32)=M2C_FIELD(lbl_804D8B74,void(**)(s32,s32),0x50);
 if(callback)callback(0,arg0);
}

#pragma dont_inline on
void fn_802DAEB4(void *arg0) {
 void fn_802DAEF0(s32);
 if(M2C_FIELD(arg0,u8*,0xC)) {
 lbl_804D8B74[0x6C]=M2C_FIELD(arg0,u8*,8);
 M2C_FIELD(lbl_804D8B74,u16*,0x70)=M2C_FIELD(arg0,u16*,0xA);
 fn_802DAEF0(0);
 } else fn_802D92FC((s32)(lbl_804D8B74+0x54));
}

#pragma scheduling on
void fn_802DAEF0(s32 arg0) {
 void fn_802DB2F0(u8 *); void fn_802DB35C(u8 *);
 s32 fn_802E029C(void *, void (*)(u8 *)); s32 fn_802E03D8(void *, void (*)(u8 *));
 u8 i;
 if (lbl_804D8B74[0x6C]&1) {
 for(i=0;i<lbl_804D8B74[0x4D];i++) fn_802E029C(lbl_804D8B74+i*11,fn_802DB2F0);
 }
 if (lbl_804D8B74[0x6C]&2) {
 for(i=0;i<lbl_804D8B74[0x4D];i++) fn_802E03D8(lbl_804D8B74+i*11,fn_802DB35C);
 }
 if(M2C_FIELD(lbl_804D8B74,u16 *,0x70)) {
 ((void (*)(s32,s32,s32,void (*)(s32),void *))fn_802D92DC)((s32)(lbl_804D8B74+0x54),0,M2C_FIELD(lbl_804D8B74,u16 *,0x70)*1000,fn_802DAEF0,lbl_804D8B74);
 }
}
#pragma scheduling reset

void fn_802DAFE4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s8 arg4) {s16 *fn_802D5A20(s32); u8 *p=(u8*)fn_802D5A20(18);if(p){fn_802D8E14(p+11,arg0);p[10]=arg4;M2C_FIELD(p,u16*,0)=0x105;fn_802D92C0((s32)p);}}

#pragma push
#pragma opt_propagation off
void fn_802DB054(void *arg0) {
void *memcpy(void *,const void *,u32); u16 fn_802DFBEC(void); u8 fn_802DFC48(void); void fn_802DB2D4(void);
extern u8 lbl_8041AA98[];
u8 event[0x110]; u8 i; u8 *addr=(u8 *)arg0+11; u8 *entry;
if(((u8 *)arg0)[10]) {
for(i=0;i<lbl_804D8B74[0x4D];i++) if(fn_802D8E48(lbl_804D8B74+i*11,addr)==0) break;
if(i==lbl_804D8B74[0x4D]) {
fn_802D8E14(lbl_804D8B74+lbl_804D8B74[0x4D]*11,addr);
lbl_804D8B74[0x4D]++;
}
entry=lbl_804D8B74+i*11;entry[6]=1;entry[7]=0;
fn_802D8E14(event,addr);
M2C_FIELD(lbl_804D8B74,void (**)(s32,void *),0x50)(5,event);
} else {
for(i=0;i<lbl_804D8B74[0x4D];i++) {
if(fn_802D8E48(lbl_804D8B74+i*11,addr)==0) {
for(;i<lbl_804D8B74[0x4D];i++) memcpy(lbl_804D8B74+i*11,lbl_804D8B74+(i+1)*11,11);
break;
}
}
lbl_804D8B74[0x4D]--;
if(lbl_804D8AF8[0x78] && fn_802D8E48(lbl_804D8AF8+0x1A,addr)==0) {
lbl_804D8AF8[0x78]=0;
if(lbl_804D8AF8[0x79]) {
if((u8)lbl_80570448>=4) fn_802D8780((void *)0x503,lbl_8041AA98);
fn_802D92FC((s32)(lbl_804D8AF8+0x40));fn_802DA750();
}
}
if(lbl_804D8B74[0x72] && fn_802DFBEC()==0) {
BteStopTimer92FC(lbl_804D8B74+0x72,lbl_804D8B74+0x74);
BteStartTimer92DC(lbl_804D8B74+0x74,fn_802DB2D4,1000);
}
fn_802D8E14(event,addr);event[6]=fn_802DFC48();
M2C_FIELD(lbl_804D8B74,void (**)(s32,void *),0x50)(6,event);
}
}
#pragma pop

void fn_802DB2D4(void) {
    extern u8 lbl_804D8B74[];

    M2C_FIELD(lbl_804D8B74, void (**)(s32, s32), 0x50)(1, 0);
}

#pragma scheduling 7400
#pragma push
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma opt_propagation on
#pragma opt_lifetimes off
void fn_802DB2F0(u8 *arg0) {
    void fn_802D8E14(void *, void *);
    u8 evt[8];

    if (arg0[0] == 0) {
        fn_802D8E14(evt, arg0 + 3);
        evt[6] = 1;
        evt[7] = arg0[2];
        (*(void (**)(s32, void *))(lbl_804D8B74 + 0x50))(7, evt);
    }
}
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma pop
#pragma push
#pragma opt_propagation off
void fn_802DB35C(u8 *arg0) {
    extern u8 lbl_804D8B74[];
    void fn_802D8E14(void*,void*);
    u8 event[12];
    void (*cb)(s32, void *);

    if (arg0[0] == 0) {
        fn_802D8E14(event, arg0 + 3);
        event[6] = 2;
        event[8] = arg0[2];
        cb = M2C_FIELD(lbl_804D8B74, void (**)(s32, void *), 0x50);
        cb(7, event);
    }
}
#pragma pop

#pragma dont_inline on
s32 fn_802DB3C8(u8 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8) {
 extern u8 lbl_804D8AC8[],lbl_8041AAAC[];
 u8 *state=lbl_804D8AC8;
 u8 *addr;
 s32 result=0;
 s32 i=0;
 addr=lbl_804D8AC8;
 do {
 if(state[8]==1 && fn_802D8E48(addr,arg0)==0) {
 if((u8)lbl_80570448>=4U) fn_802D87A0((void*)0x503,lbl_8041AAAC,lbl_804D8AC8[i*9+6]);
 result=fn_802D33D0(lbl_804D8AC8[i*9+6],arg7,arg8);
 break;
 }
 ++i; state+=9;addr+=9;
 }while(i<5);
 return result;
}

#pragma push
#pragma opt_lifetimes off
void fn_802DB4AC(s32 op, u8 a, u8 b, void *arg3) {
extern u8 *lbl_8056F6B4;
extern u8 lbl_804D8C78[], lbl_804D8AC8[], lbl_8041AADC[], lbl_8041AB18[];
extern s8 lbl_80570448;
void fn_802D8E14(void *, void *);
void fn_802D87E0(void *, const void *, u32, u32, u32);
if (op == 0) {
struct E9 {u8 x[6]; u8 a,b,st;};
struct BaseE9 {struct E9 *ptr;} base;
struct EntryE9 {struct E9 *ptr;} entry;
s32 idx;
u8 j, k;
s32 found;
u8 *tbl = lbl_8056F6B4;
u8 *e;
u8 i, n;
n = tbl[1];
for (i = 1; i <= n; i++) {
e = tbl + i * 3;
if ((b == e[1] || e[1] == 0xff) && a == e[0] && e[2] == 1) {
found = 0;
for (j = 1; j <= tbl[1]; j++) {
if (tbl[j * 3 + 2] == 2) {
for (k = 0; k < lbl_804D8C78[0]; k++) {
if (lbl_804D8C78[k * 9 + 7] == tbl[j * 3]) found = 1;
}
}
}
if (!found) {
base.ptr = (struct E9 *)lbl_804D8AC8;
idx = i - 1;
{ struct E9 *p = &base.ptr[idx]; entry = *(struct EntryE9 *)&p; }
entry.ptr->b = b;
entry.ptr->a = a;
fn_802D8E14(entry.ptr, arg3);
base.ptr[idx].st = 1;
if ((u8)lbl_80570448 >= 4U) fn_802D87E0((void *)0x503, lbl_8041AADC, entry.ptr->b, entry.ptr->a, base.ptr[idx].st);
}
return;
}
}
} else if (op == 1U) {
u8 *tbl = lbl_8056F6B4;
u8 *e, *p;
u8 i;
for (i = 1; i <= tbl[1]; i++) {
e = tbl + i * 3;
if ((b == e[1] || e[1] == 0xff) && a == e[0]) {
p = lbl_804D8AC8 + (i - 1) * 9;
p[8] = 0;
if ((u8)lbl_80570448 >= 4U) fn_802D87E0((void *)0x503, lbl_8041AB18, p[7], p[6], p[8]);
return;
}
}
}
}
#pragma pop

void fn_802DB6E4(s32 arg0,u32 arg1,u32 arg2,u8 *arg3) {
u8 i,j;
if(arg0==0) {
for(i=0;i<lbl_804D8B74[0x4D];i++) {
if(fn_802D8E48(lbl_804D8B74+i*11,arg3)==0) {
(lbl_804D8B74+i*11)[6]=1;
for(j=1;j<=lbl_8056F6B0[1];j++) {

if((arg2==(lbl_8056F6B0+j*3)[1] || (lbl_8056F6B0+j*3)[1]==0xFF) && arg1==(lbl_8056F6B0+j*3)[0]) {
u8 value=(lbl_8056F6B0+j*3)[2];
if(value>(lbl_804D8B74+i*11)[7]) (lbl_804D8B74+i*11)[7]=value;
return;
}
}
return;
}
}
}
}

#pragma dont_inline reset
#pragma global_optimizer reset
void fn_802DB7EC(void *arg0) {
 extern u8 lbl_804D8B74[];
 extern const u8 lbl_805753D0[8];
   s32 fn_802F1AC8(s32,u16,s32);
 u16 value=M2C_FIELD(arg0,u16*,6);
 lbl_804D8B74[0x101]=value;
 if((u8)value) {
 fn_802F1B90(lbl_805753D0,(u16)0xFFFF);
 fn_802F1AC8(0,(u16)0xFFFF,1);
 } else {
 fn_802F1B90(lbl_805753D0,2);
 fn_802F1AC8(0,2,1);
 }
}

void fn_802DB870(void) {
    extern u8 lbl_804D8B74[];

    M2C_FIELD(lbl_804D8B74, void (**)(s32, s32), 0x50)(1, 0);
}

void fn_802DB88C(void) {

}

#pragma scheduling 745
#pragma scheduling 745
#pragma scheduling 745
void fn_802DB890(void) {
    extern s32 lbl_804D8A38[104];
    void *fn_802D5BC0(s32);
    void fn_802ED1F4(void *, u8);
    void fn_802DB88C(void);
    void fn_802E12DC(u32);
    struct BteInit804D8A38 { u8 pad[0x7E]; u8 enable; };
    void *p;

    ((struct BteInit804D8A38 *)lbl_804D8A38)->enable = 1;
    p = fn_802D5BC0(2);
    if (p) fn_802ED1F4(p, 0);
    fn_802E12DC((u32)fn_802DB88C);
}
#pragma scheduling reset

s32 fn_802DB8E0(s32 arg0) {
#pragma dont_inline on
extern u8 lbl_804D8B74[];
extern const u8 lbl_805753A0[8],lbl_805753A8[8];
M2C_UNK memset(void*,s32,s32);
s16 *fn_802D5A20(s32);
M2C_UNK fn_802D92C0(s32);
void fn_802D70B0(void);void fn_802D70C0(void);
s16 *p;
memset(lbl_804D8B74,0,0x104);
fn_802D70B0();
{void (*registerCb)(u8,s32)=fn_802D92AC;registerCb(1,(s32)lbl_805753A0);registerCb(2,(s32)lbl_805753A8);}
fn_802D70C0();
p=fn_802D5A20(12);
if(p){p[0]=0x100;M2C_FIELD(p,s32*,8)=arg0;fn_802D92C0((s32)p);return 0;}

#pragma dont_inline reset
return 1;
}

void fn_802DB968(void) {
    s16 *fn_802D5A20(M2C_UNK);
    M2C_UNK fn_802D92C0(s32);
    s16 *temp_r3;

    temp_r3 = fn_802D5A20(8);
    if (temp_r3 != NULL) {
        *temp_r3 = 0x101;
        fn_802D92C0((s32)temp_r3);
    }
}

u8 fn_802DB9A0(void) {
#pragma dont_inline on
void fn_802D70B0(void);void fn_802D70C0(void);u8 fn_802E1384(void);
u8 result;
fn_802D70B0();result=fn_802E1384();fn_802D70C0();
#pragma dont_inline reset
return result;
}

#pragma optimization_level 2
#pragma optimization_level 2
#pragma push
#pragma optimization_level 4
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
void fn_802DB9D8(s32 arg0) {
    s16 *fn_802D5A20(s32);
    M2C_UNK fn_802D92C0(s32);
    M2C_UNK fn_8021C474(void *, s32, s32);
    s16 *p = fn_802D5A20(0x28);

    if (p) {
        p[0] = 0x102;
        fn_8021C474((u8 *)p + 8, arg0, 32);
        fn_802D92C0((s32)p);
    }
}
#pragma pop
#pragma optimization_level 4
#pragma optimization_level 4

void fn_802DBA3C(s8 arg0,s8 arg1) {
s16 *fn_802D5A20(s32);
M2C_UNK fn_802D92C0(s32);
s16 *p=fn_802D5A20(0x110);
if(p){p[0]=0x103;M2C_FIELD(p,s8*,8)=arg0;M2C_FIELD(p,s8*,9)=arg1;fn_802D92C0((s32)p);}
}

#pragma opt_lifetimes off
void fn_802DBA94(void *arg0,s32 arg1,s32 arg2) {
#pragma push
#pragma scheduling gekko
 s16 *fn_802D5A20(s32);
 M2C_UNK fn_802D92C0(s32);
 void *memcpy(void*,const void*,u32);
 u16 command = 0x200;
 void *src = arg0;
 u8 *p=(u8*)fn_802D5A20(0x1C);
 if(p) {
 M2C_FIELD(p,u16*,0)=command;
 memcpy(p+8,src,10);
 M2C_FIELD(p,s32*,0x14)=arg1;
 M2C_FIELD(p,s32*,0x18)=arg2;
 fn_802D92C0((s32)p);
 }
#pragma pop
}
#pragma opt_lifetimes on
#pragma scheduling reset
void fn_802DBB18(void) {
 s16 *fn_802D5A20(s32);
 M2C_UNK fn_802D92C0(s32);
 s16 *p=fn_802D5A20(8);
 if(p) {*p=0x201;fn_802D92C0((s32)p);}
}

#pragma push
#pragma opt_propagation off
void fn_802DBB50(void *arg0,u8 arg1,u8 arg2,void *arg3) {
 s16 *fn_802D5A20(s32);
 void fn_802D8E14(void*,void*);
 M2C_UNK fn_802D92C0(s32);
 void *memcpy(void*,const void*,u32);
 u8 *p=(u8*)fn_802D5A20(0x20);
 if(p) {
 M2C_FIELD(p,u16*,0)=0x107; M2C_FIELD(p,u16*,0)&=0x107;
 fn_802D8E14(p+8,arg0);
 p[0xE]=arg1;
 if(arg1) {p[0xF]=arg2;memcpy(p+0x10,arg3,arg2);}
 fn_802D92C0((s32)p);
 }
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
u8 fn_802DBBDC(s32 first,s32 second,u32 bits,s32 arg3) {
 BteResult0A24 fn_802E0A24(s32,M2C_UNK,M2C_UNK,M2C_UNK,u32*,s32);
 M2C_UNK memset(void*,s32,s32);
 u32 data[2];
 u32 mask;
 u32 bit;
 u8 i;
 i=0; memset(data,0,8);
 if(arg3!=0) { for(; bits!=0 && i<0x17U; i++) { mask=1<<i; if(bits&mask) { bits&=~mask; bit=lbl_803D7C60[i]; data[(bit>>5)&0xFF]|=1<<(bit-(bit&0x1FE0)); } } }
 fn_802D70B0(); first=fn_802E0A24(first,0,0,0,data,second); fn_802D70C0(); return (u8)first==0;
}
#pragma pop
u8 fn_802DBCCC(s32 arg0) {
 u8 fn_802E0BAC(s32);
 void fn_802D70B0(void);
 void fn_802D70C0(void);
 u8 result;
 fn_802D70B0();
 result=fn_802E0BAC(arg0);
 fn_802D70C0();
 return (u8)(result==0);
}

void fn_802DBD14(void) {
    s16 *fn_802D5A20(s32);
    M2C_UNK fn_802D92C0(s32);
    s16 *p = fn_802D5A20(8);
    if (p) {
        *p = 0x10C;
        fn_802D92C0((s32)p);
    }
}

#pragma opt_strength_reduction off
s32 fn_802DBD4C(u16 *arg0) {
    u8 (*tbl)[3] = (u8 (*)[3])lbl_803D7D0C;
    s32 i;
    for (i = 0; i < 2; i++) {
        u8 action = tbl[(u8)*arg0][i];
        if (action == 13) break;
        lbl_803D7CD8[action](arg0);
    }
    return 1;
}

s32 fn_802DBDE4(u16 *arg0) {
 const u8 *table;
 s32 i=0;
 u8 action;
 table=lbl_803D7DF0[M2C_FIELD(lbl_804D8AF8,u16*,0x18)];
 M2C_FIELD(lbl_804D8AF8,u16*,0x18)=(table+(u8)*arg0*3)[2];
 for(;i<2;i++) {
 action=((const u8 *)(i+(u32)table))[(u8)*arg0*3];
 if(action==0x12)break;
 lbl_803D7D38[action](arg0);
 }
 return 1;
}

#pragma opt_strength_reduction reset
#pragma dont_inline on
void fn_802DBEAC(void) {
    M2C_UNK memset(void *, s32, s32);
    void fn_802DBF2C(u8,u8,u8,void*);
    void fn_802DC62C(void *, u8, u16, u8);
    s32 fn_802E46A0(u8, u8 *, void *);
    memset(lbl_804D8C78, 0, 0x2E);
    if (lbl_8056F6B8[1]) {
        fn_802D8F08((s32)fn_802DBF2C);
        fn_802E46A0(3, lbl_804D8B74 + 0x95, fn_802DC62C);
    }
}
#pragma dont_inline reset
void fn_802DBF14(void) {
    s32 fn_802E46A0(u8, u8 *, void *);
    fn_802E46A0(4, lbl_804D8B74 + 0x95, 0);
}

#pragma global_optimizer on
void fn_802DBF2C(u8 arg0,u8 arg1,u8 arg2,void *arg3) {
extern u8 *lbl_8056F6BC; extern u8 lbl_8041AB58[];
s32 fn_802E2138(u16*); s32 fn_802DF548(void*,u16*); void fn_802DC2AC(s32,s32);
void *memcpy(void*,const void*,u32);
s32 t; u32 n; u16 info[5]; u16 mask; s32 mode,off; u8 i,j,k; u8 *p;
if((u8)fn_802E2138(info)==0 && info[3]==15 && *(u8*)info<3U) {
if(arg0==4){mask=*(u16*)(lbl_803D7B90+4)&11;fn_802DF548(arg3,&mask);}
else if(arg0==5){mask=*(u16*)(lbl_803D7B90+4);fn_802DF548(arg3,&mask);}
}
for(i=1;i<=lbl_8056F6B8[1];i++){p=lbl_8056F6B8+i*3;if(arg1==p[0] && (p[1]==255 || arg2==p[1]))break;}
if(i>lbl_8056F6B8[1])return;
for(n=0;n<3;n++){t=(u8)n*32;p=lbl_804D8B74+t;if(p[0xB6] && fn_802D8E48(p+0xB0,arg3)==0){fn_802D92FC((s32)lbl_804D8B74+t+0x98);p[0xB6]=0;break;}}
off=i*3;mode=arg0*8;
if(!(lbl_8056F6BC+lbl_8056F6B8[off+2]*74)[mode+2])return;
for(j=0;j<lbl_804D8C78[0];j++){p=lbl_804D8C78+j*9;if(arg1==p[7] && arg2==p[8] && fn_802D8E48(p+1,arg3)==0)break;}
if((lbl_8056F6BC+lbl_8056F6B8[off+2]*74)[mode+2]==16){
if(j!=lbl_804D8C78[0]){for(;j<lbl_804D8C78[0];j++)memcpy(lbl_804D8C78+j*9+1,lbl_804D8C78+(j+1)*9+1,9);lbl_804D8C78[0]--;}
}else if(j==lbl_804D8C78[0]){
if(lbl_804D8C78[0]==5){if((u8)lbl_80570448>=2U)fn_802D8780((void*)0x501,lbl_8041AB58);return;}
p=lbl_804D8C78+j*9;p[7]=arg1;p[8]=arg2;fn_802D8E14(p+1,arg3);lbl_804D8C78[0]++;
}
for(k=0;k<lbl_804D8B74[0x4D];k++){off=k*11;if(fn_802D8E48(lbl_804D8B74+off,arg3)==0){lbl_804D8B74[off+9]=0;lbl_804D8B74[off+10]=0;break;}}
(lbl_804D8C78+j*9)[9]=arg0;fn_802DC2AC((s32)arg3,0);
}
#pragma push
#pragma global_optimizer off
void fn_802DC2AC(s32 arg0, s32 arg1) {
 void fn_802DC6A4(void *);
 s32 fn_802E492C(void*,u8*); s32 fn_802E475C(u32,void*,BteLinkOptions*);
 BteLinkOptions options; u8 mode1,mode2;
 s32 off,off2,timerOffset; u8 i,j;
 u8 selected=0; u16 delay=0; u8 excluded=0; u8 *entry=0; u32 allowed=0; s32 candidates=0;
  u8 a,b; u32 tableOffset; u8 *q,*record; u8 count; u8 *map,*p; u8 k; u8 *table,*timer,*mode; u8 timerIndex;
 if(lbl_804D8B74[0x4D]) {
 for(i=0;i<lbl_804D8B74[0x4D];i++) {
 off=i*11;
 if(fn_802D8E48(lbl_804D8B74+off,(void*)arg0)==0) {entry=lbl_804D8B74+off;excluded=entry[10];break;}
 }
 if(entry) {
 for(j=0;j<lbl_804D8C78[0];j++) {
 off2=j*9;
 if(fn_802D8E48(lbl_804D8C78+off2+1,(void*)arg0)==0) {
 map=lbl_8056F6B8; p=lbl_804D8C78+off2;count=map[1];
 for(k=1;k<=count;k++) {
 q=map+k*3;
 if(q[0]==p[7] && (q[1]==0xFF || q[1]==p[8])) break;
 }
 record=map+k*3;
 tableOffset=record[2]*0x4A; table=lbl_8056F6BC+tableOffset;
 allowed|=table[0]; mode=table+p[9]*8; a=mode[2];
 if(!(excluded&a)) {
 table+=M2C_FIELD(lbl_804D8C78+off2,u8*,9)*8;b=table[2];candidates|=b;
 if(b>selected) {delay=M2C_FIELD(table,u16*,4);selected=a;}
 } else {
 a=mode[6];
 if(!(excluded&a)) {
 table+=M2C_FIELD(lbl_804D8C78+off2,u8*,9)*8;b=table[6];candidates|=b;
 if(b>selected) {selected=a;delay=M2C_FIELD(table,u16*,8);}
 }
 }
 }
 }
 if((selected&3) && !((u8)allowed&selected)) {selected=allowed&candidates&3;if(!selected) delay=0;}
 if(!arg1 && delay) {
 for(timerIndex=0;timerIndex<3;timerIndex++) {
 timerOffset=timerIndex*32; timer=lbl_804D8B74+timerOffset;
 if(!timer[0xB6]) {timer[0xB6]=1;fn_802D8E14(timer+0xB0,(void*)arg0);
 M2C_FIELD(lbl_804D8B74+timerOffset,void(**)(void*),0xA0)=fn_802DC6A4;
 fn_802D92DC((s32)(lbl_804D8B74+timerOffset+0x98),0,delay);return;}
 }
 if(timerIndex==3) {if((u8)lbl_80570448>=2) fn_802D8780((void*)0x501,lbl_8041AB84);return;}
 }
 if(selected==0)return;
 if(selected==1) {entry[9]=1;fn_802E492C((void*)arg0,&mode1);if(mode1!=3) fn_802E475C(lbl_804D8B74[0x95],(void*)arg0,lbl_8056F6C0+1);}
 else if(selected==2) {entry[9]=2;fn_802E492C((void*)arg0,&mode2);if(mode2!=2) fn_802E475C(lbl_804D8B74[0x95],(void*)arg0,lbl_8056F6C0);}
 else if(selected==4) {options.flags=0;fn_802E475C(lbl_804D8B74[0x95],(void*)arg0,&options);}
 }
 }
}
#pragma pop
#pragma scheduling 7400
#pragma scheduling 7450
#pragma scheduling 860
#pragma scheduling 750
void fn_802DC62C(void *arg0, u8 arg1, u16 arg2, u8 arg3) {
    s16 *fn_802D5A20(s32);
    void fn_802D8E14(void *, void *);
    M2C_UNK fn_802D92C0(s32);
    u8 *p = (u8 *)fn_802D5A20(0x14);

    if (p != NULL) {
        *(u16 *)p = 0x109;
        p[0xE] = arg1;
        *(u16 *)(p + 0x10) = arg2;
        p[0x12] = arg3;
        fn_802D8E14(p + 8, arg0);
        fn_802D92C0((s32)p);
    }
}
#pragma scheduling 7400
#pragma scheduling 7400
#pragma scheduling 7400

#pragma global_optimizer on
void fn_802DC6A4(void *arg0) {
 s16 *fn_802D5A20(s32);
 s16 *p; u32 i; u8 *base=lbl_804D8B74;
 i=0;
 if(base[0xB6] && base+0x98==arg0) base[0xB6]=0;
 else {i=1;
 if(base[0xD6] && base+0xB8==arg0) base[0xD6]=0;
 else {i=2;
 if(base[0xF6] && base+0xD8==arg0) base[0xF6]=0;
 else i=3;
 }}
 if(i!=3) {p=fn_802D5A20(14);if(p){*p=0x10A;fn_802D8E14((u8*)p+8,(lbl_804D8B74+0xB0)+((u8)i)*32);fn_802D92C0((s32)p);}}
}

#pragma dont_inline on
#pragma global_optimizer off
void fn_802DC79C(s32 arg0) {
void fn_802DC2AC(s32,s32);

u8 j;
u8 *p;
s32 offset;
u32 i;
s32 flags;
for(i=0;i<3;i++) {
offset=(u8)i*32;
p=lbl_804D8B74+offset;
if(p[0xB6] && fn_802D8E48(p+0xB0,(u8*)arg0+8)==0) {
fn_802D92FC((s32)(lbl_804D8B74+offset)+0x98);
p[0xB6]=0;
break;
}
}
switch(M2C_FIELD(arg0,u8*,0xE)) {
case 0:
if(M2C_FIELD(arg0,u8*,0x12)) {

for(j=0;j<lbl_804D8B74[0x4D];j++) {
offset=j*11;
if(fn_802D8E48(lbl_804D8B74+offset,(u8*)arg0+8)==0) {
flags=M2C_FIELD(lbl_804D8B74+offset,u8*,9)&3;
if(flags) {
M2C_FIELD(lbl_804D8B74+offset,u8*,10)|=flags;
fn_802DC2AC((s32)((u8*)arg0+8),0);
}
break;
}
}
} else fn_802DC2AC((s32)((u8*)arg0+8),0);
break;
}
}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma global_optimizer reset
void fn_802DC8BC(s32 arg0) {
    void fn_802DC2AC(s32, M2C_UNK);
    fn_802DC2AC(arg0 + 8, 1);
}

#pragma push
#pragma opt_common_subs off
void fn_802DC8C8(const u8 *arg0) {
 void fn_802EE83C(void);
 u8 fn_802EE880(s32);
 s32 fn_802EEE7C(void*,u8);
 void fn_802DDD78(u32,u32,u32,void *);
 M2C_UNK memset(void*,s32,s32);
 extern u8 lbl_804D8CA8[];
 extern u8 lbl_8056F6F8[8];
 u8 sp8;
 u8 *p;
 u8 *q;
 u32 i;
 sp8=6;
 fn_802EE83C();
 memset(lbl_804D8CA8,0,0x230);
 fn_802EEE7C(lbl_8056F6F8,arg0[8]);
 if(fn_802EE880((s32)fn_802DDD78)==0) {
  M2C_FIELD(lbl_804D8CA8,void **,0x224)=M2C_FIELD(arg0,void **,0x30);
  sp8=0;
  for(i=0;i<16;i+=8) {
   p=lbl_804D8CA8 + (u8)i*0x20;
   q=lbl_804D8CA8 + (u8)i;
   p[0x2C]=1; p[0x26]=0xFF; p[0x22]=i;   q[0x214]=0x10;
   p[0x4C]=1; p[0x46]=0xFF; p[0x42]=i+1; q[0x215]=0x10;
   p[0x6C]=1; p[0x66]=0xFF; p[0x62]=i+2; q[0x216]=0x10;
   p[0x8C]=1; p[0x86]=0xFF; p[0x82]=i+3; q[0x217]=0x10;
   p[0xAC]=1; p[0xA6]=0xFF; p[0xA2]=i+4; q[0x218]=0x10;
   p[0xCC]=1; p[0xC6]=0xFF; p[0xC2]=i+5; q[0x219]=0x10;
   p[0xEC]=1; p[0xE6]=0xFF; p[0xE2]=i+6; q[0x21A]=0x10;
   p[0x10C]=1;p[0x106]=0xFF;p[0x102]=i+7;q[0x21B]=0x10;
  }
 }
 (*(void (**)(s32,void *,void *))(lbl_804D8CA8+0x224))(0,&sp8,lbl_804D8CA8);
}
#pragma pop

static inline void fn_802DCB40_inline(void) {
    u8 fn_802EE8FC(void);
    void fn_802D9560(void **);
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804D8CA8[];
    u8 evt[1];
    u8 i;

    evt[0] = 0;
    if (fn_802EE8FC()) {
        evt[0] = 6;
    }
    for (i = 0; i < 16; i++) {
        fn_802D9560((void **)(lbl_804D8CA8 + i * 32 + 0x14));
    }
    fn_802D9560((void **)(lbl_804D8CA8 + 0x228));
    (*(void (**)(s32, void *))(lbl_804D8CA8 + 0x224))(1, evt);
    memset(lbl_804D8CA8, 0, 0x230);
}

static inline void fn_802DCA3C_else_inline(void) {
    void fn_802DE3E0(void *, s32, void *);
    extern u8 lbl_804D8CA8[];
    u8 i;

    for(i=0;i<16;i++) {
        if(lbl_804D8CA8[i*32+0x2C]==3) fn_802DE3E0(&lbl_804D8CA8[i*32+0x10],0x1701,NULL);
    }
}

#pragma scheduling 750
#pragma scheduling reset
void fn_802DCA3C(void) {
u8 fn_802EE8FC(void);
void fn_802D9560(void **);
void fn_802DE3E0(void *, s32, void *);
M2C_UNK memset(void *, s32, s32);
extern u8 lbl_804D8CA8[];
u8 evt[1];
u8 i;
u8 one;
if (*(void **)(lbl_804D8CA8 + 0x224)) {
if (!lbl_804D8CA8[0x22D]) {
evt[0]=0;
if(fn_802EE8FC()) evt[0]=6;
for(i=0;i<16;i++) fn_802D9560((void **)(lbl_804D8CA8+i*32+0x14));
fn_802D9560((void **)(lbl_804D8CA8+0x228));
(*(void (**)(s32,void *))(lbl_804D8CA8+0x224))(1,evt);
memset(lbl_804D8CA8,0,0x230);
} else {
one=1;
i=0;
lbl_804D8CA8[0x22E]=one;
for(;i<16;i++) {
u8 *p=lbl_804D8CA8+i*32;
if(p[0x2C]==3) fn_802DE3E0(p+0x10,0x1701,0);
}
}
}
}
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

void fn_802DCB40(void) {
    u8 fn_802EE8FC(void);
    void fn_802D9560(void **);
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804D8CA8[];
    u8 evt[1];
    u8 i;

    evt[0] = 0;
    if (fn_802EE8FC()) {
        evt[0] = 6;
    }
    for (i = 0; i < 16; i++) {
        fn_802D9560((void **)(lbl_804D8CA8 + i * 32 + 0x14));
    }
    fn_802D9560((void **)(lbl_804D8CA8 + 0x228));
    (*(void (**)(s32, void *))(lbl_804D8CA8 + 0x224))(1, evt);
    memset(lbl_804D8CA8, 0, 0x230);
}

#pragma global_optimizer off
typedef u8 *Arg802DCBE4;
#pragma optimization_level 4
void fn_802DCBE4(s32 arg0,u16 arg1,Arg802DCBE4 arg2) {
extern u8 lbl_804D8CA8[],lbl_8041ABA8[];
void fn_802DE3E0(void*,s32,void*);
void fn_802DEAF0(void*,s32,u16,void*,s32,s32);
s32 fn_802DEBAC(void*,u32);
u8 fn_802EE9E0(void*,u16,u8*);
u8 *p; u8 status; u8 sp9; u8 sp8;
sp8=16;
p=*(u8**)(lbl_804D8CA8+0x210);
if(arg0==0) {
if(p[0x14]) arg1=arg1|0x8000;
if((u8)lbl_80570448>=4U) fn_802D87E0((void*)0x503,lbl_8041ABA8,(u32)p,arg0,arg1);
if((u8)fn_802DEBAC(p,arg2[0x64])!=0) {
if(p[0x16]==255) {
status=fn_802EE9E0(p+8,arg1,&sp9);sp8=status;
if(status==0) {
(lbl_804D8CA8+sp9)[0x214]=p[0x12];
fn_802DEAF0(p,sp9,arg1,arg2+0x68,arg2[0x64],p[0x15]);
} else p[0x15]=0;
}
} else sp8=255;
}
fn_802D9560((void**)(lbl_804D8CA8+0x228));
fn_802DE3E0(p,0x1707,&sp8);
}

#pragma global_optimizer off
void fn_802DCD18(u8 *p, const u8 *q) {
    extern u8 lbl_804D8CA8[], lbl_8041AC00[], lbl_8041AC30[];
    extern u8 *lbl_8056F6D0;
    void fn_802DEAF0(void *, s32, u16, void *, s32, s32);
    u8 fn_802EE9E0(void *, u16, u8 *);
    s16 *fn_802D5A20(s32);
    void fn_802D9560(void **);
    void fn_802DE3E0(void *, s32, void *);
    s32 fn_802EE324(void *, s32, s32, s32);
    void fn_802DCBE4(s32, u16, u8 *);
    u8 status;
    u8 sp8;
    s16 *buf;
    u8 active;
    status = 0x10;
    active = p[0x15];
    p[0x14] = q[0xE];
    p[0x1B] = q[0xF];
    if (active != 0) {
        status = 0;
        if ((u8)lbl_80570448 >= 5U) fn_802D8780((void *)0x504, lbl_8041AC00);
        if (p[0x16] == 0xFF) {
            status = fn_802EE9E0(p + 8, M2C_FIELD(p, u16 *, 0xE), &sp8);
            if (status == 0) {
                fn_802DEAF0(p, sp8, M2C_FIELD(p, u16 *, 0xE), 0, p[0x13], p[0x15]);
                (lbl_804D8CA8 + sp8)[0x214] = p[0x12];
            }
        }
        fn_802DE3E0(p, 0x1707, &status);
        return;
    }
    if (M2C_FIELD(lbl_804D8CA8, s32 *, 0x228) == 0) {
        buf = fn_802D5A20(M2C_FIELD(lbl_8056F6D0, u16 *, 8));
        M2C_FIELD(lbl_804D8CA8, s16 **, 0x228) = buf;
        M2C_FIELD(lbl_804D8CA8, void **, 0x210) = p;
        status = fn_802EE324((void *)(q + 8), (s32)buf, M2C_FIELD(lbl_8056F6D0, u16 *, 8), (s32)fn_802DCBE4);
        if (status != 0) {
            if ((u8)lbl_80570448 >= 5U) fn_802D87A0((void *)0x504, lbl_8041AC30, status);
            status = 7;
            fn_802D9560((void **)(lbl_804D8CA8 + 0x228));
        }
    }
    if (status != 0) fn_802DE3E0(p, 0x1707, &status);
}
#pragma global_optimizer reset
#pragma opt_lifetimes on
#pragma opt_propagation on
void fn_802DCEAC(u8 *arg0,u8 *arg1) {
M2C_UNK memset(void*,s32,s32); void fn_802DE3E0(void*,s32,void*); void fn_802DEA70(u8*); void fn_802DEC00(void);
s32 fn_802EEB70(u32); u32 fn_802EEC38(u32); s32 fn_802EEE7C(void*,u8);
extern u8 lbl_8041AC80[],lbl_8041ACA0[],lbl_804D8CA8[],lbl_8056F6F8[8];
u8 event[8];u8 status;
if((u8)lbl_80570448>=5U)fn_802D87A0((void*)0x504,lbl_8041AC80,*arg1);
memset(event,0,8);
M2C_FIELD(event,u8*,7)=arg0[0x16];
fn_802D8E14(event,arg0+8);
status=*arg1;
if(!status) {
if(!arg0[0x19]){
fn_802EEE7C(lbl_8056F6F8,arg0[0x14]); status=((u8 (*)(u32))fn_802EEC38)(arg0[0x16]);
if(status){if((u8)lbl_80570448>=5U)fn_802D87A0((void*)0x504,lbl_8041ACA0,status);fn_802EEB70(arg0[0x16]);}
}else fn_802DE3E0(arg0,0x170B,0);
}
if(status) {
if(*arg1==255)event[6]=10;else event[6]=7;
M2C_FIELD(lbl_804D8CA8,void(**)(s32,void*),0x224)(2,event);
fn_802DE3E0(arg0,0x1701,0);
if(!arg0[0x15]&&!arg0[0x19])fn_802DEA70(arg0);
fn_802DEC00();
}
}
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset

void fn_802DD014(u8 *arg0, u8 *arg1) {
    u8 fn_802EEDDC();
    extern u8 lbl_804D8CA8[];
    u8 evt[2];

    evt[1] = arg1 != NULL ? (u8)*(u16 *)(arg1 + 6) : arg0[0x16];
    evt[0] = 6;
    if (fn_802EEDDC()) {
        (*(void (**)(s32, void *))(lbl_804D8CA8 + 0x224))(3, evt);
    }
}

#pragma opt_lifetimes on
#pragma push
#pragma opt_propagation on
void fn_802DD07C(u8 *arg0,u8 *arg1) {
M2C_UNK memset(void *,s32,s32);
HidSendResult fn_802EEC9C(u8,s32,u8,s32,s32,s32);
extern u8 lbl_804D8CA8[];
u8 event[8]; u8 handle;
if(arg1) handle=*(u16 *)(arg1+6); else handle=arg0[0x16];
memset(event,0,8); event[7]=handle; fn_802D8E14(event,arg0+8);
lbl_804D8CA8[0x22D]++;
fn_802D33B0(arg0[0x16],arg0[0x13],*(u16 *)(arg0+0xE),arg0[0x15]);
fn_802D8F18(0x17,arg0[0x15],(s32)(arg0+8));
if(arg0[0x1B]) {
event[6]=fn_802EEC9C(handle,7,arg0[0x1B],0,0,0);
if(event[6]) { event[6]=8; (*(void (**)(s32,void *))(lbl_804D8CA8+0x224))(2,event); }
else *(u16 *)(arg0+0x10)=2;
} else { arg0[0x1A] = !arg0[0x1B]; (*(void (**)(s32,void *))(lbl_804D8CA8+0x224))(2,event); }
arg0[0x19]=0;
}
#pragma pop
#pragma pop
#pragma push
#pragma opt_lifetimes off

#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma scheduling 604
void fn_802DD1A4(void *arg0,void *arg1) {
 void fn_802DE3E0(void *,s32,void *);
 void fn_802D8E14(void *,void *);
 M2C_UNK memset(void *,s32,s32);
 extern u8 lbl_8041ACEC[];
 u16 buffer[8]; u8 v;
 if(arg1) v=(u8)M2C_FIELD(arg1,u16 *,6); else v=M2C_FIELD(arg0,u8 *,0x16);
 if((u8)lbl_80570448>=4U) fn_802D87A0((void *)0x503,lbl_8041ACEC,v);
 if(M2C_FIELD(arg0,u8 *,0x15)) {fn_802DE3E0(arg0,0x170B,arg1); return;}
 M2C_FIELD(arg0,u8 *,0x19)=1;
 memset(buffer,0,16);
 fn_802D8E14(buffer+4,(u8 *)arg0+8); fn_802DCD18(arg0,(u8*)buffer);
}
#pragma pop
void fn_802DD25C(void *arg0, void *arg1) {
 void fn_802D3370(u8,void *,u16,u8,u8,u8);
 void fn_802D9560(void **);
 void *sp8;
 void *p = M2C_FIELD(arg1,void **,0xC);
 sp8=p;
 fn_802D3370((u8)M2C_FIELD(arg1,u16 *,6),(u8 *)p+M2C_FIELD(p,u16 *,4)+8,M2C_FIELD(p,u16 *,2),M2C_FIELD(arg0,u8 *,0x1B),M2C_FIELD(arg0,u8 *,0x13),M2C_FIELD(arg0,u8 *,0x15));
 fn_802D9560(&sp8);
}

#pragma optimization_level 3
#pragma dont_inline on
#pragma push
#pragma optimization_level 3
#pragma dont_inline on
#pragma global_optimizer off
void fn_802DD2B4(void *arg0, void *arg1) {
    extern u8 lbl_8041ABA8[], lbl_804D8CA8[];
    extern s8 lbl_80570448;
    void fn_802D87C0(void *, const void *, u32, u32);
    void fn_802D8780(void *, const void *);
    M2C_UNK memset(void *, s32, s32);
    void fn_802D8E14(void *, void *);
    void fn_802DEC00(void);
    void fn_802D90D4(u32, u32, u32);
    u8 *str = lbl_8041ABA8;
    u8 evC[8];
    u8 evB[8];
    u8 evA[10];
    u8 *msg;
    u8 v;
    s32 st;

    if ((u8)lbl_80570448 >= 5U) {
        switch ((u32)M2C_FIELD(arg0, u16 *, 0x10)) {
        case 0: case 1: case 3: break;
        case 4: msg = str + 0x16C; break;
        case 5: msg = str + 0x180; break;
        case 6: msg = str + 0x194; break;
        case 7: msg = str + 0x1AC; break;
        case 8: msg = str + 0x1C4; break;
        case 9: msg = str + 0x1D8; break;
        case 2: msg = str + 0x1F0; break;
        default: msg = str + 0x200; break;
        }
        fn_802D87C0((void *)0x504, str + 0x210, (u32)msg, M2C_FIELD(arg1, u32 *, 8));
    }
    switch ((u32)M2C_FIELD(arg0, u16 *, 0x10)) {
    case 0:
    case 1:
    case 3:
        break;
    case 4:
    case 6:
    case 8:
        memset(evA, 0, 0xA);
        evA[1] = M2C_FIELD(arg0, u8 *, 0x16);
        st=M2C_FIELD(arg1, s32 *, 8);
        switch (st) {
        case 0: st = 0; break;
        case 1: case 2: case 3: case 4: st = (u8)st; break;
        case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: st = 5;
        default: st = 5; break;
        }
        evA[0] = st;
        M2C_FIELD(lbl_804D8CA8, void (**)(u16, u8 *), 0x224)(M2C_FIELD(arg0, u16 *, 0x10), evA);
        M2C_FIELD(arg0, u16 *, 0x10) = 0;
        break;
    case 5:
    case 7:
    case 9:
        evB[1] = M2C_FIELD(arg0, u8 *, 0x16);
        st=M2C_FIELD(arg1, s32 *, 8);
        switch (st) {
        case 0: st = 0; break;
        case 1: case 2: case 3: case 4: st = (u8)st; break;
        case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: st = 5;
        default: st = 5; break;
        }
        evB[0] = st;
        M2C_FIELD(lbl_804D8CA8, void (**)(u16, u8 *), 0x224)(M2C_FIELD(arg0, u16 *, 0x10), evB);
        M2C_FIELD(arg0, u16 *, 0x10) = 0;
        break;
    case 2:
        v = 0;
        if (M2C_FIELD(arg1, s32 *, 8) != 0) v = 8;
        evC[6] = v;
        evC[7] = M2C_FIELD(arg0, u8 *, 0x16);
        fn_802D8E14(evC, (u8 *)arg0 + 8);
        M2C_FIELD(lbl_804D8CA8, void (**)(u16, u8 *), 0x224)(M2C_FIELD(arg0, u16 *, 0x10), evC);
        fn_802DEC00();
        M2C_FIELD(arg0, u16 *, 0x10) = 0;
        if (evC[6] == 0) M2C_FIELD(arg0, u8 *, 0x1A) = 1;
        break;
    default:
        if ((u8)lbl_80570448 >= 5U) fn_802D8780((void *)0x504, str + 0x23C);
        break;
    }
    fn_802D90D4(0x17, M2C_FIELD(arg0, u8 *, 0x15), (u32)((u8 *)arg0 + 8));
}
#pragma pop
#pragma global_optimizer on
#pragma dont_inline on
#pragma push
#pragma global_optimizer on
#pragma dont_inline on
extern u8 lbl_8041ABA8[];
static inline u8 *BteEvtName802DD51C(u16 evt) {
    u8 *msg = lbl_8041ABA8;
    switch (evt) {
    case 4: return msg + 0x16c;
    case 5: return msg + 0x180;
    case 6: return msg + 0x194;
    case 7: return msg + 0x1ac;
    case 8: return msg + 0x1c4;
    case 9: return msg + 0x1d8;
    case 2: return msg + 0x1f0;
    default: return msg + 0x200;
    }
}
#pragma optimization_level 4
#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
void fn_802DD51C(void *arg0,void *arg1) {
extern u8 lbl_8041ABA8[],lbl_804D8CA8[];
extern s8 lbl_80570448;
void *memcpy(void*,const void*,u32);
void fn_802D9108(u32,u32,u32);
void fn_802D90D4(u32,u32,u32);
void fn_802D9560(void**);
u8 ev[10];
void *packet;
u8 *payload;
u8 *name;
u8 *msg;
u16 event;
packet=M2C_FIELD(arg1,void**,12);
payload=(u8*)packet+M2C_FIELD(packet,u16*,4);
msg=lbl_8041ABA8;
if((u8)lbl_80570448>=5U) {
switch(M2C_FIELD(arg0,u16*,0x10)) {
case 4:name=msg+0x16c;break;
case 5:name=msg+0x180;break;
case 6:name=msg+0x194;break;
case 7:name=msg+0x1ac;break;
case 8:name=msg+0x1c4;break;
case 9:name=msg+0x1d8;break;
case 2:name=msg+0x1f0;break;
case 0:case 1:case 3:
default:name=msg+0x200;break;
}
fn_802D87A0((void*)0x504,msg+0x2a8,(u32)name);
}
ev[0]=0;
ev[1]=M2C_FIELD(arg0,u8*,0x16);
event=M2C_FIELD(arg0,u16*,0x10);
switch(event) {
case 8:ev[2]=payload[8];break;
case 4:memcpy(ev+2,packet,8);break;
case 6:ev[2]=payload[8];break;
case 5:case 7:case 9:
default:
if((u8)lbl_80570448>=5U) {
switch(event) {
case 4:name=msg+0x16c;break;
case 5:name=msg+0x180;break;
case 6:name=msg+0x194;break;
case 7:name=msg+0x1ac;break;
case 8:name=msg+0x1c4;break;
case 9:name=msg+0x1d8;break;
case 2:name=msg+0x1f0;break;
case 0:case 1:case 3:
default:name=msg+0x200;break;
}
fn_802D87A0((void*)0x504,msg+0x2cc,(u32)name);
}
break;
}
fn_802D9108(23,M2C_FIELD(arg0,u8*,0x15),(u32)((u8*)arg0+8));
fn_802D90D4(23,M2C_FIELD(arg0,u8*,0x15),(u32)((u8*)arg0+8));
M2C_FIELD(lbl_804D8CA8,void (**)(u32,void*),0x224)(M2C_FIELD(arg0,u16*,0x10),ev);
M2C_FIELD(arg0,u16*,0x10)=0;
fn_802D9560(&packet);
}
#pragma pop
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
#pragma opt_common_subs off
#pragma global_optimizer on
void fn_802DD714(volatile u8 *arg0, u8 *arg1) {
    void fn_802D8E14(void *, void *);
    void fn_802D8FDC(s32, s32, s32);
    void fn_802D9560(void **);
    void fn_802DEA70(u8 *);
    void fn_802DEC00(void);
    u8 fn_802EE8FC(void);
    s32 fn_802EEB70(u32);
    u8 fn_802EEDDC();
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804D8CA8[];
    u8 evt = 3;
    u8 res[2] = {0, 0};
    u8 buf[8];
    u8 st;
    u32 reason;
    u8 i;

    reason = M2C_FIELD(arg1, u32 *, 8);
    if (arg0[0x17]) {
        evt = 0xD;
    }
    res[1] = arg0[0x16];
    res[0] = M2C_FIELD(arg1, u32 *, 8);
    if ((reason & 0x700) || reason == 0xF || reason == 0xE || arg0[0x1A] == 0) {
        st = arg0[0x16];
        buf[7] = st;
        buf[6] = (reason == 0xF) ? 0xC : 6;
        fn_802D8E14(buf, (void *)((u8 *)arg0 + 8));
        fn_802EEDDC(arg0[0x16]);
        M2C_FIELD(lbl_804D8CA8, void (**)(u8, void *), 0x224)(2, buf);
        fn_802DEC00();
        return;
    }
    fn_802D33C0(arg0[0x16], arg0[0x15]);
    fn_802D8FDC(0x17, arg0[0x15], (s32)((u8 *)arg0 + 8));
    lbl_804D8CA8[0x22D]--;
    arg0[0x1A] = 0;
    if (res[0]) {
        res[0] = 6;
    }
    M2C_FIELD(lbl_804D8CA8, void (**)(u8, void *), 0x224)(evt, res);
    if (arg0[0x17]) {
        fn_802EEB70(arg0[0x16]);
        fn_802DEA70((u8 *)arg0);
    }
    fn_802DEC00();
    arg0[0x17] = 0;
    M2C_FIELD(arg0, u16 *, 0x10) = 0;
    if (lbl_804D8CA8[0x22D] == 0 && lbl_804D8CA8[0x22E] != 0) {
        st = 0;
        if (fn_802EE8FC()) {
            st = 6;
        }
        for (i = 0; i < 16; i++) {
            fn_802D9560((void **)(lbl_804D8CA8 + i * 32 + 0x14));
        }
        fn_802D9560((void **)(lbl_804D8CA8 + 0x228));
        M2C_FIELD(lbl_804D8CA8, void (**)(u8, void *), 0x224)(1, &st);
        memset(lbl_804D8CA8, 0, 0x230);
    }
}
#pragma pop

void fn_802DD914(s32 arg0) {
 extern u8 lbl_804D8CA8[];
 M2C_FIELD(lbl_804D8CA8, void (**)(s32,s32),0x224)(10,arg0);
}

#pragma push
#pragma global_optimizer off
void fn_802DD930(u8 *arg0, u16 *arg1) {
    extern u8 lbl_804D8CA8[], lbl_8041AF00[];
    void fn_802DEAF0(void *, s32, u16, void *, s32, s32);
    u8 fn_802EE9E0(void *, u16, u8 *);
    void fn_802DEC00(void);
    s32 fn_802EEB70(u32);
    void fn_802DEA70(u8 *);
    struct { u8 addr[6]; u8 status; u8 idx; } ev;
    u8 sp8;
    u8 h;
    u8 status;
    ev.status = 6;
    ev.idx = 0xFF;
    switch (arg1[8]) {
    case 11:
        fn_802D8E14(ev.addr, arg1 + 4);
        h = arg0[0x16];
        if (h == 0xFF) {
            if (!fn_802EE9E0(arg1 + 4, arg1[7], &sp8)) {
                ev.status = 0;
                ev.idx = sp8;
                fn_802DEAF0(arg0, sp8, arg1[7], 0, ((u8 *)arg1)[0x12], ((u8 *)arg1)[0x13]);
                (lbl_804D8CA8 + sp8)[0x214] = arg0[0x12];
            }
        } else {
            ev.idx = h;
            ev.status = 0;
        }
        fn_802DEC00();
        break;
    case 12:
        fn_802D8E14((ev.idx = arg1[3], ev.addr), arg0 + 8);
        if (arg0[0x1C] != 3 && !(status=(u8)fn_802EEB70(ev.idx))) {
            ev.status = status;
            fn_802DEA70(arg0);
        }
        break;
    default:
        if ((u8)lbl_80570448 >= 5U) fn_802D8780((void *)0x504, lbl_8041AF00);
        break;
    }
    M2C_FIELD(lbl_804D8CA8, void (**)(u16, void *), 0x224)(arg1[8], &ev);
}
#pragma opt_propagation off
void fn_802DDA94(void) {
 void *fn_802F69F8(s32,s32);
 M2C_UNK memset(void *,s32,s32);
 extern u8 lbl_804D8CA8[],lbl_804DBB98[],lbl_804DBFA0[];
 struct R { u16 f0; u16 f1; u8 cnt; u8 pad[25]; } report;
 u8 count=0; u8 *b; u8 *a; u8 *out; u32 i; u8 *entry; void *link; u8 *channel; u8 id; s32 offset;
 memset(&report,0,30);
 b=lbl_804DBB98; a=lbl_804D8CA8;
 for(i=0;i<16;i++) {
 entry=a+(u8)i*32;
 if(entry[0x28] && entry[0x2C]==3) {
 id=entry[0x26]; offset=count*6; out=(u8*)&report+offset; out[6]=id;
 link=fn_802F69F8(0,M2C_FIELD(b+id*0x34,u16 *,0x16));
 if(link) { channel=M2C_FIELD(link,u8 **,0x10);
 if(channel && channel[0]) {
 M2C_FIELD(out,u16 *,8)=M2C_FIELD(channel,u16 *,0x4C);
 M2C_FIELD(out,u16 *,10)=M2C_FIELD(channel,u16 *,0x38);
 }} count++;
 }}
 report.f0=M2C_FIELD(lbl_804DBFA0,u16 *,4);
 report.f1=M2C_FIELD(lbl_804DBFA0,u16 *,2);
 report.cnt=count;
 (*(void (**)(s32,void *))(lbl_804D8CA8+0x224))(15,&report);
}
#pragma opt_propagation reset
#pragma opt_propagation off
void fn_802DDBB0(u8 *arg0, u8 *arg1) {
extern s8 lbl_80570448;
extern u8 lbl_8041AF10[], lbl_8041AF2C[], lbl_804D8CA8[];
HidSendResult fn_802EEC9C(u8,s32,u8,s32,s32,s32);
void fn_802D9108(u32,u32,u32);
void fn_802D90D4(u32,u32,u32);
void fn_802D90A0(u32,u32,u32);
u8 ev[2];
u8 saved, status;
 s32 command;
u8 *e = ev;
M2C_FIELD(ev,u16*,0) = 0;
saved = arg1[8];
e[1] = arg0[0x16];
status = fn_802EEC9C(M2C_FIELD(arg0,volatile u8*,0x16),M2C_FIELD(arg1,volatile u8*,8),arg1[9],M2C_FIELD(arg1,u16*,0xc),arg1[0xa],M2C_FIELD(arg1,u32*,0x10));
if(status) {
if((u8)lbl_80570448>=1U) fn_802D87A0((void*)0x500,lbl_8041AF10,status);
ev[0]=6;
if(arg1[8]!=1 && arg1[8]!=0xa) {
M2C_FIELD(lbl_804D8CA8,void(**)(u32,void*,void*),0x224)(saved,ev,lbl_804D8CA8);
return;
}
if(arg1[9]==5) M2C_FIELD(lbl_804D8CA8,void(**)(u32,void*,void*),0x224)(0xd,ev,lbl_804D8CA8);
return;
}
command=arg1[8];
switch(command) {
case 4: case 5: case 6: case 7: case 8: case 9:
 M2C_FIELD(arg0,u16*,0x10)=saved;
 break;
case 1:
case 10:
 if(arg1[9]==5) arg0[0x17]=1;
 break;
case 11:
default:
 if((u8)lbl_80570448>=5U) fn_802D87A0((void*)0x504,lbl_8041AF2C,command);
 break;
}
if(arg1[8]!=1) {
fn_802D9108(0x17,arg0[0x15],(u32)(arg0+8));
fn_802D90D4(0x17,arg0[0x15],(u32)(arg0+8));
return;
}
if(arg1[9]==3) fn_802D90A0(0x17,arg0[0x15],(u32)(arg0+8));
else if(arg1[9]==4) fn_802D9108(0x17,arg0[0x15],(u32)(arg0+8));
}

#pragma push
#pragma cplusplus reset
#pragma dont_inline on
#pragma function_align 4
void fn_802DDD78(u32 arg0,u32 arg1,u32 arg2,void *arg3) {
 extern u8 lbl_8041ABA8[],lbl_804D8CA8[];
 s16 *fn_802D5A20(s32);
 M2C_UNK fn_802D92C0(s32);
 void fn_802D9560(void **);
 void fn_802D87A0(void*,const void*,u32);
 u8 *msg=lbl_8041ABA8;
 u32 event=0x1710;
 u8 *p;
 u8 *base;
 u8 i;
 u8 *name;
 if((u8)lbl_80570448>=5U) {
 switch(arg1) {
 case 0:name=msg+0x3ac;break;
 case 1:name=msg+0x3c0;break;
 case 2:name=msg+0x3d4;break;
 case 3:name=msg+0x3ec;break;
 case 4:name=msg+0x404;break;
 case 5:name=msg+0x41c;break;
 case 6:name=msg+0x434;break;
 case 7:name=msg+0x44c;break;
 case 8:name=msg+0x464;break;
 default:name=msg+0x47c;break;
 }
 fn_802D87A0((void*)0x504,msg+0x490,(u32)name);
 }
 switch(arg1) {
 case 0:event=0x1702;break;
 case 1:event=0x1703;break;
 case 3:event=0x1704;break;
 case 7:event=0x1706;break;
 case 5:event=0x1705;break;
 case 4:case 6:fn_802D9560(&arg3);break;
 case 8:
 base=lbl_804D8CA8;
 for(i=0;i<16;i++) {
 p=base+(u8)i*32;
 if(arg0==p[0x26]) {p[0x27]=1;break;}
 }
 break;
 }
 if(event!=0x1710) {
 p=(u8*)fn_802D5A20(24);
 if(p) {*(u16*)p=event;*(u16*)(p+6)=arg0;*(u32*)(p+8)=arg2;*(void**)(p+12)=arg3;fn_802D92C0((s32)p);}
 }
}
#pragma pop

#pragma pop

#pragma pop

#pragma push
#pragma dont_inline on
#pragma scheduling 7400
void fn_802DE010(s8 arg0,s32 arg1) {
 void fn_802D70B0(void); void fn_802D70C0(void);
 M2C_UNK fn_802D92C0(s32);
 s16 *fn_802D5A20(s32);
 M2C_UNK memset(void *,s32,s32);
 extern const u8 lbl_805753B0[8];
 struct {void *p;} msg;
 fn_802D70B0(); fn_802D92AC(0x17,(s32)lbl_805753B0); fn_802D70C0();
 msg.p=fn_802D5A20(0x34);
 if(!msg.p) return;
 {memset(msg.p,0,0x34); M2C_FIELD(msg.p,u16 *,0)=0x170C; M2C_FIELD(msg.p,s32 *,0x30)=arg1; M2C_FIELD(msg.p,s8 *,8)=arg0; fn_802D92C0((s32)msg.p);}
}
#pragma scheduling reset
void fn_802DE098(void) {
    s16 *fn_802D5A20(s32);
    M2C_UNK fn_802D92C0(s32);
    s16 *p = fn_802D5A20(8);
    if (p) {
        *p = 0x170D;
        fn_802D92C0((s32) p);
    }
}

#pragma push
#pragma scheduling 860
void fn_802DE0D0(s16 arg0) {
    s16 *fn_802D5A20(s32);
    M2C_UNK fn_802D92C0(s32);
    M2C_UNK memset(void *, s32, s32);
    s16 *p = fn_802D5A20(8);
    if (p) {
        memset(p, 0, 8);
        M2C_FIELD(p, s16 *, 0) = 0x1701;
        M2C_FIELD(p, s16 *, 6) = arg0;
        fn_802D92C0((s32) p);
    }
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma scheduling 7450
void fn_802DE134(void *arg0, s8 arg1, s8 arg2) {
    void fn_802D8780(void *, const void *);
    void fn_802D8E14(void *, void *);
    M2C_UNK fn_802D92C0(s32);
    s16 *fn_802D5A20(s32);
    M2C_UNK memset(void *, s32, s32);
    extern s8 lbl_80570448;
    extern u8 lbl_8041B0A0[];
    s16 *p;

    p = fn_802D5A20(0x10);
    if (p) {
        memset(p, 0, 0x10);
        M2C_FIELD(p, u16 *, 0) = BteMakeEvent(0x17, 0);
        M2C_FIELD(p, s16 *, 6) = 0xFF;
        M2C_FIELD(p, s8 *, 0xE) = arg2;
        M2C_FIELD(p, s8 *, 0xF) = arg1;
        fn_802D8E14(p + 4, arg0);
        fn_802D92C0((s32) p);
        return;
    }
    if ((u8) lbl_80570448 >= 1) {
        fn_802D8780((void *) 0x500, lbl_8041B0A0);
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma scheduling 7450
void fn_802DE1E8(s16 arg0, s32 arg1) {
 s16 *fn_802D5A20(s32); M2C_UNK fn_802D92C0(s32); M2C_UNK memset(void *, s32, s32);
 BteCommandHeader *p = (BteCommandHeader*)fn_802D5A20(0x14);
 if(p) {
 memset(p,0,0x14);
 p->event=0x1708;
 p->layer=arg0;
 p->data[0]=10;
 M2C_FIELD(p,s16 *,12)=0;
 p->data[1]=2;
 M2C_FIELD(p,s32 *,16)=arg1;
 p->data[2]=0;
 fn_802D92C0((s32)p);
 }
}
#pragma scheduling reset
#pragma push
#pragma opt_store_scheduling off
#pragma global_optimizer on
#pragma scheduling 602
void fn_802DE278(void *arg0,s16 arg1,s8 arg2,s8 arg3,void *arg4) {M2C_UNK memset(void*,s32,s32);void *memcpy(void*,const void*,u32);s16 *fn_802D5A20(s32);u8 *p=(u8*)fn_802D5A20(28);if(p){memset(p,0,28);M2C_FIELD(p,u16*,0)=0x170A;M2C_FIELD(p,u16*,16)=11;M2C_FIELD(p,u16*,6)=255;M2C_FIELD(p,u16*,14)=arg1;p[18]=arg2;p[19]=arg3;memcpy(p+20,arg4,8);fn_802D8E14(p+8,arg0);fn_802D92C0((s32)p);}}
#pragma scheduling reset
#pragma pop
#pragma global_optimizer off
#pragma opt_common_subs on
void fn_802DE320(s16 arg0) {
#pragma opt_propagation off
#pragma opt_store_scheduling off
#pragma global_optimizer on
#pragma scheduling 602
    M2C_UNK memset(void*,s32,s32);
    void *memcpy(void*,const void*,u32);
    s16 *fn_802D5A20(s32);
    s16 *p = fn_802D5A20(28);
    if (p) {
        memset(p,0,28);
        fn_802D92C0((s32)(p[0]=0x170A, p[8]=12, p[3]=arg0, p));
    }
#pragma scheduling 860
#pragma global_optimizer off
#pragma opt_store_scheduling reset
#pragma opt_propagation reset
#pragma pop
}
#pragma opt_common_subs reset
#pragma push
#pragma opt_lifetimes off
void fn_802DE38C(void) {
#pragma push
#pragma global_optimizer on
#pragma scheduling 604
    M2C_UNK memset(void *, s32, s32);
    M2C_UNK fn_802D92C0(s32);
    s16 *fn_802D5A20(s32);
    s16 *p = fn_802D5A20(8);

    if (p) {
        memset(p, 0, 8);
        p[0] = 0x170E;
        fn_802D92C0((s32)p);
    }
#pragma pop
}
#pragma pop
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

#pragma global_optimizer off
void fn_802DE3E0(void *arg0, s32 arg1, void *arg2) {
    extern char lbl_8041B0D0[];
    extern u8 lbl_804D8CA8[];
    extern u8 *lbl_803D7E78[];
    extern void (*lbl_803D7E00[])(void *, void *);
    M2C_UNK memset(void *, s32, s32);
    char *fn_802DE880(u32);
    char *msg = lbl_8041B0D0;
    struct { u16 value; } event = {0};
    u8 buf[32];
    u8 state;
    u8 next;
    char *oldName;
    char *newName;
    u8 *row;
    u8 act;
    void *obj = arg0;
    void *data = arg2;

    memset(buf, 0, 0x20);
    if (!obj) {
        if (!M2C_FIELD(lbl_804D8CA8, void **, 0x224)) return;
        switch (arg1) {
        case 0x1700:
            event.value = 2;
            fn_802D8E14(buf, (u8 *)data + 8);
            buf[6] = 9;
            buf[7] = 0xFF;
            break;
        case 0x170A:
            event.value = M2C_FIELD(data, u16 *, 0x10);
            if (event.value == 0xB) {
                fn_802D8E14(buf, (u8 *)data + 8);
                buf[6] = 9;
                buf[7] = 0xFF;
            } else {
                buf[6] = 0xD;
                buf[7] = M2C_FIELD(data, u16 *, 6);
            }
            break;
        case 0x1708:
            event.value = M2C_FIELD(data, u8 *, 8);
            if (event.value == 7 || event.value == 5 || event.value == 9) {
                buf[0] = 0xD;
                buf[1] = M2C_FIELD(data, u16 *, 6);
            } else if (event.value != 10 && event.value != 1) {
                buf[1] = M2C_FIELD(data, u16 *, 6);
                buf[0] = 0xD;
            }
            break;
        case 0x1701:
            buf[0] = 0xD;
            event.value = 3;
            buf[1] = M2C_FIELD(data, u16 *, 6);
            break;
        default:
            if ((u8)lbl_80570448 >= 1U) fn_802D87A0((void *)0x500, msg, M2C_FIELD(data, u16 *, 6));
            break;
        }
        if (event.value) {
            M2C_FIELD(lbl_804D8CA8, void (**)(u16, void *, void *), 0x224)(event.value, buf, lbl_804D8CA8);
        }
        return;
    }
    state = M2C_FIELD(obj, u8 *, 0x1C);
    if ((u8)lbl_80570448 >= 4U) {
        switch (state) {
        case 0: oldName = msg + 0x1C; break;
        case 1: oldName = msg + 0x2C; break;
        case 2: oldName = msg + 0x3C; break;
        case 3: oldName = msg + 0x50; break;
        default: oldName = msg + 0x60; break;
        }
        fn_802D87E0((void *)0x503, msg + 0x78, state, (u32)oldName, (u32)fn_802DE880(arg1));
    }
    arg1 &= 0xFF;
    row = lbl_803D7E78[M2C_FIELD(obj, u8 *, 0x1C) - 1];
    M2C_FIELD(obj, u8 *, 0x1C) = (row + arg1 * 2)[1];
    act = row[arg1 * 2];
    if (act != 0xC) lbl_803D7E00[act](obj, data);
    next = M2C_FIELD(obj, u8 *, 0x1C);
    if (state != next && (u8)lbl_80570448 >= 5U) {
        switch (state) {
        case 0: oldName = msg + 0x1C; break;
        case 1: oldName = msg + 0x2C; break;
        case 2: oldName = msg + 0x3C; break;
        case 3: oldName = msg + 0x50; break;
        default: oldName = msg + 0x60; break;
        }
        switch (next) {
        case 0: newName = msg + 0x1C; break;
        case 1: newName = msg + 0x2C; break;
        case 2: newName = msg + 0x3C; break;
        case 3: newName = msg + 0x50; break;
        default: newName = msg + 0x60; break;
        }
        fn_802D87E0((void *)0x504, msg + 0xAC, (u32)oldName, (u32)newName, (u32)fn_802DE880(arg1));
    }
}
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_802DE734(void *arg0) {
    void fn_802DC8C8(); void fn_802DCA3C(void); void fn_802DCB40(void); void fn_802DDA94(void);
   void fn_802DE3E0(void*,s32,void*);
   u8 fn_802DE934(u8*);
   extern u8 lbl_804D8CA8[];
   extern char lbl_8041B1AC[];
   u8 index=16;
   void *p=0;
   u16 event=M2C_FIELD(arg0,u16*,0);
   switch((s32)event) {
   case 0x170c:fn_802DC8C8((u8*)arg0);break;
 case 0x170d:fn_802DCA3C();break;
 case 0x170f:fn_802DCB40();break;
 case 0x170e:fn_802DDA94();break;
 default:
 if(event==0x1700)index=fn_802DE934((u8*)arg0+8);
 else if(event==0x170a) {
 if(M2C_FIELD(arg0,u16*,0x10)==11)index=fn_802DE934((u8*)arg0+8);
 else index=*(lbl_804D8CA8+M2C_FIELD(arg0,u16*,6)+0x214);
 } else if(M2C_FIELD(arg0,u16*,6)<16U)index=*(lbl_804D8CA8+M2C_FIELD(arg0,u16*,6)+0x214);
 if(index!=16)p=lbl_804D8CA8+index*32+16;
 if((u8)lbl_80570448>=5U)fn_802D87C0((void*)0x504,lbl_8041B1AC,M2C_FIELD(arg0,u16*,6),index);
 fn_802DE3E0(p,M2C_FIELD(arg0,u16*,0),arg0);
 break;
 }
 return 1;
}
#pragma pop

char *fn_802DE880(u32 arg0) {extern char lbl_8041B0D0[];char *p=lbl_8041B0D0;switch(arg0){case 5888:return p+264;
case 5889:return p+288;
case 5890:return p+312;
case 5891:return p+332;
case 5892:return p+356;
case 5893:return p+376;
case 5894:return p+400;
case 5895:return p+424;
case 5896:return p+444;
case 5897:return p+468;
case 5898:return p+496;
case 5899:return p+516;
case 5900:return p+540;
case 5901:return p+568;
case 5902:return p+592;
case 5903:return p+616;default:return p+0x284;}}

#pragma push
#pragma opt_common_subs off
u8 fn_802DE934(u8 *name) {
    extern u8 lbl_80575CB0;
    extern u8 lbl_804D8CA8[];
    u16 offset;
    u8 j;
    u8 i;
    for (i = 0; i < 0x10; i++) {
        offset = i * 32;
        if (fn_802D8E48(name, lbl_804D8CA8 + offset + 0x18) == 0 &&
            fn_802D8E48(name, &lbl_80575CB0) != 0) {
            if ((u8) lbl_80570448 >= 5) {
                fn_802D87C0((void *) 0x504, "found kdev_cb[%d] hid_handle = %d ", i, *(lbl_804D8CA8 + offset + 0x26));
            }
            return i;
        }
        if ((u8) lbl_80570448 >= 5) {
            ((void (*)(void *, const void *, u32, u32, u32, u32)) fn_802D8800)
                ((void *) 0x504, "in_use ? [%d] kdev[%d].hid_handle = %d state = [%d]", lbl_804D8CA8[offset + 0x28], i,
                 *(lbl_804D8CA8 + offset + 0x26), lbl_804D8CA8[offset + 0x2C]);
        }
    }
    for (j = 0; j < 0x10; j++) {
        offset = j * 32;
        if (lbl_804D8CA8[offset + 0x28] == 0) {
            fn_802D8E14(lbl_804D8CA8 + offset + 0x18, name);
            break;
        }
    }
    if ((u8) lbl_80570448 >= 5) {
        fn_802D87C0((void *) 0x504, "bta_hh_find_cb:: index = %d while max = %d", j, 0x10);
    }
    return j;
}
#pragma pop

#pragma pop

#pragma global_optimizer off
#pragma opt_propagation off
void fn_802DEAF0(void *arg0, s32 arg1, u16 arg2, void *arg3, s32 arg4, s32 arg5) {
    void fn_802D87A0(void *, const void *, u32);
    void fn_802D9560(void **);
    s16 *fn_802D5A20(M2C_UNK);
    void *memcpy(void *, const void *, u32);
    extern s8 lbl_80570448;
    extern u8 lbl_8041B434[];
    s16 *buf;

    if ((u8) lbl_80570448 >= 5) {
        fn_802D87A0((void *) 0x504, lbl_8041B434, arg4);
    }
    M2C_FIELD(arg0, u8 *, 0x16) = arg1;
    M2C_FIELD(arg0, u8 *, 0x18) = TRUE;
    M2C_FIELD(arg0, u16 *, 0xE) = arg2;
    M2C_FIELD(arg0, u8 *, 0x13) = arg4;
    M2C_FIELD(arg0, u8 *, 0x15) = arg5;
    if (arg3 != NULL) {
        fn_802D9560((void **) ((u8 *) arg0 + 4));
        if (M2C_FIELD(arg3, u16 *, 0) != 0) {
            buf = fn_802D5A20(M2C_FIELD(arg3, u16 *, 0));
            M2C_FIELD(arg0, void **, 4) = buf;
            if (buf != 0) {
                M2C_FIELD(arg0, u16 *, 0) = M2C_FIELD(arg3, u16 *, 0);
                memcpy(buf, M2C_FIELD(arg3, void **, 4), M2C_FIELD(arg3, u16 *, 0));
            }
        }
    }
}
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma function_align 4
s32 fn_802DEBAC(void *arg0, u32 arg1) {
extern u8 *lbl_8056F6D0;
u8 *entries;
u8 count;
u32 index;
s32 table;
u8 i;
u32 key;
table=(s32)lbl_8056F6D0;
key=(arg1>>2)&0x3F;
count=M2C_FIELD(table,u8*,0);
for(i=0;i<count;i++) {
entries=(u8*)M2C_FIELD(table,void**,4);
index=i*2;
if(entries[index]==key) {
M2C_FIELD(arg0,u8*,0x15)=entries[index+1];
return 1;
}
}
return 0;
}
#pragma function_align reset

void fn_802DEC00(void) {
    extern u8 lbl_8041B3B0[];
    extern u8 lbl_804D8CA8[];
    u8 *msg = lbl_8041B3B0;
    u8 i;

    if ((u8)lbl_80570448 >= 5U) {
        fn_802D8780((void *)0x504, msg + 0x1E4);
    }
    for (i = 0; i < 0x10; i++) {
        if ((u8)lbl_80570448 >= 5U) {
            ((void (*)(void *, const void *, u32, u32, u32))fn_802D87E0)((void *)0x504, msg + 0x220, i,
                lbl_804D8CA8[i * 32 + 0x28], lbl_804D8CA8[i * 32 + 0x26]);
        }
        if ((u8)lbl_80570448 >= 5U) {
            ((void (*)(void *, const void *, u32, u32, u32, u32))fn_802D8800)((void *)0x504, msg + 0x244,
                M2C_FIELD(lbl_804D8CA8 + i * 32, u16 *, 0x1E), lbl_804D8CA8[i * 32 + 0x2C],
                lbl_804D8CA8[i * 32 + 0x23], lbl_804D8CA8[i * 32 + 0x22]);
        }
    }
    if ((u8)lbl_80570448 >= 5U) {
        fn_802D8780((void *)0x504, msg + 0x280);
    }
}

void fn_802DECE0(void) {
    extern u8 lbl_804D8ED8[];

    *(u16 *) (lbl_804D8ED8 + 0x4C6) = 0x7D00;
    lbl_804D8ED8[0x27BF] = 0xFF;
}

s32 fn_802DECFC(u32 arg0) {
    extern u8 lbl_804D8ED8[];
    u8 *s;
    s32 i;

    for (i = 0; i < 4; i++) {
        s = lbl_804D8ED8 + 0x34 + i * 0x11C;
        if (s[0x119] != 0 && M2C_FIELD(s, u16 *, 0) == arg0) {
            break;
        }
    }
    return i;
}

#pragma global_optimizer off
static inline void BtmSetLinkPolicy802DFC58(void *address,u16 value) {
s32 fn_802ED4D8(s32,u16);
u8 *q;
q=BtmFindConnection802DFC58(address);
if(q){*(u16*)(q+0x10E)=value;if(!q[0x11A])fn_802ED4D8(*(u16*)q,value);}
}
static inline void BtmSetPacketTypes802DED80(u8 *p) {
s32 fn_802EBFD8(s32,u16);s32 fn_802DF548(void*,u16*);s32 fn_802ED4D8(s32,u16);
u32 supported,allowed;u16 mask;u8 version;
supported=*(u16*)(lbl_804D8ED8+0x654);version=lbl_804D8ED8[0x636];allowed=supported&0xCC18;mask=allowed&~0x3306;
if(version>=3)mask=allowed|(supported&0x3306);
if(lbl_804D8ED8[0x27C0]>=4)fn_802D87A0((void*)0xD0003,lbl_8041B6B0,mask);
if((u8)fn_802EBFD8(*(u16*)p,mask))*(u16*)(p+2)=mask;
if(*(u16*)(lbl_804D8ED8+0x4C4))fn_802DF548(p+8,(u16*)(lbl_804D8ED8+0x4C4));
BtmSetLinkPolicy802DFC58(p+8,*(u16*)(lbl_804D8ED8+0x4C6));
if(M2C_FIELD(lbl_804D8ED8,void(**)(void*,void*,void*,void*,s32),0x4C8))M2C_FIELD(lbl_804D8ED8,void(**)(void*,void*,void*,void*,s32),0x4C8)(p+8,p+0xE,p+0x11,p+0x110,1);
}
#pragma scheduling on
void fn_802DED80(void *arg0,void *arg1,void *arg2,s32 arg3,u8 arg4) {
void *fn_802E0E18();s32 fn_802EBFD8(s32,u16);s32 fn_802DF548(void*,u16*);s32 fn_802ED4D8(s32,u16);
void fn_802E4A5C(s32);u8 fn_802EC2E8(u16);u8 fn_802EC364(u16);s32 fn_802EC3E0(u32);
void *memcpy(void*,const void*,u32);
u8 *found,*p,*q,*dev;u8 version;u32 allowed,supported;u16 value;u8 index,k;
found=BtmFindConnection802DFC58(arg0);
if(found){
*(u16*)found=arg3;found[0x11A]=arg4;
if(lbl_804D8ED8[0x27C0]>=4)fn_802D8840((void*)0xD0003,lbl_8041B670,((u8*)arg0)[0],((u8*)arg0)[1],((u8*)arg0)[2],((u8*)arg0)[3],((u8*)arg0)[4],((u8*)arg0)[5]);
return;
}
p=lbl_804D8ED8+0x34;
for(index=0;index<4;index++,p+=0x11C){
if(!p[0x119]){
p[0x119]=!p[0x119];*(u16*)p=arg3;p[0x11A]=arg4;*(u16*)(p+4)=0;
fn_802E4A5C(index);memcpy(p+8,arg0,6);
if(arg1)memcpy(p+0xE,arg1,3);
if(arg2)memcpy(p+0x11,arg2,0xF8);
fn_802EC3E0(*(u16*)p);fn_802EC364(*(u16*)p);
dev=fn_802E0E18((void*)arg3);
if(dev){
for(k=0;k<8;k++){
if((dev+k)[0x77]){
memcpy(p+0x110,dev+0x77,8);
supported=*(u16*)(lbl_804D8ED8+0x654);version=lbl_804D8ED8[0x636];allowed=supported&0xCC18;arg0=(void*)(allowed&~0x3306);
if(version>=3)arg0=(void*)(u16)(allowed|(supported&0x3306));
if(lbl_804D8ED8[0x27C0]>=4)fn_802D87A0((void*)0xD0003,lbl_8041B6B0,(u16)(u32)arg0);
if((u8)fn_802EBFD8(*(u16*)p,(u16)(u32)arg0))*(u16*)(p+2)=(u16)(u32)arg0;
if(*(u16*)(lbl_804D8ED8+0x4C4))fn_802DF548(p+8,(u16*)(lbl_804D8ED8+0x4C4));
value=*(u16*)(lbl_804D8ED8+0x4C6);q=BtmFindConnection802DFC58(p+8);
if(q){*(u16*)(q+0x10E)=value;if(!q[0x11A])fn_802ED4D8(*(u16*)q,value);}
if(M2C_FIELD(lbl_804D8ED8,void(**)(void*,void*,void*,void*,s32),0x4C8))M2C_FIELD(lbl_804D8ED8,void(**)(void*,void*,void*,void*,s32),0x4C8)(p+8,p+0xE,p+0x11,p+0x110,1);
return;
}
}
}
fn_802EC2E8(*(u16*)p);return;
}
}
}
#pragma scheduling reset
#pragma global_optimizer reset

void fn_802DF094(void *arg0) {
 u8 *p=BtmFindConnection802DFC58(arg0);
 if(p) {
 p[0x119]=0;
 if(M2C_FIELD(lbl_804D8ED8,void (**)(void*,s32,s32,s32,s32),0x4C8))
 M2C_FIELD(lbl_804D8ED8,void (**)(void*,s32,s32,s32,s32),0x4C8)(arg0,0,0,0,0);
 }
}

void fn_802DF738(u16 arg0) {
    extern u8 lbl_804D8ED8[];
    *(u16 *)(lbl_804D8ED8 + 0x4C4) = arg0;
}

#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma scheduling 750
#pragma scheduling 7400
#pragma scheduling 601
#pragma scheduling 601
void fn_802DF748(u8 *arg0) {
 M2C_UNK fn_802D8E00(void *);
 void *memcpy(void*,const void*,u32);
 u8 event[10];
 u8 *base=lbl_804D8ED8;
 u32 callback;
 u8 *p=base+0x34;
 u16 handle;
 u8 i;
 callback=*(u32*)(base+0x5C4);
 fn_802D8E00(base+0x5AC);
 *(u32*)(base+0x5C4)=0;
 if(callback) {
 event[1]=arg0[0];
 if(arg0[0]==0) {
 event[0]=0;
 handle=arg0[1]+(arg0[2]<<8);
 *(u16*)(event+8)=arg0[3]+(arg0[4]<<8);
 for(i=0;i<4;i++,p+=0x11C) {
 if(p[0x119] && handle==*(u16*)p) {memcpy(event+2,p+8,6);break;}
 }
 } else event[0]=10;
 ((void (*)(void *))callback)(event);
 }
#pragma scheduling reset
#pragma scheduling reset
}
#pragma function_align 4
void fn_802DF84C(u8 *arg0) {
    extern u8 lbl_804D8ED8[];
    u8 *p = lbl_804D8ED8 + 0x34;
    u16 handle;
    int i;
    if (arg0[0] != 0) return;
    handle = arg0[1] + (arg0[2] << 8);
    for (i = 0; i < 4; i++, p += 0x11C) {
        if (p[0x119] != 0 && *(u16 *)p == handle) {
            p[0x118] = arg0[3];
            *(u16 *)(p + 0x10A) = arg0[4] + (arg0[5] << 8);
            *(u16 *)(p + 0x10C) = arg0[6] + (arg0[7] << 8);
            return;
        }
    }
}
#pragma function_align reset
#pragma global_optimizer off
void fn_802DF8D8(u8 *arg0) {
void *fn_802E0E18();s32 fn_802EBFD8(s32,u16);s32 fn_802DF548(void*,u16*);s32 fn_802ED4D8(s32,u16);
s32 fn_8021864C(void*,void*,s32);void *memcpy(void*,const void*,u32);
u8 *p=lbl_804D8ED8+0x34;u16 value,handle;struct {u32 value;} packet;u8 *q;u32 i;u8 version;u32 allowed,supported;void *dev;
if(arg0[0]==0) {
handle=arg0[1]+(arg0[2]<<8);
for(i=0;i<4;i++,p+=0x11C) {
if(p[0x119] && *(u16*)p==handle) {
p[0x110]=arg0[3];p[0x111]=arg0[4];p[0x112]=arg0[5];p[0x113]=arg0[6];p[0x114]=arg0[7];p[0x115]=arg0[8];p[0x116]=arg0[9];p[0x117]=arg0[10];
dev=fn_802E0E18(handle);if(dev)memcpy((u8*)dev+0x77,p+0x110,8);
supported=*(u16*)(lbl_804D8ED8+0x654);version=lbl_804D8ED8[0x636];allowed=supported&0xCC18;packet.value=allowed&~0x3306;
if(version>=3) packet.value=(u16)(allowed|(supported&0x3306));
if(lbl_804D8ED8[0x27C0]>=4)fn_802D87A0((void*)0xD0003,lbl_8041B6B0,(u16)packet.value);
if((u8)fn_802EBFD8(*(u16*)p,(u16)packet.value))*(u16*)(p+2)=packet.value;
if(*(u16*)(lbl_804D8ED8+0x4C4))fn_802DF548(p+8,(u16*)(lbl_804D8ED8+0x4C4));
value=*(u16*)(lbl_804D8ED8+0x4C6);q=BtmFindConnection802DFC58(p+8);
if(q){*(u16*)(q+0x10E)=value;if(!q[0x11A])fn_802ED4D8(*(u16*)q,value);}
if(M2C_FIELD(lbl_804D8ED8,void(**)(void*,void*,void*,void*,s32),0x4C8))M2C_FIELD(lbl_804D8ED8,void(**)(void*,void*,void*,void*,s32),0x4C8)(p+8,p+0xE,p+0x11,p+0x110,1);
break;
}
}
}
}
#pragma global_optimizer reset
#pragma global_optimizer reset

void fn_802DFB04(BtePacketTypes arg0) {
 extern u8 lbl_804D8ED8[];
 M2C_FIELD(lbl_804D8ED8,BtePacketTypes*,0x4C6)=arg0;
}

static inline u8 *BteFindLinkByAddr(void *addr) {
    s32 fn_8021864C(void *, void *, s32);
    u8 *p;
    u32 i;

    for (i = 0, p = lbl_804D8ED8 + 0x34; i < 4; i++, p += 0x11c) {
        if (M2C_FIELD(p, u8 *, 0x119) != 0 && fn_8021864C(p + 8, addr, 6) == 0) {
            return p;
        }
    }
    return NULL;
}

s32 fn_802DFB14(void *arg0) {
    extern u8 lbl_8041B850[];
    u8 *a = arg0;

    if (M2C_FIELD(lbl_804D8ED8, u8 *, 0x27c0) >= 3) {
        ((void (*)(void *, const void *, u8, u8, u8, u8, u8, u8)) fn_802D8840)
            ((void *) 0xd0002, lbl_8041B850, a[0], a[1], a[2], a[3], a[4], a[5]);
    }
    if (BteFindLinkByAddr(arg0) != NULL) {
        return 1;
    }
    return 0;
}

u16 fn_802DFBEC(void) {
    extern u8 lbl_804D8ED8[];
    u8 *p = lbl_804D8ED8 + 0x34;
    u16 n = 0;
    int i;
    for (i = 0; i < 4; i++, p += 0x11C) {
        if (p[0x119] != 0) n++;
    }
    return n;
}

u8 fn_802DFC48(void) {
    extern u8 lbl_804D8ED8[];
    return lbl_804D8ED8[0x27BF];
}
#pragma global_optimizer off

u16 fn_802DFC58(void *arg0) {
 u8 *p=BtmFindConnection802DFC58(arg0);
 if(p)return *(u16*)p;
 return 0xFFFF;
}

void fn_802DFCF4(u16 arg0,s16 arg1) {
 extern u8 lbl_804D8ED8[];
 u32 i = fn_802DECFC(arg0);
 if(i<4) M2C_FIELD(lbl_804D8ED8+i*0x11C,s16*,0x3A)=arg1;
}

static inline void BtmUpdateConnectionValue(void *address, u16 value) {
    s32 fn_802ED4D8(s32, u16);
    u8 *q = BtmFindConnection802DFC58(address);
    if ((s32)q != 0) {
        M2C_FIELD(q, u16 *, 0x10E) = value;
        if (q[0x11A] == 0) fn_802ED4D8(M2C_FIELD(q, u16 *, 0), value);
    }
}

void fn_802DFD90(u8 arg0, void *arg1, u8 arg2) {
    extern u8 lbl_804D8ED8[];
    extern u8 lbl_8041B88C[];
    s32 fn_8021864C(void *, void *, s32);
    void *memcpy(void *, const void *, u32);
    s32 fn_802EC0E4(BteHandleC0E4, s8);
    s32 fn_802ED4D8(s32, u16);
    u8 *p;
    u16 value;
    u8 *name;
    u8 *q;
    u8 *out;

    if ((s32)arg1 != 0) {
        name = (u8 *) arg1;
    } else {
        name = lbl_804D8ED8 + 0x27B4;
    }
    p=BtmFindConnection802DFC58(name);
    out = lbl_804D8ED8 + 0x624;
    if ((s32)p == 0) {
        return;
    }
    out[0] = arg0;
    if (arg0 == 0) {
        out[1] = arg2;
        memcpy(out + 2, name, 6);
        p[0x11A] = arg2;
    }
    if ((s32)arg1 != 0) {
        BtmUpdateConnectionValue(p+8, M2C_FIELD(p,u16*,0x10E));
    }
    if (p[0x11B] == 3) {
        if ((u8)((s32(*)(u16,s8))fn_802EC0E4)(M2C_FIELD(p, u16 *, 0), 1)) {
            p[0x11B] = 4;
            return;
        }
    }
    if ((s32)p != 0 && p[0x11B] == 5) {
        p[0x11B] = 0;
    }
    if (M2C_FIELD(lbl_804D8ED8, s32 *, 0x62C) != 0) {
        ((void (*)(void *)) M2C_FIELD(lbl_804D8ED8, void **, 0x62C))(out);
        M2C_FIELD(lbl_804D8ED8, void **, 0x62C) = NULL;
    }
    if (lbl_804D8ED8[0x27C0] >= 4U) {
        fn_802D87C0((void *) 0xD0003, lbl_8041B88C, out[1], out[0]);
    }
}

#pragma global_optimizer reset

void fn_802DFF84(void *arg0) {
 extern u8 lbl_804D8ED8[];
 u8 event[12];
 void (*callback)(void*);
 if(M2C_FIELD(arg0,u32*,0x10)==4) {
 callback=M2C_FIELD(lbl_804D8ED8,void(**)(void*),0x5C4);
 event[0]=10;
 M2C_FIELD(event,u16*,8)=0;
 M2C_FIELD(lbl_804D8ED8,void(**)(void*),0x5C4)=0;
 if(callback)callback(event);
 }
}

#pragma global_optimizer on
#pragma dont_inline off
u32 fn_802DFFE0(void *arg0) {
s32 fn_8021864C(void *,void *,s32);
u16 mask;
u32 i, result;
u8 *p;
p=BtmFindConnection802DFC58(arg0);
mask=0;result=0;
if(p) mask=*(u16*)(p+2);
else if(fn_8021864C(lbl_804D8ED8+0x630,arg0,6)==0) mask=*(u16*)(lbl_804D8ED8+0x654);
if(mask) {
if(!(mask&0x2000))result=0x3fd;
else if(!(mask&0x1000))result=0x2a7;
else if(!(mask&0x200))result=0x228;
else if(mask&0x8000)result=0x153;
else if(!(mask&0x100))result=0x16f;
else if(mask&0x4000)result=0xe0;
else if(mask&0x800)result=0xb7;
else if(mask&0x400)result=0x79;
else if(!(mask&4))result=0x53;
else if(!(mask&2))result=0x36;
else if(mask&0x10)result=0x1b;
else if(mask&8)result=0x11;
}
if(result==0x3fd && *(u16*)(lbl_804D89B0+0x7c)==0x3f9)result=0x3f9;
return result;
}
#pragma global_optimizer reset
s32 fn_802E0180(s32 arg0) {
    if (arg0 == 0) {
        M2C_FIELD(lbl_804D8ED8, s32 *, 0x4C8) = 0;
    } else if (M2C_FIELD(lbl_804D8ED8, s32 *, 0x4C8) != 0) {
        return 2;
    } else {
        M2C_FIELD(lbl_804D8ED8, s32 *, 0x4C8) = arg0;
    }
    return 0;
}

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_802E01C4(u8 arg0,u16 arg1,void *arg2) {
 M2C_UNK fn_802D8E00(void*);
 extern u8 lbl_8041B8F4[];
 u8 data[28];
 void (*callback)(void*)=M2C_FIELD(lbl_804D8ED8,void (**)(void*),0x618);
 fn_802D8E00(lbl_804D8ED8+0x600);
 M2C_FIELD(lbl_804D8ED8,void (**)(void*),0x618)=(void (*)(void*))0;
 if(callback == 0) { return; } else {
 data[26]=arg0; M2C_FIELD(data,u16*,24)=arg1;
 if(arg2) {
 data[0]=M2C_FIELD(arg2,u8*,0); data[1]=M2C_FIELD(arg2,u8*,1);
 M2C_FIELD(data,u32*,4)=M2C_FIELD(arg2,u32*,4);
 M2C_FIELD(data,u32*,12)=M2C_FIELD(arg2,u32*,12);
 M2C_FIELD(data,u32*,16)=M2C_FIELD(arg2,u32*,16);
 M2C_FIELD(data,u32*,20)=M2C_FIELD(arg2,u32*,20);
 }
 if(lbl_804D8ED8[0x27C0]>=5U) fn_802D87A0((void*)0xD0004,lbl_8041B8F4,M2C_FIELD(arg2,u32*,20));
   callback(data);
  }
 }
#pragma pop
  #pragma push
  #pragma opt_common_subs off
s32 fn_802E029C(void *arg0, void (*arg1)(u8 *)) {
extern u8 lbl_8041B91C[];
void fn_802D8D90(void *,s16,s32);
M2C_UNK fn_802D8E00(void *);
s32 fn_802ED79C(u16);
u8 *a=arg0;
u8 *p;
if(lbl_804D8ED8[0x27C0]>=3)
((void (*)(void *,const void *,u8,u8,u8,u8,u8,u8))fn_802D8840)((void *)0xD0002,lbl_8041B91C,a[0],a[1],a[2],a[3],a[4],a[5]);
if(M2C_FIELD(lbl_804D8ED8,void **,0x5E0))return 2;
p=BteFindLinkByAddr(arg0);
if(p){
fn_802D8D90(lbl_804D8ED8+0x5C8,9,3);
M2C_FIELD(lbl_804D8ED8,void (**)(u8 *),0x5E0)=arg1;
if(!(u8)fn_802ED79C(M2C_FIELD(p,u16 *,0))){
M2C_FIELD(lbl_804D8ED8,u8 *,0x5E3)=0;
M2C_FIELD(lbl_804D8ED8,void (**)(u8 *),0x5E0)=NULL;
fn_802D8E00(lbl_804D8ED8+0x5C8);
return 3;
}
return 1;
}
return 7;
}
#pragma pop
#pragma global_optimizer off
#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
s32 fn_802E03D8(void *arg0,void (*arg1)(u8 *)) {
extern u8 lbl_8041B950[];
void fn_802D8D90(void *,s16,s32);
M2C_UNK fn_802D8E00(void *);
s32 fn_802ED720(u16);
u8 *p;
if(lbl_804D8ED8[0x27c0]>=3U) {
((void (*)(void *,const void *,u8,u8,u8,u8,u8,u8))fn_802D8840)((void*)0xd0002,lbl_8041B950,M2C_FIELD(arg0,u8*,0),M2C_FIELD(arg0,u8*,1),M2C_FIELD(arg0,u8*,2),M2C_FIELD(arg0,u8*,3),M2C_FIELD(arg0,u8*,4),M2C_FIELD(arg0,u8*,5));
}
if(M2C_FIELD(lbl_804D8ED8,s32*,0x5fc)!=0)return 2;
p=BteFindLinkByAddr(arg0);
if(p!=0) {
fn_802D8D90(lbl_804D8ED8+0x5e4,9,3);
M2C_FIELD(lbl_804D8ED8,s32*,0x5fc)=(s32)arg1;
if((u8)fn_802ED720(M2C_FIELD(p,u16*,0))==0) {
fn_802D8E00(lbl_804D8ED8+0x5e4);
M2C_FIELD(lbl_804D8ED8,u16*,0x5fc)=0;
M2C_FIELD(lbl_804D8ED8,u16*,0x5fe)=0;
return 3;
}
return 1;
}
return 7;
}
#pragma pop
#pragma opt_store_scheduling on
void fn_802E0514(u8 *arg0) {
M2C_UNK fn_802D8E00(void *);
extern u8 lbl_8041B98C[];
void *memcpy(void *,const void *,unsigned long);
u8 result[9];
u8 status, mode;
void (*callback)(void *);
u8 *p=lbl_804D8ED8+0x34;
u16 handle;
u8 i;
callback=M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x5E0);
fn_802D8E00(lbl_804D8ED8+0x5C8);
M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x5E0)=0;
if(callback){
status=*arg0++;
result[1]=status;
if(status==0){
result[0]=0;
handle=arg0[0]+(arg0[1]<<8);
arg0+=2;
mode=*arg0++;
result[2]=mode;
if(lbl_804D8ED8[0x27C0]>=4)((void (*)(u32,void *,s32))fn_802D87C0)(0xD0003,lbl_8041B98C,(s8)mode);
for(i=0;i<4;i++,p+=0x11C){
if(p[0x119] && handle==M2C_FIELD(p,u16 *,0)){memcpy(result+3,p+8,6);break;}
}
}else result[0]=10;
callback(result);
}
}
#pragma opt_store_scheduling reset

#pragma global_optimizer on
#pragma push
#pragma global_optimizer on
#pragma optimization_level 4
typedef u8 Arg802E0630;
#pragma opt_store_scheduling on
void fn_802E0630(u8 *arg0) {
M2C_UNK fn_802D8E00(void *);
void *memcpy(void *,const void *,u32);
u8 event[9];
u8 *base=lbl_804D8ED8;
void (*callback)(void *)=M2C_FIELD(base,void (**)(void *),0x5FC);
u8 *p=base+0x34;
u16 handle;
u8 i;
((void (*)(void *))fn_802D8E00)(base+0x5C8);
M2C_FIELD(base,void (**)(void *),0x5FC)=0;
if(callback) {
event[1]=arg0[0];
if(event[1]==0) {
event[0]=0;
handle=arg0[1]+(arg0[2]<<8);
event[2]=arg0[3];
if(base[0x27C0]>=4) fn_802D87C0((void *)0xD0003,lbl_8041B9BC,event[2],event[1]);
for(i=0;i<4;i++,p+=0x11C) {
if(p[0x119] && handle==*(u16 *)p) {memcpy(event+3,p+8,6);break;}
}
} else event[0]=10;
callback(event);
}
}
#pragma opt_store_scheduling reset
#pragma pop
s32 fn_802E0748(void *arg0) {
    u8 fn_802EB944(s32, BteArg944);
    u16 value = BtmGetConnectionValue(arg0);
    if (((u8 (*)(u16, s8))fn_802EB944)(value, 0x13) == 0) return 3;
    return 0;
}

#pragma push
#pragma opt_lifetimes off
static inline u16 BteLinkMask_802E0804(u16 requested) {
    u16 local = M2C_FIELD(lbl_804D8ED8, u16 *, 0x654);
    u16 common = requested & local & 0xcc18;
    if (lbl_804D8ED8[0x636] >= 3) return common | ((requested | local) & 0x3306);
    return common & ~0x3306;
}

#pragma push
#pragma opt_lifetimes off
void fn_802E0804(s32 arg0) {
s32 fn_802E492C(void*,u8*);
s32 fn_802E475C(u32,void*,BteLinkOptions*);
s32 fn_802EBFD8(s32,u16);
BteLinkOptions options;
u8 mode;
u8 *msg=lbl_8041B670;
u32 i;
u8 *p;
p=lbl_804D8ED8+0x34;
if(arg0) {
for(i=0;i<4;i++,p+=0x11c) {
if(p[0x119]) {
u16 requested,result;
if(lbl_804D8ED8[0x27c0]>=5)fn_802D87A0((void*)0xd0004,msg+0x38c,M2C_FIELD(p,u16*,0));
M2C_FIELD(p,u16*,4)=M2C_FIELD(p,u16*,2);
requested=0x18;
if(lbl_804D8ED8[0x636]>=3)requested|=0x3300;
result=BteLinkMask_802E0804(requested);
if(lbl_804D8ED8[0x27c0]>=4)fn_802D87A0((void*)0xd0003,msg+0x40,result);
if((u8)fn_802EBFD8(M2C_FIELD(p,u16*,0),result))M2C_FIELD(p,u16*,2)=result;
}
}
} else {
for(i=0;i<4;i++,p+=0x11c) {
if(p[0x119] && M2C_FIELD(p,u16*,4) && !(u8)fn_802E492C(p+8,&mode)) {
if(mode==2) {
if(lbl_804D8ED8[0x27c0]>=5)fn_802D87A0((void*)0xd0004,msg+0x3bc,M2C_FIELD(p,u16*,0));
options.flags=0;
fn_802E475C(0x80,p+8,&options);
} else {
u16 result;
if(lbl_804D8ED8[0x27c0]>=5)fn_802D87C0((void*)0xd0004,msg+0x3ec,M2C_FIELD(p,u16*,0),M2C_FIELD(p,u16*,2));
result=BteLinkMask_802E0804(M2C_FIELD(p,u16*,4));
if(lbl_804D8ED8[0x27c0]>=4)fn_802D87A0((void*)0xd0003,msg+0x40,result);
if((u8)fn_802EBFD8(M2C_FIELD(p,u16*,0),result))M2C_FIELD(p,u16*,2)=result;
M2C_FIELD(p,u16*,4)=0;
}
}
}
}
}
#pragma pop
#pragma pop

#pragma dont_inline off
BteResult0A24 fn_802E0A24(s32 a,s32 b,s32 c,s32 d,u32 *e,s32 f) {
void *memcpy(void*,const void*,u32);
M2C_UNK memset(void*,s32,s32);
s32 fn_8021864C(void*,void*,s32);
void *fn_802E0CF8(void*);
M2C_UNK fn_8021C474(void*,s32,s32);
u8 *p=BtmFindStoredDevice0A24((void*)a);
if(!p) {p=fn_802E0CF8((void*)a);if(!p)return 0;}
else {M2C_FIELD(p,u32*,12)=M2C_FIELD(lbl_804D8ED8,u32*,0x1974)++;}
if(b)memcpy(p+0x22,(void*)b,3);
memset(p+0x35,0,0x41);
if(c && *(u8*)c) {p[0x76]|=8;fn_8021C474(p+0x35,c,0x40);}
if(d)memcpy(p+0x77,(void*)d,8);else memset(p+0x77,0,8);
M2C_FIELD(p,u32*,0x10)=e[0];M2C_FIELD(p,u32*,0x14)=e[1];
if(f){p[0x76]|=0x10;memcpy(p+0x25,(void*)f,0x10);}
return 1;
}
#pragma push
#pragma opt_lifetimes off
u8 fn_802E0BAC(s32 arg0) {
    s32 fn_802E26BC(s32, s32);
    u8 *p = BtmFindStoredDeviceE0BAC((void *)arg0);
    if (p == NULL) return 0;
    p[0x76] = 0;
    fn_802E26BC(arg0, 0);
    return 1;
}
#pragma pop
static inline u8 *fn_802E0C58_find(void *arg0) {
    s32 fn_8021864C(void *, void *, s32);
    u8 *p; s32 i;
    p = lbl_804D8ED8 + 0x1F30;
    for (i = 0; i < 16; i++, p += 0x88) if ((p[0x76] & 0x80) && fn_8021864C(p + 0x1C, arg0, 6) == 0) return p;
    return 0;
}

void *fn_802E0C58(void *arg0) {
    u8 *result = NULL;
    u8 *p;
    p = fn_802E0C58_find(arg0);
    if (p != NULL) result = p + 0x35;
    return result;
}

#pragma dont_inline on
#pragma global_optimizer off
#pragma push
#pragma scheduling 750
#pragma opt_propagation off
void *fn_802E0CF8(void *arg0) {
M2C_UNK memset(void*,s32,s32); void *memcpy(void*,const void*,u32);
u16 fn_802DFC58(void*); void *fn_802E0F58(void); s16 *fn_802E35DC(void*);
u8 *p=0; u8 *scan=lbl_804D8ED8; s32 i; u8 *info; u8 *base;
for(i=0;i<16;scan+=0x88,i++) {
if(!(scan[0x1FA6]&0x80)){base=lbl_804D8ED8+i*0x88; p=base+0x1F30;break;}
}
if(!p)p=fn_802E0F58();
memset(p,0,0x88);p[0x76]=0x80;p[0x85]=0;
info=(u8*)fn_802E35DC(arg0);
if(info)memcpy(p+0x22,info+8,3);else memcpy(p+0x22,lbl_804D8ED8+0x27BA,3);
memcpy(p+0x1C,arg0,6); M2C_FIELD(p,s16*,0x18)=fn_802DFC58(arg0);
M2C_FIELD(p,u32*,0xC)=M2C_FIELD(lbl_804D8ED8,u32*,0x1974)++;
return p;
}
#pragma pop
#pragma global_optimizer reset
#pragma dont_inline off

#pragma push
#pragma auto_inline off
void *fn_802E0ED0(void *arg0) {
 s32 fn_8021864C(void *,void *,s32);
 u8 *p; s32 i;
 p=lbl_804D8ED8+0x1F30;
 for(i=0;i<16;i++,p+=0x88) if((p[0x76]&0x80) && fn_8021864C(p+0x1C,arg0,6)==0) return p;
 return 0;
}

#pragma pop
#pragma function_align 4
void *fn_802E0F58(void) {
u32 oldest=0xFFFFFFFF;u8 *p=lbl_804D8ED8+0x1F30;u8 *best=p;s32 i;
for(i=0;i<16;i++,p+=0x88){
if((p[0x76]&0x80)&&!(p[0x76]&0x10)&&M2C_FIELD(p,u32*,12)<oldest){best=p;oldest=M2C_FIELD(p,u32*,12);}
}
if(oldest==0xFFFFFFFF){
p=lbl_804D8ED8+0x1F30;
for(i=0;i<16;i++,p+=0x88){
if((p[0x76]&0x80)&&M2C_FIELD(p,u32*,12)<oldest){best=p;oldest=M2C_FIELD(p,u32*,12);}
}
}
return best;
}
#pragma function_align reset
void fn_802E10F0(void) {void *memcpy(void*,const void*,u32);void fn_802D8D90(void*,s16,s32);s32 fn_802ECB20(void);extern u8 lbl_804D8ED8[];extern u8 lbl_8056F700[4];u8 *base=lbl_804D8ED8;
memcpy(base+0x648,lbl_8056F700,3);
M2C_FIELD(base,u16*,0x64C)=0x1400;M2C_FIELD(base,u32*,0x584)=1;M2C_FIELD(base,u32*,0x5A0)=2;M2C_FIELD(base,u32*,0x5BC)=4;M2C_FIELD(base,u16*,0x654)=0xCC18;M2C_FIELD(base,u16*,0x656)=0x3F;base[0x27BD]=255;base[0x27BE]=255;base[0x64E]=0;base[0x64F]=5;fn_802D8D90(base+0x574,1,4);fn_802ECB20();}
#pragma dont_inline reset

void fn_802E1190(void) {
    extern u8 lbl_804D8ED8[];
    void fn_802E3960(void);
    void fn_802E2AF0(void);
    void (*cb)(u32);
    void (*cb2)(s8 *);
    s8 sp8;

    sp8 = 0xC;
    fn_802E3960();
    fn_802E2AF0();
    cb = M2C_FIELD(lbl_804D8ED8, void (**)(u32), 0x5A8);
    if (cb != NULL) {
        M2C_FIELD(lbl_804D8ED8, void **, 0x5A8) = NULL;
        if (cb != NULL) {
            cb(0);
        }
    }
    cb2 = M2C_FIELD(lbl_804D8ED8, void (**)(s8 *), 0x5C4);
    if (cb2 != NULL) {
        M2C_FIELD(lbl_804D8ED8, void **, 0x5C4) = NULL;
        if (cb2 != NULL) {
            cb2(&sp8);
        }
    }
    cb2 = M2C_FIELD(lbl_804D8ED8, void (**)(s8 *), 0x5E0);
    if (cb2 != NULL) {
        M2C_FIELD(lbl_804D8ED8, void **, 0x5E0) = NULL;
        if (cb2 != NULL) {
            cb2(&sp8);
        }
    }
}

#pragma global_optimizer off
void fn_802E1240(u32 arg0) {
    extern u8 lbl_804D8ED8[];
    void fn_802D8D90(void *, s16, s32);
    void fn_802DF158(void);
    s32 fn_802ECB20(void);
    s32 cb;

    if (M2C_FIELD(lbl_804D8ED8, u32 *, 0x58C) == 0 ||
        M2C_FIELD(lbl_804D8ED8, u32 *, 0x58C) == arg0) {
        fn_802DF158();
        fn_802E1190();
        M2C_FIELD(lbl_804D8ED8, u32 *, 0x58C) = arg0;
        M2C_FIELD(lbl_804D8ED8, u8 *, 0x64E) = 0;
        M2C_FIELD(lbl_804D8ED8, u8 *, 0x64F) = 5;
        fn_802D8D90(lbl_804D8ED8 + 0x574, 1, 4);
        fn_802ECB20();
        cb = M2C_FIELD(lbl_804D8ED8, s32 *, 0x568);
        if (cb != 0) {
            ((void (*)(u32)) cb)(1);
        }
    }
}
#pragma global_optimizer reset

void fn_802E12DC(u32 arg0) {
    extern u8 lbl_804D8ED8[];
    void fn_802D8D90(void *, s16, s32);
    void fn_802DF158(void);
    s32 fn_802ECB20(void);
    void (*cb)(u32);

    if (M2C_FIELD(lbl_804D8ED8, u32 *, 0x58C) == 0 ||
        M2C_FIELD(lbl_804D8ED8, u32 *, 0x58C) == arg0 ||
        M2C_FIELD(lbl_804D8ED8, u32 *, 0x620) == arg0) {
        fn_802DF158();
        fn_802E1190();
        M2C_FIELD(lbl_804D8ED8, u32 *, 0x620) = arg0;
        M2C_FIELD(lbl_804D8ED8, u8 *, 0x64E) = 0;
        M2C_FIELD(lbl_804D8ED8, u8 *, 0x64F) = 5;
        fn_802D8D90(lbl_804D8ED8 + 0x574, 1, 4);
        fn_802ECB20();
        cb = M2C_FIELD(lbl_804D8ED8, void (**)(u32), 0x568);
        if (cb != NULL) {
            cb(1);
        }
    }
}

u8 fn_802E1384(void) {
    extern u8 lbl_804D8ED8[];

    return (u8) ((M2C_FIELD(lbl_804D8ED8, u8 *, 0x64E) - 5) == 0);
}

s32 fn_802E13A0(u8 arg0,u8 arg1) {
 extern u8 lbl_8041BA90[];
 u8 fn_802ED814(u8,u8);
 if(lbl_804D8ED8[0x27C0]>=3U)
 ((void (*)(void*,const void*,u32,u32,u32,u32))fn_802D8800)((void*)0xD0002,lbl_8041BA90,arg0,lbl_804D8ED8[0x27BD],arg1,lbl_804D8ED8[0x27BE]);
 if(!(lbl_804D8ED8[0x645]&8) && !(lbl_804D8ED8[0x644]&0x10) && !(lbl_804D8ED8[0x645]&0x10)) return 4;
 if(lbl_804D8ED8[0x27BD]!=arg0 || lbl_804D8ED8[0x27BE]!=arg1) {
 if(fn_802ED814(arg0,arg1)) {
 lbl_804D8ED8[0x27BD]=arg0;lbl_804D8ED8[0x27BE]=arg1;
 }else return 3;
 }
 return 0;
}

#pragma push
#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_802E1490(void *arg0) {
void *fn_802D5BC0(s32);
void fn_802D8D90(void *,s16,s32);
s32 fn_802ECB20(void);
void fn_802ED698(void *);
void fn_802ED394(void *,void *);
void fn_802ED07C(void *,BteName07C);
void fn_802E6288(u8,void *,u8);
s32 fn_802ED5DC(void);
s32 fn_802ED6C0(void);
void fn_802E49E4(void);
void *memcpy(void *,const void *,u32);
s32 memset(void *,s32,s32);
s32 fn_8021C474(void *,s32,s32);
u8 *name;
void *p;
u32 count;
u32 event;
void (*cb)(s32);
event=M2C_FIELD(arg0,u32*,0x10);
if(event==1) {
switch((s32)lbl_804D8ED8[0x64E]) {
case 0:
lbl_804D8ED8[0x64E]=0; lbl_804D8ED8[0x64F]=5;
fn_802D8D90(lbl_804D8ED8+0x574,1,4); fn_802ECB20(); break;
case 1:
lbl_804D8ED8[0x64E]=2;
lbl_804D8ED8[0x64F]=4;
count=4;
if(count==0) {
lbl_804D8ED8[0x64F]=4; lbl_804D8ED8[0x64E]=4;
fn_802D8D90(lbl_804D8ED8+0x574,1,4); fn_802ECB20();
} else {
fn_802D8D90(lbl_804D8ED8+0x574,1,1);
p=fn_802D5BC0(2); if(p) fn_802ED698(p);
}
memcpy(lbl_804D8ED8+0x648,lbl_804D8ED8+0x648,3);
if(lbl_804D8ED8[0x64E]!=0 && lbl_804D8ED8[0x64E]!=1) {
p=fn_802D5BC0(2); if(p) fn_802ED394(p,lbl_804D8ED8+0x648);
}
name=lbl_804D8ED8;
if(name!=0 && lbl_804D8ED8[0x64E]!=0 && lbl_804D8ED8[0x64E]!=1) {
p=fn_802D5BC0(2);
if(p) {
if(lbl_804D8ED8!=(u8*)(u32)lbl_804D8ED8) {
memset(lbl_804D8ED8,0,0x20);
fn_8021C474(lbl_804D8ED8,(s32)lbl_804D8ED8,0x1F);
}
fn_802ED07C(p,name);
}
}
fn_802E6288(lbl_804D8ED8[0x20],lbl_804D8ED8+0x22,lbl_804D8ED8[0x21]);
break;
case 2:
count=lbl_804D8ED8[0x64F];
count=count-1;
lbl_804D8ED8[0x64F]=count;
if((u8)count==0) {
lbl_804D8ED8[0x64E]=0; lbl_804D8ED8[0x64F]=5;
fn_802D8D90(lbl_804D8ED8+0x574,1,4); fn_802ECB20();
} else {
fn_802D8D90(lbl_804D8ED8+0x574,1,1);
p=fn_802D5BC0(2); if(p) fn_802ED698(p);
}
break;
case 3:
count=lbl_804D8ED8[0x64F];
count=count-1;
lbl_804D8ED8[0x64F]=count;
if((u8)count==0) {
lbl_804D8ED8[0x64E]=0; lbl_804D8ED8[0x64F]=5;
fn_802D8D90(lbl_804D8ED8+0x574,1,4); fn_802ECB20();
} else {
fn_802D8D90(lbl_804D8ED8+0x574,1,1);
fn_802ED5DC(); fn_802ED6C0(); fn_802E49E4();
}
break;
}
} else if(event==2) {
cb=M2C_FIELD(lbl_804D8ED8,void(**)(s32),0x5A8);
M2C_FIELD(lbl_804D8ED8,void(**)(s32),0x5A8)=0;
if(cb) cb(0);
}
}
#pragma pop

#pragma push
#pragma global_optimizer off
void fn_802E1728(void) {
    extern u8 lbl_804D8ED8[];
    extern u8 lbl_8041BAC0[];
    void *fn_802D5BC0(s32);
    void fn_802F6E40(void);
    void fn_802ED698(void *);
    void fn_802ED394(void *, void *);
    s32 fn_802ECB20(void);
    void fn_802D8D90(void *, s16, s32);
    void fn_802ED07C(void *, BteName07C);
    void fn_802E6288(u8, void *, u8);
    void *memcpy(void *, const void *, u32);
    s32 memset(void *, s32, s32);
    s32 fn_8021C474(void *, s32, s32);
    void (*cb)(s32);
    u8 *name;
    void *p;

    if (lbl_804D8ED8[0x27C0] >= 4U) {
        fn_802D8780((void *) 0xD0003, lbl_8041BAC0);
    }
    cb = M2C_FIELD(lbl_804D8ED8, void (**)(s32), 0x620);
    if (cb) {
        cb((s32) (M2C_FIELD(lbl_804D8ED8, u32 *, 0x620) = 0));
        return;
    }
    if (lbl_804D8ED8[0x64E] != 0) {
        return;
    }
    fn_802F6E40();
    M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A0) = 0x12;
    M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A2) = 0x800;
    M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A4) = 0;
    M2C_FIELD(lbl_804D8ED8, u16 *, 0x169C) = 0x12;
    M2C_FIELD(lbl_804D8ED8, u16 *, 0x169E) = 0x800;
    M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A6) = 0;
    lbl_804D8ED8[0x64F] = 4;
    lbl_804D8ED8[0x64E] = 2;
    if (lbl_804D8ED8[0x64E] == 0) {
        lbl_804D8ED8[0x64E] = 0;
        lbl_804D8ED8[0x64F] = 4;
        fn_802D8D90(lbl_804D8ED8 + 0x574, 1, 4);
        fn_802ECB20();
    } else {
        fn_802D8D90(lbl_804D8ED8 + 0x574, 1, 1);
        p = fn_802D5BC0(2);
        if (p) fn_802ED698(p);
    }
    memcpy(lbl_804D8ED8 + 0x648, lbl_804D8ED8 + 0x648, 3);
        if (lbl_804D8ED8[0x64E] != 0 && lbl_804D8ED8[0x64E] != 1) {
            p = fn_802D5BC0(2);
            if (p) fn_802ED394(p, lbl_804D8ED8 + 0x648);
        }
    name = lbl_804D8ED8;
    if (name != 0 && lbl_804D8ED8[0x64E] != 0 && lbl_804D8ED8[0x64E] != 1) {
        p = fn_802D5BC0(2);
        if (p) {
            if (lbl_804D8ED8 != (u8 *) ((u32) lbl_804D8ED8)) {
                memset(lbl_804D8ED8, 0, 0x20);
                fn_8021C474(lbl_804D8ED8, (s32) lbl_804D8ED8, 0x1F);
            }
            fn_802ED07C(p, name);
        }
    }
    fn_802E6288(lbl_804D8ED8[0x20], lbl_804D8ED8 + 0x22, lbl_804D8ED8[0x21]);
}
#pragma pop
#pragma push
#pragma scheduling 604
void fn_802E18EC(u8 *arg0,s32 arg1) {
 void fn_802D8D90(void *,s16,s32); s32 fn_802ECB20(void); s32 fn_802ED5DC(void); s32 fn_802ED6C0(void); void fn_802E49E4(void); void fn_802F3EBC(u16); s32 fn_802ED41C(s32,s32,s32,u16);
 u16 value, temp_r0;
 if(arg0[0]==0) {
 temp_r0=arg0[1]+(arg0[2]<<8);
 M2C_FIELD(lbl_804D89B0,u16*,0x7C)=temp_r0;
 temp_r0+=4;
 value=arg0[4]+(arg0[5]<<8);
 M2C_FIELD(lbl_804D89B0,u16*,0x7E)=temp_r0;
 fn_802F3EBC(value);
 fn_802ED41C(0x69B,0x1E,0x14,0xA);
 }
 lbl_804D8ED8[0x64F]=4;lbl_804D8ED8[0x64E]=3;
 if(lbl_804D8ED8[0x64E]==0) {
 lbl_804D8ED8[0x64F]=0;lbl_804D8ED8[0x64E]=0;
 fn_802D8D90(lbl_804D8ED8+0x574,1,4);fn_802ECB20();
 } else {
 fn_802D8D90(lbl_804D8ED8+0x574,1,1);fn_802ED5DC();fn_802ED6C0();fn_802E49E4();
 }
}
#pragma scheduling reset
#pragma pop

void fn_802E19B4(u8 *arg0,s32 arg1) {
 void fn_802D8D90(void *,s16,s32);
 s32 fn_802ECB20(void);
 s32 fn_802ED63C(void);
 u8 *base=lbl_804D8ED8;
 if(arg0[0]==0) {
 base[0x636]=arg0[1];
 M2C_FIELD(base,u16 *,0x638)=arg0[2]+(arg0[3]<<8);
 base[0x63A]=arg0[4];
 M2C_FIELD(base,u16 *,0x63C)=arg0[5]+(arg0[6]<<8);
 M2C_FIELD(base,u16 *,0x63E)=arg0[7]+(arg0[8]<<8);
 }
 lbl_804D8ED8[0x64E]=4;
 lbl_804D8ED8[0x64F]=4;
 if(lbl_804D8ED8[0x64E]==0) {
 lbl_804D8ED8[0x64F]=0; lbl_804D8ED8[0x64E]=0;
 fn_802D8D90(lbl_804D8ED8+0x574,1,4); fn_802ECB20();
 } else {
 fn_802D8D90(lbl_804D8ED8+0x574,1,1);
 fn_802ED63C();
 }
}

#pragma push
#pragma global_optimizer off
void fn_802E1A70(u8 *arg0,s32 unused) {
extern u8 lbl_8041BA90[];
s32 fn_802E2E30(s32);s32 fn_802E2EE0(s32);s32 fn_802E2F90(s32);
void fn_802E7414(void); u8 fn_802ED814(u8,u8);

    u8 *base=lbl_804D8ED8;
    u8 (*msg)[1]=(u8 (*)[1])lbl_8041BA90;
    u8 temp_r29;
    void (*temp_r28)(s32);
    u8 temp_r27;
    u8 temp_r0;
    u16 scoTypes;
u8 *state;
u8 features;
u8 afhFeatures;
struct {u16 v;} flags;
    temp_r28 = M2C_FIELD(base,void(**)(s32),0x58C);
    M2C_FIELD(base,void(**)(s32),0x58C) = NULL;
    if ((s32) arg0[0x0] == 0) {
        base[0x64E] = 5;
        flags.v = 0x18;
        temp_r0 = arg0[0x1];
        base[0x640] = temp_r0;
        base[0x641] = (u8) arg0[0x2];
        base[0x642] = (u8) arg0[0x3];
        base[0x643] = (u8) arg0[0x4];
        base[0x644] = (u8) arg0[0x5];
        base[0x645] = (u8) arg0[0x6];
        base[0x646] = (u8) arg0[0x7];
        base[0x647] = (u8) arg0[0x8];
        M2C_FIELD(base,u16*,0x654) = flags.v;
        if (temp_r0 & 1) {
            M2C_FIELD(base,u16*,0x654) = (u16)(flags.v | 0xC00);
        }
        if (base[0x640] & 2) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x654) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x654) | 0xC000);
        }
        if ((u8) lbl_804D8ED8[0x636] >= 3U) {
            if (!(base[0x643] & 2)) {
                M2C_FIELD(lbl_804D8ED8,u16*,0x654) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x654) | 0x1102);
            }
            if (!(base[0x643] & 4)) {
                M2C_FIELD(lbl_804D8ED8,u16*,0x654) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x654) | 0x2204);
            }
            if ((base[0x643] & 2) || (base[0x643] & 4)) {
                if (!(base[0x644] & 0x80)) {
                    M2C_FIELD(lbl_804D8ED8,u16*,0x654) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x654) | 0x300);
                }
                if (!(base[0x645] & 1)) {
                    M2C_FIELD(lbl_804D8ED8,u16*,0x654) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x654) | 0x3000);
                }
            }
        }
        if ((u8) lbl_804D8ED8[0x27C0] >= 5U) {
            fn_802D87A0((void*)0xD0004, &msg[0x44][0], M2C_FIELD(lbl_804D8ED8,u16*,0x654));
        }
        M2C_FIELD(lbl_804D8ED8,u16*,0x656) = 0U;
        lbl_804D8ED8[0x1908] = 0;
        if (base[0x641] & 8) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x656) = 1U;
            if (base[0x641] & 0x10) {
                M2C_FIELD(lbl_804D8ED8,u16*,0x656) |= 2;
            }
            if (base[0x641] & 0x20) {
                M2C_FIELD(lbl_804D8ED8,u16*,0x656) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x656) | 4);
            }
        }
        if (base[0x643] & 0x80) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x656) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x656) | 8);
        }
        if (base[0x644] & 1) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x656) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x656) | 0x10);
        }
        if (base[0x644] & 2) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x656) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x656) | 0x20);
        }
        state=lbl_804D8ED8;
        scoTypes=M2C_FIELD(state,u16*,0x656);
        if (scoTypes & 0x38) {
            features=base[0x645];
            state[0x1908] = 1;
            if (features & 0x20) {
                if (!(features & 0x80)) {
                    M2C_FIELD(state,u16*,0x656) = (u16) (scoTypes | 0x100);
                }
            } else {
                M2C_FIELD(state,u16*,0x656) = (u16) (scoTypes | 0x140);
            }
            if (base[0x645] & 0x40) {
                if (!(base[0x645] & 0x80)) {
                    M2C_FIELD(lbl_804D8ED8,u16*,0x656) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x656) | 0x200);
                }
            } else {
                M2C_FIELD(lbl_804D8ED8,u16*,0x656) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x656) | 0x280);
            }
        }
        if ((u8) lbl_804D8ED8[0x27C0] >= 5U) {
            fn_802D87A0((void*)0xD0004, &msg[0x70][0], M2C_FIELD(lbl_804D8ED8,u16*,0x656));
        }
        if (base[0x640] & 0x20) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) | 1);
        } else {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) & 0xFFFE);
        }
        if (base[0x640] & 0x40) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) | 2);
        } else {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) & 0xFFFFFFFD);
        }
        if (base[0x640] & 0x80) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) | 4);
        } else {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) & 0xFFFFFFFB);
        }
        if (base[0x641] & 1) {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) | 8);
        } else {
            M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) = (u16) (M2C_FIELD(lbl_804D8ED8,u16*,0x4C4) & 0xFFFFFFF7);
        }
        fn_802E7414();
        temp_r29 = lbl_804D8ED8[0x27BE];
        if (temp_r29 != 0xFF) {
            temp_r27 = lbl_804D8ED8[0x27BD];
            lbl_804D8ED8[0x27BE] = 0xFFU;
            lbl_804D8ED8[0x27BD] = 0xFFU;
            if ((u8) lbl_804D8ED8[0x27C0] >= 3U) {
                ((void(*)(void*,const void*,u32,u32,u32,u32))fn_802D8800)((void*)0xD0002, msg[0], temp_r27, 0xFF, temp_r29, 0xFF);
            }
            afhFeatures=lbl_804D8ED8[0x645];
            if (((afhFeatures & 8) || (lbl_804D8ED8[0x644] & 0x10) || (afhFeatures & 0x10)) && (((u8) lbl_804D8ED8[0x27BD] != temp_r27) || ((u8) lbl_804D8ED8[0x27BE] != temp_r29)) && (fn_802ED814(temp_r27, temp_r29) != 0)) {
                lbl_804D8ED8[0x27BD] = temp_r27;
                lbl_804D8ED8[0x27BE] = temp_r29;
            }
        }
        if (base[0x643] & 0x40) {
            fn_802E2F90(1);
        }
        fn_802E2EE0(1);
        fn_802E2E30(1);
        if (M2C_FIELD(lbl_804D8ED8,void(**)(s32),0x568)) {
            M2C_FIELD(lbl_804D8ED8,void(**)(s32),0x568)(0);
        }
        if (temp_r28) {
            temp_r28(0);
        }
    }
}

#pragma pop
#pragma push
#pragma global_optimizer on
s32 fn_802E1F6C(s32 arg0) {
 void *fn_802D5BC0(s32); M2C_UNK memset(void *,s32,s32);
 M2C_UNK fn_8021C474(void *,s32,s32); void fn_802ED07C(void *,BteName07C);
 extern u8 lbl_804D8ED8[];
 void *p; u8 *base;
 if(!arg0) return 5;
 base=lbl_804D8ED8;
 if(base[0x64E]<=1U) return 12;
 p=fn_802D5BC0(2);
 if(p) {
 if((u32)base!=(u32)arg0) {memset(base,0,32); fn_8021C474(base,arg0,31);}
 fn_802ED07C(p,base);return 1;
 }
 return 3;
}
#pragma pop

#pragma scheduling 750
#pragma scheduling reset
#pragma push
#pragma scheduling 7450
void fn_802E2024(u8 *arg0, s32 arg1) {
 M2C_UNK fn_802D8E00(void*);
 void (*callback)(void*)=M2C_FIELD(lbl_804D8ED8,void(**)(void*),0x5A8);
 fn_802D8E00(lbl_804D8ED8+0x590);
 M2C_FIELD(lbl_804D8ED8,void(**)(void*),0x5A8)=0;
 if (callback) { if (*arg0 == 0) callback(arg0+1); else callback(0); }
}
#pragma pop
#pragma scheduling 7400
s32 fn_802E20B0(void (*arg0)(u8 *, u8 *)) {
    extern u8 lbl_804D8ED8[];

    if (arg0 != 0) {
        arg0(lbl_804D8ED8 + 0x630, lbl_804D8ED8);
    }
    return 0;
}

void fn_802E20F0(u8 *arg0,s32 arg1) {
    extern u8 lbl_804D8ED8[];

    if (arg0[0] != 0) {
        return;
    }
    lbl_804D8ED8[0x635] = arg0[1];
    lbl_804D8ED8[0x634] = arg0[2];
    lbl_804D8ED8[0x633] = arg0[3];
    lbl_804D8ED8[0x632] = arg0[4];
    lbl_804D8ED8[0x631] = arg0[5];
    lbl_804D8ED8[0x630] = arg0[6];
}

#pragma scheduling off
s32 fn_802E2138(u16 *arg0) {
extern u8 lbl_804D8ED8[];
u8 *base=lbl_804D8ED8;
u16 a,b;
if(base[0x64E]<4U)return 12;
{const u16 *src=(const u16*)(base+0x636);u16 *dst=arg0;s32 j;
for(j=0;j<2;++j){a=*src++;b=*src++;dst[0]=a;dst[1]=b;dst+=2;}*dst=*src;}
return 0;
}
#pragma scheduling reset

s32 fn_802E2184(void *arg0) {
extern u8 lbl_804D8ED8[];
void *fn_802D5BC0(s32);
void fn_802ED394(void*,void*);
void *memcpy(void*,const void*,u32);
void *buffer;
memcpy(lbl_804D8ED8+0x648,arg0,3);
if(lbl_804D8ED8[0x64E]<=1U)return 12;
buffer=fn_802D5BC0(2);
if(buffer){fn_802ED394(buffer,arg0);return 0;}
return 3;
}

void *fn_802E2204(void) {
    extern u8 lbl_804D8ED8[];
    return lbl_804D8ED8 + 0x648;
}

void *fn_802E2214(void) {
extern u8 lbl_804D8ED8[];
return lbl_804D8ED8+0x640;
}

s32 fn_802E2224(s32 arg0) {
extern u8 lbl_804D8ED8[];
s32 old=M2C_FIELD(lbl_804D8ED8,s32*,0x568);
M2C_FIELD(lbl_804D8ED8,s32*,0x568)=arg0;
return old;
}

s32 fn_802E223C(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern u8 lbl_8041BB2C[];
 extern u8 lbl_8041BB6C[];
 s16 *fn_802D5A20(s32);
 void fn_802EDCC4(BteCommandPacket *,s32,s32,u8 *);
 s16 *p;
 if(lbl_804D8ED8[0x27C0]>=4U) fn_802D87C0((void*)0xD0003,lbl_8041BB2C,arg0,arg1);
 if(lbl_804D8ED8[0x650]!=0) {
  if(lbl_804D8ED8[0x27C0]>=4U) fn_802D8780((void*)0xD0003,lbl_8041BB6C);
  return 2;
 }
 p=fn_802D5A20((u16)(arg1+0xB));
 if(p) {
  M2C_FIELD(lbl_804D8ED8,s32*,0x61C)=arg3;
  if(arg3!=0) lbl_804D8ED8[0x650]=1;
  fn_802EDCC4((BteCommandPacket*)p,arg0,arg1,(u8*)arg2);
  if(arg3!=0) return 1;
  return 0;
 }
 return 3;
}

void *fn_802E2338(s32 arg0, s16 arg1, s32 arg2) {
    void *memcpy(void *, const void *, u32);
    extern u8 lbl_804D8ED8[];
    struct { s16 a; s16 b; u8 data[0x100]; } sp8;
    void *cb;
    void *ret;

    ret = (void *) sp8.data;
    cb = M2C_FIELD(lbl_804D8ED8, void **, 0x61C);
    lbl_804D8ED8[0x650] = 0;
    M2C_FIELD(lbl_804D8ED8, void **, 0x61C) = 0;
    if (cb != 0) {
        sp8.a = arg1;
        sp8.b = arg2;
        memcpy(sp8.data, (void *) arg0, arg2);
        ret = ((void *(*)(void *)) cb)(&sp8);
    }
    return ret;
}

#pragma global_optimizer off
s32 fn_802E23A4(s32 arg0) {
 if (M2C_FIELD(lbl_804D8ED8,s32*,0x56C) && arg0) return 2;
 M2C_FIELD(lbl_804D8ED8,s32*,0x56C)=arg0;
 return 0;
}
#pragma global_optimizer reset

void fn_802E23DC(s32 arg0,s32 arg1) {
 u8 *base=lbl_804D8ED8;
 if(M2C_FIELD(base,u16*,0x63C)!=0x12 && base[0x27C0]>=4U) fn_802D8780((void*)0xD0003,lbl_8041BBB0);
 M2C_FIELD(base,s32*,0x61C)=0;
 base[0x650]=0;
 if(M2C_FIELD(base,void(**)(s32,s32),0x56C)) M2C_FIELD(base,void(**)(s32,s32),0x56C)(arg1,arg0);
}

 s32 fn_802E2474(u16 arg0) {
 void *fn_802D5BC0(s32);
 void fn_802ED1BC(void*,u16);
 void *p;
 if(lbl_804D8ED8[0x27C0]>=4U)fn_802D87A0((void*)0xD0003,lbl_8041BBF0,arg0);
 M2C_FIELD(lbl_804D8ED8,u16*,0x64C)=(arg0*625)/1000;
 p=fn_802D5BC0(2);
 if(p){fn_802ED1BC(p,arg0);return 0;}
 return 3;
}

#pragma push
#pragma global_optimizer off
s32 fn_802E2514(s32 arg0, s32 arg1) {
 extern char lbl_8041BC60[],lbl_8056F704[5],lbl_8056F70C[6];
 void *fn_802D5BC0(s32);
 void fn_802ECDAC(u8 *,u8 *,u8);
 u8 address[6];
 s32 mode=0;
 void *p;
 if(M2C_FIELD(lbl_804D8ED8,u32 *,0x570)) return 2;
 if(!arg0) {mode=1;arg0=(s32)address;}
 if(lbl_804D8ED8[0x27C0]>=4U) fn_802D87A0((void *)0xD0003,lbl_8041BC60,(u32)(mode?lbl_8056F704:lbl_8056F70C));
 p=fn_802D5BC0(2);
 if(p) {
  M2C_FIELD(lbl_804D8ED8,u32 *,0x570)=arg1;
  fn_802ECDAC((u8*)p,(u8*)arg0,mode);
  return 0;
 }
 return 3;
}
#pragma pop

#pragma global_optimizer off
s32 fn_802E25EC(u32 arg0,s32 arg1,s32 arg2,s32 arg3) {
 void *fn_802D5BC0(s32);
 void fn_802ECE0C();
 extern u8 lbl_804D8ED8[],lbl_8041BC8C[];
 void *p;
 if(M2C_FIELD(lbl_804D8ED8,s32*,0x570)!=0) return 2;
 if(lbl_804D8ED8[0x27C0]>=4U) fn_802D87A0((void*)0xD0003,lbl_8041BC8C,arg0);
 if(arg0>0xB) arg0=0xB;
 p=fn_802D5BC0(2);
 if(p) {
  M2C_FIELD(lbl_804D8ED8,s32*,0x570)=arg3;
  fn_802ECE0C(p,arg0,arg1,arg2);
  return 0;
 }
 return 3;
}

s32 fn_802E26BC(s32 arg0, s32 arg1) {
 extern char lbl_8041BCB8[],lbl_8056F704[5],lbl_8056F70C[6];
 s32 fn_802ECFCC(u8 *,u8);
 u8 address[6];
 s32 mode=0;
 if(M2C_FIELD(lbl_804D8ED8,u32 *,0x570)) return 2;
 if(!arg0) {mode=1;arg0=(s32)address;}
 if(lbl_804D8ED8[0x27C0]>=4U) fn_802D87A0((void *)0xD0003,lbl_8041BCB8,(u32)(mode?lbl_8056F704:lbl_8056F70C));
 M2C_FIELD(lbl_804D8ED8,s32 *,0x570)=arg1;
 if(!(u8)fn_802ECFCC((u8 *)arg0,mode)) return 3;
 return 0;
}

#pragma global_optimizer reset
void fn_802E278C(u8 *arg0) {
 extern u8 lbl_804D8ED8[];
 u8 event[6];
 void (*cb)(void *)=M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x570);
 M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x570)=0;
 if(cb) {event[0]=2;event[1]=arg0[0];*(u16 *)(event+2)=arg0[1]+(arg0[2]<<8);*(u16 *)(event+4)=arg0[3]+(arg0[4]<<8);cb(event);}
}

void fn_802E2808(u8 *arg0) {
 extern u8 lbl_804D8ED8[];
 u8 event[3];
 void (*cb)(void *)=M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x570);
 M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x570)=0;
 if(cb) {event[0]=3;event[1]=arg0[0];event[2]=arg0[1];cb(event);}
}

void fn_802E2864(u8 *arg0) {
extern u8 lbl_804D8ED8[];
u8 event[4];
void (*cb)(void*)=M2C_FIELD(lbl_804D8ED8,void(**)(void*),0x570);
M2C_FIELD(lbl_804D8ED8,void(**)(void*),0x570)=0;
if(cb){
event[0]=4;event[1]=arg0[0];
*(u16*)(event+2)=arg0[1]+(arg0[2]<<8);
cb(event);
}
}

#pragma push
#pragma optimization_level 4
#pragma scheduling 750
void fn_802E28CC(u8 *arg0) {
void (*callback)(u8*)=M2C_FIELD(lbl_804D8ED8,void (**)(u8*),0x570);
u8 i; u8 *p; u32 address[6]; u8 key[16]; s32 j;
if(callback) {
p=arg0+2;
for(i=0;i<arg0[1];i++,p+=22) {
for(j=5;j>=0;j--) address[j]=*p++;
for(j=15;j>=0;j--) key[j]=*p++;
p-=22;
for(j=0;j<6;j++) p[j]=address[j];
for(j=0;j<16;j++) p[j+6]=key[j];
}
callback(arg0);
}
}
#pragma pop

void fn_802E2A58(void *arg0) {
extern u8 lbl_804D8ED8[];
void (*cb)(void*)=M2C_FIELD(lbl_804D8ED8,void(**)(void*),0x568);
if(cb)cb(arg0);
}

#pragma dont_inline on
void fn_802E2A78(void) {
M2C_UNK memset(void*,s32,s32);
extern u8 lbl_804D8ED8[];
SdpInitResult fn_802FD69C(void*,s32,SdpInitCount,void*,SdpInitCount,s32);
u8 *base=lbl_804D8ED8;
M2C_FIELD(base,void**,0x1678)=base+0x6D4;
memset(base+0x658,0,0x1020);
M2C_FIELD(base,u16*,0x670)=1;
M2C_FIELD(base,u16*,0x674)=2;
M2C_FIELD(base,u16*,0x678)=0x1002;
fn_802FD69C(M2C_FIELD(base,void**,0x1678),0xFA0,1,base+0x674,0,0);
}

void fn_802E2AF0(void) {
extern u8 lbl_804D8ED8[];
M2C_UNK fn_802D8E00(void*);
void (*cb)(s32);
fn_802D8E00(lbl_804D8ED8+0x658);
if((s32)lbl_804D8ED8[0x1674]){
cb=M2C_FIELD(lbl_804D8ED8,void(**)(s32),0x6D0);
lbl_804D8ED8[0x1674]=0;
M2C_FIELD(lbl_804D8ED8,void(**)(s32),0x6D0)=0;
if(cb)cb(0);
}
{
M2C_UNK memset(void*,s32,s32);
extern u8 lbl_804D8ED8[];
SdpInitResult fn_802FD69C(void*,s32,SdpInitCount,void*,SdpInitCount,s32);
u8 *base=lbl_804D8ED8;
M2C_FIELD(base,void**,0x1678)=base+0x6D4;
memset(base+0x658,0,0x1020);
M2C_FIELD(base,u16*,0x670)=1;
M2C_FIELD(base,u16*,0x674)=2;
M2C_FIELD(base,u16*,0x678)=0x1002;
fn_802FD69C(M2C_FIELD(base,void**,0x1678),0xFA0,1,base+0x674,0,0);
}
}

#pragma dont_inline reset

void fn_802E2BA8(void) {

}

#pragma global_optimizer off
s32 fn_802E2BAC(u8 arg0, s32 arg1, s32 arg2) {
 extern u8 lbl_804D8ED8[];
 extern char lbl_8041BCF0[];
 extern const u8 lbl_805753B8[4],lbl_805753BC[4];
 void *fn_802D5BC0(s32);
 void fn_802ED56C(void*,s32,u8*);
 void fn_802ED268(void*,u16,u16);
 void fn_802ED1F4(void*,u8);
 void *fn_802E2204(void);
 s32 fn_802E2184(void*);
 void *memcpy(void*,const void*,unsigned long);
 u8 lap[6];
 u8 bytes[3];
 u32 flags=0;
 u16 bits, value;
 u8 low;
 u8 lowBits, third;
 u8 *features;
 void *p;
 void *command;
 u32 enabled;
 if(arg0!=0 && arg0!=1U && arg0!=2U) return 5;
 if(lbl_804D8ED8[0x64e]<3U) return 12;
 if(!arg1) arg1=0x12;
 if(!arg2) arg2=0x800;
 if(lbl_804D8ED8[0x27c0]>=3U) fn_802D87E0((void*)0xd0002,lbl_8041BCF0,arg0,arg1,arg2);
 if(arg0!=0 && ((u32)arg1<0x12U || (u32)arg1>0x1000U || (u32)arg2<0x12U || (u32)arg2>0x1000U || (u32)arg1>(u32)arg2)) return 5;
 if(arg0!=0) {
 p=fn_802D5BC0(2);
 if(p) {
 if(arg0&1) {
 memcpy(lap,lbl_805753BC,3);
 memcpy(lap+3,lbl_805753B8,3);
 fn_802ED56C(p,2,lap);
 } else fn_802ED56C(p,1,(u8*)lbl_805753B8);
 flags|=1;
 } else return 3;
 }
 if((u32)arg1!=M2C_FIELD(lbl_804D8ED8,u16*,0x16a0) || (u32)arg2!=M2C_FIELD(lbl_804D8ED8,u16*,0x16a2)) {
 p=fn_802D5BC0(2);
 if(p) {
 M2C_FIELD(lbl_804D8ED8,u16*,0x16a0)=arg1;
 M2C_FIELD(lbl_804D8ED8,u16*,0x16a2)=arg2;
 ((void (*)(void*,u32,u32))fn_802ED268)(p,arg2,arg1);
 } else return 3;
 }
 command=fn_802D5BC0(2);
 if(command) {
 if(M2C_FIELD(lbl_804D8ED8,u16*,0x169a)) flags=(u8)(flags|2);
 M2C_FIELD(lbl_804D8ED8,u16*,0x1698)=arg0;
 fn_802ED1F4(command,flags);
 } else return 3;
 features=fn_802E2204();
 enabled=arg0&1;
 bits=features[0];
 low=features[1];
 bits=((bits<<8)&0xff00)+(low&0xe0);
 if(enabled^((bits>>5)&1)) {
 third=features[2]&0xfc;
 lowBits = low & 0x1f;
 value=bits&~0x20;
 if(enabled) value=bits|0x20;
 bytes[2]=third;
 bytes[1]=lowBits+(value&0xe0);
 bytes[0]=value>>8;
 fn_802E2184(bytes);
 }
 return 0;
}
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
s32 fn_802E2E30(s32 arg0) {
    extern u8 lbl_804D8ED8[];
    void *fn_802D5BC0(s32);
    u8 fn_802E1384();
    void fn_802EDC34(void *, u8);
    void *buffer;

    if ((arg0 != 0) && ((u32) arg0 != 1)) {
        return 5;
    }
    if (!(M2C_FIELD(lbl_804D8ED8, u8 *, 0x643) & 0x10)) {
        return 4;
    }
    if ((u32) arg0 != (u16) M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A4)) {
        if (fn_802E1384() != 0) {
            buffer = fn_802D5BC0(2);
            if (buffer) {
                fn_802EDC34(buffer, (u8) arg0);
                M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A4) = (u16) arg0;
            } else {
                return 3;
            }
        } else {
            return 6;
        }
    }
    return 0;
}
#pragma push
#pragma dont_inline on
s32 fn_802E2EE0(s32 arg0) {
    extern u8 lbl_804D8ED8[];
    void *fn_802D5BC0(s32);
    u8 fn_802E1384();
    void fn_802EDC94(void *, u8);
    void *buffer;

    if ((arg0 != 0) && ((u32) arg0 != 1)) {
        return 5;
    }
    if (!(M2C_FIELD(lbl_804D8ED8, u8 *, 0x643) & 0x20)) {
        return 4;
    }
    if ((u32) arg0 != (u16) M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A6)) {
        if (fn_802E1384() != 0) {
            buffer = fn_802D5BC0(2);
            if (buffer) {
                fn_802EDC94(buffer, (u8) arg0);
                M2C_FIELD(lbl_804D8ED8, u16 *, 0x16A6) = (u16) arg0;
            } else {
                return 3;
            }
        } else {
            return 6;
        }
    }
    return 0;
}
#pragma pop
s32 fn_802E2F90(s32 arg0) {
    extern u8 lbl_804D8ED8[];
    void *fn_802D5BC0(s32);
    u8 fn_802E1384();
    void fn_802EDC64(void *, s32);
    void *buffer;

    if ((arg0 != 0) && ((u32) arg0 != 1)) {
        return 5;
    }
    if (!(M2C_FIELD(lbl_804D8ED8, u8 *, 0x643) & 0x40)) {
        return 4;
    }
    if (fn_802E1384() == 0) {
        return 6;
    }
    buffer = fn_802D5BC0(2);
    if (buffer) {
        fn_802EDC64(buffer, arg0);
    } else {
        return 3;
    }
    return 0;
}

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
s32 fn_802E3028(u8 arg0,s32 arg1,s32 arg2) {
 extern u8 lbl_804D8ED8[]; extern char lbl_8041BD4C[];
 void *fn_802D5BC0(s32);
 void fn_802ED224(void*,u16,u16);
 void fn_802ED1F4(void*,u8);
 u8 *base=lbl_804D8ED8;
 u32 flags=0;
 void *p;
 if(arg0!=0 && arg0!=1U)return 5;
 if(lbl_804D8ED8[0x64e]<3U)return 12;
 if(!arg1)arg1=0x12;
 if(!arg2)arg2=0x800;
 if(lbl_804D8ED8[0x27c0]>=3U)fn_802D87E0((void*)0xd0002,lbl_8041BD4C,arg0,arg1,arg2);
 if(arg0==1U){
 if((u32)arg1<0x12U || arg1>0x1000U || (u32)arg2<0x12U || arg2>0x1000U || (u32)arg1>(u32)arg2)return 5;
 flags|=2;
 }
 if((u32)arg1!=M2C_FIELD(base,u16*,0x169c)||(u32)arg2!=M2C_FIELD(base,u16*,0x169e)){
 p=fn_802D5BC0(2);
 if(p){M2C_FIELD(base,u16*,0x169c)=arg1;M2C_FIELD(base,u16*,0x169e)=arg2;((void (*)(void*,u32,u32))fn_802ED224)(p,arg2,arg1);}
 else return 3;
 }
 p=fn_802D5BC0(2);
 if(p){
 if(M2C_FIELD(base,u16*,0x1698)) flags=(u8)(flags|1);
 M2C_FIELD(base,u16*,0x169a)=arg0;
 fn_802ED1F4(p,flags);
 }else return 3;
 return 0;
}
#pragma pop

#pragma pop
u16 fn_802E31B0(void) {
    extern u8 lbl_804D8ED8[10184];

    return lbl_804D8ED8[0x1848];
}

#pragma global_optimizer off
s32 fn_802E31C0(void) {
u8 fn_802E1384(void);
s32 fn_802EB744(void);
M2C_UNK fn_802D5CB0(s32);
u8 *q;
u8 *base=lbl_804D8ED8;
s32 result=0;
if(base[0x27C0]>=3) fn_802D8780((void*)0xD0002,lbl_8041BDA0);
if(!fn_802E1384()) return 6;
if(base[0x1848] && !(base[0x1848]&4)) {
base[0x1848]=0; base[0x1847]=0;
M2C_FIELD(base,s32*,0x16B4)=0;
M2C_FIELD(base,s32*,0x16B0)=0;
if(base[0x1844]) {
base[0x1844]=0;
base[0x1845]++;
} else if(!(u8)fn_802EB744()) result=3;
M2C_FIELD(base,s32*,0x16C0)++;
q=lbl_804D8ED8;
if(M2C_FIELD(q,s32*,0x16DC)) {
fn_802D5CB0(M2C_FIELD(q,s32*,0x16DC));
M2C_FIELD(q,s32*,0x16DC)=0;
}
M2C_FIELD(q,u16*,0x16E0)=0;
M2C_FIELD(q,u16*,0x16E2)=0;
}
return result;
}

#pragma opt_propagation on
#pragma opt_propagation off
#pragma opt_lifetimes on
s32 fn_802E32C8(void *arg0, void *arg1, void *arg2) {
extern u8 lbl_8041BDBC[];
s32 fn_802E3CDC(s32,u8*);
u8 *base=lbl_804D8ED8;
s32 result;
u8 active;
u8 a,b;
if(base[0x27c0]>=3U)fn_802D8800(0xd0002,lbl_8041BDBC,((u8*)arg0)[0],((u8*)arg0)[1],((u8*)arg0)[2],((u8*)arg0)[3]);
if(base[0x1848] || base[0x1844]) return 2;
if(((u8*)arg0)[0]!=0 && ((u8*)arg0)[0]!=1) return 5;
if(!fn_802E1384())return 6;
active=1;
a=((volatile u8*)arg0)[0]; b=((volatile u8*)arg0)[1]; ((volatile u8*)base)[6196]=a; ((volatile u8*)base)[6197]=b;
a=((volatile u8*)arg0)[2]; b=((volatile u8*)arg0)[3]; ((volatile u8*)base)[6198]=a; ((volatile u8*)base)[6199]=b;
a=((volatile u8*)arg0)[4]; b=((volatile u8*)arg0)[5]; ((volatile u8*)base)[6200]=a; ((volatile u8*)base)[6201]=b;
a=((volatile u8*)arg0)[6]; b=((volatile u8*)arg0)[7]; ((volatile u8*)base)[6202]=a; ((volatile u8*)base)[6203]=b;
((volatile u8*)base)[0x183c]=((volatile u8*)arg0)[8]; ((volatile u8*)base)[0x183d]=((volatile u8*)arg0)[9];
base[0x1847]=3;
*(void**)(base+0x16b0)=arg2;
*(void**)(base+0x16b4)=arg1;
base[0x183f]=0;
base[0x1848]=((u8*)arg0)[0]==1?1:2;
switch(((u8*)arg0)[3]) {
case 0:base[0x1847]=2;break;
case 1:case 2:base[0x1847]=active;((u8*)arg0)[3]=0;break;
default:return 5;
}
result=fn_802E3CDC(((u8*)arg0)[3],(u8*)arg0+4);
if((u8)result!=1)base[0x1847]=0;
return result;
}
#pragma opt_lifetimes off
#pragma opt_propagation on

#pragma push
#pragma dont_inline off
void fn_802E347C(void *arg0, s32 arg1) {
    s32 fn_8021864C(void *, void *, s32);
    u8 fn_802E435C(void *, void *, s32, s32, s32);
    extern u8 lbl_804D8ED8[];
    extern u8 lbl_8041BDF4[];
    u8 *p;
    u32 i;
    u8 *found;
    found = 0;
    if (M2C_FIELD(lbl_804D8ED8, u8 *, 0x27C0) >= 3) {
        ((void (*)(void *, const void *, u8, u8, u8, u8, u8, u8)) fn_802D8840)
            ((void *) 0xd0002, lbl_8041BDF4, ((u8 *) arg0)[0], ((u8 *) arg0)[1],
             ((u8 *) arg0)[2], ((u8 *) arg0)[3], ((u8 *) arg0)[4], ((u8 *) arg0)[5]);
    }
    p = BtmFindInquiryEntry3FE0(lbl_804D8ED8, arg0);
    if (p) found = p + 8;
    fn_802E435C(arg0, found, 1, 0x28, arg1);
}
#pragma pop
s32 fn_802E3564(void) {
 u8 fn_802EC248(void *); extern u8 lbl_804D8ED8[]; extern u8 lbl_8041BE34[];
 u8 *base=lbl_804D8ED8;
 if(base[0x27C0]>=3U) fn_802D8780((void *)0xD0002,lbl_8041BE34);
 if(base[0x16AE]&1) return fn_802EC248(base+0x16A8)?1:3;
 return 6;
}

#pragma dont_inline on
s16 *fn_802E35DC(void *arg0) {
    s32 fn_8021864C(void *, void *, s32);
    extern u8 lbl_8041BE54[];
    extern u8 lbl_804D8ED8[];
    u32 i;
    u8 *p = lbl_804D8ED8 + 0x16e4;
    u8 *a = arg0;

    if (M2C_FIELD(lbl_804D8ED8, u8 *, 0x27c0) >= 3) {
        ((void (*)(void *, const void *, u8, u8, u8, u8, u8, u8)) fn_802D8840)
            ((void *) 0xd0002, lbl_8041BE54, a[0], a[1], a[2], a[3], a[4], a[5]);
    }
    for (i = 0; i < 0xc; i++, p += 0x1c) {
        if (M2C_FIELD(p, u8 *, 0x1a) != 0 && fn_8021864C(p + 0xa, arg0, 6) == 0) {
            return (s16 *) (p + 8);
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma push
#pragma opt_dead_code off
u8 *fn_802E369C(void) {
    u8 *p;
    u16 i;

    for (p = lbl_804D8ED8 + 0x16E4, i = 0; i < 12; i++, p += 0x1C) {
        if (p[0x1A] != 0) return p + 8;
    }
    return 0;
}
#pragma pop
s32 fn_802E3754(s32 arg0) {
    u8 *p;
    u16 i;
    if (arg0 != 0) {
        i = (u16)((((u8 *)arg0 - 8) - (lbl_804D8ED8 + 0x16E4)) / 0x1C + 1);
        p = lbl_804D8ED8 + 0x16E4 + i * 0x1C;
        while (i < 12) {
            if (p[0x1A] != 0) return (s32)(p + 8);
            i++;
            p += 0x1C;
        }
        return 0;
    }
    for (p = lbl_804D8ED8 + 0x16E4, i = 0; i < 12; i++, p += 0x1C) {
        if (p[0x1A] != 0) return (s32)(p + 8);
    }
    return 0;
}

s32 fn_802E3890(s32 arg0) {
 s32 fn_8021864C(void *, void *, s32);
 u32 i;
 u8 *p;
 if(lbl_804D8ED8[0x1848] || lbl_804D8ED8[0x16AE] || lbl_804D8ED8[0x1844]) return 2;
 p=lbl_804D8ED8+0x16E4;
 for(i=0;i<12;i++,p+=0x1C) {
 if(p[0x1A] && (!arg0 || fn_8021864C(p+0xA,(void *)arg0,6)==0)) {
 p[0x1A]=0;
 if(*(void (**)(void *,s32))(lbl_804D8ED8+0x16BC)) (*(void (**)(void *,s32))(lbl_804D8ED8+0x16BC))(p+8,0);
 }
 }
 return 0;
}

static inline void fn_802E3960_ResetLinks(u8 *cb) {
 u32 i;
 u8 *p;
 for(i=0,p=cb+0x16E4;i<0xC;i++,p+=0x1C) {
  if(p[0x1A]!=0) {
   p[0x1A]=0;
   if(M2C_FIELD(cb,void**,0x16BC)!=0) {
    ((void (*)(void *,s32))M2C_FIELD(cb,void**,0x16BC))(p+8,0);
   }
  }
 }
}

static inline void fn_802E3960_ResetSco(u8 *cb) {
 M2C_UNK fn_802D5CB0(s32);
 if(M2C_FIELD(cb,void**,0x16DC)!=0) {
  fn_802D5CB0((s32)M2C_FIELD(cb,void**,0x16DC));
  M2C_FIELD(cb,void**,0x16DC)=0;
 }
 M2C_FIELD(cb,u16*,0x16E0)=0;
 M2C_FIELD(cb,u16*,0x16E2)=0;
}

#pragma push
#pragma scheduling 750
void fn_802E3960(void) {
 M2C_UNK fn_802D8E00(void *);
 M2C_UNK fn_802D5CB0(s32);
 M2C_UNK memset(void*,s32,s32);
 extern u8 lbl_804D8ED8[];
 u8 *base=lbl_804D8ED8;
 u32 i;
 u8 *p;
 u8 *ev;
 u8 data[0x100];
 u8 t;
 u8 zero;
 fn_802D8E00(base+0x16C4);
 if((t=base[0x1848])!=0) {
  zero=0;
  base[0x1848]=zero;
  if((u8)(t+0xFF)<=1 && M2C_FIELD(base,void**,0x16B0)!=0) {
   data[1]=zero;
   ((void (*)(void *))M2C_FIELD(base,void**,0x16B0))(data+1);
  }
 }
 if(M2C_FIELD(base,u8*,0x16AE)&1) {
  fn_802D8E00(base+0x1680);
  base[0x16AE]=0;
  memset(base+0x16A8,0,6);
  if(M2C_FIELD(base,void**,0x167C)!=0) {
   ev=data+4;
   *(s16*)ev=0xC;
   ((void (*)(void *))M2C_FIELD(base,void**,0x167C))(ev);
   M2C_FIELD(base,void**,0x167C)=0;
  }
 }
 if(base[0x1844]!=0) {
  base[0x1844]=0;
  if(M2C_FIELD(base,void**,0x16B8)!=0) {
   ev=data;
   *ev=0xC;
   ((void (*)(void *))M2C_FIELD(base,void**,0x16B8))(ev);
  }
 }
 base[0x1847]=0;
 base[0x1845]=0;
 M2C_FIELD(base,s32*,0x16B4)=0;
 for(i=0,p=lbl_804D8ED8+0x16E4;i<0xC;i++,p+=0x1C) {
  if(p[0x1A]!=0) {
   p[0x1A]=0;
   if(M2C_FIELD(lbl_804D8ED8,void**,0x16BC)!=0) {
    ((void (*)(void *,s32))M2C_FIELD(lbl_804D8ED8,void**,0x16BC))(p+8,0);
   }
  }
 }
 if(M2C_FIELD(lbl_804D8ED8,void**,0x16DC)!=0) {
  fn_802D5CB0((s32)M2C_FIELD(lbl_804D8ED8,void**,0x16DC));
  M2C_FIELD(lbl_804D8ED8,void**,0x16DC)=0;
 }
 M2C_FIELD(lbl_804D8ED8,u16*,0x16E0)=0;
 M2C_FIELD(lbl_804D8ED8,u16*,0x16E2)=0;
 M2C_FIELD(base,u16*,0x1698)=0;
 M2C_FIELD(base,u16*,0x169A)=0;
 M2C_FIELD(base,u16*,0x16A6)=0;
 M2C_FIELD(base,u16*,0x16A4)=0;
}
#pragma pop

#pragma global_optimizer reset

void fn_802E3AF8(void *arg0) {

}

#pragma push
#pragma scheduling 604
#pragma scheduling 7450
s32 fn_802E3AFC(void *arg0) {
    s32 fn_8021864C(void *, void *, s32);
    void *memcpy(void *, const void *, u32);
    extern u8 lbl_804D8ED8[];
    u8 *base;
    u16 count;
    u8 *entry;
    u16 i;

    base = lbl_804D8ED8;
    entry = M2C_FIELD(base, u8 **, 0x16DC);
    if ((M2C_FIELD(base, u8 *, 0x1848) & 4) || ((s32) entry == 0)) {
        return 0;
    }
    count = M2C_FIELD(base, u16 *, 0x16E0);
    i = 0;
    while (i < count) {
        if (fn_8021864C(entry + 4, arg0, 6) == 0 &&
            M2C_FIELD(entry, u32 *, 0) == M2C_FIELD(base, u32 *, 0x16C0)) {
            return 1;
        }
        i++;
        entry += 0xC;
    }
    if (i < M2C_FIELD(base, u16 *, 0x16E2)) {
        M2C_FIELD(entry, u32 *, 0) = M2C_FIELD(base, u32 *, 0x16C0);
        memcpy(entry + 4, arg0, 6);
        M2C_FIELD(base, u16 *, 0x16E0) = M2C_FIELD(base, u16 *, 0x16E0) + 1;
    }
    return 0;
}
#pragma scheduling reset
#pragma scheduling 604
#pragma pop

#pragma push
#pragma global_optimizer off
typedef struct {
    u32 age;
    u8 unk4[4];
    u8 unk8[2];
    u8 addr[6];
    u8 unk10[10];
    u8 used;
    u8 unk1B;
} Unk802E3BD8Ent;

static inline Unk802E3BD8Ent *fn_802E3BD8_init2(Unk802E3BD8Ent *p, void *addr) {
    void *memcpy(void *, const void *, unsigned long);
    M2C_UNK memset(void *, s32, s32);

    memset(p, 0, sizeof(Unk802E3BD8Ent));
    memcpy(p->addr, addr, 6);
    p->used = 1;
    return p;
}

static inline void *fn_802E3BD8_init(u8 *p, void *addr) {
    void *memcpy(void *, const void *, unsigned long);
    M2C_UNK memset(void *, s32, s32);

    memset(p, 0, 0x1C);
    memcpy(p + 0xA, addr, 6);
    p[0x1A] = 1;
    return p;
}

#pragma push
#pragma global_optimizer on
void *fn_802E3BD8(void *arg0) {
    void *memcpy(void *, const void *, unsigned long);
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804D8ED8[];
    u8 *p=lbl_804D8ED8+0x16E4;
    u8 *old=p;
    u8 i;
    u32 age=0xFFFFFFFF;
    for(i=0;i<12;i++,p+=0x1C) {
        if(!p[0x1A]) {
            memset(p,0,0x1C);
            memcpy(p+0xA,arg0,6);
            p[0x1A]|=1;
            return p;
        }
        if(*(u32 *)p<age) {old=p;age=*(u32 *)p;}
    }
    if(*(void **)(lbl_804D8ED8+0x16BC))
        (*(void (**)(void *,s32))(lbl_804D8ED8+0x16BC))(old+8,0);
    memset(old,0,0x1C);
    memcpy(old+0xA,arg0,6);
    old[0x1A]|=1;
    return old;
}
#pragma pop

#pragma global_optimizer off
s32 fn_802E3CDC(s32 arg0, u8 *arg1) {
void *fn_802D5BC0(s32);
M2C_UNK fn_802ECB7C();
void *memcpy(void*,const void*,u32);
u8 data[6]; void *buffer; s32 len=6; u8 *p=data;
buffer=fn_802D5BC0(2);
if(buffer) {
switch(arg0) {
case 1: memcpy(p,arg1,3);memcpy(data+3,arg1+3,3);break;
case 2: p=arg1;break;
case 0: len=0;break;
default:return 5;
}
lbl_804D8ED8[0x1844]=1;
fn_802ECB7C(buffer,1,arg0,p,len);
return 1;
}
return 3;
}

#pragma global_optimizer on
static inline void Fail802E3DC0(u8 *b, s32 err) { void fn_802E4258(s32); b[0x1844]=0; fn_802E4258(err); }
#pragma dont_inline off
#pragma opt_propagation off
#pragma scheduling 7400
#pragma dont_inline off
#pragma push
#pragma scheduling 7400
#pragma opt_propagation off
void fn_802E3DC0(u8 *arg0) {
 extern u8 lbl_8041BE88[];extern const u8 lbl_805753B8[4],lbl_805753BC[4];
 void fn_802E4258(s32);s32 fn_802EB69C(u8*,u8,u8);s32 fn_802EB7A4(s32,u32,u8*,u8,u8);
 s16 *fn_802D5A20(s32);M2C_UNK fn_802D5CB0(s32);M2C_UNK memset(void*,s32,s32);
 u8 *state;
 u8 status;u8 *base=lbl_804D8ED8;
 u8 *lap;
 void (*callback)(u8*)=M2C_FIELD(base,void(**)(u8*),0x16b8);
 if(base[0x1845]){base[0x1845]--;return;}
 if(base[0x1844]!=1)return;
 if(*arg0){
 if(base[0x27c0]>=2U)fn_802D87A0((void*)0xd0001,lbl_8041BE88,*arg0);
 status=10;
 }else status=0;
 if(!base[0x1847]){base[0x1844]=0;if(callback)callback(&status);return;}
 if(status){fn_802E4258(10);base[0x1844]=0;base[0x1848]=0;base[0x1847]=0;return;}
 if(base[0x1847]==1){
 status=fn_802E3CDC(base[0x1837],base+0x1838);
 if(status==1){base[0x1847]=2;}
 else{base[0x1844]=0;fn_802E4258(10);}
 return;
 }
 base[0x1847]=3;base[0x1844]=0;
 base[0x1836]=base[0x1836]>12U?12:base[0x1836];
 lap=(u8*)lbl_805753B8;
 if(base[0x1848]&1)lap=(u8*)lbl_805753BC;
 if(base[0x1848]&4){
 if(!(u8)fn_802EB7A4(M2C_FIELD(base,u16*,0x1842),M2C_FIELD(base,u16*,0x1840),lap,base[0x1835],base[0x1836]))fn_802E4258(3);
 }else{
 s16 *p;
 state=lbl_804D8ED8;
 p=M2C_FIELD(state,s16**,0x16dc);
 if(p){fn_802D5CB0((s32)p);M2C_FIELD(state,void**,0x16dc)=0;}
 M2C_FIELD(state,u16*,0x16e0)=M2C_FIELD(state,u16*,0x16e2)=0;
 p=fn_802D5A20(0x708);M2C_FIELD(base,void**,0x16dc)=p;
 if(p){M2C_FIELD(base,u16*,0x16e2)=150;memset(p,0,0x708);}
 if(!(u8)fn_802EB69C(lap,base[0x1835],0))fn_802E4258(3);
 }
}
#pragma pop
#pragma push
#pragma scheduling 7400
void fn_802E3FE0(u8 *arg0,s32 arg1) {
s32 fn_802E3AFC(void*);
void *fn_802E3BD8(void*);
s32 fn_802D6A90(void);
s32 fn_802EB744(void);
u8 address[6];
u8 cod[3];
u8 period,rep,count;
u8 *base;
u8 i;
u8 *entry;
u8 *result=0;
u8 c2,c1,c0;
u32 search;
u32 fresh=1;
void (*callback)(void*);
u8 scanMode=0;
u8 rssi=0;
u16 clock;
base=lbl_804D8ED8;
callback=M2C_FIELD(base,void (**)(void*),0x16b4);
if(lbl_804D8ED8[0x1848]) {
count=*arg0++;
for(i=0;i<count;i++) {
address[5]=arg0[0];address[4]=arg0[1];address[3]=arg0[2];address[2]=arg0[3];address[1]=arg0[4];address[0]=arg0[5];
rep=arg0[6];period=arg0[7];arg0+=8;
if(!arg1)scanMode=*arg0++;
cod[2]=arg0[0];cod[1]=arg0[1];cod[0]=arg0[2];
clock=arg0[3]+(arg0[4]<<8);arg0+=5;
if(arg1)rssi=*arg0++;
if(!(u8)fn_802E3AFC(address)) {
u8 (*filter)(void*,void*)=M2C_FIELD(base,u8 (**)(void*,void*),0x184c);
if(!filter || filter(address,cod)) {
entry=BtmFindInquiryEntry3FE0c(base,address,&search);
if(!entry) {entry=fn_802E3BD8(address);fresh=1;}
else if(M2C_FIELD(entry,u32*,4)==M2C_FIELD(base,u32*,0x16c0))fresh=0;
if(fresh==1) {
result=entry+8;
result[0xb]=rep;result[0xc]=period;result[0xd]=scanMode;
c0=cod[0];c1=cod[1];c2=cod[2];result[8]=c0;result[9]=c1;result[0xa]=c2;
M2C_FIELD(result,u16*,0)=clock|0x8000;
if(arg1)result[0xe]=rssi;else result[0xe]=0x7f;
M2C_FIELD(entry,s32*,0)=fn_802D6A90();
M2C_FIELD(entry,u32*,4)=M2C_FIELD(base,u32*,0x16c0);
lbl_804D8ED8[0x183f]++;
if(!(lbl_804D8ED8[0x1848]&4) && lbl_804D8ED8[0x1836] && lbl_804D8ED8[0x183f]==lbl_804D8ED8[0x1836])fn_802EB744();
entry[0x18]=0;
if(callback)callback(result);
if(M2C_FIELD(base,void (**)(void*,s32),0x16bc))M2C_FIELD(base,void (**)(void*,s32),0x16bc)(entry+8,1);
}
}
}
}
}
}
#pragma pop

#pragma global_optimizer off

#pragma global_optimizer off
#pragma dont_inline on
void fn_802E4258(s32 arg0) {
    extern u8 lbl_804D8ED8[];
    extern u8 lbl_8041BEC4[];
    s32 fn_802D5CB0(s32);
    u8 *state;
    u32 zero;
    u8 *base = lbl_804D8ED8;
    void (*cb)(u8 *);
    s32 value;
    void *p;

    cb = M2C_FIELD(base, void (**)(u8 *), 0x16B0);
    if (base[0x1848] == 0) {
        return;
    }
    M2C_FIELD(base, u32 *, 0x16C0) = M2C_FIELD(base, u32 *, 0x16C0) + 1;
    value = 0xA;
    if (arg0 == 0) {
        value = 0;
    }
    base[0x183E] = value;
    if (base[0x1848] & 4) {
        return;
    }
    state = lbl_804D8ED8;
    zero = 0;
    M2C_FIELD(base, u32 *, 0x16B4) = zero;
    base[0x1848] = zero;
    base[0x1847] = zero;
    M2C_FIELD(base, void **, 0x16B0) = (void *) zero;
    p = M2C_FIELD(state, void **, 0x16DC);
    if (p) {
        fn_802D5CB0((s32) p);
        M2C_FIELD(state, void **, 0x16DC) = (void *) zero;
    }
    M2C_FIELD(state, u16 *, 0x16E0) = 0;
    M2C_FIELD(state, u16 *, 0x16E2) = 0;
    if (lbl_804D8ED8[0x27C0] >= 5) {
        fn_802D87C0((void *) 0xD0004, lbl_8041BEC4, base[0x183E], base[0x183F]);
    }
    if (cb) {
        cb(base + 0x183E);
    }
}

u8 fn_802E435C(void *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_8021864C(void *,void *,s32);
void fn_802D8D90(void *,s16,s32);
s32 fn_802EC170(u8 *,s32,s32,u32);
void *memcpy(void *,const void *,u32);
u8 *base=lbl_804D8ED8;
s32 start=1;
s32 success=1;
s32 result=1;
s32 sent;
if(fn_802E1384()==0)return 6;
if(!(base[0x16AE]&arg2)){
if((u32)arg2==1){
if(base[0x16AE]){
if(fn_8021864C(arg0,base+0x16A8,6)==0)start=0;
else return 2;
}
M2C_FIELD(base,s32 *,0x167C)=arg4;
}else if(base[0x16AE])return 2;
if(start){
memcpy(base+0x16A8,arg0,6);
fn_802D8D90(base+0x1680,10,arg3);
if(arg1)sent=fn_802EC170(arg0,M2C_FIELD(arg1,u8 *,11),M2C_FIELD(arg1,u8 *,13),M2C_FIELD(arg1,u16 *,0)|0x8000);
else sent=fn_802EC170(arg0,1,0,0);
success=sent;
}
if((u8)success)base[0x16AE]=(s32)base[0x16AE]|arg2;
else result=3;
}else result=2;
return result;
}

#pragma push
#pragma scheduling 604
void fn_802E44AC(s32 arg0, u8 *arg1, u16 arg2, s32 arg3)
{
  M2C_UNK memset(void *, s32, s32);
  M2C_UNK fn_802D8E00(void *);
  u8 event[252];
  u8 *base;
  void (*callback)(void *);
  u8 flags;
  u8 *new_var;
  u8 *dst;
  u16 count;
  base = lbl_804D8ED8;
  callback = M2C_FIELD(base, void (**)(void *), 0x167c);
  flags = base[0x16ae];
  fn_802D8E00(base + 0x1680);
  base[0x16ae] = 0;
  new_var = event;
  if (!arg3)
  {
    dst = event + 4;
    count = (arg2 < 248U) ? (arg2) : (248);
    M2C_FIELD(new_var, u16 *, 2) = count;
    M2C_FIELD(new_var, u16 *, 0) = 0;
    while (count)
    {
      count--;
      *dst = *arg1;
      arg1++;
      dst++;
    }

  }
  else
  {
    M2C_FIELD(new_var, u16 *, 2) = 0;
    M2C_FIELD(new_var, u16 *, (248U * 0)) = 9;
    event[4] = 0;
  }
  memset(base + 0x16a8, 0, 6);
  if (flags & 1)
  {
    M2C_FIELD(base, void (**)(void *), 0x167c) = 0;
    if (callback != 0)
    {
      callback(new_var);
    }
  }
}
#pragma pop

#pragma global_optimizer reset

#pragma global_optimizer reset

void fn_802E4604(void) {
    void fn_802E44AC(s32, u8 *, u16, s32);
    void fn_802E7508(M2C_UNK, M2C_UNK, M2C_UNK);
    fn_802E44AC(0, 0, 0, 0x1F);
    fn_802E7508(0, 0, 0x1F);
}

M2C_UNK fn_802E4644(void) {
    M2C_UNK memset(void *, s32, s32);
    void fn_802E10F0(void);
    void fn_802E5334(void);
    void fn_802E73F8(s8);

    memset(lbl_804D8ED8, 0, 0x27C4);
    lbl_804D8ED8[0x27C0] = 0;
    fn_802E3AF8(lbl_804D8ED8);
    fn_802DECE0();
    fn_802E73F8(2);
    fn_802E5334();
    fn_802E10F0();
}

s32 fn_802E46A0(u8 flags, u8 *idx, void *cb) {
    u8 *p;
    s32 i;

    if (flags & 4) {
        if (*idx >= 2) {
            return 5;
        }
        (lbl_804D8ED8 + *idx * 8)[0x558] = 0;
        return 0;
    }
    p = lbl_804D8ED8;
    for (i = 0; i < 2; p += 8, i++) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cb == NULL) {
                    return 5;
                }
                *(void **)(lbl_804D8ED8 + i * 8 + 0x554) = cb;
            }
            (lbl_804D8ED8 + i * 8)[0x558] = flags;
            *idx = i;
            return 0;
        }
    }
    return 3;
}

#pragma push
#pragma global_optimizer on
#pragma opt_lifetimes off
s32 fn_802E475C(u32 arg0,void *arg1,BteLinkOptions *arg2) {
 extern const u8 lbl_805753C0[4],lbl_805753C4[4];
 s32 fn_8021864C(void*,void*,s32);s32 fn_802E4E28(u32,u8,void*);
 u32 i;u32 mode;u8 *p;u8 *state;s32 index;
 u16 a,b;
 if(arg0>=2U)arg0=0x80;
 if(!arg2)return 5;
 mode=arg2->flags&~0x10;
 for(i=0,p=lbl_804D8ED8+0x34;i<4;i++,p+=0x11c)if(p[0x119] && fn_8021864C(p+8,arg1,6)==0)break;
 index=(u8)i;
 if(index==4)return 7;
 state=lbl_804D8ED8+0x4cc+index*0x22;
 if((u8)mode){
 s32 n=(u8)mode-1;u8 *features=fn_802E2214();
 if(!(lbl_805753C4[n]&features[lbl_805753C0[n]]))return 4;
 }
 if((u8)mode==state[0x20] && (!(u8)mode || (arg2->value0>=M2C_FIELD(state,u16*,0x1e) && arg2->value2<=M2C_FIELD(state,u16*,0x1e))))return 0;
 if(arg0!=0x80 && ((lbl_804D8ED8+(u8)arg0*8)[0x558]&1)){
 const u16 *src=(const u16 *)arg2;
 u16 *dst=(u16*)(state+arg0*10);
 s32 j;
 for(j=0;j<2;++j){a=*src++;b=*src++;dst[0]=a;dst[1]=b;dst+=2;}
 *dst=*src;
 state[0x21]=1;
 }
 if(state[0x20]==1 || state[0x20]==4 || lbl_804D8ED8[0x564]!=4)return 13;
 return fn_802E4E28(arg0,index,arg2);
}
#pragma pop
#pragma opt_lifetimes reset

s32 fn_802E492C(void *arg0, u8 *arg1) {
    s32 fn_8021864C(void *, void *, s32);
    u32 i;
    s32 j;
    u8 *p = lbl_804D8ED8 + 0x34;

    for (i = 0; i < 4; i++, p += 0x11C) {
        if (p[0x119] && fn_8021864C(p + 8, arg0, 6) == 0) {
            break;
        }
    }
    j = (u8)i;
    if (j == 4) {
        return 7;
    }
    *arg1 = (lbl_804D8ED8 + j * 0x22)[0x4EC];
    return 0;
}

#pragma push
#pragma opt_propagation off
void fn_802E49E4(void) {
    void (*cb)(void *, s32, s32, s32) = NULL;
    s32 zero, state;
    register u8 i = lbl_804D8ED8[0x565];

    if (i != 0x80 && ((lbl_804D8ED8 + i * 8)[0x558] & 2)) {
        cb = *(void (**)(void *, s32, s32, s32))(lbl_804D8ED8 + i * 8 + 0x554);
    }
    zero = 0;
    state = 4;
    lbl_804D8ED8[0x558] = zero;
    lbl_804D8ED8[0x564] = state;
    lbl_804D8ED8[0x560] = zero;
    if (cb != NULL) {
        cb(lbl_804D8ED8 + 0x3C + state * 0x11C, 5, 12, 0);
    }
}
#pragma pop

void fn_802E4A5C(s32 arg0) {
    typedef struct { u8 d[0x22]; } Ent;
    M2C_UNK memset(void *, s32, s32);
    u8 *p = (u8 *)&((Ent *)(lbl_804D8ED8 + 0x4CC))[arg0];
    memset(p, 0, 0x22);
    p[0x20] = 0;
}

typedef struct BteRec5u16 { u16 v[5]; } BteRec5u16;
typedef struct BteRangeFlags { u8 high : 3; u8 special : 1; u8 low : 4; } BteRangeFlags;

#pragma global_optimizer off
s32 fn_802E4AAC(void *arg0, void *arg1, void *arg2) {
extern u8 lbl_803D7E88[];
u8 r8, r9;
u16 b, a;
u16 v4, v2, v0;
if (arg0 == 0) {
a=((volatile u16 *)arg1)[0];b=((volatile u16 *)arg1)[1];
((volatile u16 *)arg2)[0]=a;((volatile u16 *)arg2)[1]=b;
a=((volatile u16 *)arg1)[2];b=((volatile u16 *)arg1)[3];
((volatile u16 *)arg2)[2]=a;((volatile u16 *)arg2)[3]=b;
((volatile u16 *)arg2)[4]=((volatile u16 *)arg1)[4];
return (s32)arg1;
}
r9 = ((u8 *)arg1)[8];
if (r9 == 0 || (r8 = ((u8 *)arg0)[8]) == 0) return 0;
if (r8 & 0x10) {
a=((volatile u16 *)arg0)[0];b=((volatile u16 *)arg0)[1];
((volatile u16 *)arg2)[0]=a;((volatile u16 *)arg2)[1]=b;
a=((volatile u16 *)arg0)[2];b=((volatile u16 *)arg0)[3];
((volatile u16 *)arg2)[2]=a;((volatile u16 *)arg2)[3]=b;
((volatile u16 *)arg2)[4]=((volatile u16 *)arg0)[4];
((BteRangeFlags *)((u8 *)arg2 + 8))->special = 0;
return (s32)arg2;
}
if (r9 & 0x10) {
a=((volatile u16 *)arg1)[0];b=((volatile u16 *)arg1)[1];
((volatile u16 *)arg2)[0]=a;((volatile u16 *)arg2)[1]=b;
a=((volatile u16 *)arg1)[2];b=((volatile u16 *)arg1)[3];
((volatile u16 *)arg2)[2]=a;((volatile u16 *)arg2)[3]=b;
((volatile u16 *)arg2)[4]=((volatile u16 *)arg1)[4];
((BteRangeFlags *)((u8 *)arg2 + 8))->special = 0;
return (s32)arg2;
}
switch ((s32)lbl_803D7E88[(u8)(r9 + (r8 - 1) * 3 - 1)]) {
case 1:
a=((volatile u16 *)arg0)[0];b=((volatile u16 *)arg0)[1];
((volatile u16 *)arg2)[0]=a;((volatile u16 *)arg2)[1]=b;
a=((volatile u16 *)arg0)[2];b=((volatile u16 *)arg0)[3];
((volatile u16 *)arg2)[2]=a;((volatile u16 *)arg2)[3]=b;
((volatile u16 *)arg2)[4]=((volatile u16 *)arg0)[4];
return (s32)arg0;
case 2:
a=((volatile u16 *)arg1)[0];b=((volatile u16 *)arg1)[1];
((volatile u16 *)arg2)[0]=a;((volatile u16 *)arg2)[1]=b;
a=((volatile u16 *)arg1)[2];b=((volatile u16 *)arg1)[3];
((volatile u16 *)arg2)[2]=a;((volatile u16 *)arg2)[3]=b;
((volatile u16 *)arg2)[4]=((volatile u16 *)arg1)[4];
return (s32)arg1;
case 3:
M2C_FIELD(arg2,u8*,8)=r8;
v0 = M2C_FIELD(arg1,u16*,0);
if (M2C_FIELD(arg0,u16*,0) < v0) v0 = M2C_FIELD(arg0,u16*,0);
M2C_FIELD(arg2,u16*,0)=v0;
v2 = M2C_FIELD(arg1,u16*,2);
if (M2C_FIELD(arg0,u16*,2) > v2) v2 = M2C_FIELD(arg0,u16*,2);
M2C_FIELD(arg2,u16*,2)=v2;
if (M2C_FIELD(arg2,u16*,0) < v2) return 0;
if (M2C_FIELD(arg2,u8*,8) == 2) {
v0 = M2C_FIELD(arg1,u16*,4);
if (M2C_FIELD(arg0,u16*,4) > v0) v0 = M2C_FIELD(arg0,u16*,4);
M2C_FIELD(arg2,u16*,4)=v0;
v4 = M2C_FIELD(arg1,u16*,6);
if (M2C_FIELD(arg0,u16*,6) > v4) v4 = M2C_FIELD(arg0,u16*,6);
M2C_FIELD(arg2,u16*,6)=v4;
}
return (s32)arg2;
default:
return 0;
}
}
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation on
u32 fn_802E4CC8(u32 arg0, BteLocalInfo2138 *arg1, BteLocalInfo2138 *arg2, BteLocalInfo2138 *arg3) {
 s32 fn_802E4AAC(void*,void*,void*);
 u8 *base;
 BteLocalInfo2138 *p;
 s32 i;
u16 b,a;
 BteLocalInfo2138 *current=0;
 if(arg2 && (((u8*)arg2)[8]&16)) {
 a=((volatile u16 *)arg2->values)[0];b=((volatile u16 *)arg2->values)[1];
((volatile u16 *)arg3->values)[0]=a;((volatile u16 *)arg3->values)[1]=b;
a=((volatile u16 *)arg2->values)[2];b=((volatile u16 *)arg2->values)[3];
((volatile u16 *)arg3->values)[2]=a;((volatile u16 *)arg3->values)[3]=b;
arg3->values[4]=arg2->values[4];
 { u32 flags=((u8*)arg3)[8] & ~16U; ((u8*)arg3)[8]=flags; return flags; }
 }
 p=arg1; base=lbl_804D8ED8;
 for(i=0;i<2;i++,base+=8,p++) {
 if(base[0x558]&1) {
 if(!((u8*)p)[8]) return 0;
 if(!fn_802E4AAC(current,p,arg3)) return 0;
 current=arg3;
 }
 }
 if(!current) {
 if(arg2) {a=((volatile u16 *)arg2->values)[0];b=((volatile u16 *)arg2->values)[1];
((volatile u16 *)arg3->values)[0]=a;((volatile u16 *)arg3->values)[1]=b;
a=((volatile u16 *)arg2->values)[2];b=((volatile u16 *)arg2->values)[3];
((volatile u16 *)arg3->values)[2]=a;((volatile u16 *)arg3->values)[3]=b;
arg3->values[4]=arg2->values[4];}
 else return 0;
 }else if(arg0==0x80 && !fn_802E4AAC(arg2,current,arg3)) return 0;
 return ((u8*)arg3)[8];
}
#pragma pop

#pragma global_optimizer off
s32 fn_802E4E28(u32 arg0,u8 index,void *arg2){
void *fn_802D5BC0(s32);M2C_UNK fn_802D5CB0(s32);
s32 fn_802EC820(BteCommandHeader*,u32);s32 fn_802EC958(void*,u16);
s32 fn_802EC6A0(BteCommandHeader*,s32,s32,u32);s32 fn_802EC754(void*,s32,s32,s32,s32,u32);
u8 fn_802EC8A4(BteCommandPacket*,s16,s16,u16);
BteLocalInfo2138 info;
u8 idx=index;
u32 mode=arg0;
u8 *p;
u8 change=0;u32 state;void *packet;u16 interval;
state=fn_802E4CC8(mode,(BteLocalInfo2138*)(p=(lbl_804D8ED8+idx*0x22)+0x4cc),arg2,&info);
((u8*)&info)[8]=state;
if(p[0x20]==(u8)state){
if(!(u8)state)goto unchanged;
interval=M2C_FIELD(p,u16*,0x1e);
if(info.values[0]>=interval && info.values[1]<=interval){unchanged:return 13;}
change=1;
}
p[0x21]=change;
if((u8)state && p[0x20])p[0x21]=1;
packet=fn_802D5BC0(2);if(!packet)return 3;
if(p[0x21]==1)((u8*)&info)[8]=0;
lbl_804D8ED8[0x564]=idx;lbl_804D8ED8[0x565]=mode;
switch(((u8*)&info)[8]){
case 0:switch(p[0x20]){
case 2:fn_802EC820(packet,M2C_FIELD(lbl_804D8ED8+idx*0x11c,u16*,0x34));break;
case 3:fn_802EC958(packet,M2C_FIELD(lbl_804D8ED8+idx*0x11c,u16*,0x34));break;
default:lbl_804D8ED8[0x564]=4;break;}break;
case 1:fn_802EC6A0(packet,M2C_FIELD(lbl_804D8ED8+idx*0x11c,u16*,0x34),info.values[0],info.values[1]);break;
case 2:fn_802EC754(packet,M2C_FIELD(lbl_804D8ED8+idx*0x11c,u16*,0x34),info.values[0],info.values[1],info.values[2],info.values[3]);break;
case 3:((u8 (*)(void*,u16,u16,u16))fn_802EC8A4)(packet,M2C_FIELD(lbl_804D8ED8+idx*0x11c,u16*,0x34),info.values[0],info.values[1]);break;
default:lbl_804D8ED8[0x564]=4;break;
}
if(lbl_804D8ED8[0x564]==4)fn_802D5CB0((s32)packet);
return 1;
}
#pragma global_optimizer reset

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_802E505C(s32 arg0) {
#pragma global_optimizer off
#pragma opt_lifetimes on
    u8 state = lbl_804D8ED8[0x564];
    u8 *p;
    u8 *q;
    u8 vstatus;
    s32 status;

    if (state >= 4) return;
    p = lbl_804D8ED8 + state * 0x22;
    if (arg0 == 0) {
        status = 4;
        vstatus = 4;
        p[0x4EC] = vstatus;
    } else {
        status = 5;
    }
    if (lbl_804D8ED8[0x565] != 0x80) {
        q = lbl_804D8ED8 + lbl_804D8ED8[0x565] * 8;
        if (q[0x558] & 2) {
            (*(void (**)(void *, s32, s32, s32))(q + 0x554))(
                lbl_804D8ED8 + 0x3C + lbl_804D8ED8[0x564] * 0x11C,
                status, 0, arg0);
        }
    }
    lbl_804D8ED8[0x564] = 4;
#pragma opt_lifetimes off
#pragma global_optimizer reset
}
#pragma opt_lifetimes reset
#pragma push
#pragma global_optimizer off
void fn_802E510C(u8 status,u8 handle,u8 mode,u16 interval) {
 s32 fn_802E6084(void);
 s32 fn_802EBFD8(s32,u16);
 s32 fn_802EC0E4(BteHandleC0E4,s8);
 s32 fn_802EC9DC(void*,s8);
 s32 fn_802E4E28(u32,u8,void*);
 u8 *link;
 s32 offset;
 u8 index=(u8)fn_802DECFC(handle);
 u8 *state,*request,*entry,*device,*address;
 struct { u8 *p; } tail;
 s32 i;
 if((s32)index<4) {
 offset=index*0x11C;link=lbl_804D8ED8+offset;
 if(mode==0 && *(u16*)(link+0x38)!=0 && (u8)fn_802E6084()==0){
 *(u16*)(link+0x38)=0;
 if(lbl_804D8ED8[0x27C0]>=5U)fn_802D87C0((void*)0xD0004,lbl_8041BF00,handle,*(u16*)(link+0x36));
 fn_802EBFD8(*(u16*)(link+0x34),*(u16*)(link+0x36));
 }
 state=lbl_804D8ED8+index*0x22;
 state[0x4EC]=mode;*(u16*)(state+0x4EA)=interval;
 for(i=0,request=state+0x4CC;i<2;i++,request+=0xA) {
 if(mode==0 && request[8]==1)request[8]=0;
 }
 if(state[0x4ED]==1)fn_802E4E28(0x80,index,0);
 for(i=0,entry=lbl_804D8ED8;i<2;i++,entry+=8){
 if(entry[0x558]&2)M2C_FIELD(entry,void (**)(void*,u8,u16,u8),0x554)(link+0x3C,mode,interval,status);
 }
 tail.p=lbl_804D8ED8+offset;
 if(tail.p[0x14F]==1){
 address=tail.p+0x3C;device=fn_802E0ED0(address);
 if(device && (device[0x76]&4)){
 if((u8)fn_802EC0E4(handle,0)){tail.p[0x14F]=2;return;}
 }else{
 if((u8)((s32 (*)(void*,u8))fn_802EC9DC)(address,(u8)((lbl_804D8ED8+offset)[0x14E]==0))){tail.p[0x14F]=0;return;}
 }
 tail.p[0x14F]=0;
 if(M2C_FIELD(lbl_804D8ED8,void (**)(void*),0x62C)){
 lbl_804D8ED8[0x624]=status;
 M2C_FIELD(lbl_804D8ED8,void (**)(void*),0x62C)(lbl_804D8ED8+0x624);
 M2C_FIELD(lbl_804D8ED8,void (**)(void*),0x62C)=0;
 }
 }
 }
}
#pragma pop

#pragma scheduling 740
#pragma scheduling 745
#pragma scheduling 7410
#pragma scheduling 745
#pragma scheduling 7400
#pragma scheduling 7400
#pragma scheduling gekko
void fn_802E5334(void) {
    typedef struct { s32 a, b, c, d; } Blk16;
    extern u8 lbl_803D7E98[];
    extern u8 lbl_804D8ED8[];

    M2C_FIELD(lbl_804D8ED8, u16 *, 0x18F6) = 0xFFFF;
    M2C_FIELD(lbl_804D8ED8, Blk16 *, 0x18F8) = *(Blk16 *)lbl_803D7E98;
    M2C_FIELD(lbl_804D8ED8, u8 *, 0x1909) = 2;
}
#pragma scheduling reset
#pragma scheduling 745
#pragma scheduling 745
#pragma scheduling 745

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off
void fn_802E5378(u32 arg0,u8 arg1,u8 *arg2,BteSyncOptions *arg3){
void *fn_802D5BC0(s32);void fn_802E0804(s32);
void fn_802EBAB8(u8*,u8*,u8);void fn_802EC640(u8*,u8*,u8);void fn_802EBA58(u8*,u8*,u8);
void fn_802EC558(void*,u8*,u32,u32,s16,u16,u8,u16);
extern u8 lbl_8041BF40[];
u8 *p=0,*packet,*base;u16 flags,a,b;s32 both;
packet=fn_802D5BC0(2);
if(!packet){if(lbl_804D8ED8[0x27c0]>=1)fn_802D8780((void*)0xd0000,lbl_8041BF40);return;}
if(arg0<3){base=lbl_804D8ED8+arg0*0x34;p=base+0x1854;}
if(arg1){
if(p)M2C_FIELD(p,u16*,8)=(M2C_FIELD(p,u16*,8)==2);
if(!lbl_804D8ED8[0x1908])fn_802EBAB8(packet,arg2,arg1);
else fn_802EC640(packet,arg2,arg1);return;
}
fn_802E0804(1);M2C_FIELD(p,u16*,8)=3;
if(lbl_804D8ED8[0x1908] && p[0x2e]==2){
if(arg3){u32 t1,t0;t0=M2C_FIELD(arg3,volatile u32*,0);t1=M2C_FIELD(arg3,volatile u32*,4);M2C_FIELD(p,u32*,0x14)=t0;M2C_FIELD(p,u32*,0x18)=t1;t0=M2C_FIELD(arg3,volatile u32*,8);t1=M2C_FIELD(arg3,volatile u32*,12);M2C_FIELD(p,u32*,0x1c)=t0;M2C_FIELD(p,u32*,0x20)=t1;}
a=M2C_FIELD(lbl_804D8ED8,u16*,0x1904);M2C_FIELD(p,u16*,0x20)=a;
b=M2C_FIELD(lbl_804D8ED8,u16*,0x656);both=a&b;flags=both&0x3f;
if(!(both&0x38))flags|=8;
if(lbl_804D8ED8[0x636]>=3)flags|=(a|b)&0x3c0;
((void (*)(void*,u8*,u32,u32,u16,u16,u8,u16))fn_802EC558)(packet,arg2,M2C_FIELD(p,u32*,0x14),M2C_FIELD(p,u32*,0x18),M2C_FIELD(p,u16*,0x1c),M2C_FIELD(p,u16*,0x1e),p[0x22],flags);
M2C_FIELD(p,u16*,0x20)=flags;
}else fn_802EBA58(packet,arg2,0);
}
#pragma pop
#pragma push
#pragma dont_inline off
static inline u32 BteStart5554(u16 handle,u8 *p) {
void fn_802E0804(s32);s32 fn_802EB9CC(s32,u16);s32 fn_802EC45C(s16,u32,u32,s16,s16,u8,u16);
u16 mask;u32 result;
fn_802E0804(1);
if(lbl_804D8ED8[0x1908]==0) {
if((u8)fn_802EB9CC(handle,(M2C_FIELD(p,u16*,0x20)<<5)&0xE0)==0)result=3;else goto success5554;
} else {
mask=M2C_FIELD(p,u16*,0x20)&M2C_FIELD(lbl_804D8ED8,u16*,0x656)&0x3F;
if(lbl_804D8ED8[0x636]>=3)mask|=(M2C_FIELD(p,u16*,0x20)|M2C_FIELD(lbl_804D8ED8,u16*,0x656))&0x3C0;
if(lbl_804D8ED8[0x27C0]>=3)fn_802D8840((void*)0xD0002,lbl_8041BFCC,M2C_FIELD(p,u32*,0x14),M2C_FIELD(p,u32*,0x18),M2C_FIELD(p,u16*,0x1C),M2C_FIELD(p,u16*,0x1E),p[0x22],mask);
if((u8)((s32(*)(u16,u32,u32,u16,u16,u8,u16))fn_802EC45C)(handle,M2C_FIELD(p,u32*,0x14),M2C_FIELD(p,u32*,0x18),M2C_FIELD(p,u16*,0x1C),M2C_FIELD(p,u16*,0x1E),p[0x22],mask)==0)result=3;
else {M2C_FIELD(p,u16*,0x20)=mask;success5554: result=1;}
}
return result;
}
#pragma pop
void fn_802E5554(s32 arg0,u32 arg1,s32 arg2) {
u16 fn_802DFC58(void*);void fn_802E0804(s32);s32 fn_802EB9CC(s32,u16);
s32 fn_802EC45C(s16,u32,u32,s16,s16,u8,u16);
u32 i=0;u8 *p=lbl_804D8ED8+0x1854;u16 handle;u32 result;
do {
if(M2C_FIELD(p,u16*,8)==6 && arg2==0 && arg0==0) {
handle=fn_802DFC58(p+0x28);
if(arg1==handle) {
if(lbl_804D8ED8[0x27C0]>=3)fn_802D87C0((void*)0xD0002,lbl_8041C01C,handle,lbl_804D8ED8[0x1909]);
fn_802E0804(1);
if(lbl_804D8ED8[0x1908]==0) {
if((u8)fn_802EB9CC(handle,(M2C_FIELD(p,u16*,0x20)<<5)&0xE0)==0)result=3;else goto success;
} else {
u16 mask,b,a;
b=M2C_FIELD(lbl_804D8ED8,u16*,0x656);
a=M2C_FIELD(p,u16*,0x20);
mask=a&b&0x3F;
if(lbl_804D8ED8[0x636]>=3)mask|=(a|b)&0x3C0;
if(lbl_804D8ED8[0x27C0]>=3)fn_802D8840((void*)0xD0002,lbl_8041BFCC,M2C_FIELD(p,u32*,0x14),M2C_FIELD(p,u32*,0x18),M2C_FIELD(p,u16*,0x1C),M2C_FIELD(p,u16*,0x1E),p[0x22],mask);
if((u8)((s32(*)(u16,u32,u32,u16,u16,u8,u16))fn_802EC45C)(handle,M2C_FIELD(p,u32*,0x14),M2C_FIELD(p,u32*,0x18),M2C_FIELD(p,u16*,0x1C),M2C_FIELD(p,u16*,0x1E),p[0x22],mask)==0)result=3;
else {M2C_FIELD(p,u16*,0x20)=mask;success: result=1;}
}
if(result==1)M2C_FIELD(p,u16*,8)=3;
}
}
i++;p+=0x34;
}while(i<3);
}

#pragma optimization_level 4
#pragma global_optimizer on
#pragma scheduling 750
#pragma opt_loop_align off
#pragma scheduling 604
typedef const void *Arg802E56E0;
void fn_802E56E0(u8 *arg0, Arg802E56E0 arg1, u8 arg2) {
s32 fn_8021864C(void*,void*,s32);
void *memcpy(void*,const void*,u32);
BteSyncRequest event;
BteSyncRecord *q;
u16 j;
BteSyncRecord *p;
u32 i;
i=0; p=(BteSyncRecord*)(lbl_804D8ED8+0x1854);
do {
u32 state=p->state;
if(((state==1 && p->flagD) || state==3) && fn_8021864C(p->address,arg0,6)==0) {
p->flagD=1; p->type=arg2;
memcpy(p->address,arg0,6);
if(!p->callback){fn_802E5378((u16)i,0,arg0,0);return;}
memcpy(event.address,arg0,6);memcpy(event.deviceClass,arg1,3);
p->state=2;event.type=arg2;event.index=i;
p->callback(2,&event);return;
} i++;p++;
}while(i<3);
if(*(void**)(lbl_804D8ED8+0x1850)){
q=(BteSyncRecord*)(lbl_804D8ED8+0x1854);
for(j=0;j<3;j++,q++){
if(!q->state){q->flagC=0;q->state=1;q->type=arg2;memcpy(q->address,arg0,6);q->flagD=1;break;}
}
if(j<3){(*(void(**)(u16))(lbl_804D8ED8+0x1850))(j);return;}
}
if(lbl_804D8ED8[0x27c0]>=2)fn_802D8780((void*)0xd0001,lbl_8041C06C);
fn_802E5378(3,13,arg0,0);
}
#pragma scheduling reset
#pragma global_optimizer reset

#pragma opt_store_scheduling on
void fn_802E58C0(u8 arg0, void *arg1, s32 arg2, void *arg3) {
    extern u8 lbl_804D8ED8[];
    s32 fn_8021864C(void *, void *, s32);
    s32 fn_802E5D68(u16, void *, u16, u16);
    u8 *entry = lbl_804D8ED8 + 0x1854;
    const u8 *info = arg3;
    u16 buf[3];
    u16 state;
 u16 a,b;
    s32 flag = 0;
    u32 i;
    u32 j;

    M2C_FIELD(lbl_804D8ED8, u16 *, 0x18F6) = arg0;
    for (i = 0; i < 3; i++, entry += 0x34) {
        state = M2C_FIELD(entry, u16 *, 8);
        if ((u16) (state + 0xFFFF) <= 2U && entry[0xD] != 0 &&
            ((s32)arg1 == 0 || fn_8021864C(entry + 0x28, arg1, 6) == 0)) {
            if (arg0 != 0) {
                if (state == 3) {
                    if ((u32)arg0 == 0x23) break;
                    M2C_FIELD(entry, u16 *, 8) = 0;
                    ((void (*)(u16)) M2C_FIELD(entry, void **, 4))((u16) i);
                } else {
                    M2C_FIELD(entry, u16 *, 8) = 1;
                }
            } else {
                if (state == 1) {
                    flag = 1;
                }
                M2C_FIELD(entry, u16 *, 8) = 4;
                M2C_FIELD(entry, u16 *, 0xA) = (u16) arg2;
                if (M2C_FIELD((void *) (u32) lbl_804D8ED8, u8 *, 0x1908) == 0) {
                    entry[0x2E] = 0;
                    if (flag) {
                        buf[1] = M2C_FIELD(entry, u16 *, 0x20);
                        buf[0] = M2C_FIELD(entry, u16 *, 0x1C);
                        ((u8 *) buf)[4] = entry[0x22];
                        fn_802E5D68((u16) i, buf, buf[0], buf[1]);
                    }
                } else if ((s32)arg3 != 0) {
                    for (j = 0; j < 2; j++) {
                        a = M2C_FIELD(info, u16 *, j * 4);
                        b = M2C_FIELD(info, u16 *, j * 4 + 2);
                        M2C_FIELD(entry, u16 *, 36 + j * 4) = a;
                        M2C_FIELD(entry, u16 *, 38 + j * 4) = b;
                    }
                    M2C_FIELD(entry, u16 *, 0x2C) = M2C_FIELD(info, u16 *, 8);
                    M2C_FIELD(entry, u16 *, 0x2E) = M2C_FIELD(info, u16 *, 0xA);
                    M2C_FIELD(entry, u16 *, 0x30) = M2C_FIELD(info, u16 *, 0xC);
                }
                ((void (*)(u16)) M2C_FIELD(entry, void **, 0))((u16) i);
            }
            break;
        }
    }
}
#pragma opt_store_scheduling reset

#pragma push
#pragma dont_inline off
#pragma always_inline on
s32 fn_802E5A60(u32 arg0) {
    u8 fn_802EB944(s32, BteArg944);
    u8 *base = lbl_804D8ED8 + arg0 * 0x34;
    u16 state;

    if (arg0 >= 3U || (state = *(u16*)(base + 0x185C)) == 0) return 7;
    if (*(u16*)(base + 0x185E) == 0xFFFF || state == 6) {
        *(u16*)(base + 0x185E) = 0xFFFF;
        *(u16*)(base + 0x185C) = 0;
        *(u32*)(base + 0x1864) = 0;
        return 0;
    }
    *(u16*)(base + 0x185C) = 5;
    if (!fn_802EB944(*(u16*)(base + 0x185E), 0x13)) {
        *(u16*)(base + 0x185C) = state;
        return 3;
    }
    return 1;
}
#pragma pop
void fn_802E5B18(s32 arg0) {
    s32 fn_8021864C(void *, void *, s32);
    s32 fn_802E5A60(u32);
    extern u8 lbl_804D8ED8[];
    u8 *p;
    u16 i;

    p = lbl_804D8ED8 + 0x1854;
    for (i = 0; i < 3; i++, p += 0x34) {
        if (M2C_FIELD(p, u8 *, 0xD) != 0 && fn_8021864C(p + 0x28, (void *) arg0, 6) == 0) {
            fn_802E5A60(i);
        }
    }
}

#pragma global_optimizer off
void fn_802E5B9C(u32 arg0, s16 arg1) {
    void fn_802E0804(s32);
    u8 *base = lbl_804D8ED8;
    u8 n = 0;
    s32 v;
    u8 *p;
    u16 i;
    u16 zero;

    M2C_FIELD(base, volatile u16 *, 0x18F6) = arg1;
    v = M2C_FIELD(base, volatile u16 *, 0x185C);
    switch (v) {
    case 2: case 3: case 4: case 5: case 6:
        n++;
        break;
    }
    v = M2C_FIELD(base, u16 *, 0x1890);
    switch (v) {
    case 2: case 3: case 4: case 5: case 6:
        n++;
        break;
    }
    v = M2C_FIELD(base, u16 *, 0x18C4);
    switch (v) {
    case 2: case 3: case 4: case 5: case 6:
        n++;
        break;
    }
    if (n <= 1) {
        fn_802E0804(0);
    }
    p = lbl_804D8ED8 + 0x1854;
    for (i = 0; i < 3; i++, p += 0x34) {
        if (M2C_FIELD(p, u16 *, 8) != 0 && M2C_FIELD(p, u16 *, 8) != 1 &&
            M2C_FIELD(p, u16 *, 0xA) == arg0) {
            zero = 0;
            M2C_FIELD(p, u16 *, 8) = zero;
            M2C_FIELD(p, s16 *, 0xA) = -1;
            M2C_FIELD(p, u8 *, 0xD) = zero;
            M2C_FIELD(p, u32 *, 0x10) = zero;
            (*(void (**)(u16)) (p + 4))(i);
            return;
        }
    }
}
#pragma global_optimizer reset
void fn_802E5CB0(void *arg0) {
    s32 fn_8021864C(void *, void *, s32);
    extern u8 lbl_804D8ED8[];
    u8 *p = lbl_804D8ED8 + 0x1854;
    u16 i;
    u16 zero = 0;

    for (i = 0; i < 3; i++, p += 0x34) {
        if (M2C_FIELD(p, u16 *, 8) != 0 &&
            (arg0 == 0 || (fn_8021864C(p + 0x28, arg0, 6) == 0 && M2C_FIELD(p, u8 *, 0xD) != 0))) {
            M2C_FIELD(p, u16 *, 8) = zero;
            M2C_FIELD(p, u32 *, 0x10) = zero;
            (*(void (**)(u16)) (p + 4))(i);
        }
    }
}
#pragma dont_inline reset

void fn_802E5D64(void) {
    M2C_UNK fn_802D5CB0();
    fn_802D5CB0();
}

static inline u16 *fn_802E5D68_Opts(u8 *p) {
    union { u8 *b; u16 *h; } u;
    u.b = p + 0x1868;
    return u.h;
}

static inline u8 *fn_802E5D68_Base(u16 i) {
    union { u8 *b; u32 *w; } u;
    u.b = lbl_804D8ED8 + i * 0x34;
    return u.b;
}

#pragma global_optimizer off
static inline s32 fn_802E5D68_Setup(u8 *p,u8 *opts,void *arg1){
extern u8 lbl_8041BF40[];
s32 fn_802EBFD8(s32,u16);
s32 fn_802EC45C(s16,u32,u32,s16,s16,u8,u16);
u8 *str=lbl_8041BF40;
u16 mask;
u16 requested;
if(!p[0x1882] || !lbl_804D8ED8[0x1908]){
M2C_FIELD(opts,u16*,12)=M2C_FIELD(arg1,u16*,2)&(M2C_FIELD(lbl_804D8ED8,u16*,0x656)&7);
if(lbl_804D8ED8[0x27c0]>=3)fn_802D87C0((void*)0xd0002,str+0x248,M2C_FIELD(p,u16*,0x185e),M2C_FIELD(opts,u16*,12));
if(!(u8)fn_802EBFD8(M2C_FIELD(p,u16*,0x185e),(M2C_FIELD(opts,u16*,12)<<5)&0xe0))return 3;
}else{
requested=M2C_FIELD(arg1,u16*,2);
mask=(u16)(requested&M2C_FIELD(lbl_804D8ED8,u16*,0x656))&0x3f;
if(lbl_804D8ED8[0x636]>=3)mask|=(requested|M2C_FIELD(lbl_804D8ED8,u16*,0x656))&0x3c0;
if(lbl_804D8ED8[0x27c0]>=3)fn_802D87A0((void*)0xd0002,str+0x28c,M2C_FIELD(p,u16*,0x185e));
if(lbl_804D8ED8[0x27c0]>=3)fn_802D8840((void*)0xd0002,str+0x8c,M2C_FIELD(opts,u32*,0),M2C_FIELD(opts,u32*,4),M2C_FIELD(arg1,u16*,0),M2C_FIELD(opts,u16*,10),M2C_FIELD(arg1,u8*,4),mask);
if(!(u8)((s32(*)(u16,u32,u32,u16,u16,u8,u16))fn_802EC45C)(M2C_FIELD(p,u16*,0x185e),M2C_FIELD(opts,u32*,0),M2C_FIELD(opts,u32*,4),M2C_FIELD(arg1,u16*,0),M2C_FIELD(opts,u16*,10),M2C_FIELD(arg1,u8*,4),mask))return 3;
M2C_FIELD(arg1,u16*,2)=mask;
}
return 1;
}

#pragma global_optimizer off
s32 fn_802E5D68(u16 arg0,void *arg1,u16 arg2,u16 arg3){
extern u8 lbl_8041BF40[];
s32 fn_802EBFD8(s32,u16);
s32 fn_802EC45C(s16,u32,u32,s16,s16,u8,u16);
u8 *p;
u8 *str=lbl_8041BF40;
union { u8 *b; u16 *h; } opts;
u16 mask;
u16 allowed;
u16 requested;
if(arg0>=3 || M2C_FIELD((p=lbl_804D8ED8+arg0*0x34),u16*,0x185c)!=4)return 6;
opts.b=p+0x1868;
if(!p[0x1882] || !lbl_804D8ED8[0x1908]){
M2C_FIELD(opts.h,u16*,12)=M2C_FIELD(arg1,u16*,2)&(M2C_FIELD(lbl_804D8ED8,u16*,0x656)&7);
if(lbl_804D8ED8[0x27c0]>=3)fn_802D87C0((void*)0xd0002,str+0x248,M2C_FIELD(p,u16*,0x185e),M2C_FIELD(opts.h,u16*,12));
if(!(u8)fn_802EBFD8(M2C_FIELD(p,u16*,0x185e),(M2C_FIELD(opts.h,u16*,12)<<5)&0xe0))return 3;
}else{
allowed=M2C_FIELD(lbl_804D8ED8,u16*,0x656);
requested=M2C_FIELD(arg1,u16*,2);
mask=(u16)(requested&allowed)&0x3f;
if(lbl_804D8ED8[0x636]>=3)mask|=(requested|allowed)&0x3c0;
if(lbl_804D8ED8[0x27c0]>=3)fn_802D87A0((void*)0xd0002,str+0x28c,M2C_FIELD(p,u16*,0x185e));
if(lbl_804D8ED8[0x27c0]>=3)fn_802D8840((void*)0xd0002,str+0x8c,M2C_FIELD(opts.h,u32*,0),M2C_FIELD(opts.h,u32*,4),M2C_FIELD(arg1,u16*,0),M2C_FIELD(opts.h,u16*,10),M2C_FIELD(arg1,u8*,4),mask);
if(!(u8)((s32(*)(u16,u32,u32,u16,u16,u8,u16))fn_802EC45C)(M2C_FIELD(p,u16*,0x185e),M2C_FIELD(opts.h,u32*,0),M2C_FIELD(opts.h,u32*,4),M2C_FIELD(arg1,u16*,0),M2C_FIELD(opts.h,u16*,10),M2C_FIELD(arg1,u8*,4),mask))return 3;
M2C_FIELD(arg1,u16*,2)=mask;
}
return 1;
}
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

#pragma function_align 4
void fn_802E5F10(u8 arg0,u32 arg1,u8 arg2,u8 arg3,u16 arg4,u16 arg5) {
 extern u8 lbl_8041C204[];
 void *memcpy(void *,const void *,u32);
 u8 event[16];
 u8 *p=lbl_804D8ED8+0x1854;
 s32 i;
 if(lbl_804D8ED8[0x27C0]>=4U) fn_802D87C0((void*)0xD0003,lbl_8041C204,arg1,arg0);
 for(i=0;i<3;i++,p+=0x34) {
 if(M2C_FIELD(p,u16*,8)==4 && arg1==M2C_FIELD(p,u16*,10)) {
 if(M2C_FIELD(p,void**,16)) {
 memcpy(event+6,p+0x28,6);
 M2C_FIELD(p,u16*,0x24)=arg4;
 M2C_FIELD(p,u16*,0x26)=arg5;
 p[0x2F]=arg2;p[0x30]=arg3;
 event[12]=arg0;
 M2C_FIELD(event,u16*,0)=i;
 M2C_FIELD(event,u16*,2)=arg4;
 M2C_FIELD(event,u16*,4)=arg5;
 event[13]=arg2;event[14]=arg3;
 M2C_FIELD(p,void(**)(s32,void*),16)(1,event);
 }
 break;
 }
 }
}
#pragma function_align reset
s32 fn_802E6014(u32 arg0) {
    extern u8 lbl_804D8ED8[];
    u8 *p = lbl_804D8ED8;

    if (arg0 == M2C_FIELD(p, u16 *, 0x185E) &&
        M2C_FIELD(p, u16 *, 0x185C) == 4) {
        return 1;
    }
    if (arg0 == M2C_FIELD(p, u16 *, 0x1892) &&
        M2C_FIELD(p, u16 *, 0x1890) == 4) {
        return 1;
    }
    if (arg0 == M2C_FIELD(p, u16 *, 0x18C6) &&
        M2C_FIELD(p, u16 *, 0x18C4) == 4) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma dont_inline off
static inline s32 count_active_802E6084(s32 n, s32 v) {
if(v >= 7) return n;
if(2 <= v) return n+1;
return n;
}
#pragma push
#pragma opt_common_subs off
s32 fn_802E6084(void) {
#pragma push
#pragma optimization_level 1
    extern u8 lbl_804D8ED8[];
    u8 *p = lbl_804D8ED8;
    s32 n = 0;
    s32 v;

    v = M2C_FIELD(p, u16 *, 0x185C);
    if (v < 7) {
        if (2 <= v) n++;
    }
    v = M2C_FIELD(p, u16 *, 0x1890);
    if (v < 7) {
        if (2 <= v) n++;
    }
    v = M2C_FIELD(p, u16 *, 0x18C4);
    if (v < 7) {
        if (2 <= v) n++;
    }
    return n;
#pragma pop
}
#pragma opt_common_subs reset
#pragma pop
#pragma pop

s32 fn_802E60E4(void *arg0) {
    s32 fn_8021864C(void *, void *, s32);
    extern u8 lbl_804D8ED8[];
    u32 i;
    u8 *p = lbl_804D8ED8 + 0x1854;

    for (i = 0; i < 3; i++, p += 0x34) {
        if (fn_8021864C(p + 0x28, arg0, 6) == 0 && M2C_FIELD(p, u16 *, 8) == 4) {
            return 1;
        }
    }
    return 0;
}

#pragma scheduling 750
s32 fn_802E616C(BteFlowSpec *arg0) {
 extern u8 lbl_8041C240[];
 volatile BteFlowSpec *d = (volatile BteFlowSpec *)(lbl_804D8ED8+0x190C);
 *d = *arg0;
 if(lbl_804D8ED8[0x27C0]>=4U) fn_802D8780((void *)0xD0003,lbl_8041C240);
 return 1;
}

#pragma function_align 4
s32 fn_802E61E4(s32 arg0) {
 s32 i;
 for(i=0;i<2;i++) {
 if(M2C_FIELD(lbl_804D8ED8+i*4,s32 *,0x192C)==0) {
 M2C_FIELD(lbl_804D8ED8+i*4,s32 *,0x192C)=arg0; return 1;
 }
 } return 0;
}

M2C_UNK fn_802E6234(void (*arg0)(s32,s32,s32)) {
 s32 i;
 for(i=0;i<2;i++) {
 if(M2C_FIELD(lbl_804D8ED8+i*4,void (**)(s32,s32,s32),0x192C)==arg0) {
 M2C_FIELD(lbl_804D8ED8+i*4,u32 *,0x192C)=0; return 1;
 }
 } return 0;
}

void fn_802E6288(u8 arg0, void *arg1, u8 arg2) {
 extern u8 lbl_8041C2D8[];
 s32 fn_802ECD38(u8);
 void *memcpy(void *,const void *,unsigned long);
 if(lbl_804D8ED8[0x27C0]>=3U) ((void (*)(void *,void *,u32,void *,u32))fn_802D87E0)((void *)0xD0002,lbl_8041C2D8,arg0,arg1,arg2);
 if(lbl_804D8ED8[0x64E]>1U) fn_802ECD38(arg0);
 lbl_804D8ED8[0x20]=arg0; lbl_804D8ED8[0x21]=arg2;
     memcpy(lbl_804D8ED8+0x22,arg1,arg2);
  }

u8 fn_802E6338(s32 arg0, const u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
extern u8 lbl_804D8ED8[], lbl_8041C240[];
s32 fn_8021C64C(void *, s8 *, s32);
M2C_UNK fn_8021C474(void *, s32, s32);
u8 *msg=lbl_8041C240;
u8 *p;
u16 i;
u16 selected;
s32 found=0;
selected=0xFFFF;p=lbl_804D8ED8+0x1990;
for(i=0;i<0x18;i++,p+=0x3C) {
if(p[0xE]&0x80) {
if((u32)M2C_FIELD(p,u16 *,0xC)==(u32)arg4 && (u32)M2C_FIELD(p,u32 *,0)==(u32)arg5 && (u32)arg2==(u32)p[0xF]) {
if(fn_8021C64C((void *)arg1,(s8 *)(p+0x10),0x15)==0 || fn_8021C64C((void *)arg1,(s8 *)(p+0x26),0x15)==0) { found=1;break; }
}
} else if(!found){found=1;selected=i;}
}
if(found){
if((u16)i>=0x18){i=selected;p=(u8 *)((u32)lbl_804D8ED8+selected*0x3C+0x1990);}
M2C_FIELD(p,u16 *,0xC)=arg4;p[0xF]=arg2;M2C_FIELD(p,u32 *,0)=arg5;
if(arg0!=0){
M2C_FIELD(p,u32 *,4)=arg6;
p[0xE] = p[0xE] & ~0x38;
fn_8021C474(p+0x10,(s32)arg1,0x15);
}else{
M2C_FIELD(p,u32 *,8)=arg6;p[0xE]&=~0x07;
fn_8021C474(p+0x26,(s32)arg1,0x15);
}
p[0xE] = p[0xE] | (arg3 | 0x80);
if(lbl_804D8ED8[0x27C0]>=3)fn_802D8840((void *)0xD0002,msg+0xE0,(u16)i,arg2,arg0,arg4,arg5,arg6);
if(lbl_804D8ED8[0x27C0]>=3)fn_802D87E0((void *)0xD0002,msg+0x128,p[0xE],(u32)arg1,0x15);
}else{
if(lbl_804D8ED8[0x27C0]>=2)fn_802D87A0((void *)0xD0001,msg+0x170,0x18);
}
return found;
}

#pragma scheduling 750
#pragma push
void fn_802E6560(void *arg0, s32 arg1, u8 arg2, void *arg3, void *arg4) {
    M2C_UNK fn_802D8E00(void *);
    s32 fn_802EBD54(void *, Arg802EBD54, void *);
    s32 fn_802EBF38(void *);
    M2C_UNK memset(void *, s32, s32);
    void *temp_r3;
    if (*(s32 *)(lbl_804D8ED8 + 0x194C) == 0) return;
    {
        fn_802D8E00(lbl_804D8ED8 + 0x193C);
        *(s32 *)(lbl_804D8ED8 + 0x194C) = 0;
        ((void *(*)(void *, s32, u32))memset)(lbl_804D8ED8 + 0x1954, 0xFF, 6);
        if (arg1 != 0) {
            lbl_804D8ED8[0x27BF] = 0xE;
            fn_802EBF38(arg0);
            return;
        }
        lbl_804D8ED8[0x27BF] = 0;
        fn_802EBD54(arg0, arg2, arg3);
        temp_r3 = fn_802E0ED0(arg0);
        if (temp_r3 != NULL) {
            ((s32 *)temp_r3)[4] = ((s32 *)arg4)[0];
            ((s32 *)temp_r3)[5] = ((s32 *)arg4)[1];
        }
    }
}
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma scheduling 7400
#pragma push
#pragma scheduling 7400
#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
void fn_802E6624(void *arg0, s32 arg1, void *arg2) {
    extern u8 lbl_804D8ED8[], lbl_8041C3E0[], lbl_8041C440[];
    void *fn_802E0ED0(void *);
    u8 fn_802E8B20(void *);
    void fn_802D8840(void *, const void *, u32, u32, u32, u32, u32, u32);
    void fn_802D87C0(void *, const void *, u32, u32);
    u32 zero = 0;
    u8 *p = fn_802E0ED0(arg0);
    u8 r;
    u32 *q;

    if (!p) {
        if (lbl_804D8ED8[0x27c0] >= 2U) {
            fn_802D8840((void *)0xD0001, lbl_8041C3E0,
                M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1),
                M2C_FIELD(arg0, u8 *, 2), M2C_FIELD(arg0, u8 *, 3),
                M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
        }
    } else {
        if (lbl_804D8ED8[0x27c0] >= 4U) {
            fn_802D87C0((void *)0xD0003, lbl_8041C440, arg1, p ? p[0x7f] : 0);
        }
        if (arg1 == 0) {
            p[0x76] |= 1;
            M2C_FIELD(p, u32 *, 0x10) = M2C_FIELD(arg2, u32 *, 0);
            M2C_FIELD(p, u32 *, 0x14) = M2C_FIELD(arg2, u32 *, 4);
        }
        if (p[0x7f] == 4) {
            p[0x7f] = zero;
            if (arg1 != 0) {
                if (M2C_FIELD(p, u32 *, 4) != 0) {
                    if (p[0x80]) {
                        q = M2C_FIELD(p, u32 **, 0);
                        if (q != 0 && q[0] == 3) q[1] = 0;
                    }
                    ((void (*)(void *, u32, s32))M2C_FIELD(p, u32 *, 4))(arg0, M2C_FIELD(p, u32 *, 8), arg1);
                    M2C_FIELD(p, u32 *, 4) = zero;
                }
            } else {
                r = fn_802E8B20(p);
                if (r != 1 && M2C_FIELD(p, u32 *, 4) != 0) {
                    if (p[0x80]) {
                        q = M2C_FIELD(p, u32 **, 0);
                        if (q != 0 && q[0] == 3) q[1] = 0;
                    }
                    ((void (*)(void *, u32, u8))M2C_FIELD(p, u32 *, 4))(arg0, M2C_FIELD(p, u32 *, 8), r);
                    M2C_FIELD(p, u32 *, 4) = zero;
                }
            }
        }
    }
}
#pragma pop
#pragma pop


#pragma global_optimizer off
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma global_optimizer on
#pragma opt_propagation reset
#pragma opt_lifetimes reset
s32 fn_802E6800(void *arg0, u8 arg1, void *arg2, void *arg3) {
void *fn_802E0ED0(void*); void *fn_802E0CF8(void*);
s32 fn_802ED2AC(u8); void *memcpy(void*,const void*,u32); s32 fn_802ECD38(u8); s32 fn_802EC068(u16); u8 fn_802EB864(void*,s32,u8,u8,s32,s32);
u8 *msg=lbl_8041C240;
u8 result; s32 f; s32 bit; u8 *p; u8 *q; u8 *g;
if(lbl_804D8ED8[0x27c0]>=3U) fn_802D8840((void*)0xD0002,msg+0x230,((u8*)arg0)[0],((u8*)arg0)[1],((u8*)arg0)[2],((u8*)arg0)[3],((u8*)arg0)[4],((u8*)arg0)[5]);
if(arg1>16U) { if(lbl_804D8ED8[0x27c0]>=1U) fn_802D87A0((void*)0xD0000,msg+0x260,arg1); return 5; }
p=fn_802E0ED0(arg0);
if(!p) {p=fn_802E0CF8(arg0);if(!p){if(lbl_804D8ED8[0x27c0]>=1U)fn_802D8780((void*)0xD0000,msg+0x280);return 3;}}
if(M2C_FIELD(p,u16*,0x18)!=0xffff && (p[0x76]&2)){if(lbl_804D8ED8[0x27c0]>=2U)fn_802D8780((void*)0xD0001,msg+0x2a0);return 0;}
if((u8)fn_802E26BC((s32)arg0,0))return 3;
((struct BtePairStateView6800*)p)->state=0x50;((struct BtePairStateView6800*)p)->mode=1;M2C_FIELD(p,u32*,0x10)=((u32*)arg3)[0];M2C_FIELD(p,u32*,0x14)=((u32*)arg3)[1];
lbl_804D8ED8[0x197f]=arg1;
if(arg1)memcpy(lbl_804D8ED8+0x1980,arg2,arg1);
f=p[0x76];p[0x76]=f&~0x16;
if((p[0x23]&31)==5 && (p[0x24]&0x40)){g=lbl_804D8ED8; if(g[0x20]!=1){fn_802ECD38(M2C_FIELD((u8*)g,u8*,0x197c)=1);}}
lbl_804D8ED8[0x197e]=0;
if(M2C_FIELD(p,u16*,0x18)!=0xffff){f=p[0x76];p[0x76]=f&~0x10;p[0x7f]=1;if(!(u8)fn_802EC068(M2C_FIELD(p,u16*,0x18)))return 3;lbl_804D8ED8[0x197d]=0;return 1;}
if(lbl_804D8ED8[0x1978]!=3){if(lbl_804D8ED8[0x27c0]>=5U)fn_802D8780((void*)0xD0004,msg+0x2c0);if(!(u8)fn_802ED2AC(1)){if(lbl_804D8ED8[0x27c0]>=1U)fn_802D8780((void*)0xD0000,msg+0x2e4);return 3;}lbl_804D8ED8[0x197b]=1;}
lbl_804D8ED8[0x197d]=1;
bit=(*(u8*)fn_802E2214()>>5)&1;p[0x85]=0;
q=(u8*)fn_802E35DC(arg0);
if(q)result=fn_802EB864(arg0,0x18,q[0xb],q[0xd],M2C_FIELD(q,u16*,0)|0x8000,bit);
else result=fn_802EB864(arg0,0x18,1,0,M2C_FIELD(p,u16*,0x1a),bit);
if(result)return 1;
if(lbl_804D8ED8[0x27c0]>=1U)fn_802D8780((void*)0xD0000,msg+0x2e4);
if(lbl_804D8ED8[0x197b]){lbl_804D8ED8[0x197b]=0;if(lbl_804D8ED8[0x27c0]>=5U)fn_802D87A0((void*)0xD0004,msg+0x2fc,lbl_804D8ED8[0x1978]==3);fn_802ED2AC(lbl_804D8ED8[0x1978]==3);}
return 3;
}
#pragma scheduling 7400
#pragma opt_propagation off
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 7400
#pragma opt_propagation off

#pragma global_optimizer off
#pragma dont_inline off
u8 fn_802E6BCC(void *arg0,u16 arg1,u16 arg2,s32 arg3,void *arg4) {
void *fn_802E0ED0(void *); void *fn_802E0CF8(void *); u8 fn_802E8B20(void *);
u8 *msg=lbl_8041C240;
u8 *p,*srv,*rec;
u8 flags,result;
s32 i,found;
p=fn_802E0ED0(arg0);
if(!p) {p=fn_802E0CF8(arg0); if(!p) {
if(lbl_804D8ED8[0x27c0]>=2) fn_802D87A0((void*)0xD0001,msg+0x410,arg1);
if(arg4) ((void (*)(void*,void*,u8))arg4)(arg0,0,3);
return 3;
}}
M2C_FIELD(p,s16*,0x18)=arg2;
srv=BtmFindService6BCC(arg1);
if(!srv) {
if(lbl_804D8ED8[0x27c0]>=2) fn_802D87A0((void*)0xD0001,msg+0x448,arg1);
if(arg4)((void (*)(void*,void*,u8))arg4)(arg0,0,4);
return 4;
}
if(!arg3 || (arg3 && !M2C_FIELD(p,void**,0)))M2C_FIELD(p,void**,0)=srv;
flags=srv[0xe];
rec=BtmNextService6BCC(srv);
if(rec) {
if(lbl_804D8ED8[0x27c0]>=4)fn_802D87A0((void*)0xD0003,msg+0x48c,arg1);
if(arg4)((void (*)(void*,void*,u8))arg4)(arg0,0,0);
return 0;
}
M2C_FIELD(p,void (**)(void*,void*,u8),4)=arg4;
M2C_FIELD(p,void**,8)=0;
p[0x81]=flags;p[0x80]=arg3;
if(lbl_804D8ED8[0x27c0]>=4)((void (*)(void*,void*,u32,s32,u32,u32,u32))fn_802D8820)((void*)0xD0003,msg+0x4d0,arg1,arg2,p[0x7f],p[0x76],flags);
if(!arg3 && (flags&1)) {
p[0x76]&=0xfe;
if(lbl_804D8ED8[0x27c0]>=4)fn_802D87E0((void*)0xD0003,msg+0x528,M2C_FIELD(p,u32*,0x14),M2C_FIELD(p,u32*,0x10),p[0x76]);
}
result=fn_802E8B20(p);
if(result!=1 && arg4) {((void (*)(void*,void*,u8))arg4)(arg0,M2C_FIELD(p,void**,8),result);M2C_FIELD(p,void**,4)=0;}
return result;
}
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma dont_inline reset
void fn_802E7030(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, void (*arg5)(void *, void *, s8), void *arg6) {
    extern u8 lbl_804D8ED8[], lbl_8041C798[];
    void *fn_802E0ED0(void *);
    void *fn_802E0CF8(void *);
    u8 fn_802E8B20(void *);
    void fn_802D87E0(void *, const void *, u32, u32, u32);
    u8 *p;
    u8 *srv;
    u8 r;
    u32 *q;
    s32 i;
    u8 *rec;

    p = fn_802E0ED0(arg0);
    if (p == NULL && (p = fn_802E0CF8(arg0)) == NULL) {
        if (arg5 != NULL) {
            arg5(arg0, arg6, 3);
        }
        return;
    }
    rec = lbl_804D8ED8 + 0x1990;
    for (i = 0; i < 0x18; i++, rec += 0x3C) {
        if ((rec[0xE] & 0x80) && (u32)M2C_FIELD(rec, u16 *, 0xC) == (u32)arg1 && M2C_FIELD(rec, u32 *, 0) == (u32)arg3
            && ((arg2 && M2C_FIELD(rec, u32 *, 4) == arg4) || (!arg2 && M2C_FIELD(rec, u32 *, 8) == arg4))) {
            srv = rec;
            goto done;
        }
    }
    srv = NULL;
done:
    if (srv == NULL) {
        if (arg5 != NULL) {
            arg5(arg0, arg6, 4);
        }
        if (lbl_804D8ED8[0x27C0] >= 1) {
            fn_802D87E0((void *)0xD0000, lbl_8041C798, arg1, arg3, arg4);
        }
        return;
    }
    M2C_FIELD(p, u8 **, 0) = srv;
    p[0x81] = srv[0xE];
    p[0x80] = arg2;
    M2C_FIELD(p, void **, 4) = arg5;
    M2C_FIELD(p, void **, 8) = arg6;
    p[0x76] &= ~1;
    r = fn_802E8B20(p);
    if (r != 1 && arg5 != NULL) {
        if (p[0x80]) {
            q = M2C_FIELD(p, u32 **, 0);
            if (q != 0 && q[0] == 3) q[1] = 0;
        }
        ((void (*)(void *, void *, u8))arg5)(arg0, arg6, r);
        M2C_FIELD(p, void **, 4) = NULL;
    }
}

#pragma pop

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_802E72CC(u8 *arg0,u8 *arg1) {
 extern char lbl_8041C7D8[];
 void *fn_802D5BC0(s32);
 void fn_802EBAB8(u8*,u8*,u8);
 void fn_802F318C(void*);
 void *memcpy(void*,const void*,u32);
 u8 *p;
 if(lbl_804D8ED8[0x197a] && ((p=fn_802E0ED0(arg0))==0 || !(p[0x76]&0x10))) {
 if(lbl_804D8ED8[0x27c0]>=4U)fn_802D8780((void*)0xd0003,lbl_8041C7D8);
 p=fn_802D5BC0(2);
 if(p)fn_802EBAB8(p,arg0,15);
 } else if(M2C_FIELD(lbl_804D8ED8,u8 (**)(u8*,u8*),0x1934) && !M2C_FIELD(lbl_804D8ED8,u8 (**)(u8*,u8*),0x1934)(arg0,arg1)) {
 p=fn_802D5BC0(2);if(p)fn_802EBAB8(p,arg0,15);
 } else {
 memcpy(lbl_804D8ED8+0x27b4,arg0,6);memcpy(lbl_804D8ED8+0x27ba,arg1,3);fn_802F318C(arg0);
 }
}
#pragma pop

#pragma pop

s32 fn_802E7D6C(void) {
    void *fn_802E0E18();
    void *temp_r3;

    temp_r3 = fn_802E0E18();
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, u8 *, 0x81) & 0x40)) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma global_optimizer off
#pragma opt_store_scheduling on
void fn_802E7DAC(void *arg0, s32 arg1, u8 arg2, u8 arg3) {
    void *fn_802E0ED0(void *);
    void *fn_802E0CF8(void *);
    void fn_802D87E0(void *, const void *, u32, u32, u32);
    void fn_802D87A0(void *, const void *, u32);
    M2C_UNK fn_802D8E00(void *);
    s32 fn_802ED2AC(u8);
    s32 fn_802ECD38(u8);
    u8 fn_802E8B20(void *);
    u8 fn_802EB944(s32, BteArg944);
    extern u8 lbl_804D8ED8[], lbl_8041C8E4[], lbl_8041C53C[];
    u8 *p;
    u8 *tp;
    u8 *q;
    u8 result;
    u8 c;
    u8 z;
    s32 i;
    s32 v;
    void (*cb4)(void *, void *, void *, s32);
    void (*cb5)(void *, void *, void *, void *, u8);
    void (*done)(void *, void *, u8);

    p = fn_802E0ED0(arg0);
    if (lbl_804D8ED8[0x27C0] >= 4) {
        fn_802D87E0((void *)0xD0003, lbl_8041C8E4, arg1, arg2, arg3);
    }
    if (!p) {
        if (arg2 == 0) {
            p = fn_802E0CF8(arg0);
            if (!p) return;
        } else {
            return;
        }
    } else {
        v = M2C_FIELD(lbl_804D8ED8, s32 *, 0x1974);
        M2C_FIELD(p, s32 *, 0xC) = v;
        M2C_FIELD(lbl_804D8ED8, s32 *, 0x1974) = v + 1;
        p[0x85] = 1;
    }
    if (p[0x81] & 0x40) {
        if (lbl_804D8ED8[0x197B]) {
            lbl_804D8ED8[0x197B] = 0;
            if (lbl_804D8ED8[0x27C0] >= 5) {
                fn_802D87A0((void *)0xD0004, lbl_8041C53C, lbl_804D8ED8[0x1978] == 3);
            }
            fn_802ED2AC(lbl_804D8ED8[0x1978] == 3);
        }
        if (lbl_804D8ED8[0x197C]) {
            z = 0;
            c = *(volatile u8 *)(lbl_804D8ED8 + 0x20);
            lbl_804D8ED8[0x197C] = z;
            fn_802ECD38(c);
        }
    }
    if (arg2 != 0) {
        if (arg2 == 5 || arg2 == 6 || arg2 == 14 || arg2 == 24 || arg2 == 38 || arg2 == 41 || arg2 == 37 || arg2 == 23 || arg2 == 34 || (p[0x81] & 0x40)) {
            p[0x81] = p[0x81] & ~0x50;
            p[0x76] = p[0x76] & ~0x10;
            if (M2C_FIELD(lbl_804D8ED8, s32 *, 0x194C) != 0) {
                fn_802D8E00(lbl_804D8ED8 + 0x193C);
                z = 0;
                arg2 = 0xE;
                *(volatile s32 *)(lbl_804D8ED8 + 0x194C) = z;
            }
            if (lbl_804D8ED8[0x27BF] == 0xE) arg2 = 0xE;
            cb4 = M2C_FIELD(lbl_804D8ED8, void (**)(void *, void *, void *, s32), 0x191C);
            if (cb4) {
                cb4(p + 0x1C, p + 0x22, p + 0x35, arg2);
            }
            return;
        }
        if (!M2C_FIELD(p, void **, 0x4)) return;
        if (p[0x80]) {
            tp = M2C_FIELD(p, u8 **, 0x0);
            if (tp && M2C_FIELD(tp, u32 *, 0x0) == 3) {
                M2C_FIELD(tp, u32 *, 0x4) = 0;
            }
        }
        if (arg2 == 8 || arg2 == 0x1F || arg2 == 4) {
            ((void (*)(void *, void *, u8)) M2C_FIELD(p, void **, 0x4))(p + 0x1C, M2C_FIELD(p, void **, 0x8), 8);
        } else {
            ((void (*)(void *, void *, u8)) M2C_FIELD(p, void **, 0x4))(p + 0x1C, M2C_FIELD(p, void **, 0x8), 0xA);
        }
        return;
    }
    if ((p[0x81] & 0x40) && p[0x82]) {
        p[0x82] = 0;
        cb5 = M2C_FIELD(lbl_804D8ED8, void (**)(void *, void *, void *, void *, u8), 0x1914);
        if (cb5) {
            cb5(p + 0x1C, p + 0x22, p + 0x35, p + 0x25, p[0x83]);
        }
        for (i = 0, q = lbl_804D8ED8; i < 2; i++, q += 4) {
            cb5 = M2C_FIELD(q, void (**)(void *, void *, void *, void *, u8), 0x1924);
            if (cb5) {
                cb5(p + 0x1C, p + 0x22, p + 0x35, p + 0x25, p[0x83]);
            }
        }
        cb4 = M2C_FIELD(lbl_804D8ED8, void (**)(void *, void *, void *, s32), 0x191C);
        if (cb4) {
            cb4(p + 0x1C, p + 0x22, p + 0x35, 0);
        }
        p[0x81] = p[0x81] & ~0x50;
        fn_802EB944(arg1, 0x13);
        return;
    }
    M2C_FIELD(p, s16 *, 0x18) = arg1;
    p[0x76] &= 0xF8;
    if (arg3 != 0) p[0x76] |= 6;
    if (lbl_804D8ED8[0x1978] == 3) p[0x76] |= 2;
    p[0x84] = 0;
    if (!(p[0x76] & 8) || p[0x80]) {
        result = fn_802E8B20(p);
        if (result != 1 && M2C_FIELD(p, void **, 0x4)) {
            if (p[0x80]) {
                tp = M2C_FIELD(p, u8 **, 0x0);
                if (tp && M2C_FIELD(tp, u32 *, 0x0) == 3) {
                    M2C_FIELD(tp, u32 *, 0x4) = 0;
                }
            }
            done = M2C_FIELD(p, void (**)(void *, void *, u8), 0x4);
            done(p + 0x1C, M2C_FIELD(p, void **, 0x8), result);
            M2C_FIELD(p, void **, 0x4) = NULL;
        }
    }
}
#pragma pop
#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off
#pragma opt_lifetimes off
s32 fn_802E822C(s32 arg0,BteArg822C arg1) {
 void *fn_802E0E18();
 u8 fn_802EB944(s32,BteArg944);
 extern u8 lbl_804D8ED8[];
 u8 old;
 u8 *p=fn_802E0E18(arg0);
 if(!p)return 5;
 if(p[0x81]&0x40) {lbl_804D8ED8[0x197E]=arg1;return 0;}
 old=p[0x7F];
 if(old==5)return 1;
 p[0x7F]=5;
 if(((u8 (*)(s32,BteArg822C))fn_802EB944)(arg0,arg1))return 1;
 p[0x7F]=old;
 return 3;
}
#pragma pop

#pragma push
#pragma scheduling 7400
#pragma push
#pragma opt_lifetimes off
void fn_802E82E8(void *arg0,u32 arg1) {
    void *fn_802E0E18(void *);
    s32 fn_8021864C(void *,void *,s32);
    M2C_UNK fn_802D8E00(void *);
    M2C_UNK memset(void *,s32,s32);
    extern u8 lbl_804D8ED8[];
    u8 *p=fn_802E0E18(arg0);
    if(p) {
        if((p[0x81]&0x40) && *(void **)(lbl_804D8ED8+0x191C)) {
            if(arg1==0x17)
                (*(void (**)(void *,void *,void *,s32))(lbl_804D8ED8+0x191C))(p+0x1C,p+0x22,p+0x35,0x17);
            else
                (*(void (**)(void *,void *,void *,s32))(lbl_804D8ED8+0x191C))(p+0x1C,p+0x22,p+0x35,5);
        }
        if(*(s32 *)(lbl_804D8ED8+0x194C) && !fn_8021864C(lbl_804D8ED8+0x1954,p+0x1C,6)) {
            fn_802D8E00(lbl_804D8ED8+0x193C);
            { s32 *active=(s32 *)(lbl_804D8ED8+0x194C);
*active=0;
memset(active+2,255,6); }
            if(*(void **)(lbl_804D8ED8+0x191C))
                (*(void (**)(void *,void *,void *,s32))(lbl_804D8ED8+0x191C))(p+0x1C,p+0x22,p+0x35,14);
        }
        *(u16 *)(p+0x18)=0xFFFF;
        p[0x7F]=0;
        p[0x76]&=0xF8;
        p[0x81]&=0x80;
        *(s32 *)(p+4)=0;
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off
void fn_802E8424(u8 *arg0, u8 *arg1, u8 arg2) {
    extern char lbl_8041C928[], lbl_8041C96C[];
    void *memcpy(void *, const void *, u32);
    typedef void (*Cb)(u8 *, u8 *, u8 *, u8 *, u8);
    u8 *p;
    u8 *q;
    s32 i;
    p = fn_802E0ED0(arg0);
    if (!p && !(p = fn_802E0CF8(arg0))) return;
    if (lbl_804D8ED8[0x27c0] >= 4U)
        fn_802D8840((void *)0xd0003, lbl_8041C928, arg0[0], arg0[1], arg0[2], arg0[3], arg0[4], arg0[5]);
    if (lbl_804D8ED8[0x27c0] >= 4U) fn_802D87A0((void *)0xd0003, lbl_8041C96C, arg2);
    if (lbl_804D8ED8[0x636] < 1U) p[0x83] = 0xFF;
    else p[0x83] = arg2;
    p[0x76] |= 0x10;
    memcpy(p + 0x25, arg1, 0x10);
    if (!(p[0x76] & 8) || ((p[0x81] & 0x40) && p[0x85] == 0)) {
        p[0x82] = 1;
        return;
    }
    if (M2C_FIELD(lbl_804D8ED8, Cb *, 0x1914))
        M2C_FIELD(lbl_804D8ED8, Cb *, 0x1914)(arg0, p + 0x22, p + 0x35, arg1, p[0x83]);
    for (i = 0, q = lbl_804D8ED8; i < 2; i++, q += 4) {
        if (M2C_FIELD(q, Cb *, 0x1924))
            M2C_FIELD(q, Cb *, 0x1924)(arg0, p + 0x22, p + 0x35, arg1, p[0x83]);
    }
}
#pragma pop

#pragma pop

void fn_802E85D0(u8 *arg0) {
    extern char lbl_8041C998[];
    s32 fn_802EBB14(u8 *, u8 *);
    s32 fn_802EBCB4(u8 *);
    u8 sp8[0x10];
    u8 *p;
    u8 (*cb)(u8 *, u8 *);
    p = fn_802E0ED0(arg0);
    if (lbl_804D8ED8[0x27c0] >= 4U)
        fn_802D8840((void *)0xd0003, lbl_8041C998, arg0[0], arg0[1], arg0[2], arg0[3], arg0[4], arg0[5]);
    if (p != NULL && (p[0x76] & 0x10)) {
        fn_802EBB14(arg0, p + 0x25);
        return;
    }
    if (p == NULL) p = fn_802E0CF8(arg0);
    if (!(p[0x81] & 0x40) && (cb = M2C_FIELD(lbl_804D8ED8, u8 (**)(u8 *, u8 *), 0x1918)) != NULL) {
        if (p != NULL) {
            if (!cb(arg0, p + 0x25)) {
                fn_802EBB14(arg0, p + 0x25);
                return;
            }
        } else {
            if (!cb(arg0, sp8)) {
                fn_802EBB14(arg0, sp8);
                return;
            }
        }
    }
    fn_802EBCB4(arg0);
}

#pragma global_optimizer off
#pragma scheduling reset
#pragma scheduling 7400
#pragma global_optimizer on
#pragma scheduling 750
#pragma scheduling 740
void fn_802E8700(void) {
    extern u8 lbl_804D8ED8[];
    extern u8 lbl_8041C9D8[];
    void fn_802D8780(void *, const void *);
    s32 fn_802EBF38(void *);
    s32 memset(void *, s32, s32);
    u32 zero = 0;
    u8 *p = lbl_804D8ED8;

    if (M2C_FIELD(p, u8 *, 0x27C0) >= 4) {
        fn_802D8780((void *) 0xD0003, lbl_8041C9D8);
    }
    M2C_FIELD(p, u32 *, 0x194C) = zero;
    memset(lbl_804D8ED8 + 0x1954, 0xFF, 6);
    fn_802EBF38(p + 0x27B4);
}
#pragma global_optimizer off

#pragma always_inline on
#pragma dont_inline off
#pragma auto_inline off
#pragma scheduling off
void fn_802E8774(u8 *arg0) {
s32 fn_802ED2AC(u8);
void *memcpy(void*,const void*,u32);
s32 fn_8021864C(void*,void*,s32);
void fn_802D8D90(void*,s16,s32);
s32 fn_802EBF38(void*);
s32 fn_802EBD54(void*,u8,void*);
extern u8 lbl_8041C240[];
u8 *msg=lbl_8041C240;
u8 *device;
u8 *base=lbl_804D8ED8;
u8 *p;
s32 reject=0;
s32 i=0;
if(base[0x27c0]>=4) fn_802D8840((void*)0xd0003,msg+0x7bc,arg0[0],arg0[1],arg0[2],arg0[3],arg0[4],arg0[5]);
if(base[0x1979]==0 && base[0x20]==1) {
if(!fn_802E0ED0(arg0)) {
p=lbl_804D8ED8+0x1f30;
for(;i<16;i++,p+=0x88) { if(!(p[0x76]&0x80)) break; }
}
if(i>=16) fn_802EBF38(arg0);
else fn_802EBD54(arg0,base[0x21],base+0x22);
return;
}
device=fn_802E0ED0(arg0);
if(!device) device=fn_802E0CF8(arg0);
memcpy(lbl_804D8ED8+0x1954,arg0,6);
if(device) {
if(!fn_8021864C(arg0,base+0x27b4,6)) memcpy(device+0x22,base+0x27ba,3);
if(device[0x81]&0x40) {
if(lbl_804D8ED8[0x27c0]>=4) fn_802D8780((void*)0xd0003,msg+0x7fc);
fn_802EBD54(arg0,base[0x197f],base+0x1980);
if(lbl_804D8ED8[0x197b]) {
lbl_804D8ED8[0x197b]=0;
if(lbl_804D8ED8[0x27c0]>=5) fn_802D87A0((void*)0xd0004,msg+0x82c,lbl_804D8ED8[0x1978]==3);
fn_802ED2AC((u8)(lbl_804D8ED8[0x1978]==3));
}
} else if(base[0x1979] || !M2C_FIELD(base,void**,0x1910) || (!device[0x80] && (device[0x23]&31)==5 && (device[0x24]&0x40))) {
reject=1;
} else {
memcpy(base+0x27b4,arg0,6);
memcpy(base+0x27ba,device+0x22,3);
BteStartCallbackTimer(base+0x193c,0x16,(void(*)(void))fn_802E8700,0x3c);
((void(*)(void*,void*,void*))M2C_FIELD(base,void**,0x1910))(arg0,device+0x22,device+0x35);
}
} else reject=1;
if(reject) {
if(lbl_804D8ED8[0x27c0]>=2) fn_802D87E0((void*)0xd0001,msg+0x85c,base[0x1979],M2C_FIELD(base,u32*,0x1910),(u32)device);
fn_802EBF38(arg0);
}
#pragma scheduling reset
#pragma auto_inline reset
#pragma dont_inline reset
}

#pragma global_optimizer reset

void fn_802E8AD0(void *arg0, s32 arg1) {
    void *fn_802E0E18(void *);
    s16 *fn_802E35DC(void *);
    void *p;
    s16 *q;
    u32 val;

    p = fn_802E0E18(arg0);
    if (p != NULL) {
        val = arg1 | 0x8000;
        M2C_FIELD(p, u16 *, 0x1A) = val;
        q = fn_802E35DC((u8 *) p + 0x1C);
        if (q != NULL) {
            M2C_FIELD(q, u16 *, 0) = val;
        }
    }
}

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
u8 fn_802E8B20(void *arg0) {
 extern u8 lbl_8041C240[],lbl_804D8ED8[],lbl_804DBFA0[];
 u8 *fn_802F5348(BteAddr5348);
 s32 fn_802F6EAC(u8*);
 u8 fn_802E8F00(u8*);
 s32 fn_802EC068(u16);
 s32 fn_802EC0E4(BteHandleC0E4,s8);
 u8 *msg=lbl_8041C240;
 BteSecurityState *p=arg0;
 u8 *link;
 u8 old,origin,flags,service;
 s32 result,empty,ok;
struct {u16 value;} handle;
 if(lbl_804D8ED8[0x27C0]>=4) fn_802D87E0((void*)0xD0003,msg+0x8AC,p->requirements,p->flags,p->state);
 if(p->state){result=1; goto done;}
 if(p->handle==0xFFFF) {
  link=fn_802F5348((u8*)p+0x1C);
  if(!link) {
   if(lbl_804DBFA0[0]>=2)fn_802D8780((void*)0x80001,msg+0x8EC);
   {result=3; goto done;}
  }
  if(!(u8)fn_802F6EAC(link)){result=3; goto done;}
  result=1; M2C_FIELD(p,u8*,0x80)=1; goto done;
 }
 if(!(p->flags&8) && p->handle!=0xFFFF) {
  if(lbl_804D8ED8[0x27C0]>=4)fn_802D8780((void*)0xD0003,msg+0x910);
  old=p->state;p->state=3;
  if(fn_802E435C((u8*)p+0x1C,0,2,0x1E,0)!=1) {p->state=old;ok=0;}else ok=1;
  if(ok){result=1; goto done;}
  p->flags|=8;
 }
 flags=p->flags;
 if(!(flags&2) && (((origin=p->origin) && (p->requirements&0x10)) || (!origin && (p->requirements&2))) && p->handle!=0xFFFF) {
  if(lbl_804D8ED8[0x27C0]>=4)fn_802D8780((void*)0xD0003,msg+0x934);
  handle.value=p->handle;
  M2C_FIELD(p,u8*,0x7F)=1;
  if(!(u8)((s32 (*)(u16))fn_802EC068)(handle.value)){result=3; goto done;}
  {result=1; goto done;}
 }
 if(!(flags&4) && (((origin=p->origin) && (p->requirements&0x20)) || (!origin && (p->requirements&4))) && p->handle!=0xFFFF) {
  if(lbl_804D8ED8[0x27C0]>=4)fn_802D8780((void*)0xD0003,msg+0x95C);
  if(!(u8)((s32 (*)(u16,s8))fn_802EC0E4)(p->handle,1))result=0;
  else {result=1;M2C_FIELD(p,u8*,0x7F)=2;}
  if(!result){result=3; goto done;}
  {result=1; goto done;}
 }
 if(!(flags&1) && (((origin=p->origin) && (p->requirements&8)) || (!origin && (p->requirements&1)))) {
  if(M2C_FIELD(p,u32*,0x10)!=0xFFFFFFFF)empty=0;
  else if(M2C_FIELD(p,u32*,0x14)!=0xFFFFFFFF)empty=0;
  else empty=1;
  if(!empty) {
   service=M2C_FIELD(M2C_FIELD(p,void**,0),u8*,0xF);
   if(service<0x2E && !(p->mask[service>>5]&(1<<(service&31)))) {
    if(lbl_804D8ED8[0x27C0]>=4)fn_802D8780((void*)0xD0003,msg+0x980);
    return fn_802E8F00((u8*)p);
   }
  }
 }
 p->requirements&=0xC0;
 if(lbl_804D8ED8[0x27C0]>=4)fn_802D87C0((void*)0xD0003,msg+0x9A8,M2C_FIELD(p,u32*,0x14),M2C_FIELD(p,u32*,0x10));
 if(lbl_804D8ED8[0x27C0]>=4)fn_802D8780((void*)0xD0003,msg+0x9D0);
 {result=0; goto done;}
done: return result;
}
#pragma pop

#pragma global_optimizer off
u8 fn_802E8F00(u8 *arg0) {
 u8 fn_802E435C(void *,void *,s32,s32,s32);
 u8 *data=0;
 u8 old;
 u8 result;
 u8 count;
 u8 *p;
 if((arg0[0x76]&8) || M2C_FIELD(arg0,u16*,0x18)==0xFFFF) {
  if(!M2C_FIELD(lbl_804D8ED8,void**,0x190C)) return 4;
  p=M2C_FIELD(arg0,u8**,0);
  if(p) {
   if(arg0[0x80]) data=p+0x10;
   else data=p+0x26;
   count=p[0xF];
  } else count=0;
  arg0[0x7F]=4;
  result=M2C_FIELD(lbl_804D8ED8,u8 (**)(void*,void*,void*,void*,u8,u8),0x190C)(arg0+0x1C,arg0+0x22,arg0+0x35,data,count,arg0[0x80]);
  if(!result) {arg0[0x76]|=1;arg0[0x7F]=0;}
  return result;
 }
 old=arg0[0x7F];arg0[0x7F]=3;
 if(fn_802E435C(arg0+0x1C,0,2,0x1E,0)!=1) arg0[0x7F]=old;
 return 1;
}
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_802E901C(void) {
 u8 fn_802E8B20(void*);
 u8 result; void *p; void *q;
 if(lbl_804D8ED8[0x27C0]>=4U)fn_802D8780((void*)0xD0003,lbl_8041CC34);
 M2C_FIELD(lbl_804D8ED8,u32*,0x196C)=0;
 result=fn_802E8B20(M2C_FIELD(lbl_804D8ED8,void**,0x1938));
 if(result!=1 && M2C_FIELD(M2C_FIELD(lbl_804D8ED8,void**,0x1938),void**,4)) {
 p=M2C_FIELD(lbl_804D8ED8,void**,0x1938);
 if(M2C_FIELD(p,u8*,0x80)) {
 q=M2C_FIELD(p,void**,0);
 if(q && M2C_FIELD(q,u32*,0)==3)M2C_FIELD(q,u32*,4)=0;
 }
 p=M2C_FIELD(lbl_804D8ED8,void**,0x1938);
 M2C_FIELD(p,void(**)(void*,s32,u8),4)((u8*)p+0x1C,M2C_FIELD(p,s32*,8),result);
 M2C_FIELD(M2C_FIELD(lbl_804D8ED8,void**,0x1938),void**,4)=0;
 }
}
#pragma global_optimizer reset
s32 fn_802E90FC() {
    void *fn_802E0ED0();
    void *temp;

    temp = fn_802E0ED0();
    if (temp != NULL) {
        return (s32) ((u8 *) temp + 0x10);
    }
    return 0;
}

static inline void BtuHcifDisconnectEvt(u8 *p) {
    s32 fn_802F35CC(u16, u8);
    u16 handle;
    u8 reason;
    handle = (p[1] + (p[2] << 8)) & 0xFFF;
    reason = p[3];
    if (!((u8 (*)(u16, u8))fn_802F35CC)(handle, reason)) {
        ((void (*)(u16, u8))fn_802E5B9C)(handle, reason);
    }
    ((void (*)(u16, u8))fn_802E82E8)(handle, reason);
}

static inline void BtuHcifEncryptionChangeEvt(u8 *p) {
    void fn_802E7C30(void *, u32);
    void fn_802DF3D8(u32, s32, s32);
    u8 status;
    u16 handle;
    u8 enable;
    status = p[0];
    handle = p[1] + (p[2] << 8);
    enable = p[3];
    fn_802DF3D8(handle, status, enable);
    ((void (*)(u16, u8, u8))fn_802E7C30)(handle, status, enable);
}

void fn_802E9130(u8 *msg) {
    extern u8 lbl_804D8ED8[];
    extern u8 lbl_8041CC50[];
    void fn_802E9874(u8 *);
    void fn_802E9950(void *);
    void fn_802E99DC(u8 *);
    void fn_802E9D14(u8 *, s32);
    void fn_802EA02C(u8 *);
    void fn_802EA2AC(Arg802EA2AC);
    void fn_802E9ADC(Arg802E9ADC);
    void fn_802EE180(u32, u32, u32);
    s32 fn_802F35CC(u16, u8);
    s32 fn_802F3688(u32);
    void fn_802F3DD8(u8 *);
    void fn_802F410C(void *, u8);
    void fn_802F42D4(void *);
    void fn_802E7508(s32, s32, s32);
    void fn_802E77F0(u16, u32);
    void fn_802E7B34(s32, s32, s32);
    void fn_802E7C30(void *, u32);
    void fn_802DF3D8(u32, s32, s32);
    u8 *p;
    u8 evt, len;
    u8 reason;

    p = msg + *(u16 *)(msg + 4);
    evt = p[8];
    len = p[9];
    if (lbl_804D8ED8[0x64E] == 0 && evt != 0xE && evt != 0xF) {
        return;
    }
    switch (evt) {
    case 0x1:
        fn_802E4258(p[0xA]);
        break;
    case 0x2:
        fn_802E3FE0(p + 0xA, 0);
        break;
    case 0x22:
        fn_802E3FE0(p + 0xA, 1);
        break;
    case 0x3:
        fn_802E9874(p + 0xA);
        break;
    case 0x4:
        fn_802E9950(p + 0xA);
        break;
    case 0x5: {
        u8 found;
        u16 handle;
        handle = (p[0xB] + (p[0xC] << 8)) & 0xFFF;
        reason = p[0xD];
        found = ((u8 (*)(u16, u8))fn_802F35CC)(handle, reason);
        if (!found) {
            ((void (*)(u16, u8))fn_802E5B9C)(handle, reason);
        }
        ((void (*)(u16, u8))fn_802E82E8)(handle, reason);
        break;
    }
    case 0x6:
        fn_802E77F0((u16)(p[0xB] + (p[0xC] << 8)), p[0xA]);
        break;
    case 0x7: {
        u8 bd[6];
        u32 i;
        u8 status = p[0xA];
        u8 *name = p + 0x11;
        for(i=0;i<6;i++) bd[5-i]=p[0xB+i];
        fn_802E44AC((s32)bd, name, (u16)(len - 7), status);
        fn_802E7508((s32)bd, (s32)name, status);
        break;
    }
    case 0x8: {
        u8 enable;
        u16 handle;
        u8 status;
        status = p[0xA];
        handle = p[0xB] + (p[0xC] << 8);
        enable = p[0xD];
        fn_802DF3D8(handle, status, enable);
        ((void (*)(u16, u8, u8))fn_802E7C30)(handle, status, enable);
        break;
    }
    case 0xA:
        fn_802E7B34((u16)(p[0xB] + (p[0xC] << 8)), p[0xA], p[0xD]);
        break;
    case 0xB:
        fn_802DF8D8(p + 0xA);
        break;
    case 0xC:
        fn_802DF84C(p + 0xA);
        break;
    case 0xD:
        fn_802E99DC(p + 0xA);
        break;
    case 0xE:
        ((void (*)(u8 *))fn_802E9D14)(p + 0xA);
        break;
    case 0xF:
        fn_802EA02C(p + 0xA);
        break;
    case 0x10:
        fn_802D8780((void *)0x70000, lbl_8041CC50);
        if (fn_802E1384()) {
            fn_802E1240(0);
        }
        break;
    case 0x12: {
        u8 status;
        u8 bd[6];
        status = p[0xA];
        bd[5] = p[0xB];
        bd[4] = p[0xC];
        bd[3] = p[0xD];
        bd[2] = p[0xE];
        bd[1] = p[0xF];
        bd[0] = p[0x10];
        reason = p[0x11];
        if (status == 0) {
            fn_802F410C(bd, reason);
        }
        fn_802DFD90(status, bd, reason);
        break;
    }
    case 0x13:
        fn_802F3DD8(p + 0xA);
        break;
    case 0x14: {
        u16 interval;
        u8 mode;
        u16 handle;
        u8 status;
        handle = p[0xB] + (p[0xC] << 8);
        mode = p[0xD];
        status = p[0xA];
        interval = p[0xE] + (p[0xF] << 8);
        fn_802E5554((u8)status, (u16)handle, (u8)mode);
        ((void (*)(u8, u16, u8, u16))fn_802E510C)(status, handle, mode, interval);
        fn_802EE180(status, mode, interval);
        break;
    }
    case 0x15:
        if (p[0xA] != 0) {
            u8 *event = p + 9;
            *event = 1;
            fn_802E28CC(event);
        }
        break;
    case 0x16: {
        u8 bd[6];
        bd[5] = p[0xA];
        bd[4] = p[0xB];
        bd[3] = p[0xC];
        bd[2] = p[0xD];
        bd[1] = p[0xE];
        bd[0] = p[0xF];
        fn_802F42D4(bd);
        fn_802E8774(bd);
        break;
    }
    case 0x17: {
        u8 bd[6];
        bd[5] = p[0xA];
        bd[4] = p[0xB];
        bd[3] = p[0xC];
        bd[2] = p[0xD];
        bd[1] = p[0xE];
        bd[0] = p[0xF];
        fn_802E85D0(bd);
        break;
    }
    case 0x18:
        fn_802EA2AC(p + 0xA);
        break;
    case 0x1C:
        if (p[0xA] == 0) {
            u16 to;
            u16 handle;
            handle = (p[0xB] + (p[0xC] << 8)) & 0xFFF;
            to = p[0xD] + (p[0xE] << 8);
            ((void (*)(u16, u16))fn_802DFCF4)(handle, to);
            ((void (*)(u16, u16))fn_802E8AD0)(handle, to);
        }
        break;
    case 0x1E:
        fn_802F3688((p[0xA] + (p[0xB] << 8)) & 0xFFF);
        break;
    case 0x2C:
        fn_802E9ADC(p + 0xA);
        break;
    case 0x2D:
        fn_802E5F10(p[0xA], (u16)(p[0xB] + (p[0xC] << 8)), p[0xD], p[0xE],
                    (u16)(p[0xF] + (p[0x10] << 8)), (u16)(p[0x11] + (p[0x12] << 8)));
        break;
    case 0xEF:
    case 0xFF:
        ((void (*)(u8 *))fn_802E23DC)(p + 0xA);
        break;
    case 0x21:
        return;
    }
}

#pragma push
#pragma global_optimizer off
void fn_802E96E8(void *arg0) {
    void *memcpy(void *, const void *, u32);
    void *fn_802D5BC0(s32);
    M2C_UNK fn_802D60E0(void *, void *);
    void *fn_802D6360(void *);
    void fn_802D85C0(void *, s32);
    void fn_802D8D90(void *, s16, s32);
    extern u8 lbl_804D8ED8[];
    u8 *q;
    u8 *p = arg0;
    u16 type;

    if (p && M2C_FIELD(lbl_804D89B0, u16 *, 0x6C) != 0) {
        fn_802D60E0(lbl_804D89B0 + 0x64, p);
        p = 0;
    }
    if (M2C_FIELD(lbl_804D89B0, u16 *, 0x80) == 0 && lbl_804D8ED8[0x64E] == 0) {
        M2C_FIELD(lbl_804D89B0, u16 *, 0x80) = M2C_FIELD(lbl_804D89B0, u16 *, 0x6C) + 1;
    }
    while (M2C_FIELD(lbl_804D89B0, u16 *, 0x80) != 0) {
        if (!p) {
            p = fn_802D6360(lbl_804D89B0 + 0x64);
        }
        if (!p) break;
        type = (p + M2C_FIELD(p, u16 *, 4))[8] + ((p + M2C_FIELD(p, u16 *, 4))[9] << 8);
        if (type != 0xC03 && type != 0xC35) {
            q = fn_802D5BC0(2);
            if (q) {
                memcpy(q, p, 8);
                memcpy(q + M2C_FIELD(q, u16 *, 4) + 8, p + M2C_FIELD(p, u16 *, 4) + 8, M2C_FIELD(p, u16 *, 2));
                fn_802D60E0(lbl_804D89B0 + 0x70, q);
                fn_802D8D90(lbl_804D89B0 + 0x4C, 0x3C, 8);
            }
        }
        M2C_FIELD(lbl_804D89B0, u16 *, 0x80)--;
        fn_802D85C0(p, 0x2000);
        p = 0;
    }
    if (p) {
        fn_802D60E0(lbl_804D89B0 + 0x64, p);
    }
}
#pragma pop

#pragma push
#pragma scheduling 604
void fn_802E9874(u8 *arg0) {
 void fn_802E7DAC(void *,s32,u8,u8);
 s32 fn_802F32E0(u8,s32,void *);
 M2C_UNK memset(void *,s32,s32);
 void *memcpy(void *,const void *,u32);
 u8 data[14];
 u8 addr[6];
 u8 status;
 s32 handle;
 u8 kind, encryption;
 int new_var;
 new_var=arg0[1]+(arg0[2]<<8);
 status=arg0[0];
 addr[5]=arg0[3];
 handle=new_var&0xFFF;
 addr[4]=arg0[4];
 addr[3]=arg0[5];
 addr[2]=arg0[6];
 addr[1]=arg0[7];
 addr[0]=arg0[8];
 kind=arg0[9];
 encryption=arg0[10];
 if(kind==1) {
 fn_802E7DAC(addr,handle,status,encryption);
 fn_802F32E0(status,handle,addr);
 } else {
 memset(data,0,14);
 memcpy(data+4,addr,6);
 fn_802E58C0(status,addr,handle,data);
 }
}
#pragma pop
#pragma scheduling reset
#pragma scheduling reset
void fn_802E9950(void *arg0) {
    void fn_802E56E0(u8 *, Arg802E56E0, u8);
    void fn_802E72CC(u8 *, u8 *);
    u8 a[6];
    u8 b[3];

    a[5] = M2C_FIELD(arg0, u8 *, 0);
    a[4] = M2C_FIELD(arg0, u8 *, 1);
    a[3] = M2C_FIELD(arg0, u8 *, 2);
    a[2] = M2C_FIELD(arg0, u8 *, 3);
    a[1] = M2C_FIELD(arg0, u8 *, 4);
    a[0] = M2C_FIELD(arg0, u8 *, 5);
    b[2] = M2C_FIELD(arg0, u8 *, 6);
    b[1] = M2C_FIELD(arg0, u8 *, 7);
    b[0] = M2C_FIELD(arg0, u8 *, 8);
    if (M2C_FIELD(arg0, u8 *, 9) == 1) {
        fn_802E72CC(a, b);
    } else {
        fn_802E56E0(a, b, M2C_FIELD(arg0, u8 *, 9));
    }
}

#pragma optimization_level 1
void fn_802E99DC(u8 *arg0) {
 BteFlowSpec spec;
 u32 handle;
 u8 status=arg0[0]; u8 b0; u32 hi;
 hi=arg0[2]<<8;handle=arg0[1]+hi;
 b0=arg0[3]; M2C_FIELD(&spec,u8*,0)=b0;
 M2C_FIELD(&spec,u8*,1)=arg0[4];
 spec.words[1]=arg0[5]+(arg0[6]<<8)+(arg0[7]<<16)+(arg0[8]<<24);
 spec.words[3]=arg0[9]+(arg0[10]<<8)+(arg0[11]<<16)+(arg0[12]<<24);
 spec.words[4]=arg0[13]+(arg0[14]<<8)+(arg0[15]<<16)+(arg0[16]<<24);
 spec.words[5]=arg0[17]+(arg0[18]<<8)+(arg0[19]<<16)+(arg0[20]<<24);
 fn_802E01C4(status,(u16)handle,&spec);
}
#pragma optimization_level reset

#pragma push
#pragma scheduling 750
void fn_802E9ADC(Arg802E9ADC arg0)
{
  void *memcpy(void *, const void *, u32);
  void fn_802E58C0(u8, void *, s32, void *);
  u8 status;
  u8 info[14];
  u8 address[6];
  u16 handle;
  handle = arg0[1] + (arg0[2] << 8);
  status = arg0[0];
  address[5] = arg0[3];
  address[4] = arg0[4];
  address[3] = arg0[5];
  address[2] = arg0[6];
  address[1] = arg0[7];
  address[0] = arg0[8];
  info[10] = arg0[9];
  info[11] = arg0[10];
  info[12] = arg0[11];
  *((u16 *) (info + 0)) = arg0[12] + (arg0[13] << 8);
  *((u16 *) (info + 2)) = arg0[14] + (arg0[15] << 8);
  info[13] = arg0[16];
  memcpy(info + 4, address, 6);
  fn_802E58C0(status, address, handle, info);
}
#pragma pop
void fn_802E9BBC(u16 arg0, void *arg1, u16 arg2) {
 void fn_802E1728(void);
 void fn_802E4258(s32);
 void fn_802E3DC0();
 void fn_802E278C(u8 *);
 void fn_802E2808(u8 *);
 void fn_802E2864(u8 *);
 void fn_802E19B4(u8 *,s32);
 void fn_802DF748();
 void fn_802E18EC(u8 *,s32);
 void fn_802E1A70(u8 *,s32);
 void fn_802E2024(u8 *,s32);
 void fn_802E20F0(u8 *,s32);
 void fn_802E0630(Arg802E0630 *);
   void fn_802E0514();
 void *fn_802E2338(s32,s16,s32);
 switch(arg0) {
 case 0xC03: fn_802E1728(); return;
 case 0x402: fn_802E4258(0); return;
 case 0xC05: fn_802E3DC0((u8 *)arg1); return;
 case 0xC0D: fn_802E278C((u8 *)arg1); return;
 case 0xC11: fn_802E2808((u8 *)arg1); return;
 case 0xC12: fn_802E2864((u8 *)arg1); return;
 case 0x1001: fn_802E19B4((u8 *)arg1,arg2); return;
 case 0x80C: fn_802DF748((u8 *)arg1); return;
 case 0x1005: fn_802E18EC((u8 *)arg1,arg2); return;
 case 0x1003: fn_802E1A70((u8 *)arg1,arg2); return;
 case 0xC14: fn_802E2024((u8 *)arg1,arg2); return;
 case 0x1009: fn_802E20F0((u8 *)arg1,arg2); return;
 case 0x1403: fn_802E0630((u8 *)arg1); return;
 case 0x1405: fn_802E0514((u8 *)arg1); return;
 }
 if((arg0&0xFC00)==0xFC00) ((void *(*)(s32,u16,s32))fn_802E2338)((s32)arg1,arg0,arg2);
}

#pragma global_optimizer on
void fn_802E9D14(u8 *arg0, s32 arg1) {
void *fn_802D6360(void *);
u8 fn_802D6500(void *);
void fn_802D6220(void *, void *);
void fn_802D8D90(void *, s16, s32);
M2C_UNK fn_802D8E00(void *);
void fn_802E9BBC(u16, void *, u16);
void fn_802E96E8(void *);
M2C_UNK fn_802D5CB0(s32);
u16 opcode;
u8 *p;
M2C_FIELD(lbl_804D89B0,u16*,0x80)=arg0[0];
opcode=arg0[1]+(arg0[2]<<8);
if(opcode!=0xc03 && opcode!=0xc35 && opcode!=0) {
p=fn_802D6360(lbl_804D89B0+0x70);
if(p!=0) {
u16 queued=p[8]+(p[9]<<8);
if(opcode==0xfc4c && queued!=opcode) {
fn_802D6220(lbl_804D89B0+0x70,p);return;
}
fn_802D5CB0((s32)p);
}
if(fn_802D6500(lbl_804D89B0+0x70)==0) fn_802D8D90(lbl_804D89B0+0x4c,0x3c,8);
else fn_802D8E00(lbl_804D89B0+0x4c);
}
fn_802E9BBC(opcode,arg0+3,(u16)(arg1-3));
fn_802E96E8(0);
}

#pragma global_optimizer off
#pragma opt_lifetimes off
#pragma scheduling 750
void fn_802E9E2C(u16 arg0,u8 arg1,void *arg2) {
void fn_802DFD90(u8,void *,u8);
void fn_802E7508(s32,s32,s32);
void fn_802E7DAC(void *,s32,u8,u8);
s32 fn_802F32E0(u8,s32,void *);
void fn_802F418C(void);
u8 address[6];
u8 params[16];
u8 *p=arg2;
u16 handle;
u16 invalid;
s32 opcode=arg0;
switch(opcode) {
case 0x801: case 0x803: case 0x804: case 0x805: case 0x806:
fn_802E505C(arg1); return;
}
if(arg1){
switch(opcode) {
case 0x401: goto c401;
case 0x419: goto c419;
case 13: goto c13;
case 0x80B: goto c80b;
case 0x405: goto c405;
case 0x428: goto c428;
default: goto other;
}
c401:fn_802E4258(arg1);return;
c419:fn_802E44AC(0,0,0,arg1);fn_802E7508(0,0,arg1);return;
c13:fn_802E01C4(arg1,0,0);return;
c80b:fn_802DFD90(arg1,0,255);fn_802F418C();return;
c405:
if(p){
p++;
address[5]=*p++;
invalid=(u16)0xFFFF;
address[4]=*p++;address[3]=*p++;address[2]=*p++;address[1]=*p++;address[0]=*p++;
((void (*)(void *,u16,u8,u8))fn_802E7DAC)(address,invalid,arg1,0);((void (*)(u8,u16,void *))fn_802F32E0)(arg1,0xFFFF,address);
}return;
c428:
if(p){
handle=p[1]+(p[2]<<8);
if((u8)fn_802E6014(handle)){fn_802E5F10(arg1,handle,0,0,0,0);return;}
fn_802E58C0(arg1,0,handle,params);
}return;
other:if((arg0&0xFC00)==0xFC00)((void (*)(void *,u16,s32))fn_802E2338)(p,arg0,1);
}
}
#pragma push
#pragma global_optimizer on
#pragma scheduling 604
void fn_802EA02C(u8 *arg0) {
void *fn_802D6360(void *);
u8 fn_802D6500(void *);
void fn_802D8D90(void *,s16,s32);
M2C_UNK fn_802D8E00(void *);
M2C_UNK fn_802D5CB0(s32);
void fn_802E96E8(void *);
void fn_802E9E2C(u16,u8,void *);
extern u8 lbl_8041CC68[];
u8 status;
u16 opcode;
u16 credits;
u8 *p;
u8 *data;
u8 *packet;
status=arg0[0];
credits=arg0[1];
packet=0;
data=0;
M2C_FIELD(lbl_804D89B0,u16*,0x80)=credits;
opcode=arg0[2]+(arg0[3]<<8);
if(opcode!=0xc03 && opcode!=0xc35 && opcode!=0) {
packet=fn_802D6360(lbl_804D89B0+0x70);
if(packet!=0) {
u16 queued;
p=packet+M2C_FIELD(packet,u16*,4);
data=p+10;
queued=p[8]+(p[9]<<8);
if(queued!=opcode) {
data=0;
fn_802D87C0((void*)0x70001,lbl_8041CC68,opcode,queued);
}
}
if(fn_802D6500(lbl_804D89B0+0x70)==0) fn_802D8D90(lbl_804D89B0+0x4c,0x3c,8);
else fn_802D8E00(lbl_804D89B0+0x4c);
}
fn_802E9E2C(opcode,status,data);
if(packet!=0)fn_802D5CB0((s32)packet);
fn_802E96E8(0);
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_802EA154(void) {
 void *fn_802D6360(void*);
 void fn_802D8D90(void*,s16,s32);
 void fn_802E9BBC(u16,void*,u16);
 void fn_802E9E2C(u16,u8,void*);
 M2C_UNK fn_802D5CB0(s32);
 void fn_802E96E8(void*);
 extern char lbl_8041CC90[],lbl_8041CCB0[];
 u8 *base;
 u8 *packet;
 u16 opcode;
 M2C_FIELD(lbl_804D89B0,u16*,0x80)=1;
 packet=fn_802D6360(lbl_804D89B0+0x70);
 if(!packet){fn_802D8780((void*)0x70001,lbl_8041CC90);return;}
 if(!fn_802D6500(lbl_804D89B0+0x70))fn_802D8D90(lbl_804D89B0+0x4c,60,8);
 base=packet+M2C_FIELD(packet,u16*,4);
 opcode=base[8]+(base[9]<<8);
 fn_802D87A0((void*)0x70001,lbl_8041CCB0,opcode);
 switch((s32)opcode) {
 case 0xd:case 0x401:case 0x405:case 0x419:case 0x801:case 0x803:case 0x804:case 0x805:case 0x806:
 fn_802E9E2C(opcode,31,base+10);break;
 default:fn_802E9BBC(opcode,(void*)&(u8){31},1);break;
 }
 fn_802D5CB0((s32)packet);
 fn_802E2A58((void*)2);
 fn_802E96E8(0);
}
#pragma scheduling reset

#pragma push
#pragma dont_inline off
void fn_802EA2AC(u8 *arg0) {
 u8 key[16];
 u8 addr[6];
 struct { const u8 *p; } type;
 type.p = (const u8 *)arg0 + 22;
 addr[5] = arg0[0];
 addr[4] = arg0[1];
 addr[3] = arg0[2];
 addr[2] = arg0[3];
 addr[1] = arg0[4];
 addr[0] = arg0[5];
 key[15] = arg0[6];
 key[14] = arg0[7];
 key[13] = arg0[8];
 key[12] = arg0[9];
 key[11] = arg0[10];
 key[10] = arg0[11];
 key[9] = arg0[12];
 key[8] = arg0[13];
 key[7] = arg0[14];
 key[6] = arg0[15];
 key[5] = arg0[16];
 key[4] = arg0[17];
 key[3] = arg0[18];
 key[2] = arg0[19];
 key[1] = arg0[20];
 key[0] = arg0[21];
 fn_802E8424(addr, key, *type.p);
}
#pragma pop
void fn_802EA38C(void) {
    void fn_802E2A78(void);
    M2C_UNK fn_802E4644();
    void fn_802F4318(void);
    void fn_80300448(void);
    fn_802E4644();
    fn_802F4318();
    fn_80300448();
    fn_802E2A78();
}

void fn_802EA3B8(void) {
 M2C_UNK memset(void*,s32,s32);
 memset(lbl_804D89B0,0,0x84);
 M2C_FIELD(lbl_804D89B0,u16*,0x7E)=0x2A4;
 M2C_FIELD(lbl_804D89B0,u16*,0x80)=1;
}

#pragma global_optimizer off
#pragma push
#pragma optimization_level 2
s32 fn_802EA404(void) {
u16 fn_802FDCD0(void *, s32 *); u16 fn_802FE030(void *, s32 *);
void fn_802FED40(s32,s32,u32,u16 *); M2C_UNK memset(void *,s32,s32);
struct {u16 hdr; u16 data[0x7D];} req;
s32 handle; u8 cfg[2]; u16 mode; u16 *p;
handle=0; mode=0x1002;
if(fn_802FE030(&req,&handle)!=0) {
p=req.data; memset(p,0,0xFA); req.data[0]=15; req.data[1]=1; ((u8*)req.data)[8]=1;
if(fn_802FDCD0(p,&handle)!=0){handle=0;return 0;}
}
fn_802FED40(handle,5,1,&mode); cfg[0]=0;cfg[1]=1;
((void (*)(s32,s32,s32,s32,void *))fn_802FE9A8)(handle,(u16)(0x8001 + cfg[0]),1,2,cfg);
return 1;
}
#pragma pop
#pragma push
#pragma scheduling 7450
#pragma opt_propagation off
void fn_802EA4E4(void) {
 M2C_UNK memset(void*,s32,s32);
 void fn_802EB258(s32);
 void fn_802EB264(s32);
 void fn_802EA544(void);
 u8 *base;
 s32 f1;
 memset(lbl_804DB6A0,0,0x3AC);
 f1 = (s32)fn_802EB258;
 base = lbl_804DB6A0;
 M2C_FIELD(base,void(**)(s32),0x20)=(void(*)(s32))f1;
 M2C_FIELD(base,void(**)(s32),0x24)=fn_802EB264;
 base[0x28]=5;
 fn_802EA544();
}
#pragma pop
#pragma global_optimizer off
#pragma push
#pragma scheduling off
void fn_802EA544(void) {
  struct BteCbTable802EA544 { u8 pad[0x84]; void (*f84)(const void *,u16,u32,s32); };
  void fn_802EA5B4(const void *,u16,u32,s32);
  void fn_802EA740(u16,s32); void fn_802EA91C(u32,u8 *);
  void fn_802EAA58(u32,u16 *); void fn_802EAC44(u32,s32);
  void fn_802EAE3C(u32,s32); void fn_802EAF4C(u32,s32);
  void **t;
  ((struct BteCbTable802EA544 *)lbl_804DB6A0)->f84=fn_802EA5B4;
  t=(void **)lbl_804DB6A0;
  t[34]=(void *)fn_802EA740; t[35]=0;
  t[36]=(void *)fn_802EA91C;t[37]=(void *)fn_802EAA58;t[38]=(void *)fn_802EAC44;
  t[39]=0;t[40]=0;t[41]=(void *)fn_802EAE3C;t[42]=(void *)fn_802EAF4C;
#pragma pop
}

#pragma global_optimizer off
#pragma push
#pragma scheduling 750
void fn_802EA5B4(const void *arg0, u16 arg1, u32 arg2, s32 arg3) {
extern u8 lbl_8056F718[8],lbl_8041CCE0[],lbl_8041CD24[];
s32 fn_8021864C(void*,void*,s32);
void *memcpy(void*,const void*,u32);
s32 fn_802F185C(u16);
u16 i;
u8 *p;
u8 *dst;
p=lbl_804DB6A0+0xac;
for(i=0;i<8;i++,p+=0x60){
if(p[0]==1 && M2C_FIELD(p,u16*,0x10)==arg2 && (!p[8] || fn_8021864C((void*)arg0,p+9,6)==0))break;
}
if(i==8){
if(lbl_804DB6A0[0x28]>=2)fn_802D8780((void*)0xe0001,lbl_8056F718);
if(lbl_804DB6A0[0x28]>=2)fn_802D8780((void*)0xe0001,lbl_8041CCE0);
if(lbl_804DB6A0[0x28]>=2)fn_802D8780((void*)0xe0001,lbl_8056F718);
fn_802F185C(arg1);
return;
}
dst=p+9;
memcpy((p[0]=3,dst),arg0,6);
M2C_FIELD(p,u16*,6)=arg1;
fn_802F1544((void*)arg0,arg3,arg1,0,0);
if(lbl_804DB6A0[0x28]>=4)fn_802D87A0((void*)0xe0003,lbl_8041CD24,M2C_FIELD(p,u16*,6));
fn_802F16D4(arg1,p+0x24);
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma optimization_level 4
#pragma optimize_for_size off
#pragma scheduling 7400
void fn_802EA740(u16 arg0, s32 arg1) {
  M2C_UNK fn_802D5CB0(s32);
  void *fn_802D6360(void *);
  void fn_802F1280(u32);
  s32 fn_802F16D4(u16,void *);
  extern u8 lbl_804DB6A0[];
  u8 *p=BteFindChannel802EAE3C(arg0);
  u16 id;
  u8 i;
  u8 *q;
  u8 *payload;
  void (*cb)(u16,s32);
  if(p) {
  if(arg1==0 && p[0]==2) {
   payload=p+0x24;
   p[0]=3;
   fn_802F16D4((u16)arg0,payload);
   return;
  }
  cb=(void (*)(u16,s32))M2C_FIELD(p,void**,0x20);
  if(cb) cb(M2C_FIELD(p,u16*,4),0x101);
  id=M2C_FIELD(p,u16*,0x10);
  while(M2C_FIELD(p,void**,0x14)!=0) fn_802D5CB0((s32)fn_802D6360(p+0x14));
  p[0]=0;
  for(q=lbl_804DB6A0+0xac,i=0;i<8;i++,q+=0x60) {
   if(q[0] && M2C_FIELD(q,u16*,0x10)==id) return;
  }
  fn_802F1280(id);
  }
}
#pragma pop

#pragma global_optimizer reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma optimization_level 4
#pragma optimize_for_size off
#pragma push
#pragma global_optimizer on
void fn_802EA91C(u32 arg0,u8 *arg1) {
s32 fn_802F178C(u32,u8 *);
u8 *p=BteFindChannel802EAE3C(arg0);
u8 flags; void (*cb)(u16,s32);
if(p) {
if(arg1[2]==0 || M2C_FIELD(arg1,u16*,4)>0x69B) M2C_FIELD(p,u16*,0x12)=0x69B;
else M2C_FIELD(p,u16*,0x12)=M2C_FIELD(arg1,u16*,4);
arg1[0x20]=0;arg1[2]=0;M2C_FIELD(arg1,u16*,0)=0;
fn_802F178C(arg0,arg1);
flags=p[1]|2;
cb=(void (*)(u16,s32))M2C_FIELD(p,void**,0x20);
p[1]=flags;
if(flags&4){p[0]=4;cb(M2C_FIELD(p,u16*,4),0x100);}
}
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
#pragma optimization_level 4
#pragma optimize_for_size off
#pragma push
#pragma global_optimizer on
void fn_802EAA58(u32 arg0,u16 *arg1) {
 void *fn_802D6360(void *);
 M2C_UNK fn_802D5CB0(s32);
 void fn_802F1280(u32);
 u8 *p=BteFindChannel802EAE3C(arg0);
 u16 handle;
 u8 i,flags;
 u8 *q;
 void (*cb)(u16,s32);
 if(p) {
 if(*arg1==0) {
 flags=p[1]|4;
 cb=(void (*)(u16,s32))M2C_FIELD(p,void**,0x20);
 p[1]=flags;
 if(flags&2){p[0]=4;cb(M2C_FIELD(p,u16*,4),0x100);}
 }else{
 (*(void (**)(u16,s32))(p+0x20))(*(u16*)(p+4),0x101);
 handle=*(u16*)(p+0x10);
 while(*(void**)(p+0x14))fn_802D5CB0((s32)fn_802D6360(p+0x14));
 p[0]=0;
 q=lbl_804DB6A0+0xAC;
 for(i=0;i<8;i++,q+=0x60) if(q[0] && *(u16*)(q+0x10)==handle)return;
 fn_802F1280(handle);
 }
 }
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma optimization_level 4
#pragma optimize_for_size off
void fn_802EAC44(u32 arg0,s32 arg1){
M2C_UNK fn_802D5CB0(s32);void *fn_802D6360(void*);void fn_802F1280(u32);s32 fn_802F1900(u32);
extern u8 lbl_8041CD50[];
u8 *p;u16 id;u8 i;u8 *q;
if(lbl_804DB6A0[0x28]>=4)fn_802D87A0((void*)0xe0003,lbl_8041CD50,arg0);
p=BteFindChannel802EAE3C(arg0);
if(p){
if(arg1)fn_802F1900(arg0);
(*(void (**)(u16,s32))(p+0x20))(*(u16*)(p+4),0x101);
id=*(u16*)(p+0x10);
while(*(void**)(p+0x14))fn_802D5CB0((s32)fn_802D6360(p+0x14));
p[0]=0;
for(q=lbl_804DB6A0+0xac,i=0;i<8;i++,q+=0x60)if(q[0] && *(u16*)(q+0x10)==id)return;
fn_802F1280(id);
}
}
#pragma pop

#pragma pop

#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma optimization_level 4
#pragma optimize_for_size off
void fn_802EAE3C(u32 arg0, s32 arg1) {
 M2C_UNK fn_802D5CB0(s32);
 M2C_UNK fn_802D60E0();
 u8 *p=BteFindChannel802EAE3C(arg0);
 if(!p) {fn_802D5CB0(arg1);return;}
 if(p[0]==4) {
 fn_802D60E0(p+0x14);
 (*(void (**)(u16,s32))(p+0x20))(*(u16*)(p+4),0x102);
 return;
 }
 fn_802D5CB0(arg1);
}

void fn_802EAF4C(u32 arg0, s32 arg1) {
    extern u8 lbl_804DB6A0[944];
    extern char lbl_8041CD78[];
    u8 *p;
    if (lbl_804DB6A0[0x28] >= 4U) fn_802D87C0((void *)0xe0003, lbl_8041CD78, arg1, arg0);
    p = BteFindChannel802EAE3C(arg0);
    if (p) (*(void (**)(u16, u16))(p + 0x20))(*(u16 *)(p + 4), arg1 ? 0x103 : 0x104);
}

#pragma push
#pragma opt_control_flow off
void fn_802EB080(u32 arg0, void *arg1)
{
  u8 *p;
  volatile int new_var;
  void *data = arg1;
  struct 
  {
    u16 status;
    u8 value;
  } event;
  u16 status;
  s32 ev;
  if ((arg0 < 2) && ((p = lbl_804DB6A0 + (((u16) arg0) * 16), p[15])))
  {
    ev = M2C_FIELD(p, u16 *, 12);
    if (ev == 3)
    {
      goto c3;
    }
    if (ev < 3)
    {
      if (((s32) ((u16) ev)) >= 2)
      {
        goto c2;
      }
      goto end;
    }
    if (((s32) ((u16) ev)) >= 5)
    {
      goto end;
    }
    goto c4;
    c2:
    event.value = M2C_FIELD(arg1, u8 *, 1);

    event.status = ((M2C_FIELD(arg1, u8 *, 0)) == 0) ? (0) : (0x114);
    data = &event;
    new_var = 4;
    if (lbl_804DB6A0[0x28] >= 4U)
    {
      fn_802D87C0((void *) 0xE0003, "   GAP Inquiry Complete Event (Status 0x%04x, Result(s) %d)", event.status, event.value);
    }
    goto end;
    c3:
    status = M2C_FIELD(arg1, u16 *, 0);

    if (status)
    {
      if (lbl_804DB6A0[0x28] >= 4U)
      {
        fn_802D87A0((void *) 0xE0003, "   GAP Discovery Complete Event(SDP Result: 0x%04x)", status);
      }
    }
    else
      if (lbl_804DB6A0[0x28] >= 4U)
    {
      fn_802D8780((void *) 0xE0003, "   GAP Discovery Successfully Completed");
    }
    goto end;
    c4:
    switch ((u8) (M2C_FIELD(arg1, u16 *, 0)))
    {
      case 0:
        status = 0;
        break;

      case 1:
        status = 0x10B;
        break;

      case 2:
        status = 0x103;
        break;

      case 4:

      case 5:
        status = 0x109;
        break;

      case 6:
        status = 0x10C;
        break;

      case 7:
        status = 0x10D;
        break;

      case 8:
        status = 0x115;
        break;

      default:
        status = 0x114;
        break;

    }


    M2C_FIELD(arg1, u16 *, 0) = status;
    if (lbl_804DB6A0[0x28] >= 4U)
    {
      fn_802D87A0((void *) 0xE0003, "   GAP Remote Name Complete Event (status 0x%04x)", status);
    }
    end:
    if (M2C_FIELD(p, void (**)(u16, void *), 4))
    {
      (M2C_FIELD(p, void (**)(u16, void *), 4))(M2C_FIELD(p, u16 *, 12), data);
    }

    if (p)
    {
      M2C_FIELD(p, u32 *, 4) = 0;
      p[15] = 0;
    }
  }
}
#pragma pop

#pragma pop
void fn_802EB258(s32 arg0) {
    void fn_802EB080(u32, void *);
    fn_802EB080(0, (void *)arg0);
}

void fn_802EB264(s32 arg0) {
    void fn_802EB080(u32, void *);
    fn_802EB080(1, (void *)arg0);
}

void fn_802EB270(void *arg0) {
 s32 strlen(const char *);
 s32 fn_8021C64C(void *,s8 *,s32);
 void *memcpy(void *,const void *,u32);
 void fn_802E347C(void *,s32);
 u8 *base=lbl_804DB6A0;
 u16 *evt=(u16*)(base+0x34);
 u8 *dev;
 u16 code;
 if(!base[0x7E])return;
 if(M2C_FIELD(arg0,u16*,0)==0) {
 if(base[0x28]>=4U)fn_802D87C0((void*)0xE0003,lbl_8041CF28,M2C_FIELD(arg0,u16*,0),(s32)((u8*)arg0+4));
 if(fn_8021C64C((u8*)evt+8,(s8*)arg0+4,strlen((char*)evt+8))==0) {
 memcpy((u8*)evt+2,M2C_FIELD(base,u8**,0x30)+2,6);*evt=0;
 }else{
 dev=(u8*)fn_802E3754(M2C_FIELD(base,s32*,0x30));
 M2C_FIELD(base,u8**,0x30)=dev;
 if(dev){
 if(((u8 (*)(void*,s32))fn_802E347C)(dev+2,(s32)fn_802EB270)==1)return;
 switch((u8)M2C_FIELD(arg0,u16*,0)) {
case 0:code=0;break;case 1:code=0x10B;break;case 2:code=0x103;break;
case 4:case 5:code=0x109;break;case 6:code=0x10C;break;case 7:code=0x10D;break;case 8:code=0x115;break;default:code=0x114;break;
}
*evt=code;
 }else *evt=0x102;
 }
 }else{
 if(base[0x28]>=4U)fn_802D87A0((void*)0xE0003,lbl_8041CF6C,M2C_FIELD(arg0,u16*,0));
 switch((u8)M2C_FIELD(arg0,u16*,0)) {
case 0:code=0;break;case 1:code=0x10B;break;case 2:code=0x103;break;
case 4:case 5:code=0x109;break;case 6:code=0x10C;break;case 7:code=0x10D;break;case 8:code=0x115;break;default:code=0x114;break;
}
*evt=code;
 }
 if(M2C_FIELD(base,void (**)(s32,void*),0x2C))M2C_FIELD(base,void (**)(s32,void*),0x2C)(5,evt);
 base[0x7E]=0;M2C_FIELD(base,s32*,0x2C)=0;
}

void fn_802EB488(u8 *arg0) {
    extern u8 lbl_8041CFF0[];
    void fn_802E347C(void *, s32);
    void fn_802EB270(void *);
    u8 *base = lbl_804DB6A0;
    u16 *evt = (u16 *)(base + 0x34);
    u8 *dev;
    u16 code;

    if (base[0x7E] == 0) return;
    if (base[0x28] >= 4U) fn_802D87C0((void *)0xE0003, lbl_8041CFF0, arg0[0], arg0[1]);
    if (arg0[0] == 0) {
        *evt = 0x111;
        dev = fn_802E369C();
        M2C_FIELD(base, u8 **, 0x30) = dev;
        if (dev != 0) {
            if (((u8 (*)(void *, s32))fn_802E347C)(dev + 2, (s32)fn_802EB270) == 1) return;
            switch (arg0[0]) {
            case 0: code = 0; break;
            case 1: code = 0x10B; break;
            case 2: code = 0x103; break;
            case 4: case 5: code = 0x109; break;
            case 6: code = 0x10C; break;
            case 7: code = 0x10D; break;
            case 8: code = 0x115; break;
            default: code = 0x114; break;
            }
            *evt = code;
        } else {
            *evt = 0x102;
        }
    } else {
        switch (arg0[0]) {
        case 0: code = 0; break;
        case 1: code = 0x10B; break;
        case 2: code = 0x103; break;
        case 4: case 5: code = 0x109; break;
        case 6: code = 0x10C; break;
        case 7: code = 0x10D; break;
        case 8: code = 0x115; break;
        default: code = 0x114; break;
        }
        *evt = code;
    }
    if (M2C_FIELD(base, void (**)(s32, void *), 0x2C) != 0) {
        M2C_FIELD(base, void (**)(s32, void *), 0x2C)(5, evt);
    }
    base[0x7E] = 0;
    M2C_FIELD(base, s32 *, 0x2C) = 0;
}

 s32 fn_802EB63C(u32 arg0) {
 switch(arg0) {
 case 0:return 0;
 case 1:return 0x10B;
 case 2:return 0x103;
 case 4:case 5:return 0x109;
 case 6:return 0x10C;
 case 7:return 0x10D;
 case 8:return 0x115;
 default:return 0x114;
 }
}

#pragma scheduling 7450
#pragma opt_propagation off
s32 fn_802EB69C(u8 *a, u8 b, u8 c)
{
  int new_var;
  void *fn_802D5BC0(s32);
  void fn_802E96E8(void *);
  u8 a0;
  u8 a1;
  u8 a2;
  u16 len;
  u8 *p = fn_802D5BC0(2);
  if (!p)
  {
    return 0;
  }
  len = 7;
  len |= 1;
  M2C_FIELD(p, s16 *, 2) = len;
  M2C_FIELD(p, s16 *, 4) = 0;
  a2 = a[2];
  p[8] = 1;
  a1 = a[1];
  p[9] = 4;
  new_var = 5;
  a0 = a[0];
  p[10] = new_var;
  p[11] = a2;
  p[12] = a1;
  p[13] = a0;
  p[14] = b;
  p[15] = c;
  fn_802E96E8(p);
  return 1;
}
#pragma opt_propagation reset
#pragma scheduling reset

#pragma global_optimizer on
#pragma push
#pragma scheduling 604
#pragma opt_lifetimes off
#pragma opt_propagation off
s32 fn_802EB744(void) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void*);
 u8 *p=fn_802D5BC0(2); if(!p)return 0;
 M2C_FIELD(p,u16*,2)=3; M2C_FIELD(p,u16*,4)=0;
 p[8]=2;p[9]=4;p[10]=0;
 fn_802E96E8(p);return 1;
}
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma push
#pragma scheduling off
#pragma opt_propagation off
s32 fn_802EB7A4(s32 a,u32 b,u8 *c,u8 d,u8 e) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void*);
 u8 k1,k0; u16 off; u8 c2,bhi; s32 hi; u8 k2,c1,c0; u16 len;
 u8 *p=fn_802D5BC0(2); if(!p)return 0;
 len=12; off=0;
 M2C_FIELD(p,s16*,2)=len;
 k0=3; k1=4; k2=9;
 M2C_FIELD(p,s16*,4)=off;
 hi=a>>8;bhi=b>>8;c2=c[2]; p[8]=k0; c1=c[1]; p[9]=k1; c0=c[0]; p[10]=k2;
 p[11]=a;p[12]=hi;p[13]=b;p[14]=bhi;
 p[15]=c2;p[16]=c1;p[17]=c0;p[18]=d;p[19]=e;
 fn_802E96E8(p);return 1;
}
#pragma pop
#pragma push
#pragma scheduling 604
#pragma opt_lifetimes off
#pragma push
#pragma scheduling 604
#pragma opt_lifetimes off
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
u8 fn_802EB864(void *arg0, s32 arg1, u8 arg2, u8 arg3, s32 arg4, s32 arg5) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    u8 *a = arg0;
    BteCommandPacket *p = fn_802D5BC0(2);
    if (p == NULL) return 0;
    p->length = 16;
    p->offset = 0;
    p->opcodeLow = 5;
    p->opcodeHigh = 4;
    p->parameterLength = 13;
    p->parameters[0] = a[5];
    p->parameters[1] = a[4];
    p->parameters[2] = a[3];
    p->parameters[3] = a[2];
    p->parameters[4] = a[1];
    p->parameters[5] = a[0];
    p->parameters[6] = arg1;
    p->parameters[7] = arg1 >> 8;
    p->parameters[8] = arg2;
    p->parameters[9] = arg3;
    p->parameters[10] = arg4;
    p->parameters[11] = (u32)arg4 >> 8;
    p->parameters[12] = arg5;
    fn_802E96E8(p);
    return 1;
}
#pragma pop
#pragma scheduling reset
#pragma pop
#pragma scheduling reset
#pragma pop
#pragma scheduling 604
u8 fn_802EB944(s32 a, BteArg944 b) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    BteCommandHeader *p = fn_802D5BC0(2);
    u8 *pp;
    u16 off;
    if (!p) return 0;
    off = 0;
    p->offset = (p->len = 6) - 6;
    pp = (u8 *)p->data + off;
    *pp++ = 6; *pp++ = 4; *pp++ = 3; *pp++ = a; *pp++ = (u32)a >> 8; *pp++ = b;
    fn_802E96E8(p);
    return 1;
}
#pragma scheduling reset

#pragma push
#pragma global_optimizer on
#pragma scheduling 604
s32 fn_802EB9CC(s32 a,u16 b){void *fn_802D5BC0(s32);void fn_802E96E8(void*);BteCommandHeader *p=fn_802D5BC0(2);if(!p)return 0;p->len=7;p->offset=0;p->data[0]=7;p->data[1]=4;p->data[2]=4;p->data[3]=a;p->data[4]=a>>8;p->data[5]=b;p->data[6]=(u32)b>>8;fn_802E96E8(p);return 1;}
#pragma scheduling reset
#pragma pop
void fn_802EBA58(u8 *p,u8 *a,u8 b){void fn_802E96E8(void*); *(u16*)(p+2)=10;*(u16*)(p+4)=0;p[8]=9;p[9]=4;p[10]=7;p[11]=a[5];p[12]=a[4];p[13]=a[3];p[14]=a[2];p[15]=a[1];p[16]=a[0];p[17]=b;fn_802E96E8(p);}

void fn_802EBAB8(u8 *p,u8 *a,u8 b){void fn_802E96E8(void*); *(u16*)(p+2)=10;*(u16*)(p+4)=0;p[8]=10;p[9]=4;p[10]=7;p[11]=a[5];p[12]=a[4];p[13]=a[3];p[14]=a[2];p[15]=a[1];p[16]=a[0];p[17]=b;fn_802E96E8(p);}

#pragma push
#pragma opt_lifetimes off
s32 fn_802EBB14(u8 *address,u8 *key) {
void *fn_802D5BC0(s32);void fn_802E96E8(void*);
BteCommandHeader *p;s32 i;
if((p=fn_802D5BC0(2))!=NULL){
p->len=0x19;p->offset=0;p->data[0]=0xB;p->data[1]=4;p->data[2]=0x16;
for(i=0;i<6;i++)p->data[3+i]=address[5-i];
for(i=0;i<16;i++)p->data[9+i]=key[15-i];
fn_802E96E8(p);return 1;
}
return 0;
}
#pragma pop
#pragma opt_lifetimes off
#pragma scheduling 604
s32 fn_802EBCB4(u8 *a){void *fn_802D5BC0(s32);void fn_802E96E8(void*);BteCommandHeader *p=fn_802D5BC0(2);if(!p)return 0;p->len=8;p->len|=1;p->offset=0;p->data[0]=12;p->data[1]=4;p->data[2]=6;p->data[3]=a[5];p->data[4]=a[4];p->data[5]=a[3];p->data[6]=a[2];p->data[7]=a[1];p->data[8]=a[0];fn_802E96E8(p);return 1;}

#pragma scheduling 7400
#pragma scheduling 7450
#pragma push
#pragma always_inline on
#pragma dont_inline off
s32 fn_802EBD54(void *arg0, u8 len, void *arg2) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    BteCommandHeader *p;
    u8 *pp;
    u8 *addr = arg0;
    u8 *key = arg2;
    s32 i;
    p = fn_802D5BC0(2);
    if (p == NULL) {
        return 0;
    }
    p->len = 0x1A;
    p->offset = 0;
    pp = p->data;
    *pp++ = 0xD;
    *pp++ = 4;
    *pp++ = 0x17;
    for (i = 0; i < 6; i++) *pp++ = addr[5 - i];
    *pp++ = len;
    i = 0;
    if (len > 0) {
        for (; i < len; i++) *pp++ = *key++;
    }
    for (; i < 16; i++) *pp++ = 0;
    fn_802E96E8(p);
    return 1;
}
#pragma pop
#pragma scheduling 7450
#pragma scheduling 7400
#pragma scheduling on

#pragma global_optimizer reset
#pragma scheduling reset
#pragma global_optimizer reset
#pragma scheduling reset
#pragma global_optimizer reset
#pragma scheduling reset
#pragma global_optimizer reset
#pragma scheduling reset
s32 fn_802EBF38(void *a) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void*);
 u8 *q=(u8*)a;
 BteCommandHeader *p=fn_802D5BC0(2);
 if(!p)return 0;
 p->len=8; p->len|=1; p->offset=0;
 p->data[0]=14; p->data[1]=4; p->data[2]=6;
 p->data[3]=q[5];p->data[4]=q[4];p->data[5]=q[3];p->data[6]=q[2];p->data[7]=q[1];p->data[8]=q[0];
 fn_802E96E8(p);return 1;
}
#pragma push
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma push
#pragma scheduling 7400
s32 fn_802EBFD8(s32 a,u16 b){
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void*);
    BteCommandHeader *p=fn_802D5BC0(2);
    u8 *q;
    if(!p) return 0;
    q=(u8*)p;
    *(u16*)(q+2)=7;
    *(u16*)(q+4)=0;
    q[8]=0xF;
    q[9]=4;
    q[10]=4;
    q[11]=a;
    q[12]=a>>8;
    q[13]=b;
    q[14]=b>>8;
    fn_802E96E8(p);
    return 1;
}
#pragma pop
#pragma scheduling reset
#pragma pop
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma scheduling reset
#pragma push
#pragma opt_lifetimes off
#pragma scheduling 604
s32 fn_802EC068(u16 a) {
    void *fn_802D5BC0(s32); void fn_802E96E8(void*);
    u8 *p = fn_802D5BC0(2);
    u16 *h;
    if (!p) return 0;
    h = (u16 *)(p + 2);
    h[0] = 5;
    h[1] = 0;
    p[8] = 0x11;
    p[9] = 4;
    p[10] = 2;
    p[11] = a;
    p[12] = a >> 8;
    fn_802E96E8(p);
    return 1;
}
#pragma scheduling reset
#pragma pop

#pragma push
#pragma opt_propagation off
#pragma push
#pragma scheduling 604
#pragma opt_lifetimes on
#pragma push
#pragma scheduling 7450
#pragma opt_lifetimes off
#pragma optimize_for_size on
s32 fn_802EC0E4(BteHandleC0E4 a,s8 b) {
 void *fn_802D5BC0(s32);
 void fn_802E96E8(void *);
 BteCommandPacket *p=fn_802D5BC0(2);
 if(!p) return 0;
 p->length=6;
 p->offset=0;
 p->opcodeLow=0x13;
 p->opcodeHigh=4;
 p->parameterLength=3;
 p->parameters[0]=a;
 p->parameters[1]=a>>8;
 p->parameters[2]=b;
 fn_802E96E8(p);
 return 1;
}
#pragma optimize_for_size reset
#pragma scheduling reset
#pragma pop
#pragma scheduling reset
#pragma pop
#pragma scheduling reset
#pragma scheduling 7450
#pragma optimization_level 1
s32 fn_802EC170(u8 *arg0,s32 arg1,s32 arg2,u32 arg3) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void *);
 u8 *p; u16 *h;
 p=fn_802D5BC0(2);
 if((s32)p==0)return 0;
 h=(u16*)(p+2);
 h[0]=13;h[1]=0;
 p[8]=0x19;p[9]=4;p[10]=10;
 p[11]=arg0[5];p[12]=arg0[4];p[13]=arg0[3];p[14]=arg0[2];p[15]=arg0[1];p[16]=arg0[0];
 p[17]=arg1;p[18]=arg2;p[19]=arg3;p[20]=arg3>>8;
 fn_802E96E8(p);return 1;
}
#pragma optimization_level reset
#pragma scheduling 604
#pragma scheduling 7400
#pragma push
#pragma scheduling 7450
u8 fn_802EC248(void *arg0) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void*);
 BteCommandHeader *p=fn_802D5BC0(2); u16 *h; u8 *a=arg0;
 if(!p)return 0;
 h=&p->len; h[0]=9; h[1]=0;
 p->data[h[1]]=26;p->data[1]=4;p->data[2]=6;
 p->data[3]=a[5];p->data[4]=a[4];p->data[5]=a[3];p->data[6]=a[2];p->data[7]=a[1];p->data[8]=a[0];
 fn_802E96E8(p);
 return 1;
}
#pragma pop
#pragma scheduling 604
#pragma scheduling 604
#pragma push
#pragma scheduling 604
u8 fn_802EC2E8(u16 arg0) {
  void *fn_802D5BC0(s32);
  void fn_802E96E8(void*);
  BteCommandHeader *p=fn_802D5BC0(2);
  u16 *h;
  if(!p)return 0;
  h=(u16*)((u8*)p+2);
  h[0]=5;
  h[1]=0;
  p->data[0]=27;
  p->data[1]=4;
  p->data[2]=2;
  p->data[3]=arg0;
  p->data[4]=arg0>>8;
  fn_802E96E8(p);
  return 1;
}
#pragma pop
#pragma scheduling 7400
#pragma scheduling 7400
#pragma scheduling 7450
u8 fn_802EC364(u16 arg0) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void*);
 u16 len, off; u8 k8, k9;
 void *p=fn_802D5BC0(2);
 if(!p)return 0;
 len=5;
 off=0;
 M2C_FIELD(p,s16*,2)=len;
 k8=0x1d; k9=4;
 len=2;
 M2C_FIELD(p,s16*,4)=off;
 M2C_FIELD(p,u8*,8)=k8;
 M2C_FIELD(p,u8*,9)=k9;
 M2C_FIELD(p,u8*,10)=len;
 M2C_FIELD(p,u8*,11)=arg0;
 off=arg0>>8;
 M2C_FIELD(p,u8*,12)=off;
 fn_802E96E8(p);
 return 1;
}
#pragma scheduling reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma push
#pragma scheduling 7455
s32 fn_802EC3E0(u32 a) {
 void *fn_802D5BC0(s32);
 void fn_802E96E8(void*);
 u8 *p=fn_802D5BC0(2);
 u16 off;
 if(!p)return 0;
 off = 0;
 *(u16*)(p+2)=5;
 *(u16*)(p+4)=off;
 p[8]=0x1F;p[9]=4;p[10]=2;p[11]=a;p[12]=a>>8;
 fn_802E96E8(p);return 1;
}
#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma push
#pragma scheduling off
#pragma opt_propagation off
#pragma opt_lifetimes off
s32 fn_802EC45C(s16 arg0,u32 arg1,u32 arg2,s16 arg3,s16 arg4,u8 arg5,u16 arg6) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void *);
 s16 hi0; u8 b1,b2,b0,c1,c2,c0,d1,e1; u8 k0,k1,k2; u16 len,off; u8 g1;
 u8 *p=fn_802D5BC0(2);
 if(!p) return 0;
 len=20;
 hi0=arg0>>8;
 M2C_FIELD(p,s16*,2)=len;
 off=0; k0=0x28; k1=4;
 M2C_FIELD(p,s16*,4)=off;
 k2=0x11;
 b1=arg1>>8; b2=arg1>>16;
 p[8]=k0;
 b0=arg1>>24; c1=arg2>>8; c2=arg2>>16;
 p[9]=k1;
 d1=arg3>>8; c0=arg2>>24; e1=arg4>>8;
 p[10]=k2;
 g1=arg6>>8;
 p[11]=arg0; p[12]=hi0;
 p[13]=arg1; p[14]=b1; p[15]=b2; p[16]=b0;
 p[17]=arg2; p[18]=c1; p[19]=c2; p[20]=c0;
 p[21]=arg3; p[22]=d1; p[23]=arg4; p[24]=e1;
 p[25]=arg5; p[26]=arg6; p[27]=g1;
 fn_802E96E8(p);return 1;
}
#pragma pop
#pragma pop

void fn_802EC558(void *arg0, u8 *arg1, u32 arg2, u32 arg3, s16 arg4, u16 arg5, u8 arg6, u16 arg7) {
 void fn_802E96E8(void *);
 M2C_FIELD(arg0,u16 *,2)=24;
 M2C_FIELD(arg0,u16 *,4)=0;
 M2C_FIELD(arg0,u8 *,8)=0x29;
 M2C_FIELD(arg0,u8 *,9)=4;
 M2C_FIELD(arg0,u8 *,10)=21;
 M2C_FIELD(arg0,u8 *,11)=arg1[5];
 M2C_FIELD(arg0,u8 *,12)=arg1[4];
 M2C_FIELD(arg0,u8 *,13)=arg1[3];
 M2C_FIELD(arg0,u8 *,14)=arg1[2];
 M2C_FIELD(arg0,u8 *,15)=arg1[1];
 M2C_FIELD(arg0,u8 *,16)=arg1[0];
 M2C_FIELD(arg0,u8 *,17)=arg2;
 M2C_FIELD(arg0,u8 *,18)=arg2 >> 8;
 M2C_FIELD(arg0,u8 *,19)=arg2 >> 16;
 M2C_FIELD(arg0,u8 *,20)=arg2 >> 24;
 M2C_FIELD(arg0,u8 *,21)=arg3;
 M2C_FIELD(arg0,u8 *,22)=arg3 >> 8;
 M2C_FIELD(arg0,u8 *,23)=arg3 >> 16;
 M2C_FIELD(arg0,u8 *,24)=arg3 >> 24;
 M2C_FIELD(arg0,u8 *,25)=arg4;
 M2C_FIELD(arg0,u8 *,26)=arg4 >> 8;
 M2C_FIELD(arg0,u8 *,27)=arg5;
 M2C_FIELD(arg0,u8 *,28)=arg5 >> 8;
 M2C_FIELD(arg0,u8 *,29)=arg6;
 M2C_FIELD(arg0,u8 *,30)=arg7;
 M2C_FIELD(arg0,u8 *,31)=arg7 >> 8;
 fn_802E96E8(arg0);
}

void fn_802EC640(u8 *p,u8 *a,u8 b) {
 void fn_802E96E8(void*);
 *(u16*)(p+2)=10;*(u16*)(p+4)=0;
 p[8]=0x2A;p[9]=4;p[10]=7;
 p[11]=a[5];p[12]=a[4];p[13]=a[3];p[14]=a[2];p[15]=a[1];p[16]=a[0];p[17]=b;
 fn_802E96E8(p);
}

#pragma push
#pragma scheduling 7450
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
s32 fn_802EC6A0(BteCommandHeader *p,s32 a,s32 b,u32 c) {
  void *fn_802D5BC0(s32); void fn_802E96E8(void*);
  u8 *q; s32 highA,highB; u32 highC;
  if(!p){p=fn_802D5BC0(2);if(!p)return 0;}
  q=p->data;
  highA=a>>8;highB=b>>8;highC=c>>8;p->len=9;
  p->offset=0;
  *q++=1;*q++=8;*q++=6;
  *q++=a;*q++=highA;*q++=b;*q++=highB;*q++=c;*q++=highC;
  fn_802E96E8(p);return 1;
}
#pragma opt_store_scheduling on
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma pop
#pragma push
#pragma scheduling 7450
#pragma opt_lifetimes on
#pragma opt_store_scheduling off
#pragma scheduling 7450
s32 fn_802EC754(void *arg0,s32 a,s32 b,s32 c,s32 d,u32 e) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void*);
 BteCommandHeader *p=arg0;
 if(!p) { p=fn_802D5BC0(2); if(!p)return 0; }
 p->len=13;
 p->data[0]=3;
 p->offset=0;
 p->data[1]=8;p->data[2]=10;
 p->data[3]=a;p->data[4]=a>>8;p->data[5]=b;p->data[6]=b>>8;
 p->data[7]=c;p->data[8]=c>>8;p->data[9]=d;p->data[10]=d>>8;
 p->data[11]=e;p->data[12]=e>>8;
 fn_802E96E8(p);return 1;
}
#pragma pop
#pragma opt_store_scheduling off
#pragma scheduling reset
#pragma scheduling reset
#pragma optimization_level reset
#pragma scheduling reset
#pragma optimization_level reset
#pragma scheduling 604
#pragma opt_lifetimes on
s32 fn_802EC820(BteCommandHeader *p,u32 a) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void*);
 if(p==NULL && (p=fn_802D5BC0(2))==NULL) return 0;
 p->len=5;
 p->offset=0;
 p->data[0]=4; p->data[1]=8; p->data[2]=2; p->data[3]=a; p->data[4]=a>>8;
 fn_802E96E8(p);return 1;
}

#pragma scheduling on
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma scheduling 7400
#pragma scheduling 745
#pragma opt_lifetimes off
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma scheduling 7450
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma scheduling 7450
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma scheduling 7450
u8 fn_802EC8A4(BteCommandPacket *p,s16 arg1,s16 arg2,u16 arg3) {
void *fn_802D5BC0(s32);void fn_802E96E8(void*);
u8 *q;
if(!p && !(p=fn_802D5BC0(2)))return 0;
q=(u8*)p;
*(u16*)(q+2)=9;*(u16*)(q+4)=0;
q[8]=5;q[9]=8;q[10]=6;
q[11]=arg1;
q[12]=(arg1>>8)&0xFF;
q[13]=arg2;q[14]=arg2>>8;
q[15]=arg3;q[16]=arg3>>8;
fn_802E96E8(p);return 1;}
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling reset

#pragma scheduling 604
#pragma opt_lifetimes off
#pragma opt_store_scheduling on
#pragma scheduling 604
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma scheduling 604
#pragma opt_lifetimes off
s32 fn_802EC958(void *arg0, u16 arg1) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    BteCommandHeader *p = arg0;
    if (p == NULL && (p = fn_802D5BC0(2)) == NULL) return 0;
    p->len = 5;
    p->offset = 0;
    p->data[0] = 6; p->data[1] = 8; p->data[2] = 2; p->data[3] = arg1; p->data[4] = arg1 >> 8;
    fn_802E96E8(p);
    return 1;
}
#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling reset
#pragma opt_store_scheduling reset
#pragma scheduling reset

#pragma global_optimizer reset
#pragma scheduling reset
#pragma push
#pragma dont_inline off
#pragma scheduling 604
s32 fn_802EC9DC(void *arg0, s8 arg1) {
void *fn_802D5BC0(s32); void fn_802E96E8(void *);
BteCommandHeader *p;
u8 *pp;
s32 i;
if ((p=fn_802D5BC0(2))==NULL) return 0;
pp=(u8*)p+8;
p->len=10;p->offset=0;
*pp++=11;*pp++=8;*pp++=7;
for(i=5;i>=0;i--)*pp++=((u8*)arg0)[i];
*pp++=arg1;
fn_802E96E8(p);return 1;
}
#pragma scheduling reset
#pragma pop

#pragma push
#pragma scheduling reset
#pragma push
#pragma scheduling 604
s32 fn_802ECA8C(s32 arg0, u16 arg1) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    BteCommandHeader *p;
    u8 *pp;

    if ((p = fn_802D5BC0(2)) == NULL) {
        return 0;
    }
    pp = (u8 *)(p + 0) + 8;
    p->len = 7;
    p->offset = 0;
    *pp++ = 0xD;
    *pp++ = 8;
    *pp++ = 4;
    *pp++ = arg0;
    *pp++ = arg0 >> 8;
    *pp++ = arg1;
    *pp++ = arg1 >> 8;
    fn_802E96E8(p);
    return 1;
}
#pragma pop

#pragma scheduling 604
#pragma opt_lifetimes off
#pragma scheduling 604
#pragma scheduling 604
#pragma push
#pragma opt_common_subs off
#pragma push
#pragma scheduling off
#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma dont_inline off
s32 fn_802ECB20(void) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    BteCommandHeader *p;

    if ((p = fn_802D5BC0(2)) == 0) return 0;
    BteSetHdr802E(p, 3, 0);
    p->data[0] = 3;
    p->data[1] = 0xC;
    p->data[2] = 0;
    fn_802E96E8(p);
    return 1;
}
#pragma pop
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma pop
#pragma opt_common_subs reset
#pragma pop
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma opt_lifetimes on
#pragma scheduling reset
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma scheduling 601

#pragma scheduling 7400
#pragma scheduling 750
M2C_UNK fn_802ECB7C(void *arg0,s32 enabled,u32 type,u8 *data,s32 len) {
void fn_802E96E8(void*);
BteCommandHeader *p=arg0;u8 *pp;s32 i;
pp=p->data;
p->offset=0;
*pp++=5;*pp++=0xC;
if(enabled) {
p->len=len+5;
*pp++=len+2;*pp++=enabled;*pp++=type;
if(type==1) {
*pp++=data[2];*pp++=data[1];*pp++=data[0];*pp++=data[5];*pp++=data[4];*pp++=data[3];
data+=6;len=(u8)(len-6);
}else if(type==2) {
*pp++=data[5];*pp++=data[4];*pp++=data[3];*pp++=data[2];*pp++=data[1];*pp++=data[0];
data+=6;len=(u8)(len-6);
}
if(len)for(i=0;i<len;i++)*pp++=data[i];
} else {p->len=4;*pp++=1;*pp++=enabled;}
fn_802E96E8(p);
}
#pragma scheduling reset
#pragma scheduling 604
#pragma scheduling 7450
#pragma scheduling 604
#pragma push
#pragma global_optimizer on
#pragma scheduling 604
s32 fn_802ECD38(u8 b) {
    void *fn_802D5BC0(s32); void fn_802E96E8(void *);
    BteCommandHeader *p = fn_802D5BC0(2);
    u16 len, off; u8 a, c, one;
    if (!p) return 0;
    len = 4;
    off = 0;
    p->len = len;
    a = 0xA;
    c = 0xC;
    one = 1;
    p->offset = off;
    p->data[0] = a;
    p->data[1] = c;
    p->data[2] = one;
    p->data[3] = b;
    fn_802E96E8(p); return 1;
}
#pragma scheduling reset
#pragma pop
#pragma scheduling 7400
#pragma pop
void fn_802ECDAC(u8 *p, u8 *a, u8 b) {
    void fn_802E96E8(void *);
    *(u16 *)(p + 2) = 10;
    *(u16 *)(p + 4) = 0;
    p[8] = 0xD;
    p[9] = 0xC;
    p[10] = 7;
    p[11] = a[5];
    p[12] = a[4];
    p[13] = a[3];
    p[14] = a[2];
    p[15] = a[1];
    p[16] = a[0];
    p[17] = b;
    fn_802E96E8(p);
}

#pragma scheduling 750
void fn_802ECE0C(void *arg0,u32 count,s32 arg2,s32 arg3) {
 u8 *p=arg0,*address=(u8*)arg2,*key=(u8*)arg3;
 struct {u8 *ptr;} dest;
 s32 i,j;
 *(u16*)(p+4)=0;
 *(u16*)(p+2)=count*22+4;
 p[8]=0x11;p[9]=0xC;p[10]=(u16)(count*22+4)-3;
 if(count>11)count=11;
 p[11]=count;
 dest.ptr=p+12;
 for(i=0;i<(s32)count;i++){
 for(j=0;j<6;j++) *dest.ptr++=address[5-j];
 for(j=0;j<16;j++) *dest.ptr++=key[15-j];
 address+=6;
 key+=16;
 }
 fn_802E96E8(p);
}
#pragma scheduling reset

#pragma push
#pragma global_optimizer on
#pragma optimization_level 4
#pragma push
#pragma scheduling 604
#pragma opt_store_scheduling on
s32 fn_802ECFCC(u8 *a, u8 b) {
void *fn_802D5BC0(s32); void fn_802E96E8(void *);
u8 *p=fn_802D5BC0(2); u16 *header;
if(!p)return 0;
header=(u16 *)(p+2); *header++=10; *header=0;
p[8]=0x12;p[9]=0xC;p[10]=7;
p[11]=a[5];p[12]=a[4];p[13]=a[3];p[14]=a[2];p[15]=a[1];p[16]=a[0];p[17]=b;
fn_802E96E8(p);return 1;
}
#pragma pop

#pragma push
#pragma scheduling 7400
#pragma push
#pragma scheduling 7400
#pragma push
#pragma scheduling 7400
#pragma opt_store_scheduling off
#pragma push
#pragma optimization_level 3
void fn_802ED07C(void *arg0, BteName07C arg1) {
s32 strlen(const char *);
void fn_802E96E8(void *);
u8 *p=arg0; const char *name=arg1;
u16 length;
u8 *out;
s32 i;
length=strlen(name)+1;
M2C_FIELD(p,u16 *,2)=0xFB;
M2C_FIELD(p,u16 *,4)=0;
p[8]=0x13;p[9]=0xC;p[10]=0xF8;
out=p+11;
for(i=0;i<length;i++) *out++=name[i];
fn_802E96E8(p);
}
#pragma pop
#pragma opt_store_scheduling reset
#pragma scheduling 750
#pragma pop
#pragma pop
#pragma scheduling 750
#pragma pop
#pragma pop
#pragma scheduling 750
#pragma pop

#pragma pop
void fn_802ED1BC(void *arg0, u16 arg1) {
    void fn_802E96E8(void *);
    M2C_FIELD(arg0, u16 *, 2) = 5;
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 24;
    M2C_FIELD(arg0, u8 *, 9) = 0xC;
    M2C_FIELD(arg0, u8 *, 0xA) = 2;
    M2C_FIELD(arg0, u8 *, 0xB) = arg1;
    M2C_FIELD(arg0, u8 *, 0xC) = arg1 >> 8;
    
    fn_802E96E8(arg0);
}

void fn_802ED1F4(void *arg0, u8 arg1) {
    void fn_802E96E8(void *);
    M2C_FIELD(arg0, u16 *, 2) = 4;
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 26;
    M2C_FIELD(arg0, u8 *, 9) = 0xC;
    M2C_FIELD(arg0, u8 *, 0xA) = 1;
    M2C_FIELD(arg0, u8 *, 0xB) = arg1;
    
    
    fn_802E96E8(arg0);
}

void fn_802ED224(void *arg0, u16 arg1, u16 arg2) {
    void fn_802E96E8(void *);
    M2C_FIELD(arg0, u16 *, 2) = 7;
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 28;
    M2C_FIELD(arg0, u8 *, 9) = 0xC;
    M2C_FIELD(arg0, u8 *, 0xA) = 4;
    M2C_FIELD(arg0, u8 *, 0xB) = arg1;
    M2C_FIELD(arg0, u8 *, 0xC) = arg1 >> 8;
    M2C_FIELD(arg0, u8 *, 0xD) = arg2;
    M2C_FIELD(arg0, u8 *, 0xE) = arg2 >> 8;
    fn_802E96E8(arg0);
}

void fn_802ED268(void *arg0, u16 arg1, u16 arg2) {
    void fn_802E96E8(void *);
    M2C_FIELD(arg0, u16 *, 2) = 7;
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 30;
    M2C_FIELD(arg0, u8 *, 9) = 0xC;
    M2C_FIELD(arg0, u8 *, 0xA) = 4;
    M2C_FIELD(arg0, u8 *, 0xB) = arg1;
    M2C_FIELD(arg0, u8 *, 0xC) = arg1 >> 8;
    M2C_FIELD(arg0, u8 *, 0xD) = arg2;
    M2C_FIELD(arg0, u8 *, 0xE) = arg2 >> 8;
    fn_802E96E8(arg0);
}

#pragma push
#pragma scheduling 7455
#pragma opt_store_scheduling off
s32 fn_802ED2AC(u8 b) {
    void *fn_802D5BC0(s32); void fn_802E96E8(void *);
    u8 *p = fn_802D5BC0(2);
    if (!p) return 0;
    *(u16 *)(p+2) = 4;
    *(u16 *)(p+4) = 0;
    p[8] = 0x20;
    p[9] = 0xC;
    p[10] = 1;
    p[11] = b;
    fn_802E96E8(p);
    return 1;
}
#pragma pop
#pragma push
#pragma optimization_level 4
#pragma scheduling 604
#pragma opt_store_scheduling off
s32 fn_802ED320(s32 arg0) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    void *p;

    p = fn_802D5BC0(2);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, u16 *, 2) = 4;
    M2C_FIELD(p, u16 *, 4) = 0;
    M2C_FIELD(p, u8 *, 8) = 0x22;
    M2C_FIELD(p, u8 *, 9) = 0xC;
    M2C_FIELD(p, u8 *, 0xA) = 1;
    M2C_FIELD(p, u8 *, 0xB) = arg0;
    fn_802E96E8(p);
    return 1;
}
#pragma scheduling reset
#pragma pop

void fn_802ED394(void *arg0, void *arg1) {
    void fn_802E96E8(void *);
    M2C_FIELD(arg0, u16 *, 2) = 6;
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 0x24;
    M2C_FIELD(arg0, u8 *, 9) = 0xC;
    M2C_FIELD(arg0, u8 *, 0xA) = 3;
    M2C_FIELD(arg0, u8 *, 0xB) = ((u8 *) arg1)[2];
    M2C_FIELD(arg0, u8 *, 0xC) = ((u8 *) arg1)[1];
    M2C_FIELD(arg0, u8 *, 0xD) = ((u8 *) arg1)[0];
    fn_802E96E8(arg0);
}

void fn_802ED3D8(void *arg0, u16 arg1, u16 arg2) {
    void fn_802E96E8(void *);
    M2C_FIELD(arg0, u16 *, 2) = 7;
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 0x28;
    M2C_FIELD(arg0, u8 *, 9) = 0xC;
    M2C_FIELD(arg0, u8 *, 0xA) = 4;
    M2C_FIELD(arg0, u8 *, 0xB) = arg1;
    M2C_FIELD(arg0, u8 *, 0xC) = arg1 >> 8;
    M2C_FIELD(arg0, u8 *, 0xD) = arg2;
    M2C_FIELD(arg0, u8 *, 0xE) = arg2 >> 8;
    fn_802E96E8(arg0);
}

#pragma scheduling 7400
#pragma push
#pragma push
#pragma scheduling 7450
s32 fn_802ED41C(s32 arg0, s32 arg1, s32 arg2, u16 arg3) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    u8 *p = fn_802D5BC0(2);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s16 *, 2) = 10;
    M2C_FIELD(p, s16 *, 4) = 0;
    p[8] = 0x33;
    p[9] = 0xC;
    p[10] = 7;
    p[11] = arg0;
    p[12] = arg0 >> 8;
    p[13] = arg1;
    p[14] = arg2;
    p[15] = arg2 >> 8;
    p[16] = arg3;
    p[17] = arg3 >> 8;
    fn_802E96E8(p);
    return 1;
#pragma pop
#pragma scheduling 7450
}
#pragma pop
#pragma opt_propagation reset

#pragma scheduling 7400
#pragma scheduling 604
#pragma scheduling 604
#pragma dont_inline off
#pragma inline on
#pragma opt_lifetimes on
#pragma opt_lifetimes off
#pragma scheduling 750
#pragma scheduling 745
s32 fn_802ED4D8(s32 arg0,u16 arg1) {
 #pragma scheduling 604
 void *fn_802D5BC0(s32); void fn_802E96E8(void *);
 BteCommandPacket *p=fn_802D5BC0(2);
 if(!p)return 0;
 p->length=7;
 p->offset=0;
 p->opcodeLow=0x37;
 p->opcodeHigh=12;
 p->parameterLength=4;
 p->parameters[0]=arg0;
 p->parameters[1]=(u8)(arg0>>8);
 p->parameters[2]=arg1;
 p->parameters[3]=(u8)(arg1>>8);
 fn_802E96E8(p);
 return 1;
}
#pragma push
#pragma optimize_for_size on
#pragma scheduling 750
void fn_802ED56C(void *arg0,s32 arg1,u8 *arg2) {
void fn_802E96E8(void *);
BteCommandHeader *p = arg0;
u8 *dst;
s32 i;
p->len=((u8)arg1*4-arg1)+4;
p->offset=0;
p->data[0]=0x3A; p->data[1]=12;
p->data[2]=p->len-3; p->data[3]=arg1;
dst=p->data+4;
for(i=0;i<arg1;i++) {dst[0]=arg2[2];dst[1]=arg2[1];dst[2]=arg2[0];arg2+=3;dst+=3;}
fn_802E96E8(arg0);
}
#pragma pop
#pragma pop

#pragma global_optimizer on
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling 7450
s32 fn_802ED5DC(void) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    u8 *p = fn_802D5BC0(2);

    if (!p) return 0;
    *(u16 *)(p + 2) = 3;
    *(u16 *)(p + 4) = 0;
    p[8] = 1;
    p[9] = 0x10;
    p[10] = 0;
    fn_802E96E8(p);
    return 1;
}
#pragma scheduling reset
#pragma pop

#pragma push
#pragma opt_lifetimes off
s32 fn_802ED63C(void) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    void *p;
    s32 three;
    s32 zero;

    p = fn_802D5BC0(2);
    if (p == NULL) {
        return 0;
    }
    three = 3;
    zero = 0;
    M2C_FIELD(p, u16 *, 2) = three;
    zero = three - 3;
    M2C_FIELD(p, u16 *, 4) = zero;
    M2C_FIELD(p, u8 *, 8) = three;
    M2C_FIELD(p, u8 *, 9) = 0x10;
    M2C_FIELD(p, u8 *, 0xA) = zero;
    fn_802E96E8(p);
    return 1;
}
#pragma pop
#pragma scheduling 601
#pragma scheduling 750
void fn_802ED698(void *arg0) {
    void fn_802E96E8(void *);

    M2C_FIELD(arg0, u16 *, 2) = 3;
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 5;
    M2C_FIELD(arg0, u8 *, 9) = 0x10;
    M2C_FIELD(arg0, u8 *, 0xA) = 0;
    fn_802E96E8(arg0);
}

#pragma push
#pragma scheduling 604
#pragma scheduling 604
#pragma scheduling 604
#pragma push
#pragma scheduling 7455
s32 fn_802ED6C0(void) {
#pragma push
#pragma scheduling off
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    u8 *p;

    if (!(p = fn_802D5BC0(2))) {
        return 0;
    }
    *(u16 *)(p + 2) = 3;
    *(u16 *)(p + 4) = 0;
    p[8] = 9;
    p[9] = 0x10;
    p[10] = 0;
    fn_802E96E8(p);
    return 1;
#pragma pop
}
#pragma pop
#pragma scheduling 7450
#pragma scheduling 7450
#pragma scheduling 604
#pragma scheduling 604
#pragma scheduling 604
#pragma opt_lifetimes off
s32 fn_802ED720(u16 arg0) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    void *p;

    p = fn_802D5BC0(2);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, u16 *, 2) = 5;
    M2C_FIELD(p, u16 *, 4) = 0;
    M2C_FIELD(p, u8 *, 8) = 3;
    M2C_FIELD(p, u8 *, 9) = 0x14;
    M2C_FIELD(p, u8 *, 0xA) = 2;
    M2C_FIELD(p, u8 *, 0xB) = (u8) arg0;
    M2C_FIELD(p, u8 *, 0xC) = (u8) (arg0 >> 8);
    fn_802E96E8(p);
    return 1;
}
#pragma scheduling 7400
#pragma opt_lifetimes on
#pragma scheduling 7400
#pragma scheduling 604
#pragma scheduling 604
#pragma scheduling 604
#pragma scheduling 604
#pragma push
#pragma opt_common_subs off
#pragma push
#pragma scheduling off
#pragma opt_propagation off
s32 fn_802ED79C(u16 arg0) {
 void *fn_802D5BC0(s32); void fn_802E96E8(void *);
 u8 hi, k10, k9; u16 off, len;
 u8 *p=fn_802D5BC0(2); if(!p)return 0;
 len=5; off=0;
 M2C_FIELD(p,s16*,2)=len;
 k9=0x14; k10=2; hi=arg0>>8;
 M2C_FIELD(p,s16*,4)=off;
 p[8]=len;p[9]=k9;p[10]=k10;p[11]=arg0;p[12]=hi;
 fn_802E96E8(p);return 1;
}
#pragma opt_propagation reset
#pragma scheduling reset
#pragma pop
#pragma opt_common_subs reset
#pragma pop
#pragma scheduling 7400
#pragma scheduling 601
#pragma scheduling 7400
#pragma scheduling 750
#pragma scheduling reset

#pragma opt_lifetimes off
u8 fn_802ED814(u8 lo, u8 hi) {
    void *fn_802D5BC0(s32);
    void fn_802E96E8(void *);
    extern const u8 lbl_803D7EA8[];
    u8 mask[10];
    u8 *p;
    s32 i;

    mask[0] = lbl_803D7EA8[0];
    mask[1] = lbl_803D7EA8[1];
    mask[2] = lbl_803D7EA8[2];
    mask[3] = lbl_803D7EA8[3];
    mask[4] = lbl_803D7EA8[4];
    mask[5] = lbl_803D7EA8[5];
    mask[6] = lbl_803D7EA8[6];
    mask[7] = lbl_803D7EA8[7];
    mask[8] = lbl_803D7EA8[8];
    mask[9] = lbl_803D7EA8[9];
    p = fn_802D5BC0(2);
    if (p == NULL) {
        return 0;
    }
    *(u16 *)(p + 2) = 13;
    *(u16 *)(p + 4) = 0;
    p[8] = 0x3F;
    p[9] = 0x0C;
    p[10] = 0x0A;
    if (lo <= hi && hi <= 0x4E) {
        for (i = lo; i <= hi; i++) {
            mask[i / 8] &= ~(1 << (i % 8));
        }
    }
    p[11] = mask[0];
    p[12] = mask[1];
    p[13] = mask[2];
    p[14] = mask[3];
    p[15] = mask[4];
    p[16] = mask[5];
    p[17] = mask[6];
    p[18] = mask[7];
    p[19] = mask[8];
    p[20] = mask[9];
    fn_802E96E8(p);
    return 1;
}

#pragma pop
void fn_802EDC34(void *arg0, u8 arg1) {
void fn_802E96E8(void *);
M2C_FIELD(arg0,s16 *,2)=4;
M2C_FIELD(arg0,s16 *,4)=0;
M2C_FIELD(arg0,s8 *,8)=67;
M2C_FIELD(arg0,s8 *,9)=12;
M2C_FIELD(arg0,s8 *,10)=1;
M2C_FIELD(arg0,s8 *,11)=arg1;
fn_802E96E8(arg0);
}

void fn_802EDC64(void *arg0, s32 arg1) {
void fn_802E96E8(void *);
M2C_FIELD(arg0,s16 *,2)=4;
M2C_FIELD(arg0,s16 *,4)=0;
M2C_FIELD(arg0,s8 *,8)=69;
M2C_FIELD(arg0,s8 *,9)=12;
M2C_FIELD(arg0,s8 *,10)=1;
M2C_FIELD(arg0,s8 *,11)=arg1;
fn_802E96E8(arg0);
}

void fn_802EDC94(void *arg0, u8 arg1) {
void fn_802E96E8(void *);
M2C_FIELD(arg0,s16 *,2)=4;
M2C_FIELD(arg0,s16 *,4)=0;
M2C_FIELD(arg0,s8 *,8)=71;
M2C_FIELD(arg0,s8 *,9)=12;
M2C_FIELD(arg0,s8 *,10)=1;
M2C_FIELD(arg0,s8 *,11)=arg1;
fn_802E96E8(arg0);
}

#pragma push
#pragma global_optimizer on
#pragma scheduling reset
#pragma opt_strength_reduction off
void fn_802EDCC4(BteCommandPacket *arg0,s32 arg1,s32 arg2,u8 *arg3) {
  void fn_802E96E8(void *);
  u8 *dst; s32 i;
  s32 opcode=arg1|0xFC00;
  dst=arg0->parameters;
  arg0->length=arg2+3;
  arg0->offset=0;
  arg0->opcodeLow=opcode;
  arg0->opcodeHigh=opcode>>8;
  arg0->parameterLength=arg2;
  for(i=0;i<arg2;i++) *dst++=arg3[i];
  fn_802E96E8(arg0);
}
#pragma opt_strength_reduction on
#pragma pop
#pragma scheduling 7400
void fn_802EDDB8(void) {
M2C_UNK memset(void *,s32,s32);
memset(lbl_804DBA50,0,0x144);
M2C_FIELD(lbl_804DBA50,u8 *,0xCA)=1;
M2C_FIELD(lbl_804DBA50,u16 *,0xCC)=0x40;
M2C_FIELD(lbl_804DBA50,u8 *,0x106)=1;
M2C_FIELD(lbl_804DBA50,u16 *,0x108)=0x40;
M2C_FIELD(lbl_804DBA50,void (**)(void),0x2C)=fn_802EDEE0;
lbl_804DBA50[0x141]=0;
}

s32 fn_802EDE20(s32 unused) {
 u16 fn_802F1310(s32,void *);
 extern u8 lbl_8041D0A0[],lbl_8041D0B8[];
 u8 *base=lbl_804DBA50; u16 handle;
 if(base[0x141]>=4U) fn_802D8780((void *)0x1E0003,lbl_8041D0A0);
 M2C_FIELD(base,u16 *,0x14)=0;
 M2C_FIELD(base,u16 *,0x16)=0;
 base[0x11]=1;
 handle=fn_802F1310(17,lbl_804DBA50);
 M2C_FIELD(base,u16 *,0x14)=handle;
 if(!handle) {
 if(lbl_804DBA50[0x141]>=2U)fn_802D8780((void *)0x1E0001,lbl_8041D0B8);
 return 14;
 }
 base[0x10]=1;
 return 0;
}

void fn_802EDEE0(void) {
    extern u8 lbl_8041D0D0[];
    void fn_802D8D90(void *, s16, s32);
    u8 *base;
    u8 temp;

    if (lbl_804DBA50[0x141] >= 5) {
        fn_802D8780((void *) 0x1E0004, lbl_8041D0D0);
    }
    base = lbl_804DBA50;
    temp = base[9];
    base[9] = temp + 1;
    if ((u8) fn_802EDE20(temp) != 0) {
        if (base[9] > 0xF) {
            base[8] = 0;
            M2C_FIELD(base, void (**)(s32, s32, s32), 0xC4)(1, 0, 0);
        } else {
            fn_802D8D90(base + 0x1C, 0x16, 1);
        }
    } else {
        M2C_FIELD(base, void (**)(s32, s32, s32), 0xC4)(2, base[9], 0);
    }
}

#pragma global_optimizer off
s32 fn_802EDFA8(void *arg0) {
BteLinkOptions empty={0};
u8 status=0;
s32 requested;
u32 current;
if(lbl_804DBA50[0x6e] || ((current=lbl_804DBA50[0x6a],requested=M2C_FIELD(arg0,u8*,8),requested==current) && (!requested || (M2C_FIELD(lbl_804DBA50,u16*,0x6c)>=M2C_FIELD(arg0,u16*,2) && M2C_FIELD(lbl_804DBA50,u16*,0x6c)<=M2C_FIELD(arg0,u16*,0))))){
lbl_804DBA50[0x78]=0xff;
return 1;
}
switch((s32)requested){
case 0:
if(current==2){
status=fn_802E475C(0x80,lbl_804DBA50,&empty);
lbl_804DBA50[0x6e]=1;
}else if(current==3){
status=fn_802E475C(0x80,lbl_804DBA50,&empty);
lbl_804DBA50[0x6e]=1;
}
break;
case 2:
if(current)fn_802EDFA8(&empty);
else{
status=fn_802E475C(0x80,lbl_804DBA50,arg0);
lbl_804DBA50[0x6e]=1;
}
break;
case 3:
if(current)fn_802EDFA8(&empty);
else{
status=fn_802E475C(0x80,lbl_804DBA50,arg0);
lbl_804DBA50[0x6e]=1;
}
break;
}
if(status<=1)return 1;
status+=0x37;
if(M2C_FIELD(lbl_804DBA50,void(**)(s32,u8,u8*),0xc4))M2C_FIELD(lbl_804DBA50,void(**)(s32,u8,u8*),0xc4)(4,lbl_804DBA50[0x6f],&status);
return 0;
}
#pragma global_optimizer reset
void fn_802EE180(u32 arg0,u32 arg1,u32 arg2) {
void fn_802D8D90(void*,s16,s32);
M2C_UNK fn_802EDFA8(void*);
void *memcpy(void*,const void*,u32);
void fn_802EE2D8(void);
extern u8 lbl_804DBA50[];
u16 spA; u8 sp8; u16 interval; u8 *base=lbl_804DBA50;
sp8=arg0;spA=arg2;
if(base[0x140]) {
base[0x6e]=0;
if((arg0 & 255) != base[0x6e]) {
if(M2C_FIELD(base,void(**)(s32,u32,void*),0xc4)) M2C_FIELD(base,void(**)(s32,u32,void*),0xc4)(4,base[0x6f],&sp8);
} else {
interval=arg2;
base[0x6a]=arg1;*(u16*)(base+0x6c)=arg2;
if(base[0x78]!=255) {
if(base[0x78]!=arg1 || (base[0x78]!=0 && (interval<*(u16*)(base+0x72) || interval>*(u16*)(base+0x70)))) fn_802EDFA8(lbl_804DBA50+0x70);
else lbl_804DBA50[0x78]=255;
} else if(arg1==0) {
memcpy(base+0x70,base+0x4c,10);
fn_802EDFA8(base+0x4c);
base[0x6f]=0;
M2C_FIELD(base,void(**)(void),0x44)=fn_802EE2D8;
fn_802D8D90(base+0x34,0x16,60);
}
if(M2C_FIELD(lbl_804DBA50,void(**)(s32,u32,void*),0xc4)) M2C_FIELD(lbl_804DBA50,void(**)(s32,u32,void*),0xc4)(3,arg1,&spA);
}
}
}
#pragma global_optimizer reset

void fn_802EE2D8(void) {
 M2C_UNK fn_802EDFA8(void *);
 void *memcpy(void *,const void *,u32);
 memcpy(lbl_804DBA50+0x70,lbl_804DBA50+0x56,10);
 fn_802EDFA8(lbl_804DBA50+0x56);
 lbl_804DBA50[0x6F]=1;
}

#pragma scheduling 7450
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling 7450
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma push
#pragma scheduling 7451
s32 fn_802EE324(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 SdpInitResult fn_802FD69C(void *, s32, SdpInitCount, void *, SdpInitCount, s32);
 s32 fn_802FDA14(void *, s32, s32);
 void fn_802EE3EC(s32);
 extern u8 lbl_804DBB98[];
 BteSearchUuid uuids[1];
 if(lbl_804DBB98[0x380]) return 0x10;
 uuids[0].size=2;
 uuids[0].uuid=0x1124;
 M2C_FIELD(lbl_804DBB98,s32*,0x388)=arg1;
 fn_802FD69C((void*)arg1,arg2,1,uuids,0,0);
 if((u8)fn_802FDA14(arg0,arg1,(s32)&fn_802EE3EC)) {
 M2C_FIELD(lbl_804DBB98,s32*,0x384)=arg3;
 lbl_804DBB98[0x380]=1;
 return 0;
 }
 return 3;
}
#pragma pop
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

#pragma opt_propagation off
void fn_802EE3EC(s32 arg0) {
    extern u8 lbl_804DBB98[];
    void *fn_802FDAD4(void **, u32);
    void *fn_802FDBC8(void *, void *, void *);
    M2C_UNK memset(void *, s32, s32);
    void *memcpy(void *, const void *, u32);
    struct {
        u16 len;
        u8 pad[2];
        u16 uuid16;
        u8 rest[14];
    } req;
    void *rec;
    u8 *info;
    u16 flags = 0;
    void *handle;
    u8 *n;
    u8 *m;
    u32 len;

    req.len = 2;
    info = lbl_804DBB98 + 0x38C;
    handle = M2C_FIELD(lbl_804DBB98, void **, 0x388);
    req.uuid16 = 0x1124;
    lbl_804DBB98[0x380] = 0;
    if (arg0 != 0) {
        M2C_FIELD(lbl_804DBB98, void (**)(s32, u16, void *), 0x384)(arg0, 0, NULL);
        return;
    }
    rec = fn_802FDBC8(handle, &req, NULL);
    if (rec == NULL) {
        M2C_FIELD(lbl_804DBB98, void (**)(s32, u16, void *), 0x384)(0xC, 0, NULL);
        return;
    }
    memset(info, 0, 0x74);
    n = fn_802FDAD4(rec, 0x206);
    if (n == NULL || (M2C_FIELD(n, u16 *, 6) >> 12) != 6 ||
        (n = M2C_FIELD(n, u8 **, 8)) == NULL || (M2C_FIELD(n, u16 *, 6) >> 12) != 6 ||
        (n = M2C_FIELD(n, u8 **, 8)) == NULL || (m = *(u8 **)n) == NULL ||
        (M2C_FIELD(m, u16 *, 6) >> 12) != 4) {
        M2C_FIELD(lbl_804DBB98, void (**)(s32, u16, void *), 0x384)(0xD, 0, NULL);
        return;
    }
    if ((M2C_FIELD(info, u16 *, 0x68) = M2C_FIELD(m, u16 *, 6) & 0xFFF) != 0) {
        M2C_FIELD(info, u8 **, 0x6C) = m + 8;
    }
    n = fn_802FDAD4(rec, 0x204);
    if (n != NULL && n[8] != 0) {
        flags |= 1;
    }
    n = fn_802FDAD4(rec, 0x205);
    if (n != NULL && n[8] != 0) {
        flags |= 4;
    }
    n = fn_802FDAD4(rec, 0x20D);
    if (n != NULL && n[8] != 0) {
        flags |= 2;
    }
    n = fn_802FDAD4(rec, 0x208);
    if (n != NULL && n[8] != 0) {
        flags |= 8;
    }
    n = fn_802FDAD4(rec, 0x209);
    if (n != NULL && n[8] != 0) {
        flags |= 0x10;
    }
    n = fn_802FDAD4(rec, 0x20A);
    if (n != NULL && n[8] != 0) {
        flags |= 0x20;
    }
    n = fn_802FDAD4(rec, 0x100);
    if (n != NULL) {
        len = M2C_FIELD(n, u16 *, 6) & 0xFFF;
        if (len < 0x20) {
            memcpy(info, n + 8, len);
            info[len] = 0;
        } else {
            memcpy(info, n + 8, 0x1F);
            info[0x20] = 0;
        }
    } else {
        info[0] = 0;
    }
    n = fn_802FDAD4(rec, 0x101);
    if (n != NULL) {
        len = M2C_FIELD(n, u16 *, 6) & 0xFFF;
        if (len < 0x20) {
            memcpy(info + 0x20, n + 8, len);
            info[len + 0x20] = 0;
        } else {
            memcpy(info + 0x20, n + 8, 0x1F);
            info[0x40] = 0;
        }
    } else {
        info[0x20] = 0;
    }
    n = fn_802FDAD4(rec, 0x102);
    if (n != NULL) {
        len = M2C_FIELD(n, u16 *, 6) & 0xFFF;
        if (len < 0x20) {
            memcpy(info + 0x40, n + 8, len);
            info[len + 0x40] = 0;
        } else {
            memcpy(info + 0x40, n + 8, 0x1F);
            info[0x60] = 0;
        }
    } else {
        info[0x40] = 0;
    }
    n = fn_802FDAD4(rec, 0x200);
    if (n != NULL) {
        M2C_FIELD(info, u16 *, 0x60) = M2C_FIELD(n, u16 *, 8);
    }
    n = fn_802FDAD4(rec, 0x203);
    if (n != NULL) {
        info[0x65] = n[8];
    }
    n = fn_802FDAD4(rec, 0x202);
    if (n != NULL) {
        info[0x64] = n[8];
    }
    n = fn_802FDAD4(rec, 0x201);
    if (n != NULL) {
        M2C_FIELD(info, u16 *, 0x62) = M2C_FIELD(n, u16 *, 8);
    }
    n = fn_802FDAD4(rec, 0x20C);
    if (n != NULL) {
        flags |= 0x40;
        M2C_FIELD(info, u16 *, 0x66) = M2C_FIELD(n, u16 *, 8);
    }
    M2C_FIELD(lbl_804DBB98, void **, 0x3FC) = rec;
    M2C_FIELD(lbl_804DBB98, void (**)(s32, u16, void *), 0x384)(0, flags, lbl_804DBB98 + 0x38C);
}
#pragma opt_propagation reset

void fn_802EE83C(void) {
 M2C_UNK memset(void *,s32,s32); extern u8 lbl_804DBB98[];
 memset(lbl_804DBB98,0,0x404); lbl_804DBB98[0x401]=0;
}

u8 fn_802EE880(s32 arg0) {
 u8 fn_802EF0A4(void); extern u8 lbl_804DBB98[];
 u8 result;
 if(lbl_804DBB98[0x400]) return 2;
 if(!arg0) return 5;
 result=fn_802EF0A4();
 if(result) return result;
 M2C_FIELD(lbl_804DBB98,s32 *,0x340)=arg0;
 lbl_804DBB98[0x400]=1;
 return 0;
}

#pragma push
#pragma dont_inline off
u8 fn_802EE8FC(void) {
    M2C_UNK fn_802D8E00(void *); u8 fn_802EF1FC(u32);
    void fn_802F10B8(void);
    extern u8 lbl_804DBB98[];
    u8 *p;
    u32 i;
    if (!lbl_804DBB98[0x400]) return 1;
    for (i = 0; i < 16; i++) {
        if (lbl_804DBB98[0x400] && (u8)i <= 16 && *(p = lbl_804DBB98 + (u8)i * 0x34)) {
            if (lbl_804DBB98[0x400] && (u8)i <= 16 && p[0]) {
                p[12] = 1; fn_802D8E00(p + 0x1C);
                if (p[10] == 1) {
                    p[12] = 1; fn_802EF1FC((u8)i);
                }
            }
            p[0] = 0;
            p[0x10] = 0;
            *(u16 *)(p + 0x16) = 0;
            *(u16 *)(p + 0x14) = 0;
        }
    }
    fn_802F10B8();
    lbl_804DBB98[0x400] = 0;
    return 0;
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma scheduling 740
u8 fn_802EE9E0(void *arg0, u16 arg1, u8 *arg2) {
void *memcpy(void *, const void *, unsigned long);
extern u8 lbl_804DBB98[];
s32 fn_8021864C(void *, void *, s32);
u8 *p; s32 offset; s32 i; u8 *q; u8 *entry;
p=lbl_804DBB98;
if (!p[0x400]) return 1;
for(i=0;i<16;i++,p+=0x34) { if(fn_8021864C(arg0,p+1,6)==0) break; }
if(i==16) { q=lbl_804DBB98; for(i=0;i<16;q+=0x34,i++) { if(!*q) break; } }
if(i==16) return 3;
offset=i*0x34;
p=lbl_804DBB98;
if(!p[offset]) {
p[offset]=1;
entry=p+offset;
memcpy(1+entry,arg0,6);
entry=p+offset; entry[10]=0; entry[12]=0;
}
*(s16 *)(lbl_804DBB98+offset+8)=arg1;
*arg2=i;
return 0;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma inline on
#pragma opt_store_scheduling off
#pragma scheduling 7400
s32 fn_802EEB70(u32 idx) {
    M2C_UNK fn_802D8E00(void *); u8 fn_802EF1FC(u32);
    extern u8 lbl_804DBB98[];
    s32 offset;
    if (!lbl_804DBB98[0x400]) return 1;
    if (idx > 16 || (offset = idx * 0x34, !lbl_804DBB98[offset])) return 5;
    if (lbl_804DBB98[0x400] && idx <= 16 && lbl_804DBB98[offset]) {
        lbl_804DBB98[offset + 12] = 1;
        fn_802D8E00(lbl_804DBB98 + offset + 0x1C);
        if (lbl_804DBB98[offset + 10] == 1) {
            lbl_804DBB98[offset + 12] = 1;
            fn_802EF1FC(idx);
        }
    }
    lbl_804DBB98[offset] = 0;
    lbl_804DBB98[offset + 0x10] = 0;
    ((u16 *)(lbl_804DBB98 + offset))[0xB] = 0;
    ((u16 *)(lbl_804DBB98 + offset))[0xA] = 0;
    return 0;
}
#pragma pop
u32 fn_802EEC38(u32 arg0) {
 u32 fn_802F0FBC(u32); extern u8 lbl_804DBB98[];
 u8 *p; u32 offset;
 if(!lbl_804DBB98[0x400]) return 1;
 if(arg0>16 || !lbl_804DBB98[offset=arg0*0x34]) return 5;
 p=lbl_804DBB98+offset;
 if(p[0xA]) return 10;
 p[0xC]=1;
 return fn_802F0FBC(arg0);
}

#pragma push
#pragma global_optimizer off
#pragma readonly_strings on
HidSendResult fn_802EEC9C(u8 arg0,s32 arg1,u8 arg2,s32 arg3,s32 arg4,s32 arg5) {
 extern u8 lbl_804DBB98[];
 M2C_UNK fn_802D5CB0(s32);
 s32 fn_802F0D20(u8,s32,u8,s32,s32,s32);
 s32 status=0;
 if(!lbl_804DBB98[0x400]) {
 if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1E0000,"HID_ERR_NOT_REGISTERED");
 status=1;
 }
 if(arg0>16U || !lbl_804DBB98[arg0*0x34]) {
 if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1E0000,"HID_ERR_INVALID_PARAM");
 status=5;
 }
 if((lbl_804DBB98+arg0*0x34)[0xA]!=1) {
 if(lbl_804DBB98[0x401]>=1U)fn_802D87A0((void*)0x1E0000,"HID_ERR_NO_CONNECTION dev_handle %d",arg0);
 status=4;
 }
 if(status) {if(arg5)fn_802D5CB0(arg5);}
 else status=fn_802F0D20(arg0,arg1,arg2,arg3,arg4,arg5);
 return status;
}
#pragma pop

#pragma push
#pragma scheduling on
#pragma push
#pragma scheduling on
#pragma opt_store_scheduling on
u8 fn_802EEDDC(u32 arg0) {
 M2C_UNK fn_802D8E00(void *); u8 fn_802EF1FC(u32);
 extern u8 lbl_804DBB98[];
 u8 *base=lbl_804DBB98; u8 *p; s32 offset;
 if(!base[0x400])return 1;
 if(arg0>16 || !(p=base+(offset=arg0*0x34))[0])return 5;
 #pragma scheduling 7450
 p[12]=1;fn_802D8E00(p+0x1C);
 #pragma scheduling reset
 if(p[10]!=1)return 4;
 base[offset+12]=1;return fn_802EF1FC(arg0);
}
#pragma opt_store_scheduling off

s32 fn_802EEE7C(void *arg0,u8 arg1) {
u8 fn_802E6338(s32,const u8*,s32,s32,s32,s32,s32);
extern u8 lbl_804DBB98[];
u8 *msg=lbl_8041D0F0;
if(!fn_802E6338(0,arg0,32,arg1,17,6,1)) {if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1e0000,msg+84);return 3;}
if(!fn_802E6338(1,arg0,32,arg1,17,6,1)) {if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1e0000,msg+116);return 3;}
if(!fn_802E6338(0,arg0,33,0,17,6,2)) {if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1e0000,msg+148);return 3;}
if(!fn_802E6338(1,arg0,33,0,17,6,2)) {if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1e0000,msg+180);return 3;}
if(!fn_802E6338(1,arg0,34,0,19,6,0)) {if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1e0000,msg+212);return 3;}
if(!fn_802E6338(0,arg0,34,0,19,6,0)) {if(lbl_804DBB98[0x401]>=1U)fn_802D8780((void*)0x1e0000,msg+244);return 3;}
return 0;
}

#pragma opt_store_scheduling on
#pragma push
#pragma opt_propagation on
u8 fn_802EF0A4(void) {
    extern u8 lbl_804DBB98[], lbl_803D7EB8[], lbl_8041D208[], lbl_8041D228[];
    u8 fn_802F10E4(s32, void *);
    void fn_802F1280(u32);
    s32 i;

    lbl_804DBB98[0x346] = 1;
    M2C_FIELD(lbl_804DBB98, u16 *, 0x348) = 0x280;
    lbl_804DBB98[0x364] = 1;
    M2C_FIELD(lbl_804DBB98, u16 *, 0x366) = 0xFFFF;
    if (!fn_802F10E4(0x11, lbl_803D7EB8)) {
        if (lbl_804DBB98[0x401] >= 1U) fn_802D8780((void *)0x1E0000, lbl_8041D208);
        return 0xE;
    }
    if (!fn_802F10E4(0x13, lbl_803D7EB8)) {
        fn_802F1280(0x11);
        if (lbl_804DBB98[0x401] >= 1U) fn_802D8780((void *)0x1E0000, lbl_8041D228);
        return 0xE;
    }
    for (i = 0; i < 16; i++) {
        lbl_804DBB98[i * 0x34] = 0;
        lbl_804DBB98[i * 0x34 + 0x10] = 0;
    }
    return 0;
}
#pragma pop

#pragma pop

u8 fn_802EF1FC(u32 arg0) {
 s32 fn_802F185C(u16);
 extern u8 lbl_804DBB98[],lbl_8041D24C[];
 u8 *p=lbl_804DBB98+arg0*0x34;
 if(lbl_804DBB98[0x401]>=4U)fn_802D8780((void *)0x1E0003,lbl_8041D24C);
 if(M2C_FIELD(p,u16 *,0x14)||M2C_FIELD(p,u16 *,0x16)) {
 p[0x10]=5;
 if(M2C_FIELD(p,u16 *,0x16))fn_802F185C(M2C_FIELD(p,u16 *,0x16));
 if(M2C_FIELD(p,u16 *,0x14))fn_802F185C(M2C_FIELD(p,u16 *,0x14));
 } else p[0x10]=0;
 return 0;
}

#pragma global_optimizer off
void fn_802EF2A0(void *arg0,u8 *arg1,s32 arg2) {
extern u8 lbl_804DBB98[],lbl_8041D24C[];

s32 fn_802F185C(u16);
u8 *base=lbl_804DBB98;
u8 index=(arg1-base)/52;
u8 *p;
if(arg2==0 && arg1[0x10]==6) {
*(u16*)(arg1+0x1a)=0; arg1[0x10]=2;
fn_802F1544(arg1+1,arg1[0x12],*(u16*)(arg1+0x14),0,0);
fn_802F16D4(*(u16*)(arg1+0x14),base+0x344);
return;
}
if(arg2!=0) {
*(u16*)(arg1+0x1a)=15;
p=lbl_804DBB98+index*52;
if(lbl_804DBB98[0x401]>=4U) fn_802D8780((void*)0x1e0003,lbl_8041D24C);
if(*(u16*)(p+0x14) || *(u16*)(p+0x16)) {
p[0x10]=5;
if(*(u16*)(p+0x16)) fn_802F185C(*(u16*)(p+0x16));
if(*(u16*)(p+0x14)) fn_802F185C(*(u16*)(p+0x14));
} else p[0x10]=0;
}
}

#pragma scheduling 745
void fn_802EF3D0(void *arg0,u16 arg1,u16 arg2,s32 arg3) {
extern u8 lbl_804DBB98[],lbl_8041D208[];
void fn_802E7030(void *,s32,s32,s32,u32,void (*)(void *,void *,s8),void *);
s32 fn_8021864C(void*,void*,s32);
s32 valid; s32 i; u8 *messages=lbl_8041D208; BteHidRecord *p;
valid=1;
if(lbl_804DBB98[0x401]>=4U) fn_802D87C0((void*)0x1e0003,messages+0x58,arg2,arg1);
for(i=0,p=(BteHidRecord*)lbl_804DBB98;i<16;i++,p++) if(p->active && fn_8021864C(arg0,p->address,6)==0) break;
if(i==16) {fn_802F1544(arg0,arg3,arg1,3,0);return;}
p=(BteHidRecord*)lbl_804DBB98+i;
if(arg2==0x13) {
if(p->control==0) {if(lbl_804DBB98[0x401]>=2U) fn_802D8780((void*)0x1e0001,messages+0x8c);valid=0;}
if(p->state!=2) {if(lbl_804DBB98[0x401]>=2U) fn_802D87A0((void*)0x1e0001,messages+0xc0,p->state);valid=0;}
} else if(p->state!=0) {if(lbl_804DBB98[0x401]>=2U) fn_802D87A0((void*)0x1e0001,messages+0xf0,p->state);valid=0;}
if(!valid) {fn_802F1544(arg0,arg3,arg1,4,0);return;}
if(arg2==0x11) {
p->unk11=0;p->unk1A=0x100;p->control=arg1;p->unk12=arg3;p->state=6;
fn_802E7030(p->address,0x11,0,6,-((p->flags>>15)&1)+2,(void (*)(void*,void*,s8))fn_802EF2A0,p);return;
}
p->state=3;p->interrupt=arg1;
fn_802F1544(arg0,arg3,arg1,0,0);fn_802F16D4(arg1,lbl_804DBB98+0x344);
if(lbl_804DBB98[0x401]>=4U) fn_802D87C0((void*)0x1e0003,messages+0x120,arg2,arg1);
}
#pragma push
#pragma opt_lifetimes off
void fn_802EF628(void *arg0) {
    u16 fn_802F1310(s32, void *);
    void fn_802D8780(void *, const void *);
    extern u8 lbl_8041D36C[];
    extern u8 lbl_804DBB98[];
    u8 *p;
    u16 handle;
    u32 idx;
    u32 q;

    p = lbl_804DBB98 + ((u8) M2C_FIELD(arg0, u32 *, 0x10)) * 0x34;
    if (p[0x10] == 0) {
        M2C_FIELD(p, u16 *, 0x14) = 0;
        p[0x11] = 1;
        M2C_FIELD(p, u16 *, 0x16) = 0;
        M2C_FIELD(p, u16 *, 0x1A) = 0x100;
        handle = fn_802F1310(0x11, p + 1);
        M2C_FIELD(p, u16 *, 0x14) = handle;
        if (handle == 0) {
            if (lbl_804DBB98[0x401] >= 2) {
                fn_802D8780((void *) 0x1E0001, lbl_8041D36C);
            }
            q = (u32) ((p - lbl_804DBB98) / 0x34);
            M2C_FIELD(lbl_804DBB98, void (**)(u8, s32, s32, s32), 0x340)
                ((u8) (q / 0x34), 1, 0xE, 0);
        } else {
            p[0x10] = 1;
        }
    }
    M2C_FIELD(lbl_804DBB98 + M2C_FIELD(arg0, u32 *, 0x10) * 0x34, u8 *, 0xC)++;
    idx = *(volatile u32 *) ((u8 *) arg0 + 0x10);
    M2C_FIELD(lbl_804DBB98, void (**)(u8, s32, s32, s32), 0x340)
        ((u8) idx, 2, M2C_FIELD(lbl_804DBB98 + idx * 0x34, u8 *, 0xC), 0);
}
#pragma pop
#pragma pop

#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma push
#pragma scheduling 745
#pragma global_optimizer off
void fn_802EF774(void *arg0,u8 *arg1,s32 arg2) {
extern u8 lbl_804DBB98[],lbl_8041D208[];
u16 fn_802F1310(s32,void*);
s32 fn_802F185C(u16);
u8 *messages=lbl_8041D208;
u8 index=(arg1-lbl_804DBB98)/52;
u8 *q; u8 *p; u16 handle; s32 reason;
if(arg2==0 && arg1[0x10]==6) {
if(lbl_804DBB98[0x401]>=4U) fn_802D8780((void*)0x1e0003,messages+0x180);
reason=0;
*(u16*)(arg1+0x1a)=reason;
p=lbl_804DBB98+index*52;
handle=fn_802F1310(0x13,p+1);
*(u16*)(arg1+0x16)=handle;
if(handle == 0) {
if(lbl_804DBB98[0x401]>=2U) fn_802D8780((void*)0x1e0001,messages+0x1a0);
if(lbl_804DBB98[0x401]>=4U) fn_802D8780((void*)0x1e0003,messages+0x44);
if (*(u16*)(p+0x14) || *(u16*)(p+0x16)) { p[0x10]=5; if(*(u16*)(p+0x16)) fn_802F185C(*(u16*)(p+0x16)); if(*(u16*)(p+0x14)) fn_802F185C(*(u16*)(p+0x14)); } else p[0x10]=0;
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,s32,s32),0x340)(index,1,0x200,0);
return;
}
arg1[0x10]=2;
}
if(arg2 && arg1[0x10]==6) {
*(u16*)(arg1+0x1a)=15;
q=lbl_804DBB98+index*52;
if(lbl_804DBB98[0x401]>=4U) fn_802D8780((void*)0x1e0003,messages+0x44);
if (*(u16*)(q+0x14) || *(u16*)(q+0x16)) { q[0x10]=5; if(*(u16*)(q+0x16)) fn_802F185C(*(u16*)(q+0x16)); if(*(u16*)(q+0x14)) fn_802F185C(*(u16*)(q+0x14)); } else q[0x10]=0;
}
}
#pragma pop
void fn_802EF988(u32 arg0,s32 arg1) {
s32 fn_802F185C(u16);
extern u8 lbl_804DBB98[],lbl_8041D208[];
u8 *messages=lbl_8041D208;
u8 index;
u8 *p=NULL,*q=NULL,*r;
u8 *connection;
u16 handle;
for(index=0;index<16;index++) {
r=lbl_804DBB98+index*52;
if(r[0] && r[0x10] && (arg0==*(u16*)(r+0x14)||arg0==*(u16*)(r+0x16))) break;
}
if(index!=16) {q=lbl_804DBB98+index*52;p=q+16;}
if(!p || !(p[1]&1) || (arg0==(handle=*(u16*)(p+4))&&p[0]!=1) || (arg0==*(u16*)(p+6)&&p[0]!=2)) {
if(lbl_804DBB98[0x401]>=2U)fn_802D87A0((void*)0x1e0001,messages+0x1bc,arg0);
} else {
if(arg1) {
if(arg0==handle) *(u16*)(p+4)=0;else *(u16*)(p+6)=0;
connection=lbl_804DBB98+index*52;
if(lbl_804DBB98[0x401]>=4U)fn_802D8780((void*)0x1e0003,messages+0x44);
if(*(u16*)(connection+0x14)||*(u16*)(connection+0x16)) {
connection[0x10]=5;
if(*(u16*)(connection+0x16))fn_802F185C(*(u16*)(connection+0x16));
if(*(u16*)(connection+0x14))fn_802F185C(*(u16*)(connection+0x14));
} else connection[0x10]=0;
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,s32,s32),0x340)(index,1,arg1|0x100,0);
return;
}
if(arg0==handle) {
p[0]=6;p[10]=1;p[11]=0;
fn_802E7030(q+1,17,1,6,((*(u16*)(q+8)&0x8000) ? 1 : 2),(void(*)(void*,void*,s8))fn_802EF774,q);
}else p[0]=3;
((s32(*)(u32,void*))fn_802F16D4)(arg0,lbl_804DBB98+0x344);
if(lbl_804DBB98[0x401]>=4U)fn_802D87A0((void*)0x1e0003,messages+0x1e8,arg0);
}
}
#pragma pop

#pragma global_optimizer off
typedef struct { u8 active; u8 flags; u8 pad[2]; u16 id14; u16 id16; u16 w18; } BteSlot8032;
typedef struct { u8 f0; u8 f1; u8 pad[8]; u8 fA; u8 pad2[5]; BteSlot8032 s; u8 rest[0x34 - 0x1A]; } BteEntry8032;
typedef struct { u16 h0; u8 b2; u8 pad3; u16 m4; u8 pad6[0x1A]; u8 b20; } BteArg8032;
void fn_802EFCD0(u32 handle, void *arg1)
{
  extern u8 lbl_804DBB98[];
  extern u8 lbl_8041D424[];
  extern u8 lbl_8041D450[];
  void fn_802D87A0(void *, const void *, u32);
  s32 fn_802F178C(u32, u8 *);
  u8 i;
  u8 *p = 0;
  u8 *entry;
  for (i = 0; i < 16; i++)
  {
    entry = lbl_804DBB98 + (i * 0x34);
    if ((entry[0] && entry[0x10]) && ((handle == (M2C_FIELD(entry, u16 *, 0x14))) || (handle == (M2C_FIELD(entry, u16 *, 0x16)))))
    {
      break;
    }
  }

  if (i != 16)
  {
    p = (lbl_804DBB98 + (i * 0x34)) + 0x10;
  }
  if (!p)
  {
    if (lbl_804DBB98[0x401] >= 2)
    {
      fn_802D87A0((void *) 0x1E0001, lbl_8041D424, handle);
    }
  }
  else
  {
    if (lbl_804DBB98[0x401] >= 4)
    {
      fn_802D87A0((void *) 0x1E0003, lbl_8041D450, handle);
    }
    if ((!(M2C_FIELD(arg1, u8 *, 2))) || ((M2C_FIELD(arg1, u16 *, 4)) > 0x280U))
    {
      M2C_FIELD(p, u16 *, 8) = 0x280;
    }
    else
    {
      M2C_FIELD(p, u16 *, 8) = M2C_FIELD(arg1, u16 *, 4);
    }
    M2C_FIELD(arg1, u16 *, 0) = 0;
    M2C_FIELD(arg1, u8 *, 0x20) = (M2C_FIELD(arg1, u8 *, 2) = 0);
    fn_802F178C(handle, arg1);
    if (handle == (M2C_FIELD(p, u16 *, 4)))
    {
      p[1] |= 2;
    }
    else
    {
      p[1] |= 8;
    }
    if (((p[1] & 0x1e) == 0x1e) && (p[0] == 3))
    {
      p[0] = 4;
      M2C_FIELD((lbl_804DBB98 + (i * 0x34)), u8 *, 0xa) = 1;
      (M2C_FIELD(lbl_804DBB98, void (**)(u8, s32, u16, s32), 0x340))(i, 0, 0, 0);
    }
  }
}

#pragma global_optimizer off
void fn_802EFF78(u32 arg0,u16 *arg1) {
extern u8 lbl_804DBB98[],lbl_8041D208[];
s32 fn_802F185C(u16);
u8 *messages=lbl_8041D208;
u8 i;
u8 *q=0;
u8 *p;
u8 *entry;
u8 *base=lbl_804DBB98;
if(lbl_804DBB98[0x401]>=4U)fn_802D87C0((void*)0x1e0003,messages+0x274,arg0,*arg1);
for(i=0;i<16;i++) {
entry=lbl_804DBB98+i*0x34;
if(entry[0] && entry[0x10] && (arg0==*(u16*)(entry+0x14)||arg0==*(u16*)(entry+0x16)))break;
}
if(i!=16)q=lbl_804DBB98+i*0x34+0x10;
if(!q) {
if(lbl_804DBB98[0x401]>=2U)fn_802D87A0((void*)0x1e0001,messages+0x21c,arg0);
} else {
if(*arg1) {
p=lbl_804DBB98+i*0x34;
if(lbl_804DBB98[0x401]>=4U)fn_802D8780((void*)0x1e0003,messages+0x44);
if(*(u16*)(p+0x14)||*(u16*)(p+0x16)) {
p[0x10]=5;
if(*(u16*)(p+0x16))fn_802F185C(*(u16*)(p+0x16));
if(*(u16*)(p+0x14))fn_802F185C(*(u16*)(p+0x14));
} else p[0x10]=0;
(*(void (**)(u32,u32,u32,u32))(lbl_804DBB98+0x340))(i,1,*arg1|0x400,0);
return;
}
if(arg0==*(u16*)(q+4))q[1]|=4;else q[1]|=0x10;
if((q[1]&0x1e)==0x1e && q[0]==3) {
q[0]=4;
(base+i*0x34)[0xa]=1;
(*(void (**)(u32,u32,u32,u32))(lbl_804DBB98+0x340))(i,0,0,0);
}
}
}
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
void fn_802F0284(u32 handle,s32 arg1) {
extern u8 lbl_804DBB98[];
extern u8 lbl_8041D4A8[],lbl_8041D4D4[];
void fn_802D87A0(void *,const void *,u32);
u8 fn_802DFC48(void);
s32 fn_802F1900(u32);
u8 i;u8 *p=0;u16 reason=0;u8 *entry;u16 result;
for(i=0;i<16;i++){
entry=lbl_804DBB98+i*0x34;
if(entry[0] && entry[0x10] && (handle==M2C_FIELD(entry,u16*,0x14) || handle==M2C_FIELD(entry,u16*,0x16)))break;
}
if(i!=16)p=lbl_804DBB98+i*0x34+0x10;
if(!p){
if(lbl_804DBB98[0x401]>=2)fn_802D87A0((void*)0x1E0001,lbl_8041D4A8,handle);
}else{
if(arg1) fn_802F1900(handle);
if(lbl_804DBB98[0x401]>=4)fn_802D87A0((void*)0x1E0003,lbl_8041D4D4,handle);
p[0]=5;
if(handle==M2C_FIELD(p,u16 *,4)) M2C_FIELD(p,u16 *,4)=0;
else M2C_FIELD(p,u16 *,6)=0;
if(!M2C_FIELD(p,u16 *,4) && !M2C_FIELD(p,u16 *,6)) {
M2C_FIELD(lbl_804DBB98+i*0x34,u8 *,10)=0;p[0]=0;
if(arg1 == (s32)(s8)reason) reason=((u16 (*)(void))fn_802DFC48)();
result=M2C_FIELD(p,u16 *,10);
if(reason==5 || reason==6 || reason==14 || reason==24 || reason==38 || reason==41 || reason==37 || reason==23)result=15;
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,u16,s32),0x340)(i,1,result,0);
}
}
}
#pragma pop

#pragma global_optimizer reset
void fn_802F0548(u32 handle) {
extern u8 lbl_804DBB98[];
extern u8 lbl_8041D4F8[],lbl_8041D528[];
void fn_802D87A0(void *,const void *,u32);
u8 i;u8 *p=0;u8 *entry;
for(i=0;i<16;i++){
entry=lbl_804DBB98+i*0x34;
if(entry[0] && entry[0x10] && (handle==M2C_FIELD(entry,u16*,0x14) || handle==M2C_FIELD(entry,u16*,0x16)))break;
}
if(i!=16)p=lbl_804DBB98+i*0x34+0x10;
if(!p){
if(lbl_804DBB98[0x401]>=2)fn_802D87A0((void*)0x1E0001,lbl_8041D4F8,handle);
}else{
if(lbl_804DBB98[0x401]>=4)fn_802D87A0((void*)0x1E0003,lbl_8041D528,handle);
if(handle==M2C_FIELD(p,u16 *,4)) M2C_FIELD(p,u16 *,4)=0;
else M2C_FIELD(p,u16 *,6)=0;
if(!M2C_FIELD(p,u16 *,4) && !M2C_FIELD(p,u16 *,6)) {
M2C_FIELD(lbl_804DBB98+i*0x34,u8 *,10)=0;p[0]=0;
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,u16,s32),0x340)(i,1,M2C_FIELD(p,u16 *,10),0);
}
}
}

#pragma global_optimizer reset

void fn_802F0790(u32 handle,s32 enabled) {
extern u8 lbl_804DBB98[];
u8 *p=0;u8 i;u8 *entry;
for(i=0;i<16;i++){
entry=lbl_804DBB98+i*0x34;
if(entry[0] && entry[0x10] && (handle==M2C_FIELD(entry,u16*,0x14) || handle==M2C_FIELD(entry,u16*,0x16)))break;
}
if(i!=16)p=lbl_804DBB98+i*0x34+0x10;
if(!p){
if(lbl_804DBB98[0x401]>=2)fn_802D87A0((void*)0x1E0001,lbl_8041D550,handle);
}else{
if(lbl_804DBB98[0x401]>=4)fn_802D87C0((void*)0x1E0003,lbl_8041D588,handle,enabled);
if(enabled)p[1]=p[1]|0x20;else p[1]=p[1]&~0x20;
}
}

#pragma push
#pragma global_optimizer off
void fn_802F0988(u32 handle,void *buffer) {
extern u8 lbl_804DBB98[],lbl_8041D24C[];
M2C_UNK fn_802D5CB0(s32);s32 fn_802F185C(u16);
u8 *payload=(u8*)buffer+M2C_FIELD(buffer,u16*,4);
u8 *entry,*connection;
u8 i;
u8 *p=0;
u8 header;
u8 type,param,report;
u8 event;
for(i=0;i<16;i++) {
entry=lbl_804DBB98+i*0x34;
if(entry[0]&&entry[0x10]&&(handle==M2C_FIELD(entry,u16*,0x14)||handle==M2C_FIELD(entry,u16*,0x16)))break;
}
if(i!=16)p=lbl_804DBB98+i*0x34+0x10;
if(!p) {
if(lbl_804DBB98[0x401]>=2)fn_802D87A0((void*)0x1e0001,lbl_8041D5C0,handle);
fn_802D5CB0((s32)buffer);return;
}
header=payload[8];
M2C_FIELD(buffer,u16*,2)--;M2C_FIELD(buffer,u16*,4)++;
type=(header>>4)&15;
param=(header&15);
report=(header&3);
switch(type) {
case 0:
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,s32,void*),0x340)(i,7,param,0);
fn_802D5CB0((s32)buffer);break;
case 1:
switch(param) {
case 5:
connection=lbl_804DBB98+i*0x34;
if(lbl_804DBB98[0x401]>=4)fn_802D8780((void*)0x1e0003,lbl_8041D24C);
if(M2C_FIELD(connection,u16*,0x14)||M2C_FIELD(connection,u16*,0x16)) {
connection[0x10]=5;
if(M2C_FIELD(connection,u16*,0x16))fn_802F185C(M2C_FIELD(connection,u16*,0x16));
if(M2C_FIELD(connection,u16*,0x14))fn_802F185C(M2C_FIELD(connection,u16*,0x14));
} else connection[0x10]=0;
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,s32,void*),0x340)(i,8,0,0);break;
}
fn_802D5CB0((s32)buffer);break;
case 10:
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,s32,void*),0x340)(i,handle==M2C_FIELD(lbl_804DBB98+i*0x34,u16*,0x16)?3:5,report,buffer);break;
case 11:
M2C_FIELD(lbl_804DBB98,void (**)(u8,s32,s32,void*),0x340)(i,handle==M2C_FIELD(lbl_804DBB98+i*0x34,u16*,0x16)?4:6,report,buffer);break;
default:fn_802D5CB0((s32)buffer);break;
}
}
#pragma pop
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_store_scheduling on
s32 fn_802F0D20(u8 dhandle, s32 trans_type, u8 param, s32 data, s32 report_id, s32 arg5) {
#pragma dont_inline on

extern u8 lbl_804DBB98[];
void *fn_802D5BC0(s32);
M2C_UNK fn_802D5CB0(s32);
s32 fn_802F19A4(s32, void *);
void *memcpy(void*,const void*,u32);
u8 *p_hcon = lbl_804DBB98 + dhandle * 0x34;
u16 *p_buf;
u16 bytes_copied;
u16 data_size;
u16 cid;
u8 pool_id;
u8 use_data = 0;
BOOL blank_datc = 0;
BOOL seg_req;
u8 *p_out;
if (p_hcon[0x11] & 0x20) {
if (arg5) fn_802D5CB0(arg5);
return 8;
}
if (trans_type < 4) { if (trans_type == 1) goto control; goto invalid; }
if (trans_type == 10) goto interrupt;
if (trans_type >= 10) goto invalid;
control:
cid = M2C_FIELD(p_hcon, u16 *, 0x14); pool_id = 2; goto ready;
interrupt:
cid = M2C_FIELD(p_hcon, u16 *, 0x16); pool_id = 2; goto ready;
invalid:
return 5;
ready:
if ((u32)trans_type == 9) use_data = 1;
else if ((u32)trans_type == 4 && (param & 8)) use_data = 2;
do {
if (arg5 == 0 || blank_datc) {
if (!(p_buf = fn_802D5BC0(pool_id))) return 3;
p_buf[2] = 9;
seg_req = 0; data_size = 0; bytes_copied = 0; blank_datc = 0;
} else if (((u16 *)arg5)[1] > M2C_FIELD(p_hcon, u16 *, 0x18) - 1) {
if (!(p_buf = fn_802D5BC0(pool_id))) return 3;
p_buf[2] = 9;
seg_req = 1; data_size = ((u16 *)arg5)[1]; bytes_copied = M2C_FIELD(p_hcon, u16 *, 0x18) - 1;
} else {
data_size = ((u16 *)arg5)[1];
p_buf = (u16 *)arg5;
bytes_copied = data_size;
seg_req = 0;
p_buf[2] -= 1;
}
p_out = (u8 *)(p_buf + 4) + p_buf[2];
*p_out++ = ((u8)trans_type << 4) | (param & 0xF);
if ((u32)trans_type == 4 && report_id != 0) {
*p_out = report_id;
data_size = bytes_copied = 1;
}
if (seg_req) {
memcpy(p_out, (u8 *)arg5 + ((u16 *)arg5)[2] + 8, bytes_copied);
{u16 offset = ((u16 *)arg5)[2] + bytes_copied; u16 len = ((u16 *)arg5)[1] - bytes_copied;
((u16 *)arg5)[1] = len;
((u16 *)arg5)[2] = offset;}
} else if (use_data == 1) {
*(p_out + bytes_copied) = (u8)(data & 0xFF);
} else if (use_data == 2) {
p_out += bytes_copied;
*p_out++ = (u8)(data & 0xFF);
*p_out = (u8)(((u16)data >> 8) & 0xFF);
}
p_buf[1] = bytes_copied + use_data + 1;
data_size -= bytes_copied;
if ((p_hcon[0x11] & 0x20) || !(u8)fn_802F19A4(cid, p_buf)) return 8;
if (data_size) trans_type = 11;
else if (bytes_copied == M2C_FIELD(p_hcon, u16 *, 0x18) - 1) {
trans_type = 11;
blank_datc = 1;
}
} while (data_size != 0 || blank_datc);
return 0;
}
#pragma opt_store_scheduling reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma scheduling reset

#pragma push
#pragma scheduling 750
u32 fn_802F0FBC(u32 arg0) {
    u16 fn_802F1310(s32, void *);
    extern u8 lbl_8041D36C[];
    extern u8 lbl_804DBB98[];
    u32 one;
    u8 *base = lbl_804DBB98;
    u8 *p = base + arg0 * 0x34;
    u16 handle;

    u32 idx;
    if (p[0x10] != 0) return 9;
 M2C_FIELD(p, u16 *, 0x14) = 0;
    p[0x11] = one = 1;
    M2C_FIELD(p, u16 *, 0x16) = 0;
    M2C_FIELD(p, u16 *, 0x1A) = 0x100;
    handle = ((u16 (*)(s32, void *, u16)) fn_802F1310)(0x11, p + 1, M2C_FIELD(p, u16 *, 0x16));
    M2C_FIELD(p, u16 *, 0x14) = handle;
    if (handle == 0) {
        if (base[0x401] >= 2) fn_802D8780((void *) 0x1E0001, lbl_8041D36C);
        idx = (u32) ((p - lbl_804DBB98) / 0x34);
        M2C_FIELD(lbl_804DBB98, void (**)(u8, s32, s32, s32), 0x340)((u8) (idx / 0x34), 1, 0xE, 0);
    } else {
        p[0x10] = one;
    }
    return 0;
}
#pragma pop

void fn_802F10B8(void) {
    void fn_802F1280(u32);
    fn_802F1280(0x11);
    fn_802F1280(0x13);
}

#pragma push
#pragma opt_common_subs off
u8 fn_802F10E4(s32 arg0, void *arg1) {
void *fn_802F6AB0(u32);
void *fn_802F6A54(s32);
void *p;
if(lbl_804DBFA0[0]>=3U) fn_802D87A0((void*)0x80002,"L2CAP - L2CA_Register() called for PSM: 0x%04x",arg0);
if(!((BteCallbacks10 *)arg1)->word[4] || !((BteCallbacks10 *)arg1)->word[3] || !((BteCallbacks10 *)arg1)->word[8] || !((BteCallbacks10 *)arg1)->word[5]) {
if(lbl_804DBFA0[0]>=1U) fn_802D87A0((void*)0x80000,"L2CAP - no cb registering PSM: 0x%04x",arg0);
return 0;
}
if((arg0&0x101)!=1) {
if(lbl_804DBFA0[0]>=1U) fn_802D87A0((void*)0x80000,"L2CAP - invalid PSM value, PSM: 0x%04x",arg0);
return 0;
}
p=fn_802F6AB0(arg0);
if(!p) { p=fn_802F6A54(arg0); if(!p) {
if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,"L2CAP - no RCB available, PSM: 0x%04x",arg0);
return 0;
}}
*(BteCallbacks10 *)((u8*)p+4)=*(BteCallbacks10 *)arg1;
return 1;
}
#pragma pop
void fn_802F1280(u32 arg0) {
 void *fn_802F6AB0(u32);
 void fn_802F6AA0(void*);
 extern u8 lbl_8041D698[],lbl_8041D6CC[];
 void *p;
 if(lbl_804DBFA0[0]>=3U) fn_802D87A0((void*)0x80002,lbl_8041D698,arg0);
 p=fn_802F6AB0(arg0);
 if(p) {fn_802F6AA0(p);return;}
 if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,lbl_8041D6CC,arg0);
}

u16 fn_802F1310(s32 arg0,void *arg1) {
extern u8 lbl_8041D5F0[],lbl_804DBFA0[];
void *fn_802F6AB0(u32);u8 *fn_802F551C(void*);u8 *fn_802F5348(BteAddr5348);
void *fn_802F6748(void*);s32 fn_802F6EAC(u8*);
void fn_802F1CB0(void*,u32,void*);
u8 *str=lbl_8041D5F0;
void *registration;u8 *connection;void *channel;
if(lbl_804DBFA0[0]>=3U)fn_802D87A0((void*)0x80002,str+0x110,arg0);
if(lbl_804DBFA0[0]>=3U)fn_802D8840((void*)0x80002,str+0x130,((u8*)arg1)[0],((u8*)arg1)[1],((u8*)arg1)[2],((u8*)arg1)[3],((u8*)arg1)[4],((u8*)arg1)[5]);
if(!fn_802E1384()) {
if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,str+0x168);
return 0;
}
registration=fn_802F6AB0(arg0);
if(!registration) {
if(lbl_804DBFA0[0]>=2U)fn_802D87A0((void*)0x80001,str+0x18c,arg0);
return 0;
}
connection=fn_802F551C(arg1);
if(!connection) {
connection=fn_802F5348(arg1);
if(!connection) {
if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,str+0x1bc);
return 0;
}
if(!(u8)fn_802F6EAC(connection))return 0;
}
if(*(s32*)(connection+4)==5) {
if(lbl_804DBFA0[0]>=3U)fn_802D8780((void*)0x80002,str+0x1e0);
return 0;
}
channel=fn_802F6748(connection);
if(!channel) {
if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,str+0x218);
return 0;
}
M2C_FIELD(channel,void**,0x30)=registration;
if(*(s32*)(connection+4)==4)fn_802F1CB0(channel,0x14,0);
if(lbl_804DBFA0[0]>=3U)fn_802D87A0((void*)0x80002,str+0x23c,M2C_FIELD(channel,u16*,0x14));
return M2C_FIELD(channel,u16*,0x14);
}

s32 fn_802F1544(void *arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4) {
u8 *fn_802F551C(void *); void *fn_802F69F8(s32,s32); void fn_802F1CB0(void*,u32,void*);
extern u8 lbl_8041D5F0[];
u16 data[7]; u8 *p; u8 *str=lbl_8041D5F0;
if(lbl_804DBFA0[0]>=3U) ((void (*)(void*,const void*))fn_802D87E0)((void*)0x80002,str+0x26c);
if(lbl_804DBFA0[0]>=3U) fn_802D8840((void*)0x80002,str+0x2a4,M2C_FIELD(arg0,u8*,0),M2C_FIELD(arg0,u8*,1),M2C_FIELD(arg0,u8*,2),M2C_FIELD(arg0,u8*,3),M2C_FIELD(arg0,u8*,4),M2C_FIELD(arg0,u8*,5));
p=fn_802F551C(arg0);
if(!p) { if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,str+0x2dc); return 0; }
p=fn_802F69F8((s32)p,arg2);
if(!p) { if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,str+0x300); return 0; }
if(p[0x36]!=(u32)arg1) { if(lbl_804DBFA0[0]>=2U) fn_802D87C0((void*)0x80001,str+0x324,p[0x36],arg1); return 0; }
if(arg3==0) fn_802F1CB0(p,0x15,0);
else { data[5]=arg3; data[6]=arg4; if((u32)arg3==1) fn_802F1CB0(p,0x15,data); else fn_802F1CB0(p,0x16,data); }
return 1;
}

#pragma scheduling 604
s32 fn_802F16D4(u16 arg0,void *arg1) {
void fn_802F1CB0(void*,u32,void*);
void *fn_802F69F8(s32,s32);
extern u8 lbl_8041D948[],lbl_8041D968[];
void *p;
u8 *event = arg1;
if(lbl_804DBFA0[0]>=3U) fn_802D87A0((void*)0x80002,lbl_8041D948,arg0);
p=fn_802F69F8(0,arg0);
if(!p) {
if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,lbl_8041D968,arg0);
return 0;
}
event[36] = 0;
fn_802F1CB0(p,0x17,event);
return 1;
}
#pragma scheduling reset
s32 fn_802F178C(u32 arg0, u8 *arg1) {
 void fn_802F1CB0(void*,u32,void*);
 void *fn_802F69F8(s32,s32);
 extern u8 lbl_8041D994[], lbl_8041D9C0[];
 void *p;
 u16 v;
 if(lbl_804DBFA0[0]>=3U) fn_802D87C0((void*)0x80002,lbl_8041D994,arg0,M2C_FIELD(arg1,u16*,0));
 p=fn_802F69F8(0,arg0);
 if(p==0) {
  if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,lbl_8041D9C0,arg0);
  return 0;
 }
 v=M2C_FIELD(arg1,u16*,0);
 if(v==0) fn_802F1CB0(p,0x18,arg1);
 else fn_802F1CB0(p,0x19,arg1);
 return 1;
}

s32 fn_802F185C(u16 arg0) { void fn_802F1CB0(void*,u32,void*); void *fn_802F69F8(s32,s32); extern u8 lbl_8041D9EC[],lbl_8041DA10[]; void *p; if(lbl_804DBFA0[0]>=3U) fn_802D87A0((void*)0x80002,lbl_8041D9EC,arg0); p=fn_802F69F8(0,arg0); if(p==0) { if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,lbl_8041DA10,arg0); return 0; } fn_802F1CB0(p,26,0); return 1; }

s32 fn_802F1900(u32 arg0) { void fn_802F1CB0(void*,u32,void*); void *fn_802F69F8(s32,s32); extern u8 lbl_8041DA3C[],lbl_8041DA60[]; void *p; if(lbl_804DBFA0[0]>=3U) fn_802D87A0((void*)0x80002,lbl_8041DA3C,arg0); p=fn_802F69F8(0,arg0); if(p==0) { if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,lbl_8041DA60,arg0); return 0; } fn_802F1CB0(p,27,0); return 1; }

#pragma global_optimizer off
s32 fn_802F19A4(s32 arg0, void *arg1) {
M2C_UNK fn_802D5CB0(s32);
void fn_802F1CB0(void*,u32,void*);
void *fn_802F69F8(s32,s32);
extern u8 lbl_8041D5F0[];
u8 *str=lbl_8041D5F0;
void *p;
if(lbl_804DBFA0[0]>=3U) fn_802D87C0((void*)0x80002,str+0x49c,arg0,M2C_FIELD(arg1,u16*,2));
p=fn_802F69F8(0,arg0);
if(!p) {
if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,str+0x4c4,arg0);
fn_802D5CB0((s32)arg1); return 0;
}
if(M2C_FIELD(arg1,u16*,2)<=M2C_FIELD(p,u16*,0x3a)) {
fn_802F1CB0(p,0x1d,arg1);
return (M2C_FIELD(M2C_FIELD(p,void**,0x10),u8*,0x41)!=0)+1;
}
if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,str+0x4f0);
fn_802D5CB0((s32)arg1); return 0;
}
#pragma global_optimizer reset

s32 fn_802F1AC8(s32 arg0, u16 arg1, s32 arg2) {
    void *fn_802F69F8(s32, s32);
    extern u8 lbl_8041DBC0[];
    void *p;
    void *q;

    if (arg2 != 0) {
        M2C_FIELD(lbl_804DBFA0, s16 *, 0x7BA) = arg1;
    } else {
        p = fn_802F69F8(0, arg0);
        if (p == NULL) {
            if (lbl_804DBFA0[0] >= 2) {
                fn_802D87A0((void *) 0x80001, lbl_8041DBC0, (u32) arg0);
            }
            return 0;
        }
        q = M2C_FIELD(p, void **, 0x10);
        if (q != NULL && M2C_FIELD(q, u8 *, 0) != 0 && M2C_FIELD(q, s32 *, 4) == 4) {
            M2C_FIELD(q, s16 *, 0x58) = arg1;
        } else {
            return 0;
        }
    }
    return 1;
}

s32 fn_802F1B90(const void *arg0, u16 arg1) {
    extern const u8 lbl_805753D0[8];
    s32 fn_8021864C(void *, void *, s32);
    u8 *fn_802F551C(void *);
    u8 *p;
    s32 i;

    if (fn_8021864C((void *)lbl_805753D0, (void *)arg0, 6)) {
        p = fn_802F551C((void *)arg0);
        if (p && p[0] && *(s32 *)(p + 4) == 4) {
            *(u16 *)(p + 0x58) = arg1;
        } else {
            return 0;
        }
    } else {
        p = lbl_804DBFA0 + 8;
        for (i = 0; i < 4; i++, p += 0x5C) {
            if (p[0] && *(s32 *)(p + 4) == 4) {
                *(u16 *)(p + 0x58) = arg1;
            }
        }
    }
    return 1;
}

#pragma global_optimizer off
u8 fn_802F1C90(u8 arg0) { if(arg0 != 255) lbl_804DBFA0[0]=arg0; return lbl_804DBFA0[0]; }
#pragma global_optimizer reset

void fn_802F1CAC(void) {

}

void fn_802F1CFC(void*,u32,void*);
void fn_802F1F90();
void fn_802F2100(void*,u32,void*);
void fn_802F2268();
void fn_802F24AC(void*,u32,void*);
typedef const void *Arg802F2684;
typedef void *Self802F2684;
void fn_802F2684(Self802F2684,u32,Arg802F2684);
void fn_802F2A4C(void*,u32,void*);
void fn_802F2CA8(void*,u32,void*);
void fn_802F2E8C(void*,u32,void*);
void fn_802F1CB0(void *p,u32 event,void *data) { switch(*(u32*)((u8*)p+4)) {case 0: fn_802F1CFC(p,event,data); break;
case 1: fn_802F1F90(p,event,data); break;
case 2: fn_802F2100(p,event,data); break;
case 3: fn_802F2268(p,event,data); break;
case 4: fn_802F24AC(p,event,data); break;
case 5: fn_802F2684(p,event,data); break;
case 6: fn_802F2A4C(p,event,data); break;
case 7: fn_802F2CA8(p,event,data); break;
case 8: fn_802F2E8C(p,event,data); break; } }

#pragma push
#pragma dont_inline on
#pragma push
#pragma dont_inline on
#pragma push
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void *BteChangeState1CFC(void *p, s32 state) {
 ((BteLinkControl *)p)->state = state;
 return p;
}
#pragma pop
#pragma opt_dead_assignments off
void fn_802F1CFC(void *arg0, u32 arg1, void *arg2) {
    void fn_802F6854(void *);
    void fn_802F5804(void *);
    void fn_802D8D90(void *, s16, s32);
    M2C_UNK fn_802D5CB0(s32);
    void fn_802F3518(void *, s32, u8);
    u8 *str = jumptable_8041DD80;
    void *hdr;
    void (*closed)(u16, u16);
    void (*failed)(u16, u16);
    u16 id;
    u8 *channel;
    u16 port, mtu;
    hdr = M2C_FIELD(arg0, void **, 0x30);
    closed = (void (*)(u16, u16)) M2C_FIELD(hdr, void **, 0x18);
    failed = (void (*)(u16, u16)) M2C_FIELD(hdr, void **, 0x8);
    id = M2C_FIELD(arg0, u16 *, 0x14);
    if (lbl_804DBFA0[0] >= 4U) fn_802D87A0((void *) 0x80003, str + 0x24, arg1);
    switch (arg1) {
    case 0:
        if (lbl_804DBFA0[0] >= 3U) fn_802D87A0((void *) 0x80002, str + 0x40, M2C_FIELD(arg0, u16 *, 0x14));
        fn_802F6854(arg0);
        closed(id, 0);
        break;
    case 3:
        M2C_FIELD(arg0,u32 *,4)=1;
        channel=M2C_FIELD(arg0,u8 **,0x10);
        mtu=M2C_FIELD(channel,u16 *,0x28);
        port=M2C_FIELD(M2C_FIELD(arg0,void **,0x30),u16 *,2);
        fn_802E6BCC(channel+0x2a,port,mtu,1,(void *)fn_802F3518);
        break;
    case 1:
        if (lbl_804DBFA0[0] >= 3U) fn_802D87C0((void *) 0x80002, str + 0x84, M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(arg2, u8 *, 6));
        fn_802F6854(arg0);
        failed(id, M2C_FIELD(arg2, u8 *, 6));
        break;
    case 20:
        if ((u8) fn_802E6BCC((u8 *) M2C_FIELD(arg0, void **, 0x10) + 0x2a,
                             M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), u16 *, 2),
                             M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u16 *, 0x28),
                             1, (void *) fn_802F3518) == 1) {
            M2C_FIELD(arg0, u32 *, 4) = 1;
        }
        break;
    case 7:
        fn_802F5804(arg0);
        channel = (u8 *) arg0 + 0x18;
        M2C_FIELD(arg0, u32 *, 4) = 3;
        fn_802D8D90(channel, 3, 0x3c);
        break;
    case 8:
        if (lbl_804DBFA0[0] >= 3U) fn_802D87C0((void *) 0x80002, str + 0x84, M2C_FIELD(arg0, u16 *, 0x14), 0xEEEE);
        fn_802F6854(arg0);
        failed(id, 3);
        break;
    case 10:
        M2C_FIELD(arg0,u32 *,4)=2;
        channel=M2C_FIELD(arg0,u8 **,0x10);
        mtu=M2C_FIELD(channel,u16 *,0x28);
        port=M2C_FIELD(M2C_FIELD(arg0,void **,0x30),u16 *,2);
        fn_802E6BCC(channel+0x2a,port,mtu,0,(void *)fn_802F3518);
        break;
    case 30:
        if (lbl_804DBFA0[0] >= 3U) fn_802D87C0((void *) 0x80002, str + 0x84, M2C_FIELD(arg0, u16 *, 0x14), 0xEEEE);
        fn_802F6854(arg0);
        failed(id, 0xEEEE);
        break;
    case 19:
        fn_802D5CB0((s32) arg2);
        break;
    case 26:
        fn_802F6854(arg0);
        break;
    }
}
#pragma opt_dead_assignments reset
#pragma pop
#pragma scheduling reset
#pragma scheduling reset

#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_802F1F90(void *arg0,u32 arg1,void *arg2) {
 void fn_802F6854(void*);
 void fn_802F5804(void*);
 void fn_802E7454(s32);
 void fn_802D8D90(void*,s16,s32);
 M2C_UNK fn_802D5CB0(s32);
 u8 *messages=jumptable_8041DD80;
 void *header=M2C_FIELD(arg0,void**,0x30);
 void (*closed)(u32,s32)=M2C_FIELD(header,void (**)(u32,s32),0x18);
 void (*failed)(u32,s32)=M2C_FIELD(header,void (**)(u32,s32),8);
 u32 id=M2C_FIELD(arg0,u16*,0x14);
 if(lbl_804DBFA0[0]>=4U) fn_802D87A0((void*)0x80003,messages+0x13C,arg1);
 switch(arg1) {
 case 3:
 if(lbl_804DBFA0[0]>=3U)fn_802D87A0((void*)0x80002,messages+0x40,M2C_FIELD(arg0,u16*,0x14));
 fn_802F6854(arg0);closed(id,0);break;
 case 7:
 M2C_FIELD(arg0,s32*,4)=3;fn_802D8D90((u8*)arg0+0x18,3,60);
 fn_802F5804(arg0);M2C_FIELD(arg0,u8*,0x37)=0;break;
 case 8:
 if(lbl_804DBFA0[0]>=3U)fn_802D87C0((void*)0x80002,messages+0x84,M2C_FIELD(arg0,u16*,0x14),5);
 fn_802F6854(arg0);failed(id,5);break;
 case 19:fn_802D5CB0((s32)arg2);break;
 case 26:fn_802E7454((s32)(M2C_FIELD(arg0,u8**,0x10)+0x2A));fn_802F6854(arg0);break;
 case 29:break;
 }
}
#pragma opt_lifetimes reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_propagation off
void fn_802F2100(void *arg0,u32 event,void *data) {
 extern char lbl_8041DF50[],lbl_8041DF78[];
 void fn_802E7454(s32); void fn_802F6854(void*);
 void fn_802D8D90(void*,s16,s32);
 void fn_802F58C8(void*,s32,u32);
 void fn_802F62D8(void*,s32,s32,u32);
 M2C_UNK fn_802D5CB0(s32);
 u8 *callback;
 if(lbl_804DBFA0[0]>=4U)fn_802D87A0((void*)0x80003,lbl_8041DF50,event);
 switch(event) {
 case 3:
 fn_802E7454((s32)(M2C_FIELD(arg0,u8**,0x10)+0x2a));fn_802F6854(arg0);break;
 case 7:
 ((s32*)arg0)[1]=4;fn_802D8D90(&((s32*)arg0)[6],3,60);
 if(lbl_804DBFA0[0]>=3U)fn_802D87A0((void*)0x80002,lbl_8041DF78,M2C_FIELD(arg0,u16*,0x14));
 callback=M2C_FIELD(arg0,u8**,0x30);
 M2C_FIELD(callback,void (**)(void*,u16,u16,u8),4)(M2C_FIELD(arg0,u8**,0x10)+0x2a,M2C_FIELD(arg0,u16*,0x14),M2C_FIELD(callback,u16*,2),M2C_FIELD(arg0,u8*,0x36));break;
 case 8:fn_802F58C8(arg0,3,0);fn_802F6854(arg0);break;
 case 19:fn_802D5CB0((s32)data);break;
 case 26:case 29:fn_802F6854(arg0);break;
 case 17:
 fn_802F62D8(M2C_FIELD(arg0,void**,0x10),M2C_FIELD(arg0,u8*,0x36),M2C_FIELD(arg0,u16*,0x14),M2C_FIELD(arg0,u16*,0x16));
 fn_802E7454((s32)(M2C_FIELD(arg0,u8**,0x10)+0x2a));fn_802F6854(arg0);break;
 }
}
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off
#pragma dont_inline on
#pragma opt_lifetimes off
void fn_802F2268(void *arg0, u32 arg1, const void *arg2) {
    void fn_802F6854(void *);
    void fn_802D8D90(void *, s16, s32);
    s32 fn_802D5CB0(s32);
    u8 *str = jumptable_8041DD80;
    void (*closed)(u16, u16);
    void (*cfm)(u16, u16);
    u16 id;
    void *hdr;
    hdr = M2C_FIELD(arg0, void **, 0x30);
    closed = (void (*)(u16, u16))M2C_FIELD(hdr, void **, 0x18);
    cfm = (void (*)(u16, u16))M2C_FIELD(hdr, void **, 0x8);
    id = M2C_FIELD(arg0, u16 *, 0x14);
    if (lbl_804DBFA0[0] >= 4) fn_802D87A0((void *)0x80003, str + 0x294, arg1);
    switch (arg1) {
    case 3:
        M2C_FIELD(arg0, u32 *, 4) = 0;
        if (lbl_804DBFA0[0] >= 3) fn_802D87A0((void *)0x80002, str + 0x40, M2C_FIELD(arg0, u16 *, 0x14));
        fn_802F6854(arg0);
        closed(id, 0);
        break;
    case 11:
        ((BteLinkControl *)arg0)->pad8[0xe] = 0;
        M2C_FIELD(arg0, u16 *, 0x16) = M2C_FIELD(arg2, const u16 *, 0xe);
        ((BteLinkControl *)arg0)->state = 5;
        fn_802D8D90((u8 *)arg0 + 0x18, 3, 30);
        if (lbl_804DBFA0[0] >= 3) fn_802D87A0((void *)0x80002, str + 0x2bc, M2C_FIELD(arg0, u16 *, 0x14));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void (**)(u16, u16), 0x8)(M2C_FIELD(arg0, u16 *, 0x14), 0);
        break;
    case 12:
        fn_802D8D90((u8 *)arg0 + 0x18, 3, 120);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0xc)) {
            if (lbl_804DBFA0[0] >= 3) fn_802D8780((void *)0x80002, str + 0x2f4);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void (**)(u16), 0xc)(0);
        }
        break;
    case 13:
        if (lbl_804DBFA0[0] >= 3) fn_802D87C0((void *)0x80002, str + 0x318, M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(arg2, const u16 *, 0xa));
        fn_802F6854(arg0);
        cfm(id, M2C_FIELD(arg2, const u16 *, 0xa));
        break;
    case 30:
        if (lbl_804DBFA0[0] >= 3) fn_802D87A0((void *)0x80002, str + 0x358, M2C_FIELD(arg0, u16 *, 0x14));
        fn_802F6854(arg0);
        cfm(id, 0xEEEE);
        break;
    case 26:
        fn_802F6854(arg0);
        break;
    case 19:
        fn_802D5CB0((s32)arg2);
        break;
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma scheduling 750
#pragma scheduling 7400
void fn_802F24AC(void *arg0,u32 arg1,void *arg2) {
void fn_802F6854(void*);
void fn_802F58C8(void*,s32,u32);
void fn_802F6204(void*);
void fn_802D8D90(void*,s16,s32);
s32 fn_802D5CB0(s32);
extern u8 lbl_8041DDC0[];
void (*cb)(u32,s32);
u32 evt;
void *hdr;
void *timer;
hdr=M2C_FIELD(arg0,void**,0x30);
cb=(void (*)(u32,s32))M2C_FIELD(hdr,void**,0x18);
evt=M2C_FIELD(arg0,u16*,0x14);
if(lbl_804DBFA0[0]>=4)fn_802D87A0((void*)0x80003,lbl_8041E180,arg1);
switch(arg1) {
case 3:
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,lbl_8041DDC0,M2C_FIELD(arg0,u16*,0x14));
fn_802F6854(arg0);cb(evt,0);break;
case 21:
if(!arg2 || !M2C_FIELD(arg2,u16*,10)) {
fn_802F58C8(arg0,0,0);
timer=(u8*)arg0+24;
M2C_FIELD(arg0,u32*,4)=5;
fn_802D8D90(timer,3,30);
} else {fn_802F58C8(arg0,M2C_FIELD(arg2,u16*,10),M2C_FIELD(arg2,u16*,12));fn_802D8D90((u8*)arg0+24,3,120);}
break;
case 22:
fn_802F58C8(arg0,M2C_FIELD(arg2,u16*,10),M2C_FIELD(arg2,u16*,12));fn_802F6854(arg0);break;
case 30:
fn_802F58C8(arg0,2,0);
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,lbl_8041DDC0,M2C_FIELD(arg0,u16*,0x14));
fn_802F6854(arg0);cb(evt,0);break;
case 19:fn_802D5CB0((s32)arg2);break;
case 26:fn_802F6204(arg0);timer=(u8*)arg0+24;M2C_FIELD(arg0,u32*,4)=7;fn_802D8D90(timer,3,30);break;
case 4: return;
case 5: return;
case 6: return;
case 7: return;
case 8: return;
case 9: return;
case 10: return;
case 11: return;
case 12: return;
case 13: return;
case 14: return;
case 15: return;
case 16: return;
case 17: return;
case 18: return;
case 20: return;
case 23: return;
case 24: return;
case 25: return;
case 27: return;
case 28: return;
case 29: return;
}
}
#pragma scheduling 750

#pragma scheduling 750
#pragma opt_store_scheduling on
#pragma push
#pragma global_optimizer on
void fn_802F2684(void *arg0, u32 event, const void *data)
{
#pragma opt_store_scheduling off
  void fn_802F6854(void *);
  void fn_802F2FE8(u8 *, BtePacket *);
  void fn_802D8D90(void *, s16, s32);
  M2C_UNK fn_802D8E00(void *);
  s32 fn_802F6B68(void *, void *);
  void fn_802F5D58(void *, void *);
  void fn_802F6204(void *);
  void fn_802F6CF0(void *, void *);
  void fn_802F6CB0(void *, void *);
  void fn_802F6E00(void *, void *);
  void fn_802F5A60(void *, void *);
  M2C_UNK fn_802D60E0(void *, void *);
  s32 fn_802D5CB0(s32);
  u8 *str = jumptable_8041DD80;
  void (*closed)(u16, s32) = M2C_FIELD((M2C_FIELD(arg0, void **, 0x30)), void (**)(u16, s32), 0x18);
  u32 flags;
  u16 id = M2C_FIELD(arg0, u16 *, 0x14);
  const void *d = data;
  if (lbl_804DBFA0[0] >= 4)
  {
    fn_802D87A0((void *) 0x80003, str + 0x494, event);
  }
  switch (event)
  {
    case 3:
      if (lbl_804DBFA0[0] >= 3)
    {
      fn_802D87A0((void *) 0x80002, str + 0x40, M2C_FIELD(arg0, u16 *, 0x14));
    }
      fn_802F6854(arg0);
      closed(id, 0);
      break;

    case 14:
      if ((u8) fn_802F6B68(arg0, (void *)d))
    {
      if (lbl_804DBFA0[0] >= 3)
      {
        fn_802D87A0((void *) 0x80002, str + 0x4b0, M2C_FIELD(arg0, u16 *, 0x14));
      }
      (M2C_FIELD((M2C_FIELD(arg0, void **, 0x30)), void (**)(u16, const void *), 0x10))(M2C_FIELD(arg0, u16 *, 0x14), d);
    }
    else
    {
      fn_802F5D58(arg0, (void *)d);
    }
      break;

    case 15:
      fn_802F6CB0(arg0, (void *)d);
      flags=M2C_FIELD(arg0, u8 *, 0x34) | 2;
      if (flags & 1)
    {
      M2C_FIELD(arg0,u8*,0x34)=flags;
      M2C_FIELD(arg0, u32 *, 4) = 6;
      fn_802D8E00(((u8 *) arg0) + 24);
      fn_802F2FE8((u8 *) arg0, 0);
    } else { M2C_FIELD(arg0,u8*,0x34)=flags; }
      if (lbl_804DBFA0[0] >= 3)
    {
      fn_802D87A0((void *) 0x80002, str + 0x4e0, M2C_FIELD(arg0, u16 *, 0x14));
    }
      (M2C_FIELD((M2C_FIELD(arg0, void **, 0x30)), void (**)(u16, const void *), 0x14))(M2C_FIELD(arg0, u16 *, 0x14), d);
      break;

    case 16:
      fn_802D8E00(((u8 *) arg0) + 24);
      if (lbl_804DBFA0[0] >= 3)
    {
      fn_802D87C0((void *) 0x80002, str + 0x510, M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(d, u16 *, 0));
    }
      (M2C_FIELD((M2C_FIELD(arg0, void **, 0x30)), void (**)(u16, const void *), 0x14))(M2C_FIELD(arg0, u16 *, 0x14), d);
      break;

    case 17:
      fn_802D8D90(((u8 *) arg0) + 24, 3, 30);
      M2C_FIELD(arg0, u32 *, 4) = 8;
      if (lbl_804DBFA0[0] >= 3)
    {
      fn_802D87A0((void *) 0x80002, str + 0x54c, M2C_FIELD(arg0, u16 *, 0x14));
    }
      (M2C_FIELD((M2C_FIELD(arg0, void **, 0x30)), void (**)(u16, s32), 0x18))(M2C_FIELD(arg0, u16 *, 0x14), 1);
      break;

    case 23:
      fn_802F6CF0(arg0, (void *)d);
      fn_802F5A60(arg0, (void *)d);
      fn_802D8D90(((u8 *) arg0) + 24, 3, 30);
      break;

    case 24:
      fn_802F6E00(arg0, (void *)d);
      flags=M2C_FIELD(arg0, u8 *, 0x34) | 1;
      if (flags & 2)
    {
      M2C_FIELD(arg0,u8*,0x34)=flags;
      M2C_FIELD(arg0, u32 *, 4) = 6;
      fn_802D8E00(((u8 *) arg0) + 24);
      fn_802F2FE8((u8 *) arg0, 0);
    } else { M2C_FIELD(arg0,u8*,0x34)=flags; }
      fn_802F5D58(arg0, (void *)d);
      break;

    case 25:
      fn_802F5D58(arg0, (void *)d);
      fn_802D8D90(((u8 *) arg0) + 24, 3, 30);
      break;

    case 26:
      fn_802F6204(arg0);
      M2C_FIELD(arg0, u32 *, 4) = 7;
      fn_802D8D90(((u8 *) arg0) + 24, 3, 30);
      break;

    case 19:
      if (lbl_804DBFA0[0] >= 3)
    {
      fn_802D87A0((void *) 0x80002, str + 0x58c, M2C_FIELD(arg0, u16 *, 0x14));
    }
      (M2C_FIELD((M2C_FIELD(arg0, void **, 0x30)), void (**)(u16, const void *), 0x24))(M2C_FIELD(arg0, u16 *, 0x14), d);
      break;

    case 27:
      if ((M2C_FIELD(arg0, u8 *, 0x34)) & 2)
    {
      fn_802D60E0(((u8 *) arg0) + 0x70, (void *)d);
    }
    else
    {
      fn_802D5CB0((s32) d);
    }
      break;

    case 30:
      fn_802F6204(arg0);
      if (lbl_804DBFA0[0] >= 3)
    {
      fn_802D87A0((void *) 0x80002, str + 0x40, M2C_FIELD(arg0, u16 *, 0x14));
    }
      fn_802F6854(arg0);
      closed(id, 0);
      break;

    case 4:
      return;

    case 5:
      return;

    case 6:
      return;

    case 7:
      return;

    case 8:
      return;

    case 9:
      return;

    case 10:
      return;

    case 11:
      return;

    case 12:
      return;

    case 13:
      return;

    case 18:
      return;

    case 20:
      return;

    case 21:
      return;

    case 22:
      return;

    case 28:
      return;

    case 29:
      return;

  }
#pragma opt_store_scheduling reset
}
#pragma pop

#pragma push
#pragma opt_lifetimes off
static inline void BteSetStateTimer(void *timer, void *ccb, u32 state) {
    void fn_802D8D90(void *, s16, s32);
    M2C_FIELD(ccb, u32 *, 4) = state;
    fn_802D8D90(timer, 3, 30);
}

static inline void BteForwardPacket(void *ccb, void *data) {
    void fn_802F2FE8(u8 *, BtePacket *);
    M2C_FIELD(data, u16 *, 0) = M2C_FIELD(ccb, u16 *, 0x14);
    fn_802F2FE8((u8 *)ccb, (BtePacket *)data);
}

#pragma scheduling 750
#pragma push
#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_802F2A4C(void *arg0,u32 event,void *data) {
void fn_802F6854(void*);
void fn_802F2FE8(u8*,BtePacket*);
void fn_802D8D90(void*,s16,s32);
M2C_UNK fn_802D8E00(void*);
s32 fn_802F6B68(void*,void*);
void fn_802F5D58(void*,void*);
void fn_802F6204(void*);
void fn_802F6CF0(void*,void*);
void fn_802F5A60(void*,void*);
u8 *str=jumptable_8041DD80;
void (*closed)(u16,s32)=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void (**)(u16,s32),0x18);
u16 id=M2C_FIELD(arg0,u16*,0x14);
u32 state;
u8 flags;
void (*cb)(void*);
if(lbl_804DBFA0[0]>=4)fn_802D87A0((void*)0x80003,str+0x628,event);
switch(event) {
case 3:
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,str+0x40,M2C_FIELD(arg0,u16*,0x14));
fn_802F6854(arg0);closed(id,0);break;
case 6:
cb=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void (**)(void*),0x20);
if(cb)cb((u8*)M2C_FIELD(arg0,void**,0x10)+0x2a);break;
case 14:
state=M2C_FIELD(arg0,u32*,4);flags=M2C_FIELD(arg0,u8*,0x34);
M2C_FIELD(arg0,u32*,4)=5;M2C_FIELD(arg0,u8*,0x34)=0;
fn_802D8D90((u8*)arg0+24,3,30);
if((u8)fn_802F6B68(arg0,data)) {
M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void (**)(u16,void*),0x10)(M2C_FIELD(arg0,u16*,0x14),data);
} else {
fn_802D8E00((u8*)arg0+24);
M2C_FIELD(arg0,u32*,4)=state;
M2C_FIELD(arg0,u8*,0x34)=flags;
fn_802F5D58(arg0,data);
}break;
case 17:
M2C_FIELD(arg0,u32*,4)=8;fn_802D8D90((u8*)arg0+24,3,30);
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,str+0x54c,M2C_FIELD(arg0,u16*,0x14));
M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void (**)(u16,s32),0x18)(M2C_FIELD(arg0,u16*,0x14),1);break;
case 19:
M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void (**)(u16,void*),0x24)(M2C_FIELD(arg0,u16*,0x14),data);break;
case 26:fn_802F6204(arg0);M2C_FIELD(arg0,u32*,4)=7;fn_802D8D90((u8*)arg0+24,3,30);break;
case 29:M2C_FIELD(data,u16*,0)=M2C_FIELD(arg0,u16*,0x14);fn_802F2FE8((u8*)arg0,(BtePacket*)data);break;
case 23:fn_802F6CF0(arg0,data);fn_802F5A60(arg0,data);
M2C_FIELD(arg0,u32*,4)=5;M2C_FIELD(arg0,u8*,0x34)=0;fn_802D8D90((u8*)arg0+24,3,30);break;
case 4: return;
case 5: return;
case 7: return;
case 8: return;
case 9: return;
case 10: return;
case 11: return;
case 12: return;
case 13: return;
case 15: return;
case 16: return;
case 18: return;
case 20: return;
case 21: return;
case 22: return;
case 24: return;
case 25: return;
case 27: return;
case 28: return;
}
}
#pragma pop
#pragma pop

#pragma pop

#pragma push
#pragma opt_lifetimes off
void fn_802F2CA8(void *arg0,u32 arg1,void *arg2){
void fn_802F6854(void*);
void fn_802F62D8(void*,s32,s32,u32);
s32 fn_802D5CB0(s32);
u8 *str=jumptable_8041DD80;
void (*disconnected)(u32,s32)=(void(*)(u32,s32))M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void**,0x1c);
void (*closed)(u32,s32)=(void(*)(u32,s32))M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void**,0x18);
u16 id=M2C_FIELD(arg0,u16*,0x14);
u16 reason;
if(lbl_804DBFA0[0]>=4)fn_802D87A0((void*)0x80003,str+0x6b0,arg1);
switch(arg1){
case 3:
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,str+0x40,M2C_FIELD(arg0,u16*,0x14));
fn_802F6854(arg0);
closed(id,0);
break;
case 18:
fn_802F6854(arg0);
if(disconnected){
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,str+0x6d8,id);
disconnected(id,0);
}
break;
case 17:
fn_802F62D8(M2C_FIELD(arg0,void**,0x10),M2C_FIELD(arg0,u8*,0x36),M2C_FIELD(arg0,u16*,0x14),M2C_FIELD(arg0,u16*,0x16));
fn_802F6854(arg0);
if(disconnected){
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,str+0x6d8,id);
disconnected(id,0);
}
break;
case 30:
fn_802F6854(arg0);
if(disconnected){
if(lbl_804DBFA0[0]>=3)fn_802D87A0((void*)0x80002,str+0x6d8,id);
reason=0xeeee;
disconnected(id,reason);
}
break;
case 19: fn_802D5CB0((s32)arg2);break;
case 4: return;
case 5: return;
case 6: return;
case 7: return;
case 8: return;
case 9: return;
case 10: return;
case 11: return;
case 12: return;
case 13: return;
case 14: return;
case 15: return;
case 16: return;
case 20: return;
case 21: return;
case 22: return;
case 23: return;
case 24: return;
case 25: return;
case 26: return;
case 27: return;
case 28: return;
case 29: return;
}
}
#pragma pop

#pragma pop

void fn_802F2E8C(void *arg0, u32 arg1, void *arg2) {
    extern u8 lbl_8041E4F8[];
    extern u8 lbl_8041DDC0[];
    s32 fn_802D5CB0(s32);
    void fn_802F6854(void *);
    void fn_802F62D8(void *, s32, s32, u32);
    void (*cb)(u32, s32);
    u32 evt;
    void *hdr;

    hdr = M2C_FIELD(arg0, void **, 0x30);
    cb = (void (*)(u32, s32)) M2C_FIELD(hdr, void **, 0x18);
    evt = M2C_FIELD(arg0, u16 *, 0x14);
    if (lbl_804DBFA0[0] >= 4) {
        fn_802D87A0((void *) 0x80003, lbl_8041E4F8, arg1);
    }
    switch (arg1) {
    case 3:
        if (lbl_804DBFA0[0] >= 3) {
            fn_802D87A0((void *) 0x80002, lbl_8041DDC0, M2C_FIELD(arg0, u16 *, 0x14));
        }
        fn_802F6854(arg0);
        cb(evt, 0);
        break;
    case 27:
        fn_802F62D8(M2C_FIELD(arg0, void **, 0x10), M2C_FIELD(arg0, u8 *, 0x36),
                    M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(arg0, u16 *, 0x16));
        if (lbl_804DBFA0[0] >= 3) {
            fn_802D87A0((void *) 0x80002, lbl_8041DDC0, M2C_FIELD(arg0, u16 *, 0x14));
        }
        fn_802F6854(arg0);
        cb(evt, 0);
        break;
    case 28:
        fn_802F62D8(M2C_FIELD(arg0, void **, 0x10), M2C_FIELD(arg0, u8 *, 0x36),
                    M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(arg0, u16 *, 0x16));
        fn_802F6854(arg0);
        break;
    case 19:
        fn_802D5CB0((s32) arg2);
        break;
    case 4: return;
    case 5: return;
    case 6: return;
    case 7: return;
    case 8: return;
    case 9: return;
    case 10: return;
    case 11: return;
    case 12: return;
    case 13: return;
    case 14: return;
    case 15: return;
    case 16: return;
    case 17: return;
    case 18: return;
    case 20: return;
    case 21: return;
    case 22: return;
    case 23: return;
    case 24: return;
    case 25: return;
    case 26: return;
    case 29: return;
    case 30: return;
    }
}

#pragma scheduling 750
#pragma scheduling 7450
void fn_802F2FE8(u8 *arg0,BtePacket *packet) {
 M2C_UNK fn_802D60E0();
 void *fn_802D6360(void*);
 M2C_UNK fn_802D5CB0(s32);
 void fn_802F3974(void*,s32,void*);
 u8 *out;
 if(packet && *(u16*)(arg0+0x78)) {
 ((M2C_UNK(*)(void*))fn_802D60E0)(arg0+0x70);
 packet=fn_802D6360(arg0+0x70);
 }else if(!packet) packet=fn_802D6360(arg0+0x70);
 while(packet) {
 if(packet->offset<9U) {
 if(lbl_804DBFA0[0]>=1U) fn_802D87A0((void*)0x80000,lbl_8041E590,packet->offset);
 fn_802D5CB0((s32)packet);
 packet=fn_802D6360(arg0+0x70);
 } else {
 out=packet->data+(packet->offset-=8);
 packet->length+=4;
 *out++=(*(u16*)(*(u8**)(arg0+0x10)+0x28))|0x2000;
 *out++=((*(u16*)(*(u8**)(arg0+0x10)+0x28))|0x2000)>>8;
 if(packet->length>*(u16*)(lbl_804D89B0+0x7C)) {
 *out++=*(u16*)(lbl_804D89B0+0x7C);
 *out++=*(u16*)(lbl_804D89B0+0x7C)>>8;
 }else{
 *out++=packet->length;
 *out++=packet->length>>8;
 }
 *out++=packet->length-4;
 *out++=(packet->length-4)>>8;
 *out++=*(u16*)(arg0+0x16);
 *out++=*(u16*)(arg0+0x16)>>8;
 packet->length+=4;
 fn_802F3974(*(void**)(arg0+0x10),0,packet);
 packet=fn_802D6360(arg0+0x70);
 }
 }
}
#pragma scheduling 750

#pragma push
#pragma peephole off

#pragma push
#pragma peephole off
void fn_802F318C(void *arg0) {
    void *fn_802D5BC0(s32);
    M2C_UNK fn_802D5CB0(s32);
    u8 *fn_802F551C(void *);
    u8 *fn_802F5348(BteAddr5348);
    u8 fn_802F5634(void);
    void fn_802D8D90(void *,s16,s32);
    extern u8 lbl_804DBFA0[],lbl_8041E5B8[],lbl_8041E5D8[];
    u8 *buffer;
    u8 *p;
    buffer=fn_802D5BC0(2);
    if(buffer) {
        p=fn_802F551C(arg0);
        if(!p) {
            p=fn_802F5348(arg0);
            if(!p) {
                fn_802EBAB8(buffer,arg0,0x14);
                if(lbl_804DBFA0[0]>=1) fn_802D8780((void *)0x80000,lbl_8041E5B8);
            } else {
                u8 mode=fn_802F5634();
                s32 *t;
                p[0x30]=mode;
                fn_802EBA58(buffer,arg0,mode);
                t=(s32 *)(p+0x10);
                t[-3]=3;
                fn_802D8D90(t,2,60);
            }
        } else if(*(s32 *)(p+4)==3 || *(s32 *)(p+4)==1) {
            fn_802EBA58(buffer,arg0,p[0x30]);
            *(s32 *)(p+4)=3;
        } else if(*(s32 *)(p+4)==5) {
            fn_802EBAB8(buffer,arg0,0x15);
        } else {
            if(lbl_804DBFA0[0]>=1) fn_802D8780((void *)0x80000,lbl_8041E5D8);
            fn_802D5CB0((s32)buffer);
        }
    }
}
#pragma pop
#pragma pop
s32 fn_802F32E0(u8 arg0,s32 arg1,void *arg2) {
void *memcpy(void*,const void*,u32);
u8 *fn_802F551C(void*);
s32 fn_802F35CC(u16,u8);
void fn_802DED80(void*,void*,void*,s32,u8);
void fn_802F521C(s32);
M2C_UNK fn_802D8E00(void*);
void fn_802D8D90(void*,s16,s32);
void fn_802F6398(u8*,u8*,s32);
s32 fn_802F7124(void);
void fn_802F541C(void*);
u8 event[16];
u8 *p,*q,*device;
event[6]=arg0;
memcpy(event,arg2,6);
p=fn_802F551C(event);
if(!p){
if(!(u8)((s32(*)(s32))fn_802E7D6C)(arg1) && lbl_804DBFA0[0]>=2)fn_802D8780((void*)0x80001,lbl_8041E600);
return 0;
}
if(M2C_FIELD(p,s32*,4)!=3){
if(lbl_804DBFA0[0]>=1)fn_802D87C0((void*)0x80000,lbl_8041E628,M2C_FIELD(p,s32*,4),arg0);
if(arg0)fn_802F35CC(M2C_FIELD(p,u16*,0x28),arg0);
return 0;
}
M2C_FIELD(p,u16*,0x28)=arg1;
if(!event[6]){
M2C_FIELD(p,s32*,4)=4;
device=fn_802E0ED0(arg2);
if(device)fn_802DED80(event,device+0x22,device+0x35,arg1,p[0x30]);
else fn_802DED80(event,0,0,arg1,p[0x30]);
fn_802F521C(0);fn_802D8E00(p+0x10);
for(q=M2C_FIELD(p,u8**,8);q;q=M2C_FIELD(q,u8**,8))fn_802F1CB0(q,0,event);
if(M2C_FIELD(p,s32*,0x54)){fn_802F6398(p,0,0);fn_802D8D90(p+0x10,2,30);}
else if(!M2C_FIELD(p,void**,8))fn_802D8D90(p+0x10,2,60);
}else if(event[6]==9 && (u8)fn_802F7124()){
{u32 handle=~(u16)0; M2C_FIELD(p,s32*,4)=1; M2C_FIELD(p,u16*,0x28)=handle;}
}else{
{u8 *cur=M2C_FIELD(p,u8**,8);while(cur){u8 *nx=M2C_FIELD(cur,u8**,8);fn_802F1CB0(cur,1,event);cur=nx;}}
fn_802F541C(p);
}
return 1;
}
#pragma push
#pragma opt_strength_reduction off
void fn_802F3518(void *arg0, s32 arg1, u8 arg2) {
void *memcpy(void *,const void *,u32); u8 *fn_802F551C(void*); void fn_802F1CB0(void*,u32,void*); void fn_802D8780(void*,const void*);
extern u8 lbl_804DBFA0[],lbl_8041E65C[];
struct {u8 addr[6];u8 status;} data;
u8 *list,*p,*next;
s8 event;
data.status=arg2;memcpy(data.addr,arg0,6);list=fn_802F551C(arg0);
if(!list){if(lbl_804DBFA0[0]>=2)fn_802D8780((void*)0x80001,lbl_8041E65C);}
else {event=-(arg2==0);for(p=*(u8**)(list+8);p;p=next){next=*(u8**)(p+8);fn_802F1CB0(p,(u8)(event+8),&data);}}
}
#pragma pop
s32 fn_802F35CC(u16 arg0, u8 arg1) {
    void fn_802F1CB0(void *, u32, void *);
    void *fn_802F55A4(u32);
    void fn_802E5CB0(void *);
    void fn_802F541C(void *);
    void *fn_802F7094(s32);
    s32 fn_802F6EAC();
    extern u8 lbl_804D8ED8[];
    u8 sp8;
    u8 *list;
    s32 ret = 1;
    u8 *p;
    u8 *next;

    sp8 = arg1;
    list = fn_802F55A4(arg0);
    if (list == NULL) {
        ret = 0;
    } else {
        if (lbl_804D8ED8[0x27BF] != 0xE) {
            lbl_804D8ED8[0x27BF] = sp8;
        }
        for (p = *(u8 **)(list + 8); p != NULL; p = next) {
            next = *(u8 **)(p + 8);
            fn_802F1CB0(p, 3, &sp8);
        }
        fn_802E5CB0(list + 0x2A);
        fn_802F541C(list);
    }
    if (fn_802F7094(1) != NULL) {
        fn_802F6EAC();
    }
    return ret;
}

s32 fn_802F3688(u32 arg0) {
    void fn_802F1CB0(void *, u32, void *);
    void *fn_802F55A4(u32);
    u8 *list;
    u8 *p;

    list = fn_802F55A4(arg0);
    if (list == NULL) {
        return 0;
    }
    for (p = *(u8 **)(list + 8); p != NULL; p = *(u8 **)(p + 8)) {
        if (*(s32 *)(*(u8 **)(p + 0x30) + 0x20) != 0) {
            fn_802F1CB0(p, 6, NULL);
        }
    }
    return 1;
}

#pragma push
#pragma scheduling 7400
#pragma push
#pragma scheduling 7400
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
void fn_802F36F8(void *arg0) {
    void fn_802F1CB0(void *, u32, void *);
    void fn_802F541C(void *);
    s32 fn_802E822C(s32, BteArg822C);
    void fn_802D8D90(void *, s16, s32);
    void fn_802F3974(void *, s32, void *);
    extern u8 lbl_8041E684[];
    u8 *p;
    u8 *next;
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 4);
    if (state == 2 || (int)state == 3 || state == 1 || state == 5) {
        for (p = M2C_FIELD(arg0, u8 **, 8); p != NULL; p = next) {
            next = M2C_FIELD(p, u8 **, 8);
            fn_802F1CB0(p, 3, 0);
        }
        fn_802F541C(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 4) return;
    {
        void (*cb)(s32) = M2C_FIELD(arg0, void (**)(s32), 0x54);
        if (cb != NULL) {
            M2C_FIELD(arg0, void **, 0x54) = 0;
            cb(2);
            if (lbl_804DBFA0[0] >= 2U) fn_802D8780((void *)0x80001, lbl_8041E684);
            for (p = M2C_FIELD(arg0, u8 **, 8); p != NULL; p = next) {
                next = M2C_FIELD(p, u8 **, 8);
                fn_802F1CB0(p, 3, 0);
            }
        }
        if (M2C_FIELD(arg0, void **, 8) == NULL) {
            s32 v = fn_802E822C(M2C_FIELD(arg0, u16 *, 0x28), 0x13);
            u8 r = (u8)v;
            if (r == 1) {
                v = 0x1E;
                M2C_FIELD(arg0, s32 *, 4) = 5;
            } else if (r == 0) {
                v = 0xFFFF;
                M2C_FIELD(arg0, s32 *, 4) = 5;
            } else {
                v = 1;
            }
            if ((u16)v != 0xFFFF) fn_802D8D90((u8 *)arg0 + 0x10, 2, (u16)v);
        } else {
            fn_802F3974(arg0, 0, 0);
        }
    }
}
#pragma pop

#pragma global_optimizer on
#pragma opt_common_subs off
s32 fn_802F386C(void *arg0,void *arg1){
void fn_802D85C0(void *,s32);
BteLink386C *link=(BteLink386C *)arg0;
u16 available,n,mtu,length;
length=M2C_FIELD(arg1,u16 *,2);
if(length<=M2C_FIELD(lbl_804D89B0,u16 *,0x7e)){
link->available--;
link->pending++;
M2C_FIELD(lbl_804DBFA0,u16 *,4)--;
fn_802D85C0(arg1,0x2100);
}else{
mtu=M2C_FIELD(lbl_804D89B0,u16 *,0x7c);
n=(length+mtu-5)/mtu;
available=M2C_FIELD(lbl_804DBFA0,u16 *,4);
if(n>available){
M2C_FIELD(arg1,u16 *,6)=available;
n=available;
link->congested=1;
}
available=link->available;
if(n>available){
M2C_FIELD(arg1,u16 *,6)=available;
n=available;
link->congested=1;
}
M2C_FIELD(lbl_804DBFA0,u16 *,4)-=n;
link->available-=n;
link->pending+=n;
fn_802D85C0(arg1,0x2100);
}
return 1;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
void fn_802F3974(void *arg0, s32 arg1, void *arg2) {
M2C_UNK fn_802D5CB0(s32);
void fn_802D8D90(void*,s16,s32);
s32 fn_802E492C(void*,u8*);
s32 fn_802E475C(u32,void*,BteLinkOptions*);
M2C_UNK fn_802D60E0(void*,void*);
void *fn_802D6360(void*);
s32 fn_802F386C(void*,void*);
BteLinkOptions options;
u8 mode;
u8 *str=lbl_8041E5B8;
u8 *p=arg0;
u8 *resume;
u8 *node;
if(arg2) {
 if(M2C_FIELD(arg0,u16*,0x4c)>=M2C_FIELD(arg0,u16*,0x3a) && !((u8*)arg0)[0x41]) {
  for(node=M2C_FIELD(arg0,u8**,8);node;node=M2C_FIELD(node,u8**,8)) {
   if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,str+0xe4,M2C_FIELD(node,u16*,0x14));
   if(M2C_FIELD(M2C_FIELD(node,void**,0x30),void**,0x28)) {
    if(lbl_804DBFA0[0]>=3U) fn_802D87A0((void*)0x80002,str+0x110,M2C_FIELD(node,u16*,0x14));
    ((void(*)(u16,s32))M2C_FIELD(M2C_FIELD(node,void**,0x30),void**,0x28))(M2C_FIELD(node,u16*,0x14),1);
   }
  }
  ((u8*)arg0)[0x41]=1;
 }
 if(M2C_FIELD(arg0,u16*,0x4c)<=M2C_FIELD(arg0,u16*,0x3e)) {
  M2C_FIELD(arg2,s16*,6)=0;
  fn_802D60E0(p+0x44,arg2);
 } else {
  fn_802D5CB0((s32)arg2);
  if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,str+0x150);
 }
}
if(((u8*)arg0)[0x40]) return;
if(!(u8)fn_802E492C(p+0x2a,&mode) && mode==3 && M2C_FIELD(arg0,u16*,0x4c)) {
 M2C_FIELD(&options,u16*,8)=0;
 fn_802E475C(0x80,p+0x2a,&options);
 fn_802D8D90(p+0x10,2,1);
 return;
}
while(M2C_FIELD(lbl_804DBFA0,u16*,4) && M2C_FIELD(arg0,u16*,0x36)) {
 void *first=M2C_FIELD(arg0,void**,0x44);
 if(!first || M2C_FIELD(first,u16*,6)) break;
 if(((u8*)arg0)[0x40]) return;
 arg2=fn_802D6360(p+0x44);
 if(!arg2 || !(u8)fn_802F386C(arg0,arg2)) break;
}
if(((u8*)arg0)[0x40]) return;
if(M2C_FIELD(arg0,u16*,0x4c) && M2C_FIELD(arg0,u16*,0x36)) fn_802D8D90(p+0x10,2,2);
if(((u8*)arg0)[0x41] && M2C_FIELD(arg0,u16*,0x4c)<=M2C_FIELD(arg0,u16*,0x3c)) {
 resume=M2C_FIELD(arg0,u8**,8);
 ((u8*)arg0)[0x41]=0;
 for(;resume;resume=M2C_FIELD(resume,u8**,8)) {
  if(M2C_FIELD(M2C_FIELD(resume,void**,0x30),void**,0x28)) {
   if(lbl_804DBFA0[0]>=3U) fn_802D87A0((void*)0x80002,str+0x170,M2C_FIELD(resume,u16*,0x14));
   ((void(*)(u16,s32))M2C_FIELD(M2C_FIELD(resume,void**,0x30),void**,0x28))(M2C_FIELD(resume,u16*,0x14),0);
   if(((u8*)arg0)[0x41]) return;
  }
 }
}
}
#pragma global_optimizer off

#pragma push
#pragma opt_lifetimes off
void fn_802F3C40(u16 arg0, void *arg1) {
 u32 i;
 u8 *p;
 u16 quota;
 s32 active=0;
 u16 n;
 u8 *base=lbl_804DBFA0;
 s32 count=M2C_FIELD(base,u16*,0x7B8);
 if(count) {
 if(base[8] && base[0x62]==1) active=1;
 if(base[0x64] && base[0xBE]==1) active++;
 if(base[0xC0] && base[0x11A]==1) active++;
 if(base[0x11C] && base[0x176]==1) active++;
 i=0; p=lbl_804DBFA0+8;
 quota=M2C_FIELD(lbl_804DBFA0,u16*,2)/count+1;
 do {
 if(p[0]) {
 if(!active || p[0x5A]==1) {
 M2C_FIELD(p,u16*,0x34)=quota; M2C_FIELD(p,u16*,0x36)=quota;
 } else {M2C_FIELD(p,u16*,0x34)=3; M2C_FIELD(p,u16*,0x36)=3;}
 n=M2C_FIELD(p,u16*,0x34)*120/100;
 M2C_FIELD(p,u16*,0x3A)=n;
 M2C_FIELD(p,u16*,0x3C)=n>3 ? n-3 : 0;
 M2C_FIELD(p,u16*,0x3E)=n+2;
 if(lbl_804DBFA0[0]>=5) fn_802D8840((void*)0x80004,lbl_8041E768,(u16)i,p[0x5A],M2C_FIELD(p,u16*,0x36),M2C_FIELD(p,u16*,0x3A),M2C_FIELD(p,u16*,0x3C),M2C_FIELD(p,u16*,0x3E));
 }
 i++;p+=0x5C;
 }while(i<4);
 }
}
#pragma pop

#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
void fn_802F3DD8(u8 *arg0) {
 void *fn_802F55A4(u32); void fn_802F3974(void *,s32,void *);
 u8 count;
 u8 i;
 u8 *stream;
 u8 *base;

 u16 handle,completed;
 u16 total,limit;
 void *p;
 count=*arg0;stream=arg0+1;base=lbl_804DBFA0;
 for(i=0;i<count;i++) {
 handle=stream[0]+(stream[1]<<8);
 completed=stream[2]+(stream[3]<<8);
 stream+=4;
 p=fn_802F55A4(handle);
 if(p) {
 total=M2C_FIELD(p,u16 *,0x36)+completed;
 M2C_FIELD(p,u16 *,0x36)=total;
 limit=M2C_FIELD(p,u16 *,0x34);
 if(total>limit) M2C_FIELD(p,u16 *,0x36)=limit;
 if(M2C_FIELD(p,u16 *,0x38)>completed) M2C_FIELD(p,u16 *,0x38)-=completed;
 else M2C_FIELD(p,u16 *,0x38)=0;
 M2C_FIELD(base,u16 *,4)+=completed;
 fn_802F3974(p,0,0);
 }
 }
}
#pragma pop

void fn_802F3EBC(u16 arg0) {
    extern u8 lbl_804DBFA0[];
    *(u16 *)(lbl_804DBFA0 + 2) = arg0;
    *(u16 *)(lbl_804DBFA0 + 4) = arg0;
}

#pragma push
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma opt_common_subs on
#pragma opt_propagation off
void *fn_802F3ED0(u8 *arg0) {
    void *memcpy(void *, const void *, u32);
    void *fn_802F55A4(u32);
    M2C_UNK fn_802D5CB0(s32);
    void fn_802D8780(void *, const void *);
    extern u8 lbl_804DBFA0[];
    extern char lbl_8041E7B0[], lbl_8041E7D0[];
    u16 len;
    u8 *ret;
    u16 olen;
    u32 flag;
    u8 *p = arg0;
    u8 *link;
    u8 *ohdr;
    u8 *hdr;
    u32 handle;

    M2C_FIELD(p, u16 *, 6) = 0;
    hdr = p + M2C_FIELD(p, u16 *, 4);
    handle = hdr[8] + (hdr[9] << 8);
    len = hdr[10] + (hdr[11] << 8);
    M2C_FIELD(lbl_804DBFA0, void **, 0x7BC) = 0;
    flag = (handle >> 12) & 3;
    link = fn_802F55A4(handle & 0xFFF);
    if (!link) {
        return p;
    }
    if (flag == 2) {
        if (M2C_FIELD(link, void **, 0x50)) {
            if (lbl_804DBFA0[0] >= 2U) fn_802D8780((void *)0x80001, lbl_8041E7B0);
            fn_802D5CB0(M2C_FIELD(link, s32 *, 0x50));
        }
        M2C_FIELD(link, u8 **, 0x50) = p;
        ret = p;
        {
            u8 *base = lbl_804DBFA0;
            *(void **)(base + 0x7BC) = link;
        }
    } else {
        ret = M2C_FIELD(link, u8 **, 0x50);
        if (ret) {
            ohdr = ret + M2C_FIELD(ret, u16 *, 4);
            olen = ohdr[10] + (ohdr[11] << 8);
            if (olen + len <= 0x69F) {
                M2C_FIELD(lbl_804DBFA0, void **, 0x7BC) = link;
                if (M2C_FIELD(p, u16 *, 2) > 4U) {
                    memcpy(ret + 8 + M2C_FIELD(ret, u16 *, 4) + M2C_FIELD(ret, u16 *, 2),
                           p + 0xC + M2C_FIELD(p, u16 *, 4), M2C_FIELD(p, u16 *, 2) - 4);
                    M2C_FIELD(ret, u16 *, 2) = M2C_FIELD(ret, u16 *, 2) + M2C_FIELD(p, u16 *, 2) - 4;
                }
                fn_802D5CB0((s32)p);
                olen += len;
                ohdr[10] = olen;
                ohdr[11] = olen >> 8;
            } else {
                if (lbl_804DBFA0[0] >= 2U) fn_802D8780((void *)0x80001, lbl_8041E7D0);
                fn_802D5CB0(M2C_FIELD(link, s32 *, 0x50));
                ret = 0;
                M2C_FIELD(link, void **, 0x50) = 0;
            }
        } else {
            ret = 0;
        }
    }
    if (!ret) {
        fn_802D5CB0((s32)p);
    }
    return ret;
}
#pragma pop
#pragma opt_lifetimes on
#pragma scheduling 750
s32 fn_802F40A0(void) {
    extern u8 lbl_804DBFA0[];
    u8 *obj = *(u8 **)(lbl_804DBFA0 + 0x7BC);
    u8 *buf;
    u8 *q;
    s32 one = 1;

    if (obj == NULL || (buf = *(u8 **)(obj + 0x50)) == NULL) {
        return one;
    }
    q = buf + *(u16 *)(buf + 4);
    if ((u16)(q[0xC] + (q[0xD] << 8)) > *(u16 *)(buf + 2) - 8) {
        return 0;
    }
    *(u8 **)(obj + 0x50) = NULL;
    return one;
}
#pragma scheduling reset

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_802F410C(void *arg0, u8 arg1) {
    u8 *fn_802F551C(void *);
    s32 fn_802F6FC4(u8 *);
    extern u8 lbl_804DBFA0[];
    u8 *p;
    s32 i;

    p = fn_802F551C(arg0);
    if (p != NULL) {
        p[0x30] = arg1;
    }
    i = 0;
    p = lbl_804DBFA0 + 8;
    do {
        if (p[0] != 0 && *(s32 *)(p + 4) == 2) {
            fn_802F6FC4(p);
        }
        i++;
        p += 0x5C;
    } while (i < 4);
}

void fn_802F418C(void) {
    s32 fn_802F6FC4(u8 *);
    extern u8 lbl_804DBFA0[];
    u8 *p;
    s32 i;

    p = lbl_804DBFA0 + 8;
    i = 0;
    do {
        if (p[0] != 0 && *(s32 *)(p + 4) == 2) {
            fn_802F6FC4(p);
        }
        i++;
        p += 0x5C;
    } while (i < 4);
}

#pragma push
#pragma opt_propagation off
void fn_802F41F8(void *arg0) {
 M2C_UNK fn_802D5CB0(s32);
 void fn_802D6220(void *,void *);
 void *fn_802F55A4(u32);
 void fn_802F3974(void*,s32,void*);
 extern u8 lbl_8041E7F0[];
 u8 *p=(u8*)arg0+M2C_FIELD(arg0,u16*,4);
 u32 handle=(p[8]+(p[9]<<8))&0xFFF;
 u8 *link=fn_802F55A4(handle);
 if(!link) {
 if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,lbl_8041E7F0,handle);
 fn_802D5CB0((s32)arg0);
 return;
 }
 if(M2C_FIELD(link,s32*,4)==4) {
 fn_802D6220(link+0x44,(M2C_FIELD(arg0,u16*,6)=0,arg0));
 link[0x40]=0;
 fn_802F3974(link,0,0);
 return;
 }
 fn_802D5CB0((s32)arg0);
}
#pragma pop
void fn_802F42D4(void *arg0) {
    u8 *fn_802F551C(void *);
    void fn_802D8D90(void *, s16, s32);
    u8 *p = fn_802F551C(arg0);
    if (p != NULL && *(s32 *)(p + 8) == 0) {
        fn_802D8D90(p + 0x10, 2, 0x78);
    }
}

#pragma global_optimizer on
#pragma push
#pragma opt_strength_reduction off
void fn_802F4318(void) {
M2C_UNK memset(void*,s32,s32);
s32 i;
memset(lbl_804DBFA0,0,0x7E8);
for(i=1;i<10;i++) M2C_FIELD(lbl_804DBFA0,void**,0x180+(i-1)*0x7C)=lbl_804DBFA0+i*0x7C+0x178;
M2C_FIELD(lbl_804DBFA0,void**,0x7B0)=lbl_804DBFA0+0x178;
M2C_FIELD(lbl_804DBFA0,void**,0x7B4)=lbl_804DBFA0+0x5D4;
lbl_804DBFA0[1]=0;
M2C_FIELD(lbl_804DBFA0,u16*,0x7BA)=2;
lbl_804DBFA0[0]=0;
}
#pragma pop

#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma opt_lifetimes off
#pragma global_optimizer off
#pragma global_optimizer off
#pragma opt_lifetimes on
void fn_802F442C(void *arg0) {
 M2C_UNK fn_802D5CB0(s32);
 M2C_UNK fn_802D60E0(void *,void *);
 void fn_802D8D90(void *,s16,s32);
 void *fn_802F55A4(u32);
 void *fn_802F69F8(s32,s32);
 void fn_802F1CB0(void*,u32,void*);
 void fn_802F475C(s32,void*,u16);
 extern u8 lbl_8041E828[];
 extern u8 lbl_804DBFA0[];
 u8 *p=(u8*)arg0+M2C_FIELD(arg0,u16*,4);
 u8 *str=lbl_8041E828;
 void *found;
 void *link=0;
 u32 word;
 u32 handle;
 u16 psm, channel;
 u16 type, len, param, offset;
 u16 dlen;
u32 high, low;
 word=p[8]+(p[9]<<8);
 handle=word&0xFFF;
 if(((word>>12)&3)!=2U) {
  if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,str+0,(word>>12)&3);
  fn_802D5CB0((s32)arg0);
  return;
 }
 found=fn_802F55A4(handle);
 if(!found) {
  dlen=p[0xe]+(p[0xf]<<8);
  psm=p[0x10];
  if(M2C_FIELD(arg0,u16*,6)==0 && dlen==1 && (psm==0xA || psm==2) && (u8)((s32(*)(s32))fn_802E7D6C)(handle)==0) {
   if(lbl_804DBFA0[0]>=2U) ((void(*)(void*,const void*,u32,u32,u32,u32,u32))fn_802D8820)((void*)0x80001,str+0x24,handle,M2C_FIELD(arg0,u16*,6),dlen,psm,M2C_FIELD(lbl_804DBFA0,u16*,0x7C8));
   M2C_FIELD(arg0,u16*,6)=2;
   link=lbl_804DBFA0;
   fn_802D60E0((u8 *)link+0x7C0,arg0);
   if(M2C_FIELD(link,u16*,0x7C8)==1) fn_802D8D90((u8 *)link+0x7CC,4,1);
   return;
  }
  fn_802D5CB0((s32)arg0);
  return;
 }
 offset=M2C_FIELD(arg0,u16*,4);
 high=p[0xb]; low=p[0xa]; len=low+(high<<8);
 M2C_FIELD(arg0,u16*,4)=offset+4;
 high=p[0xf]; low=p[0xe]; type=low+(high<<8);
 high=p[0xd]; low=p[0xc]; param=low+(high<<8);
 if(type>2U) {
  link=fn_802F69F8((s32)found,type);
  if(!link) {
   if(lbl_804DBFA0[0]>=2U) fn_802D87A0((void*)0x80001,str+0x78,type);
   fn_802D5CB0((s32)arg0);
   return;
  }
 }
 if(len>=4U) {
  M2C_FIELD(arg0,u16*,2)=len-4;
  M2C_FIELD(arg0,u16*,4)+=4;
 } else {
  if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,str+0x90);
  fn_802D5CB0((s32)arg0);
  return;
 }
 if(param!=(u16)(len-4)) {
  if(lbl_804DBFA0[0]>=2U) fn_802D87C0((void*)0x80001,str+0xb4,param,(u16)(len-4));
  fn_802D5CB0((s32)arg0);
  return;
 }
 if(type==1U) {
  fn_802F475C((s32)found,p+0x10,param);
  fn_802D5CB0((s32)arg0);
  return;
 }
 if(type==2U) {
  channel=p[0x10]+(p[0x11]<<8);
  M2C_FIELD(arg0,u16*,4)+=2;
  M2C_FIELD(arg0,u16*,2)=(u16)(len-4)-2;
  if(lbl_804DBFA0[0]>=5U) fn_802D87A0((void*)0x80004,str+0xe0,channel);
  fn_802D5CB0((s32)arg0);
  return;
 }
 if(!link) {
  fn_802D5CB0((s32)arg0);
  return;
 }
 fn_802F1CB0(link,0x13,arg0);
}
#pragma opt_lifetimes reset

#pragma push
#pragma global_optimizer on
#pragma optimization_level 4
void fn_802F475C(s32 lcb, void *data, u16 len) {
void *fn_802F69F8(s32,s32);void fn_802F1CB0(void*,u32,void*);void *fn_802F6AB0(u32);void *fn_802F6748(void*);
void fn_802F59A0(void*,s16,s32,u16);void fn_802F5708(void*,u16,s32,u16,u16);void fn_802F6050(void*,u8*,s32,s32);
void fn_802F62D8(void*,s32,s32,u32);void fn_802F6508(void*,s32,Arg6508P,Arg6508L);void fn_802F66A4(void*,s32,u32);
extern u8 lbl_8041E828[];extern u8 lbl_804DBFA0[];extern u8 lbl_804D89B0[];
u8 id;u8 *limit;u8 *messages=lbl_8041E828;u8 *end=(u8*)data+len;u8 *next=data;u8 *cfgStart;
u8 code;u16 reason;u16 rcid;u16 lcid;u8 *ccb;void *rcb;void (*cb)(s32);
BOOL rej;u16 rejLen;u8 optLen;u8 type;s32 total;u16 cmdLen;u8 *q;
struct { u8 pad[8]; u16 psm; u16 result; u16 status; u16 rcid; } ci;
struct { u16 result; u8 mtuPresent; u8 p0; u16 mtu; u8 qosPresent; u8 p1; u8 qos0; u8 qos1; u8 p2[2]; u32 q[5]; u8 flushPresent; u8 p3; u16 flush; u8 fcrPresent; u8 p4; u8 fcr0; u8 fcr1; u8 fcr2; u8 p5; u16 fcr3; u16 fcr4; u16 fcr5; u8 p6[8]; u16 flags; } cfg;

limit=end-4;
for(;;){
q=next;
if(next>limit)break;
code=next[0];id=next[1];cmdLen=next[2]+(next[3]<<8);
next=next+cmdLen+4;
if(next>end){
if(lbl_804DBFA0[0]>=2)((void(*)(u32,const void*,u32,u32))fn_802D87E0)(0x80001,messages+0x100,len,cmdLen);
break;
}
switch(code){
case 1:
reason=q[4]+(q[5]<<8);q+=6;
if(reason==1){u16 mtu=q[0]+(q[1]<<8);q+=2;if(lbl_804DBFA0[0]>=2)fn_802D87C0((void*)0x80001,messages+0x134,M2C_FIELD(lcb,u16*,0x28),mtu);}
if(reason==2){lcid=q[0]+(q[1]<<8);rcid=q[2]+(q[3]<<8);
if(lbl_804DBFA0[0]>=2)fn_802D87C0((void*)0x80001,messages+0x158,rcid,lcid);
ccb=fn_802F69F8(lcb,rcid);
if(ccb&&M2C_FIELD(ccb,u16*,0x16)==lcid)fn_802F1CB0(ccb,3,0);}
break;
case 2:
ci.psm=q[4]+(q[5]<<8);rcid=q[6]+(q[7]<<8);
rcb=fn_802F6AB0(ci.psm);
if(!rcb){if(lbl_804DBFA0[0]>=2)fn_802D87A0((void*)0x80001,messages+0x188,ci.psm);((void(*)(void*,u16,s32,u16))fn_802F59A0)((void*)lcb,rcid,id,2);break;}
ccb=fn_802F6748((void*)lcb);
if(!ccb){if(lbl_804DBFA0[0]>=1)fn_802D8780((void*)0x80000,messages+0x1B4);((void(*)(void*,u16,s32,u16))fn_802F59A0)((void*)lcb,rcid,id,4);break;}
ccb[0x36]=id;M2C_FIELD(ccb,void**,0x30)=rcb;M2C_FIELD(ccb,u16*,0x16)=rcid;
fn_802F1CB0(ccb,10,&ci);
break;
case 3:
ci.rcid=q[4]+(q[5]<<8);lcid=q[6]+(q[7]<<8);ci.result=q[8]+(q[9]<<8);ci.status=q[10]+(q[11]<<8);
ccb=fn_802F69F8(lcb,lcid);
if(!ccb){if(lbl_804DBFA0[0]>=2)fn_802D87C0((void*)0x80001,messages+0x1D4,lcid,ci.rcid);break;}
if(ccb[0x35]!=id){if(lbl_804DBFA0[0]>=2)fn_802D87C0((void*)0x80001,messages+0x204,ccb[0x35],id);break;}
if(ci.result==0)fn_802F1CB0(ccb,0xB,&ci);
else if(ci.result==1)fn_802F1CB0(ccb,0xC,&ci);
else fn_802F1CB0(ccb,0xD,&ci);
break;
case 4:
rej=0;rejLen=0;
lcid=q[4]+(q[5]<<8);cfg.flags=q[6]+(q[7]<<8);q+=8;cfgStart=q;
cfg.fcrPresent=0;cfg.qosPresent=0;cfg.mtuPresent=0;cfg.flushPresent=0;
while(q<next){
type=q[0];optLen=q[1];q+=2;
switch(type&0x7F){
case 1:cfg.mtuPresent=1;cfg.mtu=q[0]+(q[1]<<8);q+=2;break;
case 2:cfg.flushPresent=1;cfg.flush=q[0]+(q[1]<<8);q+=2;break;
case 3:cfg.qosPresent=1;cfg.qos0=q[0];cfg.qos1=q[1];
cfg.q[0]=q[2]+(q[3]<<8)+(q[4]<<16)+(q[5]<<24);
cfg.q[1]=q[6]+(q[7]<<8)+(q[8]<<16)+(q[9]<<24);
cfg.q[2]=q[10]+(q[11]<<8)+(q[12]<<16)+(q[13]<<24);
cfg.q[3]=q[14]+(q[15]<<8)+(q[16]<<16)+(q[17]<<24);
cfg.q[4]=q[18]+(q[19]<<8)+(q[20]<<16)+(q[21]<<24);q+=22;break;
case 4:cfg.fcrPresent=1;cfg.fcr0=q[0];cfg.fcr1=q[1];cfg.fcr2=q[2];cfg.fcr3=q[3]+(q[4]<<8);cfg.fcr4=q[5]+(q[6]<<8);cfg.fcr5=q[7]+(q[8]<<8);q+=9;break;
default:
total=optLen+2;
if(total<=cmdLen){
q+=optLen;
if(!(type&0x80)){rejLen=(u16)(rejLen+total);rej=1;}
}else q=next;
break;
}
}
ccb=fn_802F69F8(lcb,lcid);
if(ccb){ccb[0x36]=id;
if(rej)fn_802F6050(ccb,cfgStart,(u16)(cmdLen-4),rejLen);
else fn_802F1CB0(ccb,0xE,&cfg);}
else fn_802F5708((void*)lcb,2,id,0,0);
break;
case 5:
lcid=q[4]+(q[5]<<8);cfg.flags=q[6]+(q[7]<<8);cfg.result=q[8]+(q[9]<<8);q+=10;
cfg.qosPresent=0;cfg.mtuPresent=0;cfg.flushPresent=0;cfg.fcrPresent=0;
while(q<next){
type=q[0];q+=2;
switch(type&0x7F){
case 1:cfg.mtuPresent=1;cfg.mtu=q[0]+(q[1]<<8);q+=2;break;
case 2:cfg.flushPresent=1;cfg.flush=q[0]+(q[1]<<8);q+=2;break;
case 3:cfg.qosPresent=1;cfg.qos0=q[0];cfg.qos1=q[1];
cfg.q[0]=q[2]+(q[3]<<8)+(q[4]<<16)+(q[5]<<24);
cfg.q[1]=q[6]+(q[7]<<8)+(q[8]<<16)+(q[9]<<24);
cfg.q[2]=q[10]+(q[11]<<8)+(q[12]<<16)+(q[13]<<24);
cfg.q[3]=q[14]+(q[15]<<8)+(q[16]<<16)+(q[17]<<24);
cfg.q[4]=q[18]+(q[19]<<8)+(q[20]<<16)+(q[21]<<24);q+=22;break;
case 4:cfg.fcrPresent=1;cfg.fcr0=q[0];cfg.fcr1=q[1];cfg.fcr2=q[2];cfg.fcr3=q[3]+(q[4]<<8);cfg.fcr4=q[5]+(q[6]<<8);cfg.fcr5=q[7]+(q[8]<<8);q+=9;break;
}
}
ccb=fn_802F69F8(lcb,lcid);
if(ccb){
if(ccb[0x35]!=id){if(lbl_804DBFA0[0]>=2)fn_802D87C0((void*)0x80001,messages+0x230,ccb[0x35],id);break;}
if(cfg.result==0)fn_802F1CB0(ccb,0xF,&cfg);
else fn_802F1CB0(ccb,0x10,&cfg);
}else if(lbl_804DBFA0[0]>=2)fn_802D87A0((void*)0x80001,messages+0x25C,lcid);
break;
case 6:
lcid=q[4]+(q[5]<<8);rcid=q[6]+(q[7]<<8);
ccb=fn_802F69F8(lcb,lcid);
if(ccb){if(M2C_FIELD(ccb,u16*,0x16)==rcid){ccb[0x36]=id;fn_802F1CB0(ccb,0x11,&ci);}}
else fn_802F62D8((void*)lcb,id,lcid,rcid);
break;
case 7:
rcid=q[4]+(q[5]<<8);lcid=q[6]+(q[7]<<8);
ccb=fn_802F69F8(lcb,lcid);
if(ccb&&M2C_FIELD(ccb,u16*,0x16)==rcid&&ccb[0x35]==id)fn_802F1CB0(ccb,0x12,&ci);
break;
case 8:
if(cmdLen<M2C_FIELD(lbl_804D89B0,u16*,0x7E)-0xC)fn_802F6508((void*)lcb,id,q+4,cmdLen);
else fn_802F6508((void*)lcb,id,0,0);
break;
case 9:
cb=M2C_FIELD(lcb,void(**)(s32),0x54);
if(cb){M2C_FIELD(lcb,void**,0x54)=0;cb(0);}
break;
case 10:
fn_802F66A4((void*)lcb,id,(u16)(q[4]+(q[5]<<8)));
break;
case 11:
break;
default:
if(lbl_804DBFA0[0]>=2)fn_802D87A0((void*)0x80001,messages+0x288,code);
fn_802F5708((void*)lcb,0,id,0,0);
break;
}
}
}
#pragma pop
void fn_802F51CC(void *arg0) {
 void fn_802F36F8(void*); void fn_802F521C(s32); void fn_802F1CB0(void*,u32,void*);
 s32 event=M2C_FIELD(arg0,u16*,0x14);
 if(event==4) goto event4;
 if(event<4) {
 if(event==2) goto event2;
 if(event>=2) goto event3;
 return;
 } else { if(event==0x49) return; return; }
event2:
 fn_802F36F8(M2C_FIELD(arg0,void**,0x10)); return;
event3:
 fn_802F1CB0(M2C_FIELD(arg0,void**,0x10),0x1E,0); return;
event4:
 fn_802F521C(1);
}

#pragma opt_store_scheduling on
void fn_802F521C(s32 arg0) {
 extern char lbl_8041EAFC[],lbl_8041EB10[];
 void *fn_802D64E0(void*);
 void fn_802D6400(void*,void*);
 void fn_802F442C(void*);
 void fn_802D8D90(void*,s16,s32);
 M2C_UNK fn_802D8E00(void*);
 u8 *p;
 u8 *next;
 u8 *queue=lbl_804DBFA0+0x7c0;
 u32 timeout; u16 remaining;
 if(M2C_FIELD(queue,u16*,8)) {
 if(!arg0) {fn_802D8E00(lbl_804DBFA0+0x7cc);if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,lbl_8041EAFC);}
 else if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,lbl_8041EB10);
 p=(u8*)fn_802D64D0((s32*)queue);
 while(p) {
 next=fn_802D64E0(p);
 if(!arg0 || !(timeout=M2C_FIELD(p,u16*,6)) || (timeout=timeout-1,remaining=(u16)timeout,M2C_FIELD(p,u16*,6)=timeout,remaining==0)) {
 fn_802D6400(queue,p);M2C_FIELD(p,u16*,6)=0xffff;fn_802F442C(p);
 }
 p=next;
 }
 if(M2C_FIELD(queue,u16*,8))fn_802D8D90(lbl_804DBFA0+0x7cc,4,1);
 }
}
#pragma opt_store_scheduling reset

#pragma scheduling 7400
u8 *fn_802F5348(BteAddr5348 arg0) {
    M2C_UNK memset(void *, s32, s32);
    void *memcpy(void *, const void *, u32);
    void fn_802F3C40(u16, void *);
    u8 *p;
    u32 i;
    u16 count;

    for (i = 0, p = lbl_804DBFA0 + 8; i < 4; i++, p += 0x5c) {
        if (p[0] != 0) {
            continue;
        }
        memset(p, 0, 0x5c);
        p[0] = 1;
        memcpy(p + 0x2a, arg0, 6);
        M2C_FIELD(p, u32 *, 4) = 0;
        M2C_FIELD(p, s16 *, 0x28) = -1;
        M2C_FIELD(p, u32 *, 0x50) = 0;
        M2C_FIELD(p, s16 *, 0x32) = -1;
        M2C_FIELD(p, void **, 0x20) = p;
        M2C_FIELD(p, u16 *, 0x38) = 0;
        M2C_FIELD(p, u16 *, 0x58) = M2C_FIELD(lbl_804DBFA0, u16 *, 0x7ba);
        p[0x31] = 0;
        count = M2C_FIELD(lbl_804DBFA0, u16 *, 0x7b8);
        M2C_FIELD(lbl_804DBFA0, u16 *, 0x7b8) = count + 1;
        fn_802F3C40(count, lbl_804DBFA0);
        return p;
    }
    return 0;
}

#pragma push
#pragma opt_propagation off
void fn_802F541C(void *arg) {
    M2C_UNK fn_802D8E00(void *);
    M2C_UNK fn_802D5CB0(s32);
    void *fn_802D6360(void *);
    void fn_802F3C40(u16, void *);
    void fn_802F6854(void *);
    u8 *arg0 = arg;
    void (*cb)(s32);
    void *p;
    u16 count;

    arg0[0] = 0;
    fn_802D8E00(arg0 + 0x10);
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        fn_802D5CB0(M2C_FIELD(arg0, s32 *, 0x50));
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    fn_802E5B18((s32)(arg0 + 0x2A));
    for (p = M2C_FIELD(arg0, void **, 8); p != 0; p = M2C_FIELD(arg0, void **, 8)) {
        fn_802F6854(p);
    }
    if ((u32)(M2C_FIELD(arg0, s32 *, 4) - 4) <= 1) {
        fn_802DF094(arg0 + 0x2A);
    }
    while (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        fn_802D5CB0((s32)fn_802D6360(arg0 + 0x44));
    }
    if (M2C_FIELD(lbl_804DBFA0, u16 *, 0x7b8) >= 1) {
        M2C_FIELD(lbl_804DBFA0, u16 *, 0x7b8)--;
    }
    count = M2C_FIELD(lbl_804DBFA0, u16 *, 4);
    M2C_FIELD(lbl_804DBFA0, u16 *, 4) = count + M2C_FIELD(arg0, u16 *, 0x38);
    fn_802F3C40(count, lbl_804DBFA0);
    cb = M2C_FIELD(arg0, void (**)(s32), 0x54);
    if (cb != 0) {
        M2C_FIELD(arg0, u16 *, 0x54) = 0;
        M2C_FIELD(arg0, u16 *, 0x56) = 0;
        cb(1);
    }
}
#pragma pop

#pragma scheduling reset
u8 *fn_802F551C(void *arg0) {
s32 fn_8021864C(void *,void *,s32);
s32 i;
u8 *p=lbl_804DBFA0+8;
for(i=0;i<4;i++,p+=0x5c) {
if((s32)p[0]!=0 && fn_8021864C(p+0x2a,arg0,6)==0) return p;
}
return 0;
}

void *fn_802F55A4(u32 arg0) {
u8 *p=lbl_804DBFA0+8;
s32 i;
for(i=0;i<4;i++,p+=0x5c) {
if((s32)p[0]!=0 && M2C_FIELD(p,u16*,0x28)==arg0) return p;
}
return 0;
}

u8 fn_802F5634(void) { return lbl_804DBFA0[1]; }

#pragma push
#pragma push
#pragma scheduling 7450
void *fn_802F5644(u16 arg0, s32 arg1, s32 arg2, s32 arg3) {
 void *fn_802D5BC0(s32);
 void *p;
 s32 length, payload, handle;
 p=fn_802D5BC0(2);
 if(!p)return 0;
 handle=arg0|0x2000;
 length=arg1+8;
 payload=arg1+4;
 M2C_FIELD(p,u16*,4)=0;
 M2C_FIELD(p,u16*,2)=arg1+12;
 M2C_FIELD(p,u8*,8)=handle;
 M2C_FIELD(p,u8*,9)=handle>>8;
 M2C_FIELD(p,u8*,10)=length;
 M2C_FIELD(p,u8*,11)=length>>8;
 M2C_FIELD(p,u8*,12)=payload;
 M2C_FIELD(p,u8*,13)=payload>>8;
 M2C_FIELD(p,u8*,14)=1;
 M2C_FIELD(p,u8*,15)=0;
 M2C_FIELD(p,u8*,16)=arg2;
 M2C_FIELD(p,u8*,17)=arg3;
 M2C_FIELD(p,u8*,18)=arg1;
 M2C_FIELD(p,u8*,19)=(arg1>>8)&255;
 return p;
}
#pragma pop
#pragma push
#pragma opt_propagation off
void fn_802F5708(void *arg0,u16 arg1,s32 arg2,u16 arg3,u16 arg4) {
 extern u8 lbl_8041EB28[];
 void *fn_802F5644(u16,s32,s32,s32);
 void fn_802F3974(void*,s32,void*);
 u16 len;
 u8 *p;
 u8 *q;
 if(arg1==1) len=2;
 else len=arg1==2?4:0;
 p=fn_802F5644(M2C_FIELD(arg0,u16*,0x28),(u16)(len+2),1,arg2);
 if(!p) {
  if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,lbl_8041EB28);
 } else {
  q=p+0x16;
  q[-2]=arg1;
  q[-1]=arg1>>8;
  if((u16)len>=2U) { *q++=arg3; *q++=arg3>>8; }
  if((u16)len>=4U) { *q++=arg4; *q++=arg4>>8; }
  fn_802F3974(arg0,0,p);
 }
}
#pragma pop
#pragma global_optimizer reset
void fn_802F5804(void *arg0){
 void *fn_802F5644(u16,s32,s32,s32);void fn_802F3974(void*,s32,void*);
 u8 *link=M2C_FIELD(arg0,u8**,0x10);u8 seq;u8 *p;
 seq=++link[0x31];M2C_FIELD(arg0,u8*,0x35)=seq;
 p=fn_802F5644(M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u16*,0x28),4,2,seq);
 if(!p){if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,lbl_8041EB44);}
 else{p[0x14]=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u16*,2);p[0x15]=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u16*,2)>>8;p[0x16]=M2C_FIELD(arg0,u16*,0x14);p[0x17]=M2C_FIELD(arg0,u16*,0x14)>>8;fn_802F3974(M2C_FIELD(arg0,void**,0x10),0,p);}
}

#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
void fn_802F58C8(void *arg0,s32 arg1,u32 arg2){
 void *fn_802F5644(u16,s32,s32,s32);void fn_802F3974(void*,s32,void*);
 u8 *p=fn_802F5644(M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u16*,0x28),8,3,M2C_FIELD(arg0,u8*,0x36));
 if(!p){if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,lbl_8041EB44);}
 else{p[0x14]=M2C_FIELD(arg0,u16*,0x14);p[0x15]=M2C_FIELD(arg0,u16*,0x14)>>8;p[0x16]=M2C_FIELD(arg0,u16*,0x16);p[0x17]=M2C_FIELD(arg0,u16*,0x16)>>8;p[0x18]=arg1;p[0x19]=arg1>>8;p[0x1A]=arg2;p[0x1B]=arg2>>8;fn_802F3974(M2C_FIELD(arg0,void**,0x10),0,p);}
}
#pragma pop
#pragma scheduling 7450
#pragma scheduling 7450
void fn_802F59A0(void *arg0,s16 arg1,s32 arg2,u16 arg3) {
void *fn_802F5644(u16,s32,s32,s32);
void fn_802F3974(void *,s32,void *);
u8 *p;
s16 a1=arg1;
u16 a3=arg3;
p=fn_802F5644(M2C_FIELD(arg0,u16*,0x28),8,3,arg2);
if(p==0) {
if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,lbl_8041EB44);
} else {
p[0x16]=a1;p[0x17]=a1>>8;p[0x14]=0;p[0x15]=0;
p[0x18]=a3;p[0x19]=a3>>8;
p[0x1a]=0;p[0x1b]=0;
fn_802F3974(arg0,0,p);
}
}
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_store_scheduling off
#pragma dont_inline off
static inline u8 *BtePutTypeLen(u8 *p, u8 type, u8 length) {
p[0] = type;
p[1] = length;
return p + 2;
}
#pragma opt_lifetimes off
#pragma scheduling 604
#pragma scheduling 750
#pragma scheduling 750
void fn_802F5A60(void *a0, void *a1) {
void fn_802F3974(void *,s32,void *);
void fn_802D8780(void *,const void *);
u8 *arg0=a0;
u8 *arg1=a1;
u16 len=0;
u16 h;
u8 *p;
u8 *pkt;
u8 id;
id=++M2C_FIELD(M2C_FIELD(arg0,u8**,0x10),u8*,0x31);
arg0[0x35]=id;
if(arg1[2]) len=(u16)(len+4);
if(arg1[0x20]) len=(u16)(len+4);
if(arg1[6]) len=(u16)(len+0x18);
if(arg1[0x24]) len=(u16)(len+0xB);
pkt=(u8*)fn_802F5644(M2C_FIELD(M2C_FIELD(arg0,u8**,0x10),u16*,0x28),(u16)(len+4),4,arg0[0x35]);
if(!pkt) {
if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,lbl_8041EB44);
return;
}
p=pkt+0x18;
h=M2C_FIELD(arg0,u16*,0x16);
pkt[0x14]=h;
h=M2C_FIELD(arg0,u16*,0x16);
pkt[0x15]=h>>8;
pkt[0x16]=0;
pkt[0x17]=0;
if(arg1[2]) {
p[0]=1;p[1]=2;
p[2]=M2C_FIELD(arg1,u16*,4);
p[3]=M2C_FIELD(arg1,u16*,4)>>8;
p+=4;
}
if(arg1[0x20]) {
p[0]=2;p[1]=2;
p[2]=M2C_FIELD(arg1,u16*,0x22);
p[3]=M2C_FIELD(arg1,u16*,0x22)>>8;
p+=4;
}
if(arg1[6]) {
p[0]=3;p[1]=0x16;
p[2]=arg1[8];
p[3]=arg1[9];
p[4]=M2C_FIELD(arg1,u32*,0xC);
p[5]=M2C_FIELD(arg1,u32*,0xC)>>8;
p[6]=M2C_FIELD(arg1,u32*,0xC)>>16;
p[7]=M2C_FIELD(arg1,u32*,0xC)>>24;
p[8]=M2C_FIELD(arg1,u32*,0x10);
p[9]=M2C_FIELD(arg1,u32*,0x10)>>8;
p[10]=M2C_FIELD(arg1,u32*,0x10)>>16;
p[11]=M2C_FIELD(arg1,u32*,0x10)>>24;
p[12]=M2C_FIELD(arg1,u32*,0x14);
p[13]=M2C_FIELD(arg1,u32*,0x14)>>8;
p[14]=M2C_FIELD(arg1,u32*,0x14)>>16;
p[15]=M2C_FIELD(arg1,u32*,0x14)>>24;
p[16]=M2C_FIELD(arg1,u32*,0x18);
p[17]=M2C_FIELD(arg1,u32*,0x18)>>8;
p[18]=M2C_FIELD(arg1,u32*,0x18)>>16;
p[19]=M2C_FIELD(arg1,u32*,0x18)>>24;
p[20]=M2C_FIELD(arg1,u32*,0x1C);
p[21]=M2C_FIELD(arg1,u32*,0x1C)>>8;
p[22]=M2C_FIELD(arg1,u32*,0x1C)>>16;
p[23]=M2C_FIELD(arg1,u32*,0x1C)>>24;
p+=0x18;
}
if(arg1[0x24]) {
p[0]=4;p[1]=9;
p[2]=arg1[0x26];
p[3]=arg1[0x27];
p[4]=arg1[0x28];
p[5]=M2C_FIELD(arg1,u16*,0x2A);
p[6]=M2C_FIELD(arg1,u16*,0x2A)>>8;
p[7]=M2C_FIELD(arg1,u16*,0x2C);
p[8]=M2C_FIELD(arg1,u16*,0x2C)>>8;
p[9]=M2C_FIELD(arg1,u16*,0x2E);
p[10]=M2C_FIELD(arg1,u16*,0x2E)>>8;
}
fn_802F3974(M2C_FIELD(arg0,void**,0x10),0,pkt);
}
#pragma opt_lifetimes on
#pragma scheduling 7400
#pragma opt_lifetimes on
#pragma scheduling 7400

#pragma scheduling 604
#pragma scheduling off
#pragma scheduling 750
static inline u8 *fn_802F5D58_put_tag(u8 *p, u8 type, u8 len) { p[0]=type; p[1]=len; return p; }
#pragma opt_store_scheduling on
void fn_802F5D58(void *arg0,void *arg1) {
void *fn_802F5644(u16,s32,s32,s32);
void fn_802F3974(void*,s32,void*);
u16 len=0;
u8 *packet,*p;
s32 t0,t1;
u16 hdr;
#pragma opt_propagation off
#pragma scheduling 750
if(M2C_FIELD(arg1,u8*,2)) len=4;
if(M2C_FIELD(arg1,u8*,0x20)) len=(u16)(len+4);
if(M2C_FIELD(arg1,u8*,6)) len=(u16)(len+24);
if(M2C_FIELD(arg1,u8*,0x24)) len=(u16)(len+11);
packet=fn_802F5644(M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u16*,0x28),(u16)(len+6),5,M2C_FIELD(arg0,u8*,0x36));
if(!packet) { if(lbl_804DBFA0[0]>=2) fn_802D8780((void*)0x80001,lbl_8041EB44); }
else {
p=packet+0x1A;
hdr=M2C_FIELD(arg0,u16*,0x16);
packet[0x14]=hdr;
packet[0x15]=hdr>>8;
packet[0x16]=0;packet[0x17]=0;
packet[0x18]=M2C_FIELD(arg1,u16*,0);
packet[0x19]=M2C_FIELD(arg1,u16*,0)>>8;
if(M2C_FIELD(arg1,u8*,2)) {t0=1;t1=2;*p++=t0;*p++=t1;p-=2;p[2]=M2C_FIELD(arg1,u16*,4);p[3]=M2C_FIELD(arg1,u16*,4)>>8;p+=4;}
if(M2C_FIELD(arg1,u8*,0x20)) {t0=2;t1=2;*p++=t0;*p++=t1;p-=2;p[2]=M2C_FIELD(arg1,u16*,0x22);p[3]=M2C_FIELD(arg1,u16*,0x22)>>8;p+=4;}
if(M2C_FIELD(arg1,u8*,6)) {
t0=3;t1=22;*p++=t0;*p++=t1;p-=2;p[2]=M2C_FIELD(arg1,u8*,8);p[3]=M2C_FIELD(arg1,u8*,9);
p[4]=(M2C_FIELD(arg1,u32*,12));
p[5]=(u8)(M2C_FIELD(arg1,u32*,12)>>8);
p[6]=(u8)(M2C_FIELD(arg1,u32*,12)>>16);
p[7]=(M2C_FIELD(arg1,u32*,12)>>24);
p[8]=(M2C_FIELD(arg1,u32*,16));
p[9]=(u8)(M2C_FIELD(arg1,u32*,16)>>8);
p[10]=(u8)(M2C_FIELD(arg1,u32*,16)>>16);
p[11]=(M2C_FIELD(arg1,u32*,16)>>24);
p[12]=(M2C_FIELD(arg1,u32*,20));
p[13]=(u8)(M2C_FIELD(arg1,u32*,20)>>8);
p[14]=(u8)(M2C_FIELD(arg1,u32*,20)>>16);
p[15]=(M2C_FIELD(arg1,u32*,20)>>24);
p[16]=(M2C_FIELD(arg1,u32*,24));
p[17]=(u8)(M2C_FIELD(arg1,u32*,24)>>8);
p[18]=(u8)(M2C_FIELD(arg1,u32*,24)>>16);
p[19]=(M2C_FIELD(arg1,u32*,24)>>24);
p[20]=(M2C_FIELD(arg1,u32*,28));
p[21]=(u8)(M2C_FIELD(arg1,u32*,28)>>8);
p[22]=(u8)(M2C_FIELD(arg1,u32*,28)>>16);
p[23]=(M2C_FIELD(arg1,u32*,28)>>24);
p+=24;}
if(M2C_FIELD(arg1,u8*,0x24)) {t0=4;t1=9;*p++=t0;*p++=t1;p-=2;p[2]=M2C_FIELD(arg1,u8*,0x26);p[3]=M2C_FIELD(arg1,u8*,0x27);p[4]=M2C_FIELD(arg1,u8*,0x28);p[5]=M2C_FIELD(arg1,u16*,42);p[6]=M2C_FIELD(arg1,u16*,42)>>8;
p[7]=M2C_FIELD(arg1,u16*,44);p[8]=M2C_FIELD(arg1,u16*,44)>>8;
p[9]=M2C_FIELD(arg1,u16*,46);p[10]=M2C_FIELD(arg1,u16*,46)>>8;
}fn_802F3974(M2C_FIELD(arg0,void**,0x10),0,packet);
}
}
#pragma opt_propagation reset
#pragma opt_store_scheduling off
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma push
#pragma scheduling 604
void fn_802F6050(void *arg0,u8 *arg1,s32 arg2,s32 arg3) {
void *memcpy(void*,const void*,u32); void *fn_802D5BC0(s32); void fn_802F3974(void*,s32,void*);
u8 *packet,*out,*start,*end; s32 size; u16 len; s32 first,second; s32 count; u8 type;
packet=fn_802D5BC0(2);
if(!packet){if(lbl_804DBFA0[0]>=2)fn_802D8780((void*)0x80001,lbl_8041EB64);return;}
out=packet+10;
M2C_FIELD(packet,u16*,4)=0;start=out;end=arg1+arg2;first=arg3+10;second=arg3+6;
packet[8]=M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u16*,0x28)|0x2000;
packet[9]=(M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u16*,0x28)|0x2000)>>8;
out[2]=first;out[3]=(first)>>8;out[4]=1;out[5]=0;out[6]=5;
out[7]=M2C_FIELD(arg0,u8*,0x36);out[8]=second;out[9]=(second)>>8;
out[10]=M2C_FIELD(arg0,u16*,0x16);out[11]=M2C_FIELD(arg0,u16*,0x16)>>8;
out[12]=0;out[13]=0;out[14]=3;out[15]=0;out+=16;
while(arg1<end){
count=arg1[1];type=arg1[0];
switch(type&0x7f){
case 1: case 2: case 3:
arg1+=count+2;
break;
default:
size=count+2;
if(size<=arg2){if(!(type&0x80)){memcpy(out,arg1,size);out+=size;}arg1+=size;}
else arg1=end;
break;
}
}
len=out-start-2;start[0]=len;start[1]=len>>8;M2C_FIELD(packet,u16*,2)=len+4;
fn_802F3974(M2C_FIELD(arg0,void**,0x10),(s32)arg0,packet);
}
#pragma pop
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma scheduling 7450
void fn_802F6204(void *arg0){
 void *fn_802F5644(u16,s32,s32,s32);void fn_802F3974(void*,s32,void*);
 M2C_UNK fn_802D60E0();
 u8 *link=M2C_FIELD(arg0,u8**,0x10);u8 seq;u8 *p;
 seq=++link[0x31];M2C_FIELD(arg0,u8*,0x35)=seq;
 p=fn_802F5644(M2C_FIELD(M2C_FIELD(arg0,void**,0x10),u16*,0x28),4,6,seq);
 if(!p){if(lbl_804DBFA0[0]>=2U)fn_802D8780((void*)0x80001,lbl_8041EB44);}
 else{
 p[0x14]=M2C_FIELD(arg0,u16*,0x16);
 p[0x15]=M2C_FIELD(arg0,u16*,0x16)>>8;
 p[0x16]=M2C_FIELD(arg0,u16*,0x14);
 p[0x17]=M2C_FIELD(arg0,u16*,0x14)>>8;
 M2C_FIELD(p,u16*,6)=0;
 fn_802D60E0(M2C_FIELD(arg0,u8**,0x10)+0x44,p);
 fn_802F3974(M2C_FIELD(arg0,void**,0x10),0,0);
 }
}
#pragma scheduling reset
#pragma global_optimizer reset
void fn_802F62D8(void *arg0,s32 arg1,s32 arg2,u32 arg3) {
 void *fn_802F5644(u16,s32,s32,s32);
 void fn_802F3974(void*,s32,void*);
 M2C_UNK fn_802D60E0();
 u8 *p=fn_802F5644(M2C_FIELD(arg0,u16*,0x28),4,7,arg1);
 if(!p) {
 if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,lbl_8041EB44);
 } else {
 p[0x14]=arg2; p[0x15]=arg2>>8; p[0x16]=arg3; p[0x17]=arg3>>8;
 M2C_FIELD(p,u16*,6)=0;
 ((M2C_UNK (*)(void*,void*))fn_802D60E0)((u8*)arg0+0x44,p);
 fn_802F3974(arg0,0,0);
 }
}

#pragma global_optimizer on
#pragma scheduling on
#pragma scheduling 7450
void fn_802F6398(u8 *arg0,u8 *arg1,s32 arg2) {
void *fn_802F5644(u16,s32,s32,s32);
void fn_802F3974(void*,s32,void*);
extern u8 lbl_8041EB84[];
u8 *packet;u8 *dst;s32 i;
packet=fn_802F5644(*(u16*)(arg0+0x28),arg2,8,++arg0[0x31]);
if(!packet) {
if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,lbl_8041EB84);
} else {
dst=packet+0x14;
if(arg2!=0) {
for(i=0;i<arg2;i++) *dst++=arg1[i];
}
fn_802F3974(arg0,0,packet);
}
}
#pragma scheduling reset
#pragma scheduling 7450
#pragma opt_lifetimes off
void fn_802F6508(void *arg0, s32 arg1, Arg6508P arg2, Arg6508L arg3) {
void fn_802F3974(void*,s32,void*); void *fn_802F5644(u16,s32,s32,s32);
u8 *p,*out; s32 i; u16 available;
available=M2C_FIELD(lbl_804D89B0,u16*,0x7e);
if((u32)arg3>(u16)((available<0x294 ? M2C_FIELD(lbl_804D89B0,u16*,0x7c):0x294)-12))arg3=0;
p=fn_802F5644(M2C_FIELD(arg0,u16*,0x28),arg3,9,arg1);
if(!p){if(lbl_804DBFA0[0]>=2)fn_802D8780((void*)0x80001,lbl_8041EB44);return;}
out=p+0x14;if(arg3){for(i=0;i<arg3;i++)*out++=arg2[i];} fn_802F3974(arg0,0,p);
}
#pragma opt_lifetimes reset
#pragma scheduling reset

#pragma global_optimizer reset
void fn_802F66A4(void *arg0,s32 arg1,u32 arg2) {
 void *fn_802F5644(u16,s32,s32,s32);
 void fn_802F3974(void*,s32,void*);
 u8 *p=fn_802F5644(M2C_FIELD(arg0,u16*,0x28),4,0xB,arg1);
 if(!p) {
 if(lbl_804DBFA0[0]>=2U) fn_802D8780((void*)0x80001,lbl_8041EB44);
 } else {
 p[0x14]=arg2; p[0x15]=arg2>>8; p[0x16]=1; p[0x17]=0;
 fn_802F3974(arg0,0,p);
 }
}

#pragma push
#pragma global_optimizer off
#pragma push
#pragma global_optimizer reset
void *fn_802F6748(void *arg0) {
u8 *next;
u8 *base=lbl_804DBFA0;
u8 *p=M2C_FIELD(base, u8 **, 0x7B0);
s32 idx;
if(!p)return 0;
idx=(p-(base+0x178))/124;
next=M2C_FIELD(p, void **,8);
M2C_FIELD(base, void **, 0x7B0)=next;
p[0]=1;
M2C_FIELD(p,u16 *,0x14)=(u16)idx+0x40;
M2C_FIELD(p,void **,0x10)=arg0;
if(!M2C_FIELD(arg0,void **,8)){
M2C_FIELD(arg0,void **,12)=p; M2C_FIELD(arg0,void **,8)=p;
M2C_FIELD(p,void **,8)=0; M2C_FIELD(p,void **,12)=0;
}else{
M2C_FIELD(p,void **,8)=0; M2C_FIELD(p,void **,12)=M2C_FIELD(arg0,void **,12);
M2C_FIELD(M2C_FIELD(arg0,void **,12),void **,8)=p;
M2C_FIELD(arg0,void **,12)=p;
}
M2C_FIELD(p,u16 *,0x3C)=0xFFFF;
M2C_FIELD(p,u16 *,0x38)=0x2A0; M2C_FIELD(p,u16 *,0x3A)=0x2A0;
p[0x59]=1; p[0x41]=1;
M2C_FIELD(p,u32 *,0x5C)=0; M2C_FIELD(p,u32 *,0x44)=0;
M2C_FIELD(p,u32 *,0x60)=0; M2C_FIELD(p,u32 *,0x48)=0;
M2C_FIELD(p,u32 *,0x64)=0; M2C_FIELD(p,u32 *,0x4C)=0;
M2C_FIELD(p,s32 *,0x68)=-1; M2C_FIELD(p,s32 *,0x50)=-1;
M2C_FIELD(p,s32 *,0x6C)=-1; M2C_FIELD(p,s32 *,0x54)=-1;
p[0x34]=0; M2C_FIELD(p,u32 *,4)=0; p[0x37]=1;
M2C_FIELD(p,void **,0x28)=p;
return p;
}
#pragma pop

#pragma scheduling reset
#pragma push
#pragma opt_store_scheduling off
void fn_802F6854(void *arg0) {
    extern u8 lbl_804DBFA0[];
    M2C_UNK fn_802D8E00(void *);
    void *fn_802D6360(void *);
    M2C_UNK fn_802D5CB0(s32);
    s32 fn_802E822C(s32, BteArg822C);
    void fn_802D8D90(void *, s16, s32);
    u8 *p = M2C_FIELD(arg0, u8 **, 0x10);
    u8 *q;
    u16 v;
    u8 r;
    void *zero;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) return;
    M2C_FIELD(arg0, u8 *, 0) = 0;
    fn_802D8E00((u8 *)arg0 + 0x18);
    while (M2C_FIELD(arg0, void **, 0x70) != 0) {
        fn_802D5CB0((s32)fn_802D6360((u8 *)arg0 + 0x70));
    }
    zero = 0;
    M2C_FIELD(arg0, void **, 0x10) = zero;
    if (M2C_FIELD(p, u8 **, 8) == (u8 *)arg0) {
        q = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(p, u8 **, 8) = q;
        if (q != 0) M2C_FIELD(q, void **, 0xc) = zero;
    } else if (M2C_FIELD(p, u8 **, 0xc) == (u8 *)arg0) {
        q = M2C_FIELD(arg0, u8 **, 0xc);
        M2C_FIELD(p, u8 **, 0xc) = q;
        M2C_FIELD(q, void **, 8) = zero;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xc), u8 **, 8) = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0xc) = M2C_FIELD(arg0, u8 **, 0xc);
    }
    if (M2C_FIELD(lbl_804DBFA0, u8 **, 0x7b0) == 0) {
        M2C_FIELD(lbl_804DBFA0, u8 **, 0x7b0) = (u8 *)arg0;
        M2C_FIELD(lbl_804DBFA0, u8 **, 0x7b4) = (u8 *)arg0;
        M2C_FIELD(arg0, u8 **, 8) = 0;
        M2C_FIELD(arg0, u8 **, 0xc) = 0;
    } else {
        M2C_FIELD(arg0, u8 **, 8) = 0;
        M2C_FIELD(arg0, u8 **, 0xc) = M2C_FIELD(lbl_804DBFA0, u8 **, 0x7b4);
        M2C_FIELD(M2C_FIELD(lbl_804DBFA0, u8 **, 0x7b4), u8 **, 8) = (u8 *)arg0;
        M2C_FIELD(lbl_804DBFA0, u8 **, 0x7b4) = (u8 *)arg0;
    }
    if (M2C_FIELD(p, u8 *, 0) != 0 && M2C_FIELD(p, s32 *, 4) == 4 && M2C_FIELD(p, u8 **, 8) == 0) {
        v = M2C_FIELD(p, u16 *, 0x58);
        if (v == 0) {
            r = (u8)fn_802E822C(M2C_FIELD(p, u16 *, 0x28), 0x13);
            if (r == 1) {
                M2C_FIELD(p, s32 *, 4) = 5;
                v = 0x1e;
            } else if (r == 0) {
                M2C_FIELD(p, s32 *, 4) = 5;
                v = 0xffff;
            } else {
                v = 1;
            }
        }
        if (v != 0xffff) fn_802D8D90(p + 0x10, 2, v);
    }
}
#pragma opt_store_scheduling reset
#pragma pop

void *fn_802F69F8(s32 arg0,s32 arg1) {
 u8 *p; void *result=NULL;
 if((u32)arg1>=0x40U) {
 p=lbl_804DBFA0+(u16)(arg1-0x40)*0x7C;
 result=p+0x178;
 if(!p[0x178]) result=NULL;
 else if(arg0!=0 && (u32)arg0!=M2C_FIELD(result,u32*,0x10)) result=NULL;
 }
 return result;
}

#pragma optimization_level 3
void *fn_802F6A54(s32 arg0) {
u8 *p=lbl_804DBFA0+0x650;
u16 i;
for(i=0;i<8;i++,p+=0x2C) {
if(!p[0]) {p[0]=1; M2C_FIELD(p,s16 *,2)=arg0; return p;}
}
return 0;
}
#pragma optimization_level reset
void fn_802F6AA0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
}

#pragma optimization_level 3
void *fn_802F6AB0(u32 arg0) {
u8 *p=lbl_804DBFA0+0x650;
u8 i;
for(i=0;i<8;i++,p+=0x2C) {
if(p[0] && M2C_FIELD(p,u16 *,2)==arg0) return p;
}
return 0;
}

#pragma scheduling on
#pragma opt_propagation off
#pragma scheduling on
#pragma opt_propagation off
s32 fn_802F6B68(void *arg0,void *arg1) {
s32 mtuOk,qosOk,flushOk;
s32 result,valid;
u16 mtu;
mtuOk=1;qosOk=1;flushOk=1;
if(M2C_FIELD(arg1,u8 *,2)) {
mtu=M2C_FIELD(arg1,u16 *,4);
if(mtu>=0x30) {
M2C_FIELD(arg0,u16 *,0x3A)=mtu;
if(mtu>0x69B) {M2C_FIELD(arg1,u16 *,4)=0x69B;M2C_FIELD(arg0,u16 *,0x3A)=0x69B;}
} else {mtuOk=0;M2C_FIELD(arg1,u16 *,4)=0x30;}
}
if(M2C_FIELD(arg1,u8 *,0x20) && !M2C_FIELD(arg1,u16 *,0x22)) {
flushOk=0;M2C_FIELD(arg1,u16 *,0x22)=0xFFFF;
}
if(M2C_FIELD(arg1,u8 *,6)) {
if(M2C_FIELD(arg1,u8 *,9)<=2) {
M2C_FIELD(arg0,volatile BteFlowSpec *,0x40)=M2C_FIELD(arg1,BteFlowSpec *,8);
} else {qosOk=0;M2C_FIELD(arg1,u8 *,9)=1;}
}
result=0;
valid=0;
if(mtuOk && flushOk && qosOk) valid=1;
if(valid) result=1;
if(!result) {
M2C_FIELD(arg1,u16 *,0)=1;
if(mtuOk) M2C_FIELD(arg1,u8 *,2)=0;
if(flushOk) M2C_FIELD(arg1,u8 *,0x20)=0;
if(qosOk) M2C_FIELD(arg1,u8 *,6)=0;
M2C_FIELD(arg1,u8 *,0x24)=0;
}
return result;
}
#pragma global_optimizer reset
#pragma scheduling on
#pragma scheduling on
#pragma global_optimizer reset
#pragma scheduling on
#pragma scheduling on

#pragma optimization_level reset
#pragma scheduling off
void fn_802F6CB0(void *arg0,void *arg1) { if(M2C_FIELD(arg1,u8 *,6)) M2C_FIELD(arg0,BteFlowSpec *,0x58)=M2C_FIELD(arg1,BteFlowSpec *,8); }
#pragma scheduling reset

#pragma scheduling 604
void fn_802F6CF0(void *arg0, void *arg1) {
    typedef struct { s32 w[6]; } Blk24;
    void *fn_802D5BC0(s32);
    void fn_802ED3D8(void *, u16, u16);
    void *p;
    void *obj;
    u16 v;
    u16 t;

    if (M2C_FIELD(arg1, u8 *, 2) != 0) {
        t = M2C_FIELD(arg1, u16 *, 4);
        if (t > 0x69B) {
            t = 0x69B;
            M2C_FIELD(arg1, u16 *, 4) = t;
        }
        M2C_FIELD(arg0, u16 *, 0x38) = t;
    }
    if (M2C_FIELD(arg1, u8 *, 6) != 0) {
        M2C_FIELD(arg0, volatile Blk24 *, 0x58) = M2C_FIELD(arg1, Blk24 *, 8);
    }
    if (M2C_FIELD(arg1, u8 *, 0x20) != 0 && M2C_FIELD(arg1, u16 *, 0x22) != 0) {
        M2C_FIELD(arg0, u16 *, 0x3C) = M2C_FIELD(arg1, u16 *, 0x22);
        obj = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(arg1, u16 *, 0x22) < M2C_FIELD(obj, u16 *, 0x32)) {
            M2C_FIELD(obj, u16 *, 0x32) = M2C_FIELD(arg1, u16 *, 0x22);
            if (M2C_FIELD(arg1, u16 *, 0x22) <= 0x4FF) {
                v = (M2C_FIELD(arg1, u16 *, 0x22) * 8 + 3) / 5;
                p = fn_802D5BC0(2);
                if (p != NULL) {
                    fn_802ED3D8(p, M2C_FIELD(obj, u16 *, 0x28), v);
                }
            }
        }
    }
}
#pragma scheduling reset

#pragma scheduling off
#pragma opt_propagation off
void fn_802F6E00(void *arg0, void *arg1) {
u32 b,a,d,c,f,e;
if (!M2C_FIELD(arg1,u8*,6)) return;
a=M2C_FIELD(arg1,u32*,8); b=M2C_FIELD(arg1,u32*,12);
M2C_FIELD(arg0,u32*,0x40)=a; M2C_FIELD(arg0,u32*,0x44)=b;
c=M2C_FIELD(arg1,u32*,16); d=M2C_FIELD(arg1,u32*,20);
M2C_FIELD(arg0,u32*,0x48)=c; M2C_FIELD(arg0,u32*,0x4C)=d;
e=M2C_FIELD(arg1,u32*,24); f=M2C_FIELD(arg1,u32*,28);
M2C_FIELD(arg0,u32*,0x50)=e; M2C_FIELD(arg0,u32*,0x54)=f;
}
#pragma opt_propagation reset
#pragma scheduling reset

void fn_802F6E40(void) {
s32 fn_802F35CC(u16,u8);
s32 i;
u8 *p=lbl_804DBFA0+8;
for(i=0;i<4;i++,p+=0x5C) {
if(p[0] && M2C_FIELD(p,u16 *,0x28)!=0xFFFF) fn_802F35CC(M2C_FIELD(p,u16 *,0x28),255);
}
}

#pragma opt_propagation off
s32 fn_802F6EAC(u8 * __restrict arg0) {
    s32 fn_802E60E4(void *);
    s32 fn_802DF1BC(void *,u8,s32);
    void fn_802D8D90(void *,s16,s32);
    s32 fn_802F6FC4(u8 *);
    extern u8 lbl_804DBFA0[],lbl_804D8ED8[],lbl_8041EBA4[];
    extern u8 lbl_8056F728[6],lbl_8056F720[5];
    BteCtlBlock802F6EAC *ctl=(BteCtlBlock802F6EAC *)lbl_804DBFA0;
    s32 result;
    s32 i;
    u8 *p;
    M2C_FIELD(arg0, s32 *, 4)=3;
    for(i=0,p=&ctl->entries[0][0];i<4;i++,p+=0x5C) {
        if(p==arg0 || !p[0] || p[0x30]!=1) continue;
        result=fn_802E60E4(p+0x2A);
        if(lbl_804DBFA0[0]>=3)
            fn_802D87A0((void *)0x80002,lbl_8041EBA4,(u32)((u8)result==1?lbl_8056F720:lbl_8056F728));
        if((u8)result!=1 && (lbl_804D8ED8[0x640]&0x20)) {
            *(s32 *)(arg0+4)=2;
            arg0[0x30]=0;
            fn_802DF1BC(p+0x2A,0,0);
            fn_802D8D90(arg0+0x10,2,10);
            return 1;
        }
    }
    return fn_802F6FC4(arg0);
}
#pragma opt_propagation reset
s32 fn_802F6FC4(u8 *arg0) {
 void fn_802D8D90(void *,s16,s32);
 u8 fn_802EB864(void *,s32,u8,u8,s32,s32);
 void fn_802F541C(void *);
 extern u8 lbl_804DBFA0[],lbl_8041EBE8[];
 u8 v=*(u8*)fn_802E2214();
 s32 bit;
 void *p;
 u8 a,b;
 s32 c;
 M2C_FIELD(arg0,s32*,4)=3;
 bit=(v>>5)&1;
 p=(void*)((s16 *(*)(void *,u8))fn_802E35DC)(arg0+0x2A,v);
 if(p) {
  a=M2C_FIELD(p,u8*,0xB);
  b=M2C_FIELD(p,u8*,0xD);
  c=M2C_FIELD(p,u16*,0)|0x8000;
 } else {
  a=1;
  b=0;
  c=0;
 }
 if(fn_802EB864(arg0+0x2A,0x18,a,b,c,bit)==0) {
  if(lbl_804DBFA0[0]>=1U) fn_802D8780((void*)0x80000,lbl_8041EBE8);
  fn_802F541C(arg0);
  return 0;
 }
 fn_802D8D90(arg0+0x10,2,0x3C);
 return 1;
}

void *fn_802F7094(s32 arg0) {
 u8 *p=lbl_804DBFA0+8;
 s32 i;
 for(i=0;i<4;i++,p+=0x5C) {
 if(p[0] && M2C_FIELD(p,s32*,4)==arg0) return p;
 }
 return NULL;
}

#pragma function_align 4
s32 fn_802F7124(void) {
 s32 result=0;
 u8 *p=lbl_804DBFA0+8;
 u8 i;
 for(i=0;i<4;i++,p+=0x5C) {
 if(p[0]) {
 u8 *q=M2C_FIELD(p,u8 **,8);
 if(!q || M2C_FIELD(p,s32 *,4)==5){result=1;break;}
 if(q==M2C_FIELD(p,u8 **,12) && q[0] && (u32)(M2C_FIELD(q,s32 *,4)-7)<=1U){result=1;break;}
 }
 }
 return result;
}
#pragma function_align reset
void fn_802F720C(void) {
 extern u8 lbl_804DC788[];
 M2C_UNK memset(void*,s32,s32);
 void fn_802F8C30(void);
 memset(lbl_804DC788,0,0x418);
 lbl_804DC788[0x65]=1;
 lbl_804DC788[0x414]=5;
 fn_802F8C30();
}

void fn_802F725C(void *arg0,u16 arg1) {
 extern u8 lbl_804DC788[];
 void fn_802FB44C(void*,s32,s32);
 void fn_802FD098(u8*);
 void fn_802F87D4(void*);
 void fn_802FD2C4(void*);
 u8 *p;
 s32 i;
 s32 missing=1;
 if(lbl_804DC788[0x414]>=4U) fn_802D87A0((void*)0x90003,lbl_8041EC48,arg1);
 p=lbl_804DC788+0x68;
 for(i=0;i<5;i++,p+=0xA4) {
 if(M2C_FIELD(p,void**,0x6C)==arg0) {
 missing=0;
 if(!arg1) fn_802FB44C(arg0,p[0xD],M2C_FIELD(p,u16*,0x12));
 else {
 if(lbl_804DC788[0x414]>=2U) fn_802D87A0((void*)0x90001,lbl_8041EC60,arg1);
 if(arg1==4U)p[0xE]=0x18;else p[0xE]=0xC;
 fn_802FD098(arg0);
 M2C_FIELD(p,void**,0x6C)=0;
 if(M2C_FIELD(p,void (**)(u32,u8),0x8C) && (M2C_FIELD(p,u32*,0x88)&0x8000))
 M2C_FIELD(p,void (**)(u32,u8),0x8C)(0x8000,p[0]);
 if(M2C_FIELD(p,void (**)(u32,u8),0x90)) M2C_FIELD(p,void (**)(u32,u8),0x90)(0xC,p[0]);
 fn_802F87D4(p);
 }
 }
 }
 if(missing)fn_802FD2C4(arg0);
}

void fn_802F73BC(u32 arg0) {
 extern u8 lbl_804DC788[],lbl_8041EC80[];
 void fn_802FB348(M2C_UNK,s16);
 u8 *p; s32 i;
 if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,lbl_8041EC80);
 for(p=lbl_804DC788+0x68,i=0;i<5;i++,p+=0xA4) {
 u32 value=M2C_FIELD(p,u32*,0x6C);
 if(!value || value==arg0) { fn_802FB348(arg0,0); return; }
 }
 fn_802FB348(arg0,1);
}

#pragma scheduling 750
#pragma scheduling 7400
#pragma scheduling 7450
void fn_802F7458(void *arg0,u8 arg1,u16 arg2,u8 arg3,u8 arg4) {
 void *fn_802F88B0(s32,u32);
 void *fn_802F8904(u32);
 void fn_802F8658(void*);
 void fn_802FB52C(void*,s32,s32,s32,s32);
 void fn_802FB9D4(void*,s32,s32);
 void fn_802FD2C4(void*);
 void *memcpy(void*,const void*,u32);
 extern u8 lbl_804DC788[],lbl_8041EC90[],lbl_8041ECB0[];
 u8 *p;
 u16 v;
 s32 x;
 u8 y;
 p=fn_802F88B0((s32)arg0,arg1);
 if(lbl_804DC788[0x414]>=4U) fn_802D87C0((void*)0x90003,lbl_8041EC90,arg1,arg2);
 if(!p) {
  p=fn_802F8904(arg1);
  if(!p) {
   fn_802FB9D4(arg0,arg1,0);
   fn_802FD2C4(arg0);
   if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,lbl_8041ECB0);
   return;
  }
  ((u8*)arg0+0x24)[arg1]=p[0];
 }
 memcpy(p+6,(u8*)arg0+0x62,6);
 fn_802F8658(p);
 M2C_FIELD(p,void**,0x6C)=arg0;
 v=M2C_FIELD(p,u16*,0x12);
 if(v<arg2) arg2=v;
 M2C_FIELD(p,u16*,0x12)=arg2;
 M2C_FIELD(p,u16*,0x14)=arg2;
 if(((u8*)arg0)[0x72]==0) {
  if(arg3==0) ((u8*)arg0)[0x72]=1;
  else ((u8*)arg0)[0x72]=2;
 }
 if(arg3==0) { x=0; y=0; }
 else if(((u8*)arg0)[0x72]==2) {
  M2C_FIELD(p,u16*,0x98)=arg4;
  if(arg4==0) p[0x24]=1;
  v=M2C_FIELD(p,u16*,0x9C);
  x=0xE0;
  y=(u8)(v<7?v:7);
  M2C_FIELD(p,u16*,0x9A)=y;
 } else { x=0; y=0; }
 fn_802FB52C(arg0,arg1,M2C_FIELD(p,u16*,0x12),x,y);
}
#pragma scheduling 7400
#pragma scheduling 750
#pragma push
#pragma optimization_level 3
void fn_802F7608(void *arg0, u8 arg1, u16 arg2, u8 arg3, u8 arg4) {
    void *fn_802F88B0();
    void fn_802FB374(void *, s32);
    extern u8 lbl_8041ECD0[];
    extern u8 lbl_804DC788[];
    u8 *p;
    u8 *a;

    p = fn_802F88B0(arg0, arg1);
    a = arg0;
    if (lbl_804DC788[0x414] >= 4U) {
        ((void (*)(void *, const void *, s32, u32, u32, u32))fn_802D8800)((void *)0x90003, lbl_8041ECD0, arg1, arg2, arg3, arg4);
    }
    if (p != NULL) {
        if (a[0x72] == 0) {
            if (arg3 == 0xE0) {
                a[0x72] = 2;
            } else {
                a[0x72] = 1;
            }
        }
        if (M2C_FIELD(p, u16 *, 0x12) < arg2) {
            arg2 = M2C_FIELD(p, u16 *, 0x12);
        }
        M2C_FIELD(p, u16 *, 0x12) = arg2;
        M2C_FIELD(p, u16 *, 0x14) = arg2;
        if (a[0x72] == 2) {
            M2C_FIELD(p, u16 *, 0x98) = arg4;
            if (arg4 == 0) {
                p[0x24] = 1;
            }
        }
        if (p[2] == 1) {
            ((void (*)(void *, u8, u16))fn_802FB374)(a, p[0xD], M2C_FIELD(p, u16 *, 0x12));
        }
    }
}
#pragma pop
#pragma scheduling 7450
void fn_802F770C(u8 *arg0, u32 arg1, u32 arg2) {
    extern u8 lbl_804DC788[], lbl_8041ECFC[];
    void *fn_802F88B0(s32, u32);
    void *fn_802F8904(u32);
    void fn_802FB3DC(void *, s32, M2C_UNK, u16);
    void fn_802FD194(void *);
    u8 *p;

    p = fn_802F88B0((s32)arg0, arg1);
    if (lbl_804DC788[0x414] >= 4U) fn_802D87C0((void *)0x90003, lbl_8041ECFC, arg1, arg2);
    if (p == NULL) {
        p = fn_802F8904(arg1);
        if (p == NULL) {
            fn_802FB3DC(arg0, arg1, 0, 1);
            return;
        }
        arg0[arg1 + 0x24] = *p;
    }
    if (arg2 != 0 && arg2 < M2C_FIELD(p, u16 *, 0x14)) {
        M2C_FIELD(p, u16 *, 0x14) = arg2;
    }
    fn_802FD194(arg0);
    fn_802FB3DC(arg0, arg1, M2C_FIELD(p, u16 *, 0x12), 0);
    if (M2C_FIELD(p, void (**)(u32, u8), 0x8C) != NULL && (M2C_FIELD(p, u32 *, 0x88) & 0x200)) {
        M2C_FIELD(p, void (**)(u32, u8), 0x8C)(0x200, p[0]);
    }
    if (M2C_FIELD(p, void (**)(u32, u8), 0x90) != NULL) {
        M2C_FIELD(p, void (**)(u32, u8), 0x90)(0, p[0]);
    }
    p[2] = 2;
}
#pragma scheduling reset

#pragma opt_lifetimes on
#pragma push
#pragma global_optimizer on
#pragma scheduling 604
void fn_802F784C(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    extern u8 lbl_804DC788[], lbl_8041ED20[];
    void *fn_802F88B0(s32, u32);
    void fn_802F84C4(void *, s32);
    void fn_802FB554(void *, s32, s32);
    void fn_802FB630();
    void fn_802FD194(void *);
    u8 *p;
    void (*cb)(s32, u8);
    p = fn_802F88B0((s32)arg0, arg1);
    if (lbl_804DC788[0x414] >= 4U) fn_802D87E0((void *)0x90003, lbl_8041ED20, arg1, arg2, arg3);
    if (p == NULL) return;
    if (arg3 != 0) {
        s32 state = 0xC;
        p[0xE] = state;
        fn_802F84C4(p, state);
        return;
    }
    if (arg2 != 0 && arg2 < M2C_FIELD(p, u16 *, 0x14)) M2C_FIELD(p, u16 *, 0x14) = arg2;
    fn_802FD194(arg0);
    if ((cb = M2C_FIELD(p, void (**)(s32, u8), 0x8C)) != NULL && (M2C_FIELD(p, u32 *, 0x88) & 0x200))
        cb(0x200, p[0]);
    if ((cb = M2C_FIELD(p, void (**)(s32, u8), 0x90)) != NULL) cb(0, p[0]);
    p[2] = 2;
    if (M2C_FIELD(p, u16 *, 4) == 0x1103 || M2C_FIELD(p, u16 *, 4) == 0x1111) {
        fn_802FB554(M2C_FIELD(p, void **, 0x6C), p[0xD], 0);
        return;
    }
    fn_802FB630(M2C_FIELD(p, s32 *, 0x6C), p[0xD], p + 0x5A);
}
#pragma scheduling reset
#pragma pop
#pragma scheduling 745
void fn_802F7990(void *arg0,u8 arg1,BtePortParameters *arg2,s32 arg3) {
void *fn_802F88B0(s32,u32);
void *fn_802F8904(u32);
void fn_802FB610(void*,s32,s32,s32);
extern u8 lbl_804DC788[];
BtePortControl *p=fn_802F88B0((s32)arg0,arg1);
if(lbl_804DC788[0x414]>=4) fn_802D8780((void*)0x90003,lbl_8041ED50);
if(!p) {
p=fn_802F8904(arg1);
if(!p) {
volatile BtePortParameters *d=&p->params;
volatile BtePortParameters *s=arg2;
u8 a,b;
a=s->baud; b=s->dataBits; d->baud=a; d->dataBits=b;
a=s->stopBits; b=s->parity; d->stopBits=a; d->parity=b;
a=s->parityType; b=s->flow; d->parityType=a; d->flow=b;
a=s->xon; b=s->xoff; d->xon=a; d->xoff=b;
d->mask=s->mask;
fn_802FB610(arg0,arg1,(s32)arg2,0);
return;
}
M2C_FIELD((u8*)arg0+arg1,u8*,0x24)=p->pad0[0];
}
{
volatile BtePortParameters *d=&p->params;
volatile BtePortParameters *s=arg2;
u8 a,b;
a=s->baud; b=s->dataBits; d->baud=a; d->dataBits=b;
a=s->stopBits; b=s->parity; d->stopBits=a; d->parity=b;
a=s->parityType; b=s->flow; d->parityType=a; d->flow=b;
a=s->xon; b=s->xoff; d->xon=a; d->xoff=b;
d->mask=s->mask;
}
fn_802FB610(arg0,arg1,(s32)arg2,arg3);
}
#pragma scheduling reset
#pragma ANSI_alias reset
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma optimization_level 4
#pragma push
#pragma opt_lifetimes off
void fn_802F7AE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 lbl_804DC788[], lbl_8041EC10[];
    void *fn_802F88B0();
    void fn_802FB810();
    void fn_802F84C4(void *, s32);
    void fn_802FB630();
    u8 *str = lbl_8041EC10;
    u8 *p = fn_802F88B0(arg0, arg1);
    if (lbl_804DC788[0x414] >= 4U) fn_802D8780((void *)0x90003, str + 0x150);
    if (p == NULL) {
        if (lbl_804DC788[0x414] >= 2U) fn_802D8780((void *)0x90001, str + 0x160);
    } else if (arg3 != 0) {
        { struct { u8 channel; u8 status; } *state=(void*)(p+0xD); state->status=0xE; fn_802FB810(arg0,state->channel); }
        fn_802F84C4(p, 0xE);
    } else if (!(p[0x64] & 1)) {
        fn_802FB630(M2C_FIELD(p, s32 *, 0x6C), p[0xD], p + 0x5A);
    } else {
        if (lbl_804DC788[0x414] >= 2U) fn_802D8780((void *)0x90001, str + 0x178);
    }
}
#pragma pop
#pragma optimization_level 3
#pragma push
#pragma opt_common_subs off
void fn_802F7BF8(void *a,u8 b,void *arg2) {
void *fn_802F88B0(s32,u32);
s32 fn_802F89FC(void*,s32,s32);
s32 fn_802F83CC(void*);
void fn_802FB630(s32,s32,s32);
u8 *data=arg2;
u8 *p=fn_802F88B0((s32)a,b);
s32 events;
u8 flags;
void (*cb)(s32,u8);
if(lbl_804DC788[0x414]>=4) fn_802D8780((void*)0x90003,lbl_8041EDB0);
if(p) {
events=fn_802F89FC(p,p[0x5f],data[0]);
p[0x5f]=data[0]; p[0x60]=data[1]; p[0x61]=data[2]; p[0x62]=data[3]; p[0x63]=data[4];
flags=p[0x64];
if(!(flags&1)) fn_802FB630(M2C_FIELD(p,s32*,0x6c),p[0xd],(s32)(p+0x5a));
else { if(!(flags&4)) events|=M2C_FIELD(p,u32*,0x88)&0x200;
if(flags&2) events|=fn_802F83CC(p); }
p[0x64]|=12;
if(data[1]) events|=M2C_FIELD(p,u32*,0x88)&0x40;
if(events) { cb=M2C_FIELD(p,void (**)(s32,u8),0x8c); if(cb) cb(events,p[0]); }
if(lbl_804DC788[0x414]>=4) { u8 v=p[0x5f]; ((void (*)(u32,void*,s32,s32,s32,s32))fn_802D8800)(0x90003,lbl_8041EDC0,(v&1)?1:0,(v&2)?1:0,(v&4)?1:0,(v&8)?1:0); }
}
}
#pragma pop

#pragma push
#pragma scheduling 750
void fn_802F7D70(void *arg0,u8 arg1,void *arg2) {
    void *fn_802F88B0();
    s32 fn_802F83CC(void *);
    extern u8 lbl_804DC788[];
    extern u8 lbl_8041EE00[];
    u8 *p;
    u32 evt;
    u32 flags;
    void (*cb)(u32, u8);
    p = fn_802F88B0();
    evt = 0;
    if (lbl_804DC788[0x414] >= 4) fn_802D8780((void *)0x90003,lbl_8041EE00);
    if (p != NULL) {
        flags = p[0x64];
        if (!(flags & 2)) {
            flags |= 2;
            p[0x64] = flags;
            if (flags & 4) evt = *(u32 *)(p+0x88)&0x200;
        }
        if (flags & 4) evt |= fn_802F83CC(p);
        if (evt != 0) {
            cb=*(void (**)(u32,u8))(p+0x8C);
            if(cb != NULL) cb(evt,p[0]);
        }
    }
}
#pragma pop
#pragma global_optimizer reset
void *fn_802F88B0(s32,u32);
#pragma push
#pragma global_optimizer on
#pragma scheduling 7400
void fn_802F7E34(s32 a,s32 b,s32 flags) {
 u8 *p=fn_802F88B0(a,b);
 u32 events=0;
 extern u8 lbl_804DC788[];
 if(lbl_804DC788[0x414]>=4U)fn_802D8780((void*)0x90003,lbl_8041EE10);
 if(p) {
 p[0xF]|=(u8)flags;
 if((u8)flags&2)events|=0x2000;
 if((u8)flags&1)events|=0x40;
 if((u8)flags&0xFC)events|=0x80;
 if(M2C_FIELD(p,void(**)(u32,u8),0x8C)) {
 u32 mask=M2C_FIELD(p,u32*,0x88)&events;
 if(mask)M2C_FIELD(p,void(**)(u32,u8),0x8C)(mask,p[0]);
 }
 }
}
#pragma pop
M2C_UNK fn_802F7EFC(void *arg0,s32 arg1) {
 void *fn_802F88B0();
 void fn_802F84C4(void *,s32);
 extern u8 lbl_804DC788[],lbl_8041EE24[];
 void *p=fn_802F88B0();
 if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,lbl_8041EE24);
 if(p) fn_802F84C4(p,0x13);
}

void fn_802F7F64(u32 arg0) {
 void fn_802F84C4(void *,s32);
 void fn_802FD098(u8 *);
 extern u8 lbl_804DC788[],lbl_8041EE38[];
 u8 *p; s32 i;
 if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,lbl_8041EE38);
 for(p=lbl_804DC788+0x68,i=0;i<5;i++,p+=0xA4) {
  if(M2C_FIELD(p,u32*,0x6C)==arg0) fn_802F84C4(p,0x10);
 }
 fn_802FD098((u8*)arg0);
}

void fn_802F8004(u32 arg0) {
 void fn_802F84C4(void *,s32);
 extern u8 lbl_804DC788[],lbl_8041EE48[];
 u8 *p; s32 i;
 if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,lbl_8041EE48);
 for(p=lbl_804DC788+0x68,i=0;i<5;i++,p+=0xA4) {
  if(M2C_FIELD(p,u32*,0x6C)==arg0) fn_802F84C4(p,0x12);
 }
}

#pragma global_optimizer on
void fn_802F809C(s32 arg0,u8 arg1,BtePacket *arg2) {
void *fn_802F88B0(s32,u32);void fn_802F8A64(void*,s32,u32);void fn_802FB778(s32,s32,s32);
M2C_UNK fn_802D5CB0(s32);M2C_UNK fn_802D60E0(void*,void*);
extern u8 lbl_8041EE60[],lbl_8041EE84[];
u8 *p;u32 flags;u16 len;u8 *data;u32 ch;s32 i;
p=fn_802F88B0((s32)arg0,arg1);flags=0;
if(lbl_804DC788[0x414]>=4U)fn_802D87A0((void*)0x90003,lbl_8041EE60,arg2->length);
if(!p){fn_802D5CB0((s32)arg2);return;}
if(M2C_FIELD(p,void**,0x94)){
fn_802F8A64(p,1,1);
data=arg2->data+arg2->offset;
M2C_FIELD(p,void (**)(u32,void*,u32),0x94)(p[0],data,arg2->length);
fn_802D5CB0((s32)arg2);return;
}
len=arg2->length;
if(M2C_FIELD(p,u32*,0x40)+len>0x2ee0 || M2C_FIELD(p,u16*,0x38)+1>M2C_FIELD(p,u16*,0xa0)){
if(lbl_804DC788[0x414]>=4U)fn_802D8780((void*)0x90003,lbl_8041EE84);
fn_802D5CB0((s32)arg2);fn_802FB778((s32)arg0,arg1,2);return;
}
ch=p[0x4e];
if(ch && (M2C_FIELD(p,u32*,0x88)&2)){
data=arg2->data+arg2->offset;
for(i=0;i<len;i++)if(*data++==ch){flags|=2;break;}
}
fn_802D60E0(p+0x30,arg2);
M2C_FIELD(p,u32*,0x40)+=arg2->length;
fn_802F8A64(p,0,0);
if(p[0x3d]){if(flags&2)p[0x65]=1;}
else{
void (*cb)(u32,u8)=M2C_FIELD(p,void (**)(u32,u8),0x8c);
flags|=1;
flags&=M2C_FIELD(p,u32*,0x88);
if(cb&&flags)cb(flags,p[0]);
}
}

#pragma push
#pragma global_optimizer on
void fn_802F829C(void *arg0, s32 arg1, u8 arg2) {
 extern u8 lbl_804DC788[];
 void *fn_802F88B0(s32,u32);
 s32 fn_802F898C(void*);
 s32 fn_802F83CC(void*);
 s32 events;
 u8 *scan;
 u8 *p=0;
 s32 i;
 if(lbl_804DC788[0x414]>=4U) ((void (*)())fn_802D87A0)((void*)0x90003,lbl_8041EEB8);
 if(arg1==0) ((u8*)arg0)[0x71]=arg2;
 else {
 p=fn_802F88B0((s32)arg0,arg1);
 if(!p) return;
 p[0x24]=arg2==0;
 }
 scan=lbl_804DC788+0x68;
 for(i=0;i<5;i++,scan+=0xA4) {
 if(arg1==0) {
 p=scan;
 if(!scan[1] || *(u8**)(scan+0x6C)!=arg0 || scan[0x68]!=4) continue;
 }
 events=fn_802F898C(p);
 events|=fn_802F83CC(p);
 events &= *(s32*)(p+0x88);
 if(*(void**)(p+0x8C) && events) (*(void (**)(s32,u8))(p+0x8C))(events,p[0]);
 if(arg1) break;
 }
}
#pragma pop
#pragma push
#pragma global_optimizer off
#pragma opt_lifetimes off
#pragma opt_store_scheduling off
s32 fn_802F83CC(void *arg0) {
 void *fn_802D6360(void *);
 s32 fn_802F898C(void *);
 void fn_802FB83C(s32,s32,s32);
 extern u8 lbl_804DC788[];
 s32 flags=0;
 void *p;
 s32 remaining;
 u16 len;
 struct {u8 v;} channel;
 struct {s32 v;} connection;
 if(M2C_FIELD(arg0,s32 *,0x28)) {
 while(!M2C_FIELD(arg0,u8 *,0x24) && M2C_FIELD(arg0,u8 **,0x6C) && M2C_FIELD(arg0,u8 **,0x6C)[0x71]) {
 p=fn_802D6360((u8 *)arg0+0x18);
 if(p) {
 if(lbl_804DC788[0x414]>=4U)fn_802D8780((void *)0x90003,lbl_8041EECC);
 len=*(u16 *)((u8 *)p+2);
 remaining=M2C_FIELD(arg0,s32 *,0x28)-len;
 connection.v=M2C_FIELD(arg0,s32 *,0x6C);
 channel.v=*((u8 *)arg0+0xD);
 M2C_FIELD(arg0,s32 *,0x28)=remaining;
 fn_802FB83C(connection.v,channel.v,(s32)p);
 flags|=0x4000;
 if(M2C_FIELD(arg0,s32 *,0x28)==0) {flags|=4;break;}
 } else {flags|=4;break;}
 }
 flags|=fn_802F898C(arg0);
 }
 return flags&M2C_FIELD(arg0,s32 *,0x88);
}
#pragma pop

#pragma push
#pragma global_optimizer on
#pragma push
#pragma scheduling on
#pragma push
#pragma global_optimizer on
#pragma push
#pragma scheduling on
#pragma push
#pragma global_optimizer on
#pragma push
#pragma scheduling on
#pragma push
#pragma global_optimizer on
#pragma push
#pragma scheduling on
#pragma push
#pragma scheduling 7400
void fn_802F84C4(void *arg0,s32 arg1) {
 extern u8 lbl_804DC788[];extern char lbl_8041EEE4[],lbl_8041EF10[];
 M2C_UNK fn_802FD26C(void*);void fn_802FD2C4(void*);void fn_802F87D4(void*);
 s32 fn_802F89FC(void*,s32,s32);
 u8 *p=arg0;
 s32 events=0;
 u8 *peer=M2C_FIELD(p,u8**,0x6c);
 if(p[2]==1 && p[0xc]){
 if(lbl_804DC788[0x414]>=4U)fn_802D8780((void*)0x90003,lbl_8041EEE4);
 fn_802FD26C(p); p[0x68]=0; events=p[0x68];
 if(peer){(peer+p[0xd])[0x24]=events;fn_802FD2C4(peer);M2C_FIELD(p,u32*,0x6c)=events;}
 p[0xd]&=0xfe;
 return;
 }
 if(p[2]!=3 && p[2]!=0){
 u8 a,b,old;
 a=p[0xf]|0x10; old=p[0x5f]; b=old&~0xb;
 p[0xf]=a; p[0x5f]=(u64)b & 0xffULL;
 events=((s32 (*)(void*,u32,u32,u32))fn_802F89FC)(p,old,b,a);
 if(M2C_FIELD(p,u32*,0x88)&0x8000)events|=0x8000;
 }
 if(lbl_804DC788[0x414]>=4U)fn_802D87C0((void*)0x90003,lbl_8041EF10,p[2],events);
 if(M2C_FIELD(p,void(**)(s32,u8),0x8c) && events)M2C_FIELD(p,void(**)(s32,u8),0x8c)(events,p[0]);
 if(M2C_FIELD(p,void(**)(s32,u8),0x90))M2C_FIELD(p,void(**)(s32,u8),0x90)(arg1,p[0]);
 p[0x68]=0;fn_802F87D4(p);
}
#pragma pop
#pragma optimize_for_size off
#pragma pop
#pragma pop

#pragma scheduling 7400
void fn_802F8658(void *arg0) {
extern u8 lbl_804DC788[];
s32 a,b,c; u16 *credits; u16 mtu, divisor; s32 size; s32 raw;
if ((s32)M2C_FIELD(arg0,u16*,0x12)==0) {
raw=fn_802DFFE0((u8*)arg0+6);
mtu=raw;
if(mtu==0) {
if(lbl_804DC788[0x414]>=2U) fn_802D8780((void*)0x90001,"port_select_mtu bad packet size");
M2C_FIELD(arg0,u16*,0x12)=0x7f;
} else if(mtu<=0x69fU) {
size=(0x69f/(s32)mtu)*raw-10;
M2C_FIELD(arg0,u16*,0x12)=size;
if(lbl_804DC788[0x414]>=5U) fn_802D87A0((void*)0x90004,"port_select_mtu selected %d based on connection speed",(u16)size);
} else {
M2C_FIELD(arg0,u16*,0x12)=0x695;
if(lbl_804DC788[0x414]>=5U) fn_802D87A0((void*)0x90004,"port_select_mtu selected %d based on l2cap PDU size",0x695);
}
} else if(lbl_804DC788[0x414]>=5U) fn_802D87A0((void*)0x90004,"port_select_mtu application selected %d",M2C_FIELD(arg0,u16*,0x12));
credits=(u16 *)((u8 *)arg0+0x9c);
divisor=M2C_FIELD(arg0,u16*,0x12);
a=8000/(s32)divisor; b=5000/(s32)divisor;
credits[0]=a;
c=12000/(s32)divisor;
credits[1]=b; credits[2]=c;
if(lbl_804DC788[0x414]>=5U) fn_802D87E0((void*)0x90004,"port_select_mtu credit_rx_max %d, credit_rx_low %d, rx_buf_critical %d",(u16)a,(u16)b,(u16)c);
}
#pragma scheduling reset

#pragma global_optimizer off
void fn_802F87D4(void *arg0) {
void *fn_802D6360(void *);
M2C_UNK fn_802D5CB0(s32);
M2C_UNK fn_802FD26C(void *);
void fn_802FD2C4(void *);
M2C_UNK memset(void *,s32,s32);
extern u8 lbl_804DC788[],lbl_8041F040[];
void *p;
while((p=fn_802D6360((u8*)arg0+0x30))!=0) fn_802D5CB0((s32)p);
M2C_FIELD(arg0,u32*,0x40)=0;
while((p=fn_802D6360((u8*)arg0+0x18))!=0) fn_802D5CB0((s32)p);
M2C_FIELD(arg0,u32*,0x28)=0;
M2C_FIELD(arg0,u8*,2)=0;
if(M2C_FIELD(arg0,u8*,0x68)==0) {
if(lbl_804DC788[0x414]>=5U) fn_802D8780((void*)0x90004,lbl_8041F040);
p=M2C_FIELD(arg0,void**,0x6C);
if(p) { ((u8*)p + M2C_FIELD(arg0,u8*,0xD))[0x24]=0; fn_802FD2C4(M2C_FIELD(arg0,void**,0x6C)); }
fn_802FD26C(arg0);
memset(arg0,0,0xA4);
}
}
#pragma global_optimizer reset

#pragma dont_inline on
#pragma global_optimizer off
void *fn_802F88B0(s32 arg0,u32 arg1) {
extern u8 lbl_804DC788[];
u8 index;
if(!arg0) return 0;
if(arg1>0x3D) return 0;
index=M2C_FIELD(arg0+arg1,u8*,0x24);
if(!index) return 0;
return lbl_804DC788+(index-1)*0xA4+0x68;
}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline reset
#pragma global_optimizer reset
#pragma push
#pragma scheduling 750
void *fn_802F8904(u32 arg0) {
extern u8 lbl_804DC788[];
s32 value;
u16 i=0; s32 n;
u8 *base,*p;
for(n=0;n<5;n++,i++) {
base=lbl_804DC788+i*0xA4;
p=base+0x68;
if(base[0x69] && M2C_FIELD(p,s32*,0x6C)==0) {
value=p[0xD];
if(value==arg0) return p;
if((arg0&1) && (s32)(arg0-1)==value) { ++p[0xD]; return p; }
}
}
return 0;
}
#pragma pop

#pragma global_optimizer reset
s32 fn_802F898C(void *arg0) {
void *p; u32 flag=0;
if(M2C_FIELD(arg0,u8*,0x24)!=0 || !(p=M2C_FIELD(arg0,void**,0x6C)) || M2C_FIELD(p,u8*,0x71)==0 || M2C_FIELD(arg0,u32*,0x28)>8000 || M2C_FIELD(arg0,u16*,0x20)>16) flag=1;
if(M2C_FIELD(arg0,u8*,0x25)==flag) return 0;
M2C_FIELD(arg0,u8*,0x25)=flag;
return flag ? 0x10000 : 0x30000;
}

s32 fn_802F89FC(void *arg0,s32 arg1,s32 arg2) {
s32 changed=arg2^arg1,result=0;
if(changed&1) { result|=0x10; if(arg2&1) result|=0x800; }
if(changed&2) { result|=8; if(arg2&2) result|=0x400; }
if(changed&4) result|=0x100;
if(changed&8) { result|=0x20; if(arg2&8) result|=0x1000; }
return M2C_FIELD(arg0,s32*,0x88)&result;
}

#pragma push
#pragma push
#pragma global_optimizer off
#pragma scheduling on
struct RfFlowFields {
 u8 pad0[0xD]; u8 channel; u8 padE[0x2A]; u16 count; u8 pad3A[2]; u8 blocked; u8 paused; u8 pad3E[2]; u32 queued; u8 pad44[0x28]; void *link; u8 pad70[0x24]; u32 pending; u8 pad98[2]; u16 credits; u16 limit; u16 threshold;
};
#pragma scheduling 7450
#pragma scheduling 604
#pragma scheduling 750
#pragma scheduling 603
#pragma scheduling 7450
#pragma scheduling 602
#pragma push
#pragma opt_lifetimes off
void fn_802F8A64(void *arg0, s32 arg1, u32 arg2) {
void fn_802FC264(void *,s32,u8); void fn_802FB6D4(s32,s32,s32); void fn_802D8780(void *,const void *);
extern u8 lbl_804DC788[]; extern u8 lbl_8041F058[];
u16 a,b,c; u8 channel; struct RfFlowFields *p=arg0; void *link=p->link;
if(link) {
if(M2C_FIELD(link,u8 *,0x72)==2) {
if(arg1) {
a=p->credits;
if(arg2>a) p->credits=0;
else p->credits=a-arg2;
b=p->credits;
if(b<=p->threshold && !p->paused) {
a=p->limit;
if(a>b) {fn_802FC264(p->link,p->channel,(u8)(a-b)); c=p->limit; p->blocked=0; p->credits=c;}
}
} else {if(p->pending) {p->blocked=1; return;} if(p->count>=p->limit) p->blocked=1;}
} else if(arg1) {
if(p->blocked && p->queued<5000 && p->count<8) {
p->blocked=0; if(!p->paused) fn_802FB6D4((s32)link,p->channel,1);
}
} else {
if(p->pending) {p->blocked=1;fn_802FB6D4((s32)link,p->channel,0);return;}
if((p->queued>8000 || p->count>16) && !p->blocked) {
if(lbl_804DC788[0x414]>=4) fn_802D8780((void *)0x90003,lbl_8041F058);
p->blocked=1; fn_802FB6D4((s32)p->link,p->channel,0);
}
}
}
}
#pragma pop
#pragma scheduling 7400
#pragma scheduling 7400
#pragma scheduling 7400
#pragma scheduling 7400
#pragma scheduling 7400
#pragma scheduling 7400
#pragma pop
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
void fn_802F8C30(void) {
u8 fn_802F10E4(s32,void*);void fn_802F8CAC(void*,u16,s32,u8);void fn_802F8D38(u16,s16);void fn_802F8E3C();void fn_802F8F44(u32,s16*);void fn_802F9050(u32,s32);void fn_802F904C(void);void fn_802F9174(u32,void*);void fn_802F9414();
extern u8 lbl_804DC788[];
void **p;
void *v;
v=(void*)fn_802F8CAC;
p=(void**)(lbl_804DC788+20);
p[0]=v;
p[1]=(void*)fn_802F8D38;p[2]=NULL;p[3]=(void*)fn_802F8E3C;p[4]=(void*)fn_802F8F44;p[5]=(void*)fn_802F9050;p[6]=NULL;p[7]=(void*)fn_802F904C;p[8]=(void*)fn_802F9174;p[9]=(void*)fn_802F9414;fn_802F10E4(3,p);
}

void fn_802F8CAC(void *arg0, u16 arg1, s32 arg2, u8 arg3) {

    u8 *fn_802FCF40(void *, s32);
    M2C_UNK fn_802F9564(M2C_UNK, M2C_UNK, s16 *);
    extern u8 lbl_804DC788[];
    u8 sp8;
    u8 *p;

    sp8 = arg3;
    p = fn_802FCF40(arg0, 0);
    ((void **)(lbl_804DC788 + 0x3C))[arg1 - 0x40] = p;
    if (p == NULL) {
        fn_802F1544(arg0, sp8, arg1, 4, 0);
        return;
    }
    *(u16 *)(p + 0x68) = arg1;
    fn_802F9564((M2C_UNK)p, 0xA, (s16 *)&sp8);
}

#pragma global_optimizer on
void fn_802F8D38(u16 arg0, s16 arg1) {
extern u8 lbl_804DC788[],lbl_8041F088[];
M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16*);
s16 sp8=arg1;
s32 index=arg0-0x40;
u8 *p;

if(index>=10) {
if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F088,arg0);
p=0;
} else {
p=((u8**)(lbl_804DC788+0x3c))[index];
if(p && *(u16*)(p+0x68)!=arg0) {
if(lbl_804DC788[0x414]>=2U) fn_802D87C0((void*)0x90001,lbl_8041F0A4,arg0,*(u16*)(p+0x68));
p=0;
}
}
if(!p) {
if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F0DC,arg0);
} else {
*(u16*)(p+0x68)=arg0;
fn_802F9564((M2C_UNK)p,9,&sp8);
}
}
#pragma global_optimizer reset
void fn_802F8E3C(u32 arg0, s16 *arg1) {
 extern u8 lbl_804DC788[],lbl_8041F088[];
 M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16 *);
 s32 index=arg0-0x40;
 void *p;
 if(index>=10) {
 if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F088,arg0);
 p=0;
 } else {
 p=M2C_FIELD(lbl_804DC788+index*4,void **,0x3C);
 if(p && M2C_FIELD(p,u16 *,0x68)!=arg0) {
 if(lbl_804DC788[0x414]>=2U) fn_802D87C0((void*)0x90001,lbl_8041F0A4,arg0,M2C_FIELD(p,u16 *,0x68));
 p=0;
 }
 }
 if(!p) {
 if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F0F8,arg0);
 } else fn_802F9564((M2C_UNK)p,12,arg1);
}
void fn_802F8F44(u32 arg0, s16 *arg1) {
 extern u8 lbl_804DC788[];
 M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16*);
 u8 *messages=lbl_8041F088;
 s32 index=arg0-0x40;
 void *p;
 if(index>=10) {
  if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F088,arg0);
  p=0;
 } else {
  p=M2C_FIELD(lbl_804DC788+index*4,void**,0x3C);
  if(p && M2C_FIELD(p,u16*,0x68)!=arg0) {
   if(lbl_804DC788[0x414]>=2U) fn_802D87C0((void*)0x90001,lbl_8041F0A4,arg0,M2C_FIELD(p,u16*,0x68));
   p=0;
  }
 }
 if(!p) {
  if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F114,arg0);
 } else fn_802F9564((s32)p,11,arg1);
}
#pragma global_optimizer reset

#pragma global_optimizer reset

void fn_802F904C(void) {

}

#pragma global_optimizer off
void fn_802F9050(u32 arg0,s32 arg1) {
 extern u8 lbl_804DC788[];
 M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16*);
 s32 index=arg0-0x40;
 void *p;
 if(index>=10) {
 if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F088,arg0);
 p=0;
 } else {
 p=M2C_FIELD(lbl_804DC788+index*4,void**,0x3C);
 if(p && M2C_FIELD(p,u16*,0x68)!=arg0) {
 if(lbl_804DC788[0x414]>=2U) fn_802D87C0((void*)0x90001,lbl_8041F0A4,arg0,M2C_FIELD(p,u16*,0x68));
 p=0;
 }
 }
 if(arg1) fn_802F1900(arg0);
 if(!p) {
 if(lbl_804DC788[0x414]>=2U) fn_802D87A0((void*)0x90001,lbl_8041F130,arg0);
 } else fn_802F9564((s32)p,14,0);
}

#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void *FindLCID_802F9174(u32 arg0) {
 extern u8 lbl_804DC788[];
 s32 index=arg0-0x40;
 void *p;
 if(index>=10) {
  if(lbl_804DC788[0x414]>=1) fn_802D87A0((void*)0x90000,(char*)lbl_8041F088,arg0);
  p=0;
 } else {
  p=M2C_FIELD(lbl_804DC788+index*4,void**,0x3C);
  if(p && M2C_FIELD(p,u16*,0x68)!=arg0) {
   if(lbl_804DC788[0x414]>=2) fn_802D87C0((void*)0x90001,lbl_8041F088+0x1c,arg0,M2C_FIELD(p,u16*,0x68));
   p=0;
  }
 }
 return p;
}
#pragma pop

#pragma push
#pragma cplusplus reset
#pragma dont_inline on
#pragma global_optimizer on
#pragma dont_inline off
void fn_802F9174(u32 arg0,void *arg1) {
 extern u8 lbl_804DC788[];
 M2C_UNK fn_802D5CB0(s32);
 M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16*);
 void *fn_802F88B0(s32,u32);
 void *fn_802F8904(u32);
 void fn_802FB9D4(void*,s32,s32);
 u8 fn_802FC324(void*,void*,void*);
 void fn_802FC898(void*,void*);
 void fn_802FD570(void*,s32);
 void fn_802FA1A8(void*,M2C_UNK,M2C_UNK);
 u8 *messages=lbl_8041F088;
 void *p;
 u8 *q;
 u8 event;
 p=FindLCID_802F9174(arg0);
 if(!p) {
 if(lbl_804DC788[0x414]>=2)fn_802D87A0((void*)0x90001,messages+0xc8,arg0);
 fn_802D5CB0((s32)arg1);return;
 }
 event=fn_802FC324(p,lbl_804DC788,arg1);
 if(event==0x32){fn_802D5CB0((s32)arg1);return;}
 if(!lbl_804DC788[0]) {
 if(event==4) {fn_802FC898(p,arg1);return;}
 fn_802F9564((s32)p,event,0);fn_802D5CB0((s32)arg1);return;
 }
 q=fn_802F88B0((s32)p,lbl_804DC788[0]);
 if(!q || !M2C_FIELD(q,u32*,0x6c)) {
 if(event) {
 if((M2C_FIELD(p,u8*,0x6d) && !lbl_804DC788[2]) || (!M2C_FIELD(p,u8*,0x6d) && lbl_804DC788[2]))fn_802FB9D4(p,lbl_804DC788[0],lbl_804DC788[4]);
 fn_802D5CB0((s32)arg1);return;
 }
 q=fn_802F8904(lbl_804DC788[0]);
 if(!q){fn_802FB9D4(p,lbl_804DC788[0],1);fn_802D5CB0((s32)arg1);return;}
 M2C_FIELD((u8*)p+lbl_804DC788[0],u8*,0x24)=q[0];M2C_FIELD(q,u8**,0x6c)=p;
 }
 if(event==4) {
 if(M2C_FIELD(arg1,u16*,2))fn_802FA1A8(q,event,(s32)arg1);else fn_802D5CB0((s32)arg1);
 if(lbl_804DC788[5])fn_802FD570(q,lbl_804DC788[5]);
 }else{fn_802FA1A8(q,event,0);fn_802D5CB0((s32)arg1);}
}
#pragma dont_inline on

#pragma global_optimizer reset
void fn_802F9414(u32 arg0, s32 arg1) {
 extern u8 lbl_804DC788[],lbl_8041F088[];
 void fn_802FB21C(void *,s32);
 
 s32 index=arg0-0x40;
 void *p;
 if(index>=10) {
 if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F088,arg0);
 p=0;
 } else {
 p=M2C_FIELD(lbl_804DC788+index*4,void **,0x3C);
 if(p && M2C_FIELD(p,u16 *,0x68)!=arg0) {
 if(lbl_804DC788[0x414]>=2U) fn_802D87C0((void*)0x90001,lbl_8041F0A4,arg0,M2C_FIELD(p,u16 *,0x68));
 p=0;
 }
 }
 if(!p) {
 if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void*)0x90000,lbl_8041F16C,arg0);
 } else {
 if(lbl_804DC788[0x414]>=4U)fn_802D87A0((void*)0x90003,lbl_8041F19C,arg0);
 fn_802FB21C(p,arg1);
 }
}

#pragma global_optimizer reset

void fn_802F9548(void *arg0, u16 arg1) {
    extern u8 lbl_804DC788[];
    ((void **)(lbl_804DC788 + 0x3C))[arg1 - 0x40] = arg0;
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer on
#pragma optimization_level 4
#pragma switch_tables on
#pragma global_optimizer off
M2C_UNK fn_802F9564(M2C_UNK arg0, M2C_UNK arg1, s16 *arg2) {
    void fn_802F95A8(void *, s32, u8 *);
    void fn_802F97BC(s32, s32, s16 *);
    void fn_802F9978(M2C_UNK, M2C_UNK, s16 *);
    void fn_802F9AA0(M2C_UNK, M2C_UNK, s16 *);
    void fn_802F9C14(M2C_UNK, M2C_UNK, s16 *);
    void fn_802F9D34();
    void fn_802F9E4C(M2C_UNK, M2C_UNK, s16 *);
    u32 state = M2C_FIELD(arg0, u8 *, 0x6C);
    switch (state) {
    case 0: fn_802F95A8((void *)arg0, arg1, (u8 *)arg2); break;
    case 1: fn_802F97BC(arg0, arg1, arg2); break;
    case 2: fn_802F9978(arg0, arg1, arg2); break;
    case 3: fn_802F9AA0(arg0, arg1, arg2); break;
    case 4: fn_802F9C14(arg0, arg1, arg2); break;
    case 5: fn_802F9D34(arg0, arg1, arg2); break;
    case 6: fn_802F9E4C(arg0, arg1, arg2); break;
    }
}
#pragma global_optimizer reset

#pragma scheduling 7400
#pragma scheduling reset
#pragma schedule_z off
#pragma push
#pragma opt_lifetimes off
void fn_802F95A8(void *arg0, s32 arg1, u8 *arg2) {
    extern u8 lbl_804DC788[], jumptable_8041F1C8[];
    M2C_UNK memset(void*,s32,s32);
    void fn_802D87A0(void *, const void *, u32);
    void fn_802D87C0(void *, const void *, u32, u32);
    void fn_802D8780(void *, const void *);
    u16 fn_802F1310(s32, void *);
    void fn_802F9548(void *, u16);
    void fn_802F725C(void *, u16);
    void fn_802FD120(u8 *,s32);
    void fn_802FB9D4(void *, s32, s32);
    s32 fn_802F1544(void *,s32,u16,s32,s32);
    s32 fn_802F16D4(u16, void *);
    u8 *obj=(u8*)arg0;
    u8 data[0x3c];
    u8 *msg=jumptable_8041F1C8;

    if(lbl_804DC788[0x414]>=4U) fn_802D87A0((void*)0x90003,msg+0x1c,arg1);
    switch(arg1) {
    case 6:
        M2C_FIELD(obj,u16*,0x6a)=0x29a;
        M2C_FIELD(obj,u16*,0x68)=fn_802F1310(3,obj+0x62);
        if(!M2C_FIELD(obj,u16*,0x68)) fn_802F725C(obj,1);
        else {
            fn_802F9548(obj,M2C_FIELD(obj,u16*,0x68));
            M2C_FIELD(obj,u8*,0x6c)=1;
        }
        break;
    case 7:
    case 9:
    case 11:
    case 12:
        if(lbl_804DC788[0x414]>=1U) fn_802D87C0((void*)0x90000,msg+0x3c,M2C_FIELD(obj,u8*,0x6c),arg1);
        break;
    case 10:
        if(M2C_FIELD(obj,u8*,0x6d)) {
            fn_802F1544(obj+0x62,*arg2,M2C_FIELD(obj,u16*,0x68),1,0);
            break;
        }
        fn_802FD120(obj,0x78);
        fn_802F1544(obj+0x62,*arg2,M2C_FIELD(obj,u16*,0x68),0,0);
        if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,msg+0x58);
        memset(data,0,0x3c);
        data[2]=1; M2C_FIELD(data,u16*,4)=0x69b; data[0x20]=0; data[6]=0;
        fn_802F16D4(M2C_FIELD(obj,u16*,0x68),data);
        M2C_FIELD(obj,u8*,0x6c)=2;
        break;
    case 1:
    case 2:
        return;
    case 3:
        fn_802FB9D4(obj,0,1);
        break;
    case 4:
        fn_802FB9D4(obj,0,0);
        break;
    default:
        if(lbl_804DC788[0x414]>=4U) fn_802D87C0((void*)0x90003,msg+0x70,arg1,M2C_FIELD(obj,u8*,0x6c));
        break;
    }
#pragma pop
}

#pragma switch_tables on
#pragma global_optimizer off
#pragma opt_propagation reset
#pragma switch_tables on
#pragma global_optimizer off
#pragma opt_propagation reset
#pragma switch_tables on
#pragma global_optimizer off
#pragma opt_propagation reset
#pragma push
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
void fn_802F97BC(s32 arg0, s32 arg1, s16 *arg2) {
extern u8 jumptable_8041F1C8[];
M2C_UNK memset(void*,s32,s32);
u8 data[0x3c];
u8 *msg=jumptable_8041F1C8;
if(lbl_804DC788[0x414]>=4U) fn_802D87A0((void*)0x90003,msg+0xcc,arg1);
switch(arg1) {
case 6:
if(lbl_804DC788[0x414]>=1U) fn_802D87C0((void*)0x90000,msg+0x3c,M2C_FIELD(arg0,u8*,0x6c),arg1);
break;
case 9:
if(*(u16*)arg2!=0) { M2C_FIELD(arg0,u8*,0x6c)=0;fn_802F725C((void*)arg0,*arg2);break; }
M2C_FIELD(arg0,u8*,0x6c)=2;
if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,msg+0x58);
memset(data,0,0x3c);
data[2]=1; M2C_FIELD(data,u16*,4)=0x69b; data[0x20]=0;data[6]=0;
fn_802F16D4(M2C_FIELD(arg0,u16*,0x68),data);break;
case 14:M2C_FIELD(arg0,u8*,0x6c)=0;fn_802F7F64((u32)arg0);break;
case 5:M2C_FIELD(arg0,u8*,0x6c)=0;fn_802F185C(M2C_FIELD(arg0,u16*,0x68));fn_802F7F64((u32)arg0);break;
default:if(lbl_804DC788[0x414]>=4U) fn_802D87C0((void*)0x90003,msg+0x70,arg1,M2C_FIELD(arg0,u8*,0x6c));break;
}
}
#pragma pop
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma push
#pragma switch_tables on
#pragma scheduling reset
#pragma switch_tables on
#pragma scheduling 750
#pragma switch_tables on
#pragma switch_tables on
#pragma opt_lifetimes off
#pragma push
#pragma opt_dead_code on
void fn_802F9978(M2C_UNK arg0, M2C_UNK arg1, s16 *arg2) {
    extern u8 lbl_804DC788[], jumptable_8041F1C8[];
    void fn_802D87A0(void *, const void *, u32);
    void fn_802D87C0(void *, const void *, u32, u32);
    void fn_802FA0B8(void *, void *);
    void fn_802F9FC4();
    void fn_802F7F64(u32);
    u8 *msg = jumptable_8041F1C8;

    if (lbl_804DC788[0x414] >= 4U) fn_802D87A0((void *)0x90003, msg + 0xF4, arg1);
    switch (arg1) {
    case 6:
    case 9:
        if (lbl_804DC788[0x414] >= 1U) fn_802D87C0((void *)0x90000, msg + 0x3C, M2C_FIELD(arg0, u8 *, 0x6C), arg1);
        break;
    case 12:
        fn_802FA0B8((void *)arg0, (void *)arg2);
        break;
    case 11:
        fn_802F9FC4((void *)arg0, (u16 *)arg2);
        break;
    case 14:
        M2C_FIELD(arg0, u8 *, 0x6C) = 0;
        fn_802F7F64(arg0);
        break;
    case 7: case 8: case 10: case 13:
    default:
        if (lbl_804DC788[0x414] >= 4U) fn_802D87C0((void *)0x90003, msg + 0x70, arg1, M2C_FIELD(arg0, u8 *, 0x6C));
        break;
    }
}
#pragma pop

#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma push
#pragma opt_propagation on
#pragma opt_store_scheduling on
#pragma optimization_level 4
void fn_802F9AA0(M2C_UNK arg0, M2C_UNK arg1, s16 *arg2) {
    extern u8 lbl_804DC788[], jumptable_8041F1C8[];
    void fn_802D87A0(void *, const void *, u32);
    void fn_802D87C0(void *, const void *, u32, u32);
    void fn_802FA0B8(void *, void *);
    void fn_802F9FC4(void *, u16 *);
    void fn_802F7F64(u32);
    void fn_802FD194(void *);
    s32 fn_802F185C(u16);
    void fn_802F725C(void *, u16);
    u8 *msg = jumptable_8041F1C8;

    if (lbl_804DC788[0x414] >= 4U) {
        fn_802D87A0((void *) 0x90003, msg + 0x13C, arg1);
    }
    switch ((u32) arg1) {
    case 6:
    case 9:
        if (lbl_804DC788[0x414] >= 1U) {
            fn_802D87C0((void *) 0x90000, msg + 0x3C, M2C_FIELD(arg0, u8 *, 0x6C), arg1);
        }
        return;
    case 12:
        fn_802FA0B8((void *) arg0, (void *) arg2);
        return;
    case 11:
        fn_802F9FC4((void *) arg0, (u16 *) arg2);
        return;
    case 14:
        M2C_FIELD(arg0, u8 *, 0x6C) = 0;
        fn_802F7F64(arg0);
        return;
    case 1:
        fn_802FD194((void *) arg0);
        M2C_FIELD(arg0, u8 *, 0x6C) = 5;
        M2C_FIELD(arg0, u8 *, 0x71) = 1;
        fn_802F725C((void *) arg0, 0);
        return;
    case 2:
        fn_802FD194((void *) arg0);
    case 5:
        M2C_FIELD(arg0, u8 *, 0x6C) = 0;
        fn_802F185C(M2C_FIELD(arg0, u16 *, 0x68));
        fn_802F725C((void *) arg0, 1);
        return;
    default:
        if (lbl_804DC788[0x414] >= 4U) {
            fn_802D87C0((void *) 0x90003, msg + 0x70, arg1, M2C_FIELD(arg0, u8 *, 0x6C));
        }
        return;
    }
}
#pragma pop
#pragma opt_lifetimes off
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma scheduling 750
#pragma push
#pragma opt_lifetimes off
#pragma scheduling 750
void fn_802F9C14(M2C_UNK arg0, M2C_UNK arg1, s16 *arg2) {
    extern u8 lbl_804DC788[], lbl_8041F364[], lbl_8041F238[];
    void fn_802FB9D4(void *, s32, s32);
    void fn_802FB924(void *, s32);

    if (lbl_804DC788[0x414] >= 4U) fn_802D87A0((void *)0x90003, lbl_8041F364, arg1);
    switch (arg1) {
    case 14:
        M2C_FIELD(arg0, u8 *, 0x6C) = 0;
        fn_802F7F64(arg0);
        break;
    case 0:
        fn_802F73BC(arg0);
        break;
    case 7:
        if (*(u16 *)arg2 != 0) {
            fn_802FB9D4((void *)arg0, 0, 1);
        } else {
            fn_802FB924((void *)arg0, 0);
            M2C_FIELD(arg0, u8 *, 0x6C) = 5, M2C_FIELD(arg0, u8 *, 0x71) = 1;
        }
        break;
    default:
        if (lbl_804DC788[0x414] >= 4U) fn_802D87C0((void *)0x90003, lbl_8041F238, arg1, M2C_FIELD(arg0, u8 *, 0x6C));
        break;
    }
}
#pragma scheduling reset
#pragma pop
#pragma pop

#pragma switch_tables on
#pragma scheduling on
#pragma push
#pragma optimization_level 4
#pragma switch_tables on
#pragma global_optimizer off
#pragma scheduling on
void fn_802F9D34(u8 *obj, M2C_UNK arg1, s16 *arg2) {

extern u8 lbl_804DC788[],lbl_8041F388[],lbl_8041F238[];
void fn_802D87A0(void *,const void *,u32);
void fn_802D87C0(void *,const void *,u32,u32);
void fn_802FD120(u8 *,s32);
void fn_802FBA98(void *,s32);
void fn_802FB924(void *,s32);
void fn_802F7F64(u32);
s32 fn_802F185C(u16);
u8 state;
if(lbl_804DC788[0x414]>=4U)fn_802D87A0((void *)0x90003,lbl_8041F388,arg1);
switch(arg1){
case 5:case 8:
fn_802FD120(obj,3);
state=6;
obj[0x6c]=state;
fn_802FBA98((void *)obj,0);
break;
case 14:
state=0;
obj[0x6c]=state;
fn_802F7F64((u32)obj);
break;
case 3:
fn_802FB924((void *)obj,0);
if(M2C_FIELD(obj,u8 *,0x6d))fn_802F185C(M2C_FIELD(obj,u16 *,0x68));
fn_802F7F64((u32)obj);
break;
case 4:case 6:case 7:case 9:case 10:case 11:case 12:case 13:
default:
if(lbl_804DC788[0x414]>=4U)fn_802D87C0((void *)0x90003,lbl_8041F238,arg1,M2C_FIELD(obj,u8 *,0x6c));
break;
}
}

#pragma push
#pragma global_optimizer on
#pragma switch_tables on
#pragma optimization_level 2
void fn_802F9E4C(M2C_UNK arg0, M2C_UNK arg1, s16 *arg2) {
#pragma optimization_level 3
    extern u8 lbl_804DC788[], lbl_8041F3DC[], lbl_8041F238[];
    void fn_802D87A0(void *, const void *, u32);
    void fn_802D87C0(void *, const void *, u32, u32);
    s32 fn_802F185C(u16);
    u16 fn_802F1310(s32, void *);
    void fn_802F9548(void *, u16);
    void fn_802F725C(void *, u16);
    void fn_802FD098(u8 *);
    void fn_802FB924(void *, s32);
    M2C_UNK fn_802D5CB0(s32);
    void fn_802FB9D4(void *, s32, s32);
    void fn_802F7F64(u32);

    if (lbl_804DC788[0x414] >= 4U) {
        fn_802D87A0((void *)0x90003, lbl_8041F3DC, arg1);
    }
    switch ((u32)arg1) {
    case 1:
    case 2:
    case 5: {
        u16 h;
        u8 zero, one;
        fn_802F185C(M2C_FIELD(arg0, u16 *, 0x68));
        if (M2C_FIELD(arg0, u8 *, 0x70)) {
            h = fn_802F1310(3, (u8 *)arg0 + 0x62);
            M2C_FIELD(arg0, u16 *, 0x68) = h;
            if (!h) {
                fn_802F725C((void *)arg0, 1);
            } else {
                fn_802F9548((void *)arg0, h);
                zero = 0;
                one = 1;
                M2C_FIELD(arg0, u8 *, 0x70) = zero;
                M2C_FIELD(arg0, u8 *, 0x6e) = zero;
                M2C_FIELD(arg0, u8 *, 0x6f) = zero;
                M2C_FIELD(arg0, u8 *, 0x6c) = one;
            }
        } else {
            fn_802FD098((u8 *)arg0);
        }
        break;
    }
    case 3:
        fn_802FB924((void *)arg0, 0);
        break;
    case 4:
        fn_802D5CB0((s32)arg2);
        fn_802FB9D4((void *)arg0, 0, 0);
        break;
    case 6:
        M2C_FIELD(arg0, u8 *, 0x70) = 1;
        break;
    case 14: {
        u32 a = (u32)arg0;
        M2C_FIELD(arg0, u8 *, 0x6c) = 0;
        fn_802F7F64(a);
        break;
    }
    case 8:
        break;
    default:
        if (lbl_804DC788[0x414] >= 4U) {
            fn_802D87C0((void *)0x90003, lbl_8041F238, arg1, M2C_FIELD(arg0, u8 *, 0x6c));
        }
        break;
    }
}
#pragma pop

#pragma pop
#pragma push
#pragma scheduling 603
void fn_802F9FC4(void *arg0,u16 *arg1) {
void fn_802F725C(void *,u16);
s32 fn_802F185C(u16);
void fn_802FD098(u8 *);
void fn_802FB874(void *,s32);
extern u8 lbl_804DC788[],lbl_8041F440[];
u16 n;
if(lbl_804DC788[0x414]>=4U) fn_802D87C0((void*)0x90003,lbl_8041F440,(u32)arg1,arg1 ? *arg1 : 0);
if((n=*arg1)!=0) {
if(M2C_FIELD(arg0,u8*,0x6D)) {fn_802F725C(arg0,n);fn_802F185C(M2C_FIELD(arg0,u16*,0x68));}
fn_802FD098(arg0);
return;
}
M2C_FIELD(arg0,u8*,0x6E)=1;
if(M2C_FIELD(arg0,u8*,0x6C)==2 && M2C_FIELD(arg0,u8*,0x6F)) {
if(M2C_FIELD(arg0,u8*,0x6D)) {
M2C_FIELD(arg0,u8*,0x6C)=3;
fn_802FB874(arg0,n);
return;
}
M2C_FIELD(arg0,u8*,0x6C)=4;
}
}
#pragma pop

void fn_802FB874(void *, s32);
static inline u8 *BteSetState802FA0B8(u8 *p, u8 v) { u8 *r = p; p[0x6C] = v; return r; }
static inline u8 *BteClearMsg802FA0B8(u8 *p) { p[2] = 0; p[0x20] = 0; p[6] = 0; *(u16 *)p = 0; return p; }
#pragma push
#pragma dont_inline off
#pragma opt_lifetimes off
void fn_802FA0B8(void *arg0, void *arg1) {
    extern u8 lbl_804DC788[];
    extern u8 lbl_8041F464[];

    if (lbl_804DC788[0x414] >= 4) {
        fn_802D87A0((void *) 0x90003, lbl_8041F464, (u32) arg1);
    }
    M2C_FIELD(arg0, u16 *, 0x6A) = M2C_FIELD(arg1, u8 *, 2) ? (u16)(M2C_FIELD(arg1, u16 *, 4) - 6) : (u16)0x29A;
    M2C_FIELD(arg1, u8 *, 2) = 0;
    M2C_FIELD(arg1, u8 *, 0x20) = 0;
    M2C_FIELD(arg1, u8 *, 6) = 0;
    M2C_FIELD(arg1, u16 *, 0) = 0;
    fn_802F178C(M2C_FIELD(arg0, u16 *, 0x68), arg1);
    M2C_FIELD(arg0, u8 *, 0x6F) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x6C) == 2 && M2C_FIELD(arg0, u8 *, 0x6E)) {
        if (M2C_FIELD(arg0, u8 *, 0x6D)) {
            M2C_FIELD(arg0, u8 *, 0x6C) = 3;
            fn_802FB874(arg0, 0);
        } else {
            M2C_FIELD(arg0, u8 *, 0x6C) = 4;
        }
    }
}
#pragma pop
void fn_802FA1A8(void *arg0,M2C_UNK arg1,M2C_UNK arg2) {
 void fn_802FA238();
 void fn_802FA3AC();
 void fn_802FA548();
 void fn_802FA704();
 void fn_802FA854();
 void fn_802FAA40();
 extern u8 lbl_804DC788[],lbl_8041F480[];
 if(arg0==0) {
  if(lbl_804DC788[0x414]>=2U) fn_802D87A0((void*)0x90001,lbl_8041F480,arg1);
  return;
 }
 switch(M2C_FIELD(arg0,u8*,0x68)) {
 case 0: fn_802FA238(arg0,arg1,arg2); return;
 case 1: fn_802FA3AC(arg0,arg1,arg2); return;
 case 2: fn_802FA704(arg0,arg1,arg2); return;
 case 3: fn_802FA548(arg0,arg1,arg2); return;
 case 4: fn_802FA854(arg0,arg1,arg2); return;
 case 5: fn_802FAA40(arg0,arg1,arg2); return;
 }
}

#pragma push
#pragma global_optimizer off
void fn_802FA238(void *arg0,u32 arg1,void *arg2){
extern u8 lbl_804DC788[],lbl_8041F494[],lbl_8041F4B4[];
void fn_802FD418(void *);
void fn_802FB9D4(void *,s32,s32);
M2C_UNK fn_802D5CB0(s32);
void fn_802F8004(u32);
void fn_802FD3C4(void *,void *,s8);
void fn_802E7030(void *,s32,s32,s32,u32,void (*)(void *,void *,s8),void *);
switch(arg1){
case 9:
M2C_FIELD(arg0,u8 *,0x68)=2;
fn_802E7030(M2C_FIELD(arg0,u8 **,0x6c)+0x62,3,1,3,(u32)M2C_FIELD(arg0,u8 *,0xd)>>1,fn_802FD3C4,arg0);
break;
case 13:return;
case 14:fn_802D5CB0((s32)arg2);goto invalid;
case 0:
M2C_FIELD(arg0,u8 *,0x68)=3;
fn_802E7030(M2C_FIELD(arg0,u8 **,0x6c)+0x62,3,0,3,(u32)M2C_FIELD(arg0,u8 *,0xd)>>1,fn_802FD3C4,arg0);
break;
case 1:return;
case 2:fn_802FD418(arg0);break;
case 4:
fn_802D5CB0((s32)arg2);
fn_802FB9D4(M2C_FIELD(arg0,void **,0x6c),M2C_FIELD(arg0,u8 *,0xd),0);
break;
case 3:
fn_802FB9D4(M2C_FIELD(arg0,void **,0x6c),M2C_FIELD(arg0,u8 *,0xd),0);
break;
case 5:
fn_802F8004(M2C_FIELD(arg0,u32 *,0x6c));
if(lbl_804DC788[0x414]>=1U)fn_802D87C0((void *)0x90000,lbl_8041F494,M2C_FIELD(arg0,u8 *,0x68),arg1);
break;
default:
invalid:
if(lbl_804DC788[0x414]>=2U)fn_802D87A0((void *)0x90001,lbl_8041F4B4,arg1);
break;
}
}

#pragma push
#pragma opt_propagation off
typedef struct BteStateA3AC { u8 pad[0x68]; u8 state; u8 pad69[3]; void *connection; } BteStateA3AC;
#pragma optimization_level 4
#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_lifetimes off
void fn_802FA3AC(void *arg0,u32 arg1,void *arg2) {
extern u8 lbl_804DC788[],lbl_8041F494[],lbl_8041F514[];
void fn_802FD418(void *);
void fn_802FBA98(void *,s32);
void fn_802FB924(void *,s32);
void fn_802F784C(void *,s32,u32,s32);
M2C_UNK fn_802FD1EC(void*,s32);
M2C_UNK fn_802FD26C(void*);
M2C_UNK fn_802D5CB0(s32);
void *p;
void *self=arg0;
switch(arg1){
case 9: case 11:
if(lbl_804DC788[0x414]>=1U) fn_802D87C0((void*)0x90000,lbl_8041F494,M2C_FIELD(arg0,u8*,0x68),arg1);
break;
case 12:
fn_802FD1EC(arg0,3);
fn_802FBA98(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd));
M2C_FIELD(arg0,u8*,0x69)=0;
M2C_FIELD(arg0,u8*,0x68)=5;
break;
case 13: fn_802FD418(arg0);break;
case 14: fn_802D5CB0((s32)arg2);goto invalid;
case 1:
fn_802FD26C(arg0);
p=M2C_FIELD(arg0,void**,0x6c);
M2C_FIELD(arg0,u8*,0x68)=4;
fn_802F784C(p,M2C_FIELD(arg0,u8*,0xd),M2C_FIELD(p,u16*,0x6a),0);
break;
case 2:
fn_802F784C(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd),M2C_FIELD(M2C_FIELD(arg0,void**,0x6c),u16*,0x6a),1);
fn_802FD418(arg0);break;
case 3:
fn_802FB924(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd));
fn_802F784C(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd),M2C_FIELD(M2C_FIELD(arg0,void**,0x6c),u16*,0x6a),1);
fn_802FD418(arg0);break;
case 0:
fn_802FB924(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd));
break;
case 4: fn_802D5CB0((s32)arg2);break;
case 5:
p=M2C_FIELD(arg0,void**,0x6c);
M2C_FIELD(self,u8*,0x68)=0;
fn_802F784C(p,M2C_FIELD(arg0,u8*,0xd),M2C_FIELD(p,u16*,0x6a),1);
break;
default:
invalid:
if(lbl_804DC788[0x414]>=2U)fn_802D87A0((void*)0x90001,lbl_8041F514,arg1);
break;
}
}
#pragma opt_lifetimes reset
#pragma pop
#pragma optimization_level 3
#pragma optimization_level 3
#pragma scheduling 7400
void fn_802FA548(u8 *arg0, u32 event, u8 *arg2) {
    extern u8 lbl_804DC788[],lbl_8041F480[];
    void fn_802FB9D4(void *,s32,s32);
    void fn_802FB924(void *,s32);
    void fn_802FD418(void *);
    void fn_802E7454(s32);
    void fn_802F84C4(void *, s32);
    void fn_802D87C0(void *arg0, const void *arg1, u32 arg2, u32 arg3);
    void fn_802D8780(void *arg0, const void *arg1);
    void fn_802D87A0(void *arg0, const void *arg1, u32 arg2);
    void fn_802F770C(u8 *arg0, u32 arg1, u32 arg2);
    M2C_UNK fn_802F7EFC(void *arg0,s32 arg1);
    M2C_UNK fn_802D5CB0(s32);
    struct Ptr { void *value; } conn;
    u8 *str = lbl_8041F480;
    switch (event) {
    case 15:
        if (arg2[0] != 0) {
            if (*(void **)(arg0 + 0x6C) != 0) {
                fn_802FB9D4(*(void **)(arg0 + 0x6C), arg0[0xD], 1);
                fn_802F84C4(arg0, 15);
            }
        } else {
            fn_802F770C(*(u8 **)(arg0 + 0x6C), arg0[0xD], *(u16 *)(*(u8 **)(arg0 + 0x6C) + 0x6A));
        }
        break;
    case 9:
    case 12:
        if (lbl_804DC788[0x414] >= 1U) fn_802D87C0((void *)0x90000, str + 0x14, arg0[0x68], event);
        break;
    case 13:
        fn_802E7454((s32)(*(u8 **)(arg0 + 0x6C) + 0x62));
        fn_802FD418(arg0);
        break;
    case 14:
        if (lbl_804DC788[0x414] >= 1U) fn_802D8780((void *)0x90000, str + 0xFC);
        fn_802D5CB0((s32)arg2);
        break;
    case 0:
        return;
    case 3:
        fn_802E7454((s32)(*(u8 **)(arg0 + 0x6C) + 0x62));
        conn = *(struct Ptr *)(arg0 + 0x6C);
        arg0[0x68] = 0;
        fn_802FB924(conn.value, arg0[0xD]);
        fn_802F7EFC(*(void **)(arg0 + 0x6C), arg0[0xD]);
        break;
    case 4:
        fn_802D5CB0((s32)arg2);
        break;
    case 11:
        if (arg2[0] != 0) {
            if (*(void **)(arg0 + 0x6C) != 0)
                fn_802FB9D4(*(void **)(arg0 + 0x6C), arg0[0xD], 1);
        } else {
            fn_802FB924(*(void **)(arg0 + 0x6C), arg0[0xD]);
            arg0[0x68] = 4;
        }
        break;
    default:
        if (lbl_804DC788[0x414] >= 2U) fn_802D87A0((void *)0x90001, str + 0x128, event);
        break;
    }
}
#pragma optimization_level 4

#pragma pop

#pragma push
#pragma optimization_level 4
#pragma switch_tables on
#pragma optimize_for_size off
#pragma switch_minimum_density 0
#pragma push
#pragma global_optimizer off
void fn_802FA704(u8 *arg0,u32 arg1,u8 *arg2) {
 extern u8 lbl_804DC788[],lbl_8041F480[];
 void fn_802F784C();
 void fn_802FD418(void*);
 void fn_802FB874(void*,s32);
 M2C_UNK fn_802FD1EC(void*,s32);
 void fn_802E7454(s32);
 M2C_UNK fn_802D5CB0(s32);
 u8 *str=lbl_8041F480;
 switch(arg1) {
 case 15:
 if(arg2[0]) {
 fn_802F784C(*(void**)(arg0+0x6C),arg0[0xD],0,0x70);
 fn_802FD418(arg0);
 }else{
 fn_802FB874(*(void**)(arg0+0x6C),arg0[0xD]);
 fn_802FD1EC(arg0,60);
 arg0[0x68]=1;
 }
 break;
 case 0:case 9:
 if(lbl_804DC788[0x414]>=1U) fn_802D87C0((void*)0x90000,str+0x14,arg0[0x68],arg1);
 break;
 case 12:
 fn_802E7454((s32)(*(u8**)(arg0+0x6C)+0x62));
 fn_802FD418(arg0);
 break;
 case 14:
 if(lbl_804DC788[0x414]>=1U) fn_802D8780((void*)0x90000,str+0x198);
 fn_802D5CB0((s32)arg2);
 break;
 case 4:
 fn_802D5CB0((s32)arg2);
 break;
 default:
 if(lbl_804DC788[0x414]>=2U) fn_802D87A0((void*)0x90001,str+0x1C8,arg1);
 break;
 }
}
#pragma pop

#pragma push
#pragma scheduling 7400
void fn_802FA854(void *arg0,u32 arg1,void *arg2) {
extern u8 lbl_804DC788[],lbl_8041F494[],lbl_8041F6B8[];
M2C_UNK fn_802FD1EC(void*,s32);
void fn_802FBA98(void*,s32);
void fn_802FD418(void*);
void fn_802FBB48(void*,s32,void*);
void fn_802FD5FC(void*);
void fn_802FB924(void*,s32);
M2C_UNK fn_802F7EFC(void*,s32);
void fn_802F8004(u32);
switch(arg1) {
case 9:
if(lbl_804DC788[0x414]>=1U) fn_802D87C0((void*)0x90000,lbl_8041F494,M2C_FIELD(arg0,u8*,0x68),arg1);
break;
case 12:
fn_802FD1EC(arg0,3);
fn_802FBA98(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd));
M2C_FIELD(arg0,u8*,0x69)=0;M2C_FIELD(arg0,u8*,0x68)=5;
break;
case 13:fn_802FD418(arg0);break;
case 14:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x6c),u8*,0x72)==2 &&
M2C_FIELD(arg2,u16*,2)<M2C_FIELD(arg0,u16*,0x14) &&
!M2C_FIELD(arg0,u8*,0x3d) &&
M2C_FIELD(arg0,u16*,0x9c)>M2C_FIELD(arg0,u16*,0x9a)) {
M2C_FIELD(arg2,u16*,6)=(u8)(M2C_FIELD(arg0,u16*,0x9c)-M2C_FIELD(arg0,u16*,0x9a));
M2C_FIELD(arg0,u16*,0x9a)=M2C_FIELD(arg0,u16*,0x9c);
} else M2C_FIELD(arg2,u16*,6)=0;
fn_802FBB48(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd),arg2);
fn_802FD5FC(arg0);break;
case 1:return;
case 0:fn_802FB924(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd));break;
case 2:
fn_802F7EFC(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd));
fn_802FD418(arg0);break;
case 3: {
u8 dlci=M2C_FIELD(arg0,volatile u8*,0xd);
M2C_FIELD(arg0,u8*,0x68)=0;
fn_802FB924(M2C_FIELD(arg0,void**,0x6c),dlci);
fn_802F7EFC(M2C_FIELD(arg0,void**,0x6c),M2C_FIELD(arg0,u8*,0xd));break;
}
case 4:fn_802F809C(M2C_FIELD(arg0,s32*,0x6c),M2C_FIELD(arg0,u8*,0xd),arg2);break;
case 5:
fn_802F8004(M2C_FIELD(arg0,u32*,0x6c));
if(lbl_804DC788[0x414]>=1U)fn_802D87C0((void*)0x90000,lbl_8041F494,M2C_FIELD(arg0,u8*,0x68),arg1);break;
default:
if(lbl_804DC788[0x414]>=2U)fn_802D87A0((void*)0x90001,lbl_8041F6B8,arg1);break;
}
}
#pragma pop

#pragma pop
void fn_802FAA40(void *arg0,u32 arg1,void *arg2) {
extern u8 lbl_804DC788[], lbl_8041F494[], lbl_8041F718[];
void fn_802FD418(void *);
void fn_802FB9D4(void *,s32,s32);
M2C_UNK fn_802D5CB0(s32);
switch(arg1) {
case 9: case 11:
if(lbl_804DC788[0x414]>=1U) fn_802D87C0((void*)0x90000,lbl_8041F494,M2C_FIELD(arg0,u8*,0x68),arg1);
break;
case 13: fn_802FD418(arg0);break;
case 14: fn_802D5CB0((s32)arg2);break;
case 1: M2C_FIELD(M2C_FIELD(arg0,void **,0x6c),u8*,0x74)=1;
case 2: fn_802FD418(arg0);break;
case 0: fn_802FB9D4(M2C_FIELD(arg0,void **,0x6c),M2C_FIELD(arg0,u8*,0xd),1);break;
case 3: fn_802FB9D4(M2C_FIELD(arg0,void **,0x6c),M2C_FIELD(arg0,u8*,0xd),1);break;
case 4: fn_802D5CB0((s32)arg2);fn_802FB9D4(M2C_FIELD(arg0,void **,0x6c),M2C_FIELD(arg0,u8*,0xd),0);break;
case 5: fn_802FD418(arg0);break;
default: if(lbl_804DC788[0x414]>=2U)fn_802D87A0((void*)0x90001,lbl_8041F718,arg1);break;
}
}

void fn_802FAB5C(void *arg0,s32 arg1,u8 *arg2) {
 
 void fn_802FB9D4(void*,s32,s32);M2C_UNK fn_802FD26C(void*);
 extern u8 lbl_804DC788[];
 u8 id=arg2[0]; u8 *p; u8 flags;
 if(arg1) {
 if(M2C_FIELD(arg0,u8*,0x6C)!=6){fn_802F7458(arg0,id,M2C_FIELD(arg2,u16*,0xE),arg2[0xA],arg2[0x11]);return;}
 fn_802FB9D4(arg0,id,0);
 if(lbl_804DC788[0x414]>=2U)fn_802D8780((void*)0x90001,lbl_8041F780);
 }else{
 p=fn_802F88B0((s32)arg0,id);
 if(!p || !((flags=p[0x69])&1))return;
 {p[0x69]=flags&0xFE;fn_802FD26C(p);fn_802F7608(arg0,id,M2C_FIELD(arg2,u16*,0xE),arg2[0xA],arg2[0x11]);}
 }
}

#pragma scheduling 7450
#pragma scheduling 7450
void fn_802FAC44(void *arg0,s32 arg1,s32 arg2,u8 *arg3) {
void *fn_802F88B0(s32,u32);
void fn_802FB2A4(void*,void*);
M2C_UNK fn_802FC0A0(void*,s32,s32,s32,s32);
M2C_UNK fn_802FD1EC(void*,s32);
M2C_UNK fn_802FD26C(void*);

void *memcpy(void*,const void*,u32);
M2C_UNK memset(void*,s32,s32);
BtePortParameters params;
u8 *p;
u32 b,a;
u32 d,c;
u32 f,e;
p=fn_802F88B0((s32)arg0,arg3[0]);
if(!p) {
if(arg1) {
memset(&params,0,9);
fn_802FB2A4(&params,arg3);
fn_802F7990(arg0,arg3[0],&params,M2C_FIELD(arg3,u16*,0x12));
}
return;
}
if(arg1 && arg2) {
{
a=((BtePortParameters*)(p+0x51))->baud;b=((BtePortParameters*)(p+0x51))->dataBits;((volatile BtePortParameters*)&params)->baud=a;((volatile BtePortParameters*)&params)->dataBits=b;
a=((BtePortParameters*)(p+0x51))->stopBits;b=((BtePortParameters*)(p+0x51))->parity;((volatile BtePortParameters*)&params)->stopBits=a;((volatile BtePortParameters*)&params)->parity=b;
a=((BtePortParameters*)(p+0x51))->parityType;b=((BtePortParameters*)(p+0x51))->flow;((volatile BtePortParameters*)&params)->parityType=a;((volatile BtePortParameters*)&params)->flow=b;
a=((BtePortParameters*)(p+0x51))->xon;b=((BtePortParameters*)(p+0x51))->xoff;((volatile BtePortParameters*)&params)->xon=a;((volatile BtePortParameters*)&params)->xoff=b;
params.mask=((BtePortParameters*)(p+0x51))->mask;
}
fn_802FC0A0(arg0,arg3[0],0,(s32)(p+0x51),0);
return;
}
{
c=((BtePortParameters*)(p+0x51))->baud;d=((BtePortParameters*)(p+0x51))->dataBits;((volatile BtePortParameters*)&params)->baud=c;((volatile BtePortParameters*)&params)->dataBits=d;
c=((BtePortParameters*)(p+0x51))->stopBits;d=((BtePortParameters*)(p+0x51))->parity;((volatile BtePortParameters*)&params)->stopBits=c;((volatile BtePortParameters*)&params)->parity=d;
c=((BtePortParameters*)(p+0x51))->parityType;d=((BtePortParameters*)(p+0x51))->flow;((volatile BtePortParameters*)&params)->parityType=c;((volatile BtePortParameters*)&params)->flow=d;
c=((BtePortParameters*)(p+0x51))->xon;d=((BtePortParameters*)(p+0x51))->xoff;((volatile BtePortParameters*)&params)->xon=c;((volatile BtePortParameters*)&params)->xoff=d;
params.mask=((BtePortParameters*)(p+0x51))->mask;
}
fn_802FB2A4(&params,arg3);
if(arg1) {
fn_802F7990(arg0,arg3[0],&params,M2C_FIELD(arg3,u16*,0x12));
return;
}
p=fn_802F88B0((s32)arg0,arg3[0]);
if(!p || !(p[0x69]&6)) return;
{
fn_802FD26C(p);
if(p[0x69]&2) {
p[0x69]&=~2;
{
e=((volatile BtePortParameters*)&params)->baud;f=((volatile BtePortParameters*)&params)->dataBits;((volatile BtePortParameters*)(p+0x51))->baud=e;((volatile BtePortParameters*)(p+0x51))->dataBits=f;
e=((volatile BtePortParameters*)&params)->stopBits;f=((volatile BtePortParameters*)&params)->parity;((volatile BtePortParameters*)(p+0x51))->stopBits=e;((volatile BtePortParameters*)(p+0x51))->parity=f;
e=((volatile BtePortParameters*)&params)->parityType;f=((volatile BtePortParameters*)&params)->flow;((volatile BtePortParameters*)(p+0x51))->parityType=e;((volatile BtePortParameters*)(p+0x51))->flow=f;
e=((volatile BtePortParameters*)&params)->xon;f=((volatile BtePortParameters*)&params)->xoff;((volatile BtePortParameters*)(p+0x51))->xon=e;((volatile BtePortParameters*)(p+0x51))->xoff=f;
((BtePortParameters*)(p+0x51))->mask=params.mask;
}
if(params.flow==12 || params.flow==48) M2C_FIELD(arg3,u16*,0x12)=0x3f7f;
else {
p[0x56]=12;
p[0x69]|=4;
fn_802FC0A0(arg0,arg3[0],1,(s32)(p+0x51),0xc00);
fn_802FD1EC(p,60);
return;
}
} else p[0x69]&=~4;
if((M2C_FIELD(arg3,u16*,0x12)&0xc00)==0xc00 || (M2C_FIELD(arg3,u16*,0x12)&0x3000)==0x3000) {
fn_802F7AE0(arg0,p[0xd],(s32)&params,0);
return;
}
if(p[0x56]==12) {
p[0x56]=48;p[0x69]|=4;
fn_802FC0A0(arg0,arg3[0],1,(s32)(p+0x51),0x3000);
fn_802FD1EC(p,60);
return;
} else if(p[0x56]==48) {
p[0x56]=0;
fn_802F7AE0(arg0,p[0xd],(s32)&params,0);
}
}
}

#pragma push
#pragma global_optimizer on
#pragma optimization_level 4
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma push
#pragma global_optimizer on
#pragma optimization_level 4
#pragma scheduling 750
#pragma opt_propagation on
void fn_802FAF50(void *arg0,s32 arg1,u8 *arg2) {
    void *fn_802F88B0(s32,u32);
    void fn_802F7BF8(void *,u8,void *);
    Ret802FBED0 fn_802FBED0(s32,s32,s32,s32);
    M2C_UNK fn_802FD26C(void *);
    u8 flags=arg2[9];
    u8 *p=fn_802F88B0((s32)arg0,arg2[0]);
    u8 data[5];
    u8 v;
    if(p) {
        data[0]=0;
        if(flags&4) data[0]|=1;
        if(flags&8) data[0]|=2;
        if(flags&0x40) data[0]|=4;
        if(flags&0x80) data[0]|=8;
        data[4]=(flags>>1)&1;
        v=arg2[10]?arg2[11]:0;
        data[1]=v;
        data[2]=0;
        data[3]=1;
        if(arg1 != data[2]) {
            fn_802FBED0((s32)arg0,arg2[0],0,(s32)data);
            if((*(u8 **)(p+0x6C))[0x72]!=2) {
                u8 value=data[4];
                p[0x63]=value;
                if(value!=p[0x24]) fn_802F829C(arg0,arg2[0],(u8)(value==0));
            }
            fn_802F7BF8(arg0,arg2[0],data);
        } else if(p[0x69]&8) {
            p[0x69]=p[0x69]&~8;
            fn_802FD26C(p);
            fn_802F7D70(*(void **)(p+0x6C),p[0xD],data);
        }
    }
}
#pragma scheduling reset
#pragma pop
#pragma scheduling reset
#pragma pop

#pragma pop

#pragma push
#pragma opt_strength_reduction off
#pragma global_optimizer off
void fn_802FB0BC(s32 arg0,s32 arg1,u8 *arg2) {
void fn_802FBFF0(s32,s32,s32,s32);
M2C_UNK fn_802FD26C(void*);
void *p; u8 flags;
if(arg1) {
fn_802F7E34(arg0,arg2[0],arg2[9]);
fn_802FBFF0(arg0,arg2[0],0,arg2[9]);
} else {
p=fn_802F88B0(arg0,arg2[0]);
if(!p || !((flags=M2C_FIELD(p,u8*,0x69))&16)) return;
M2C_FIELD(p,u8*,0x69)=flags&~16;fn_802FD26C(p);
}
}
#pragma pop
void fn_802FB148(void) {

}

void fn_802FB14C(s32 arg0, s32 arg1) {
    M2C_UNK fn_802D5CB0(s32);
    fn_802D5CB0(arg1);
}

#pragma global_optimizer reset
void fn_802FB154(void *arg0,s32 arg1) {
void fn_802FBDC8(void*,s32);
extern u8 lbl_804DC788[];
if(arg1) { lbl_804DC788[0x64]=0; fn_802FBDC8(arg0,0); if(!M2C_FIELD(arg0,u8*,0x73)) fn_802F829C(arg0,0,1); }
}

void fn_802FB1B8(void *arg0,s32 arg1) {
void fn_802FBE4C(void*,s32);
extern u8 lbl_804DC788[];
if(arg1) { lbl_804DC788[0x64]=1; if(!M2C_FIELD(arg0,u8*,0x73)) fn_802F829C(arg0,0,0); fn_802FBE4C(arg0,0); }
}

void fn_802FB21C(void *arg0, s32 arg1) {
    M2C_UNK fn_802FD638(void *, M2C_UNK);
    extern u8 lbl_804DC788[];

    M2C_FIELD(arg0, u8 *, 0x73) = (u8) arg1;
    if (arg1 == 0) {
        fn_802FD638(arg0, 0);
    }
    if (M2C_FIELD(lbl_804DC788, u8 *, 0x64) == 0) {
        if (arg1 == 0) {
            fn_802F829C(arg0, 0, 1);
            return;
        }
        fn_802F829C(arg0, 0, 0);
    }
}

void fn_802FB2A4(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 0x12) & 1) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 0xA);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 2) {
        M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 0xB);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 4) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 8) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 0xD);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x10) {
        M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0xE);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x3F00) {
        M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 0xF);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x20) {
        M2C_FIELD(arg0, u8 *, 7) = (u8) M2C_FIELD(arg1, u8 *, 0x10);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x40) {
        M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 0x11);
    }
}

void fn_802FB348(M2C_UNK arg0, s16 arg1) {
    M2C_UNK fn_802F9564(M2C_UNK, M2C_UNK, s16 *);
    s16 sp8;

    sp8 = arg1;
    fn_802F9564(arg0, 7, &sp8);
}

void fn_802FB374(void *arg0, s32 arg1) {
    
    void *fn_802F88B0();
    void fn_802FA1A8(void *, M2C_UNK, M2C_UNK);
    void *temp;

    temp = fn_802F88B0();
    if ((u8) M2C_FIELD(arg0, u8 *, 0x6C) != 5) {
        fn_802F784C(arg0, arg1, 0, 1);
        return;
    }
    fn_802FA1A8(temp, 9, 0);
}

void fn_802FB3DC(void *arg0, s32 arg1, M2C_UNK arg2, u16 arg3) {
    M2C_UNK fn_802F7EFC(void *, s32);
    void *fn_802F88B0();
    void fn_802FA1A8(void *, M2C_UNK, M2C_UNK);
    void *temp;
    u16 sp8;

    sp8 = arg3;
    temp = fn_802F88B0();
    if (((u8) M2C_FIELD(arg0, u8 *, 0x6C) != 5) && ((s32) sp8 == 0)) {
        fn_802F7EFC(arg0, arg1);
        return;
    }
    fn_802FA1A8(temp, 0xB, (M2C_UNK) &sp8);
}

typedef void Ret802FBCE0;
void fn_802FB44C(void *arg0,s32 arg1,s32 arg2) {
 Ret802FBCE0 fn_802FBCE0(void*,s32,s32,s32,s32,s32);
 M2C_UNK fn_802FD1EC(void*,s32);
 u8 *p=fn_802F88B0((s32)arg0,arg1);
 u8 mode; u16 limit; u8 credit; s32 mask;
 if(M2C_FIELD(arg0,u8*,0x6C)!=5){p[0xE]=0xD;return;}
 {u8 value=M2C_FIELD(arg0,u8*,0x72); mode=2;
 if(value)mode=value;}
 if(mode==2){
 u16 value=M2C_FIELD(p,u16*,0x9C);
 mask=0xF0;limit=7;
 if(value<7U)limit=value;
 credit=limit;M2C_FIELD(p,u16*,0x9A)=credit;
 }else{mask=0;credit=0;}
 p[0x69]|=1;
 fn_802FBCE0(arg0,arg1,1,arg2,mask,credit);
 fn_802FD1EC(p,0x3C);
}

void fn_802FB52C(void *a,s32 b,s32 c,s32 d,s32 e) {
Ret802FBCE0 fn_802FBCE0(void*,s32,s32,s32,s32,s32);
if(M2C_FIELD(a,u8*,0x6C)!=5) return;
fn_802FBCE0(a,b,0,c,d,e);
}

void fn_802FB554(void *arg0, s32 arg1, s32 arg2) {
    
    void *fn_802F88B0();
    M2C_UNK fn_802FC0A0(void *, s32, M2C_UNK, s32, M2C_UNK);
    M2C_UNK fn_802FD1EC(void *, M2C_UNK);
    void *temp_r31;
    void *temp_r3;

    temp_r3 = fn_802F88B0();
    temp_r31 = temp_r3;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x6C) != 5) {
        fn_802F7AE0(arg0, arg1, 0, 1);
        return;
    }
    if (arg2 == 0) {
        M2C_FIELD(temp_r3, u8 *, 0x69) = (u8) (M2C_FIELD(temp_r3, u8 *, 0x69) | 2);
    } else {
        M2C_FIELD(temp_r3, u8 *, 0x69) = (u8) (M2C_FIELD(temp_r3, u8 *, 0x69) | 4);
    }
    fn_802FC0A0(arg0, arg1, 1, arg2, 0x3F7F);
    fn_802FD1EC(temp_r31, 0x3C);
}

void fn_802FB610(void *a,s32 b,s32 c,s32 d) {
M2C_UNK fn_802FC0A0(void*,s32,s32,s32,s32);
if(M2C_FIELD(a,u8*,0x6C)!=5) return;
fn_802FC0A0(a,b,0,c,d);
}

#pragma opt_strength_reduction off
void fn_802FB630(s32 a,s32 b,s32 c) {
Ret802FBED0 fn_802FBED0(s32,s32,s32,s32);
M2C_UNK fn_802FD1EC(void*,s32);
void *p=fn_802F88B0(a,b);
if(M2C_FIELD(p,u8*,2)!=2 || (u32)M2C_FIELD(p,u8*,0x68)!=4) return;
{
{
M2C_FIELD(p,u8*,0x64)|=1;
M2C_FIELD(p,u8*,0x69)|=8;
fn_802FBED0(a,b,1,c);
fn_802FD1EC(p,0x3C);

}
}
}
#pragma push
#pragma opt_strength_reduction off
#pragma push
#pragma opt_lifetimes off
void fn_802FB6D4(s32 a,s32 b,s32 c) {
Ret802FBED0 fn_802FBED0(s32,s32,s32,s32);
M2C_UNK fn_802FD1EC(void*,s32);
u8 *p=fn_802F88B0(a,b);
if(p[2]!=2 || p[0x68]!=4) return;
*(u8*)((s32)(p+0x5A)+4)=!c;
p[0x69]|=8;
fn_802FBED0(a,b,1,(s32)(p+0x5A));
fn_802FD1EC(p,0x3C);
}
#pragma pop
#pragma push
#pragma global_optimizer off
void fn_802FB778(s32 arg0,s32 arg1,s32 arg2) {
void *fn_802F88B0();
void fn_802FBFF0(s32,s32,s32,s32);
M2C_UNK fn_802FD1EC(void*,s32);
void *p=fn_802F88B0();
if(M2C_FIELD(p,u8*,2)!=2 || (u32)M2C_FIELD(p,u8*,0x68)!=4) return;
{
{
M2C_FIELD(p,u8*,0x69)|=0x10;
fn_802FBFF0(arg0,arg1,1,arg2);
fn_802FD1EC(p,0x3C);
}
}
}
#pragma pop
void fn_802FB810(void *arg0, s32 arg1) {
void *fn_802F88B0();
void fn_802FA1A8(void*,s32,s32);
fn_802FA1A8(fn_802F88B0(),12,0);
}

void fn_802FB83C(s32 a,s32 b,s32 c) {
void *fn_802F88B0();
void fn_802FA1A8(void*,s32,s32);
fn_802FA1A8(fn_802F88B0(),14,c);
}

#pragma push
#pragma opt_strength_reduction reset
void fn_802FB874(void *arg0,s32 arg1) {
void *fn_802D5BC0(s32);
u8 fn_802FCEBC(u16,u8*,u8);
M2C_UNK fn_802FD638(void*,s32);
u8 *p; void *buffer; u32 flag; s32 enabled;
enabled=1;
if(M2C_FIELD(arg0,u8*,0x6D)==0) enabled=0;
flag=(enabled<<1)&0xFE;
buffer=fn_802D5BC0(2);
if(buffer) {
p=(u8*)buffer+0x11;
M2C_FIELD(buffer,u16*,4)=9;
p[1]=0x3F;
p[0]=(flag|1)|((arg1&255)<<2);
p[2]=1;
p[3]=fn_802FCEBC(3,p,0x3F);
M2C_FIELD(buffer,u16*,2)=4;
fn_802FD638(arg0,(s32)buffer);
}
}
#pragma pop

#pragma global_optimizer off
#pragma push
#pragma global_optimizer on
void fn_802FB924(void *arg0,s32 arg1) {
void *fn_802D5BC0(s32);
u8 fn_802FCEBC(u16,u8*,u8);
M2C_UNK fn_802FD638(void*,s32);
u8 *p; void *buffer;
u8 flag=1;
u32 bits;
if(M2C_FIELD(arg0,u8 *,0x6D)!=0) flag=0;
bits=(flag*2)&0xFE;
buffer=fn_802D5BC0(2);
if(buffer) {
p=(u8*)buffer+0x11;
M2C_FIELD(buffer,u16 *,4)=9;
p[1]=0x73;
p[0]=bits|1|((arg1&255)<<2);
p[2]=1;
p[3]=fn_802FCEBC(3,p,0x73);
M2C_FIELD(buffer,u16 *,2)=4;
fn_802FD638(arg0,(s32)buffer);
}
}
#pragma pop

#pragma push
#pragma global_optimizer on
void fn_802FB9D4(void *arg0, s32 arg1, s32 arg2) {
void *fn_802D5BC0(s32);
u8 fn_802FCEBC(u16,u8*,u8);
M2C_UNK fn_802FD638(void*,s32);
u8 *p; void *buffer; u32 flag; s32 enabled; u8 control;
enabled=1;
if(M2C_FIELD(arg0,u8*,0x6D)) enabled=0;
flag=(enabled<<1)&0xFE;
buffer=fn_802D5BC0(2);
if(buffer) {
M2C_FIELD(buffer,u16*,4)=9;
control=(arg2 ? 0x10 : 0)|0xF;
p=(u8*)buffer+0x11;
p[0]=(flag|1)|((arg1<<2)&0x3FC);
p[1]=control;
p[2]=1;
p[3]=fn_802FCEBC(3,p,flag|1);
M2C_FIELD(buffer,u16*,2)=4;
fn_802FD638(arg0,(s32)buffer);
}
}
#pragma pop

#pragma push
#pragma global_optimizer on
#pragma scheduling 604
void fn_802FBA98(void *arg0,s32 arg1) {
void *fn_802D5BC0(s32);
u8 fn_802FCEBC(u16,u8*,u8);
M2C_UNK fn_802FD638(void*,s32);
u8 *p,*buffer;
u32 flag; s32 enabled; u32 address;
enabled=1;
if(M2C_FIELD(arg0,u8 *,0x6D)==0) enabled=0;
flag=(enabled<<1)&0xFE;
buffer=fn_802D5BC0(2);
if(buffer) {
p=(u8*)buffer+0x11;
M2C_FIELD(buffer,u16 *,4)=9;
address=flag|1;
address|=(arg1&255)<<2;
p[0]=address;
p[1]=0x53;
p[2]=1;
p[3]=((u8(*)(u16,u8*))fn_802FCEBC)(3,p);
M2C_FIELD(buffer,u16 *,2)=4;
fn_802FD638(arg0,(s32)buffer);
}
}
#pragma pop

#pragma scheduling 750
#pragma opt_lifetimes on
#pragma push
#pragma scheduling 7400
#pragma opt_lifetimes on
void fn_802FBB48(void *arg0,s32 arg1,void *arg2) {
u8 fn_802FCEBC(u16,u8 *,u8);
M2C_UNK fn_802FD638(void *,s32);
u32 flag;
s32 enabled;
u8 credits;
u8 *data;
u16 n;
BtePacket *p=arg2;
enabled=1;
if(M2C_FIELD(arg0,u8 *,0x6D)==0)enabled=0;
flag=(enabled<<1)&0xFE;
p->offset-=3;
n=p->length;
if(n>127)p->offset--;
if(arg1)credits=(u8)p->layer;
else credits=0;
if(credits)p->offset--;
data=(u8 *)p+8+p->offset;
*data++=flag|1|((u8)arg1<<2);
*data++=(credits?0x10:0)|0xEF;
if(p->length<=127){
*data++=1|((p->length<<1)&0x1FFFE);
p->length+=3;
}else{
*data++=(p->length&0x7F)<<1;
*data++=p->length>>7;
p->length+=4;
}
if(credits){*data++=credits;p->length++;}
data=(u8 *)p+8+(p->length++)+p->offset;
*data=((u8 (*)(u16,u8 *))fn_802FCEBC)(2,(u8 *)p+8+p->offset);
if(!arg1)fn_802FD638(arg0,(s32)p);
else fn_802F19A4(M2C_FIELD(arg0,u16 *,0x68),p);
}
#pragma pop
#pragma scheduling 7450
Ret802FBCE0 fn_802FBCE0(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
 void *fn_802D5BC0(s32); void fn_802FBB48(void *,s32,void *);
 extern u8 lbl_804DC788[];
 u8 *p=fn_802D5BC0(2);
 u8 *out;
 if(p) {
 M2C_FIELD(p,u16 *,4)=12;
 out=p+8+M2C_FIELD(p,u16 *,4);
 out[0]=(arg2?2:0)|0x81;
 out[1]=0x11; out[2]=arg1; out[3]=arg4;
 out+=4;
 if(arg2) *out++=0; else *out++=lbl_804DC788[11];
 out[0]=0; out[1]=arg3; out[2]=(u16)arg3>>8; out[3]=0; out[4]=arg5;
 M2C_FIELD(p,u16 *,2)=10;
 fn_802FBB48(arg0,0,p);
   }
 }
#pragma scheduling reset

#pragma push
#pragma scheduling on
#pragma push
#pragma scheduling 7400
void fn_802FBDC8(void *arg0, s32 arg1) {
    void *fn_802D5BC0(s32);
    void fn_802FBB48(void *, s32, void *);
    u8 *p = fn_802D5BC0(2);
    if (p) {
        M2C_FIELD(p, u16 *, 4) = 12;
        p[20] = 0xA1 | (arg1 ? 2 : 0);
        p[21] = 1;
        M2C_FIELD(p, u16 *, 2) = 2;
        fn_802FBB48(arg0, 0, p);
    }
}
#pragma pop
#pragma push
void fn_802FBE4C(void *arg0, s32 arg1) {
 void *fn_802D5BC0(s32);
 void fn_802FBB48(void *,s32,void *);
 u8 *p;
 void *q;
 p = fn_802D5BC0(2);
 if (p) {
  q = p;
  *(u16 *)(p+4)=12;
  arg1=(arg1?2:0)|0x61;
  p[0x14]=arg1;
  arg1=0;
  p[0x15]=1;
  *(u16 *)(p+2)=2;
  fn_802FBB48(arg0,arg1,q);
 }
}
#pragma pop
#pragma opt_lifetimes reset
Ret802FBED0 fn_802FBED0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
 void *fn_802D5BC0(s32);
 void fn_802FBB48(void*,s32,void*);
 u8 *a3=(u8*)arg3;
 u8 *p;
 u8 f0=a3[0];
 u8 t=a3[1];
 u8 d;
 struct {u8 *p;} cursor;
 u32 n;

 p=fn_802D5BC0(2);
 if(p) {
  n=2+(t!=0);
  M2C_FIELD(p,u16*,4)=12;
  cursor.p=p+20;
  *cursor.p++=(arg2?2:0)|0xE1;
  *cursor.p++=((u8)n*2)|1;
  *cursor.p++=((arg1&255)<<2)|3;
  d=a3[4];
  *cursor.p++=(((f0>>0)&1)?4:0)|(d?2:0)|(((f0>>2)&1)?0x40:0)|(((f0>>3)&1)?0x80:0)|((((f0>>1)&1)?8:0)|1);
  if(t) *cursor.p=(t<<4)|3;
  M2C_FIELD(p,u16*,2)=(u8)n+2;
  fn_802FBB48((void*)arg0,0,p);
 }
}
#pragma pop

void fn_802FBFF0(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_802D5BC0(s32);
void fn_802FBB48(void*,s32,void*);
u8 *p=fn_802D5BC0(2);
if(p) {
M2C_FIELD(p,u16 *,4)=12;
p[20]=(arg2?2:0)|0x51;
p[21]=4+1;
p[22]=((arg1&255)<<2)|3;
p[23]=arg3|1;
M2C_FIELD(p,u16 *,2)=p[21]-1;
fn_802FBB48((void*)arg0,0,p);
}
}
#pragma push
#pragma optimization_level 4
#pragma opt_propagation on
#pragma global_optimizer on
#pragma scheduling 750
#pragma peephole on
s32 fn_802FC0A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 void *fn_802D5BC0(s32);
 void fn_802FBB48(void*,s32,void*);
 u8 *p,*addr;
 u8 *buffer;
 buffer=fn_802D5BC0(2);
 if(buffer) {
  M2C_FIELD(buffer,u16 *,4)=12;
  p=buffer+0x14;
  *p++=(arg2?2:0)|0x91;
  if(arg3==0) {
   *p++=3;
   *p++=((arg1<<2)&0x3FC)|3;
   M2C_FIELD(buffer,u16 *,2)=3;
  } else {
   addr=(u8*)arg3;
   *p++=0x11;
   *p++=((arg1<<2)&0x3FC)|3;
   *p++=addr[0];
   *p++=addr[1]|(addr[2]<<2)|(addr[3]<<3)|(addr[4]<<4);
   *p++=addr[5];
   *p++=addr[7];
   *p++=addr[8];
   *p++=arg4;
   *p++=(arg4>>8)&0xFF;
   M2C_FIELD(buffer,u16 *,2)=0xA;
  }
  fn_802FBB48(arg0,0,buffer);
 }
}
#pragma pop
#pragma global_optimizer off
#pragma global_optimizer off
#pragma global_optimizer off

#pragma push
#pragma scheduling 604
void fn_802FC1BC(void *arg0,s32 arg1,void *arg2) {
void fn_802FBB48(void*,s32,void*);
u32 offset=M2C_FIELD(arg2,u16 *,4);
u8 *src;
u16 i;
u8 *dst,*p;
if(offset<16) {
src=&((u8*)arg2+offset)[M2C_FIELD(arg2,u16 *,2)+7];
dst=(u8*)arg2+M2C_FIELD(arg2,u16 *,2)+23;
for(i=0;i<M2C_FIELD(arg2,u16 *,2);i++) *dst--=*src--;
M2C_FIELD(arg2,u16 *,4)=16;
}
p=(u8*)arg2+8+(M2C_FIELD(arg2,u16 *,4)-=2);
*p++=((arg1 != 0) << 1)|0x21;
*p=(M2C_FIELD(arg2,u16 *,2)*2)|1;
M2C_FIELD(arg2,u16 *,2)+=2;
fn_802FBB48(arg0,0,arg2);
}
#pragma pop

#pragma opt_propagation reset
#pragma push
#pragma opt_lifetimes off
void fn_802FC264(void *arg0,s32 arg1,u8 arg2) {
void *fn_802D5BC0(s32);
u8 fn_802FCEBC(u16,u8*,u8);
M2C_UNK fn_802FD638(void*,s32);
u8 *p,*out;
u32 flag;
u32 command;
u16 len;
flag=1;
if(M2C_FIELD(arg0,u8 *,0x6D)==0) flag=0;
command=(flag*2)&0xFE;
p=fn_802D5BC0(2);
len=9;
if(p) {
out=p+0x11;
M2C_FIELD(p,u16 *,4)=len;
*out++=command|1|((arg1*4)&0x3FC);
*out++=255;
*out++=1;
*out++=arg2;
*out=fn_802FCEBC(2,p+M2C_FIELD(p,u16 *,4)+8,len);
M2C_FIELD(p,u16 *,2)=5;
fn_802FD638(arg0,(s32)p);
}
}
#pragma pop
#pragma opt_propagation off
u8 fn_802FC324(void *a,void *b,void *arg2) {
 u8 *arg0=a,*arg1=b;
 u8 fn_802FCEF4(u16,u8 *,u8);
 u8 *str=lbl_8041F7A8;
 u8 *base=(u8 *)arg2+M2C_FIELD(arg2,u16 *,4);
 u8 *p=base+8;
 u8 *start=p;
 s32 ea,lea,extra; s32 size,offset;
 u16 len=M2C_FIELD(arg2,u16 *,2);
 u8 uihDirection;
 u8 fcs; u8 direction;
 if(len<3U) { if(lbl_804DC788[0x414]>=1U) fn_802D87A0((void *)0x90000,lbl_8041F7A8,len); return 0x32; }
 ea=*p&1; arg1[2]=(*p&2)>>1; arg1[0]=*p++>>2;
 if(!ea) arg1[0]=(u8)(arg1[0]+(*p++<<6));
 arg1[1]=*p&~0x10; arg1[4]=(*p++&0x10)>>4;
 lea=*p&1; len=(u16)(*p++>>1); if(!lea) len=(u16)(len+(*p++<<7));
 extra=(lea==0); extra=(ea==0)+extra;
 M2C_FIELD(arg2,u16 *,2) = (u16)((s32)M2C_FIELD(arg2,u16 *,2)-(extra+4));
 M2C_FIELD(arg2,u16 *,4) = (u16)((s32)M2C_FIELD(arg2,u16 *,4)+(extra+3));
 if(arg0[0x72]==2&&arg1[1]==0xEF&&arg1[0]!=0&&arg1[4]==1) {
 arg1[5]=*p++; size=(s32)M2C_FIELD(arg2,u16 *,2)-1; offset=(s32)M2C_FIELD(arg2,u16 *,4)+1; M2C_FIELD(arg2,u16 *,2)=size; M2C_FIELD(arg2,u16 *,4)=offset;
 } else arg1[5]=0;
 if(M2C_FIELD(arg2,u16 *,2)!=(u16)len) { if(lbl_804DC788[0x414]>=1U) fn_802D87C0((void *)0x90000,str+0x10,M2C_FIELD(arg2,u16 *,2),len); return 0x32; }
 fcs=p[len];
 switch(arg1[1]) {
case 47:
 direction=arg0[0x6D];
 if((direction!=0&&arg1[2]!=0)||(direction==0&&arg1[2]==0)||arg1[4]==0||(u16)len!=0||(arg1[0]!=0&&(arg1[0]<2U||arg1[0]>0x3DU))||!fn_802FCEF4(3,start,fcs)) {
 if(lbl_804DC788[0x414]>=1U) fn_802D8780((void *)0x90000,str+0x24); return 0x32; } return 0;
case 99:
 direction=arg0[0x6D];
 if((direction!=0&&arg1[2]==0)||(direction==0&&arg1[2]!=0)||arg1[4]==0||(u16)len!=0||(arg1[0]!=0&&(arg1[0]<2U||arg1[0]>0x3DU))||!fn_802FCEF4(3,start,fcs)) {
 if(lbl_804DC788[0x414]>=1U) fn_802D8780((void *)0x90000,lbl_8056F730); return 0x32; } return 1;
case 15:
 direction=arg0[0x6D];
 if((direction!=0&&arg1[2]==0)||(direction==0&&arg1[2]!=0)||(u16)len!=0||(arg1[0]!=0&&(arg1[0]<2U||arg1[0]>0x3DU))||!fn_802FCEF4(3,start,fcs)) {
 if(lbl_804DC788[0x414]>=1U) fn_802D8780((void *)0x90000,lbl_8056F738); return 0x32; } return 2;
case 67:
 direction=arg0[0x6D];
 if((direction!=0&&arg1[2]!=0)||(direction==0&&arg1[2]==0)||arg1[4]==0||(u16)len!=0||(arg1[0]!=0&&(arg1[0]<2U||arg1[0]>0x3DU))||!fn_802FCEF4(3,start,fcs)) {
 if(lbl_804DC788[0x414]>=1U) fn_802D8780((void *)0x90000,str+0x30); return 0x32; } return 3;
case 0xEF:
 if(arg1[0]!=0&&(arg1[0]<2U||arg1[0]>0x3DU)) { if(lbl_804DC788[0x414]>=1U) fn_802D8780((void *)0x90000,str+0x3C); return 0x32; }
 if(!fn_802FCEF4(2,start,fcs)) { if(lbl_804DC788[0x414]>=1U) fn_802D8780((void *)0x90000,str+0x54); return 0x32; }
 uihDirection=arg0[0x6D];
 if((uihDirection!=0&&arg1[2]!=0)||(uihDirection==0&&arg1[2]==0)) { if(lbl_804DC788[0x414]>=1U) fn_802D8780((void *)0x90000,str+0x64); return 4; } return 4;
 default:return 0x32;
 }
}

#pragma scheduling 750
void fn_802FC898(void *arg0, void *arg1)
{
  void *fn_802D5BC0(s32);
  M2C_UNK fn_802D5CB0(s32);
  void fn_802D87C0(void *, const void *, u32, u32);
  void fn_802D8780(void *, const void *);
  void fn_802FBB48(void *, s32, void *);
  void fn_802FB148(void);
  void fn_802FB14C(s32, s32);
  s32 pf;
  u8 *g = lbl_804DC788;
  u8 *p;
  u8 *q;
  u32 len;
  u8 *msg = lbl_8041F7A8;
  u8 lo;
  u8 b;
  u8 cr;
  u8 ea;
  u8 dlci;
  len = M2C_FIELD(arg1, u16 *, 2);
  p = ((u8 *) arg1) + (M2C_FIELD(arg1, u16 *, 4));
  g[3] = (M2C_FIELD(p, volatile u8 *, 8)) & 1;
  pf = ((M2C_FIELD(p, volatile u8 *, 8)) >> 1) & 1;
  g[2] = pf;
  g[1] = (M2C_FIELD(p, volatile u8 *, 8)) & 0xFC;
  if ((g[3] == 0) || (len == 0))
  {
    if (lbl_804DC788[0x414] >= 1U)
    {
      ((void (*)(void *, const void *, u32)) fn_802D87C0)((void *) 0x90000, msg + 0x78, g[3]);
    }
    fn_802D5CB0((s32) arg1);
    return;
  }
  b = p[9];
  lo = b >> 1;
  p += 10;
  len += 0xFFFE;
  if ((b & 1) != 1)
  {
    len--;
    lo = (u8)(lo + ((*(p++)) << 7));
  }
  if (lo != ((u16) len))
  {
    if (lbl_804DC788[0x414] >= 1U)
    {
      fn_802D8780((void *) 0x90000, msg + 0x98);
    }
    fn_802D5CB0((s32) arg1);
    return;
  }
  switch (g[1])
  {
    case 0x80:
      if (((u16) len) != 8)
    {
      break;
    }
      g[0] = p[0] & 0x3F;
      g[9] = (M2C_FIELD(p, volatile u8 *, 1)) & 0xF;
      g[10] = (M2C_FIELD(p, volatile u8 *, 1)) & 0xF0;
      g[11] = p[2] & 0x3F;
      g[12] = p[3];
      M2C_FIELD(g, u16 *, 0xE) = p[4] + (p[5] << 8);
      g[0x10] = p[6];
      g[0x11] = p[7] & 7;
      if ((((g[0] == 0) || (!((g[0] == 0) || ((g[0] >= 2) && (g[0] <= 0x3D))))) || ((M2C_FIELD(g, u16 *, 0xE)) < 0x17)) || ((M2C_FIELD(g, u16 *, 0xE)) > 0x7FFF))
    {
      if (lbl_804DC788[0x414] >= 1U)
      {
        fn_802D8780((void *) 0x90000, msg + 0xA8);
      }
      break;
    }
      fn_802D5CB0((s32) arg1);
      fn_802FAB5C(arg0, pf, g);
      return;

    case 0x20:
      if (((u16) len) == 0)
    {
      break;
    }
      M2C_FIELD(g, u8 **, 8) = p;
      M2C_FIELD(g, u16 *, 0xC) = len;
      M2C_FIELD(arg1, u16 *, 4) += 2;
      M2C_FIELD(arg1, u16 *, 2) -= 2;
      if (pf)
    {
      fn_802FC1BC(arg0, 0, arg1);
      return;
    }
      fn_802FB14C((s32) arg0, (s32) arg1);
      return;

    case 0xA0:
      if (((u16) len) != 0)
    {
      break;
    }
      fn_802D5CB0((s32) arg1);
      fn_802FB154(arg0, pf);
      return;

    case 0x60:
      if (((u16) len) != 0)
    {
      break;
    }
      fn_802D5CB0((s32) arg1);
      fn_802FB1B8(arg0, pf);
      return;

    case 0xE0:
      cr = p[0] & 1;
      ea = (p[0] & 2) >> 1;
      g[0] = (dlci = p[0] >> 2);
      if ((((!cr) || (!ea)) || (dlci == 0)) || (!((dlci == 0) || ((dlci >= 2) && (dlci <= 0x3D)))))
    {
      if (lbl_804DC788[0x414] >= 1U)
      {
        fn_802D8780((void *) 0x90000, msg + 0xB8);
      }
      break;
    }
      g[9] = p[1];
      if (lo == 3)
    {
      g[10] = (M2C_FIELD(p, volatile u8 *, 2)) & 2;
      g[11] = ((M2C_FIELD(p, volatile u8 *, 2)) >> 4) & 0xF;
    }
    else
    {
      g[10] = 0;
      g[11] = 0;
    }
      fn_802D5CB0((s32) arg1);
      fn_802FAF50(arg0, pf, g);
      return;

    case 0x10:
      if ((((u16) len) != 1) || (!pf))
    {
      break;
    }
      g[8] = (M2C_FIELD(p, volatile u8 *, 0)) & 1;
      g[9] = ((M2C_FIELD(p, volatile u8 *, 0)) & 2) >> 1;
      g[10] = (M2C_FIELD(p, volatile u8 *, 0)) >> 2;
      fn_802D5CB0((s32) arg1);
      ((void (*)(void *, void *)) fn_802FB148)(arg0, g);
      return;

    case 0x90:
      if ((((u16) len) != 1) && (((u16) len) != 8))
    {
      break;
    }
      cr = p[0] & 1;
      ea = (p[0] & 2) >> 1;
      g[0] = (dlci = p[0] >> 2);
      if ((((!cr) || (!ea)) || (dlci == 0)) || (!((dlci == 0) || ((dlci >= 2) && (dlci <= 0x3D)))))
    {
      if (lbl_804DC788[0x414] >= 1U)
      {
        fn_802D8780((void *) 0x90000, msg + 0xC8);
      }
      break;
    }
      g[9] = ((u16) len) == 1;
      if (!g[9])
    {
      g[10] = p[1];
      g[11] = (M2C_FIELD(p, volatile u8 *, 2)) & 3;
      g[12] = ((M2C_FIELD(p, volatile u8 *, 2)) >> 2) & 1;
      g[13] = ((M2C_FIELD(p, volatile u8 *, 2)) >> 3) & 1;
      g[14] = ((M2C_FIELD(p, volatile u8 *, 2)) >> 4) & 3;
      g[15] = p[3] & 0x3F;
      g[16] = p[4];
      g[17] = p[5];
      M2C_FIELD(g, u16 *, 0x12) = (p[6] + (p[7] << 8)) & 0x3F7F;
    }
      fn_802D5CB0((s32) arg1);
      fn_802FAC44(arg0, pf, g[9], g);
      return;

    case 0x50:
      if (((u16) len) != 2)
    {
      break;
    }
      cr = p[0] & 1;
      ea = (p[0] & 2) >> 1;
      g[0] = (dlci = p[0] >> 2);
      g[9] = p[1] & 0xFE;
      if ((((!cr) || (!ea)) || (dlci == 0)) || (!((dlci == 0) || ((dlci >= 2) && (dlci <= 0x3D)))))
    {
      if (lbl_804DC788[0x414] >= 1U)
      {
        fn_802D8780((void *) 0x90000, msg + 0xC8);
      }
      break;
    }
      fn_802D5CB0((s32) arg1);
      fn_802FB0BC((s32) arg0, pf, g);
      return;

  }

  fn_802D5CB0((s32) arg1);
  if (pf)
  {
    q = fn_802D5BC0(2);
    if (q)
    {
      M2C_FIELD(q, u16 *, 4) = 12;
      q[0x14] = 0x11;
      q[0x15] = 3;
      q[0x16] = lbl_804DC788[1] | (lbl_804DC788[3] | (lbl_804DC788[2] << 1));
      M2C_FIELD(q, u16 *, 2) = 3;
      fn_802FBB48(arg0, 0, q);
    }
  }
}
#pragma scheduling reset
u8 fn_802FCEBC(u16 len, u8 *data, u8 unused) {
    extern const u8 lbl_803D7EE0[256];
    u8 fcs = 0xFF;

    while (len--) {
        fcs = lbl_803D7EE0[fcs ^ *data++];
    }
    return 0xFF - fcs;
}

u8 fn_802FCEF4(u16 len, u8 *data, u8 rx) {
    extern const u8 lbl_803D7EE0[256];
    u8 fcs = 0xFF;

    while (len--) {
        fcs = lbl_803D7EE0[fcs ^ *data++];
    }
    fcs = lbl_803D7EE0[fcs ^ rx];
    return fcs == 0xCF;
}

#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
u8 *fn_802FCF40(void *arg0,s32 arg1) {
extern u8 lbl_804DC788[],lbl_8041F880[],lbl_8041F890[];
s32 fn_8021864C(void *,void *,s32);
M2C_UNK fn_802D8E00(void *);
void fn_802D8D90(void *,s16,s32);
void *memcpy(void *,const void *,u32);
M2C_UNK memset(void *,s32,s32);
u8 *base=lbl_804DC788;
s32 i;
u8 *p;
u8 *address;
for(i=0,address=base+0x3FE;i<1;i++,address+=0x78){
if(base[0x408+i*0x78] && !fn_8021864C(address,arg0,6)){
if(lbl_804DC788[0x414]>=4)fn_802D8780((void *)0x90003,lbl_8041F880);
base=lbl_804DC788+0x39C+i*0x78;
fn_802D8E00(base);return base;
}
}
base=lbl_804DC788;
i=base[0x65]+1;
if(i>=1)i=0;
p=base+0x39C+i*0x78;
if(!p[0x6C]){
memset(p,0,0x78);memcpy(p+0x62,arg0,6);
fn_802D5A00(p+0x18);
p[0x6D]=arg1;
if(base[0x414]>=4)fn_802D87A0((void *)0x90003,lbl_8041F890,60);
M2C_FIELD(p,void **,0x10)=p;
fn_802D8D90(p,11,60);
lbl_804DC788[0x65]=i;return p;
}
return 0;
}
#pragma pop
#pragma global_optimizer off
void fn_802FD098(u8 *arg0) {
    extern u8 lbl_804DC788[];
    extern u8 lbl_8041F880[];
    M2C_UNK fn_802D8E00(void *);
    void *fn_802D6360(void *);
    M2C_UNK fn_802D5CB0(s32);
    M2C_UNK memset(void *, s32, s32);
    void *p;

    if (lbl_804DC788[0x414] >= 4U) {
        fn_802D8780((void *)0x90003, lbl_8041F880);
    }
    fn_802D8E00(arg0);
    while ((p = fn_802D6360(arg0 + 0x18))) {
        fn_802D5CB0((s32)p);
    }
    memset(arg0, 0, 0x78);
    arg0[0x6C] = 0;
}

void fn_802FD120(u8 *arg0, s32 arg1) {
    extern u8 lbl_804DC788[];
    extern u8 lbl_8041F890[];
    void fn_802D8D90(void *, s16, s32);

    if (lbl_804DC788[0x414] >= 4U) {
        fn_802D87A0((void *)0x90003, lbl_8041F890, arg1);
    }
    *(u8 **)(arg0 + 0x10) = arg0;
    fn_802D8D90(arg0, 0xB, arg1);
}

void fn_802FD194(void *arg0) {
M2C_UNK fn_802D8E00(void *);
extern u8 lbl_804DC788[],lbl_8041F880[];
if(lbl_804DC788[0x414]>=4U) fn_802D8780((void*)0x90003,lbl_8041F880);
fn_802D8E00(arg0);
}

M2C_UNK fn_802FD1EC(void *arg0,s32 arg1) {
 void fn_802D8D90(void *,s16,s32);
 extern u8 lbl_804DC788[]; extern u8 lbl_8041F8B0[];
 void *p=(u8 *)arg0+0x70;
 if(lbl_804DC788[0x414]>=4U) fn_802D87A0((void *)0x90003,lbl_8041F8B0,arg1);
 M2C_FIELD(p,void **,0x10)=arg0;
 fn_802D8D90(p,12,arg1);
}

M2C_UNK fn_802FD26C(void *arg0) {
 M2C_UNK fn_802D8E00(void *);
 extern u8 lbl_804DC788[]; extern u8 lbl_8041F8D4[];
 if(lbl_804DC788[0x414]>=4U) fn_802D8780((void *)0x90003,lbl_8041F8D4);
 fn_802D8E00((u8 *)arg0+0x70);
}

#pragma push
#pragma scheduling 750
void fn_802FD2C4(void *arg0) {
 extern u8 lbl_804DC788[],lbl_8041F890[];
 void fn_802D8D90(void*,s16,s32);
 M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16*);
 u16 i;
 for(i=0;i<0x3D;i++) {
 if(((u8*)arg0+i)[0x24]) { M2C_FIELD(arg0,u8*,0x74)=0; return; }
 }
 if(M2C_FIELD(arg0,u8*,0x74)) {
 M2C_FIELD(arg0,u8*,0x74)=0;
 fn_802F9564((s32)arg0,8,0); return;
 }
 if(lbl_804DC788[0x414]>=4U) fn_802D87A0((void*)0x90003,lbl_8041F890,2);
 M2C_FIELD(arg0,void**,0x10)=arg0;
 fn_802D8D90(arg0,0xB,2);
}
#pragma pop
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma scheduling 750
void fn_802FD388(void *arg0) {
 M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16 *);
 void fn_802FA1A8(void *,s32,s32);
 switch(M2C_FIELD(arg0,u16 *,0x14)) {
 case 11: fn_802F9564(M2C_FIELD(arg0,s32 *,0x10),5,0); return;
 case 12: fn_802FA1A8(M2C_FIELD(arg0,void **,0x10),5,0); return;
 }
}

#pragma push
#pragma peephole off
void fn_802FD3C4(void *arg0,void *arg1,s8 arg2) {
 void fn_802FA1A8(void *,s32,s32);
 s8 sp8=arg2; u8 v;
 if(M2C_FIELD(arg1,u8 *,1)) {
 v=M2C_FIELD(arg1,u8 *,0x68);
 if(v==2) goto send;
 if(v==3) goto send;
 }
 return;
send:
 fn_802FA1A8(arg1,15,(s32)&sp8);
}
#pragma pop

#pragma scheduling on
#pragma scheduling on
#pragma push
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma opt_propagation on
#pragma opt_strength_reduction on
void fn_802FD418(void *arg0) {
 M2C_UNK fn_802D8E00(void *);
 void fn_802D8D90(void *,s16,s32);
 M2C_UNK fn_802F9564(M2C_UNK,M2C_UNK,s16 *);
 extern u8 lbl_804DC788[],lbl_8041F880[];
 u8 *str=lbl_8041F880;
 u8 *link;
 u8 *p=arg0;
 u16 i;
 link=M2C_FIELD(p,u8 **,0x6C);
 if(lbl_804DC788[0x414]>=5U)fn_802D8780((void*)0x90004,str+0x68);
 if(lbl_804DC788[0x414]>=4U)fn_802D8780((void*)0x90003,str+0x54);
 fn_802D8E00(p+0x70);
 p[0x68]=0;
 if(link) {
 M2C_FIELD(link+p[0xD],u8 *,0x24)=0;
 p[0xD]=0;
 for(i=0;i<0x3D;i++) {
 if(M2C_FIELD(link+i,u8 *,0x24)) { link[0x74]=0; goto done; }
 }
 if(link[0x74]) {
 fn_802F9564((M2C_UNK)link,8,(s16*)(link[0x74]=0));
 } else {
 if(lbl_804DC788[0x414]>=4U)fn_802D87A0((void*)0x90003,str+0x10,2);
 M2C_FIELD(link,void **,0x10)=link;
 fn_802D8D90(link,11,2);
 }
 }
done:
 fn_802F84C4(p,0x13);
}
#pragma scheduling on
#pragma pop

#pragma optimization_level 4
void fn_802FD570(void *arg0,s32 arg1) {
extern u8 lbl_804DC788[],lbl_8041F8F8[];
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),u8 *,0x72)==2) {
u32 count=M2C_FIELD(arg0,u16 *,0x98)+arg1;
M2C_FIELD(arg0,u16 *,0x98)=count;
if(lbl_804DC788[0x414]>=4U) fn_802D87A0((void*)0x90003,lbl_8041F8F8,(u16)count);
if(M2C_FIELD(arg0,u8 *,0x24)==1) fn_802F829C(M2C_FIELD(arg0,void **,0x6C),M2C_FIELD(arg0,u8 *,0xD),1);
}
}
#pragma optimization_level reset
void fn_802FD5FC(void *arg0) {
    u16 temp_r4;

    if ((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), u8 *, 0x72) == 2) {
        temp_r4 = M2C_FIELD(arg0, u16 *, 0x98);
        if ((s32) temp_r4 != 0) {
            M2C_FIELD(arg0, u16 *, 0x98) = (u16) (temp_r4 - 1);
        }
        if ((s32) M2C_FIELD(arg0, u16 *, 0x98) == 0) {
            M2C_FIELD(arg0, s8 *, 0x24) = 1;
        }
    }
}

#pragma global_optimizer off
M2C_UNK fn_802FD638(void *arg0, s32 arg1) {
M2C_UNK fn_802D60E0(); void *fn_802D6360(void *); s32 fn_802F19A4(s32, void *);
void *p;
if (arg1) fn_802D60E0((u8 *)arg0+0x18);
while (M2C_FIELD(arg0,u8 *,0x73)==0) {
p=fn_802D6360((u8 *)arg0+0x18);
if ((s32)p==0) break;
fn_802F19A4(M2C_FIELD(arg0,u16 *,0x68),p);
}
}
#pragma global_optimizer reset
#pragma scheduling 7400
SdpInitResult fn_802FD69C(void *arg0, s32 arg1, SdpInitCount arg2, void *arg3, SdpInitCount arg4, s32 arg5) {
 s32 memset(void*,s32,s32);
 void fn_802D8800();
 void fn_80302CB4(u32,void*);
 extern u8 lbl_804DCBA0[];
 extern u8 lbl_8041F910[];
 BteSearchUuid *src;
 u16 *src16;
 u16 i;
 u16 j;
 if(arg0 == 0 || (u32)arg1 < 0x6c || (u32)arg4 > 0xc || (u32)arg2 > 3) {
  if(lbl_804DCBA0[0x4630] >= 1) fn_802D8800((void*)0xA0000,lbl_8041F910,arg0,arg1,arg2,arg4);
  return 0;
 }
 memset(arg0,0,arg1);
 M2C_FIELD(arg0,s32*,0) = arg1 - 0x6c;
 M2C_FIELD(arg0,s32*,4) = arg1 - 0x6c;
 M2C_FIELD(arg0,s32*,8) = 0;
 M2C_FIELD(arg0,void**,0x68) = (u8*)arg0 + 0x6c;
 src = (BteSearchUuid*)arg3;
 for(i = 0; i < (u16)arg2; i++) {
  ((SdpInitDatabase*)arg0)->uuids[i] = *src++;
 }
 M2C_FIELD(arg0,u16*,0xc) = arg2;
 src16 = (u16*)arg5;
 for(j = 0; j < (u16)arg4; j++) ((SdpInitDatabase*)arg0)->attrs[j] = *src16++;
 fn_80302CB4(arg4,arg0);
 M2C_FIELD(arg0,u16*,0x4c) = arg4;
 return 1;
}
#pragma scheduling reset

#pragma opt_common_subs reset

typedef const void *Arg80300CC0;

s32 fn_802FDA14(void *arg0, s32 arg1, s32 arg2) {
    ConnEntry *fn_80300CC0(Arg80300CC0);
    ConnEntry *p;

    p = fn_80300CC0(arg0);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s8 *, 0x474) = 0;
    M2C_FIELD(p, s32 *, 0x410) = arg1;
    M2C_FIELD(p, s32 *, 0x414) = arg2;
    return 1;
}

#pragma scheduling 7400
s32 fn_802FDA70(void *arg0, s32 arg1, s32 arg2) {
    ConnEntry *fn_80300CC0(Arg80300CC0);
    ConnEntry *p;

    p = fn_80300CC0(arg0);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0x410) = arg1;
    M2C_FIELD(p, s8 *, 0x474) = 0;
    M2C_FIELD(p, s32 *, 0x414) = arg2;
    M2C_FIELD(p, s8 *, 0x475) = 1;
    return 1;
}
#pragma scheduling reset

void *fn_802FDAD4(void **arg0, u32 arg1) {
    void *p;

    p = *arg0;
    while (p != NULL) {
        if (M2C_FIELD(p, u16 *, 4) == arg1) {
            return p;
        }
        p = M2C_FIELD(p, void **, 0);
    }
    return NULL;
}

void *fn_802FDAFC(void *arg0, u16 arg1, void *arg2) {
    void *x;
    void *p;

    if (arg2 == 0) {
        x = M2C_FIELD(arg0, void **, 8);
    } else {
        x = M2C_FIELD(arg2, void **, 4);
    }
    while (x != 0) {
        p = M2C_FIELD(x, void **, 0);
        while (p != 0) {
            if (M2C_FIELD(p, u16 *, 4) == 1 && (M2C_FIELD(p, u16 *, 6) >> 12) == 6) {
                p = M2C_FIELD(p, void **, 8);
                while (p != 0) {
                    if (((M2C_FIELD(p, u16 *, 6) >> 12) == 3) &&
                        ((M2C_FIELD(p, u16 *, 6) & 0xFFF) == 2) &&
                        (M2C_FIELD(p, u16 *, 8) == arg1)) {
                        return x;
                    }
                    p = M2C_FIELD(p, void **, 0);
                }
                break;
            } else if (M2C_FIELD(p, u16 *, 4) == 3) {
                if (((M2C_FIELD(p, u16 *, 6) >> 12) == 3) &&
                    ((M2C_FIELD(p, u16 *, 6) & 0xFFF) == 2) &&
                    (M2C_FIELD(p, u16 *, 8) == arg1)) {
                    return x;
                }
            }
            p = M2C_FIELD(p, void **, 0);
        }
        x = M2C_FIELD(x, void **, 4);
    }
    return NULL;
}

#pragma global_optimizer on
void *fn_802FDBC8(void *arg0, void *arg1, void *arg2) {
u8 fn_80302C24(void *, void *);
void *x;
void *p;
void *q;
u16 type;
if (arg2 == NULL) x = M2C_FIELD(arg0, void **, 8);
else x = M2C_FIELD(arg2, void **, 4);
while (x != NULL) {
 p = M2C_FIELD(x, void **, 0);
 while (p != NULL) {
  type = M2C_FIELD(p, u16 *, 4);
  if (type == 1 && ((s32)M2C_FIELD(p,u16 *,6) >> 12) == 6) {
   q = M2C_FIELD(p, void **, 8);
   while (q != NULL) {
    if (((s32)M2C_FIELD(q,u16 *,6) >> 12) == 3 && fn_80302C24(arg1, q)) return x;
    q = M2C_FIELD(q, void **, 0);
   }
   break;
  }
  if (type == 3 && ((s32)M2C_FIELD(p,u16 *,6) >> 12) == 3 && fn_80302C24(arg1, p)) return x;
  p = M2C_FIELD(p, void **, 0);
 }
 x = M2C_FIELD(x, void **, 4);
}
return NULL;
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
#pragma opt_common_subs off
u16 fn_802FDCD0(void *arg0,s32 *arg1){
u32 fn_802FE7B4(void);
s32 fn_802FE894(u32);
u8 fn_802FEE18(s32,u16,u16*);
s32 strlen(const char*);
u16 uuid=0x1200;
u8 buf[2];
u8 *p;
s32 status=0;
s32 handle;
*arg1=0;
if(!arg0)return 11;
if(M2C_FIELD(arg0,u8*,8)==1 && M2C_FIELD(lbl_804DCBA0,s32*,0x121c)!=0){
handle=M2C_FIELD(lbl_804DCBA0,s32*,0x121c);
}else{
handle=fn_802FE7B4();
if(!handle)return 6;
}
*arg1=handle;
if(!fn_802FEE18(handle,1,&uuid))status=7;
if(!status){p=buf;*p++=0;*p++=9;if(!fn_802FE9A8(handle,0x200,1,2,buf))status=7;}
if(!status && M2C_FIELD(arg0,s8*,9) && ((u32)(strlen((char*)arg0+9)+1)>0x50 || !fn_802FE9A8(handle,11,8,strlen((char*)arg0+9)+1,(u8*)arg0+9)))status=7;
if(!status && M2C_FIELD(arg0,s8*,89) && ((u32)(strlen((char*)arg0+89)+1)>0x50 || !fn_802FE9A8(handle,257,4,strlen((char*)arg0+89)+1,(u8*)arg0+89)))status=7;
if(!status && M2C_FIELD(arg0,s8*,169) && ((u32)(strlen((char*)arg0+169)+1)>0x50 || !fn_802FE9A8(handle,10,8,strlen((char*)arg0+169)+1,(u8*)arg0+169)))status=7;
if(!status){p=buf;*p++=M2C_FIELD(arg0,u16*,0)/256;*p++=M2C_FIELD(arg0,volatile u16*,0);if(!fn_802FE9A8(handle,513,1,2,buf))status=7;}
if(!status){p=buf;*p++=M2C_FIELD(arg0,u16*,4)/256;*p++=M2C_FIELD(arg0,volatile u16*,4);if(!fn_802FE9A8(handle,514,1,2,buf))status=7;}
if(!status){p=buf;*p++=M2C_FIELD(arg0,u16*,6)/256;*p++=M2C_FIELD(arg0,volatile u16*,6);if(!fn_802FE9A8(handle,515,1,2,buf))status=7;}
if(!status && !fn_802FE9A8(handle,0x204,5,1,(u8*)arg0+8))status=7;
if(!status){p=buf;*p++=M2C_FIELD(arg0,u16*,2)/256;*p++=M2C_FIELD(arg0,volatile u16*,2);if(!fn_802FE9A8(handle,517,1,2,buf))status=7;}
if(status)fn_802FE894(handle);
else if(M2C_FIELD(arg0,u8*,8)==1)M2C_FIELD(lbl_804DCBA0,s32*,0x121c)=handle;
return status;
}

#pragma global_optimizer on
#pragma opt_common_subs on
u16 fn_802FE030(void *arg0, s32 *arg1) {
u8 *fn_802FE718(u32);
u8 *fn_802FE774(u8*,u16,u16);
M2C_UNK memset(void*,s32,s32);
s32 status=9; u8 *rec; u8 *attr; u32 n; s32 i; u8 *p;
if(*arg1==0)*arg1=M2C_FIELD(lbl_804DCBA0,u32*,0x121c);
rec=fn_802FE718(*arg1);
if(rec) {
memset(arg0,0,0xfa); status=0;
attr=fn_802FE774(rec,512,512); if(attr){p=M2C_FIELD(attr,u8**,4);M2C_FIELD(arg0,u16*,0)=(p[0]<<8)+p[1];}
attr=fn_802FE774(rec,513,513); if(attr){p=M2C_FIELD(attr,u8**,4);M2C_FIELD(arg0,u16*,2)=(p[0]<<8)+p[1];}
attr=fn_802FE774(rec,514,514); if(attr){p=M2C_FIELD(attr,u8**,4);M2C_FIELD(arg0,u16*,6)=(p[0]<<8)+p[1];}
attr=fn_802FE774(rec,515,515); if(attr){p=M2C_FIELD(attr,u8**,4);M2C_FIELD(arg0,u16*,8)=(p[0]<<8)+p[1];}
attr=fn_802FE774(rec,517,517); if(attr){p=M2C_FIELD(attr,u8**,4);M2C_FIELD(arg0,u16*,4)=(p[0]<<8)+p[1];}
attr=fn_802FE774(rec,516,516);if(attr)M2C_FIELD(arg0,u8*,10)=*M2C_FIELD(attr,u8**,4);
attr=fn_802FE774(rec,11,11);if(attr){struct {u32 v;} n; u8 *p; s32 i; n.v=80;if(M2C_FIELD(attr,u32*,0)<80U)n.v=M2C_FIELD(attr,u32*,0);p=M2C_FIELD(attr,u8**,4);i=0; while(i<(s32)n.v) {((SdpDeviceIdResult*)arg0)->url[i]=*p++; ++i;}}
attr=fn_802FE774(rec,257,257);if(attr){struct {u32 v;} n; u8 *p; s32 i; n.v=80;if(M2C_FIELD(attr,u32*,0)<80U)n.v=M2C_FIELD(attr,u32*,0);p=M2C_FIELD(attr,u8**,4);i=0; while(i<(s32)n.v) {((SdpDeviceIdResult*)arg0)->description[i]=*p++; ++i;}}
attr=fn_802FE774(rec,10,10);if(attr){struct {u32 v;} n; u8 *p; s32 i; n.v=80;if(M2C_FIELD(attr,u32*,0)<80U)n.v=M2C_FIELD(attr,u32*,0);p=M2C_FIELD(attr,u8**,4);i=0; while(i<(s32)n.v) {((SdpDeviceIdResult*)arg0)->documentation[i]=*p++; ++i;}}
}else *arg1=0;return status;
}
#pragma opt_common_subs off
u8 fn_802FE4E0(u8 arg0) {
    if (arg0 != 0xFF) {
        lbl_804DCBA0[0x4630] = arg0;
    }
    return lbl_804DCBA0[0x4630];
}

u8 fn_803029B0(u8 *,u32,u8 *,u32);
u8 fn_802FE640(u8 *,u32,u8 *,u32,s32);

#pragma global_optimizer on
#pragma global_optimizer off
#pragma opt_propagation off
void *fn_802FE504(s32 arg0,void *input){
u8 fn_803029B0(u8 *,u32,u8 *,u32);
u8 fn_802FE640(u8 *,u32,u8 *,u32,s32);
extern u8 lbl_804DCBA0[];
u8 *base;
u16 *arg1=input;
u8 *record;
u8 *query,*uuid;
u16 j;
u8 *entry;
u16 i;
u8 *end;
base=lbl_804DCBA0+M2C_FIELD(lbl_804DCBA0,u16 *,0x1222)*0x298;
end=base+0x1224;
if(!arg0)record=lbl_804DCBA0+0x1224;
else record=(u8 *)arg0+0x298;
for(;record<end;record+=0x298){
i=0;
while(i<*arg1){
entry=record+12;
query=(u8 *)arg1+i*18;
uuid=query+4;
for(j=0;j<M2C_FIELD(record,u16 *,8);j++,entry+=12){
if(entry[10]==3){
if(fn_803029B0(M2C_FIELD(entry,u8 **,4),M2C_FIELD(entry,u32 *,0),uuid,M2C_FIELD(query,u16 *,2)))break;
}else if(entry[10]==6){
if(fn_802FE640(M2C_FIELD(entry,u8 **,4),M2C_FIELD(entry,u32 *,0),uuid,M2C_FIELD(query,u16 *,2),0))break;
}
}
if(j==M2C_FIELD(record,u16 *,8))break;
i++;
}
if(i==*arg1)return record;
}
return 0;
}
#pragma opt_propagation reset
#pragma global_optimizer on
#pragma global_optimizer on

u8 *fn_80302800(u8 *, u8, u32 *);
u8 fn_803029B0(u8 *, u32, u8 *, u32);
u8 fn_802FE640(u8 *arg0, u32 arg1, u8 *arg2, u32 arg3, s32 arg4) {
 u32 len;
 u8 *end=arg0+arg1;
 u8 type;
 if(arg4>3)return 0;
 while(arg0<end) {
 type=*arg0;
 arg0=fn_80302800(arg0+1,type,&len);
 if((type>>3U)==3U) {
 if(fn_803029B0(arg0,len,arg2,arg3))return 1;
 } else if((type>>3U)==6U) {
 if(fn_802FE640(arg0,len,arg2,arg3,arg4+1))return 1;
 }
 arg0+=len;
 }
 return 0;
}

u8 *fn_802FE718(u32 arg0) {
    typedef struct { u8 d[0x298]; } Ent;
    Ent *p;
    Ent *end;

    p = (Ent *)(lbl_804DCBA0 + 0x1224);
    end = &((Ent *)(lbl_804DCBA0 + 0x1224))[*(u16 *)(lbl_804DCBA0 + 0x1222)];
    for (; p < end; p++) {
        if (*(u32 *)p == arg0) {
            return (u8 *)p;
        }
    }
    return NULL;
}

u8 *fn_802FE774(u8 *arg0, u16 arg1, u16 arg2) {
    u16 n = *(u16 *)(arg0 + 8);
    u8 *p = arg0 + 0xC;
    u16 i;

    for (i = 0; i < n; i++, p += 0xC) {
        u16 v = *(u16 *)(p + 8);
        if (v >= arg1 && v <= arg2) {
            return p;
        }
    }
    return NULL;
}

u32 fn_802FE7B4(void) {
    extern u8 lbl_804DCBA0[];
    M2C_UNK memset(void *, s32, s32);

    u8 *q = lbl_804DCBA0 + 0x121C;
    u32 handle;
    u16 n;
    u8 buf[4];

    if (*(u16 *)(q + 6) < 20) {
        memset(q + *(u16 *)(q + 6) * 0x298 + 8, 0, 0x298);
        n = *(u16 *)(q + 6);
        if (n != 0) {
            handle = *(u32 *)(q + (n - 1) * 0x298 + 8) + 1;
        } else {
            handle = 0x10000;
        }
        *(u32 *)(q + n * 0x298 + 8) = handle;
        (*(u16 *)(q + 6))++;
        buf[0] = handle >> 24;
        buf[1] = handle >> 16;
        buf[2] = handle >> 8;
        buf[3] = handle;
        fn_802FE9A8(handle, 0, 1, 4, buf);
        return *(u32 *)(q + (*(u16 *)(q + 6) - 1) * 0x298 + 8);
    }
    return 0;
}

#pragma push
#pragma global_optimizer off
s32 fn_802FE894(u32 arg0) {
    typedef struct { u8 d[0x298]; } Ent;
    u16 i, j;
    Ent *p = (Ent *)(lbl_804DCBA0 + 0x1224);

    if (arg0 == 0 || M2C_FIELD(lbl_804DCBA0, u16 *, 0x1222) == 0) {
        M2C_FIELD(lbl_804DCBA0, u16 *, 0x1222) = 0;
        M2C_FIELD(lbl_804DCBA0, u32 *, 0x121C) = 0;
        M2C_FIELD(lbl_804DCBA0, u8 *, 0x1220) = 0;
        return 1;
    }
    for (i = 0; i < M2C_FIELD(lbl_804DCBA0, u16 *, 0x1222); i++, p++) {
        if (*(u32 *)p == arg0) {
            while (i < M2C_FIELD(lbl_804DCBA0, u16 *, 0x1222)) {
                *p = p[1];
                for (j = 0; j < M2C_FIELD(p, u16 *, 8); j++) {
                    M2C_FIELD((u8 *)p + j * 0xC, u32 *, 0x10) -= 0x298;
                }
                i++;
                p++;
            }
            M2C_FIELD(lbl_804DCBA0, u16 *, 0x1222)--;
            if (M2C_FIELD(lbl_804DCBA0, u32 *, 0x121C) == arg0) {
                M2C_FIELD(lbl_804DCBA0, u32 *, 0x121C) = 0;
                M2C_FIELD(lbl_804DCBA0, u8 *, 0x1220) = 0;
            }
            return 1;
        }
    }
    return 0;
}

#pragma global_optimizer on
#pragma scheduling 750
u8 fn_802FE9A8(s32 handle, s32 id, s32 type, s32 len, void *val) {
    typedef struct { u32 handle; u32 used; u16 num; u16 pad; SdpStoredAttribute attrs[25]; u8 pool[0x160]; } SdpRec;
    extern u8 lbl_804DCBA0[], lbl_8041F960[];
    void *memcpy(void *, const void *, unsigned long);
    s32 fn_802FEF94(u32, u32);
    u16 i;
    u16 k;
    u16 j;
    SdpRec *rec = (SdpRec *)(lbl_804DCBA0 + 0x1224);
    SdpStoredAttribute *attr;
    for (i = 0; i < M2C_FIELD(lbl_804DCBA0, u16 *, 0x1222); i++, rec++) {
        if (rec->handle == handle) {
            attr = rec->attrs;
            for (j = 0; j < rec->num; j++, attr++) {
                if (attr->id == (u32)id) { fn_802FEF94(handle, id); break; }
                if (attr->id > (u32)id) break;
            }
            if (rec->num == 25) return 0;
            if (j == rec->num) { attr = &rec->attrs[rec->num]; }
            else { for(k=rec->num;k>j;k--) rec->attrs[k] = rec->attrs[k-1]; }
            rec->num++;
            attr->id = id;
            attr->length = len;
            M2C_FIELD(attr, u8 *, 0xA) = type;
            if (rec->used + len >= 0x15E) {
                if (lbl_804DCBA0[0x4630] >= 2U)
                    fn_802D87C0((void *)0xA0001, lbl_8041F960, len, 0x15E - rec->used);
                len = 0x15E - rec->used;
                ((u8 *)val)[len] = 0;
                ((u8 *)val)[0x15F - rec->used] = 0;
            }
            if (len != 0 && (s32)val != 0) {
                memcpy(rec->pool + rec->used, val, len);
                attr->value = rec->pool + rec->used;
                rec->used += len;
            }
            if (handle == M2C_FIELD(lbl_804DCBA0, u32 *, 0x121C) && (u32)id == 0x8001) lbl_804DCBA0[0x1220] = 1;
            return 1;
        }
    }
    return 0;
}
#pragma scheduling reset
#pragma global_optimizer reset

#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma push
#pragma opt_pointer_aliasing off
void fn_802FED40(s32 arg0,s32 arg1,u32 arg2,u16 *arg3) {
 extern u8 lbl_8041F99C[];
 u8 buffer[0xA8];
 u8 *p=buffer;
 u16 i=0;
 u32 count;
 for(count=0;count<arg2;count++) {
 p[0]=0x19;p[1]=(s32)M2C_FIELD(arg3,u16*,0)>>8;p[2]=M2C_FIELD(arg3,volatile u16*,0);p+=3;
 if(p-buffer>0x4D) {
 if(lbl_804DCBA0[0x4630]>=2U)fn_802D87C0((void *)0xA0001,lbl_8041F99C,i,arg2);
 break;
 }
 i++;arg3++;
 }
   fn_802FE9A8(arg0,arg1,6,p-buffer,buffer);
}
#pragma pop
#pragma opt_common_subs off
#pragma push
#pragma opt_lifetimes off
u8 fn_802FEE18(s32 arg0,u16 count,u16 *values) {
 u8 buffer[160];
 u16 i;
 u8 *p=buffer;
 for(i=0;i<count;i++,values++) {
 *p++=0x19;
 *p++=(u8)(*values>>8);
 *p++=(u8)*(volatile u16 *)values;
 }
 return fn_802FE9A8(arg0,1,6,p-buffer,buffer);
}
#pragma pop
#pragma scheduling 7400
s32 fn_802FEF94(u32 arg0,u32 arg1) {
extern u8 lbl_804DCBA0[],lbl_8041F9D0[];
u8 *base=lbl_804DCBA0;u8 *record=base+0x1224;SdpStoredAttribute *attr;u16 i,j,n;u32 length;u8 *value;
for(i=0;i<M2C_FIELD(base,u16*,0x1222);i++,record+=0x298){
if(M2C_FIELD(record,u32*,0)==arg0){
attr=(SdpStoredAttribute*)(record+12);
if(base[0x4630]>=3U)fn_802D87C0((void*)0xa0002,lbl_8041F9D0,arg1,arg0);
for(i=0;i<M2C_FIELD(record,u16*,8);i++,attr++){
if(attr->id==arg1){
length=attr->length;value=attr->value;
if(length){for(j=0;j<M2C_FIELD(record,u16*,8);j++){SdpStoredAttribute *other=(SdpStoredAttribute*)(record+12)+j;if(other->value>value)other->value-=length;}}
M2C_FIELD(record,u16*,8)--;
for(;i<M2C_FIELD(record,u16*,8);i++,attr++)*attr=attr[1];
if(length){
n=M2C_FIELD(record,u32*,4)-(value+length-(record+0x138));
for(j=0;j<n;j++,value++)*value=value[length];
M2C_FIELD(record,u32*,4)-=length;
}
return 1;
}
}
}
}
return 0;
}
#pragma scheduling reset

#pragma push
#pragma scheduling reset
u8 *fn_802FF1D0(u8 *out,u16 count,u8 *entry) {
 u16 i;u8 *length;s32 j;
 *out++=0x35; length=out++;
 for(i=0;i<count;i++,entry+=0x14){
 if(M2C_FIELD(entry,u16*,0)==2){out[0]=0x19;out[1]=M2C_FIELD(entry,u16*,4)>>8;out[2]=M2C_FIELD(entry,u16*,4);out+=3;}
 else if(M2C_FIELD(entry,u16*,0)==4){out[0]=0x1A;out[1]=M2C_FIELD(entry,u32*,4)>>24;out[2]=M2C_FIELD(entry,u32*,4)>>16;out[3]=M2C_FIELD(entry,u32*,4)>>8;out[4]=M2C_FIELD(entry,u32*,4);out+=5;}
 else{*out++=0x1C;for(j=0;j<M2C_FIELD(entry,u16*,0);j++)*out++=(entry+j)[4];}
 }
 *length=out-length-1;return out;
}
#pragma push
#pragma scheduling 7450
#pragma opt_lifetimes off
void fn_802FF2BC(ConnEntry *arg0,u8 arg1,void *arg2) {
void *fn_802D5BC0(s32);
void fn_80300DD4(ConnEntry*,u16);
void fn_802D8D90(void*,s16,s32);
void *memcpy(void*,const void*,u32);
u8 *len;
u8 *start;
u8 *buffer;
u8 *p;
u8 *req;
u16 n;
buffer=fn_802D5BC0(2);
if(!buffer) { fn_80300DD4(arg0,6); return; }
start=buffer+0x11;
M2C_FIELD(buffer,u16*,4)=9;
len=start+3;
start[0]=2;
start[1]=M2C_FIELD(arg0,u16*,0x470)>>8;
start[2]=M2C_FIELD(arg0,u16*,0x470);
M2C_FIELD(arg0,u16*,0x470)++;
p=len+2;
req=M2C_FIELD(arg0,u8**,0x410);
p=fn_802FF1D0(p,M2C_FIELD(req,u16*,12),req+16);
*p++=M2C_FIELD(lbl_804DCBA0,u16*,0x462E)>>8;
*p++=M2C_FIELD(lbl_804DCBA0,u16*,0x462E);
*p++=arg1;
if(arg1 && arg2) { memcpy(p,arg2,arg1); p+=arg1; }
n=p-len-2;
len[0]=n>>8;
len[1]=n;
M2C_FIELD(arg0,u8*,0x474)=1;
M2C_FIELD(buffer,u16*,2)=p-start;
fn_802F19A4(M2C_FIELD(arg0,u16*,0x22),buffer);
fn_802D8D90((u8*)arg0+8,5,30);
}
#pragma scheduling reset
#pragma pop

#pragma pop
#pragma pop

#pragma push
#pragma global_optimizer off
void fn_802FF3EC(ConnEntry *arg0) {
    void fn_802FF950(ConnEntry *, void *, void *);
    void fn_802FF2BC(ConnEntry *, u8, void *);
    s32 value;
    s32 a;
    s32 b;
    if (((u8 *)arg0)[0x475] != 0) {
        value = 3;
        a = 0;
        ((u8 *)arg0)[0x474] = value;
        b = 0;
        fn_802FF950(arg0, (void *)(s32)a, (void *)(s32)b);
    } else {
        value = 0;
        a = 0;
        *(u16 *)((u8 *)arg0 + 0x46C) = value;
        b = 0;
        fn_802FF2BC(arg0, (u8)(s32)a, (void *)(s32)b);
    }
}
#pragma pop
#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_802FF420(ConnEntry *arg0, s32 arg1) {
 M2C_UNK fn_802D8E00(void*);
 void fn_802FF560(ConnEntry*,void*,u16);
 void fn_802FF6A8(ConnEntry*,void*,u16);
 void fn_802FF950(ConnEntry*,void*,void*);
 void fn_80300DD4(ConnEntry*,u16);
 extern char lbl_8041F9F8[];
 u8 opcode;
 u32 length;
 s32 invalid=1;
 u8 *base;
 fn_802D8E00((u8*)arg0+8);
 base=(u8*)arg1+M2C_FIELD(arg1,u16*,4);
 opcode=base[8];
 length=M2C_FIELD(arg1,u16*,2)-1;
 M2C_FIELD(arg1,u16*,2)=length;
 switch((s32)opcode) {
 case 3:if(M2C_FIELD(arg0,u8*,0x474)==1){fn_802FF560(arg0,base+9,(u16)length);invalid=0;}break;
 case 5:if(M2C_FIELD(arg0,u8*,0x474)==2){fn_802FF6A8(arg0,base+9,(u16)length);invalid=0;}break;
 case 7:if(M2C_FIELD(arg0,u8*,0x474)==3){fn_802FF950(arg0,base+9,(void*)(u32)(u16)length);invalid=0;}break;
 }
 if(invalid) {
 if(lbl_804DCBA0[0x4630]>=2U)fn_802D87C0((void*)0xa0001,lbl_8041F9F8,opcode,M2C_FIELD(arg0,u8*,0x474));
 fn_80300DD4(arg0,0xfff3);
 }
}

#pragma opt_common_subs off
void fn_802FF560(ConnEntry *arg0,void *data,u16 length) {
u8 *arg1=data;
void fn_80300DD4(ConnEntry*,u16); void fn_802FF6A8(ConnEntry*,void*,u16);
extern u8 lbl_8041FA20[];
u16 count; u32 len; u16 i; u8 *p;
p=arg1+8; i=M2C_FIELD(arg0,u16*,0x46C);
count=i+(u16)((arg1[6]<<8)+arg1[7]);
M2C_FIELD(arg0,u16*,0x46C)=count;
if((s16)count==0){
if(lbl_804DCBA0[0x4630]>=2U)fn_802D8780((void*)0xA0001,lbl_8041FA20);
fn_80300DD4(arg0,0xFFF0);return;
}
if(count>M2C_FIELD(lbl_804DCBA0,u16*,0x462E))M2C_FIELD(arg0,u16*,0x46C)=M2C_FIELD(lbl_804DCBA0,u16*,0x462E);
for(;i<M2C_FIELD(arg0,u16*,0x46C);i++) {
M2C_FIELD((u8*)arg0+i*4,u32*,0x418)=((p[0]<<24)+(p[1]<<16))+(p[3]+(p[2]<<8));p+=4;
}
len=p[0];
if(len) {if(len>16U){fn_80300DD4(arg0,5);return;}fn_802FF2BC(arg0,len,p+1);return;}
M2C_FIELD(arg0,u8*,0x474)=2;fn_802FF6A8(arg0,(void *)len,0);
}
#pragma opt_common_subs off
typedef u16 Arg80301E00;
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma global_optimizer on
void fn_802FF6A8(ConnEntry *arg0,void *data,u16 length) {
 void fn_80300DD4(ConnEntry*,u16);
 void *fn_802D5BC0(s32);
 u8 *fn_802FFC24(void*,u8*,u32);
 u8 *fn_80301E00(u8*,Arg80301E00*,u16);
 void *memcpy(void*,const void*,u32);
 s32 fn_802F19A4(s32,void*);
 void fn_802D8D90(void*,s16,s32);
 extern u8 lbl_804DCBA0[];
 u8 *start;
 u8 *lenp;
 s32 flag;
 u8 *buffer;
 u8 *out;
 void *rec;
 u16 n;
 u8 code;
 u32 size;
 u16 total;
 flag=0;
 if(data) {
  n=(u16)((((u8*)data)[4]<<8)+((u8*)data)[5]);
  data=(u8*)data+6;
  total=M2C_FIELD(arg0,u16*,0x24);
  if((s32)(total+n)>1000) { fn_80300DD4(arg0,4); return; }
  memcpy((u8*)arg0+total+0x26,data,n);
  M2C_FIELD(arg0,u16*,0x24)+=n;
  data=(u8*)data+n;
  code=*(u8*)data;
  if(code) {
   if(code>16U) { fn_80300DD4(arg0,5); return; }
   flag=1;
  } else {
   if(!fn_802FFC24(arg0,(u8*)arg0+0x26,(u32)((u8*)arg0+M2C_FIELD(arg0,u16*,0x24)+0x26))) { fn_80300DD4(arg0,0xFFF4); return; }
   M2C_FIELD(arg0,u16*,0x24)=0;
   M2C_FIELD(arg0,u16*,0x46E)++;
  }
 }
 if((u32)M2C_FIELD(arg0,u16*,0x46E)<(u32)M2C_FIELD(arg0,u16*,0x46C)) {
  buffer=fn_802D5BC0(2);
  if(!buffer) { fn_80300DD4(arg0,6); return; }
  M2C_FIELD(buffer,u16*,4)=9;
  start=buffer+0x11;
  start[0]=4;
  lenp=start+3;
  out=lenp+8;
  start[1]=M2C_FIELD(arg0,u16*,0x470)>>8;
  start[2]=M2C_FIELD(arg0,u16*,0x470);
  M2C_FIELD(arg0,u16*,0x470)++;
  start[5]=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u16*,0x46E)*4,u32*,0x418)>>24;
  start[6]=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u16*,0x46E)*4,u32*,0x418)>>16;
  start[7]=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u16*,0x46E)*4,u32*,0x418)>>8;
  start[8]=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u16*,0x46E)*4,u32*,0x418);
  start[9]=M2C_FIELD(lbl_804DCBA0,u16*,0x462C)>>8;
  start[10]=M2C_FIELD(lbl_804DCBA0,u16*,0x462C);
  rec=M2C_FIELD(arg0,void**,0x410);
  if(M2C_FIELD(rec,u16*,0x4C)) out=fn_80301E00(out,(Arg80301E00*)((u8*)rec+0x4E),M2C_FIELD(rec,u16*,0x4C));
  else out=fn_80301E00(out,0,0);
  if(flag) { memcpy(out,data,(u32)(*(u8*)data+1)); out=out+(*(u8*)data+1); }
  else { *out++=0; }
  size=(u32)(out-lenp-2);
  lenp[0]=size>>8;
  lenp[1]=size;
  M2C_FIELD(buffer,u16*,2)=(u16)(out-start);
  fn_802F19A4(M2C_FIELD(arg0,u16*,0x22),buffer);
  fn_802D8D90((u8*)arg0+8,5,0x1E);
 } else {
  fn_80300DD4(arg0,0);
 }
}
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_common_subs off
void fn_802FF950(ConnEntry *arg0, void *arg1, void *arg2) {
void fn_80300DD4(ConnEntry*,u16);
void *fn_802D5BC0(s32);
u8 *fn_802FFC24(void*,u8*,u32);
u8 *fn_80301E00(u8*,Arg80301E00*,u16);
u8 *fn_80302800(u8*,u8,u32*);
void *memcpy(void*,const void*,u32);
s32 fn_802F19A4(s32,void*);
void fn_802D8D90(void*,s16,s32);
extern u8 lbl_804DCBA0[],lbl_8041FA48[];
u16 n;
u16 total;
u8 *start;
u8 *buffer;
u8 *lenp;
u8 *in;
u8 *out;
u8 *end;
u8 *next;
void *rec;
u32 size;
u32 len;
u8 code;
s32 flag;
in=arg1;
flag=0;
if(in) {
n=(u16)((in[4]<<8)+in[5]);
in+=6;
total=M2C_FIELD(arg0,u16*,0x24);
if(total+n>1000) {fn_80300DD4(arg0,4);return;}
memcpy((u8*)arg0+total+0x26,in,n);
M2C_FIELD(arg0,u16*,0x24)+=n;
code=*(in+=n);
if(code) {
if(code>16U) {fn_80300DD4(arg0,5);return;}
flag=1;
}
}
if(flag || in==NULL) {
buffer=fn_802D5BC0(2);
if(!buffer) {fn_80300DD4(arg0,6);return;}
M2C_FIELD(buffer,u16*,4)=9;
start=buffer+M2C_FIELD(buffer,u16*,4)+8;
start[0]=6;
lenp=start+3;
out=lenp+2;
start[1]=M2C_FIELD(arg0,u16*,0x470)>>8;
start[2]=M2C_FIELD(arg0,u16*,0x470);
M2C_FIELD(arg0,u16*,0x470)++;
rec=M2C_FIELD(arg0,void**,0x410);
out=fn_802FF1D0(out,M2C_FIELD(rec,u16*,0xC),(u8*)rec+0x10);
next=out+2;
out[0]=M2C_FIELD(lbl_804DCBA0,u16*,0x462C)>>8;
out[1]=M2C_FIELD(lbl_804DCBA0,u16*,0x462C);
out=next;
rec=M2C_FIELD(arg0,void**,0x410);
if(M2C_FIELD(rec,u16*,0x4C)) out=fn_80301E00(out,(u16*)((u8*)rec+0x4E),M2C_FIELD(rec,u16*,0x4C));
else out=fn_80301E00(out,0,0);
if(in) {memcpy(out,in,*in+1);next=out+(*in+1);}
else {*out=0;next=out+1;}
size=next-lenp-2;
lenp[0]=size>>8;
lenp[1]=size;
M2C_FIELD(buffer,u16*,2)=next-start;
fn_802F19A4(M2C_FIELD(arg0,u16*,0x22),buffer);
fn_802D8D90((u8*)arg0+8,5,30);
return;
}
out=(u8*)arg0+0x26;
code=*out++;
if((code>>3)!=6) {
if(M2C_FIELD(lbl_804DCBA0,u8*,0x4630)>=2) ((void (*)(u32,const void*))fn_802D87A0)(0xA0001,lbl_8041FA48);
return;
}
out=fn_80302800(out,code,&len);
end=(u8*)arg0+(M2C_FIELD(arg0,u16*,0x24)+0x26);
if(out+len!=end) {fn_80300DD4(arg0,5);return;}
while(out<end) {
out=fn_802FFC24(arg0,out,(u32)((u8*)arg0+M2C_FIELD(arg0,u16*,0x24)+0x26));
if(!out) {fn_80300DD4(arg0,0xFFF4);return;}
}
fn_80300DD4(arg0,0);
}
#pragma opt_common_subs reset

u8 *fn_802FFC24(void *state,u8 *data,u32 limit) {
extern char lbl_8041F9F8[];
u8 *fn_80302800(u8*,u8,u32*);void *fn_802FFE10(void*,const void*);
u8 *fn_802FFEB0(u8*,void*,void*,u16,s32,s32);
char *strings=lbl_8041F9F8;
u32 length,size;u8 type;u8 *p;u8 tag;u8 *end,*next;void *record;
type=*data++;
if(((s32)type>>3)!=6){
if(lbl_804DCBA0[0x4630]>=2)fn_802D87A0((void*)0xA0001,strings+0x50,type);
return 0;
}
p=fn_80302800(data,type,&length);
if((u32)(p+length)>limit){
if(lbl_804DCBA0[0x4630]>=2)fn_802D87A0((void*)0xA0001,strings+0x78,length);
return 0;
}
record=fn_802FFE10(M2C_FIELD(state,void**,0x410),(u8*)state+2);
if(!record){
if(lbl_804DCBA0[0x4630]>=2)fn_802D8780((void*)0xA0001,strings+0x98);
return 0;
}
end=p+length;
while(p<end){
tag=*p;
next=fn_80302800(p+1,tag,&size);
if(((tag>>3)&31)!=1 || size!=2){
if(lbl_804DCBA0[0x4630]>=2)fn_802D87C0((void*)0xA0001,strings+0xA8,tag,size);
return 0;
}
p=fn_802FFEB0(next+2,M2C_FIELD(state,void**,0x410),record,(u16)((next[0]<<8)+next[1]),0,0);
if(!p){
if(lbl_804DCBA0[0x4630]>=2)fn_802D8780((void*)0xA0001,strings+0x98);
return 0;
}
}
return p;
}

#pragma pop

void *fn_802FFE10(void *arg0, const void *addr) {
    void *memcpy(void *, const void *, u32);
    void *node;
    void *cur;
    void *next;

    if (M2C_FIELD(arg0, u32 *, 4) < 0x14) {
        return NULL;
    }
    node = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(arg0, u32 *, 4) -= 0x14;
    M2C_FIELD(arg0, void **, 0x68) = (u8 *) node + 0x14;
    M2C_FIELD(node, void **, 0) = NULL;
    M2C_FIELD(node, void **, 4) = NULL;
    memcpy((u8 *) node + 0xC, addr, 6);
    cur = M2C_FIELD(arg0, void **, 8);
    if (cur == NULL) {
        M2C_FIELD(arg0, void **, 8) = node;
    } else {
        for (; (next = M2C_FIELD(cur, void **, 4)) != NULL; cur = next) {
        }
        M2C_FIELD(cur, void **, 4) = node;
    }
    return node;
}

#pragma optimization_level 3
#pragma global_optimizer on
#pragma opt_lifetimes on
#pragma optimization_level 3
#pragma global_optimizer on
#pragma opt_lifetimes on
#pragma optimization_level 3
#pragma global_optimizer on
#pragma opt_lifetimes on
#pragma push
#pragma opt_lifetimes off
#pragma cats on
u8 *fn_802FFEB0(u8 *arg0, void *arg1, void *arg2, u16 arg3, s32 arg4, s32 arg5) {
    u8 *fn_80302800(u8 *, u8, u32 *);
    s32 fn_803028D0(const u8 *);
    u8 *fn_802FFEB0(u8 *, void *, void *, u16, s32, s32);
    void fn_802D8780(void *, const void *);
    void fn_802D87A0(void *, const void *, u32);
    extern u8 lbl_804DCBA0[];
    extern char lbl_8041F9F8[];
    char *strings;
    s32 size;
    u8 *out;
    s32 flag;
    u32 depth;
    u8 *end;
    u8 type;
    u8 *cur, *dst;
    u32 len;
    s32 field, i, d, sz;

    type = *arg0;
    strings = lbl_8041F9F8;
    flag = arg5 & 0x80;
    depth = arg5 & 0x7F;
    arg0 = fn_80302800(arg0 + 1, type, &len);
    field = (type >> 3) & 0xF;
    len &= 0xFFF;
    sz = len > 4 ? len + 8 : 0xC;
    size = (sz + 3) & ~3;
    if (M2C_FIELD(arg1, u32 *, 4) < (u32)size) return 0;
    out = M2C_FIELD(arg1, void **, 0x68);
    M2C_FIELD(out, u16 *, 4) = arg3;
    M2C_FIELD(out, u16 *, 6) = (u16)len | ((u16)field << 12);
    M2C_FIELD(out, u32 *, 0) = 0;

    switch (field) {
    case 0:
        break;
    case 1:
        if (flag != 0 && len == 2 && (u16)((arg0[0] << 8) + arg0[1]) == 4) {
            M2C_FIELD(arg1, u8 **, 0x68) += 0xC;
            M2C_FIELD(arg1, u32 *, 4) -= 0xC;
            size = 0;
            end = arg0 + len + 2;
            if (depth >= 5) {
                if (lbl_804DCBA0[0x4630] >= 1) fn_802D8780((void *)0xA0000, strings + 0xD8);
                return end;
            }
            arg0 = fn_802FFEB0(arg0 + 2, arg1, arg2, 4, (s32)out, (u8)(depth + 1));
            break;
        }
        /* fall through */
    case 2:
        switch ((s32)len) {
        case 1:
            M2C_FIELD(out, u8 *, 8) = arg0[0];
            arg0 += 1;
            break;
        case 2:
            M2C_FIELD(out, u16 *, 8) = (u16)((arg0[0] << 8) + arg0[1]);
            arg0 += 2;
            break;
        case 4:
            M2C_FIELD(out, u32 *, 8) = ((arg0[0] << 24) + (arg0[1] << 16)) + (arg0[3] + (arg0[2] << 8));
            arg0 += 4;
            break;
        case 3:
        default:
            dst = out + 8;
            i = 0;
            while (i < (s32)len) {
                *dst++ = *arg0++;
                i++;
            }
            break;
        }
        break;
    case 3:
        switch ((s32)len) { case 2: {
            M2C_FIELD(out, u16 *, 8) = (u16)((arg0[0] << 8) + arg0[1]);
            arg0 += 2;
        break; } case 4: {
            u32 value = ((arg0[0] << 24) + (arg0[1] << 16)) + (arg0[3] + (arg0[2] << 8));
            M2C_FIELD(out, u32 *, 8) = value;
            arg0 += 4;
            if (value < 0x10000) {
                len = 2;
                M2C_FIELD(out, u16 *, 6) = ((u16)field << 12) | 2;
                M2C_FIELD(out, u16 *, 8) = (u16)M2C_FIELD(out, u32 *, 8);
            }
        break; } case 16: {
            if ((u8)fn_803028D0(arg0)) {
                if (arg0[0] == 0 && arg0[1] == 0) {
                    M2C_FIELD(out, u16 *, 6) = (M2C_FIELD(out, u16 *, 6) & ~0xFFF) | 2;
                    M2C_FIELD(out, u16 *, 8) = (u16)((arg0[2] << 8) + arg0[3]);
                    arg0 += 0x10;
                } else {
                    M2C_FIELD(out, u16 *, 6) = (M2C_FIELD(out, u16 *, 6) & ~0xFFF) | 4;
                    M2C_FIELD(out, u32 *, 8) = ((arg0[0] << 24) + (arg0[1] << 16)) + (arg0[3] + (arg0[2] << 8));
                    arg0 += 0x10;
                }
            } else {
                dst = out + 8;
                i = 0;
                while (i < (s32)len) {
                    *dst++ = *arg0++;
                    i++;
                }
            }
        break; } default: {
            if (lbl_804DCBA0[0x4630] >= 2) fn_802D87A0((void *)0xA0001, strings + 0xF4, len);
            return arg0 + len;
        }
        }
        break;
    case 6:
    case 7:
        M2C_FIELD(arg1, u8 **, 0x68) += 0xC;
        M2C_FIELD(arg1, u32 *, 4) -= 0xC;
        size = 0;
        end = arg0 + len;
        if (depth >= 5) {
            if (lbl_804DCBA0[0x4630] >= 1) fn_802D8780((void *)0xA0000, strings + 0xD8);
            return end;
        }
        if (flag != 0 || arg3 == 0xD) depth = (u8)(depth | 0x80);
        d = (depth & 0xFF) + 1;
        while (arg0 < end) {
            arg0 = fn_802FFEB0(arg0, arg1, arg2, 0, (s32)out, (u8)d);
            if (arg0 == NULL) return 0;
        }
        break;
    case 4:
    case 8:
        dst = out + 8;
        i = 0;
        while (i < (s32)len) {
            *dst++ = *arg0++;
            i++;
        }
        break;
    case 5:
        switch ((s32)len) { case 1: {
            M2C_FIELD(out, u8 *, 8) = arg0[0];
            arg0 += 1;
        break; } default: {
            if (lbl_804DCBA0[0x4630] >= 2) fn_802D87A0((void *)0xA0001, strings + 0x114, len);
            return arg0 + len;
        }
        break;
        }
    }

    M2C_FIELD(arg1, u8 **, 0x68) += size;
    M2C_FIELD(arg1, u32 *, 4) -= size;
    if (arg4 == 0) {
        cur = M2C_FIELD(arg2, u8 **, 0);
        if (cur == NULL) {
            M2C_FIELD(arg2, u8 **, 0) = out;
        } else {
            while (M2C_FIELD(cur, u8 **, 0) != NULL) cur = M2C_FIELD(cur, u8 **, 0);
            M2C_FIELD(cur, u8 **, 0) = out;
        }
    } else {
        cur = M2C_FIELD((u8 *)arg4, u8 **, 8);
        if (cur == NULL) {
            M2C_FIELD((u8 *)arg4, u8 **, 8) = out;
        } else {
            while (M2C_FIELD(cur, u8 **, 0) != NULL) cur = M2C_FIELD(cur, u8 **, 0);
            M2C_FIELD(cur, u8 **, 0) = out;
        }
    }
    return arg0;
}
#pragma pop

#pragma opt_lifetimes on
#pragma global_optimizer on
#pragma optimization_level 4
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_80300448(void) {
    void fn_802D8780(void *, const void *);
    u8 fn_802E6338(s32, const u8 *, s32, s32, s32, s32, s32);
    u8 fn_802F10E4(s32, void *);
    M2C_UNK memset(void *, s32, s32);
    void fn_803005E8(void *, u16, s32, s32);
    void fn_803006AC(u16, u32);
    void fn_8030083C(u32, u8 *);
    void fn_80300978(u32, u16 *);
    void fn_80300AF4(u32, s32);
    void fn_80300BEC(u32, s32);
    void fn_80300E70(u32);
    extern u8 lbl_804DCBA0[];
    u8 *p;
    u32 zero;

    memset(lbl_804DCBA0, 0, 0x4634);
    p = lbl_804DCBA0;
    zero = 0;
    M2C_FIELD(p, u16 *, 0x4) = 0x100;
    M2C_FIELD(p, u8 *, 0x2) = 1;
    M2C_FIELD(p, u8 *, 0x20) = 1;
    M2C_FIELD(p, u16 *, 0x22) = 0xFFFF;
    M2C_FIELD(p, u16 *, 0x462C) = 0xF0;
    M2C_FIELD(p, u16 *, 0x462E) = 0x15;
    if (fn_802E6338(0, (const u8 *)"Service Discovery", 0, 0, 1, 0, 0) == 0) {
        if (p[0x4630] >= 1) {
            fn_802D8780((void *)0xA0000, "Security Registration Server failed");
        }
    } else if (fn_802E6338(1, (const u8 *)"Service Discovery", 0, 0, 1, 0, 0) == 0) {
        if (p[0x4630] >= 1) {
            fn_802D8780((void *)0xA0000, "Security Registration for Client failed");
        }
    } else {
        p[0x4630] = zero;
        M2C_FIELD(p, void **, 0x4604) = (void *)fn_803005E8;
        M2C_FIELD(p, void **, 0x4608) = (void *)fn_803006AC;
        M2C_FIELD(p, u32 *, 0x460C) = zero;
        M2C_FIELD(p, void **, 0x4610) = (void *)fn_8030083C;
        M2C_FIELD(p, void **, 0x4614) = (void *)fn_80300978;
        M2C_FIELD(p, void **, 0x4618) = (void *)fn_80300AF4;
        M2C_FIELD(p, void **, 0x461C) = (void *)fn_80300E70;
        M2C_FIELD(p, u32 *, 0x4620) = zero;
        M2C_FIELD(p, void **, 0x4624) = (void *)fn_80300BEC;
        M2C_FIELD(p, u32 *, 0x4628) = zero;
        if (fn_802F10E4(1, p + 0x4604) == 0) {
            if (p[0x4630] >= 1) {
                fn_802D8780((void *)0xA0000, "SDP Registration failed");
            }
        }
    }
}
#pragma pop
#pragma push
#pragma optimization_level 3
void fn_803005E8(void *arg0,u16 arg1,s32 arg2,s32 arg3) {
ConnEntry *fn_80301D54(void);
extern u8 lbl_804DCBA0[];
extern char lbl_8041FBD0[];
u8 *p = (u8*)fn_80301D54();
if(p != NULL) {
p[0]=2;
BteCopyAddr(p+2,arg0);
*(u16*)&p[0x22]=arg1;
fn_802F1544(arg0,arg3,arg1,0,0);
fn_802F16D4(arg1,lbl_804DCBA0);
if(lbl_804DCBA0[0x4630]>=4)
fn_802D87A0((void*)0xa0003,lbl_8041FBD0,*(u16*)&p[0x22]);
}
}
#pragma pop
#pragma push
#pragma opt_lifetimes off
#pragma scheduling 7400
#pragma opt_store_scheduling on
#pragma opt_lifetimes off
#pragma scheduling 7400
void fn_803006AC(u16 handle, u32 reason) {
    ConnEntry *fn_80301CC4(u32);
    void fn_80301DC8(ConnEntry *);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FB58[];
    u8 *msg = lbl_8041FB58;
    ConnEntry *conn;
    conn = fn_80301CC4(handle);
    if (conn == NULL) {
        if (lbl_804DCBA0[0x4630] >= 2) fn_802D87A0((void *)0xa0001, msg + 0xB0, handle);
    } else if (reason == 0 && conn->state == 1) {
        conn->state = 2;
        fn_802F16D4(handle, lbl_804DCBA0);
        if (lbl_804DCBA0[0x4630] >= 4) fn_802D87A0((void *)0xa0003, msg + 0xDC, conn->handle);
    } else {
        if (lbl_804DCBA0[0x4630] >= 2) fn_802D87C0((void *)0xa0001, msg + 0x108, reason, conn->handle);
        if (conn->callback) {
            if (reason == 14 || reason == 5 || reason == 24 || reason == 41 || reason == 6) {
                conn->callback(0xFFF6);
            } else if (reason == 15) {
                conn->callback(0xFFF7);
            } else {
                conn->callback(0xFFF1);
            }
        }
        fn_80301DC8(conn);
    }
}
#pragma push
#pragma scheduling 821
void fn_8030083C(u32 handle, u8 *arg1) {
    ConnEntry *fn_80301CC4(u32);
    s32 fn_802F178C(u32, u8 *);
    void fn_802FF3EC(ConnEntry *);
    void fn_802D8D90(void *, s16, s32);
    extern u8 lbl_804DCBA0[], lbl_8041FC90[], lbl_8041FCBC[];
    ConnEntry *conn = fn_80301CC4(handle);
    u8 x;

    if (conn == NULL) {
        if (lbl_804DCBA0[0x4630] >= 2) {
            fn_802D87A0((void *) 0xA0001, lbl_8041FC90, handle);
        }
    } else {
        if (M2C_FIELD(arg1, u8 *, 2) == 0) {
            M2C_FIELD(conn, u16 *, 0x20) = 0x100;
        } else if (M2C_FIELD(arg1, u16 *, 4) > 0x100) {
            M2C_FIELD(conn, u16 *, 0x20) = 0x100;
        } else {
            M2C_FIELD(conn, u16 *, 0x20) = M2C_FIELD(arg1, u16 *, 4);
        }
        M2C_FIELD(arg1, u16 *, 0) = 0;
        M2C_FIELD(arg1, u8 *, 0x20) = 0;
        M2C_FIELD(arg1, u8 *, 2) = 0;
        fn_802F178C(handle, arg1);
        if (lbl_804DCBA0[0x4630] >= 4) {
            fn_802D87A0((void *) 0xA0003, lbl_8041FCBC, handle);
        }
        x = M2C_FIELD(conn, u8 *, 1) | 2;
        M2C_FIELD(conn, u8 *, 1) = x;
        if (x & 4) {
            M2C_FIELD(conn, u8 *, 0) = 3;
            if (M2C_FIELD(conn, u8 *, 1) & 1) {
                fn_802FF3EC(conn);
            } else {
                fn_802D8D90((u8 *) conn + 8, 5, 0x1E);
            }
        }
    }
}
#pragma scheduling reset
#pragma pop
#pragma push
#pragma scheduling 750
#pragma opt_strength_reduction off
void fn_80300978(u32 handle, u16 *arg1) {
    ConnEntry *fn_80301CC4(u32);
    void fn_80301DC8(ConnEntry *);
    void fn_802FF3EC(ConnEntry *);
    void fn_802D8D90(void *, s16, s32);
    M2C_UNK fn_802F185C(u16);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FB58[];
    u8 *msg = lbl_8041FB58;
    u8 old;
    u32 flags;
u32 ready;
    ConnEntry *conn;

    if (lbl_804DCBA0[0x4630] >= 4) {
        fn_802D87C0((void *) 0xA0003, msg + 0x190, handle, *arg1);
    }
    conn = fn_80301CC4(handle);
    if (conn == NULL) {
        if (lbl_804DCBA0[0x4630] >= 2) {
            fn_802D87A0((void *) 0xA0001, msg + 0x138, handle);
        }
    } else if (*arg1 == 0) {
        old = M2C_FIELD(conn, u8 *, 1);
        flags = old | 4;
        ready=flags & 2;
        M2C_FIELD(conn, u8 *, 1) = flags;
        if (ready == 2) {
            M2C_FIELD(conn, u8 *, 0) = 3;
            if (M2C_FIELD(conn, u8 *, 1) & 1) {
                fn_802FF3EC(conn);
            } else {
                fn_802D8D90((u8 *) conn + 8, 5, 0x1E);
            }
        }
    } else {
        if (lbl_804DCBA0[0x4630] >= 4) {
            fn_802D87A0((void *) 0xA0003, msg + 0x1BC, conn->handle);
        }
        if (conn->state != 1) {
            fn_802F185C(conn->handle);
            conn->status = 0xFFF2;
        } else {
            if (conn->callback != NULL) {
                conn->callback(0xFFF2);
            }
            fn_80301DC8(conn);
        }
    }
}
#pragma scheduling reset
#pragma pop

void fn_80300AF4(u32 handle,s32 arg1) {
ConnEntry *fn_80301CC4(u32);
void fn_80301DC8(ConnEntry *);
s32 fn_802F1900(u32);
extern u8 lbl_804DCBA0[];
extern u8 lbl_8041FD30[];
extern u8 lbl_8041FD5C[];
ConnEntry *conn=fn_80301CC4(handle);
if(conn==NULL) {
if(lbl_804DCBA0[0x4630]>=2) fn_802D87A0((void*)0xa0001,lbl_8041FD30,handle);
} else {
if(arg1) fn_802F1900(handle);
if(lbl_804DCBA0[0x4630]>=4) fn_802D87A0((void*)0xa0003,lbl_8041FD5C,handle);
if(conn->callback) conn->callback(conn->state==3 ? 0 : 0xfff1);
fn_80301DC8(conn);
}
}

void fn_80300BEC(u32 handle, s32 arg1) {
ConnEntry *fn_80301CC4(u32);
void fn_802FF420(ConnEntry *,s32);
void fn_80300FB4(ConnEntry *,s32);
M2C_UNK fn_802D5CB0(s32);
extern u8 lbl_804DCBA0[], lbl_8041FD80[], lbl_8041FDB8[];
ConnEntry *conn=fn_80301CC4(handle);
if(conn) {
if(conn->state==3) {
if(conn->pad_01[0]&1) fn_802FF420(conn,arg1);
else fn_80300FB4(conn,arg1);
} else if(lbl_804DCBA0[0x4630]>=2) fn_802D87C0((void *)0xa0001,lbl_8041FD80,conn->state,handle);
} else if(lbl_804DCBA0[0x4630]>=2) fn_802D87A0((void *)0xa0001,lbl_8041FDB8,handle);
fn_802D5CB0(arg1);
}

ConnEntry *fn_80300CC0(Arg80300CC0 addr) {
    ConnEntry *fn_80301D54(void);
    void fn_80301DC8(ConnEntry *);
    u16 fn_802F1310(s32, void *);
    void *memcpy(void *, const void *, u32);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FB58[];
    u8 *msg = lbl_8041FB58;
    ConnEntry *conn;
    u16 handle;
    void *arg;

    conn = fn_80301D54();
    if (conn == NULL) {
        if (lbl_804DCBA0[0x4630] >= 2) {
            fn_802D8780((void *) 0xA0001, msg + 0x28C);
        }
        return NULL;
    }
    if (lbl_804DCBA0[0x4630] >= 4) {
        fn_802D8780((void *) 0xA0003, msg + 0x2A8);
    }
    conn->pad_01[0] |= 1;
    arg = (void *) addr;
    memcpy(conn->pad_01 + 1, arg, 6);
    { u8 *state = &conn->state; *state = 1; handle = fn_802F1310(*state, arg); }
    if (handle != 0) {
        conn->handle = handle;
        return conn;
    }
    if (lbl_804DCBA0[0x4630] >= 2) {
        fn_802D8780((void *) 0xA0001, msg + 0x2C0);
    }
    fn_80301DC8(conn);
    return NULL;
}
#pragma always_inline reset
#pragma dont_inline reset

void fn_80300DD4(ConnEntry *conn, u16 status) {
    M2C_UNK fn_802F185C(u16);
    void fn_80301DC8(ConnEntry *);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FD14[];

    if (lbl_804DCBA0[0x4630] >= 4) {
        fn_802D87A0((void *) 0xA0003, lbl_8041FD14, conn->handle);
    }
    if (conn->state != 1) {
        fn_802F185C(conn->handle);
        conn->status = status;
        return;
    }
    if (conn->callback != NULL) {
        conn->callback(status);
    }
    fn_80301DC8(conn);
}

void fn_80300E70(u32 handle) {
    ConnEntry *fn_80301CC4(u32);
    void fn_80301DC8(ConnEntry *);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FE30[];
    extern u8 lbl_8041FE60[];
    ConnEntry *conn = fn_80301CC4(handle);

    if (conn == NULL) {
        if (lbl_804DCBA0[0x4630] >= 2) {
            fn_802D87A0((void *) 0xA0001, lbl_8041FE30, handle);
        }
    } else {
        if (lbl_804DCBA0[0x4630] >= 4) {
            fn_802D87A0((void *) 0xA0003, lbl_8041FE60, handle);
        }
        if (conn->callback != NULL) {
            conn->callback(conn->status);
        }
        fn_80301DC8(conn);
    }
}

void fn_80300F2C(ConnEntry *conn) {
    M2C_UNK fn_802F185C(u16);
    void fn_80301DC8(ConnEntry *);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FE88[];

    if (lbl_804DCBA0[0x4630] >= 4) {
        fn_802D87C0((void *) 0xA0003, lbl_8041FE88, conn->state, conn->handle);
    }
    fn_802F185C(conn->handle);
    if (conn->callback != NULL) {
        conn->callback(0xFFF1);
    }
    fn_80301DC8(conn);
}

void fn_802D8D90(void *,s16,s32);
void fn_80302124(void *,s32,u32,char *);
void fn_80301108(void *,u16,u16,u8 *,u8 *);
void fn_80301518(void *,u16,u16,u8 *,u8 *);
void fn_803018A8(void *,u16,u16,u8 *,u8 *);
#pragma global_optimizer off
void fn_80300FB4(ConnEntry *arg0, s32 arg1) {
 u8 *p, *end, *base;
 u8 opcode;
 u16 id, length;
 base=(u8*)arg1+M2C_FIELD(arg1,u16*,4);
 p=base+8;
 end=p+M2C_FIELD(arg1,u16*,2);
 fn_802D8D90((u8*)arg0+8,5,30);
 opcode=*p++;
 id=(p[0]<<8)+p[1];
 length=(p[2]<<8)+p[3];
 if(p+length+4>end) {
 fn_80302124(arg0,id,4,0);
 return;
 }
 switch((s32)opcode) {
 case 2: fn_80301108(arg0,id,length,p+4,end); return;
 case 4: fn_80301518(arg0,id,length,p+4,end); return;
 case 6: fn_803018A8(arg0,id,length,p+4,end); return;
 default:
 fn_80302124(arg0,id,3,0);
 if(lbl_804DCBA0[0x4630]>=2) fn_802D87A0((void*)0xA0001,lbl_8041FEB8,opcode);
 return;
 }
}

#pragma global_optimizer on
#pragma opt_strength_reduction on
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size off
void fn_80301108(void *arg0,u16 arg1,u16 arg2,u8 *arg3,u8 *arg4) {
 u8 *fn_80302260(u8 *,u32,u16 *);
 void *fn_802FE504(s32,void *);
 void *fn_802D5BC0(s32);
 void fn_802D8780(void *,const void *);
 s32 fn_802F19A4(s32,void *);
 extern u8 lbl_8041FEDC[];
 struct { u8 *p; } out;
 u8 *length;
 u8 more=0;
 u16 query[146];
 u32 handles[20];
 u8 *p;
 u8 *start,*buffer;
 u16 max,n,remaining;
 u16 index;
 u16 count;
 u16 i;
 u32 *record=0;
 p=fn_80302260(arg3,arg2,query);
 if(!p || query[0]==0) { fn_80302124(arg0,arg1,3,0);return; }
 max=(p[0]<<8)+p[1]; p+=2;
 if(max>20)max=20;
 for(count=0;count<max;) {
  record=fn_802FE504((s32)record,query);
  if(!record)break;
  handles[count++]=*record;
 }
 if(*p) {
  if(*p++!=2){fn_80302124(arg0,arg1,5,0);return;}
  index=(p[0]<<8)+p[1]; p+=2;
  if(index!=M2C_FIELD(arg0,u16*,0x476)){fn_80302124(arg0,arg1,5,0);return;}
  remaining=count-index;
 } else {remaining=count;index=0;}
 n=(M2C_FIELD(arg0,u16*,0x20)-12)/4;
 if(remaining<=n)n=remaining;
 else {more=1;M2C_FIELD(arg0,u16*,0x476)+=n;}
 buffer=fn_802D5BC0(2);
 if(!buffer) {
  if(lbl_804DCBA0[0x4630]>=1)fn_802D8780((void*)0xA0000,lbl_8041FEDC);
  return;
 }
 start=buffer+0x11;
 M2C_FIELD(buffer,u16*,4)=9;
 out.p=start;
 *out.p++=3;*out.p++=arg1>>8;*out.p++=arg1;
 length=out.p;out.p+=2;
 *out.p++=count>>8;*out.p++=count;
 *out.p++=n>>8;*out.p++=n;
 for(i=index;i<index+n;i++) {
  *out.p++=handles[i]>>24;*out.p++=handles[i]>>16;*out.p++=handles[i]>>8;*out.p++=handles[i];
 }
 if(more) {*out.p++=2;*out.p++=M2C_FIELD(arg0,u16*,0x476)>>8;*out.p++=M2C_FIELD(arg0,u16*,0x476);}
 else {*out.p++=0;}
 {u16 size=out.p-length-2;length[0]=size>>8;length[1]=size;}
 M2C_FIELD(buffer,u16*,2)=out.p-start;
 fn_802F19A4(M2C_FIELD(arg0,u16*,0x22),buffer);
}
#pragma pop
#pragma opt_strength_reduction off
#pragma global_optimizer off

#pragma scheduling 750
#pragma scheduling 7400
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_common_subs off
void fn_80301518(void *arg0, u16 arg1, u16 arg2, u8 *arg3, u8 *arg4) {
void fn_80302124(void *, s32, u32, char *);
u8 *fn_803025B0(u8 *, u32, u16 *);
u8 *fn_802FE718(u32);
u8 *fn_802FE774(u8 *, u16, u16);
u8 *fn_80301FD0(u8 *, u32 *);
void *fn_802D5BC0(s32);
void fn_802D8780(void *, const void *);
s32 fn_802F19A4(s32, void *);
void *memcpy(void *, const void *, u32);
extern u8 lbl_804DCBA0[];
extern u8 lbl_8041FEDC[];
u16 sp8[32];
u8 *cur;
u16 n;
u8 *out;
u8 *p;
u8 *tbl;
u32 rec;
u8 *ret;
u16 rem,i;
s32 d;
rec=(((u32)arg3[0]<<24)+((u32)arg3[1]<<16))+(arg3[3]+((u32)arg3[2]<<8));
if((u32)(arg3+4)>(u32)arg4) { fn_80302124(arg0,arg1,2,0); return; }
n=(u16)((arg3[4]<<8)+arg3[5]);
if((s32)n>M2C_FIELD(arg0,u16*,0x20)-10) n=(u16)(M2C_FIELD(arg0,u16*,0x20)-10);
p=fn_803025B0(arg3+6,arg2,sp8);
if(!p || sp8[0]==0 || (u32)p>(u32)arg4) { fn_80302124(arg0,arg1,3,0); return; }
tbl=fn_802FE718(rec);
if(!tbl) { fn_80302124(arg0,arg1,2,0); return; }
if(p[0]!=0) {
if(p[0]!=2) { fn_80302124(arg0,arg1,5,0); return; }
d=(u16)((p[1]<<8)+p[2]);
if((u32)d!=M2C_FIELD(arg0,u16*,0x476)) { fn_80302124(arg0,arg1,5,0); return; }
goto block25;
}
out=(u8*)arg0+0x29;
M2C_FIELD(arg0,u16*,0x476)=0;
for(i=0;i<sp8[0];i++) {
cur=(u8*)sp8+(u16)i*4;
ret=fn_802FE774(tbl,M2C_FIELD(cur,u16*,2),M2C_FIELD(cur,u16*,4));
if(!ret) continue;
if(M2C_FIELD(ret,u32*,0)>(u32)((u16)(1000-(u16)(out-((u8*)arg0+0x26)))-6)) break;
out=fn_80301FD0(out,(u32*)ret);
if(M2C_FIELD(cur,u16*,2)!=M2C_FIELD(cur,u16*,4)) {
i--;
M2C_FIELD(cur,u16*,2)=M2C_FIELD(ret,u16*,8)+1;
}
}
d=out-((u8*)arg0+0x26);
rem=(u16)d;
M2C_FIELD(arg0,u16*,0x24)=rem;
if(rem>0xFF) {
M2C_FIELD(arg0,u8*,0x26)=0x36;
M2C_FIELD(arg0,u8*,0x27)=(u8)((rem-3)>>8);
M2C_FIELD(arg0,u8*,0x28)=(u8)(rem-3);
} else {
M2C_FIELD(arg0,u16*,0x476)=1;
M2C_FIELD(arg0,u8*,0x27)=0x35;
M2C_FIELD(arg0,u8*,0x28)=(u8)(rem-3);
M2C_FIELD(arg0,u16*,0x24)=rem-1;
}
block25:
tbl=(u8*)fn_802D5BC0(2);
if(!tbl) {
if(lbl_804DCBA0[0x4630]>=1) fn_802D8780((void*)0xA0000,lbl_8041FEDC);
return;
}
out=tbl+0x11;
M2C_FIELD(tbl,u16*,4)=9;
cur=out+3;
p=cur;
out[0]=5;
out[1]=(u8)(arg1>>8);
out[2]=(u8)arg1;
if(M2C_FIELD(arg0,u16*,0x24)<=n) n=M2C_FIELD(arg0,u16*,0x24);
cur[2]=(u8)(n>>8);
cur[3]=(u8)n;
cur+=4;
memcpy(cur,(u8*)arg0+M2C_FIELD(arg0,u16*,0x476)+0x26,n);
rem=M2C_FIELD(arg0,u16*,0x24)-n;
cur+=n;
M2C_FIELD(arg0,u16*,0x24)=rem;
M2C_FIELD(arg0,u16*,0x476)=M2C_FIELD(arg0,u16*,0x476)+n;
if(rem!=0) {
cur[0]=2;
cur[1]=(u8)(M2C_FIELD(arg0,u16*,0x476)>>8);
cur[2]=(u8)M2C_FIELD(arg0,u16*,0x476);
cur+=3;
} else {
cur[0]=0;
cur+=1;
}
rem=(cur-p)-2;
p[0]=(u8)(rem>>8);
p[1]=(u8)rem;
M2C_FIELD(tbl,u16*,2)=(u16)(cur-out);
fn_802F19A4(M2C_FIELD(arg0,u16*,0x22),tbl);
}
#pragma pop
#pragma pop

#pragma scheduling 750
#pragma opt_propagation off
void fn_803018A8(void *arg0,u16 id,u16 limit,u8 *input,u8 *end) {
u8 *fn_80302260(u8*,u32,u16*);
u8 *fn_803025B0(u8*,u32,u16*);
void fn_80302124(void*,s32,u32,char*);
void *fn_802FE504(s32,void*);
u8 *fn_802FE774(u8*,u16,u16);
u8 *fn_80301FD0(u8*,u32*);
void *fn_802D5BC0(s32);
void fn_802D8780(void*,const void*);
s32 fn_802F19A4(s32,void*);
void *memcpy(void*,const void*,u32);
extern u8 lbl_804DCBA0[],lbl_8041FEDC[];
SdpUuidSequence uuids;
SdpAttributeRanges ranges,saved;
u8 *lengthField,*range;
u16 maximum;
u8 *out;
u16 i;
u8 *record,*attr;
s32 full=0;
u8 *start,*p;
u16 size,remaining,recordSize,offset;
s32 available,length; u16 sizeCopy;
p=fn_80302260(input,limit,&uuids.count);
if(!p || !uuids.count){fn_80302124(arg0,id,3,0);return;}
maximum=(p[0]<<8)+p[1];
available=M2C_FIELD(arg0,u16*,0x20)-10;
if((s32)maximum>available)maximum=available;
p=fn_803025B0(p+2,limit,&ranges.count);
if(!p || !ranges.count){fn_80302124(arg0,id,3,0);return;}
saved=ranges;
if(p[0]) {
if(p[0]!=2){fn_80302124(arg0,id,5,0);return;}
remaining=(p[1]<<8)+p[2];
if(remaining!=M2C_FIELD(arg0,u16*,0x476)){fn_80302124(arg0,id,5,0);return;}
} else {
out=(u8*)arg0+0x29;
M2C_FIELD(arg0,u16*,0x476)=0;
record=fn_802FE504(0,&uuids);
while(record) {
ranges=saved;
start=out; out+=3;
for(i=0;i<ranges.count;i++){
range=(u8*)&ranges+(u16)i*4;
attr=fn_802FE774(record,M2C_FIELD(range,u16*,2),M2C_FIELD(range,u16*,4));
if(attr){
if(M2C_FIELD(attr,u32*,0)>(u32)((u16)(1000-(u16)(out-((u8*)arg0+0x26)))-6)){full=1;break;}
out=fn_80301FD0(out,(u32*)attr);
if(M2C_FIELD(range,u16*,2)!=M2C_FIELD(range,u16*,4)){i--;M2C_FIELD(range,u16*,2)=M2C_FIELD(attr,u16*,8)+1;}
}
}
if(full)break;
recordSize=out-start-3;
if(recordSize){start[0]=0x36;start[1]=recordSize>>8;start[2]=recordSize;}else out=start;
record=fn_802FE504((s32)record,&uuids);
}
size=out-((u8*)arg0+0x26);
sizeCopy=size; M2C_FIELD(arg0,u16*,0x24)=sizeCopy;
if(size>255){M2C_FIELD(arg0,u8*,0x26)=0x36;M2C_FIELD(arg0,u8*,0x27)=(size-3)>>8;M2C_FIELD(arg0,u8*,0x28)=size-3;}
else {M2C_FIELD(arg0,u16*,0x476)=1;M2C_FIELD(arg0,u8*,0x27)=0x35;M2C_FIELD(arg0,u8*,0x28)=size-3;M2C_FIELD(arg0,u16*,0x24)=size-1;}
}
attr=fn_802D5BC0(2);
if(!attr){if(lbl_804DCBA0[0x4630]>=1)fn_802D8780((void*)0xA0000,lbl_8041FEDC);return;}
out=attr+0x11;
M2C_FIELD(attr,u16*,4)=9;
range=out+3;
out[0]=7;out[1]=id>>8;out[2]=id;
lengthField=range;
if(M2C_FIELD(arg0,u16*,0x24)<=maximum)maximum=M2C_FIELD(arg0,u16*,0x24);
range[2]=maximum>>8;range[3]=maximum;range+=4;
memcpy(range,(u8*)arg0+M2C_FIELD(arg0,u16*,0x476)+0x26,maximum);
range+=maximum;
offset=M2C_FIELD(arg0,u16*,0x476);
remaining=M2C_FIELD(arg0,u16*,0x24)-maximum;
M2C_FIELD(arg0,u16*,0x24)=remaining;
M2C_FIELD(arg0,u16*,0x476)=offset+maximum;
if(remaining){range[0]=2;range[1]=M2C_FIELD(arg0,u16*,0x476)>>8;range[2]=M2C_FIELD(arg0,u16*,0x476);range+=3;}
else {*range++=0;}
length=range-lengthField-2;
lengthField[0]=(u16)length>>8;lengthField[1]=length;
M2C_FIELD(attr,u16*,2)=range-out;
fn_802F19A4(M2C_FIELD(arg0,u16*,0x22),attr);
}
 #pragma opt_propagation reset
 #pragma scheduling reset

#pragma global_optimizer reset
ConnEntry *fn_80301CC4(u32 arg0) {
    extern u8 lbl_804DCBA0[];
    ConnEntry *conn = (ConnEntry *) (lbl_804DCBA0 + 0x3C);
    s32 i;

    for (i = 0; i < 4; i++, conn++) {
        if (conn->state != 0 && conn->handle == arg0) {
            return conn;
        }
    }
    return NULL;
}

ConnEntry *fn_80301D54(void) {
    extern u8 lbl_804DCBA0[];
    M2C_UNK memset(void *, s32, s32);
    ConnEntry *conn = (ConnEntry *) (lbl_804DCBA0 + 0x3C);
    u8 i = 0;

    while (i < 4) {
        if (conn->state == 0) {
            memset(conn, 0, sizeof(ConnEntry));
            conn->self = conn;
            return conn;
        }
        i++;
        conn++;
    }
    return NULL;
}

void fn_80301DC8(ConnEntry *conn) {
    M2C_UNK fn_802D8E00(void *);

    fn_802D8E00((u8 *) conn + 8);
    conn->state = 0;
}

#pragma scheduling on
#pragma scheduling 750
#pragma scheduling 745
u8 *fn_80301E00(u8 *arg0,u16 *arg1,u16 arg2) {
 u8 *p; u16 length; u16 i;
 if(arg1) length=arg2*3; else length=5;
 if(length>255) {arg0[0]=0x36;p=arg0+3;arg0[1]=length>>8;arg0[2]=length;}
 else {arg0[1]=length;p=arg0+2;arg0[0]=0x35;}
 if(!arg1) {p[0]=10;p[1]=(u32)arg1;p[2]=(u32)arg1;p[3]=255;p[4]=255;p+=5;}
 else {for(i=0;i<arg2;i++) {p[0]=9;p[1]=*arg1>>8;p[2]=*arg1++;p+=3;}}
 return p;
}
#pragma scheduling reset
#pragma global_optimizer off
#pragma scheduling 750
#pragma global_optimizer off
#pragma opt_store_scheduling off
#pragma global_optimizer off
#pragma opt_strength_reduction on
#pragma global_optimizer off
#pragma scheduling 7450
#pragma global_optimizer off
#pragma scheduling 604
u8 *fn_80301FD0(u8 *arg0, u32 *arg1) {
    s32 i;
    u8 *p;
    u8 type;
    arg0[0]=9;
    arg0[1]=M2C_FIELD(arg1,u16*,8)>>8;
    arg0[2]=M2C_FIELD(arg1,u16*,8);
    type=M2C_FIELD(arg1,u8*,10);
    switch(type) {
    case 4: case 6: case 7: case 8:
        arg0[3]=(type<<3)|5;
        arg0[4]=arg1[0];
        p=arg0+5;
        for(i=0;i<(s32)arg1[0];i++) *p++=M2C_FIELD(arg1,u8**,4)[i];
        return p;
    }
    switch(arg1[0]) {
    case 1: arg0[3]=type<<3; p=arg0+4; break;
    case 2: arg0[3]=(type<<3)|1; p=arg0+4; break;
    case 4: arg0[3]=(type<<3)|2; p=arg0+4; break;
    case 8: arg0[3]=(type<<3)|3; p=arg0+4; break;
    case 16: arg0[3]=(type<<3)|4; p=arg0+4; break;
    default: arg0[3]=(type<<3)|5; arg0[4]=arg1[0]; p=arg0+5; break;
    }
    for(i=0;i<(s32)arg1[0];i++) *p++=M2C_FIELD(arg1,u8**,4)[i];
    return p;
}
#pragma scheduling reset
#pragma scheduling reset
#pragma global_optimizer reset
#pragma opt_strength_reduction off
#pragma global_optimizer reset
#pragma opt_store_scheduling reset
#pragma global_optimizer reset
#pragma scheduling reset
#pragma global_optimizer reset
#pragma opt_store_scheduling reset
#pragma global_optimizer reset
#pragma scheduling 604
void fn_80302124(void *arg0, s32 arg1, u32 arg2, char *arg3) {
void *fn_802D5BC0(s32);
void fn_802D8780(void *,const void *);
s32 fn_802F19A4(s32, void *);
s32 strlen(const char *);
extern u8 lbl_804DCBA0[],lbl_8041FF3C[],lbl_8041FF74[];
char *src;
u8 *out, *start, *length, *buffer;
s32 i;
u32 size;
if(lbl_804DCBA0[0x4630]>=2) fn_802D87C0((void*)0xA0001,lbl_8041FF3C,arg2,M2C_FIELD(arg0,u16*,0x22));
buffer=fn_802D5BC0(2);
if(!buffer) {
if(lbl_804DCBA0[0x4630]>=1) fn_802D8780((void*)0xA0000,lbl_8041FF74);
} else {
M2C_FIELD(buffer,u16*,4)=9;
start=buffer+0x11;
out=start+3;
length=out;
start[0]=1;
start[1]=arg1>>8;
start[2]=arg1;
out+=4;
start[5]=arg2>>8;
start[6]=arg2;
if(arg3) {
src=arg3;
for(i=0;i<strlen(arg3);i++) *out++=*src++;
}
size=out-length-2;
length[0]=size>>8;
length[1]=size;
M2C_FIELD(buffer,u16*,2)=out-start;
fn_802F19A4(M2C_FIELD(arg0,u16*,0x22),buffer);
}
}
#pragma scheduling reset

#pragma push
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
u8 *fn_80302260(u8 *arg0, u32 limit, u16 *out) {
u32 len; u32 type; u32 size; u16 entry_size; u8 header; u8 *end; int i; u8 *p;
*out=0; p=arg0; ++p; type=*arg0 >> 3; size=*arg0&7; if (type!=6) return 0;
switch (size) { case 1: len=2; break; case 2: len=4; break; case 4: len=16; break; case 5: len=*p++; break; case 6: len=(u16)((p[0]<<8)+p[1]); p+=2; break; case 7: len=(p[0]<<24)+(p[1]<<16)+(p[3]+(p[2]<<8)); p+=4; break; case 0: case 3: return 0; }
if(len>=limit)return 0; end=p+len;
while(p<end) { header=*p++; type=header >> 3; entry_size=header&7; if(type!=3)return 0; switch (entry_size) { case 1: type=2; break; case 2: type=4; break; case 4: type=16; break; case 5: type=*p++; break; case 6: type=(u16)((p[0]<<8)+p[1]); p+=2; break; case 7: type=(p[0]<<24)+(p[1]<<16)+(p[3]+(p[2]<<8)); p+=4; break; case 0: case 3: return 0; }
if(type==2 || type==4 || type==16) { *(u16 *)((u8 *)out+*out*18+2)=type; for(i=0;i<(int)type;++i) { ((u8 *)out+*out*18)[i+4] = *p++; } ++*out; } else return 0;
if((u16)*out>=16)return 0;
}
if(p!=end)return 0; return p;
}
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off
#pragma peephole off
u8 *fn_803025B0(u8 *arg0,u32 arg1,u16 *arg2) {
 u32 length,size;
 s32 type,innerType;
u8 innerHeader;
u32 a,b,c,d,value;
 u8 *p,*end;
 u8 header;
u32 count;
 *arg2=0;
 header=*arg0;
 type=header&7;
 if((u32)(header>>3)!=6) return arg0+1;
 switch(type) {
 case 5: length=arg0[1];p=arg0+2;break;
 case 6: length=(u16)((arg0[1]<<8)+arg0[2]);p=arg0+3;break;
 case 7: a=arg0[1]<<24;length=((arg0[2]<<16)+arg0[4])+(a+(arg0[3]<<8));p=arg0+5;break;
 default:return arg0+1;
 }
 if(length>arg1) return p;
 end=p+length;
 while(p<end) {
 innerHeader=*p++;
 innerType=innerHeader&7;
 if((u32)(innerHeader>>3)!=1) return p;
 switch(innerType) {
 case 1:size=2;break;
 case 2:size=4;break;
 case 5:size=*p++;break;
 case 6:size=(u16)((p[0]<<8)+p[1]);p+=2;break;
 case 7:size=((p[0]<<24)+(p[1]<<16))+(p[3]+(p[2]<<8));p+=4;break;
 default:return 0;
 }
 if(size==2) {
 value=(p[0]<<8)+p[1];
 M2C_FIELD((u8*)arg2+*arg2*4,u16*,2)=value;p+=2;
 M2C_FIELD((u8*)arg2+*arg2*4,u16*,4)=M2C_FIELD((u8*)arg2+*arg2*4,u16*,2);
 } else if(size==4) {
 value=(p[0]<<8)+p[1];
 M2C_FIELD((u8*)arg2+*arg2*4,u16*,2)=value;
 value=(p[2]<<8)+p[3];
 M2C_FIELD((u8*)arg2+*arg2*4,u16*,4)=value;p+=4;
 } else return 0;
 count=1+*arg2;*arg2=count;if((u16)count>=16) return 0;
 }
 return p;
}
#pragma pop
#pragma global_optimizer reset
u8 *fn_80302800(u8 *p, u8 type, u32 *len) {
    switch (type & 7) {
    case 0:
        *len = 1;
        break;
    case 1:
        *len = 2;
        break;
    case 2:
        *len = 4;
        break;
    case 3:
        *len = 8;
        break;
    case 4:
        *len = 16;
        break;
    case 5:
        *len = *p++;
        break;
    case 6:
        *len = (u16)((p[0] << 8) + p[1]);
        p += 2;
        break;
    case 7:
        *len = (u16)(((p[0] << 24) + (p[1] << 16)) + (p[3] + (p[2] << 8)));
        p += 4;
        break;
    }
    return p;
}

#pragma function_align 4
s32 fn_803028D0(const u8 *arg0) {
extern const u8 lbl_803D7FE0[];
u16 i;
for(i=4;i<16;i++) {if(lbl_803D7FE0[i]!=arg0[i]) return 0;}
return 1;
}

u8 fn_803029B0(u8 *arg0, u32 arg1, u8 *arg2, u32 arg3) {
    s32 fn_8021864C(void *, void *, s32);
    void *memcpy(void *, const void *, u32);
    extern const u8 lbl_803D7FE0[];
    u8 a[16];
    u8 b[16];

    if (arg1 == arg3) {
        if (arg1 == 2) {
            return arg0[0] == arg2[0] && arg0[1] == arg2[1];
        }
        if (arg1 == 4) {
            return arg0[0] == arg2[0] && arg0[1] == arg2[1] &&
                   arg0[2] == arg2[2] && arg0[3] == arg2[3];
        }
        return fn_8021864C(arg0, arg2, arg1) == 0;
    }
    if (arg1 > arg3) {
        if (arg1 == 4) {
            return arg0[0] == 0 && arg0[1] == 0 &&
                   arg0[2] == arg2[0] && arg0[3] == arg2[1];
        }
        memcpy(a, arg0, 0x10);
        memcpy(b, lbl_803D7FE0, 0x10);
        if (arg3 == 4) {
            memcpy(b, arg2, arg3);
        } else {
            memcpy(b + 2, arg2, arg3);
        }
        return fn_8021864C(a, b, 0x10) == 0;
    }
    if (arg3 == 4) {
        return arg2[0] == 0 && arg2[1] == 0 &&
               arg2[2] == arg0[0] && arg2[3] == arg0[1];
    }
    memcpy(b, arg2, 0x10);
    memcpy(a, lbl_803D7FE0, 0x10);
    if (arg1 == 4) {
        memcpy(a, arg0, arg1);
    } else {
        memcpy(a + 2, arg0, arg1);
    }
    return fn_8021864C(a, b, 0x10) == 0;
}

#pragma function_align reset
u8 fn_80302C24(void *arg0, void *arg1) {
    s32 fn_8021864C(void *, void *, s32);
    u16 type;

    type = M2C_FIELD(arg0, u16 *, 0);
    if (type != (u32) (M2C_FIELD(arg1, u16 *, 6) & 0xFFF)) {
        return 0;
    }
    if (type == 2) {
        return M2C_FIELD(arg0, u16 *, 4) == M2C_FIELD(arg1, u16 *, 8);
    }
    if (type == 4) {
        return M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg1, s32 *, 8);
    }
    return fn_8021864C((u8 *) arg0 + 4, (u8 *) arg1 + 8, 0x10) == 0;
}

void fn_80302CB4(u32 arg0, void *arg1) {
    s32 n;
    u16 a;
    u16 b;
    u16 *p;
    u16 i;

    if (arg0 > 1) {
        n = arg0 - 1;
        for (i = 0; (s32) i < n; i++) {
            p = (u16 *) ((u8 *) arg1 + (i * 2));
            b = M2C_FIELD(p, u16 *, 0x50);
            a = M2C_FIELD(p, u16 *, 0x4E);

            if (a > b) {
                M2C_FIELD(p, u16 *, 0x4E) = b;
                i = 0xFFFF;
                M2C_FIELD(p, u16 *, 0x50) = a;
            }
        }
    }
}
extern u8 lbl_8041FEB8[];
void fn_802E73F8(s8 arg0) {
 extern u8 lbl_804D8ED8[];
 M2C_UNK memset(void*,s32,s32);
 lbl_804D8ED8[0x1978]=arg0;
 memset(lbl_804D8ED8+0x1954,255,6);
}
void fn_802E7414(void) {
 s32 fn_802ED2AC(u8);
 s32 fn_802ED320(s32);
 extern u8 lbl_804D8ED8[];
 if(lbl_804D8ED8[0x1978]==3) { fn_802ED2AC(1); fn_802ED320(1); }
}
void fn_802E7454(s32 arg0) {
 void *fn_802E0ED0();
 extern u8 lbl_804D8ED8[];
 u8 *p=fn_802E0ED0(arg0);
 u32 *q;
 void (*cb)(s32,void*,void*);
 if(p) {
 cb=M2C_FIELD(lbl_804D8ED8,void(**)(s32,void*,void*),0x1920);
 if(cb) cb(arg0,p+0x22,p+0x35);
 if(p[0x7F]==4 || p[0x7F]==1) {
 p[0x7F]=0;
 if(p[0x80]) { q=*(u32**)p; if(q && q[0]==3) q[1]=0; }
 M2C_FIELD(p,u32*,4)=0;
 }
 }
}

#pragma opt_common_subs off
#pragma push
#pragma opt_propagation on
void fn_802E7508(s32 arg0, s32 arg1, s32 arg2)
{
  extern u8 lbl_804D8ED8[];
  void *fn_802E0ED0(void *);
  u8 fn_802E8B20(void *);
  u8 fn_802EB944(s32, BteArg944);
  void fn_802D87C0(void *, const void *, u32, u32);
  void *memcpy(void *, const void *, unsigned long);
  u8 *p;
  u8 *base;
  s32 i;
  s32 search;
  u8 result;
  s32 flags;
  void (*cb)(void *, void *, void *);
  int new_var;
  void (*notify)(void *, void *, void *, void *, u8);
  void (*done)(void *, void *, u8);
  if (arg0)
  {
    p = fn_802E0ED0((void *) arg0);
  }
  else
  {
    p = lbl_804D8ED8 + 0x1F30;
    for (search = 0; search < 16; search++, p += 0x88)
    {
      new_var = p[0x76] & 0x80;
      if (new_var && (p[0x7F] == 3))
      {
        break;
      }
    }

    if (search == 16)
    {
      p = 0;
    }
  }
  if (lbl_804D8ED8[0x27C0] >= 4)
  {
    fn_802D87C0((void *) 0xD0003, lbl_8041C814, arg2, (p) ? (p[0x7F]) : (0));
  }
  if (!p)
  {
    return;
  }
  if (arg2 == 0)
  {
    memcpy(p + 0x35, (void *) arg1, 0x40);
    p[0x76] |= 8;
    base = lbl_804D8ED8;
    for (i = 0; i < 2; i++, base += 4)
    {
      cb = *((void (**)(void *, void *, void *)) (base + 0x192C));
      if (cb)
      {
        cb((void *) arg0, p + 0x22, p + 0x35);
      }
    }

  }
  if (p[0x82])
  {
    if ((p[0x81] & 0x40) && (!p[0x85]))
    {
      return;
    }
    p[0x82] = 0;
    notify = *((void (**)(void *, void *, void *, void *, u8)) (lbl_804D8ED8 + 0x1914));
    if (notify)
    {
      notify(p + 0x1C, p + 0x22, p + 0x35, p + 0x25, p[0x83]);
    }
    base = lbl_804D8ED8;
    for (i = 0; i < 2; i++, base += 4)
    {
      notify = *((void (**)(void *, void *, void *, void *, u8)) (base + 0x1924));
      if (notify)
      {
        notify(p + 0x1C, p + 0x22, p + 0x35, p + 0x25, p[0x83]);
      }
    }

  }
  flags = p[0x81];
  if ((flags & 0x40) && (p[0x76] & 2))
  {
    p[0x81] = flags & ~0x50;
    fn_802EB944(*((u16 *) (p + 0x18)), 0x13);
    return;
  }
  if (p[0x7F] == 3)
  {
    p[0x7F] = 0;
    if ((s64)arg2 != p[0x7F])
    {
      done = *((void (**)(void *, void *, u8)) (p + 4));
      if (done)
      {
        done(p + 0x1C, *((void **) (p + 8)), 10);
        *((void **) (p + 4)) = 0;
      }
    }
    else
    {
      result = fn_802E8B20(p);
      if (result != 1)
      {
        done = *((void (**)(void *, void *, u8)) (p + 4));
        if (done)
        {
          done(p + 0x1C, *((void **) (p + 8)), result);
          *((void **) (p + 4)) = 0;
        }
      }
    }
  }
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_802E77F0(u16 handle, u32 status)
{
    void *fn_802E0E18(void *); u8 fn_802EB944(s32, BteArg944); u8 fn_802E8B20(void *); s32 fn_802ED2AC(u8); s32 fn_802ECD38(u8);
    extern u8 lbl_8041C84C[]; extern u8 lbl_8041C53C[];
    typedef struct { u8 pad0[0x20]; u8 id; u8 pad1[0x197C - 0x21]; u8 pending; } Ctl;
    u8 *dev;
    u8 *dev2;
    u16 saved;
    u32 old;
    u8 res;
    u8 queued;
    s32 mode;

    dev = fn_802E0E18((void *)handle);
    if (lbl_804D8ED8[0x27C0] >= 4)
        fn_802D87C0((void *)0xD0003, lbl_8041C84C, status, dev ? dev[0x7F] : 0);
    if (lbl_804D8ED8[0x197B]) {
        lbl_804D8ED8[0x197B] = 0;
        if (lbl_804D8ED8[0x27C0] >= 5)
            fn_802D87A0((void *)0xD0004, lbl_8041C53C, lbl_804D8ED8[0x1978] == 3);
        fn_802ED2AC(lbl_804D8ED8[0x1978] == 3);
    }
    if (((Ctl *)lbl_804D8ED8)->pending) {
        queued = M2C_FIELD(lbl_804D8ED8, volatile u8 *, 0x20);
        ((Ctl *)lbl_804D8ED8)->pending = 0;
        fn_802ECD38(queued);
    }
    if (dev && (dev[0x81] & 0x40) && !lbl_804D8ED8[0x197D]) {
        dev[0x81] = dev[0x81] & ~0x50;
        saved = lbl_804D8ED8[0x197E];
        if (saved) {
            dev2 = fn_802E0E18((void *)handle);
            if (dev2) {
                if (dev2[0x81] & 0x40) {
                    lbl_804D8ED8[0x197E] = saved;
                } else {
                    old = dev2[0x7F];
                    if (old != 5) {
                        mode = (u8)saved;
                        dev2[0x7F] = 5;
                        if (fn_802EB944(handle, mode) == FALSE)
                            dev2[0x7F] = old;
                    }
                }
            }
        }
    }
    if (dev) {
        if (dev[0x7F] != 1) {
            if (M2C_FIELD(lbl_804D8ED8, void (**)(void *, void *, void *, u32), 0x191C) && status)
                M2C_FIELD(lbl_804D8ED8, void (**)(void *, void *, void *, u32), 0x191C)(dev + 0x1C, dev + 0x22, dev + 0x35, status);
        } else {
            if (status == 12 && (dev[0x76] & 6) == 6)
                status = 0;
            if (M2C_FIELD(lbl_804D8ED8, void (**)(void *, void *, void *, u32), 0x191C))
                M2C_FIELD(lbl_804D8ED8, void (**)(void *, void *, void *, u32), 0x191C)(dev + 0x1C, dev + 0x22, dev + 0x35, status);
            dev[0x7F] = 0;
            if (dev[0x81] & 0x40) {
                dev[0x81] = dev[0x81] & ~0x50;
                fn_802EB944(M2C_FIELD(dev, u16 *, 0x18), 0x13);
                return;
            }
            if (status) {
                if (M2C_FIELD(dev, void **, 4)) {
                    if (dev[0x80] && M2C_FIELD(dev, u32 **, 0) && *M2C_FIELD(dev, u32 **, 0) == 3)
                        M2C_FIELD(dev, u32 **, 0)[1] = 0;
                    M2C_FIELD(dev, void (**)(void *, u32, u8), 4)(dev + 0x1C, M2C_FIELD(dev, u32 *, 8), 10);
                    M2C_FIELD(dev, void **, 4) = 0;
                }
                fn_802EB944(M2C_FIELD(dev, u16 *, 0x18), 5);
                return;
            }
            dev[0x76] |= 2;
            res = fn_802E8B20(dev);
            if (res != 1 && M2C_FIELD(dev, void **, 4)) {
                if (dev[0x80] && M2C_FIELD(dev, u32 **, 0) && *M2C_FIELD(dev, u32 **, 0) == 3)
                    M2C_FIELD(dev, u32 **, 0)[1] = 0;
                M2C_FIELD(dev, void (**)(void *, u32, u8), 4)(dev + 0x1C, M2C_FIELD(dev, u32 *, 8), res);
                M2C_FIELD(dev, void **, 4) = 0;
            }
        }
    }
}
#pragma opt_lifetimes on
#pragma pop

#pragma opt_common_subs reset
void fn_802E7B34(s32 arg0, s32 arg1, s32 arg2) {
    void *fn_802E0E18(void *);
    extern u8 lbl_8041C880[];
    extern u8 lbl_805753C8, lbl_805753C9, lbl_805753CA, lbl_805753CB, lbl_805753CC, lbl_805753CD;
    u8 sp8[6];
    void *p;
    p = fn_802E0E18((void *)arg0);
    sp8[0] = lbl_805753C8;
    sp8[1] = lbl_805753C9;
    sp8[2] = lbl_805753CA;
    sp8[3] = lbl_805753CB;
    sp8[4] = lbl_805753CC;
    sp8[5] = lbl_805753CD;
    if (lbl_804D8ED8[0x27C0] >= 4U) {
        fn_802D87C0((void *)0xD0003, lbl_8041C880, arg1, p ? M2C_FIELD(p, u8 *, 0x7F) : 0);
    }
    if (M2C_FIELD(lbl_804D8ED8, void (**)(void *, s32, s32), 0x27B0) != 0) {
        if (p == NULL) M2C_FIELD(lbl_804D8ED8, void (**)(void *, s32, s32), 0x27B0)(sp8, arg1, arg2);
        else M2C_FIELD(lbl_804D8ED8, void (**)(void *, s32, s32), 0x27B0)((u8 *)p + 0x1C, arg1, arg2);
    }
}

#pragma push
#pragma opt_lifetimes off
void fn_802E7C30(void *arg0,u32 arg1) {
void *fn_802E0E18(void*); u8 fn_802E8B20(void*); void fn_802E901C(void); void fn_802D8D90(void*,s16,s32);
extern u8 lbl_8041C8B0[];
u8 *p=fn_802E0E18(arg0); u8 result;
if(lbl_804D8ED8[0x27C0]>=4U)fn_802D87C0((void*)0xD0003,lbl_8041C8B0,arg1,p?p[0x7F]:0);
if(p) {
if(arg1==0x23) {
M2C_FIELD(lbl_804D8ED8,void**,0x1938)=p;
M2C_FIELD(lbl_804D8ED8,void(**)(void),0x196C)=fn_802E901C;
fn_802D8D90(lbl_804D8ED8+0x195C,0x16,1);
} else if(arg1) {
if(M2C_FIELD(p,void(**)(void*,u32,u8),4)) {
M2C_FIELD(p,void(**)(void*,u32,u8),4)(p+0x1C,M2C_FIELD(p,u32*,8),10);
M2C_FIELD(p,u32*,4)=0;
}
} else {
u8 *flag=p+0x7F;
p[0x76]|=6;
if(*flag==2) {
*flag=0;
result=fn_802E8B20(p);
if(result!=1 && M2C_FIELD(p,void(**)(void*,u32,u8),4)) {
M2C_FIELD(p,void(**)(void*,u32,u8),4)(p+0x1C,M2C_FIELD(p,u32*,8),result);
M2C_FIELD(p,u32*,4)=0;
}
}
}
}
}
#pragma pop

#pragma dont_inline on
void fn_802DF158(void) {
 s32 fn_802F35CC(u16,u8);
 u8 *p; u32 i;
 p=lbl_804D8ED8+0x34;
 for(i=0;i<4;i++,p+=0x11C) if(p[0x119]) fn_802F35CC(M2C_FIELD(p,u16 *,0),3);
}

#pragma push
#pragma optimization_level 4
#pragma dont_inline off
#pragma opt_lifetimes on
#pragma scheduling 7450
s32 fn_802DF1BC(void *arg0, u8 arg1, s32 arg2) {
    extern u8 lbl_804D8ED8[], lbl_8041B6D0[];
    s32 fn_8021864C(void *, void *, s32);
    void fn_802D8780(void *, const void *);
    void *fn_802E0ED0(void *);
    s32 fn_802E475C(u32, void *, BteLinkOptions *);
    s32 fn_802E492C(void *, u8 *);
    s32 fn_802E60E4(void *);
    s32 fn_802EC0E4(BteHandleC0E4, s8);
    s32 fn_802EC9DC(void *, s8);
    void *memcpy(void *, const void *, u32);
    M2C_UNK memset(void *, s32, s32);
    u8 *p;
    u32 i;
    u8 sp8;
    BteLinkOptions opt;
    s32 r;
    void *q;

    if ((lbl_804D8ED8[0x640] & 0x20) == 0) return 4;
    p = BteFindLinkByAddr(arg0);
    if (p == 0) return 7;
    if (p[0x11A] == arg1) return 0;
    if ((u8)fn_802E60E4(arg0) == 1) return 3;
    if (p[0x11B]) {
        if (lbl_804D8ED8[0x27C0] >= 5U) fn_802D8780((void *)0xD0004, lbl_8041B6D0);
        return 2;
    }
    memset(lbl_804D8ED8 + 0x624, 0, 8);
    r = fn_802E492C(p + 8, &sp8);
    if ((u8)r != 0) return r;
    if ((u8)(sp8 + 0xFE) <= 1U) {
        opt.flags = 0;
        if ((u8)fn_802E475C(0x80, p + 8, &opt) != 1) return 6;
        p[0x11B] = 1;
    } else {
        q = fn_802E0ED0(arg0);
        if (q != 0 && (M2C_FIELD(q, u8 *, 0x76) & 4)) {
            if ((u8)((s32 (*)(u16, s8))fn_802EC0E4)(M2C_FIELD(p, u16 *, 0), 0) == 0) return 3;
            p[0x11B] = 2;
        } else {
            if ((u8)((s32 (*)(void *, u8))fn_802EC9DC)(arg0, arg1) == 0) return 3;
            p[0x11B] = 5;
        }
    }
    memcpy(lbl_804D8ED8 + 0x626, arg0, 6);
    lbl_804D8ED8[0x625] = arg1;
    M2C_FIELD(lbl_804D8ED8, s32 *, 0x62C) = arg2;
    return 1;
}
#pragma pop
void fn_802DF3D8(u32 arg0,s32 arg1,s32 arg2) {
s32 fn_802EC9DC(void *,s8);
u32 i;
u32 handle;
u8 *p;
for(i=0;i<4;i++) {
if(lbl_804D8ED8[0x14D+i*0x11C]) {
handle=M2C_FIELD(lbl_804D8ED8,u16 *,0x34+i*0x11C);
if(handle==arg0) break;
}
}
if(i<4) {
p=lbl_804D8ED8+i*0x11C;
}
else return;
if(p[0x14F]==2) {
if(arg2) p[0x14F]=0;else p[0x14F]=3;
if(((u8 (*)(void *,u8))fn_802EC9DC)(p+0x3C,p[0x14E]==0)==0) {
p[0x14F]=0;
if(M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x62C)) {
M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x62C)(lbl_804D8ED8+0x624);
M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x62C)=0;
return;
}
}
} else if(p[0x14F]==4) {
p[0x14F]=0;
if(M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x62C)) {
M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x62C)(lbl_804D8ED8+0x624);
M2C_FIELD(lbl_804D8ED8,void (**)(void *),0x62C)=0;
}
}
}

#pragma dont_inline off
s32 fn_802DF548(void *arg0,u16 *arg1) {
void *fn_802E2214(void); s32 fn_802ECA8C(s32,u16); s32 fn_8021864C(void*,void*,s32);
extern u8 lbl_8041B670[];
u8 *features; u32 i;u8 *p; u8 *msg=lbl_8041B670;
features=fn_802E2214();
if(*arg1) {
if((*arg1&1)&&!(features[0]&0x20)){*arg1=(u16)(*arg1&0xFFFE);if(lbl_804D8ED8[0x27c0]>=3U)fn_802D87A0((void*)0xd0002,msg+0xbc,*arg1);}
if((*arg1&2)&&!(features[0]&0x40)){*arg1=(u16)(*arg1&0xFFFFFFFD);if(lbl_804D8ED8[0x27c0]>=3U)fn_802D87A0((void*)0xd0002,msg+0xf8,*arg1);}
if((*arg1&4)&&!(features[0]&0x80)){*arg1=(u16)(*arg1&0xFFFFFFFB);if(lbl_804D8ED8[0x27c0]>=3U)fn_802D87A0((void*)0xd0002,msg+0x130,*arg1);}
if((*arg1&8)&&!(features[1]&1)){*arg1=(u16)(*arg1&0xFFFFFFF7);if(lbl_804D8ED8[0x27c0]>=3U)fn_802D87A0((void*)0xd0002,msg+0x170,*arg1);}
}
p=BtmFindConnection802DFC58(arg0);
if(p) return (u8)fn_802ECA8C(M2C_FIELD(p,u16*,0),*arg1)?1:3;
return 7;
}
void fn_802DEA70(u8 *arg0) {
 extern u8 lbl_804D8CA8[];
 M2C_UNK memset(void *,s32,s32);
 u8 saved;
 if(arg0[0x16]!=255) M2C_FIELD(lbl_804D8CA8+arg0[0x16],u8 *,0x214)=16;
 saved=arg0[0x12];
 fn_802D9560((void **)(arg0+4));
 memset(arg0,0,0x20);
 arg0[0x12]=saved; arg0[0x1C]=1; arg0[0x16]=255;
}
void *fn_802E0E18(void *arg0) {
 u8 *p; s32 i;
 p=lbl_804D8ED8+0x1F30;
 for(i=0;i<16;i++,p+=0x88) if((p[0x76]&0x80) && M2C_FIELD(p,u16 *,0x18)==(u32)arg0) return p;
 return 0;
}
#pragma dont_inline reset
extern u8 lbl_8041A9E0[], lbl_8041A9F4[];
extern u8 lbl_8041F494[], lbl_8041F718[];

