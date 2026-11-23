/* Functions from 0x8000CD24 to 0x8000D224, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/IzBase.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnkBatchManager.h"
#include "cls/GnkBatch.h"
#include "cls/SysTaskBase.h"
#include "cls/IzLockable.h"
struct Pool_lbl_803DE018 {
    char s0[13];
    char sD[11];
    char s18[24];
};

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8000C4E0: first parameter of SysSaveBuildGameFile, SysSaveBuildSystemFile, SysMemCardCheckGameFile */
#define S8000C4E0_MEMBERS \
    u16 f0; \
    u16 f2; \
    u8 p4[0x8]; \
    u32 fC; \
    u16 f10; \
    u8 p12[0x429F6]; \
    u8 f42A08; \
    u8 p42A09[0x106EB]; \
    u8 f530F4;
typedef struct S8000C4E0 { S8000C4E0_MEMBERS } S8000C4E0;
/* S8000C684: first parameter of SysMemCardPrintSystemFileInfo */
#define S8000C684_MEMBERS \
    u8 p0[0x10]; \
    u16 f10;
typedef struct S8000C684 { S8000C684_MEMBERS } S8000C684;
/* S8000C6F4: first parameter of SysSavePlayFile */
#define S8000C6F4_MEMBERS \
    u8 p0[0x530F4]; \
    s8 f530F4;
typedef struct S8000C6F4 { S8000C6F4_MEMBERS } S8000C6F4;
/* S8000CB44: first parameter of SysSaveSetChecksum */
#define S8000CB44_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S8000CB44 { S8000CB44_MEMBERS } S8000CB44;
/* S8000D544: first parameter of SysSoundGroupLoader_IdleLoad */
#define S8000D544_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s8 f8;
typedef struct S8000D544 { S8000D544_MEMBERS } S8000D544;
/* SysSoundManager: vtable SysSoundManager_vtbl (auto/text_8000B5C4.c); ctor/dtor SysSoundManager_ctor, SysSoundManager_dtor; alloc size 0x4C; base GnkTask */
#define Obj803DDFE0_MEMBERS \
    Obj803DFE00_MEMBERS \
    u32 f34; \
    u32 f38; \
    void *f3C; \
    struct VTask * f40; \
    u32 f44; \
    s32 f48;
typedef struct SysSoundManager { Obj803DDFE0_MEMBERS } SysSoundManager;
/* SysSoundGroupLoader: vtable SysSoundGroupLoader_vtbl (auto/text_8000B5C4.c); ctor/dtor SysSoundGroupLoader_dtor */
#define Obj803DE048_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58; \
    u8 p5C[0x4]; \
    u8 f60;
typedef struct SysSoundGroupLoader { Obj803DE048_MEMBERS } SysSoundGroupLoader;
/* GnkBatchQueue: vtable GnkBatchQueue_vtbl (auto/text_8000B5C4.c); ctor/dtor GnkBatchQueue_ctor, GnkBatchQueue_dtor; alloc size 0x24; base IzBase */
#define Obj803DF4C4_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct GnkBatchQueue { Obj803DF4C4_MEMBERS } GnkBatchQueue;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DDFE0_f40 Obj803DDFE0_f40;
#define Obj803DDFE0_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DDFE0_f40 { Obj803DDFE0_f40_MEMBERS };

extern s32 gAbkWorkHeap;

extern void *lbl_8056FC40;
extern u8 lbl_8043A210[4096];

void *memset(void *, int, unsigned long);
s32 GnkGetSequenceId(void);

typedef struct Unk8000D224Sub {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk8000D224Sub;

typedef struct Unk8000D224 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x8];
    u8 *unk10;
    u8 pad14[0x20];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x14];
    Unk8000D224Sub unk58;
    s32 unk64;
} Unk8000D224;

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
void GnkMsLoadSoundHeap(s32);

