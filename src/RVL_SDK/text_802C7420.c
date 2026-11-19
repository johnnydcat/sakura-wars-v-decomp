/* Functions from 0x802C7420 to 0x802CB6E4, a part of text_802BE5A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 ReadButtons802C9010(u32 low, u8 high) { return low | ((u32)high << 8); }
#pragma pop
extern u32 lbl_804A6778[256];
extern u8 lbl_804A6B78[0x18];
extern u8 lbl_804A6B90[0x18];
extern u8 lbl_804A6BA8[0xE0];
extern u8 lbl_804A6C88[0x18];
extern u8 lbl_804A6CA0[48];
extern void * lbl_804A6CD0[4];
extern u8 lbl_804A6CE0[4096];
extern u8 lbl_804A7CE0[32];
extern u8 lbl_804A7D00[9984];
s32 fn_802B90A0(s32,s32,s32,s32 *);
void fn_802C7420(s32, s32);
void fn_802B9A60(s32,s32,u32,s32,s32,s32);
void fn_802B99E0(s32,s32,s32,s32,s32,s32,M2C_UNK);
typedef struct WudBodyFC60 { u8 *value; } WudBodyFC60;

typedef struct { u8 b[13]; } BteRec13_802D0650;
typedef struct { u8 len; u8 s[12]; } BteStr13_802D0650;
typedef struct { u8 pad[0x1A4]; BteStr13_802D0650 rec[32]; } BteCfgS_802D0650;
typedef struct { u8 pad[0x1A4]; BteRec13_802D0650 rec[32]; } BteCfg_802D0650;
typedef struct { u8 pad[0xE8]; u8 buf[0x100]; } BteBufE8_802D0740;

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
static inline s32 WpadAbsDeltaFF50(s32 a,s32 b){if(a-b<0)return b-a;return a-b;}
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
extern u16 lbl_804A65E8[60];
extern u8 lbl_804A6660[120];
extern u8 lbl_804A66D8[0x58];
#pragma global_optimizer off
static inline s16 WpadDecodeIR7580(s16 low,s32 high) { return low|high; }
#pragma global_optimizer reset
static inline s16 WpadIRLowByte7580(u8 value) { u16 result=value; return *(const s16 *)&result; }
static inline s32 WpadCalibrationSum7580(const u8 *data,s32 start,s32 count) { s32 i,sum=0;for(i=start;i<start+count;i++)sum+=data[i];return sum; }
typedef struct WpadIRCalibrationPoint { s16 x,y; u16 size; u8 index; } WpadIRCalibrationPoint;
typedef struct WpadCalibrationState { u8 pad0[0x882]; s16 unk882,unk884,unk886,unk888,unk88A,unk88C,unk88E,unk890,unk892,unk894,unk896,unk898; u8 unk89A,unk89B; void (*unk89C)(s32,s32); void (*unk8A0)(s32,s32); u8 pad8A4[0x1D]; u8 unk8C1,unk8C2; u8 pad8C3[0x4E]; u8 unk911; u8 pad912[0x62]; u8 *unk974; u8 pad978[8]; u16 unk980; u8 pad982[14]; u8 unk990,unk991; } WpadCalibrationState;
extern u8 lbl_8041A300[];
#pragma push
#pragma pool_data on




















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

f32 lbl_804AA400[4] = {0};
f32 lbl_804AA410[4] = {0};
f32 lbl_804AA420[4] = {0};
f32 lbl_804AA430[4] = {0};
f32 lbl_804AA440[4] = {0};
u8 lbl_804AA450[0x30] = {0};
const u8 lbl_803D7B60[21] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
u8 lbl_8057039C[4], lbl_80570398[4], lbl_80570394[4], lbl_80570390[4], lbl_8057038C[4], lbl_80570388[4];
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
s32 __cvt_fp2unsigned(f32);
f64 pow(f64, f64);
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
static inline void WudSimpleCmdP802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    WudCommand7200 copy;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = command;
    cmd.callback = callback;
    copy = cmd;
    WudPushPtr802C(p, &copy);
}
static inline void WudFinalCmdP802C(u8 *p, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    WudCommand7200 copy;
    cmd.command = 0x15;
    cmd.length = 1;
    cmd.data[0] = 0;
    cmd.callback = callback;
    cmd.unk28 = 0;
    copy = cmd;
    WudPushPtr802C(p, &copy);
}
static inline void WudReadDataP802C(u8 *p, u32 address, u16 size, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    WudCommand7200 cmd;
    u32 addr;
    u16 len;
    WudCommand7200 copy;
    addr = address;
    len = size;
    cmd.command = 0x17;
    cmd.length = 6;
    cmd.callback = callback;
    memcpy(cmd.data, &addr, 4);
    memcpy(cmd.data + 4, &len, 2);
    cmd.size = len;
    cmd.buffer = (s32)(p + 0x934);
    cmd.address = addr;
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
extern u8 lbl_804AA480[1872];
extern u8 lbl_804AABD0[264];
extern u8 lbl_804AACD8[96];
extern u8 lbl_804AAD38[1128];
extern u8 lbl_804AB1A0[160];
extern s32 lbl_804AB240[16];
extern u8 lbl_804AB280[140];
extern u8 lbl_804AB30C[212];
extern u8 lbl_804AB3E0[4096];
extern u8 lbl_804AC3E0[520];
extern u16 lbl_804AC5E8[16];
extern u16 lbl_804AC608[16];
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
extern u8 gki_cb[];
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
extern u8 btu_cb[136];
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

extern u8 lbl_804E6AA8[0x80];
extern u8 lbl_804E6B28[0x600];
extern u8 lbl_804E7128[0x80];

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
void __VIRetraceHandler(s16 intr, void *context);
#pragma pop

#pragma global_optimizer reset
s32 VISetPreRetraceCallback(s32 arg0);

s32 VISetPostRetraceCallback(s32 arg0);

char * getTiming(u32 arg0);

#pragma push
#pragma dont_inline on
void __VIInit(u32 arg0);

#pragma pop

void VIInit(void);

void VIWaitForRetrace(void);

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
void setFbbRegs(void *obj, void *p1, void *p2, void *p3, void *p4);
#pragma pop

void setHorizontalRegs(u8 *arg0, s32 arg1, s32 arg2);

#pragma opt_lifetimes off
void setVerticalRegs(s32 arg0, u16 arg1, u8 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, s32 arg8);
#pragma opt_lifetimes on

#pragma global_optimizer off
void fn_802BBA30(const u8 *rm);
#pragma global_optimizer reset
#pragma global_optimizer off
#pragma push
void VIConfigurePan(u16 arg0,u16 arg1,u16 arg2,u16 arg3);
#pragma pop
#pragma global_optimizer reset
void VIFlush(void);

void VISetNextFrameBuffer(s32 arg0);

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
void __VISetYUVSEL(u8 arg0);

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

void __VISetFilter4EURGB60(u8 arg0);

void __VISetCGMS(void);

void __VISetWSS(void);

void __VISetClosedCaption(void);

#pragma optimization_level 3
void __VISetMacrovision(void);
#pragma optimization_level reset

M2C_UNK __VISetGammaImm(void *arg0);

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

#pragma global_optimizer off
s32 fn_802BECB0(void);
#pragma dont_inline on
#pragma global_optimizer reset
#pragma fp_contract off
#pragma function_align 4
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct Work802BEE30 {
 u8 pad[0x400];
 u16 v[12];
 u8 info[8];
 u8 pad2[0x10];
 f64 out[28];
} Work802BEE30;

#pragma scheduling 750
void fn_802BEE30(s32 arg0, s32 arg1);
#pragma scheduling reset
#pragma opt_common_subs reset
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
#pragma opt_lifetimes off
void fn_802C1CB0(s32 arg0,s32 arg1);
#pragma opt_lifetimes reset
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

void fn_802C8CD0(s32,u8*,u8*);
void fn_802C9010(s32,u8*,u8*);
void fn_802C9340(s32,u8*,u8*);
void fn_802CA230(u8,u8*,void*);
void fn_802CA290(u8,u8*,void*);
void fn_802CA3A0(u8,u8*,void*);
void fn_802CA6C0(u8,u8*,void*);
void fn_802CA810(u8,u8*,u8*);
void fn_802CA9F0(u8,u8*,void*);
void fn_802CAD90(u8,u8*,void*);
void fn_802CAEA0(u8,u8*,void*);
void fn_802CB250(s32,u8*,void*);
void fn_802CB370(s32,u8*,s32);
void fn_802CB530(s32,u8*,s32);
void fn_802CB6E0(void);
void (*lbl_804178C0[])(s32, u8 *, void *) = {
    (void (*)(s32, u8 *, void *))fn_802C8CD0,
    (void (*)(s32, u8 *, void *))fn_802C9010,
    (void (*)(s32, u8 *, void *))fn_802C9340,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CA230,
    (void (*)(s32, u8 *, void *))fn_802CA290,
    (void (*)(s32, u8 *, void *))fn_802CA3A0,
    (void (*)(s32, u8 *, void *))fn_802CA6C0,
    (void (*)(s32, u8 *, void *))fn_802CA810,
    (void (*)(s32, u8 *, void *))fn_802CA9F0,
    (void (*)(s32, u8 *, void *))fn_802CAD90,
    (void (*)(s32, u8 *, void *))fn_802CAEA0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB6E0,
    (void (*)(s32, u8 *, void *))fn_802CB250,
    (void (*)(s32, u8 *, void *))fn_802CB370,
    (void (*)(s32, u8 *, void *))fn_802CB530
};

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
#pragma dont_inline off
#pragma cplusplus off
void fn_802C7420(s32 chan, s32 result);
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
static inline void initExtension802C7420(s32 chan) {
    u8 *q = lbl_804A6CD0[chan];
    fn_802C73B0(q + 0x5EC);
    fn_802C6C10(q + 0x5EC, M2C_FIELD(q, u32 *, 0x8B8), q[0x98E], (s32)fn_802C7420);
    q[0x98D] = 1;
    fn_802C6E80(q + 0x5EC, 0x55, 0x04A400F0, fn_802C7420);
    fn_802C6E80(q + 0x5EC, 0, 0x04A400FB, fn_802C7420);
    fn_802C7200(q + 0x5EC, (s32)(q + 0x934), 6, 0x04A400FA, fn_802C7420);
}
#pragma pop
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
            initExtension802C7420(chan);
            return;
        }
        status = 0xFC;
    } else {
        fn_802CC980((s32)"detaching extension during initialization.\n");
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

typedef struct HidDPDObject { s16 x; s16 y; u16 size; u8 traceId; } HidDPDObject;
typedef struct HidAcc { s16 x, y, z; } HidAcc;
typedef struct HidConfig { HidDPDObject obj[4]; HidAcc acc_0g; HidAcc acc_1g; u8 motor; u8 volume; } HidConfig;
typedef struct HidCB {
    u8 pad0[0x854];
    HidConfig conf;           /* 0x854 */
    u8 pad882[0x8CA - 0x882];
    u8 dpdDummyObjSize;       /* 0x8CA */
    u8 pad8CB[0x8E0 - 0x8CB];
    BOOL oldFw;               /* 0x8E0 */
    u8 pad8E4[0x974 - 0x8E4];
    void *readBufPtr;         /* 0x974 */
} HidCB;
f64 fn_80223C80(f64);
f64 fn_80224500(f64);
void fn_802CC980(s32, ...);

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_802C7580(s32 chan, s32 result);
#pragma cplusplus reset
void fn_802C7580(s32 chan, s32 result) {
    HidCB* p_wpd = (HidCB*)lbl_804A6CD0[chan];
    u8* p_buf = (u8*)p_wpd->readBufPtr;
    u8 checkSum;
    u8 i;
    int j;
    int index;
    HidDPDObject obj[4];
    const s16 dummyObjX[] = {127, 896, 896, 127};
    const s16 dummyObjY[] = {93, 93, 674, 674};
    f32 difaveX;
    f32 difaveY;
    f32 deltaX;
    f32 deltaY;
    f32 x[4];
    f32 y[4];
    f32 ag[4];
    f32 ag_org[4];

    for (i = 0; i < 4; i++) {
        p_wpd->conf.obj[i].x = dummyObjX[i];
        p_wpd->conf.obj[i].y = dummyObjY[i];
        p_wpd->conf.obj[i].size = (u16)p_wpd->dpdDummyObjSize;
        p_wpd->conf.obj[i].traceId = i;
    }

    p_wpd->conf.acc_0g.x = 530;
    p_wpd->conf.acc_0g.y = 530;
    p_wpd->conf.acc_0g.z = 530;
    p_wpd->conf.acc_1g.x = 636;
    p_wpd->conf.acc_1g.y = 636;
    p_wpd->conf.acc_1g.z = 636;
    p_wpd->conf.volume = 0;
    p_wpd->conf.motor = 0;

    if (result != 0) {
        return;
    }

    if (!p_wpd->oldFw) {
        for (i = 0; i < 2; i++) {
            checkSum = 0;
            index = i * (11);
            for (j = index; j < index + 10; j++) {
                checkSum += p_buf[j];
            }
            checkSum = (u8)(checkSum + 0x55);

            if (checkSum == p_buf[index + 10]) {
                fn_802CC980((s32)"Dpd Setting is ok.\n");

                obj[0].x = (s16)((s16)((s16)(((u16)(p_buf[index])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & 0x30)) << 4)));
                obj[0].y =
                    (s16)(768 - 1 - (s16)((s16)(((u16)(p_buf[index + 1])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & 0xC0)) << 2)));
                obj[0].size = (u16)p_wpd->dpdDummyObjSize;
                obj[0].traceId = 0;

                obj[1].x = (s16)((s16)((s16)(((u16)(p_buf[index + 3])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & (u8)(0x30 >> 4))) << 8)));
                obj[1].y = (s16)(768 - 1 -
                                 (s16)((s16)(((u16)(p_buf[index + 4])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & (u8)(0xC0 >> 4))) << 6)));
                obj[1].size = (u16)p_wpd->dpdDummyObjSize;
                obj[1].traceId = 1;

                obj[2].x = (s16)((s16)((s16)(((u16)(p_buf[index + 5])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & 0x30)) << 4)));
                obj[2].y =
                    (s16)(768 - 1 - (s16)((s16)(((u16)(p_buf[index + 6])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & 0xC0)) << 2)));
                obj[2].size = (u16)p_wpd->dpdDummyObjSize;
                obj[2].traceId = 2;

                obj[3].x = (s16)((s16)((s16)(((u16)(p_buf[index + 8])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & (u8)(0x30 >> 4))) << 8)));
                obj[3].y = (s16)(768 - 1 -
                                 (s16)((s16)(((u16)(p_buf[index + 9])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & (u8)(0xC0 >> 4))) << 6)));
                obj[3].size = (u16)p_wpd->dpdDummyObjSize;
                obj[3].traceId = 3;

                for (j = 0; j < 4; j++) {
                    if ((obj[j].x < (s16)(1024 / 2)) && (obj[j].y < (s16)(768 / 2))) {
                        p_wpd->conf.obj[0].x = obj[j].x;
                        p_wpd->conf.obj[0].y = obj[j].y;
                        p_wpd->conf.obj[0].size = obj[j].size;
                        p_wpd->conf.obj[0].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x > (s16)(1024 / 2)) && (obj[j].y < (s16)(768 / 2))) {
                        p_wpd->conf.obj[1].x = obj[j].x;
                        p_wpd->conf.obj[1].y = obj[j].y;
                        p_wpd->conf.obj[1].size = obj[j].size;
                        p_wpd->conf.obj[1].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x > (s16)(1024 / 2)) && (obj[j].y > (s16)(768 / 2))) {
                        p_wpd->conf.obj[2].x = obj[j].x;
                        p_wpd->conf.obj[2].y = obj[j].y;
                        p_wpd->conf.obj[2].size = obj[j].size;
                        p_wpd->conf.obj[2].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x < (s16)(1024 / 2)) && (obj[j].y > (s16)(768 / 2))) {
                        p_wpd->conf.obj[3].x = obj[j].x;
                        p_wpd->conf.obj[3].y = obj[j].y;
                        p_wpd->conf.obj[3].size = obj[j].size;
                        p_wpd->conf.obj[3].traceId = obj[j].traceId;
                    }
                }

                break;
            } else {
                fn_802CC980((s32)"Dpd Setting is broken.\n");
            }
        }
    } else {
        fn_802CC980((s32)"Old Firmware uses default values because it has no Dpd Setting.\n");
    }

    difaveX = difaveY = 0.0f;
    for (i = 0; i < 4; i++) {
        x[i] = (f32)(p_wpd->conf.obj[i].x);
        y[i] = (f32)(p_wpd->conf.obj[i].y);
        difaveX += p_wpd->conf.obj[i].x - dummyObjX[i];
        difaveY += p_wpd->conf.obj[i].y - dummyObjY[i];

        fn_802CC980((s32)"x = %lf, y = %lf\n", x[i], y[i]);
    }

    difaveX = (f32)((f32)difaveX / (f32)4.0f);
    difaveY = (f32)((f32)difaveY / (f32)4.0f);
    deltaX = (f32)fn_80223C80((f32)((f32)((f32)126.5f + difaveX) / (f32)(1332.5f))) - (f32)fn_80223C80((f32)((f32)126.5f / 1332.5f));
    deltaY = (f32)fn_80223C80((f32)((f32)((f32)93.0f + difaveY) / (f32)(1337.4f))) - (f32)fn_80223C80((f32)((f32)93.0f / 1337.4f));
    lbl_804AA400[chan] = (f32)(-1.0f * (f32)fn_80224500(deltaX)) * 1332.5f;
    lbl_804AA410[chan] = (f32)(-1.0f * (f32)fn_80224500(deltaY)) * 1337.4f;

    fn_802CC980((s32)"difaveX = %lf, difaveY = %lf\n", difaveX, difaveY);
    fn_802CC980((s32)"deltaX  = %lf, deltaY  = %lf\n", deltaX, deltaY);
    fn_802CC980((s32)"_wpadCalibrationX = %lf, _wpadCalibrationY = %lf\n", lbl_804AA400[chan], lbl_804AA410[chan]);

    lbl_804AA420[chan] = lbl_804AA430[chan] = 0.0f;
    for (i = 0; i < 4; i++) {
        x[i] += lbl_804AA400[chan];
        y[i] += lbl_804AA410[chan];
        lbl_804AA420[chan] += x[i];
        lbl_804AA430[chan] += y[i];
    }

    lbl_804AA420[chan] = (f32)((f32)lbl_804AA420[chan] / (f32)4.0f);
    lbl_804AA430[chan] = (f32)((f32)lbl_804AA430[chan] / (f32)4.0f);
    fn_802CC980((s32)"centX  = %lf, centY  = %lf\n", lbl_804AA420[chan], lbl_804AA430[chan]);

    lbl_804AA440[chan] = 0.0f;
    for (i = 0; i < 4; i++) {
        ag[i] = (f32)fn_80223C80((f32)(y[i] - lbl_804AA430[chan]) / (f32)(x[i] - lbl_804AA420[chan]));
        ag_org[i] = (f32)fn_80223C80((f32)((f32)(dummyObjY[i]) - 383.5f) / (f32)((f32)(dummyObjX[i]) - 511.5f));

        lbl_804AA440[chan] += ag[i] - ag_org[i];
    }

    lbl_804AA440[chan] = (f32)((f32)lbl_804AA440[chan] / (f32)4.0f);
    fn_802CC980((s32)"_wpadRolag  = %lf\n", lbl_804AA440[chan]);

    for (i = 0; i < 2; i++) {
        checkSum = 0;

        index = i * (10);
        if (!p_wpd->oldFw) {
            index += 22;
        }

        for (j = index; j < index + 9; j++) {
            checkSum += p_buf[j];
        }
        checkSum = (u8)(checkSum + 0x55);
        if (checkSum == p_buf[index + 9]) {
            fn_802CC980((s32)"Acc is ok.\n");
            p_wpd->conf.acc_0g.x = (s16)((u16)(((u16)(p_buf[index + 0]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3]) >> 4) & 3));
            p_wpd->conf.acc_0g.y = (s16)((u16)(((u16)(p_buf[index + 1]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3]) >> 2) & 3));
            p_wpd->conf.acc_0g.z = (s16)((u16)(((u16)(p_buf[index + 2]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3])) & 3));
            p_wpd->conf.acc_1g.x = (s16)((u16)(((u16)(p_buf[index + 4]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7]) >> 4) & 3));
            p_wpd->conf.acc_1g.y = (s16)((u16)(((u16)(p_buf[index + 5]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7]) >> 2) & 3));
            p_wpd->conf.acc_1g.z = (s16)((u16)(((u16)(p_buf[index + 6]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7])) & 3));
            p_wpd->conf.volume = (u8)(p_buf[index + 8] & (u8)0x7F);
            p_wpd->conf.motor = (u8)(p_buf[index + 8] & (u8)0x80);
            break;
        } else {
            fn_802CC980((s32)"Acc is broken.\n");
        }
    }
    fn_802CC980((s32)"0G:  accX = %d,  accY = %d,  accZ = %d\n", p_wpd->conf.acc_0g.x, p_wpd->conf.acc_0g.y, p_wpd->conf.acc_0g.z);
    fn_802CC980((s32)"1G:  accX = %d,  accY = %d,  accZ = %d\n", p_wpd->conf.acc_1g.x, p_wpd->conf.acc_1g.y, p_wpd->conf.acc_1g.z);
    fn_802CC980((s32)"Volume: %d,   Motor: %d\n", p_wpd->conf.volume, p_wpd->conf.motor);
}
#pragma pop

