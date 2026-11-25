/* Functions from 0x8029D120 to 0x8029EFE0, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "nw4r/snd_SoundThread.h"
#pragma cplusplus on /* the track parameter flags are C++ bools (stores of comparisons) */
#include "nw4r/snd_SeqPlayer.h"
#pragma cplusplus reset
#include "nw4r/snd_MmlSeqTrackAllocator.h"
#include "nw4r/snd_PlayerHeap.h"
#include "nw4r/snd_RemoteSpeaker.h"

static inline s16 *SeqCommandRegister(SeqPlayer *snd, MmlSeqTrack *obj, s32 index) {
u16 *GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void*,s32);
s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);
if(index<32)return (s16*)GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(snd,index);
if(index<48)return (s16*)GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(obj,index-32);
return 0;
}

extern u8 lbl_80570190;
u8 lbl_80570190 = 0; /* .sbss: the MmlParser's debug-print switch */
extern char lbl_8056F5B8[2];
extern char lbl_8056F5BC[2];
extern char lbl_8056F5C0[8];
char lbl_80415A08[] = "#%08x[%d]: printvar %sVAR_%d(%d) = %d\n";
#pragma cplusplus on
/* nw4r::snd::detail::MmlParser: its vtable is CommandProc, NoteOnCommandProc */
struct MmlParser {
#ifdef TARGET_PC
 void *swv_vt_MmlParser; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void command(MmlSeqTrack *a0, s32 a1, s32 a2, s32 a3) const { return SWV_VFN(swv_vt_MmlParser, 0x8, void (*)(void *, MmlSeqTrack *, s32, s32, s32))((void *)this, a0, a1, a2, a3); }
 void note(MmlSeqTrack *a0, s32 a1, s32 a2, s32 a3, s32 a4) const { return SWV_VFN(swv_vt_MmlParser, 0xC, void (*)(void *, MmlSeqTrack *, s32, s32, s32, s32))((void *)this, a0, a1, a2, a3, a4); }
 s32 slot2() { return SWV_VFN(swv_vt_MmlParser, 0x10, s32 (*)(void *))((void *)this); }
#else
 virtual void command(MmlSeqTrack *, s32, s32, s32) const;
 virtual void note(MmlSeqTrack *, s32, s32, s32, s32) const;
 virtual s32 slot2();
#endif
};




struct FxObj {
#ifdef TARGET_PC
    void *swv_vt_FxObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void destroy(s32 a0) { return SWV_VFN(swv_vt_FxObj, 0x8, void (*)(void *, s32))((void *)this, a0); }
    void slot1() { return SWV_VFN(swv_vt_FxObj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_FxObj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_FxObj, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_FxObj, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_FxObj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_FxObj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_FxObj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_FxObj, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_FxObj, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_FxObj, 0x30, void (*)(void *))((void *)this); }
    void slot11() { return SWV_VFN(swv_vt_FxObj, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_FxObj, 0x38, void (*)(void *))((void *)this); }
    void slot13() { return SWV_VFN(swv_vt_FxObj, 0x3C, void (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_FxObj, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_FxObj, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_FxObj, 0x48, void (*)(void *))((void *)this); }
#else
    virtual void destroy(s32 flag);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
#endif
};

extern "C" void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(PoolImpl *, void *);


extern "C" void * GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);

typedef void Ret8029B690;
#pragma cplusplus off

s32 CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(PoolImpl *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 CountImpl__Q44nw4r3snd6detail8PoolImplCFv(PoolImpl *arg0);

void * AllocImpl__Q44nw4r3snd6detail8PoolImplFv(PoolImpl *arg0);

#ifdef TARGET_PC
void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(void *arg0);

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(void *arg0) {
    void Update__Q44nw4r3snd6detail9SeqPlayerFv(void *arg0);
    Update__Q44nw4r3snd6detail9SeqPlayerFv(arg0);
}
#else
void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(void);

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(void) {
    void Update__Q44nw4r3snd6detail9SeqPlayerFv();
    Update__Q44nw4r3snd6detail9SeqPlayerFv();
}
#endif

#pragma cplusplus on
extern "C" M2C_UNK OnShutdownSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(s32 arg0) {
    return ((MmlParser *)arg0)->slot2();
}
#pragma cplusplus reset
void InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32 arg0);
void InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32 arg0) {

}

void OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv(void);

void OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv(void) {

}

u8 IsPause__Q44nw4r3snd6detail9SeqPlayerCFv(const SeqPlayer *arg0);

u8 IsPause__Q44nw4r3snd6detail9SeqPlayerCFv(const SeqPlayer *arg0) {
    return arg0->mPauseFlag;
}

u8 IsStarted__Q44nw4r3snd6detail9SeqPlayerCFv(const SeqPlayer *arg0);

u8 IsStarted__Q44nw4r3snd6detail9SeqPlayerCFv(const SeqPlayer *arg0) {
    return arg0->mStartedFlag;
}

u8 IsActive__Q44nw4r3snd6detail9SeqPlayerCFv(const SeqPlayer *arg0);

u8 IsActive__Q44nw4r3snd6detail9SeqPlayerCFv(const SeqPlayer *arg0) {
    return arg0->mActiveFlag;
}

#pragma dont_inline on
void fn_8029D190(s32 arg0);

void fn_8029D190(s32 arg0) {
    InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(arg0 - offsetof(SeqPlayer, mDisposeCallback));
}

