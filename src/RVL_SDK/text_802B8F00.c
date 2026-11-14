/* Functions from 0x802B8F00 to 0x802BC5EC, split off text_802B8A64.c around the SDK's original files; the declarations are that file's. */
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
void SCGetBtDeviceInfoArray(void *);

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

void fn_802B8A70(void *arg0);

s32 fn_802B8B90(void *arg0, u32 arg1);

void fn_802B8BB0(void *arg0, void *arg1, u32 arg2);

void USB_LOG(const char *fmt, ...);

void USB_ERR(const char *fmt, ...);

s32 IUSB_OpenLib(void);

s32 IUSB_CloseLib(void);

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
 USB_LOG(base+0x88,result);
 USB_LOG(base+0xa8,M2C_FIELD(request,u32 *,0x34));
 count=M2C_FIELD(request,u32 *,0x34);
 if(count-2>2 && count!=7 && count!=0) USB_ERR(base+0xc8);
 else {
 p=request;
 for(i=0;i<M2C_FIELD(request,u32 *,0x34);p+=4,i++) {
 USB_LOG(base+0xf0,i,M2C_FIELD(p,void **,0x14));
 buffer=M2C_FIELD(p,void **,0x14);
 if(buffer) {error=iosFree(lbl_8056F5E8,buffer);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,buffer,error);}
 }
 M2C_FIELD(request,u32 *,0x34)=0;
 }
 USB_LOG(base+0x128,M2C_FIELD(request,u32 *,0),M2C_FIELD(request,u32 *,8));
 if(M2C_FIELD(request,void (**)(s32,void *),0)) M2C_FIELD(request,void (**)(s32,void *),0)(result,M2C_FIELD(request,void **,8));
 else if(M2C_FIELD(request,u32 *,4)) {
 USB_LOG(base+0x13c);
 M2C_FIELD(request,void (**)(s32,s32,void *),4)(result,M2C_FIELD(request,s32 *,0xc),M2C_FIELD(request,void **,8));
 }
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,request,error);}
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
if(buf==0) USB_ERR(base+0x154,lbl_8056F5E8,0x80,buf);
if(buf==0) {USB_ERR(base+0x178);ret=-0x16;}
else {
memset(buf,0,0x80);
fn_8021AD08((char*)buf+0x40,0x40,base+0x19C,arg0,arg1,arg2);
USB_LOG(base+0x1B0,buf+0x40);
ret=IOS_Open((char*)buf+0x40,0);
USB_LOG(base+0x1C4,ret);
*arg3=ret;
}
}
if(buf!=0) { err=iosFree(lbl_8056F5E8,buf); if(err<0) USB_ERR(base+0x108,lbl_8056F5E8,buf,err); }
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
USB_LOG(base+0x214);
p=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
if(!p) USB_ERR(base+0x154,lbl_8056F5E8,0x80,p);
if(!p) {
USB_ERR(base+0x240);result=-22;
}else {
memset(p,0,0x80);
M2C_FIELD(p,s32*,0)=arg1;
M2C_FIELD(p,s32*,8)=arg2;
M2C_FIELD(p,s32*,0x34)=0;
result=fn_8033C050(arg0,(void*)fn_802B8F00,p);
USB_LOG(base+0x224,result);
if(result<0 && p) {
rc=iosFree(lbl_8056F5E8,p);
if(rc<0) USB_ERR(base+0x108,lbl_8056F5E8,p,rc);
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
 if(!vectors)USB_ERR(base+0x154,lbl_8056F5E8,0x60,vectors);
 endpoint=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!endpoint)USB_ERR(base+0x154,lbl_8056F5E8,0x20,endpoint);
 length=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!length)USB_ERR(base+0x154,lbl_8056F5E8,0x20,length);
 if(!vectors||!endpoint||!length) {
 USB_ERR(base+0x2C0);result=-22;goto cleanup;
 }
 *endpoint=arg1;*length=arg2;
 M2C_FIELD(vectors,void**,0)=endpoint;M2C_FIELD(vectors,u32*,4)=1;
 M2C_FIELD(vectors,void**,8)=length;M2C_FIELD(vectors,u32*,12)=4;
 M2C_FIELD(vectors,s32*,16)=arg3;M2C_FIELD(vectors,u32*,20)=arg2;
 DCFlushRange((s32)endpoint,0x20);DCFlushRange((s32)length,0x20);DCFlushRange((s32)vectors,0x60);
 if(!arg6) {
 result=IOS_Ioctlv(arg0,10,2,1,vectors);
 USB_LOG(base+0x2E4,result);goto cleanup;
 }
 request=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
 if(!request)USB_ERR(base+0x154,lbl_8056F5E8,0x80,request);
 if(!request) {
 USB_ERR(base+0x304);result=-22;goto cleanup;
 }
 memset(request,0,0x80);
 M2C_FIELD(request,s32*,0)=arg4;
 M2C_FIELD(request,s32*,8)=arg5;
 USB_LOG(base+0x330,arg4,arg5);
 M2C_FIELD(request,u32*,0x34)=3;
 M2C_FIELD(request,void**,0x14)=endpoint;
 M2C_FIELD(request,void**,0x18)=length;
 M2C_FIELD(request,void**,0x1C)=vectors;
 M2C_FIELD(request,s32*,0x40)=arg3;
 M2C_FIELD(request,u16*,0x44)=arg2;
 result=fn_8033CA70(arg0,10,2,1,vectors,(void*)fn_802B8F00,request);
 if(result<0) {
 if(result==-22)OSReport(base+0x354,base+0x2B0,result);
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,request,error);}
cleanup:
 if(endpoint) {error=iosFree(lbl_8056F5E8,endpoint);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,endpoint,error);}
 if(length) {error=iosFree(lbl_8056F5E8,length);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,length,error);}
 if(vectors) {error=iosFree(lbl_8056F5E8,vectors);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,vectors,error);}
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
 if(!vectors)USB_ERR(base+0x154,lbl_8056F5E8,0x60,vectors);
 endpoint=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!endpoint)USB_ERR(base+0x154,lbl_8056F5E8,0x20,endpoint);
 length=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!length)USB_ERR(base+0x154,lbl_8056F5E8,0x20,length);
 if(!vectors||!endpoint||!length) {
 USB_ERR(base+0x388);result=-22;goto cleanup;
 }
 *endpoint=arg1;*length=arg2;
 M2C_FIELD(vectors,void**,0)=endpoint;M2C_FIELD(vectors,u32*,4)=1;
 M2C_FIELD(vectors,void**,8)=length;M2C_FIELD(vectors,u32*,12)=2;
 M2C_FIELD(vectors,s32*,16)=arg3;M2C_FIELD(vectors,u32*,20)=arg2;
 DCFlushRange((s32)endpoint,0x20);DCFlushRange((s32)length,0x20);DCFlushRange((s32)vectors,0x60);
 if(!arg7) {
 result=IOS_Ioctlv(arg0,arg4,2,1,vectors);
 USB_LOG(base+0x3AC,result);goto cleanup;
 }
 request=iosAllocAligned(lbl_8056F5E8,0x80,0x20);
 if(!request)USB_ERR(base+0x154,lbl_8056F5E8,0x80,request);
 if(!request) {
 USB_ERR(base+0x3CC);result=-22;goto cleanup;
 }
 memset(request,0,0x80);
 M2C_FIELD(request,s32*,0)=arg5;
 M2C_FIELD(request,s32*,8)=arg6;
 USB_LOG(base+0x3F8,arg5,arg6);
 M2C_FIELD(request,u32*,0x34)=3;
 M2C_FIELD(request,void**,0x14)=endpoint;
 M2C_FIELD(request,void**,0x18)=length;
 M2C_FIELD(request,void**,0x1C)=vectors;
 M2C_FIELD(request,s32*,0x40)=arg3;
 M2C_FIELD(request,u16*,0x44)=arg2;
 result=fn_8033CA70(arg0,arg4,2,1,vectors,(void*)fn_802B8F00,request);
 if(result<0) {
 if(result==-22)OSReport(base+0x354,base+0x378,result);
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,request,error);}
cleanup:
 if(endpoint) {error=iosFree(lbl_8056F5E8,endpoint);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,endpoint,error);}
 if(length) {error=iosFree(lbl_8056F5E8,length);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,length,error);}
 if(vectors) {error=iosFree(lbl_8056F5E8,vectors);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,vectors,error);}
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
 arg0=-4;USB_ERR(base+0x48C);
 } else {
 vectors=iosAllocAligned(lbl_8056F5E8,0xE0,0x20);
 if(!vectors)USB_ERR(base+0x154,lbl_8056F5E8,0xE0,vectors);
 reqType=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!reqType)USB_ERR(base+0x154,lbl_8056F5E8,0x20,reqType);
 request=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!request)USB_ERR(base+0x154,lbl_8056F5E8,0x20,request);
 pad=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!pad)USB_ERR(base+0x154,lbl_8056F5E8,0x20,pad);
 value=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!value)USB_ERR(base+0x154,lbl_8056F5E8,0x20,value);
 index=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!index)USB_ERR(base+0x154,lbl_8056F5E8,0x20,index);
 length=iosAllocAligned(lbl_8056F5E8,0x20,0x20);
 if(!length)USB_ERR(base+0x154,lbl_8056F5E8,0x20,length);
 if(!reqType||!request||!pad||!value||!index||!length||!vectors) {
 USB_ERR(base+0x4A8);arg0=-22;goto cleanup;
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
 if(!req)USB_ERR(base+0x154,lbl_8056F5E8,0x80,req);
 if(!req) {
 USB_ERR(base+0x4C8);arg0=-22;goto cleanup;
 }
 memset(req,0,0x80);
 M2C_FIELD(req,s32*,0)=arg7;
 M2C_FIELD(req,s32*,8)=arg8;
 USB_LOG(base+0x4F0,arg7,arg8);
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
 USB_LOG(base+0x514,arg0);
 if(arg0<0) {
 if(req) {error=iosFree(lbl_8056F5E8,req);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,req,error);}
cleanup:
 if(reqType) {error=iosFree(lbl_8056F5E8,reqType);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,reqType,error);}
 if(request) {error=iosFree(lbl_8056F5E8,request);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,request,error);}
 if(value) {error=iosFree(lbl_8056F5E8,value);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,value,error);}
 if(index) {error=iosFree(lbl_8056F5E8,index);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,index,error);}
 if(length) {error=iosFree(lbl_8056F5E8,length);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,length,error);}
 if(pad) {error=iosFree(lbl_8056F5E8,pad);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,pad,error);}
 if(vectors) {error=iosFree(lbl_8056F5E8,vectors);if(error<0)USB_ERR(base+0x108,lbl_8056F5E8,vectors,error);}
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
    void __VIDisplayPositionToXY(s32, s32, s16 *, s16 *);
    void SIRefreshSamplingRate(void);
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
            __VIDisplayPositionToXY(hct, vct, &a, &b);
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
            SIRefreshSamplingRate();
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
    u8 SCGetScreenSaverMode(void);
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
    if (SCGetScreenSaverMode() == 0) {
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

void VISetBlack(s32 arg0);

s32 VIGetRetraceCount(void);

u32 VIGetCurrentLine(void);

u32 VIGetTvFormat(void);

s32 VIGetScanMode(void);

#pragma push
#pragma auto_inline off
u32 VIGetDTVStatus(void);
#pragma pop

void __VIDisplayPositionToXY(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);

s32 fn_802BCA50(s32 arg0);

s32 fn_802BCB50(void);

#pragma push
#pragma auto_inline off
s32 fn_802BCB70(void);
#pragma pop

#pragma push
#pragma auto_inline off
void fn_802BCB80(s32 arg0);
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
s32 fn_802BCC10(u8 data);

#pragma global_optimizer off
s32 fn_802BCF60(u8 arg0,u8 *arg1,s32 arg2);
#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_802BD4A0(u8 arg0);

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

void fn_802BD540(u8 arg0);

void fn_802BD580(void);

void fn_802BD5E0(void);

void fn_802BD650(void);

#pragma optimization_level 3
void fn_802BD6C0(void);
#pragma optimization_level reset

M2C_UNK fn_802BE440(void *arg0);

void fn_802BE5A0(void);

void fn_802BE5B0(void);

void fn_802BE5D0(void);

void fn_802BE630(void);

void fn_802BE6C0(void);

void __VISetRGBModeImm(void);

#pragma push
#pragma dont_inline on
void fn_802BE720(void);
#pragma pop
void fn_802BEBD0(void);

#pragma push
#pragma opt_propagation off
s32 fn_802BECB0(void);
#pragma dont_inline on
#pragma pop
#pragma fp_contract off
#pragma function_align 4
#pragma opt_propagation off
void fn_802BEE30(s32 arg0, s32 arg1);
#pragma opt_propagation reset
#pragma function_align reset
#pragma fp_contract reset
#pragma fp_contract reset

void fn_802BF030(s32 arg0, s32 arg1);

void fn_802BF070(s32 arg0, s32 arg1);

void fn_802BF0C0(s32 arg0, s32 arg1);

void fn_802BF150(s32 arg0, s32 arg1);

void fn_802BF200(s32 arg0, s32 arg1);

void fn_802BF300(void);

s32 fn_802BF3F0(void);

s32 fn_802BF460(void);

s32 fn_802BF470(f64 *arg0, u32 arg1);

u32 fn_802BF4D0(void *arg0, f64 *arg1, u32 arg2);

s32 fn_802BF600(u8 arg0);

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
s32 fn_802BF670(f64 *out, u8 *p, f64 x);
#pragma push
#pragma opt_common_subs off
s32 fn_802BF754(s32 *state,s32 flags,s16 *input,s32 count,u8 *output);
#pragma pop
s32 fn_802BFA30(void);

s32 fn_802BFA40(void);

s32 fn_802BFA50(void);

s32 fn_802BFA60(void);

s32 fn_802BFA70(void);

s32 fn_802BFA80(void);

s32 fn_802BFA90(s32 arg0,s32 arg1);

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

void fn_802BFC60(s32 arg0, void *arg1);
#pragma pop
#pragma push
#pragma opt_lifetimes off
void fn_802BFE40(s32 arg0);
#pragma pop

#pragma opt_lifetimes off
s32 fn_802BFF50(void *state,void *current,void *previous);
#pragma opt_lifetimes reset

#pragma opt_propagation off
void fn_802C0850(u32 arg0, void *arg1);
#pragma opt_propagation reset
void fn_802C0910(s32 arg0);

#pragma scheduling 7400
void fn_802C0AB0(void);
#pragma scheduling reset

#pragma global_optimizer reset

void fn_802C1490(s32 arg0, s32 arg1);

void fn_802C14B0(s32 chan);

#pragma opt_propagation off
void fn_802C1730(void);
#pragma opt_propagation reset
void fn_802C1990(void);

void fn_802C1A00(void);

void fn_802C1A10(void);

void fn_802C1A20(void);

void fn_802C1A30(void);

void fn_802C1A40(void);

void fn_802C1A50(void);

u8 fn_802C1A60(s32 chan);

u8 fn_802C1AB0(void);

void fn_802C1AF0(s32 arg0,s32 arg1);

void fn_802C1BC0(s32 arg0,s32 arg1);

#pragma global_optimizer off
void fn_802C1CB0(s32 arg0,s32 arg1);
#pragma global_optimizer reset

s32 fn_802C25B0(void *arg0);

#pragma dont_inline on
void fn_802C26D0(void *arg0,s32 arg1);
void fn_802C2B90(s32 arg0, s32 arg1);

void fn_802C2BE0(s32 arg0,u32 arg1,s16 *arg2);

void fn_802C2CC0(s32 arg0, s32 arg1);

#pragma opt_propagation off
void fn_802C2CF0(s32 arg0);
#pragma opt_propagation reset
s32 fn_802C2DB0(s32 chan, s32 *type);

s32 fn_802C2E40(s32 chan, s32 val);

s32 fn_802C2ED0(s32 chan, s32 val);

s32 fn_802C2F60(s32 chan, s32 val);

s32 fn_802C2FC0(s32 chan);

s32 fn_802C3010(s32 arg0,u32 arg1);

void fn_802C30D0(s32 arg0,s32 arg1);

s32 fn_802C3130(s32 chan,s32 value,void (*cb)(s32,s32));

void fn_802C3350(s32 arg0,s32 arg1);

void fn_802C3420(s32 arg0);

s32 fn_802C3460(void);

s32 fn_802C34A0(s32 chan,s32 value,void (*cb)(s32,s32));

s32 fn_802C3690(s32 arg0);

void fn_802C3740(s32 arg0,void *arg1);

#pragma global_optimizer off
void fn_802C3830(s32 chan,void *buffer,u32 count);
#pragma global_optimizer reset
void fn_802C39E0(s32 arg0);

void fn_802C3B00(s32 arg0);

s32 fn_802C3C40(s32 chan);

#pragma push
#pragma dont_inline off
s32 fn_802C3C90(s32 chan, u32 mode, void (*callback)(s32, s32));
#pragma pop

u8 fn_802C5290(void);

void fn_802C52D0(u32 arg0);

#pragma dont_inline off
s32 fn_802C5320(s32 chan);
s32 fn_802C5460(s32 chan);

s32 fn_802C54F0(s32 chan, void *data, s32 size);

u8 fn_802C5700(void);

s32 fn_802C5740(s32 chan);

u8 fn_802C5790(s32 chan);

void fn_802C57F0(s32 chan);

#pragma push
#pragma dont_inline off
s32 fn_802C5830(s32 chan, u8 mode, void (*callback)(s32, s32));
#pragma pop

s32 fn_802C68B0(s32 chan, s32 arg1, void (*cb)(s32, s32));

s32 fn_802C6AC0(s32 arg0,void *arg1,s32 arg2,void (*arg3)(s32,s32));

s32 fn_802C6B60(s32 arg0,void *arg1,s32 arg2,s32 arg3,void (*arg4)(s32,s32));

void fn_802C6C00(void);

s32 fn_802C6C10(void *arg0,u32 arg1,u8 arg2,s32 arg3);

#pragma global_optimizer reset
s32 fn_802C6E80(void *arg0,s32 arg1,s32 arg2,void (*arg3)(s32,s32));
s32 fn_802C7200(void *arg0,s32 arg1,s32 arg2,s32 arg3,void (*cb)(s32,s32));

void fn_802C73B0(void *arg0);

#pragma push
#pragma auto_inline off
void fn_802C7410(s32 arg0);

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
void fn_802C7420(s32 chan, s32 result);

#pragma push
#pragma dont_inline off
void fn_802C7580(s32 arg0,s32 arg1);
#pragma pop

#pragma push
void fn_802C8070(s32 arg0, s32 arg1);

#pragma pop
void fn_802C85B0(s32 arg0, s32 arg1);

void fn_802C89F0(s32 chan, s32 result, s32 index);

#pragma pop

#pragma global_optimizer on
char * fn_802C8BA0(u32 arg0,s32 data);

#pragma push
#pragma dont_inline on
void fn_802C8CD0(s32 chan,u8 *data,u8 *out);
#pragma push
#pragma global_optimizer on
void fn_802C9010(s32 arg0,u8 *arg1,u8 *arg2);
#pragma pop

#pragma global_optimizer off
void fn_802C9340(s32 arg0,u8 *arg1,u8 *arg2);


#pragma global_optimizer on
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline off
void fn_802C9480(s32 chan, void **out, u32 mode, void *arg3, s32 len);
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer on
void fn_802C9920(s32 arg0,void **arg1,s32 arg2,void *arg3,s32 arg4);

#pragma push
#pragma opt_lifetimes off
void fn_802C9BA0(s32 chan, void **status, u8 format, void *data, s32 len);
#pragma pop

#pragma pop

#pragma global_optimizer off
void fn_802CA070(s32 arg0, void **arg1, u8 arg2, void *arg3, s32 len);
#pragma scheduling 602
void fn_802CA230(u8 chan, u8 *data, void *out);
#pragma scheduling reset
#pragma global_optimizer off
void fn_802CA290(u8 chan, u8 *data, void *out);
#pragma global_optimizer reset
#pragma global_optimizer off
void fn_802CA3A0(u8 chan,u8 *data,void *arg2);
#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_802CA6C0(u8 chan,u8 *data,void *arg2);

void fn_802CA810(u8 chan, u8 *data, u8 *out);

#pragma global_optimizer off
void fn_802CA9F0(u8 chan,u8 *data,void *arg2);
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer off
void fn_802CAD90(u8 arg0,u8 *arg1,void *arg2);

#pragma global_optimizer on
void fn_802CAEA0(u8 chan,u8 *data,void *arg2);
#pragma global_optimizer reset

void fn_802CB250(s32 arg0,u8 *arg1,void *arg2);

#pragma global_optimizer off
#pragma global_optimizer off
void fn_802CB370(s32 arg0,u8 *arg1,s32 input);
#pragma global_optimizer reset
#pragma global_optimizer off
#pragma dont_inline on
void fn_802CB530(s32 arg0,u8 *arg1,s32 input);
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer reset

void fn_802CB6E0(void);

#pragma opt_strength_reduction off
void fn_802CB6F0(s32 arg0);
#define S(n) sb.value[buf[n]]
#define K(dst, xv, rv, a, b_, rr, d, e) \
#undef K
#undef S
#define B1(v) sb.value[(idx + 1) * 256 + (v)]
#define B2(v) sb.value[(idx + 2) * 256 + (v)]
#undef B1
#undef B2
#pragma opt_strength_reduction reset

#pragma push
#pragma dont_inline off
#pragma pool_data on
void fn_802CBDE0(s32 chan);
#pragma pop
void fn_802CC4E0(s32 chan,void *buffer,u16 length,s32 address);

void fn_802CC7B0(s32 arg0);

s32 fn_802CC7E0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32));