void IzTask_Kill(void *);
void IzTask_Phase1Pre(); void IzTask_Phase1Post(); void IzTask_Phase2Post(); void IzTask_Phase3Pre(); void IzTask_Phase3Post();
void IzTask_Phase4Pre(); void IzTask_Phase4Post(); void IzTask_CanDelete(); void IzTask_Slot30();
void IzLockable_Lock(); void IzLockable_Unlock(); void IzThread_Register(); void IzThread_Unregister();
void *SysMemCard_dtor(void *arg0, s32 arg1);
s32 SysMemCard_CanDelete(void);
void SysMemCard_StateCheckCard(S8000B7A4 *arg0);
void SysMemCard_StateRecheckCard(S8000B7A4 *arg0);
void SysMemCard_StateCheckFile(S8000B7A4 *arg0);
void SysMemCard_StateSave(SysMemCard *arg0);
void SysMemCard_StateLoad(SysMemCard *arg0);
void SysMemCard_StateDelete(SysMemCard *arg0);
void SysTaskBase_Phase4Pre(void *arg0);
void SysTaskBase_Phase3Pre(void *arg0);
void SysTaskBase_Phase2Pre(void *arg0);
void SysSaveLoadBase_Phase1Pre(void);
void *SysSoundManager_dtor(SysSoundManager *arg0, s32 arg1);
void SysSoundManager_Phase2Pre(SysSoundManager *arg0);
void *SysSoundGroupLoader_dtor(SysSoundGroupLoader *arg0, s32 arg1);
void SysSoundGroupLoader_Phase2Pre(Unk8000D224 *arg0);
void *IzBase_dtor(IzBase *arg0, s32 arg1);
M2C_UNK GnkBatch_dtor(GnkBatch *arg0, s32 arg1);
void *GnkBatchQueue_dtor(GnkBatchQueue *arg0, s32 arg1);
void *GnkBatchManager_dtor(void *arg0, s32 arg1);
void IzThread_Slot20(void);
void GnkBatchManager_Run(GnkBatchManager *arg0);
void *GnkBatchEncrypt_dtor(void *arg0, s32 arg1);
void GnkBatchEncrypt_Run(GnkBatchEncrypt *arg0);
void *GnkBatchDecrypt_dtor(void *arg0, s32 arg1);
void GnkBatchDecrypt_Run(GnkBatchDecrypt *arg0);
extern char lbl_803DDBD8[];

typedef struct {
    s32 x;
    s32 y;
    void *z;
} S;

