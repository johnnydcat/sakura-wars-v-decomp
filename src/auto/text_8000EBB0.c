/* Functions from 0x8000EBB0 to 0x8000EEEC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/IzBase.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnkBatchThread.h"
#include "cls/GnkBatch.h"
#include "cls/SysTaskBase.h"
#include "cls/IzLockable.h"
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
    void *f40; \
    s32 f44; \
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

extern s32 gAbkWorkHeap;

extern void *gSysSoundGroupLoaderActive;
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
void *GnkBatchThread_dtor(void *arg0, s32 arg1);
void IzThread_Slot20(void);
void GnkBatchThread_Run(GnkBatchThread *arg0);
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
extern char lbl_803DDE10[12];
extern char lbl_803DDE1C[11];
extern char lbl_803DDE28[11];
extern char lbl_803DDE34[11];
extern char lbl_803DDE40[11];
extern char lbl_803DDE4C[11];
extern char lbl_803DDE58[11];
extern char lbl_803DDE64[11];
extern char lbl_803DDE70[11];
extern char lbl_803DDE7C[11];
extern char lbl_803DDE88[11];
extern char lbl_803DDE94[11];
extern char lbl_803DDEA0[11];
extern char lbl_803DDEAC[11];
extern char lbl_803DDEB8[11];
extern char lbl_803DDEC4[11];
extern char lbl_803DDED0[11];
extern char lbl_803DDEDC[11];
extern char lbl_803DDEE8[11];
extern char lbl_803DDEF4[11];
extern char lbl_803DDF00[11];
extern char lbl_803DDF0C[11];
extern char lbl_803DDF18[11];
extern char lbl_803DDF24[11];
extern char lbl_803DDF30[11];
extern char lbl_803DDF3C[11];
extern char lbl_803DDF48[11];
extern char lbl_803DDF54[11];
extern char lbl_803DDF60[11];
extern char *SysSeBankNames[29];
extern void *SysSoundManager_vtbl[14];
extern char lbl_803DE018[0x30];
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
extern void *GnkBatchThread_vtbl[9];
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

s32 SysMemCardIsDataExist(void);

s32 SysMemCardIsCapacityOk(void);

s32 SysMemCardIsDataBroken(void);

#pragma push
s32 fn_8000C308(void);
s32 fn_8000C358(void);
s32 fn_8000C3A8(void);

s64 SysMemCardGetNandStatus(void);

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

s32 SysSoundIsReady(void);

void SysRequestAdvSE(s32 arg0, s32 arg1, s32 arg2);

void SysRequestSeBank(s32 arg0);

void SysSoundManager_Create(s32 arg0);

s32 SysSoundManager_ctor(SysSoundManager *arg0, s32 arg1);

s32 fn_8000CE9C(void);

M2C_UNK SysSoundManager_RequestAdvSE(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void SysSoundManager_RequestSeBank(s32 arg0, s32 arg1);

void * SysSoundGroupLoader_ctor(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3);

void SysSoundGroupLoader_Init(void *arg0);

void OSReport(const char *,...);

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

M2C_UNK GnkBatchQueue_Init(s32 arg0, s32 arg1, s32 arg2);

void * GnkBatchThread_dtor(void *arg0, s32 arg1);

void GnkBatchQueue_Update(GnkBatch *arg0);

void GnkBatchQueue_Push(s32 arg0, void *arg1);

void GnkBatchQueue_Cancel(s32 arg0, void *arg1);

void GnkBatchInit(s32 arg0, s32 arg1);

void GnkBatchUpdate(void);

void IzThread_Slot20(void);

M2C_UNK GnkDecrypt(u8 arg0, s32 arg1, s32 arg2);

void GnkDecryptChunk(u8 arg0, void *arg1);

void * GnkBatchEncrypt_ctor(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * GnkBatchEncrypt_dtor(void *arg0, s32 arg1);

void GnkBatchEncrypt_Run(GnkBatchEncrypt *arg0);

void * GnkBatchDecrypt_ctor(void *arg0, s8 arg1, s32 arg2, s32 arg3);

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

#pragma cplusplus off
void GnkLogInit(void);
#pragma cplusplus reset
void GnkLogInit(void) {
    M2C_UNK IzSetLogLevel(s32);
    M2C_UNK IzSetLogFlags(s32);
    M2C_UNK IzSetLogCallback(void *);
    extern const u8 lbl_803B3A98[];
    extern const u8 *gGnkLogChannels;
    extern s32 lbl_8056EC5C;

    gGnkLogChannels = lbl_803B3A98;
    lbl_8056EC5C = 5;
    IzSetLogFlags(0x31);
    IzSetLogLevel(2);
    IzSetLogCallback(GnkLogPrintHook);
}

#pragma cplusplus off
void GnkLogSetCallback(s32 arg0);
#pragma cplusplus reset
void GnkLogSetCallback(s32 arg0) {
    extern s32 lbl_8056FC68;
    lbl_8056FC68 = arg0;
}

#pragma cplusplus off
M2C_UNK GnkLogPuts(M2C_UNK arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK GnkLogPuts(M2C_UNK arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern char lbl_803B3AC0[];
    extern const u8 *gGnkLogChannels;
    extern s32 lbl_8056EC5C;
    extern s32 lbl_8056FC68;
    s32 var_r4;

    var_r4 = 1;
    if (gGnkLogChannels != NULL && arg0 >= 0 && arg0 < lbl_8056EC5C && *(s32 *)(gGnkLogChannels + arg0 * 8) == 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        OSReport(lbl_803B3AC0, arg1);
    }
    if (lbl_8056FC68 != 0) {
        ((void (*)(s32, s32)) lbl_8056FC68)(arg0, arg1);
    }
}

#pragma cplusplus off
M2C_UNK GnkPrintf(const void *arg0, ...);
#pragma cplusplus reset
M2C_UNK GnkPrintf(const void *arg0, ...) {
#ifdef TARGET_PC
    typedef __builtin_va_list va_list_t; /* PC: native va_list instead of the PPC one */