s32 fn_802CC8B0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32));

void fn_802CC980(s32 arg0, ...);

s32 fn_802CC9D0(void);

s32 fn_802CC9E0(s32 arg0);

M2C_UNK fn_802CCA30(s32 arg0);

void fn_802CCA80(s32 arg0);

#pragma push
#pragma global_optimizer off
s32 fn_802CCB00(void);

#pragma push
#pragma optimization_level 3
s32 fn_802CCC60(void);
#pragma pop
s32 fn_802CCDD0(void);
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma pop
#pragma opt_loads off
s32 fn_802CD150(void);
void fn_802CD290(s32 arg0);

void fn_802CD310(s32 arg0);

void fn_802CD3A0(s32 arg0);

void fn_802CD420(s32 arg0);

#pragma dont_inline off
#pragma opt_propagation off
s32 fn_802CD480(void);
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
void fn_802CD5F0(void);
#pragma pop
void fn_802CE0E0(s32 arg0, s32 arg1);

void fn_802CE100(s32 arg0);

s32 fn_802CE160(void);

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
s32 fn_802CE200(void);
#pragma global_optimizer on

#pragma global_optimizer on
void fn_802CE410(void);
#pragma global_optimizer reset

void fn_802CE760(s32 arg0, s32 arg1);

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
s32 fn_802CE780(void);
#pragma pop
void fn_802CE890(void);