#ifdef TARGET_PC
void fn_8029D1A0(s32 arg0, u32 arg1, u32 arg2);

void fn_8029D1A0(s32 arg0, u32 arg1, u32 arg2) { /* PC: thunk, r4/r5 (start, end) pass through */
    M2C_UNK InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32, u32, u32);
    InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(arg0 - offsetof(SeqPlayer, mDisposeCallback), arg1, arg2);
}
#else
void fn_8029D1A0(s32 arg0);

void fn_8029D1A0(s32 arg0) {
    M2C_UNK InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32);
    InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(arg0 - offsetof(SeqPlayer, mDisposeCallback));
}
#endif

void fn_8029D1B0(s32 arg0);

void fn_8029D1B0(s32 arg0) {
  
    OnShutdownSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(arg0 - offsetof(SeqPlayer, mPlayerCallback));
}

void fn_8029D1C0(s32 arg0);

void fn_8029D1C0(s32 arg0) {
#ifdef TARGET_PC
    OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv((void *)(arg0 - offsetof(SeqPlayer, mPlayerCallback)));
#else
    void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv();
    OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(arg0 - offsetof(SeqPlayer, mPlayerCallback));
#endif
}

s32 ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(const struct MmlParser *, const u8 **, SeqPlayer *, SeqTrack *, s32);

#pragma cplusplus on
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 Parse__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackb(const MmlParser *parser, MmlSeqTrack *track, s32 arg2) {
 SeqPlayer *bank = track->base.mSeqPlayer;
 s32 mode=0, type, override=0, active=1;
 u32 cmd = *track->base.mParserTrackParam.currentAddr++;
 s32 value,note,pitch; s32 velocity; s32 b,a;
 u8 byte;
s32 v81,vE; u32 last,w;
 b = arg2;
 
 if(cmd==0xA2) {active=track->base.mParserTrackParam.cmpFlag!=0; cmd=*track->base.mParserTrackParam.currentAddr++;}
 if(cmd==0xA3){mode=2; cmd=*track->base.mParserTrackParam.currentAddr++;} else if(cmd==0xA4){mode=4; cmd=*track->base.mParserTrackParam.currentAddr++;} else if(cmd==0xA5){mode=5; cmd=*track->base.mParserTrackParam.currentAddr++;}
 if(cmd==0xA0){type=4; override=1; cmd=*track->base.mParserTrackParam.currentAddr++;}
 else if(cmd==0xA1){type=5; override=1; cmd=*track->base.mParserTrackParam.currentAddr++;}
 if(!(cmd&0x80)){
 a=*track->base.mParserTrackParam.currentAddr++;
 velocity=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,override?type:3);
 note=cmd+track->base.mParserTrackParam.transpose;
 if(!active)return 0;
 pitch=note>127?127:note<0?0:note;
 if(!track->base.mParserTrackParam.muteFlag&&b)
 parser->note(track,pitch,a,velocity>0?velocity:-1,track->base.mParserTrackParam.tieFlag);
 if(track->base.mParserTrackParam.noteWaitFlag){track->base.mParserTrackParam.wait=velocity;if(velocity==0)track->base.mParserTrackParam.noteFinishWait=1;}
 } else {
 velocity=0;b=0;
 {
if((u32)(cmd&0xF0)==0x80)goto case_3_0x80; /* goto ladder: a switch compiles to a different compare sequence */
if((u32)(cmd&0xF0)==0xB0)goto case_3_0xB0;
if((u32)(cmd&0xF0)==0xC0)goto case_3_0xC0;
if((u32)(cmd&0xF0)==0xD0)goto case_3_0xD0;
if((u32)(cmd&0xF0)==0x90)goto case_3_0x90;
if((u32)(cmd&0xF0)==0xE0)goto case_3_0xE0;
if((u32)(cmd&0xF0)==0xF0)goto case_3_0xF0;
goto end_3;

 case_3_0x80:
 {
switch ((u32)(cmd)) {
default: goto end_0;

 case 0x80:
 value=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,override?type:3);
 if(active)track->base.mParserTrackParam.wait=value;goto end_0;
 case 0x81:
 v81=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,override?type:3);
 if(active)parser->command(track,cmd,v81,0);goto end_0;
 case 0x88:
 velocity=*track->base.mParserTrackParam.currentAddr++;
 w=(*track->base.mParserTrackParam.currentAddr++<<8)|*track->base.mParserTrackParam.currentAddr++;
 last=*track->base.mParserTrackParam.currentAddr++;
 w<<=8; w|=last;
 if(active)parser->command(track,cmd,velocity,w);goto end_0;
 case 0x89:
 velocity=(*track->base.mParserTrackParam.currentAddr++<<8)|*track->base.mParserTrackParam.currentAddr++;
 last=*track->base.mParserTrackParam.currentAddr++;
 velocity<<=8; velocity|=last;
 if(active)parser->command(track,cmd,velocity,0);goto end_0;
 case 0x8A:
 velocity=(*track->base.mParserTrackParam.currentAddr++<<8)|*track->base.mParserTrackParam.currentAddr++;
 last=*track->base.mParserTrackParam.currentAddr++;
 velocity<<=8; velocity|=last;
 if(active)parser->command(track,cmd,velocity,0);goto end_0;
 
end_0:;
}
}goto end_3;
 case_3_0xB0:case_3_0xC0:case_3_0xD0:
 a=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,override?type:1);
 if(mode)b=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,mode);
 if(active) { byte=(u8)a; parser->command(track,cmd,(u32)(cmd-0xC3)<=1?*(const s8 *)&byte:(u8)a,b); }
 goto end_3;
 case_3_0x90:if(active)parser->command(track,cmd,0,0);goto end_3;
 case_3_0xE0:
 vE=(s16)ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,override?type:2);
 if(active)parser->command(track,cmd,vE,0);goto end_3;
 case_3_0xF0:
 {
switch ((u32)(cmd)) {
default: goto default_2;

 case 0xFE:track->base.mParserTrackParam.currentAddr+=2;goto end_2;
 case 0xFF:if(active)return 1;goto end_2;
 case 0xF0:
 a=*track->base.mParserTrackParam.currentAddr++;
 {
if((u32)(a&0xF0)==0xE0)goto case_1_0xE0; /* goto ladder: a switch compiles to a different compare sequence */
if((u32)(a&0xF0)==0x80)goto case_1_0x80;
if((u32)(a&0xF0)==0x90)goto case_1_0x90;
goto end_1;

 case_1_0xE0:
 velocity=(u16)ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,override?type:2);
 if(active)parser->command(track,(cmd<<8)+a,velocity,0);goto end_1;
 case_1_0x80:case_1_0x90:
 velocity=*track->base.mParserTrackParam.currentAddr++;
 b=(s16)ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(parser,&track->base.mParserTrackParam.currentAddr,bank,&track->base,override?type:2);
 if(active)parser->command(track,(cmd<<8)+a,velocity,b);goto end_1;
 
end_1:;
}
 default_2:if(active)parser->command(track,cmd,velocity,b);goto end_2;

end_2:;
}
}goto end_3;