extern void *lbl_803DDBE8[18];
extern S SysMemCard_StateCheckCard_pmf;
extern S SysMemCard_StateRecheckCard_pmf;
extern S SysMemCard_StateCheckFile_pmf;
extern S SysMemCard_StateSave_pmf;
extern S SysMemCard_StateLoad_pmf;
extern S SysMemCard_StateDelete_pmf;
extern void *SysMemCard_vtbl[14];
extern u8 lbl_803DDCB0[0x70];
extern u8 lbl_803DDD20[0xF0];
char lbl_803DDE10[12] = "s4a_tgs.sdb";
char lbl_803DDE1C[11] = "s4a_01.sdb";
char lbl_803DDE28[11] = "s4a_02.sdb";
char lbl_803DDE34[11] = "s4a_03.sdb";
char lbl_803DDE40[11] = "s4a_04.sdb";
char lbl_803DDE4C[11] = "s4a_05.sdb";
char lbl_803DDE58[11] = "s4a_06.sdb";
char lbl_803DDE64[11] = "s4a_07.sdb";
char lbl_803DDE70[11] = "s4a_08.sdb";
char lbl_803DDE7C[11] = "s4a_09.sdb";
char lbl_803DDE88[11] = "s4a_10.sdb";
char lbl_803DDE94[11] = "s4a_11.sdb";
char lbl_803DDEA0[11] = "s4a_12.sdb";
char lbl_803DDEAC[11] = "s4a_13.sdb";
char lbl_803DDEB8[11] = "s4a_14.sdb";
char lbl_803DDEC4[11] = "s4a_15.sdb";
char lbl_803DDED0[11] = "s4a_16.sdb";
char lbl_803DDEDC[11] = "s4a_17.sdb";
char lbl_803DDEE8[11] = "s4a_18.sdb";
char lbl_803DDEF4[11] = "s4a_19.sdb";
char lbl_803DDF00[11] = "s4a_20.sdb";
char lbl_803DDF0C[11] = "s4a_21.sdb";
char lbl_803DDF18[11] = "s4a_22.sdb";
char lbl_803DDF24[11] = "s4a_23.sdb";
char lbl_803DDF30[11] = "s4a_24.sdb";
char lbl_803DDF3C[11] = "s4a_25.sdb";
char lbl_803DDF48[11] = "s4a_26.sdb";
char lbl_803DDF54[11] = "s4a_27.sdb";
char lbl_803DDF60[11] = "s4a_28.sdb";
char *lbl_803DDF6C[29] = {
    lbl_803DDE10, lbl_803DDE1C, lbl_803DDE28, lbl_803DDE34,
    lbl_803DDE40, lbl_803DDE4C, lbl_803DDE58, lbl_803DDE64,
    lbl_803DDE70, lbl_803DDE7C, lbl_803DDE88, lbl_803DDE94,
    lbl_803DDEA0, lbl_803DDEAC, lbl_803DDEB8, lbl_803DDEC4,
    lbl_803DDED0, lbl_803DDEDC, lbl_803DDEE8, lbl_803DDEF4,
    lbl_803DDF00, lbl_803DDF0C, lbl_803DDF18, lbl_803DDF24,
    lbl_803DDF30, lbl_803DDF3C, lbl_803DDF48, lbl_803DDF54,
    lbl_803DDF60
};
void *SysSoundManager_vtbl[14] = {
    0, 0, SysSoundManager_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, SysSoundManager_Phase2Pre, IzTask_Phase2Post, IzTask_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, IzTask_Kill
};
struct Pool_lbl_803DE018 lbl_803DE018 = {
    "def+SOUND/SE",
    "s2a_01.sdb",
    "ADV SE Request %d\012\0\0\0\0\0"
};
extern void *SysSoundGroupLoader_vtbl[14];
extern char lbl_803DE080[0x98];
extern char lbl_803DE118[11];
extern char lbl_803DE124[11];
extern char lbl_803DE130[11];
extern char lbl_803DE13C[11];
extern char lbl_803DE148[11];
extern char lbl_803DE154[11];
extern char lbl_803DE160[11];
extern char lbl_803DE16C[11];
extern char lbl_803DE178[11];
extern char lbl_803DE184[11];
extern char lbl_803DE190[11];
extern char lbl_803DE19C[11];
extern char lbl_803DE1A8[11];
extern char lbl_803DE1B4[11];
extern char lbl_803DE1C0[11];
extern char lbl_803DE1CC[11];
extern char lbl_803DE1D8[11];
extern char lbl_803DE1E4[11];
extern char lbl_803DE1F0[11];
extern char lbl_803DE1FC[11];
extern char lbl_803DE208[11];
extern char lbl_803DE214[11];
extern char lbl_803DE220[11];
extern char lbl_803DE22C[11];
extern char lbl_803DE238[11];
extern char lbl_803DE244[11];
extern char lbl_803DE250[11];
extern char lbl_803DE25C[11];
extern char lbl_803DE268[11];
extern char lbl_803DE274[11];
extern char lbl_803DE280[11];
extern char lbl_803DE28C[11];
extern char lbl_803DE298[11];
extern char lbl_803DE2A4[11];
extern char lbl_803DE2B0[11];
extern char lbl_803DE2BC[11];
extern char lbl_803DE2C8[11];
extern char lbl_803DE2D4[11];
extern char lbl_803DE2E0[11];
extern char lbl_803DE2EC[11];
extern char lbl_803DE2F8[11];
extern char lbl_803DE304[11];
extern char lbl_803DE310[11];
extern void *SysBgmTable[180];
extern char lbl_803DE5F0[11];
extern char lbl_803DE5FC[11];
extern char lbl_803DE608[11];
extern char lbl_803DE614[11];
extern char lbl_803DE620[11];
extern char lbl_803DE62C[11];
extern char lbl_803DE638[11];
extern char lbl_803DE644[11];
extern char lbl_803DE650[11];
extern char lbl_803DE65C[11];
extern char lbl_803DE668[11];
extern char lbl_803DE674[11];
extern char lbl_803DE680[11];
extern char lbl_803DE68C[11];
extern char lbl_803DE698[11];
extern char lbl_803DE6A4[11];
extern char lbl_803DE6B0[11];
extern char lbl_803DE6BC[11];
extern char lbl_803DE6C8[11];
extern char lbl_803DE6D4[11];
extern char lbl_803DE6E0[11];
extern char lbl_803DE6EC[11];
extern char lbl_803DE6F8[11];
extern char lbl_803DE704[11];
extern char lbl_803DE710[11];
extern char lbl_803DE71C[11];
extern char lbl_803DE728[11];
extern char lbl_803DE734[11];
extern char lbl_803DE740[11];
extern char lbl_803DE74C[11];
extern char lbl_803DE758[11];
extern char lbl_803DE764[11];
extern char lbl_803DE770[11];
extern char lbl_803DE77C[11];
extern char lbl_803DE788[11];
extern char lbl_803DE794[11];
extern char lbl_803DE7A0[11];
extern char lbl_803DE7AC[11];
extern char lbl_803DE7B8[11];
extern char lbl_803DE7C4[11];
extern char lbl_803DE7D0[11];
extern char lbl_803DE7DC[11];
extern char lbl_803DE7E8[11];
extern char lbl_803DE7F4[11];
extern char lbl_803DE800[11];
extern char lbl_803DE80C[11];
extern char lbl_803DE818[11];
extern char lbl_803DE824[11];
extern char lbl_803DE830[11];
extern char lbl_803DE83C[11];
extern char lbl_803DE848[11];
extern char lbl_803DE854[11];
extern char lbl_803DE860[11];
extern char lbl_803DE86C[11];
extern char lbl_803DE878[11];
extern char lbl_803DE884[11];
extern char lbl_803DE890[11];
extern char lbl_803DE89C[11];
extern char lbl_803DE8A8[11];
extern char lbl_803DE8B4[11];
extern char lbl_803DE8C0[11];
extern char lbl_803DE8CC[11];
extern char lbl_803DE8D8[11];
extern char lbl_803DE8E4[11];
extern char lbl_803DE8F0[11];
extern char lbl_803DE8FC[11];
extern char lbl_803DE908[11];
extern char lbl_803DE914[11];
extern char lbl_803DE920[11];
extern char lbl_803DE92C[11];
extern char lbl_803DE938[11];
extern char lbl_803DE944[11];
extern char lbl_803DE950[11];
extern char lbl_803DE95C[11];
extern char lbl_803DE968[11];
extern char lbl_803DE974[11];
extern char lbl_803DE980[11];
extern char lbl_803DE98C[11];
extern char lbl_803DE998[11];
extern char lbl_803DE9A4[11];
extern char lbl_803DE9B0[11];
extern char lbl_803DE9BC[11];
extern char lbl_803DE9C8[11];
extern char lbl_803DE9D4[11];
extern char lbl_803DE9E0[11];
extern char lbl_803DE9EC[11];
extern char lbl_803DE9F8[11];
extern char lbl_803DEA04[11];
extern char lbl_803DEA10[11];
extern char lbl_803DEA1C[11];
extern char lbl_803DEA28[11];
extern char lbl_803DEA34[11];
extern char lbl_803DEA40[11];
extern char lbl_803DEA4C[11];
extern char lbl_803DEA58[11];
extern char lbl_803DEA64[11];
extern char lbl_803DEA70[11];
extern char lbl_803DEA7C[11];
extern char lbl_803DEA88[11];
extern char lbl_803DEA94[11];
extern char lbl_803DEAA0[11];
extern char lbl_803DEAAC[11];
extern char lbl_803DEAB8[11];
extern char lbl_803DEAC4[11];
extern char lbl_803DEAD0[11];
extern char lbl_803DEADC[11];
extern char lbl_803DEAE8[11];
extern char lbl_803DEAF4[11];
extern char lbl_803DEB00[11];
extern char lbl_803DEB0C[11];
extern char lbl_803DEB18[11];
extern char lbl_803DEB24[11];
extern char lbl_803DEB30[11];
extern char lbl_803DEB3C[11];
extern char lbl_803DEB48[11];
extern char lbl_803DEB54[11];
extern char lbl_803DEB60[11];
extern char lbl_803DEB6C[11];
extern char lbl_803DEB78[11];
extern char lbl_803DEB84[11];
extern char lbl_803DEB90[11];
extern char lbl_803DEB9C[11];
extern char lbl_803DEBA8[11];
extern char lbl_803DEBB4[11];
extern char lbl_803DEBC0[11];
extern char lbl_803DEBCC[11];
extern char lbl_803DEBD8[11];
extern char lbl_803DEBE4[11];
extern char lbl_803DEBF0[11];
extern char lbl_803DEBFC[11];
extern char lbl_803DEC08[11];
extern char lbl_803DEC14[11];
extern char lbl_803DEC20[11];
extern char lbl_803DEC2C[11];
extern char lbl_803DEC38[11];
extern char lbl_803DEC44[11];
extern char lbl_803DEC50[11];
extern char lbl_803DEC5C[11];
extern char lbl_803DEC68[11];
extern char lbl_803DEC74[11];
extern char lbl_803DEC80[11];
extern char lbl_803DEC8C[11];
extern char lbl_803DEC98[11];
extern char lbl_803DECA4[11];
extern char lbl_803DECB0[11];
extern char lbl_803DECBC[11];
extern void *SysMovieTable[442];
extern u8 lbl_803DF3B0[0x68];
extern u8 lbl_803DF418[0x88];
extern void *GnkBatchManager_vtbl[9];
extern void *GnkBatchQueue_vtbl[3];
extern void *GnkBatch_vtbl[4];
extern void *IzBase_vtbl[4];
extern u8 GnkEncryptTable[0x300];
extern u8 GnkDecryptTable[3][256];
extern void *GnkBatchDecrypt_vtbl[4];
extern void *GnkBatchEncrypt_vtbl[4];
extern f32 gGnkClearColor[4];