void fn_802CE9E0(s32 arg0, s32 arg1);

void fn_802CEA00(s32 arg0);

static inline u8 *AllocDevSlot_802CEA50(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void WUD_DEBUGPrint(s32, ...);
    extern u8 lbl_80419158[];
    extern u8 lbl_804AA480[1872];
    u8 *base = lbl_804AA480;
    u8 *dev;
    u8 *q;
    s32 n;
    s32 level = OSDisableInterrupts();
    if (base[0x6E9] == 0) {
        q = base; dev = 0;
        for (n = 0; n < 10; q += 0x60, n++) if (q[0x13D] == 0) { WUD_DEBUGPrint((s32)(lbl_80419158 + 0x2CC), n); dev = base + n * 0x60 + 0xE4; break; }
    } else dev = *M2C_FIELD(base, u8 ***, 0x18);
    OSRestoreInterrupts(level);
    return dev;
}
#pragma push
#pragma opt_propagation off
extern u8 lbl_804AA480[];
static inline u8 *MgrCEA50(void) { return lbl_804AA480; }
typedef struct { u8 hdr[0x8B8]; } MgrCEA50State;
s32 fn_802CEA50(void);
#pragma pop

M2C_UNK fn_802CF090(s32 arg0);

void fn_802CF0A0(s32 arg0);