end_3:;
}
 }
 return 0;
}
#pragma opt_common_subs reset

#pragma dont_inline off
extern "C" void fn_8029D860(const MmlParser *parser, MmlSeqTrack *obj, u32 cmd, s32 a, s32 value) {
u16 *GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void*,s32);s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);u16 CalcRandom__Q44nw4r3snd6detail4UtilFv(void);
void SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(void*,s32);M2C_UNK ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);M2C_UNK FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void*);
s32 GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi(s32,s32);M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void*);M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(s32,s32,s32);M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(s32);
void CallSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFUsPQ44nw4r3snd6detail8SeqTrack(void*,s32,void*);void OSReport(const char*,...);
SeqPlayer *snd=obj->base.mSeqPlayer;
ParserTrackParam *seq=&obj->base.mParserTrackParam;
if(cmd<=255){switch(cmd){case 0xe1: snd->mParserParam.tempo = a > 1023 ? 1023 : (a < 0 ? 0 : a); break;
case 0xb0: snd->mParserParam.timebase=a; break;
case 0x81: if(a<65536) seq->prgNo=(u16)a; break;
case 0xdd: SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(obj,a); break;
case 0xc1: { u8 v; if(seq->volume.counter>=seq->volume.frame) v=seq->volume.target; else v=seq->volume.origin+seq->volume.counter*(seq->volume.target-seq->volume.origin)/seq->volume.frame; seq->volume.origin=v; seq->volume.target=a;seq->volume.frame=value;seq->volume.counter=0; } break;
case 0xd5: seq->volume2=a; break;
case 0xb3: seq->velocityRange=a; break;
case 0xc2: snd->mParserParam.volume=a; break;
case 0xc3: seq->transpose=a; break;
case 0xc4: { s8 v; if(seq->pitchBend.counter>=seq->pitchBend.frame) v=(s8)seq->pitchBend.target; else v=seq->pitchBend.origin+seq->pitchBend.counter*((s8)seq->pitchBend.target-(s8)seq->pitchBend.origin)/seq->pitchBend.frame; seq->pitchBend.origin=v; seq->pitchBend.target=a;seq->pitchBend.frame=value;seq->pitchBend.counter=0; } break;
case 0xc5: seq->bendRange=a; break;
case 0xc0: { s8 v; if(seq->pan.counter>=seq->pan.frame) v=(s8)seq->pan.target; else v=seq->pan.origin+seq->pan.counter*((s8)seq->pan.target-(s8)seq->pan.origin)/seq->pan.frame; seq->pan.origin=v; seq->pan.target=a-64;seq->pan.frame=value;seq->pan.counter=0; } break;
case 0xdc: seq->initPan=a-64; break;
case 0xd7: { s8 v; if(seq->surroundPan.counter>=seq->surroundPan.frame) v=(s8)seq->surroundPan.target; else v=seq->surroundPan.origin+seq->surroundPan.counter*((s8)seq->surroundPan.target-(s8)seq->surroundPan.origin)/seq->surroundPan.frame; seq->surroundPan.origin=v; seq->surroundPan.target=a;seq->surroundPan.frame=value;seq->surroundPan.counter=0; } break;
case 0xc6: seq->priority=a; break;
case 0xc7: seq->noteWaitFlag=a!=0; break;
case 0xcf: seq->portaTime=a; break;
case 0xca: seq->lfoParam.depth=(u8)a/128.0f; break;
case 0xcb: seq->lfoParam.speed=0.390625f*(u8)a; break;
case 0xcc: seq->lfoTarget=a; break;
case 0xcd: seq->lfoParam.range=a; break;
case 0xe0: seq->lfoParam.delay=a*5; break;
case 0xe3: seq->sweepPitch=a/64.0f; break;
case 0xd0: seq->attack=a; break;
case 0xd1: seq->decay=a; break;
case 0xd2: seq->sustain=a; break;
case 0xd3: seq->release=a; break;
case 0xb1: seq->envHold=(u8)a; break;
case 0xfb: seq->attack=255;seq->decay=255;seq->sustain=255;seq->release=255;seq->envHold=255; break;
case 0xdf: seq->damperFlag=(u8)a>=64; break;
case 0xc8: seq->tieFlag=a!=0;ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj); break;
case 0xb2: seq->monophonicFlag=a!=0;if(seq->monophonicFlag){ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj);} break;
case 0xc9: {s32 key=(u8)seq->transpose;seq->portaFlag=1;seq->portaKey=a+key;} break;
case 0xce: seq->portaFlag=a!=0; break;
case 0xd8: seq->lpfFreq=(a-64)/64.0f; break;
case 0xb4: seq->biquadType=a; break;
case 0xb5: seq->biquadValue=a/127.0f; break;
case 0xd9: seq->fxSend[0]=a; break;
case 0xda: seq->fxSend[1]=a; break;
case 0xde: seq->fxSend[2]=a; break;
case 0xdb: seq->mainSend=a; break;
case 0xd6: if(lbl_80570190){s16 *p; p=SeqCommandRegister(snd,obj,a); {s32 index=a>=32?a-32:a>=16?a-16:a;char *name;if(a>=32)name=lbl_8056F5B8;else if(a>=16)name=lbl_8056F5BC;else name=lbl_8056F5C0;OSReport(lbl_80415A08,snd,obj->base.mPlayerTrackNo,name,index,a,*p);}} break;
case 0x88: {void *child=(void*)GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi((s32)snd,a);if(child!=0 && child!=obj){Close__Q44nw4r3snd6detail8SeqTrackFv(child);SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl((s32)child,((s32)seq->baseAddr),value);Open__Q44nw4r3snd6detail8SeqTrackFv((s32)child);}} break;
case 0x89: seq->currentAddr=seq->baseAddr+a; break;
case 0x8a: if(seq->callStackDepth<3){SeqTrackCallStack *p=&seq->callStack[seq->callStackDepth];p->address=seq->currentAddr;p->loopFlag=0;seq->callStackDepth++;seq->currentAddr=seq->baseAddr+a;} break;
case 0xfd: {SeqTrackCallStack *p=0;while(seq->callStackDepth){ParserTrackParam *q;seq->callStackDepth--;
 /* q = the param block shifted by depth stack entries, so q->callStack[0] is callStack[depth]: the target addresses
    the entry this way (an indexed &seq->callStack[depth] folds the 0xC into an lbzu) */
 q=(ParserTrackParam *)((SeqTrackCallStack *)seq+seq->callStackDepth);if(!q->callStack[0].loopFlag){p=&q->callStack[0];break;}}if(p)seq->currentAddr=p->address;} break;