#else
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
#endif
    M2C_UNK GnkVLogf(s32, s32, void *, void *);
    va_list_t list;

    __builtin_va_info(&list);
#ifdef TARGET_PC
    return (M2C_UNK)(GnkVLogf(1, 0, (void *) arg0, list)); /* PC: the PPC returned its r3 */
#else
    GnkVLogf(1, 0, (void *) arg0, list);
#endif
}

#pragma cplusplus off
M2C_UNK GnkErrorf(void *arg0, ...);
#pragma cplusplus reset
M2C_UNK GnkErrorf(void *arg0, ...) {
#ifdef TARGET_PC
    typedef __builtin_va_list va_list_t; /* PC: native va_list instead of the PPC one */
#else
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
#endif
    M2C_UNK GnkVLogf(s32, s32, void *, void *);
    va_list_t list;

    __builtin_va_info(&list);
#ifdef TARGET_PC
    return (M2C_UNK)(GnkVLogf(0, 0, arg0, list)); /* PC: the PPC returned its r3 */
#else
    GnkVLogf(0, 0, arg0, list);
#endif
}

M2C_UNK GnkVLogf(s32 arg0, s32 arg1, void *arg2, void *arg3) {
extern const u8 *gGnkLogChannels;
extern s32 lbl_8056EC5C;
extern char lbl_803B3AC0[];
s32 snprintf(char *, u32, const char *, ...);
M2C_UNK vsnprintf(char *, M2C_UNK, const char *, void *);
u32 strlen(const char *);
char buffer[512];
char *end;
u32 len=0;
s32 prefix=1;
if(gGnkLogChannels && arg0>=0 && arg0<lbl_8056EC5C && *(s32*)(gGnkLogChannels+arg0*8+4)==0) prefix=0;
if(prefix) {
snprintf(buffer,511,lbl_803B3AC0+3,arg1);
buffer[511]=0;
len=strlen(buffer);
}
vsnprintf(buffer+len,(M2C_UNK)(510-len),(const char *)arg2,arg3);
len=strlen(buffer);
buffer[len]='\n';
end=buffer+(len+1);
*end=0;
#ifdef TARGET_PC
return (M2C_UNK)(GnkLogPuts(arg0,(s32)buffer)); /* PC: the PPC returned its r3 */
#else
GnkLogPuts(arg0,(s32)buffer);
#endif
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

extern const u8 lbl_803B3A98[];
__declspec(section ".sdata") const u8 *gGnkLogChannels = lbl_803B3A98;
s32 lbl_8056EC5C = 5;

extern const u32 lbl_803B3948[30];
#ifdef TARGET_PC
const u8 lbl_803B3A98[40] = { 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
const u8 lbl_803B3A98[40] = { 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
__declspec(section ".rodata") char lbl_803B3AC0[16] = 
    "%s\0"
    "%08x/\0\0\0\0\0\0\0";

/* .sbss of this file */
s32 lbl_8056FC68 = 0;