void fn_802CF120(void);

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma use_lmw_stmw off
u8 fn_802CF140(void);
#pragma pop

void fn_802CF670(void);

void fn_802CF790(s32 arg0, s32 arg1);

void fn_802CF7B0(s32 arg0);

#pragma opt_lifetimes off
void fn_802CF800(void);
#pragma opt_lifetimes reset
void fn_802CF8C0(s32 arg0, s32 arg1);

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
void fn_802CF8E0(void);
#pragma pop
s32 fn_802CFC80(void);

M2C_UNK fn_802CFDA0(s32 arg0, s32 arg1);

M2C_UNK fn_802CFDF0(void);

#pragma dont_inline off
void fn_802CFE00(s32 arg0);
M2C_UNK WUDGetStatus(void);

u8 WUDGetBufferStatus(void);

void WUDSetSniffMode(s32 arg0,s16 arg1);

M2C_UNK WUDSetSyncSimpleCallback(s32 arg0);

extern s8 lbl_805703D5;
s32 fn_802D0180(s8 a, s8 b, s8 c, s32 d);

M2C_UNK fn_802D02D0(void);

s32 fn_802D02F0(void);

s32 fn_802D0380(void);

s32 fn_802D0410(s32 arg0);

s32 fn_802D0500(s32 arg0);

