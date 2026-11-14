/* Functions from 0x802B8A64 to 0x802D8E14 (Wii SDK: USB, VI, WPAD/KPAD, PPC), found by decomp-toolkit. */
#include "common.h"
u8 lbl_804A6CA0[48];
void *lbl_804A6CD0[4];
u8 lbl_804A6CE0[4096];
u8 lbl_804A7CE0[32];
u8 lbl_804A7D00[9984];
s32 fn_802B90A0(s32,s32,s32,s32 *);
void fn_802B9A60(s32,s32,u32,s32,s32,s32);
void fn_802B99E0(s32,s32,s32,s32,s32,s32,M2C_UNK);
typedef struct WudBodyFC60 { u8 *value; } WudBodyFC60;

typedef struct { u8 b[13]; } BteRec13_802D0650;
typedef struct { u8 len; u8 s[12]; } BteStr13_802D0650;
typedef struct { u8 pad[0x1A4]; BteStr13_802D0650 rec[32]; } BteCfgS_802D0650;
typedef struct { u8 pad[0x1A4]; BteRec13_802D0650 rec[32]; } BteCfg_802D0650;
typedef struct { u8 pad[0xE8]; u8 buf[0x100]; } BteBufE8_802D0740;
static u8 lbl_80419240[8] = { 0 };
static inline u32 ReadU32BE802D0BC0(const u8 *p) {
    return (((((p[3] << 8) + p[2]) << 8) + p[1]) << 8) + p[0];
}
#pragma push
#pragma dont_inline off
static inline void fn_802D6FF0_clear(u8 *p) { *p = 0; }
#pragma pop
extern u16 lbl_8056F648[4],lbl_8056F650[4];
s32 DCFlushRange(s32,s32);
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void Flush802B9BA0(void *ptr,u32 size){ DCFlushRange((s32)ptr,size); }
#pragma pop
#pragma push
#pragma dont_inline off
static inline s32 WpadAbsDeltaFF50(s32 a,s32 b){s32 delta=a-b;if(delta<0)delta=b-a;return delta;}
static inline s32 WpadThresholdFF50(s32 a,s32 b,s32 limit){s32 delta=a-b;if(delta<0)delta=b-a;return delta>limit;}
static inline s32 WpadMotionFF50(const void *current,const void *previous,s32 offset,s32 limit) {
s32 y,x,z;
y=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,offset+2),M2C_FIELD(previous,s16*,offset+2))>limit;
x=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,offset),M2C_FIELD(previous,s16*,offset))>limit;
z=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,offset+4),M2C_FIELD(previous,s16*,offset+4))>limit;
return z|(x|y);
}
static inline s32 WpadIRFF50(const void *current,const void *previous) {
s32 ay,ax,bx,by,cx,cy,dx,dy;
ay=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0xa),M2C_FIELD(previous,s16*,0xa))>2;
ax=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,8),M2C_FIELD(previous,s16*,8))>2;
bx=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x10),M2C_FIELD(previous,s16*,0x10))>2;
by=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x12),M2C_FIELD(previous,s16*,0x12))>2;
cx=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x18),M2C_FIELD(previous,s16*,0x18))>2;
cy=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x1a),M2C_FIELD(previous,s16*,0x1a))>2;
dx=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x20),M2C_FIELD(previous,s16*,0x20))>2;
dy=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x22),M2C_FIELD(previous,s16*,0x22))>2;

return dy|((dx|(cx|(bx|ax)))|(cy|(by|ay)));
}
static inline s32 WpadFilterFF50(void *state,s32 index,s32 changed){
if(changed){
++M2C_FIELD(state,u16*,0x8F8 + index*2);
if(M2C_FIELD(state,u16*,0x8F8 + index*2)>lbl_8056F648[index]){M2C_FIELD(state,u16*,0x8F8 + index*2)=0;M2C_FIELD(state,u16*,0x8FE + index*2)=0;return 1;}
}else{
M2C_FIELD(state,u16*,0x8FE + index*2)=(M2C_FIELD(state,u16*,0x8FE + index*2)+1)%lbl_8056F650[index];
if(M2C_FIELD(state,u16*,0x8FE + index*2)==lbl_8056F650[index]-1 && M2C_FIELD(state,u16*,0x8F8 + index*2)!=0)--M2C_FIELD(state,u16*,0x8F8 + index*2);
}
return 0;
}
#pragma pop
extern u8 lbl_80417E30[];
extern u8 lbl_805703A0,lbl_805703A1,lbl_805703A2,lbl_805703A3;
u32 OSGetTick(void);
#pragma push
#pragma dont_inline off
static inline u8 WpadRotateByte(s32 value,u8 shift) { shift=shift%8; return (value<<shift)|(value>>(8-shift)); }
#pragma pop
static u16 lbl_804A65E8[60]={0};
static u8 lbl_804A6660[120]={0};
static u8 lbl_804A66D8[0x58]={0};
#pragma global_optimizer off
static inline s16 WpadDecodeIR7580(s16 low,s32 high) { return low|high; }
#pragma global_optimizer reset
static inline s16 WpadIRLowByte7580(u8 value) { s16 result=value; return result; }
static inline s32 WpadCalibrationSum7580(const u8 *data,s32 start,s32 count) { s32 i,sum=0;for(i=start;i<start+count;i++)sum+=data[i];return sum; }
typedef struct WpadIRCalibrationPoint { s16 x,y; u16 size; u8 index; } WpadIRCalibrationPoint;
typedef struct WpadCalibrationState { u8 pad0[0x882]; s16 unk882,unk884,unk886,unk888,unk88A,unk88C,unk88E,unk890,unk892,unk894,unk896,unk898; u8 unk89A,unk89B; void (*unk89C)(s32,s32); void (*unk8A0)(s32,s32); u8 pad8A4[0x1D]; u8 unk8C1,unk8C2; u8 pad8C3[0x4E]; u8 unk911; u8 pad912[0x62]; u8 *unk974; u8 pad978[8]; u16 unk980; u8 pad982[14]; u8 unk990,unk991; } WpadCalibrationState;
extern u8 lbl_8041A300[];
#pragma push
#pragma pool_data on
static char wudEventString0[] = "BTA_HH_ENABLE_EVT\n";
static char wudEventString20[] = "BTA_HH_DISABLE_EVT\n";
static char wudEventString40[] = "BTA_HH_OPEN_EVT\n";
static char wudEventString60[] = "handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n";
static char wudEventString112[] = "Nintendo RVL-CNT";
static char wudEventString136[] = "error code: %d\n";
static char wudEventString152[] = "BTA_HH_CLOSE_EVT\n";
static char wudEventString172[] = "device handle : %d   status = %d\n";
static char wudEventString208[] = "BTA_HH_ADD_DEV_EVT\n";
static char wudEventString228[] = "result: %d, handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n";
static char wudEventString292[] = "BTA_HH_RMV_DEV_EVT\n";
static char wudEventString312[] = "WARNING: link num count is modified.\n";
static char wudEventString352[] = "BTA_HH_SET_RPT_EVT\n";
static char wudEventString372[] = "BTA_HH_GET_RPT_EVT\n";
static char wudEventString392[] = "BTA_HH_SET_PROTO_EVT\n";
static char wudEventString416[] = "BTA_HH_GET_PROTO_EVT\n";
static char wudEventString440[] = "BTA_HH_SET_IDLE_EVT\n";
static char wudEventString464[] = "BTA_HH_GET_IDLE_EVT\n";
static char wudEventString488[] = "BTA_HH_GET_DCSP_EVT\n";
static char wudEventString512[] = "BTA_HH_API_ERR_EVT\n";
#pragma pop
extern u8 lbl_80419158[],lbl_804AA480[1872];
extern char lbl_8056F670[5],lbl_8056F678[5],lbl_8056F680[6];
extern s32 lbl_805703B8,lbl_805703C0;
extern u32 lbl_805703BC;
extern s8 lbl_805703C4;
#pragma push
#pragma dont_inline off
static inline u32 RestoreChecksumCF140(void *data,u32 bytes,u32 initial) {
    u16 *p=(u16*)data;
    u32 sum=initial>>16;
    u16 inv=initial;
    u32 i;
    for(i=0;i<bytes/2;i++){sum+=*p;inv=inv+~*p;p++;}
    return (sum<<16)|inv;
}
#pragma pop
s32 NANDInit(void);
void fn_80347230(void *,void *,s32,void (*)(s32),void *);
void fn_80358F10(void *);

f32 lbl_804AA400[4], lbl_804AA410[4], lbl_804AA420[4], lbl_804AA430[4], lbl_804AA440[4];
extern u8 lbl_80570394[4], lbl_80570398[4], lbl_8057039C[4];
extern const u8 lbl_80575380[8];
extern const u16 lbl_80575388[4];
extern u8 lbl_8041A970[],lbl_8041A9AC[];
static inline s32 VINegativePart(s32 value) { return value < 0 ? value : 0; }
static inline s32 VIPositivePart(s32 value) { return value > 0 ? value : 0; }
typedef struct GkiPoolEntry6510 { u8 *head, *tail; u16 size, count, used, peak; } GkiPoolEntry6510;
typedef struct GkiPoolState6510 { u8 pad[0x2898C]; GkiPoolEntry6510 pools[9]; void *buffers[9]; } GkiPoolState6510;
typedef struct ReverbTables { u32 delay[8][3]; f32 gain[8][3]; u32 filter[6][8]; } ReverbTables;
extern const f32 lbl_80575348, lbl_8057534C, lbl_80575360, lbl_80575370;
extern const f64 lbl_80575368;
s32 fn_802158B4(f32);
f64 fn_8022458C(f64, f64);
extern u8 lbl_80417CF8[],lbl_80417D0C[];
static inline s32 AdpcmAbs(s32 value) { return value < 0 ? -value : value; }
typedef struct AdpcmScaleTable { f64 scale[8]; } AdpcmScaleTable;
extern const AdpcmScaleTable lbl_803D7AE0;
extern char lbl_8041A604[];
static inline u32 AppendArchivePath(u8 *buf,u32 length,const s8 *src,u32 capacity) {
u8 *dst; u32 remaining,left;
if(length==capacity) return length;
buf[length]='/';
length++;
left=capacity-length; dst=buf+length; remaining=left;
while(remaining!=0 && *src!=0) { *dst++=*src++; remaining--; }
return length+(left-remaining);
}
static inline u32 AppendArchivePath2(u8 *buf,u32 length,const s8 *src,u32 capacity) {
u32 left,remaining,next; u8 *dst;
if(length==capacity) return length;
next=length+1;
buf[length]='/';
dst=buf+next; left=capacity-next; remaining=left;
while(remaining!=0 && *src!=0) { *dst++=*src++; remaining--; }
return next+(left-remaining);
}
static inline u32 AppendArchivePath3(u8 *buf,u32 length,const s8 *src,u32 capacity) {
u32 next,left,remaining; u8 *dst;
if(length==capacity) return length;
next=length+1;
left=capacity-next;
buf[length]='/';
dst=buf+next; remaining=left;
while(remaining!=0 && *src!=0) { *dst++=*src++; remaining--; }
return next+(left-remaining);
}
static inline u32 AppendArchivePath4(u8 *buf,u32 length,const s8 *src,u32 capacity) {
u32 next,left,remaining; u8 *dst;
if(length!=capacity) {
next=length+1;
left=capacity-next;
buf[length]='/';
dst=buf+next; remaining=left;
while(remaining!=0 && *src!=0) { *dst++=*src++; remaining--; }
length=next+(left-remaining);
}
return length;
}
static inline u32 AppendArchivePath5(u8 *buf,u32 length,const s8 *src,u32 capacity) {
u32 left,remaining; u8 *dst;
if(length==capacity) return length;
buf[length++]='/';
dst=buf+length;
remaining=left=capacity-length;
while(remaining!=0 && *src!=0) { *dst++=*src++; remaining--; }
length+=left-remaining;
return length;
}
typedef struct GkiBufferHeader { struct GkiBufferHeader *next; u8 pool, status, type, reserved; } GkiBufferHeader;
extern u8 lbl_80417600[];
extern u8 lbl_80570338,lbl_8057033C,lbl_80570374,lbl_80570376,lbl_80570384;
extern u16 lbl_80570336;
extern s32 lbl_80570368,lbl_80570380;
extern char *lbl_8056F640;
extern void (*lbl_80570348)(void),(*lbl_8057034C)(void),(*lbl_80570350)(void),(*lbl_80570354)(void);


typedef struct WudWriteHeader { s32 address; u8 size; } WudWriteHeader;
typedef struct WudPatchData { u8 header[8]; u8 data[1]; } WudPatchData;
typedef struct WudPatchBlock { u8 pad[0xE8]; u8 data[256]; } WudPatchBlock;
typedef struct WudCommand7200 { u32 command; u8 data[22]; u16 length; s32 buffer; u16 size; u16 pad22; u32 address; u32 unk28; void (*callback)(s32,s32); } WudCommand7200;
typedef struct WudHdr { u16 event; u16 len; u16 offset; u16 layer; u8 data[1]; } WudHdr;
extern u8 lbl_80570388[4], lbl_8057038C[4];
static inline s32 WudPush6E80(void *queue, WudCommand7200 copy) {
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 level,inner; s8 count; s32 end,pos;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=M2C_FIELD(queue,u8*,1)-M2C_FIELD(queue,u8*,0);
if(count<0) count=count+M2C_FIELD(queue,s32*,8);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(queue,s32*,8)-1)==(u32)count){OSRestoreInterrupts(level);return 0;}
memset((u8*)M2C_FIELD(queue,void**,4)+(s8)M2C_FIELD(queue,u8*,1)*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(queue,void**,4)+(s8)M2C_FIELD(queue,u8*,1)*0x30,&copy,0x30);
pos=(s8)M2C_FIELD(queue,u8*,1);end=M2C_FIELD(queue,s32*,8)-1;
M2C_FIELD(queue,u8*,1)=pos==end ? 0 : pos+1;
OSRestoreInterrupts(level);return 1;
}
extern const f32 lbl_80575340,lbl_80575344;
typedef struct ReverbHiExpBus { s32 *left, *right, *surround; } ReverbHiExpBus;
typedef struct ReverbHiExp {
    f32 *earlyLine[3];          /* 0x00 */
    u32 earlyPos[3];            /* 0x0C */
    u32 earlyLength;            /* 0x18 */
    u32 earlyMaxLength;         /* 0x1C */
    f32 earlyCoef[3];           /* 0x20 */
    f32 *preDelayLine[3];       /* 0x2C */
    u32 preDelayPos;            /* 0x38 */
    u32 preDelayLength;         /* 0x3C */
    u32 preDelayMaxLength;      /* 0x40 */
    f32 *combLine[3][3];        /* 0x44 */
    u32 combPos[3];             /* 0x68 */
    u32 combLength[3];          /* 0x74 */
    u32 combMaxLength[3];       /* 0x80 */
    f32 combCoef[3];            /* 0x8C */
    f32 *allpassLine[3][2];     /* 0x98 */
    u32 allpassPos[2];          /* 0xB0 */
    u32 allpassLength[2];       /* 0xB8 */
    u32 allpassMaxLength[2];    /* 0xC0 */
    f32 *lastAllpassLine[3];    /* 0xC8 */
    u32 lastAllpassPos[3];      /* 0xD4 */
    u32 lastAllpassLength[3];   /* 0xE0 */
    u32 lastAllpassMaxLength[3];/* 0xEC */
    f32 allpassCoef;            /* 0xF8 */
    f32 lastLpfOut[3];          /* 0xFC */
    f32 lpfCoef;                /* 0x108 */
    u32 active;                 /* 0x10C */
    u32 earlyMode;              /* 0x110 */
    f32 preDelayTimeMax;        /* 0x114 */
    f32 preDelayTime;           /* 0x118 */
    u32 fusedMode;              /* 0x11C */
    f32 fusedTime;              /* 0x120 */
    f32 coloration;             /* 0x124 */
    f32 damping;                /* 0x128 */
    f32 crosstalk;              /* 0x12C */
    f32 earlyGain;              /* 0x130 */
    f32 fusedGain;              /* 0x134 */
    ReverbHiExpBus *busIn;      /* 0x138 */
    ReverbHiExpBus *busOut;     /* 0x13C */
    f32 outGain;                /* 0x140 */
    f32 sendGain;               /* 0x144 */
} ReverbHiExp;
extern u8 lbl_8041A650[],lbl_8041A710[];
extern const u32 lbl_80575330;
extern const u16 lbl_80575334;
extern const u8 lbl_80575336;
extern char lbl_80419ABC[];
extern s32 lbl_805703AC;
typedef struct InitBytes802D { u16 a; u8 b; } InitBytes802D;
typedef struct BteDeviceConfig { u16 value; void *data; } BteDeviceConfig;
typedef struct BteReport802D0E30 { u8 desc[0xD9]; } BteReport802D0E30;
extern u8 lbl_8041A914[];
extern u8 lbl_8041A8D8[], lbl_8041A8F4[];
extern void (*lbl_804178C0[])(s32, u8 *, void *);
typedef struct DevLruNode { u8 *dev; struct DevLruNode *older; struct DevLruNode *newer; } DevLruNode;
extern u8 lbl_804193C0[];
typedef struct DevLru10 { u8 pad[0x64]; DevLruNode *newest; DevLruNode *oldest; DevLruNode nodes[10]; } DevLru10;
typedef struct DevLru { u8 pad[0x14]; DevLruNode *newest; DevLruNode *oldest; DevLruNode nodes[6]; } DevLru;
typedef struct DevLruTen { u8 pad[0x64]; DevLruNode *newest; DevLruNode *oldest; DevLruNode nodes[10]; } DevLruTen;
extern void *lbl_804A6CD0[];
extern u8 lbl_8057037E;
#pragma dont_inline off
static inline s8 WpadCount0AB0(u8 *q) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 level=OSDisableInterrupts();s8 n=q[1]-q[0];if(n<0)n=n+M2C_FIELD(q,s32*,8);OSRestoreInterrupts(level);return n;
}
static inline s32 WpadPeek0AB0(u8 *q,WudCommand7200 *out) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);M2C_UNK memcpy(void*,void*,s32);
s32 level;if(WpadCount0AB0(q)==0)return 0;level=OSDisableInterrupts();memcpy(out,M2C_FIELD(q,u8**,4)+(s8)q[0]*0x30,0x30);OSRestoreInterrupts(level);return 1;
}
static inline void WpadPop0AB0(u8 *q) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);M2C_UNK memset(void*,s32,s32);
s32 level=OSDisableInterrupts();s32 pos,end;
if(WpadCount0AB0(q)==0){OSRestoreInterrupts(level);return;}
memset(M2C_FIELD(q,u8**,4)+(s8)q[0]*0x30,0,0x30);
pos=(s8)q[0];end=M2C_FIELD(q,s32*,8)-1;
q[0]=pos==end ? 0 : pos+1;
OSRestoreInterrupts(level);
}
static inline void WpadSend0AB0(s32 chan,WudCommand7200 cmd) {
void fn_802BFC60(s32,void*);fn_802BFC60(chan,&cmd);
}
static inline s32 WpadDispatch0AB0(s32 chan,WudCommand7200 cmd) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 fn_802D2AD0(u32);void btm_remove_acl(void*);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
u8 address[6];u8 *p=lbl_804A6CD0[chan];s32 status; s32 level=OSDisableInterrupts();
if(p[0x8C0])status=-2;
else{u8 *q=lbl_804A6CD0[chan];s32 inner=OSDisableInterrupts();status=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(inner);}
OSRestoreInterrupts(level);
if(status==0){void fn_802BFC60(s32,void*);WudCommand7200 copy=cmd;fn_802BFC60(chan,&copy);}
if(status==-2){
if((s32)((s64)(__OSGetSystemTime()-M2C_FIELD(p,u64*,0x908))/(u32)(*(u32*)0x800000F8>>2))>1 && lbl_8057037E){
u8 *q;s32 h;u8 id;void *src;
M2C_FIELD(p,u64*,0x908)=__OSGetSystemTime();
q=lbl_804A6CD0[chan];level=OSDisableInterrupts();h=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(h!=-1){q=lbl_804A6CD0[chan];level=OSDisableInterrupts();id=q[0x8C3];OSRestoreInterrupts(level);src=(void*)fn_802D2AD0(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}
return status;
}
static inline s32 WpadPriority0AB0(s32 chan) {
u8 *p=lbl_804A6CD0[chan];WudCommand7200 cmd;
if(WpadPeek0AB0(p+0x5EC,&cmd) && (cmd.command==0x12 || M2C_FIELD(p,s32*,0x840))){
if(WpadDispatch0AB0(chan,cmd)==0){WpadPop0AB0(p+0x5EC);return 1;}}
return 0;
}
static inline s32 WpadNormal0AB0(s32 chan,s32 sent) {
u8 *p=lbl_804A6CD0[chan];WudCommand7200 cmd;
if(sent)return 1;
if(WpadPeek0AB0(p+0x160,&cmd) && WpadDispatch0AB0(chan,cmd)==0){WpadPop0AB0(p+0x160);return 1;}
return 0;
}
static inline void WpadIdle0AB0(s32 chan) {
WudCommand7200 cmd;cmd.length=1;M2C_FIELD(lbl_804A6CD0[chan],s32*,0x8D0)=0;cmd.data[0]=0;cmd.command=0x10;cmd.callback=0;WpadSend0AB0(chan,cmd);
}
#pragma dont_inline reset
static inline s32 WudPeek26D0(u8 *p, WudCommand7200 *out) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);M2C_UNK memcpy(void*,void*,s32);
s8 count;s32 level=OSDisableInterrupts();
count=p[0x161]-p[0x160];if(count<0)count+=M2C_FIELD(p,s32*,0x168);OSRestoreInterrupts(level);
if(count==0)return 0;
level=OSDisableInterrupts();memcpy(out,M2C_FIELD(p,u8**,0x164)+(s8)p[0x160]*0x30,0x30);OSRestoreInterrupts(level);return 1;
}
static inline s8 WudQueueCount802C(u8 *p) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();
    s32 n = (s8)(p[0x161] - p[0x160]);
    if (n < 0) {
        n = (s8)(n + *(s32 *)(p + 0x168));
    }
    OSRestoreInterrupts(level);
    return n;
}
static inline void WudPoke802C(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u16 fn_802D2B30(u32);
    u8 *q = lbl_804A6CD0[chan];
    s32 level = OSDisableInterrupts();
    s32 h = *(s32 *)(q + 0x8BC);
    u8 id = q[0x8C3];
    OSRestoreInterrupts(level);
    if (h != -1) {
        fn_802D2B30((s8)id);
    }
}
static inline u16 WudCredits802C(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u16 fn_802D2B90(u32);
    u8 *q = lbl_804A6CD0[chan];
    s32 level = OSDisableInterrupts();
    s32 h = *(s32 *)(q + 0x8BC);
    u8 id = q[0x8C3];
    OSRestoreInterrupts(level);
    if (h == -1) {
        return 0;
    }
    return fn_802D2B90((s8)id);
}
extern u8 lbl_8057037D;
extern u8 lbl_803D7B20[];
extern u8 lbl_803D7B50[];
static inline void WudPush802C(u8 *p, WudCommand7200 cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    s32 level = OSDisableInterrupts();
    s32 pos, end;
    if ((u32)(*(s32 *)(p + 0x168) - 1) == (u32)WudQueueCount802C(p)) {
        OSRestoreInterrupts(level);
        return;
    }
    memset(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, 0, 0x30);
    memcpy(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, &cmd, 0x30);
    pos = (s8)p[0x161];
    end = *(s32 *)(p + 0x168) - 1;
    p[0x161] = pos == end ? 0 : pos + 1;
    OSRestoreInterrupts(level);
}
static inline void WudPushPtr802C(u8 *p, WudCommand7200 *cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    s32 level = OSDisableInterrupts();
    s32 pos, end;
    if ((u32)(*(s32 *)(p + 0x168) - 1) == (u32)WudQueueCount802C(p)) {
        OSRestoreInterrupts(level);
        return;
    }
    memset(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, 0, 0x30);
    memcpy(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, cmd, 0x30);
    pos = (s8)p[0x161];
    end = *(s32 *)(p + 0x168) - 1;
    p[0x161] = pos == end ? 0 : pos + 1;
    OSRestoreInterrupts(level);
}
static inline void WudSimpleCmd802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.command = command;
    cmd.data[0] = data;
    cmd.length = 1;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline void WudSpeakerOnCmd802C(u8 *p, u8 data) {
    WudCommand7200 cmd;
    cmd.command = 0x13;
    cmd.callback = 0;
    cmd.length = p[0x994];
    cmd.data[0] = data;
    WudPush802C(p, cmd);
}
static inline void WudCmd1A802C(u8 *p, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = 0x1A;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline void WudCmdL802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = command;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline s32 WudTryCmd802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = command;
    cmd.callback = callback;
    return WudPush6E80(p + 0x160, cmd);
}
static inline s32 WudTryPush802C(u8 *p, WudCommand7200 cmd) {
    return WudPush6E80(p + 0x160, cmd);
}
static inline s32 WudTryWriteByte802C(u8 *p, u8 value, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    u32 addr;
    u8 len;
    u8 v;
    WudCommand7200 cmd;
    v = value;
    addr = address;
    len = 1;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &addr, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, &v, 1);
    return WudTryPush802C(p, cmd);
}
static inline void WudFinalCmd802C(u8 *p, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.command = 0x15;
    cmd.data[0] = 0;
    cmd.length = 1;
    cmd.callback = callback;
    cmd.unk28 = 0;
    WudPush802C(p, cmd);
}
static inline void WudWriteReg802C(u8 *p, void *data, u8 size, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    WudCommand7200 copy;
    u8 len = size;
    WudCommand7200 cmd;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &address, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, data, size);
    copy = cmd;
    WudPushPtr802C(p, &copy);
}
static inline void WudWriteRegV802C(u8 *p, void *data, u8 size, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    u8 len = size;
    WudCommand7200 cmd;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &address, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, data, size);
    WudPush802C(p, cmd);
}
static inline void WudWriteByte802C(u8 *p, u8 value, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    WudCommand7200 copy;
    u32 addr;
    u8 len;
    u8 v;
    WudCommand7200 cmd;
    v = value;
    addr = address;
    len = 1;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &addr, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, &v, 1);
    copy = cmd;
    WudPushPtr802C(p, &copy);
}
extern s32 lbl_805703A8;
extern u8 lbl_805703B5;
extern void (*lbl_8056F634)(void);
extern char lbl_804198C8[], lbl_804198E0[];
extern u64 __OSStartTime;
extern s32 lbl_8056F638, lbl_805703C0;
extern u8 lbl_804AA450[];
extern const u8 lbl_803D7B60[];
extern char lbl_80419970[24], lbl_80419988[27];
#pragma push
#pragma force_active on
#pragma pool_data on
u8 lbl_804AA480[1872]={0};
static u8 lbl_804AABD0[264]={0};
static u8 lbl_804AACD8[96]={0};
static u8 lbl_804AAD38[1128]={0};
static u8 lbl_804AB1A0[160]={0};
static s32 lbl_804AB240[16]={0};
static u8 lbl_804AB280[140]={0};
static u8 lbl_804AB30C[212]={0};
static u8 lbl_804AB3E0[4096]={0};
static u8 lbl_804AC3E0[520]={0};
static u16 lbl_804AC5E8[16]={0};
static u16 lbl_804AC608[16]={0};
#pragma pop
static inline s32 WudBusy802CFE00(void) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 level=OSDisableInterrupts();
if(!lbl_804AA480[12] && !lbl_804AA480[13] && lbl_804AA480[15]==4 && lbl_804AA480[16]==6) { OSRestoreInterrupts(level);return 0; }
OSRestoreInterrupts(level);return 1;
}
static inline void WudSaveRegistered802CFE00(void) {
M2C_UNK memset(void*,s32,s32);M2C_UNK memcpy(void*,void*,s32);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
DevLruNode *node;u8 *buf=lbl_804AAD38; s32 i; s32 level;u8 count;
memset(buf+1,0,0x2bc);
node=*(DevLruNode**)(lbl_804AA480+0x64);
for(i=0;node;i++,node=node->newer) {
memcpy(buf+1+i*0x46,node->dev+0x40,6);memcpy(buf+7+i*0x46,node->dev,0x40);
}
level=OSDisableInterrupts();count=lbl_804AA480[0x12];OSRestoreInterrupts(level);
lbl_804AAD38[0]=count;
}
static inline void WudSaveActive802CFE00(s32 save) {
M2C_UNK memset(void*,s32,s32);M2C_UNK memcpy(void*,void*,s32);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
DevLruNode *node;u8 *buf=lbl_804AC3E0; s32 i; s32 level;u8 count;
memset(buf+1,0,0x204);
if(save) {
node=*(DevLruNode**)(lbl_804AA480+0x14);
for(i=0;node;i++,node=node->newer) {
memcpy(buf+1+i*0x56,node->dev+0x40,6);memcpy(buf+7+i*0x56,node->dev,0x40);memcpy(buf+0x47+i*0x56,node->dev+0x46,0x10);
}
level=OSDisableInterrupts();count=lbl_804AA480[0x13];OSRestoreInterrupts(level);
lbl_804AC3E0[0]=count;
}else lbl_804AC3E0[0]=0;
}
extern void *lbl_804A6CD0[];
extern char lbl_80419460[], lbl_80419470[], lbl_80419494[];
extern s8 lbl_805703C4;
extern char lbl_8041A5E0[];
extern char lbl_8056F690[6];
typedef struct TimerGlobals802D69D0 { u8 pad[0x28838]; s32 a,b; s32 table[5][8]; } TimerGlobals802D69D0;
extern u8 lbl_804AC628[];
#include "stdarg.h"
extern u8 lbl_804AA480[1872];
extern s32 lbl_805703B0;
static inline u8 *WudGetDev802C(u32 i) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    u8 *dev;
    level = OSDisableInterrupts();
    if (i <= 9) dev = ((u8 (*)[0x60])(lbl_804AA480 + 0xE4))[i];
    else dev = ((u8 (*)[0x60])(lbl_804AA480 + 0x4A4))[i - 10];
    OSRestoreInterrupts(level);
    return dev;
}
static inline void *WudBase802C(void) {
    return lbl_804AA480;
}
static inline u8 *WudGetDev802COfs(u32 i, s32 ofs) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    u8 *dev;
    level = OSDisableInterrupts();
    if (i <= 9) dev = lbl_804AA480 + 0xE4 + ofs;
    else dev = ((u8 (*)[0x60])(lbl_804AA480 + 0x4A4))[i - 10];
    OSRestoreInterrupts(level);
    return dev;
}
extern const char lbl_8041A7F0[];
extern u8 lbl_804D5108[56];
extern u8 lbl_804199DC[];
extern u8 lbl_804199C0[];
extern u8 lbl_804199A4[];
extern u8 lbl_804D7980[4096];
extern u8 lbl_804D8980[48];
extern char lbl_804D71A0[2016];
extern char lbl_8056F6E0[4];
extern u8 lbl_804D89B0[136];
extern s8 lbl_8056F6F0;
extern s32 lbl_8056F6F4;
extern s32 lbl_80570440;
extern s32 lbl_80570444;
extern void (*lbl_8057043C)(s32);

extern u8 lbl_804AAD38[];
extern u8 lbl_805703D4;
extern s32 lbl_804AB240[];
typedef struct VideoRegisterBank { u16 regs[60]; u16 shadow[60]; u8 state[0x34]; } VideoRegisterBank;

static inline void VISetScaleBC100(u16 srcWidth,u16 dispWidth,s32 stereo) {
 extern volatile u32 lbl_80570278,lbl_8057027C;
 s32 width=srcWidth;u32 ratio,dirty;
 if(stereo) width=(u16)width*2;
 if((u16)width<dispWidth) {
 ratio=(((u32)(u16)width<<8)+dispWidth-1)/dispWidth;
 dirty=lbl_80570278;
 lbl_8057027C|=0x04000000;lbl_80570278=dirty;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x4A)=ratio|0x1000;
 lbl_8057027C|=0x80;
 M2C_FIELD(lbl_804A6660,u16*,0x70)=width;
 lbl_80570278=dirty;
 } else {
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x4A)=0x100;
 lbl_8057027C|=0x04000000;lbl_80570278=dirty;
 }

}

static inline s32 VISetControlBA30(const void *timing) {
extern volatile u32 lbl_80570278,lbl_8057027C;
s32 stereo;
 u32 dirty,hct,reg,dcr; u16 hbe,halfLine;
 hct=M2C_FIELD(timing,u16*,0x18);
 halfLine=(u16)(hct>>1);
 hbe=(u16)((s32)hct%2)?M2C_FIELD(timing,u16*,0x1A):0;
 dirty=lbl_80570278;
 lbl_8057027C=lbl_8057027C;
 lbl_80570278=dirty|0x40;
 dirty=lbl_80570278;
 lbl_8057027C=lbl_8057027C;
 M2C_FIELD(lbl_804A6660,u16*,0x32)=hbe+1;
 M2C_FIELD(lbl_804A6660,u16*,0x30)=(u16)(halfLine+1)|0x1000;
 lbl_80570278=dirty|0x80;
 reg=M2C_FIELD(lbl_804A6660,u16*,2);
 dcr=M2C_FIELD(lbl_804A6660,u16*,0x6C);
 if((u32)(M2C_FIELD(lbl_804A66D8,u32*,0x24)-2)<=1){
 reg=(reg&~4)|4;
 if(M2C_FIELD(lbl_804A66D8,u32*,0x28)==8) dcr=dcr&~1;
 else dcr=(dcr&~1)|1;
 } else {
 reg=(reg&~4)|((M2C_FIELD(lbl_804A66D8,u32*,0x24)<<2)&4);
 dcr=dcr&~1;
 }
 stereo=M2C_FIELD(lbl_804A66D8,s32*,0x44);
 reg=(reg&~8)|(stereo<<3);
 reg=reg&~0x300;
 if((u32)(M2C_FIELD(lbl_804A66D8,u32*,0x28)-1)<=2) reg|=M2C_FIELD(lbl_804A66D8,u32*,0x28)<<8;
 dirty=lbl_80570278;
 lbl_8057027C=lbl_8057027C;
 lbl_80570278=dirty|0x40000000;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,2)=reg;
 lbl_8057027C|=0x200;
 M2C_FIELD(lbl_804A6660,u16*,0x6C)=dcr;
 lbl_80570278=dirty;

 return stereo;
}

static inline void VIAdjustConfigureBA30(u16 xOrigin,u16 width,u16 active) {
extern s16 lbl_8057026C,lbl_8057026E;
s32 limit,bottom,divisor,parity,y,maxX,x,adjustedY,fieldMode,top;
u16 py,ph; s16 yo;
 x=(s16)xOrigin+lbl_8057026C;
 maxX=720-width;
 maxX=x>maxX?maxX:(x<0?0:x);
 M2C_FIELD(lbl_804A66D8,u16*,8)=maxX;
 py=M2C_FIELD(lbl_804A66D8,u16*,2);yo=lbl_8057026E;
 parity=py&1;
 y=(s16)py+yo;
 fieldMode=M2C_FIELD(lbl_804A66D8,s32*,0x20);
 divisor=((u32)__cntlzw(fieldMode)>>5)+1;
 adjustedY=y>parity?y:parity;
 py=M2C_FIELD(lbl_804A66D8,u16*,2);ph=M2C_FIELD(lbl_804A66D8,u16*,6);
 limit=(s16)active*2-parity;
 bottom=(s16)py+(s16)ph;
 bottom+=yo;
 bottom-=limit;
 top=(s16)py+yo;
 top-=parity;

 M2C_FIELD(lbl_804A66D8,u16*,10)=adjustedY;
 M2C_FIELD(lbl_804A66D8,u16*,12)=ph+VINegativePart(top)-VIPositivePart(bottom);
 M2C_FIELD(lbl_804A66D8,u16*,14)=M2C_FIELD(lbl_804A66D8,u16*,0x18)-VINegativePart(top)/divisor;
 M2C_FIELD(lbl_804A66D8,u16*,16)=M2C_FIELD(lbl_804A66D8,u16*,0x1C)+VINegativePart(top)/divisor-VIPositivePart(bottom)/divisor;

}

static inline void VIAdjustPositionBC100(u16 active) {
 extern s16 lbl_8057026C,lbl_8057026E;
 s32 top,top2;
 s32 x,maxX,y,parity,divisor,bottom2,bottom,limit,adjustedY,fieldMode;
 u16 py,ph; s16 yo;
 x=M2C_FIELD(lbl_804A66D8,s16*,0)+lbl_8057026C;
 maxX=720-M2C_FIELD(lbl_804A66D8,u16*,4);
 maxX=x>maxX?maxX:(x<0?0:x);
 M2C_FIELD(lbl_804A66D8,u16*,8)=maxX;
 py=M2C_FIELD(lbl_804A66D8,u16*,2);yo=lbl_8057026E;
 parity=py&1;
 y=(s16)py+yo;
 fieldMode=M2C_FIELD(lbl_804A66D8,s32*,0x20);
 divisor=((u32)__cntlzw(fieldMode)>>5)+1;
 adjustedY=y>parity?y:parity;
 py=M2C_FIELD(lbl_804A66D8,u16*,2);ph=M2C_FIELD(lbl_804A66D8,u16*,6);
 limit=(s16)active*2-parity;
 y=yo+(s16)py;
 top=y-parity;
 bottom=(s16)ph+y-limit;
 top2=M2C_FIELD(lbl_804A66D8,s16*,2)+yo-parity;
 bottom2=M2C_FIELD(lbl_804A66D8,s16*,6)+y-limit;
 M2C_FIELD(lbl_804A66D8,u16*,10)=adjustedY;
 M2C_FIELD(lbl_804A66D8,u16*,12)=ph+VINegativePart(top)-VIPositivePart(bottom);
 M2C_FIELD(lbl_804A66D8,u16*,14)=M2C_FIELD(lbl_804A66D8,u16*,0x18)-VINegativePart(top2)/divisor;
 M2C_FIELD(lbl_804A66D8,u16*,16)=M2C_FIELD(lbl_804A66D8,u16*,0x1C)+VINegativePart(top)/divisor-VIPositivePart(bottom2)/divisor;

}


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

void fn_802B8A70(void *arg0) {
void OSPanic(const char*,s32,const char*,...);
extern char lbl_8056F5E0[6],lbl_80416088[];
u16 i; void **entry; void *p;
if(M2C_FIELD(arg0,u32*,0)!=0x20AF30) OSPanic(lbl_8056F5E0,0x19,lbl_80416088);
M2C_FIELD(arg0,u8**,8) += (u32)arg0;
for(i=0;i<M2C_FIELD(arg0,u32*,4);i++) {
entry=M2C_FIELD(arg0,void***,8);
if(entry[i*2]) {
entry[i*2]=(u8*)arg0+(u32)entry[i*2];
p=M2C_FIELD(arg0,void***,8)[i*2];
if(!M2C_FIELD(p,u8*,0x23)) {
M2C_FIELD(p,u8**,8)=(u8*)arg0+M2C_FIELD(p,u32*,8);
M2C_FIELD(M2C_FIELD(arg0,void***,8)[i*2],u8*,0x23)=1;
}}
entry=M2C_FIELD(arg0,void***,8)+i*2;
if(entry[1]) {
entry[1]=(u8*)arg0+(u32)entry[1];
p=(M2C_FIELD(arg0,void***,8)+i*2)[1];
if(!M2C_FIELD(p,u8*,2)) {
M2C_FIELD(p,u8**,8)=(u8*)arg0+M2C_FIELD(p,u32*,8);
M2C_FIELD((M2C_FIELD(arg0,void***,8)+i*2)[1],u8*,2)=1;
}}
}
}

s32 fn_802B8B90(void *arg0, u32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + ((arg1 % M2C_FIELD(arg0, u32 *, 4)) * 8);
}

void fn_802B8BB0(void *arg0, void *arg1, u32 arg2) {
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    u32 count;
    s32 offset;
    u8 *array;
    void *node;
    void *node2;

    count = M2C_FIELD(arg0, u32 *, 4);
    array = (u8 *) M2C_FIELD(arg0, s32 *, 8);
    offset = (arg2 % count) * 8;
    node = M2C_FIELD(array + offset, void **, 0);
    fn_80314D70(arg1, M2C_FIELD(node, s32 *, 8), M2C_FIELD(node, u16 *, 2), M2C_FIELD(node, u16 *, 0),
                M2C_FIELD(node, s32 *, 4), M2C_FIELD(node, s32 *, 0xC), M2C_FIELD(node, s32 *, 0x10),
                M2C_FIELD(node, u8 *, 0x21) != M2C_FIELD(node, u8 *, 0x22));
    node2 = M2C_FIELD(array + offset, void **, 0);
    {
        f32 fa = M2C_FIELD(node2, u8 *, 0x21);
        f32 fb = M2C_FIELD(node2, u8 *, 0x22);
        fn_80314FD0(arg1, M2C_FIELD(node2, s32 *, 0x14), M2C_FIELD(node2, s32 *, 0x18), 0,
                    fa, fb, M2C_FIELD(node2, f32 *, 0x1C), M2C_FIELD(node2, u8 *, 0x20), 0);
    }
}

void fn_802B8C90(const char *fmt, ...) {
    void OSReport(const char *, ...);
    M2C_UNK vprintf();
    extern char lbl_8056F5F0[6];
    extern u8 lbl_80570238;
    va_list ap;

    if (lbl_80570238 != 0) {
        OSReport(lbl_8056F5F0);
        __builtin_va_info(&ap);
        vprintf(fmt, ap);
    }
}

void fn_802B8D40(const char *fmt, ...) {
    void OSReport(const char *, ...);
    M2C_UNK vprintf();
    extern char lbl_804160B8[];
    extern u8 lbl_8056F5EC;
    va_list ap;

    if (lbl_8056F5EC != 0) {
        OSReport(lbl_804160B8);
        __builtin_va_info(&ap);
        vprintf(fmt, ap);
    }
}

s32 fn_802B8DF0(void) {
    s32 IPCGetBufferLo(void);
    s32 IPCGetBufferHi(void);
    void IPCSetBufferLo(s32);
    s32 iosCreateHeap(s32, M2C_UNK);
    void fn_802B8C90(const char *, ...);
    void fn_802B8D40(const char *, ...);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    extern char lbl_804160B8[];
    extern s32 lbl_8056F5E8;
    extern u32 lbl_80570230;
    extern u32 lbl_80570234;
    char *base;
    s32 result;
    s32 level;

    base = lbl_804160B8;
    result = 0;
    level = OSDisableInterrupts();
    if (lbl_8056F5E8 != -1) {
        fn_802B8C90(base + 0xC, lbl_8056F5E8);
    } else {
        if (lbl_80570230 == 0) {
            lbl_80570230 = IPCGetBufferLo();
            lbl_80570234 = IPCGetBufferHi();
            fn_802B8C90(base + 0x3C, 0x80, lbl_80570230, lbl_80570234);
            if (lbl_80570230 + 0x4000 > lbl_80570234) {
                fn_802B8D40(base + 0x5C);
                result = -0x16;
                goto done;
            }
            IPCSetBufferLo(lbl_80570230 + 0x4000);
        }
        lbl_8056F5E8 = iosCreateHeap(lbl_80570230, 0x4000);
        if (lbl_8056F5E8 < 0) {
            fn_802B8D40(base + 0x74);
            result = -0x16;
        }
    }
done:
    OSRestoreInterrupts(level);
    return result;
}

s32 fn_802B8EF0(void) {
    return 0;
}

s32 fn_802B8F00(s32 result,void *request) {
 extern char lbl_804160B8[];
 extern s32 lbl_8056F5E8;
 s32 iosFree(s32,void *);
 char *base=lbl_804160B8;
 void *buffer;
 u8 *p;
 u32 i;
 s32 error;
 u32 count;
 fn_802B8C90(base+0x88,result);
 fn_802B8C90(base+0xa8,M2C_FIELD(request,u32 *,0x34));
 count=M2C_FIELD(request,u32 *,0x34);
 if(count-2>2 && count!=7 && count!=0) fn_802B8D40(base+0xc8);
 else {
 p=request;
 for(i=0;i<M2C_FIELD(request,u32 *,0x34);p+=4,i++) {
 fn_802B8C90(base+0xf0,i,M2C_FIELD(p,void **,0x14));
 buffer=M2C_FIELD(p,void **,0x14);
 if(buffer) {error=iosFree(lbl_8056F5E8,buffer);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,buffer,error);}
 }
 M2C_FIELD(request,u32 *,0x34)=0;
 }
 fn_802B8C90(base+0x128,M2C_FIELD(request,u32 *,0),M2C_FIELD(request,u32 *,8));
 if(M2C_FIELD(request,void (**)(s32,void *),0)) M2C_FIELD(request,void (**)(s32,void *),0)(result,M2C_FIELD(request,void **,8));
 else if(M2C_FIELD(request,u32 *,4)) {
 fn_802B8C90(base+0x13c);
 M2C_FIELD(request,void (**)(s32,s32,void *),4)(result,M2C_FIELD(request,s32 *,0xc),M2C_FIELD(request,void **,8));
 }
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,request,error);}
 return result;
}

s32 fn_802B90A0(s32 arg0,s32 arg1,s32 arg2,s32 *arg3) {
extern char lbl_804160B8[]; extern s32 lbl_8056F5E8;
void *iosAllocAligned(s32,u32,u32); s32 iosFree(s32,void *); M2C_UNK memset(void*,s32,s32);
s32 fn_8021AD08(char*,u32,const char*,...); s32 IOS_Open(const char*,s32);
char *base=lbl_804160B8; s32 ret=arg2; u8 *buf=0; s32 err;
if(arg3==0) ret=-4;
else {
buf=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
if(buf==0) fn_802B8D40(base+0x154,lbl_8056F5E8,0x80,buf);
if(buf==0) {fn_802B8D40(base+0x178);ret=-0x16;}
else {
memset(buf,0,0x80);
fn_8021AD08((char*)buf+0x40,0x40,base+0x19C,arg0,arg1,arg2);
fn_802B8C90(base+0x1B0,buf+0x40);
ret=IOS_Open((char*)buf+0x40,0);
fn_802B8C90(base+0x1C4,ret);
*arg3=ret;
}
}
if(buf!=0) { err=iosFree(lbl_8056F5E8,buf); if(err<0) fn_802B8D40(base+0x108,lbl_8056F5E8,buf,err); }
return ret;
}

s32 fn_802B91F0(s32 arg0,s32 arg1,s32 arg2) {
void *iosAllocAligned(s32,u32,u32);
s32 iosFree(s32,void*);
M2C_UNK memset(void*,s32,s32);
s32 fn_8033C050(s32,void*,void*);
s32 fn_802B8F00(s32, void *);
extern char lbl_804160B8[];
extern s32 lbl_8056F5E8;
char *base=lbl_804160B8;
void *p;
s32 result,rc;
fn_802B8C90(base+0x214);
p=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
if(!p) fn_802B8D40(base+0x154,lbl_8056F5E8,0x80,p);
if(!p) {
fn_802B8D40(base+0x240);result=-22;
}else {
memset(p,0,0x80);
M2C_FIELD(p,s32*,0)=arg1;
M2C_FIELD(p,s32*,8)=arg2;
M2C_FIELD(p,s32*,0x34)=0;
result=fn_8033C050(arg0,(void*)fn_802B8F00,p);
fn_802B8C90(base+0x224,result);
if(result<0 && p) {
rc=iosFree(lbl_8056F5E8,p);
if(rc<0) fn_802B8D40(base+0x108,lbl_8056F5E8,p,rc);
}
}
return result;
}

s32 fn_802B9320(s32 arg0,s32 arg1,u32 arg2,s32 arg3,s32 arg4,s32 arg5,M2C_UNK arg6) {
 void *iosAllocAligned(s32,u32,u32);
 s32 iosFree(s32,void*);
 M2C_UNK memset(void*,s32,s32);
 M2C_UNK DCFlushRange(s32,s32);
 s32 IOS_Ioctlv(s32,s32,s32,s32,void*);
 s32 fn_8033CA70(s32,s32,s32,s32,void*,void*,void*);
 void OSReport(const char*,...);
 extern char lbl_804160B8[];
 extern s32 lbl_8056F5E8;
 char *base=lbl_804160B8;
 s32 result=arg5;
 void *vectors;
 u8 *endpoint;
 u32 *length;
 void *request;
 s32 error;
 vectors=iosAllocAligned(lbl_8056F5E8,0x60,0x20);
 if(!vectors)fn_802B8D40(base+0x154,lbl_8056F5E8,0x60,vectors);
 endpoint=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!endpoint)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,endpoint);
 length=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!length)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,length);
 if(!vectors||!endpoint||!length) {
 fn_802B8D40(base+0x2C0);result=-22;goto cleanup;
 }
 *endpoint=arg1;*length=arg2;
 M2C_FIELD(vectors,void**,0)=endpoint;M2C_FIELD(vectors,u32*,4)=1;
 M2C_FIELD(vectors,void**,8)=length;M2C_FIELD(vectors,u32*,12)=4;
 M2C_FIELD(vectors,s32*,16)=arg3;M2C_FIELD(vectors,u32*,20)=arg2;
 DCFlushRange((s32)endpoint,0x20);DCFlushRange((s32)length,0x20);DCFlushRange((s32)vectors,0x60);
 if(!arg6) {
 result=IOS_Ioctlv(arg0,10,2,1,vectors);
 fn_802B8C90(base+0x2E4,result);goto cleanup;
 }
 request=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
 if(!request)fn_802B8D40(base+0x154,lbl_8056F5E8,0x80,request);
 if(!request) {
 fn_802B8D40(base+0x304);result=-22;goto cleanup;
 }
 memset(request,0,0x80);
 M2C_FIELD(request,s32*,0)=arg4;
 M2C_FIELD(request,s32*,8)=arg5;
 fn_802B8C90(base+0x330,arg4,arg5);
 M2C_FIELD(request,u32*,0x34)=3;
 M2C_FIELD(request,void**,0x14)=endpoint;
 M2C_FIELD(request,void**,0x18)=length;
 M2C_FIELD(request,void**,0x1C)=vectors;
 M2C_FIELD(request,s32*,0x40)=arg3;
 M2C_FIELD(request,u16*,0x44)=arg2;
 result=fn_8033CA70(arg0,10,2,1,vectors,(void*)fn_802B8F00,request);
 if(result<0) {
 if(result==-22)OSReport(base+0x354,base+0x2B0,result);
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,request,error);}
cleanup:
 if(endpoint) {error=iosFree(lbl_8056F5E8,endpoint);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,endpoint,error);}
 if(length) {error=iosFree(lbl_8056F5E8,length);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,length,error);}
 if(vectors) {error=iosFree(lbl_8056F5E8,vectors);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,vectors,error);}
 }
 return result;
}

s32 fn_802B9680(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
 void *iosAllocAligned(s32,u32,u32);
 s32 iosFree(s32,void*);
 M2C_UNK memset(void*,s32,s32);
 M2C_UNK DCFlushRange(s32,s32);
 s32 IOS_Ioctlv(s32,s32,s32,s32,void*);
 s32 fn_8033CA70(s32,s32,s32,s32,void*,void*,void*);
 void OSReport(const char*,...);
 extern char lbl_804160B8[];
 extern s32 lbl_8056F5E8;
 char *base=lbl_804160B8;
 s32 result=arg6;
 void *vectors;
 u8 *endpoint;
 u16 *length;
 void *request;
 s32 error;
 vectors=iosAllocAligned(lbl_8056F5E8,0x60,0x20);
 if(!vectors)fn_802B8D40(base+0x154,lbl_8056F5E8,0x60,vectors);
 endpoint=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!endpoint)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,endpoint);
 length=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!length)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,length);
 if(!vectors||!endpoint||!length) {
 fn_802B8D40(base+0x388);result=-22;goto cleanup;
 }
 *endpoint=arg1;*length=arg2;
 M2C_FIELD(vectors,void**,0)=endpoint;M2C_FIELD(vectors,u32*,4)=1;
 M2C_FIELD(vectors,void**,8)=length;M2C_FIELD(vectors,u32*,12)=2;
 M2C_FIELD(vectors,s32*,16)=arg3;M2C_FIELD(vectors,u32*,20)=arg2;
 DCFlushRange((s32)endpoint,0x20);DCFlushRange((s32)length,0x20);DCFlushRange((s32)vectors,0x60);
 if(!arg7) {
 result=IOS_Ioctlv(arg0,arg4,2,1,vectors);
 fn_802B8C90(base+0x3AC,result);goto cleanup;
 }
 request=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
 if(!request)fn_802B8D40(base+0x154,lbl_8056F5E8,0x80,request);
 if(!request) {
 fn_802B8D40(base+0x3CC);result=-22;goto cleanup;
 }
 memset(request,0,0x80);
 M2C_FIELD(request,s32*,0)=arg5;
 M2C_FIELD(request,s32*,8)=arg6;
 fn_802B8C90(base+0x3F8,arg5,arg6);
 M2C_FIELD(request,u32*,0x34)=3;
 M2C_FIELD(request,void**,0x14)=endpoint;
 M2C_FIELD(request,void**,0x18)=length;
 M2C_FIELD(request,void**,0x1C)=vectors;
 M2C_FIELD(request,s32*,0x40)=arg3;
 M2C_FIELD(request,u16*,0x44)=arg2;
 result=fn_8033CA70(arg0,arg4,2,1,vectors,(void*)fn_802B8F00,request);
 if(result<0) {
 if(result==-22)OSReport(base+0x354,base+0x378,result);
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,request,error);}
cleanup:
 if(endpoint) {error=iosFree(lbl_8056F5E8,endpoint);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,endpoint,error);}
 if(length) {error=iosFree(lbl_8056F5E8,length);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,length,error);}
 if(vectors) {error=iosFree(lbl_8056F5E8,vectors);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,vectors,error);}
 }
 return result;
}

void fn_802B99E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    M2C_UNK DCInvalidateRange(s32, s32);
    M2C_UNK fn_802B9680(s32, s32, s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    DCInvalidateRange(arg3, arg2);
    fn_802B9680(arg0, arg1, arg2, arg3, 2, arg4, arg5, 1);
}

#pragma push
#pragma use_lmw_stmw off
void fn_802B9A60(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK DCInvalidateRange(s32, s32);
    M2C_UNK fn_802B9680(s32, s32, s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    M2C_UNK fn_802B9320(s32, s32, u32, s32, s32, s32, M2C_UNK);

    DCInvalidateRange(arg3, arg2);
    if (arg2 <= 0xFFFFU) {
        fn_802B9680(arg0, arg1, arg2, arg3, 1, arg4, arg5, 1);
        return;
    }
    fn_802B9320(arg0, arg1, arg2, arg3, arg4, arg5, 1);
}
#pragma use_lmw_stmw off
s32 fn_802B9B00(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 M2C_UNK DCFlushRange(s32,s32);
 M2C_UNK fn_802B9680(s32,s32,s32,s32,M2C_UNK,s32,s32,M2C_UNK);
 M2C_UNK fn_802B9320(s32,s32,u32,s32,s32,s32,M2C_UNK);
 DCFlushRange(arg3,arg2);
 if(arg2<=0xFFFFU){return fn_802B9680(arg0,arg1,arg2,arg3,1,arg4,arg5,1);}
 return fn_802B9320(arg0,arg1,arg2,arg3,arg4,arg5,1);
}

static inline void StoreLE16_802B9BA0(u16 *p, u16 v) { __sthbrx(v, p, 0); }

#pragma global_optimizer off
s32 fn_802B9BA0(s32 arg0,u8 arg1,u8 arg2,u16 arg3,u16 arg4,u16 arg5,s32 arg6,s32 arg7,s32 arg8,u8 arg9) {
 void *iosAllocAligned(s32,u32,u32);
 s32 iosFree(s32,void*);
 M2C_UNK memset(void*,s32,s32);
 M2C_UNK DCFlushRange(s32,s32);
 s32 IOS_Ioctlv(s32,s32,s32,s32,void*);
 s32 fn_8033CA70(s32,s32,s32,s32,void*,void*,void*);
 extern char lbl_804160B8[];
 extern s32 lbl_8056F5E8;
 char *base=lbl_804160B8;
 void *vectors;
 u8 *reqType;
 u8 *request;
 u8 *pad;
 u16 *value;
 u16 *index;
 u16 *length;
 void *req;
 s32 error;
 u32 wordSize, byteSize;
 u8 padding;
 void *flushPtr;
 u32 flushSize;
 if((arg6==0 && arg5!=0) || (arg6&0x1F)) {
 arg0=-4;fn_802B8D40(base+0x48C);
 } else {
 vectors=iosAllocAligned(lbl_8056F5E8,0xE0,0x20);
 if(!vectors)fn_802B8D40(base+0x154,lbl_8056F5E8,0xE0,vectors);
 reqType=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!reqType)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,reqType);
 request=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!request)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,request);
 pad=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!pad)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,pad);
 value=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!value)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,value);
 index=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!index)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,index);
 length=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!length)fn_802B8D40(base+0x154,lbl_8056F5E8,0x20,length);
 if(!reqType||!request||!pad||!value||!index||!length||!vectors) {
 fn_802B8D40(base+0x4A8);arg0=-22;goto cleanup;
 }
 padding=0; byteSize=1; wordSize=2;
 *reqType=arg1;
 *request=arg2;
 flushSize=0x20;
 __sthbrx(arg3,value,0);
 __sthbrx(arg4,index,0);
 __sthbrx(arg5,length,0);
 *pad=padding;
 M2C_FIELD(vectors,void**,0)=reqType;M2C_FIELD(vectors,u32*,4)=byteSize;
 M2C_FIELD(vectors,void**,8)=request;M2C_FIELD(vectors,u32*,12)=byteSize;
 M2C_FIELD(vectors,void**,16)=value;M2C_FIELD(vectors,u32*,20)=wordSize;
 M2C_FIELD(vectors,void**,24)=index;M2C_FIELD(vectors,u32*,28)=wordSize;
 M2C_FIELD(vectors,void**,32)=length;M2C_FIELD(vectors,u32*,36)=wordSize;
 M2C_FIELD(vectors,void**,40)=pad;M2C_FIELD(vectors,u32*,44)=byteSize;
 M2C_FIELD(vectors,s32*,48)=arg6;M2C_FIELD(vectors,u32*,52)=arg5;
 DCFlushRange((s32)reqType,flushSize);DCFlushRange((s32)request,0x20);DCFlushRange((s32)pad,0x20);
 DCFlushRange((s32)value,0x20);DCFlushRange((s32)index,0x20);DCFlushRange((s32)length,0x20);
 DCFlushRange((s32)vectors,0xE0);
 if(!arg9) {
 arg0=IOS_Ioctlv(arg0,0,6,1,vectors);
 goto cleanup;
 }
 req=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
 if(!req)fn_802B8D40(base+0x154,lbl_8056F5E8,0x80,req);
 if(!req) {
 fn_802B8D40(base+0x4C8);arg0=-22;goto cleanup;
 }
 memset(req,0,0x80);
 M2C_FIELD(req,s32*,0)=arg7;
 M2C_FIELD(req,s32*,8)=arg8;
 fn_802B8C90(base+0x4F0,arg7,arg8);
 M2C_FIELD(req,u32*,0x34)=7;
 M2C_FIELD(req,void**,0x14)=reqType;
 M2C_FIELD(req,void**,0x18)=request;
 M2C_FIELD(req,void**,0x1C)=value;
 M2C_FIELD(req,void**,0x20)=index;
 M2C_FIELD(req,void**,0x24)=length;
 M2C_FIELD(req,void**,0x28)=pad;
 M2C_FIELD(req,void**,0x2C)=vectors;
 M2C_FIELD(req,s32*,0x40)=arg6;
 M2C_FIELD(req,u16*,0x44)=arg5;
 arg0=fn_8033CA70(arg0,0,6,1,vectors,(void*)fn_802B8F00,req);
 fn_802B8C90(base+0x514,arg0);
 if(arg0<0) {
 if(req) {error=iosFree(lbl_8056F5E8,req);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,req,error);}
cleanup:
 if(reqType) {error=iosFree(lbl_8056F5E8,reqType);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,reqType,error);}
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,request,error);}
 if(value) {error=iosFree(lbl_8056F5E8,value);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,value,error);}
 if(index) {error=iosFree(lbl_8056F5E8,index);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,index,error);}
 if(length) {error=iosFree(lbl_8056F5E8,length);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,length,error);}
 if(pad) {error=iosFree(lbl_8056F5E8,pad);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,pad,error);}
 if(vectors) {error=iosFree(lbl_8056F5E8,vectors);if(error<0)fn_802B8D40(base+0x108,lbl_8056F5E8,vectors,error);}
 }
 }
 return arg0;
}
#pragma global_optimizer reset
#pragma scheduling reset
s32 fn_802BA150(s32 arg0, u8 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_UNK DCFlushRange(s32, s32);

    DCFlushRange(arg6, arg5);
    return fn_802B9BA0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, 1);
}

#pragma global_optimizer off
s32 fn_802BA1E0(s32 arg0,s32 arg1) {
    extern u16 lbl_804A65E8[];
extern u8 lbl_804A6660[];
extern u8 lbl_804A66D8[];
    extern volatile u32 lbl_80570280;
    extern volatile u32 lbl_80570270;
    extern volatile u32 lbl_80570288;
    extern volatile u32 lbl_80570278;
    extern volatile u32 lbl_805702E8;
    extern volatile u32 lbl_805702E4;
    extern volatile u32 lbl_805702AC;
    extern u64 fn_80215E54(u64, int);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    u16* base = lbl_804A65E8;
    M2C_UNK level;
    u16* dst;
    u16* src;
    u32 mask;
    u64 x;
    s32 hi;
    u32 lo;
    int n;


extern s32 lbl_8056F5FC;
extern u32 lbl_80570298;
extern volatile u32 lbl_805702EC;
void fn_802BE6C0(void);
void fn_802BE5A0(void);
if(arg0==0) {
if((u32)(arg1-1)<=2) goto active;
if((u32)(arg1-4)<=2) goto idle;
if(arg1==0) goto idle;
return arg0;
active:
if(lbl_8056F5FC) {
fn_802BE6C0();
    level = OSDisableInterrupts();
    src = (u16*)lbl_804A6660;
    dst = lbl_804A65E8;
    lbl_80570280 |= lbl_80570270;
    mask = 0xFFFFFFFF;
    lbl_80570270 = 0;
    *(volatile u64*)&lbl_80570288 |= *(volatile u64*)&lbl_80570278;
    while (*(volatile u64*)&lbl_80570278 != 0) {
        x = *(volatile u64*)&lbl_80570278;
        hi = __cntlzw((u32)(x >> 32));
        lo = (u32)x & mask;
        if (hi < 32) {
            n = hi;
        } else {
            n = __cntlzw(lo) + 32;
        }
        dst[n] = src[n];
        *(volatile u64*)&lbl_80570278 &= ~fn_80215E54(1, 63 - n);
    }
    lbl_805702E8 = 1;
    lbl_805702E4 = 1;
    lbl_805702AC = *(u32*)(lbl_804A66D8+0x30);
    OSRestoreInterrupts(level);

lbl_80570298=lbl_805702EC;
lbl_8056F5FC=0;
return 0;
}
if(lbl_80570298==lbl_805702EC) return 0;
return 1;
idle:
fn_802BE5A0();
return 1;
}
return 1;
}

static inline u32 VICntlzd(u64 bit) {
    u32 hi, lo;
    s32 value;
    hi = (u32)(bit >> 32);
    lo = (u32)(bit & 0xFFFFFFFF);
    value = __cntlzw(hi);
    if (value < 32) return value;
    return 32 + __cntlzw(lo);
}

static inline void VIGetCurrentDisplayPos(u32 *hct, u32 *vct) {
    u32 hcount, vcount0, vcount;
    vcount = *(volatile u16 *)0xCC00202C & 0x7FF;
    do {
        hcount = *(volatile u16 *)0xCC00202E & 0x7FF;
        vcount0 = vcount;
        vcount = *(volatile u16 *)0xCC00202C & 0x7FF;
    } while (vcount0 != vcount);
    *hct = hcount;
    *vct = vcount;
}

static inline u32 VIGetCurrentFieldEvenOdd(void) {
    extern void *lbl_805702B4;
    u32 hct, vct, nhalf, equ;
    VIGetCurrentDisplayPos(&hct, &vct);
    nhalf = ((vct - 1) << 1) + (hct - 1) / *(u16 *)((u8 *)lbl_805702B4 + 0x1a);
    equ = *(u16 *)((u8 *)lbl_805702B4 + 0x18);
    return ((u32)equ << __cntlzw(equ ^ nhalf)) >> 31;
}

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

static inline s32 VISetRegsBA380(u8 *base) {
    extern volatile u32 lbl_80570280;
    extern volatile u32 lbl_80570288;
    extern void *lbl_805702B4;
    extern u32 CurrTvMode_805702B0;
    extern volatile u32 lbl_805702AC;
    extern u32 lbl_805702A8;
    u64 fn_80215E54(u64, int);
    s32 regIndex;
    struct { u8 *p; } timing;
    u32 pending, tv;
    void *params;
    if (!(lbl_80570280 == 1 && VIGetCurrentFieldEvenOdd() == 0)) {
        while (*(volatile u64 *)&lbl_80570288) {
            regIndex = VICntlzd(*(volatile u64 *)&lbl_80570288);
            __VIRegsBA380[regIndex] = lbl_804A65E8[regIndex];
            *(volatile u64 *)&lbl_80570288 &= ~fn_80215E54(1, 63 - regIndex);
        }
        timing.p = base + 0xf0;
        pending = lbl_805702AC;
        params = M2C_FIELD(timing.p, void **, 0x54);
        tv = M2C_FIELD(timing.p, u32 *, 0x28);
        lbl_80570280 = 0;
        lbl_805702B4 = params;
        CurrTvMode_805702B0 = tv;
        lbl_805702A8 = pending;
        return 1;
    }
    return 0;
}

#pragma push
#pragma opt_lifetimes on
void fn_802BA380(s16 intr, void *context) {
    extern void (*lbl_80570268)(s32, s32);
    extern volatile u32 lbl_805702EC;
    extern s32 lbl_805702C0;
    extern s32 lbl_80570248;
    extern void *lbl_805702B4;
    extern s32 lbl_80570244;
    extern volatile u32 lbl_805702E8;
    extern s32 lbl_805702D4, lbl_805702D0;
    extern s32 lbl_805702E0, lbl_805702DC;
    extern u32 lbl_80570254;
    extern s32 lbl_80570258, lbl_8057025C, lbl_80570260, lbl_80570250;
    extern s32 lbl_805702A0, lbl_8057029C, lbl_80570264, lbl_8057024C, lbl_805702D8;
    extern s32 lbl_805702F8;
    extern volatile u32 lbl_805702E4;
    extern u32 CurrTvMode_805702B0;
    extern s32 lbl_8056F600, lbl_8056F604, lbl_8056F608, lbl_8056F60C;
    extern u8 lbl_805702C8[8];
    extern u8 lbl_804E5E50[];
    extern s32 lbl_805702BC;
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    void fn_802BC810(s32, s32, s16 *, s16 *);
    void fn_8035A4B0(void);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802BD4A0(u8);
    void fn_802BD540(u8);
    void fn_802BD580(void);
    void fn_802BD5E0(void);
    void fn_802BD650(void);
    void fn_802BD6C0(void);
    void fn_802BE5B0(void);
    void fn_802BE5D0(void);
    void fn_802BE630(void);
    void __VISetRGBModeImm(void);
    s32 fn_80355470(s32, s32, s32);
    void fn_803545C0(void *);
    void fn_803091B0(void);
    void fn_803091A0(void *, s32);

    u8 exceptionContext[0x2C8];
    s16 a, b;
    u16 v;
    u32 reg, mode, level, hct, vct;
    s32 tv;
    u32 cur;
    u8 *base;
    s32 i;
    u32 bit;
    s32 *p;

    base = (u8 *)lbl_804A65E8;
    reg = 0;
    v = *(volatile u16 *)0xCC002030;
    if (v & 0x8000) {
        *(volatile u16 *)0xCC002030 = v & 0x7FFF;
        reg |= 1;
    }
    v = *(volatile u16 *)0xCC002034;
    if (v & 0x8000) {
        *(volatile u16 *)0xCC002034 = v & 0x7FFF;
        reg |= 2;
    }
    v = *(volatile u16 *)0xCC002038;
    if (v & 0x8000) {
        *(volatile u16 *)0xCC002038 = v & 0x7FFF;
        reg |= 4;
    }
    v = *(volatile u16 *)0xCC00203C;
    if (v & 0x8000) {
        *(volatile u16 *)0xCC00203C = v & 0x7FFF;
        reg |= 8;
    }
    v = *(volatile u16 *)0xCC00203C;
    if ((reg & 4) || (reg & 8)) {
        OSClearContext(exceptionContext);
        OSSetCurrentContext(exceptionContext);
        if (lbl_80570268 != 0) {
            VIGetCurrentDisplayPos(&hct, &vct);
            fn_802BC810(hct, vct, &a, &b);
            lbl_80570268(a, b);
        }
        OSClearContext(exceptionContext);
        OSSetCurrentContext(context);
        return;
    }

    lbl_805702EC = lbl_805702EC + 1;
    OSClearContext(exceptionContext);
    OSSetCurrentContext(exceptionContext);
    if (lbl_805702C0 != 0) {
        ((void (*)(u32))lbl_805702C0)(lbl_805702EC);
    }
    if (lbl_80570248 != 0) {
        VIGetCurrentDisplayPos(&hct, &vct);
        if (vct != 1 && vct != (((u32)(*(u16 *)((u8 *)lbl_805702B4 + 0x18)) >> 1) + 1)) {
            lbl_80570244++;
        }
    }

    if (lbl_805702E8 != 0) {
        if (VISetRegsBA380(base)) {
            lbl_805702E8 = 0;
            fn_8035A4B0();
        }
    }

    level = OSDisableInterrupts();
    mode = *(volatile u16 *)0xCC00206E & 3;
    OSRestoreInterrupts(level);
    mode &= 1;
    if (mode != (u32)lbl_8056F600) {
        ((void (*)(u32))fn_802BD4A0)(mode);
    }
    lbl_8056F600 = mode;

    level = OSDisableInterrupts();
    cur = CurrTvMode_805702B0;
    switch (cur) {
    case 0: case 3: case 6: case 7: case 8: tv = 0; break;
    case 1: case 4: tv = 1; break;
    default: tv = cur; break;
    }
    OSRestoreInterrupts(level);

    if ((u32)tv != (u32)lbl_8056F604) {
        if ((u32)tv == 5) fn_802BD540(1);
        else fn_802BD540(0);
        if ((u32)tv == 1) {
            switch (lbl_805702D8) {
            case 1: lbl_80570254 = 0x7530; break;
            case 2: lbl_80570254 = 0xAFC8; break;
            default: lbl_80570254 = 0x3A98; break;
            }
            lbl_80570258 = 0x15F90;
        } else {
            switch (lbl_805702D8) {
            case 1: lbl_80570254 = 0x8CA0; break;
            case 2: lbl_80570254 = 0xD2F0; break;
            default: lbl_80570254 = 0x4650; break;
            }
            lbl_80570258 = 0x1A5E0;
        }
        lbl_8057025C = 0;
        lbl_80570260 = 0;
    }
    lbl_8056F604 = tv;

    if (lbl_805702E4 != 0) {
        while (*(volatile s32 *)&lbl_805702F8 != 0) {
            bit = 1 << (31 - __cntlzw(*(volatile s32 *)&lbl_805702F8));
            switch (bit) {
            case 1: fn_802BD580(); break;
            case 2: fn_802BD5E0(); break;
            case 4: fn_802BD650(); break;
            case 8: fn_802BD6C0(); break;
            case 0x10: fn_802BE5B0(); break;
            case 0x20: fn_802BE5D0(); break;
            case 0x40: fn_802BE630(); break;
            case 0x80: __VISetRGBModeImm(); break;
            }
            *(volatile s32 *)&lbl_805702F8 &= ~bit;
        }
        lbl_805702E4 = 0;
    }

    if (lbl_805702BC != 0) {
        OSClearContext(exceptionContext);
        ((void (*)(u32))lbl_805702BC)(lbl_805702EC);
    }
    fn_803545C0(lbl_805702C8);
    OSClearContext(exceptionContext);
    OSSetCurrentContext(context);

    if (lbl_8057024C == 1) {
        if (fn_80355470(0, 0, 0) == 1) {
            lbl_8057024C = 0;
            lbl_8057025C = 0;
        }
    }

    p = (s32 *)(base + 0x148);
    for (i = 10; i != 0; i--) {
        if (*p == 0) {
            M2C_FIELD(base, s32 *, 0x148) = 0;
            break;
        }
        p++;
    }

    if (lbl_805702D4 != 0 && lbl_805702D0 != 0 && M2C_FIELD(base, s32 *, 0x148) != 0) {
        if (lbl_805702E0 == 1) {
            if (*(volatile u32 *)&lbl_8057025C < 0xFFFFFFFFU) (*(volatile u32 *)&lbl_8057025C)++;
        }
        if (lbl_805702DC == 1) {
            if (*(volatile u32 *)&lbl_80570260 < 0xFFFFFFFFU) (*(volatile u32 *)&lbl_80570260)++;
        }
    } else {
        if ((u32)lbl_8057025C >= (u32)lbl_80570250) lbl_805702A0 = 1;
        if ((u32)lbl_80570260 >= (u32)lbl_80570258) fn_803091B0();
        lbl_8057025C = 0;
        lbl_80570260 = 0;
        lbl_80570250 = *(volatile u32 *)&lbl_80570254;
    }

    if (lbl_8056F608 != *(volatile s32 *)&lbl_805702E0) {
        if (*(volatile s32 *)&lbl_805702E0 == 0) {
            if ((u32)lbl_8057025C >= (u32)lbl_80570250) lbl_805702A0 = 1;
        }
        lbl_8057025C = 0;
        lbl_80570250 = *(volatile u32 *)&lbl_80570254;
    }
    if ((u32)lbl_8057025C == (u32)lbl_80570250) lbl_8057029C = 1;

    if (lbl_805702A0 != 0) {
        if (fn_80355470(0, 2, 2) == 1) {
            lbl_805702A0 = 0;
            lbl_80570264 = 0;
        }
    }
    if (lbl_8057029C != 0) {
        if (fn_80355470(1, 2, 2) == 1) {
            lbl_8057029C = 0;
            lbl_80570264 = 1;
        }
    }

    if (lbl_8056F60C != *(volatile s32 *)&lbl_805702DC) {
        if (*(volatile s32 *)&lbl_805702DC == 0) {
            if ((u32)lbl_80570260 >= (u32)lbl_80570258) fn_803091B0();
        }
        lbl_80570260 = 0;
    }
    if ((u32)lbl_80570260 == (u32)lbl_80570258) fn_803091A0(lbl_804E5E50, 0);

    lbl_805702D4 = 1;
    lbl_805702D0 = 1;
    p = (s32 *)(base + 0x148);
    p[0] = 1;
    p[1] = 1;
    p[2] = 1;
    p[3] = 1;
    p[4] = 1;
    p[5] = 1;
    p[6] = 1;
    p[7] = 1;
    p[8] = 1;
    p[9] = 1;

    lbl_8056F608 = lbl_805702E0;
    lbl_8056F60C = lbl_805702DC;
    if ((u32)lbl_80570254 > (u32)lbl_8057025C && lbl_80570264 == 0) {
        lbl_80570250 = *(volatile u32 *)&lbl_80570254;
    }
}
#pragma pop

#pragma global_optimizer reset
s32 fn_802BAB90(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805702C0;
    M2C_UNK level;
    s32 old;

    old = lbl_805702C0;
    level = OSDisableInterrupts();
    lbl_805702C0 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802BABE0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805702BC;
    M2C_UNK level;
    s32 old;

    old = lbl_805702BC;
    level = OSDisableInterrupts();
    lbl_805702BC = arg0;
    OSRestoreInterrupts(level);
    return old;
}

char *fn_802BAC30(u32 arg0) {
extern char lbl_80416930[];
extern char *lbl_80570294;
switch(arg0) {
case 0: return lbl_80416930;
case 1: return lbl_80416930+0x26;
case 4: return lbl_80416930+0x4c;
case 5: return lbl_80416930+0x72;
case 20: return lbl_80416930;
case 21: return lbl_80416930+0x26;
case 8: return lbl_80416930+0x98;
case 9: return lbl_80416930+0xbe;
case 2: case 10: case 22: case 26: return lbl_80416930+0xe4;
case 3: return lbl_80416930+0x10a;
case 16: return lbl_80416930+0x4c;
case 17: return lbl_80416930+0x72;
case 24: return lbl_80416930+0x130;
case 25: return lbl_80416930+0x156;
case 6: return lbl_80416930+0x17c;
case 34: return lbl_80570294;
default: return 0;
}
}

#pragma push
#pragma dont_inline on
void fn_802BAD50(u32 arg0){
struct T { u8 equ; u8 pad; u16 acv; u16 prbOdd; u16 prbEven; u16 psbOdd; u16 psbEven; u8 bs1; u8 bs2; u8 bs3; u8 bs4; u16 be1; u16 be2; u16 be3; u16 be4; u16 nhlines; u16 hlw; u8 hsy; u8 hcs; u8 hce; u8 hbe640; u16 hbs640; u8 hbeCCIR656; u8 pad2; u16 hbsCCIR656; };
extern s32 lbl_805702B8;
volatile u32 delay;
s32 format;
u32 mode=arg0&3;
u32 tv=arg0>>2;
struct T *t;
*(u32*)0x800000CC=tv;
t=(struct T *)fn_802BAC30(arg0);
*(volatile u16*)0xCC002002=2;
for(delay=0;delay<1000;delay++){}
*(volatile u16*)0xCC002002=0;
*(volatile u16*)0xCC002006=t->hlw;
*(volatile u16*)0xCC002004=t->hce|(t->hcs<<8);
*(volatile u16*)0xCC00200A=t->hsy|(t->hbe640<<7);
*(volatile u16*)0xCC002008=(t->hbs640*2)&0xFFFE;
if(!lbl_805702B8){
*(volatile u16*)0xCC002072=t->hbeCCIR656|0x8000;
*(volatile u16*)0xCC002074=t->hbsCCIR656;
}
*(volatile u16*)0xCC002000=t->equ;
*(volatile u16*)0xCC00200E=t->prbOdd+t->acv*2-2;
*(volatile u16*)0xCC00200C=t->psbOdd+2;
*(volatile u16*)0xCC002012=t->prbEven+t->acv*2-2;
*(volatile u16*)0xCC002010=t->psbEven+2;
*(volatile u16*)0xcc002016=t->bs1|(t->be1<<5);
*(volatile u16*)0xcc002014=t->bs3|(t->be3<<5);
*(volatile u16*)0xcc00201a=t->bs2|(t->be2<<5);
*(volatile u16*)0xcc002018=t->bs4|(t->be4<<5);
*(volatile u16*)0xCC002048=0x2828;
*(volatile u16*)0xCC002036=1;
*(volatile u16*)0xCC002034=0x1001;
{u16 half=((u32)t->nhlines>>1)+1;
*(volatile u16*)0xCC002032=t->hlw+1;
*(volatile u16*)0xCC002030=half|0x1000;}
format=((tv-1)<=2)?tv:0;
if(mode<=1){
*(volatile u16*)0xCC002002=(((format<<8)|1)&~4)|((mode<<2)&4);
*(volatile u16*)0xCC00206C=0;
}else{
*(volatile u16*)0xCC002002=(format<<8)|5;
*(volatile u16*)0xCC00206C=1;
}
}

#pragma pop

void fn_802BAF50(void) {
    extern u32 lbl_80570240;
    extern s32 lbl_8056F5F8;
    extern u16 lbl_80416AD4[];
    extern volatile u32 lbl_805702EC, lbl_8057027C, lbl_80570278, lbl_8057028C;
    extern volatile u32 lbl_80570288, lbl_80570270, lbl_80570280, lbl_805702E8, lbl_805702E4;
    extern s16 lbl_8057026C, lbl_8057026E;
    extern u8 lbl_804A66D8[], lbl_804A6660[];
    extern void *lbl_805702B4;
    extern u32 CurrTvMode_805702B0;
    extern u8 lbl_805702C8[8];
    extern s32 lbl_805702C0, lbl_805702BC;
    extern s32 lbl_80570250;
    extern u32 lbl_80570254;
    extern s32 lbl_80570258, lbl_8057025C, lbl_80570260, lbl_805702D8, lbl_8057024C, lbl_80570264;
    extern s32 lbl_805702E0, lbl_805702DC;
    extern u8 lbl_80416BC0[];
    M2C_UNK OSRegisterVersion(s32);
    void fn_802BAD50(u32);
    char *fn_802BAC30(u32);
    s8 fn_80358D10(void);
    void OSInitThreadQueue(void *);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    void OSRegisterShutdownFunction(void *);
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    u8 fn_80358E10(void);
    void fn_802BE720();
    void fn_802BA380(s16 intr, void *context);
    void *timing;
    s32 mode, level, reset;
    u16 reg; u32 format,tvMode2,tv;struct {u32 v;} tvMode;
    s32 x, maxX;
    struct {u16 v;} acv;
    struct {s32 v;} frac,coeff;
    s32 oldDc;
 struct {u8 *p;} hv;

    if (lbl_80570240 != 0) {
        return;
    }
    OSRegisterVersion(lbl_8056F5F8);
    lbl_80570240 = 1;
    if ((*(volatile u16 *)0xCC002002 & 1) == 0) {
        fn_802BAD50(0);
    }
    lbl_805702EC = 0;
    lbl_8057027C = 0;
    lbl_80570278 = 0;
    lbl_8057028C = 0;
    lbl_80570288 = 0;
    lbl_80570270 = 0;
    lbl_80570280 = 0;
    lbl_805702E8 = 0;
    lbl_805702E4 = 0;
    *(volatile u16 *)0xCC00204E = lbl_80416AD4[0] | ((lbl_80416AD4[1] & 0x3F) << 10);
    *(volatile u16 *)0xCC00204C = (lbl_80416AD4[1] >> 6) | (lbl_80416AD4[2] << 4);
    *(volatile u16 *)0xCC002052 = lbl_80416AD4[3] | ((lbl_80416AD4[4] & 0x3F) << 10);
    *(volatile u16 *)0xCC002050 = (lbl_80416AD4[4] >> 6) | (lbl_80416AD4[5] << 4);
    *(volatile u16 *)0xCC002056 = lbl_80416AD4[6] | ((lbl_80416AD4[7] & 0x3F) << 10);
    *(volatile u16 *)0xCC002054 = (lbl_80416AD4[7] >> 6) | (lbl_80416AD4[8] << 4);
    *(volatile u16 *)0xCC00205A = lbl_80416AD4[9] | (lbl_80416AD4[10] << 8);
    *(volatile u16 *)0xCC002058 = lbl_80416AD4[11] | (lbl_80416AD4[12] << 8);
    *(volatile u16 *)0xCC00205E = lbl_80416AD4[13] | (lbl_80416AD4[14] << 8);
    *(volatile u16 *)0xCC00205C = lbl_80416AD4[15] | (lbl_80416AD4[16] << 8);
    *(volatile u16 *)0xCC002062 = lbl_80416AD4[17] | (lbl_80416AD4[18] << 8);
    *(volatile u16 *)0xCC002060 = lbl_80416AD4[19] | (lbl_80416AD4[20] << 8);
    *(volatile u16 *)0xCC002066 = lbl_80416AD4[21] | (lbl_80416AD4[22] << 8);
    *(volatile u16 *)0xCC002064 = lbl_80416AD4[23] | (lbl_80416AD4[24] << 8);
    *(volatile u16 *)0xCC002070 = 0x280;
    lbl_8057026C = (s8)fn_80358D10();
    lbl_8057026E = 0;
    tvMode.v = *(u32 *)0x800000CC;
    reg = *(volatile u16 *)0xCC002002;
    level = OSDisableInterrupts();
    if ((u32)(*(volatile u16 *)0xCC00206C & 1) == 1) {
        mode = 2;
    } else {
        mode = ((volatile struct { u16 a : 13; u16 b : 1; u16 c : 2; } *)0xCC002002)->b != 0;
    }
    OSRestoreInterrupts(level);
    hv.p=lbl_804A66D8;
 M2C_FIELD(hv.p, u32 *, 0x24) = mode;
    format = (reg >> 8) & 3;
    M2C_FIELD(hv.p, u32 *, 0x28) = format;
    if (tvMode.v == 5 || (tvMode.v == 1 && format == 0)) {
        M2C_FIELD(hv.p, u32 *, 0x28) = 5;
    }
    timing = fn_802BAC30(M2C_FIELD(hv.p, u32 *, 0x24) + ((M2C_FIELD(hv.p, u32 *, 0x28) == 3) ? 0 : M2C_FIELD(hv.p, u32 *, 0x28)) * 4);
    M2C_FIELD(lbl_804A6660, u16 *, 2) = reg;
    M2C_FIELD(hv.p, void **, 0x54) = timing;
    lbl_805702B4 = timing;
    CurrTvMode_805702B0 = M2C_FIELD(hv.p, u32 *, 0x28);
    M2C_FIELD(hv.p, u16 *, 4) = 0x280;
    M2C_FIELD(hv.p, u16 *, 6) = (M2C_FIELD(timing, u16 *, 2) * 2) & 0xFFFE;
    M2C_FIELD(hv.p, s16 *, 0) = (0x2D0 - M2C_FIELD(hv.p, u16 *, 4)) / 2;
    M2C_FIELD(hv.p, u16 *, 2) = 0;
    acv.v = M2C_FIELD(timing, u16 *, 2);
    x = M2C_FIELD(hv.p, s16 *, 0) + lbl_8057026C;
    maxX = 0x2D0 - M2C_FIELD(hv.p, u16 *, 4);
    M2C_FIELD(hv.p, u16 *, 8) = x > maxX ? maxX : (x < 0 ? 0 : x);
    coeff.v = (M2C_FIELD(hv.p, s32 *, 0x20) == 0) ? 2 : 1;
    frac.v = M2C_FIELD(hv.p, u16 *, 2) & 1;
    M2C_FIELD(hv.p, u16 *, 0xA) = (s16)M2C_FIELD(hv.p, u16 *, 2) + lbl_8057026E > frac.v ? (s16)M2C_FIELD(hv.p, u16 *, 2) + lbl_8057026E : frac.v;
    M2C_FIELD(hv.p, u16 *, 0xC) = M2C_FIELD(hv.p, u16 *, 6)
        + VINegativePart((s16)M2C_FIELD(hv.p, u16 *, 2) + lbl_8057026E - frac.v)
        - VIPositivePart((s16)M2C_FIELD(hv.p, u16 *, 2) + (s16)M2C_FIELD(hv.p, u16 *, 6) + lbl_8057026E - ((s16)acv.v * 2 - frac.v));
    M2C_FIELD(hv.p, u16 *, 0xE) = M2C_FIELD(hv.p, u16 *, 0x18)
        - VINegativePart(M2C_FIELD(hv.p, s16 *, 2) + lbl_8057026E - frac.v) / coeff.v;
    M2C_FIELD(hv.p, u16 *, 0x10) = M2C_FIELD(hv.p, u16 *, 0x1C)
        + VINegativePart((s16)M2C_FIELD(hv.p, u16 *, 2) + lbl_8057026E - frac.v) / coeff.v
        - VIPositivePart(M2C_FIELD(hv.p, s16 *, 6) + (s16)M2C_FIELD(hv.p, u16 *, 2) + lbl_8057026E - ((s16)acv.v * 2 - frac.v)) / coeff.v;
    M2C_FIELD(hv.p, u16 *, 0x12) = 0x280;
    M2C_FIELD(hv.p, u16 *, 0x14) = (M2C_FIELD(timing, u16 *, 2) * 2) & 0xFFFE;
    M2C_FIELD(hv.p, u16 *, 0x16) = 0;
    M2C_FIELD(hv.p, u16 *, 0x18) = 0;
    M2C_FIELD(hv.p, u16 *, 0x1A) = 0x280;
    M2C_FIELD(hv.p, u16 *, 0x1C) = (M2C_FIELD(timing, u16 *, 2) * 2) & 0xFFFE;
    M2C_FIELD(hv.p, u32 *, 0x20) = 0;
    M2C_FIELD(hv.p, u8 *, 0x2C) = 0x28;
    M2C_FIELD(hv.p, u8 *, 0x2D) = 0x28;
    M2C_FIELD(hv.p, u8 *, 0x2E) = 0x28;
    M2C_FIELD(hv.p, u8 *, 0x3C) = 0;
    M2C_FIELD(hv.p, u32 *, 0x40) = 1;
    M2C_FIELD(hv.p, u32 *, 0x44) = 0;
    OSInitThreadQueue(lbl_805702C8);
    *(volatile u16 *)0xCC002030 &= ~0x8000;
    *(volatile u16 *)0xCC002034 &= ~0x8000;
    lbl_805702C0 = 0;
    lbl_805702BC = 0;
    __OSSetInterruptHandler(0x18, fn_802BA380);
    __OSUnmaskInterrupts(0x80);
    OSRegisterShutdownFunction(lbl_80416BC0);
    level = OSDisableInterrupts();
    tvMode2 = CurrTvMode_805702B0;
    switch (tvMode2) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8:
        tv = 0;
        break;
    case 1:
    case 4:
        tv = 1;
        break;
    case 2:
    case 5:
        tv = tvMode2;
        break;
    }
    OSRestoreInterrupts(level);
    if (tv == 1) {
        lbl_80570250 = 15000;
        lbl_80570254 = 15000;
        lbl_80570258 = 90000;
    } else {
        lbl_80570250 = 18000;
        lbl_80570254 = 18000;
        lbl_80570258 = 108000;
    }
    reset = 1;
    lbl_8057025C = 0;
    lbl_80570260 = 0;
    lbl_805702D8 = 0;
    lbl_8057024C = 1;
    lbl_80570264 = 0;
    (void)*(volatile s32 *)&lbl_805702E0;
    if (fn_80358E10() == 0) {
        reset = 0;
    }
    lbl_805702E0 = reset;
    oldDc = lbl_805702DC;
    lbl_805702DC = 0;
    fn_802BE720(oldDc);
}

void fn_802BB4A0(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    extern volatile u32 lbl_805702EC;
    extern u8 lbl_805702C8[8];
    M2C_UNK level;
    u32 count;

    level = OSDisableInterrupts();
    count = lbl_805702EC;
    do {
        OSSleepThread(lbl_805702C8);
    } while (count == lbl_805702EC);
    OSRestoreInterrupts(level);
}

#pragma push
#pragma dont_inline off
static inline void BtVertexDesc(u8 *arg0, u32 *pa, u32 *pb, u32 baseoff) {
    s32 mode;
    u32 addr;
    u32 addr2;
    u32 tmp;
    s32 odd;
    u32 stride;
    stride = M2C_FIELD(arg0, u8 *, 0x2C) << 5;
    mode = M2C_FIELD(arg0, s32 *, 0x20);
    odd = M2C_FIELD(arg0, u16 *, 0xA);
    addr = stride * M2C_FIELD(arg0, u16 *, 0xE) + (M2C_FIELD(arg0, u32 *, baseoff) + ((M2C_FIELD(arg0, u16 *, 0x16) << 1) & ~0x1F));
    *pa = addr;
    addr2 = addr;
    if (mode == 0) {
    } else {
        addr2 += stride;
    }
    *pb = addr2;
    if (odd % 2 == 1) {
        tmp = *pa;
        *pa = addr2;
        *pb = tmp;
    }
    *pa &= 0x3FFFFFFF;
    *pb &= 0x3FFFFFFF;
}
#pragma pop

static inline void calcFbbs(u32 bufAddr, u16 panPosX, u16 panPosY, u8 wordPerLine, s32 xfbMode, u16 dispPosY, u32 *tfbb, u32 *bfbb) {
    u32 tmp;
    u32 xoffInWords;
    u32 bytesPerLine;
    bytesPerLine = (u32)wordPerLine * 32;
    xoffInWords = (u32)panPosX / 16;
    *tfbb = bufAddr + bytesPerLine * panPosY + xoffInWords * 32;
    *bfbb = (xfbMode == 0) ? *tfbb : *tfbb + bytesPerLine;
    if (dispPosY % 2 == 1) {
        tmp = *tfbb;
        *tfbb = *bfbb;
        *bfbb = tmp;
    }
    *tfbb &= 0x3FFFFFFF;
    *bfbb &= 0x3FFFFFFF;
}
#pragma push
#pragma opt_common_subs off
void fn_802BB500(void *obj, void *p1, void *p2, void *p3, void *p4) {
    extern volatile u32 lbl_80570278;
    extern volatile u32 lbl_8057027C;
    extern u8 lbl_804A6660[];
    u8 *arg0 = obj;
    u32 *arg1 = p1;
    u32 *arg2 = p2;
    u32 *arg3 = p3;
    u32 *arg4 = p4;
    s32 big;
    u64 flags;
    u32 v1, v2, v3, v4, mid;
    u16 *regs;

    {
        s32 mode;
        u32 tmp;
        s32 odd;
        u32 stride;
        stride = M2C_FIELD(arg0, u8 *, 0x2C) << 5;
        mode = M2C_FIELD(arg0, s32 *, 0x20);
        odd = M2C_FIELD(arg0, u16 *, 0xA);
        *arg1 = stride * M2C_FIELD(arg0, u16 *, 0xE) + (M2C_FIELD(arg0, u32 *, 0x30) + ((M2C_FIELD(arg0, u16 *, 0x16) << 1) & ~0x1F));
        *arg2 = (mode == 0) ? *arg1 : *arg1 + stride;
        if (odd % 2 == 1) {
            tmp = *arg1;
            *arg1 = *arg2;
            *arg2 = tmp;
        }
        *arg1 &= 0x3FFFFFFF;
        *arg2 &= 0x3FFFFFFF;
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        s32 mode;
        u32 tmp;
        s32 odd;
        u32 stride;
        stride = M2C_FIELD(arg0, u8 *, 0x2C) << 5;
        mode = M2C_FIELD(arg0, s32 *, 0x20);
        odd = M2C_FIELD(arg0, u16 *, 0xA);
        *arg3 = stride * M2C_FIELD(arg0, u16 *, 0xE) + (M2C_FIELD(arg0, u32 *, 0x48) + ((M2C_FIELD(arg0, u16 *, 0x16) << 1) & ~0x1F));
        *arg4 = (mode == 0) ? *arg3 : *arg3 + stride;
        if (odd % 2 == 1) {
            tmp = *arg3;
            *arg3 = *arg4;
            *arg4 = tmp;
        }
        *arg3 &= 0x3FFFFFFF;
        *arg4 &= 0x3FFFFFFF;
    }
    if (*arg1 < 0x01000000 && *arg2 < 0x01000000 && *arg3 < 0x01000000 && *arg4 < 0x01000000) {
        big = 0;
    } else {
        big = 1;
    }
    if (big) {
        *arg1 >>= 5;
        *arg2 >>= 5;
        *arg3 >>= 5;
        *arg4 >>= 5;
    }
    regs = (u16 *)lbl_804A6660;
    v1 = *arg1;
    regs[0xF] = v1;
    {
        u32 hi = lbl_80570278;
        u32 lo = lbl_8057027C;
        lbl_8057027C = lo;
        lbl_80570278 = hi | 0x10000;
    }
    mid = (big << 12) | (v1 >> 16);
    regs[0xE] = mid | (M2C_FIELD(arg0, u8 *, 0x3C) << 8);
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x20000 << 32)) >> 32);
    v2 = *arg2;
    regs[0x13] = v2;
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x1000 << 32)) >> 32);
    regs[0x12] = v2 >> 16;
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x2000 << 32)) >> 32);
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        v3 = *arg3;
        regs[0x11] = v3;
        flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
        lbl_8057027C = (u32)flags;
        lbl_80570278 = (u32)((flags | ((u64)0x4000 << 32)) >> 32);
        regs[0x10] = v3 >> 16;
        flags = (u64)lbl_80570278 << 32;
        flags |= lbl_8057027C;
        lbl_8057027C = (u32)flags;
        lbl_80570278 = (u32)((flags | ((u64)0x8000 << 32)) >> 32);
        v4 = *arg4;
        regs[0x15] = v4;
        flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
        lbl_8057027C = (u32)flags;
        lbl_80570278 = (u32)((flags | ((u64)0x400 << 32)) >> 32);
        regs[0x14] = v4 >> 16;
        flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
        lbl_8057027C = (u32)flags;
        lbl_80570278 = (u32)((flags | ((u64)0x800 << 32)) >> 32);
    }
}
#pragma pop

void fn_802BB7B0(u8 *arg0, s32 arg1, s32 arg2) {
    extern volatile u32 lbl_80570278;
    extern volatile u32 lbl_8057027C;
    extern u8 lbl_804A6660[];
    extern u8 lbl_804A66D8[];
    u32 x;
    u32 y;
    u32 flags;
    u32 dummy;

    flags = lbl_80570278;
    M2C_FIELD(lbl_804A6660, u16 *, 6) = M2C_FIELD(arg0, u16 *, 0x1A);
    dummy = lbl_8057027C;
    lbl_8057027C = dummy;
    lbl_80570278 = flags | 0x10000000;
    flags = lbl_80570278;
    M2C_FIELD(lbl_804A6660, u16 *, 4) = M2C_FIELD(arg0, u8 *, 0x1E) | (M2C_FIELD(arg0, u8 *, 0x1D) << 8);
    lbl_8057027C = lbl_8057027C;
    lbl_80570278 = flags | 0x20000000;
    if (M2C_FIELD(lbl_804A66D8, u32 *, 0x28) == 8) {
        x = M2C_FIELD(arg0, u8 *, 0x1F) + 0xAC;
        y = M2C_FIELD(arg0, u16 *, 0x20);
    } else {
        x = arg1 + M2C_FIELD(arg0, u8 *, 0x1F) - 0x28;
        y = arg1 + M2C_FIELD(arg0, u16 *, 0x20) + 0x28 - (0x2D0 - arg2);
    }
    flags = lbl_80570278;
    M2C_FIELD(lbl_804A6660, u16 *, 0xA) = M2C_FIELD(arg0, u8 *, 0x1C) | ((x << 7) & 0xFF80);
    lbl_8057027C = lbl_8057027C;
    lbl_80570278 = flags | 0x04000000;
    flags = lbl_80570278;
    M2C_FIELD(lbl_804A6660, u16 *, 8) = (x >> 9) | (y << 1);
    lbl_8057027C = lbl_8057027C;
    lbl_80570278 = flags | 0x08000000;
}

#pragma opt_lifetimes off
void fn_802BB890(s32 arg0, u16 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, s32 arg8) {
    extern volatile u32 lbl_80570278;
    extern volatile u32 lbl_8057027C;
    extern u8 lbl_804A6660[];
    extern u8 lbl_804A66D8[];
    s32 t, u, adjust;
    u32 mul2;
    u16 vE, v12, s16;
    s32 mul;
    s32 flag;
    u64 flags;

    flag = arg8;
    if ((u32)(M2C_FIELD(lbl_804A66D8, u32 *, 0x24) - 2) <= 1) {
        mul = 1;
        mul2 = 2;
    } else {
        mul = 2;
        mul2 = 1;
    }
    if (arg0 % 2 == 0) {
        t = mul2 * (((mul * arg3) - arg1) - arg0);
        u = mul2 * arg0;
        arg3 = arg6 + t;
        vE = arg4 + u;
        arg4 = arg7 + t;
        v12 = arg5 + u;
    } else {
        t = mul2 * (((mul * arg3) - arg1) - arg0);
        u = mul2 * arg0;
        arg3 = arg7 + t;
        vE = arg5 + u;
        v12 = arg4 + u;
        arg4 = arg6 + t;
    }
    s16 = (u16)(arg1 / mul);
    if (flag != 0) {
        adjust = (s16 << 1) - 2;
        arg3 += 2;
        arg4 += 2;
        vE += adjust;
        v12 += adjust;
        s16 = 0;
    }
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    M2C_FIELD(lbl_804A6660, u16 *, 0) = arg2 | (s16 << 4);
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x80000000 << 32)) >> 32);
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    M2C_FIELD(lbl_804A6660, u16 *, 0xC) = arg3;
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x01000000 << 32)) >> 32);
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    M2C_FIELD(lbl_804A6660, u16 *, 0xE) = vE;
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x02000000 << 32)) >> 32);
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    M2C_FIELD(lbl_804A6660, u16 *, 0x10) = arg4;
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x00400000 << 32)) >> 32);
    flags = ((u64)lbl_80570278 << 32) | lbl_8057027C;
    M2C_FIELD(lbl_804A6660, u16 *, 0x12) = v12;
    lbl_8057027C = (u32)flags;
    lbl_80570278 = (u32)((flags | ((u64)0x00800000 << 32)) >> 32);
}
#pragma opt_lifetimes on

#pragma global_optimizer off
void fn_802BBA30(const u8 *rm) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void OSReport(const char *, ...);
 void OSPanic(const char *, s32, const char *, ...);
 char *fn_802BAC30(u32);
 extern char lbl_804168E8[];
 extern char lbl_8056F610[5];
 extern s32 lbl_805702A4;
 extern s16 lbl_8057026C,lbl_8057026E;
 extern volatile u32 lbl_80570270,lbl_80570278,lbl_8057027C;
 extern s32 lbl_80570290;
 u32 nonInter, mode;
 
 void *timing;
 s32 limit,bottom,bottom2,divisor,parity,y,maxX,x;
 s32 stride,words,adjustedY,fieldMode;
 u16 displayY;
 u16 active,py,ph; s16 yo;
 u32 dirty,ratio,hct; u16 hbe,halfLine;
 u32 reg,dcr;
 s32 origin,top2,top;
 s32 width;
 u16 srcWidth,dispWidth,panX,scaledWidth;
 u8 pitch,offset;
 u32 tvInBootrom;
 s32 enabled;
 u32 tvInGame;
 char *msg=lbl_804168E8;
 enabled=OSDisableInterrupts();
 nonInter=M2C_FIELD(rm,u32*,0)&3;
 if(M2C_FIELD(lbl_804A66D8,u32*,0x24)!=nonInter){
 lbl_80570270=1;
 M2C_FIELD(lbl_804A66D8,u32*,0x24)=nonInter;
 }
 tvInBootrom=*(u32*)0x800000CC;
 tvInGame=M2C_FIELD(rm,u32*,0)>>2;
 if(tvInGame==4&&lbl_805702A4==0){
 lbl_805702A4=1;
 OSReport(msg+0x3BC);
 OSReport(msg+0x3E8);
 OSReport(msg+0x414);
 OSReport(msg+0x440);
 OSReport(msg+0x46C);
 OSReport(msg+0x498);
 OSReport(msg+0x3BC);
 }
 if(((tvInBootrom!=1&&tvInBootrom!=5)&&(tvInGame==1||tvInGame==5))||((tvInBootrom==1||tvInBootrom==5)&&(tvInGame!=1&&tvInGame!=5))){
 OSPanic(lbl_8056F610,0xA5B,msg+0x4C4,tvInBootrom,tvInGame);
 }
 if(tvInGame==0||tvInGame==2) M2C_FIELD(lbl_804A66D8,u32*,0x28)=tvInBootrom;
 else M2C_FIELD(lbl_804A66D8,u32*,0x28)=tvInGame;
 M2C_FIELD(lbl_804A66D8,u16*,0)=M2C_FIELD(rm,u16*,0xA);
 displayY=M2C_FIELD(lbl_804A66D8,u32*,0x24)==1?(u16)(M2C_FIELD(rm,u16*,0xC)*2):M2C_FIELD(rm,u16*,0xC);
 mode=M2C_FIELD(lbl_804A66D8,u32*,0x24);
 M2C_FIELD(lbl_804A66D8,u16*,2)=displayY;
 M2C_FIELD(lbl_804A66D8,u16*,4)=M2C_FIELD(rm,u16*,0xE);
 M2C_FIELD(lbl_804A66D8,u16*,0x12)=M2C_FIELD(rm,u16*,4);
 M2C_FIELD(lbl_804A66D8,u16*,0x14)=M2C_FIELD(rm,u16*,8);
 M2C_FIELD(lbl_804A66D8,u32*,0x20)=M2C_FIELD(rm,u32*,0x14);
 M2C_FIELD(lbl_804A66D8,u16*,0x1A)=M2C_FIELD(rm,u16*,4);
 M2C_FIELD(lbl_804A66D8,u16*,0x1C)=M2C_FIELD(rm,u16*,8);
 M2C_FIELD(lbl_804A66D8,u16*,0x16)=0;
 M2C_FIELD(lbl_804A66D8,u16*,0x18)=0;
 M2C_FIELD(lbl_804A66D8,u16*,6)=mode==2 ? M2C_FIELD(lbl_804A66D8,u16*,0x1C) : mode==3 ? M2C_FIELD(lbl_804A66D8,u16*,0x1C) : M2C_FIELD(rm,u32*,0x14)==0 ? (u16)(M2C_FIELD(lbl_804A66D8,u16*,0x1C)*2) : M2C_FIELD(lbl_804A66D8,u16*,0x1C);
 M2C_FIELD(lbl_804A66D8,s32*,0x44)=M2C_FIELD(lbl_804A66D8,u32*,0x24)==3;
 timing=fn_802BAC30(M2C_FIELD(lbl_804A66D8,u32*,0x28)*4+M2C_FIELD(lbl_804A66D8,u32*,0x24));
 M2C_FIELD(lbl_804A66D8,void**,0x54)=timing;
 VIAdjustConfigureBA30(M2C_FIELD(lbl_804A66D8,u16*,0),M2C_FIELD(lbl_804A66D8,u16*,4),M2C_FIELD(timing,u16*,2));
 fieldMode=VISetControlBA30(timing);
 srcWidth=M2C_FIELD(lbl_804A66D8,u16*,0x1A);dispWidth=M2C_FIELD(lbl_804A66D8,u16*,4);width=srcWidth;
 if(fieldMode) width=(u16)width*2;
 scaledWidth=width;
 if(scaledWidth<dispWidth) {
 ratio=(((u32)scaledWidth<<8)+dispWidth-1)/dispWidth;
 dirty=lbl_80570278;
 lbl_8057027C|=0x04000000;lbl_80570278=dirty;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x4A)=ratio|0x1000;
 lbl_8057027C|=0x80;
 M2C_FIELD(lbl_804A6660,u16*,0x70)=scaledWidth;
 lbl_80570278=dirty;
 } else {
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x4A)=0x100;
 lbl_8057027C|=0x04000000;lbl_80570278=dirty;
 }
 fn_802BB7B0(timing,M2C_FIELD(lbl_804A66D8,u16*,8),dispWidth);
 stride=(M2C_FIELD(lbl_804A66D8,u16*,0x12)+15)/16;
 panX=M2C_FIELD(lbl_804A66D8,u16*,0x16);
 srcWidth=M2C_FIELD(lbl_804A66D8,u16*,0x1A);
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x16)=M2C_FIELD(timing,u8*,0xC)|(M2C_FIELD(timing,u16*,0x10)<<5);
 lbl_8057027C=lbl_8057027C;
 lbl_80570278=dirty|0x100000;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x14)=M2C_FIELD(timing,u8*,0xE)|(M2C_FIELD(timing,u16*,0x14)<<5);
 lbl_8057027C=lbl_8057027C;
 lbl_80570278=dirty|0x200000;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x1A)=M2C_FIELD(timing,u8*,0xD)|(M2C_FIELD(timing,u16*,0x12)<<5);
 lbl_8057027C=lbl_8057027C;
 lbl_80570278=dirty|0x40000;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x18)=M2C_FIELD(timing,u8*,0xF)|(M2C_FIELD(timing,u16*,0x16)<<5);
 lbl_8057027C=lbl_8057027C;
 lbl_80570278=dirty|0x80000;
 M2C_FIELD(lbl_804A66D8,u8*,0x2C)=stride;
 if(M2C_FIELD(lbl_804A66D8,s32*,0x20)==0) pitch=stride;else pitch=stride*2;
 offset=panX%16;
 words=(srcWidth+offset+15)/16;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A66D8,u8*,0x2D)=pitch;
 lbl_8057027C|=0x08000000;
 M2C_FIELD(lbl_804A66D8,u8*,0x3C)=offset;
 M2C_FIELD(lbl_804A66D8,u8*,0x2E)=words;
 M2C_FIELD(lbl_804A6660,u16*,0x48)=((words<<8)&0xff00)|pitch;
 lbl_80570278=dirty;
 if(lbl_80570290) fn_802BB500(lbl_804A66D8,lbl_804A66D8+0x34,lbl_804A66D8+0x38,lbl_804A66D8+0x4C,lbl_804A66D8+0x50);
 fn_802BB890(M2C_FIELD(lbl_804A66D8,u16*,10),M2C_FIELD(lbl_804A66D8,u16*,12),M2C_FIELD(timing,u8*,0),M2C_FIELD(timing,u16*,2),M2C_FIELD(timing,u16*,4),M2C_FIELD(timing,u16*,6),M2C_FIELD(timing,u16*,8),M2C_FIELD(timing,u16*,10),M2C_FIELD(lbl_804A66D8,s32*,0x40));
 OSRestoreInterrupts(enabled);
}
#pragma global_optimizer reset
#pragma global_optimizer off
#pragma push
void fn_802BC100(u16 arg0,u16 arg1,u16 arg2,u16 arg3) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 extern s16 lbl_8057026C,lbl_8057026E;
 extern volatile u32 lbl_80570278,lbl_8057027C;
 extern s32 lbl_80570290;
 extern u8 lbl_804A6660[];
 s32 enabled;
 void *timing;
 s32 x,maxX,y,parity,divisor,adjustedY,fieldMode;
 struct {u16 v;} acv;
 u16 py,ph; s16 yo;
 u32 dirty,ratio;
 s32 origin,limit,top,bottom,bottom2,top2;
 s32 stride,words;
 s32 width;
 u16 srcWidth,dispWidth,panX,scaledWidth;
 u8 pitch,offset;
 enabled=OSDisableInterrupts();
 M2C_FIELD(lbl_804A66D8,u16*,0x16)=arg0;
 M2C_FIELD(lbl_804A66D8,u16*,0x18)=arg1;
 M2C_FIELD(lbl_804A66D8,u16*,0x1A)=arg2;
 M2C_FIELD(lbl_804A66D8,u16*,0x1C)=arg3;
 arg3=M2C_FIELD(lbl_804A66D8,u32*,0x24)==2 ? arg3 : M2C_FIELD(lbl_804A66D8,u32*,0x24)==3 ? arg3 : M2C_FIELD(lbl_804A66D8,s32*,0x20)==0 ? (u16)(arg3*2) : arg3;
 M2C_FIELD(lbl_804A66D8,u16*,6)=arg3;
 maxX=720-M2C_FIELD(lbl_804A66D8,u16*,4);
 x=lbl_8057026C+M2C_FIELD(lbl_804A66D8,s16*,0);
 timing=M2C_FIELD(lbl_804A66D8,void**,0x54);acv.v=M2C_FIELD(timing,u16*,2);
 maxX=x>maxX?maxX:(x<0?0:x);
 M2C_FIELD(lbl_804A66D8,u16*,8)=maxX;
 py=M2C_FIELD(lbl_804A66D8,u16*,2);yo=lbl_8057026E;
 parity=py&1;
 y=(s16)py+yo;
 fieldMode=M2C_FIELD(lbl_804A66D8,s32*,0x20);
 divisor=((u32)__cntlzw(fieldMode)>>5)+1;
 adjustedY=y>parity?y:parity;
 py=M2C_FIELD(lbl_804A66D8,u16*,2);ph=M2C_FIELD(lbl_804A66D8,u16*,6);
 limit=(s16)acv.v*2-parity;
 origin=yo+(s16)py;
 top=origin-parity;
 bottom=(s16)ph+origin-limit;
 bottom2=M2C_FIELD(lbl_804A66D8,s16*,6)+origin-limit;
 top2=M2C_FIELD(lbl_804A66D8,s16*,2)+yo-parity;
 M2C_FIELD(lbl_804A66D8,u16*,10)=adjustedY;
 M2C_FIELD(lbl_804A66D8,u16*,12)=ph+VINegativePart(top)-VIPositivePart(bottom);
 M2C_FIELD(lbl_804A66D8,u16*,14)=M2C_FIELD(lbl_804A66D8,u16*,0x18)-VINegativePart(top2)/divisor;
 M2C_FIELD(lbl_804A66D8,u16*,16)=M2C_FIELD(lbl_804A66D8,u16*,0x1C)+VINegativePart(top)/divisor-VIPositivePart(bottom2)/divisor;
 srcWidth=M2C_FIELD(lbl_804A66D8,u16*,0x1A);dispWidth=M2C_FIELD(lbl_804A66D8,u16*,4);width=srcWidth;
 if(M2C_FIELD(lbl_804A66D8,s32*,0x44)) width=(u16)width*2;
 scaledWidth=width;
 if(scaledWidth<dispWidth) {
 ratio=(((u32)scaledWidth<<8)+dispWidth-1)/dispWidth;
 dirty=lbl_80570278;
 lbl_8057027C|=0x04000000;lbl_80570278=dirty;
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x4A)=ratio|0x1000;
 lbl_8057027C|=0x80;
 M2C_FIELD(lbl_804A6660,u16*,0x70)=scaledWidth;
 lbl_80570278=dirty;
 } else {
 dirty=lbl_80570278;
 M2C_FIELD(lbl_804A6660,u16*,0x4A)=0x100;
 lbl_8057027C|=0x04000000;lbl_80570278=dirty;
 }
 stride=(M2C_FIELD(lbl_804A66D8,u16*,0x12)+15)/16;
 panX=M2C_FIELD(lbl_804A66D8,u16*,0x16);
 M2C_FIELD(lbl_804A66D8,u8*,0x2C)=stride;
 if(M2C_FIELD(lbl_804A66D8,s32*,0x20)==0) pitch=stride;else pitch=stride*2;
 offset=panX%16;
 words=(srcWidth+offset+15)/16;
 dirty=lbl_80570278;
 lbl_8057027C|=0x08000000;
 M2C_FIELD(lbl_804A66D8,u8*,0x2D)=pitch;
 M2C_FIELD(lbl_804A66D8,u8*,0x3C)=offset;
 M2C_FIELD(lbl_804A66D8,u8*,0x2E)=words;
 M2C_FIELD(lbl_804A6660,u16*,0x48)=((words<<8)&0xff00)|pitch;
 lbl_80570278=dirty;
 if(lbl_80570290) fn_802BB500(lbl_804A66D8,lbl_804A66D8+0x34,lbl_804A66D8+0x38,lbl_804A66D8+0x4C,lbl_804A66D8+0x50);
 fn_802BB890(M2C_FIELD(lbl_804A66D8,u16*,10),M2C_FIELD(lbl_804A66D8,u16*,6),M2C_FIELD(timing,u8*,0),M2C_FIELD(timing,u16*,2),M2C_FIELD(timing,u16*,4),M2C_FIELD(timing,u16*,6),M2C_FIELD(timing,u16*,8),M2C_FIELD(timing,u16*,10),M2C_FIELD(lbl_804A66D8,s32*,0x40));
 OSRestoreInterrupts(enabled);
}
#pragma pop
#pragma global_optimizer reset
void fn_802BC460(void) {
    extern u16 lbl_804A65E8[];
extern u8 lbl_804A6660[];
extern u8 lbl_804A66D8[];
    extern volatile u32 lbl_80570280;
    extern volatile u32 lbl_80570270;
    extern volatile u32 lbl_80570288;
    extern volatile u32 lbl_80570278;
    extern volatile u32 lbl_805702E8;
    extern volatile u32 lbl_805702E4;
    extern volatile u32 lbl_805702AC;
    extern u64 fn_80215E54(u64, int);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;
    u16* dst;
    u16* src;
    u64 mask;
    u64 x;
    s32 hi;
    u32 lo;

    level = OSDisableInterrupts();
    src = (u16*)lbl_804A6660;
    dst = lbl_804A65E8;
    lbl_80570280 |= lbl_80570270;
    mask = 0xFFFFFFFFFFFFFFFFULL;
    lbl_80570270 = 0;
    *(volatile u64*)&lbl_80570288 |= *(volatile u64*)&lbl_80570278;
    while (*(volatile u64*)&lbl_80570278 != 0) {
        x = *(volatile u64*)&lbl_80570278;
        hi = __cntlzw((u32)(x >> 32));
        lo = (u32)(x & mask);
        hi = (hi < 32) ? hi : __cntlzw(lo) + 32;
        dst[hi] = src[hi];
        *(volatile u64*)&lbl_80570278 &= ~fn_80215E54(1, 63 - hi);
    }
    lbl_805702E8 = 1;
    lbl_805702E4 = 1;
    lbl_805702AC = *(u32*)(lbl_804A66D8+0x30);
    OSRestoreInterrupts(level);
}

void fn_802BC580(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void fn_802BB500(void *, void *, void *, void *, void *);
    extern u8 lbl_804A66D8[];
    extern s32 lbl_80570290;
    M2C_UNK level = OSDisableInterrupts();

    M2C_FIELD(lbl_804A66D8, s32 *, 0x30) = arg0;
    lbl_80570290 = 1;
    fn_802BB500(lbl_804A66D8, lbl_804A66D8 + 0x34, lbl_804A66D8 + 0x38, lbl_804A66D8 + 0x4C, lbl_804A66D8 + 0x50);
    OSRestoreInterrupts(level);
}

void fn_802BC5F0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u8 lbl_804A66D8[];
    M2C_UNK level = OSDisableInterrupts();
    void *p = M2C_FIELD(lbl_804A66D8, void **, 0x54);

    M2C_FIELD(lbl_804A66D8, s32 *, 0x40) = arg0;
    fn_802BB890(M2C_FIELD(lbl_804A66D8, u16 *, 0xA), M2C_FIELD(lbl_804A66D8, u16 *, 6), M2C_FIELD(p, u8 *, 0),
                M2C_FIELD(p, u16 *, 2), M2C_FIELD(p, u16 *, 4), M2C_FIELD(p, u16 *, 6), M2C_FIELD(p, u16 *, 8),
                M2C_FIELD(p, u16 *, 0xA), arg0);
    OSRestoreInterrupts(level);
}

s32 fn_802BC670(void) {
    extern volatile u32 lbl_805702EC;
    return lbl_805702EC;
}

u32 fn_802BC680(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_805702B4;
    u32 line;
    void *tm = lbl_805702B4;
    M2C_UNK level = OSDisableInterrupts();
    u32 hcount;
    u32 vcount0;
    u32 vcount;

    vcount = *(volatile u16 *) 0xCC00202C & 0x7FF;
    do {
        vcount0 = vcount;
        hcount = *(volatile u16 *) 0xCC00202E & 0x7FF;
        vcount = *(volatile u16 *) 0xCC00202C & 0x7FF;
    } while (vcount0 != vcount);
    line = ((vcount - 1) << 1) + (hcount - 1) / M2C_FIELD(lbl_805702B4, u16 *, 0x1A);
    OSRestoreInterrupts(level);
    if (line >= M2C_FIELD(tm, u16 *, 0x18)) {
        line -= M2C_FIELD(tm, u16 *, 0x18);
    }
    return line >> 1;
}

u32 VIGetTvFormat(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u32 CurrTvMode_805702B0;
    M2C_UNK level = OSDisableInterrupts();
    u32 mode = CurrTvMode_805702B0;
    u32 format;

    switch (mode) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8:
        format = 0;
        break;
    case 1:
    case 4:
        format = 1;
        break;
    case 2:
    case 5:
        format = mode;
        break;
    }
    OSRestoreInterrupts(level);
    return format;
}

s32 fn_802BC770(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    s32 mode;

    if ((u32) (*(volatile u16 *) 0xCC00206C & 1) == 1) {
        mode = 2;
    } else {
        mode = ((volatile struct { u16 a : 13; u16 b : 1; u16 c : 2; } *) 0xCC002002)->b != 0;
    }
    OSRestoreInterrupts(level);
    return mode;
}

#pragma push
#pragma auto_inline off
u32 fn_802BC7D0(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    u32 status = *(volatile u16 *) 0xCC00206E & 3;

    OSRestoreInterrupts(level);
    return status & 1;
}
#pragma pop

void fn_802BC810(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3) {
    extern void *lbl_805702B4;
    u32 line;
    u32 b;
    u32 state;

    line = ((arg1 - 1) << 1) + (u32) (arg0 - 1) / M2C_FIELD(lbl_805702B4, u16 *, 0x1A);
    state = M2C_FIELD(lbl_804A66D8, u32 *, 0x24);
    if (state == 0) {
        if (line < M2C_FIELD(lbl_805702B4, u16 *, 0x18)) {
            b = M2C_FIELD(lbl_805702B4, u8 *, 0) * 3;
            if (line < M2C_FIELD(lbl_805702B4, u16 *, 4) + b) {
                *arg3 = -1;
            } else {
                if (line >= M2C_FIELD(lbl_805702B4, u16 *, 0x18) - M2C_FIELD(lbl_805702B4, u16 *, 8)) {
                    *arg3 = -1;
                } else {
                    *arg3 = (line - b - M2C_FIELD(lbl_805702B4, u16 *, 4)) & 0xFFFFFFFE;
                }
            }
        } else {
            line -= M2C_FIELD(lbl_805702B4, u16 *, 0x18);
            b = M2C_FIELD(lbl_805702B4, u8 *, 0) * 3;
            if (line < M2C_FIELD(lbl_805702B4, u16 *, 6) + b) {
                *arg3 = -1;
            } else {
                if (line >= M2C_FIELD(lbl_805702B4, u16 *, 0x18) - M2C_FIELD(lbl_805702B4, u16 *, 0xA)) {
                    *arg3 = -1;
                } else {
                    *arg3 = ((line - b - M2C_FIELD(lbl_805702B4, u16 *, 6)) & 0xFFFFFFFE) + 1;
                }
            }
        }
    } else if (state == 1) {
        if (line >= M2C_FIELD(lbl_805702B4, u16 *, 0x18)) {
            line -= M2C_FIELD(lbl_805702B4, u16 *, 0x18);
        }
        b = M2C_FIELD(lbl_805702B4, u8 *, 0) * 3;
        if (line < M2C_FIELD(lbl_805702B4, u16 *, 4) + b) {
            *arg3 = -1;
        } else {
            if (line >= M2C_FIELD(lbl_805702B4, u16 *, 0x18) - M2C_FIELD(lbl_805702B4, u16 *, 8)) {
                *arg3 = -1;
            } else {
                *arg3 = (line - b - M2C_FIELD(lbl_805702B4, u16 *, 4)) & 0xFFFFFFFE;
            }
        }
    } else if (state == 2) {
        if (line < M2C_FIELD(lbl_805702B4, u16 *, 0x18)) {
            b = M2C_FIELD(lbl_805702B4, u8 *, 0) * 3;
            if (line < M2C_FIELD(lbl_805702B4, u16 *, 4) + b) {
                *arg3 = -1;
            } else {
                if (line >= M2C_FIELD(lbl_805702B4, u16 *, 0x18) - M2C_FIELD(lbl_805702B4, u16 *, 8)) {
                    *arg3 = -1;
                } else {
                    *arg3 = line - b - M2C_FIELD(lbl_805702B4, u16 *, 4);
                }
            }
        } else {
            line -= M2C_FIELD(lbl_805702B4, u16 *, 0x18);
            b = M2C_FIELD(lbl_805702B4, u8 *, 0) * 3;
            if (line < M2C_FIELD(lbl_805702B4, u16 *, 6) + b) {
                *arg3 = -1;
            } else {
                if (line >= M2C_FIELD(lbl_805702B4, u16 *, 0x18) - M2C_FIELD(lbl_805702B4, u16 *, 0xA)) {
                    *arg3 = -1;
                } else {
                    *arg3 = (line - b - M2C_FIELD(lbl_805702B4, u16 *, 6)) & 0xFFFFFFFE;
                }
            }
        }
    }
    *arg2 = arg0 - 1;
}

s32 fn_802BCA50(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern s32 lbl_805702D8;
    extern u32 CurrTvMode_805702B0;
    extern u32 lbl_80570254;
    u32 tv;
    s32 old;
    M2C_UNK level;

    old = lbl_805702D8;
    lbl_805702D8 = arg0;
    level = OSDisableInterrupts();
    switch (CurrTvMode_805702B0) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8:
        tv = 0;
        break;
    case 1:
    case 4:
        tv = 1;
        break;
    case 2:
    case 5:
        tv = CurrTvMode_805702B0;
        break;
    }
    OSRestoreInterrupts(level);
    if (tv == 1) {
        switch (lbl_805702D8) {
        case 1:
            lbl_80570254 = 30000;
            break;
        case 2:
            lbl_80570254 = 45000;
            break;
        default:
            lbl_80570254 = 15000;
            break;
        }
    } else {
        switch (lbl_805702D8) {
        case 1:
            lbl_80570254 = 36000;
            break;
        case 2:
            lbl_80570254 = 54000;
            break;
        default:
            lbl_80570254 = 18000;
            break;
        }
    }
    return old;
}

s32 fn_802BCB50(void) {
    extern s32 lbl_804A6730[];
    lbl_804A6730[0] = 0;
    return 1;
}

#pragma push
#pragma auto_inline off
s32 fn_802BCB70(void) {
    extern s32 lbl_805702D4;
    lbl_805702D4 = 0;
    return 1;
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_802BCB80(s32 arg0) {
    u64 __OSGetSystemTime(void);
    u64 __div2i(u64, u64);
    s64 start;

    start = __OSGetSystemTime();
    while ((s64) __div2i((__OSGetSystemTime() - start) * 8, 0x1E6) < arg0) {
    }
}
#pragma pop

static inline void I2CWait(s32 arg0) {
    u64 __OSGetSystemTime(void);
    u64 __div2i(u64, u64);
    s64 start;

    start = __OSGetSystemTime();
    while ((s64) __div2i((__OSGetSystemTime() - start) * 8, 0x1E6) < arg0) {
    }
}

#pragma global_optimizer off
s32 fn_802BCC10(u8 data) {
    extern u32 lbl_8056F618;
    s32 i;

    if (lbl_8056F618 == 0) {
        *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000;
    } else {
        *(volatile u32 *)0xCD8000C0 &= ~0x8000;
    }
    I2CWait(2);
    *(volatile u32 *)0xCD8000C0 &= ~0x4000;
    for (i = 0; i < 8; i++) {
        if (data & 0x80) {
            if (lbl_8056F618 == 0) {
                *(volatile u32 *)0xCD8000C0 &= ~0x8000;
            } else {
                *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000;
            }
        } else {
            if (lbl_8056F618 == 0) {
                *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000;
            } else {
                *(volatile u32 *)0xCD8000C0 &= ~0x8000;
            }
        }
        I2CWait(2);
        *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x4000) | 0x4000;
        I2CWait(2);
        data <<= 1;
        *(volatile u32 *)0xCD8000C0 &= ~0x4000;
    }
    *(volatile u32 *)0xCD8000C4 = (*(volatile u32 *)0xCD8000C4 & ~0x8000) | 0x4000;
    I2CWait(2);
    *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x4000) | 0x4000;
    I2CWait(2);
    if (lbl_8056F618 == 1 && ((*(volatile u32 *)0xCD8000C8 >> 15) & 1)) {
        return 0;
    }
    if (lbl_8056F618 == 0) {
        *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000;
    } else {
        *(volatile u32 *)0xCD8000C0 &= ~0x8000;
    }
    *(volatile u32 *)0xCD8000C4 = (*(volatile u32 *)0xCD8000C4 & ~0x8000) | 0xC000;
    *(volatile u32 *)0xCD8000C0 &= ~0x4000;
    return 1;
}

#pragma global_optimizer off
s32 fn_802BCF60(u8 arg0,u8 *arg1,s32 arg2) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
extern u32 lbl_8056F618;
extern s32 lbl_805702F0;
u64 __OSGetSystemTime(void); u64 __div2i(u64,u64);
s64 start, elapsed;
s32 level;
s32 count;
u8 *p;
struct { u8 value; } data;
struct { s32 value; } i;
p=arg1;count=arg2;
if(lbl_805702F0==0){lbl_8056F618=1;lbl_805702F0=1;}
level=OSDisableInterrupts();
*(volatile u32 *)0xCD8000C4 = (*(volatile u32 *)0xCD8000C4 & ~0x8000) | 0xC000;
*(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x4000) | 0x4000;
if(lbl_8056F618==0) { *(volatile u32 *)0xCD8000C0 &= ~0x8000; } else { *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000; }
start=__OSGetSystemTime(); do { elapsed=(s64)__div2i((__OSGetSystemTime()-start)*8,486); } while(elapsed<2);start=__OSGetSystemTime(); while((s64)__div2i((__OSGetSystemTime()-start)*8,486)<2) {}
if(!fn_802BCC10(arg0)){OSRestoreInterrupts(level);return 0;}
*(volatile u32 *)0xCD8000C4 = (*(volatile u32 *)0xCD8000C4 & ~0x8000) | 0xC000;
while(count!=0) {
data.value=*p++;
    for (i.value = 0; i.value < 8; i.value++) {
        if (data.value & 0x80) {
            if (lbl_8056F618 == 0) {
                *(volatile u32 *)0xCD8000C0 &= ~0x8000;
            } else {
                *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000;
            }
        } else {
            if (lbl_8056F618 == 0) {
                *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000;
            } else {
                *(volatile u32 *)0xCD8000C0 &= ~0x8000;
            }
        }
        start=__OSGetSystemTime(); while((s64)__div2i((__OSGetSystemTime()-start)*8,486)<2) {}
        *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x4000) | 0x4000;
        start=__OSGetSystemTime(); while((s64)__div2i((__OSGetSystemTime()-start)*8,486)<2) {}
        data.value <<= 1;
        *(volatile u32 *)0xCD8000C0 &= ~0x4000;
    }
    *(volatile u32 *)0xCD8000C4 = (*(volatile u32 *)0xCD8000C4 & ~0x8000) | 0x4000;
    start=__OSGetSystemTime(); while((s64)__div2i((__OSGetSystemTime()-start)*8,486)<2) {}
    *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x4000) | 0x4000;
    start=__OSGetSystemTime(); while((s64)__div2i((__OSGetSystemTime()-start)*8,486)<2) {}
    if (lbl_8056F618 == 1 && ((*(volatile u32 *)0xCD8000C8 >> 15) & 1)) {
        OSRestoreInterrupts(level); return 0;
    }
    if (lbl_8056F618 == 0) {
        *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000;
    } else {
        *(volatile u32 *)0xCD8000C0 &= ~0x8000;
    }
    *(volatile u32 *)0xCD8000C4 = (*(volatile u32 *)0xCD8000C4 & ~0x8000) | 0xC000;
    *(volatile u32 *)0xCD8000C0 &= ~0x4000;
--count;
}
*(volatile u32 *)0xCD8000C4 = (*(volatile u32 *)0xCD8000C4 & ~0x8000) | 0xC000;
if(lbl_8056F618==0) { *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000; } else { *(volatile u32 *)0xCD8000C0 &= ~0x8000; }
start=__OSGetSystemTime(); while((s64)__div2i((__OSGetSystemTime()-start)*8,486)<2) {}
*(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x4000) | 0x4000;
start=__OSGetSystemTime(); while((s64)__div2i((__OSGetSystemTime()-start)*8,486)<2) {}
if(lbl_8056F618==0) { *(volatile u32 *)0xCD8000C0 &= ~0x8000; } else { *(volatile u32 *)0xCD8000C0 = (*(volatile u32 *)0xCD8000C0 & ~0x8000) | 0x8000; }
OSRestoreInterrupts(level);
return 1;
}
#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_802BD4A0(u8 arg0) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    extern s32 lbl_8057030C;
    u8 buf[2];

    switch (*(u32 *) 0x800000CC) {
    case 1:
    case 5:
        lbl_8057030C = 2;
        break;
    case 2:
        lbl_8057030C = 1;
        break;
    case 0:
        lbl_8057030C = 0;
        break;
    default:
        lbl_8057030C = 0;
        break;
    }
    buf[0] = 1;
    buf[1] = (arg0 << 5) | lbl_8057030C;
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

typedef struct GammaTable {
    u8 data[0x1A];
} GammaTable;

typedef struct GammaMsg {
    u8 id;
    GammaTable table;
} GammaMsg;

static inline void SendGammaTable(const u8 *table) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    u8 buf[0x1B];
    s32 i;

    buf[0] = 0x40;
    for (i = 1; i < 0x1B; i++) {
        buf[i] = table[i - 1];
    }
    fn_802BCF60(0xE0, buf, 0x1B);
    fn_802BCB80(2);
}

void fn_802BD540(u8 arg0) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    u8 buf[2];

    buf[0] = 0x6E;
    buf[1] = arg0;
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

void fn_802BD580(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    extern u8 lbl_8056F624;
    extern u8 lbl_8056F625;
    extern u8 lbl_8056F626;
    u8 buf[3];

    buf[0] = 5;
    buf[1] = ((lbl_8056F625 & 0xF) << 2) | (lbl_8056F624 & 3);
    buf[2] = lbl_8056F626;
    fn_802BCF60(0xE0, buf, 3);
    fn_802BCB80(2);
}

void fn_802BD5E0(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    extern u8 lbl_8056F627;
    extern u8 lbl_8056F628;
    extern u8 lbl_8056F629;
    extern u8 lbl_8056F62A;
    u8 buf[3];

    buf[0] = 8;
    buf[1] = ((lbl_8056F628 & 0xF) << 4) | (lbl_8056F627 & 0xF);
    buf[2] = ((lbl_8056F62A & 7) << 3) | (lbl_8056F629 & 7);
    fn_802BCF60(0xE0, buf, 3);
    fn_802BCB80(2);
}

void fn_802BD650(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    extern u8 lbl_8056F62B;
    extern u8 lbl_8056F62C;
    extern u8 lbl_8056F62D;
    extern u8 lbl_8056F62E;
    u8 buf[5];

    buf[0] = 0x7A;
    buf[1] = lbl_8056F62B & 0x7F;
    buf[2] = lbl_8056F62C & 0x7F;
    buf[3] = lbl_8056F62D & 0x7F;
    buf[4] = lbl_8056F62E & 0x7F;
    fn_802BCF60(0xE0, buf, 5);
    fn_802BCB80(2);
}

#pragma optimization_level 3
void fn_802BD6C0(void) {
    extern u8 lbl_80416E40[];
    extern u8 lbl_804A6758[];
    extern s32 lbl_80570308;
    extern u32 lbl_8056F620;

    switch (lbl_80570308) {
    case 2:
        switch (lbl_8056F620) {
        case 0:
            SendGammaTable(lbl_80416E40 + 0x420);
            break;
        case 1:
            SendGammaTable(lbl_80416E40 + 0x474);
            break;
        case 2:
            SendGammaTable(lbl_80416E40 + 0x51C);
            break;
        case 5:
            SendGammaTable(lbl_80416E40 + 0x4C8);
            break;
        }
        break;
    case 3:
        switch (lbl_8056F620) {
        case 0:
            SendGammaTable(lbl_80416E40 + 0x43C);
            break;
        case 1:
            SendGammaTable(lbl_80416E40 + 0x490);
            break;
        case 2:
            SendGammaTable(lbl_80416E40 + 0x538);
            break;
        case 5:
            SendGammaTable(lbl_80416E40 + 0x4E4);
            break;
        }
        break;
    case 4:
        switch (lbl_8056F620) {
        case 0:
            SendGammaTable(lbl_80416E40 + 0x458);
            break;
        case 1:
            SendGammaTable(lbl_80416E40 + 0x4AC);
            break;
        case 2:
            SendGammaTable(lbl_80416E40 + 0x554);
            break;
        case 5:
            SendGammaTable(lbl_80416E40 + 0x500);
            break;
        }
        break;
    case 1:
        SendGammaTable(lbl_804A6758);
        break;
    }
}
#pragma optimization_level reset

M2C_UNK fn_802BE440(void *arg0) {
 void fn_802BCB80(s32);
 M2C_UNK fn_802BCF60(u8, u8 *, s32);
 u8 data[34]; u16 value;
 data[0]=0x10;
value=M2C_FIELD(arg0,u16 *,0); data[2]=value; data[1]=(u32)value>>8;
value=M2C_FIELD(arg0,u16 *,2); data[4]=value; data[3]=(u32)value>>8;
value=M2C_FIELD(arg0,u16 *,4); data[6]=value; data[5]=(u32)value>>8;
value=M2C_FIELD(arg0,u16 *,6); data[8]=value; data[7]=(u32)value>>8;
value=M2C_FIELD(arg0,u16 *,8); data[10]=value; data[9]=(u32)value>>8;
value=M2C_FIELD(arg0,u16 *,10); data[12]=value; data[11]=(u32)value>>8;
data[13]=M2C_FIELD(arg0,u8 *,12);
data[14]=M2C_FIELD(arg0,u8 *,13);
data[15]=M2C_FIELD(arg0,u8 *,14);
data[16]=M2C_FIELD(arg0,u8 *,15);
data[17]=M2C_FIELD(arg0,u8 *,16);
data[18]=M2C_FIELD(arg0,u8 *,17);
data[19]=M2C_FIELD(arg0,u8 *,18);
value=M2C_FIELD(arg0,u16 *,20); data[20]=(u32)value>>8; data[21]=value&0xC0;
value=M2C_FIELD(arg0,u16 *,22); data[22]=(u32)value>>8; data[23]=value&0xC0;
value=M2C_FIELD(arg0,u16 *,24); data[24]=(u32)value>>8; data[25]=value&0xC0;
value=M2C_FIELD(arg0,u16 *,26); data[26]=(u32)value>>8; data[27]=value&0xC0;
value=M2C_FIELD(arg0,u16 *,28); data[28]=(u32)value>>8; data[29]=value&0xC0;
value=M2C_FIELD(arg0,u16 *,30); data[30]=(u32)value>>8; data[31]=value&0xC0;
value=M2C_FIELD(arg0,u16 *,32); data[32]=(u32)value>>8; data[33]=value&0xC0;
fn_802BCF60(0xE0,data,34); fn_802BCB80(2);
}

void fn_802BE5A0(void) {
    M2C_UNK fn_802BE440(void *);
    extern u8 lbl_80416E40[];

    fn_802BE440(lbl_80416E40 + 0x154);
}

void fn_802BE5B0(void) {
    M2C_UNK fn_802BE440(void *);
    extern u8 lbl_80416E40[];
    extern s32 lbl_80570304;

    fn_802BE440(lbl_80416E40 + lbl_80570304 * 0x22);
}

void fn_802BE5D0(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    extern u8 lbl_8056F62F;
    u8 buf[2];

    buf[0] = 3;
    if (lbl_8056F62F == 1) {
        buf[1] = 0;
    } else {
        buf[1] = 1;
    }
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

void fn_802BE630(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    extern s32 lbl_80570300;
    extern s32 lbl_8057030C;
    u8 buf[2];

    if (lbl_8057030C == 3) {
        buf[0] = 0xA;
        buf[1] = (lbl_80570300 << 1) | 1;
        fn_802BCF60(0xE0, buf, 2);
        fn_802BCB80(2);
    } else {
        buf[0] = 0xA;
        buf[1] = 0;
        fn_802BCF60(0xE0, buf, 2);
        fn_802BCB80(2);
    }
}

void fn_802BE6C0(void) {
    extern s32 lbl_805702F8;
    lbl_805702F8 |= 0x80;
}

void __VISetRGBModeImm(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    extern s32 lbl_8057030C;
    u8 buf[2];

    lbl_8057030C = 3;
    buf[0] = 1;
    buf[1] = 3;
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

#pragma push
#pragma dont_inline on
void fn_802BE720(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(u8, u8 *, s32);
    u32 fn_802BC7D0(void);
    M2C_UNK fn_802BE440(void *);
    extern u8 lbl_80416E40[];
    extern u8 lbl_804A6758[];
    extern u8 lbl_8056F624, lbl_8056F625, lbl_8056F626;
    extern u8 lbl_8056F627, lbl_8056F628, lbl_8056F629, lbl_8056F62A;
    extern u8 lbl_8056F62B, lbl_8056F62C, lbl_8056F62D, lbl_8056F62E;
    extern s32 lbl_805702F8, lbl_805702FC, lbl_80570300, lbl_8057030C;
    u8 buf38[0x1B];
    u8 buf30[5];
    u8 buf2C[3];
    u8 buf28[3];
    u8 buf24[3];
    u8 buf20[2];
    u8 buf1C[2];
    u8 buf18[2];
    u8 buf14[2];
    u8 buf10[2];
    u8 buf0C[2];
    u8 buf08[2];
    u32 mode;
    s32 i;

    buf20[0] = 0x6A;
    buf20[1] = 1;
    fn_802BCF60(0xE0, buf20, 2);
    fn_802BCB80(2);
    buf1C[0] = 0x65;
    buf1C[1] = 1;
    fn_802BCF60(0xE0, buf1C, 2);
    fn_802BCB80(2);

    mode = fn_802BC7D0();
    switch (*(u32 *) 0x800000CC) {
    case 1:
    case 5:
        lbl_8057030C = 2;
        break;
    case 2:
        lbl_8057030C = 1;
        break;
    case 0:
        lbl_8057030C = 0;
        break;
    default:
        lbl_8057030C = 0;
        break;
    }
    buf18[0] = 1;
    buf18[1] = ((u8) mode << 5) | lbl_8057030C;
    fn_802BCF60(0xE0, buf18, 2);
    fn_802BCB80(2);

    buf14[0] = 0;
    buf14[1] = 0;
    fn_802BCF60(0xE0, buf14, 2);
    fn_802BCB80(2);

    buf2C[0] = 0x71;
    buf2C[1] = 0x8E;
    buf2C[2] = 0x8E;
    fn_802BCF60(0xE0, buf2C, 3);
    fn_802BCB80(2);

    buf10[0] = 2;
    buf10[1] = 7;
    fn_802BCF60(0xE0, buf10, 2);
    fn_802BCB80(2);

    lbl_8056F624 = 0;
    lbl_8056F625 = 0;
    lbl_8056F626 = 0;
    buf28[0] = 5;
    buf28[1] = 0;
    buf28[2] = 0;
    fn_802BCF60(0xE0, buf28, 3);
    fn_802BCB80(2);

    if (lbl_8056F627 != 0 || lbl_8056F628 != 0 || lbl_8056F629 != 0 || lbl_8056F62A != 0) {
        lbl_8056F627 = 0;
        lbl_8056F628 = 0;
        lbl_8056F629 = 0;
        lbl_8056F62A = 0;
        lbl_805702F8 |= 2;
    }
    buf24[0] = 8;
    buf24[1] = ((lbl_8056F628 & 0xF) << 4) | (lbl_8056F627 & 0xF);
    buf24[2] = ((lbl_8056F62A & 7) << 3) | (lbl_8056F629 & 7);
    fn_802BCF60(0xE0, buf24, 3);
    fn_802BCB80(2);

    if (lbl_8056F62B != 0 || lbl_8056F62C != 0 || lbl_8056F62D != 0 || lbl_8056F62E != 0) {
        lbl_8056F62B = 0;
        lbl_8056F62C = 0;
        lbl_8056F62D = 0;
        lbl_8056F62E = 0;
        lbl_805702F8 |= 4;
    }
    buf30[0] = 0x7A;
    buf30[1] = lbl_8056F62B & 0x7F;
    buf30[2] = lbl_8056F62C & 0x7F;
    buf30[3] = lbl_8056F62D & 0x7F;
    buf30[4] = lbl_8056F62E & 0x7F;
    fn_802BCF60(0xE0, buf30, 5);
    fn_802BCB80(2);

    buf38[0] = 0x40;
    for (i = 1; i < 0x1B; i++) {
        buf38[i] = lbl_804A6758[i - 1];
    }
    fn_802BCF60(0xE0, buf38, 0x1B);
    fn_802BCB80(2);

    if (lbl_80570300 != 0) {
        lbl_80570300 = 0;
        lbl_805702F8 |= 0x40;
    }
    if (lbl_8057030C == 3) {
        buf0C[0] = 0xA;
        buf0C[1] = (lbl_80570300 << 1) | 1;
        fn_802BCF60(0xE0, buf0C, 2);
        fn_802BCB80(2);
    } else {
        buf0C[0] = 0xA;
        buf0C[1] = 0;
        fn_802BCF60(0xE0, buf0C, 2);
        fn_802BCB80(2);
    }
    buf08[0] = 3;
    buf08[1] = 1;
    fn_802BCF60(0xE0, buf08, 2);
    fn_802BCB80(2);
    fn_802BE440(lbl_80416E40 + 0x154);
    lbl_805702FC = 0;
}
#pragma pop
void fn_802BEBD0(void) {
    extern u32 lbl_804A6778[];
    extern s32 lbl_80570314;
    s32 i;
    u32 crc;
    s32 j;

    for (i = 0; i < 256; i++) {
        crc = i;
        for (j = 0; j < 8; j++) {
            if (crc & 1) {
                crc = (crc >> 1) ^ 0xEDB88320;
            } else {
                crc >>= 1;
            }
        }
        lbl_804A6778[i] = crc;
    }
    lbl_80570314 = 1;
}

#pragma push
#pragma opt_propagation off
s32 fn_802BECB0(void) {
#pragma dont_inline on
    extern u32 lbl_804A6778[];
    extern s32 lbl_80570314;
    u8 buf[28];
    u32 *base=lbl_804A6778;
    u16 *v = (u16 *)(lbl_804A6778 + 0x100);
    u8 *e = (u8 *)(lbl_804A6778 + 0x106);
    u8 *p = buf;
    s32 n;
    u32 crc;
    u16 x0=v[0];
    u16 x1=v[3];
    u16 x2=v[6];
    u16 x3=v[9];
    u16 x4=v[1];
    u16 x5=v[4];
    u16 x6=v[7];
    u16 x7=v[10];
    u16 x8=v[2];
    u16 x9=v[5];
    u16 x10=v[8];
    u16 x11=v[11];
    buf[0] = (x0 >> 8) & 0xFF; buf[1] = x0 & 0xFF;
    buf[2] = (x1 >> 8) & 0xFF; buf[3] = x1 & 0xFF;
    buf[4] = (x2 >> 8) & 0xFF; buf[5] = x2 & 0xFF;
    buf[6] = (x3 >> 8) & 0xFF; buf[7] = x3 & 0xFF;
    buf[8] = (x4 >> 8) & 0xFF; buf[9] = x4 & 0xFF;
    buf[10] = (x5 >> 8) & 0xFF; buf[11] = x5 & 0xFF;
    buf[12] = (x6 >> 8) & 0xFF; buf[13] = x6 & 0xFF;
    buf[14] = (x7 >> 8) & 0xFF; buf[15] = x7 & 0xFF;
    buf[16] = (x8 >> 8) & 0xFF; buf[17] = x8 & 0xFF;
    buf[18] = (x9 >> 8) & 0xFF; buf[19] = x9 & 0xFF;
    buf[20] = (x10 >> 8) & 0xFF; buf[21] = x10 & 0xFF;
    buf[22] = (x11 >> 8) & 0xFF; buf[23] = x11 & 0xFF;
    buf[24] = e[0];
    buf[25] = e[1];
    buf[26] = e[2];
    buf[27] = e[3];
    if (lbl_80570314 == 0) {
        fn_802BEBD0();
    }
    crc = -1;
 n=28;
    while (--n >= 0) {
        crc = (crc >> 8) ^ base[(u8)crc ^ *p++];
    }
    return crc ^ -1;
}
#pragma pop
#pragma fp_contract off
#pragma function_align 4
#pragma opt_propagation off
void fn_802BEE30(s32 arg0, s32 arg1) {
 extern u32 lbl_804A6778[];
 extern const u32 lbl_80575260,lbl_80575268;
 extern const u16 lbl_80575264,lbl_8057526C;
 extern const f64 lbl_80575270;
 extern u8 lbl_8057032C;extern s32 lbl_80570310;
 u16 table0[3],table1[3],x[3],y[3];
 u8 *base=(u8*)lbl_804A6778;
 s32 i,j;
 u16 *v;u8 *out;u8 *info;
 M2C_FIELD(table0,u32*,0)=lbl_80575260;table0[2]=lbl_80575264;
 M2C_FIELD(table1,u32*,0)=lbl_80575268;table1[2]=lbl_8057526C;
 if(arg1==0) {
 info=base+0x418;
 info[0]=lbl_8057032C;
 {u32 crc=fn_802BECB0();
 if(M2C_FIELD(info,u32*,4)==crc) {
 v=(u16*)(base+0x400);out=base+0x430;
 for(i=0;i<4;i++,v+=3,out+=0x38) {
 u16 first=v[0];
 for(j=0;j<3;j++){if(M2C_FIELD(info,volatile u8*,3)==1)x[j]=table1[j];else x[j]=table0[j];y[j]=v[j]-first;}
 {u16 *px=x,*py=y; f64 *m=(f64*)out,*b=(f64*)(out+0x18);
 for(j=0;j<2;j++,px++,py++,m++,b++) {
 f64 dx=(s32)px[1]-(s32)px[0],dy=(s32)py[1]-(s32)py[0];
 if(lbl_80575270==dx||lbl_80575270==dy) {
 *m=lbl_80575270;*b=(f64)py[0];
 }else{
 *m=dy/dx;
 *b=(f64)py[0]-*m*(f64)px[0];
 }
 }
 }
 }
 lbl_80570310=1;
 }
 }
 }
}
#pragma opt_propagation reset
#pragma function_align reset
#pragma fp_contract reset
#pragma fp_contract reset

void fn_802BF030(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6AC0(s32, void *, s32, void (*)(s32, s32));
    void fn_802BEE30(s32, s32);
    extern u8 lbl_804A6B90[];
    extern u8 lbl_8057032C;
    extern u8 lbl_8057032D;

    if (arg1 == 0) {
        lbl_804A6B90[1] = lbl_8057032D;
        lbl_8057032C = 0;
        fn_802C6AC0(3, &lbl_8057032C, 0x20, fn_802BEE30);
    }
}

void fn_802BF070(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6AC0(s32, void *, s32, void (*)(s32, s32));
    extern u8 lbl_804A6B90[];
    extern u8 lbl_804A6C88[];
    extern u8 lbl_8057032D;

    if (arg1 == 0) {
        lbl_804A6B90[2] = lbl_804A6C88[0];
        lbl_804A6B90[3] = lbl_804A6C88[1];
        lbl_8057032D = 0;
        fn_802C6AC0(3, &lbl_8057032D, 0x21, fn_802BF030);
    }
}

void fn_802BF0C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6B60(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B90[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        M2C_FIELD(lbl_804A6B90, u32 *, 4) = (lbl_804A6C88[0] << 24) | (lbl_804A6C88[1] << 16) | (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        memset(lbl_804A6C88, 0, 0x10);
        fn_802C6B60(3, lbl_804A6C88, 0x60, 0x10, fn_802BF070);
    }
}

void fn_802BF150(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6B60(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B78[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        M2C_FIELD(lbl_804A6B78, u16 *, 4) = (lbl_804A6C88[0] << 8) | lbl_804A6C88[1];
        M2C_FIELD(lbl_804A6B78, u16 *, 0xA) = (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        M2C_FIELD(lbl_804A6B78, u16 *, 0x10) = (lbl_804A6C88[4] << 8) | lbl_804A6C88[5];
        M2C_FIELD(lbl_804A6B78, u16 *, 0x16) = (lbl_804A6C88[6] << 8) | lbl_804A6C88[7];
        memset(lbl_804A6C88, 0, 4);
        fn_802C6B60(3, lbl_804A6C88, 0x3C, 4, fn_802BF0C0);
    }
}

void fn_802BF200(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6B60(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B78[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        M2C_FIELD(lbl_804A6B78, u16 *, 0) = (lbl_804A6C88[0] << 8) | lbl_804A6C88[1];
        M2C_FIELD(lbl_804A6B78, u16 *, 6) = (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        M2C_FIELD(lbl_804A6B78, u16 *, 0xC) = (lbl_804A6C88[4] << 8) | lbl_804A6C88[5];
        M2C_FIELD(lbl_804A6B78, u16 *, 0x12) = (lbl_804A6C88[6] << 8) | lbl_804A6C88[7];
        M2C_FIELD(lbl_804A6B78, u16 *, 2) = (lbl_804A6C88[8] << 8) | lbl_804A6C88[9];
        M2C_FIELD(lbl_804A6B78, u16 *, 8) = (lbl_804A6C88[0xA] << 8) | lbl_804A6C88[0xB];
        M2C_FIELD(lbl_804A6B78, u16 *, 0xE) = (lbl_804A6C88[0xC] << 8) | lbl_804A6C88[0xD];
        M2C_FIELD(lbl_804A6B78, u16 *, 0x14) = (lbl_804A6C88[0xE] << 8) | lbl_804A6C88[0xF];
        memset(lbl_804A6C88, 0, 0x10);
        fn_802C6B60(3, lbl_804A6C88, 0x34, 8, fn_802BF150);
    }
}

void fn_802BF300(void) {
    M2C_UNK OSRegisterVersion(s32);
    s32 memset(void *, s32, s32);
    s8 fn_80359270();
    extern u8 lbl_804A6B78[];
    extern u8 lbl_804A6BA8[];
    extern s32 lbl_8056F630;
    extern s32 lbl_80570318;
    extern f64 lbl_80570320;
    extern f64 lbl_80575288;
    extern f64 lbl_80575290;
    extern f64 lbl_80575298;

    if (lbl_80570318 == 0) {
        memset(lbl_804A6BA8, 0, 0xE0);
        M2C_FIELD(lbl_804A6B78, s16 *, 0) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 6) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 0xC) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 0x12) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 2) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 8) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 0xE) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 0x14) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 4) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 0xA) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 0x10) = 0;
        M2C_FIELD(lbl_804A6B78, s16 *, 0x16) = 0;
        OSRegisterVersion(lbl_8056F630);
    }
    lbl_80570318 = 1;
    switch (fn_80359270()) {
    case 0:
    case 1:
    case 5:
    case 6:
        lbl_80570320 = lbl_80575288;
        break;
    case 2:
        lbl_80570320 = lbl_80575290;
        break;
    case 11:
        lbl_80570320 = lbl_80575298;
        break;
    default:
        lbl_80570320 = lbl_80575288;
        break;
    }
}

s32 fn_802BF3F0(void) {
    M2C_UNK memset(void *, s32, s32);
    void fn_802BF300();
    void fn_802BF200(s32, s32);
    s32 fn_802C6B60(s32, void *, s32, s32, void (*)(s32, s32));
    extern s32 lbl_80570310;
    extern u8 lbl_804A6C88[];

    lbl_80570310 = 0;
    fn_802BF300();
    memset(lbl_804A6C88, 0, 0x10);
    return fn_802C6B60(3, lbl_804A6C88, 0x24, 0x10, fn_802BF200) == 0;
}

s32 fn_802BF460(void) {
    extern s32 lbl_80570310;
    return lbl_80570310;
}

s32 fn_802BF470(f64 *arg0, u32 arg1) {
    extern s32 lbl_80570310;
    extern u8 lbl_804A6BA8[];

    if (lbl_80570310 == 0) {
        return -2;
    }
    if (arg1 < 4 || arg0 == NULL) {
        return -4;
    }
    M2C_FIELD(lbl_804A6BA8, f64 *, 0x30) = arg0[0];
    M2C_FIELD(lbl_804A6BA8, f64 *, 0x68) = arg0[1];
    M2C_FIELD(lbl_804A6BA8, f64 *, 0xA0) = arg0[2];
    M2C_FIELD(lbl_804A6BA8, f64 *, 0xD8) = arg0[3];
    return 0;
}

u32 fn_802BF4D0(void *arg0, f64 *arg1, u32 arg2) {
extern s32 lbl_80570310,lbl_80570328;
extern u8 lbl_804A6B78[],lbl_804A6BA8[];
extern const f64 lbl_80575270,lbl_805752A0;
u16 *table; f64 *coef; s32 index; f64 *segment; s32 sum; s32 i; s32 channel; u16 raw; f64 value, scale, offset, adjusted;
if(!lbl_80570310) return -2;
if(arg2<4 || !arg0 || !arg1) return -4;
table=(u16*)lbl_804A6B78; coef=(f64*)lbl_804A6BA8; sum=0;
for(channel=0;channel<4;channel++) {
raw=M2C_FIELD(arg0,u16*,0x2A); index=0;
for(index=0,i=0;i<2;i++) { if(raw>table[i+1]) index++; }
if(index==2) index--;
segment=coef+index; scale=segment[0]; offset=segment[3]; value=(f64)(u32)raw; value-=offset; adjusted=value-coef[6];
if(lbl_80575270==scale || lbl_80575270==adjusted) *arg1=lbl_80575270;
else *arg1=(adjusted/scale)/lbl_805752A0;
sum+=raw-table[0]; arg0=(u8*)arg0+2; table+=3; coef+=7; arg1++;
}
lbl_80570328=sum;
return sum>1000;
}

s32 fn_802BF600(u8 arg0) {
    s32 x = arg0 * 2;

    if (x >= 0x104) {
        return 4;
    }
    if ((u32) (x - 0xFA) <= 9) {
        return 3;
    }
    if ((u32) (x - 0xF0) <= 9) {
        return 2;
    }
    if ((u32) (x - 0xD4) <= 0x1B) {
        return 1;
    }
    return x >= 0xD4 ? -1 : 0;
}

static inline s32 CalcAdjusted(u8 *p, f64 x, f64 *value) {
    extern s32 lbl_80570310;
    extern u8 lbl_804A6B90[];
    s8 c;
    f64 scale;

    *value = 0.0;
    if (*(volatile s32 *)&lbl_80570310 == 0) {
        return -2;
    }
    if (p == NULL) {
        return -4;
    }
    c = (s8)p[0x32];
    if (c == 0x7F || c == -0x80) {
        return -3;
    }
    scale = 0.007f * ((f64)(c - (s8)lbl_804A6B90[2]) / 10.0);
    *value = x * (1.0 - scale);
    return 0;
}

#pragma dont_inline off
s32 fn_802BF670(f64 *out, u8 *p, f64 x) {
    extern s32 lbl_80570310;
    extern f64 lbl_80570320;
    s32 result;
    f64 value;

    if (lbl_80570310 == 0) {
        return -2;
    }
    if (p == NULL) {
        return -4;
    }
    value = 0.0;
    result = CalcAdjusted(p, x, &value);
    if (result < 0) {
        return result;
    }
    *out = value * lbl_80570320;
    return 0;
}
#pragma push
#pragma opt_common_subs off
s32 fn_802BF754(s32 *state,s32 flags,s16 *input,s32 count,u8 *output) {
M2C_UNK memset(void*,s32,s32);
s32 hi, mid;
s32 i,sign,b2,b1,b0,base,qpart,spart,hpart;
s32 predictor,step,delta,remainder,half,quarter;
f64 table[8]={0.8984375,0.8984375,0.8984375,0.8984375,1.19921875,1.59765625,2.0,2.3984375};
u8 *dst=output;
memset(dst,0,(count+1)/2);
if(!(flags&1)) {predictor=0;step=127;delta=0;remainder=0;half=0;quarter=0;}
else {predictor=state[0];step=state[1];delta=state[2];remainder=state[3];half=state[4];quarter=state[5];}
for(i=0;i<count;i++) {
s16 sample=*input++;
b0=0;b1=0;b2=0;sign=0;
if(sample<predictor)sign=1;
remainder=__abs(sample-predictor);
if(remainder>=step){b2=1;remainder-=step;}
half=step/2;if(remainder>=half){b1=1;remainder-=half;}
quarter=half/2;if(remainder>=quarter){b0=1;remainder-=quarter;}
qpart=quarter*b0;base=quarter/2;spart=step*b2;hpart=half*b1;
delta=(1-sign*2)*((qpart+spart)+(base+hpart));
if(delta>65535)delta=65535;if(delta< -65536)delta=-65536;
predictor+=delta;if(predictor>32767)predictor=32767;if(predictor< -32768)predictor=-32768;
hi=b2*4; mid=b1*2;
dst[i/2]|=(u8)(sign*8+(b0+(hi+mid)))<<(((i&1)-1)&4);
step=(s32)(step*table[mid+(b0+hi)]);
if(step<=127)step=127;if(step>=0x6000)step=0x6000;
}
state[0]=predictor;state[1]=step;state[2]=delta;state[3]=remainder;state[4]=half;state[5]=quarter;
return count;
}
#pragma pop
s32 fn_802BFA30(void) {
    return 0;
}

s32 fn_802BFA40(void) {
    return 0;
}

s32 fn_802BFA50(void) {
    extern s32 lbl_80570358;
    return lbl_80570358;
}

s32 fn_802BFA60(void) {
    extern s32 lbl_8057035C;
    return lbl_8057035C;
}

s32 fn_802BFA70(void) {
    extern s32 lbl_80570360;
    return lbl_80570360;
}

s32 fn_802BFA80(void) {
    extern s32 lbl_80570364;
    return lbl_80570364;
}

s32 fn_802BFA90(s32 arg0,s32 arg1) {
 M2C_UNK fn_802D0020(void); M2C_UNK fn_802CFDA0(s32,s32);
 s32 fn_802D1B10(void); s32 fn_802D02F0(void);
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
 void fn_802D05C0(s32,s32); void fn_802D2C40(s32,s32);
 void fn_8034B0C0(void *); s32 fn_802D0500(s32); void fn_802CFE00(s32);
 void fn_802CC980(s32,...);
 extern s32 lbl_8057076C,lbl_80570340,lbl_80570344,lbl_8056F644;
 extern u8 lbl_80570375;
 extern u8 lbl_804A6CA0[48];
 extern char lbl_80417520[39];
 s32 status,i,level;
 u32 mode;
 status=fn_802D0020();
 if(arg0!=0 || status==0) return 1;
 if(status==4 || (u32)(status-1)<=1) return 0;
 if(fn_802D1B10()!=0) {fn_802D02F0();return 0;}
 mode=arg1-2;
 if(mode<=1) goto activate;
 {
 switch((u32)arg1) {
 case 0: fn_802CFDA0((s32)fn_802BFA30,(s32)fn_802BFA40);
 activate: mode=1;break;
 case 1: case 4: case 6: mode=0;break;
 case 5: mode=lbl_8057076C!=0;break;
 }
 }
 if(mode) {
 level=OSDisableInterrupts();
 if(lbl_80570375) OSRestoreInterrupts(level);
 else {
 lbl_80570375=1;
 fn_802D05C0(0,0);
 for(i=0;i<4;i++) fn_802D2C40(i,0);
 fn_8034B0C0(lbl_804A6CA0);
 fn_802D0500(0);fn_802CFE00(0);
 OSRestoreInterrupts(level);
 }
 } else {
 arg1=OSDisableInterrupts();
 if(lbl_80570340==0) OSRestoreInterrupts(arg1);
 else if(lbl_80570375) OSRestoreInterrupts(arg1);
 else {
 lbl_80570375=1;lbl_8056F644=1;
 fn_802CC980((s32)lbl_80417520,lbl_80570344);
 OSRestoreInterrupts(arg1);
 }
 }
 return 0;
}

#pragma push
#pragma opt_strength_reduction off
static inline void WudFillBody(u8 *body, u8 type, void *data, u16 len, u32 masked) {
    M2C_UNK memcpy(void *, void *, s32);
    body[0] = type;
    memcpy(body + 1, data, len);
    if (masked != 0) {
        body[1] |= 1;
    } else {
        body[1] &= ~1;
    }
}

void fn_802BFC60(s32 arg0, void *arg1) {
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570378;
    extern char lbl_80417558[];
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802CC980(s32, ...);
    void *fn_802D5A20(u32);
    void BTA_HhSendData(u8, void *);
    M2C_UNK memcpy(void *, void *, s32);
    u64 __OSGetSystemTime(void);
    s32 level;
    u32 masked;
    u8 handle;
    u8 *p;
    u32 type;
    u8 *data;
    u16 len;
    s32 saved;
    s64 now;
    s64 delay;
    WudHdr *buf;
    u8 *body;

    p = lbl_804A6CD0[arg0];
    type = M2C_FIELD(arg1, u32 *, 0) & 0xFF;
    len = M2C_FIELD(arg1, u16 *, 0x1A);
    data = (u8 *) arg1 + 4;
    level = OSDisableInterrupts();
    handle = M2C_FIELD(p, u8 *, 0x8C3);
    saved = M2C_FIELD(p, s32 *, 0x8BC);
    if ((s8) handle < 0) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(p, s32 *, 0x8BC) = -2;
    masked = M2C_FIELD(p, u32 *, 0x8D4) & lbl_80570378;
    if (type == 0x10) {
        M2C_FIELD(p, s32 *, 0x8BC) = saved;
    } else if (type == 0x18) {
        M2C_FIELD(p, s32 *, 0x8BC) = saved;
        M2C_FIELD(p, u8 *, 0x8CF) = M2C_FIELD(p, u8 *, 0x8CF) - 1;
    } else {
        switch ((s32) type) {
        case 0x16:
            break;
        case 0x17:
            M2C_FIELD(p, s32 *, 0x97C) = 0;
            M2C_FIELD(p, s32 *, 0x978) = M2C_FIELD(arg1, s32 *, 0x24);
            M2C_FIELD(p, u16 *, 0x980) = M2C_FIELD(arg1, u16 *, 0x20);
            M2C_FIELD(p, s32 *, 0x974) = M2C_FIELD(arg1, s32 *, 0x1C);
            break;
        case 0x15:
            M2C_FIELD(p, s32 *, 0x8BC) = saved;
            M2C_FIELD(p, s32 *, 0x850) = M2C_FIELD(arg1, s32 *, 0x28);
            M2C_FIELD(p, u8 *, 0x8C0) = 1;
            break;
        default:
            data[0] = data[0] | 2;
            break;
        }
        M2C_FIELD(p, s32 *, 0x89C) = M2C_FIELD(arg1, s32 *, 0x2C);
        M2C_FIELD(p, u8 *, 0x987) = type;
        now = (s64) __OSGetSystemTime();
        delay = (s64) ((*(u32 *) 0x800000F8 / 4) * 2);
        M2C_FIELD(p, s64 *, 0x908) = delay + now;
        M2C_FIELD(p, u8 *, 0x910) = 0;
    }
    OSRestoreInterrupts(level);
    fn_802CC980((s32) lbl_80417558, (s8) handle, type);
    buf = fn_802D5A20((u8) (len + 0x12));
    buf->len = (u8) (len + 1);
    buf->offset = 0xA;
    body = &buf->data[buf->offset];
    body[0] = type;
    memcpy(body + 1, data, len);
    if (masked != 0) {
        body[1] = body[1] | 1;
    } else {
        body[1] = body[1] & ~1;
    }
    BTA_HhSendData(handle, buf);
}
#pragma pop
#pragma push
#pragma opt_lifetimes off
void fn_802BFE40(s32 arg0) {
extern void *lbl_804A6CD0[];
extern u16 lbl_80570332;
u8 *p=lbl_804A6CD0[arg0];
if(lbl_80570332==10) {
u16 old;
u16 sample;
u16 avg;
u16 value;
old=p[0x983]*9;
sample=(u32)(M2C_FIELD(p,u16 *,0x984)*100)>>1;
avg=old;
avg+=sample;
avg/=10;
value = avg > 100U ? 100 : avg;
p[0x983]=value;
M2C_FIELD(p,u16 *,0x984)=0;
{
u32 level=value;
if(p[0x8CD]) {
if(level>85U) { p[0x8CD]=0; p[0x8CE]=0; return; }
if(level>80U) {
u8 count=p[0x8CE]+1;
p[0x8CE]=count;
if(count>=20U) { p[0x8CD]=0; p[0x8CE]=0; }
}
} else {
if(level<75U) { p[0x8CD]=1; p[0x8CE]=0; return; }
if(level<80U) {
u8 count=p[0x8CE]+1;
p[0x8CE]=count;
if(count>=1U) { p[0x8CD]=1; p[0x8CE]=0; }
}
}
}
}
}
#pragma pop

#pragma opt_lifetimes off
s32 fn_802BFF50(void *state,void *current,void *previous){
s32 x,y,z,ax,f;
s32 leftScale,rightScale,triggerScale;
u32 changed=0;
if(M2C_FIELD(state,u32*,0x8b8)!=14 &&
(M2C_FIELD(current,s8*,0x29)==0||M2C_FIELD(current,s8*,0x29)==-7) &&
(M2C_FIELD(previous,s8*,0x29)==0||M2C_FIELD(previous,s8*,0x29)==-7)){
x=M2C_FIELD(current,u16*,0)!=M2C_FIELD(previous,u16*,0);
y=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,4),M2C_FIELD(previous,s16*,4))>12;
z=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,2),M2C_FIELD(previous,s16*,2))>12;
ax=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,6),M2C_FIELD(previous,s16*,6))>12;
f=WpadFilterFF50(state,0,ax|(z|y));
changed=(u8)(x|f);
{
s32 ir_ax, ay, by, bx, cx, cy, dx, dy;
ay=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0xa),M2C_FIELD(previous,s16*,0xa))>2;
ir_ax=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x8),M2C_FIELD(previous,s16*,0x8))>2;
bx=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x10),M2C_FIELD(previous,s16*,0x10))>2;
by=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x12),M2C_FIELD(previous,s16*,0x12))>2;
cx=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x18),M2C_FIELD(previous,s16*,0x18))>2;
cy=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x1a),M2C_FIELD(previous,s16*,0x1a))>2;
dx=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x20),M2C_FIELD(previous,s16*,0x20))>2;
dy=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x22),M2C_FIELD(previous,s16*,0x22))>2;
f=WpadFilterFF50(state,1,dy|((dx|(cx|(bx|ir_ax)))|(cy|(by|ay))));
}
changed=(u8)(changed|f);
}
if(M2C_FIELD(current,s8*,0x29)==0 && M2C_FIELD(previous,s8*,0x29)==0){
switch(M2C_FIELD(state,u32*,0x8b8)){
case 3:case 4:case 5:
changed=(u8)(changed|WpadFilterFF50(state,2,WpadMotionFF50(current,previous,0x2a,12)));
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,s8*,0x30),M2C_FIELD(previous,s8*,0x30))>1;
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,s8*,0x31),M2C_FIELD(previous,s8*,0x31))>1;
break;
case 6:case 7:case 8:case 11:case 15:
switch(M2C_FIELD(state,u8*,0x8c2)){case 1:leftScale=16;rightScale=32;triggerScale=8;break;case 3:leftScale=4;rightScale=4;triggerScale=1;break;default:leftScale=rightScale=triggerScale=1;break;}
changed|=M2C_FIELD(current,u16*,0x2a)!=M2C_FIELD(previous,u16*,0x2a);
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x2c)/leftScale,M2C_FIELD(previous,s16*,0x2c)/leftScale)>1;
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x2e)/leftScale,M2C_FIELD(previous,s16*,0x2e)/leftScale)>1;
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x30)/rightScale,M2C_FIELD(previous,s16*,0x30)/rightScale)>1;
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,s16*,0x32)/rightScale,M2C_FIELD(previous,s16*,0x32)/rightScale)>1;
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,u8*,0x34)/triggerScale,M2C_FIELD(previous,u8*,0x34)/triggerScale)>1;
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,u8*,0x35)/triggerScale,M2C_FIELD(previous,u8*,0x35)/triggerScale)>1;
break;
case 10:
changed|=M2C_FIELD(current,u16*,0x2a)!=M2C_FIELD(previous,u16*,0x2a);
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,u8*,0x2c),M2C_FIELD(previous,u8*,0x2c))>1;
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,u8*,0x2d),M2C_FIELD(previous,u8*,0x2d))>1;
break;
case 12:
y=WpadAbsDeltaFF50(M2C_FIELD(current,u16*,0x2c),M2C_FIELD(previous,u16*,0x2c))>50;
x=WpadAbsDeltaFF50(M2C_FIELD(current,u16*,0x2a),M2C_FIELD(previous,u16*,0x2a))>50;
z=WpadAbsDeltaFF50(M2C_FIELD(current,u16*,0x2e),M2C_FIELD(previous,u16*,0x2e))>50;
ax=WpadAbsDeltaFF50(M2C_FIELD(current,u16*,0x30),M2C_FIELD(previous,u16*,0x30))>50;
changed=(u8)(changed|WpadFilterFF50(state,2,ax|((z|x)|y)));
break;
case 13:case 14:
{
s32 n;
changed|=M2C_FIELD(current,u8*,0x46)!=M2C_FIELD(previous,u8*,0x46);
changed|=WpadAbsDeltaFF50(M2C_FIELD(current,u16*,0x44),M2C_FIELD(previous,u16*,0x44))>32;
n=5;do{changed|=WpadAbsDeltaFF50(M2C_FIELD(current,u16*,0x2a),M2C_FIELD(current,u16*,0x36))>32;current=(u8*)current+2;}while(--n);
}
break;
}
}
return (u8)changed;
}
#pragma opt_lifetimes reset

#pragma opt_propagation off
void fn_802C0850(u32 arg0, void *arg1) {
    extern void *lbl_804A6CD0[];
    s32 type;
    void **slot;
    u32 offset;
    void *p;
    s32 inc;

    offset = arg0 * 4;
    slot = (void **)((u8 *)lbl_804A6CD0 + offset);
    inc = 0;
    p = *slot;
    type = M2C_FIELD(p, s32 *, 0x8B8);
    if ((u32) (type - 3) <= 2 && M2C_FIELD(arg1, u16 *, 0) == 0x1C10) {
        inc = 1;
    }
    if ((u32) (type - 6) <= 2 && (M2C_FIELD(arg1, u16 *, 0) == 0x1C10 || (M2C_FIELD(arg1, u16 *, 0x2A) == 0x1450 && M2C_FIELD(arg1, s8 *, 0x29) == 0))) {
        inc = 1;
    }
    if ((M2C_FIELD(p, u16 *, 0x912) += inc) > 0x258) {
        void *q = *slot;
        M2C_UNK OSDisableInterrupts(void);
        M2C_UNK OSRestoreInterrupts(M2C_UNK);
        M2C_UNK level = OSDisableInterrupts();

        M2C_FIELD(q, u8 *, 0x911) = 0;
        M2C_FIELD(q, u16 *, 0x912) = 0;
        OSRestoreInterrupts(level);
    }
}
#pragma opt_propagation reset
void fn_802C0910(s32 arg0) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 fn_802BFF50(void*,void*,void*);void fn_802C0850(u32,void*);
s32 fn_802D2AD0(u32);void btm_remove_acl(void*);s32 fn_802BCB70(void);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
extern u8 lbl_80570334,lbl_8057037E;
u8 address[6];u8 *p=lbl_804A6CD0[arg0];s32 changed=0;u8 *buf;s32 result;s32 level;u8 *q;void *src;
if(lbl_80570334==5){
level=OSDisableInterrupts();buf=p+0xA0+(u8)(p[0x8C8]==0)*0x60;OSRestoreInterrupts(level);
result=fn_802BFF50(p,buf,p+0x40);fn_802C0850(arg0,buf);
if(result){changed=1;M2C_FIELD(p,u64*,0x8F0)=__OSGetSystemTime();memcpy(p+0x40,buf,0x60);}
else if(lbl_8057037E){
if((s32)((s64)(__OSGetSystemTime()-M2C_FIELD(p,u64*,0x8F0))/(u32)(*(u32*)0x800000F8>>2))>lbl_8057037E*60){
q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();result=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(result!=-1){q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();result=q[0x8C3];OSRestoreInterrupts(level);src=(void*)fn_802D2AD0((u8)result);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}
}
if((s8)p[0x69]!=0 && (s8)p[0x69]!=-7)memcpy(p+0x40,buf,0x60);
if(changed)fn_802BCB70();
}
}

#pragma scheduling 7400
void fn_802C0AB0(void) {
s32 fn_802D0020(void);s32 fn_802D0500(s32);s32 fn_802D0560(s32);
void fn_802C26D0(void*,s32);void fn_802C2B90(s32,s32);
void fn_802CC980(s32,...);void BTA_DmSendHciReset(void);void fn_8034B0C0(void*);void fn_802CFE00(s32);
M2C_UNK DCInvalidateRange(s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 fn_802D0410(s32);s32 SCCheckStatus(void);void fn_802D2D20(void);
u8 fn_80358F50(void);u8 fn_80359030(void);u8 fn_80358FC0(void);u8 fn_80359090(void);
void fn_802C0910(s32);void fn_802BFE40(s32);void BTA_HhGetAclQueueInfo(void);
extern u8 lbl_80417498[],lbl_804A6CA0[];
extern s32 lbl_8056F644,lbl_80570344,lbl_8057036C,lbl_80570378;
extern u8 lbl_8057037D,lbl_8057037C,lbl_80570377,lbl_80570334;
extern u16 lbl_80570332;
u8 *strings=lbl_80417498;
s32 state=fn_802D0020();
if(state==3)goto active;
if(state!=2)return;
if(!lbl_8057036C){lbl_8057036C=1;lbl_80570344=50;fn_802D0560((s32)fn_802C26D0);fn_802D0500((s32)fn_802C2B90);}return;
active: {
s32 pending; s32 status=lbl_8056F644;
if(status>=0){if(--lbl_80570344<=0){fn_802CC980((s32)(strings+0x110));BTA_DmSendHciReset();fn_8034B0C0(lbl_804A6CA0);fn_802D0500(0);fn_802CFE00(status);}pending=1;}else pending=0;
if(pending)return;
if(lbl_80570336==60000){DCInvalidateRange((s32)0x800031A2,1);fn_802CC980((s32)(strings+0x128));fn_802CC980((s32)(strings+0x150),*(u8*)0x800031A2);if((s8)lbl_80570374!=*(u8*)0x800031A2){s32 level=OSDisableInterrupts();lbl_80570374=*(u8*)0x800031A2;OSRestoreInterrupts(level);fn_802D0410((s8)lbl_80570374);}}
if(SCCheckStatus()==0){fn_802D2D20();if(lbl_80570376){u32 setting=fn_80358F50();u8 v,volume;if(setting<1)setting=1;if(setting>5)setting=5;lbl_8057037D=setting;lbl_8057037C=fn_80359030()==1;lbl_80570378=fn_80358FC0()==1;v=fn_80359090();volume=v;if(v==0)volume=0;if(v>=127)volume=127;lbl_80570377=volume;lbl_80570376=0;}}
{
s32 dispatchStatus; struct { u8 *p; } dev; struct { s32 value; } sent; u8 *p; s32 dispatchStatus2; u8 *q; void **slot;u8 *tick;u8 *idle;s32 chan;
chan=0;slot=lbl_804A6CD0;tick=&lbl_80570338;idle=&lbl_8057033C;
do{
p=*slot;
if(M2C_FIELD(p,s32*,0x8D8)){
s32 sent2;sent.value=0;
if(*tick==5){WudCommand7200 sendCopy,copy,cmd;u8 address[6];if(WpadPeek0AB0(p+0x5EC,&cmd) && (cmd.command==0x12 || M2C_FIELD(p,s32*,0x840))){copy=cmd;{s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 fn_802D2AD0(u32);void btm_remove_acl(void*);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
s32 level;dev.p=*slot;level=OSDisableInterrupts();
if(dev.p[0x8C0])dispatchStatus=-2;
else{u8 *q=*slot;s32 inner=OSDisableInterrupts();dispatchStatus=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(inner);}
OSRestoreInterrupts(level);
if(dispatchStatus==0){void fn_802BFC60(s32,void*);sendCopy=copy;fn_802BFC60(chan,&sendCopy);}
if(dispatchStatus==-2){
if((s32)((s64)(__OSGetSystemTime()-M2C_FIELD(dev.p,u64*,0x908))/(u32)(*(u32*)0x800000F8>>2))>1 && lbl_8057037E){
u8 *q;s32 h;u8 id;void *src;
M2C_FIELD(dev.p,u64*,0x908)=__OSGetSystemTime();
q=*slot;level=OSDisableInterrupts();h=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(h!=-1){q=*slot;level=OSDisableInterrupts();id=q[0x8C3];OSRestoreInterrupts(level);src=(void*)fn_802D2AD0(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}
if(dispatchStatus==0){WpadPop0AB0(p+0x5EC);sent.value=1;*tick=0;}}}}
*tick=*tick==5?*tick:*tick+1;
{WudCommand7200 sendCopy,copy,cmd;u8 address[6];
q=*slot;if(sent.value)sent2=1;else{
if(WpadPeek0AB0(q+0x160,&cmd)){copy=cmd;{s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 fn_802D2AD0(u32);void btm_remove_acl(void*);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
s32 level;dev.p=*slot;level=OSDisableInterrupts();
if(dev.p[0x8C0])dispatchStatus2=-2;
else{u8 *q=*slot;s32 inner=OSDisableInterrupts();dispatchStatus2=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(inner);}
OSRestoreInterrupts(level);
if(dispatchStatus2==0){void fn_802BFC60(s32,void*);sendCopy=copy;fn_802BFC60(chan,&sendCopy);}
if(dispatchStatus2==-2){
if((s32)((s64)(__OSGetSystemTime()-M2C_FIELD(dev.p,u64*,0x908))/(u32)(*(u32*)0x800000F8>>2))>1 && lbl_8057037E){
u8 *q;s32 h;u8 id;void *src;
M2C_FIELD(dev.p,u64*,0x908)=__OSGetSystemTime();
q=*slot;level=OSDisableInterrupts();h=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(h!=-1){q=*slot;level=OSDisableInterrupts();id=q[0x8C3];OSRestoreInterrupts(level);src=(void*)fn_802D2AD0(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}
if(dispatchStatus2==0){WpadPop0AB0(q+0x160);sent2=1;}else goto normal_fail;}}
else {normal_fail: sent2=0;}
}}
if((sent.value|sent2)==1 || WpadCount0AB0((u8*)*slot+0x160)>0)M2C_FIELD(*slot,s32*,0x8D0)=0;
else if(*idle==5){void fn_802BFC60(s32,void*);WudCommand7200 copy,cmd;cmd.command=0x10;cmd.length=1;M2C_FIELD(*slot,s32*,0x8D0)=0;cmd.data[0]=0;cmd.callback=0;copy=cmd;fn_802BFC60(chan,&copy);}
*idle=M2C_FIELD(*slot,s32*,0x8D0)?*idle+1:0;
fn_802C0910(chan);fn_802BFE40(chan);
}
{s16 n;u8 *timer=*slot;if(timer[0x991]){n=M2C_FIELD(timer,s16*,0x992);M2C_FIELD(timer,s16*,0x992)=n-1;if(n<0)((u8*)*slot)[0x991]=0;}}
chan++;tick++;idle++;slot++;
}while(chan<4);
}
lbl_80570332=lbl_80570332==10?0:lbl_80570332+1;
lbl_80570334=lbl_80570334==5?0:lbl_80570334+1;
lbl_80570336=lbl_80570336==(u16)60000?0:lbl_80570336+1;
BTA_HhGetAclQueueInfo();
}
}
#pragma scheduling reset

#pragma global_optimizer reset

void fn_802C1490(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802C0AB0();
    extern u8 lbl_804A6CE0[4096];

    fn_8034C680(arg0, arg1, 0, 0, fn_802C0AB0, lbl_804A6CE0 + 0x1000);
}

void fn_802C14B0(s32 chan) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
M2C_UNK memset(void *, s32, s32);
M2C_UNK memcpy(void *, void *, s32);
u64 __OSGetSystemTime(void);
void fn_802CC7B0(s32);
extern void *lbl_804A6CD0[];
extern u8 lbl_80570338, lbl_8057033C;
u8 *p = lbl_804A6CD0[chan];
M2C_UNK level;
M2C_FIELD(p,s32*,0x850)=0;
M2C_FIELD(p,s32*,0x8d4)=0;
M2C_FIELD(p,s32*,0x89c)=0;
M2C_FIELD(p,s32*,0x8a0)=0;
M2C_FIELD(p,s32*,0x8a8)=0;
M2C_FIELD(p,s32*,0x8ac)=0;
M2C_FIELD(p,s32*,0x8b0)=0;
M2C_FIELD(p,s32*,0x8b4)=0;
M2C_FIELD(p,s32*,0x8b8)=0;
M2C_FIELD(p,s32*,0x8bc)=-1;
M2C_FIELD(p,u8*,0x8c1)=0xfd;
M2C_FIELD(p,u8*,0x8c2)=0;
M2C_FIELD(p,u8*,0x911)=0;
M2C_FIELD(p,u16*,0x912)=0;
M2C_FIELD(p,u8*,0x8c0)=0;
M2C_FIELD(p,u8*,0x8ca)=0xc;
M2C_FIELD(p,u8*,0x8cb)=0;
M2C_FIELD(p,u8*,0x8cc)=0;
M2C_FIELD(p,u16*,0x8f8)=0;
M2C_FIELD(p,u16*,0x8fe)=0;
M2C_FIELD(p,u16*,0x8fa)=0;
M2C_FIELD(p,u16*,0x900)=0;
M2C_FIELD(p,u16*,0x8fc)=0;
M2C_FIELD(p,u16*,0x902)=0;
M2C_FIELD(p,u64*,0x8f0)=__OSGetSystemTime();
M2C_FIELD(p,u64*,0x908)=__OSGetSystemTime();
M2C_FIELD(p,u8*,0x910)=0;
M2C_FIELD(p,u8*,0x8c9)=0;
M2C_FIELD(p,u32*,0x8c4)=0;
M2C_FIELD(p,s32*,0x974)=0;
M2C_FIELD(p,s32*,0x978)=0;
M2C_FIELD(p,u16*,0x980)=0;
M2C_FIELD(p,s32*,0x97c)=0;
M2C_FIELD(p,s8*,0x8c3)=-1;
M2C_FIELD(p,s32*,0x8d8)=0;
M2C_FIELD(p,s32*,0x8dc)=0;
M2C_FIELD(p,s32*,0x8e0)=0;
M2C_FIELD(p,u8*,0x8cd)=1;
M2C_FIELD(p,u8*,0x8ce)=0;
M2C_FIELD(p,u8*,0x8cf)=0;
M2C_FIELD(p,u8*,0x982)=0;
M2C_FIELD(p,u8*,0x983)=0;
M2C_FIELD(p,u16*,0x984)=0;
M2C_FIELD(p,u8*,0x986)=1;
M2C_FIELD(p,u8*,0x98c)=0;
M2C_FIELD(p,s32*,0x988)=0;
M2C_FIELD(p,u8*,0x98e)=0;
M2C_FIELD(p,u8*,0x98f)=4;
M2C_FIELD(p,u8*,0x990)=0xfd;
M2C_FIELD(p,u8*,0x991)=0;
M2C_FIELD(p,u16*,0x992)=0;
memset(p+0x838,0,0x18);
memset(p+0x934,0,0x40);
memset(p+0x854,0,0x2e);
memset(p+0x882,0,0x1a);
memset(p+0x914,0,0x10);
memset(p+0x924,0,8);
memset(p+0x92c,0,8);
memset(p,0,0x38);
M2C_FIELD(p,u8*,0x8c8)=0;
memset(p+0xa0,0,0xc0);
M2C_FIELD(p,s8*,0xc9)=-1;
M2C_FIELD(p,s8*,0x129)=-1;
memcpy(p+0x40,p+0xa0,0x60);
M2C_FIELD(p,s32*,0x38)=-1;
M2C_FIELD(p,s32*,0x3c)=-1;
M2C_FIELD(p,void**,0x164)=p+0x16c;
M2C_FIELD(p,s32*,0x168)=0x18;
M2C_FIELD(p,void**,0x5f0)=p+0x5f8;
M2C_FIELD(p,s32*,0x5f4)=0xc;
level = OSDisableInterrupts();
M2C_FIELD(p,u8*,0x160)=0;
M2C_FIELD(p,u8*,0x161)=0;
memset(M2C_FIELD(p,void**,0x164),0,M2C_FIELD(p,s32*,0x168)*0x30);
OSRestoreInterrupts(level);
level = OSDisableInterrupts();
M2C_FIELD(p,u8*,0x5ec)=0;
M2C_FIELD(p,u8*,0x5ed)=0;
memset(M2C_FIELD(p,void**,0x5f0),0,M2C_FIELD(p,s32*,0x5f4)*0x30);
OSRestoreInterrupts(level);
fn_802CC7B0(chan);
(&lbl_80570338)[chan]=0;
(&lbl_8057033C)[chan]=0;
}

#pragma opt_propagation off
void fn_802C1730(void) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
void OSInitThreadQueue(void*);void OSCreateAlarm(void*);M2C_UNK OSRegisterVersion(s32);
s64 OSGetTime(void);void fn_8034B030(void*,s64,s64,void(*)(void));
void fn_802C14B0(s32);void fn_802CC980(s32,...);
s32 fn_8034AC50(void);u8 fn_8034ACE0(void);
u8 fn_80358F50(void);u8 fn_80359030(void);u8 fn_80358FC0(void);u8 fn_80359090(void);
extern u8 lbl_804A6CA0[48],lbl_80570370,lbl_8057037E,lbl_8057037D,lbl_8057037C,lbl_80570377,lbl_80570334,lbl_80570375;
extern u16 lbl_80570332;extern s32 lbl_80570378;
void **slot;s32 level;u8 *a,*b,*c;s32 i;u8 *p;u32 value;u8 volume,v;
union { u8 *b; u32 *w; } up;
level=OSDisableInterrupts();*(volatile u32*)0xCD0000C0 |=0x100;OSRestoreInterrupts(level);
up.b=lbl_804A7CE0;p=up.b;
((s8*)p)[0]=-1;
((s8*)p)[1]=-1;
((s8*)p)[2]=-1;
((s8*)p)[3]=-1;
((s8*)p)[4]=-1;
((s8*)p)[5]=-1;
((s8*)p)[6]=-1;
((s8*)p)[7]=-1;
((s8*)p)[8]=-1;
((s8*)p)[9]=-1;
((s8*)p)[10]=-1;
((s8*)p)[11]=-1;
((s8*)p)[12]=-1;
((s8*)p)[13]=-1;
((s8*)p)[14]=-1;
((s8*)p)[15]=-1;

fn_802CC980((s32)lbl_80417600,p);
p=lbl_804A7D00;slot=lbl_804A6CD0;i=0;a=&lbl_80570370;b=&lbl_80570338;c=&lbl_8057033C;
do {*slot=p;*a=0;M2C_FIELD(p,s32*,0x8A4)=0;fn_802C14B0(i);OSInitThreadQueue(p+0x8E4);i++;*b=0;slot++;*c=0;a++;b++;c++;p+=0x9C0;}while(i<4);
lbl_8057037E=5;lbl_80570380=fn_8034AC50();lbl_80570384=fn_8034ACE0();
value=fn_80358F50();if(value<1)value=1;if(value>5)value=5;lbl_8057037D=value;
lbl_8057037C=fn_80359030()==1;lbl_80570378=fn_80358FC0()==1;
v=fn_80359090();volume=v;if(v==0)volume=0;if(v>=127)volume=127;lbl_80570377=volume;
lbl_80570332=0;lbl_80570334=0;lbl_80570336=0;lbl_80570375=0;lbl_80570376=1;*(s8*)&lbl_80570374=-1;lbl_80570368=0;
OSRegisterVersion((s32)lbl_8056F640);
if(lbl_80570348)lbl_80570348();if(lbl_8057034C)lbl_8057034C();if(lbl_80570350)lbl_80570350();if(lbl_80570354)lbl_80570354();
OSCreateAlarm(lbl_804A6CA0);fn_8034B030(lbl_804A6CA0,OSGetTime(),(u64)((*(u32*)0x800000F8/4)/1000),(void(*)(void))fn_802C1490);
}
#pragma opt_propagation reset
void fn_802C1990(void) {
    void OSRegisterShutdownFunction(void *);
    void fn_802C1730(void);
    s32 fn_802CFC80();
    extern M2C_UNK lbl_80417548[4];
    extern s32 lbl_8056F644;
    extern u8 lbl_80570330;
    extern s32 lbl_80570340;
    extern s32 lbl_80570344;
    extern s32 lbl_8057036C;
    s32 one = 1;

    lbl_80570340 = one;
    if (lbl_80570330 == 0) {
        OSRegisterShutdownFunction(lbl_80417548);
        lbl_80570330 = one;
    }
    if (fn_802CFC80() != 0) {
        lbl_8057036C = 0;
        lbl_8056F644 = -1;
        lbl_80570344 = 0x32;
        fn_802C1730();
    }
}

void fn_802C1A00(void) {
    M2C_UNK fn_802D02D0();
    fn_802D02D0();
}

void fn_802C1A10(void) {
    M2C_UNK fn_802D0380();
    fn_802D0380();
}

void fn_802C1A20(void) {
    M2C_UNK fn_802D0120();
    fn_802D0120();
}

void fn_802C1A30(void) {
    M2C_UNK fn_802CFDA0();
    fn_802CFDA0();
}

void fn_802C1A40(void) {
    M2C_UNK fn_802CFDF0();
    fn_802CFDF0();
}

void fn_802C1A50(void) {
    M2C_UNK fn_802D0020();
    fn_802D0020();
}

u8 fn_802C1A60(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = M2C_FIELD(p, u8 *, 0x983);
    OSRestoreInterrupts();
    return temp_r31;
}

u8 fn_802C1AB0(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037C;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037C;
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_802C1AF0(s32 arg0,s32 arg1){
 M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 fn_802D2AD0(u32); void btm_remove_acl(void*);
 u8 address[6];void *p=lbl_804A6CD0[arg0];s32 level,status;u8 id;void *src;
 if(arg1==0){M2C_FIELD(p,s32*,0x8dc)=1;if(M2C_FIELD(p,void(**)(s32),0x8a4))M2C_FIELD(p,void(**)(s32),0x8a4)(arg0);}
 else{level=OSDisableInterrupts();status=M2C_FIELD(p,s32*,0x8bc);OSRestoreInterrupts(level);
 if(status!=-1){p=lbl_804A6CD0[arg0];level=OSDisableInterrupts();p=(void*)(u32)M2C_FIELD(p,u8*,0x8c3);OSRestoreInterrupts(level);src=(void*)fn_802D2AD0((u32)p);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}}
}

void fn_802C1BC0(s32 arg0,s32 arg1) {
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);s32 fn_802D2AD0(u32);void btm_remove_acl(void*);
u8 address[6];s32 level,status;u8 id;void *q;void *q2;void *src;void *p=lbl_804A6CD0[arg0];
if(arg1){
level=OSDisableInterrupts();M2C_FIELD(p,u8*,0x160)=0;M2C_FIELD(p,u8*,0x161)=0;memset(M2C_FIELD(p,void**,0x164),0,M2C_FIELD(p,s32*,0x168)*48);OSRestoreInterrupts(level);
q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();status=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(status!=-1){q2=lbl_804A6CD0[arg0];level=OSDisableInterrupts();id=M2C_FIELD(q2,u8*,0x8C3);OSRestoreInterrupts(level);src=(void*)fn_802D2AD0(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}

#pragma global_optimizer off
void fn_802C1CB0(s32 arg0,s32 arg1) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
s32 fn_802C6C10(void*,u32,u8,s32);
void fn_802CC980(s32,...);
extern char lbl_8041760C[],lbl_80417644[],lbl_8056F658[4];
WudCommand7200 copy0,cmd0,copy1,cmd1,copy2,cmd2,copy3,cmd3,copy4,cmd4,copy5,cmd5;
u32 address2,address3,address4;
u16 size2,size3,size4;
u16 size;
s32 level,inner;
u8 *p=lbl_804A6CD0[arg0];
s32 address;
u8 mask;
s8 count0,countLast,count1,count2,count3;
s32 levelLast;
s32 pos,end,diff,equal;
if(arg1==-1)return;
level=OSDisableInterrupts();
M2C_FIELD(p,s32*,0x8E0)=arg1==0;
M2C_FIELD(p,s32*,0x8BC)=0;
OSRestoreInterrupts(level);
size=0x2A;if(arg1==0)size=0x14;
address=-(arg1==0)&0x176C;
fn_802CC980((s32)lbl_8041760C,M2C_FIELD(p,s32*,0x8E0)?lbl_8056F658:lbl_80417644);
mask=(p[0x8C1]==3)?1:(1<<arg0);
fn_802C6C10(p+0x160,0,p[0x98E],(s32)fn_802C1BC0);
cmd0.length=1;cmd0.data[0]=0;cmd0.command=0x1A;cmd0.callback=fn_802C1BC0;
copy0=cmd0;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count0=p[0x161]-p[0x160];if(count0<0)count0+=M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)count0){OSRestoreInterrupts(level);}else {
memset((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,&copy0,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;
p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(level);}
cmd1.data[0]=(mask<<4)&0xF0;cmd1.length=1;cmd1.command=0x11;cmd1.callback=fn_802C1BC0;
copy1=cmd1;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count1=p[0x161]-p[0x160];if(count1<0)count1+=M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)count1){OSRestoreInterrupts(level);}else {
memset((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,&copy1,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;
p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(level);}
address2=0x2A;size2=0x38;cmd2.command=0x17;cmd2.length=6;cmd2.callback=fn_802C1BC0;
memcpy(cmd2.data,&address2,4);memcpy(cmd2.data+4,&size2,2);
cmd2.size=size2;cmd2.buffer=(s32)(p+0x934);cmd2.address=address2;
copy2=cmd2;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count2=p[0x161]-p[0x160];if(count2<0)count2+=M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)count2){OSRestoreInterrupts(level);}else {
memset((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,&copy2,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;
p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(level);}
address3=0x62;size3=0x38;cmd3.command=0x17;cmd3.length=6;cmd3.callback=fn_802C1BC0;
memcpy(cmd3.data,&address3,4);memcpy(cmd3.data+4,&size3,2);
cmd3.size=size3;cmd3.buffer=(s32)(p+0x934);cmd3.address=address3;
copy3=cmd3;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count3=p[0x161]-p[0x160];if(count3<0)count3+=M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)count3){OSRestoreInterrupts(level);}else {
memset((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,&copy3,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;
p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(level);}
address4=address;size4=size;cmd4.command=0x17;cmd4.length=6;cmd4.callback=fn_802C1AF0;
memcpy(cmd4.data,&address4,4);memcpy(cmd4.data+4,&size4,2);
cmd4.size=size4;cmd4.buffer=(s32)(p+0x934);cmd4.address=address4;
copy4=cmd4;
levelLast=OSDisableInterrupts();inner=OSDisableInterrupts();
countLast=p[0x161]-p[0x160];if(countLast<0)countLast+=M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)countLast){OSRestoreInterrupts(levelLast);}else {
memset((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,&copy4,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;
p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(levelLast);}
cmd5.command=0x15;cmd5.length=1;cmd5.data[0]=0;cmd5.callback=0;cmd5.unk28=0;
copy5=cmd5;
levelLast=OSDisableInterrupts();inner=OSDisableInterrupts();
countLast=p[0x161]-p[0x160];if(countLast<0)countLast+=M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)countLast){OSRestoreInterrupts(levelLast);}else {
memset((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(p,void**,0x164)+(s8)p[0x161]*0x30,&copy5,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;
p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(levelLast);}
}
#pragma global_optimizer reset

s32 fn_802C25B0(void *arg0) {
 s32 fn_802D2AD0(u32);
 s32 fn_8021864C(void*,void*,s32);
 s32 fn_802D2CC0(s32,s32);
 void fn_802D2C40(s32,s32);
 void btm_remove_acl(void*);
 extern u8 lbl_80417654[],lbl_80570370;
 u8 *p;
 s32 temp;
 s32 i;
 s32 var=-1;
 temp=fn_802D2AD0(M2C_FIELD(arg0,u8*,0x56));
 if(fn_8021864C(arg0,lbl_80417654,0x10)==0) {
  var=3;
  if(M2C_FIELD(lbl_804A6CD0[3],s32*,0x8D8)!=0) {
   btm_remove_acl((void*)temp);
   return -1;
  }
 } else {
  for(i=0,p=&lbl_80570370;i<4;i++,p++) {
   if(fn_802D2CC0(i,temp)!=0 && *p==0) { var=i; break; }
   if(*p==0 && var<0) var=i;
  }
 }
 if(fn_802D2CC0(var,temp)==0) fn_802D2C40(var,temp);
 *(&lbl_80570370+var)=1;
 return var;
}

#pragma dont_inline on
void fn_802C26D0(void *arg0,s32 arg1) {
extern u8 lbl_80417498[],lbl_804A7CE0[],lbl_80570370;
extern char lbl_8056F664[7],lbl_8056F65C[7];
void fn_802CC980(s32,...);s32 fn_802C25B0(void*);void fn_802C14B0(s32);s32 fn_8021864C(void*,void*,s32);s32 fn_802CC9D0(void);
void fn_802C1CB0(s32,s32);M2C_UNK fn_802BCB70(void);void fn_802C3830(s32,void*,u32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 peek,copy,cmd;u32 address;u16 size;
u8 *base=lbl_80417498;s32 chan;u8 id;
s32 level,inner;
struct CB { s8 v; } count, count2;
s32 pos,end;
id=M2C_FIELD(arg0,u8*,0x56);
fn_802CC980((s32)(base+0x1d0),arg1?lbl_8056F65C:lbl_8056F664);
if(arg1){u8 *p;
arg1=fn_802C25B0(arg0);if(arg1<0)return;
lbl_804A7CE0[id]=arg1;fn_802C14B0(arg1);p=lbl_804A6CD0[arg1];
if(fn_8021864C(arg0,base+0x1e4,16)==0){p[0x8c1]=0;M2C_FIELD(p,s32*,0x8b8)=0;}
else if(fn_8021864C(arg0,base+0x1bc,16)==0&&fn_802CC9D0()){p[0x8c1]=3;M2C_FIELD(p,s32*,0x8b8)=12;}
else{p[0x8c1]=251;M2C_FIELD(p,s32*,0x8b8)=0;}
p[0x8c3]=id;M2C_FIELD(p,s32*,0x8d8)=1;M2C_FIELD(p,s32*,0x8bc)=0;p[0x983]=100;p[0x986]=0;p[0x98d]=0;p[0x990]=p[0x8c1];
address=0x1770;size=1;cmd.command=0x17;cmd.length=6;cmd.callback=fn_802C1CB0;
memcpy(cmd.data,&address,4);memcpy(cmd.data+4,&size,2);
cmd.size=size;cmd.buffer=(s32)(p+0x934);cmd.address=address;copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count.v=p[0x161]-p[0x160];if(count.v<0)count.v=count.v+M2C_FIELD(p,s32*,0x168);OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)count.v)OSRestoreInterrupts(level);
else{
memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,&copy,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(level);
}
fn_802BCB70();
}else{u8 *p;
chan=((s8*)lbl_804A7CE0)[id];((s8*)lbl_804A7CE0)[id]=-1;
if(chan!=-1){
void (*callback)(s32,s32);
p=lbl_804A6CD0[chan];M2C_FIELD(p,s32*,0x8bc)=-1;
callback=M2C_FIELD(p,void(**)(s32,s32),0x89c);
if(callback)callback(chan,-1);else{callback=M2C_FIELD(p,void(**)(s32,s32),0x9a8);if(callback)callback(chan,-1);}
{s32 available;goto queue_test;
queue_body:
if(peek.callback)peek.callback(chan,-1);
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count2.v=p[0x161]-p[0x160];if(count2.v<0)count2.v=count2.v+M2C_FIELD(p,s32*,0x168);OSRestoreInterrupts(inner);
if(count2.v==0)OSRestoreInterrupts(level);
else{memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x160]*0x30,0,0x30);
pos=(s8)p[0x160];end=M2C_FIELD(p,s32*,0x168)-1;p[0x160]=pos==end?0:pos+1;OSRestoreInterrupts(level);}
queue_test:
level=OSDisableInterrupts();
count.v=p[0x161]-p[0x160];if(count.v<0)count.v=count.v+M2C_FIELD(p,s32*,0x168);OSRestoreInterrupts(level);
if(count.v==0)available=0;else{pos=OSDisableInterrupts();memcpy(&peek,M2C_FIELD(p,u8**,0x164)+(s8)p[0x160]*0x30,0x30);OSRestoreInterrupts(pos);available=1;}
if(available)goto queue_body;
}
fn_802CC980((s32)(base+0x1f8));
if(M2C_FIELD(p,void**,0x8ac))fn_802C3830(chan,M2C_FIELD(p,void**,0x8ac),M2C_FIELD(p,u32*,0x8b4));
fn_802C14B0(chan);*(&lbl_80570370+chan)=0;
callback=M2C_FIELD(p,void(**)(s32,s32),0x8a4);if(callback)callback(chan,-1);
}else fn_802CC980((s32)(base+0x210));
}
}
void fn_802C2B90(s32 arg0, s32 arg1) {
    char *fn_802C8BA0(u32, s32);
    void fn_802CC980(s32, ...);
    extern u8 lbl_804A7CE0[];
    extern char lbl_804176F0[];
    char *name;
    u32 id = lbl_804A7CE0[arg0];

    if (id < 4 && (name = fn_802C8BA0(id, arg1)) != NULL) {
        fn_802CC980((s32) lbl_804176F0, name);
    }
}

void fn_802C2BE0(s32 arg0,u32 arg1,s16 *arg2) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
if(arg2) {
switch(arg1) {
case 0:
arg2[0]=M2C_FIELD(p,s16 *,0x87A)-M2C_FIELD(p,s16 *,0x874);
arg2[1]=M2C_FIELD(p,s16 *,0x87C)-M2C_FIELD(p,s16 *,0x876);
arg2[2]=M2C_FIELD(p,s16 *,0x87E)-M2C_FIELD(p,s16 *,0x878);
break;
case 1:
arg2[0]=M2C_FIELD(p,s16 *,0x894)-M2C_FIELD(p,s16 *,0x88E);
arg2[1]=M2C_FIELD(p,s16 *,0x896)-M2C_FIELD(p,s16 *,0x890);
arg2[2]=M2C_FIELD(p,s16 *,0x898)-M2C_FIELD(p,s16 *,0x892);
break;
}
}
OSRestoreInterrupts(level);
}

void fn_802C2CC0(s32 arg0, s32 arg1) {
    extern void *lbl_804A6CD0[];
    void BTA_HhClose(u8);
    void *p = lbl_804A6CD0[arg0];

    if (arg1 != -1) {
        BTA_HhClose(M2C_FIELD(p, u8 *, 0x8C3));
    }
}

#pragma opt_propagation off
void fn_802C2CF0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_804A6CD0[];
    void fn_802D2C40(s32, s32);
    M2C_UNK fn_802C34A0(s32, s32, void (*)(s32, s32));
    M2C_UNK level;
    void *p2 = lbl_804A6CD0;
    void *p1;
    s32 status;
    s32 status2;
    u32 offset;

    offset = arg0 * 4;
    p1 = *(void **)((u8 *)p2 + offset);
    level = OSDisableInterrupts();
    status = M2C_FIELD(p1, s32 *, 0x8BC);
    OSRestoreInterrupts(level);
    if (status == -1) {
        return;
    }
    fn_802D2C40(arg0, 0);
    p2 = *(void **)((u8 *)p2 + offset);
    level = OSDisableInterrupts();
    status2 = M2C_FIELD(p2, s32 *, 0x8BC);
    OSRestoreInterrupts(level);
    if (status2 == -1) {
        return;
    }
    level = OSDisableInterrupts();
    if (M2C_FIELD(p2, u8 *, 0x986) != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(p2, u8 *, 0x986) = 1;
    OSRestoreInterrupts(level);
    fn_802C34A0(arg0, 0, fn_802C2CC0);
}
#pragma opt_propagation reset
s32 fn_802C2DB0(s32 chan, s32 *type) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 ret;
    M2C_UNK level = OSDisableInterrupts();

    if (type != NULL) {
        *type = p[0x8C1];
    }
    ret = *(s32 *)(p + 0x8BC);
    if (ret != -1) {
        if (p[0x8C1] == 0xFD) {
            ret = -1;
        } else if (*(s32 *)(p + 0x8DC) == 0) {
            ret = -2;
        }
    }
    OSRestoreInterrupts(level);
    return ret;
}

s32 fn_802C2E40(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    void OSReport(const char *, ...);
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570368;
    extern char lbl_80417708[];
    extern char lbl_8041773C[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    if (lbl_80570368 != 0) {
        OSReport(lbl_80417708);
        OSReport(lbl_8041773C);
    }
    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A8);
    *(s32 *)(p + 0x8A8) = val;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802C2ED0(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    void OSReport(const char *, ...);
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570368;
    extern char lbl_80417708[];
    extern char lbl_80417790[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    if (lbl_80570368 != 0) {
        OSReport(lbl_80417708);
        OSReport(lbl_80417790);
    }
    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A4);
    *(s32 *)(p + 0x8A4) = val;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802C2F60(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A0);
    *(s32 *)(p + 0x8A0) = val;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802C2FC0(s32 chan) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8B8);
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802C3010(s32 arg0,u32 arg1) {
extern void *lbl_804A6CD0[];
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 fn_802C6C10(void *,u32,u8,s32);
u8 *p;
s32 status,ready,level;
u32 current;
p=lbl_804A6CD0[arg0];
level=OSDisableInterrupts();
ready=M2C_FIELD(p,s32 *,0x8DC);
status=M2C_FIELD(p,s32 *,0x8BC);
current=M2C_FIELD(p,u32 *,0x8B8);
OSRestoreInterrupts(level);
if(status==-1) return -1;
if(ready==0) return -2;
if(current==arg1) return 0;
if(fn_802C6C10(p+0x160,arg1,p[0x98E],0)!=0) {
level=OSDisableInterrupts();M2C_FIELD(p,u32 *,0x8B8)=arg1;OSRestoreInterrupts(level);return 0;
}
return -2;
}

void fn_802C30D0(s32 arg0,s32 arg1) {
extern void *lbl_804A6CD0[];
void *p=lbl_804A6CD0[arg0];
void (*callback)(s32,s32)=M2C_FIELD(p,void (**)(s32,s32),0x988);
if(callback) callback(arg0,arg1);
M2C_FIELD(p,void **,0x988)=0;
M2C_FIELD(p,u8 *,0x98C)=0;
}

s32 fn_802C3130(s32 chan,s32 value,void (*cb)(s32,s32)) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
WudCommand7200 copy,cmd;
s8 count; s32 ready,result,level,inner,ok; u8 busy;
u8 *p=lbl_804A6CD0[chan];
inner=OSDisableInterrupts();ready=M2C_FIELD(p,s32*,0x8DC);result=M2C_FIELD(p,s32*,0x8BC);busy=p[0x98C];OSRestoreInterrupts(inner);
if(result!=-1) {
if(!ready || busy) result=-2;
else {
inner=OSDisableInterrupts();p[0x98C]=1;M2C_FIELD(p,void (**)(s32,s32),0x988)=cb;OSRestoreInterrupts(inner);
cmd.length=1;cmd.data[0]=0;cmd.command=0x15;cmd.callback=fn_802C30D0;cmd.unk28=value;
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=p[0x161]-p[0x160];if(count<0)count=count+M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==count){OSRestoreInterrupts(level);ok=0;}
else {
memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,&copy,0x30);
p[0x161]=(s8)p[0x161]==M2C_FIELD(p,s32*,0x168)-1?0:(s8)p[0x161]+1;
OSRestoreInterrupts(level);ok=1;
}
if(ok)result=0;else {result=-2;inner=OSDisableInterrupts();p[0x98C]=0;M2C_FIELD(p,void (**)(s32,s32),0x988)=0;OSRestoreInterrupts(inner);}
}
}
if(result!=0 && cb)cb(chan,result);
return result;
}

void fn_802C3350(s32 arg0,s32 arg1) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);extern s32 lbl_80570378;
void *p=lbl_804A6CD0[arg0];s32 level=OSDisableInterrupts();
if(M2C_FIELD(p,s32*,0x8BC)==-1){OSRestoreInterrupts(level);return;}
if(lbl_80570378==0 && (arg1!=0 || M2C_FIELD(p,s32*,0x8D4)!=1)){OSRestoreInterrupts(level);return;}
if((arg1==0 && M2C_FIELD(p,s32*,0x8D4)==0) || ((u32)arg1==1 && M2C_FIELD(p,s32*,0x8D4)==1)){OSRestoreInterrupts(level);return;}
M2C_FIELD(p,s32*,0x8D4)=arg1!=0;M2C_FIELD(p,s32*,0x8D0)=1;OSRestoreInterrupts(level);
}

void fn_802C3420(s32 arg0) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern s32 lbl_80570378;
    OSDisableInterrupts();
    lbl_80570378 = arg0;
    OSRestoreInterrupts();
}

s32 fn_802C3460(void) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
extern s32 lbl_80570378;
s32 level=OSDisableInterrupts();
s32 value=lbl_80570378;
OSRestoreInterrupts(level);return value;
}

s32 fn_802C34A0(s32 chan,s32 value,void (*cb)(s32,s32)) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
WudCommand7200 copy,cmd;
s32 result,ready,level,inner,ok; s8 count;
u8 *p=lbl_804A6CD0[chan];
inner=OSDisableInterrupts();result=M2C_FIELD(p,s32*,0x8BC);ready=M2C_FIELD(p,s32*,0x8DC);OSRestoreInterrupts(inner);
if(result!=-1) {
if(!ready) result=-2;
else {
cmd.data[0]=(value<<4)&0xF0;cmd.length=1;cmd.command=0x11;cmd.callback=cb;
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=p[0x161]-p[0x160];if(count<0)count=count+M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==count){OSRestoreInterrupts(level);ok=0;}
else {
memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,&copy,0x30);
p[0x161]=(s8)p[0x161]==M2C_FIELD(p,s32*,0x168)-1?0:(s8)p[0x161]+1;
OSRestoreInterrupts(level);ok=1;
}
result=ok?0:-2;
}
}
if(result!=0 && cb)cb(chan,result);
return result;
}

s32 fn_802C3690(s32 arg0) {
s32 SCCheckStatus(void);void fn_803587B0(s32);s32 fn_803590F0(u8);s32 fn_80359020(s32);
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
extern s32 lbl_80570378;extern u8 lbl_80570377;
s32 enabled,result,level;
u8 mode;
if(SCCheckStatus()!=0) return 0;
level=OSDisableInterrupts();
mode=lbl_80570377;enabled=lbl_80570378!=0;
OSRestoreInterrupts(level);
result=fn_803590F0(mode)&1;
result &= fn_80359020(enabled);
if(result) fn_803587B0(arg0);
else if(arg0) ((void (*)(s32))arg0)(2);
return result;
}

void fn_802C3740(s32 arg0,void *arg1) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);
u8 *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
u8 *src=p+0xA0+(u8)(p[0x8C8]==0)*0x60;
s32 len;
switch(M2C_FIELD(p,u32 *,0x8B8)) {
case 3: case 4: case 5: len=0x32; break;
case 6: case 7: case 8: case 11: case 15: len=0x36; break;
case 10: len=0x2E; break;
case 12: len=0x34; break;
case 13: case 14: len=0x4A; break;
case 9: len=0x5A; break;
default: len=0x2A; break;
}
if((s8)src[0x29]!=0) len=0x2A;
memcpy(arg1,src,len);
OSRestoreInterrupts(level);
}

#pragma global_optimizer off
void fn_802C3830(s32 chan,void *buffer,u32 count) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK memset(void*,s32,s32);
 s32 status;
 s32 size;
 u8 *state;
 s32 level;
 u32 i;
 state=lbl_804A6CD0[chan];
 level=OSDisableInterrupts();
 status=-4;
 if(M2C_FIELD(state,s32*,0x8BC)==-1)status=-1;
 switch(M2C_FIELD(state,u32*,0x8B8)) {
 case 3:case 4:case 5:size=0x32;break;
 case 6:case 7:case 8:case 11:case 15:size=0x36;break;
 case 10:size=0x2E;break;
 case 12:size=0x34;break;
 case 13:case 14:size=0x4A;break;
 case 9:size=0x5A;break;
 default:size=0x2A;break;
 }
 if(buffer) {
 memset(buffer,0,size*count);
 for(i=0;i<count;i++) ((u8*)buffer+i*size)[0x29]=status;
 M2C_FIELD(state,s32*,0x8B0)=-1;
 M2C_FIELD(state,u32*,0x8B4)=count;
 }
 M2C_FIELD(state,void**,0x8AC)=buffer;
 OSRestoreInterrupts(level);
}
#pragma global_optimizer reset
void fn_802C39E0(s32 arg0) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 u8 *p=lbl_804A6CD0[arg0]; s32 level=OSDisableInterrupts();
 u8 *q=p+(u8)(p[0x8C8]==0)*0x60;
 u16 v; u32 type;
 v=M2C_FIELD(q,u16*,0xA0);
 if((v&3)==3) M2C_FIELD(q,u16*,0xA0)=v&~2;
 v=M2C_FIELD(q,u16*,0xA0);
 if((v&12)==12) M2C_FIELD(q,u16*,0xA0)=v&~4;
 type=M2C_FIELD(p,u32*,0x8B8);
 if(type-6<=2 || type==11 || type==15) {
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x8002)==0x8002) M2C_FIELD(q,u16*,0xCA)=v&0x7FFF;
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x4001)==0x4001) M2C_FIELD(q,u16*,0xCA)=v&~0x4000;
 }
 if(M2C_FIELD(p,u32*,0x8B8)==10) {
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x8002)==0x8002) M2C_FIELD(q,u16*,0xCA)=v&0x7FFF;
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x4001)==0x4001) M2C_FIELD(q,u16*,0xCA)=v&~0x4000;
 }
 OSRestoreInterrupts(level);
}

void fn_802C3B00(s32 arg0) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);
u8 *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
u8 *src=p+0xA0+(u8)(p[0x8C8]==0)*0x60;
s32 len;
switch(M2C_FIELD(p,u32 *,0x8B8)) {
case 3: case 4: case 5: len=0x32; break;
case 6: case 7: case 8: case 11: case 15: len=0x36; break;
case 10: len=0x2E; break;
case 12: len=0x34; break;
case 13: case 14: len=0x4A; break;
case 9: len=0x5A; break;
default: len=0x2A; break;
}
if(M2C_FIELD(p,void**,0x8AC)) {
void *dst;
M2C_FIELD(p,u32*,0x8B0)++;
if(M2C_FIELD(p,u32*,0x8B0)>=M2C_FIELD(p,u32*,0x8B4)) M2C_FIELD(p,u32*,0x8B0)=0;
dst=(u8*)M2C_FIELD(p,void**,0x8AC)+M2C_FIELD(p,u32*,0x8B0)*len;
if((s8)src[0x29]!=0) len=0x2A;
memcpy(dst,src,len);
}
if(M2C_FIELD(p,void (**)(s32),0x8A8)) M2C_FIELD(p,void (**)(s32),0x8A8)(arg0);
M2C_FIELD(p,u16*,0x984)++;
OSRestoreInterrupts(level);
}

s32 fn_802C3C40(s32 chan) {
 M2C_UNK OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts();
 extern void *lbl_804A6CD0[];
 void *p=lbl_804A6CD0[chan];
 s32 ret;
 OSDisableInterrupts();
 ret=M2C_FIELD(p,s32 *,0x83C);
 OSRestoreInterrupts();
 return ret;
}

#pragma push
#pragma dont_inline off
s32 fn_802C3C90(s32 chan, u32 mode, void (*callback)(s32, s32)) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    extern u8 lbl_80570377;
    u8 sens[7] = {0x00, 0x00, 0xD0, 0x07, 0x40, 0x0C, 0x0E};
    u8 *p = lbl_804A6CD0[chan];
    s32 level;
    s32 attached;
    s32 enabled;
    s32 status;

    level = OSDisableInterrupts();
    attached = *(s32 *)(p + 0x83C);
    status = *(s32 *)(p + 0x8BC);
    enabled = *(s32 *)(p + 0x8DC);
    OSRestoreInterrupts(level);
    if (status != -1) {
        if (enabled == 0) {
            status = -2;
        } else if (mode == 0) {
            if (attached == 0) {
                status = 0;
            } else {
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 5) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    WudCmdL802C(p, 0x19, 4, 0);
                    WudWriteByte802C(p, 1, 0x04A20001, 0);
                    WudWriteByte802C(p, 0, 0x04A20009, 0);
                    WudSimpleCmd802C(p, 0x14, 0, 0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
            }
        } else {
            switch (mode) {
            case 1:
            case 5:
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 7) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    WudCmdL802C(p, 0x14, 4, 0);
                    WudCmdL802C(p, 0x19, 4, 0);
                    WudWriteByte802C(p, 1, 0x04A20009, 0);
                    WudWriteByte802C(p, 0x80, 0x04A20001, 0);
                    sens[4] = lbl_80570377;
                    WudWriteRegV802C(p, sens, 7, 0x04A20001, 0);
                    WudSimpleCmd802C(p, 0x19, 0, 0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
                break;
            case 2:
                if (WudTryCmd802C(p, 0x19, 4, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            case 3:
                if (WudTryCmd802C(p, 0x19, 0, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            case 4:
                if (WudTryWriteByte802C(p, 1, 0x04A20008, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            }
        }
    }
    if (callback) callback(chan, status);
    return status;
}
#pragma pop

u8 fn_802C5290(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80570377;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_80570377;
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_802C52D0(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80570377;
    u32 v;
    M2C_UNK level;

    level = OSDisableInterrupts();
    v = arg0;
    if (arg0 == 0) {
        v = 0;
    }
    if (arg0 >= 0x7F) {
        v = 0x7F;
    }
    lbl_80570377 = v;
    OSRestoreInterrupts(level);
}

#pragma dont_inline off
s32 fn_802C5320(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u8 fn_802D0060(void);
    s32 fn_802D2BF0(void);
    s32 level;
    u8 *p = lbl_804A6CD0[chan];
    u8 busy;
    u8 state;
    u8 link;
    s8 queued;
    u16 credits;
    u8 pending;
    s32 quality;

    level = OSDisableInterrupts();
    busy = p[0x8CD];
    state = p[0x8C1];
    link = fn_802D0060();
    queued = WudQueueCount802C(p);
    WudPoke802C(chan);
    credits = WudCredits802C(chan);
    pending = p[0x8CF];
    quality = fn_802D2BF0();
    OSRestoreInterrupts(level);

    if (busy != 0 || credits > 3 || link == 10 || link >= (u8)quality * 2 + 2 ||
        state == 0xFF || queued >= 0x15 || pending >= 1) {
        return 1;
    }
    return 0;
}
s32 fn_802C5460(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    s32 fn_802C5320(s32);
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    s32 a;
    s32 b;

    OSDisableInterrupts();
    a = M2C_FIELD(p, s32 *, 0x8BC);
    b = M2C_FIELD(p, s32 *, 0x8DC);
    OSRestoreInterrupts();
    if (a == -1 || b == 0 || fn_802C5320(chan) != 0) {
        return 0;
    }
    return 1;
}

s32 fn_802C54F0(s32 chan, void *data, s32 size)
{
  s32 OSDisableInterrupts(void);
  M2C_UNK OSRestoreInterrupts(s32);
  s32 fn_802C5320(s32);
  M2C_UNK memcpy(void *, void *, s32);
  M2C_UNK memset(void *, s32, s32);
  WudCommand7200 copy;
  WudCommand7200 cmd;
  u8 *p = lbl_804A6CD0[chan];
  s32 result;
  s32 ready;
  s32 level;
  s32 inner;
  s32 ok;
  s8 count;
  inner = OSDisableInterrupts();
  result = M2C_FIELD(p, s32 *, 0x8bc);
  ready = M2C_FIELD(p, s32 *, 0x8dc);
  OSRestoreInterrupts(inner);
  if (result == (-1))
  {
    return -1;
  }
  if (!ready)
  {
    return -2;
  }
  if (fn_802C5320(chan))
  {
    return -2;
  }
  cmd.command = 0x18;
  cmd.length = 0x15;
  cmd.data[0] = (size << 3) & 0xf8;
  cmd.callback = 0;
  memcpy(cmd.data + 1, data, size);
  copy = cmd;
  level = OSDisableInterrupts();
  inner = OSDisableInterrupts();
  count = p[0x161] - p[0x160];
  if (count < 0)
  {
    count = count + (M2C_FIELD(p, s32 *, 0x168));
  }
  OSRestoreInterrupts(inner);
  if (((u32) ((M2C_FIELD(p, s32 *, 0x168)) - 1)) == count)
  {
    OSRestoreInterrupts(level);
    ok = 0;
  }
  else
  {
    memset((M2C_FIELD(p, u8 **, 0x164)) + (((s8) p[0x161]) * 0x30), 0, 0x30);
    memcpy((M2C_FIELD(p, u8 **, 0x164)) + (((s8) p[0x161]) * 0x30), &copy, 0x30);
    p[0x161] = (((s8) p[0x161]) == ((M2C_FIELD(p, s32 *, 0x168)) - 1)) ? (0) : (((s8) p[0x161]) + 1);
    OSRestoreInterrupts(level);
    ok = 1;
  }
  if (!ok)
  {
    return -2;
  }
  inner = OSDisableInterrupts();
  p[0x8cf]++;
  OSRestoreInterrupts(inner);
  return 0;
}

u8 fn_802C5700(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037D;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037D;
    OSRestoreInterrupts();
    return temp_r31;
}

s32 fn_802C5740(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    s32 ret;

    OSDisableInterrupts();
    ret = M2C_FIELD(p, s32 *, 0x838);
    OSRestoreInterrupts();
    return ret;
}

u8 fn_802C5790(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    u8 ret;

    OSDisableInterrupts();
    if (M2C_FIELD(p, s32 *, 0x838) != 0) {
        ret = M2C_FIELD(p, u8 *, 0x8CB);
    } else {
        ret = 0;
    }
    OSRestoreInterrupts();
    return ret;
}

void fn_802C57F0(s32 chan) {
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];

    p[0x8CB] = p[0x8CC];
    p[0x994] = 0;
    M2C_FIELD(p, s32 *, 0x838) = (p[0x8CC] != 0);
}

#pragma push
#pragma dont_inline off
s32 fn_802C5830(s32 chan, u8 mode, void (*callback)(s32, s32)) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u8 *p = lbl_804A6CD0[chan];
    s32 level;
    s32 attached;
    s32 enabled;
    u8 cur;
    s32 status;
    level = OSDisableInterrupts();
    attached = *(s32 *)(p + 0x838);
    cur = p[0x8CC];
    status = *(s32 *)(p + 0x8BC);
    enabled = *(s32 *)(p + 0x8DC);
    OSRestoreInterrupts(level);
    if (status != -1) {
        if (enabled == 0) {
            status = -2;
        } else if (mode == 0) {
            if (attached == 0) {
                status = 0;
            } else {
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 3) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    p[0x8CC] = mode;
                    WudSimpleCmd802C(p, 0x13, 0, 0);
                    WudCmd1A802C(p, 0, (void (*)(s32, s32))fn_802C57F0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
            }
        } else if (mode != cur) {
            level = OSDisableInterrupts();
            if ((u32)(WudQueueCount802C(p) + 8) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                p[0x8CC] = mode;
                p[0x994] = 1;
                WudSpeakerOnCmd802C(p, 4);
                WudCmd1A802C(p, 4, 0);
                WudWriteByte802C(p, 1, 0x04B00030, 0);
                WudWriteRegV802C(p, lbl_803D7B20 + (lbl_8057037D - 1) * 9, 9, 0x04B00000, 0);
                WudWriteRegV802C(p, lbl_803D7B50 + (lbl_8057037D - 1) * 2, 2, 0x04B0001A, 0);
                WudWriteByte802C(p, mode, 0x04B00033, 0);
                WudWriteByte802C(p, 8, 0x04B00030, (void (*)(s32, s32))fn_802C57F0);
                WudFinalCmd802C(p, callback);
                OSRestoreInterrupts(level);
                return 0;
            }
            status = -2;
            OSRestoreInterrupts(level);
        }
    }
    if (callback) callback(chan, status);
    return status;
}
#pragma pop

s32 fn_802C68B0(s32 chan, s32 arg1, void (*cb)(s32, s32)) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 fn_802CC7E0(s32, s32, s32, s32, void (*)(s32, s32));
s32 fn_802CC9D0(void);
extern void *lbl_804A6CD0[];
u8 *p = lbl_804A6CD0[chan];
M2C_UNK level;
s32 connected, ret;
u8 buf[7];
s8 n;
level = OSDisableInterrupts();
ret = M2C_FIELD(p, s32 *, 0x8bc);
connected = M2C_FIELD(p, s32 *, 0x8dc);
OSRestoreInterrupts(level);
if (ret == -1) goto done;
if (connected == 0 || fn_802CC9D0() == 0) { ret = -2; goto done; }
buf[2] = 0xaa; buf[1] = 0xaa; buf[0] = 0xaa; buf[3] = 0x55;
buf[6] = arg1; buf[5] = arg1; buf[4] = arg1;
level = OSDisableInterrupts();
switch (arg1) {
case 0xaa:
n = WudQueueCount802C(p);
if ((u32)(n + 4) <= (u32)(M2C_FIELD(p, s32 *, 0x168) - 1)) {
fn_802CC7E0(chan, (s32)buf, 7, 0xf1, 0);
fn_802CC7E0(chan, (s32)buf, 1, 0xf1, 0);
fn_802CC7E0(chan, (s32)buf, 1, 0xf1, 0);
fn_802CC7E0(chan, (s32)buf, 1, 0xf1, cb);
OSRestoreInterrupts(level);
return 0;
}
ret = -2;
break;
case 0x55:
ret = fn_802CC7E0(chan, (s32)buf, 7, 0xf1, cb);
if (ret == 0) { OSRestoreInterrupts(level); return 0; }
break;
case 0:
ret = fn_802CC7E0(chan, (s32)buf, 1, 0xf1, cb);
if (ret == 0) { OSRestoreInterrupts(level); return 0; }
break;
default:
ret = -2;
break;
}
OSRestoreInterrupts(level);
done:
if (cb != NULL) cb(chan, ret);
return ret;
}

s32 fn_802C6AC0(s32 arg0,void *arg1,s32 arg2,void (*arg3)(s32,s32)) {
 s32 fn_802CC9D0();
 s32 fn_802CC8B0(s32,s32,s32,s32,void (*)(s32,s32));
 if(((u16)(arg2+0xFFE0)<=3U || (u16)(arg2+0xFF0F)<=4U) && fn_802CC9D0()!=0)
 return fn_802CC8B0(arg0,(s32)arg1,1,arg2,arg3);
 return -2;
}

s32 fn_802C6B60(s32 arg0,void *arg1,s32 arg2,s32 arg3,void (*arg4)(s32,s32)) {
 s32 fn_802CC9D0();
 s32 fn_802CC8B0(s32,s32,s32,s32,void (*)(s32,s32));
 if((((u32)arg2>=0x24U && (s32)(arg2+arg3-1)<0x40) || ((u32)arg2>=0x50U && (s32)(arg2+arg3-1)<0x70)) && fn_802CC9D0()!=0)
 return fn_802CC8B0(arg0,(s32)arg1,arg3,arg2,arg4);
 return -2;
}

void fn_802C6C00(void) {
    M2C_UNK fn_802CF090();
    fn_802CF090();
}

s32 fn_802C6C10(void *arg0,u32 arg1,u8 arg2,s32 arg3) {
WudCommand7200 cmd;
cmd.command=0x12;
cmd.length=2;
cmd.data[0]=arg2?0:4;
cmd.callback=(void (*)(s32,s32))arg3;
switch(arg1) {
case 0:cmd.data[1]=48;break;
case 1:cmd.data[1]=49;break;
case 2:cmd.data[1]=51;break;
case 3:cmd.data[1]=50;break;
case 4:cmd.data[1]=53;break;
case 5:cmd.data[1]=55;break;
case 6:cmd.data[1]=50;break;
case 7:cmd.data[1]=53;break;
case 8:cmd.data[1]=55;break;
case 9:cmd.data[1]=62;break;
case 10:cmd.data[1]=50;break;
case 11:cmd.data[1]=55;break;
case 15:cmd.data[1]=55;break;
case 12:cmd.data[1]=52;break;
case 13:cmd.data[1]=53;break;
case 14:cmd.data[1]=61;break;
}
return WudPush6E80(arg0,cmd);
}

#pragma global_optimizer reset
s32 fn_802C6E80(void *arg0,s32 arg1,s32 arg2,void (*arg3)(s32,s32)) {
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 copy,cmd;
s32 address;
u8 one,value;
s32 level; s8 count; s32 inner; s8 pos; s32 end;
value=arg1;address=arg2;one=1;
cmd.command=0x16;cmd.length=0x15;cmd.callback=arg3;
memcpy(cmd.data,&address,4);memcpy(cmd.data+4,&one,1);memcpy(cmd.data+5,&value,1);
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=M2C_FIELD(arg0,u8*,1)-M2C_FIELD(arg0,u8*,0);
if(count<0) count=count+M2C_FIELD(arg0,s32*,8);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(arg0,s32*,8)-1)==(u32)count){OSRestoreInterrupts(level);return 0;}
memset((u8*)M2C_FIELD(arg0,void**,4)+M2C_FIELD(arg0,s8*,1)*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(arg0,void**,4)+M2C_FIELD(arg0,s8*,1)*0x30,&copy,0x30);
pos=M2C_FIELD(arg0,s8*,1);end=M2C_FIELD(arg0,s32*,8)-1;
M2C_FIELD(arg0,s8*,1)=pos==end?0:pos+1;
OSRestoreInterrupts(level);return 1;
}
s32 fn_802C7200(void *arg0,s32 arg1,s32 arg2,s32 arg3,void (*cb)(s32,s32)) {
M2C_UNK memcpy(void *,void *,s32);
M2C_UNK memset(void *,s32,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 command;
WudCommand7200 copy;
u16 size=arg2;
s32 address=arg3;
s32 level;
s32 count;
s32 inner;
command.command=0x17;
command.length=6;
command.callback=cb;
memcpy(command.data,&address,4);
memcpy(command.data+4,&size,2);
command.size=size;
command.buffer=arg1;
command.address=address;
copy=command;
level=OSDisableInterrupts();
inner=OSDisableInterrupts();
count=(s8)(M2C_FIELD(arg0,u8*,1)-M2C_FIELD(arg0,u8*,0));
if(count<0)count=(s8)(count+M2C_FIELD(arg0,s32*,8));
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(arg0,s32*,8)-1)==count) {OSRestoreInterrupts(level);return 0;}
memset((u8*)M2C_FIELD(arg0,void **,4)+M2C_FIELD(arg0,s8*,1)*0x30,0,0x30);
memcpy((u8*)M2C_FIELD(arg0,void **,4)+M2C_FIELD(arg0,s8*,1)*0x30,&copy,0x30);
M2C_FIELD(arg0,s8*,1)=M2C_FIELD(arg0,s8*,1)==M2C_FIELD(arg0,s32*,8)-1?0:M2C_FIELD(arg0,s8*,1)+1;
OSRestoreInterrupts(level);
return 1;
}

void fn_802C73B0(void *arg0) {
 s32 OSDisableInterrupts();
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK memset();
 s32 state=OSDisableInterrupts();
 M2C_FIELD(arg0,u8 *,0)=0;
 M2C_FIELD(arg0,u8 *,1)=0;
 memset(M2C_FIELD(arg0,void **,4),0,M2C_FIELD(arg0,s32 *,8)*0x30);
 OSRestoreInterrupts(state);
}

#pragma push
#pragma auto_inline off
void fn_802C7410(s32 arg0) {
    extern s32 lbl_80570368;
    lbl_80570368 = arg0;
}

static inline void fn_802C7420_finish(s32 chan, u8 status, u8 *p) {
    void (*cb)(s32);

    p[0x8C1] = status;
    p[0x990] = status;
    p[0x991] = 0;
    cb = M2C_FIELD(p, void (**)(s32), 0x8A0);
    if (cb != NULL) {
        cb(chan);
    }
}

#pragma push
#pragma dont_inline on
void fn_802C7420(s32 chan, s32 result) {
    s32 fn_802C6C10(void *, u32, u8, s32);
    s32 fn_802C6E80(void *, s32, s32, void (*)(s32, s32));
    s32 fn_802C7200(void *, s32, s32, s32, void (*)(s32, s32));
    void fn_802CC980(s32, ...);
    extern u8 lbl_80570390[4];
    extern u8 lbl_80417940[];
    u8 *p = lbl_804A6CD0[chan];
    u8 status;

    if (result == 0) {
        return;
    }
    fn_802C73B0(p + 0x5EC);
    p[0x98D] = 0;
    if (result == -1) {
        status = 0xFD;
    } else if (M2C_FIELD(p, s32 *, 0x840) != 0) {
        if (lbl_80570390[chan]++ < 0x20) {
            p = lbl_804A6CD0[chan];
            fn_802C73B0(p + 0x5EC);
            fn_802C6C10(p + 0x5EC, M2C_FIELD(p, u32 *, 0x8B8), p[0x98E], (s32)fn_802C7420);
            p[0x98D] = 1;
            fn_802C6E80(p + 0x5EC, 0x55, 0x04A400F0, fn_802C7420);
            fn_802C6E80(p + 0x5EC, 0, 0x04A400FB, fn_802C7420);
            fn_802C7200(p + 0x5EC, (s32)(p + 0x934), 6, 0x04A400FA, fn_802C7420);
            return;
        }
        status = 0xFC;
    } else {
        fn_802CC980((s32)lbl_80417940);
        fn_802C6C10(p + 0x5EC, M2C_FIELD(p, u32 *, 0x8B8), p[0x98E], 0);
        return;
    }
    p[0x8C1] = status;
    p[0x990] = status;
    p[0x991] = 0;
    if (M2C_FIELD(p, void (**)(s32,u8), 0x8A0) != NULL) {
        M2C_FIELD(p, void (**)(s32,u8), 0x8A0)(chan,status);
    }
}

#pragma push
#pragma dont_inline off
void fn_802C7580(s32 arg0,s32 arg1) {
f64 fn_80223C80(f64);f64 fn_80224500(f64);
void fn_802CC980(s32,...);
extern const u32 lbl_805752D0,lbl_805752D4,lbl_805752D8,lbl_805752DC;
extern const f32 lbl_805752E0,lbl_805752E4,lbl_805752E8,lbl_805752EC,lbl_805752F8,lbl_805752FC,lbl_80575308,lbl_8057530C,lbl_80575310;
extern const f64 lbl_805752F0,lbl_80575300;
WpadIRCalibrationPoint points[4];
f32 x[4],y[4],angles[4],nominal[4];
s16 dx[4],dy[4];
u8 *state,*data;u8 i,k;
s32 sum,j,start;u8 *block;
f32 offY,offX,base,angleY,angleX;
f32 *cal;u8 *msg;
state=lbl_804A6CD0[arg0];
msg=(u8*)lbl_804178C0;
cal=lbl_804AA400;
*(u32*)dx=lbl_805752D0;*(u32*)dy=lbl_805752D8;
data=M2C_FIELD(state,u8**,0x974);
M2C_FIELD(state,s16*,0x854)=dx[0];M2C_FIELD(state,s16*,0x856)=dy[0];M2C_FIELD(state,u16*,0x858)=state[0x8CA];state[0x85a]=0;
M2C_FIELD(state,s16*,0x85c)=dx[1];M2C_FIELD(state,s16*,0x85e)=dy[1];M2C_FIELD(state,u16*,0x860)=state[0x8CA];state[0x862]=1;
*((u32*)dx+1)=lbl_805752D4;*((u32*)dy+1)=lbl_805752DC;
M2C_FIELD(state,s16*,0x864)=dx[2];M2C_FIELD(state,s16*,0x866)=dy[2];M2C_FIELD(state,u16*,0x868)=state[0x8CA];state[0x86a]=2;
M2C_FIELD(state,s16*,0x86c)=dx[3];M2C_FIELD(state,s16*,0x86e)=dy[3];M2C_FIELD(state,u16*,0x870)=state[0x8CA];state[0x872]=3;
M2C_FIELD(state,s16*,0x874)=0x212;
M2C_FIELD(state,s16*,0x876)=0x212;
M2C_FIELD(state,s16*,0x878)=0x212;
M2C_FIELD(state,s16*,0x87a)=0x27C;
M2C_FIELD(state,s16*,0x87c)=0x27C;
M2C_FIELD(state,s16*,0x87e)=0x27C;
state[0x881]=0;state[0x880]=0;
if(!arg1){
if(!M2C_FIELD(state,s32*,0x8e0)){
for(i=0;i<2;i++){
sum=0;start=(u8)i*11;for(j=start;j<start+10;j++)sum+=data[j];block=data+start;
if((u8)(sum+0x55)==block[10]){
fn_802CC980((s32)(msg+0xAC));
points[0].x=(s16)((s16)block[0]|((block[2]<<4)&0x300));points[0].y=0x2FF-(s16)((s16)block[1]|((block[2]<<2)&0x300));points[0].size=state[0x8CA];points[0].index=0;
points[1].x=(s16)((s16)block[3]|((block[2]<<8)&0x300));points[1].y=0x2FF-(s16)((s16)block[4]|((block[2]<<6)&0x300));points[1].size=state[0x8CA];points[1].index=1;
points[2].x=(s16)((s16)block[5]|((block[7]<<4)&0x300));points[2].y=0x2FF-(s16)((s16)block[6]|((block[7]<<2)&0x300));points[2].size=state[0x8CA];points[2].index=2;
points[3].x=(s16)((s16)block[8]|((block[7]<<8)&0x300));points[3].y=0x2FF-(s16)((s16)block[9]|((block[7]<<6)&0x300));points[3].size=state[0x8CA];points[3].index=3;
{WpadIRCalibrationPoint *p=points;for(j=0;j<4;j++,p++){
if(p->x<512 && p->y<384){M2C_FIELD(state,s16*,0x854)=p->x;M2C_FIELD(state,s16*,0x856)=p->y;M2C_FIELD(state,u16*,0x858)=p->size;state[0x85a]=p->index;}
if(p->x>512 && p->y<384){M2C_FIELD(state,s16*,0x85c)=p->x;M2C_FIELD(state,s16*,0x85e)=p->y;M2C_FIELD(state,u16*,0x860)=p->size;state[0x862]=p->index;}
if(p->x>512 && p->y>384){M2C_FIELD(state,s16*,0x864)=p->x;M2C_FIELD(state,s16*,0x866)=p->y;M2C_FIELD(state,u16*,0x868)=p->size;state[0x86a]=p->index;}
if(p->x<512 && p->y>384){M2C_FIELD(state,s16*,0x86c)=p->x;M2C_FIELD(state,s16*,0x86e)=p->y;M2C_FIELD(state,u16*,0x870)=p->size;state[0x872]=p->index;}
}}
break;
}else fn_802CC980((s32)(msg+0xC0));
}
}else fn_802CC980((s32)(msg+0xD8));
offY=lbl_805752E0;offX=offY;
for(i=0;i<4;i++){
x[(u8)i]=(f32)M2C_FIELD((state+(u8)i*8),s16*,0x854);y[(u8)i]=(f32)M2C_FIELD((state+(u8)i*8),s16*,0x856);
offX+=(f32)(M2C_FIELD((state+(u8)i*8),s16*,0x854)-dx[(u8)i]);
offY+=(f32)(M2C_FIELD((state+(u8)i*8),s16*,0x856)-dy[(u8)i]);
fn_802CC980((s32)(msg+0x11C),x[(u8)i],y[(u8)i]);
}
offX*=lbl_805752E4;offY*=lbl_805752E4;
base=(f32)fn_80223C80(lbl_805752F0);
angleX=(f32)fn_80223C80((lbl_805752E8+offX)/lbl_805752EC)-base;
base=(f32)fn_80223C80(lbl_80575300);
angleY=(f32)fn_80223C80((lbl_805752F8+offY)/lbl_805752FC)-base;
cal[arg0]=lbl_805752EC*(lbl_80575308*(f32)fn_80224500(angleX));
lbl_804AA410[arg0]=lbl_805752FC*(lbl_80575308*(f32)fn_80224500(angleY));
fn_802CC980((s32)(msg+0x130),offX,offY);
fn_802CC980((s32)(msg+0x150),angleX,angleY);
fn_802CC980((s32)(msg+0x170),cal[arg0],lbl_804AA410[arg0]);
lbl_804AA430[arg0]=lbl_805752E0;lbl_804AA420[arg0]=lbl_805752E0;
for(j=0;j<4;j++){x[j]+=cal[arg0];y[j]+=lbl_804AA410[arg0];lbl_804AA420[arg0]+=x[j];lbl_804AA430[arg0]+=y[j];}
lbl_804AA420[arg0]*=lbl_805752E4;lbl_804AA430[arg0]*=lbl_805752E4;
fn_802CC980((s32)(msg+0x1A4),lbl_804AA420[arg0],lbl_804AA430[arg0]);
lbl_804AA440[arg0]=lbl_805752E0;
for(i=0;i<4;i++){
angles[(u8)i]=(f32)fn_80223C80((y[(u8)i]-lbl_804AA430[arg0])/(x[(u8)i]-lbl_804AA420[arg0]));
nominal[(u8)i]=(f32)fn_80223C80(((f32)dy[(u8)i]-lbl_8057530C)/((f32)dx[(u8)i]-lbl_80575310));
lbl_804AA440[arg0]+=angles[(u8)i]-nominal[(u8)i];
}
lbl_804AA440[arg0]*=lbl_805752E4;fn_802CC980((s32)(msg+0x1C0),lbl_804AA440[arg0]);
for(k=0;k<2;k++){
start=(u8)k*10;sum=0;if(!M2C_FIELD(state,s32*,0x8e0))start+=22;
for(j=start;j<start+9;j++)sum+=data[j];
block=data+start;
if((u8)(sum+0x55)==block[9]){
fn_802CC980((s32)(msg+0x1D4));
M2C_FIELD(state,s16*,0x874)=(block[0]<<2)|((block[3]>>4)&3);
M2C_FIELD(state,s16*,0x876)=(block[1]<<2)|((block[3]>>2)&3);
M2C_FIELD(state,s16*,0x878)=(block[2]<<2)|((block[3]>>0)&3);
M2C_FIELD(state,s16*,0x87a)=(block[4]<<2)|((block[7]>>4)&3);
M2C_FIELD(state,s16*,0x87c)=(block[5]<<2)|((block[7]>>2)&3);
M2C_FIELD(state,s16*,0x87e)=(block[6]<<2)|((block[7]>>0)&3);
state[0x881]=block[8]&0x7F;state[0x880]=block[8]&0x80;break;
}else fn_802CC980((s32)(msg+0x1E0));
}
fn_802CC980((s32)(msg+0x1F0),M2C_FIELD(state,s16*,0x874),M2C_FIELD(state,s16*,0x876),M2C_FIELD(state,s16*,0x878));
fn_802CC980((s32)(msg+0x218),M2C_FIELD(state,s16*,0x87a),M2C_FIELD(state,s16*,0x87c),M2C_FIELD(state,s16*,0x87e));
fn_802CC980((s32)(msg+0x240),state[0x881],state[0x880]);
}
}
#pragma pop

#pragma push
void fn_802C8070(s32 arg0, s32 arg1) {
void fn_802CC980(s32,...);
u8 *msg=(u8*)lbl_804178C0;
WpadCalibrationState *temp_r30;
s32 var_r0;
u8 *temp_r5,*temp_r3_2,*temp_r3_3;
void (*temp_r12)(s32,s32);
s32 var_r4, var_r6, var_r7, var_r8;
u8 temp_r3;
u8 high;
    temp_r30 = lbl_804A6CD0[arg0];
    var_r0 = -1;
    temp_r5 = temp_r30->unk974;
    switch (arg1) {                                 /* switch 1; irregular */
    case -1:                                        /* switch 1 */
        temp_r30->unk8C1 = 0xFDU;
        temp_r30->unk990 = 0xFD;
        temp_r30->unk991 = 0;
        break;
    case 0:                                         /* switch 1 */
        temp_r30->unk8C1 = (u8) lbl_8057039C[arg0];
        break;
    default:                                        /* switch 1 */
        temp_r30->unk8C1 = 0xFCU;
        temp_r30->unk990 = 0xFC;
        temp_r30->unk991 = 0;
        break;
    }
    temp_r30->unk8C2 = (u8) lbl_80570398[arg0];
    if ((u8) (temp_r30->unk8C1 + 0xFF) <= 1U) {
        var_r6 = 0;
        var_r4 = 0;
        do {
            var_r8=0;
            for(var_r7=var_r4;var_r7<var_r4+14;var_r7++)var_r8+=temp_r5[var_r7];
            if((u8)(var_r8+0x55)==temp_r5[var_r4+14] && (u8)(var_r8+0xAA)==temp_r5[var_r4+15])var_r0=var_r4;
            var_r6 += 1;
            var_r4 += 0x10;
        } while (var_r6 < 2);
        temp_r3 = temp_r30->unk8C1;
        switch ((s32) temp_r3) {                    /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            if (var_r0 < 0) {
                fn_802CC980((s32)(msg + 0x25C));
                temp_r30->unk88E = 0x200;
                temp_r30->unk890 = 0x200;
                temp_r30->unk892 = 0x200;
                temp_r30->unk894 = 0x2CC;
                temp_r30->unk896 = 0x2CC;
                temp_r30->unk898 = 0x2CC;
            } else {
                temp_r3_2 = (u8*)(var_r0 + (s32)temp_r5);
                high=temp_r5[var_r0];
                temp_r30->unk88E = (high << 2) | ((temp_r3_2[3] >> 4) & 3);
                temp_r30->unk890 = (temp_r3_2[1] << 2) | ((temp_r3_2[3] >> 2) & 3);
                temp_r30->unk892 = (temp_r3_2[2] << 2) | ((temp_r3_2[3] >> 0) & 3);
                temp_r30->unk894 = (temp_r3_2[4] << 2) | ((temp_r3_2[7] >> 4) & 3);
                temp_r30->unk896 = (temp_r3_2[5] << 2) | ((temp_r3_2[7] >> 2) & 3);
                temp_r30->unk898 = (temp_r3_2[6] << 2) | ((temp_r3_2[7] >> 0) & 3);
                temp_r30->unk886 = (s16) (s8) temp_r3_2[0x8];
                temp_r30->unk884 = (s16) (s8) temp_r3_2[0x9];
                temp_r30->unk88C = (s16) (s8) temp_r3_2[0xB];
                temp_r30->unk88A = (s16) (s8) temp_r3_2[0xC];
                if ((s32) temp_r30->unk911 == 0) {
                    temp_r30->unk882 = (s16) (s8) temp_r3_2[0xA];
                    temp_r30->unk888 = (s16) (s8) temp_r3_2[0xD];
                }
                fn_802CC980((s32)(msg + 0x270), temp_r30->unk88E, temp_r30->unk890, temp_r30->unk892);
                fn_802CC980((s32)(msg + 0x2A0), temp_r30->unk894, temp_r30->unk896, temp_r30->unk898);
                fn_802CC980((s32)(msg + 0x2D0), temp_r30->unk882, temp_r30->unk886, temp_r30->unk884);
                fn_802CC980((s32)(msg + 0x2F8), temp_r30->unk888, temp_r30->unk88C, temp_r30->unk88A);
            }
            break;
        case 2:                                     /* switch 2 */
            temp_r3_3 = (u8*)(var_r0 + (s32)temp_r5);
            temp_r30->unk886 = (s16) (s8) *(temp_r5 + var_r0);
            temp_r30->unk884 = (s16) (s8) temp_r3_3[0x1];
            temp_r30->unk88C = (s16) (s8) temp_r3_3[0x3];
            temp_r30->unk88A = (s16) (s8) temp_r3_3[0x4];
            temp_r30->unk892 = (s16) (s8) temp_r3_3[0x6];
            temp_r30->unk890 = (s16) (s8) temp_r3_3[0x7];
            temp_r30->unk898 = (s16) (s8) temp_r3_3[0x9];
            temp_r30->unk896 = (s16) (s8) temp_r3_3[0xA];
            if ((s32) temp_r30->unk911 == 0) {
                temp_r30->unk882 = (s16) (s8) temp_r3_3[0x2];
                temp_r30->unk888 = (s16) (s8) temp_r3_3[0x5];
                temp_r30->unk88E = (s16) (s8) temp_r3_3[0x8];
                temp_r30->unk894 = (s16) (s8) temp_r3_3[0xB];
                temp_r30->unk89A = (u8) temp_r3_3[0xC];
                temp_r30->unk89B = (u8) temp_r3_3[0xD];
            }
            fn_802CC980((s32)(msg + 0x320), temp_r30->unk882, temp_r30->unk886, temp_r30->unk884);
            fn_802CC980((s32)(msg + 0x348), temp_r30->unk888, temp_r30->unk88C, temp_r30->unk88A);
            fn_802CC980((s32)(msg + 0x370), temp_r30->unk88E, temp_r30->unk892, temp_r30->unk890);
            fn_802CC980((s32)(msg + 0x398), temp_r30->unk894, temp_r30->unk898, temp_r30->unk896);
            fn_802CC980((s32)(msg + 0x3C0), (s16) temp_r30->unk89A, (s16) temp_r30->unk89B);
            break;
        }
    }
    if (((u8) temp_r30->unk8C1 != 3) || ((u16) temp_r30->unk980 != 1)) {
        temp_r12 = temp_r30->unk89C;
        if ((temp_r12) && ((u32) temp_r12 == (u32) temp_r30->unk8A0)) {
            temp_r12(arg0,temp_r30->unk8C1);
            temp_r30->unk89C = NULL;
        }
    }
}

#pragma pop
void fn_802C85B0(s32 arg0, s32 arg1) {
void fn_802CC980(s32,...);
s32 fn_802C7040(void*,s32,s32,s32,void (*)(s32,s32));
extern s32 __OSInIPL;
void fn_802CB6F0(s32);
void fn_802CBDE0(s32);
s32 fn_802CC9D0(void);
s32 fn_802BFA50(void);
s32 fn_802BFA60(void);
s32 fn_802BFA70(void);
s32 fn_802BFA80(void);

    void (*temp_r12)(s32, s32);
    s32 var_r0;
    u8 var_r3;
    u8 var_r3_2;
    u8 var_r3_3;
    u8 var_r3_4;
    u8 var_r3_5;
    u8 *strings;
    u8 *var_r29;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3;
    u8 *temp_r28;
    void *temp_r27;
    u8 *temp_r29;

    strings=(u8*)lbl_804178C0;
    temp_r28 = lbl_804A6CD0[arg0];
    temp_r29 = M2C_FIELD(temp_r28,u8**,0x974);
    temp_r27 = temp_r28 + 0x5EC;
    if (arg1 == 0) {
        fn_802CC980((s32)(strings + 0x3D8), temp_r29[0x5], temp_r29[0x0]);
        *(lbl_80570394 + arg0) = 0;
        *(lbl_80570398 + arg0) = temp_r29[0x4];
        temp_r0 = temp_r29[0x5];
        switch ((s32) temp_r0) {                    /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            *(lbl_8057039C + arg0) = 1;
            var_r29 = lbl_8057039C + arg0;
            break;
        case 1:                                     /* switch 1 */
            *(lbl_8057039C + arg0) = 2;
            var_r29 = lbl_8057039C + arg0;
            break;
        case 2:                                     /* switch 1 */
            var_r3 = fn_802CC9D0() != 0 ? 3 : 0xFB;
            *(arg0 + lbl_8057039C) = var_r3;
            var_r29 = lbl_8057039C + arg0;
            break;
        case 4:                                     /* switch 1 */
            var_r3_2 = fn_802BFA50() != 0 ? 4 : 0xFB;
            *(arg0 + lbl_8057039C) = var_r3_2;
            var_r29 = lbl_8057039C + arg0;
            break;
        case 16:                                    /* switch 1 */
            var_r3_3 = fn_802BFA60() != 0 ? 0x10 : 0xFB;
            *(arg0 + lbl_8057039C) = var_r3_3;
            var_r29 = lbl_8057039C + arg0;
            break;
        case 3:                                     /* switch 1 */
            if ((s32) __OSInIPL != 0) {
                var_r29 = lbl_8057039C + arg0;
                *var_r29 = 2;
                *(lbl_80570398 + arg0) = 1;
                *(lbl_80570394 + arg0) = 1;
            } else {
                temp_r0_2 = temp_r29[0x0];
                switch ((s32) temp_r0_2) {          /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    var_r3_4 = fn_802BFA70() != 0 ? 0x11 : 0xFB;
                    *(arg0 + lbl_8057039C) = var_r3_4;
                    var_r29 = lbl_8057039C + arg0;
                    break;
                case 1:                             /* switch 2 */
                    var_r3_5 = fn_802BFA80() != 0 ? 0x12 : 0xFB;
                    *(arg0 + lbl_8057039C) = var_r3_5;
                    var_r29 = lbl_8057039C + arg0;
                    break;
                default:                            /* switch 2 */
                    *(lbl_8057039C + arg0) = 0xFB;
                    var_r29 = lbl_8057039C + arg0;
                    break;
                }
            }
            break;
        default:                                    /* switch 1 */
            *(lbl_8057039C + arg0) = 0xFB;
            var_r29 = lbl_8057039C + arg0;
            break;
        }
        if (((u8) *var_r29 == 2) && ((u8) (*(lbl_80570398 + arg0) + 0xFF) > 2U)) {
            *var_r29 = 0xFC;
        }
        fn_802CC980((s32)(strings + 0x3F0), *var_r29);
        fn_802CC980((s32)(strings + 0x3FC), *(lbl_80570398 + arg0));
        fn_802CC980((s32)(strings + 0x408), temp_r28[0x990]);
        if (((s32) temp_r28[0x991] != 0) && ((u8) temp_r28[0x990] == (u8) *var_r29)) {
            if ((s32) temp_r28[0x911] != 0) {
                fn_802CC980((s32)(strings + 0x414));
                temp_r28[0x911] = 1U;
            }
        } else {
            fn_802CC980((s32)(strings + 0x428));
            temp_r28[0x911] = 0U;
        }
        temp_r28[0x990] = (u8) *var_r29;
        temp_r28[0x991] = 0U;
        temp_r3 = *var_r29;
        if ((u8) (temp_r3 + 5) <= 1U) {
            temp_r28[0x8C1] = temp_r3;
            temp_r28[0x8C2] = (u8) *(lbl_80570398 + arg0);
            temp_r12 = M2C_FIELD(temp_r28,void (**)(s32,s32),0x8A0);
            if (temp_r12 != NULL) {
                temp_r12(arg0, temp_r28[0x8C1]);
            }
        } else {
            if (((u8) (temp_r3 + 0xFF) <= 3U) || ((u8) (temp_r3 + 0xEF) <= 1U)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                temp_r28[0x98D] = 2;
                fn_802CB6F0(arg0);
            } else {
                temp_r28[0x98D] = 3;
                fn_802CBDE0(arg0);
            }
            fn_802C6E80(temp_r27, 0xAA, 0x04A400F0, &fn_802C7420);
            fn_802C7040(temp_r27, (s32)(temp_r28 + 0x914), 6, 0x04A40040, &fn_802C7420);
            fn_802C7040(temp_r27, (s32)(temp_r28 + 0x91A), 6, 0x04A40046, &fn_802C7420);
            fn_802C7040(temp_r27, (s32)(temp_r28 + 0x920), 4, 0x04A4004C, &fn_802C7420);
            if ((u8) *var_r29 == 3) {
                fn_802C6E80(temp_r27, 0xAA, 0x04A400F1, &fn_802C7420);
                fn_802C6E80(temp_r27, 0xAA, 0x04A400F1, &fn_802C7420);
                fn_802C6E80(temp_r27, 0xAA, 0x04A400F1, &fn_802C7420);
            }
            fn_802C7200(temp_r27, (s32)(temp_r28 + 0x934), 0x20, 0x04A40020, M2C_FIELD(temp_r28,void (**)(s32,s32),0x8A0));
        }
    } else {
        temp_r28[0x8C1] = 0xFCU;
        temp_r28[0x8C2] = 0U;
        temp_r28[0x990] = 0xFCU;
        temp_r28[0x991] = 0U;
    }
}

void fn_802C89F0(s32 chan, s32 result, s32 index) {
M2C_UNK memcpy(void *, void *, s32);
u8 *p=lbl_804A6CD0[chan]; u8 *data=*(u8**)(p+0x974); s32 i; u32 sum=0;
if(result==0) {
for(i=0;i<47;i++) sum+=data[i];
if(data[47]==(u8)(sum+0x55)) {memcpy(p,data,0x38); ((s32*)(p+0x38))[(u8)index]=0;}
else ((s32*)(p+0x38))[(u8)index]=-4;
} else ((s32*)(p+0x38))[(u8)index]=-4;
}

#pragma pop

#pragma global_optimizer on
char *fn_802C8BA0(u32 arg0,s32 data) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
M2C_UNK memset(void *,s32,s32);
void fn_802C3B00(s32);
u8 *buffer;
void *state=lbl_804A6CD0[(u8)arg0];
s32 level;
s32 result=0;
u8 *arg1=(u8 *)data;
if((u8)(*arg1+0xE0)<=0x1F) {
level=OSDisableInterrupts();
buffer=((u8 (*)[0x60])((u8 *)lbl_804A6CD0[(u8)arg0]+0xA0))[M2C_FIELD(lbl_804A6CD0[(u8)arg0],u8 *,0x8C8)];
if(*arg1!=0x3E && *arg1!=0x3F) memset(buffer,0,0x60);
lbl_804178C0[*arg1-0x20](arg0,arg1,buffer);
if(M2C_FIELD(state,s32 *,0x8DC)==0) M2C_FIELD(buffer,s8 *,0x29)=-4;
if(*arg1!=0x3E && *arg1!=0x3F) {
M2C_FIELD(lbl_804A6CD0[(u8)arg0],u8 *,0x8C8)=M2C_FIELD(lbl_804A6CD0[(u8)arg0],u8 *,0x8C8)==0;
}
OSRestoreInterrupts(level);
fn_802C39E0(arg0);
fn_802C3B00(arg0);
} else result=-1;
return (char *)result;
}

#pragma push
#pragma dont_inline on
void fn_802C8CD0(s32 chan,u8 *data,u8 *out) {
extern u8 lbl_80570390[4];
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void fn_802CC980(s32,...);
M2C_UNK memcpy(void *,void *,s32);
u32 index=(u8)chan*4;
u8 *table=(u8*)lbl_804A6CD0;
u8 *p=*(u8**)(table+index);
s32 level;
s32 old=M2C_FIELD(p,s32*,0x840);
u8 *q;
void (*callback)(s32,s32);
fn_802CC980((s32)lbl_80417CF8);
level=OSDisableInterrupts();
if(!M2C_FIELD(p,s32*,0x8DC)) { OSRestoreInterrupts(level);return; }
M2C_FIELD(p,s32*,0x840)=(s32)__rlwnm(data[3],0,30,30)>>1;
M2C_FIELD(p,s32*,0x844)=data[3]&1;
p[0x84D]=(data[3]>>4)&15;
p[0x84E]=0;
p[0x84F]=data[5]&0xF0;
M2C_FIELD(p,s32*,0x848)=(data[1]>>7)&1;
M2C_FIELD(p,s32*,0x838)=(data[3]>>3)&1;
M2C_FIELD(p,s32*,0x83C)=(data[3]>>2)&1;
if(p[0x8C1]==3)p[0x84C]=p[0x98F];
else if(data[6]>=0x55U)p[0x84C]=4;
else if(data[6]>=0x44U)p[0x84C]=3;
else if(data[6]>=0x33U)p[0x84C]=2;
else if(data[6]>=3U)p[0x84C]=1;
else p[0x84C]=0;
if(M2C_FIELD(p,s32*,0x840)) {
 if(!old) {
 fn_802CC980((s32)lbl_80417D0C);
 lbl_80570390[chan]=0;
 q=lbl_804A6CD0[(u8)chan];
 callback=M2C_FIELD(p,void (**)(s32,s32),0x8A0);
 fn_802C73B0(q+0x5EC);
 fn_802C6C10(q+0x5EC,M2C_FIELD(q,u32*,0x8B8),q[0x98E],(s32)fn_802C7420);
 q[0x98D]=1;
 fn_802C6E80(q+0x5EC,0x55,0x04A400F0,fn_802C7420);
 fn_802C6E80(q+0x5EC,0,0x04A400FB,fn_802C7420);
 fn_802C7200(q+0x5EC,(s32)(q+0x934),6,0x04A400FA,fn_802C7420);
 p[0x8C1]=255;p[0x8C2]=0;
 if(callback)callback(chan,255);
 }
} else {
 p[0x8C1]=0;p[0x8C2]=0;
 fn_802C73B0(p+0x5EC);
 fn_802C6C10(p+0x5EC,M2C_FIELD(p,u32*,0x8B8),p[0x98E],0);
 if(old) {
 p[0x991]=1;M2C_FIELD(p,u16*,0x992)=300;
 { void (*cb)(s32,s32)=M2C_FIELD(p,void (**)(s32,s32),0x8A0);
 if(cb)cb(chan,0); }
 }
}
if(M2C_FIELD(p,void**,0x850)) {
 memcpy(M2C_FIELD(p,void**,0x850),p+0x838,24);
 M2C_FIELD(p,void**,0x850)=NULL;
}
{ u8 *state=*(u8**)(table+index);
memcpy(out,state+((u32)__cntlzw(state[0x8C8])>>5)*0x60+0xA0,0x60); }
{ u32 buttons=data[1]; u32 high=data[2]; buttons=(buttons&~0xFF00)|((high<<8)&0xFF00); buttons&=0x9F1F;
M2C_FIELD(out,u16*,0)=buttons|(M2C_FIELD(out,u16*,0)&0x6000); }
if(out[0x28]!=p[0x8C1]) { out[0x28]=p[0x8C1];M2C_FIELD(out,s8*,0x29)=-4; }
{ void (*cb)(s32,s32)=M2C_FIELD(p,void (**)(s32,s32),0x89C);
if(cb && p[0x8C0]) {
 cb(chan,0);
 M2C_FIELD(p,void (**)(s32,s32),0x89C)=NULL;
}
}
p[0x8C0]=0;
OSRestoreInterrupts(level);
}
#pragma push
#pragma global_optimizer on
void fn_802C9010(s32 arg0,u8 *arg1,u8 *arg2){
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 void fn_802CC980(s32,...);M2C_UNK memcpy(void*,void*,s32);
 void fn_802CC4E0(s32,void*,u16,s32);
 void fn_802C7580(s32,s32);void fn_802C8070(s32,s32);void fn_802C85B0(s32,s32);void fn_802C89F0(s32,s32,s32);
 u8 *strings;
 u8 **table=(u8**)lbl_804A6CD0;
 s32 index=(u8)arg0*4;
 u8 *p=*(u8**)((u8*)table+index);
 s32 level;
 u32 high,word;
 u16 low,address;
 u8 count;
 s16 offset;
 u8 *q;
 void (*callback)(s32,s32);
 strings=(u8*)lbl_804178C0;
 level=OSDisableInterrupts();
 if(arg1[3]&15){
 fn_802CC980((s32)(strings+0x464));M2C_FIELD(p,s32*,0x97c)=-1;
 callback=M2C_FIELD(p,void(**)(s32,s32),0x89c);
 if(callback){
 if(!M2C_FIELD(p,void**,0x8a0) || M2C_FIELD(p,void(**)(s32,s32),0x8a0)!=callback)callback(arg0,-3);
 M2C_FIELD(p,void**,0x89c)=0;
 }
 M2C_FIELD(p,s32*,0x8bc)=0;
 }
 word=M2C_FIELD(p,u32*,0x978);low=word;high=word>>16;
 count=(arg1[3]>>4)+1;address=(arg1[4]<<8)|arg1[5];
 offset=address-low;
 if(address>=low && address<=low+M2C_FIELD(p,u16*,0x980)){
 memcpy(M2C_FIELD(p,u8**,0x974)+offset,arg1+6,count);
 if(low+M2C_FIELD(p,u16*,0x980)==address+count){
 s32 error;
 fn_802CC980((s32)(strings+0x47c),M2C_FIELD(p,u32*,0x978));
 fn_802CC980((s32)(strings+0x490),M2C_FIELD(p,u16*,0x980));
 error=M2C_FIELD(p,s32*,0x97c)<0?-3:0;
 fn_802CC980((s32)(strings+0x4a0),high);
 fn_802CC980((s32)(strings+0x4ac),p[0x98d]);
 if(high==0x4a4){
 fn_802CC980((s32)(strings+0x4b8));
 if((u8)(p[0x98d]+0xfe)<=1){
 fn_802CC980((s32)(strings+0x4d8));
 fn_802CC980((s32)(strings+0x4e4),count,low);
 fn_802CC4E0(arg0,M2C_FIELD(p,void**,0x974),count,low);
 }
 }
 word=M2C_FIELD(p,u32*,0x978);
 if((word==0 && M2C_FIELD(p,s32*,0x8e0)==0)||(word==0x176c && M2C_FIELD(p,s32*,0x8e0)==1))fn_802C7580(arg0,error);
 if(M2C_FIELD(p,u32*,0x978)==0x4a40020)fn_802C8070(arg0,error);
 if(M2C_FIELD(p,u32*,0x978)==0x4a400fa)fn_802C85B0(arg0,error);
 if(M2C_FIELD(p,u32*,0x978)==0x2a)fn_802C89F0(arg0,error,0);
 if(M2C_FIELD(p,u32*,0x978)==0x62)fn_802C89F0(arg0,error,1);
 callback=M2C_FIELD(p,void(**)(s32,s32),0x89c);
 if(callback){callback(arg0,error);M2C_FIELD(p,void**,0x89c)=0;}
 M2C_FIELD(p,s32*,0x8bc)=0;
 }
 }else fn_802CC980((s32)(strings+0x500));
 q=*(u8**)((u8*)table+index);
 memcpy(arg2,q+((u32)__cntlzw(q[0x8c8])>>5)*0x60+0xa0,0x60);
 M2C_FIELD(arg2,u16*,0)=((arg1[1]|(arg1[2]<<8))&0x9f1f)|(M2C_FIELD(arg2,u16*,0)&0x6000);
 if(arg2[0x28]!=p[0x8c1]){arg2[0x28]=p[0x8c1];M2C_FIELD(arg2,s8*,0x29)=-4;}
 OSRestoreInterrupts(level);
}
#pragma pop

#pragma global_optimizer off
void fn_802C9340(s32 arg0,u8 *arg1,u8 *arg2) {
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);void fn_802CC980(s32,...);M2C_UNK memcpy(void*,void*,s32);
 u8 *strings=(u8*)lbl_804178C0;s32 index=(u8)arg0*4;u8 *p=*(u8**)((u8*)lbl_804A6CD0+index);s32 level;u8 *q;u8 id;u8 status;s32 error;u32 buttons;
 level=OSDisableInterrupts();fn_802CC980((s32)(strings+0x520));
 q=*(u8**)((u8*)lbl_804A6CD0+index);memcpy(arg2,q+(q[0x8C8]==0)*0x60+0xA0,0x60);
 buttons=(u32)arg1[1]|((u32)arg1[2]<<8);
 buttons&=0x9F1F;
 M2C_FIELD(arg2,u16*,0)=buttons|(M2C_FIELD(arg2,u16*,0)&0x6000);
 if(arg2[0x28]!=p[0x8C1]){arg2[0x28]=p[0x8C1];M2C_FIELD(arg2,s8*,0x29)=-4;}
 status=arg1[4];id=arg1[3];error=(status==0)?0:-3;
 fn_802CC980((s32)(strings+0x530),id,status);
 if(p[0x987]==id){
 if(M2C_FIELD(p,void(**)(s32,s32),0x89C)){M2C_FIELD(p,void(**)(s32,s32),0x89C)(arg0,error);M2C_FIELD(p,void**,0x89C)=0;}
 M2C_FIELD(p,s32*,0x8BC)=0;
 }else fn_802CC980((s32)(strings+0x55C));
 OSRestoreInterrupts(level);
}


#pragma global_optimizer on
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline off
void fn_802C9480(s32 chan, void **out, u32 mode, void *arg3, s32 len) {
 extern f32 lbl_804AA400[];
 extern const f32 lbl_80575320, lbl_80575308;
 f64 fn_80224434(f64); f64 fn_80224028(f64);
 u8 *data=arg3;
 s32 channelOffset=chan*4;
 u32 j;
 if (M2C_FIELD(lbl_804A6CD0[chan],u8*,0x994)) {M2C_FIELD(*out,s8*,0x29)=-4;return;}
 if(mode==3) {
 s32 i;
 for(i=0;i<4;i++) {
 s32 pos=(u8)i*3;
 if(pos+2<len) {
 s32 off=(u8)i*8; u8 *d=data+pos; u16 x=d[0],y=d[1]; u8 bits=d[2]; u8 *p;u16 size; s32 xHigh=(bits<<4)&0x300; s32 yHigh=(bits<<2)&0x300;
 p=(u8*)*out+off;
 M2C_FIELD(p,s16*,8)=(s16)x|xHigh;
 M2C_FIELD((u8*)*out+off,s16*,10)=0x2ff-(s16)((s16)y|yHigh);
 M2C_FIELD((u8*)*out+off,u16*,12)=bits&15;
 p=(u8*)*out+off;size=M2C_FIELD(p,u16*,12);
 M2C_FIELD(p,u16*,12)=(u8)(s32)(lbl_80575320*((f32)size*(f32)size));
 p=(u8*)*out+off;
 if(M2C_FIELD(p,u16*,12)==0 || M2C_FIELD(p,s16*,8)==0x3ff || M2C_FIELD(p,s16*,10)==0x2ff) {
 M2C_FIELD(p,s16*,8)=0;M2C_FIELD((u8*)*out+off,s16*,10)=0x2ff;M2C_FIELD((u8*)*out+off,u16*,12)=0;
 }
 M2C_FIELD((u8*)*out+off,u8*,14)=i;
 }else { s32 off=(u8)i*8;
 M2C_FIELD((u8*)*out+off,s16*,8)=0;M2C_FIELD((u8*)*out+off,s16*,10)=0x2ff;M2C_FIELD((u8*)*out+off,u16*,12)=0;M2C_FIELD((u8*)*out+off,u8*,14)=i;
 }
 }
 }else if(mode==1) {
 s32 i;
 for(i=0;i<4;i++) {
 s32 half=(u8)i>>1,off;u8 *p=data+(u8)i*3-half;
 u16 x=p[0],y=p[1];u8 bits=data[half*5+2];
 if((u8)i%2==0) {
 off=(u8)i*8;
 M2C_FIELD((u8*)*out+off,s16*,8)=(s16)x|((bits<<4)&0x300);
 M2C_FIELD((u8*)*out+off,s16*,10)=0x2ff-(s16)((s16)y|((bits<<2)&0x300));
 }else{
 off=(u8)i*8;
 M2C_FIELD((u8*)*out+off,s16*,8)=(s16)x|((bits<<8)&0x300);
 M2C_FIELD((u8*)*out+off,s16*,10)=0x2ff-(s16)((s16)y|((bits<<6)&0x300));
 }
 p=(u8*)*out+off;
 if(M2C_FIELD(p,s16*,8)==0x3ff || M2C_FIELD(p,s16*,10)==0x2ff) {
 M2C_FIELD(p,s16*,8)=0;M2C_FIELD((u8*)*out+off,s16*,10)=0x2ff;M2C_FIELD((u8*)*out+off,u16*,12)=0;
 }else M2C_FIELD((u8*)*out+off,u16*,12)=12;
 M2C_FIELD((u8*)*out+off,u8*,14)=i;
 }
 }
 {
 for(j=0;j<4;j++){
 s32 off=(u8)j*8;u8 *base=*out;u8 *q=base+off;s16 x=M2C_FIELD(q,s16*,8);
 if(x!=0 || M2C_FIELD(q,s16*,10)!=0x2ff) {
 u8 *p=base+off;
 f32 dx=(f32)x+M2C_FIELD((u8*)lbl_804AA400+channelOffset,f32*,0)-M2C_FIELD((u8*)lbl_804AA420+channelOffset,f32*,0);
 f32 tmp;
 f32 dy=(f32)M2C_FIELD(p,s16*,10)+M2C_FIELD((u8*)lbl_804AA410+channelOffset,f32*,0)-M2C_FIELD((u8*)lbl_804AA430+channelOffset,f32*,0);
 tmp=dy*(f32)fn_80224434(lbl_80575308*M2C_FIELD((u8*)lbl_804AA440+channelOffset,f32*,0));
 M2C_FIELD(p,s16*,8)=(s16)(s32)(M2C_FIELD((u8*)lbl_804AA420+channelOffset,f32*,0)+(dx*(f32)fn_80224028(lbl_80575308*M2C_FIELD((u8*)lbl_804AA440+channelOffset,f32*,0))-tmp));
 tmp=dy*(f32)fn_80224028(lbl_80575308*M2C_FIELD((u8*)lbl_804AA440+channelOffset,f32*,0));
 M2C_FIELD((u8*)*out+off,s16*,10)=(s16)(s32)(M2C_FIELD((u8*)lbl_804AA430+channelOffset,f32*,0)+(dx*(f32)fn_80224434(lbl_80575308*M2C_FIELD((u8*)lbl_804AA440+channelOffset,f32*,0))+tmp));
 }
 }
}
}
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer on
void fn_802C9920(s32 arg0,void **arg1,s32 arg2,void *arg3,s32 arg4) {
extern const f32 lbl_80575320;
s32 b=arg2*12;
s32 a=(u8)arg2*8;
s8 *d=arg3;
u8 v;
u8 *p;
u8 *q;
s16 x;
s32 y;
x=(u16)(u8)d[0]; y=(d[2]<<4)&0x300;
M2C_FIELD((u8*)*arg1+a,s16*,8)=x|y;
x=(u16)(u8)d[1]; y=(d[2]<<2)&0x300;
M2C_FIELD((u8*)*arg1+a,s16*,10)=0x2FF-(s16)(x|y);
M2C_FIELD((u8*)*arg1+b,u16*,0x32)=((s16)((d[7]<<8)&0xFF00)|(u8)d[8])<<6;
M2C_FIELD((u8*)*arg1+b,u8*,0x34)=d[2]&15;
v=(u8)d[3]; M2C_FIELD((u8*)*arg1+b,s16*,42)=(s8)v==-1?0:v;
v=(u8)d[4]; M2C_FIELD((u8*)*arg1+b,s16*,44)=(s8)v==-1?0:v;
v=(u8)d[5]; M2C_FIELD((u8*)*arg1+b,s16*,46)=(s8)v==-1?0:v;
v=(u8)d[6]; M2C_FIELD((u8*)*arg1+b,s16*,48)=(s8)v==-1?0:v;
p=(u8*)*arg1+b; M2C_FIELD(p,s16*,0x2A)=M2C_FIELD(p,s16*,0x2A)*8;
M2C_FIELD((u8*)*arg1+b,s16*,0x2C)=0x2FF-(s16)(M2C_FIELD((u8*)*arg1+b,s16*,0x2C)*8);
M2C_FIELD((u8*)*arg1+b,s16*,0x2E)*=8;
M2C_FIELD((u8*)*arg1+b,s16*,0x30)=0x2FF-(s16)(M2C_FIELD((u8*)*arg1+b,s16*,0x30)*8);
v=M2C_FIELD((u8*)*arg1+b,u8*,0x34);
M2C_FIELD((u8*)*arg1+a,s16*,12)=(s16)(lbl_80575320*((f32)(s8)v*(f32)(s8)v));
q=(u8*)*arg1;
p=q+a;
if(!M2C_FIELD(p,u16*,12) || M2C_FIELD(p,s16*,8)==0x3FF || M2C_FIELD(p,s16*,10)==0x2FF || (s32)M2C_FIELD(q+b,u8*,0x34)==15) {
M2C_FIELD((u32)q+a,s16*,8)=0;
M2C_FIELD((u8*)*arg1+a,s16*,10)=0x2FF;
M2C_FIELD((u8*)*arg1+a,u16*,12)=0;
M2C_FIELD((u8*)*arg1+b,u16*,0x32)=0;
M2C_FIELD((u8*)*arg1+b,u8*,0x34)=0;
}
M2C_FIELD((u8*)*arg1+a,u8*,14)=arg2;
}

#pragma push
#pragma opt_lifetimes off
void fn_802C9BA0(s32 chan, void **status, u8 format, void *data, s32 len)
{
  typedef struct 
  {
    u8 pad[0x2A];
    u16 button;
    s16 lx;
    s16 rx;
    s16 ly;
    s16 ry;
    u8 tl;
    u8 tr;
  } ClStatus;
  extern void *lbl_804A6CD0[];
  u8 *p = lbl_804A6CD0[chan];
  u8 *d = data;
  s16 v;
  s16 t;
  switch (format)
  {
    case 2:
      ((ClStatus *) (*status))->lx = (s16) (((s16) (((s16) (d[0] << 2)) & (~3))) | (d[4] & 3));
      ((ClStatus *) (*status))->ly = (s16) (((s16) (((s16) (d[1] << 2)) & (~3))) | (((s16) (d[4] >> 2)) & 3));
      ((ClStatus *) (*status))->rx = (s16) (((s16) (((s16) (d[2] << 2)) & (~3))) | (((s16) (d[4] >> 4)) & 3));
      ((ClStatus *) (*status))->ry = (s16) (((s16) (((s16) (d[3] << 2)) & (~3))) | ((s16) (d[4] >> 6)));
      ((ClStatus *) (*status))->tl = d[5];
      ((ClStatus *) (*status))->tr = (((u32) len) < 9) ? (0) : (d[6]);
      ((ClStatus *) (*status))->button = (((u32) len) < 9) ? (0) : (((d[7] << 8) | d[8]) ^ 0xFFFF);
      break;

    case 3:
      ((ClStatus *) (*status))->lx = ((s16) ((u16) d[0])) << 2;
      ((ClStatus *) (*status))->ly = ((s16) ((u16) d[1])) << 2;
      ((ClStatus *) (*status))->rx = ((s16) ((u16) d[2])) << 2;
      ((ClStatus *) (*status))->ry = ((s16) ((u16) d[3])) << 2;
      ((ClStatus *) (*status))->tl = d[4];
      ((ClStatus *) (*status))->tr = d[5];
      ((ClStatus *) (*status))->button = (((u32) len) < 8) ? (0) : (((d[6] << 8) | d[7]) ^ 0xFFFF);
      break;

    default:
      ((ClStatus *) (*status))->lx = (s16) ((d[0] & 0x3F) << 4);
      ((ClStatus *) (*status))->rx = (s16) ((d[1] & 0x3F) << 4);
      { s16 a=d[0]>>3,b=d[1]>>5; a&=0x18; b&=6; ((ClStatus *)(*status))->ly=(s16)((s16)(d[2]>>7)|(a|b))<<5; }
      ((ClStatus *) (*status))->ry = (s16) ((d[2] & 0x1F) << 5);
      ((ClStatus *) (*status))->tl = (u8) (((((s16) (d[2] >> 2)) & 0x18) | (d[3] >> 5)) << 3);
      ((ClStatus *) (*status))->tr = (u8) ((d[3] & 0x1F) << 3);
      ((ClStatus *) (*status))->button = ((d[4] << 8) | d[5]) ^ 0xFFFF;
      break;

  }

  if (p[0x8C1] == 2)
  {
    ((ClStatus *) (*status))->lx -= 0x200;
    ((ClStatus *) (*status))->rx -= 0x200;
    ((ClStatus *) (*status))->ly -= 0x200;
    ((ClStatus *) (*status))->ry -= 0x200;
  }
  else
  {
    ((ClStatus *) (*status))->lx -= 0x200;
    ((ClStatus *) (*status))->rx -= 0x200;
  }
  if (p[0x911] == 0)
  {
    p[0x911] = 1;
    M2C_FIELD(p, s16 *, 0x882) = ((ClStatus *) (*status))->lx;
    M2C_FIELD(p, s16 *, 0x888) = ((ClStatus *) (*status))->rx;
    if (p[0x8C1] == 2)
    {
      M2C_FIELD(p, s16 *, 0x88E) = ((ClStatus *) (*status))->ly;
      M2C_FIELD(p, s16 *, 0x894) = ((ClStatus *) (*status))->ry;
      p[0x89A] = ((ClStatus *) (*status))->tl;
      p[0x89B] = ((ClStatus *) (*status))->tr;
    }
    else
    {
      M2C_FIELD(p, s16 *, 0x88E) = 0;
      M2C_FIELD(p, s16 *, 0x894) = 0;
      p[0x89A] = 0;
      p[0x89B] = 0;
    }
  }
  v = ((ClStatus *) (*status))->lx - (M2C_FIELD(p, s16 *, 0x882));
  t = v;
  if (v < (-0x200))
  {
    t = -0x200;
  }
  if (v > 0x1FF)
  {
    t = 0x1FF;
  }
  ((ClStatus *) (*status))->lx = t;
  v = ((ClStatus *) (*status))->rx - (M2C_FIELD(p, s16 *, 0x888));
  t = v;
  if (v < (-0x200))
  {
    t = -0x200;
  }
  if (v > 0x1FF)
  {
    t = 0x1FF;
  }
  ((ClStatus *) (*status))->rx = t;
  if (p[0x8C1] == 2)
  {
    v = ((ClStatus *) (*status))->ly - (M2C_FIELD(p, s16 *, 0x88E));
    t = v;
    if (v < (-0x200))
    {
      t = -0x200;
    }
    if (v > 0x1FF)
    {
      t = 0x1FF;
    }
    ((ClStatus *) (*status))->ly = t;
    v = ((ClStatus *) (*status))->ry - (M2C_FIELD(p, s16 *, 0x894));
    t = v;
    if (v < (-0x200))
    {
      t = -0x200;
    }
    if (v > 0x1FF)
    {
      t = 0x1FF;
    }
    ((ClStatus *) (*status))->ry = t;
    v = ((ClStatus *) (*status))->tl - p[0x89A];
    t = v;
    if (v < 0)
    {
      t = 0;
    }
    if (v > 0xFF)
    {
      t = 0xFF;
    }
    ((ClStatus *) (*status))->tl = t;
    v = ((ClStatus *) (*status))->tr - p[0x89B];
    t = v;
    if (v < 0)
    {
      t = 0;
    }
    if (v > 0xFF)
    {
      t = 0xFF;
    }
    ((ClStatus *) (*status))->tr = t;
  }
  if (lbl_80570394[chan] != 0)
  {
    ((ClStatus *) (*status))->ly = 0;
    ((ClStatus *) (*status))->ry = 0;
    ((ClStatus *) (*status))->tl = 0;
    ((ClStatus *) (*status))->tr = 0;
  }
}
#pragma pop

#pragma pop

#pragma global_optimizer off
void fn_802CA070(s32 arg0, void **arg1, u8 arg2, void *arg3, s32 len) {
u16 low, high;
u8 *data=arg3;
M2C_FIELD(*arg1,u8*,64)=data[0];
M2C_FIELD(*arg1,u16*,54)=(u16)(data[1]<<2) | (data[6] >> 6);
{low=data[6];high=data[2];low>>=4;high<<=2;M2C_FIELD(*arg1,u16*,56)=(high&0xFFFC)|(low&3);}
{low=data[6];high=data[3];low>>=2;high<<=2;M2C_FIELD(*arg1,u16*,58)=(high&0xFFFC)|(low&3);}
M2C_FIELD(*arg1,u16*,60)=((data[4]*4)&0xFFFC) | ((data[6] >> 0)&3);
M2C_FIELD(*arg1,u16*,62)=(u16)(data[5]<<2) | (data[7] >> 6);
M2C_FIELD(*arg1,u8*,52)=data[8];
M2C_FIELD(*arg1,u16*,42)=(u16)(data[9]<<2) | (data[14] >> 6);
{low=data[14];high=data[10];low>>=4;high<<=2;M2C_FIELD(*arg1,u16*,44)=(high&0xFFFC)|(low&3);}
{low=data[14];high=data[11];low>>=2;high<<=2;M2C_FIELD(*arg1,u16*,46)=(high&0xFFFC)|(low&3);}
M2C_FIELD(*arg1,u16*,48)=((data[12]*4)&0xFFFC) | ((data[14] >> 0)&3);
M2C_FIELD(*arg1,u16*,50)=(u16)(data[13]<<2) | (data[15] >> 6);
M2C_FIELD(*arg1,u16*,0x42)=((u16)(data[7]<<4)&0xF3F0)|((u16)(data[15]>>2)&15);
M2C_FIELD(*arg1,u8*,0x46)=data[15]&3;
if((u32)len<21){
M2C_FIELD(*arg1,u16*,0x44)=0;
M2C_FIELD(*arg1,u8*,0x47)=0;
M2C_FIELD(*arg1,u8*,0x48)=0;
M2C_FIELD(*arg1,u8*,0x49)=0;
}else{
M2C_FIELD(*arg1,u16*,0x44)=(u16)(data[16]<<2)|(data[17]>>6);
M2C_FIELD(*arg1,u8*,0x47)=data[18]&7;
M2C_FIELD(*arg1,u8*,0x48)=data[19];
M2C_FIELD(*arg1,u8*,0x49)=data[20];
}
}
#pragma scheduling 602
void fn_802CA230(u8 chan, u8 *data, void *out) {
    void *p = lbl_804A6CD0[chan];
    M2C_FIELD(out, u16 *, 0) = (data[1] | (data[2] << 8)) & 0x9F1F;
    M2C_FIELD(out, u8 *, 0x28) = M2C_FIELD(p, u8 *, 0x8C1);
    if (M2C_FIELD(p, s32 *, 0x8B8) == 0) M2C_FIELD(out, s8 *, 0x29) = 0;
    else M2C_FIELD(out, s8 *, 0x29) = -4;
    M2C_FIELD(p, s32 *, 0x848) = (data[1] >> 7) & 1;
}
#pragma scheduling reset
#pragma global_optimizer off
void fn_802CA290(u8 chan, u8 *data, void *out) {
    void *p = lbl_804A6CD0[chan];
    void *q;
    M2C_FIELD(out, u16 *, 0) = ((data[2] << 8) + data[1]) & 0x9F1F;
    M2C_FIELD(out, u8 *, 0x28) = M2C_FIELD(p, u8 *, 0x8C1);
    if (M2C_FIELD(p, u32 *, 0x8B8) <= 1) M2C_FIELD(out, s8 *, 0x29) = 0;
    else M2C_FIELD(out, s8 *, 0x29) = -4;
    M2C_FIELD(p, s32 *, 0x848) = (data[1] >> 7) & 1;
    q = lbl_804A6CD0[chan];
    M2C_FIELD(out, s16 *, 2) = (s16)((s16)((s16)(data[3] << 2) & ~3) | ((data[1] >> 5) & 3)) - M2C_FIELD(q, s16 *, 0x874);
    M2C_FIELD(out, s16 *, 4) = (s16)((s16)((s16)(data[4] << 2) & ~3) | (s16)((data[2] >> 4) & 2)) - M2C_FIELD(q, s16 *, 0x876);
    M2C_FIELD(out, s16 *, 6) = (s16)((s16)((s16)(data[5] << 2) & ~3) | (s16)((data[2] >> 5) & 2)) - M2C_FIELD(q, s16 *, 0x878);
}
#pragma global_optimizer reset
#pragma global_optimizer off
void fn_802CA3A0(u8 chan,u8 *data,void *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 fn_8021864C(void*,void*,s32);
 void fn_802CC4E0(s32,void*,u16,s32);
 void fn_802C9BA0(s32,void**,u8,void*,s32);
 void *out=arg2;
 u8 *p=lbl_804A6CD0[chan],*q;
 void *dst,*dst2,*dst3;
 u32 state;
 s16 y,x,y2,x2;
 M2C_FIELD(arg2,u16*,0)=((data[2]<<8)|data[1])&0x9f1f;
 state=M2C_FIELD(p,u32*,0x8b8);
 if(state==0 || state==3 || state==6 || state==10)M2C_FIELD(arg2,s8*,0x29)=0;
 else M2C_FIELD(arg2,s8*,0x29)=-4;
 M2C_FIELD(arg2,u8*,0x28)=p[0x8c1];
 M2C_FIELD(p,s32*,0x848)=(data[1]>>7)&1;
 memcpy(lbl_804AA450,data+3,8);
 fn_802CC4E0(chan,data+3,8,0);
 if(M2C_FIELD(p,s32*,0x840)!=0) {
 if(p[0x8c1]==1) {
 q=lbl_804A6CD0[chan];
 M2C_FIELD(out,u8*,0x30)=data[3]; M2C_FIELD(out,u8*,0x31)=data[4];
 M2C_FIELD(out,s16*,0x2a)=(s16)((s16)((s16)(data[5]<<2)&~3)|((s16)(data[8]>>2)&3))-M2C_FIELD(q,s16*,0x88e);
 M2C_FIELD(out,s16*,0x2c)=(s16)((s16)((s16)(data[6]<<2)&~3)|((s16)(data[8]>>4)&3))-M2C_FIELD(q,s16*,0x890);
 M2C_FIELD(out,s16*,0x2e)=(s16)((s16)((s16)(data[7]<<2)&~3)|(s16)(data[8]>>6))-M2C_FIELD(q,s16*,0x892);
 M2C_FIELD(out,u16*,0)|=(~data[8]<<13)&0x6000;
 if(q[0x911]==0) {
 q[0x911]=1;
 M2C_FIELD(q,s16*,0x882)=(s8)M2C_FIELD(out,u8*,0x30);
 M2C_FIELD(q,s16*,0x888)=(s8)M2C_FIELD(out,u8*,0x31);
 }
 dst=out;
 x=M2C_FIELD(dst,u8*,0x30)-(u8)M2C_FIELD(q,s16*,0x882);
 y=x; if(x<-128)y=-128; if(x>127)y=127; M2C_FIELD(dst,u8*,0x30)=y;
 dst2=out;
 x2=M2C_FIELD(dst2,u8*,0x31)-(u8)M2C_FIELD(q,s16*,0x888);
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; M2C_FIELD(dst2,u8*,0x31)=y2;
 }else if(p[0x8c1]==2)fn_802C9BA0(chan,&out,p[0x8c2],data+3,8);
 else if(p[0x8c1]==16) {
 dst3=out;
 M2C_FIELD(dst3,u8*,0x2c)=data[5];M2C_FIELD(dst3,u8*,0x2d)=data[6];
 M2C_FIELD(dst3,u16*,0x2a)=((data[9]<<8)|data[10])^0xffff;
 }
 if(fn_8021864C(lbl_804AA450,(void*)lbl_803D7B60,8)==0 && M2C_FIELD(arg2,s8*,0x29)==0)M2C_FIELD(arg2,s8*,0x29)=-7;
 }
}
#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_802CA6C0(u8 chan,u8 *data,void *arg2) {
void fn_802C9480(s32,void**,u32,void*,s32);
void *out=arg2;
void *p=lbl_804A6CD0[chan];
void *q;
M2C_FIELD(arg2,u16*,0)=((data[2]<<8)|data[1])&0x9F1F;
M2C_FIELD(out,u8*,0x28)=M2C_FIELD(p,u8*,0x8C1);
if(M2C_FIELD(p,u32*,0x8B8)<=2) M2C_FIELD(out,s8*,0x29)=0;
else M2C_FIELD(out,s8*,0x29)=-4;
M2C_FIELD(p,s32*,0x848)=(data[1]>>7)&1;
q=lbl_804A6CD0[chan];
M2C_FIELD(out,s16*,2)=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-M2C_FIELD(q,s16*,0x874);

M2C_FIELD(out,s16*,4)=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-M2C_FIELD(q,s16*,0x876);

M2C_FIELD(out,s16*,6)=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-M2C_FIELD(q,s16*,0x878);
fn_802C9480(chan,&out,M2C_FIELD(p,u8*,0x8CB),data+6,12);
}

void fn_802CA810(u8 chan, u8 *data, u8 *out) {
    extern void *lbl_804A6CD0[];
    extern u8 lbl_804AA450[];
    extern const u8 lbl_803D7B60[];
    M2C_UNK memcpy(void *, void *, s32);
    s32 fn_8021864C(void *, void *, s32);
    void fn_802CC4E0(s32, void *, u16, s32);
    u8 *p = lbl_804A6CD0[chan];
    s32 v;

    M2C_FIELD(out, u16 *, 0) = (u16)((data[2] << 8) | data[1]) & 0x9F1F;
    if (M2C_FIELD(p, u32 *, 0x8B8) == 12) {
        M2C_FIELD(out, s8 *, 0x29) = 0;
    } else {
        M2C_FIELD(out, s8 *, 0x29) = -4;
    }
    out[0x28] = p[0x8C1];
    M2C_FIELD(p, s32 *, 0x848) = (data[1] >> 7) & 1;
    memcpy(lbl_804AA450, data + 3, 0x13);
    fn_802CC4E0(chan, data + 3, 0x13, 0);
    if (M2C_FIELD(p, s32 *, 0x840) != 0) {
        if (p[0x8C1] == 3) {
            M2C_FIELD(out, u16 *, 0x2A) = (data[3] << 8) | data[4];
            M2C_FIELD(out, u16 *, 0x2C) = (data[5] << 8) | data[6];
            M2C_FIELD(out, u16 *, 0x2E) = (data[7] << 8) | data[8];
            M2C_FIELD(out, u16 *, 0x30) = (data[9] << 8) | data[10];
            out[0x32] = data[11];
            out[0x33] = data[13];
            v = out[0x33] * 2;
            if (v >= 260) {
                p[0x98F] = 4;
            } else if ((u32)(v - 250) <= 9) {
                p[0x98F] = 3;
            } else if ((u32)(v - 240) <= 9) {
                p[0x98F] = 2;
            } else if ((u32)(v - 212) <= 27) {
                p[0x98F] = 1;
            } else {
                p[0x98F] = 0;
            }
            if (p[0x911] == 0) p[0x911] = 1;
        }
        if (fn_8021864C(lbl_804AA450, (void *)lbl_803D7B60, 0x13) == 0 && M2C_FIELD(out, s8 *, 0x29) == 0) {
            M2C_FIELD(out, s8 *, 0x29) = -7;
        }
    }
}

#pragma global_optimizer off
void fn_802CA9F0(u8 chan,u8 *data,void *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 fn_8021864C(void*,void*,s32);
 void fn_802CC4E0(s32,void*,u16,s32);
 void fn_802C9BA0(s32,void**,u8,void*,s32);
 void *original=arg2;
 u32 index;
 u8 *p=lbl_804A6CD0[chan],*q,*cal;
 void *dst,*dst2,*dst3;
 u32 state;
 s16 y,x,y2,x2;
 M2C_FIELD(original,u16*,0)=((data[2]<<8)|data[1])&0x9f1f;
 state=M2C_FIELD(p,u32*,0x8b8);
 if(state<=1 || state-3<=1 || state-6<=1 || state==13)M2C_FIELD(original,s8*,0x29)=0;
 else M2C_FIELD(original,s8*,0x29)=-4;
 M2C_FIELD(original,u8*,0x28)=p[0x8c1];
 M2C_FIELD(p,s32*,0x848)=(data[1]>>7)&1;
 index=(u8)chan*4; cal=*(u8**)((u8*)lbl_804A6CD0+index);
M2C_FIELD(original,s16*,2)=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-M2C_FIELD(cal,s16*,0x874);
M2C_FIELD(original,s16*,4)=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-M2C_FIELD(cal,s16*,0x876);
M2C_FIELD(original,s16*,6)=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-M2C_FIELD(cal,s16*,0x878);
memcpy(lbl_804AA450,data+6,16);
 fn_802CC4E0(chan,data+6,16,0);
 if(M2C_FIELD(p,s32*,0x840)!=0) {
 if(p[0x8c1]==1) {
 q=*(u8**)((u8*)lbl_804A6CD0+index);
 M2C_FIELD(arg2,u8*,0x30)=data[6]; M2C_FIELD(arg2,u8*,0x31)=data[7];
 M2C_FIELD(arg2,s16*,0x2a)=(s16)((s16)((s16)(data[8]<<2)&~3)|((s16)(data[11]>>2)&3))-M2C_FIELD(q,s16*,0x88e);
 M2C_FIELD(arg2,s16*,0x2c)=(s16)((s16)((s16)(data[9]<<2)&~3)|((s16)(data[11]>>4)&3))-M2C_FIELD(q,s16*,0x890);
 M2C_FIELD(arg2,s16*,0x2e)=(s16)((s16)((s16)(data[10]<<2)&~3)|(s16)(data[11]>>6))-M2C_FIELD(q,s16*,0x892);
 M2C_FIELD(arg2,u16*,0)|=(~data[11]<<13)&0x6000;
 if(q[0x911]==0) {
 q[0x911]=1;
 M2C_FIELD(q,s16*,0x882)=(s8)M2C_FIELD(arg2,u8*,0x30);
 M2C_FIELD(q,s16*,0x888)=(s8)M2C_FIELD(arg2,u8*,0x31);
 }
 dst=arg2;
 x=M2C_FIELD(dst,u8*,0x30)-(u8)M2C_FIELD(q,s16*,0x882);
 y=x; if(x<-128)y=-128; if(x>127)y=127; M2C_FIELD(dst,u8*,0x30)=y;
 dst2=arg2;
 x2=M2C_FIELD(dst2,u8*,0x31)-(u8)M2C_FIELD(q,s16*,0x888);
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; M2C_FIELD(dst2,u8*,0x31)=y2;
 }else if(p[0x8c1]==2)fn_802C9BA0(chan,&arg2,p[0x8c2],data+6,16);
 else if(p[0x8c1]==4) fn_802CA070(chan,&arg2,(u8)M2C_FIELD(p,u32*,0x8b8),data+6,16);
 if(fn_8021864C(lbl_804AA450,(void*)lbl_803D7B60,16)==0 && M2C_FIELD(original,s8*,0x29)==0)M2C_FIELD(original,s8*,0x29)=-7;
 }
}
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer off
void fn_802CAD90(u8 arg0,u8 *arg1,void *arg2) {
void fn_802C9480(s32,void**,u32,void*,s32);
void fn_802CC4E0(s32,void*,u16,s32);
M2C_UNK memcpy(void*,void*,s32);
s32 fn_8021864C(void*,void*,s32);
void *sp8=arg2;
u8 *p=lbl_804A6CD0[(u8)arg0];
M2C_FIELD(arg2,u16*,0)=((u32)arg1[1]|((u32)arg1[2]<<8))&0x9F1F;
M2C_FIELD(sp8,s8*,0x29)=-4;
M2C_FIELD(sp8,u8*,0x28)=p[0x8C1];
M2C_FIELD(p,s32*,0x848)=(arg1[1]>>7)&1;
fn_802C9480(arg0,&sp8,p[0x8CB],arg1+3,10);
memcpy(lbl_804AA450,arg1+13,9);
fn_802CC4E0(arg0,arg1+13,9,0);
if(M2C_FIELD(p,s32*,0x840) && fn_8021864C(lbl_804AA450,(void*)lbl_803D7B60,9)==0 && M2C_FIELD(sp8,s8*,0x29)==0) M2C_FIELD(sp8,s8*,0x29)=-7;
}

#pragma global_optimizer on
void fn_802CAEA0(u8 chan,u8 *data,void *arg2) {
 void fn_802C9480(s32,void**,u32,void*,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 fn_8021864C(void*,void*,s32);
 void fn_802CC4E0(s32,void*,u16,s32);
 void fn_802C9BA0(s32,void**,u8,void*,s32);
 void *base;
 void *out;
 u8 *p,*q;
 void *dst,*dst2,*dst3;
 u32 state;
 s16 y,x,y2,x2;
 out=arg2; base=arg2;
 p=M2C_FIELD(lbl_804A6CD0,u8**,chan*4);
 M2C_FIELD(arg2,u16*,0)=((data[2]<<8)|data[1])&0x9f1f;
 state=M2C_FIELD(p,u32*,0x8b8);
 if(state<=8 || state==11 || state==15)M2C_FIELD(base,s8*,0x29)=0;
 else M2C_FIELD(base,s8*,0x29)=-4;
 M2C_FIELD(base,u8*,0x28)=p[0x8c1];
 M2C_FIELD(p,s32*,0x848)=(data[1]>>7)&1;
 q=lbl_804A6CD0[chan];
 M2C_FIELD(base,s16*,2)=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-M2C_FIELD(q,s16*,0x874);
 M2C_FIELD(base,s16*,4)=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-M2C_FIELD(q,s16*,0x876);
 M2C_FIELD(base,s16*,6)=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-M2C_FIELD(q,s16*,0x878);
 fn_802C9480(chan,&base,p[0x8cb],data+6,10);
 memcpy(lbl_804AA450,data+16,6);
 fn_802CC4E0(chan,data+16,6,0);
 if(M2C_FIELD(p,s32*,0x840)!=0) {
 if(p[0x8c1]==1) {
 q=lbl_804A6CD0[chan];
 M2C_FIELD(out,u8*,0x30)=data[16]; M2C_FIELD(out,u8*,0x31)=data[17];
 M2C_FIELD(out,s16*,0x2a)=(s16)((s16)((s16)(data[18]<<2)&~3)|((s16)(data[21]>>2)&3))-M2C_FIELD(q,s16*,0x88e);
 M2C_FIELD(out,s16*,0x2c)=(s16)((s16)((s16)(data[19]<<2)&~3)|((s16)(data[21]>>4)&3))-M2C_FIELD(q,s16*,0x890);
 M2C_FIELD(out,s16*,0x2e)=(s16)((s16)((s16)(data[20]<<2)&~3)|(s16)(data[21]>>6))-M2C_FIELD(q,s16*,0x892);
 M2C_FIELD(out,u16*,0)|=(~data[21]<<13)&0x6000;
 if(q[0x911]==0) {
 q[0x911]=1;
 M2C_FIELD(q,s16*,0x882)=(s8)M2C_FIELD(out,u8*,0x30);
 M2C_FIELD(q,s16*,0x888)=(s8)M2C_FIELD(out,u8*,0x31);
 }
 dst=out;
 x=M2C_FIELD(dst,u8*,0x30)-(u8)M2C_FIELD(q,s16*,0x882);
 y=x; if(x<-128)y=-128; if(x>127)y=127; M2C_FIELD(dst,u8*,0x30)=y;
 dst2=out;
 x2=M2C_FIELD(dst2,u8*,0x31)-(u8)M2C_FIELD(q,s16*,0x888);
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; M2C_FIELD(dst2,u8*,0x31)=y2;
 }else if(p[0x8c1]==2 || (u8)(p[0x8c1]+0xef)<=1)fn_802C9BA0(chan,&out,p[0x8c2],data+16,6);
 if(fn_8021864C(lbl_804AA450,(void*)lbl_803D7B60,6)==0 && M2C_FIELD(base,s8*,0x29)==0)M2C_FIELD(base,s8*,0x29)=-7;
 }
}
#pragma global_optimizer reset

void fn_802CB250(s32 arg0,u8 *arg1,void *arg2) {
 void fn_802CA070(s32,void**,u8,void*,s32);
 void fn_802CC4E0(s32,void*,u16,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 fn_8021864C(void*,void*,s32);
 void *sp8=arg2;
 u8 *p=lbl_804A6CD0[(u8)arg0];
 if(M2C_FIELD(p,u32*,0x8B8)==0xE) M2C_FIELD(arg2,s8*,0x29)=0;
 else M2C_FIELD(arg2,s8*,0x29)=-4;
 M2C_FIELD(arg2,u8*,0x28)=p[0x8C1];
 memcpy(lbl_804AA450,arg1+1,0x15);
 fn_802CC4E0(arg0,arg1+1,0x15,0);
 if(M2C_FIELD(p,s32*,0x840)) {
  if(p[0x8C1]==4) fn_802CA070(arg0,&sp8,(u8)M2C_FIELD(p,u32*,0x8B8),arg1+1,0x15);
  if(fn_8021864C(lbl_804AA450,(void*)lbl_803D7B60,0x15)==0 && M2C_FIELD(arg2,s8*,0x29)==0) M2C_FIELD(arg2,s8*,0x29)=-7;
 }
}

#pragma global_optimizer off
#pragma global_optimizer off
void fn_802CB370(s32 arg0,u8 *arg1,s32 input) {
M2C_UNK memset(void*,s32,s32);
void fn_802C9920(s32,void**,s32,void*,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u8 *flags=lbl_80570388;
void *arg2=(void*)input;

void *out=(void*)arg2;
s32 p=(s32)lbl_804A6CD0[(u8)arg0];
u8 *q;
s32 level;
u32 type;
if(!flags[arg0] && !lbl_8057038C[arg0]) memset((void*)arg2,0,0x60);
M2C_FIELD(arg2,u16*,0)=((arg1[2]<<8)|arg1[1])&0x9F1F;
type=M2C_FIELD(p,u32*,0x8B8);
if(type<=1 || type==9) M2C_FIELD(arg2,s8*,0x29)=0;
else M2C_FIELD(arg2,s8*,0x29)=-4;
M2C_FIELD(arg2,u8*,0x28)=M2C_FIELD(p,u8*,0x8C1);
M2C_FIELD(p,s32*,0x848)=0;
q=lbl_804A6CD0[(u8)arg0];
M2C_FIELD(arg2,s16*,2)=(s16)((s16)((s16)(arg1[3]<<2)&~3)|(s16)((arg1[1]>>6)&2))-M2C_FIELD(q,s16*,0x874);
M2C_FIELD(arg2,s16*,6)=(s16)((s16)((s16)(arg1[2]<<3)&~255)|((arg1[1]<<1)&0xC0))|M2C_FIELD(arg2,s16*,6);
fn_802C9920(arg0,&out,0,arg1+4,0);
fn_802C9920(arg0,&out,1,arg1+13,0);
level=OSDisableInterrupts();
flags[arg0]=1;
if(flags[arg0] && lbl_8057038C[arg0]) {
M2C_FIELD(arg2,s16*,6)-=M2C_FIELD(p,s16*,0x878);
M2C_FIELD(p,u8*,0x8C8)=!M2C_FIELD(p,u8*,0x8C8);
lbl_8057038C[arg0]=0;
flags[arg0]=0;
}
OSRestoreInterrupts(level);
}
#pragma global_optimizer reset
#pragma global_optimizer off
#pragma dont_inline on
void fn_802CB530(s32 arg0,u8 *arg1,s32 input) {
M2C_UNK memset(void*,s32,s32);
void fn_802C9920(s32,void**,s32,void*,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u8 *flags=lbl_80570388;
void *arg2=(void*)input;

void *out=(void*)arg2;
s32 p=(s32)lbl_804A6CD0[(u8)arg0];
u8 *q;
s32 level;
u32 type;
if(!flags[arg0] && !lbl_8057038C[arg0]) memset((void*)arg2,0,0x60);
M2C_FIELD(arg2,u16*,0)=((arg1[2]<<8)|arg1[1])&0x9F1F;
type=M2C_FIELD(p,u32*,0x8B8);
if(type<=1 || type==9) M2C_FIELD(arg2,s8*,0x29)=0;
else M2C_FIELD(arg2,s8*,0x29)=-4;
M2C_FIELD(arg2,u8*,0x28)=M2C_FIELD(p,u8*,0x8C1);
M2C_FIELD(p,s32*,0x848)=0;
q=lbl_804A6CD0[(u8)arg0];
M2C_FIELD(arg2,s16*,4)=(s16)((s16)((s16)(arg1[3]<<2)&~3)|(s16)((arg1[1]>>6)&2))-M2C_FIELD(q,s16*,0x876);
M2C_FIELD(arg2,s16*,6)=(s16)(((arg1[2]>>1)&48)|((arg1[1]>>3)&12))|M2C_FIELD(arg2,s16*,6);
fn_802C9920(arg0,&out,2,arg1+4,0);
fn_802C9920(arg0,&out,3,arg1+13,0);
level=OSDisableInterrupts();
lbl_8057038C[arg0]=1;
if(flags[arg0] && lbl_8057038C[arg0]) {
M2C_FIELD(arg2,s16*,6)-=M2C_FIELD(p,s16*,0x878);
M2C_FIELD(p,u8*,0x8C8)=!M2C_FIELD(p,u8*,0x8C8);
lbl_8057038C[arg0]=0;
flags[arg0]=0;
}
OSRestoreInterrupts(level);
}
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer reset

void fn_802CB6E0(void) {

}

#pragma opt_strength_reduction off
void fn_802CB6F0(s32 arg0) {
    void fn_802CC980(s32, ...);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void *, void *, s32);
    extern u8 lbl_80417E30[];
    extern void *lbl_804A6CD0[];
    extern u8 lbl_805703A0, lbl_805703A1, lbl_805703A2, lbl_805703A3;

    struct {u8 *value;} state;
    u8 c[8];
    u8 b[8];
    u8 buf[10];
    u8 k0, k1, k2, k3, k4, k5;
    struct {u8 value;} rotate0,rotate1,rotate2,rotate3,rotate4,rotate5;
    struct {u8 value;} shift0,shift1,shift2,shift3,shift4,shift5;
    s32 level;
    struct {u8 *value;} randomTable;
    u8 *k;
    u8 *t;
    u8 key;
    u32 seed;
    u8 i;
    struct { u8 *value; } sb;
    u8 *table;
    struct { u8 value; } off;
    u8 idx;
    s32 keyIndex[6], inputIndex1[10], inputIndex2[10];

    state.value = lbl_804A6CD0[arg0];
    table = lbl_80417E30;
    lbl_805703A3 = (u8)(OSGetTick() >> 8);
    lbl_805703A2 = (u8)((OSGetTick() >> 16) & 0x3f);
    lbl_805703A1 = (u8)((OSGetTick() >> 24) & 0x4c);
    lbl_805703A0 = 0xff;

    seed = (u8)((u32)(lbl_805703A1 + lbl_805703A3 * lbl_805703A2) % 255);
    idx = (s32)(u8)seed % 7;
    off.value = idx * 6;

    key = seed;
    randomTable.value = table + 0x30;
    for (i = 0; i < 10; i++) {
        key = (u32)(lbl_805703A1 + key * lbl_805703A2) % 255;
        buf[i] = randomTable.value[key];
    }
    lbl_805703A3 = key;
    k = (u8 *)(u32)table;
    t = k + off.value;

    fn_802CC980((s32)(table + 0x1260), k[off.value], t[1], t[2], t[3], t[4], t[5]);
    fn_802CC980((s32)(table + 0x127c), buf[0], buf[1], buf[2], buf[3], buf[4],
                buf[5], buf[6], buf[7], buf[8], buf[9]);
    sb.value = table + 0x30;
    fn_802CC980((s32)(table + 0x12a4), sb.value[buf[0]], sb.value[buf[1]], sb.value[buf[2]], sb.value[buf[3]],
                sb.value[buf[4]], sb.value[buf[5]], sb.value[buf[6]], sb.value[buf[7]], sb.value[buf[8]], sb.value[buf[9]]);

    level = OSDisableInterrupts();
#define S(n) sb.value[buf[n]]
#define K(dst, xv, rv, a, b_, rr, d, e) \
    xv = (a) ^ S(b_); rv = S(rr) % 8; xv = (xv >> rv) | (xv << (8 - rv)); dst = S(e) ^ (xv - S(d));
    K(k0, rotate0.value, shift0.value, table[off.value], 5, 2, 9, 4)
    K(k1, rotate1.value, shift1.value, t[1], 1, 0, 5, 7)
    K(k2, rotate2.value, shift2.value, t[2], 6, 8, 2, 0)
    K(k3, rotate3.value, shift3.value, t[3], 4, 7, 3, 2)
    K(k4, rotate4.value, shift4.value, t[4], 1, 6, 3, 4)
    K(k5, rotate5.value, shift5.value, t[5], 7, 8, 5, 9)
#undef K
#undef S
    fn_802CC980((s32)(table + 0x12cc), k0, k1, k2, k3, k4, k5);

    keyIndex[0]=(idx+1)*256+k0;
    keyIndex[1]=(idx+1)*256+k1;
    keyIndex[2]=(idx+1)*256+k2;
    keyIndex[3]=(idx+1)*256+k3;
    keyIndex[4]=(idx+1)*256+k4;
    keyIndex[5]=(idx+1)*256+k5;
    inputIndex1[0]=(idx+1)*256+buf[0];
    inputIndex2[0]=(idx+2)*256+buf[0];
    inputIndex1[1]=(idx+1)*256+buf[1];
    inputIndex2[1]=(idx+2)*256+buf[1];
    inputIndex1[2]=(idx+1)*256+buf[2];
    inputIndex2[2]=(idx+2)*256+buf[2];
    inputIndex1[3]=(idx+1)*256+buf[3];
    inputIndex2[3]=(idx+2)*256+buf[3];
    inputIndex1[4]=(idx+1)*256+buf[4];
    inputIndex2[4]=(idx+2)*256+buf[4];
    inputIndex1[5]=(idx+1)*256+buf[5];
    inputIndex2[5]=(idx+2)*256+buf[5];
    inputIndex1[6]=(idx+1)*256+buf[6];
    inputIndex2[6]=(idx+2)*256+buf[6];
    inputIndex1[7]=(idx+1)*256+buf[7];
    inputIndex2[7]=(idx+2)*256+buf[7];
    inputIndex1[8]=(idx+1)*256+buf[8];
    inputIndex2[8]=(idx+2)*256+buf[8];
    inputIndex1[9]=(idx+1)*256+buf[9];
    inputIndex2[9]=(idx+2)*256+buf[9];
#define B1(v) sb.value[(idx + 1) * 256 + (v)]
#define B2(v) sb.value[(idx + 2) * 256 + (v)]
    c[0] = sb.value[keyIndex[4]] ^ sb.value[inputIndex2[3]];
    c[1] = sb.value[keyIndex[2]] ^ sb.value[inputIndex2[5]];
    c[2] = sb.value[keyIndex[5]] ^ sb.value[inputIndex2[7]];
    c[3] = sb.value[keyIndex[0]] ^ sb.value[inputIndex2[2]];
    c[4] = sb.value[keyIndex[1]] ^ sb.value[inputIndex2[4]];
    c[5] = sb.value[keyIndex[3]] ^ sb.value[inputIndex2[9]];
    c[6] = sb.value[inputIndex1[0]] ^ sb.value[inputIndex2[6]];
    c[7] = sb.value[inputIndex1[1]] ^ sb.value[inputIndex2[8]];
    b[0] = sb.value[keyIndex[0]] ^ sb.value[inputIndex2[1]];
    b[1] = sb.value[keyIndex[5]] ^ sb.value[inputIndex2[4]];
    b[2] = sb.value[keyIndex[3]] ^ sb.value[inputIndex2[0]];
    b[3] = sb.value[keyIndex[2]] ^ sb.value[inputIndex2[9]];
    b[4] = sb.value[keyIndex[4]] ^ sb.value[inputIndex2[7]];
    b[5] = sb.value[keyIndex[1]] ^ sb.value[inputIndex2[8]];
    b[6] = sb.value[inputIndex1[3]] ^ sb.value[inputIndex2[5]];
    b[7] = sb.value[inputIndex1[2]] ^ sb.value[inputIndex2[6]];
#undef B1
#undef B2
    fn_802CC980((s32)(table + 0x12e8), c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7]);
    fn_802CC980((s32)(table + 0x1308), b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7]);

    for (i = 0; i < 10; i++) {
        state.value[0x914 + i] = buf[9 - i];
    }
    state.value[0x91e] = k5;
    state.value[0x91f] = k4;
    state.value[0x920] = k3;
    state.value[0x921] = k2;
    state.value[0x922] = k1;
    state.value[0x923] = k0;
    memcpy(state.value + 0x924, c, 8);
    memcpy(state.value + 0x92c, b, 8);
    OSRestoreInterrupts(level);
}
#pragma opt_strength_reduction reset

#pragma push
#pragma dont_inline off
#pragma pool_data on
void fn_802CBDE0(s32 chan) {
void fn_802CC980(s32,...); s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); M2C_UNK memcpy(void*,void*,s32);
u8 rand[10],ft[8],sb[8];
struct {u8 key5,key4,key3,key2,key1,key0;} keys;
u8 index,i,offset; u32 seed; s32 level,a,b;
s32 f0,f1,f2,f3,f4,f5,f6,f7,g0,g1,g2,g3,g4,g5,g6,g7;
u8 *key,*table,*p=lbl_804A6CD0[chan],*base=lbl_80417E30;
lbl_805703A3=OSGetTick()>>8;
lbl_805703A2=(OSGetTick()>>16)&63;
lbl_805703A1=(OSGetTick()>>24)&0x4c;
lbl_805703A0=255;
seed=(lbl_805703A1+lbl_805703A3*lbl_805703A2)%255U;
index=(u8)seed%7;offset=index*6;
table=base+0x960;
for(i=0;i<10;i++){seed=(u8)((lbl_805703A1+(u8)seed*lbl_805703A2)%255U);rand[i]=table[(u8)seed];}
lbl_805703A3=seed;
key=base+0x930;
key=offset+key;
fn_802CC980((s32)(base+0x1260),key[0],key[1],key[2],key[3],key[4],key[5]);
fn_802CC980((s32)(base+0x127c),rand[0],rand[1],rand[2],rand[3],rand[4],rand[5],rand[6],rand[7],rand[8],rand[9]);
fn_802CC980((s32)(base+0x12a4),table[rand[0]],table[rand[1]],table[rand[2]],table[rand[3]],table[rand[4]],table[rand[5]],table[rand[6]],table[rand[7]],table[rand[8]],table[rand[9]]);
table=base+0x960;
level=OSDisableInterrupts();
keys.key0=table[rand[7]]^(table[rand[6]]+WpadRotateByte(key[0]^table[rand[0]],table[rand[1]]));
keys.key1=table[rand[1]]^(table[rand[3]]+WpadRotateByte(key[1]^table[rand[4]],table[rand[2]]));
keys.key2=table[rand[5]]^(table[rand[4]]+WpadRotateByte(key[2]^table[rand[2]],table[rand[8]]));
keys.key3=table[rand[0]]^(table[rand[7]]+WpadRotateByte(key[3]^table[rand[6]],table[rand[9]]));
keys.key4=table[rand[1]]^(table[rand[8]]+WpadRotateByte(key[4]^table[rand[5]],table[rand[4]]));
keys.key5=table[rand[5]]^(table[rand[8]]+WpadRotateByte(key[5]^table[rand[9]],table[rand[3]]));
fn_802CC980((s32)(base+0x12cc),keys.key0,keys.key1,keys.key2,keys.key3,keys.key4,keys.key5);
b=(index+2)<<8;a=(index+1)<<8;
f0=a+keys.key4;g0=b+rand[3];f1=a+keys.key2;g1=b+rand[5];
f2=a+keys.key5;g2=b+rand[7];f3=a+keys.key0;g3=b+rand[2];
f4=a+keys.key1;g4=b+rand[4];f5=a+keys.key3;g5=b+rand[9];
f6=a+rand[0];g6=b+rand[6];f7=a+rand[1];g7=b+rand[8];
ft[0]=table[f0]^table[g0];ft[1]=table[f1]^table[g1];
ft[2]=table[f2]^table[g2];ft[3]=table[f3]^table[g3];
ft[4]=table[f4]^table[g4];ft[5]=table[f5]^table[g5];
ft[6]=table[f6]^table[g6];ft[7]=table[f7]^table[g7];
g0=b+rand[1];g1=b+rand[4];g2=b+rand[0];g3=b+rand[9];
g4=b+rand[7];g5=b+rand[8];g6=b+rand[5];g7=b+rand[6];
sb[0]=table[a+keys.key0]^table[g0];sb[1]=table[a+keys.key5]^table[g1];
sb[2]=table[a+keys.key3]^table[g2];sb[3]=table[a+keys.key2]^table[g3];
sb[4]=table[a+keys.key4]^table[g4];sb[5]=table[a+keys.key1]^table[g5];
sb[6]=table[a+rand[3]]^table[g6];sb[7]=table[a+rand[2]]^table[g7];
fn_802CC980((s32)(base+0x12e8),ft[0],ft[1],ft[2],ft[3],ft[4],ft[5],ft[6],ft[7]);
fn_802CC980((s32)(base+0x1308),sb[0],sb[1],sb[2],sb[3],sb[4],sb[5],sb[6],sb[7]);
for(i=0;i<10;i++)p[0x914+i]=rand[9-i];
p[0x91e]=keys.key5;p[0x91f]=keys.key4;p[0x920]=keys.key3;p[0x921]=keys.key2;p[0x922]=keys.key1;p[0x923]=keys.key0;
memcpy(p+0x924,ft,8);memcpy(p+0x92c,sb,8);OSRestoreInterrupts(level);
}
#pragma pop
void fn_802CC4E0(s32 chan,void *buffer,u16 length,s32 address) {
u8 *data=buffer;
u8 *p=lbl_804A6CD0[chan];
u8 index;
u16 i;
for(i=0;i<length;i++) {
index=(address+i)%8;
data[i]=(u8)(data[i]^p[0x92C+index])+p[0x924+index];
}
}

void fn_802CC7B0(s32 arg0) {
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[arg0];

    M2C_FIELD(p, s32 *, 0x998) = 0;
    M2C_FIELD(p, s32 *, 0x99C) = 0;
    M2C_FIELD(p, s16 *, 0x9A0) = 0;
    M2C_FIELD(p, s32 *, 0x9A4) = 0;
    M2C_FIELD(p, s32 *, 0x9A8) = 0;
}

s32 fn_802CC7E0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32)) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_802C7040(void *, s32, s32, s32, void (*)(s32, s32));
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = M2C_FIELD(p, s32 *, 0x8BC);
    connected = M2C_FIELD(p, s32 *, 0x8DC);
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = (fn_802C7040)(p + 0x160, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

s32 fn_802CC8B0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32)) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_802C7200(void *, s32, s32, s32, void (*)(s32, s32));
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = M2C_FIELD(p, s32 *, 0x8BC);
    connected = M2C_FIELD(p, s32 *, 0x8DC);
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = (fn_802C7200)(p + 0x160, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

void fn_802CC980(s32 arg0, ...) {

}

s32 fn_802CC9D0(void) {
    extern s32 lbl_8056F638;
    return lbl_8056F638;
}

s32 fn_802CC9E0(s32 arg0) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_804AA480[1872];
    extern char lbl_80419374[];

    fn_802D33E0((s32) lbl_80419374);
    return M2C_FIELD(lbl_804AA480, s32 (**)(s32), 0x6F4)(arg0);
}

M2C_UNK fn_802CCA30(s32 arg0) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_804AA480[1872];
    extern char lbl_80419384[];

    fn_802D33E0((s32) lbl_80419384);
    return M2C_FIELD(lbl_804AA480, M2C_UNK (**)(s32), 0x6F8)(arg0);
}

void fn_802CCA80(s32 arg0) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_804AA480[1872];
    extern char lbl_80419394[];

    fn_802D33E0((s32) lbl_80419394, arg0, lbl_804AA480[0xC]);
    if (lbl_804AA480[0xC] != 0) {
        if (arg0 == 0) {
            lbl_804AA480[0xC] = 0x17;
        } else {
            lbl_804AA480[0xC] = 0xFF;
        }
    }
}

#pragma push
#pragma global_optimizer off
s32 fn_802CCB00(void) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK BTA_DmSetVisibility(s32,s32);
 void BTM_SetPowerMode(u8,s32,void*);
 u16 data[5];
 u8 *base=lbl_804AA480;
 u8 *dev;
 u8 state;
 u8 *loopbase;
 s32 offset;
 s32 i;
 s32 level;
 u8 *lb;
 level=OSDisableInterrupts();
 base[0x6EB]=0; base[0x6EA]=0;
 OSRestoreInterrupts(level);
 BTA_DmSetVisibility(0,0);
 if ((s8)base[0x6E8]==0) return 14;
 level=OSDisableInterrupts(); state=base[0x6E5]; OSRestoreInterrupts(level);
 if(state==4) {
 level=OSDisableInterrupts(); state=base[0x6E4]; OSRestoreInterrupts(level);
 if(state==4) return 14;
 }
 if(base[0x6E7]) {
 loopbase=lbl_804AA480;
 for(i=0,offset=0;i<16;i++,offset+=0x60) {
 level=OSDisableInterrupts();
 if((u32)i<=9) { lb=(u8*)((u32)loopbase+offset); dev=(u8*)((u32)lb+0xE4); }
 else dev=(u8*)((u32)loopbase+(i-10)*0x60+0x4A4);
 OSRestoreInterrupts(level);
 if(dev[0x59]==9) {
 *(u8*)&data[4]=0; data[0]=0; data[1]=0; data[2]=1; data[3]=0;
 BTM_SetPowerMode(lbl_804AA480[0x70A],(s32)(dev+0x40),data);
 return 1;
 }
 }
 }
 if((s8)base[0x6E8]>0) base[0x6E8]--;
 *(u16*)(base+0x748)=50;
 return 29;
}

#pragma push
#pragma optimization_level 3
s32 fn_802CCC60(void) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 fn_8021864C(void*,void*,s32);
void fn_802D33E0(s32,...);
void fn_802D16C0(u8*);
void fn_802D0F90(void*);
void BTA_HhOpen(void*,s32,s32);
extern u8 lbl_80419158[];
u8 *str=lbl_80419158;
s32 level;
DevLruNode *node;
u8 *found;
u8 *dev;
s32 result=255;
if(fn_8021864C(lbl_804AABD0+6,str+0x268,16)==0) {
lbl_804AACD8[0x59]=2;
BTA_HhOpen(lbl_804AACD8+0x40,0,18);
result=6;
}
if(lbl_8056F638 && fn_8021864C(lbl_804AABD0+6,str+0x27C,16)==0) {
found=0;
level=OSDisableInterrupts();
node=M2C_FIELD(lbl_804AA480,DevLruNode**,0x64);
while(node) {
dev=node->dev;
if(fn_8021864C(dev,str+0x27C,16)==0) found=dev;
node=node->newer;
}
OSRestoreInterrupts(level);
if(found) {
fn_802D33E0((s32)(str+0x290));
if(found[0x59]>1) return result;
if(fn_8021864C(lbl_804AABD0,found+0x40,6)!=0) {
fn_802D33E0((s32)(str+0x2B8));
fn_802D16C0(found);
fn_802D0F90(found+0x40);
}
}
lbl_804AACD8[0x59]=2;
BTA_HhOpen(lbl_804AACD8+0x40,0,18);
result=6;
}
return result;
}
#pragma pop
s32 fn_802CCDD0(void) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 fn_8021864C(void*,void*,s32);
void fn_802D16C0(u8*);void fn_802D0F90(void*);
void fn_802D0E30(void*);void fn_802D15A0(u8*);void fn_802D1970(u8*);
void fn_802D33E0(s32,...);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
extern u8 lbl_80419158[];
extern u32 lbl_805703BC;
u32 checksum;
s32 firstLevel;
u8 *dev;
u8 *str=lbl_80419158;
u8 *data;
DevLruNode *node;
u8 *secondBase;
u8 *found;
u8 *state=lbl_804AA480;
s32 i,level;
u8 *countBase;
u32 count;
u16 *words;
u32 hi;
u16 lo,v;
if(lbl_8056F638 && fn_8021864C(lbl_804AACD8,str+0x268,16)==0){
found=0;
firstLevel=OSDisableInterrupts();
node=M2C_FIELD(state,DevLruNode**,0x64);
while(node){if(fn_8021864C(node->dev,str+0x27c,16)==0)found=node->dev;node=node->newer;}
OSRestoreInterrupts(firstLevel);
if(found){
countBase=lbl_804AA480;
level=OSDisableInterrupts();count=countBase[0x12];OSRestoreInterrupts(level);
if(count==10){dev=M2C_FIELD(state,DevLruNode**,0x68)->older->dev;fn_802D16C0(dev);fn_802D0F90(dev+0x40);}
}
}
secondBase=lbl_804AA480;
level=OSDisableInterrupts();count=secondBase[0x12];OSRestoreInterrupts(level);
if(count==10)fn_802D0F90(M2C_FIELD(secondBase,DevLruNode**,0x68)->dev+0x40);
state=lbl_804AA480;
level=OSDisableInterrupts();
if(!state[0x6e9]){
dev=0;
for(i=0;i<10;i++){if(!(state+i*0x60)[0x13d]){fn_802D33E0((s32)(str+0x2cc),i);dev=state+0xe4+i*0x60;break;}}
}else dev=M2C_FIELD(state,DevLruNode**,0x18)->dev;
OSRestoreInterrupts(level);
if(!dev)return 255;
if(dev[0x59])return 255;
memcpy(dev,lbl_804AACD8,0x60);
fn_802D0E30(dev+0x40);fn_802D15A0(dev);
if(lbl_8056F638 && fn_8021864C(dev,str+0x27c,16)==0){
fn_802D1970(dev);
data=lbl_804AAD38;
memset(data+0x3d5,0,0x46);
memcpy(data+0x3d5,dev+0x40,6);
memcpy(data+0x3db,dev,0x40);
memcpy(data+0x3ef,dev+0x46,0x10);
if(dev+0x40)memcpy(lbl_804AB1A0,dev+0x40,6);
if(dev+0x46)memcpy(lbl_804AB1A0+6,dev+0x46,16);
if(dev)memcpy(lbl_804AB1A0+0x16,dev,0x40);
hi=lbl_805703BC>>16;lo=lbl_805703BC;
words=(u16*)lbl_804AB1A0;
for(i=0;i<64;i++){v=*words++;hi+=v;lo+=~v;}
checksum=(hi<<16)|lo;
memcpy(lbl_804AB1A0+0x80,&checksum,4);
}
lbl_804AB240[dev[0x56]]=(s32)(dev+0x40);
return 7;
}
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma pop
#pragma opt_loads off
s32 fn_802CD150(void) {
 s32 SCCheckStatus(void);
 s32 OSDisableInterrupts(void);
 s32 OSRestoreInterrupts(s32);
 s32 fn_8021864C(void*,void*,s32);
 void fn_802D33E0(s32,...);
 s32 fn_80358F20(void*);
 s8 fn_80359300(void);
 M2C_UNK memset(void*,s32,s32);
 M2C_UNK memcpy(void*,void*,s32);
 extern u8 lbl_8041943C[],lbl_804193D4[];
 void *node;
 struct { u8 *p; } buffer;
 s32 offset, temp, result;
 u8 i;
 s32 r, notReady;
 notReady=(SCCheckStatus()-1)==0;
 if(notReady) return 0x16;
 buffer.p=lbl_804AAD38;
 memset(buffer.p+1,0,0x2BC);
 r=OSDisableInterrupts();
 node=lbl_804AA480;
 temp=((u8 *)node)[0x12];
 OSRestoreInterrupts(r);
 lbl_804AAD38[0]=temp;
 i=0;
 node=M2C_FIELD(node,void**,0x64);
 for(;node!=0;) {
 offset=i*0x46;
 memcpy(buffer.p+offset+1,(u8*)M2C_FIELD(node,void**,0)+0x40,6);
 memcpy((buffer.p+7)+offset,M2C_FIELD(node,void**,0),0x40);
 node=M2C_FIELD(node,void**,8);
 i++;
 }
 fn_802D33E0((s32)lbl_8041943C,(u8)i);
 if(fn_80358F20(lbl_804AAD38)==0) return 0x16;
 result=0x19;
 if(lbl_8056F638!=0 && fn_8021864C(lbl_804AACD8,lbl_804193D4,0x10)==0 && fn_80359300()==0) result=0x64;
 return result;
}
void fn_802CD290(s32 arg0) {
    void fn_802D33E0(s32, ...);
    if (lbl_804AA480[0xC]) {
        u8 value = 0x19;
        if (arg0 == 0) value = 0x65;
        lbl_804AA480[0xC] = value;
    }
    if (lbl_804AA480[0xD]) {
        u8 value = 5;
        if (arg0 == 0) value = 0x65;
        lbl_804AA480[0xD] = value;
    }
    lbl_805703C4 = 0;
    fn_802D33E0((s32)lbl_80419460, arg0);
}

void fn_802CD310(s32 arg0) {
    void fn_802D33E0(s32, ...);
    if (lbl_804AA480[0xC]) {
        u8 value = 0x19;
        if (arg0 == 0x4AF18) value = 0x66;
        lbl_804AA480[0xC] = value;
    }
    if (lbl_804AA480[0xD]) {
        u8 value = 5;
        if (arg0 == 0x4AF18) value = 0x66;
        lbl_804AA480[0xD] = value;
    }
    lbl_805703C4 = 0;
    fn_802D33E0((s32)lbl_80419470, arg0);
}

void fn_802CD3A0(s32 arg0) {
void fn_802D33E0(s32,...);
extern u8 lbl_804AA480[1872];extern char lbl_80419480[];extern s8 lbl_805703C4;
u8 value;
if((s32)lbl_804AA480[12]!=0) {value=0x19;if(arg0==0x84)value=0x67;lbl_804AA480[12]=value;}
if((s32)lbl_804AA480[13]!=0) {value=5;if(arg0==0x84)value=0x67;lbl_804AA480[13]=value;}
lbl_805703C4=0;
fn_802D33E0((s32)lbl_80419480,arg0);
}

void fn_802CD420(s32 arg0) {
    void fn_802D33E0(s32, ...);
    if (lbl_804AA480[0xC]) lbl_804AA480[0xC] = 0x19;
    if (lbl_804AA480[0xD]) lbl_804AA480[0xD] = 5;
    lbl_805703C4 = 0;
    fn_802D33E0((s32)lbl_80419494, arg0);
}

#pragma dont_inline off
#pragma opt_propagation off
s32 fn_802CD480(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_8034B0C0(void *);
    M2C_UNK BTA_DmSetVisibility(s32, s32);
    void BTM_SetPowerMode(u8, s32, void *);
    void fn_802D33E0(s32, ...);
    extern char lbl_804194A8[];
    u8 (*offset)[0x60];
    u8 *base = lbl_804AA480;
    void (*cb)(s32, u8);
    s16 data[5];
    s32 level;
    u8 *dev;
    s32 i;

    if (base[0x6E7]) {
        for (i = 0, offset = 0; i < 16; i++, offset++) {
            dev = WudGetDev802COfs(i, (s32)offset);
            if (dev[0x59] == 8) {
                *(u8 *)&data[4] = 2; data[0] = 8; data[1] = 8; data[2] = 1; data[3] = 0;
                BTM_SetPowerMode(lbl_804AA480[0x70A], (s32)(dev + 0x40), data);
                return 14;
            }
        }
    }
    fn_8034B0C0(base + 0x710);
    if (lbl_805703B0 == 0) {
        level = OSDisableInterrupts();
        lbl_804AA480[0x6EB] = 0;
        lbl_804AA480[0x6EA] = 1;
        OSRestoreInterrupts(level);
        BTA_DmSetVisibility(0, 1);
    }
    if (base[0x6E9] == 0) cb = *(void (**)(s32, u8))(base + 0);
    else cb = *(void (**)(s32, u8))(base + 4);
    if (cb) cb(1, base[0x6E6]);
    fn_802D33E0((s32)lbl_804194A8);
    return 0;
}
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
void fn_802CD5F0(void) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 fn_8021864C(void*,void*,s32);
void *fn_802D1110(void*);
void fn_802D33E0(s32,...);
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
void fn_802D0E30(void*); void fn_802D0F90(void*); void fn_802D11F0(u8*); void fn_802D1310(u8*); void fn_802D16C0(u8*); 
M2C_UNK BTA_DmSetVisibility(s32,s32); void BTA_DmSearch(void*,s32,void*); void BTA_DmSearchCancel(void);
void fn_802D2130(s32,u8*); void fn_802D2640(); void BTM_WriteStoredLinkKey(s32,void*,void*,void*);
void fn_803587B0(s32);
void fn_80347E10(void*,void*,s32,void (*)(s32),void*);
void fn_803473A0(void*,s32,s32,void (*)(s32),void*);
void fn_80347320(void*,void*,s32,void (*)(s32),void*);
void fn_80348000(void*,void (*)(s32),void*);
extern u8 lbl_805703D6,lbl_805703D7;
extern s32 lbl_8056F638;
    u8 *str=lbl_80419158;
    u8 temp_r30;
    s8 params[4];
    s32 level;
    s32 sp8;
    s16 temp_r0;
    s16 temp_r0_3;
    s16 var_r0_3;
    s32 temp_r27;
    s32 var_r0_11;
    s32 var_r0_7;
    s32 var_r0_9;
    s32 var_r3;
    s8 var_r0_2;
    s8 var_r0_5;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r0_10;
    u8 var_r0_12;
    u8 var_r0_13;
    u8 var_r0_14;
    u8 var_r0_4;
    u8 var_r0_6;
    u8 var_r0_8;
    s32 var_r26;
    u8 var_r26_2;
    u8 var_r29;
    u8 var_r5;
    u8 *state=lbl_804AA480;
    u8 *temp_r29_5;
    u8 *temp_r29_7;
    u8 *temp_r3;
    u8 *var_r25;
    u8 temp_r25;
    u8 *temp_r25_6;

    switch ((s32) state[0xC]) {
    case 0x1:
        state[0xC] = fn_802CCB00();
        return;
    case 0x1D:
        if ((s8) state[0x6E8] == 0) {
            var_r0 = 0xE;
        } else {
            level = OSDisableInterrupts();
            var_r29 = state[0x6E5];
            OSRestoreInterrupts(level);
            if ((var_r29 == 4) && (level = OSDisableInterrupts(), var_r29 = state[0x6E4], OSRestoreInterrupts(level), ((var_r29 == 4) != 0))) {
                var_r0 = 0xE;
            } else {
                temp_r0 = M2C_FIELD(state,s16*,0x748) - 1;
                M2C_FIELD(state,s16*,0x748) = temp_r0;
                if (temp_r0 < 0) {
                    var_r0 = 2;
                } else {
                    var_r0 = 0x1D;
                }
            }
        }
        state[0xC] = var_r0;
        return;
    case 0x2:
        params[0] = 1;
        params[2] = 1;
        params[3] = 0;
        if ((s32) state[0x6E7] != 0) {
            params[1] = 3;
        } else if ((s32) state[0x6E9] == 0) {
            level = OSDisableInterrupts();
            var_r29 = state[0x6E5];
            OSRestoreInterrupts(level);
            if (var_r29 == 3) {
                var_r3 = 0xA;
            } else {
                var_r3 = 5;
            }
            params[1] = var_r3 - state[0x6E8];
        } else {
            level = OSDisableInterrupts();
            var_r29 = state[0x6E5];
            OSRestoreInterrupts(level);
            if (var_r29 == 3) {
                var_r0_2 = 8;
            } else {
                var_r0_2 = 3;
            }
            params[1] = var_r0_2;
        }
        lbl_805703D7 = 0;
        memset(lbl_804AABD0, 0, 0x108);
        BTA_DmSearch(&params[0], 0, &fn_802D2130);
        state[0xC] = 3U;
        return;
    case 0x4:
        var_r29 = 1;
        if ((s32) lbl_805703D7 != 0) {
            if (fn_8021864C(lbl_804AABD0 + 6, str + 0x268, 0x10) == 0) {
                var_r29 = 5;
            }
            if (((s32) lbl_8056F638 != 0) && (fn_8021864C(lbl_804AABD0 + 6, str + 0x27C, 0x10) == 0)) {
                var_r29 = 5;
            }
            if ((s8) lbl_805703D6 < (s8) lbl_804AA480[0x70B]) {
                var_r29 = 1;
            }
        }
        str=lbl_804AA480;
        if (((s32) str[0x6E9] == 0) && (var_r29 == 1)) {
            var_r29 = 0x18;
            level = OSDisableInterrupts();
            temp_r30 = str[0x6E5];
            OSRestoreInterrupts(level);
            if (temp_r30 == 3) {
                var_r0_3 = 0xC8;
            } else {
                var_r0_3 = 0x64;
            }
            str=lbl_804AA480;
            M2C_FIELD(str,s16*,0x74A) = var_r0_3;
            level = OSDisableInterrupts();
            str[0x6EB] = 0;
            str[0x6EA] = 1;
            OSRestoreInterrupts(level);
            BTA_DmSetVisibility(0, 1);
        }
        state[0xC] = var_r29;
        return;
    case 0x5:
        var_r29 = 0x11;
        temp_r3 = fn_802D1110(lbl_804AABD0);
        if (temp_r3 != 0) {
            memcpy(lbl_804AACD8, temp_r3, 0x60);
            var_r29 = 0x10;
        }
        state[0xC] = var_r29;
        return;
    case 0x10:
        temp_r29_5 = lbl_804AACD8;
        M2C_FIELD(temp_r29_5,u8*,0x59) = 1;
        switch ((s32)M2C_FIELD(temp_r29_5,u8*,0x5B)) {
        case 0: case 2: case 4: case 5:
            if (lbl_804AA480[0x6E9] == 0) {
                fn_802D16C0(temp_r29_5);
                fn_802D0F90(temp_r29_5+0x40);
                var_r0_4=0x11;
                break;
            }
            M2C_FIELD(temp_r29_5,u8*,0x5B)=4;
            goto state15;
        case 1: case 3:
            fn_802D1310(temp_r29_5);
            fn_802D0F90(*M2C_FIELD(lbl_804AA480,u8***,0x18)+0x40);
            var_r0_4=0x11;
            break;
        default: state15: var_r0_4=0xF; break;
        }
        state[0xC] = var_r0_4;
        return;
    case 0x11:
        temp_r29_5 = lbl_804AACD8;
        M2C_FIELD(temp_r29_5,u8*,0x59) = 1;
        if ((s32) state[0x6E9] == 0) {
            var_r0_5 = 0;
        } else {
            var_r0_5 = 1;
        }
        M2C_FIELD(temp_r29_5,u8*,0x5B) = var_r0_5;
        memcpy(temp_r29_5 + 0x40, lbl_804AABD0, 6);
        memcpy(temp_r29_5, lbl_804AABD0 + 6, 0x40);
        memset(temp_r29_5 + 0x46, 0, 0x10);
        state[0xC] = 0xFU;
        return;
    case 0xF:
        state[0xC] = fn_802CCC60();
        return;
    case 0x12:
        var_r0_6 = M2C_FIELD(lbl_804AACD8,u8*,0x5B);
        switch ((s32) var_r0_6) {
        case 1:
            var_r0_6 = 0x13;
            break;
        case 0:
            var_r0_6 = 0x14;
            break;
        case 5:
            var_r0_6 = 0x15;
            break;
        case 3:
            var_r0_6 = 0x17;
            break;
        case 4:
            var_r0_6 = 7;
            break;
        case 2:
            var_r0_6 = 7;
            break;
        }
        state[0xC] = var_r0_6;
        return;
    case 0x13:
        level = OSDisableInterrupts();
        temp_r25 = state[0x13];
        OSRestoreInterrupts(level);
        if (temp_r25 == 6) {
            fn_802D0F90(*M2C_FIELD(state,u8***,0x18) + 0x40);
        }
        temp_r29_5 = lbl_804AA480;
        temp_r27 = OSDisableInterrupts();
        if ((s32) temp_r29_5[0x6E9] == 0) {
            var_r25 = 0;
            for (var_r26=0;var_r26<10;var_r26++) {
                if (!(temp_r29_5+var_r26*0x60)[0x13D]) {
                    fn_802D33E0((s32)(str+0x2CC),var_r26);
                    temp_r3=temp_r29_5+var_r26*0x60;
                    var_r25=temp_r3+0xE4;
                    break;
                }
            }
        } else {
            var_r25 = *M2C_FIELD(temp_r29_5,u8***,0x18);
        }
        OSRestoreInterrupts(temp_r27);
        if (var_r25 == 0) {
            var_r5 = 0xFF;
        } else if ((s32) M2C_FIELD(var_r25,u8*,0x59) != 0) {
            var_r5 = 0xFF;
        } else {
            memcpy(var_r25, lbl_804AACD8, 0x60);
            fn_802D0E30(var_r25 + 0x40);
            fn_802D11F0(var_r25);
            var_r5 = 0x17;
            ((u8**)lbl_804AB240)[var_r25[0x56]] = var_r25 + 0x40;
        }
        state[0xC] = var_r5;
        return;
    case 0x14:
        state[0xC] = fn_802CCDD0();
        return;
    case 0x15:
        fn_802D1310(lbl_804AACD8);
        fn_802D0F90(*M2C_FIELD(state,u8***,0x18) + 0x40);
        state[0xC] = fn_802CCDD0();
        return;
    case 0x7:
        if ((s32) state[0xE] != 0) {
            var_r0_7 = 1;
        } else {
            var_r0_7 = 0;
        }
        if (var_r0_7 != 0) {
            var_r0_8 = 7;
        } else if (((s32) lbl_8056F638 != 0) && (fn_8021864C(lbl_804AACD8, str + 0x27C, 0x10) == 0)) {
            var_r0_8 = 0x16;
        } else {
            temp_r29_7 = fn_802D1110(lbl_804AACD8 + 0x40);
            fn_802D33E0((s32)(str + 0x360));
            fn_802D33E0((s32)(str + 0x378), M2C_FIELD(temp_r29_7,u8*,0x40), M2C_FIELD(temp_r29_7,u8*,0x41), M2C_FIELD(temp_r29_7,u8*,0x42), M2C_FIELD(temp_r29_7,u8*,0x43), M2C_FIELD(temp_r29_7,u8*,0x44), M2C_FIELD(temp_r29_7,u8*,0x45));
            fn_802D33E0((s32)(str + 0x3A0), M2C_FIELD(temp_r29_7,u8*,0x46), M2C_FIELD(temp_r29_7,u8*,0x47), M2C_FIELD(temp_r29_7,u8*,0x48), M2C_FIELD(temp_r29_7,u8*,0x49), M2C_FIELD(temp_r29_7,u8*,0x4A), M2C_FIELD(temp_r29_7,u8*,0x4B), M2C_FIELD(temp_r29_7,u8*,0x4C), temp_r29_7[0x4d], temp_r29_7[0x4e], temp_r29_7[0x4f], temp_r29_7[0x50], temp_r29_7[0x51], temp_r29_7[0x52], temp_r29_7[0x53], temp_r29_7[0x54], temp_r29_7[0x55]);
            state[0xE] = 2U;
            BTM_WriteStoredLinkKey(1, temp_r29_7 + 0x40, temp_r29_7 + 0x46, &fn_802D2640);
            var_r0_8 = 8;
        }
        state[0xC] = var_r0_8;
        return;
    case 0x8:
        if ((s32) state[0xE] != 0) {
            var_r0_9 = 1;
        } else {
            var_r0_9 = 0;
        }
        if (var_r0_9 == 0) {
            var_r0_10 = 0x16;
        } else {
            var_r0_10 = 8;
        }
        state[0xC] = var_r0_10;
        return;
    case 0x16:
        state[0xC] = fn_802CD150();
        return;
    case 0x19:
        level = OSDisableInterrupts();
        state[0xC] = 0xDU;
        OSRestoreInterrupts(level);
        fn_803587B0((s32)fn_802CCA80);
        return;
    case 0xA:
        temp_r25 = 0xA;
        if ((s32) state[0xE] != 0) {
            var_r0_11 = 1;
        } else {
            var_r0_11 = 0;
        }
        if (var_r0_11 == 0) {
            temp_r25 = 0x14;
            fn_802D0F90(lbl_804AA480 + 0x6FC);
        }
        state[0xC] = temp_r25;
        return;
    case 0x17:
        temp_r6 = state[0x6E6];
        state[0x6E6] = (u8) (temp_r6 + 1);
        memset(lbl_804AACD8, 0, 0x60);
        if ((s32) state[0x6E9] == 0) {
            var_r0_12 = 0xE;
        } else {
            var_r0_12 = 1;
        }
        state[0xC] = var_r0_12;
        return;
    case 0xFF:
        memset(lbl_804AACD8, 0, 0x60);
        if ((s32) state[0x6E9] == 0) {
            var_r0_13 = 0xE;
        } else {
            var_r0_13 = 1;
        }
        state[0xC] = var_r0_13;
        return;
    case 0xE:
        state[0xC] = fn_802CD480();
        return;
    case 0x3:
        level = OSDisableInterrupts();
        temp_r25 = state[0x6E5];
        OSRestoreInterrupts(level);
        if ((temp_r25 == 4) && (level = OSDisableInterrupts(), temp_r25 = state[0x6E4], OSRestoreInterrupts(level), ((temp_r25 == 4) != 0))) {
            fn_802D33E0((s32)(str + 0x3F8));
            BTA_DmSearchCancel();
            var_r0_14 = 0x1A;
        } else {
            var_r0_14 = 3;
        }
        state[0xC] = var_r0_14;
        return;
    case 0x18:
        var_r26_2 = 0x18;
        level = OSDisableInterrupts();
        temp_r25 = state[0x6E5];
        OSRestoreInterrupts(level);
        if (temp_r25 == 4) {
            level = OSDisableInterrupts();
            temp_r25 = state[0x6E4];
            OSRestoreInterrupts(level);
            if (temp_r25 == 4) {
                var_r26_2 = 0xE;
            }
        }
        temp_r0_3 = M2C_FIELD(lbl_804AA480,s16*,0x74A) - 1;
        M2C_FIELD(lbl_804AA480,s16*,0x74A) = temp_r0_3;
        if (temp_r0_3 < 0) {
            var_r26_2 = 1;
        }
        state[0xC] = var_r26_2;
        return;
    case 0x64:
        temp_r25_6 = str + 0x428;
        if ((u8) lbl_805703C4 == 0) {
            fn_802D33E0((s32)(str + 0x454), temp_r25_6);
            lbl_805703C4 = 1;
            fn_80347E10(temp_r25_6, lbl_804AB280, 2, &fn_802CD290, lbl_804AB30C);
        }
        return;
    case 0x65:
        if ((u8) lbl_805703C4 == 0) {
            lbl_805703C4 = 1;
            fn_803473A0(lbl_804AB280, 0x4AF18, 0, &fn_802CD310, lbl_804AB30C);
        }
        break;
    case 0x66:
        if ((u8) lbl_805703C4 == 0) {
            fn_802D33E0((s32)(str + 0x468));
            state = lbl_804AB1A0;
            fn_802D33E0((s32)(str + 0x478), lbl_804AB1A0[0], M2C_FIELD(state,u8*,0x1), M2C_FIELD(state,u8*,0x2), M2C_FIELD(state,u8*,0x3), M2C_FIELD(state,u8*,0x4), M2C_FIELD(state,u8*,0x5));
            sp8 = (s32) M2C_FIELD(state,u8*,0xD);
            fn_802D33E0((s32)(str + 0x498), M2C_FIELD(state,u8*,0x6), M2C_FIELD(state,u8*,0x7), M2C_FIELD(state,u8*,0x8), M2C_FIELD(state,u8*,0x9), M2C_FIELD(state,u8*,0xA), M2C_FIELD(state,u8*,0xB), M2C_FIELD(state,u8*,0xC), sp8);
            sp8 = (s32) M2C_FIELD(state,u8*,0x15);
            fn_802D33E0((s32)(str + 0x498), M2C_FIELD(state,u8*,0xE), M2C_FIELD(state,u8*,0xF), M2C_FIELD(state,u8*,0x10), M2C_FIELD(state,u8*,0x11), M2C_FIELD(state,u8*,0x12), M2C_FIELD(state,u8*,0x13), M2C_FIELD(state,u8*,0x14), sp8);
            fn_802D33E0((s32)(&lbl_8056F670), state + 0x16);
            fn_802D33E0((s32)(str + 0x4C4), M2C_FIELD(state,u8*,0x80), M2C_FIELD(state,u8*,0x81), M2C_FIELD(state,u8*,0x82), M2C_FIELD(state,u8*,0x83));
            lbl_805703C4 = 1;
            fn_80347320(lbl_804AB280, state, 0x84, &fn_802CD3A0, lbl_804AB30C);
            return;
        }
        break;
    case 0x67:
        if ((u8) lbl_805703C4 == 0) {
            lbl_805703C4 = 1;
            fn_80348000(lbl_804AB280, &fn_802CD420, lbl_804AB30C);
            return;
        }
        break;
    default:
        fn_802D33E0((s32)(str + 0x4D8));
        break;
    case 6: case 13: case 26: break;
    }
}
#pragma pop
void fn_802CE0E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CD5F0();
    extern u8 lbl_804AB3E0[];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CD5F0, lbl_804AB3E0 + 0x1000);
}

void fn_802CE100(s32 arg0) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_804AA480[1872];
    extern char lbl_8041964C[];

    fn_802D33E0((s32) lbl_8041964C, arg0, lbl_804AA480[0xD]);
    if (lbl_804AA480[0xD] != 0) {
        lbl_804AA480[0xD] = 8;
    }
}

s32 fn_802CE160(void) {
    void btm_remove_acl(void *);
    extern u8 lbl_804AA480[1872];
    s32 i;
    u8 *p;
    u8 *base;

    base = lbl_804AA480;
    p = base + 0xE4;
    for (i = 0; i < 0xA; i++, p += 0x60) {
        if (p[0x59] > 1U) {
            btm_remove_acl(p + 0x40);
        }
    }
    p = base + 0x4A4;
    for (i = 0; i < 6; i++, p += 0x60) {
        if (p[0x59] > 1U) {
            btm_remove_acl(p + 0x40);
        }
    }
    return 3;
}

#pragma push
#pragma dont_inline off
M2C_UNK memcpy(void*,void*,s32);
extern u32 lbl_805703BC;
static inline void SetLinkConfig802CE200(u8 *addr, u8 *key, u8 *name) {
 u16 lo;u32 hi;u16 v;s32 i;u32 checksum;u16 *words;
 if(addr)memcpy(lbl_804AB1A0,addr,6);
 memcpy(lbl_804AB1A0+6,key,16);
   if(name)memcpy(lbl_804AB1A0+0x16,name,0x40);
  words=(u16*)lbl_804AB1A0;
  hi=lbl_805703BC>>16;lo=lbl_805703BC;
  for(i=0;i<64;i++){v=*words++;hi+=v;lo=(lo+~v)&0xFFFF;}
 checksum=(hi<<16)|lo;
 memcpy(lbl_804AB1A0+0x80,&checksum,4);
}
#pragma pop
#pragma push
#pragma global_optimizer on
#pragma global_optimizer off
s32 fn_802CE200(void) {
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 void fn_802D0F90(void*);
 s8 fn_80359300(void);
 u32 zero[4];
 u32 busy;
 s32 offset,i,level;
 u8 *base=lbl_804AA480;
 level=OSDisableInterrupts();busy=base[0x6e5];OSRestoreInterrupts(level);
 if(busy)return 3;
 for(i=0,offset=0;i<10;i++,offset+=0x60)if((base+offset)[0x13d]==1)fn_802D0F90(base+offset+0x124);
 for(i=0,offset=0;i<6;i++,offset+=0x60)if((base+offset)[0x4fd]==1)fn_802D0F90(base+offset+0x4e4);
 if(lbl_8056F638){
 if(fn_80359300()==0){
 zero[0]=0;zero[1]=0;zero[2]=0;zero[3]=0;
 SetLinkConfig802CE200(0,(u8*)zero,0);
 return 100;
 }
 return 5;
 }
 return 5;
}
#pragma global_optimizer on

#pragma global_optimizer on
void fn_802CE410(void) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 SCCheckStatus(void);
 M2C_UNK BTA_DmSetVisibility(s32,s32);
 void fn_802D33E0(s32,...);
 void fn_8034B0C0(void *);
 void fn_803587B0(s32);
 s32 fn_80358F20(void *); s32 fn_80358F40(void *);
 M2C_UNK memset(void *,s32,s32);
 void fn_80347E10(void *,void *,s32,void (*)(s32),void *);
 void fn_803473A0(void *,s32,s32,void (*)(s32),void *);
 void fn_80347320(void *,void *,s32,void (*)(s32),void *);
 void fn_80348000(void *,void (*)(s32),void *);
 extern u8 lbl_80419158[];
 extern s8 lbl_805703C4;
 extern char lbl_8056F670[5];
 u8 *str=lbl_80419158;
 u8 *data;
 u8 *state=lbl_804AA480;
 s32 result,level;
 u8 mode;
 void (*cb)(s32);
 state[12]=0;
 switch(state[13]){
 case 1:BTA_DmSetVisibility(0,0);state[13]=2;break;
 case 2:state[13]=fn_802CE160();break;
 case 3:state[13]=fn_802CE200();break;
 case 5:
 if((u32)SCCheckStatus()!=1){
 memset(lbl_804AAD38,0,0x461);memset(lbl_804AC3E0,0,0x205);
 result=fn_80358F20(lbl_804AAD38);
 if(result|fn_80358F40(lbl_804AC3E0)){state[13]=6;fn_803587B0((s32)fn_802CE100);}
 else state[13]=8;
 }
 break;
 case 8:
 level=OSDisableInterrupts();mode=state[0x6ea];OSRestoreInterrupts(level);
 level=OSDisableInterrupts();state[0x6eb]=0;state[0x6ea]=mode;OSRestoreInterrupts(level);
 BTA_DmSetVisibility(0,mode);fn_8034B0C0(state+0x710);
 cb=M2C_FIELD(state,void (**)(s32),8);state[13]=0;
 if(cb)cb(1);
 state[13]=0;break;
 case 100:
 data=str+0x428;
 if(*(u8 *)&lbl_805703C4 == 0){
 fn_802D33E0((s32)(str+0x454),data);lbl_805703C4=1;
 fn_80347E10(data,lbl_804AB280,2,fn_802CD290,lbl_804AB30C);
 }break;
 case 101:
 if(*(u8 *)&lbl_805703C4 == 0){lbl_805703C4=1;fn_803473A0(lbl_804AB280,0x4af18,0,fn_802CD310,lbl_804AB30C);}break;
 case 102:
 if(*(u8 *)&lbl_805703C4 == 0){
 fn_802D33E0((s32)(str+0x468));data=lbl_804AB1A0;
 fn_802D33E0((s32)(str+0x478),data[0],data[1],data[2],data[3],data[4],data[5]);
 fn_802D33E0((s32)(str+0x498),data[6],data[7],data[8],data[9],data[10],data[11],data[12],data[13]);
 fn_802D33E0((s32)(str+0x498),data[14],data[15],data[16],data[17],data[18],data[19],data[20],data[21]);
 fn_802D33E0((s32)lbl_8056F670,data+22);
 fn_802D33E0((s32)(str+0x4c4),data[128],data[129],data[130],data[131]);
 lbl_805703C4=1;fn_80347320(lbl_804AB280,data,0x84,fn_802CD3A0,lbl_804AB30C);
 }break;
 case 103:
 if(*(u8 *)&lbl_805703C4 == 0){lbl_805703C4=1;fn_80348000(lbl_804AB280,fn_802CD420,lbl_804AB30C);}break;
 case 7:return;
 }
}
#pragma global_optimizer reset

void fn_802CE760(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CE410();
    extern u8 lbl_804AB3E0[];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CE410, lbl_804AB3E0 + 0x1000);
}

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
s32 fn_802CE780(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *fn_802D1110(void *);
    void fn_802D2640(void);
    void BTM_DeleteStoredLinkKey(void *, void (*)(void));
    M2C_UNK memset(void *, s32, s32);
    s32 level;
    u8 *p;
    void *q;
    u8 (*offset)[0x60];
    u8 *base = lbl_804AA480;
    s32 i;

    if (base[0xE] == 0) {
        for (i = 0, offset = 0; i < 16; i++, offset++) {
            p = WudGetDev802COfs(i, (s32)offset);
            if (p[0x59]) {
                if (p[0x5C] == 1) {
                    base[0xE] = 3;
                    BTM_DeleteStoredLinkKey(p + 0x40, fn_802D2640);
                    p[0x5C] = 0;
                    return 2;
                }
                if (p[0x5C] != 3) {
                    q = fn_802D1110(p + 0x40);
                    if (q) {
                        level = OSDisableInterrupts();
                        memset(q, 0, 0x60);
                        OSRestoreInterrupts(level);
                    }
                }
            }
        }
        return 3;
    }
    return 2;
}
#pragma pop
void fn_802CE890(void) {
    void fn_802D33E0(s32, ...);
    void fn_8034B0C0(void *);
    void BTM_ReadStoredLinkKey(s32, void (*)(void));
    void BTM_ReadLocalVersion(void *);
    M2C_UNK fn_802D0CC0(void);
    void fn_802D0BC0(void);
          void fn_802D2640();
      extern u8 lbl_80419158[];
    extern u8 lbl_804AA480[1872];
    struct {
        u8 a;
        u16 b;
        u8 c;
        u16 d;
        u16 e;
    } info;
    u8 *str = lbl_80419158;
    u8 *base = lbl_804AA480;
    u8 next;

    switch (base[0xF]) {
    case 1:
        if (M2C_FIELD(base, u32 *, 0x740) == 1) {
            base[0xE] = 1;
            BTM_ReadStoredLinkKey(0, fn_802D2640);
        }
        base[0xF] = 2;
        break;
    case 2:
        base[0xF] = fn_802CE780();
        break;
    case 3:
        if (base[0xE] == 0) {
            fn_8034B0C0(base + 0x710);
            BTM_ReadLocalVersion(&info);
            fn_802D33E0((s32)(str + 0x524), info.a);
            fn_802D33E0((s32)(str + 0x53C), info.b);
            fn_802D33E0((s32)(str + 0x554), info.c);
            fn_802D33E0((s32)(str + 0x56C), info.e);
            fn_802D33E0((s32)(str + 0x584), info.d);
            fn_802D33E0((s32)(str + 0x59C), info.b & 0xFFF);
            if ((info.b & 0xFFF) == 0xA7) {
                fn_802D0BC0();
            } else {
                fn_802D0CC0();
            }
            next = 4;
        } else {
            next = 2;
        }
        base[0xF] = next;
        break;
    }
}

void fn_802CE9E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CE890();
    extern u8 lbl_804AB3E0[];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CE890, lbl_804AB3E0 + 0x1000);
}

void fn_802CEA00(s32 arg0) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_804AA480[1872];
    extern char lbl_8041971C[];

    fn_802D33E0((s32) lbl_8041971C, arg0, lbl_804AA480[0x10]);
    lbl_804AA480[0x10] = 5;
}

static inline u8 *AllocDevSlot_802CEA50(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802D33E0(s32, ...);
    extern u8 lbl_80419158[];
    extern u8 lbl_804AA480[1872];
    u8 *base = lbl_804AA480;
    u8 *dev;
    u8 *q;
    s32 n;
    s32 level = OSDisableInterrupts();
    if (base[0x6E9] == 0) {
        q = base; dev = 0;
        for (n = 0; n < 10; q += 0x60, n++) if (q[0x13D] == 0) { fn_802D33E0((s32)(lbl_80419158 + 0x2CC), n); dev = base + n * 0x60 + 0xE4; break; }
    } else dev = *M2C_FIELD(base, u8 ***, 0x18);
    OSRestoreInterrupts(level);
    return dev;
}
#pragma push
#pragma opt_propagation off
extern u8 lbl_804AA480[];
static inline u8 *MgrCEA50(void) { return lbl_804AA480; }
typedef struct { u8 hdr[0x8B8]; } MgrCEA50State;
s32 fn_802CEA50(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memset(void *, s32, s32);
    M2C_UNK memcpy(void *, void *, s32);
    s32 fn_8021864C(void *, void *, s32);
    void fn_802D33E0(s32, ...);
    void fn_802D11F0(u8 *);
    s32 fn_80358F20(void *);
    void fn_80358F30(void *);
    s32 fn_80358F40(void *);
    void fn_803587B0(s32);
    void fn_802CEA00();
    extern u8 lbl_80419158[];
    extern u8 lbl_804AA480[1872];
    extern s32 lbl_8056F638;
    u8 empty[6];
    u8 *base;
    u8 *str;
    u8 *db;
    u8 *entries;
    u8 *addr;
    u8 *key;
    u8 *dev;
    u8 *q;
    u8 *state;
    s32 level;
    s32 i;
    s32 j;
    u8 added;
    s32 count;

    base = lbl_804AA480;
    str = lbl_80419158;
    memset(base + 0x8B8, 0, 0x461);
    memset(base + 0x1F60, 0, 0x205);
    memset(empty, 0, 6);
    fn_80358F10(base + 0x8B8);
    fn_80358F30(base + 0x1F60);
    db = base + 0x8B8;
    state = MgrCEA50();
    entries = db + 1;
    state[0x6E9] = 0;
    addr = entries;
    count = base[0x8B8];
    key = db + 7;
    added = 0;
    for (i = 0; i < 10; i++, addr += 0x46, key += 0x46) {
        if (count == 0) break;
        if (fn_8021864C(key, str + 0x268, 0x10) != 0) memset(addr, 0, 0x46);
        if (fn_8021864C(addr, empty, 6) == 0) {
            u8 *k;
            if (i >= 9) continue;
            for (j = i + 1, k = db + j * 0x46 + 7; j < 10; k += 0x46, j++) {
                if (fn_8021864C(k, str + 0x268, 0x10) == 0) {
                    u8 *src = db + j * 0x46 + 1;
                    memcpy(addr, src, 0x46);
                    memset(src, 0, 0x46);
                    goto found;
                }
            }
            continue;
        }
    found:
        level = OSDisableInterrupts();
        if (state[0x6E9] == 0) {
            s32 n;
            q = state; dev = 0;
            for (n = 0; n < 10; q += 0x60, n++) if (q[0x13D] == 0) { fn_802D33E0((s32)(str + 0x2CC), n); dev = state + n * 0x60 + 0xE4; break; }
        } else dev = *M2C_FIELD(state, u8 ***, 0x18);
        OSRestoreInterrupts(level);
        if (dev) {
            memcpy(dev + 0x40, addr, 6);
            memcpy(dev, key, 0x40);
            dev[0x59] = 1;
            dev[0x5B] = 0;
            dev[0x5C] = 2;
            dev[0x57] = 2;
            *(u16 *)(dev + 0x5E) = 0x8074;
            dev[0x58] = 3;
            fn_802D33E0((s32)(str + 0x378), dev[0x40], dev[0x41], dev[0x42], dev[0x43], dev[0x44], dev[0x45]);
            fn_802D33E0((s32)(str + 0x5F0), dev);
            added++;
            count--;
        }
    }
    if (lbl_8056F638 != 0 && fn_8021864C(base + 0x8B8 + 0x3DB, str + 0x27C, 0x10) == 0) {
        state = MgrCEA50();
        level = OSDisableInterrupts();
        if (state[0x6E9] == 0) {
            s32 n;
            q = state; dev = 0;
            for (n = 0; n < 10; q += 0x60, n++) if (q[0x13D] == 0) { fn_802D33E0((s32)(str + 0x2CC), n); dev = state + n * 0x60 + 0xE4; break; }
        } else dev = *M2C_FIELD(state, u8 ***, 0x18);
        OSRestoreInterrupts(level);
        if (dev == NULL) {
            OSRestoreInterrupts(OSDisableInterrupts());
            added--;
            dev = &lbl_804AA480[0] + 0x444;
        }
        db = base + 0x8B8;
        memcpy(dev + 0x40, db + 0x3D5, 6);
        memcpy(dev, db + 0x3DB, 0x13);
        memcpy(dev + 0x46, db + 0x3EF, 0x10);
        dev[0x59] = 1;
        dev[0x5B] = 0;
        dev[0x57] = 2;
        *(u16 *)(dev + 0x5E) = 0x8074;
        dev[0x58] = 3;
        dev[0x5C] = 3;
        fn_802D33E0((s32)(str + 0x378), dev[0x40], dev[0x41], dev[0x42], dev[0x43], dev[0x44], dev[0x45]);
        fn_802D33E0((s32)(str + 0x5F0), dev);
        memset(db + (u8)added * 0x46 + 1, 0, 0x46);
        memcpy(db + (u8)added * 0x46 + 1, db + 0x3D5, 6);
        memcpy(db + (u8)added * 0x46 + 7, db + 0x3DB, 0x13);
        added++;
    }
    {
        u8 *db2;
        u8 *link;
        s32 k;
        added = added;
        state = MgrCEA50();
        db2 = base + 0x1F60;
        base[0x8B8] = added;
        count = base[0x1F60];
        addr = db2 + 0x1AF;
        state[0x6E9] = 1;
        key = db2 + 0x1B5;
        link = db2 + 0x1F5;
        for (k = 5; k >= 0; k--, key -= 0x56, link -= 0x56, addr -= 0x56) {
            BOOL known;
            if (count == 0) break;
            if (fn_8021864C(addr, empty, 6) == 0) continue;
            {
                u8 *a = entries;
                s32 total = base[0x8B8];
                s32 m;
                for (m = 0; m < total; m++, a += 0x46) {
                    if (fn_8021864C(a, addr, 6) == 0) { known = 1; goto chk; }
                }
                known = 0;
            }
        chk:
            if (known) continue;
            level = OSDisableInterrupts();
            if (state[0x6E9] == 0) {
                s32 n;
                q = state; dev = 0;
                for (n = 0; n < 10; q += 0x60, n++) if (q[0x13D] == 0) { fn_802D33E0((s32)(str + 0x2CC), n); dev = state + n * 0x60 + 0xE4; break; }
            } else dev = *M2C_FIELD(state, u8 ***, 0x18);
            OSRestoreInterrupts(level);
            if (dev) {
                memcpy(dev + 0x40, addr, 6);
                memcpy(dev, key, 0x40);
                memcpy(dev + 0x46, link, 0x10);
                dev[0x59] = 1;
                dev[0x5B] = 1;
                dev[0x5C] = 3;
                if (fn_8021864C(dev, str + 0x5FC, 0x13) == 0) {
                    dev[0x57] = 2;
                    *(u16 *)(dev + 0x5E) = 0x8074;
                    dev[0x58] = 3;
                }
                fn_802D33E0((s32)(str + 0x378), dev[0x40], dev[0x41], dev[0x42], dev[0x43], dev[0x44], dev[0x45]);
                fn_802D33E0((s32)(str + 0x5F0), dev);
                fn_802D11F0(dev);
                count--;
            }
        }
    }
    state = MgrCEA50();
    state[0x6E9] = 0;
    state[0x10] = 4;
    memset(base + 0x1F60, 0, 0x205);
    fn_80358F20(base + 0x8B8);
    fn_80358F40(base + 0x1F60);
    fn_803587B0((s32)fn_802CEA00);
    return 5;
}
#pragma pop

M2C_UNK fn_802CF090(s32 arg0) {
    extern s32 lbl_805703B8;
    lbl_805703B8 = arg0;
    return arg0;
}

void fn_802CF0A0(s32 arg0) {
    extern s32 lbl_805703C0;
    extern s8 lbl_805703C4;
    s32 state;
    s32 v;

    state = lbl_805703C0;
    lbl_805703C4 = 0;
    switch (state) {
    case 1:
        v = 0xFF;
        if (arg0 == 0) {
            v = state + 1;
        }
        lbl_805703C0 = v;
        return;
    case 2:
        v = 5;
        if (arg0 == 0) {
            v = state + 1;
        }
        lbl_805703C0 = v;
        return;
    case 3:
        v = 5;
        if ((u32) (arg0 - 0x40000) == 0xB000) {
            v = state + 1;
        }
        lbl_805703C0 = v;
        return;
    default:
        lbl_805703C0 = 6;
        return;
    }
}

void fn_802CF120(void) {
    extern s32 lbl_805703C0;
    extern s8 lbl_805703C4;
    lbl_805703C4 = 0;
    lbl_805703C0 += 1;
}

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma use_lmw_stmw off
u8 fn_802CF140(void) {
    void fn_80347E10(void *,void *,s32,void (*)(s32),void *);
    void fn_803473A0(void *,s32,s32,void (*)(s32),void *);
    void fn_80348000(void *,void (*)(s32),void *);
    void fn_802D33E0(s32,...);
    s32 fn_8021864C(void*,void*,s32);
    M2C_UNK memcpy(void*,void*,s32);
    M2C_UNK memset(void*,s32,s32);
    void OSPanic(const char*,s32,const char*,...);
    s8 fn_80359300(void);
    s32 fn_8034AC50(void);
    s32 fn_80358F20(void *);
    void fn_803587B0(s32);
    u32 empty[4]={0,0,0,0};
    u32 stored;
    u8 *str=lbl_80419158;
    u8 *path=str+0x428;
    char *game=lbl_8056F678;
    s32 status=2;
    s32 result,state;
    u32 checksum;
    u8 *config,*header;
    if(*(u8*)&lbl_805703C4)return 2;
    if(!lbl_805703B8 || (lbl_805703B8&31))OSPanic(lbl_8056F680,0xA90,(char*)str+0x610);
    switch(lbl_805703C0) {
    case 0:
        result=NANDInit();
        if(result==0)state=1;
        else state=255;
        lbl_805703C0=state;
        fn_802D33E0((s32)(str+0x668),result);
        break;
    case 1:
        if(fn_80359300()==0) {
            fn_802D33E0((s32)(str+0x454),path);
            lbl_805703C4=1;lbl_805703BC=0;
            fn_80347E10(path,lbl_804AB280,1,fn_802CF0A0,lbl_804AB30C);
        }else lbl_805703C0=6;
        break;
    case 2:
        lbl_805703C4=1;
        fn_803473A0(lbl_804AB280,0,0,fn_802CF0A0,lbl_804AB30C);
        break;
    case 3:
        lbl_805703C4=1;
        fn_80347230(lbl_804AB280,(void*)lbl_805703B8,0x4B000,fn_802CF0A0,lbl_804AB30C);
        break;
    case 4:
        memcpy(lbl_804AB1A0,(u8*)lbl_805703B8+0x4AF18,128);
        memcpy(&stored,(u8*)lbl_805703B8+0x4AF98,4);
        fn_802D33E0((s32)(str+0x678),stored,stored);
        lbl_805703BC=RestoreChecksumCF140((void*)lbl_805703B8,0x4AF18,0);
        checksum=RestoreChecksumCF140((u8*)lbl_805703B8+0x4AF18,128,lbl_805703BC);
        fn_802D33E0((s32)(str+0x688),checksum,checksum);
        if(stored!=checksum){lbl_805703C0=5;fn_802D33E0((s32)(str+0x698));break;}
        if(fn_8021864C(lbl_804AB1A0,empty,6)==0){lbl_805703C0=5;fn_802D33E0((s32)(str+0x6B8));break;}
        if(fn_8021864C((void*)fn_8034AC50(),game,4)!=0 &&
           fn_8021864C(lbl_804AB1A0+6,empty,16)==0){lbl_805703C0=5;fn_802D33E0((s32)(str+0x6DC));break;}
        memset((void*)lbl_805703B8,0,0x4B000);
        memset(lbl_804AAD38,0,0x461);
        fn_80358F10(lbl_804AAD38);
        config=lbl_804AAD38;
        memcpy(config+0x3D5,lbl_804AB1A0,6);
        header=lbl_804AB1A0;
        memcpy(config+0x3DB,header+0x16,0x40);
        memcpy(config+0x3EF,header+6,16);
        fn_802D33E0((s32)(str+0x70C));
        fn_802D33E0((s32)(str+0x478),header[0],header[1],header[2],header[3],header[4],header[5]);
        fn_802D33E0((s32)(str+0x498),header[6],header[7],header[8],header[9],header[10],header[11],header[12],header[13]);
        fn_802D33E0((s32)(str+0x498),header[14],header[15],header[16],header[17],header[18],header[19],header[20],header[21]);
        fn_802D33E0((s32)lbl_8056F670,header+22);
        fn_80358F20(config);
        lbl_805703C4=1;
        fn_803587B0((s32)fn_802CF120);
        break;
    case 5:
        lbl_805703C4=1;
        fn_80348000(lbl_804AB280,fn_802CF0A0,lbl_804AB30C);
        break;
    default:status=3;break;
    }
    return status;
}
#pragma pop

void fn_802CF670(void) {
 u64 __OSGetSystemTime(void);
 s32 SCCheckStatus(void);
 void fn_802CF8E0(void);
 s8 fn_80359300(void);
 s32 fn_802CEA50(void);
 void fn_8034B0C0(void *);
   void fn_802D1BD0(u32, u8 *);
  void BTA_EnableBluetooth(void (*)(void));
  u8 fn_802CF140(void);
  u8 next;
  u8 *base=lbl_804AA480;
  switch(base[0x10]) {
  case 1:
  next=1;
  if((s32)(500-((u32)__OSGetSystemTime()-(u32)__OSStartTime)/((*(u32 *)0x800000F8/4)/1000))<0 && (u32)SCCheckStatus()!=1U) {
  fn_802CF8E0();
  next=3;
  if(lbl_8056F638 && fn_80359300()==0) {
  lbl_805703C4=0;
  next=2;
  lbl_805703C0=0;
  }
  }
  base[0x10]=next;
  break;
  case 3:
  fn_802CEA50();
  break;
  case 5:
  fn_8034B0C0(base+0x710);
  base[0x708]=1;
  BTA_EnableBluetooth((void (*)(void)) fn_802D1BD0);
 base[0x10]=6;
 break;
 case 2:
 base[0x10]=fn_802CF140();
 }
}

void fn_802CF790(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CF670();
    extern u8 lbl_804AB3E0[];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CF670, lbl_804AB3E0 + 0x1000);
}

void fn_802CF7B0(s32 arg0) {
void fn_802D33E0(s32,...);
extern u8 lbl_804AA480[1872];extern char lbl_80419878[];
fn_802D33E0((s32)lbl_80419878,arg0,lbl_804AA480[17]);lbl_804AA480[17]=3;
}

#pragma opt_lifetimes off
void fn_802CF800(void) {
s32 SCCheckStatus(void);void fn_803587B0(s32);s32 fn_80358F20(void*);s32 fn_80358F40(void*);void fn_8034B0C0(void*);void BTA_DisableBluetooth(void);extern s32 lbl_805703AC;
union {u8*p;s32 address;} state;s32 result;state.address=(s32)lbl_804AA480;
switch((s32)state.p[17]){
case 1:result=lbl_805703AC;if((u32)SCCheckStatus()!=1){
result &= fn_80358F20(lbl_804AAD38);result &= fn_80358F40(lbl_804AC3E0);
if(result){state.p[17]=2;fn_803587B0((s32)fn_802CF7B0);}else state.p[17]=3;}break;
case 3:fn_8034B0C0(state.p+0x710);BTA_DisableBluetooth();break;
}
}
#pragma opt_lifetimes reset
void fn_802CF8C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CF800();
    extern u8 lbl_804AB3E0[];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CF800, lbl_804AB3E0 + 0x1000);
}

#pragma push
#pragma global_optimizer on
static inline void ResetDevices802CF8E0(void) {
M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u8 *state;
s32 level;
level=OSDisableInterrupts();
state=lbl_804AA480;
memset(state+0xE4,0,0x3C0);memset(state+0x4A4,0,0x240);
state[0x12]=0;state[0x13]=0;state[0x6E4]=0;state[0x6E5]=0;state[0x6E6]=0;
OSRestoreInterrupts(level);
}
void fn_802CF8E0(void) {
void fn_802D33E0(s32,...);
extern char lbl_804198B0[];
M2C_UNK memset(void*,s32,s32);
u8 *state=lbl_804AA480;
s32 n;
u8 *dev;
s32 i,j;
fn_802D33E0((s32)lbl_804198B0);
for(n=0;n<16;n++) {
lbl_804AB240[(u8)n]=0;
lbl_804AC5E8[(u8)n]=0;
lbl_804AC608[(u8)n]=0;
}
M2C_FIELD(state,void**,0x18)=state+0x58;
M2C_FIELD(state,void**,0x14)=state+0x1C;
for(i=0;i<6;i++) {
M2C_FIELD(state+i*12,void**,0x1C)=state+(5-i)*0x60+0x4A4;
M2C_FIELD(state+i*12,u32*,0x20)=i==0?0:(u32)state+(u32)(i-1)*12+0x1C;
M2C_FIELD(state+i*12,u32*,0x24)=i==5?0:(u32)state+(u32)(i+1)*12+0x1C;
}
M2C_FIELD(state,void**,0x68)=state+0xD8;
M2C_FIELD(state,void**,0x64)=state+0x6C;
for(j=0,dev=state+0xE4;j<10;dev+=0x60,j++) {
M2C_FIELD(state+j*12,void**,0x6C)=dev;
M2C_FIELD(state+j*12,u32*,0x70)=j==0?0:(u32)state+(u32)(j-1)*12+0x6C;
M2C_FIELD(state+j*12,u32*,0x74)=j==9?0:(u32)state+(u32)(j+1)*12+0x6C;
}
state[0xC]=0;state[0xE]=0;state[0xD]=0;state[0xF]=0;state[0x10]=0;state[0x11]=0;
state[0x6E7]=0;state[0x6E9]=0;state[0x6E8]=1;state[0x6EA]=0;state[0x6EB]=0;
state[0x708]=0;state[0x70A]=0;M2C_FIELD(state,s8*,0x70B)=-65;
memset(state+0x702,0,6);memset(state+0x6FC,0,6);
M2C_FIELD(state,u16*,0x744)=0;M2C_FIELD(state,u16*,0x746)=10;
ResetDevices802CF8E0();
}
#pragma pop
s32 fn_802CFC80(void) {
void fn_802D33E0(s32,...);
s32 fn_802D8880(void);
void bta_sys_set_trace_level(u8);
void L2CA_SetTraceLevel(u8);
void SDP_SetTraceLevel(u8);
void SCInit(void);
void OSCreateAlarm(void *);
s64 OSGetTime(void);
void fn_8034B030(void *,s64,s64,void (*)(void));
u8 *base=lbl_804AA480;
if(lbl_805703A8) return 0;
fn_802D33E0((s32)lbl_804198C8);
fn_802D8880();
bta_sys_set_trace_level(lbl_805703B5);
L2CA_SetTraceLevel(lbl_805703B5);
SDP_SetTraceLevel(lbl_805703B5);
fn_802D33E0((s32)lbl_804198E0);
M2C_FIELD(base,s32 *,0)=0;
M2C_FIELD(base,s32 *,4)=0;
M2C_FIELD(base,s32 *,8)=0;
M2C_FIELD(base,s32 *,0x6F0)=0;
M2C_FIELD(base,s32 *,0x6EC)=0;
base[0x10]=1;
SCInit();
if(lbl_8056F638 && lbl_8056F634) lbl_8056F634();
OSCreateAlarm(base+0x710);
fn_8034B030(base+0x710,OSGetTime(),(s64)((*(u32 *)0x800000F8 / 4) / 1000 * 10),(void (*)(void))fn_802CF790);
lbl_805703A8=1;
lbl_805703D4=0;
return 1;
}

M2C_UNK fn_802CFDA0(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_804AA480[1872];
    M2C_UNK level;

    level = OSDisableInterrupts();
    M2C_FIELD(lbl_804AA480, s32 *, 0x6F4) = arg0;
    M2C_FIELD(lbl_804AA480, s32 *, 0x6F8) = arg1;
    return OSRestoreInterrupts(level);
}

M2C_UNK fn_802CFDF0(void) {
    M2C_UNK fn_802D7930();
    return fn_802D7930();
}

#pragma dont_inline off
void fn_802CFE00(s32 arg0) {
void fn_802D33E0(s32,...); extern char lbl_804198F4[];
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
void fn_8034B0C0(void*); void OSCreateAlarm(void*);
s64 OSGetTime(void); void fn_8034B030(void*,s64,s64,void(*)(void));
M2C_UNK memset(void*,s32,s32); M2C_UNK memcpy(void*,void*,s32);
s32 level,inner,busy;
u8 count;
u8 *buf,*address,*name,*key;
DevLruNode *node; s32 i;
u8 *base=lbl_804AA480;
fn_802D33E0((s32)lbl_804198F4);
level=OSDisableInterrupts();
inner=OSDisableInterrupts();
if(!base[12] && !base[13] && base[15]==4 && base[16]==6) {OSRestoreInterrupts(inner);busy=0;}
else {OSRestoreInterrupts(inner);busy=1;}
if(busy) fn_8034B0C0(base+0x710);
buf=lbl_804AAD38;
memset(buf+1,0,0x2bc);
node=*(DevLruNode**)(lbl_804AA480+0x64);
address=buf+1;name=buf+7;
while(node) {
memcpy(address,node->dev+0x40,6);
memcpy(name,node->dev,0x40);
node=node->newer; address+=0x46;name+=0x46;
}
inner=OSDisableInterrupts();count=lbl_804AA480[0x12];OSRestoreInterrupts(inner);
lbl_804AAD38[0]=count;
buf=lbl_804AC3E0;memset(buf+1,0,0x204);
if(arg0) {
node=*(DevLruNode**)(lbl_804AA480+0x14);
address=buf+1;name=buf+7;key=buf+0x47;
while(node) {
memcpy(address,node->dev+0x40,6);memcpy(name,node->dev,0x40);memcpy(key,node->dev+0x46,0x10);
node=node->newer;address+=0x56;name+=0x56;key+=0x56;
}
inner=OSDisableInterrupts();count=lbl_804AA480[0x13];OSRestoreInterrupts(inner);
lbl_804AC3E0[0]=count;
} else lbl_804AC3E0[0]=0;
base[0x11]=1;OSCreateAlarm(base+0x710);
fn_8034B030(base+0x710,OSGetTime(),(s64)((*(u32*)0x800000F8/4)/1000*10),(void(*)(void))fn_802CF8C0);
base[0x708]=4;OSRestoreInterrupts(level);
}
M2C_UNK fn_802D0020(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_804AA480[1872];
    M2C_UNK level;
    u8 temp_r31;

    level = OSDisableInterrupts();
    temp_r31 = lbl_804AA480[0x708];
    OSRestoreInterrupts(level);
    return (s8) temp_r31;
}

u8 fn_802D0060(void){ s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 level;u8 count;
 level=OSDisableInterrupts();
 count=M2C_FIELD(lbl_804AA480,u16*,0x746)-M2C_FIELD(lbl_804AA480,u16*,0x744);
 OSRestoreInterrupts(level);return count;
}

void fn_802D00B0(s32 arg0,s16 arg1){
 void BTM_SetPowerMode(u8,s32,void*);
 u8 data[12];
 u8 *base=lbl_804AA480;
 if(arg1>0)data[8]=2;else data[8]=0;
 M2C_FIELD(data,s16*,0)=arg1;M2C_FIELD(data,s16*,2)=arg1;
 M2C_FIELD(data,s16*,4)=1;M2C_FIELD(data,s16*,6)=0;
 BTM_SetPowerMode(base[0x70A],arg0,data);
}

M2C_UNK fn_802D0120(s32 arg0) {
    void fn_802D33E0(s32, ...);
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80419904[108];
    extern u8 lbl_804AA480[1872];
    M2C_UNK level;
    s32 temp_r31;

    fn_802D33E0((s32) lbl_80419904);
    level = OSDisableInterrupts();
    temp_r31 = M2C_FIELD(lbl_804AA480, s32 *, 4);
    M2C_FIELD(lbl_804AA480, s32 *, 4) = arg0;
    OSRestoreInterrupts(level);
    return temp_r31;
}

extern s8 lbl_805703D5;
s32 fn_802D0180(s8 a, s8 b, s8 c, s32 d) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void OSCreateAlarm(void *);
s64 OSGetTime(void);
void fn_8034B030(void *,s64,s64,void (*)(void));

 u8 *base=lbl_804AA480;
 s32 result=0; u32 state; s32 level; s32 busy;
 level=OSDisableInterrupts(); state=*(s8*)(base+0x708); OSRestoreInterrupts(level);
 if ((u32)state==3) {
 level=OSDisableInterrupts();
 if (!base[12] && !base[13] && base[15]==4 && base[16]==6) { OSRestoreInterrupts(level); busy=0; }
 else { OSRestoreInterrupts(level); busy=1; }
 if (!busy) {
 level=OSDisableInterrupts();
 lbl_805703D5=c; base[12]=1; base[0x6e8]=b; base[0x6e9]=a; base[0x6e7]=d!=0; base[0x6e6]=0;
 *(u16*)(base+0x748)=50; *(u16*)(base+0x74a)=200;
 OSCreateAlarm(base+0x710);
 fn_8034B030(base+0x710,OSGetTime(),(s64)((*(u32*)0x800000F8/4)/1000*20),(void(*)(void))fn_802CE0E0);
 OSRestoreInterrupts(level); result=1;
 }
 } return result;
}

M2C_UNK fn_802D02D0(void) {
    s32 fn_802D0180(s8, s8, s8, s32);

    return fn_802D0180(1, -1, 0, 1);
}

s32 fn_802D02F0(void){ s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void BTA_DmSearchCancel(void);
 s32 level,result;
 u8 *base=lbl_804AA480;
 result=0;
 lbl_805703B0=1;
 level=OSDisableInterrupts();
 if((s32)base[0x708]==3){
 if((s8)base[0x6E8]!=0){
 if((u32)base[0xC]==3)BTA_DmSearchCancel();
 base[0x6E8]=0;
 }result=1;
 }
 OSRestoreInterrupts(level);return result;
}

s32 fn_802D0380(void){ s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void BTA_DmSearchCancel(void);
 s32 level,result;
 u8 *base=lbl_804AA480;
 result=0;
 
 level=OSDisableInterrupts();
 if((s32)base[0x708]==3){
 if((s8)base[0x6E8]!=0){
 if((u32)base[0xC]==3)BTA_DmSearchCancel();
 base[0x6E8]=0;
 }result=1;
 }
 OSRestoreInterrupts(level);return result;
}

s32 fn_802D0410(s32 arg0){
 void fn_802D33E0(s32,...);u8 BTM_SetAfhChannels(u8,u8);
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 s32 result=0;s8 *base=(s8 *)lbl_804AA480; s32 level; s32 state; s32 low,high,center;u8 status;
 fn_802D33E0((s32)lbl_80419970);
 if((u8)arg0>13)return 0;
 level=OSDisableInterrupts();state=base[0x708];OSRestoreInterrupts(level);
 if((u32)state==3){
 if((s8)arg0==0){low=255;high=255;}
 else{center=((s8)arg0+1)*5;low=center-14;high=center+14;if(low<0)low=0;if(high>78)high=78;}
 status=BTM_SetAfhChannels((u8)low,(u8)high);fn_802D33E0((s32)lbl_80419988,status);result=1;
 }return result;
}

s32 fn_802D0500(s32 arg0) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
void fn_802D33E0(s32,...);
extern u8 lbl_804AA480[1872];
s32 level,old;
fn_802D33E0((s32)lbl_804199A4);
level=OSDisableInterrupts();
old=M2C_FIELD(lbl_804AA480,s32*,0x6ec);
M2C_FIELD(lbl_804AA480,s32*,0x6ec)=arg0;
OSRestoreInterrupts(level);
return old;
}

s32 fn_802D0560(s32 arg0) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
void fn_802D33E0(s32,...);
extern u8 lbl_804AA480[1872];
s32 level,old;
fn_802D33E0((s32)lbl_804199C0);
level=OSDisableInterrupts();
old=M2C_FIELD(lbl_804AA480,s32*,0x6f0);
M2C_FIELD(lbl_804AA480,s32*,0x6f0)=arg0;
OSRestoreInterrupts(level);
return old;
}

void fn_802D05C0(s32 arg0,s32 arg1) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
M2C_UNK BTA_DmSetVisibility(s32,s32);
extern u8 lbl_804AA480[1872];
s32 level=OSDisableInterrupts();
lbl_804AA480[0x6eb]=arg0;
lbl_804AA480[0x6ea]=arg1;
OSRestoreInterrupts(level);
BTA_DmSetVisibility(arg0,arg1);
}

void fn_802D0620(void) {
void fn_802D33E0(s32,...);
M2C_UNK fn_802D0CC0(void);
fn_802D33E0((s32)lbl_804199DC);
fn_802D0CC0();
}

#pragma push
#pragma opt_propagation off
void fn_802D0650(s32 arg0) {
 void fn_802D33E0(s32,...);
 void BTM_DeviceReset(void (*)(void));
 void BTM_VendorSpecificCommand(u16,u8,void*,void (*)(void));
 M2C_UNK memcpy(void*,void*,s32);
 void fn_802D0620(void);
 extern u8 lbl_80419158[];
 extern u8 lbl_805703C5,lbl_805703C6;
 u8 *base=lbl_80419158;
 u8 msg[0x100];
 s32 n;
 u8 count;
 s32 bytes;
 s32 start=lbl_805703C5;
 s32 end=lbl_805703C6;
 if((((u32)end==(u32)start)&&(arg0!=0))||(arg0==0)) {
  fn_802D33E0((s32)(base+0x8B0));
  BTM_DeviceReset(fn_802D0620);
  return;
 }
 n=0x13;
 if(end-start<0x13) n=end-start;
 count=(u8)n;
 msg[0]=(u8)n;
 bytes=count*0xD;
 { struct { u8 *p; } records;
 records.p=base+0x1A4;
 memcpy(msg+1,records.p+start*0xD+1,bytes);
 }
 lbl_805703C5=(u8)(lbl_805703C5+count);
 fn_802D33E0((s32)(base+0x8C0));
 BTM_VendorSpecificCommand(0xFC4F,(u8)(bytes+1),msg,(void (*)(void))fn_802D0650);
}
#pragma pop

#pragma push
#pragma scheduling 7400
void fn_802D0740(s32 arg0) {
void fn_802D33E0(s32,...);
void BTM_DeviceReset(void (*)(void));
void BTM_VendorSpecificCommand(u16,u8,void*,void (*)(void));
M2C_UNK memcpy(void*,void*,s32);
extern u8 lbl_80419158[];
extern u8 lbl_805703C5,lbl_805703C6;
extern s32 lbl_805703C8,lbl_805703CC,lbl_805703D0;
u8 msg1[256]; u8 msg[256];
u8 *base=lbl_80419158;
s32 n; u8 count; u8 chunk; s32 bytes; struct { s32 v; } i; u32 address,remaining; struct { u8 *v; } src;
if(arg0) {
if((u32)lbl_805703D0==(u32)lbl_805703CC) {
n=base[0x1A4]; lbl_805703C5=0; lbl_805703C6=n;
n=n<19?n:19;
count=n; bytes=count*13; msg1[0]=count;
{ u8 *records=base+0x1A4; memcpy(msg1+1,records+1,bytes); }
lbl_805703C5+=count;
fn_802D33E0((s32)(base+0x8C0));
BTM_VendorSpecificCommand(0xFC4F,(u8)(bytes+1),msg1,(void (*)(void))fn_802D0650);
} else {
remaining=(u32)lbl_805703D0-(u32)lbl_805703CC;
chunk=remaining<251?remaining:251;
address=lbl_805703C8+lbl_805703CC;
msg[0]=address;msg[1]=address>>8;msg[2]=address>>16;msg[3]=address>>24;
i.v=0;
src.v=base+0xE8;
for(;chunk>i.v;++i.v) msg[i.v+4]=*((u8 *)((lbl_805703CC+(u32)src.v)+i.v)+8);
lbl_805703CC+=chunk;
fn_802D33E0((s32)(base+0x8D8),lbl_805703CC);
BTM_VendorSpecificCommand(0xFC4C,(u8)(chunk+4),msg,(void (*)(void))fn_802D0740);
}
} else {
fn_802D33E0((s32)(base+0x8B0));
BTM_DeviceReset(fn_802D0620);
}
}
#pragma pop

#pragma push
#pragma opt_lifetimes off
void fn_802D09A0(s32 arg0) {
void fn_802D33E0(s32,...);
void BTM_VendorSpecificCommand(u16,u8,void*,void (*)(void));
void BTM_DeviceReset(void (*)(void));
void fn_802D0740(s32);
extern u8 lbl_80419158[];
extern s32 lbl_805703C8,lbl_805703D0,lbl_805703CC;
u8 *base=lbl_80419158;
u8 msg[256];
u8 n;
struct {s32 value;} index;
fn_802D33E0((s32)(base+0x8F8));
if(arg0) {
n=(u32)lbl_805703D0<251?(u32)lbl_805703D0:251;
msg[0]=lbl_805703C8; msg[1]=(u32)lbl_805703C8>>8; msg[2]=(u32)lbl_805703C8>>16; msg[3]=(u32)lbl_805703C8>>24;
for(index.value=0;index.value<n;index.value++) msg[index.value+4]=((u8 *)(index.value+((u32)base+0xE8)))[8];
lbl_805703CC=n;
fn_802D33E0((s32)(base+0x8D8),n);
BTM_VendorSpecificCommand(0xFC4C,(u8)(n+4),msg,(void (*)(void))fn_802D0740);
} else {
fn_802D33E0((s32)(base+0x8B0));
BTM_DeviceReset(fn_802D0620);
}
}
#pragma pop

void fn_802D0B60(void) {
void fn_802D33E0(s32,...);void fn_802D09A0(s32);
void BTM_VendorSpecificCommand(u16,u8,void *,void (*)(void));
extern char lbl_80419A68[],lbl_80419A80[];extern u8 lbl_805703B4;
fn_802D33E0((s32)lbl_80419A68);fn_802D33E0((s32)lbl_80419A80);
BTM_VendorSpecificCommand(0xFC4F,1,&lbl_805703B4,(void (*)(void))fn_802D09A0);
}

#pragma global_optimizer off
void fn_802D0BC0(void) {
    void fn_802D33E0(s32, ...);
    void fn_802D09A0(s32);
    void fn_802D0B60(void);
    void BTM_VendorSpecificCommand(u16, u8, void *, void (*)(void));
    extern u8 lbl_80419158[];
    extern u8 lbl_80419240[8];
    extern s32 __OSInIPL;
    extern u8 lbl_805703B4;
    extern s32 lbl_805703C8;
    extern s32 lbl_805703D0;
    u8 *t;
 u32 lo, hi, lo2, hi2;

    fn_802D33E0((s32)(lbl_80419158 + 0x938));
    t = lbl_80419240;
    
 lo2 = (t[3] << 8) + t[2]; hi2 = (t[7] << 8) + t[6];
 lo = (lo2 << 8) + t[1]; hi = (hi2 << 8) + t[5];
 lbl_805703C8 = (lo << 8) + lbl_80419158[0xE8];
 lbl_805703D0 = (hi << 8) + t[4];
    if (__OSInIPL != 0) {
        fn_802D33E0((s32)(lbl_80419158 + 0x954));
        BTM_VendorSpecificCommand(0xFC0A, 9, lbl_80419158 + 0xDC, fn_802D0B60);
    } else {
        fn_802D33E0((s32)(lbl_80419158 + 0x928));
        BTM_VendorSpecificCommand(0xFC4F, 1, &lbl_805703B4, (void (*)(void))fn_802D09A0);
    }
}

M2C_UNK fn_802D0CC0(void) {
void fn_802D33E0(s32,...);
void BTA_DmSetDeviceName(void *);
void BTM_SetDeviceClass(void *);
void BTM_RegisterForVSEvents(void *);
void BTM_RegisterForDeviceStatusNotif(void *);
void BTM_PmRegister(s32,void *,void *);
void BTM_WritePageTimeout(u16);
void BTM_SetDefaultLinkPolicy(s32);
void BTM_SetDefaultLinkSuperTout(s32);
void fn_802D2340(s32,u8*);
void fn_802D25F0(u32);
void fn_802D29A0(u8 *,s32,s32,u8);
void fn_802D0E30(void *);
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
M2C_UNK BTA_DmSetVisibility(s32,s32);
u32 value=lbl_80575330;
InitBytes802D bytes;
u8 *q,*p;
s32 i,level;
u8 *base=lbl_804AA480;
bytes.a=lbl_80575334; bytes.b=lbl_80575336;
fn_802D33E0((s32)lbl_80419ABC);
BTA_DmSetDeviceName(&value);
BTM_SetDeviceClass(&bytes);
BTM_RegisterForVSEvents((void *)fn_802D2340);
BTM_RegisterForDeviceStatusNotif((void *)fn_802D25F0);
BTM_PmRegister(3,base+0x70A,(void *)fn_802D29A0);
BTM_WritePageTimeout(0x8000);
BTM_SetDefaultLinkPolicy(5);
BTM_SetDefaultLinkSuperTout(0xC80);
p=base;q=base+0x124;
for(i=0;i<10;i++,p+=0x60,q+=0x60) if(p[0x13D]==1) fn_802D0E30(q);
q=base;p=base+0x4E4;
for(i=0;i<6;i++,q+=0x60,p+=0x60) if(q[0x4FD]==1) fn_802D0E30(p);
level=OSDisableInterrupts();
base[0x708]=3;lbl_805703AC=1;
OSRestoreInterrupts(level);
level=OSDisableInterrupts();
lbl_804AA480[0x6EB]=0;lbl_804AA480[0x6EA]=1;
OSRestoreInterrupts(level);
BTA_DmSetVisibility(0,1);
}

#pragma global_optimizer on
#pragma global_optimizer on
#pragma pool_data on
void fn_802D0E30(void *arg0) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void *fn_802D1110(void *); s32 fn_8021864C(void *,void *,s32);
 void fn_802D33E0(s32,...); u8 BTA_DmAddDevice(void *,void *,s32,s32);
 void BTA_HhAddDev(void *,u16,u8,u8,BteDeviceConfig *);
 extern u8 lbl_80419158[];
 BteDeviceConfig config,copy;
 u8 *str=lbl_80419158; u8 *base=lbl_804AA480; u8 *p; s32 level; u8 status;
 level=OSDisableInterrupts();
 p=fn_802D1110(arg0);
 status=BTA_DmAddDevice(p+0x40,p+0x46,0,0);
 fn_802D33E0((s32)(str+0x97C),status);
 if(fn_8021864C(p,str+0x268,16)==0 || (fn_8021864C(p,str+0x27C,16)==0 && lbl_8056F638)) {
 config.value=0xD9; config.data=lbl_80419158;
 fn_802D33E0((s32)(str+0x998));
 copy=config;
 BTA_HhAddDev(p+0x40,M2C_FIELD(p,u16 *,0x5E),p[0x57],p[0x58],&copy);
 }
 if(p[0x5B]==0 || p[0x5B]==4 || p[0x5B]==2 || p[0x5B]==5) base[0x12]++;
 else base[0x13]++;
 OSRestoreInterrupts(level);
}
#pragma pool_data off
void fn_802D0F90(void *arg0) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
void fn_802D33E0(s32,...); void *fn_802D1110(void *);
s32 fn_8021864C(void*,void*,s32); s32 BTA_DmRemoveDevice(void*); void BTA_HhRemoveDev(u8); M2C_UNK memset(void*,s32,s32);
extern u8 lbl_80419158[];
u8 *str=lbl_80419158; u8 *base=lbl_804AA480;
u8 *p; s32 level; u8 type; s32 status;
level=OSDisableInterrupts();
fn_802D33E0((s32)(str+0x9a8));
p=fn_802D1110(arg0);
if(p) {
fn_802D33E0((s32)(str+0x9c0),p[0x56],p[0x40],p[0x41],p[0x42],p[0x43],p[0x44],p[0x45]);
fn_802D33E0((s32)(str+0x9f8));
if(fn_8021864C(p,str+0x268,16)==0 || (fn_8021864C(p,str+0x27c,16)==0 && lbl_8056F638)) {
fn_802D33E0((s32)(str+0xa1c));fn_802D33E0((s32)(str+0xa30),p[0x56]);BTA_HhRemoveDev(p[0x56]);
}
status=BTA_DmRemoveDevice(p+0x40);
fn_802D33E0((s32)(str+0xa40),(u8)status);
type=p[0x5b];
if(type==0 || type==2 || (u8)(type+0xfc)<=1U) base[0x12]--; else base[0x13]--;
memset(p,0,0x60);
}
OSRestoreInterrupts(level);
}
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma global_optimizer reset
void *fn_802D1110(void *arg0) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); s32 fn_8021864C(void *,void *,s32);
 u8 *base=lbl_804AA480; u8 *result=NULL; s32 level; s32 i; u8 *p; u32 address;
 level=OSDisableInterrupts(); p=base+0x124;
 for(i=0;i<10;i++,p+=0x60) {
 if(fn_8021864C(p,arg0,6)==0) {address=(u32)base+i*0x60; result=(u8 *)(address+0xE4); break;}
 }
 if(!result) {p=base+0x4E4;
 for(i=0;i<6;i++,p+=0x60) {
 if(fn_8021864C(p,arg0,6)==0) {address=(u32)base+i*0x60; result=(u8 *)(address+0x4A4); break;}
 }}
 OSRestoreInterrupts(level); return result;
}

void fn_802D11F0(u8 *dev) {
    extern u8 lbl_804AA480[];
    s32 fn_8021864C(void *, void *, s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    DevLru *lru = (DevLru *)lbl_804AA480;
    M2C_UNK level;
    s32 i;

    level = OSDisableInterrupts();
    for (i = 0; i < 6; i++) {
        if (fn_8021864C(lru->nodes[i].dev + 0x40, dev + 0x40, 6) == 0) {
            if (fn_8021864C(lru->newest->dev + 0x40, lru->nodes[i].dev + 0x40, 6) != 0) {
                lru->nodes[i].older->newer = lru->nodes[i].newer;
                if (fn_8021864C(lru->oldest->dev + 0x40, lru->nodes[i].dev + 0x40, 6) == 0) {
                    lru->oldest = lru->nodes[i].older;
                } else {
                    lru->nodes[i].newer->older = lru->nodes[i].older;
                }
                lru->nodes[i].newer = lru->newest;
                lru->newest->older = &lru->nodes[i];
                lru->newest = &lru->nodes[i];
                lru->nodes[i].older = NULL;
            }
            break;
        }
    }
    OSRestoreInterrupts(level);
}

#pragma global_optimizer on
void fn_802D1310(u8 *dev) {
s32 fn_8021864C(void *,void *,s32);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
u8 *base=lbl_804AA480;
M2C_UNK level;
u8 *p;
s32 i;
#define ENT(n) ((u8 **)(base+0x1C+(n)*12))
level=OSDisableInterrupts();
p=base;
for(i=0;i<6;p+=12,i++){
if(fn_8021864C(M2C_FIELD(p,u8 **,28)+0x40,dev+0x40,6)==0){
if(fn_8021864C(**(u8 ***)(base+0x18)+0x40,ENT(i)[0]+0x40,6)!=0){
((u8 **)M2C_FIELD(base+i*12,u8 **,36))[1]=M2C_FIELD(base+i*12,u8 **,32);
if(fn_8021864C(**(u8 ***)(base+0x14)+0x40,ENT(i)[0]+0x40,6)==0) *(u8 **)(base+0x14)=M2C_FIELD(base+i*12,u8 **,36);
else ((u8 **)M2C_FIELD(base+i*12,u8 **,32))[2]=M2C_FIELD(base+i*12,u8 **,36);
M2C_FIELD(base+i*12,u8 **,32)=*(u8 **)(base+0x18);
(*(u8 ***)(base+0x18))[2]=(u8 *)ENT(i);
*(u8 ***)(base+0x18)=ENT(i);
M2C_FIELD(base+i*12,u8 **,36)=NULL;
}
break;
}
}
#undef ENT
OSRestoreInterrupts(level);
}
#pragma global_optimizer off
void fn_802D1430(u8 *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_8021864C(void *, void *, s32);
    DevLruNode *node;
    DevLru *lru;
    s32 i;
    M2C_UNK level;
    DevLruNode *p;
    u8 *dev;
    DevLruNode *head;
    DevLruNode **link;
    s32 eq;

    lru = (DevLru *)lbl_804AA480;
    level = OSDisableInterrupts();
    i = 0;
    for (; i < 6; i++) {
        node = &lru->nodes[i];
        if (fn_8021864C(node->dev + 0x40, arg0 + 0x40, 6) == 0) {
            head = lru->newest;
            p = head;
            while (p) {
                dev = p->dev;
                if (fn_8021864C(dev + 0x40, arg0 + 0x40, 6) != 0 && dev[0x59] <= 1) {
                    eq = fn_8021864C(head->dev + 0x40, lru->nodes[i].dev + 0x40, 6);
                    if (eq == 0) {
                        if (p == head->newer) break;
                        link = &lru->nodes[i].newer;
                        lru->newest = *link;
                    } else {
                        link = &lru->nodes[i].newer;
                        lru->nodes[i].older->newer = *link;
                    }
                    (*link)->older = lru->nodes[i].older;
                    if (p != lru->newest) {
                        lru->nodes[i].older = p->older;
                        *link = p;
                        p->older->newer = node;
                        p->older = node;
                    } else {
                        lru->nodes[i].older = p;
                        *link = p->newer;
                        p->newer->older = node;
                        p->newer = node;
                    }
                    break;
                }
                p = p->newer;
            }
        }
    }
    OSRestoreInterrupts(level);
}

void fn_802D15A0(u8 *dev) {
 s32 fn_8021864C(void *,void *,s32);
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
 u8 *row;
 s32 offset;
 u8 *scan;
 u8 **entry;
 u8 *base=lbl_804AA480;
 M2C_UNK level;
 s32 i;
 level=OSDisableInterrupts();
 for(i=0,scan=base;i<10;i++,scan+=12) {
 if(fn_8021864C(*(u8**)(scan+0x6C)+0x40,dev+0x40,6)==0) {
 offset=i*12; entry=(u8**)(base+0x6C+offset);
 if(fn_8021864C(**(u8 ***)(base+0x64)+0x40,entry[0]+0x40,6)!=0) {
 row=base+offset;
 ((u8**)M2C_FIELD(row,u8**,0x70))[2]=M2C_FIELD(row,u8**,0x74);
 if(fn_8021864C(**(u8 ***)(base+0x68)+0x40,entry[0]+0x40,6)==0) *(u8**)(base+0x68)=M2C_FIELD(row,u8**,0x70);
 else ((u8**)M2C_FIELD(row,u8**,0x74))[1]=M2C_FIELD(row,u8**,0x70);
 M2C_FIELD(row,u8**,0x74)=*(u8**)(base+0x64);
 (*(u8***)(base+0x64))[1]=(u8*)entry;
 *(u8***)(base+0x64)=entry;
 M2C_FIELD(row,u8**,0x70)=0;
 }
 break;
 }
 }
 OSRestoreInterrupts(level);
}

#pragma global_optimizer reset
#pragma global_optimizer reset
void fn_802D16C0(u8 *dev) {
s32 fn_8021864C(void *,void *,s32);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
u8 *base=lbl_804AA480;
M2C_UNK level;
u8 *p;
s32 i;
#define ENT(n) ((u8 **)(base+0x6C+(n)*12))
level=OSDisableInterrupts();
p=base;
for(i=0;i<10;p+=12,i++){
if(fn_8021864C(M2C_FIELD(p,u8 **,108)+0x40,dev+0x40,6)==0){
if(fn_8021864C(**(u8 ***)(base+0x68)+0x40,ENT(i)[0]+0x40,6)!=0){
((u8 **)M2C_FIELD(base+i*12,u8 **,116))[1]=M2C_FIELD(base+i*12,u8 **,112);
if(fn_8021864C(**(u8 ***)(base+0x64)+0x40,ENT(i)[0]+0x40,6)==0) *(u8 **)(base+0x64)=M2C_FIELD(base+i*12,u8 **,116);
else ((u8 **)M2C_FIELD(base+i*12,u8 **,112))[2]=M2C_FIELD(base+i*12,u8 **,116);
M2C_FIELD(base+i*12,u8 **,112)=*(u8 **)(base+0x68);
(*(u8 ***)(base+0x68))[2]=(u8 *)ENT(i);
*(u8 ***)(base+0x68)=ENT(i);
M2C_FIELD(base+i*12,u8 **,116)=NULL;
}
break;
}
}
#undef ENT
OSRestoreInterrupts(level);
}

#pragma global_optimizer off
void fn_802D17E0(u8 *arg0) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 fn_8021864C(void *, void *, s32);
DevLruNode *node;
DevLru10 *lru;
s32 i;
M2C_UNK level;
DevLruNode *p;
u8 *dev;
DevLruNode *head;
DevLruNode **link;
s32 eq;
lru=(DevLru10 *)lbl_804AA480;
level=OSDisableInterrupts();
i=0;
for(;i<10;i++){
node=&lru->nodes[i];
if(fn_8021864C(node->dev+0x40,arg0+0x40,6)==0){
head=lru->newest;
p=head;
while(p){
dev=p->dev;
if(fn_8021864C(dev+0x40,arg0+0x40,6)!=0 && (dev[0x59]<=1 || (fn_8021864C(dev,lbl_804193C0,16)!=0 && lbl_8056F638!=0))){
eq=fn_8021864C(head->dev+0x40,lru->nodes[i].dev+0x40,6);
if(eq==0){
if(p==head->newer) break;
link=&lru->nodes[i].newer;
lru->newest=*link;
}else{
link=&lru->nodes[i].newer;
lru->nodes[i].older->newer=*link;
}
(*link)->older=lru->nodes[i].older;
if(p!=lru->newest){
lru->nodes[i].older=p->older;
*link=p;
p->older->newer=node;
p->older=node;
}else{
lru->nodes[i].older=p;
*link=p->newer;
p->newer->older=node;
p->newer=node;
}
break;
}
p=p->newer;
}
}
}
OSRestoreInterrupts(level);
}

#pragma global_optimizer on
void fn_802D1970(u8 *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_8021864C(void *,void *,s32);
    DevLruNode *node;
    DevLruTen *lru;
    s32 i;
    s32 level;
    DevLruNode *p;
    u8 *dev;
    u8 *address;
    DevLruNode *head;
    lru=(DevLruTen *)lbl_804AA480;
    level=OSDisableInterrupts();
    for(i=0;i<10;i++) {
        address=lru->nodes[i].dev+0x40;
        node=&lru->nodes[i];
        if(fn_8021864C(address,arg0+0x40,6)==0) {
            head=lru->newest;
            p=head;
            while(p) {
                dev=p->dev;
                if(fn_8021864C(dev+0x40,arg0+0x40,6)!=0 && (!dev[0x59] || p==lru->oldest)) {
                    if(fn_8021864C(head->dev+0x40,address,6)==0) {
                        if(p==head->newer) break;
                        lru->newest=lru->nodes[i].newer;
                    } else {
                        lru->nodes[i].older->newer=lru->nodes[i].newer;
                    }
                    lru->nodes[i].newer->older=lru->nodes[i].older;
                    if(p==lru->oldest && p->dev[0x59]) {
                        lru->nodes[i].older=p;
                        lru->nodes[i].newer=0;
                        p->newer=node;
                        lru->oldest=node;
                    } else if(p!=lru->newest) {
                        lru->nodes[i].older=p->older;
                        lru->nodes[i].newer=p;
                        p->older->newer=node;
                        p->older=node;
                    } else {
                        lru->nodes[i].older=p;
                        lru->nodes[i].newer=p->newer;
                        p->newer->older=node;
                        p->newer=node;
                    }
                    break;
                }
                p=p->newer;
            }
        }
    }
    OSRestoreInterrupts(level);
}

#pragma global_optimizer reset

s32 fn_802D1B10(void) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    extern u8 lbl_804AA480[1872];
    s32 level;
    u8 *base = lbl_804AA480;

    level = OSDisableInterrupts();
    if (base[0xC] == 0 && base[0xD] == 0 && base[0xF] == 4 && base[0x10] == 6) {
        OSRestoreInterrupts(level);
        return 0;
    }
    OSRestoreInterrupts(level);
    return 1;
}

void fn_802D1B90(s32 arg0) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_804AA480[1872];
    extern s32 lbl_805703A8;
    extern u8 lbl_80419BB4[];
    u8 *base = lbl_804AA480;

    if (arg0 == 0) {
        lbl_805703A8 = 0;
        base[0x708] = 0;
        return;
    }
    fn_802D33E0((s32) lbl_80419BB4);
}

#pragma optimization_level 2
#pragma opt_common_subs off
void fn_802D1BD0(u32 arg0, u8 *arg1) {
    void fn_802D33E0(s32, ...);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void *, void *, s32);
    M2C_UNK memset(void *, s32, s32);
    void fn_802D8960(void (*)(s32));
    void BTA_HhEnable(s32, void *);
    void OSCreateAlarm(void *);
    s64 OSGetTime(void);
    void fn_8034B030(void *, s64, s64, void (*)(void));
    void fn_802D0F90(void *);
    void btm_remove_acl(void *);
    void BTA_DmPinReply(void *, s32, s32, void *);
    void *fn_802D1110(void *);
    s32 fn_8021864C(void *, void *, s32);
    void OSReport(const char *, ...);
    void fn_802D2DF0(u32, u8 *);
    void fn_802CE9E0(s32, s32);
    extern u8 lbl_80419158[], lbl_804AA480[1872];
    extern u8 lbl_805703D4;
    
    u8 *str = lbl_80419158;
    u8 *p = lbl_804AA480;
    u8 *data = arg1;
    u8 *q;
    u8 *dev;
    u8 *buf;
    u8 *reason, *format;
    s32 i;
    s32 level;
    struct {u32 value;} v;
    u32 status;
    u8 tmp[6];

    fn_802D33E0((s32) (str + 0xa7c));
    switch (arg0) {
    case 0:
        memcpy(p + 0x702, data, 6);
        fn_802D33E0((s32) (str + 0xa98));
        fn_802D33E0((s32) (str + 0xaa8), p[0x702], p[0x703], p[0x704], p[0x705], p[0x706], p[0x707]);
        BTA_HhEnable(0x12, (void *) fn_802D2DF0);
        p[0xF] = 1;
        OSCreateAlarm(p + 0x710);
        fn_8034B030(p + 0x710, OSGetTime(), (u64) ((*(u32 *) 0x800000F8 / 4) / 1000 * 10), (void (*)(void)) fn_802CE9E0);
        p[0x708] = 2;
        return;
    case 1:
        fn_802D33E0((s32) (str + 0xad0));
        fn_802D8960(fn_802D1B90);
        return;
    case 2: {
        struct {u8 *p;} device;
        fn_802D33E0((s32) (str + 0xae4));
        if (p[0x6e9] == 0) {
            p = p + 0x702;
        } else {
            p = data;
        }
        device.p = lbl_804AACD8;
        if (device.p[0x5b] == 4) {
            fn_802D0F90(device.p + 0x40);
            btm_remove_acl(device.p + 0x40);
        }
        lbl_804AACD8[0x5a] = 1;
        level = OSDisableInterrupts();
        for (i = 0; i < 6; i++) {
            tmp[i] = p[5 - i];
        }
        OSRestoreInterrupts(level);
        BTA_DmPinReply(data, 1, 6, tmp);
        return;
    }
    case 3:
        fn_802D33E0((s32) (str + 0xaf8));
        fn_802D33E0((s32) (str + 0xb10), data[0], data[1], data[2], data[3], data[4], data[5]);
        fn_802D33E0((s32) (str + 0xb38),
            data[0xff], data[0x100], data[0x101], data[0x102], data[0x103], data[0x104], data[0x105],
            data[0x106], data[0x107], data[0x108], data[0x109], data[0x10a], data[0x10b], data[0x10c],
            data[0x10d], data[0x10e]);
        fn_802D33E0((s32) (str + 0xb94), data[0x10f]);
        if (data[0x10f] == 0) {
            return;
        }
        q = (u8 *) fn_802D1110(data);
        dev = lbl_804AACD8;
        if (fn_8021864C(dev + 0x40, data, 6) == 0) {
            dev[0x59] = 0xc;
            if (q == NULL) q=dev;
        }
        memcpy(q + 0x46, data + 0xff, 0x10);
        return;
    case 4:
        fn_802D33E0((s32) (str + 0xba4));
        return;
    case 5:
        fn_802D33E0((s32) (str + 0xbbc));
        fn_802D33E0((s32) (str + 0xbd0), data[0], data[1], data[2], data[3], data[4], data[5]);
        q = (u8 *) fn_802D1110(data);
        if(q == NULL) {
            dev = lbl_804AACD8;
            if(fn_8021864C(data, dev + 0x40, 6) == 0) q = dev;
        }
        if(q == NULL) goto reject5;
        level = OSDisableInterrupts();
        v.value = lbl_804AA480[0x6e5];
        OSRestoreInterrupts(level);
        if(v.value == 4) {
reject5:
            btm_remove_acl(data);
            format=str+0xbfc;
            reason=str+0xc30;
            if(q==NULL) reason=str+0xc24;
            fn_802D33E0((s32)format,(s32)reason,data[0],data[1],data[2],data[3],data[4],data[5]);
            return;
        }
        status=3;
        if(q[0x59]==2) status=0xc;
        q[0x59]=status;
        p[0x6e5]++;
        return;
    case 6:
        fn_802D33E0((s32) (str + 0xc40));
        fn_802D33E0((s32) (str + 0xbd0), data[0], data[1], data[2], data[3], data[4], data[5]);
        fn_802D33E0((s32) (str + 0xc58), data[6]);
        q = (u8 *) fn_802D1110(data);
        if(q != NULL) {
            q[0x59]=1;
            p[0x6e5]--;
            dev=lbl_804AACD8;
            if(fn_8021864C(dev+0x40,data,6)==0) p[0xc]=0xff;
            if(data[6]==0x15) {
                for(i=0;(u32)i<4;i++) {
                    buf=lbl_804AAD38+((u8)i+0xa)*0x46+1;
                    if(fn_8021864C(buf,data,6)==0) {
                        memset(buf,0,0x46);
                        lbl_805703D4=1;
                    }
                }
            }
        } else {
            dev=lbl_804AACD8;
            if(fn_8021864C(dev+0x40,data,6)==0) {
                p[0xc]=0xff;
                p[0x6e5]--;
            } else fn_802D33E0((s32)(str+0xc64));
        }
        if (p[0x6e5] >= 0xfa) {
            OSReport((const char *) (str + 0xc80));
            p[0x6e5] = 0;
        }
        return;
    case 7:
        fn_802D33E0((s32) (str + 0xca4));
        return;
    case 8:
        fn_802D33E0((s32) (str + 0xcc0));
        return;
    }
#pragma global_optimizer reset
#pragma optimization_level reset
}
#pragma opt_common_subs reset
void fn_802D2130(s32 arg0, u8 *arg1) {
    extern u8 lbl_80419158[], lbl_805703D6, lbl_805703D7;
    void fn_802D33E0(s32, ...);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void BTM_WritePageTimeout(u16);
    void BTM_VendorSpecificCommand(u16, u8, void *, void (*)(void));
    M2C_UNK memcpy(void *, void *, s32);
    M2C_UNK memset(void *, s32, s32);
    u8 *str = lbl_80419158;
    u16 v;
    u8 x;
    s32 level;
    u32 t;

    switch (arg0) {
    case 0:
        fn_802D33E0((s32)(str + 0xCFC), arg1[0], arg1[1], arg1[2], arg1[3], arg1[4], arg1[5], arg1[6], arg1[7], arg1[8], (s8)arg1[9]);
        lbl_805703D6 = arg1[9];
        if (lbl_804AA480[0x6E7] == 1 || (lbl_804AA480[0x6E7] == 0 && (level = OSDisableInterrupts(), x = lbl_804AA480[0x6E5], OSRestoreInterrupts(level), x < 3))) {
            v = 0x1900;
        } else {
            v = 0x8000;
        }
        BTM_WritePageTimeout(v);
        return;
    case 1:
        fn_802D33E0((s32)(str + 0xD40));
        return;
    case 2:
        memcpy(lbl_804AABD0, arg1, 6);
        memcpy(lbl_804AABD0 + 6, arg1 + 6, 0x40);
        t = M2C_FIELD(arg1, u32 *, 0x100);
        M2C_FIELD(lbl_804AABD0, u32 *, 0x100) = t;
        lbl_805703D7 = lbl_805703D7 + 1;
        fn_802D33E0((s32)(str + 0xD54), lbl_804AABD0[0], lbl_804AABD0[1], lbl_804AABD0[2], lbl_804AABD0[3], lbl_804AABD0[4], lbl_804AABD0[5], (s32)(lbl_804AABD0 + 6), t);
        return;
    case 3:
        fn_802D33E0((s32)(str + 0xD94));
        lbl_804AA480[0xC] = 4;
        return;
    case 4:
        fn_802D33E0((s32)(str + 0xDA8));
        BTM_VendorSpecificCommand(0xFC4C, 0x1C, str + 0x200, 0);
        lbl_805703D7 = 0;
        memset(lbl_804AABD0, 0, 0x108);
        lbl_804AA480[0xC] = 4;
        return;
    default:
        fn_802D33E0((s32)(str + 0xDB8));
        return;
    }
}

#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
void fn_802D2340(s32 arg0,u8 *arg1){
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
void fn_802D33E0(s32,...);s32 fn_802D0180(s8,s8,s8,s32);
void OSCreateAlarm(void*);s64 OSGetTime(void);void fn_8034B030(void*,s64,s64,void(*)(void));
void OSPanic(const char*,s32,const char*,...);
extern u8 lbl_80419158[];extern char lbl_8056F680[6];
void (*cb2)(s32,s32);
s32 state; u8 *p;
u8 *str=lbl_80419158;
s32 level,result;void (*cb)(s32);
s32 inner;
u8 *base=lbl_804AA480;
switch(arg1[0]){
case 8:{
fn_802D33E0((s32)(str+0xDE8));
if(!WudBusy802CFE00()){
level=OSDisableInterrupts();cb2=M2C_FIELD(base,void(**)(s32,s32),0);OSRestoreInterrupts(level);
if(cb2)cb2(0,0);else fn_802D0180(0,3,0,0);
}}break;
case 9:
fn_802D33E0((s32)(str+0xE00));
level=OSDisableInterrupts();cb=M2C_FIELD(base,void(**)(s32),8);
result=-(u32)(WudBusy802CFE00()!=0);OSRestoreInterrupts(level);
if(cb)cb(result);else {
p=lbl_804AA480;
fn_802D33E0((s32)(str+0x800));
level=OSDisableInterrupts();state=(s8)(*(s8*)(p+0x708));OSRestoreInterrupts(level);
if((u32)state==3 && !WudBusy802CFE00()){
inner=OSDisableInterrupts();p[13]=1;OSCreateAlarm(p+0x710);
fn_8034B030(p+0x710,OSGetTime(),(u64)((*(u32*)0x800000F8/4)/1000*20),(void(*)(void))fn_802CE760);OSRestoreInterrupts(inner);
}}break;
case 10:base[0x709]=arg1[1];break;
case 16:OSPanic(lbl_8056F680,0x14DE,(char*)str+0xE18);break;
}
}
#pragma pop

#pragma pop

void fn_802D25F0(u32 arg0) {
    void fn_802D33E0(s32, ...);
    void OSReport(const char *, ...);
    extern u8 lbl_80419F84[];
    extern u8 lbl_80419FAC[];

    fn_802D33E0((s32) lbl_80419F84);
    if (arg0 == 2) {
        OSReport((const char *) lbl_80419FAC);
    }
}

#pragma push
#pragma peephole on
#pragma push
#pragma optimization_level 4
void fn_802D2640(u8 *arg0) {
 void fn_802D33E0(s32,...);
 void *fn_802D1110(void*);
 M2C_UNK memcpy(void*,void*,s32);
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void OSPanic(const char*,s32,const char*,...);
 extern u8 lbl_80419158[]; extern u8 lbl_804AA480[1872]; extern char lbl_8056F680[6];
 s32 j; s32 type;
 const u8 *str=lbl_80419158; u8 *p; u8 *base=lbl_804AA480;
 s32 i; s32 level; u8 *dev; u8 *q;
 switch(type=arg0[0]) {
 case 1:
  fn_802D33E0((s32)(str+0xE7C));
  p=arg0+2;
  for(i=0;i<arg0[1];i++) {
   dev=fn_802D1110(p);
   fn_802D33E0((s32)(str+0xE9C),p[0],p[1],p[2],p[3],p[4],p[5]);
   fn_802D33E0((s32)(str+0xEC8),p[6],p[7],p[8],p[9],p[10],p[11],p[12],p[13],p[14],p[15],p[16],p[17],p[18],p[19],p[20],p[21]);
   if(dev==0) {
    u8 *allocated;
    fn_802D33E0((s32)(str+0xF24));
    level=OSDisableInterrupts();
    if(lbl_804AA480[0x6E9]==0) {
     q=base; allocated=0;
     for(j=0;j<10;q+=0x60,j++) if(q[0x13D]==0) {fn_802D33E0((s32)(str+0x2CC),j);allocated=(base+0xE4)+j*0x60;break;}
    } else allocated=*M2C_FIELD(base,u8***,0x18);
    OSRestoreInterrupts(level);
    if(allocated==0) {
     q=base;
     for(i=0;i<6;q+=0x60,i++) if(q[0x4FD]==0) {allocated=(base+0x4A4)+i*0x60;break;}
    }
    if(allocated) {
     allocated[0x5C]=1; allocated[0x59]=1;
     memcpy(allocated+0x40,p,6); memcpy(allocated+0x46,p+6,0x10);
    }
   } else {
    memcpy(dev+0x40,p,6); memcpy(dev+0x46,p+6,0x10);
    if(dev[0x5C]==2) dev[0x5C]=3;
    memcpy(base+0x6FC,p,6);
    fn_802D33E0((s32)(str+0xF48),base[0x6FC],base[0x6FD],base[0x6FE],base[0x6FF],base[0x700],base[0x701]);
   }
   p+=0x16;
  }
  break;
 case 2:
  fn_802D33E0((s32)(str+0xF70));
  fn_802D33E0((s32)(str+0xF94),arg0[1],*(u16*)(arg0+2),*(u16*)(arg0+4));
  base[0xE]=0;
  break;
 case 3:
  fn_802D33E0((s32)(str+0xFC0));
  fn_802D33E0((s32)(str+0xFE4),arg0[1],arg0[2]);
  base[0xE]=0;
  break;
 case 4:
  fn_802D33E0((s32)(str+0x1000));
  fn_802D33E0((s32)(str+0xFE4),arg0[1],*(u16*)(arg0+2));
  if(*(u16*)(arg0+2)==0) fn_802D33E0((s32)(str+0x1024));
  base[0xE]=0;
  break;
 default:
  OSPanic(lbl_8056F680,0x157A,(char*)str+0x1044);
  break;
 }
}
#pragma pop
#pragma optimization_level 3
#pragma push
#pragma opt_propagation off
void fn_802D29A0(u8 *arg0,s32 arg1,s32 arg2,u8 arg3) {
 void fn_802D33E0(s32,...);
 s32 fn_8021864C(void*,void*,s32);
 extern u8 lbl_80419158[];
 u8 *base=lbl_80419158;
 u8 *p;
 fn_802D33E0((s32)(base+0x1054));
 fn_802D33E0((s32)(base+0x1078),arg3);
 p=fn_802D1110(arg0);
 if(p!=NULL){
 } else if(fn_8021864C(lbl_804AACD8+0x40,arg0,6)==0){
 p=lbl_804AACD8;
 } else {
 fn_802D33E0((s32)(base+0x108C));
 fn_802D33E0((s32)(base+0x10D0),arg0[0],arg0[1],arg0[2],arg0[3],arg0[4],arg0[5],arg1);
 return;
 }
 switch(arg1) {
 case 0:p[0x59]=8;break;
 case 2:p[0x59]=9;break;
 }
 fn_802D33E0((s32)(base+0x10D0),p[0x40],p[0x41],p[0x42],p[0x43],p[0x44],p[0x45],p[0x59]);
}
#pragma pop
#pragma optimization_level 4

s32 fn_802D2AD0(u32 arg0) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    extern s32 lbl_804AB240[];
    s32 var_r31;
    s32 level;

    level = OSDisableInterrupts();
    if (arg0 < 0x10U) {
        var_r31 = lbl_804AB240[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

u16 fn_802D2B30(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u16 lbl_804AC5E8[16];
    u16 var_r31;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if ((u8) arg0 <= 0xF) {
        var_r31 = lbl_804AC5E8[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

u16 fn_802D2B90(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u16 lbl_804AC608[16];
    u16 var_r31;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if ((u8) arg0 <= 0xF) {
        var_r31 = lbl_804AC608[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

s32 fn_802D2BF0(void) {
 M2C_UNK OSDisableInterrupts();
 M2C_UNK OSRestoreInterrupts();
 extern u8 lbl_804AA480[1872];
 s32 level;
 u8 value;
 level=OSDisableInterrupts();
 value=lbl_804AA480[0x6E5];
 OSRestoreInterrupts(level);
 return value;
}

void *fn_802D2C30(void) {
    extern u8 lbl_804AACD8[96];

    return &lbl_804AACD8;
}

void fn_802D2C40(s32 arg0,s32 arg1) {
M2C_UNK memset(void *,s32,s32);
M2C_UNK memcpy(void *,void *,s32);
if(arg1==0) memset(lbl_804AAD38+(arg0+10)*70+1,0,70);
else memcpy(lbl_804AAD38+(arg0+10)*70+1,(void*)arg1,6);
lbl_805703D4=1;
}

s32 fn_802D2CC0(s32 arg0,s32 arg1) {
s32 fn_8021864C(void *,void *,s32);
if(arg1==0) return 0;
return fn_8021864C(lbl_804AAD38+(arg0+10)*70+1,(void*)arg1,6)==0;
}

void fn_802D2D20(void) {
s32 fn_80358F20(void *);
void fn_803587B0(s32);
if((s32)lbl_805703D4!=0 && fn_80358F20(lbl_804AAD38)!=0) {
fn_803587B0(0);lbl_805703D4=0;
}
}

void fn_802D2D70(u8 arg0, s32 arg1) {
    extern s32 lbl_804AB240[];

    lbl_804AB240[arg0] = arg1;
}

s32 fn_802D2D90(u8 arg0) { return lbl_804AB240[arg0]; }

void fn_802D2DB0(u8 arg0, u16 arg1) {
    extern u16 lbl_804AC5E8[16];

    lbl_804AC5E8[arg0] = arg1;
}

void fn_802D2DD0(u8 arg0, u16 arg1) {
    extern u16 lbl_804AC608[16];

    lbl_804AC608[arg0] = arg1;
}

#pragma push
#pragma optimization_level 4
#pragma global_optimizer on
void fn_802D2DF0(u32 event,u8 *data) {
void OSReport(const char*,...);void fn_802D33E0(s32,...); void *fn_802D2C30(void); void *fn_802D1110(void*);
s32 fn_8021864C(void*,void*,s32); s32 fn_802CC9D0(void);
void fn_802D11F0(u8*);void fn_802D15A0(u8*);void fn_802D1310(u8*);void fn_802D16C0(u8*);void fn_802D1430(u8*);void fn_802D17E0(u8*);
void fn_802D0F90(void*);void fn_802D00B0(s32,s16);
void fn_802D2D70(u8,s32);s32 fn_802D2D90(u8);void fn_802D2DB0(u8,u16);void fn_802D2DD0(u8,u16);
s32 i; u8 *entry; u8 *dev; u8 *state=lbl_804AA480;
void (*callback)(u8*,s32);
switch(event) {
case 0: fn_802D33E0((s32)wudEventString0); M2C_FIELD(state,u32*,0x740)|=1; break;
case 1: fn_802D33E0((s32)wudEventString20); break;
case 2:
fn_802D33E0((s32)wudEventString40);
fn_802D33E0((s32)wudEventString60,data[7],data[0],data[1],data[2],data[3],data[4],data[5]);
if(data[6]==0) {
dev=fn_802D2C30();
if(fn_8021864C(dev+0x40,data,6)!=0) dev=fn_802D1110(data);
switch(dev[0x59]) {case 12: state[12]=18;break;case 2:state[12]=23;break;}
dev[0x59]=8; dev[0x56]=data[7];state[0x6e4]++;
dev=fn_802D1110(data);if(!dev)dev=fn_802D2C30();
fn_802D2D70(data[7],(s32)(dev+0x40));fn_802D2DB0(data[7],0);fn_802D2DD0(data[7],0);
if(dev[0x5b]==3 || dev[0x5b]==1)fn_802D11F0(dev);
else if(!fn_802CC9D0() || (fn_802CC9D0() && fn_8021864C(dev,wudEventString112,16)==0))fn_802D15A0(dev);
fn_802D00B0((s32)(dev+0x40),8);
callback=M2C_FIELD(state,void (**)(u8*,s32),0x6f0);if(callback)callback(dev,1);
} else {
fn_802D33E0((s32)wudEventString136,data[6]);
if(state[12]) {
u8 *pending=fn_802D2C30();
if(fn_8021864C(data,pending+0x40,6)==0 && pending[0x59]==2) {
if(fn_802D1110(data) && data[6]==12){fn_802D0F90(data);state[0x6e5]--;}
state[12]=255;
}
} else if(fn_802D1110(data) && data[6]==12) {
{u8 *removed=fn_802D1110(data);
if(removed){if(removed[0x5b]==3 || removed[0x5b]==1)fn_802D1310(removed);else fn_802D16C0(removed);}}
fn_802D0F90(data);state[0x6e5]--;
}
}break;
case 3:
fn_802D33E0((s32)wudEventString152); state[0x6e4]--;
fn_802D33E0((s32)wudEventString172,data[1],data[0]);
dev=fn_802D1110((void*)fn_802D2D90(data[1]));
if(dev) {
if(dev[0x5b]==3 || dev[0x5b]==1)fn_802D1430(dev);
else if(!fn_802CC9D0() || (fn_802CC9D0() && fn_8021864C(dev,wudEventString112,16)==0))fn_802D17E0(dev);
}
fn_802D2D70(data[1],0);fn_802D2DB0(data[1],0);fn_802D2DD0(data[1],0);
callback=M2C_FIELD(state,void (**)(u8*,s32),0x6f0);if(callback)callback(dev,0);break;
case 11:
fn_802D33E0((s32)wudEventString208);
fn_802D33E0((s32)wudEventString228,data[6],data[7],data[0],data[1],data[2],data[3],data[4],data[5]);
dev=fn_802D1110(data);dev[0x56]=data[7];
fn_802D2D70(data[7],(s32)(dev+0x40));fn_802D2DB0(data[7],0);fn_802D2DD0(data[7],0);break;
case 12:
fn_802D33E0((s32)wudEventString292);
fn_802D33E0((s32)wudEventString228,data[6],data[7],data[0],data[1],data[2],data[3],data[4],data[5]);break;
case 15:
M2C_FIELD(state,u16*,0x744)=M2C_FIELD(data,u16*,0);
M2C_FIELD(state,u16*,0x746)=M2C_FIELD(data,u16*,2);
if(state[0x6e5]<M2C_FIELD(data,u16*,4)){OSReport((char*)wudEventString312);
state[0x6e5]=M2C_FIELD(data,u16*,4);}
for(i=0,entry=data;i<M2C_FIELD(data,u16*,4);entry+=6,i++) {
if(entry[6]<16){fn_802D2DB0(entry[6],M2C_FIELD(entry,u16*,8));fn_802D2DD0(entry[6],M2C_FIELD(entry,u16*,10));}
}break;
case 5:fn_802D33E0((s32)wudEventString352);break;
case 4:fn_802D33E0((s32)wudEventString372);break;
case 7:fn_802D33E0((s32)wudEventString392);break;
case 6:fn_802D33E0((s32)wudEventString416);break;
case 9:fn_802D33E0((s32)wudEventString440);break;
case 8:fn_802D33E0((s32)wudEventString464);break;
case 10:fn_802D33E0((s32)wudEventString488);break;
case 13:fn_802D33E0((s32)wudEventString512);break;
}
}
#pragma pop
void fn_802D3370(s32 a,s32 b,s32 c,s32 d,s32 e,u32 status) {
extern u8 lbl_804AA480[1872],lbl_8041A558[];
void fn_802D33E0(s32,...);
void (*callback)(s32,s32,s32);
u8 *base=lbl_804AA480;
if(status==3) {
callback=M2C_FIELD(base,void (**)(s32,s32,s32),0x6EC);
if(callback) callback(a,b,c);
} else fn_802D33E0((s32)lbl_8041A558,status);
}

void fn_802D33B0(void) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_8041A570[18];

    fn_802D33E0((s32) lbl_8041A570);
}

void fn_802D33C0(void) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_8041A584[18];

    fn_802D33E0((s32) lbl_8041A584);
}

s32 fn_802D33D0(void) {
    return 0;
}

void fn_802D33E0(s32 arg0, ...) {

}

s32 fn_802D3430(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_80570410;
    M2C_UNK level;
    s32 old;

    old = lbl_80570410;
    level = OSDisableInterrupts();
    lbl_80570410 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_802D3480(u32 arg0,u32 arg1) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 level=OSDisableInterrupts();
*(volatile u16 *)0xCC005030=(*(volatile u16 *)0xCC005030 & ~0x1FFF) | (arg0>>16);
*(volatile u16 *)0xCC005032=(*(volatile u16 *)0xCC005032 & ~0xFFE0) | (u16)arg0;
*(volatile u16 *)0xCC005036=(*(volatile u16 *)0xCC005036 & ~0x7FFF) | (u16)(arg1>>5);
OSRestoreInterrupts(level);
}

void fn_802D3500(void) {
    *(u16 *)0xCC005036 |= 0x8000;
}

void fn_802D3520(void) {
    *(u16 *)0xCC005036 &= 0x7FFF;
}

s32 fn_802D3540(void) {
    return (*(u16 *)0xCC00503A << 5) & 0xFFFE0;
}

s32 fn_802D3550(void) {
u16 hi=*(volatile u16 *)0xCC005030;
u16 lo=*(volatile u16 *)0xCC005032;
return __rlwimi(lo & 0xFFE0, hi, 16, 3, 15);
}

s32 fn_802D3570(void) {
    return (*(u16 *)0xCC005036 << 5) & 0xFFFE0;
}

s32 fn_802D3580(void) {
    extern s32 lbl_805703D8;
    return lbl_805703D8;
}

#pragma optimization_level 3
void fn_802D3590(u32 arg0) {
    extern s32 lbl_8056F688;
    extern s32 lbl_805703D8,lbl_805703E0,lbl_805703E4,lbl_805703E8,lbl_805703EC,lbl_805703F0,lbl_805703F4,lbl_805703F8,lbl_805703FC,lbl_80570400,lbl_80570404,lbl_8057040C,lbl_80570410;
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802D3710(s32, void *);
    void fn_802D3830(void);
    u32 ticks;
    s32 level;

    if (lbl_805703D8 != 1) {
        OSRegisterVersion(lbl_8056F688);
        ticks = *(u32 *)0x800000F8 / 4 / 125000;
        lbl_80570404 = ticks * 0x7B24 / 8000;
        lbl_80570400 = 0;
        lbl_805703FC = ticks * 0xA428 / 8000;
        lbl_805703F8 = 0;
        lbl_805703F4 = ticks * 0xA410 / 8000;
        lbl_805703F0 = 0;
        lbl_805703EC = ticks * 0xF618 / 8000;
        lbl_805703E8 = 0;
        lbl_805703E4 = ticks * 0xBB8 / 8000;
        lbl_805703E0 = 0;
        *(volatile u32 *)0xCD006C00 &= ~0x15;
        *(volatile u32 *)0xCD006C04 = 0;
        *(volatile u32 *)0xCD006C0C = 0;
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~0x20) | 0x20;
        if (((*(volatile u32 *)0xCD006C00 >> 6) & 1) ^ 1) {
            *(volatile u32 *)0xCD006C00 &= ~0x40;
            level = OSDisableInterrupts();
            fn_802D3830();
            *(volatile u32 *)0xCD006C00 |= 0x40;
            OSRestoreInterrupts(level);
        }
        lbl_80570410 = 0;
        lbl_8057040C = arg0;
        __OSSetInterruptHandler(5, fn_802D3710);
        __OSUnmaskInterrupts(0x04000000);
        lbl_805703D8 = 1;
    }
}
#pragma optimization_level reset
void fn_802D3710(s32 arg0,void *arg1) {
M2C_UNK OSClearContext(void *);M2C_UNK OSSetCurrentContext(void *);
void fn_802D37C0(s32);
extern s32 lbl_80570410,lbl_805703DC,lbl_8057040C;
u8 context[0x2C8];
*(volatile u16 *)0xCC00500A=(*(volatile u16 *)0xCC00500A & ~0xA0) | 8;
OSClearContext(context);OSSetCurrentContext(context);
if(lbl_80570410 && !lbl_805703DC) {
lbl_805703DC=1;
if(lbl_8057040C) fn_802D37C0(lbl_80570410);
else ((void (*)(void))lbl_80570410)();
lbl_805703DC=0;
}
OSClearContext(context);OSSetCurrentContext(arg1);
}

extern u32 lbl_80570408;
extern s32 lbl_8057040C;
asm void fn_802D37C0(s32 callback) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r1
    mr r31, r3
    lis r5, lbl_80570408@ha
    addi r5, r5, lbl_80570408@l
    stw r1, 0x0(r5)
    lis r5, lbl_8057040C@ha
    addi r5, r5, lbl_8057040C@l
    lwz r1, 0x0(r5)
    subi r1, r1, 0x8
    mtlr r31
    blrl
    lis r5, lbl_80570408@ha
    addi r5, r5, lbl_80570408@l
    lwz r1, 0x0(r5)
    mr r10, r1
    lwz r31, 0xc(r10)
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    mr r1, r10
    mtlr r0
    blr
}

void fn_802D3830(void) {
    extern s32 lbl_805703E0, lbl_805703E4, lbl_805703E8, lbl_805703EC;
    extern s32 lbl_805703F0, lbl_805703F4, lbl_805703F8, lbl_805703FC;
    extern s32 lbl_80570400, lbl_80570404;
    s64 OSGetTime(void);
    s64 t1;
    s64 t2 = 0;
    u32 retry = 0;
    s64 offset = 0;
    s64 delta, a, b, c, f, e;
    u32 sample;

    while (retry == 0) {
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~0x20) | 0x20;
        *(volatile u32 *)0xCD006C00 &= ~2;
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~1) | 1;
        sample = *(volatile u32 *)0xCD006C08 & 0x7FFFFFFF;
        while (sample == (*(volatile u32 *)0xCD006C08 & 0x7FFFFFFF)) {
        }
        t1 = OSGetTime();
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~2) | 2;
        *(volatile u32 *)0xCD006C00 = (*(volatile u32 *)0xCD006C00 & ~1) | 1;
        sample = *(volatile u32 *)0xCD006C08 & 0x7FFFFFFF;
        while (sample == (*(volatile u32 *)0xCD006C08 & 0x7FFFFFFF)) {
        }
        t2 = OSGetTime();
        delta = t2 - t1;
        *(volatile u32 *)0xCD006C00 &= ~2;
        *(volatile u32 *)0xCD006C00 &= ~1;
        a = *(s64 *)&lbl_805703E0;
        e = *(s64 *)&lbl_80570400;
        if (delta < e - a) {
            c = *(s64 *)&lbl_805703F0;
            offset = c;
            retry = 1;
        } else if (delta >= e + a &&
                   delta < *(s64 *)&lbl_805703F8 - a) {
            b = *(s64 *)&lbl_805703E8;
            offset = b;
            retry = 1;
        } else {
            retry = 0;
        }
    }
    t2 += offset;
    while (OSGetTime() < t2) {
    }
}

s32 fn_802D3A00(void *arg0,void *arg1) {
 void OSPanic(const char*,s32,const char*,...);
 void *table;
 s32 count;
 if(M2C_FIELD(arg0,u32*,0)!=0x55AA382D) OSPanic(lbl_8056F690,0x4A,lbl_8041A5E0);
 M2C_FIELD(arg1,void**,0)=arg0;
 table=(u8*)arg0+M2C_FIELD(arg0,s32*,4);
 M2C_FIELD(arg1,void**,4)=table;
 M2C_FIELD(arg1,void**,8)=(u8*)arg0+M2C_FIELD(arg0,s32*,0xC);
 count=M2C_FIELD(table,s32*,8);
 M2C_FIELD(arg1,s32*,0xC)=count;
 M2C_FIELD(arg1,void**,0x10)=(u8*)table+count*12;
 M2C_FIELD(arg1,s32*,0x14)=M2C_FIELD(arg0,s32*,8);
 M2C_FIELD(arg1,s32*,0x18)=0;
 return 1;
}

#pragma dont_inline off
#pragma global_optimizer off
s32 fn_802D3AA0(char *arg0,char *arg1,void *arg2) {
s32 fn_802D3DA0(char*,char*);
u32 fn_802D4020(void*,u32,u8*,u32);
void OSReport(const char*,...);
u8 buf[128];
u8 *p1,*p0; u32 current; u8 *table,*base,*e,*p2,*dst;
s8 *src;
u32 r,n,start,left,remaining,off;
s32 entry;
table=M2C_FIELD(arg0,u8**,4);
entry=fn_802D3DA0(arg0,arg1);
if(entry<0) {
current=M2C_FIELD(arg0,u32*,0x18);
table=M2C_FIELD(arg0,u8**,4);
if(current==0) r=0;
else {
base=M2C_FIELD(arg0,u8**,0x10);
p0=base+(M2C_FIELD(table,u32*,current*12)&0xFFFFFF); n=((u32*)(table+current*12))[1];
if(n==0) r=0;
else {
p1=base+(M2C_FIELD(table,u32*,n*12)&0xFFFFFF); n=((u32*)(table+n*12))[1];
if(n==0) r=0;
else {
off=n*12; p2=base+(M2C_FIELD(table,u32*,off)&0xFFFFFF);
r=fn_802D4020(arg0,((u32*)(table+off))[1],buf,128);
r=AppendArchivePath(buf,r,(s8*)p2,128);
}
r=AppendArchivePath(buf,r,(s8*)p1,128);
}
r=AppendArchivePath(buf,r,(s8*)p0,128);
}
if(r==128) buf[127]=0;
else if(M2C_FIELD(table,u32*,current*12)&0xFF000000) {
if(r==127) buf[r]=0;
else {buf[r++]='/';goto terminate;}
} else {terminate: buf[r]=0;}
OSReport(lbl_8041A604,arg1,buf);
return 0;
}
entry*=12;
if(M2C_FIELD(table,u32*,entry)&0xFF000000) return 0;
M2C_FIELD(arg2,void**,0)=arg0;
e=table+entry;
M2C_FIELD(arg2,u32*,4)=M2C_FIELD(e,u32*,4);
M2C_FIELD(arg2,u32*,8)=M2C_FIELD(e,u32*,8);
return 1;
}
#pragma global_optimizer reset
s32 fn_802D3D50(void *arg0,s32 arg1,void *arg2) {
 u8 *table=M2C_FIELD(arg0,u8**,4);
 s32 offset;
 u8 *entry;
 if(arg1<0 || (u32)arg1>=M2C_FIELD(arg0,u32*,0xC) || (M2C_FIELD(table,u32*,offset=arg1*12)&0xFF000000))return 0;
 M2C_FIELD(arg2,void**,0)=arg0;
 entry=table+offset;
 M2C_FIELD(arg2,s32*,4)=M2C_FIELD(entry,s32*,4);
 M2C_FIELD(arg2,s32*,8)=M2C_FIELD(entry,s32*,8);
 return 1;
}

static inline s32 ArchiveLower(s32 ch, u8 *loc) {
    BOOL big = TRUE;
    if ((u32)ch <= 0xFF) big = FALSE;
    return big ? ch : M2C_FIELD(loc, u8 **, 0x10)[ch];
}

static inline BOOL ArchiveSame(s8 *path, s8 *string, u8 *loc) {
    while (*string) {
        s32 a, b;
        BOOL big;
        a = *string++;
        big = TRUE;
        if ((u32)a <= 0xFF) big = FALSE;
        a = big ? a : M2C_FIELD(loc, u8 **, 0x10)[a];
        b = *path++;
        big = TRUE;
        if ((u32)b <= 0xFF) big = FALSE;
        b = big ? b : M2C_FIELD(loc, u8 **, 0x10)[b];
        if (b != a) return FALSE;
    }
    if (*path == '/' || *path == 0) return TRUE;
    return FALSE;
}

static inline BOOL isSame(s8 *path, s8 *string) {
    extern u8 lbl_8040B970[72];
    while (*string != '\0') {
        s32 a, b;
        BOOL big;
        a = *string++;
        big = TRUE;
        if ((u32)a <= 0xFF) big = FALSE;
        if (!big) a = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u8 **, 0x10)[a];
        b = *path++;
        big = TRUE;
        if ((u32)b <= 0xFF) big = FALSE;
        if (!big) b = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u8 **, 0x10)[b];
        if (a != b) {
            return FALSE;
        }
    }
    if (*path == '/' || *path == '\0') {
        return TRUE;
    }
    return FALSE;
}

#pragma opt_common_subs off
s32 fn_802D3DA0(char *handle, char *pathPtr) {
    extern u8 lbl_8040B970[72];
    s8 *path = (s8 *)pathPtr;
    u8 *loc;
    u32 end;
    s8 *ptr;
    s32 length;
    u32 dir;
    u32 *fst;
    u32 *row;
    u32 *cur;
    u32 entry;
    s8 *str;
    BOOL isDir;
    BOOL same;

    dir = M2C_FIELD(handle, u32 *, 0x18);
    fst = M2C_FIELD(handle, u32 **, 4);
    while (1) {
        if (*path == '\0') {
            return dir;
        } else if (*path == '/') {
            dir = 0;
            path++;
            continue;
        } else if (*path == '.') {
            if (path[1] == '.') {
                if (path[2] == '/') {
                    dir = fst[dir * 3 + 1];
                    path += 3;
                    continue;
                } else if (path[2] == '\0') {
                    return fst[dir * 3 + 1];
                }
            } else if (path[1] == '/') {
                path += 2;
                continue;
            } else if (path[1] == '\0') {
                return dir;
            }
        }
        for (ptr = path; *ptr != '\0' && *ptr != '/'; ptr++) {
        }
        isDir = (*ptr == '\0') ? FALSE : TRUE;
        loc = M2C_FIELD(lbl_8040B970, u8 **, 0x38);
        length = ptr - path;
        end=fst[dir*3+2];
        for (++dir; dir < end; dir = (row = &fst[dir * 3], (row[0] & 0xFF000000)) ? row[2] : dir + 1) {
            cur = &fst[dir * 3];
        again:
            entry = cur[0];
            if (!(entry & 0xFF000000) && isDir == TRUE) {
                continue;
            }
            str = M2C_FIELD(handle, s8 **, 0x10) + (entry & 0xFFFFFF);
            if (str[0] == '.' && str[1] == '\0') {
                cur += 3;
                dir++;
                goto again;
            }
            same=ArchiveSame(path,str,loc);
            if (same == TRUE) {
                goto found;
            }
        }
        return -1;
    found:
        if (isDir == FALSE) {
            return dir;
        }
        path += length + 1;
    }
}
#pragma opt_common_subs reset

u32 fn_802D4020(void *,u32,u8 *,u32);
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
u32 fn_802D4020(void *arg0, u32 arg1, u8 *arg2, u32 arg3)
{
  char *path;
  u32 maxlen;
  char *name1;
  char *name0;
  char *name2;
  u8 *table;
  u32 new_var;
  u8 *base;
  u32 len0;
  u32 prefix0;
  s32 left;
  s32 available;
  char *out;
  u32 parent0;
  table = M2C_FIELD(arg0, u8 **, 4);
  path = (char *) arg2;
  maxlen = arg3;
  if (arg1 == 0)
  {
    return 0;
  }
  base = M2C_FIELD(arg0, u8 **, 0x10);
  name0 = ((char *) base) + ((M2C_FIELD(table, u32 *, (arg1 * 12))) & 0xFFFFFF);
  parent0 = ((u32 *) (table + (arg1 * 12)))[1];
  {
    u32 len1;
    u32 prefix1;
    char *out;
    s32 left;
    s32 available;
    u32 parent1;
    if (parent0 == 0)
    {
      len0 = 0;
    }
    else
    {
      name1 = ((char *) base) + ((M2C_FIELD(table, u32 *, (parent0 * 12))) & 0xFFFFFF);
      parent1 = ((u32 *) (table + (parent0 * 12)))[1];
      {
        u32 len2;
        char *out;
        s32 left;
        s32 available;
        if (parent1 == 0)
        {
          len1 = 0;
        }
        else
        {
          name2 = ((char *) base) + ((M2C_FIELD(table, u32 *, (parent1 * 12))) & 0xFFFFFF);
          len2 = fn_802D4020(arg0, ((u32 *) (table + (parent1 * 12)))[1], (u8 *) path, maxlen);
          if (len2 == maxlen)
          {
            len1 = len2;
          }
          else
          {
            path[len2++] = '/';
            available = maxlen - len2;
            out = path + len2;
            left = available;
            while (left && (*name2))
            {
              *(out++) = *(name2++);
              left--;
            }

            len1 = len2 + (available - left);
          }
        }
      }
      if (len1 == maxlen)
      {
        len0 = len1;
      }
      else
      {
        prefix1 = len1 + 1;
        path[len1] = '/';
        new_var = maxlen;
        available = new_var - prefix1;
        out = path + prefix1;
        left = available;
        while (left && (*name1))
        {
          *(out++) = *(name1++);
          left--;
        }

        len0 = prefix1 + (available - left);
      }
    }
  }
  if (len0 == new_var)
  {
    return len0;
  }
  prefix0 = len0 + 1;
  path[len0] = '/';
  available = maxlen - prefix0;
  out = path + prefix0;
  left = available;
  while (left && (*name0))
  {
    *(out++) = *(name0++);
    left--;
  }

  return prefix0 + (available - left);
}
s32 fn_802D41F0(void *arg0) {
    return *M2C_FIELD(arg0, s32 **, 0) + M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_802D4210(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_802D4220(void *arg0) {
    return 1;
}

s32 fn_802D4230(u8 *arg0) {
    s32 fn_802D3DA0();
    s32 temp_r3;
    s32 *table;

    temp_r3 = fn_802D3DA0();
    table = M2C_FIELD(arg0, s32 **, 4);
    if (temp_r3 < 0 || (table[temp_r3 * 3] & 0xFF000000) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r3;
    return 1;
}

s32 fn_802D4290(char *arg0, char *arg1, void *arg2) {
    s32 fn_802D3DA0(char *, char *);
    s32 idx;
    u8 *table;
    u8 *entry;

    idx = fn_802D3DA0(arg0, arg1);
    table = M2C_FIELD(arg0, u8 **, 4);
    if (idx < 0 || (M2C_FIELD(table, u32 *, idx * 0xC) & 0xFF000000) == 0) {
        return 0;
    }
    entry = table + idx * 0xC;
    M2C_FIELD(arg2, s32 *, 4) = idx;
    M2C_FIELD(arg2, void **, 0) = arg0;
    M2C_FIELD(arg2, s32 *, 8) = idx + 1;
    M2C_FIELD(arg2, s32 *, 0xC) = M2C_FIELD(entry, s32 *, 8);
    return 1;
}

s32 fn_802D4310(void *arg0, u8 *arg1) {
    u8 *entry;
    u32 idx;
    u8 *table;
    u8 *obj;
    u8 *name;
    u32 off;
    u32 next;

    idx = M2C_FIELD(arg0, u32 *, 8);
    obj = M2C_FIELD(arg0, u8 **, 0);
    table = M2C_FIELD(obj, u8 **, 4);
    entry = table + idx * 0xC;
    while (1) {
        if (idx <= M2C_FIELD(arg0, u32 *, 4) || M2C_FIELD(arg0, u32 *, 0xC) <= idx) {
            return 0;
        }
        M2C_FIELD(arg1, void **, 0) = obj;
        M2C_FIELD(arg1, u32 *, 4) = idx;
        M2C_FIELD(arg1, s32 *, 8) = (M2C_FIELD(entry, u32 *, 0) & 0xFF000000) != 0;
        name = M2C_FIELD(obj, u8 **, 0x10) + (M2C_FIELD(entry, u32 *, 0) & 0xFFFFFF);
        M2C_FIELD(arg1, u8 **, 0xC) = name;
        if ((s32) name[0] == 0x2E && (s8) name[1] == 0) {
            entry += 0xC;
            idx += 1;
            continue;
        }
        off = idx * 0xC;
        if ((M2C_FIELD(table, u32 *, off) & 0xFF000000) != 0) {
            next = M2C_FIELD(table + off, u32 *, 8);
        } else {
            next = idx + 1;
        }
        M2C_FIELD(arg0, u32 *, 8) = next;
        return 1;
    }
}

#pragma pop

s32 fn_802D43D0(void) {
    return 1;
}

void fn_802D43E0(void *arg0) {
    extern const f32 lbl_80575338;
    extern const f32 lbl_8057533C;
    s32 fn_802D4490(void *);

    M2C_FIELD(arg0, s32 *, 0x110) = 5;
    M2C_FIELD(arg0, f32 *, 0x114) = M2C_FIELD(arg0, f32 *, 0x158);
    M2C_FIELD(arg0, f32 *, 0x118) = M2C_FIELD(arg0, f32 *, 0x158);
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, f32 *, 0x120) = M2C_FIELD(arg0, f32 *, 0x150);
    M2C_FIELD(arg0, f32 *, 0x124) = M2C_FIELD(arg0, f32 *, 0x148);
    M2C_FIELD(arg0, f32 *, 0x128) = M2C_FIELD(arg0, f32 *, 0x154);
    M2C_FIELD(arg0, f32 *, 0x12C) = M2C_FIELD(arg0, f32 *, 0x15C);
    M2C_FIELD(arg0, f32 *, 0x130) = lbl_80575338;
    M2C_FIELD(arg0, f32 *, 0x134) = lbl_8057533C;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, f32 *, 0x140) = M2C_FIELD(arg0, f32 *, 0x14C);
    M2C_FIELD(arg0, f32 *, 0x144) = lbl_80575338;
    fn_802D4490(arg0);
}

s32 fn_802D4450(void) {
    M2C_UNK fn_802D4630();
    fn_802D4630();
    return 1;
}

void fn_802D4480(void) {
    void fn_802D4690();
    fn_802D4690();
}

s32 fn_802D4490(void *arg0){
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
s32 fn_802158B4(f32);
s32 fn_802D4BC0(void *);
void fn_802D4D40(void *);
void fn_802D4E70(void *);
s32 fn_802D4F90(void *);
s32 level,inner;
f32 rate;
level=OSDisableInterrupts();
rate=M2C_FIELD(arg0,f32 *,0x114);
M2C_FIELD(arg0,u32 *,0x10c)=1;
if(rate<lbl_80575344){inner=OSDisableInterrupts();
M2C_FIELD(arg0,u32 *,0x10c)|=1;
fn_802D4E70(arg0);
OSRestoreInterrupts(inner);
OSRestoreInterrupts(level);
return 0;}
M2C_FIELD(arg0,u32 *,0x1c)=M2C_FIELD(lbl_8041A650,u32 *,0x5c);
M2C_FIELD(arg0,s32 *,0x40)=fn_802158B4(lbl_80575340*rate);
M2C_FIELD(arg0,u32 *,128)=M2C_FIELD(lbl_8041A710,u32 *,192);
M2C_FIELD(arg0,u32 *,132)=M2C_FIELD(lbl_8041A710,u32 *,196);
M2C_FIELD(arg0,u32 *,136)=M2C_FIELD(lbl_8041A710,u32 *,200);
M2C_FIELD(arg0,u32 *,192)=M2C_FIELD(lbl_8041A710,u32 *,204);
M2C_FIELD(arg0,u32 *,196)=M2C_FIELD(lbl_8041A710,u32 *,208);
M2C_FIELD(arg0,u32 *,236)=M2C_FIELD(lbl_8041A710,u32 *,212);
M2C_FIELD(arg0,u32 *,240)=M2C_FIELD(lbl_8041A710,u32 *,216);
M2C_FIELD(arg0,u32 *,244)=M2C_FIELD(lbl_8041A710,u32 *,220);
if(!fn_802D4BC0(arg0)){inner=OSDisableInterrupts();
M2C_FIELD(arg0,u32 *,0x10c)|=1;
fn_802D4E70(arg0);
OSRestoreInterrupts(inner);
OSRestoreInterrupts(level);
return 0;}
fn_802D4D40(arg0);
if(!fn_802D4F90(arg0)){inner=OSDisableInterrupts();
M2C_FIELD(arg0,u32 *,0x10c)|=1;
fn_802D4E70(arg0);
OSRestoreInterrupts(inner);
OSRestoreInterrupts(level);
return 0;}
M2C_FIELD(arg0,u32 *,0x10c)&=~1;
OSRestoreInterrupts(level);
return 1;
}

s32 fn_802D4630(void *arg0) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    void fn_802D4E70(void *);
    s32 state;

    state = OSDisableInterrupts();
    M2C_FIELD(arg0, s32 *, 0x10C) |= 1;
    fn_802D4E70(arg0);
    OSRestoreInterrupts(state);
}

#pragma fp_contract off
void fn_802D4690(ReverbHiExpBus *bufferUpdate, ReverbHiExp *rv) {
    extern const f32 lbl_80575350;
    s32 *input[3];
    f32 outBuf[3];
    f32 outTmp[3];
    s32 *busIn[3];
    ReverbHiExpBus busOut;
    ReverbHiExpBus *bus;
    f32 inSample, early, preOut, fused, tmp, out, lpfIn;
    f32 lpf, allpassCoef, lpfInv, fusedGain, crosstalk;
    u32 samp;
    u32 ch;
    s32 i;

    if (rv->active != 0) {
        rv->active &= ~2;
        return;
    }
    input[0] = bufferUpdate->left;
    input[1] = bufferUpdate->right;
    input[2] = bufferUpdate->surround;
    bus = rv->busIn;
    if (bus != NULL) {
        busIn[0] = bus->left;
        busIn[1] = bus->right;
        busIn[2] = bus->surround;
    }
    bus = rv->busOut;
    if (bus != NULL) {
        busOut.left = bus->left;
        busOut.right = bus->right;
        busOut.surround = bus->surround;
    }
    lpfInv = lbl_80575348 - rv->lpfCoef;
    lpf = rv->lpfCoef;
    fusedGain = lbl_8057534C * rv->fusedGain;
    allpassCoef = rv->allpassCoef;
    crosstalk = lbl_80575350 * rv->crosstalk;

    for (samp = 0; samp < 96; samp++) {
        for (ch = 0; ch < 3; ch++) {
            if (rv->busIn != NULL) {
                inSample = *input[ch] + *busIn[ch]++;
            } else {
                inSample = *input[ch];
            }
            early = rv->earlyCoef[0] * rv->earlyLine[ch][rv->earlyPos[0]] +
                    rv->earlyCoef[1] * rv->earlyLine[ch][rv->earlyPos[1]] +
                    rv->earlyCoef[2] * rv->earlyLine[ch][rv->earlyPos[2]];
            rv->earlyLine[ch][rv->earlyPos[2]] = inSample;

            if (rv->preDelayLength != 0) {
                preOut = rv->preDelayLine[ch][rv->preDelayPos];
                rv->preDelayLine[ch][rv->preDelayPos] = inSample;
            } else {
                preOut = inSample;
            }

            fused = lbl_80575344;
            for (i = 0; i < 3; i++) {
                f32 *line = rv->combLine[ch][i];
                tmp = line[rv->combPos[i]];
                line[rv->combPos[i]] = preOut + tmp * rv->combCoef[i];
                fused += tmp;
            }

            for (i = 0; i < 2; i++) {
                f32 *line = rv->allpassLine[ch][i];
                tmp = line[rv->allpassPos[i]];
                out = fused + tmp * allpassCoef;
                line[rv->allpassPos[i]] = out;
                fused = tmp - out * allpassCoef;
            }

            lpfIn = lpfInv * fused + lpf * rv->lastLpfOut[ch];
            rv->lastLpfOut[ch] = lpfIn;

            tmp = rv->lastAllpassLine[ch][rv->lastAllpassPos[ch]];
            out = lpfIn + tmp * allpassCoef;
            rv->lastAllpassLine[ch][rv->lastAllpassPos[ch]] = out;
            outTmp[ch] = tmp - out * allpassCoef;
            if (++rv->lastAllpassPos[ch] >= rv->lastAllpassLength[ch]) {
                rv->lastAllpassPos[ch] = 0;
            }
            tmp = outTmp[ch];
            out = tmp * fusedGain;
            outTmp[ch] = out + early;
        }

        {
        f32 sum0,sum1,mix1,mix0,left,surround,right,sum2;
 right=outTmp[1];surround=outTmp[2];left=outTmp[0];
        sum0=right+surround;sum1=left+surround;
        mix0=sum0*crosstalk;mix1=sum1*crosstalk;
        sum2=left+right;
        outBuf[0]=left+mix0;
        outBuf[1]=right+mix1;
        outBuf[2]=surround+sum2*crosstalk;
        }

        *input[0]++ = (s32)(outBuf[0] * rv->outGain);
        *input[1]++ = (s32)(outBuf[1] * rv->outGain);
        *input[2]++ = (s32)(outBuf[2] * rv->outGain);

        if (rv->busOut != NULL) {
            *busOut.left++ = (s32)(outBuf[0] * rv->sendGain);
            *busOut.right++ = (s32)(outBuf[1] * rv->sendGain);
            *busOut.surround++ = (s32)(outBuf[2] * rv->sendGain);
        }

        for (i = 0; i < 3; i++) {
            if (++rv->earlyPos[i] >= rv->earlyLength) {
                rv->earlyPos[i] = 0;
            }
        }
        if (rv->preDelayLength != 0) {
            if (++rv->preDelayPos >= rv->preDelayLength) {
                rv->preDelayPos = 0;
            }
        }
        for (i = 0; i < 3; i++) {
            if (++rv->combPos[i] >= rv->combLength[i]) {
                rv->combPos[i] = 0;
            }
        }
        for (i = 0; i < 2; i++) {
            if (++rv->allpassPos[i] >= rv->allpassLength[i]) {
                rv->allpassPos[i] = 0;
            }
        }
    }
}
s32 fn_802D4BC0(void *arg0) {
 extern s32 lbl_8056F698;
 u8 *p,*a,*b,*dst,*src,*dst2,*src2;
 u32 k,j,i;
 void *value;
 p=arg0; a=arg0; b=arg0;
 for(i=0;i<3;i++,p+=4,a+=12,b+=8) {
 value=((void *(*)(u32))lbl_8056F698)(M2C_FIELD(arg0,u32*,0x1C)*4);
 M2C_FIELD(p,void**,0)=value;
 if(!value)return 0;
 if(M2C_FIELD(arg0,u32*,0x40)) {
 value=((void *(*)(u32))lbl_8056F698)(M2C_FIELD(arg0,u32*,0x40)*4);
 M2C_FIELD(p,void**,0x2C)=value;
 if(!value)return 0;
 }else M2C_FIELD(p,void**,0x2C)=0;
 for(src=arg0,dst=a,j=0;j<3;j++,src+=4,dst+=4) {
 value=((void *(*)(u32))lbl_8056F698)(M2C_FIELD(src,u32*,0x80)*4);
 M2C_FIELD(dst,void**,0x44)=value;
 if(!value)return 0;
 }
 for(src2=arg0,dst2=b,k=0;k<2;k++,src2+=4,dst2+=4) {
 value=((void *(*)(u32))lbl_8056F698)(M2C_FIELD(src2,u32*,0xC0)*4);
 M2C_FIELD(dst2,void**,0x98)=value;
 if(!value)return 0;
 }
 value=((void *(*)(u32))lbl_8056F698)(M2C_FIELD(p,u32*,0xEC)*4);
 M2C_FIELD(p,void**,0xC8)=value;
 if(!value)return 0;
 }
 return 1;
}

#pragma global_optimizer off
void fn_802D4D40(void *arg0) {
M2C_UNK memset(void*,s32,s32);
u8 *a,*b,*c,*e,*d;
u32 j,i;
i=0;a=arg0;b=arg0;c=arg0;
do {
if(M2C_FIELD(a,void**,0)) memset(M2C_FIELD(a,void**,0),0,M2C_FIELD(arg0,u32*,0x1C)*4);
if(M2C_FIELD(a,void**,0x2C)) memset(M2C_FIELD(a,void**,0x2C),0,M2C_FIELD(arg0,u32*,0x40)*4);
d=b;e=arg0;j=0;
do {
if(M2C_FIELD(d,void**,0x44)) memset(M2C_FIELD(d,void**,0x44),0,M2C_FIELD(e,u32*,0x80)*4);
j++;d+=4;e+=4;
}while(j<3);
e=c;d=arg0;j=0;
do {
if(M2C_FIELD(e,void**,0x98)) memset(M2C_FIELD(e,void**,0x98),0,M2C_FIELD(d,u32*,0xC0)*4);
j++;e+=4;d+=4;
}while(j<2);
if(M2C_FIELD(a,void**,0xC8)) memset(M2C_FIELD(a,void**,0xC8),0,M2C_FIELD(a,u32*,0xEC)*4);
i++;a+=4;b+=12;c+=8;
}while(i<3);
}
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_802D4E70(void *arg0) {
 extern s32 lbl_8056F69C;
 u8 *p,*a,*b,*q;
 u32 j,i;
 p=arg0;
 a=arg0;
 b=arg0;
 for(i=0;i<3;i++,p+=4,a+=12,b+=8) {
 if(M2C_FIELD(p,void **,0)) {((void (*)(void *))lbl_8056F69C)(M2C_FIELD(p,void **,0));M2C_FIELD(p,void **,0)=0;}
 if(M2C_FIELD(p,void **,0x2C)) {((void (*)(void *))lbl_8056F69C)(M2C_FIELD(p,void **,0x2C));M2C_FIELD(p,void **,0x2C)=0;}
 for(q=a,j=0;j<3;j++,q+=4) {
 if(M2C_FIELD(q,void **,0x44)) {((void (*)(void *))lbl_8056F69C)(M2C_FIELD(q,void **,0x44));M2C_FIELD(q,void **,0x44)=0;}
 }
 for(q=b,j=0;j<2;j++,q+=4) {
 if(M2C_FIELD(q,void **,0x98)) {((void (*)(void *))lbl_8056F69C)(M2C_FIELD(q,void **,0x98));M2C_FIELD(q,void **,0x98)=0;}
 }
 if(M2C_FIELD(p,void **,0xC8)) {((void (*)(void *))lbl_8056F69C)(M2C_FIELD(p,void **,0xC8));M2C_FIELD(p,void **,0xC8)=0;}
 }
}

s32 fn_802D4F90(void *arg0) {
u32 mode = M2C_FIELD(arg0,u32*,0x110);
f32 delay;
u8 *const base=lbl_8041A650;
f32 gain;
struct {u8 *p;} filterTable;
u8 *p;
s32 offset;
u32 i;
u32 n;
f32 *f;
u32 *t;
u8 *tailBase;
u8 *gainTable;
u8 *delayTable;
u32 filterIndex;
u32 sample;
f32 damping, mix;
if(mode>=8) return 0;
delay=M2C_FIELD(arg0,f32*,0x118);
if(delay<lbl_80575344 || delay>M2C_FIELD(arg0,f32*,0x114)) return 0;
if(M2C_FIELD(arg0,u32*,0x11c)>=6) return 0;
if(M2C_FIELD(arg0,f32*,0x120)<lbl_80575344) return 0;
if(M2C_FIELD(arg0,f32*,292)<lbl_80575344 || M2C_FIELD(arg0,f32*,292)>lbl_80575348) return 0;
if(M2C_FIELD(arg0,f32*,296)<lbl_80575344 || M2C_FIELD(arg0,f32*,296)>lbl_80575348) return 0;
if(M2C_FIELD(arg0,f32*,300)<lbl_80575344 || M2C_FIELD(arg0,f32*,300)>lbl_80575348) return 0;
if(M2C_FIELD(arg0,f32*,304)<lbl_80575344 || M2C_FIELD(arg0,f32*,304)>lbl_80575348) return 0;
if(M2C_FIELD(arg0,f32*,308)<lbl_80575344 || M2C_FIELD(arg0,f32*,308)>lbl_80575348) return 0;
if(M2C_FIELD(arg0,f32*,320)<lbl_80575344 || M2C_FIELD(arg0,f32*,320)>lbl_80575348) return 0;
if(M2C_FIELD(arg0,f32*,324)<lbl_80575344 || M2C_FIELD(arg0,f32*,324)>lbl_80575348) return 0;
gain=M2C_FIELD(arg0,f32*,0x130);
delayTable=(u8*)((u32)base + 0);
t=(u32*)(delayTable+mode*12);
gainTable=base+0x60;
f=(f32*)(gainTable+mode*12);
n=t[2]; M2C_FIELD(arg0,u32*,0x18)=n;
M2C_FIELD(arg0,u32*,12)=n-(*(u32*)(delayTable+mode*12));
M2C_FIELD(arg0,f32*,32)=lbl_8057534C*(gain*(*(f32*)(gainTable+mode*12)));
M2C_FIELD(arg0,u32*,16)=n-t[1];
M2C_FIELD(arg0,f32*,36)=lbl_8057534C*(gain*(*(f32*)(gainTable+mode*12+4)));
M2C_FIELD(arg0,u32*,20)=n-t[2];
M2C_FIELD(arg0,f32*,40)=lbl_8057534C*(gain*(*(f32*)(gainTable+mode*12+8)));
M2C_FIELD(arg0,u32*,0x38)=0;
M2C_FIELD(arg0,s32*,0x3c)=fn_802158B4(lbl_80575340*delay);
filterTable.p=base+0xc0;
p=(u8*)arg0;
for(i=0,offset=0;i<3;i++,offset+=4,p+=4) {
M2C_FIELD(p,u32*,0x68)=0;
filterIndex=offset+(M2C_FIELD(arg0,u32*,0x11c)<<5);
sample=*(u32*)(filterTable.p+filterIndex);
M2C_FIELD(p,u32*,0x74)=sample;
M2C_FIELD(p,f32*,0x8c)=(f32)fn_8022458C(lbl_80575368,(lbl_80575360*(f32)sample)/(lbl_80575340*M2C_FIELD(arg0,f32*,0x120)));
}
tailBase=base+0xc0;
t=(u32*)(tailBase+M2C_FIELD(arg0,u32*,0x11c)*32);
mix=M2C_FIELD(arg0,f32*,0x124);
damping=lbl_80575348-M2C_FIELD(arg0,f32*,0x128);
M2C_FIELD(arg0,u32*,176)=0;
M2C_FIELD(arg0,u32*,184)=t[3];
M2C_FIELD(arg0,u32*,180)=0;
M2C_FIELD(arg0,u32*,188)=t[4];
M2C_FIELD(arg0,u32*,212)=0;
M2C_FIELD(arg0,u32*,224)=t[5];
M2C_FIELD(arg0,u32*,216)=0;
M2C_FIELD(arg0,u32*,228)=t[6];
M2C_FIELD(arg0,u32*,220)=0;
M2C_FIELD(arg0,u32*,232)=t[7];
M2C_FIELD(arg0,f32*,0xf8)=mix;
gain=damping;
M2C_FIELD(arg0,f32*,0x108)=gain;
if(gain>lbl_80575370) M2C_FIELD(arg0,f32*,0x108)=lbl_80575370;
M2C_FIELD(arg0,f32*,0xfc)=lbl_80575344;
M2C_FIELD(arg0,f32*,0x100)=lbl_80575344;
M2C_FIELD(arg0,f32*,0x104)=lbl_80575344;
return 1;
}
void fn_802D52C0(s32 arg0) {
    M2C_UNK fn_8034B680(s32, s32);
    extern s32 lbl_8056F918;
    fn_8034B680(lbl_8056F918, arg0);
}

void fn_802D52D0(s32 arg0) {
    M2C_UNK fn_8034B780(s32, s32);
    extern s32 lbl_8056F918;
    fn_8034B780(lbl_8056F918, arg0);
}

void fn_802D52E0(s32 arg0, s32 arg1) {
    extern s32 lbl_8056F698;
    extern s32 lbl_8056F69C;
    lbl_8056F698 = arg0;
    lbl_8056F69C = arg1;
}

void fn_802D52F0(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8056F698;
    extern s32 lbl_8056F69C;
    *arg0 = lbl_8056F698;
    *arg1 = lbl_8056F69C;
}

asm u32 PPCMfmsr(void) {
    nofralloc
    mfmsr r3
    blr
}

asm void PPCMtmsr(u32 msr) {
    nofralloc
    mtmsr r3
    blr
}

asm s32 PPCMfhid0(void) {
    nofralloc
    mfspr r3, 1008
    blr
}

asm M2C_UNK fn_802D5340(s32 arg0) {
    nofralloc
    mtspr 1008, r3
    blr
}

asm u32 PPCMfl2cr(void) {
    nofralloc
    mfspr r3, 1017
    blr
}

asm void PPCMtl2cr(u32 l2cr) {
    nofralloc
    mtspr 1017, r3
    blr
}

asm s32 PPCMtdec(void) {
    nofralloc
    mtdec r3
    blr
}

asm void fn_802D5380(void) {
    nofralloc
    sc
    blr
}

asm void PPCHalt(void) {
    nofralloc
    sync
L_802D5394:
    nop
    li r3, 0x0
    nop
    b L_802D5394
}

asm void PPCMtmmcr0(void) {
    nofralloc
    mtspr 952, r3
    blr
}

asm void PPCMtmmcr1(void) {
    nofralloc
    mtspr 956, r3
    blr
}

asm void PPCMtpmc1(void) {
    nofralloc
    mtspr 953, r3
    blr
}

asm void PPCMtpmc2(void) {
    nofralloc
    mtspr 954, r3
    blr
}

asm void PPCMtpmc3(void) {
    nofralloc
    mtspr 957, r3
    blr
}

asm void PPCMtpmc4(void) {
    nofralloc
    mtspr 958, r3
    blr
}

asm s32 PPCMffpscr(void) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f31, 0x18(r1)
    mffs f31
    stfd f31, 0x8(r1)
    lfd f31, 0x18(r1)
    lwz r3, 0xc(r1)
    addi r1, r1, 0x20
    blr
}

asm void PPCMtfpscr(s32 arg0) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f31, 0x18(r1)
    li r4, 0x0
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    lfd f31, 0x8(r1)
    mtfsf 255, f31
    lfd f31, 0x18(r1)
    addi r1, r1, 0x20
    blr
}

asm s32 PPCMfhid2(void) {
    nofralloc
    mfspr r3, 920
    blr
}

asm void PPCMthid2(void) {
    nofralloc
    mtspr 920, r3
    blr
}

#pragma intrinsic on
asm u32 fn_802D5480(void) {
    nofralloc
    sync
    mfspr r3, 921
    blr
}
#pragma intrinsic reset
asm void PPCMtwpar(void) {
    nofralloc
    mtspr 921, r3
    blr
}

void PPCDisableSpeculation(void) {
    s32 PPCMfhid0();
    M2C_UNK fn_802D5340(s32);
    fn_802D5340(PPCMfhid0() | 0x200);
}

asm void PPCSetFpNonIEEEMode(void) {
    nofralloc
    mtfsb1 29
    blr
}

void OSReport(const char *, ...);
asm void PPCMthid4(u32 arg0) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrrwi. r0, r3, 31
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_802D5504
    mtspr 1011, r3
    b L_802D551C
L_802D5504:
    lis r3, lbl_8041A7F0@ha
    addi r3, r3, lbl_8041A7F0@l
    crclr 6
    bl OSReport
    oris r31, r31, 0x8000
    mtspr 1011, r31
L_802D551C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

#pragma global_optimizer on
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes on
void fn_802D5530(u8 index,u32 size,u16 count,u8 *buffer){
u8 *last=0;
u8 *next;
u8 *footer;
u16 i;
u16 stride;
u32 aligned;
u8 *base=lbl_804AC628+0x54;
u8 *table=base+0x30000;
aligned=(size+3)&~3;
stride=aligned+12;
M2C_FIELD(table+index*4,u8**,-0x75e4)=buffer;
M2C_FIELD(table+index*4,u8**,-0x75c0)=buffer+stride*count;
M2C_FIELD(table+index*2,u16*,-0x759c)=stride;
M2C_FIELD(table+index*16,u16*,-0x766c)=aligned;
M2C_FIELD(table+index*16,u16*,-0x766a)=count;
M2C_FIELD(table+index*16,u16*,-0x7668)=0;
M2C_FIELD(table+index*16,u16*,-0x7666)=0;
M2C_FIELD(table+index*16,u8**,-0x7674)=buffer;
for(i=0;i<count;i++){
buffer[5]=0xf0;buffer[4]=index;buffer[6]=0;
footer=buffer+aligned;
*(u32*)(footer+8)=0xddbaddba;
next=buffer+stride;
*(u8**)buffer=next;last=buffer;buffer=next;
}
*(u8**)last=0;
M2C_FIELD(base+0x30000+index*16,u8**,-0x7670)=last;
}
#pragma pop
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
#pragma push
#pragma opt_propagation on
void fn_802D5750(void) {
 u8 k,c,b,a;
u8 *order;
 u8 *base=lbl_804AC628+0x54;
 u8 *first;
u8 i;
u8 *words;
u8 *row;
u8 j;
 for(i=0;i<8;i++) {
first=base+i*16;
 M2C_FIELD(first,u32 *,0x2888C)=0;
 M2C_FIELD(first,u32 *,0x2890C)=0;
 M2C_FIELD(first,u32 *,0x28890)=0;
 M2C_FIELD(first,u32 *,0x28910)=0;
 M2C_FIELD(first,u32 *,0x28894)=0;
 M2C_FIELD(first,u32 *,0x28914)=0;
 M2C_FIELD(first,u32 *,0x28898)=0;
 M2C_FIELD(first,u32 *,0x28918)=0;
 }
 for(j=0;j<9;j++) {
words=base+j*4;
 M2C_FIELD(words,u32 *,0x28A1C)=0;
 M2C_FIELD(words,u32 *,0x28A40)=0;
 M2C_FIELD(base+j*2,u16 *,0x28A64)=0;
row=base+j*16;
 M2C_FIELD(row,u32 *,0x2898C)=0;
 M2C_FIELD(row,u32 *,0x28990)=0;
 M2C_FIELD(row,u16 *,0x28994)=0;
 M2C_FIELD(row,u16 *,0x28996)=0;
 M2C_FIELD(row,u16 *,0x28998)=0;
 M2C_FIELD(row,u16 *,0x2899A)=0;
 }
 M2C_FIELD(base,u16 *,0x28A7C)=0xFFF0;
 fn_802D5530(0,0x40,0x30,base);
 fn_802D5530(1,0x80,0x1A,base+0xE40);
 fn_802D5530(2,0x294,0x2D,base+0x1C78);
 fn_802D5530(3,0x708,0x1E,base+0x9298);
 fn_802D5530(4,0x2000,9,base+0x166F0);
 order=base+0x28A7E;
k=0; order[0]=k;
k=1; order[1]=k; a=2; order[2]=a;
 b=3; order[3]=b; c=4; order[4]=c; k=5; order[9]=k;
}
#pragma pop
#pragma pop

void fn_802D5A00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
}

#pragma global_optimizer reset
#pragma opt_common_subs off
#pragma push
#pragma opt_propagation on
void *fn_802D5A20(u32 arg0) {
void fn_802D7220(void);
void fn_802D71D0(void);
void fn_802D71A0(void);
s32 fn_802D7190(void);
extern u8 lbl_8041A828[],lbl_8041A840[];
struct Pool { u8 *head; u8 *tail; u16 size; u16 max; u16 used; u16 peak; };
struct Heap { u8 pad[0x2898C]; struct Pool pools[15]; volatile u16 mask; u8 order[9]; u8 count; };
u8 i,index,total,total2;
struct Heap *base=(struct Heap *)(lbl_804AC628+0x54);
struct Pool *entry;
u8 *buffer;
u32 offset;
if(!arg0){((void (*)(u16,void *))fn_802D7220)(0xFFF6,lbl_8041A828);return 0;}
total=base->count;
for(i=0;i<total;i++){
offset=(u32)base->order[i]<<4;
if(arg0<=*(u16 *)((u8 *)base+offset+0x28994))break;
}
if(i==total){((void (*)(u16,void *))fn_802D7220)(0xFFF7,lbl_8041A840);return 0;}
fn_802D71D0();
total2=base->count;
for(;i<total2;i++){
index=base->order[i];
if(base->mask&(1<<index))continue;
entry=&base->pools[index];
if(entry->used<entry->max){
buffer=entry->head;
entry->head=*(u8 **)buffer;
if(!entry->head)entry->tail=0;
if(++entry->used>entry->peak)entry->peak=entry->used;
fn_802D71A0();
buffer[5]=fn_802D7190();buffer[6]=1;
*(u8 **)buffer=0;buffer[7]=0;
return buffer+8;
}
}
fn_802D71A0();return 0;
}
#pragma pop
void *fn_802D5BC0(u32 arg0) {
#pragma global_optimizer reset
#pragma opt_common_subs off
void fn_802D71D0(void);
void fn_802D71A0(void);
s32 fn_802D7190(void);
void *fn_802D5A20(u32);
u8 *buffer;
u32 offset;
u8 *entry;
u8 *base=lbl_804AC628+0x54;
if(arg0>=9) return 0;
fn_802D71D0();
offset=(u8)arg0*16;
entry=base+0x30000+offset;
if(M2C_FIELD(entry,u16 *,-0x7668)<M2C_FIELD(entry,u16 *,-0x766A)) {
u16 count;
buffer=M2C_FIELD(entry,u8 **,-0x7674);
M2C_FIELD(entry,void **,-0x7674)=M2C_FIELD(buffer,void **,0);
if(!M2C_FIELD(entry,void **,-0x7674)) M2C_FIELD(entry,void **,-0x7670)=0;
count=M2C_FIELD(entry,u16 *,-0x7668)+1;
M2C_FIELD(entry,u16 *,-0x7668)=count;
if(count>M2C_FIELD(entry,u16 *,-0x7666)) M2C_FIELD(entry,u16 *,-0x7666)=M2C_FIELD(entry,u16 *,-0x7668);
fn_802D71A0();
buffer[5]=fn_802D7190();
buffer[6]=1;
M2C_FIELD(buffer,void **,0)=0;
buffer[7]=0;
return buffer+8;
}
fn_802D71A0();
return fn_802D5A20(M2C_FIELD(base+0x30000+offset,u16 *,-0x766C));
}

void fn_802D5CB0(void *arg0) {
 void fn_802D7220(void);
 void fn_802D71D0(void);
 void fn_802D71A0(void);
 extern u8 lbl_8041A828[];
 u8 *msg=lbl_8041A828;
 u8 *header;
 u8 *end;
 u16 size;
 u8 index,bad;
 void *node;
 u8 *entry;
 if(arg0==0) goto invalid;
 header=(u8 *)arg0-8;
 if((u32)header&1)size=0;
 else {
 index=header[4];
 if(index<9U)size=M2C_FIELD(lbl_804AC628+0x30000+((index*16)&0xff0),u16 *,-0x7618);
 else size=0;
 }
 end=(u8 *)arg0+size;
 if((u32)end&1)bad=1;
 else bad=*(u32 *)end!=0xDDBADDBA;
 if(bad) {
invalid:
 ((void (*)(u16,void *))fn_802D7220)(0xFFFF,msg+0x30);return;
 }
 if(header[6]!=1) {
 ((void (*)(u16,void *))fn_802D7220)(0xFFFC,msg+0x48);return;
 }
 if(header[4]>=9U) {
 ((void (*)(u16,void *))fn_802D7220)(0xFFFD,msg+0x5C);return;
 }
 fn_802D71D0();
 entry=lbl_804AC628+0x30000+header[4]*16;
 node=M2C_FIELD(entry,void**,-0x761c);
 if(node) M2C_FIELD(node,void**,0)=header;
 else M2C_FIELD(entry,void**,-0x7620)=header;
 M2C_FIELD(entry,void**,-0x761c)=header;
 M2C_FIELD(header,void**,0)=0;
 header[6]=0;
 header[5]=0xF0;
 size=M2C_FIELD(entry,u16 *,-0x7614);
 if(size) M2C_FIELD(entry,u16 *,-0x7614)=size-1;
 fn_802D71A0();
}

#pragma pop
u16 fn_802D5E20(s32 arg0) {
s32 p=arg0-8; u8 index;
if(p&1) return 0;
index=M2C_FIELD(p,u8*,4);
if(index<9U) return M2C_FIELD(lbl_804AC628+0x30000+((index*16)&0xff0),u16*,-0x7618);
return 0;
}

#pragma global_optimizer off
void fn_802D5E70(s32 arg0,s32 arg1,s32 arg2) {
void fn_802D7220(void);
void fn_802D71D0(void);
void fn_802D71A0(void);
void fn_802D5CB0(void *);
s32 fn_802D70E0(u32,u16);
extern u8 lbl_8041A828[];
u8 *header;
u8 *base=lbl_804AC628+0x54;
u8 *msg=lbl_8041A828;
u8 *end;
u16 size;
u8 index,bad;
u32 row,col;
u8 *queue;
u8 *tail;
u8 *table;
u8 *rowptr;
if((u32)arg0>=8U || (u32)arg1>=4U || (&(base+0x30000)[arg0])[-0x7854]==0) {
((void (*)(u16,void *))fn_802D7220)(0xfffb,msg+0x68);
fn_802D5CB0((void*)arg2);return;
}
header=(u8*)arg2-8;
if((u32)header&1)size=0;
else {
index=header[4];
if(index<9U)size=M2C_FIELD(lbl_804AC628+0x30000+((index*16)&0xff0),u16*,-0x7618);
else size=0;
}
end=(u8*)arg2+size;
if((u32)end&1)bad=1;
else bad=*(u32*)end!=0xddbaddba;
if(bad) {((void (*)(u16,void *))fn_802D7220)(0xffff,msg+0x80);return;}
if(header[6]!=1) {((void (*)(u16,void *))fn_802D7220)(0xfffa,msg+0x98);return;}
fn_802D71D0();
row=(u8)arg0*16;
col=(u8)arg1*4;
table=base+0x30000;
table+=row;
queue=table+col;
if(M2C_FIELD(queue,void **,-0x7774)) M2C_FIELD(M2C_FIELD(queue,void **,-0x76f4),void **,0)=header;
else M2C_FIELD(queue,void **,-0x7774)=header;
table=base+0x30000;
tail=table+row;
tail+=col;
M2C_FIELD(tail,void **,-0x76f4)=header;
M2C_FIELD(header,void **,0)=0;
header[6]=2;
header[5]=arg0;
fn_802D71A0();
fn_802D70E0(arg0,(u16)(1<<arg1));
}
void *fn_802D6030(u32 arg0) {
s32 fn_802D7190(void);
void fn_802D71D0(void);
void fn_802D71A0(void);
s32 index=fn_802D7190();
void *result=0;
void *node;
s32 offset,indexOffset;
u8 *table;
if((u8)index>=8U || arg0>=4U) return 0;
fn_802D71D0();
offset=(arg0*4)&0x3fc;
indexOffset=((u8)index)*16;
table=lbl_804AC628+0x30000+indexOffset-0x7720;
node=M2C_FIELD(table+offset,void**,0);
if(node) {
M2C_FIELD(table+offset,void**,0)=M2C_FIELD(node,void**,0);
result=(u8*)node+8;
M2C_FIELD(node,s32*,0)=0;
M2C_FIELD(node,u8*,6)=1;
}
fn_802D71A0();
return result;
}

void fn_802D60E0(void *arg0, void *arg1) {
 void fn_802D7220(void);
 void fn_802D71D0(void);
 void fn_802D71A0(void);
 u8 *header=(u8 *)arg1-8;
 u8 *end;
 u16 size;
 u8 index,bad;
 if((u32)header&1)size=0;
 else {
 index=header[4];
 if(index<9U)size=M2C_FIELD(lbl_804AC628+0x30000+((index*16)&0xff0),u16 *,-0x7618);
 else size=0;
 }
 end=(u8 *)arg1+size;
 if((u32)end&1)bad=1;
 else bad=*(u32 *)end!=0xDDBADDBA;
 if(bad) {
 ((void (*)(u16,void *))fn_802D7220)(0xFFFF,lbl_8041A8D8);return;
 }
 if(header[6]!=1) {
 ((void (*)(u16,void *))fn_802D7220)(0xFFF9,lbl_8041A8F4);return;
 }
 fn_802D71D0();
 if(M2C_FIELD(arg0,void **,0)) {
 M2C_FIELD(M2C_FIELD(arg0,u8 **,4),void **,-8)=header;
 }else M2C_FIELD(arg0,void **,0)=arg1;
 M2C_FIELD(arg0,void **,4)=arg1;
 M2C_FIELD(arg0,u16 *,8)++;
 M2C_FIELD(header,void **,0)=0;
 header[6]=2;
 fn_802D71A0();
}

void fn_802D6220(void *arg0, void *arg1) {
void fn_802D7220(void);
void fn_802D71D0(void);
void fn_802D71A0(void);
u8 *header=(u8 *)arg1-8;
u8 *end;
u16 size;
u8 index,bad;
if((u32)header&1)size=0;
else {
index=header[4];
if(index<9U)size=M2C_FIELD(lbl_804AC628+0x30000+((index*16)&0xff0),u16 *,-0x7618);
else size=0;
}
end=(u8 *)arg1+size;
if((u32)end&1)bad=1;
else bad=*(u32 *)end!=0xDDBADDBA;
if(bad) {
((void (*)(u16,void *))fn_802D7220)(0xFFFF,lbl_8041A8D8);return;
}
if(header[6]!=1) {
((void (*)(u16,void *))fn_802D7220)(0xFFF9,lbl_8041A914);return;
}
fn_802D71D0();
if(M2C_FIELD(arg0,u8 **,0)) {
M2C_FIELD(header,u8 **,0)=M2C_FIELD(arg0,u8 **,0)-8;
M2C_FIELD(arg0,void **,0)=arg1;
} else {
M2C_FIELD(arg0,void **,0)=arg1;
M2C_FIELD(arg0,void **,4)=arg1;
M2C_FIELD(header,void **,0)=0;
}
M2C_FIELD(arg0,u16 *,8)++;
header[6]=2;
fn_802D71A0();
}

#pragma global_optimizer reset
void *fn_802D6360(void *arg0) {
void fn_802D71D0(void);
void fn_802D71A0(void);
void *node;
s32 next;
fn_802D71D0();
if(arg0==0 || (s32)M2C_FIELD(arg0,u16*,8)==0) {fn_802D71A0();return 0;}
node=M2C_FIELD(arg0,void**,0);
next=M2C_FIELD(node,s32*,-8);
if(next) M2C_FIELD(arg0,s32*,0)=next+8;
else {M2C_FIELD(arg0,s32*,0)=0;M2C_FIELD(arg0,s32*,4)=0;}
M2C_FIELD(arg0,u16*,8)--;
M2C_FIELD(node,s32*,-8)=0;
M2C_FIELD(node,u8*,-2)=1;
fn_802D71A0();
return node;
}

void *fn_802D6400(void *arg0, void *arg1) {
 void fn_802D71D0(void); void fn_802D71A0(void); void *fn_802D6360(void*);
 u8 *p,*node;
 fn_802D71D0();
 p=M2C_FIELD(arg0,u8**,0);
 if(arg1==p){fn_802D71A0();return fn_802D6360(arg0);}
 node=(u8*)arg1-8;
 p-=8;
 while(p){
 u8 *next=*(u8**)p;
 if(next==node){
 *(u8**)p=*(u8**)node;
 if(arg1==M2C_FIELD(arg0,void**,4))M2C_FIELD(arg0,u8**,4)=p+8;
 M2C_FIELD(arg0,u16*,8)--;
 *(u32*)node=0;node[6]=1;
 fn_802D71A0();return arg1;
 }
 p=next;
 }
 fn_802D71A0();return 0;
}

s32 fn_802D64D0(s32 *arg0) {
    return *arg0;
}

void *fn_802D64E0(void *arg0) {
u8 *p=M2C_FIELD(arg0,u8**,-8);
if(p) return p+8;
return 0;
}

u8 fn_802D6500(void *arg0) {
    return (u8) (M2C_FIELD(arg0, u16 *, 8) == 0);
}

#pragma push
#pragma opt_strength_reduction off
u8 fn_802D6510(u16 arg0,u16 arg1,u8 arg2,u8 *arg3){
 s32 fn_802D7230(u32);
 u8 index;
 u8 *base=lbl_804AC628+0x54;
 u8 *b;
 s32 i,j;
 u32 bytes; u16 size;
 if(arg0>0xFFF3)return 255;
 for(index=0;index<9;index++)if(!((GkiPoolState6510*)base)->buffers[index])break;
 if(index==9)return 255;
 bytes=(((arg0+3)&~3)+12)*arg1;
 if(!arg3)arg3=(u8*)fn_802D7230(bytes);
 if(arg3){
 fn_802D5530(index,arg0,arg1,arg3);
 b=lbl_804AC628+0x54;
 size=((GkiPoolState6510*)b)->pools[index].size;
 for(i=0;i<b[0x28A87];i++)if(size<=((GkiPoolState6510*)b)->pools[b[0x28A7E + i]].size)break;
 for(j=b[0x28A87];j>i;j--)b[0x28A7E + j]=b[0x28A7D+j];
 b[0x28A7E + i]=index;
 b=lbl_804AC628+0x54;
 if(index<9){
 if(arg2==1)M2C_FIELD(b,u16*,0x28A7C)=M2C_FIELD(b,u16*,0x28A7C)|(1<<index);
 else M2C_FIELD(b,u16*,0x28A7C)=M2C_FIELD(b,u16*,0x28A7C)&~(1<<index);
 }
 base[0x28A87]++;
 return index;
 }
 return 255;
}
#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_propagation off
void fn_802D6860(u32 arg0) {
    void fn_802D71D0(void);
    void fn_802D71A0(void);
    void fn_802D7220(void);
    void fn_802D7260(void);
    extern u8 lbl_8041A958[];
    u8 *table;
    u32 cleared;
    u8 *base;
    u8 *root=lbl_804AC628;
    u32 index4;
    u8 *entry;
    u8 *page;
    u8 i;
    u8 *arr8;
    u8 count;

    base = root + 0x54;
    if(arg0 >= 9 || (index4=(u8)arg0*4, page=base+0x30000, M2C_FIELD(page + index4, s32 *, -0x75E4)==0)) return;
    fn_802D71D0();
    page=base+0x30000;
    if (M2C_FIELD(page + (u8)arg0 * 16, u16 *, -0x7668) == 0) {
        entry = page + (u8)arg0 * 16;
        cleared=0;
        M2C_FIELD(entry, u16 *, -0x766C) = cleared;
        M2C_FIELD(entry, u16 *, -0x766A) = cleared;
        M2C_FIELD(entry, u16 *, -0x7668) = cleared;
        M2C_FIELD(entry, u16 *, -0x7666) = cleared;
        M2C_FIELD(entry, s32 *, -0x7674) = cleared;
        M2C_FIELD(entry, s32 *, -0x7670) = cleared;
        table=page + index4;
        ((void (*)(s32)) fn_802D7260)(M2C_FIELD(table, s32 *, -0x75E4));
        page=base+0x30000;
        M2C_FIELD(table, s32 *, -0x75E4) = cleared;
        M2C_FIELD(page + index4, s32 *, -0x75C0) = cleared;
        M2C_FIELD(page + (u8)arg0 * 2, u16 *, -0x759C) = cleared;
        arr8 = root + 0x54;
        count = M2C_FIELD(arr8, u8 *, 0x28A87);
        for (i = 0; i < count; i++) {
            if (arr8[0x28A7E + i] == arg0) {
                break;
            }
        }
        for (; i < M2C_FIELD(arr8, u8 *, 0x28A87) - 1; i++) {
            u32 offset=0x28A7E + i;
            u8 *slot=&arr8[offset];
            *slot=slot[1];
        }
        M2C_FIELD(base, u8 *, 0x28A87) = M2C_FIELD(base, u8 *, 0x28A87) - 1;
    } else {
        ((void (*)(u16, u8 *)) fn_802D7220)(0xFFF8, lbl_8041A958);
    }
    fn_802D71A0();
}
#pragma pop
void fn_802D69D0(void) {
M2C_FIELD(lbl_804AC628,s32*,0x28838)=0;
M2C_FIELD(lbl_804AC628,s32*,0x2883c)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28840)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28860)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28880)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288a0)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288c0)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28844)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28864)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28884)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288a4)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288c4)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28848)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28868)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28888)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288a8)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288c8)=0;
M2C_FIELD(lbl_804AC628,s32*,0x2884c)=0;
M2C_FIELD(lbl_804AC628,s32*,0x2886c)=0;
M2C_FIELD(lbl_804AC628,s32*,0x2888c)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288ac)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288cc)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28850)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28870)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28890)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288b0)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288d0)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28854)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28874)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28894)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288b4)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288d4)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28858)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28878)=0;
M2C_FIELD(lbl_804AC628,s32*,0x28898)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288b8)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288d8)=0;
M2C_FIELD(lbl_804AC628,s32*,0x2885c)=0;
M2C_FIELD(lbl_804AC628,s32*,0x2887c)=0;
M2C_FIELD(lbl_804AC628,s32*,0x2889c)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288bc)=0;
M2C_FIELD(lbl_804AC628,s32*,0x288dc)=0;
}

s32 fn_802D6A90(void) {
    extern u8 lbl_804AC628[];
    return M2C_FIELD(lbl_804AC628, s32 *, 0x28828);
}

#pragma global_optimizer off
#pragma scheduling 7400
extern u8 lbl_804AC628[];
static inline s32 *TimerHdr802D6AB0(void) { return (s32 *)(lbl_804AC628 + 0x30000); }
#pragma scheduling 604
void fn_802D6AB0(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_802D7190(void);
void fn_802D71D0(void); void fn_802D71A0(void);
s32 off;
s32 repeat=arg2;
s32 index=fn_802D7190();
s32 bad;
struct { s32 v; } limit;
s32 delta;
s32 current;
bad=0;
if(arg1<=0)arg1=1;
repeat=repeat?arg1:0;
fn_802D71D0();
#define G(o) M2C_FIELD(lbl_804AC628+0x30000,s32 *,o)
delta=G(-0x77c4)-G(-0x77c8);
limit.v=0x7fffffff;
if(0x7fffffff-delta>arg1)limit.v=arg1+delta;
if(arg0==0)goto timer0;
if(arg0==1)goto timer1;
goto invalid;
timer0:
off=(u8)index*4;
M2C_FIELD((u8 *)TimerHdr802D6AB0()+off,s32 *,-0x7780)=repeat;
M2C_FIELD((u8 *)TimerHdr802D6AB0()+off,s32 *,-0x77a0)=limit.v;
goto done;
timer1:
off=(u8)index*4;
M2C_FIELD((u8 *)TimerHdr802D6AB0()+off,s32 *,-0x7740)=repeat;
M2C_FIELD((u8 *)TimerHdr802D6AB0()+off,s32 *,-0x7760)=limit.v;
goto done;
invalid:bad=1;
done:
if(!bad && arg1>0 && ((current=G(-0x77c4))==0 || (arg1<G(-0x77c8) && G(-0x77c8)>0))){
M2C_FIELD(TimerHdr802D6AB0(),s32 *,-0x77c4)=arg1+(current-M2C_FIELD(TimerHdr802D6AB0(),s32 *,-0x77c8));
M2C_FIELD(TimerHdr802D6AB0(),s32 *,-0x77c8)=M2C_FIELD(TimerHdr802D6AB0(),s32 *,-0x77c4)-(current-M2C_FIELD(TimerHdr802D6AB0(),s32 *,-0x77c8));
}
#undef G
fn_802D71A0();
}
#pragma scheduling reset
#pragma global_optimizer reset

#pragma opt_common_subs off
void fn_802D6C00(s32 arg0) {
    s32 fn_802D7190(void);
    u32 i = fn_802D7190();

    switch (arg0) {
    case 0:
        i = (u8)i;
        i *= 4;
        *(s32 *)(lbl_804AC628 + 0x28880 + i) = 0;
        *(s32 *)(lbl_804AC628 + 0x28860 + i) = 0;
        break;
    case 1:
        i = (u8)i;
        i *= 4;
        *(s32 *)(lbl_804AC628 + 0x288C0 + i) = 0;
        *(s32 *)(lbl_804AC628 + 0x288A0 + i) = 0;
        break;
    }
}
#pragma opt_common_subs reset
void fn_802D6C90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#pragma global_optimizer reset
s32 fn_802D6CB0(void *arg0,s32 arg1) {
void *p=M2C_FIELD(arg0,void**,0);
s32 count=0,remaining,old;
while(p && M2C_FIELD(p,s32*,0xC)<=0) { p=M2C_FIELD(p,void**,0); count++; }
remaining=arg1;
while(p && remaining>0) {
old=M2C_FIELD(p,s32*,0xC);
if((M2C_FIELD(p,s32*,0xC)=old-remaining)<=0) { M2C_FIELD(p,s32*,0xC)=0;count++; }
remaining-=old; p=M2C_FIELD(p,void**,0);
}
if(M2C_FIELD(arg0,s32*,8)>0) {
if((M2C_FIELD(arg0,s32*,8)-=arg1)<0) M2C_FIELD(arg0,s32*,8)=0;
}
return count;
}

void fn_802D6D40(void *arg0,void *arg1) {
 s32 delay=M2C_FIELD(arg1,s32*,0xC);
 void *node;
 void *tail;
 if(delay<0)return;
 if(delay>=M2C_FIELD(arg0,s32*,8)) {
 if(M2C_FIELD(arg0,void**,0)==NULL) M2C_FIELD(arg0,void**,0)=arg1;
 else {
 tail=M2C_FIELD(arg0,void**,4);
 if(tail)M2C_FIELD(tail,void**,0)=arg1;
 M2C_FIELD(arg1,void**,4)=M2C_FIELD(arg0,void**,4);
 }
 M2C_FIELD(arg1,void**,0)=NULL;
 M2C_FIELD(arg0,void**,4)=arg1;
 delay=M2C_FIELD(arg1,s32*,0xC);
 M2C_FIELD(arg1,s32*,0xC)=delay-M2C_FIELD(arg0,s32*,8);
 M2C_FIELD(arg0,s32*,8)=delay;
 } else {
 node=M2C_FIELD(arg0,void**,0);
 while((delay=M2C_FIELD(node,s32*,0xC), M2C_FIELD(arg1,s32*,0xC)>delay)) {
 if(delay>0)M2C_FIELD(arg1,s32*,0xC)-=delay;
 node=M2C_FIELD(node,void**,0);
 }
 if(node==M2C_FIELD(arg0,void**,0)) {
 M2C_FIELD(arg1,void**,0)=M2C_FIELD(arg0,void**,0);
 M2C_FIELD(M2C_FIELD(arg0,void**,0),void**,4)=arg1;
 M2C_FIELD(arg0,void**,0)=arg1;
 }else{
 M2C_FIELD(M2C_FIELD(node,void**,4),void**,0)=arg1;
 M2C_FIELD(arg1,void**,4)=M2C_FIELD(node,void**,4);
 M2C_FIELD(node,void**,4)=arg1;
 M2C_FIELD(arg1,void**,0)=node;
 }
 M2C_FIELD(node,s32*,0xC)-=M2C_FIELD(arg1,s32*,0xC);
 }
 M2C_FIELD(arg1,u8*,0x16)=1;
}

#pragma peephole off
void fn_802D6E30(void *arg0, void *node) {
    struct BteNode {
        struct BteNode *next;
        struct BteNode *prev;
        s32 unk8;
        s32 size;
        u8 pad[6];
        u8 flag;
    };
    struct BteNode *head = arg0;
    struct BteNode *n = node;
    struct BteNode *p;

    if (n == NULL || n->flag == 0 || head->next == NULL) return;
    {
        p = n->next;
        if (p != NULL) {
            p->size += n->size;
        } else {
            head->unk8 -= n->size;
        }
        if (head->next == n) {
            p = n->next;
            head->next = p;
            if (p != NULL) {
                p->prev = NULL;
            }
            if (head->prev == n) {
                head->prev = NULL;
            }
        } else if (head->prev == n) {
            p = n->prev;
            head->prev = p;
            if (p != NULL) {
                p->next = NULL;
            }
        } else {
            if (n->next != NULL && n->next->prev == n) {
                n->next->prev = n->prev;
            } else {
                return;
            }
            if (n->prev != NULL && n->prev->next == n) {
                n->prev->next = n->next;
            } else {
                return;
            }
        }
        n->prev = NULL;
        n->next = NULL;
        n->size = 0x80000000;
        n->flag = 0;
    }
}
#pragma peephole reset
void fn_802D6F60(void) {
    extern u8 lbl_804AC628[];
    s32 OSEnableInterrupts(void);
    void fn_802D5750(void);
    void fn_802D69D0(void);
    M2C_UNK memset(void *, s32, s32);
    memset(lbl_804AC628, 0, 0x28AE0);
    fn_802D5750();
    fn_802D69D0();
    M2C_FIELD(lbl_804AC628, u8 *, (short)0x28802) = 1;
    M2C_FIELD(lbl_804AC628, s32 *, 0x287E8) = 0;
    M2C_FIELD(lbl_804AC628, s32 *, 0x28848) = 0;
    M2C_FIELD(lbl_804AC628, u16 *, 0x2880C) = 0;
    lbl_804AC628[0] = 0;
    ((s32 *)(lbl_804AC628 + 4))[lbl_804AC628[0]] = OSEnableInterrupts();
    lbl_804AC628[0]++;
}

#pragma dont_inline off
void fn_802D6FF0(void) {
    extern u8 lbl_804AC628[];
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    ((s32 *)(lbl_804AC628 + 4))[lbl_804AC628[0]] = OSDisableInterrupts();
    (*(volatile u8 *)lbl_804AC628)++;
    M2C_FIELD(lbl_804AC628, volatile u8 *, 0x28802) = 0;
    lbl_804AC628[0] = *(volatile u8 *)lbl_804AC628 - 1;
    OSRestoreInterrupts(((s32 *)(lbl_804AC628 + 4))[lbl_804AC628[0]]);
    while (lbl_804AC628[0] != 0) {
        lbl_804AC628[0]--;
        OSRestoreInterrupts(((s32 *)(lbl_804AC628 + 4))[lbl_804AC628[0]]);
    }
}
void fn_802D70A0(s32 arg0) {

}

void fn_802D70B0(void) {

}

void fn_802D70C0(void) {

}

void fn_802D70D0(s32 arg0) {

}

s32 fn_802D70E0(u32 arg0, u16 arg1) {
    extern u8 lbl_804AC628[];
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    if (arg0 >= 8) {
        return 1;
    }
    ((s32 *)(lbl_804AC628 + 4))[lbl_804AC628[0]] = OSDisableInterrupts();
    lbl_804AC628[0]++;
    ((u16 *)(lbl_804AC628 + 0x28808))[(u8)arg0] |= arg1;
    lbl_804AC628[0]--;
    OSRestoreInterrupts(((s32 *)(lbl_804AC628 + 4))[lbl_804AC628[0]]);
    return 0;
}

s32 fn_802D7190(void) {
    return 2;
}

void fn_802D71A0(void) {
    extern u8 lbl_804AC628[];
    s32 OSRestoreInterrupts(s32);
    u8 c = --lbl_804AC628[0];

    OSRestoreInterrupts(((s32 *)(lbl_804AC628 + 4))[c]);
}

void fn_802D71D0(void) {
    extern u8 lbl_804AC628[];
    s32 OSDisableInterrupts(void);
    ((s32 *)(lbl_804AC628 + 4))[lbl_804AC628[0]] = OSDisableInterrupts();
    lbl_804AC628[0]++;
}

void fn_802D7220(void) {

}

s32 fn_802D7230(u32 size) {
    s32 fn_802CC9E0();
    s32 var_r3;

    var_r3 = fn_802CC9E0(size);
    if (var_r3 == 0) {
        var_r3 = 0;
    }
    return var_r3;
}

void fn_802D7260(void) {
    M2C_UNK fn_802CCA30();
    fn_802CCA30();
}

void fn_802D7270(s32 arg0, s8 arg1) {
    void fn_802D89A0(s8);

    if (arg0 == 4) {
        fn_802D89A0(arg1);
    }
}

#pragma opt_common_subs off
s32 fn_802D7290(s32 arg0,void *arg1){
s32 fn_802D82A0(void);void fn_802D8780(void*,const void*);
u32 l2cap_link_chk_pkt_start(void*);u8 l2cap_link_chk_pkt_end(void*);
u8 byte;s32 port,total=0;u16 len;s32 complete;u16 channel;u32 offset;void *packet;u16 capacity,used;s32 got;
if(M2C_FIELD(arg1,u8*,0x1E)!=2)return 0;
port=arg0+1;channel=(u16)port;offset=(u16)arg0*4;
for(;;){
if(!((u16 (*)(u8,void*,u16))fn_802D82A0)((u8)channel,&byte,1))break;
complete=0;total++;
switch(M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)){
case 0:
if(channel==1){M2C_FIELD(arg1,void**,offset)=fn_802D5BC0(2);M2C_FIELD((u8*)arg1+arg0,u8*,0x14)=4;}
else if(channel==2){M2C_FIELD(arg1,void**,offset)=fn_802D5BC0(3);M2C_FIELD((u8*)arg1+arg0,u8*,0x14)=2;}
else if(channel==3){M2C_FIELD(arg1,void**,offset)=fn_802D5BC0(1);M2C_FIELD((u8*)arg1+arg0,u8*,0x14)=3;}
else goto dispatch;
packet=M2C_FIELD(arg1,void**,offset);
if(packet){
M2C_FIELD(packet,u16*,2)=0;
M2C_FIELD(M2C_FIELD(arg1,void**,offset),u16*,0)=lbl_80575388[M2C_FIELD((u8*)arg1+arg0,u8*,0x14)-1];
M2C_FIELD(M2C_FIELD(arg1,void**,offset),u16*,4)=0;M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=1;
}else{
fn_802D8780((void*)0x70000,lbl_8041A970);M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=2;
}
M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)=lbl_80575380[M2C_FIELD((u8*)arg1+arg0,u8*,0x14)-1];
case 1:
packet=M2C_FIELD(arg1,void**,offset);
*((u8*)packet+M2C_FIELD(packet,u16*,2)++ + 8)=byte;
if(--M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)==0){
len=byte;
if(M2C_FIELD((u8*)arg1+arg0,u8*,0x14)==2){
len=(u16)((len<<8)+M2C_FIELD((u8*)arg1+arg0,u8*,0x17));
packet=(void*)l2cap_link_chk_pkt_start(M2C_FIELD(arg1,void**,offset));
M2C_FIELD(arg1,void**,offset)=packet;
if(!packet){
M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)=len;
if(!len)M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=0;else M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=4;
goto dispatch;
}}
M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)=len;
if((u32)(len+lbl_80575380[M2C_FIELD((u8*)arg1+arg0,u8*,0x14)-1]+8)>fn_802D5E20((s32)M2C_FIELD(arg1,void**,offset))){
fn_802D5CB0(M2C_FIELD(arg1,void**,offset));M2C_FIELD(arg1,void**,offset)=0;M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=4;
fn_802D8780((void*)0x70000,lbl_8041A9AC);
}else if(len)M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=3;
else{M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=0;complete=1;}
}else M2C_FIELD((u8*)arg1+arg0,u8*,0x17)=byte;
break;
case 2:
if(--M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)==0){
u16 n=byte;
if(M2C_FIELD((u8*)arg1+arg0,u8*,0x14)==2)n=(u16)((n<<8)+M2C_FIELD((u8*)arg1+arg0,u8*,0x17));
M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)=n;M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=4;
}else M2C_FIELD((u8*)arg1+arg0,u8*,0x17)=byte;
break;
case 3:
packet=M2C_FIELD(arg1,void**,offset);
*((u8*)packet+M2C_FIELD(packet,u16*,2)+++8)=byte;
--M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC);
packet=M2C_FIELD(arg1,void**,offset);
got=((s32 (*)(u8,void*,u16))fn_802D82A0)((u8)port,(u8*)packet+M2C_FIELD(packet,u16*,2)+8,M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC));
packet=M2C_FIELD(arg1,void**,offset);total+=got;
M2C_FIELD(packet,u16*,2)=M2C_FIELD(packet,u16*,2)+got;
M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)=M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)-got;
if(M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)==0){
if(M2C_FIELD((u8*)arg1+arg0,u8*,0x14)==2&&!l2cap_link_chk_pkt_end((void*)(u32)got))M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=0;
else{M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=0;complete=1;}
}break;
case 4:
if(--M2C_FIELD((u16*)arg1+(u16)arg0,u16*,0xC)==0)M2C_FIELD((u8*)arg1+arg0,u8*,0x1A)=0;
break;
}
dispatch:
if(complete){fn_802D5E70(lbl_804D5108[0x1F],0,(s32)M2C_FIELD(arg1,void**,offset));M2C_FIELD(arg1,void**,offset)=0;}
}
return total;
}
#pragma opt_common_subs reset
#pragma opt_propagation off
void fn_802D7630(void *arg0, s32 arg1) {
    u16 fn_802D82B0(s32, u8 *, u16, u16 *);
    void fn_802D5CB0(void *);
    s32 h;
    u16 *b;
    s32 hi;
    s32 type;
    u16 *m = (u16 *)arg1;
    u16 ev = m[0];
    struct {u8 *v;} p;
 p.v = (u8 *)(m + 4) + m[2];
    if (ev == 0x2100) type = 2;
    else if (ev == 0x2200) type = 3;
    else if (ev == 0x2000) type = 0;
    if (ev == 0x2100 && m[1] > M2C_FIELD(b = (u16 *)lbl_804D89B0, u16 *, 0x7E)) {
        h = ((u16)(p.v[0] + ((p.v[1] << 8) & 0xFF00)) & 0xCFFF) | 0x1000;
        p.v += 2;
        hi = h >> 8;
        while (m[1] > b[63]) {
            u16 len;
            fn_802D82B0(type, p.v, b[63], m);
            len = m[1];
            m[2] += b[62];
            p.v = (u8 *)(m + 4) + m[2];
            m[1] = len - b[62];
            *p.v++ = h;
            *p.v++ = hi;
            if (m[1] > b[63]) {
                *p.v++ = b[62];
                *p.v++ = b[62] >> 8;
            } else {
                *p.v++ = m[1] - 4;
                *p.v++ = (m[1] - 4) >> 8;
            }
            if (m[3] != 0 && --m[3] == 0) {
                m[0] = 0x1900;
                fn_802D5E70(lbl_804D5108[0x1F], 0, (s32)m);
                return;
            }
        }
    }
    fn_802D82B0(type, p.v, m[1], m);
    fn_802D5CB0(m);
}
#pragma opt_propagation reset

void fn_802D77E0(s8 arg0, s8 arg1, s16 arg2) {
    extern u8 lbl_804D5108[];
    M2C_FIELD(lbl_804D5108, s8 *, 0x1E) = 0;
    M2C_FIELD(lbl_804D5108, s8 *, 0x1A) = 0;
    M2C_FIELD(lbl_804D5108, s8 *, 0x1B) = 0;
    M2C_FIELD(lbl_804D5108, s8 *, 0x1C) = 0;
    M2C_FIELD(lbl_804D5108, s8 *, 0x1F) = arg0;
    M2C_FIELD(lbl_804D5108, s8 *, 0x20) = arg1;
    M2C_FIELD(lbl_804D5108, s16 *, 0x12) = arg2;
}

s32 fn_802D7810(u16 *arg0){
 void fn_802D7F00(void*);
 void fn_802D8110(void*,void (*)(s32,s8));
 u8 data[12];
 data[11]=0;
 M2C_FIELD(data,u16*,4)=arg0[0];
 M2C_FIELD(data,u16*,6)=arg0[1];
 M2C_FIELD(data,u16*,8)=lbl_804D5108[0x1F];
 lbl_804D5108[0x1E]=2;
 fn_802D7F00(data);
 fn_802D8110(data,fn_802D7270);
 return 1;
}

#pragma dont_inline on
void fn_802D7880(void){
 void fn_802D84C0(void);
 void fn_802D8570(void);
 lbl_804D5108[0x1E]=0;
 fn_802D84C0();fn_802D8570();
}
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
s32 fn_802D78C0(s32 arg0){
 void fn_802D7630(void*,s32);
 fn_802D7630(lbl_804D5108,arg0);return 1;
}

s32 fn_802D78F0(s32 arg0){
 s32 fn_802D7290();
 fn_802D7290((u16)(arg0-8-M2C_FIELD(lbl_804D5108,u16*,0x12)));return 0;
}

s32 fn_802D7930(void) {
    return 0x14A78;
}

void fn_802D7940(s8 arg0) {
    extern u8 lbl_804D5140[];
    extern u8 lbl_80570418, lbl_80570419;
    void (*func)(s32, s8);

    M2C_FIELD(lbl_804D5140, s32 *, 0) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x10) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x11) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x12) = 0;
    M2C_FIELD(lbl_804D5140, u8 *, 0x13) = 0;
    lbl_80570418 = 0;
    fn_802B8EF0();
    fn_802D71D0();
    M2C_FIELD(lbl_804D5140, u8 *, 0x29) = 5;
    M2C_FIELD(lbl_804D5140, u8 *, 0x28) = 0;
    lbl_80570419 = 0;
    fn_802D71A0();
    func = M2C_FIELD(lbl_804D5140, void (**)(s32, s8), 0x20);
    if (func != NULL) {
        func(4, arg0);
    }
}

#pragma opt_propagation off
void fn_802D79E0(s32 arg0, void *arg1) {
 extern u8 lbl_804D5140[], lbl_804D51A0[];
 void fn_802D8680(s32);
 M2C_UNK memcpy(void *,void *,s32);
 M2C_UNK fn_8034C680(s32,s32,M2C_UNK,M2C_UNK,void (*)(),void *);
 u32 buffer;
 u8 *next;
 u8 *packet;
 u32 invalid;
 u32 length;
 lbl_804D5140[0x2b]=0;
 if(lbl_804D5140[0x29]!=2) {
 fn_802D5CB0(arg1); fn_802D6860(lbl_804D5140[0x1c]); lbl_804D5140[0x1c]=255; return;
 }
 invalid=0;
 if((u32)arg1!=invalid) {
 if(arg0<=0) fn_802D5CB0(arg1);
 else {
 packet=fn_802D5BC0(2);
 if(!packet) fn_802D5CB0(arg1);
 else {
 M2C_FIELD(arg1,u16*,0)=0x1000;
 length = (u16)arg0 + M2C_FIELD(arg1,u16*,4);
 M2C_FIELD(arg1,u16*,2)=arg0;
 memcpy(packet,arg1,((length+8)&~3)+4);
 fn_8034C680((s32)packet,0,0,0,fn_802D8680,lbl_804D51A0+0x1000);
 fn_802D5CB0(arg1);
 }
 }
 }
 do {next=fn_802D5BC0(lbl_804D5140[0x1c]);}while(!next);
 M2C_FIELD(next,u16*,0)=0x1000; M2C_FIELD(next,u16*,2)=0;
 buffer=(((u32)next+0x27)&~31);
 M2C_FIELD(next,u16*,4)=buffer-(u32)(next+8);
 if(((s32 (*)(s32,s32,s32,s32,s32,s32))fn_802B99E0)(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x12],fn_802D5E20((s32)next)-0x28-M2C_FIELD(next,u16*,4),(s32)buffer,(s32)fn_802D79E0,(s32)next)!=0) fn_802D5CB0(next);
 lbl_804D5140[0x2b]=1;
}
#pragma opt_propagation reset

#pragma global_optimizer off
void fn_802D7B90(s16 arg0, void *arg1) {
extern u8 lbl_804D61A0[];
extern u8 lbl_804D5140[];
u32 l2cap_link_chk_pkt_start(void *);
u8 l2cap_link_chk_pkt_end(void *);
void fn_802D8680(s32);
M2C_UNK fn_8034C680(s32,s32,M2C_UNK,M2C_UNK,void (*)(),void *);
M2C_UNK memcpy(void *,void *,s32);
u32 aligned;
void *packet;
u32 handle;
u32 invalid;

if(lbl_804D5140[0x29]!=2){
fn_802D5CB0(arg1);
fn_802D6860(lbl_804D5140[0x1d]);
lbl_804D5140[0x1d]=0xff;
return;
}
if(arg0<=0) fn_802D5CB0(arg1);
else {
M2C_FIELD(arg1,u16*,2)=arg0;
packet=fn_802D5BC0(3);
if(!packet) fn_802D5CB0(arg1);
else {
memcpy(packet,arg1,((M2C_FIELD(arg1,u16*,2)+M2C_FIELD(arg1,u16*,4)+8)&~3)+4);
handle=l2cap_link_chk_pkt_start(packet);
invalid=0;
if(handle != invalid && l2cap_link_chk_pkt_end((void*)handle)) fn_8034C680(handle,0,0,0,(void (*)())fn_802D8680,lbl_804D61A0+0x1000);
fn_802D5CB0(arg1);
}
}
do {packet=fn_802D5BC0(lbl_804D5140[0x1d]);}while(!packet);
M2C_FIELD(packet,u16*,0)=0x1100;
M2C_FIELD(packet,u16*,2)=0;
aligned=((u32)packet+0x27)&~31;
M2C_FIELD(packet,u16*,4)=aligned-((u32)packet+8);
if(((s32 (*)(s32,s32,u32,s32,s32,s32))fn_802B9A60)(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x11],fn_802D5E20((s32)packet)-0x28-M2C_FIELD(packet,u16*,4),aligned,(s32)fn_802D7B90,(s32)packet)!=0) fn_802D5CB0(packet);
}
#pragma global_optimizer reset

void fn_802D7D30(s32 arg0, s32 arg1) {
    void fn_802D5CB0();
    void fn_802D6220(void *, void *);
    extern u8 lbl_804D5140[];
    u8 *p;
    if (arg1) {
        fn_802D5CB0(arg1);
        fn_802D71D0();
        lbl_804D5140[0x48]--;
        fn_802D71A0();
    }
    if (lbl_804D5140[0x48] < 5U && M2C_FIELD(lbl_804D5140, u16 *, 0x44) != 0) {
        p = fn_802D6360(lbl_804D5140 + 0x3C);
        if (fn_802BA150(M2C_FIELD(lbl_804D5140, s32 *, 0), 0x20, 0, 0, 0, M2C_FIELD(p, u16 *, 2), (s32)((p + 8) + M2C_FIELD(p, u16 *, 4)), (s32)fn_802D7D30, (s32)p) < 0) {
            fn_802D6220(lbl_804D5140 + 0x3C, p);
            return;
        }
        fn_802D71D0();
        lbl_804D5140[0x48]++;
        fn_802D71A0();
    }
}

#pragma dont_inline on
void fn_802D7E20(s32 arg0,s32 arg1) {
void fn_802D5CB0();void fn_802D6220(void*,void*);extern u8 lbl_804D5140[];
u8 *p;
if(arg1){fn_802D5CB0(arg1);fn_802D71D0();lbl_804D5140[0x38]--;fn_802D71A0();}
if(lbl_804D5140[0x38]<5U && M2C_FIELD(lbl_804D5140,u16*,0x34)!=0){
p=fn_802D6360(lbl_804D5140+0x2C);
if(fn_802B9B00(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x10],M2C_FIELD(p,u16*,2),(s32)(p+M2C_FIELD(p,u16*,4)+8),(s32)fn_802D7E20,(s32)p)<0){fn_802D6220(lbl_804D5140+0x2C,p);return;}
fn_802D71D0();lbl_804D5140[0x38]++;fn_802D71A0();
}}

#pragma global_optimizer off
void fn_802D7F00(void *arg0){
M2C_UNK memset(void*,s32,s32);
s32 IPCCltInit(void);
u8 fn_802D6510(u16,u16,u8,u8*);
extern u8 lbl_804D5140[];
extern u8 lbl_80570419,lbl_80570424;
extern u32 lbl_80570420,lbl_8057041C;
extern s32 lbl_80570428,lbl_8057042C,lbl_8056F6A4,lbl_8056F6A0;
extern u8 lbl_8056F6A8[4],lbl_8056F6AC[4];
s32 handle;
u32 vid,pid;
u32 mode;
u8 *state;
u8 pool;
memset(lbl_804D5140,0,0x4c);
fn_802D71D0();
lbl_804D5140[0x29]=5;
fn_802D71A0();
if(!lbl_80570419){
lbl_804D5140[0x28]=0;
lbl_80570419=1;
}
if(IPCCltInit()!=0)return;
if(fn_802B8DF0()!=0)return;
M2C_FIELD(lbl_804D5140,void**,0x24)=arg0;
if(lbl_80570424==1){
M2C_FIELD(lbl_804D5140,s32*,0x14)=lbl_80570428;
M2C_FIELD(lbl_804D5140,s32*,0x18)=lbl_8057042C;
}else{
M2C_FIELD(lbl_804D5140,s32*,0x14)=0x57e;
M2C_FIELD(lbl_804D5140,s32*,0x18)=0x305;
}
state=lbl_804D5140;
state[0x10]=0;
state[0x11]=0;
state[0x12]=0;
state[0x13]=0;
pid=M2C_FIELD(state,u32*,0x18);
vid=M2C_FIELD(state,u32*,0x14);
if(lbl_80570420==1){
if(lbl_8057041C==0)handle=((s32(*)(void*,u16,u16))fn_802B90A0)(lbl_8056F6A8,vid,pid);
else if(lbl_8057041C==1)handle=((s32(*)(void*,u16,u16))fn_802B90A0)(lbl_8056F6AC,vid,pid);
}else handle=((s32(*)(void*,u16,u16))fn_802B90A0)(lbl_8056F6AC,vid,pid);
if(handle>=0)lbl_8056F6A4=handle;
if(handle<0)return;
lbl_804D5140[0x10]=2;
lbl_804D5140[0x11]=0x82;
lbl_804D5140[0x12]=0x81;
lbl_804D5140[0x13]=0;
fn_802D5A00(lbl_804D5140+0x2c);
lbl_804D5140[0x38]=0;
fn_802D5A00(lbl_804D5140+0x3c);
lbl_804D5140[0x48]=0;
lbl_804D5140[0x1c]=fn_802D6510(0x294,0x2d,1,0);
pool=fn_802D6510(0x708,0x1e,1,0);
lbl_804D5140[0x1d]=pool;
if(lbl_804D5140[0x1c]==0xff || pool==0xff) return;
fn_802D71D0();
lbl_804D5140[0x29]=4;
fn_802D71A0();
lbl_8056F6A0=1;
}
#pragma global_optimizer reset

#pragma dont_inline on
#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_802D8110(void *arg0,void (*arg1)(s32,s8)) {
 extern u8 lbl_804D5140[];
 extern s32 lbl_8056F6A0;
 void fn_802D79E0(s32, void *);void fn_802D7B90(s16, void *);
 u8 *buffer1;
 u8 *packet1;
 u8 *buffer2;
 u8 *packet2;
 if(lbl_804D5140[0x29]!=4 || lbl_804D5140[0x1c]==255 || lbl_804D5140[0x1d]==255)return;
 fn_802D71D0();M2C_FIELD(lbl_804D5140,s32*,0x20)=(s32)arg1;lbl_804D5140[0x29]=2;fn_802D71A0();
 do {packet1=fn_802D5BC0(lbl_804D5140[0x1c]);}while(!packet1);
 M2C_FIELD(packet1,u16*,0)=0x1000;M2C_FIELD(packet1,u16*,2)=0;
 buffer1=(u8*)(((u32)packet1+0x27)&~31);
 M2C_FIELD(packet1,u16*,4)=buffer1-(packet1+8);
 if(((s32 (*)(s32,s32,s32,s32,s32,s32))fn_802B99E0)(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x12],fn_802D5E20((s32)packet1)-0x28-M2C_FIELD(packet1,u16*,4),(s32)buffer1,(s32)fn_802D79E0,(s32)packet1)!=0)fn_802D5CB0(packet1);
 lbl_804D5140[0x2b]=1;
 do {packet2=fn_802D5BC0(lbl_804D5140[0x1d]);}while(!packet2);
 M2C_FIELD(packet2,u16*,0)=0x1100;M2C_FIELD(packet2,u16*,2)=0;
 buffer2=(u8*)(((u32)packet2+0x27)&~31);
 M2C_FIELD(packet2,u16*,4)=buffer2-(packet2+8);
 if(((s32 (*)(s32,s32,u32,s32,s32,s32))fn_802B9A60)(M2C_FIELD(lbl_804D5140,s32*,0),lbl_804D5140[0x11],fn_802D5E20((s32)packet2)-0x28-M2C_FIELD(packet2,u16*,4),(s32)buffer2,(s32)fn_802D7B90,(s32)packet2)!=0)fn_802D5CB0(packet2);
 lbl_8056F6A0=0;
}
#pragma pop

#pragma dont_inline reset

s32 fn_802D82A0(void) {
    return 0;
}

#pragma push
#pragma opt_lifetimes off
u16 fn_802D82B0(s32 type,u8 *data,u16 size,u16 *unused) {
 M2C_UNK memcpy(void *,void *,s32);
 extern u8 lbl_804D5140[];
 s32 result=0;
 u8 *packet2,*aligned2,*aligned0,*packet0;
 if(lbl_804D5140[0x29]!=2)return 0;
 switch(type) {
 case 0:
 packet0=fn_802D5BC0(lbl_804D5140[0x1C]);
 if(!packet0)return 0;
 *(u16*)(packet0+2)=size;
 aligned0=(u8*)(((u32)packet0+0x27)&~31);
 *(u16*)(packet0+4)=aligned0-(packet0+8);
 memcpy(aligned0,data,size);
 if(lbl_804D5140[0x48]<5 && *(u16*)(lbl_804D5140+0x44)==0) {
 result=fn_802BA150(*(s32*)lbl_804D5140,0x20,0,0,0,size,(s32)aligned0,(s32)fn_802D7D30,(s32)packet0);
 }else {fn_802D60E0(lbl_804D5140+0x3C,packet0);return 0;}
 if(result)fn_802D5CB0(packet0);
 else {fn_802D71D0();lbl_804D5140[0x48]++;fn_802D71A0();}
 break;
 case 2:
 packet2=fn_802D5BC0(lbl_804D5140[0x1D]);
 if(!packet2)return 0;
 *(u16*)(packet2+2)=size;
 aligned2=(u8*)(((u32)packet2+0x27)&~31);
 *(u16*)(packet2+4)=aligned2-(packet2+8);
 memcpy(aligned2,data,size);
 if(lbl_804D5140[0x38]<5 && *(u16*)(lbl_804D5140+0x34)==0) {
 result=fn_802B9B00(*(s32*)lbl_804D5140,lbl_804D5140[0x10],size,(s32)aligned2,(s32)fn_802D7E20,(s32)packet2);
 }else {fn_802D60E0(lbl_804D5140+0x2C,packet2);return 0;}
 if(result)fn_802D5CB0(packet2);
 else {fn_802D71D0();lbl_804D5140[0x38]++;fn_802D71A0();}
 break;
 }
 return result;
}
#pragma pop
void fn_802D84C0(void) {
    extern u8 lbl_804D5140[];
    void fn_802D5CB0();
    void fn_802D7940(s8);

    fn_802D71D0();
    M2C_FIELD(lbl_804D5140, u8 *, 0x29) = 0;
    fn_802D71A0();
    if (M2C_FIELD(lbl_804D5140, u16 *, 0x34) != 0) {
        while (M2C_FIELD(lbl_804D5140, u16 *, 0x34) != 0) {
            fn_802D6360(lbl_804D5140 + 0x2C);
            fn_802D5CB0();
        }
    }
    if (M2C_FIELD(lbl_804D5140, u16 *, 0x44) != 0) {
        while (M2C_FIELD(lbl_804D5140, u16 *, 0x44) != 0) {
            fn_802D6360(lbl_804D5140 + 0x3C);
            fn_802D5CB0();
        }
    }
    fn_802B91F0(M2C_FIELD(lbl_804D5140, s32 *, 0), (s32) fn_802D7940, 0);
}

void fn_802D8570(void) {
    extern u8 lbl_804D5140[];
    extern u8 lbl_80570419;

    fn_802B8EF0();
    fn_802D71D0();
    M2C_FIELD(lbl_804D5140, u8 *, 0x29) = 5;
    M2C_FIELD(lbl_804D5140, u8 *, 0x28) = 0;
    lbl_80570419 = 0;
    fn_802D71A0();
}

void fn_802D85C0(s16 *arg0, s16 arg1) {
    extern void *lbl_80570430;
    void fn_802D5CB0();

    *arg0 = arg1;
    if (lbl_80570430 != NULL) {
        M2C_FIELD(lbl_80570430, void (**)(s16 *), 0xC)(arg0);
    } else {
        fn_802D5CB0();
    }
}

void fn_802D85E0(s32 arg0) {
    extern void *lbl_80570430;
    extern s32 lbl_80570434;
    M2C_UNK (*temp_r12)(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_r12_2)(s32);

    if ((void *) lbl_80570430 != NULL) {
        temp_r12 = M2C_FIELD(lbl_80570430, M2C_UNK (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0);
        if (temp_r12 != NULL) {
            temp_r12(2, 1, 0x800);
        }
        temp_r12_2 = M2C_FIELD(lbl_80570430, M2C_UNK (**)(s32), 4);
        if (temp_r12_2 != NULL) {
            temp_r12_2(lbl_80570434);
        }
    }
}

void fn_802D8650(void) {
 extern void *lbl_80570430;
 void (*cb)(void *);
 if(lbl_80570430!=0) {
 cb=M2C_FIELD(lbl_80570430,void (**)(void *),8);
 if(cb!=0) cb(lbl_80570430);
 }
}

void fn_802D8680(s32 arg0) {
    void fn_802D5E70(M2C_UNK, M2C_UNK, s32);
    fn_802D5E70(2, 0, arg0);
}

void fn_802D8690(void) {
    M2C_UNK GAP_Init();
    M2C_UNK HID_DevInit();
    M2C_UNK HID_HostInit();
    M2C_UNK RFCOMM_Init();
    RFCOMM_Init();
    GAP_Init();
    HID_DevInit();
    HID_HostInit();
}

void fn_802D86C0(void *arg0,const void *fmt,...) {
 int fn_8021AC84(char *,const char *,va_list);
 int sprintf(char *,const char *,...);
 void OSReport(const char *,...);
 va_list ap;
 __builtin_va_info(&ap);
 fn_8021AC84(lbl_804D71A0,fmt,ap);
 sprintf(lbl_804D71A0,lbl_8056F6E0,lbl_804D71A0);
 OSReport(lbl_804D71A0);
}

void fn_802D8780(void *arg0, const void *fmt) {
    void fn_802D86C0(void *, const void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, fmt);
    }
}

#pragma push
#pragma auto_inline off
void fn_802D87A0(void *arg0, const void *arg1, u32 arg2) {
    void fn_802D86C0(void *, const void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, arg1, arg2);
    }
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_802D87C0(void *arg0, const void *arg1, u32 arg2, u32 arg3) {
    void fn_802D86C0(void *, const void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, arg1, arg2, arg3);
    }
}
#pragma pop

void fn_802D87E0(void *arg0, const void *fmt) {
    void fn_802D86C0(void *, const void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, fmt);
    }
}

void fn_802D8800(void *arg0, const void *fmt) {
    void fn_802D86C0(void *, const void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, fmt);
    }
}

void fn_802D8820(void *arg0, const void *fmt) {
    void fn_802D86C0(void *, const void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, fmt);
    }
}

void fn_802D8840(void *arg0, const void *fmt) {
    void fn_802D86C0(void *, const void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, fmt);
    }
}

void fn_802D8860(void) {
 void fn_802D8A10(void);
 void fn_8034C650(void (*)(void),void *);
 fn_8034C650(fn_802D8A10,lbl_804D7980+4096);
}

#pragma push
#pragma dont_inline on
s32 fn_802D8880(void) {
    void OSCreateAlarm(void *);
    s64 OSGetTime(void);
    void fn_802D89D0(void);
    u8 BTA_DmIsDeviceUp(void);
    void BTE_Init(void);
    void fn_8034B030(void *, s64, s64, void (*)(void));
    extern const u8 lbl_803D7B78[];
    extern u8 lbl_804D8980[];
    extern s32 lbl_8056F6A0;
    extern u8 lbl_8056F6E8[8];
    extern void *lbl_80570430;
    extern s32 lbl_80570434;

    lbl_8057043C = NULL;
    fn_802D6F60();
    fn_802D71A0();
    BTE_Init();
    lbl_80570430 = (void *)lbl_803D7B78;
    lbl_80570434 = (s32)lbl_8056F6E8;
    fn_802D85E0(0);
    while (lbl_8056F6A0 != 0) {
        fn_802D70D0(100);
    }
    fn_802D89D0();
    OSCreateAlarm(lbl_804D8980);
    fn_8034B030(lbl_804D8980, OSGetTime(), (s64)((*(u32 *)0x800000F8 / 4) / 1000 * 2), fn_802D8860);
    fn_802D70A0(0);
    while (!BTA_DmIsDeviceUp()) {
        fn_802D70D0(2000);
    }
    return 0;
}
#pragma pop

void fn_802D8960(void (*arg0)(s32)) {
 void fn_8034B0C0(void *);
 void fn_802D8650(void);
 void fn_802D6FF0(void);
 lbl_8057043C=arg0;
 fn_8034B0C0(lbl_804D8980);
 fn_802D8650();
 fn_802D6FF0();
}

void fn_802D89A0(s8 arg0){
 if(lbl_8057043C==0)return;
 if(arg0>=0)lbl_8057043C(0);
 else lbl_8057043C(1);
}

#pragma dont_inline on
void fn_802D89D0(void){
 void btu_init_core(void);
 void bta_sys_init(void);
 lbl_8056F6F0=1;lbl_8056F6F4=1;
 lbl_80570440=0;lbl_80570444=0;
 btu_init_core();fn_802D8690();bta_sys_init();
}

void fn_802D8A10(void) {
s64 OSGetTime(void); void bta_sys_event(void*); void bta_sys_timer_update(void);
void l2c_rcv_acl_data(void*);void l2c_link_segments_xmitted(void*);void btm_route_sco_data(void*);void btu_hcif_process_event(void*);void btu_hcif_send_cmd(void*);
void btm_dev_timeout(void*);void btm_acl_timeout(void*);void l2c_process_timeout(void*);void sdp_conn_timeout(void*);void btm_inq_rmt_name_failed(void);void btm_discovery_timeout(void);void rfcomm_process_timeout(void*);void btu_hcif_cmd_timeout(void);void hidh_proc_repage_timeout(void*);
u16 flags;
void *timer;
s32 event;
u8 timerIndex;
void *message;
u8 index;
s32 idle,handled;
u8 *base;
void (*callback)(void*);
idle=0;
OSGetTime();
lbl_80570440++;
fn_802D71D0();
if(lbl_8056F6F4) {lbl_8056F6F4=0;lbl_8056F6F0=1;} else {lbl_8056F6F0++;fn_802D71A0();return;}
fn_802D71A0();
flags=5;
if((u32)lbl_80570440>(u32)(lbl_80570444+500)){lbl_80570444=lbl_80570440;flags|=0x30;}
while(!idle) {

idle=1;
if(flags&1) {
base=lbl_804D89B0;
while((message=fn_802D6030(0))!=NULL) {
idle=0;event=M2C_FIELD(message,u16*,0)&0xFF00;
switch(event) {
case 0x1100:l2c_rcv_acl_data(message);break;
case 0x1900:l2c_link_segments_xmitted(message);break;
case 0x1200:btm_route_sco_data(message);break;
case 0x1000:btu_hcif_process_event(message);fn_802D5CB0(message);break;
case 0x1600:btu_hcif_send_cmd(message);break;
default: {
index=0;handled=0;
while(!handled && index<6U){
callback=M2C_FIELD(base+index*8,void(**)(void*),0x14);
if(callback!=NULL && (u32)event==M2C_FIELD(base+index*8,u16*,0x10) && callback!=NULL){callback(message);handled=1;}
index++;
}
if(!handled)fn_802D5CB0(message);
} }
}
}
if(flags&0x10){
base=lbl_804D89B0;
fn_802D6CB0(base+0x40,1);flags=flags&~0x10;
while((timer=M2C_FIELD(base,void**,0x40))!=NULL && M2C_FIELD(timer,s32*,0xC)==0){
idle=0;fn_802D6E30(base+0x40,timer);
switch(M2C_FIELD(timer,u16*,0x14)){
case 1:btm_dev_timeout(timer);break;
case 9:btm_acl_timeout(timer);break;
case 2:case 3:case 4:l2c_process_timeout(timer);break;
case 5:sdp_conn_timeout(M2C_FIELD(timer,void**,0x10));break;
case 10:btm_inq_rmt_name_failed();break;
case 8:btm_discovery_timeout();break;
case 11:case 12:rfcomm_process_timeout(timer);break;
case 60:btu_hcif_cmd_timeout();break;
case 66:hidh_proc_repage_timeout(timer);break;
case 22:M2C_FIELD(timer,void(**)(void*),0x10)(timer);break;
default:
timerIndex=0;handled=0;
while(!handled && timerIndex<2U){
callback=M2C_FIELD(base+timerIndex*8,void(**)(void*),4);
if(callback && M2C_FIELD(base+timerIndex*8,void**,0)==timer){callback(timer);handled=1;}
timerIndex++;
}break;
}
}
}
if(flags&4){while((message=fn_802D6030(2))!=NULL){idle=0;bta_sys_event(message);}}
if(flags&0x20){flags=flags&~0x20;bta_sys_timer_update();}
if(flags&0x8000)break;
}
lbl_8056F6F4=1;
}

#pragma dont_inline reset
void fn_802D8D90(void *arg0,s16 arg1,s32 arg2){
 void fn_802D6E30(void *,void *);
 void fn_802D6D40(void *,void *);
 fn_802D6E30(lbl_804D89B0+0x40,arg0);
 M2C_FIELD(arg0,s16*,0x14)=arg1;
 M2C_FIELD(arg0,s32*,0xC)=arg2;
 fn_802D6D40(lbl_804D89B0+0x40,arg0);
}

void fn_802D8E00(void *arg0) {
 void fn_802D6E30(void *,void *);
 fn_802D6E30(lbl_804D89B0+0x40,arg0);
}

extern u16 lbl_80570332;
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_802C7040(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32))
{
  M2C_UNK memcpy(void *, void *, s32);
  WudCommand7200 cmd;
  WudWriteHeader header;
  header.address = arg3;
  header.size = arg2 & 31;
  cmd.command = 0x16;
  cmd.length = 0x15;
  cmd.callback = arg4;
  memcpy(cmd.data, &header.address, 4);
  memcpy(cmd.data + 4, &header.size, 1);
  memcpy(5 + cmd.data, (void *) arg1, arg2);
  return WudPush6E80(arg0, cmd);
}
#pragma global_optimizer reset
#pragma dont_inline off