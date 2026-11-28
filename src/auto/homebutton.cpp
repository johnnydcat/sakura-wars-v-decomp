/* Functions from 0x80017BB8 to 0x80019338, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
#include "cls/HySysParam.h"
#include "cls/S80019320.h"
#include "cls/IzFile.h"

typedef struct Str803B7618 {
    /* 0x000 */ char s0[0xF]; /* "homebutton.cpp" */
    /* 0x00F */ char sF[0x25]; /* "VIGetTvFormat()t: invalid TV format\n" */
    /* 0x034 */ char s34[0x14]; /* "def+hbm/HomeButton2" */
    /* 0x048 */ char s48[0x1A]; /* "[HBM]Read: IzFile error1\n" */
    /* 0x062 */ char s62[0x1A]; /* "[HBM]Read: IzFile error2\n" */
    /* 0x07C */ char s7C[0x17]; /* "[HBM]Read: size error\n" */
    /* 0x093 */ char s93[0x17]; /* "[HBM]Read: read error\n" */
    /* 0x0AA */ char sAA[0xC]; /* "homeBtn.arc" */
    /* 0x0B6 */ char sB6[0x10]; /* "homeBtn_ENG.arc" */
    /* 0x0C6 */ char sC6[0x10]; /* "homeBtn_GER.arc" */
    /* 0x0D6 */ char sD6[0x10]; /* "homeBtn_FRA.arc" */
    /* 0x0E6 */ char sE6[0x10]; /* "homeBtn_SPA.arc" */
    /* 0x0F6 */ char sF6[0x10]; /* "homeBtn_ITA.arc" */
    /* 0x106 */ char s106[0x10]; /* "homeBtn_NED.arc" */
    /* 0x116 */ char s116[0x10]; /* "homeBtn_CHN.arc" */
    /* 0x126 */ char s126[0x10]; /* "homeBtn_KOR.arc" */
    /* 0x136 */ char s136[0xE]; /* "SpeakerSe.arc" */
    /* 0x144 */ char s144[0x9]; /* "home.csv" */
    /* 0x14D */ char s14D[0xB]; /* "config.txt" */
    /* 0x158 */ char s158[0x11]; /* "HomeButtonSe.arc" */
    /* 0x169 */ char s169[0x10]; /* "homeBtnIcon.tpl" */
    /* 0x179 */ char s179[0xF]; /* "Select Btn:%d\n" */
    /* 0x188 */ char s188[0xF]; /* "Reassigned:%d\n" */
    /* 0x197 */ char s197[0x14]; /* "Return to WiiMenu.\n" */
    /* 0x1AB */ char s1AB[0x8]; /* "Reset.\n" */
    /* 0x1B3 */ char s1B3[0x15]; /* "[HBM]unknown error.\n" */
} Str803B7618;
typedef struct Str803B75C0 {
    /* 0x000 */ char s0[0x2A]; /* "[Gnk] VSync callback library initialized." */
    /* 0x02A */ char s2A[0x27]; /* "[Gnk] VSync callback library released." */
    /* 0x051 */ u8 pad51[0x7];
} Str803B75C0;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80017D64: first parameter of GnkHbm_Update, GnkHbm_Load, GnkHbm_SetupFileNames, GnkHbm_Calc, GnkHbm_Draw, GnkHbm_Start ... */
#define S80017D64_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 (*f14)(void); \
    s32 f18; \
    u32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44; \
    f32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    s32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    f32 f74; \
    f32 f78; \
    s32 f7C; \
    u8 f80[0x2C0]; \
    u8 f340[0x2C20]; \
    s32 f2F60; \
    s32 f2F64; \
    s32 f2F68; \
    u32 f2F6C; \
    s32 f2F70; \
    s32 f2F74; \
    u32 f2F78; \
    f32 f2F7C; \
    u8 f2F80; \
    u8 p2F81[0x3]; \
    s32 f2F84; \
    s32 f2F88; \
    s32 f2F8C; \
    s32 f2F90; \
    s32 f2F94; \
    s32 f2F98; \
    IzFile *f2F9C; \
    s32 f2FA0; \
    s32 f2FA4; \
    s32 f2FA8; \
    s32 f2FAC; \
    s32 f2FB0; \
    f32 f2FB4; \
    f32 f2FB8; \
    f32 f2FBC; \
    f32 f2FC0; \
    u16 f2FC4; \
    u16 f2FC6; \
    u16 f2FC8; \
    u8 p2FCA[0x2]; \
    s32 f2FCC; \
    u32 f2FD0;
typedef struct S80017D64 { S80017D64_MEMBERS } S80017D64;
/* S80018CE8: first parameter of GnkHbm_MovePointerByClassicStick, pointer type inferred from use (tinf): GnkHbm_MovePointerByClassicDpad:arg1 */
#define S80018CE8_MEMBERS \
    f32 f0; \
    f32 f4;
typedef struct S80018CE8 { S80018CE8_MEMBERS } S80018CE8;
/* S80017DB8_p: pointer type inferred from use (tinf): GnkHbm_Load:p */
#define S80017DB8_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80017DB8_p { S80017DB8_p_MEMBERS } S80017DB8_p;
/* S800182E4_temp_r3: pointer type inferred from use (tinf): GnkHbm_Calc:temp_r3 */
#define S800182E4_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    f32 f20; \
    s32 f24; \
    s32 f28;
typedef struct S800182E4_temp_r3 { S800182E4_temp_r3_MEMBERS } S800182E4_temp_r3;
#include "cls/IzPadClient.h"
/* pointee structs (pointer analysis, s58) */

s32 GnkHbmUnblock(void);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

void *memset(void *, int, unsigned long);