case 0xd4: if(seq->callStackDepth<3){SeqTrackCallStack *p=&seq->callStack[seq->callStackDepth];p->address=seq->currentAddr;p->loopCount=a;p->loopFlag=1;seq->callStackDepth++;} break;
case 0xfc: if(seq->callStackDepth){SeqTrackCallStack *p;s32 i=seq->callStackDepth-1;p=&seq->callStack[i];if(p->loopFlag){u8 n=p->loopCount;if(n && --n==0)seq->callStackDepth=i;else{p->loopCount=n;seq->currentAddr=p->address;}}} break;}}
else if(cmd<=65535){s32 op=cmd&255;s16 *p=0;
if((cmd&0xF0)==0x80 || (cmd&0xF0)==0x90){p=SeqCommandRegister(snd,obj,a);if(p==0)return;}
switch(op){
case 0x80:*p=value;break;
case 0x81:*p=*p+value;break;
case 0x82:*p=*p-value;break;
case 0x83:*p=*p*value;break;
case 0x84:if(value)*p/=value;break;
case 0x85:if(value>=0)*p<<=value;else *p>>=-value;break;
case 0x86:{s32 n;s32 neg=0;if(value<0){neg=1;value=(s16)-value;}n=CalcRandom__Q44nw4r3snd6detail4UtilFv();n*=value+1;n>>=16;if(neg)n=-n;*p=n;break;}
case 0x87:*p=*p&value;break;
case 0x88:*p=*p|value;break;
case 0x89:*p=*p^value;break;
case 0x8A:*p=~(u16)value;break;
case 0x8B:if(value)*p%=value;break;
case 0x90:seq->cmpFlag=*p==value;break;
case 0x91:seq->cmpFlag=*p>=value;break;
case 0x92:seq->cmpFlag=*p>value;break;
case 0x93:seq->cmpFlag=*p<=value;break;
case 0x94:seq->cmpFlag=*p<value;break;
case 0x95:seq->cmpFlag=*p!=value;break;
case 0xE0:CallSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFUsPQ44nw4r3snd6detail8SeqTrack(snd,(u16)a,obj);break;
}}}
#pragma dont_inline reset

