/* Functions from 0x8035CBC0 to 0x8035DB38, the SDK's AXVPB.c (voice parameter blocks; its .bss/.sbss start on 8-byte boundaries after AXSPB's) */
#include "common.h"
#include "revolution/ax.h"

extern u32 lbl_80435928[32];
extern u32 lbl_804359A8[6];

f64 sqrt(f32);

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

void DCInvalidateRange(void *arg0, u32 arg1);

M2C_UNK DCFlushRange(void *addr, s32 size);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

s32 __OSReadROM(void *arg0, s32 arg1, s32 arg2);

AXVPB *__AXGetStackHead(u32 priority);

void __AXPushCallbackStack(AXVPB *vpb);

s32 __AXGetCommandListCycles(void);

void __AXPushFreeStack(AXVPB *vpb);

void __AXDepopVoice(AXPB *pb);

extern AXPB *__AXPB;
extern AXITD *__AXITD;
extern AXVPB *__AXVPB;
extern AXPB __s_AXPB[AX_VOICE_MAX];
extern AXITD __s_AXITD[AX_VOICE_MAX];
extern AXVPB __s_AXVPB[AX_VOICE_MAX];

s32 __AXGetNumVoices(void) {
    extern s32 __AXNumVoices;
    return __AXNumVoices;
}