struct DelObjC { u8 pad[0xC]; 
#ifdef TARGET_PC
    void *swv_vt_DelObjC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjC, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjC();
#endif
     };

void OSReport(const char *,...);

M2C_UNK GnkPrintf(const void *arg0, ...);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);

void GnkMsPauseVoice(s32 arg0, s32 arg1);

void GnkMsSetVoiceVolume(s32 arg0, f32 farg0);

s32 GnkMsGetVoiceVolume(s32 arg0);

void GnkMsResumeBGM(s32 arg0);

void GnkMsPauseBGM(s32 arg0);

s32 GnkMsIsBGMPaused(s32 arg0);

void GnkMsSetBGMVolume(s32 arg0, f32 farg0);

void GnkMsGetBGMVolume(s32 arg0);

void GnkMsPauseAllSounds(s32 arg0);

extern T_lbl_8043B210 gGnkSequenceParam;
extern GnkPadClient *gGnkPads[4];

void GnkVSyncInit(void) {
    M2C_UNK GnkPrintf(const void *, ...);
    s32 HyCallback_RegisterRetrace(void (*)(void));
    void GnkVSyncCallback(void);
    extern const Str803B75C0 lbl_803B75C0;
    extern s32 lbl_8056FD60;
    extern s32 gGnkVSyncCount;
    extern s32 lbl_8056FD68;
    extern s32 lbl_8056FD6C;

    gGnkVSyncCount = 0;
    lbl_8056FD68 = 0;
    lbl_8056FD6C = 0;
    lbl_8056FD60 = HyCallback_RegisterRetrace(GnkVSyncCallback);
    GnkPrintf(lbl_803B75C0.s0);
}

void GnkVSyncRelease(void) {
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK HyCallback_Unregister(s32);
    extern const Str803B75C0 lbl_803B75C0;
    extern s32 lbl_8056FD60;

    HyCallback_Unregister(lbl_8056FD60);
    GnkPrintf(lbl_803B75C0.s2A);
}

s32 GnkGetVSyncCount(void) {
    extern s32 gGnkVSyncCount;
    return gGnkVSyncCount;
}

void GnkVSyncCallback(void);

void GnkVSyncCallback(void) {
    extern s32 gGnkVSyncCount;
    extern s32 lbl_8056FD6C;

    gGnkVSyncCount += 1;
    lbl_8056FD6C += 1;
}

void *GnkHbm_ctor(S80019320 *arg0) {
 void OSPanic(void*,s32,void*,...);
 u32 VIGetTvFormat(void);
 extern Str803B7618 lbl_803B7618;
 
 u32 format;
 arg0->f2F64=0;
arg0->f2F70=0;
arg0->f2F68=0;
arg0->f2F74=0;
arg0->f2F8C=0;
arg0->f2F60=0;
arg0->f2F6C=0;
arg0->f2F78=0;
 arg0->f2F7C=0.0f;
 arg0->f2F80=0;
 arg0->f2F94=0;
arg0->f2F98=0;
arg0->f2F9C=0;
arg0->f2FA0=0;
arg0->f2FA4=0;
arg0->f2FAC=0;
arg0->f2F84=0;
arg0->f2F90=0;
 format=VIGetTvFormat();
 switch(format){
 case 0:arg0->f2F88=0;break;
 case 1:arg0->f2F88=1;break;
 case 5:arg0->f2F88=0;break;
 default:OSPanic(lbl_803B7618.s0,0x8F,lbl_803B7618.sF);break;
 }
 arg0->f2FB4=0.0f;
arg0->f2FB8=0.0f;
arg0->f2FBC=0.0f;
arg0->f2FC0=0.0f;
 arg0->f2FC4=0;
arg0->f2FC6=0;
arg0->f2FC8=0;
 arg0->f2FCC=0;
 arg0->f2FD0=0;
 return (void*)arg0;
}

M2C_UNK GnkHbm_Update(S80017D64 *arg0) {
    void GnkHbm_Load(S80017D64 *);
    void GnkHbm_Calc(S80017D64 *);
    void GnkHbm_Draw(S80017D64 *);

    switch ((u32)arg0->f2F60) {
    case 0:
        GnkHbm_Load(arg0);
        break;
    case 1:
        GnkHbm_Calc(arg0);
        GnkHbm_Draw(arg0);
        break;
    }
}

void GnkHbm_Load(S80017D64 *arg0);