#pragma cplusplus reset
void NoteOnCommandProc__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackiilb(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void NoteOnCommandProc__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackiilb(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(s32, s32, s32, s32, s32);

    NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(arg1, arg2, arg3, arg4, arg5);
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(const struct MmlParser *arg0, const u8 **arg1, SeqPlayer *arg2, SeqTrack *arg3, s32 arg4) {
    u16 *GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void *, s32);
    s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);
    u16 CalcRandom__Q44nw4r3snd6detail4UtilFv(void);
    s16 lo;
    u16 hi;
    s32 val;
    u8 c;
    s32 idx;
    s16 *p;
 struct Byte { u8 value; } second, first;
 u16 word;

    switch (arg4) {
    case 1:
        return *(*arg1)++;
    case 2:
        c = *(*arg1)++;
        return (u16)((c << 8) | *(*arg1)++);
    case 3:
        val = 0;
        do {
            c = *(*arg1)++;
            val <<= 7;
            val |= c & 0x7F;
        } while (c & 0x80);
        return val;
    case 5:
        idx = *(*arg1)++;
        if (idx < 0x20) {
            p = (s16 *)GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(arg2, idx);
        } else if (idx < 0x30) {
            p = (s16 *)GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(arg3, idx - 0x20);
        } else {
            p = PC_CAST(s16 *)NULL;
        }
        if (p != NULL) {
            return *p;
        }
        return (s32)p;
    case 4:
        first=*(struct Byte *)(*arg1)++;
        second=*(struct Byte *)(*arg1)++;
        word=first.value<<8;
        word|=second.value;
        lo=word;
        hi = (u16)((*(*arg1)++ << 8) | *(*arg1)++);
        val = CalcRandom__Q44nw4r3snd6detail4UtilFv();
        val *= (s16)hi - lo + 1;
        val >>= 16;
        return val + lo;
    }
    return (s32)arg0;
}
#pragma pop

s32 ParseAllocTrack__Q44nw4r3snd6detail9MmlParserFPCvUlPUl(s32 arg0, s32 arg1, s32 *arg2);

s32 ParseAllocTrack__Q44nw4r3snd6detail9MmlParserFPCvUlPUl(s32 arg0, s32 arg1, s32 *arg2) {
    u8 *p;
    s32 hi;
    s32 lo;

    p = (u8 *) (arg1 + arg0);
    if (*p != 0xFE) {
        *arg2 = 1;
        return arg1;
    }
    hi = p[1];
    lo = p[2];
    hi <<= 8;
    hi |= lo;
    *arg2 = hi;
    return arg1 + 3;
}

MmlSeqTrack * __ct__Q44nw4r3snd6detail11MmlSeqTrackFv(MmlSeqTrack *arg0);

MmlSeqTrack *__ct__Q44nw4r3snd6detail11MmlSeqTrackFv(MmlSeqTrack *arg0) {
    M2C_UNK __ct__Q44nw4r3snd6detail8SeqTrackFv();
    extern void *lbl_80415C38[];

    __ct__Q44nw4r3snd6detail8SeqTrackFv();
    arg0->base.vtable = lbl_80415C38;
    return arg0;
}

void Parse__Q44nw4r3snd6detail11MmlSeqTrackFb(MmlSeqTrack *arg0, s32 arg1);

void Parse__Q44nw4r3snd6detail11MmlSeqTrackFb(MmlSeqTrack *arg0, s32 arg1) {
    Parse__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackb((const struct MmlParser *)arg0->mParser, arg0, arg1);
}

void * __dt__Q44nw4r3snd6detail11MmlSeqTrackFv(void *arg0, s32 arg1);

