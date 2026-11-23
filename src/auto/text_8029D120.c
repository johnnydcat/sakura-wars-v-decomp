/* Functions from 0x8029D120 to 0x8029EFE0, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804158D0.h"
/* structs of this unit (struct conversion, hgen) */
/* T8029D1D0_arg1: object behind Parse__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackb:arg1, ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType:arg3 (inferred from its accesses, s51) */
#define T8029D1D0_arg1_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 f24; \
    u8 f25; \
    u8 f26; \
    u8 p27[0x1D]; \
    s32 f44; \
    u8 f48; \
    u8 p49[0x1]; \
    u8 f4A; \
    u8 p4B[0x41]; \
    s8 f8C; \
    u8 p8D[0x37]; \
    void *fC4;
typedef struct T8029D1D0_arg1 { T8029D1D0_arg1_MEMBERS } T8029D1D0_arg1;
/* T8029EE30_entry: object behind SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll:entry, SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll:info, SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll:entry (inferred from its accesses, s51) */
#define T8029EE30_entry_MEMBERS \
    u8 p0[0x3]; \
    u8 f3; \
    u8 f4; \
    u8 f5; \
    u8 p6[0x2]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x24]; \
    void *f38;
typedef struct T8029EE30_entry { T8029EE30_entry_MEMBERS } T8029EE30_entry;
/* S8029E460: first parameter of AllocTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail9SeqPlayer */
#define S8029E460_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8029E460 { S8029E460_MEMBERS } S8029E460;
/* S8029E7A0: first parameter of AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound */
#define S8029E7A0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8029E7A0 { S8029E7A0_MEMBERS } S8029E7A0;
/* S8029E7B0: first parameter of DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound */
#define S8029E7B0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8029E7B0 { S8029E7B0_MEMBERS } S8029E7B0;
/* S8029E840: first parameter of Update__Q34nw4r3snd13RemoteSpeakerFv, ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand, UpdateStreamData__Q34nw4r3snd13RemoteSpeakerFPCs */
#define S8029E840_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x20]; \
    s32 f34; \
    u8 p38[0x68]; \
    u64 fA0;
typedef struct S8029E840 { S8029E840_MEMBERS } S8029E840;
/* Obj80415C38: vtable lbl_80415C38 (auto/text_8029D120.c); ctor/dtor __ct__Q44nw4r3snd6detail11MmlSeqTrackFv */
#define Obj80415C38_MEMBERS \
    u8 *f0; \
    u8 p4[0xC0]; \
    s32 fC4; \
    u8 pC8[0x4]; \
    s32 fCC;
typedef struct Obj80415C38 { Obj80415C38_MEMBERS } Obj80415C38;
/* Obj80415C60: vtable lbl_80415C60 (auto/text_8029D120.c); ctor/dtor __ct__Q44nw4r3snd6detail10PlayerHeapFv, __dt__Q44nw4r3snd6detail10PlayerHeapFv */
#define Obj80415C60_MEMBERS \
    void *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
typedef struct Obj80415C60 { Obj80415C60_MEMBERS } Obj80415C60;
/* S8029D860_p: pointer type inferred from use (tinf): fn_8029D860:p */
#define S8029D860_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x4]; \
    u8 fC; \
    u8 fD; \
    u8 pE[0x2]; \
    u32 f10;
typedef struct S8029D860_p { S8029D860_p_MEMBERS } S8029D860_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8029D860_obj T_fn_8029D860_obj;
typedef struct T_fn_8029D860_seq T_fn_8029D860_seq;
typedef struct T_fn_8029D860_q T_fn_8029D860_q;
typedef struct T_fn_8029E4D0_arg1 T_fn_8029E4D0_arg1;
#define T_fn_8029D860_obj_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0xBF]; \
    struct Obj80415C70 *fC4;
struct T_fn_8029D860_obj { T_fn_8029D860_obj_MEMBERS };
#define T_fn_8029D860_seq_MEMBERS \
    u8 *f0; \
    u32 f4; \
    u8 p8[0x30]; \
    u32 f38; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    u8 p48[0x8]; \
    f32 f50; \
    u8 p54[0x2]; \
    s16 f56; \
    s16 f58; \
    u8 p5A[0x2]; \
    s16 f5C; \
    s16 f5E; \
    u8 p60[0x2]; \
    s16 f62; \
    s16 f64; \
    u8 p66[0x2]; \
    s16 f68; \
    s16 f6A; \
    u8 p6C[0xC]; \
    u16 f78; \
    u8 p7A[0x6]; \
    f32 f80; \
    f32 f84;