void __AXServiceVPB(AXVPB *arg0) {
M2C_UNK memcpy(void *,void *,s32);
extern s32 __AXNumVoices;
AXPB *dst,*src; u32 flags; u32 *p;
src=&arg0->pb;
__AXNumVoices++;
flags=arg0->sync;
dst=&__AXPB[arg0->index];
if(flags==0) { src->state=dst->state;
src->ve.currentVolume=dst->ve.currentVolume;
src->addr.currentAddressHi=dst->addr.currentAddressHi;
src->addr.currentAddressLo=dst->addr.currentAddressLo; return; }
if(flags&0x80000000) { memcpy(dst,src,0x140); return; }
if(flags&1) { dst->srcSelect=src->srcSelect;
dst->coefSelect=src->coefSelect; }
if(flags&2) { dst->mixerCtrl=src->mixerCtrl; }
if(flags&4) { dst->state=src->state; } else { src->state=dst->state; }
if(flags&8) { dst->type=src->type; }
if(flags&0x10) memcpy(&dst->mix,&src->mix,sizeof(AXPBMIX));
if(flags&0x40) { dst->itd.targetShiftL=src->itd.targetShiftL;
dst->itd.targetShiftR=src->itd.targetShiftR; } else if(flags&0x20) {
dst->itd.flag=src->itd.flag;
dst->itd.bufferHi=src->itd.bufferHi;
dst->itd.bufferLo=src->itd.bufferLo;
dst->itd.shiftL=src->itd.shiftL;
dst->itd.shiftR=src->itd.shiftR;
dst->itd.targetShiftL=src->itd.targetShiftL;
dst->itd.targetShiftR=src->itd.targetShiftR;
p=arg0->itdBuffer;
p[0]=0;
p[1]=0;
p[2]=0;
p[3]=0;
p[4]=0;
p[5]=0;
p[6]=0;
p[7]=0;
p[8]=0;
p[9]=0;
p[10]=0;
p[11]=0;
p[12]=0;
p[13]=0;
p[14]=0;
p[15]=0;
}
if(flags&0x80) memcpy(&dst->dpop,&src->dpop,sizeof(AXPBDPOP));
if(flags&0x200) { src->ve.currentVolume=dst->ve.currentVolume; dst->ve.currentDelta=src->ve.currentDelta; }
else if(flags&0x100) { dst->ve.currentVolume=src->ve.currentVolume; dst->ve.currentDelta=src->ve.currentDelta; }
if(flags&0x7800) {
if(flags&0x800) { dst->addr.loopFlag=src->addr.loopFlag; }
if(flags&0x1000) { *(u32 *)&dst->addr.loopAddressHi=*(u32 *)&src->addr.loopAddressHi; }
if(flags&0x2000) { *(u32 *)&dst->addr.endAddressHi=*(u32 *)&src->addr.endAddressHi; }
if(flags&0x4000) { *(u32 *)&dst->addr.currentAddressHi=*(u32 *)&src->addr.currentAddressHi; } else { *(u32 *)&src->addr.currentAddressHi=*(u32 *)&dst->addr.currentAddressHi; }
} else if(flags&0x400) { *(u32 *)&dst->addr.loopFlag=*(u32 *)&src->addr.loopFlag;
*(u32 *)&dst->addr.loopAddressHi=*(u32 *)&src->addr.loopAddressHi;
*(u32 *)&dst->addr.endAddressHi=*(u32 *)&src->addr.endAddressHi;
*(u32 *)&dst->addr.currentAddressHi=*(u32 *)&src->addr.currentAddressHi; }
else { src->addr.currentAddressHi=dst->addr.currentAddressHi;
src->addr.currentAddressLo=dst->addr.currentAddressLo; }
if(flags&0x8000) { *(u32 *)&dst->adpcm.a[0][0]=*(u32 *)&src->adpcm.a[0][0];
*(u32 *)&dst->adpcm.a[1][0]=*(u32 *)&src->adpcm.a[1][0];
*(u32 *)&dst->adpcm.a[2][0]=*(u32 *)&src->adpcm.a[2][0];
*(u32 *)&dst->adpcm.a[3][0]=*(u32 *)&src->adpcm.a[3][0];
*(u32 *)&dst->adpcm.a[4][0]=*(u32 *)&src->adpcm.a[4][0];
*(u32 *)&dst->adpcm.a[5][0]=*(u32 *)&src->adpcm.a[5][0];
*(u32 *)&dst->adpcm.a[6][0]=*(u32 *)&src->adpcm.a[6][0];
*(u32 *)&dst->adpcm.a[7][0]=*(u32 *)&src->adpcm.a[7][0];
*(u32 *)&dst->adpcm.gain=*(u32 *)&src->adpcm.gain;
*(u32 *)&dst->adpcm.yn1=*(u32 *)&src->adpcm.yn1; }
if(flags&0x20000) { dst->src.ratioHi=src->src.ratioHi;
dst->src.ratioLo=src->src.ratioLo; } else if(flags&0x10000) { dst->src.ratioHi=src->src.ratioHi;
dst->src.ratioLo=src->src.ratioLo;
dst->src.currentAddressFrac=src->src.currentAddressFrac;
dst->src.last_samples[0]=src->src.last_samples[0];
dst->src.last_samples[1]=src->src.last_samples[1];
dst->src.last_samples[2]=src->src.last_samples[2];
dst->src.last_samples[3]=src->src.last_samples[3]; }
if(flags&0x40000) { dst->adpcmLoop.loop_pred_scale=src->adpcmLoop.loop_pred_scale;
dst->adpcmLoop.loop_yn1=src->adpcmLoop.loop_yn1;
dst->adpcmLoop.loop_yn2=src->adpcmLoop.loop_yn2; }
if(flags&0x100000) { dst->lpf.a0=src->lpf.a0;
dst->lpf.b0=src->lpf.b0; } else if(flags&0x80000) { dst->lpf.on=src->lpf.on;
dst->lpf.yn1=src->lpf.yn1;
dst->lpf.a0=src->lpf.a0;
dst->lpf.b0=src->lpf.b0; }
if(flags&0x400000) { dst->biquad.b0=src->biquad.b0;
dst->biquad.b1=src->biquad.b1;
dst->biquad.b2=src->biquad.b2;
dst->biquad.a1=src->biquad.a1;
dst->biquad.a2=src->biquad.a2; } else if(flags&0x200000) { dst->biquad.on=src->biquad.on;
dst->biquad.xn1=src->biquad.xn1;
dst->biquad.xn2=src->biquad.xn2;
dst->biquad.yn1=src->biquad.yn1;
dst->biquad.yn2=src->biquad.yn2;
dst->biquad.b0=src->biquad.b0;
dst->biquad.b1=src->biquad.b1;
dst->biquad.b2=src->biquad.b2;
dst->biquad.a1=src->biquad.a1;
dst->biquad.a2=src->biquad.a2; }
if(flags&0x800000) { dst->remote=src->remote; }
if(flags&0x1000000) { dst->rmtMixerCtrl=src->rmtMixerCtrl; }
if(flags&0x2000000) memcpy(&dst->rmtMix,&src->rmtMix,sizeof(AXPBRMTMIX));
if(flags&0x4000000) memcpy(&dst->rmtDpop,&src->rmtDpop,sizeof(AXPBRMTDPOP));
if(flags&0x8000000) memcpy(&dst->rmtSrc,&src->rmtSrc,sizeof(AXPBRMTSRC));
if(flags&0x20000000) { dst->rmtIIR.lpf.a0=src->rmtIIR.lpf.a0;
dst->rmtIIR.lpf.b0=src->rmtIIR.lpf.b0; return; }
if(flags&0x40000000) { dst->rmtIIR.biquad.b0=src->rmtIIR.biquad.b0;
dst->rmtIIR.biquad.b1=src->rmtIIR.biquad.b1;
dst->rmtIIR.biquad.b2=src->rmtIIR.biquad.b2;
dst->rmtIIR.biquad.a1=src->rmtIIR.biquad.a1;
dst->rmtIIR.biquad.a2=src->rmtIIR.biquad.a2; return; }
if(flags&0x10000000) { dst->rmtIIR.lpf.on=src->rmtIIR.lpf.on;
dst->rmtIIR.lpf.yn1=src->rmtIIR.lpf.yn1;
dst->rmtIIR.lpf.a0=src->rmtIIR.lpf.a0;
dst->rmtIIR.lpf.b0=src->rmtIIR.lpf.b0;
dst->rmtIIR.biquad.yn2=src->rmtIIR.biquad.yn2;
dst->rmtIIR.biquad.b0=src->rmtIIR.biquad.b0;
dst->rmtIIR.biquad.b1=src->rmtIIR.biquad.b1;
dst->rmtIIR.biquad.b2=src->rmtIIR.biquad.b2;
dst->rmtIIR.biquad.a1=src->rmtIIR.biquad.a1;
dst->rmtIIR.biquad.a2=src->rmtIIR.biquad.a2; }
}