void * SysMemCard_ctor(SysMemCard *arg0, s32 arg1);

void * SysSaveLoadBase_dtor(void *arg0, s32 arg1);

void * SysTaskBase_dtor(void *arg0, s32 arg1);

void * SysMemCard_dtor(void *arg0, s32 arg1);

s32 SysMemCard_CanDelete(void);

void SysMemCard_StateCheckCard(S8000B7A4 *arg0);

void SysMemCard_StateRecheckCard(S8000B7A4 *arg0);

void SysMemCard_StateCheckFile(S8000B7A4 *arg0);

void SysMemCard_StateSave(SysMemCard *arg0);

void SysMemCard_StateLoad(SysMemCard *arg0);

void SysMemCard_StateDelete(SysMemCard *arg0);

void SysMemCard_Create(s32 arg0);

M2C_UNK SysSaveLoadBase_StartCmd(s32, S *, s32, s32, s32, S *);

void SysMemCardRequestCheckCard(void);

M2C_UNK SysMemCardRequestRecheckCard(void);

void SysMemCardRequestCheckFile(void);

void SysMemCardRequestSave(s32 a, s32 b, s32 *c, s32 *d);

void SysMemCardRequestLoad(s32 arg0,s32 arg1);

void SysMemCardRequestDelete(void);