void GnkHbm_Load(S80017D64 *arg0) {
 void GnkHbm_SetupFileNames(S80017D64 *,char*,s32);
 s32 GnkNew(s32);
 void *IzFile_ctor(void*,char*,s32,s32);
 s32 IzFile_IsError(void*);
 void IzFile_Open(void*);
 s32 IzFile_GetSize(void*);
 M2C_UNK IzFile_Read(void*,s32,s32,s32);
 s32 GnkMainHeapAlloc(s32,s32);
 void TPLBind(void*);
 void GnkHbm_SetupDataInfo(S80017D64 *,S80017D64 *);
 M2C_UNK GnkHbm_SetAspect(S80017D64 *,s32,s32);
 M2C_UNK HBMCreate(void*);
 void GnkHbm_CreateSound(S80017D64 *);
 void OSReport(const char *,...);
 extern Str803B7618 lbl_803B7618;
 char sp8[0x40];
 IzFile *obj;
 S80017DB8_p *p;
 s32 value;
 u32 busy;
 switch((u32)arg0->f2F98) {
 case 0:
  GnkHbm_SetupFileNames(arg0,sp8,arg0->f2F94);
  obj=(IzFile *)(void*)GnkNew(0x10);
  if(obj) obj=(IzFile *)IzFile_ctor(obj,lbl_803B7618.s34,(s32)sp8,0);
  arg0->f2F9C=obj;
  if(IzFile_IsError(arg0->f2F9C)) {OSReport(lbl_803B7618.s48);arg0->f2F98=8;return;}
  IzFile_Open(arg0->f2F9C);
  arg0->f2F98=1;
 case 1:
  if(IzFile_IsError(arg0->f2F9C)) {OSReport(lbl_803B7618.s62);arg0->f2F98=8;return;}
  obj=arg0->f2F9C;
  p=(S80017DB8_p *)obj->f0;
  busy=p?p->f4&0x80000000:0;
  if(!busy) {
   value=IzFile_GetSize(obj);
   arg0->f2FA0=value;
   if(!value) {OSReport(lbl_803B7618.s7C);arg0->f2F98=8;return;}
   arg0->f2F98=2;
 case 2:
   value=GnkMainHeapAlloc(arg0->f2FA0,0);
   arg0->f2FA4=value;
   if(value) {
    IzFile_Read(arg0->f2F9C,value,0,0);
    arg0->f2F98=3;
 case 3:
    if(IzFile_IsError(arg0->f2F9C)) {OSReport(lbl_803B7618.s93);arg0->f2F98=8;return;}
    obj=arg0->f2F9C;
    p=(S80017DB8_p *)obj->f0;
    busy=p?p->f4&0x80000000:0;
    if(!busy) {
     SWV_VDELETE((DelObjC*)obj);
     arg0->f2F9C=0;
     arg0->f2F98=4;
 case 4:
     arg0->f2F98=5;
     switch((u32)arg0->f2F94) {
      case 0: arg0->f0=arg0->f2FA4; break;
      case 1: arg0->f4=arg0->f2FA4; break;
      case 2: arg0->f8=arg0->f2FA4; break;
      case 3: arg0->fC=arg0->f2FA4; arg0->f28=(arg0->f2FA0+0x1f)&~0x1f; break;
      case 4: arg0->f2FAC=arg0->f2FA4; break;
      case 5: TPLBind((void*)arg0->f2FA4); arg0->f2FB0=arg0->f2FA4; arg0->f2F98=6; break;
     }
    }
   }
  }
  break;
 case 5:
  arg0->f2F98=0;
  arg0->f2F94=arg0->f2F94+1;
  arg0->f2FA4=0;
  break;
 case 6:
  arg0->f2F60=1;
  arg0->f2F98=7;
  arg0->f2FA0=0;
  arg0->f2FA4=0;
  GnkHbm_SetupDataInfo(arg0,arg0);
  GnkHbm_SetAspect(arg0,arg0->f2F84,arg0->f2F88);
  HBMCreate(arg0);
  GnkHbm_CreateSound(arg0);
  break;
 }
}

void GnkHbm_SetupFileNames(S80017D64 *arg0,char *arg1,s32 arg2);

void GnkHbm_SetupFileNames(S80017D64 *arg0,char *arg1,s32 arg2) {
char *strcpy(char *,const char *);
s8 SCGetLanguage();
extern Str803B7618 lbl_803B7618;
switch(arg2) {
case 0: {
u32 language=(u8)SCGetLanguage();
arg0->f1C=language;
switch(language) {
case 0: strcpy(arg1,lbl_803B7618.sAA);break;
case 1: strcpy(arg1,lbl_803B7618.sB6);break;
case 2: strcpy(arg1,lbl_803B7618.sC6);break;
case 3: strcpy(arg1,lbl_803B7618.sD6);break;
case 4: strcpy(arg1,lbl_803B7618.sE6);break;
case 5: strcpy(arg1,lbl_803B7618.sF6);break;
case 6: strcpy(arg1,lbl_803B7618.s106);break;
case 7: strcpy(arg1,lbl_803B7618.s116);break;
case 9: strcpy(arg1,lbl_803B7618.s126);break;
default:arg0->f1C=0;strcpy(arg1,lbl_803B7618.sAA);break;
}
} break;
case 1: strcpy(arg1,lbl_803B7618.s136); break;
case 2: strcpy(arg1,lbl_803B7618.s144); break;
case 3: strcpy(arg1,lbl_803B7618.s14D); break;
case 4: strcpy(arg1,lbl_803B7618.s158); break;
case 5: strcpy(arg1,lbl_803B7618.s169); break;
}
}

void GnkHbm_Calc(S80017D64 *arg0);