#pragma global_optimizer off

void __AXSyncPBs(s32 arg0) {
extern s32 __AXMaxVoices;
extern s32 __AXNumVoices;
extern s32 __AXRecDspCycles;
extern s32 __AXMaxDspCycles;
M2C_UNK DCFlushRange(void*,s32);
void DCInvalidateRange(void*,u32);
u32 cycles;
s32 priority;
AXVPB *voice;
AXPB *other;
AXVPB *p;
u16 mode;
u32 extra,ratio,flags;
u16 flags2,mode2;
u32 initial,total,costA,costB,costC;
__AXNumVoices=0;
DCInvalidateRange(__AXPB,__AXMaxVoices*0x140);
DCInvalidateRange(__AXITD,__AXMaxVoices<<6);
initial=__AXGetCommandListCycles();initial+=__AXMaxVoices*0x258;
total=initial+arg0;
cycles=total+0x20;
priority=31;
do{
voice=__AXGetStackHead(priority);
while(voice){
if(voice->pb.itd.flag==1)cycles+=0x81;
if(voice->depop)__AXDepopVoice(&__AXPB[voice->index]);
if(voice->pb.state==1){
cycles+=0x183;
if(voice->pb.lpf.on)cycles+=0x135;
if(voice->pb.biquad.on)cycles+=0x400;
if(voice->pb.itd.flag==1)cycles+=0x1B;
mode=voice->pb.srcSelect;
ratio=((u32)voice->pb.src.ratioHi<<16)|voice->pb.src.ratioLo;
if(mode==0)extra=(((ratio<<9)+0x8000)>>16)+0x619;
else {extra=0x25D;if(mode==1)extra=(((ratio<<9)+0x8000)>>16)+0x5BA;}
cycles+=extra;
flags=voice->pb.mixerCtrl;
cycles=cycles+lbl_80435928[(flags>>26)&31]+(lbl_80435928[(flags>>21)&31]+(lbl_80435928[flags&31]+lbl_80435928[(flags>>16)&31]));
if(voice->pb.remote==1){
cycles+=0x265;
mode2=voice->pb.rmtIIR.lpf.on;
if(mode2==1)cycles+=0x76;else if(mode2==2)cycles+=0x342;
flags2=voice->pb.rmtMixerCtrl;
costA=lbl_804359A8[(flags2>>14)&3];costB=lbl_804359A8[(flags2>>12)&3];costC=lbl_804359A8[(flags2>>10)&3];
cycles=((costA+costB)+(cycles+costC))+(lbl_804359A8[(flags2>>8)&3]+lbl_804359A8[(flags2>>6)&3]+(lbl_804359A8[(flags2>>4)&3]+(lbl_804359A8[flags2&3]+lbl_804359A8[(flags2>>2)&3])));
}
if((u32)__AXMaxDspCycles>cycles)__AXServiceVPB(voice);
else{
other=&__AXPB[voice->index];
if(other->state==1)__AXDepopVoice(other);
voice->pb.state=0;other->state=0;__AXPushCallbackStack(voice);
}
}else __AXServiceVPB(voice);
voice->sync=0;voice->depop=0;
voice=voice->next;
}
}while(--priority);
__AXRecDspCycles=cycles;
p=__AXGetStackHead(0);
while(p){
if(p->depop)__AXDepopVoice(&__AXPB[p->index]);
p->depop=0;
__AXPB[p->index].state=0;
p=p->next;
}
DCFlushRange(__AXPB,__AXMaxVoices*0x140);
DCFlushRange(__AXITD,__AXMaxVoices<<6);
}
#pragma global_optimizer reset