struct T_fn_8029D860_seq { T_fn_8029D860_seq_MEMBERS };
#define T_fn_8029D860_q_MEMBERS \
    u8 p0[0xC]; \
    u8 fC;
struct T_fn_8029D860_q { T_fn_8029D860_q_MEMBERS };
#define T_fn_8029E4D0_arg1_MEMBERS \
    u8 p0[0xC4]; \
    s32 fC4;
struct T_fn_8029E4D0_arg1 { T_fn_8029E4D0_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8029D860_seq_2 T_fn_8029D860_seq_2;
#define T_fn_8029D860_seq_2_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
struct T_fn_8029D860_seq_2 { T_fn_8029D860_seq_2_MEMBERS };

static inline s16 *SeqCommandRegister(void *snd, void *obj, s32 index) {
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
struct SeqCommandParser {
 virtual void command(void *, s32, s32, s32);
 virtual void note(void *, s32, s32, s32, s32);
 virtual s32 slot2();
};




struct FxObj {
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
};

extern "C" void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(s32, void *);

typedef struct AlarmOwner {
    u8 flags[6];
    u8 unk6;
    volatile u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x24];
    s32 unk38;
    u8 pad3C[4];
    u8 alarm0[0x30];
    u8 alarm1[0x30];
    u8 padA0[8];
} AlarmOwner;

extern "C" void * GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);

typedef void Ret8029B690;
#pragma cplusplus off

s32 CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 CountImpl__Q44nw4r3snd6detail8PoolImplCFv(s32 arg0);

void * AllocImpl__Q44nw4r3snd6detail8PoolImplFv(s32 arg0);

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(void);

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(void) {
    void Update__Q44nw4r3snd6detail9SeqPlayerFv();
    Update__Q44nw4r3snd6detail9SeqPlayerFv();
}

#pragma cplusplus on
extern "C" M2C_UNK OnShutdownSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(s32 arg0) {
    return ((SeqCommandParser *)arg0)->slot2();
}
#pragma cplusplus reset
void InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32 arg0);
void InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32 arg0) {

}

void OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv(void);

void OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv(void) {

}

u8 IsPause__Q44nw4r3snd6detail9SeqPlayerCFv(Obj80415C70 *arg0);

u8 IsPause__Q44nw4r3snd6detail9SeqPlayerCFv(Obj80415C70 *arg0) {
    return arg0->fCE;
}

u8 IsStarted__Q44nw4r3snd6detail9SeqPlayerCFv(Obj80415C70 *arg0);

u8 IsStarted__Q44nw4r3snd6detail9SeqPlayerCFv(Obj80415C70 *arg0) {
    return arg0->fCD;
}

u8 IsActive__Q44nw4r3snd6detail9SeqPlayerCFv(Obj80415C70 *arg0);

u8 IsActive__Q44nw4r3snd6detail9SeqPlayerCFv(Obj80415C70 *arg0) {
    return arg0->fCC;
}

#pragma dont_inline on
void fn_8029D190(s32 arg0);

void fn_8029D190(s32 arg0) {
    InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(arg0 - 0xB4);
}

void fn_8029D1A0(s32 arg0);

void fn_8029D1A0(s32 arg0) {
    M2C_UNK InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32);
    InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(arg0 - 0xB4);
}

void fn_8029D1B0(s32 arg0);

void fn_8029D1B0(s32 arg0) {
  
    OnShutdownSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(arg0 - 0xC0);
}

void fn_8029D1C0(s32 arg0);

void fn_8029D1C0(s32 arg0) {
    void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv();
    OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(arg0 - 0xC0);
}

s32 ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(s32, u8 **, void *, void *, s32);