#pragma push
#pragma cplusplus off
void fn_802C8070(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
                fn_802CC980((s32)"check sum error.\n");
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
                fn_802CC980((s32)"0G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", temp_r30->unk88E, temp_r30->unk890, temp_r30->unk892);
                fn_802CC980((s32)"1G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", temp_r30->unk894, temp_r30->unk896, temp_r30->unk898);
                fn_802CC980((s32)"FS:  X = %d,  X max = %d,  X min = %d\n", temp_r30->unk882, temp_r30->unk886, temp_r30->unk884);
                fn_802CC980((s32)"FS:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->unk888, temp_r30->unk88C, temp_r30->unk88A);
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
            fn_802CC980((s32)"CL:  X = %d,  X max = %d,  X min = %d\n", temp_r30->unk882, temp_r30->unk886, temp_r30->unk884);
            fn_802CC980((s32)"CL:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->unk888, temp_r30->unk88C, temp_r30->unk88A);
            fn_802CC980((s32)"CR:  X = %d,  X max = %d,  X min = %d\n", temp_r30->unk88E, temp_r30->unk892, temp_r30->unk890);
            fn_802CC980((s32)"CR:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->unk894, temp_r30->unk898, temp_r30->unk896);
            fn_802CC980((s32)"LR:  L = %d,  R = %d\n", (s16) temp_r30->unk89A, (s16) temp_r30->unk89B);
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
#pragma cplusplus off
void fn_802C85B0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_802C85B0(s32 arg0, s32 arg1) {
void fn_802CC980(s32,...);
s32 fn_802C7040(void*,s32,s32,s32,void (*)(s32,s32));
extern s32 __OSInIPL;
void WPADiCreateKey(s32);
void WPADiCreateKeyFor3rd(s32);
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
        fn_802CC980((s32)"devId: %d, subId: %d\n", temp_r29[0x5], temp_r29[0x0]);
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
        fn_802CC980((s32)"type : %d\n", *var_r29);
        fn_802CC980((s32)"mode : %d\n", *(lbl_80570398 + arg0));
        fn_802CC980((s32)"last : %d\n", temp_r28[0x990]);
        if (((s32) temp_r28[0x991] != 0) && ((u8) temp_r28[0x990] == (u8) *var_r29)) {
            if ((s32) temp_r28[0x911] != 0) {
                fn_802CC980((s32)"Keep calibration!\n");
                temp_r28[0x911] = 1U;
            }
        } else {
            fn_802CC980((s32)"Recalibration!\n");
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
                WPADiCreateKey(arg0);
            } else {
                temp_r28[0x98D] = 3;
                WPADiCreateKeyFor3rd(arg0);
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

#pragma cplusplus off
void fn_802C89F0(s32 chan, s32 result, s32 index);
#pragma cplusplus reset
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
#pragma cplusplus off
char * fn_802C8BA0(u32 arg0,s32 data);
#pragma cplusplus reset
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
#pragma dont_inline off
#pragma cplusplus off
void fn_802C8CD0(s32 chan,u8 *data,u8 *out);
#pragma cplusplus reset
typedef struct HidInfo { BOOL dpd, speaker, attach, lowBat, nearempty; u8 battery, led, protocol, firmware; } HidInfo;
typedef struct HidCB2 { u8 pad[0x838]; HidInfo infos; } HidCB2;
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
fn_802CC980((s32)"Received report 20\n");
level=OSDisableInterrupts();
if(!M2C_FIELD(p,s32*,0x8DC)) { OSRestoreInterrupts(level);return; }
((HidCB2*)p)->infos.attach = (BOOL)((data[3] & (u8)0x2) >> 1);
((HidCB2*)p)->infos.lowBat = (BOOL)(data[3] & (u8)0x1);
((HidCB2*)p)->infos.led = (u8)((data[3] & (u8)0xF0) >> 4);
((HidCB2*)p)->infos.protocol = (u8)((data[5] & (u8)0xF) >> 4);
((HidCB2*)p)->infos.firmware = (u8)(data[5] & (u8)0xF0);
((HidCB2*)p)->infos.nearempty = (u8)((data[1] & (u8)0x80) >> 7);
((HidCB2*)p)->infos.dpd = (BOOL)((data[3] & (u8)0x8) >> 3);
((HidCB2*)p)->infos.speaker = (BOOL)((data[3] & (u8)0x4) >> 2);
if(p[0x8C1]==3)p[0x84C]=p[0x98F];
else if(data[6]>=0x55U)p[0x84C]=4;
else if(data[6]>=0x44U)p[0x84C]=3;
else if(data[6]>=0x33U)p[0x84C]=2;
else if(data[6]>=3U)p[0x84C]=1;
else p[0x84C]=0;
if(M2C_FIELD(p,s32*,0x840)) {
 if(!old) {
 fn_802CC980((s32)"initialize attachment\n");
 lbl_80570390[chan]=0;
 callback=M2C_FIELD(p,void (**)(s32,s32),0x8A0);
 initExtension802C7420((u8)chan);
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
#pragma pop
#pragma opt_propagation off
#pragma cplusplus off
void fn_802C9010(s32 arg0,u8 *arg1,u8 *arg2);
#pragma cplusplus reset
void fn_802C9010(s32 arg0,u8 *arg1,u8 *arg2){
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 void fn_802CC980(s32,...);M2C_UNK memcpy(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void fn_802C7580(s32,s32);void fn_802C8070(s32,s32);void fn_802C85B0(s32,s32);void fn_802C89F0(s32,s32,s32);
 void **table;
 u8 *strings;
 s32 index;
 u8 *p;
 s32 level;
 u32 word;
 u16 high;
 u32 address;
 u16 low;
 u8 count;
 s16 offset;
 u8 *q;
 void (*callback)(s32,s32);
 index=(u8)arg0*4;
 strings=(u8*)lbl_804178C0;
 p=*(u8**)((u8*)lbl_804A6CD0+index);
 level=OSDisableInterrupts();
 if(arg1[3]&15){
 fn_802CC980((s32)"read error happens!\n");M2C_FIELD(p,s32*,0x97c)=-1;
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
 if(address>=low && (u16)address<=low+M2C_FIELD(p,u16*,0x980)){
 memcpy(M2C_FIELD(p,u8**,0x974)+offset,arg1+6,count);
 if(low+M2C_FIELD(p,u16*,0x980)==(u16)address+count){
 s32 error;
 fn_802CC980((s32)"base addr: %08x\n",M2C_FIELD(p,u32*,0x978));
 fn_802CC980((s32)"length   : %d\n",M2C_FIELD(p,u16*,0x980));
 error=M2C_FIELD(p,s32*,0x97c)<0?-3:0;
 fn_802CC980((s32)"i2c = %04x\n",high);
 fn_802CC980((s32)"enc = %d\n",p[0x98d]);
 if(high==0x4a4){
 fn_802CC980((s32)"Access to extension register.\n");
 if((u8)(p[0x98d]+0xfe)<=1){
 fn_802CC980((s32)"Decode!!!!\n");
 fn_802CC980((s32)"    len = %d, addr = %04x\n",count,low);
 WPADiDecode(arg0,M2C_FIELD(p,void**,0x974),count,low);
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
 }else fn_802CC980((s32)"received data is out of range!\n");
 q=*(u8**)((u8*)lbl_804A6CD0+index);
 memcpy(arg2,q+((u32)__cntlzw(q[0x8c8])>>5)*0x60+0xa0,0x60);
 M2C_FIELD(arg2,u16*,0)=(ReadButtons802C9010(arg1[1],arg1[2])&0x9f1f)|(M2C_FIELD(arg2,u16*,0)&0x6000);
 if(arg2[0x28]!=p[0x8c1]){arg2[0x28]=p[0x8c1];M2C_FIELD(arg2,s8*,0x29)=-4;}
 OSRestoreInterrupts(level);
}
#pragma opt_propagation reset

#pragma global_optimizer off
#pragma cplusplus off
void fn_802C9340(s32 arg0,u8 *arg1,u8 *arg2);
#pragma cplusplus reset
void fn_802C9340(s32 arg0,u8 *arg1,u8 *arg2) {
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);void fn_802CC980(s32,...);M2C_UNK memcpy(void*,void*,s32);
 u8 *strings=(u8*)lbl_804178C0;s32 index=(u8)arg0*4;u8 *p=*(u8**)((u8*)lbl_804A6CD0+index);s32 level;u8 *q;u8 id;u8 status;s32 error;u32 buttons;
 level=OSDisableInterrupts();fn_802CC980((s32)"Received ack!\n");
 q=*(u8**)((u8*)lbl_804A6CD0+index);memcpy(arg2,q+(q[0x8C8]==0)*0x60+0xA0,0x60);
 buttons=(u32)arg1[1]|((u32)arg1[2]<<8);
 buttons&=0x9F1F;
 M2C_FIELD(arg2,u16*,0)=buttons|(M2C_FIELD(arg2,u16*,0)&0x6000);
 if(arg2[0x28]!=p[0x8C1]){arg2[0x28]=p[0x8C1];M2C_FIELD(arg2,s8*,0x29)=-4;}
 status=arg1[4];id=arg1[3];error=(status==0)?0:-3;
 fn_802CC980((s32)"ack --> report ID = %02x, error code = %d\n",id,status);
 if(p[0x987]==id){
 if(M2C_FIELD(p,void(**)(s32,s32),0x89C)){M2C_FIELD(p,void(**)(s32,s32),0x89C)(arg0,error);M2C_FIELD(p,void**,0x89C)=0;}
 M2C_FIELD(p,s32*,0x8BC)=0;
 }else fn_802CC980((s32)"invalid ack!\n");
 OSRestoreInterrupts(level);
}


#pragma global_optimizer on
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void ApplyCalib802C9480(f32 *cal, s32 chan, void **outp) {
 extern const f32 lbl_80575308;
 f64 fn_80224434(f64); f64 fn_80224028(f64);
 f32 *c4=cal+16, *c0=cal+0, *c1=cal+4, *c2=cal+8, *c3=cal+12;
 u32 j;
 for(j=0;j<4;j++){
 s32 off=(u8)j*8;u8 *base=(u8*)*outp;u8 *q=base+off;s16 x=M2C_FIELD(q,s16*,8);
 if(x!=0 || M2C_FIELD(q,s16*,10)!=0x2ff) {
 u8 *p=base+off;
 f32 dx=(f32)x+c0[chan]-c2[chan];
 f32 tmp;
 f32 dy=(f32)M2C_FIELD(p,s16*,10)+c1[chan]-c3[chan];
 tmp=dy*(f32)fn_80224434(lbl_80575308*c4[chan]);
 M2C_FIELD(p,s16*,8)=(s16)(s32)(c2[chan]+(dx*(f32)fn_80224028(lbl_80575308*c4[chan])-tmp));
 tmp=dy*(f32)fn_80224028(lbl_80575308*c4[chan]);
 M2C_FIELD((u8*)*outp+off,s16*,10)=(s16)(s32)(c3[chan]+(dx*(f32)fn_80224434(lbl_80575308*c4[chan])+tmp));
 }
 }
}
#pragma pop
#pragma cplusplus off
typedef struct HidStatus { u16 button; s16 accX, accY, accZ; HidDPDObject obj[4]; u8 dev; s8 err; } HidStatus;
f64 fn_80224434(f64); f64 fn_80224028(f64);
void fn_802C9480(s32 chan, void **out, u32 mode, void *arg3, s32 len);
#pragma cplusplus reset
void fn_802C9480(s32 chan, void **out, u32 mode, void *arg3, s32 len) {
    HidStatus** p_status = (HidStatus**)out;
    u8* p_data = (u8*)arg3;
    u8 i;
    u8 x;
    u8 y;
    u8 xy;
    f32 a;
    f32 b;

    if (((u8*)lbl_804A6CD0[chan])[0x994]) {
        (*p_status)->err = -4;
        return;
    }

    if (mode == 3) {
        for (i = 0; i < 4; i++) {
            if (i * 3 + 2 < len) {
                x = *(p_data + i * 3);
                y = *(p_data + i * 3 + 1);
                xy = *(p_data + i * 3 + 2);

                (*p_status)->obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)xy & 0x30) << 4)));
                (*p_status)->obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)xy & 0xC0) << 2)));
                (*p_status)->obj[i].size = (u16)(((xy & 0xF) & 0xFF));
                (*p_status)->obj[i].size = (u8)((f32)((*p_status)->obj[i].size) * (f32)((*p_status)->obj[i].size) * 3.141592f);
                if ((*p_status)->obj[i].size == 0 || (*p_status)->obj[i].x == (s16)(1024 - 1) ||
                    (*p_status)->obj[i].y == (s16)(768 - 1)) {
                    (*p_status)->obj[i].x = (s16)0;
                    (*p_status)->obj[i].y = (s16)(768 - 1);
                    (*p_status)->obj[i].size = 0;
                }
                (*p_status)->obj[i].traceId = i;
            } else {
                (*p_status)->obj[i].x = (s16)0;
                (*p_status)->obj[i].y = (s16)(768 - 1);
                (*p_status)->obj[i].size = 0;
                (*p_status)->obj[i].traceId = i;
            }
        }
    } else if (mode == 1) {
        for (i = 0; i < 4; i++) {
            x = *(p_data + i * 3 - (i / 2));
            y = *(p_data + i * 3 - (i / 2) + 1);
            xy = *(p_data + (i / 2) * 5 + 2);

            if ((i % 2) == 0) {
                (*p_status)->obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)(xy & 0x30)) << 4)));
                (*p_status)->obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)(xy & 0xC0)) << 2)));
            } else {
                (*p_status)->obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)(xy & (u8)(0x30 >> 4))) << 8)));
                (*p_status)->obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)(xy & (u8)(0xC0 >> 4))) << 6)));
            }
            if ((*p_status)->obj[i].x == (s16)(1024 - 1) || (*p_status)->obj[i].y == (s16)(768 - 1)) {
                (*p_status)->obj[i].x = (s16)0;
                (*p_status)->obj[i].y = (s16)(768 - 1);
                (*p_status)->obj[i].size = 0;
            } else {
                (*p_status)->obj[i].size = 12;
            }
            (*p_status)->obj[i].traceId = i;
        }
    }

    for (i = 0; i < 4; i++) {
        if ((*p_status)->obj[i].x != 0 || (*p_status)->obj[i].y != (768 - 1)) {
            HidStatus* p_cur = *p_status;
            a = (((f32)(*p_status)->obj[i].x) + lbl_804AA400[chan] - lbl_804AA420[chan]);
            b = (((f32)p_cur->obj[i].y) + lbl_804AA410[chan] - lbl_804AA430[chan]);
            p_cur->obj[i].x =
                (s16)((f32)((f32)a * (f32)fn_80224028(-1.0f * lbl_804AA440[chan])) - (f32)((f32)b * (f32)fn_80224434(-1.0f * lbl_804AA440[chan])) + lbl_804AA420[chan]);
            (*p_status)->obj[i].y =
                (s16)((f32)((f32)a * (f32)fn_80224434(-1.0f * lbl_804AA440[chan])) + (f32)((f32)b * (f32)fn_80224028(-1.0f * lbl_804AA440[chan])) + lbl_804AA430[chan]);
        }
    }
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer on
#pragma cplusplus off
void fn_802C9920(s32 arg0,void **arg1,s32 arg2,void *arg3,s32 arg4);
#pragma cplusplus reset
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
M2C_FIELD((u8*)*arg1+a,s16*,12)=(s16)(3.141592f*((f32)(s8)v*(f32)(s8)v));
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
#pragma opt_lifetimes on
#pragma cplusplus off
void fn_802C9BA0(s32 chan, void **status, u8 format, void *data, s32 len);
#pragma cplusplus reset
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
      { u16 button; button = (u16)(d[4] * 256); button = (button & 0xFF00) | d[5]; ((ClStatus *)(*status))->button=button ^ 0xFFFF; }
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
#pragma cplusplus off
void fn_802CA070(s32 arg0, void **arg1, u8 arg2, void *arg3, s32 len);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_802CA230(u8 chan, u8 *data, void *out);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_802CA290(u8 chan, u8 *data, void *out);
#pragma cplusplus reset
void fn_802CA290(u8 chan, u8 *data, void *out) {
    void *p = lbl_804A6CD0[chan];
    void *q;
    M2C_FIELD(out, u16 *, 0) = (u16)((u16)(((u16)((u16)(data[1]) & 0xFF) | (u16)((u16)(data[2] << 8) & 0xFF00))) & (u16)0x9F1F);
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
#pragma cplusplus off
void fn_802CA3A0(u8 chan,u8 *data,void *arg2);
#pragma cplusplus reset
void fn_802CA3A0(u8 chan,u8 *data,void *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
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
 WPADiDecode(chan,data+3,8,0);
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
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,8)==0 && M2C_FIELD(arg2,s8*,0x29)==0)M2C_FIELD(arg2,s8*,0x29)=-7;
 }
}
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma cplusplus off
void fn_802CA6C0(u8 chan,u8 *data,void *arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_802CA810(u8 chan, u8 *data, u8 *out);
#pragma cplusplus reset
void fn_802CA810(u8 chan, u8 *data, u8 *out) {
    extern void *lbl_804A6CD0[];
    extern u8 lbl_804AA450[];
    extern const u8 lbl_803D7B60[];
    M2C_UNK memcpy(void *, void *, s32);
    s32 memcmp(void *, void *, s32);
    void WPADiDecode(s32, void *, u16, s32);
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
    WPADiDecode(chan, data + 3, 0x13, 0);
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
        if (memcmp(lbl_804AA450, (void *)lbl_803D7B60, 0x13) == 0 && M2C_FIELD(out, s8 *, 0x29) == 0) {
            M2C_FIELD(out, s8 *, 0x29) = -7;
        }
    }
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_802CA9F0(u8 chan,u8 *data,void *arg2);
#pragma cplusplus reset
void fn_802CA9F0(u8 chan,u8 *data,void *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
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
 WPADiDecode(chan,data+6,16,0);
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
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,16)==0 && M2C_FIELD(original,s8*,0x29)==0)M2C_FIELD(original,s8*,0x29)=-7;
 }
}
#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_802CAD90(u8 arg0,u8 *arg1,void *arg2);
#pragma cplusplus reset
void fn_802CAD90(u8 arg0,u8 *arg1,void *arg2) {
void fn_802C9480(s32,void**,u32,void*,s32);
void WPADiDecode(s32,void*,u16,s32);
M2C_UNK memcpy(void*,void*,s32);
s32 memcmp(void*,void*,s32);
void *sp8=arg2;
u8 *p=lbl_804A6CD0[(u8)arg0];
M2C_FIELD(arg2,u16*,0)=(u16)((u16)(((u16)((u16)(arg1[1]) & 0xFF) | (u16)((u16)(arg1[2] << 8) & 0xFF00))) & (u16)0x9F1F);
M2C_FIELD(sp8,s8*,0x29)=-4;
M2C_FIELD(sp8,u8*,0x28)=p[0x8C1];
M2C_FIELD(p,s32*,0x848)=(arg1[1]>>7)&1;
fn_802C9480(arg0,&sp8,p[0x8CB],(u8*)((s32)arg1+3),10);
memcpy(lbl_804AA450,arg1+13,9);
WPADiDecode(arg0,arg1+13,9,0);
if(M2C_FIELD(p,s32*,0x840) && memcmp(lbl_804AA450,(void*)lbl_803D7B60,9)==0 && M2C_FIELD(sp8,s8*,0x29)==0) M2C_FIELD(sp8,s8*,0x29)=-7;
}
#pragma pop
#pragma global_optimizer on
#pragma cplusplus off
void fn_802CAEA0(u8 chan,u8 *data,void *arg2);
#pragma cplusplus reset
void fn_802CAEA0(u8 chan,u8 *data,void *arg2) {
 void fn_802C9480(s32,void**,u32,void*,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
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
 WPADiDecode(chan,data+16,6,0);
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
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,6)==0 && M2C_FIELD(base,s8*,0x29)==0)M2C_FIELD(base,s8*,0x29)=-7;
 }
}
#pragma global_optimizer reset