AXPB *__AXGetPBs(void) {
    return __AXPB;
}

void __AXSetPBDefault(AXVPB *arg0) {
    arg0->pb.state = 0;
    arg0->pb.itd.flag = 0;
    arg0->sync = 0x18A80024;
    arg0->pb.lpf.on = 0;
    arg0->pb.biquad.on = 0;
    arg0->pb.remote = 0;
    arg0->pb.rmtIIR.lpf.on = 0;
    arg0->pb.rmtSrc.currentAddressFrac = 0;
    arg0->pb.rmtSrc.last_samples[0] = 0;
    arg0->pb.rmtSrc.last_samples[1] = 0;
    arg0->pb.rmtSrc.last_samples[2] = 0;
    arg0->pb.rmtSrc.last_samples[3] = 0;
}

void __AXVPBInit(void) {
    extern s32 __AXMaxVoices;
    void __AXVPBInitCommon(void);

    __AXMaxVoices = 0x60;
    __AXPB = __s_AXPB;
    __AXITD = __s_AXITD;
    __AXVPB = __s_AXVPB;
    __AXVPBInitCommon();
}

void __AXVPBInitCommon(void);

void __AXVPBInitCommon(void) {
extern s32 __AXMaxVoices;
extern s32 __AXRecDspCycles;
extern s32 __AXMaxDspCycles;
M2C_UNK DCFlushRange(void *,s32);
u32 n;
u32 *p;
AXVPB *voice;
AXPB *a;
AXITD *b;
u32 addr,high;
u32 i;
__AXMaxDspCycles=*(u32*)0x800000F8/667;
__AXRecDspCycles=0;
p=(u32*)__AXPB;
for(n=__AXMaxVoices*0x50;n!=0;n--) *p++=0;
p=(u32*)__AXITD;
for(n=__AXMaxVoices*0x10;n!=0;n--) *p++=0;
p=(u32*)__AXVPB;
for(n=__AXMaxVoices*0x5A;n!=0;n--) *p++=0;
for(i=0;i<(u32)__AXMaxVoices;i++){
a=&__AXPB[i];
b=&__AXITD[i];
voice=&__AXVPB[i];
voice->index=i;
voice->itdBuffer=b;
voice->pb.state=0;
voice->pb.itd.flag=0;
voice->sync=0x18A80024;
voice->pb.lpf.on=0;
voice->pb.biquad.on=0;
voice->pb.remote=0;
voice->pb.rmtIIR.lpf.on=0;
voice->pb.rmtSrc.currentAddressFrac=0;
voice->pb.rmtSrc.last_samples[0]=0;
voice->pb.rmtSrc.last_samples[1]=0;
voice->pb.rmtSrc.last_samples[2]=0;
voice->pb.rmtSrc.last_samples[3]=0;
if(i==(u32)__AXMaxVoices-1){
a->nextLo=0;a->nextHi=0;voice->pb.nextLo=0;voice->pb.nextHi=0;
}else{
addr=(u32)(a+1);
high=addr>>16;
voice->pb.nextHi=high;
voice->pb.nextLo=addr;
a->nextHi=high;
a->nextLo=addr;
}
voice->pb.currHi=(u32)a>>16;
voice->pb.currLo=(u32)a;
a->currHi=(u32)a>>16;
a->currLo=(u32)a;
voice->pb.itd.bufferHi=(u32)b>>16;
voice->pb.itd.bufferLo=(u32)b;
a->itd.bufferHi=(u32)b>>16;
a->itd.bufferLo=(u32)b;
voice->priority=1;
__AXPushFreeStack(voice);
}
DCFlushRange((void*)__AXPB,__AXMaxVoices*0x140);
}

void __AXVPBQuit(void) {
    extern s32 __AXMaxVoices;
    __AXPB = NULL;
    __AXITD = NULL;
    __AXVPB = NULL;
    __AXMaxVoices = 0;
}