s32 SysMemCardIsBusy(void);

s32 SysMemCardIsError(void);

s32 SysMemCardIsSuccess(void);

s32 fn_8000C190(void);

s32 fn_8000C1C8(void);

s32 fn_8000C21C(void);

s32 fn_8000C270(void);

s32 SysMemCardIsDataBroken(void);

#pragma push
s32 fn_8000C308(void);
s32 fn_8000C358(void);
s32 fn_8000C3A8(void);

s64 fn_8000C3EC(void);

void SysTaskBase_Phase4Pre(void *arg0);

void SysTaskBase_Phase3Pre(void *arg0);

void SysTaskBase_Phase2Pre(void *arg0);

void SysSaveLoadBase_Phase1Pre(void);

#pragma opt_unroll_loops off
s32 SysSaveCalcChecksum(void *arg0);

s32 SysSaveBuildGameFile(void *arg0);

s32 SysSaveBuildSystemFile(S8000C4E0 *arg0);

s32 SysMemCardPrintSystemFileInfo(S8000C684 *arg0);

#pragma global_optimizer off
s32 SysSavePlayFile(S8000C6F4 *arg0,s32 arg1);
#pragma global_optimizer reset
s32 SysMemCardPrintPlayFileInfo(void *arg0, s32 arg1);