#pragma cplusplus off
void fn_802CB250(s32 arg0,u8 *arg1,void *arg2);
#pragma cplusplus reset
void fn_802CB250(s32 arg0,u8 *arg1,void *arg2) {
 void fn_802CA070(s32,void**,u8,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void *sp8=arg2;
 u8 *p=lbl_804A6CD0[(u8)arg0];
 if(M2C_FIELD(p,u32*,0x8B8)==0xE) M2C_FIELD(arg2,s8*,0x29)=0;
 else M2C_FIELD(arg2,s8*,0x29)=-4;
 M2C_FIELD(arg2,u8*,0x28)=p[0x8C1];
 memcpy(lbl_804AA450,arg1+1,0x15);
 WPADiDecode(arg0,arg1+1,0x15,0);
 if(M2C_FIELD(p,s32*,0x840)) {
  if(p[0x8C1]==4) fn_802CA070(arg0,&sp8,(u8)M2C_FIELD(p,u32*,0x8B8),arg1+1,0x15);
  if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,0x15)==0 && M2C_FIELD(arg2,s8*,0x29)==0) M2C_FIELD(arg2,s8*,0x29)=-7;
 }
}

#pragma global_optimizer off
#pragma global_optimizer off
#pragma cplusplus off
void fn_802CB370(s32 arg0,u8 *arg1,s32 input);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_802CB530(s32 arg0,u8 *arg1,s32 input);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_802CB6E0(void);
#pragma cplusplus reset
void fn_802CB6E0(void) {

}