s32 fn_802D0560(s32 arg0);

void fn_802D05C0(s32 arg0,s32 arg1);

void fn_802D0620(void);

#pragma push
#pragma opt_propagation off
void fn_802D0650(s32 arg0);
#pragma pop

#pragma push
#pragma scheduling 7400
void fn_802D0740(s32 arg0);
#pragma pop

#pragma push
#pragma opt_lifetimes off
void fn_802D09A0(s32 arg0);
#pragma pop

void fn_802D0B60(void);

#pragma global_optimizer off
void fn_802D0BC0(void);

M2C_UNK fn_802D0CC0(void);

#pragma global_optimizer on
#pragma global_optimizer on
#pragma pool_data on
void fn_802D0E30(void *arg0);
#pragma pool_data off
void fn_802D0F90(void *arg0);
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma global_optimizer reset
void * fn_802D1110(void *arg0);

void fn_802D11F0(u8 *dev);

#pragma global_optimizer on
void fn_802D1310(u8 *dev);
#define ENT(n) ((u8 **)(base+0x1C+(n)*12))
#undef ENT
#pragma global_optimizer off
void fn_802D1430(u8 *arg0);

void fn_802D15A0(u8 *dev);

#pragma global_optimizer reset
#pragma global_optimizer reset
void fn_802D16C0(u8 *dev);
#define ENT(n) ((u8 **)(base+0x6C+(n)*12))
#undef ENT