#pragma cplusplus on
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 Parse__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackb(s32 arg0, void *arg1, s32 arg2) {
 void *bank = ((T8029D1D0_arg1 *)arg1)->fC4;
 s32 mode=0, type, override=0, active=1;
 u32 cmd = *((T8029D1D0_arg1 *)arg1)->f20++;
 s32 value,note,pitch; s32 velocity; s32 b,a;
 u8 byte;
s32 v81,vE; u32 last,w;
 b = arg2;
 
 if(cmd==0xA2) {active=((T8029D1D0_arg1 *)arg1)->f24!=0; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 if(cmd==0xA3){mode=2; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;} else if(cmd==0xA4){mode=4; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;} else if(cmd==0xA5){mode=5; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 if(cmd==0xA0){type=4; override=1; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 else if(cmd==0xA1){type=5; override=1; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 if(!(cmd&0x80)){
 a=*((T8029D1D0_arg1 *)arg1)->f20++;
 velocity=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**) ((u8*)arg1+0x20),bank,arg1,override?type:3);
 note=cmd+((T8029D1D0_arg1 *)arg1)->f8C;
 if(!active)return 0;
 pitch=note>127?127:note<0?0:note;
 if(!((T8029D1D0_arg1 *)arg1)->f48&&b)
 ((SeqCommandParser*)arg0)->note(arg1,pitch,a,velocity>0?velocity:-1,((T8029D1D0_arg1 *)arg1)->f26);
 if(((T8029D1D0_arg1 *)arg1)->f25){((T8029D1D0_arg1 *)arg1)->f44=velocity;if(velocity==0)((T8029D1D0_arg1 *)arg1)->f4A=1;}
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
 value=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:3);
 if(active)((T8029D1D0_arg1 *)arg1)->f44=value;goto end_0;
 case 0x81:
 v81=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:3);
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,v81,0);goto end_0;
 case 0x88:
 velocity=*((T8029D1D0_arg1 *)arg1)->f20++;
 w=(*((T8029D1D0_arg1 *)arg1)->f20++<<8)|*((T8029D1D0_arg1 *)arg1)->f20++;
 last=*((T8029D1D0_arg1 *)arg1)->f20++;
 w<<=8; w|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,w);goto end_0;
 case 0x89:
 velocity=(*((T8029D1D0_arg1 *)arg1)->f20++<<8)|*((T8029D1D0_arg1 *)arg1)->f20++;
 last=*((T8029D1D0_arg1 *)arg1)->f20++;
 velocity<<=8; velocity|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,0);goto end_0;
 case 0x8A:
 velocity=(*((T8029D1D0_arg1 *)arg1)->f20++<<8)|*((T8029D1D0_arg1 *)arg1)->f20++;
 last=*((T8029D1D0_arg1 *)arg1)->f20++;
 velocity<<=8; velocity|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,0);goto end_0;
 