#pragma opt_strength_reduction off
void WPADiCreateKey(s32 arg0);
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
void WPADiCreateKeyFor3rd(s32 chan);
#pragma pop
void WPADiDecode(s32 chan,void *buffer,u16 length,s32 address);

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
    extern u8 _current_locale[72];
    while (*string != '\0') {
        s32 a, b;
        BOOL big;
        a = *string++;
        big = TRUE;
        if ((u32)a <= 0xFF) big = FALSE;
        if (!big) a = M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u8 **, 0x10)[a];
        b = *path++;
        big = TRUE;
        if ((u32)b <= 0xFF) big = FALSE;
        if (!big) b = M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u8 **, 0x10)[b];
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
extern u8 gki_cb[];
static inline s32 *TimerHdr802D6AB0(void) { return (s32 *)(gki_cb + 0x30000); }
#pragma scheduling 604
void GKI_start_timer(s32 arg0,s32 arg1,s32 arg2);
#define G(o) M2C_FIELD(gki_cb+0x30000,s32 *,o)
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
void uusb_ReadBulkDataCB(s16 arg0, void *arg1);
#pragma global_optimizer reset

void uusb_WriteCtrlDataCB(s32 arg0, s32 arg1);

#pragma dont_inline on
void uusb_WriteBulkDataCB(s32 arg0,s32 arg1);

#pragma global_optimizer off
void UUSB_Register(void *arg0);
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