#pragma global_optimizer off
void fn_802D17E0(u8 *arg0);

#pragma global_optimizer on
void fn_802D1970(u8 *arg0);

#pragma global_optimizer reset

s32 fn_802D1B10(void);

void fn_802D1B90(s32 arg0);

#pragma optimization_level 2
#pragma opt_common_subs off
void fn_802D1BD0(u32 arg0, u8 *arg1);
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma opt_common_subs reset
void fn_802D2130(s32 arg0, u8 *arg1);

#pragma dont_inline off
#pragma push
#pragma opt_lifetimes off
void fn_802D2340(s32 arg0,u8 *arg1);
#pragma pop

#pragma pop

void fn_802D25F0(u32 arg0);

#pragma push
#pragma peephole on
#pragma push
#pragma optimization_level 4
void fn_802D2640(u8 *arg0);
#pragma pop
#pragma optimization_level 3
#pragma push
#pragma opt_propagation off
void fn_802D29A0(u8 *arg0,s32 arg1,s32 arg2,u8 arg3);
#pragma pop
#pragma optimization_level 4

s32 fn_802D2AD0(u32 arg0);

u16 fn_802D2B30(u32 arg0);

u16 fn_802D2B90(u32 arg0);

s32 fn_802D2BF0(void);

void * fn_802D2C30(void);

void fn_802D2C40(s32 arg0,s32 arg1);

s32 fn_802D2CC0(s32 arg0,s32 arg1);

void fn_802D2D20(void);

void fn_802D2D70(u8 arg0, s32 arg1);

s32 fn_802D2D90(u8 arg0);

void fn_802D2DB0(u8 arg0, u16 arg1);

void fn_802D2DD0(u8 arg0, u16 arg1);

#pragma push
#pragma optimization_level 4
#pragma global_optimizer on
void fn_802D2DF0(u32 event,u8 *data);
#pragma pop
void bta_hh_co_data(s32 a,s32 b,s32 c,s32 d,s32 e,u32 status);

void bta_hh_co_open(void);