#pragma opt_lifetimes off
s32 SysSaveSuspendFile(void *arg0, s32 arg1);

s32 SysMemCardPrintSuspendFileInfo(void *arg0);

#pragma pop

s32 SysSaveSetChecksum(S8000CB44 *arg0);

s32 SysMemCardCheckGameFile(S8000C4E0 *arg0);

s32 SysSoundIsReady(void) {
    extern SysSoundManager *gSysSoundManager;

    return gSysSoundManager->f4 & 0x20000000;
}

void SysRequestAdvSE(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK SysSoundManager_RequestAdvSE(SysSoundManager *, s32, s32, s32, s32);
    extern SysSoundManager *gSysSoundManager;
    SysSoundManager_RequestAdvSE(gSysSoundManager, arg0, arg1, arg2, arg0);
}

void SysSoundRequest(s32 arg0) {
    void SysSoundManager_Request(SysSoundManager *, s32);
    extern SysSoundManager *gSysSoundManager;
    SysSoundManager_Request(gSysSoundManager, arg0);
}

void SysSoundManager_Create(s32 arg0) {
    void *GnkTask_New(s32);
    s32 SysSoundManager_ctor(SysSoundManager *, s32);
    extern SysSoundManager *gSysSoundManager;
    SysSoundManager *var_r3;

    var_r3 = (SysSoundManager *)(GnkTask_New(0x4C));
    if (var_r3 != NULL) {
        var_r3 = (SysSoundManager *)SysSoundManager_ctor(var_r3, arg0);
    }
    gSysSoundManager = var_r3;
}

s32 SysSoundManager_ctor(SysSoundManager *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *);

    GnkTask_ctor2(arg0);
    arg0->f10 = (void *)SysSoundManager_vtbl;
    arg0->f34 = (u32)NULL;
    arg0->f38 = (u32)NULL;
    arg0->f3C = NULL;
    arg0->f40 = 0;
    arg0->f44 = -1;
    arg0->f48 = -1;
    return (s32) arg0;
}