end_0:;
}
}goto end_3;
 case_3_0xB0:case_3_0xC0:case_3_0xD0:
 a=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:1);
 if(mode)b=ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,mode);
 if(active) { byte=(u8)a; ((SeqCommandParser*)arg0)->command(arg1,cmd,(u32)(cmd-0xC3)<=1?*(const s8 *)&byte:(u8)a,b); }
 goto end_3;
 case_3_0x90:if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,0,0);goto end_3;
 case_3_0xE0:
 vE=(s16)ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,vE,0);goto end_3;
 case_3_0xF0:
 {
switch ((u32)(cmd)) {
default: goto default_2;

 case 0xFE:((T8029D1D0_arg1 *)arg1)->f20+=2;goto end_2;
 case 0xFF:if(active)return 1;goto end_2;
 case 0xF0:
 a=*((T8029D1D0_arg1 *)arg1)->f20++;
 {
if((u32)(a&0xF0)==0xE0)goto case_1_0xE0; /* goto ladder: a switch compiles to a different compare sequence */
if((u32)(a&0xF0)==0x80)goto case_1_0x80;
if((u32)(a&0xF0)==0x90)goto case_1_0x90;
goto end_1;

 case_1_0xE0:
 velocity=(u16)ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,(cmd<<8)+a,velocity,0);goto end_1;
 case_1_0x80:case_1_0x90:
 velocity=*((T8029D1D0_arg1 *)arg1)->f20++;
 b=(s16)ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,(cmd<<8)+a,velocity,b);goto end_1;
 
end_1:;
}
 default_2:if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,b);goto end_2;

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
extern "C" void fn_8029D860(void *arg0, void *obj, u32 cmd, s32 a, s32 value) {
u16 *GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void*,s32);s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);u16 CalcRandom__Q44nw4r3snd6detail4UtilFv(void);
void SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(void*,s32);M2C_UNK ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);M2C_UNK FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void*);
s32 GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi(s32,s32);M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void*);M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(s32,s32,s32);M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(s32);
void CallSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFUsPQ44nw4r3snd6detail8SeqTrack(void*,s32,void*);void OSReport(const char*,...);
void *snd=((T_fn_8029D860_obj *)obj)->fC4;
u8 *seq=(u8*)obj+0x1C;
if(cmd<=255){switch(cmd){case 0xe1: ((Obj80415C70 *)snd)->fEC = a > 1023 ? 1023 : (a < 0 ? 0 : a); break;
case 0xb0: ((Obj80415C70 *)snd)->fEA=a; break;
case 0x81: if(a<65536) ((T_fn_8029D860_seq *)seq)->f38=(u16)a; break;
case 0xdd: SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(obj,a); break;
case 0xc1: { u8 v; if(((T_fn_8029D860_seq *)seq)->f58>=((T_fn_8029D860_seq *)seq)->f56) v=seq[0x55]; else v=seq[0x54]+((T_fn_8029D860_seq *)seq)->f58*(seq[0x55]-seq[0x54])/((T_fn_8029D860_seq *)seq)->f56; seq[0x54]=v; seq[0x55]=a;((T_fn_8029D860_seq *)seq)->f56=value;((T_fn_8029D860_seq *)seq)->f58=0; } break;
case 0xd5: seq[0x6c]=a; break;
case 0xb3: seq[0x6d]=a; break;
case 0xc2: ((Obj80415C70 *)snd)->fE8=a; break;
case 0xc3: seq[0x70]=a; break;
case 0xc4: { s8 v; if(((T_fn_8029D860_seq *)seq)->f6A>=((T_fn_8029D860_seq *)seq)->f68) v=(s8)seq[0x67]; else v=seq[0x66]+((T_fn_8029D860_seq *)seq)->f6A*((s8)seq[0x67]-(s8)seq[0x66])/((T_fn_8029D860_seq *)seq)->f68; seq[0x66]=v; seq[0x67]=a;((T_fn_8029D860_seq *)seq)->f68=value;((T_fn_8029D860_seq *)seq)->f6A=0; } break;
case 0xc5: seq[0x6e]=a; break;
case 0xc0: { s8 v; if(((T_fn_8029D860_seq *)seq)->f5E>=((T_fn_8029D860_seq *)seq)->f5C) v=(s8)seq[0x5b]; else v=seq[0x5a]+((T_fn_8029D860_seq *)seq)->f5E*((s8)seq[0x5b]-(s8)seq[0x5a])/((T_fn_8029D860_seq *)seq)->f5C; seq[0x5a]=v; seq[0x5b]=a-64;((T_fn_8029D860_seq *)seq)->f5C=value;((T_fn_8029D860_seq *)seq)->f5E=0; } break;
case 0xdc: seq[0x6f]=a-64; break;
case 0xd7: { s8 v; if(((T_fn_8029D860_seq *)seq)->f64>=((T_fn_8029D860_seq *)seq)->f62) v=(s8)seq[0x61]; else v=seq[0x60]+((T_fn_8029D860_seq *)seq)->f64*((s8)seq[0x61]-(s8)seq[0x60])/((T_fn_8029D860_seq *)seq)->f62; seq[0x60]=v; seq[0x61]=a;((T_fn_8029D860_seq *)seq)->f62=value;((T_fn_8029D860_seq *)seq)->f64=0; } break;
case 0xc6: seq[0x71]=a; break;
case 0xc7: seq[0x9]=a!=0; break;
case 0xcf: seq[0x73]=a; break;
case 0xca: ((T_fn_8029D860_seq *)seq)->f3C=(u8)a/128.0f; break;
case 0xcb: ((T_fn_8029D860_seq *)seq)->f40=0.390625f*(u8)a; break;
case 0xcc: seq[0x4c]=a; break;
case 0xcd: seq[0x48]=a; break;
case 0xe0: ((T_fn_8029D860_seq *)seq)->f44=a*5; break;
case 0xe3: ((T_fn_8029D860_seq *)seq)->f50=a/64.0f; break;
case 0xd0: seq[0x74]=a; break;
case 0xd1: seq[0x75]=a; break;
case 0xd2: seq[0x76]=a; break;
case 0xd3: seq[0x77]=a; break;
case 0xb1: ((T_fn_8029D860_seq *)seq)->f78=(u8)a; break;
case 0xfb: seq[0x74]=255;seq[0x75]=255;seq[0x76]=255;seq[0x77]=255;((T_fn_8029D860_seq *)seq)->f78=255; break;
case 0xdf: seq[0x30]=(u8)a>=64; break;
case 0xc8: seq[0xa]=a!=0;ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj); break;
case 0xb2: seq[0xb]=a!=0;if(seq[0xb]){ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj);} break;
case 0xc9: {s32 key=seq[0x70];seq[0x2f]=1;seq[0x72]=a+key;} break;
case 0xce: seq[0x2f]=a!=0; break;
case 0xd8: ((T_fn_8029D860_seq *)seq)->f80=(a-64)/64.0f; break;
case 0xb4: seq[0x7e]=a; break;
case 0xb5: ((T_fn_8029D860_seq *)seq)->f84=a/127.0f; break;
case 0xd9: seq[0x7b]=a; break;
case 0xda: seq[0x7c]=a; break;
case 0xde: seq[0x7d]=a; break;
case 0xdb: seq[0x7a]=a; break;
case 0xd6: if(lbl_80570190){s16 *p; p=SeqCommandRegister(snd,obj,a); {s32 index=a>=32?a-32:a>=16?a-16:a;char *name;if(a>=32)name=lbl_8056F5B8;else if(a>=16)name=lbl_8056F5BC;else name=lbl_8056F5C0;OSReport(lbl_80415A08,snd,((T_fn_8029D860_obj *)obj)->f4,name,index,a,*p);}} break;
case 0x88: {void *child=(void*)GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi((s32)snd,a);if(child!=0 && child!=obj){Close__Q44nw4r3snd6detail8SeqTrackFv(child);SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl((s32)child,((s32)((T_fn_8029D860_seq *)seq)->f0),value);Open__Q44nw4r3snd6detail8SeqTrackFv((s32)child);}} break;
case 0x89: ((T_fn_8029D860_seq_2 *)seq)->f4=((T_fn_8029D860_seq *)seq)->f0+a; break;
case 0x8a: if(seq[0x24]<3){u8 *p=seq+seq[0x24]*8;((S8029D860_p *)p)->f10=((T_fn_8029D860_seq *)seq)->f4;((S8029D860_p *)p)->fC=0;seq[0x24]++;((T_fn_8029D860_seq_2 *)seq)->f4=((T_fn_8029D860_seq *)seq)->f0+a;} break;
case 0xfd: {u8 *p=0;while(seq[0x24]){u8 *q;seq[0x24]--;q=seq+seq[0x24]*8;if(!((T_fn_8029D860_q *)q)->fC){p=q+12;break;}}if(p)((T_fn_8029D860_seq *)seq)->f4=((S8029D860_p *)p)->f4;} break;
case 0xd4: if(seq[0x24]<3){u8 *p=seq+seq[0x24]*8;((S8029D860_p *)p)->f10=((T_fn_8029D860_seq *)seq)->f4;((S8029D860_p *)p)->fD=a;((S8029D860_p *)p)->fC=1;seq[0x24]++;} break;
case 0xfc: if(seq[0x24]){u8 *p;s32 i=seq[0x24]-1;p=seq+i*8;if(((S8029D860_p *)p)->fC){u8 n=((S8029D860_p *)p)->fD;if(n && --n==0)seq[0x24]=i;else{((S8029D860_p *)p)->fD=n;((T_fn_8029D860_seq *)seq)->f4=((S8029D860_p *)p)->f10;}}} break;}}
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
case 0x90:M2C_FIELD(seq,bool*,8)=*p==value;break;
case 0x91:M2C_FIELD(seq,bool*,8)=*p>=value;break;
case 0x92:M2C_FIELD(seq,bool*,8)=*p>value;break;
case 0x93:M2C_FIELD(seq,bool*,8)=*p<=value;break;
case 0x94:M2C_FIELD(seq,bool*,8)=*p<value;break;
case 0x95:M2C_FIELD(seq,bool*,8)=*p!=value;break;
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