void bta_hh_co_close(void);

s32 fn_802D33D0(void);

void WUD_DEBUGPrint(s32 arg0, ...);

s32 fn_802D3430(s32 arg0);

void fn_802D3480(u32 arg0,u32 arg1);

void fn_802D3500(void);

void fn_802D3520(void);

s32 fn_802D3540(void);

s32 fn_802D3550(void);

s32 fn_802D3570(void);

s32 fn_802D3580(void);

#pragma optimization_level 3
void fn_802D3590(u32 arg0);
#pragma optimization_level reset
void fn_802D3710(s32 arg0,void *arg1);

extern u32 lbl_80570408;
extern s32 lbl_8057040C;
void fn_802D37C0(s32 callback);

void fn_802D3830(void);

s32 ARCInitHandle(void *arg0,void *arg1);

#pragma dont_inline off
#pragma global_optimizer off
s32 ARCOpen(char *arg0,char *arg1,void *arg2);
#pragma global_optimizer reset
s32 ARCFastOpen(void *arg0,s32 arg1,void *arg2);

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
s32 ARCConvertPathToEntrynum(char *handle, char *pathPtr);
#pragma opt_common_subs reset

u32 entryToPath(void *,u32,u8 *,u32);
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
u32 entryToPath(void *arg0, u32 arg1, u8 *arg2, u32 arg3);
s32 ARCGetStartAddrInMem(void *arg0);

s32 ARCGetLength(void *arg0);

s32 ARCClose(void *arg0);

s32 ARCChangeDir(u8 *arg0);

s32 ARCOpenDir(char *arg0, char *arg1, void *arg2);

s32 ARCReadDir(void *arg0, u8 *arg1);

#pragma pop

s32 ARCCloseDir(void);

void AXFXReverbHiInit(void *arg0);

s32 AXFXReverbHiShutdown(void);

void AXFXReverbHiCallback(void);

s32 AXFXReverbHiExpInit(void *arg0);

s32 AXFXReverbHiExpShutdown(void *arg0);

#pragma fp_contract off
void AXFXReverbHiExpCallback(ReverbHiExpBus *bufferUpdate, ReverbHiExp *rv);
s32 __AllocDelayLine(void *arg0);

#pragma global_optimizer off
void __BzeroDelayLines(void *arg0);
#pragma global_optimizer reset

#pragma global_optimizer off
void __FreeDelayLine(void *arg0);

s32 __InitParams(void *arg0);
void __AXFXAllocFunction(s32 arg0);

void __AXFXFreeFunction(s32 arg0);

void AXFXSetHooks(s32 arg0, s32 arg1);

void AXFXGetHooks(s32 *arg0, s32 *arg1);

u32 PPCMfmsr(void);

void PPCMtmsr(u32 msr);

s32 PPCMfhid0(void);

M2C_UNK PPCMthid0(s32 arg0);

u32 PPCMfl2cr(void);

void PPCMtl2cr(u32 l2cr);

s32 PPCMtdec(void);

void PPCSync(void);

void PPCHalt(void);

void PPCMtmmcr0(void);

void PPCMtmmcr1(void);

void PPCMtpmc1(void);

void PPCMtpmc2(void);

void PPCMtpmc3(void);

void PPCMtpmc4(void);

s32 PPCMffpscr(void);

void PPCMtfpscr(s32 arg0);

s32 PPCMfhid2(void);

void PPCMthid2(void);

#pragma intrinsic on
u32 PPCMfwpar(void);
#pragma intrinsic reset
void PPCMtwpar(void);

void PPCDisableSpeculation(void);

void PPCSetFpNonIEEEMode(void);

void OSReport(const char *, ...);
void PPCMthid4(u32 arg0);

#pragma global_optimizer on
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes on
void gki_init_free_queue(u8 index,u32 size,u16 count,u8 *buffer);
#pragma pop
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
#pragma push
#pragma opt_propagation on
void gki_buffer_init(void);
#pragma pop
#pragma pop

void GKI_init_q(void *arg0);

#pragma global_optimizer reset
#pragma opt_common_subs off
#pragma push
#pragma opt_propagation on
void * GKI_getbuf(u32 arg0);
#pragma pop
void * GKI_getpoolbuf(u32 arg0);
#pragma global_optimizer reset
#pragma opt_common_subs off

void GKI_freebuf(void *arg0);

#pragma pop
u16 GKI_get_buf_size(s32 arg0);

#pragma global_optimizer off
void GKI_send_msg(s32 arg0,s32 arg1,s32 arg2);
void * GKI_read_mbox(u32 arg0);

void GKI_enqueue(void *arg0, void *arg1);

void GKI_enqueue_head(void *arg0, void *arg1);

#pragma global_optimizer reset
void * GKI_dequeue(void *arg0);

void * GKI_remove_from_queue(void *arg0, void *arg1);

s32 GKI_getfirst(s32 *arg0);

void * GKI_getnext(void *arg0);