void AXSetVoiceSrcType(AXVPB *arg0, u32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    switch (arg1) {
    case 0:
        arg0->pb.srcSelect = 2;
        break;
    case 1:
        arg0->pb.srcSelect = 1;
        break;
    case 2:
        arg0->pb.srcSelect = 0;
        arg0->pb.coefSelect = 0;
        break;
    case 3:
        arg0->pb.srcSelect = 0;
        arg0->pb.coefSelect = 1;
        break;
    case 4:
        arg0->pb.srcSelect = 0;
        arg0->pb.coefSelect = 2;
        break;
    }
    arg0->sync |= 1;
    OSRestoreInterrupts(level);
}

void AXSetVoiceState(AXVPB *arg0, u16 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    if (arg0->pb.state == arg1) {
        OSRestoreInterrupts(level);
        return;
    }
    arg0->pb.state = arg1;
    arg0->sync |= 4;
    if (arg1 == 0) {
        arg0->depop = 1;
    }
    OSRestoreInterrupts(level);
}

void AXSetVoiceAddr(AXVPB *vpb, AXPBADDR *addr) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    s32 enabled = OSDisableInterrupts();

    u32 *dst = (u32 *)&vpb->pb.addr;
    const u32 *src = (u32 *)addr;

    *dst = *src;
    dst++;
    src++;

    *dst = *src;
    dst++;
    src++;

    *dst = *src;
    dst++;
    src++;

    *dst = *src;

    switch (addr->format) {
    case AX_SAMPLE_FORMAT_PCM_S16:
        dst++;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0x08000000;
        *dst = 0;
        break;
    case AX_SAMPLE_FORMAT_PCM_S8:
        dst++;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0x01000000;
        *dst = 0;
        break;
    }

    vpb->sync = (vpb->sync & ~(AX_PBSYNC_LOOP_FLAG | AX_PBSYNC_LOOP_ADDR | AX_PBSYNC_END_ADDR | AX_PBSYNC_CURR_ADDR)) | AX_PBSYNC_ADDR | AX_PBSYNC_ADPCM;
    OSRestoreInterrupts(enabled);
}

void AXSetVoiceSrc(AXVPB *arg0, AXPBSRC *arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    arg0->pb.src.ratioHi = arg1->ratioHi;
    arg0->pb.src.ratioLo = arg1->ratioLo;
    arg0->pb.src.currentAddressFrac = arg1->currentAddressFrac;
    arg0->pb.src.last_samples[0] = arg1->last_samples[0];
    arg0->pb.src.last_samples[1] = arg1->last_samples[1];
    arg0->pb.src.last_samples[2] = arg1->last_samples[2];
    arg0->pb.src.last_samples[3] = arg1->last_samples[3];
    arg0->sync = (arg0->sync & ~0x20000) | 0x10000;
    OSRestoreInterrupts(level);
}

#pragma fp_contract off

void AXGetLpfCoefs(u32 arg0, s16 *arg1, s16 *arg2) {
    f64 cos(f32);
    f64 sqrt(f32);

    f32 temp_f2;
    f32 temp_f31;
    s16 temp_r0;

    temp_f31 = 2.0f - (f32) cos((6.28318548f * (f32) arg0) / 32000.0f);
    temp_f2 = -((f32) sqrt((temp_f31 * temp_f31) - 1.0f) - temp_f31);
    temp_r0 = (s16) (32768.0f * temp_f2);
    *arg2 = temp_r0;
    *arg1 = 0x7FFF - (u16) temp_r0;
}

void AXSetMaxDspCycles(s32 arg0) {
    extern s32 __AXMaxDspCycles;
    __AXMaxDspCycles = arg0;
}

void AXSetVoiceRmtOn(AXVPB *arg0, s16 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;

    level = OSDisableInterrupts();
    arg0->pb.remote = arg1;
    arg0->sync |= 0x800000;
    OSRestoreInterrupts(level);
}

s32 AXGetMaxVoices(void) {
    extern s32 __AXMaxVoices;
    return __AXMaxVoices;
}

#pragma force_active on
AXPB __s_AXPB[AX_VOICE_MAX] = {0};  /* 0x804FB700 */
AXITD __s_AXITD[AX_VOICE_MAX] = {0};  /* 0x80502F00 */
AXVPB __s_AXVPB[AX_VOICE_MAX] = {0};  /* 0x80504700 */

AXPB *__AXPB = NULL;  /* 0x80570948 */
AXITD *__AXITD = NULL;  /* 0x8057094C */
AXVPB *__AXVPB = NULL;  /* 0x80570950 */
s32 __AXMaxVoices = 0;  /* 0x80570954 */
s32 __AXNumVoices = 0;  /* 0x80570958 */
s32 __AXRecDspCycles = 0;  /* 0x8057095C */
s32 __AXMaxDspCycles = 0;  /* 0x80570960 */