s32 ReadArg__Q44nw4r3snd6detail9MmlParserCFPPCUcPQ44nw4r3snd6detail9SeqPlayerPQ44nw4r3snd6detail8SeqTrackQ54nw4r3snd6detail9MmlParser10SeqArgType(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4) {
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
            p = NULL;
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
    return arg0;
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

void * __ct__Q44nw4r3snd6detail11MmlSeqTrackFv(Obj80415C38 *arg0);

void *__ct__Q44nw4r3snd6detail11MmlSeqTrackFv(Obj80415C38 *arg0) {
    M2C_UNK __ct__Q44nw4r3snd6detail8SeqTrackFv();
    extern void *lbl_80415C38[];

    __ct__Q44nw4r3snd6detail8SeqTrackFv();
    arg0->f0 = ((u8 *)lbl_80415C38);
    return arg0;
}

void Parse__Q44nw4r3snd6detail11MmlSeqTrackFb(Obj80415C38 *arg0, s32 arg1);

void Parse__Q44nw4r3snd6detail11MmlSeqTrackFb(Obj80415C38 *arg0, s32 arg1) {
    M2C_UNK Parse__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackb(s32, void *, s32);
    Parse__Q44nw4r3snd6detail9MmlParserCFPQ44nw4r3snd6detail11MmlSeqTrackb(arg0->fCC, arg0, arg1);
}

void * __dt__Q44nw4r3snd6detail11MmlSeqTrackFv(void *arg0, s32 arg1);

void *__dt__Q44nw4r3snd6detail11MmlSeqTrackFv(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r3snd6detail8SeqTrackFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        __dt__Q44nw4r3snd6detail8SeqTrackFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void AllocTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail9SeqPlayer(S8029E460 *arg0, s32 arg1);

void AllocTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail9SeqPlayer(S8029E460 *arg0, s32 arg1) {
    void *AllocImpl__Q44nw4r3snd6detail8PoolImplFv(s32);
    Obj80415C38 *p;

    p = AllocImpl__Q44nw4r3snd6detail8PoolImplFv((s32) arg0 + 8);
    if (p == NULL) {
        p = NULL;
    } else if (p != NULL) {
        p = __ct__Q44nw4r3snd6detail11MmlSeqTrackFv(p);
    }
    if (p != NULL) {
        p->fC4 = arg1;
        p->fCC = arg0->f4;
    }
}

#pragma cplusplus on
extern "C" void FreeTrack__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPQ44nw4r3snd6detail8SeqTrack(s32 arg0, FxObj *arg1) {
    ((T_fn_8029E4D0_arg1 *)arg1)->fC4 = 0;
    if (arg1 != NULL) {
        arg1->destroy(-1);
        FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(arg0 + 8, arg1);
    }
}
#pragma cplusplus off

void Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(s32 arg0, s32 arg1, s32 arg2);

void Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(s32, s32, s32, s32);

    CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(arg0 + 8, arg1, arg2, 0xD0);
}

void Destroy__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(s32 arg0);

void Destroy__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(s32 arg0) {
    M2C_UNK CountImpl__Q44nw4r3snd6detail8PoolImplCFv(s32);
    CountImpl__Q44nw4r3snd6detail8PoolImplCFv(arg0 + 8);
}

void * __dt__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFv(void *arg0, s32 arg1);

void *__dt__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFv(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void __ct__Q44nw4r3snd6detail10PlayerHeapFv(Obj80415C60 *arg0);

void __ct__Q44nw4r3snd6detail10PlayerHeapFv(Obj80415C60 *arg0) {
    extern void *lbl_80415C60[];

    arg0->f0 = ((u8 *)lbl_80415C60);
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
}

void * __dt__Q44nw4r3snd6detail10PlayerHeapFv(Obj80415C60 *arg0, s32 arg1);
void Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *arg0, s32 start, s32 size, s32 unused);

void *__dt__Q44nw4r3snd6detail10PlayerHeapFv(Obj80415C60 *arg0, s32 arg1) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Ret8029B690 DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *, s32, s32, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_80415C60[];
    s32 start;

    if (arg0 != NULL) {
        arg0->f0 = ((u8 *)lbl_80415C60);
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        start = arg0->fC;
        Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->f14 - start, 0);
        start = arg0->fC;
        DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->f14 - start, 0);
        arg0->f14 = arg0->fC;
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        arg0->f14 = 0;
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
s32 Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(Obj80415C60 *arg0, s32 arg1, s32 arg2);