u8 GKI_queue_is_empty(void *arg0);

#pragma push
#pragma opt_strength_reduction off
u8 GKI_create_pool(u16 arg0,u16 arg1,u8 arg2,u8 *arg3);
#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_propagation off
void GKI_delete_pool(u32 arg0);
#pragma pop
void gki_timers_init(void);

s32 GKI_get_tick_count(void);

#pragma global_optimizer off
#pragma scheduling 7400
extern u8 lbl_804AC628[];
static inline s32 *TimerHdr802D6AB0(void) { return (s32 *)(lbl_804AC628 + 0x30000); }
#pragma scheduling 604
void GKI_start_timer(s32 arg0,s32 arg1,s32 arg2);
#define G(o) M2C_FIELD(lbl_804AC628+0x30000,s32 *,o)
#undef G
#pragma scheduling reset
#pragma global_optimizer reset

#pragma opt_common_subs off
void GKI_stop_timer(s32 arg0);
#pragma opt_common_subs reset
void GKI_init_timer_list(void *arg0);

#pragma global_optimizer reset
s32 GKI_update_timer_list(void *arg0,s32 arg1);

void GKI_add_to_timer_list(void *arg0,void *arg1);

#pragma peephole off
void GKI_remove_from_timer_list(void *arg0, void *node);
#pragma peephole reset
void GKI_init(void);

#pragma dont_inline off
void GKI_shutdown(void);
void GKI_run(s32 arg0);

void GKI_sched_lock(void);

void GKI_sched_unlock(void);

void GKI_delay(s32 arg0);

s32 GKI_send_event(u32 arg0, u16 arg1);

s32 GKI_get_taskid(void);

void GKI_enable(void);

void GKI_disable(void);

void GKI_exception(void);

s32 GKI_os_malloc(u32 size);

void GKI_os_free(void);

void hcisu_h2_usb_cback(s32 arg0, s8 arg1);

#pragma opt_common_subs off
s32 hcisu_h2_receive_msg(s32 arg0,void *arg1);
#pragma opt_common_subs reset
#pragma opt_propagation off
void hcisu_h2_send_msg_now(void *arg0, s32 arg1);
#pragma opt_propagation reset

void hcisu_h2_init(s8 arg0, s8 arg1, s16 arg2);

s32 hcisu_h2_open(u16 *arg0);

#pragma dont_inline on
void hcisu_h2_close(void);
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
s32 hcisu_h2_send(s32 arg0);

s32 hcisu_h2_handle_event(s32 arg0);

s32 fn_802D7930(void);

void fn_802D7940(s8 arg0);

#pragma opt_propagation off
void fn_802D79E0(s32 arg0, void *arg1);
#pragma opt_propagation reset

#pragma global_optimizer off
void fn_802D7B90(s16 arg0, void *arg1);
#pragma global_optimizer reset

void fn_802D7D30(s32 arg0, s32 arg1);

#pragma dont_inline on
void fn_802D7E20(s32 arg0,s32 arg1);

#pragma global_optimizer off
void fn_802D7F00(void *arg0);
#pragma global_optimizer reset

#pragma dont_inline on
#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_802D8110(void *arg0,void (*arg1)(s32,s8));
#pragma pop

#pragma dont_inline reset

s32 fn_802D82A0(void);

#pragma push
#pragma opt_lifetimes off
u16 fn_802D82B0(s32 type,u8 *data,u16 size,u16 *unused);
#pragma pop
void fn_802D84C0(void);

void fn_802D8570(void);

void bte_hcisu_send(s16 *arg0, s16 arg1);

void bte_hcisu_task(s32 arg0);

void bte_hcisu_close(void);

void bta_ci_hci_msg_handler(s32 arg0);

void BTE_InitStack(void);

void LogMsg(void *arg0,const void *fmt,...);

void LogMsg_0(void *arg0, const void *fmt);

#pragma push
#pragma auto_inline off
void LogMsg_1(void *arg0, const void *arg1, u32 arg2);
#pragma pop

#pragma push
#pragma auto_inline off
void LogMsg_2(void *arg0, const void *arg1, u32 arg2, u32 arg3);
#pragma pop

void LogMsg_3(void *arg0, const void *fmt);

void LogMsg_4(void *arg0, const void *fmt);

void LogMsg_5(void *arg0, const void *fmt);

void LogMsg_6(void *arg0, const void *fmt);

void BTUInterruptHandler(void);

#pragma push
#pragma dont_inline on
s32 BTA_Init(void);
#pragma pop

void BTA_CleanUp(void (*arg0)(s32));

void bta_usb_close_evt(s8 arg0);

#pragma dont_inline on
void btu_task_init(void);

void btu_task_msg_handler(void);

#pragma dont_inline reset
void btu_start_timer(void *arg0,s16 arg1,s32 arg2);

void btu_stop_timer(void *arg0);

extern u16 lbl_80570332;
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_802C7040(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32));
#pragma global_optimizer reset
#pragma dont_inline off