void *__dt__Q44nw4r3snd6detail11MmlSeqTrackFv(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r3snd6detail8SeqTrackFv(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        __dt__Q44nw4r3snd6detail8SeqTrackFv(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void AllocTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail9SeqPlayer(MmlSeqTrackAllocator *arg0, SeqPlayer *arg1);

void AllocTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail9SeqPlayer(MmlSeqTrackAllocator *arg0, SeqPlayer *arg1) {
    void *AllocImpl__Q44nw4r3snd6detail8PoolImplFv(PoolImpl *);
    MmlSeqTrack *p;

    p = PC_CAST(MmlSeqTrack *)AllocImpl__Q44nw4r3snd6detail8PoolImplFv(&arg0->mTrackPool);
    if (p == NULL) {
        p = PC_CAST(MmlSeqTrack *)NULL;
    } else if (p != NULL) {
        p = __ct__Q44nw4r3snd6detail11MmlSeqTrackFv(p);
    }
    if (p != NULL) {
        p->base.mSeqPlayer = arg1;
        p->mParser = arg0->mParser;
    }
}

#pragma cplusplus on
extern "C" void FreeTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail8SeqTrack(MmlSeqTrackAllocator *arg0, SeqTrack *arg1) {
    arg1->mSeqPlayer = 0;
    if (arg1 != NULL) {
        ((FxObj *)arg1)->destroy(-1);
        FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(&arg0->mTrackPool, arg1);
    }
}
#pragma cplusplus off

void Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(MmlSeqTrackAllocator *arg0, s32 arg1, s32 arg2);

void Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(MmlSeqTrackAllocator *arg0, s32 arg1, s32 arg2) {
    CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(&arg0->mTrackPool, arg1, arg2, sizeof(MmlSeqTrack));
}

void Destroy__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(MmlSeqTrackAllocator *arg0);

void Destroy__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(MmlSeqTrackAllocator *arg0) {
    CountImpl__Q44nw4r3snd6detail8PoolImplCFv(&arg0->mTrackPool);
}

void * __dt__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFv(void *arg0, s32 arg1);

void *__dt__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFv(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

void __ct__Q44nw4r3snd6detail10PlayerHeapFv(PlayerHeap *arg0);

void __ct__Q44nw4r3snd6detail10PlayerHeapFv(PlayerHeap *arg0) {
    extern void *lbl_80415C60[];

    arg0->vtable = lbl_80415C60;
    arg0->mSound = 0;
    arg0->mPlayer = 0;
    arg0->mStartAddress = 0;
    arg0->mEndAddress = 0;
    arg0->mAllocAddress = 0;
    arg0->mLinkNext = 0;
    arg0->mLinkPrev = 0;
}

void * __dt__Q44nw4r3snd6detail10PlayerHeapFv(PlayerHeap *arg0, s32 arg1);
void Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *arg0, s32 start, s32 size, s32 unused);

void *__dt__Q44nw4r3snd6detail10PlayerHeapFv(PlayerHeap *arg0, s32 arg1) {
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    Ret8029B690 DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *, s32, s32, s32);
    M2C_UNK GnkDelete(void *);
    extern void *lbl_80415C60[];
    s32 start;

    if (arg0 != NULL) {
        arg0->vtable = lbl_80415C60;
        OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        start = arg0->mStartAddress;
        Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->mAllocAddress - start, 0);
        start = arg0->mStartAddress;
        DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->mAllocAddress - start, 0);
        arg0->mAllocAddress = arg0->mStartAddress;
        OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        arg0->mAllocAddress = 0;
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}
s32 Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(PlayerHeap *arg0, s32 arg1, s32 arg2);

s32 Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(PlayerHeap *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = arg2 + arg1;
    temp_r0 = (arg1 + 0x1F) & 0xFFFFFFE0;
    if (temp_r0 > temp_r4) {
        return 0;
    }
    arg0->mStartAddress = temp_r0;
    arg0->mEndAddress = temp_r4;
    arg0->mAllocAddress = temp_r0;
    return 1;
}

s32 Alloc__Q44nw4r3snd6detail10PlayerHeapFUl(PlayerHeap *arg0, s32 arg1);

s32 Alloc__Q44nw4r3snd6detail10PlayerHeapFUl(PlayerHeap *arg0, s32 arg1) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = arg0->mAllocAddress;
    temp_r4 = arg1 + temp_r5;
    if (temp_r4 > (u32) arg0->mEndAddress) {
        return 0;
    }
    arg0->mAllocAddress = (s32) ((temp_r4 + 0x1F) & 0xFFFFFFE0);
    return temp_r5;
}

void Clear__Q44nw4r3snd6detail10PlayerHeapFv(PlayerHeap *arg0);

void Clear__Q44nw4r3snd6detail10PlayerHeapFv(PlayerHeap *arg0) {
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    Ret8029B690 DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *, s32, s32, s32);
    s32 start;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    start = arg0->mStartAddress;
    Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->mAllocAddress - start, 0);
    start = arg0->mStartAddress;
    DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->mAllocAddress - start, 0);
    arg0->mAllocAddress = arg0->mStartAddress;
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

s32 GetFreeSize__Q44nw4r3snd6detail10PlayerHeapCFv(PlayerHeap *arg0);

s32 GetFreeSize__Q44nw4r3snd6detail10PlayerHeapCFv(PlayerHeap *arg0) {
    return arg0->mEndAddress - arg0->mAllocAddress;
}

void AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(PlayerHeap *arg0, void *arg1);

void AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(PlayerHeap *arg0, void *arg1) {
    arg0->mSound = arg1;
}

void DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(PlayerHeap *arg0);

void DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(PlayerHeap *arg0) {
    arg0->mSound = 0;
}

RemoteSpeaker * __ct__Q34nw4r3snd13RemoteSpeakerFv(RemoteSpeaker *arg0);

RemoteSpeaker *__ct__Q34nw4r3snd13RemoteSpeakerFv(RemoteSpeaker *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    M2C_UNK OSSetAlarmUserData(void *, void *);

    arg0->mInitFlag = 0;
    arg0->mPlayFlag = 0;
    arg0->mEnableFlag = 0;
    arg0->mFirstEncodeFlag = 0;
    arg0->mValidCallbackFlag = 0;
    arg0->mCommandBusyFlag = 0;
    arg0->mState = 0;
    arg0->mUserCommand = 0;
    arg0->mInternalCommand = 0;
    arg0->mWpadCallback = 0;
    OSCreateAlarm(arg0->mContinueAlarm);
    OSSetAlarmUserData(arg0->mContinueAlarm, arg0);
    OSCreateAlarm(arg0->mIntervalAlarm);
    OSSetAlarmUserData(arg0->mIntervalAlarm, arg0);
    return arg0;
}

void Update__Q34nw4r3snd13RemoteSpeakerFv(RemoteSpeaker *arg0);

void Update__Q34nw4r3snd13RemoteSpeakerFv(RemoteSpeaker *arg0) {
    void ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(RemoteSpeaker *, s32);
    s32 next;

    if (arg0->mCommandBusyFlag == 0) {
        if (arg0->mUserCommand != 0) {
            next = arg0->mUserCommand;
        } else {
            next = arg0->mInternalCommand;
        }
        arg0->mUserCommand = 0;
        arg0->mInternalCommand = 0;
        ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(arg0, next);
    }
}

void ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(RemoteSpeaker *arg0, s32 arg1);

void ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(RemoteSpeaker *arg0, s32 arg1) {
    void WPADControlSpeaker(s32, s32, void *);
    void SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll(s32, s32);
    void SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll(s32, s32);
    void SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll(s32, s32);

    switch (arg1) {
    case 1:
        arg0->mValidCallbackFlag = 1;
        arg0->mCommandBusyFlag = 1;
        arg0->mState = 1;
        WPADControlSpeaker(arg0->mChannelIndex, 1, SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll);
        break;
    case 2:
        arg0->mValidCallbackFlag = 1;
        arg0->mCommandBusyFlag = 1;
        arg0->mState = 3;
        WPADControlSpeaker(arg0->mChannelIndex, 4, SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll);
        break;
    case 3:
        arg0->mValidCallbackFlag = 1;
        arg0->mCommandBusyFlag = 1;
        arg0->mState = 5;
        WPADControlSpeaker(arg0->mChannelIndex, 0, SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll);
        break;
    }
}

void OSCancelAlarm(void *);

static inline void RemoteSpeaker_StopAlarm0(RemoteSpeaker *owner) {
    OSCancelAlarm(owner->mContinueAlarm);
    owner->mContinueFlag = 0;
}

static inline void RemoteSpeaker_StopAlarm1(RemoteSpeaker *owner) {
    OSCancelAlarm(owner->mIntervalAlarm);
    owner->mIntervalFlag = 0;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void UpdateStreamData__Q34nw4r3snd13RemoteSpeakerFPCs(RemoteSpeaker *arg0, void *arg1);

void UpdateStreamData__Q34nw4r3snd13RemoteSpeakerFPCs(RemoteSpeaker *arg0, void *arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 WPADCanSendStreamData(s32);
    s32 WPADSendStreamData(s32, void *, s32);
    M2C_UNK WENCGetEncodeData(void *, s32, void *, s32, void *);
    void OSCancelAlarm(void *);
    M2C_UNK OSSetAlarm(void *, s64, void *);
    u64 OSGetTime();
    void ContinueAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext(s32);
    void IntervalAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext(s32);
    u8 buf[0x14];
    s32 i;
    s32 empty;
    s32 *p;
    s32 level;
    s32 stopLevel;
    s32 zero;
    s32 start;
    s32 stop;
    s32 active;

    if (arg0->mState != 4) {
        return;
    }
    active = 1;
    if (arg0->mEnableFlag != 0) {
        p = (s32 *)arg1;
        empty = 1;
        for (i = 0; i < 20; i++) {
            if (*p != 0) {
                empty = 0;
                break;
            }
            p++;
        }
    } else {
        empty = 1;
    }
    if (empty) {
        active = 0;
    }
    start = 0;
    if (arg0->mPlayFlag == 0 && active) {
        start = 1;
    }
    stop = 0;
    if (arg0->mPlayFlag != 0 && !active) {
        stop = 1;
    }
    if (active) {
        level = OSDisableInterrupts();
        if (WPADCanSendStreamData(arg0->mChannelIndex) == 0) {
            OSRestoreInterrupts(level);
            return;
        }
        zero = 0;
        empty = arg0->mFirstEncodeFlag == 0;
        arg0->mFirstEncodeFlag = zero;
        WENCGetEncodeData(arg0->mEncodeInfo, empty, arg1, 0x28, buf);
        if (WPADSendStreamData(arg0->mChannelIndex, buf, 0x14) != 0) {
            arg0->mInternalCommand = 1;
            arg0->mState = zero;
            arg0->mPlayFlag = zero;
            arg0->mEnableFlag = zero;
            OSCancelAlarm(arg0->mContinueAlarm);
            arg0->mContinueFlag = zero;
            OSCancelAlarm(arg0->mIntervalAlarm);
            arg0->mIntervalFlag = zero;
            arg0->mContinueFlag = zero;
            arg0->mPlayFlag = zero;
            arg0->mEnableFlag = 1;
            arg0->mIntervalFlag = zero;
            OSRestoreInterrupts(level);
            return;
        }
        OSRestoreInterrupts(level);
    }
    if (start) {
        level = OSDisableInterrupts();
        if (arg0->mContinueFlag == 0) {
            OSSetAlarm(arg0->mContinueAlarm, (s64)(*(u32 *)0x800000F8 / 4) * 480, ContinueAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext);
            arg0->mContinueBeginTime = OSGetTime();
            arg0->mContinueFlag = 1;
        }
        OSCancelAlarm(arg0->mIntervalAlarm);
        arg0->mIntervalFlag = 0;
        OSRestoreInterrupts(level);
    }
    if (stop) {
        stopLevel = OSDisableInterrupts();
        arg0->mIntervalFlag = 1;
        OSCancelAlarm(arg0->mIntervalAlarm);
        OSSetAlarm(arg0->mIntervalAlarm, *(u32 *)0x800000F8 / 4, IntervalAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext);
        OSRestoreInterrupts(stopLevel);
    }
    arg0->mPlayFlag = active;
}
void SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1);

void SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1) {
    void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
    s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32, s32);
    void *memset(void *, s32, s32);
    void (*callback)(s32, s32);
    RemoteSpeaker *entry;

    entry = (RemoteSpeaker *) GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi((s32) GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), arg0);
    switch (arg1) {
    case 0:
        entry->mFirstEncodeFlag = 1;
        memset(entry->mEncodeInfo, 0, sizeof(entry->mEncodeInfo));
        entry->mState = 2;
        entry->mInternalCommand = 2;
        break;
    case -2:
        entry->mInternalCommand = 1;
        break;
    case -3:
        entry->mState = 0;
        break;
    case -1:
        entry->mState = 0;
        break;
    default:
        entry->mState = 0;
        break;
    }
    if (arg1 != 0 && arg1 != -2 && entry->mValidCallbackFlag != 0) {
        callback = entry->mWpadCallback;
        if (callback != NULL) {
            callback(arg0, arg1);
            entry->mWpadCallback = PC_CAST(void (*)(s32, s32))NULL;
        }
    }
    entry->mCommandBusyFlag = 0;
}

void SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1);

void SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1) {
    void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
    s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32, s32);
    RemoteSpeaker *info;
    void (*callback)(s32, s32);

    info = (RemoteSpeaker *) GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi((s32) GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), arg0);
    switch (arg1) {
    case 0:
        info->mState = 4;
        break;
    case -2:
        info->mInternalCommand = 2;
        break;
    case -3:
        info->mState = 0;
        break;
    case -1:
        info->mState = 0;
        break;
    default:
        info->mState = 0;
        break;
    }
    if (arg1 != -2 && info->mValidCallbackFlag != 0) {
        callback = info->mWpadCallback;
        if (callback != NULL) {
            callback(arg0, arg1);
            info->mWpadCallback = PC_CAST(void (*)(s32, s32))NULL;
        }
    }
    info->mCommandBusyFlag = 0;
}

void SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1);

void SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1) {
    void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
    s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32, s32);
    void (*callback)(s32, s32);
    RemoteSpeaker *entry;

    entry = (RemoteSpeaker *) GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi((s32) GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), arg0);
    switch (arg1) {
    case 0:
        entry->mState = 6;
        break;
    case -2:
        entry->mInternalCommand = 3;
        break;
    case -3:
        entry->mState = 0;
        break;
    case -1:
        entry->mState = 0;
        break;
    default:
        entry->mState = 0;
        break;
    }
    if (arg1 != -2 && entry->mValidCallbackFlag != 0) {
        callback = entry->mWpadCallback;
        if (callback != NULL) {
            callback(arg0, arg1);
            entry->mWpadCallback = PC_CAST(void (*)(s32, s32))NULL;
        }
    }
    entry->mCommandBusyFlag = 0;
}

void ContinueAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext(s32 arg0);

void ContinueAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSGetAlarmUserData(s32);
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    OSGetAlarmUserData(arg0);
    OSRestoreInterrupts(temp_r31);
}

void IntervalAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext(s32 arg0);

void IntervalAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSGetAlarmUserData(s32);
    void OSCancelAlarm(void *);
    s32 level;
    RemoteSpeaker *obj;
    void *data;

    level = OSDisableInterrupts();
    data = (void *)OSGetAlarmUserData(arg0);
    obj = (RemoteSpeaker *)data;
    if (obj->mIntervalFlag != 0) {
        OSCancelAlarm(obj->mContinueAlarm);
        obj->mContinueFlag = 0;
    }
    obj->mIntervalFlag = 0;
    OSRestoreInterrupts(level);
}

void * GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);

struct Timers {
    u8 unk0;
    u8 pad1[0x37];
    RemoteSpeaker entries[4];
};

s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32 arg0, s32 arg1);

void CallSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFUsPQ44nw4r3snd6detail8SeqTrack(void *arg0, s32 arg1, void *arg2);

s32 GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi(s32 arg0, s32 arg1);

u16 * GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void *arg0, s32 arg1);

void Update__Q44nw4r3snd6detail9SeqPlayerFv(void *arg0);

M2C_UNK OSLockMutex(OSMutex *);
M2C_UNK OSUnlockMutex(OSMutex *);

/* .data after the parser's jump table: the vtables  the data-only auto_data/data_80415C24.c) */
void *__vt__Q44nw4r3snd6detail9MmlParser[4] = {
    0, 0, (void *)&fn_8029D860, (void *)&NoteOnCommandProc__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackiilb
};
void *lbl_80415C38[4] = {
    0, 0, (void *)&__dt__Q44nw4r3snd6detail11MmlSeqTrackFv, (void *)&Parse__Q44nw4r3snd6detail11MmlSeqTrackFb
};
void *__vt__Q44nw4r3snd6detail20MmlSeqTrackAllocator[6] = {
    0, 0, (void *)&__dt__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFv, (void *)&AllocTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail9SeqPlayer,
    (void *)&FreeTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail8SeqTrack, (void *)&Destroy__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl
};
void *lbl_80415C60[4] = {
    0, 0, (void *)&__dt__Q44nw4r3snd6detail10PlayerHeapFv, (void *)&Alloc__Q44nw4r3snd6detail10PlayerHeapFUl
};

#pragma explicit_zero_data on
char lbl_8056F5B8[2] = "T";
char lbl_8056F5BC[2] = "G";
char lbl_8056F5C0[8] = "\0\0\0\0\0\0\0";
