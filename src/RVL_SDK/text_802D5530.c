/* Functions from 0x802D5530 to 0x802D8E14, split off text_802B8A64.c around the SDK's original files; the declarations are that file's. */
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

s32 fn_802B8F00(s32 result,void *request);

s32 fn_802B90A0(s32 arg0,s32 arg1,s32 arg2,s32 *arg3);

s32 fn_802B91F0(s32 arg0,s32 arg1,s32 arg2);

s32 fn_802B9320(s32 arg0,s32 arg1,u32 arg2,s32 arg3,s32 arg4,s32 arg5,M2C_UNK arg6);

s32 fn_802B9680(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);

void fn_802B99E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);

#pragma push
#pragma use_lmw_stmw off
void fn_802B9A60(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw off
s32 fn_802B9B00(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5);

static inline void StoreLE16_802B9BA0(u16 *p, u16 v) { __sthbrx(v, p, 0); }

#pragma global_optimizer off
s32 fn_802B9BA0(s32 arg0,u8 arg1,u8 arg2,u16 arg3,u16 arg4,u16 arg5,s32 arg6,s32 arg7,s32 arg8,u8 arg9);
#pragma global_optimizer reset
#pragma scheduling reset
s32 fn_802BA150(s32 arg0, u8 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7, s32 arg8);

#pragma global_optimizer off
s32 fn_802BA1E0(s32 arg0,s32 arg1);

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
void fn_802BA380(s16 intr, void *context);
#pragma pop

#pragma global_optimizer reset
s32 fn_802BAB90(s32 arg0);

s32 fn_802BABE0(s32 arg0);

char * fn_802BAC30(u32 arg0);

#pragma push
#pragma dont_inline on
void fn_802BAD50(u32 arg0);

#pragma pop

void fn_802BAF50(void);

void fn_802BB4A0(void);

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
void fn_802BB500(void *obj, void *p1, void *p2, void *p3, void *p4);
#pragma pop

void fn_802BB7B0(u8 *arg0, s32 arg1, s32 arg2);

#pragma opt_lifetimes off
void fn_802BB890(s32 arg0, u16 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, s32 arg8);
#pragma opt_lifetimes on

#pragma global_optimizer off
void fn_802BBA30(const u8 *rm);
#pragma global_optimizer reset
#pragma global_optimizer off
#pragma push
void fn_802BC100(u16 arg0,u16 arg1,u16 arg2,u16 arg3);
#pragma pop
#pragma global_optimizer reset
void fn_802BC460(void);

void fn_802BC580(s32 arg0);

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

s32 fn_802D3A00(void *arg0,void *arg1);

#pragma dont_inline off
#pragma global_optimizer off
s32 fn_802D3AA0(char *arg0,char *arg1,void *arg2);
#pragma global_optimizer reset
s32 fn_802D3D50(void *arg0,s32 arg1,void *arg2);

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
s32 fn_802D3DA0(char *handle, char *pathPtr);
#pragma opt_common_subs reset

u32 fn_802D4020(void *,u32,u8 *,u32);
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
#pragma global_optimizer on
u32 fn_802D4020(void *arg0, u32 arg1, u8 *arg2, u32 arg3);
s32 fn_802D41F0(void *arg0);

s32 fn_802D4210(void *arg0);

s32 fn_802D4220(void *arg0);

s32 fn_802D4230(u8 *arg0);

s32 fn_802D4290(char *arg0, char *arg1, void *arg2);

s32 fn_802D4310(void *arg0, u8 *arg1);

#pragma pop

s32 fn_802D43D0(void);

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
    IUSB_CloseLib();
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
 M2C_UNK OSSwitchFiberEx(s32,s32,M2C_UNK,M2C_UNK,void (*)(),void *);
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
 OSSwitchFiberEx((s32)packet,0,0,0,fn_802D8680,lbl_804D51A0+0x1000);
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
M2C_UNK OSSwitchFiberEx(s32,s32,M2C_UNK,M2C_UNK,void (*)(),void *);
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
if(handle != invalid && l2cap_link_chk_pkt_end((void*)handle)) OSSwitchFiberEx(handle,0,0,0,(void (*)())fn_802D8680,lbl_804D61A0+0x1000);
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
if(IUSB_OpenLib()!=0)return;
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

    IUSB_CloseLib();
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
 void OSSwitchFiber(void (*)(void),void *);
 OSSwitchFiber(fn_802D8A10,lbl_804D7980+4096);
}

#pragma push
#pragma dont_inline on
s32 fn_802D8880(void) {
    void OSCreateAlarm(void *);
    s64 OSGetTime(void);
    void fn_802D89D0(void);
    u8 BTA_DmIsDeviceUp(void);
    void BTE_Init(void);
    void OSSetPeriodicAlarm(void *, s64, s64, void (*)(void));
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
    OSSetPeriodicAlarm(lbl_804D8980, OSGetTime(), (s64)((*(u32 *)0x800000F8 / 4) / 1000 * 2), fn_802D8860);
    fn_802D70A0(0);
    while (!BTA_DmIsDeviceUp()) {
        fn_802D70D0(2000);
    }
    return 0;
}
#pragma pop

void fn_802D8960(void (*arg0)(s32)) {
 void OSCancelAlarm(void *);
 void fn_802D8650(void);
 void fn_802D6FF0(void);
 lbl_8057043C=arg0;
 OSCancelAlarm(lbl_804D8980);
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
s32 fn_802C7040(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32));
#pragma global_optimizer reset
#pragma dont_inline off