s32 Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(Obj80415C60 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = arg2 + arg1;
    temp_r0 = (arg1 + 0x1F) & 0xFFFFFFE0;
    if (temp_r0 > temp_r4) {
        return 0;
    }
    arg0->fC = temp_r0;
    arg0->f10 = temp_r4;
    arg0->f14 = temp_r0;
    return 1;
}

s32 Alloc__Q44nw4r3snd6detail10PlayerHeapFUl(Obj80415C60 *arg0, s32 arg1);

s32 Alloc__Q44nw4r3snd6detail10PlayerHeapFUl(Obj80415C60 *arg0, s32 arg1) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = arg0->f14;
    temp_r4 = arg1 + temp_r5;
    if (temp_r4 > (u32) arg0->f10) {
        return 0;
    }
    arg0->f14 = (s32) ((temp_r4 + 0x1F) & 0xFFFFFFE0);
    return temp_r5;
}

void Clear__Q44nw4r3snd6detail10PlayerHeapFv(Obj80415C60 *arg0);

void Clear__Q44nw4r3snd6detail10PlayerHeapFv(Obj80415C60 *arg0) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Ret8029B690 DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(void *, s32, s32, s32);
    s32 start;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    start = arg0->fC;
    Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->f14 - start, 0);
    start = arg0->fC;
    DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), start, arg0->f14 - start, 0);
    arg0->f14 = arg0->fC;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

s32 GetFreeSize__Q44nw4r3snd6detail10PlayerHeapCFv(Obj80415C60 *arg0);

s32 GetFreeSize__Q44nw4r3snd6detail10PlayerHeapCFv(Obj80415C60 *arg0) {
    return arg0->f10 - arg0->f14;
}

void AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(S8029E7A0 *arg0, s32 arg1);

void AttachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(S8029E7A0 *arg0, s32 arg1) {
    arg0->f4 = arg1;
}

void DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(S8029E7B0 *arg0);

void DetachSound__Q44nw4r3snd6detail10PlayerHeapFPQ44nw4r3snd6detail10BasicSound(S8029E7B0 *arg0) {
    arg0->f4 = 0;
}

AlarmOwner * __ct__Q34nw4r3snd13RemoteSpeakerFv(AlarmOwner *arg0);

AlarmOwner *__ct__Q34nw4r3snd13RemoteSpeakerFv(AlarmOwner *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    M2C_UNK OSSetAlarmUserData(void *, void *);

    arg0->flags[0] = 0;
    arg0->flags[1] = 0;
    arg0->flags[2] = 0;
    arg0->flags[3] = 0;
    arg0->flags[4] = 0;
    arg0->flags[5] = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk38 = 0;
    OSCreateAlarm(arg0->alarm0);
    OSSetAlarmUserData(arg0->alarm0, arg0);
    OSCreateAlarm(arg0->alarm1);
    OSSetAlarmUserData(arg0->alarm1, arg0);
    return arg0;
}

void Update__Q34nw4r3snd13RemoteSpeakerFv(S8029E840 *arg0);

void Update__Q34nw4r3snd13RemoteSpeakerFv(S8029E840 *arg0) {
    void ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(S8029E840 *, s32);
    s32 next;

    if (arg0->f5 == 0) {
        if (arg0->fC != 0) {
            next = arg0->fC;
        } else {
            next = arg0->f10;
        }
        arg0->fC = 0;
        arg0->f10 = 0;
        ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(arg0, next);
    }
}

void ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(S8029E840 *arg0, s32 arg1);

void ExecCommand__Q34nw4r3snd13RemoteSpeakerFQ44nw4r3snd13RemoteSpeaker14SpeakerCommand(S8029E840 *arg0, s32 arg1) {
    void WPADControlSpeaker(s32, s32, void *);
    void SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll(s32, s32);
    void SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll(s32, s32);
    void SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll(s32, s32);

    switch (arg1) {
    case 1:
        arg0->f4 = 1;
        arg0->f5 = 1;
        arg0->f8 = 1;
        WPADControlSpeaker(arg0->f34, 1, SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll);
        break;
    case 2:
        arg0->f4 = 1;
        arg0->f5 = 1;
        arg0->f8 = 3;
        WPADControlSpeaker(arg0->f34, 4, SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll);
        break;
    case 3:
        arg0->f4 = 1;
        arg0->f5 = 1;
        arg0->f8 = 5;
        WPADControlSpeaker(arg0->f34, 0, SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll);
        break;
    }
}

void OSCancelAlarm(void *);

static inline void AlarmOwner_StopAlarm0(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm0);
    owner->unk6 = 0;
}

static inline void AlarmOwner_StopAlarm1(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm1);
    owner->unk7 = 0;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void UpdateStreamData__Q34nw4r3snd13RemoteSpeakerFPCs(AlarmOwner *arg0, void *arg1);

void UpdateStreamData__Q34nw4r3snd13RemoteSpeakerFPCs(AlarmOwner *arg0, void *arg1) {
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

    if (arg0->unk8 != 4) {
        return;
    }
    active = 1;
    if (arg0->flags[2] != 0) {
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
    if (arg0->flags[1] == 0 && active) {
        start = 1;
    }
    stop = 0;
    if (arg0->flags[1] != 0 && !active) {
        stop = 1;
    }
    if (active) {
        level = OSDisableInterrupts();
        if (WPADCanSendStreamData(((S8029E840 *)arg0)->f34) == 0) {
            OSRestoreInterrupts(level);
            return;
        }
        zero = 0;
        empty = arg0->flags[3] == 0;
        arg0->flags[3] = zero;
        WENCGetEncodeData(arg0->pad14, empty, arg1, 0x28, buf);
        if (WPADSendStreamData(((S8029E840 *)arg0)->f34, buf, 0x14) != 0) {
            arg0->unk10 = 1;
            arg0->unk8 = zero;
            arg0->flags[1] = zero;
            arg0->flags[2] = zero;
            OSCancelAlarm(arg0->alarm0);
            ((S8029E840 *)arg0)->f6 = zero;
            OSCancelAlarm(arg0->alarm1);
            arg0->unk7 = zero;
            arg0->flags[6] = zero;
            arg0->flags[1] = zero;
            arg0->flags[2] = 1;
            arg0->flags[7] = zero;
            OSRestoreInterrupts(level);
            return;
        }
        OSRestoreInterrupts(level);
    }
    if (start) {
        level = OSDisableInterrupts();
        if (((S8029E840 *)arg0)->f6 == 0) {
            OSSetAlarm(arg0->alarm0, (s64)(*(u32 *)0x800000F8 / 4) * 480, ContinueAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext);
            ((S8029E840 *)arg0)->fA0 = OSGetTime();
            ((S8029E840 *)arg0)->f6 = 1;
        }
        OSCancelAlarm(arg0->alarm1);
        ((S8029E840 *)arg0)->f7 = 0;
        OSRestoreInterrupts(level);
    }
    if (stop) {
        stopLevel = OSDisableInterrupts();
        ((S8029E840 *)arg0)->f7 = 1;
        OSCancelAlarm(arg0->alarm1);
        OSSetAlarm(arg0->alarm1, *(u32 *)0x800000F8 / 4, IntervalAlarmHandler__Q34nw4r3snd13RemoteSpeakerFP7OSAlarmP9OSContext);
        OSRestoreInterrupts(stopLevel);
    }
    arg0->flags[1] = active;
}
void SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1);

void SpeakerOnCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1) {
    void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
    s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32, s32);
    void *memset(void *, s32, s32);
    void (*callback)(s32, s32);
    T8029EE30_entry *entry;

    entry = (T8029EE30_entry *) GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi((s32) GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), arg0);
    switch (arg1) {
    case 0:
        entry->f3 = 1;
        memset((u8 *) entry + 0x14, 0, 0x20);
        entry->f8 = 2;
        entry->f10 = 2;
        break;
    case -2:
        entry->f10 = 1;
        break;
    case -3:
        entry->f8 = 0;
        break;
    case -1:
        entry->f8 = 0;
        break;
    default:
        entry->f8 = 0;
        break;
    }
    if (arg1 != 0 && arg1 != -2 && entry->f4 != 0) {
        callback = M2C_FIELD(entry, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            entry->f38 = NULL;
        }
    }
    entry->f5 = 0;
}

void SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1);

void SpeakerPlayCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1) {
    void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
    s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32, s32);
    T8029EE30_entry *info;
    void (*callback)(s32, s32);

    info = (T8029EE30_entry *) GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi((s32) GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), arg0);
    switch (arg1) {
    case 0:
        info->f8 = 4;
        break;
    case -2:
        info->f10 = 2;
        break;
    case -3:
        info->f8 = 0;
        break;
    case -1:
        info->f8 = 0;
        break;
    default:
        info->f8 = 0;
        break;
    }
    if (arg1 != -2 && info->f4 != 0) {
        callback = M2C_FIELD(info, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            info->f38 = NULL;
        }
    }
    info->f5 = 0;
}

void SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1);

void SpeakerOffCallback__Q34nw4r3snd13RemoteSpeakerFll(s32 arg0, s32 arg1) {
    void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
    s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32, s32);
    void (*callback)(s32, s32);
    T8029EE30_entry *entry;

    entry = (T8029EE30_entry *) GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi((s32) GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), arg0);
    switch (arg1) {
    case 0:
        entry->f8 = 6;
        break;
    case -2:
        entry->f10 = 3;
        break;
    case -3:
        entry->f8 = 0;
        break;
    case -1:
        entry->f8 = 0;
        break;
    default:
        entry->f8 = 0;
        break;
    }
    if (arg1 != -2 && entry->f4 != 0) {
        callback = M2C_FIELD(entry, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            entry->f38 = NULL;
        }
    }
    entry->f5 = 0;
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
    u8 *obj;
    void *data;

    level = OSDisableInterrupts();
    data = (void *)OSGetAlarmUserData(arg0);
    obj = (u8 *)data;
    if (obj[7] != 0) {
        OSCancelAlarm(obj + 0x40);
        obj[6] = 0;
    }
    obj[7] = 0;
    OSRestoreInterrupts(level);
}

void * GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);

struct Timers {
    u8 unk0;
    u8 pad1[0x37];
    AlarmOwner entries[4];
};

s32 GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(s32 arg0, s32 arg1);

void CallSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFUsPQ44nw4r3snd6detail8SeqTrack(void *arg0, s32 arg1, void *arg2);

s32 GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi(s32 arg0, s32 arg1);

u16 * GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void *arg0, s32 arg1);

void Update__Q44nw4r3snd6detail9SeqPlayerFv(void *arg0);

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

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