void GnkHbm_Calc(S80017D64 *arg0) {
    extern GnkPadClient *gGnkPads[4]; extern Str803B7618 lbl_803B7618; extern T_lbl_8043B210 gGnkSequenceParam;
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCE0;
    
    s32 WdcIsActive(void); void GnkHbm_Start(S80017D64 *); void GnkHbm_ReadController(S80017D64 *); void GnkHbm_Reset(S80017D64 *);
    s32 GnuVibIsPlaying(void); void GnuVibStop(void);
    s32 GetInstance__Q44nw4r3snd6detail9AxManagerFv(void); void SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(s32,s32,f32); void ClearEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBusi(s32,s32,s32);
    void GXSetTevKAlphaSel(s32,s32); void HBMDelete(void); void HBMDeleteSound(void); void HBMUpdateSound(void);
    s32 HBMCalc(void*); s32 HBMGetSelectBtnNum(void); s32 HBMIsReassignedControllers(void);
    u16 AXGetAuxAReturnVolume(void);u16 AXGetAuxBReturnVolume(void);u16 AXGetAuxCReturnVolume(void);
    void AXSetAuxAReturnVolume(u16);void AXSetAuxBReturnVolume(u16);void AXSetAuxCReturnVolume(u16);
    void IzPadClient_SetDPD(void*,s32,s32);u32 IzPadClient_IsDPDEnabled(void*);
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f31;
    f32 var_f0;
    u32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r30;
    s32 var_r30_4;
    s32 var_r3;
    GnkPadClient **var_r30_2;
    GnkPadClient **var_r30_3;
    s32 var_r29;
    s32 var_r29_2;
    S800182E4_temp_r3 *temp_r3;

    var_r30 = 0;
    if (((s32) arg0->f2F68 == 0) && (WdcIsActive() == 0) && (gGnkPads[0]->f50_w[SWV_W64HI] & 0x100)) {
        var_r30 = 1;
    }
    var_r3 = 0;
    if (((s32) arg0->f2F64 != 0) && ((s32) arg0->f2F8C == 0)) {
        var_r3 = 1;
    }
    if ((var_r3 != 0) && ((s32) arg0->f2F74 == 0)) {
        temp_r0 = arg0->f2F6C;
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
#ifdef TARGET_PC
            if (var_r30 != 0) {
                /* PC port: there is no HOME Button Menu. Where the Wii would open it (HOME pressed on pad 0, the menu
                   allowed and not prohibited), the port opens its settings screen instead and the game does none of
                   the menu's preparation (pausing and muting sound, pointer on). The prohibited case below, with
                   its icon, is unchanged. (port: src/main/pc_options.cpp) */
                extern void swv_pc_home_button(void);
                swv_pc_home_button();
                break;
            }
#endif
            if (var_r30 != 0) {
                if (GnuVibIsPlaying() != 0) {
                    GnuVibStop();
                }
                arg0->f2FB4 = ((f32(*)(s32))GnkMsGetBGMVolume)(0);
                arg0->f2FB8 = (f32) GnkMsGetVoiceVolume(0);
                arg0->f2FBC = (f32) GnkMsGetVoiceVolume(1);
                temp_r3 = (S800182E4_temp_r3 *)(void*)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
                temp_r4 = temp_r3->f24;
                temp_r0_2 = temp_r3->f28;
                if (temp_r0_2 >= temp_r4) {
                    var_f0 = temp_r3->f20;
                } else {
                    var_f0 = temp_r3->f1C + (((f32) temp_r0_2 * (temp_r3->f20 - temp_r3->f1C)) / (f32) temp_r4);
                }
                arg0->f2FC0 = var_f0;
                arg0->f2FC4 = AXGetAuxAReturnVolume();
                arg0->f2FC6 = AXGetAuxBReturnVolume();
                arg0->f2FC8 = AXGetAuxCReturnVolume();
                GnkMsSetVoiceVolume(0, 0.0f);
                GnkMsSetVoiceVolume(1, 0.0f);
                SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),0x1E, 0.0f);
                ClearEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBusi(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),0, 0x19);
                ClearEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBusi(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),1, 0x19);
                ClearEffect__Q44nw4r3snd6detail9AxManagerFQ34nw4r3snd6AuxBusi(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),2, 0x19);
                if (GnkMsIsBGMPaused(0) != 0) {
                    arg0->f2FCC = 1;
                } else {
                    GnkMsPauseBGM(0);
                    arg0->f2FCC = 0;
                }
                GnkMsPauseVoice(0, 1);
                GnkMsPauseVoice(1, 1);
                GnkMsPauseAllSounds(1);
                arg0->f2FD0 = IzPadClient_IsDPDEnabled(gGnkPads[0]);
                arg0->f2F6C = 1;
            case 1:                                 /* switch 1 */
                GnkHbm_Start(arg0);
                var_r29 = 0;
                var_r30_2 = gGnkPads;
                do {
                    IzPadClient_SetDPD(*var_r30_2, 1, var_r29);
                    var_r29 += 1;
                    var_r30_2++;
                } while (var_r29 < 4);
                arg0->f2F68 = 1;
                arg0->f2F6C = 2;
            case 2:                                 /* switch 1 */
                HBMUpdateSound();
                GnkHbm_ReadController(arg0);
                if (HBMCalc(&arg0->f40) >= 0) {
                    OSReport(lbl_803B7618.s179, HBMGetSelectBtnNum());
                    OSReport(lbl_803B7618.s188, HBMIsReassignedControllers());
                    temp_r3_2 = HBMGetSelectBtnNum();
                    switch (temp_r3_2) {            /* switch 2; irregular */
                    case 0:                         /* switch 2 */
                        arg0->f2F68 = 0;
                        GnkMsSetBGMVolume(0, arg0->f2FB4);
                        GnkMsSetVoiceVolume(0, arg0->f2FB8);
                        GnkMsSetVoiceVolume(1, arg0->f2FBC);
                        temp_f31 = arg0->f2FC0;
                        SetMasterVolume__Q44nw4r3snd6detail9AxManagerFfi(GetInstance__Q44nw4r3snd6detail9AxManagerFv(),0, temp_f31);
                        AXSetAuxAReturnVolume(arg0->f2FC4);
                        AXSetAuxBReturnVolume(arg0->f2FC6);
                        AXSetAuxCReturnVolume(arg0->f2FC8);
                        if ((s32) arg0->f2FCC == 0) {
                            GnkMsResumeBGM(0);
                        }
                        arg0->f2FCC = 0;
                        GnkMsPauseVoice(0, 0);
                        GnkMsPauseVoice(1, 0);
                        GnkMsPauseAllSounds(0);
                        var_r29_2 = 0;
                        var_r30_3 = gGnkPads;
                        do {
                            if (((u32) arg0->f2FD0 != 1U) || (var_r29_2 != 0)) {
                                IzPadClient_SetDPD(*var_r30_3, 0, var_r29_2);
                            }
                            var_r29_2 += 1;
                            var_r30_3++;
                        } while (var_r29_2 < 4);
                        var_r30_4 = 0;
                        do {
                            GXSetTevKAlphaSel(var_r30_4, 0x10);
                            var_r30_4 += 1;
                        } while (var_r30_4 < 0x10);
                        arg0->f2F6C = 0;
                        return;
                    case 1:                         /* switch 2 */
                        OSReport(lbl_803B7618.s197);
                        lbl_8056FCE0 = 1;
                        goto block_43;
                    case 2:                         /* switch 2 */
                        OSReport(lbl_803B7618.s1AB);
                        lbl_8056FCD8 = 1;
                        goto block_43;
                    default:                        /* switch 2 */
block_43:
                        HBMDelete();
                        HBMDeleteSound();
                        GnkMainHeapFree(arg0->f2FA8, 0);
                        GnkMainHeapFree(arg0->f2FAC, 0);
                        GnkMainHeapFree(arg0->f10, 0);
                        GnkMainHeapFree(arg0->f0, 0);
                        GnkMainHeapFree(arg0->f4, 0);
                        GnkMainHeapFree(arg0->f8, 0);
                        GnkMainHeapFree(arg0->fC, 0);
                        GnkMainHeapFree(arg0->f2FB0, 0);
                        GnkHbm_Reset(arg0);
                        return;

                    }
                }
            }
            break;
        }
    } else if (((s32) arg0->f2F70 != 0) && ((s32) arg0->f2F90 != 0)) {
        temp_r0_3 = arg0->f2F78;
        switch (temp_r0_3) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            if (var_r30 != 0) {
                arg0->f2F74 = 1;
                arg0->f2F78 = 1;
                arg0->f2F7C = (f32) 15.0f;
            case 1:                                 /* switch 3 */
                temp_f2_2 = arg0->f2F7C - ((f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
                arg0->f2F7C = temp_f2_2;
                if (temp_f2_2 < 0.0f) {
                    arg0->f2F78 = 2;
                    arg0->f2F7C = (f32) 6e+01f;
                    arg0->f2F80 = -1;
                    return;
                }
                arg0->f2F80 = (s8) (255.9f * (1.0f - (temp_f2_2 / 15.0f)));
                return;
            }
            break;
        case 2:                                     /* switch 3 */
            temp_f1 = arg0->f2F7C - ((f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
            arg0->f2F7C = temp_f1;
            if (temp_f1 < 0.0f) {
                arg0->f2F78 = 3;
                arg0->f2F7C = (f32) 15.0f;
                return;
            }
            break;
        case 3:                                     /* switch 3 */
            temp_f2_3 = arg0->f2F7C - ((f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
            arg0->f2F7C = temp_f2_3;
            if (temp_f2_3 < 0.0f) {
                arg0->f2F74 = 0;
                arg0->f2F78 = 0;
                arg0->f2F7C = (f32) 0.0f;
                arg0->f2F80 = 0;
                return;
            }
            arg0->f2F80 = (s8) (255.9f * (temp_f2_3 / 15.0f));
            return;
        default:                                    /* switch 3 */
            OSReport(lbl_803B7618.s1B3);
            break;
        }
    }
}

void GnkHbm_Draw(S80017D64 *arg0);

void GnkHbm_Draw(S80017D64 *arg0) {
    M2C_UNK GnkHbm_SetupGX();
    void GnkHbm_DrawIcon(S80017D64 *, u8);
    M2C_UNK HBMDraw();
    if ((s32) arg0->f2F68 != 0) {
        GnkHbm_SetupGX();
        HBMDraw();
        return;
    }
    if (((s32) arg0->f2F90 != 0) && ((s32) arg0->f2F74 != 0) && ((s32) arg0->f2F70 != 0)) {
        GnkHbm_SetupGX();
        GnkHbm_DrawIcon(arg0, arg0->f2F80);
    }
}

void GnkHbm_Start(S80017D64 *arg0);

void GnkHbm_Start(S80017D64 *arg0) {
    void GnkHbm_InitControllerData(S80017D64 *);
    M2C_UNK GnkHbm_SetAspect(S80017D64 *, s32, s32);
    M2C_UNK HBMInit();
    M2C_UNK HBMSetAdjustFlag(s32);
    s32 temp_r6;

    memset(arg0->f80, 0, 0x2C0);
    temp_r6 = (s32)&arg0->f80;
    arg0->f40 = temp_r6;
    arg0->f50 = temp_r6 + 0xB0;
    arg0->f60 = temp_r6 + 0x160;
    arg0->f70 = temp_r6 + 0x210;
    GnkHbm_InitControllerData(arg0);
    GnkHbm_SetAspect(arg0, arg0->f2F84, arg0->f2F88);
    HBMInit();
    HBMSetAdjustFlag(1);
}

void GnkHbm_SetupDataInfo(S80017D64 *arg0, S80017D64 *arg1);

void GnkHbm_SetupDataInfo(S80017D64 *arg0,S80017D64 *arg1) {
    s32 GnkMainHeapAlloc(s32, s32);
    s32 GnkHbm_SoundCallback(void);

    arg1->f14 = GnkHbm_SoundCallback;
    arg1->f18 = 1;
    arg1->f20 = 0;
    arg1->f34 = 1.0f;
    arg1->f38 = 1.0f;
    arg1->f30 = 1.0f;
    arg1->f10 = GnkMainHeapAlloc(0x80000, 0);
    arg1->f2C = 0x80000;
    arg1->f3C = 0;
    arg1->f24 = 0;
}

s32 GnkHbm_SoundCallback(void);

s32 GnkHbm_SoundCallback(void) {
    return 0;
}

void GnkHbm_CreateSound(S80017D64 *arg0);

void GnkHbm_CreateSound(S80017D64 *arg0) {
    s32 GnkMainHeapAlloc(s32, s32);
    M2C_UNK HBMCreateSound(s32, s32, s32);
    s32 size = 0x18700;

    arg0->f2FA8 = GnkMainHeapAlloc(size, 0);
    HBMCreateSound(arg0->f2FAC, arg0->f2FA8, size);
}

void GnkHbm_InitControllerData(S80017D64 *arg0);

void GnkHbm_InitControllerData(S80017D64 *arg0) {
    
    arg0->f44 = 0.0f;
    arg0->f48 = 0.0f;
    arg0->f4C = 0;
    arg0->f54 = 0.0f;
    arg0->f58 = 0.0f;
    arg0->f5C = 0;
    arg0->f64 = 0.0f;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    arg0->f74 = 0.0f;
    arg0->f78 = 0.0f;
    arg0->f7C = 0;
}

typedef struct V_fn_80018B60_p0_i_4 {
    u8 p0[0x2F40];
    s32 f2F40;
    u8 p2F44[0xC];
    s32 f2F50;
} V_fn_80018B60_p0_i_4;
typedef struct V_fn_80018B60_p1_i_0x10 {
    u8 p0[0x40];
    struct V_fn_80018B60_p1_i_0x10__f40 *f40;
    f32 f44;
    f32 f48;
    s32 f4C;
} V_fn_80018B60_p1_i_0x10;
typedef struct V_fn_80018B60_p2_i_0xB0 {
    u8 p0[0x60];
    s32 f60;
} V_fn_80018B60_p2_i_0xB0;
typedef struct V_fn_80018B60_pB_i_0xB0 {
    u8 p0[0x84];
    u32 f84;
} V_fn_80018B60_pB_i_0xB0;
typedef struct V_fn_80018B60_p1_i_0x10__f40 {
    u8 p0[0x20];
    f32 f20;
    f32 f24;
    u8 p28[0x36];
    s8 f5E;
    u8 p5F[0xD];
    f32 f6C;
    f32 f70;
} V_fn_80018B60_p1_i_0x10__f40;
void GnkHbm_ReadController(S80017D64 *arg0) {
    s32 WPADProbe(s32, s32 *);
    s32 KPADRead(s32, void *, s32);
    s32 GnkHbm_MovePointerByClassicDpad(s32, S80018CE8 *);
    s32 GnkHbm_MovePointerByClassicStick(S80018CE8 *, V_fn_80018B60_p1_i_0x10__f40 *, f32, f32);
    void VISetBlack(s32);
    void VIFlush(void);
    void *memcpy(void *, const void *, unsigned long);
    s32 sp8[4];
    s32 i;
    V_fn_80018B60_p1_i_0x10__f40 *zero = 0;
    s32 t;
    s32 status;
    s32 t2;
    u8 *p0;
    u8 *pA;
    u8 *p1;
    u8 *pB;
    u8 *p2;
    u8 *p3;

    p0 = (u8 *) arg0;
    pA = arg0->f340;
    p1 = (u8 *) arg0;
    pB = (u8 *) arg0;
    p2 = (u8 *)&arg0->f80;
    p3 = (u8 *)&arg0->f44;
    for (i = 0; i < 4; i++) {
        V_fn_80018B60_p0_i_4 *vV_fn_80018B60_p0_i_4 = (V_fn_80018B60_p0_i_4 *)(p0 + i * 4);
        vV_fn_80018B60_p0_i_4->f2F50 = WPADProbe(i, &sp8[i]);
        V_fn_80018B60_p1_i_0x10 *vV_fn_80018B60_p1_i_0x10 = (V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10);
        vV_fn_80018B60_p1_i_0x10->f4C = sp8[i];
        status = KPADRead(i, pA + i * 0xB00, 0x10);
        V_fn_80018B60_p0_i_4 *vV_fn_80018B60_p0_i_42 = (V_fn_80018B60_p0_i_4 *)(p0 + i * 4);
        vV_fn_80018B60_p0_i_42->f2F40 = status;
        if (status != 0) {
            memcpy(p2 + i * 0xB0, pA + i * 0xB00, 0xB0);
        }
        status = vV_fn_80018B60_p0_i_42->f2F50;
        if ((u32) (status + 4) <= 2 || status == -7 || status == 0) {
            vV_fn_80018B60_p1_i_0x10->f40 = (V_fn_80018B60_p1_i_0x10__f40 *)(p2 + i * 0xB0);
            V_fn_80018B60_p2_i_0xB0 *vV_fn_80018B60_p2_i_0xB0 = (V_fn_80018B60_p2_i_0xB0 *)(p2 + i * 0xB0);
            t = GnkHbm_MovePointerByClassicDpad(vV_fn_80018B60_p2_i_0xB0->f60,
                            (S80018CE8 *)(p3 + i * 0x10));
            t2 = GnkHbm_MovePointerByClassicStick((S80018CE8 *)(p3 + i * 0x10),
                             vV_fn_80018B60_p1_i_0x10->f40,
                             vV_fn_80018B60_p1_i_0x10->f40->f6C,
                             vV_fn_80018B60_p1_i_0x10->f40->f70);
            if ((t | t2) == 0) {
                if (vV_fn_80018B60_p1_i_0x10->f40->f5E > 0) {
                    vV_fn_80018B60_p1_i_0x10->f44 =
                        vV_fn_80018B60_p1_i_0x10->f40->f20;
                    vV_fn_80018B60_p1_i_0x10->f48 =
                        vV_fn_80018B60_p1_i_0x10->f40->f24;
                }
            }
            V_fn_80018B60_pB_i_0xB0 *vV_fn_80018B60_pB_i_0xB0 = (V_fn_80018B60_pB_i_0xB0 *)(pB + i * 0xB0);
            if (vV_fn_80018B60_pB_i_0xB0->f84 == 0x200) {
                VISetBlack(0);
                VIFlush();
            }
        } else {
            vV_fn_80018B60_p1_i_0x10->f40 = zero;
            memset(p2 + i * 0xB0, 0, 0xB0);
        }
    }
}

f32 GnkHbmClampStick(f32 farg0, f32 farg1) {
    f32 var_f2;

    if (farg0 > farg1) {
        var_f2 = farg1;
    } else {
        farg1 = -farg1;
        if (farg0 < farg1) {
            var_f2 = farg1;
        } else {
            var_f2 = farg0;
        }
    }
    return var_f2;
}

s32 GnkHbm_MovePointerByClassicStick(S80018CE8 *arg0, V_fn_80018B60_p1_i_0x10__f40 *arg1, f32 farg0, f32 farg1);

s32 GnkHbm_MovePointerByClassicStick(S80018CE8 *arg0, V_fn_80018B60_p1_i_0x10__f40 *arg1, f32 farg0, f32 farg1) {
    f32 GnkHbmClampStick(f32, f32);

    f32 temp_f30;
    f32 temp_f31;

    farg0 /= 28.444445f;
    temp_f31 = farg1 / 28.444445f;
    temp_f30 = GnkHbmClampStick(farg0, 1.0f);
    temp_f31 = GnkHbmClampStick(temp_f31, 1.0f);
    if ((0.0f == temp_f30) && (0.0f == temp_f31)) {
        return 0;
    }
    arg0->f0 = GnkHbmClampStick(arg0->f0 + temp_f30, 1.0f);
    arg0->f4 = GnkHbmClampStick(arg0->f4 - temp_f31, 1.0f);
    return 1;
}

s32 GnkHbm_MovePointerByClassicDpad(s32 arg0, S80018CE8 *arg1);

s32 GnkHbm_MovePointerByClassicDpad(s32 arg0,S80018CE8 *arg1) {
 f32 GnkHbmClampStick(f32,f32);
 
 switch(arg0&0xC003) {
 case 1: arg1->f4-=0.03515625f; break;
 case 2: arg1->f0-=0.03515625f; break;
 case 0x4000: arg1->f4+=0.03515625f; break;
 case 0x8000: arg1->f0+=0.03515625f; break;
 case 3: arg1->f4-=0.024858983f; arg1->f0-=0.024858983f; break;
 case 0x8001: arg1->f4-=0.024858983f; arg1->f0+=0.024858983f; break;
 case 0x4002: arg1->f4+=0.024858983f; arg1->f0-=0.024858983f; break;
 case 0xC000: arg1->f4+=0.024858983f; arg1->f0+=0.024858983f; break;
 default: return 0;
 }
 arg1->f0=GnkHbmClampStick(arg1->f0,1.0f);
 arg1->f4=GnkHbmClampStick(arg1->f4,1.0f);
 return 1;
}

M2C_UNK GnkHbm_SetupGX(void);

M2C_UNK GnkHbm_SetupGX(void) {
M2C_UNK GXSetVtxDesc(s32,s32);
M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevSwapMode(s32,s32,s32);
M2C_UNK GXSetTevSwapModeTable(s32,s32,s32,s32,s32);
M2C_UNK GXSetNumTevStages(s32);
M2C_UNK GXSetCurrentMtx(s32);
M2C_UNK GXSetCullMode(s32);
M2C_UNK GXClearVtxDesc();
M2C_UNK GXSetNumChans(s32);
M2C_UNK GXSetNumTexGens(s32);
M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
M2C_UNK GXSetTevOp(s32,s32);
M2C_UNK GXSetBlendMode(s32,s32,s32,s32);
M2C_UNK GXSetZMode(s32,s32,s32);
M2C_UNK PSMTXIdentity(void*);
M2C_UNK GXLoadPosMtxImm(void*,s32);
M2C_UNK C_MTXOrtho(void*,f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetProjection(void*,s32);

f32 sp48[12];
f32 sp8[16];
GXSetTevSwapModeTable(0,0,1,2,3);
GXSetTevSwapMode(0,0,0);
PSMTXIdentity(sp48);
GXLoadPosMtxImm(sp48,3);
C_MTXOrtho(sp8,228.0f,-228.0f,-304.0f,304.0f,0.0f,5e+02f);
GXSetProjection(sp8,1);
GXSetCullMode(0);
GXClearVtxDesc();
GXSetVtxAttrFmt(4,9,0,4,0);
GXSetVtxAttrFmt(4,11,0,1,0);
GXSetVtxDesc(9,1);
GXSetVtxDesc(11,1);
GXSetNumChans(1);
GXSetNumTexGens(0);
GXSetNumTevStages(1);
GXSetTevOrder(0,255,255,4);
GXSetTevOp(0,4);
GXSetBlendMode(0,0,0,0);
GXSetZMode(1,3,1);
#ifdef TARGET_PC
return (M2C_UNK)(GXSetCurrentMtx(3)); /* PC: the PPC returned its r3 */
#else
GXSetCurrentMtx(3);
#endif
}

extern const u32 lbl_80570F50;
void GnkHbm_DrawIcon(S80017D64 *arg0,u8 arg1);

void GnkHbm_DrawIcon(S80017D64 *arg0,u8 arg1) {
M2C_UNK GXClearVtxDesc(void);
M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
M2C_UNK GXSetVtxDesc(s32,s32);
M2C_UNK GXSetNumChans(s32);
M2C_UNK GXSetChanCtrl(s32,s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetNumTexGens(s32);
M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetNumTevStages(s32);
M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
M2C_UNK GXSetTevColorIn(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevColorOp(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetTevAlphaIn(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevAlphaOp(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetBlendMode(s32,s32,s32,s32);
M2C_UNK GXSetZMode(s32,s32,s32);
M2C_UNK GXSetCurrentMtx(s32);
void GXBegin(u32,u32,u32);
void GXLoadTexObj(void *,u32);
#ifdef TARGET_PC
M2C_UNK GXSetTevColor(s32, swv_gxcolor); /* GXColor by value */
#else
M2C_UNK GXSetTevColor(s32,void *);
#endif
M2C_UNK TPLGetGXTexObjFromPalette(s32,void *,s32);
u8 texture[32];
u32 copy;
u32 color;
GXClearVtxDesc();
GXSetVtxAttrFmt(5,9,0,3,0);
GXSetVtxAttrFmt(5,13,1,3,0);
GXSetVtxDesc(9,1);
GXSetVtxDesc(13,1);
GXSetNumChans(1);
GXSetChanCtrl(4,0,1,1,0,0,2);
GXSetNumTexGens(1);
GXSetTexCoordGen2(0,1,4,60,0,125);
GXSetNumTevStages(1);
color=lbl_80570F50;
#ifdef TARGET_PC
color=(color&0xFFFFFF00)|(u8)arg1; /* PC: the alpha byte of the word 0xRRGGBBAA */
#else
((u8*)&color)[3]=arg1;
#endif
copy=color;
#ifdef TARGET_PC
GXSetTevColor(1,swv_gxcolor_be(copy));
#else
GXSetTevColor(1,&copy);
#endif
GXSetTevOrder(0,0,0,255);
GXSetTevColorIn(0,15,15,15,8);
GXSetTevColorOp(0,0,0,0,1,0);
GXSetTevAlphaIn(0,7,1,4,7);
GXSetTevAlphaOp(0,0,0,0,1,0);
GXSetBlendMode(1,4,5,0);
GXSetZMode(0,3,0);
GXSetCurrentMtx(3);
TPLGetGXTexObjFromPalette(arg0->f2FB0,texture,0);
GXLoadTexObj(texture,0);
GXBegin(0x80,5,4);
#ifdef TARGET_PC
SWV_WGP_S16(-256);
SWV_WGP_S16(132);
SWV_WGP_S16(0);
SWV_WGP_S16(1);
SWV_WGP_S16(-256);
SWV_WGP_S16(188);
SWV_WGP_S16(0);
SWV_WGP_S16(0);
SWV_WGP_S16(-200);
SWV_WGP_S16(188);
SWV_WGP_S16(1);
SWV_WGP_S16(0);
SWV_WGP_S16(-200);
SWV_WGP_S16(132);
SWV_WGP_S16(1);
SWV_WGP_S16(1);
#else
*(volatile s16*)0xCC008000=-256;
*(volatile s16*)0xCC008000=132;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=-256;
*(volatile s16*)0xCC008000=188;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=-200;
*(volatile s16*)0xCC008000=188;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=-200;
*(volatile s16*)0xCC008000=132;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=1;
#endif
}

extern const u32 lbl_80570F50 = 0xFFFFFF00;

M2C_UNK GnkHbm_SetAspect(S80017D64 *arg0, s32 arg1, s32 arg2);

M2C_UNK GnkHbm_SetAspect(S80017D64 *arg0, s32 arg1, s32 arg2) {

    if (arg1 == 0) {
        arg0->f34 = 1.0f;
        arg0->f38 = 1.0f;
    } else {
        arg0->f34 = 1.3684211f;
        arg0->f38 = 1.0f;
    }
    if (arg2 == 0) {
        arg0->f30 = 1.0f;
        return;
    }
    arg0->f30 = 1.2f;
}

void GnkHbm_Reset(S80017D64 *arg0);

void GnkHbm_Reset(S80017D64 *arg0) {
    M2C_UNK GnkHbmUnblock();
    arg0->f2F64 = 0;
    arg0->f2F70 = 0;
    arg0->f2F68 = 0;
    arg0->f2F74 = 0;
    GnkHbmUnblock();
    arg0->f2F60 = 2;
}

void GnkHbm_SetIconEnable(S80019320 *arg0, s32 arg1) {
    arg0->f2F90 = arg1;
    if (arg1 != 0) {
        arg0->f2F70 = 1;
    }
}

s32 WdcIsActive(void);


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD60 = 0;
s32 gGnkVSyncCount = 0;
s32 lbl_8056FD68 = 0;
s32 lbl_8056FD6C = 0;

extern const Str803B75C0 lbl_803B75C0 = {
    "[Gnk] VSync callback library initialized.",
    "[Gnk] VSync callback library released."
};
__declspec(section ".rodata") Str803B7618 lbl_803B7618 = {
    "homebutton.cpp",
    "VIGetTvFormat()t: invalid TV format\n",
    "def+hbm/HomeButton2",
    "[HBM]Read: IzFile error1\n",
    "[HBM]Read: IzFile error2\n",
    "[HBM]Read: size error\n",
    "[HBM]Read: read error\n",
    "homeBtn.arc",
    "homeBtn_ENG.arc",
    "homeBtn_GER.arc",
    "homeBtn_FRA.arc",
    "homeBtn_SPA.arc",
    "homeBtn_ITA.arc",
    "homeBtn_NED.arc",
    "homeBtn_CHN.arc",
    "homeBtn_KOR.arc",
    "SpeakerSe.arc",
    "home.csv",
    "config.txt",
    "HomeButtonSe.arc",
    "homeBtnIcon.tpl",
    "Select Btn:%d\n",
    "Reassigned:%d\n",
    "Return to WiiMenu.\n",
    "Reset.\n",
    "[HBM]unknown error.\n"
};

} /* extern "C" */