void *SysSoundManager_dtor(SysSoundManager *arg0, s32 arg1) {
    VTask *child;
    s32 handle;

    if (arg0 != NULL) {
        child = arg0->f40;
        arg0->f10 = (void *)SysSoundManager_vtbl;
        if (child != NULL) {
            child->v11();
            arg0->f40 = 0;
        }
        handle = arg0->f48;
        if (handle != -1) {
            GnkMsLoadSoundHeap(handle);
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 fn_8000CE9C(void) {
    s32 temp_r3;
    s32 var_r31;

    var_r31 = 0;
    temp_r3 = GnkGetSequenceId();
    if ((u32) (temp_r3 - 0x3E8) <= 0x3E7U) {
        var_r31 = 1;
    }
    if (temp_r3 == 0xFA0) {
        var_r31 = 1;
    }
    return var_r31;
}

void *SysSoundGroupLoader_ctor(Unk8000D224 *, s32, s32, s32);
void GnkMsSaveSoundHeap(void);
void *GnkTask_New(s32);
void SysSoundManager_Phase2Pre(SysSoundManager *arg0) {
VTask *p;
u32 flags;
switch (arg0->f34) {
case 0:
arg0->f4 = (arg0->f4 | 0x80000000) & ~0x20000000;
if (fn_8000CE9C()) {
arg0->f48 = ((s32 (*)(void))GnkMsSaveSoundHeap)();
p = (VTask *)GnkTask_New(0x68);
if (p != 0) {
p = (VTask *)SysSoundGroupLoader_ctor((Unk8000D224 *)p, (s32)arg0, (s32)lbl_803DE018.s0, (s32)(lbl_803DE018.sD));
}
arg0->f40 = p;
arg0->f34 = 1;
} else {
arg0->f34 = 3;
}
break;
case 1:
p = arg0->f40;
{
Obj803DDFE0_f40 *vObj803DDFE0_f40 = (Obj803DDFE0_f40 *)p;
if (!(vObj803DDFE0_f40->f4 & 0x80000000)) {
p->v11();
arg0->f40 = 0;
arg0->f34 = 3;
}
}
break;
case 2:
p = arg0->f40;
if (!(((Obj803DDFE0_f40 *)p)->f4 & 0x80000000)) {
p->v11();
arg0->f40 = 0;
arg0->f34 = 3;
case 3:
flags = arg0->f4;
arg0->f34 = 5;
arg0->f4 = (flags & 0x7FFFFFFF) | 0x20000000;
}
break;
}
switch (arg0->f38) {
case 1:
p = (VTask *)GnkTask_New(0x68);
if (p != 0) {
p = (VTask *)SysSoundGroupLoader_ctor((Unk8000D224 *)p, (s32)arg0, (s32)lbl_803DE018.s0, (s32)lbl_803DDF6C[arg0->f44]);
}
arg0->f40 = p;
arg0->f38 = 2;
case 2:
p = arg0->f40;
Obj803DDFE0_f40 *vObj803DDFE0_f402 = (Obj803DDFE0_f40 *)p;
if (!(vObj803DDFE0_f402->f4 & 0x80000000)) {
p->v11();
arg0->f40 = 0;
arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
arg0->f38 = 0;
}
break;
}
}

M2C_UNK SysSoundManager_RequestAdvSE(SysSoundManager *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
void OSReport(const char *,...);
void GnkMsStartSound(s32,s32,s32);
s32 GnkMsGetGroupBaseId(u32);
extern const u32 lbl_803B3948[];
u32 id=arg1; SysSoundManager *obj = arg0;
if(id<1000U) {
id+=GnkMsGetGroupBaseId(10);
GnkMsStartSound(arg2,id,arg3);
} else if(id-20000U<=9999U) {
id%=20000U;
id+=GnkMsGetGroupBaseId(1);
GnkMsStartSound(arg2,id,arg3);
} else if(id-1000U<=7999U) {
OSReport(lbl_803DE018.s18);
id=id-(id/1000U)*1000U;
id+=GnkMsGetGroupBaseId(lbl_803B3948[obj->f44]);
GnkMsStartSound(arg2,id,arg3);
} else if(id-41000U>998U && id>9000U) {
id-=8950U;
id+=GnkMsGetGroupBaseId(lbl_803B3948[obj->f44]);
GnkMsStartSound(arg2,id,arg3);
}
}

void SysSoundManager_Request(SysSoundManager *arg0, s32 arg1) {
    s32 temp_r5 = ((s32)arg0->f4);

    arg0->f38 = 1;
    arg0->f4 = (u32)(s32) ((temp_r5 | 0x80000000) & 0xDFFFFFFF);
    arg0->f44 = arg1;
}

void * SysSoundGroupLoader_ctor(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3);

void SysSoundGroupLoader_Init(void *arg0);

void SysSoundGroupLoader_Phase2Pre(Unk8000D224 *arg0);

void SysSoundGroupLoader_IdleLoad(S8000D544 *arg0);

void * SysGetBgmTable(void);

void * SysGetMovieTable(void);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

s32 fn_8000D5B4(void);

s32 fn_8000D5BC(void);

s32 fn_8000D5C4(void);

s32 fn_8000D5CC(void);

s32 fn_8000D5D4(void);

s32 fn_8000D5DC(void);

s32 fn_8000D5E4(void);

f32 GnkGetDefaultFrameRate(void);

s32 fn_8000D5F4(void);

s32 fn_8000D5FC(void);

s32 fn_8000D604(void);

s32 fn_8000D60C(void);

s32 fn_8000D614(void);

char * SysGetRootDir(s32 arg0, s32 arg1);
void * SysGetHostModuleDir(void);

void * SysGetCdModuleDir(void);

void * fn_8000D6C8(void);

void fn_8000D6D8(void);

s32 GnkMalloc(u32 arg0);

void GnkFree(s32 arg0);

s32 GnkNew(s32 arg0);

s32 GnkNewArray(s32 arg0);

s32 GnkDelete(void *arg0);

void GnkDeleteArray(s32 arg0);

s32 fn_8000D848(void);

s32 fn_8000D850(void);

s32 fn_8000D858(void);

s32 fn_8000D860(void);

#pragma global_optimizer off
M2C_UNK GnkBatch_ctor(GnkBatch *arg0, s32 arg1);
#pragma global_optimizer reset

void * IzBase_dtor(IzBase *arg0, s32 arg1);

M2C_UNK GnkBatch_dtor(GnkBatch *arg0, s32 arg1);

void * GnkBatchQueue_ctor(GnkBatchQueue *arg0);

void * GnkBatchQueue_dtor(GnkBatchQueue *arg0, s32 arg1);

M2C_UNK GnkBatchManager_ctor(s32 arg0, s32 arg1, s32 arg2);

void * GnkBatchManager_dtor(void *arg0, s32 arg1);

void GnkBatchQueue_Update(GnkBatch *arg0);

void GnkBatchQueue_Push(s32 arg0, void *arg1);

void GnkBatchManager_ctor2(s32 arg0, void *arg1);

void GnkBatchInit(s32 arg0, s32 arg1);

void GnkBatchUpdate(void);

void IzThread_Slot20(void);

M2C_UNK GnkDecrypt(u8 arg0, s32 arg1, s32 arg2);

void GnkDecryptChunk(u8 arg0, void *arg1);

void * GnkBatchEncrypt_Create(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * GnkBatchEncrypt_dtor(void *arg0, s32 arg1);

void GnkBatchEncrypt_Run(GnkBatchEncrypt *arg0);

void * GnkBatchDecrypt_Create(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * GnkBatchDecrypt_dtor(void *arg0, s32 arg1);

void GnkBatchDecrypt_Run(GnkBatchDecrypt *arg0);

void GnkSetClearColor(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void GnkApplyClearColor(void);

void fn_8000E978(void);

void fn_8000E97C(void);

void fn_8000E998(void);

void fn_8000EA84(s32 arg0);

void fn_8000EA88(void);

s32 GnkDebugHstFileLoad(s32 arg0,s32 arg1);

s32 fn_8000EB9C(void);

void GnkLogPrintHook(s32 arg0);

void GnkLogInit(void);

void GnkLogSetCallback(s32 arg0);

M2C_UNK GnkLogPuts(M2C_UNK arg0, s32 arg1);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

M2C_UNK GnkTask_ctor2(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

extern const u32 lbl_803B3948[30] = { 0xFFFFFFFF, 2, 3, 4, 5, 6, 7, 8, 9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 3, 4, 5, 6, 7, 8, 9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 7, 8, 0xFFFFFFFF, 0 };
extern const u8 lbl_803B3A98[40];

/* .sbss of this file */
SysSoundManager *gSysSoundManager = 0;

} /* extern "C" */
