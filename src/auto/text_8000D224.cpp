/* Functions from 0x8000D224 to 0x8000D6D8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/S8000B7A4.h"
#include "cls/IzBase.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnkBatchThread.h"
#include "cls/GnkBatch.h"
#include "cls/SysTaskBase.h"
#include "cls/IzLockable.h"

typedef struct Str803DE080 {
    /* 0x000 */ char s0[0x2E]; /* "Warning!! : Sound Group [%d] is loading yet!\n" */
    /* 0x02E */ char s2E[0x1D]; /* "Sound Group [%d] is loaded.\n" */
    /* 0x04B */ char s4B[0x20]; /* "Sound Group [%d] can not load.\n" */
    /* 0x06B */ char s6B[0x2A]; /* "[Goz][War] %s File Read Error...Retrying." */
    /* 0x095 */ u8 pad95[0x3];
} Str803DE080;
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
    struct DelObjC *f44; \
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

struct DelObjC { u8 pad[0xC]; 
#ifdef TARGET_PC
    void *swv_vt_DelObjC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjC, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjC();
#endif
     };

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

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
void *SysSoundGroupLoader_vtbl[14] = {
    0, 0, SysSoundGroupLoader_dtor, IzTask_Phase1Pre,
    IzTask_Phase1Post, SysSoundGroupLoader_Phase2Pre, IzTask_Phase2Post, IzTask_Phase3Pre,
    IzTask_Phase3Post, IzTask_Phase4Pre, IzTask_Phase4Post, IzTask_CanDelete,
    IzTask_Slot30, IzTask_Kill
};
Str803DE080 lbl_803DE080 = {
    "Warning!! : Sound Group [%d] is loading yet!\n",
    "Sound Group [%d] is loaded.\n",
    "Sound Group [%d] can not load.\n",
    "[Goz][War] %s File Read Error...Retrying."
};
char lbl_803DE118[11] = "BGM001.adx";
char lbl_803DE124[11] = "BGM002.adx";
char lbl_803DE130[11] = "BGM003.adx";
char lbl_803DE13C[11] = "BGM004.adx";
char lbl_803DE148[11] = "BGM005.adx";
char lbl_803DE154[11] = "BGM006.adx";
char lbl_803DE160[11] = "BGM007.adx";
char lbl_803DE16C[11] = "BGM008.adx";
char lbl_803DE178[11] = "BGM009.adx";
char lbl_803DE184[11] = "BGM010.adx";
char lbl_803DE190[11] = "BGM011.adx";
char lbl_803DE19C[11] = "BGM012.adx";
char lbl_803DE1A8[11] = "BGM013.adx";
char lbl_803DE1B4[11] = "BGM014.adx";
char lbl_803DE1C0[11] = "BGM015.adx";
char lbl_803DE1CC[11] = "BGM016.adx";
char lbl_803DE1D8[11] = "BGM017.adx";
char lbl_803DE1E4[11] = "BGM018.adx";
char lbl_803DE1F0[11] = "BGM019.adx";
char lbl_803DE1FC[11] = "BGM020.adx";
char lbl_803DE208[11] = "BGM021.adx";
char lbl_803DE214[11] = "BGM022.adx";
char lbl_803DE220[11] = "BGM023.adx";
char lbl_803DE22C[11] = "BGM024.adx";
char lbl_803DE238[11] = "BGM025.adx";
char lbl_803DE244[11] = "BGM026.adx";
char lbl_803DE250[11] = "BGM027.adx";
char lbl_803DE25C[11] = "BGM028.adx";
char lbl_803DE268[11] = "BGM029.adx";
char lbl_803DE274[11] = "BGM030.adx";
char lbl_803DE280[11] = "BGM031.adx";
char lbl_803DE28C[11] = "BGM032.adx";
char lbl_803DE298[11] = "BGM033.adx";
char lbl_803DE2A4[11] = "BGM034.adx";
char lbl_803DE2B0[11] = "BGM035.adx";
char lbl_803DE2BC[11] = "BGM036.adx";
char lbl_803DE2C8[11] = "BGM045.adx";
char lbl_803DE2D4[11] = "BGM046.adx";
char lbl_803DE2E0[11] = "BGM047.adx";
char lbl_803DE2EC[11] = "BGM050.adx";
char lbl_803DE2F8[11] = "BGM051.adx";
char lbl_803DE304[11] = "BGM052.adx";
char lbl_803DE310[11] = "BGM053.adx";
void *SysBgmTable[180] = {
    0, lbl_803DE118, (void *)0x2D002D00, 0,
    (void *)1, lbl_803DE118, (void *)0x2D002D00, 0,
    (void *)2, lbl_803DE124, (void *)0x14001400, 0,
    (void *)3, lbl_803DE130, (void *)0x14001400, 0,
    (void *)4, lbl_803DE13C, (void *)0x14001400, 0,
    (void *)5, lbl_803DE148, (void *)0x14001400, 0,
    (void *)6, lbl_803DE154, (void *)0x28002800, 0,
    (void *)7, lbl_803DE160, (void *)0x1E001E00, 0,
    (void *)8, lbl_803DE16C, (void *)0x2D002D00, 0,
    (void *)9, lbl_803DE178, (void *)0x14001400, 0,
    (void *)0x0000000A, lbl_803DE184, (void *)0x23002300, 0,
    (void *)0x0000000B, lbl_803DE190, (void *)0x28002800, 0,
    (void *)0x0000000C, lbl_803DE19C, (void *)0x14001400, 0,
    (void *)0x0000000D, lbl_803DE1A8, (void *)0x28002800, 0,
    (void *)0x0000000E, lbl_803DE1B4, (void *)0x28002800, 0,
    (void *)0x0000000F, lbl_803DE1C0, (void *)0x32003200, 0,
    (void *)0x00000010, lbl_803DE1CC, (void *)0x32003200, 0,
    (void *)0x00000011, lbl_803DE1D8, (void *)0x32003200, 0,
    (void *)0x00000012, lbl_803DE1E4, (void *)0x2D002D00, 0,
    (void *)0x00000013, lbl_803DE1F0, (void *)0x1E001E00, 0,
    (void *)0x00000014, lbl_803DE1FC, (void *)0x28002800, 0,
    (void *)0x00000015, lbl_803DE208, (void *)0x28002800, 0,
    (void *)0x00000016, lbl_803DE214, (void *)0x21002100, 0,
    (void *)0x00000017, lbl_803DE220, (void *)0x32003200, 0,
    (void *)0x00000018, lbl_803DE22C, (void *)0x28002800, 0,
    (void *)0x00000019, lbl_803DE238, (void *)0x1E001E00, 0,
    (void *)0x0000001A, lbl_803DE244, (void *)0x28002800, 0,
    (void *)0x0000001B, lbl_803DE250, (void *)0x28002800, 0,
    (void *)0x0000001C, lbl_803DE25C, (void *)0x19001900, 0,
    (void *)0x0000001D, lbl_803DE268, (void *)0x32003200, 0,
    (void *)0x0000001E, lbl_803DE274, (void *)0x0D980D98, 0,
    (void *)0x0000001F, lbl_803DE280, (void *)0x23002300, 0,
    (void *)0x00000020, lbl_803DE28C, (void *)0x11001100, 0,
    (void *)0x00000021, lbl_803DE298, (void *)0x23002300, 0,
    (void *)0x00000022, lbl_803DE2A4, (void *)0x2D002D00, 0,
    (void *)0x00000023, lbl_803DE2B0, (void *)0x32003200, 0,
    (void *)0x00000024, lbl_803DE2BC, (void *)0x1E001E00, 0,
    (void *)0x0000002D, lbl_803DE2C8, (void *)0x2D002D00, 0,
    (void *)0x0000002E, lbl_803DE2D4, (void *)0x2D002D00, 0,
    (void *)0x0000002F, lbl_803DE2E0, (void *)0x32003200, 0,
    (void *)0x00000032, lbl_803DE2EC, (void *)0x19001900, 0,
    (void *)0x00000033, lbl_803DE2F8, (void *)0x32003200, 0,
    (void *)0x00000034, lbl_803DE304, (void *)0x14001400, 0,
    (void *)0x00000035, lbl_803DE310, (void *)0x28002800, 0,
    (void *)0xFFFFFFFF, 0, 0, 0
};
char lbl_803DE5F0[11] = "mv0000.sfd";
char lbl_803DE5FC[11] = "mv0002.sfd";
char lbl_803DE608[11] = "mv0003.sfd";
char lbl_803DE614[11] = "mv0004.sfd";
char lbl_803DE620[11] = "mv0005.sfd";
char lbl_803DE62C[11] = "mv0006.sfd";
char lbl_803DE638[11] = "mv0007.sfd";
char lbl_803DE644[11] = "mv0008.sfd";
char lbl_803DE650[11] = "mv0009.sfd";
char lbl_803DE65C[11] = "mv0010.sfd";
char lbl_803DE668[11] = "mv0011.sfd";
char lbl_803DE674[11] = "mv0012.sfd";
char lbl_803DE680[11] = "mv0013.sfd";
char lbl_803DE68C[11] = "mv0014.sfd";
char lbl_803DE698[11] = "mv0015.sfd";
char lbl_803DE6A4[11] = "mv0100.sfd";
char lbl_803DE6B0[11] = "mv0101.sfd";
char lbl_803DE6BC[11] = "mv0102.sfd";
char lbl_803DE6C8[11] = "mv0103.sfd";
char lbl_803DE6D4[11] = "mv0104.sfd";
char lbl_803DE6E0[11] = "mv0105.sfd";
char lbl_803DE6EC[11] = "mv0106.sfd";
char lbl_803DE6F8[11] = "mv0107.sfd";
char lbl_803DE704[11] = "mv0108.sfd";
char lbl_803DE710[11] = "mv0109.sfd";
char lbl_803DE71C[11] = "mv1000.sfd";
char lbl_803DE728[11] = "mv1001.sfd";
char lbl_803DE734[11] = "mv1002.sfd";
char lbl_803DE740[11] = "mv1003.sfd";
char lbl_803DE74C[11] = "mv1004.sfd";
char lbl_803DE758[11] = "mv1005.sfd";
char lbl_803DE764[11] = "mv1006.sfd";
char lbl_803DE770[11] = "mv1007.sfd";
char lbl_803DE77C[11] = "mv1008.sfd";
char lbl_803DE788[11] = "mv1009.sfd";
char lbl_803DE794[11] = "mv1010.sfd";
char lbl_803DE7A0[11] = "mv1011.sfd";
char lbl_803DE7AC[11] = "mv1012.sfd";
char lbl_803DE7B8[11] = "mv1013.sfd";
char lbl_803DE7C4[11] = "mv1014.sfd";
char lbl_803DE7D0[11] = "mv1015.sfd";
char lbl_803DE7DC[11] = "mv1016.sfd";
char lbl_803DE7E8[11] = "mv1017.sfd";
char lbl_803DE7F4[11] = "mv1018.sfd";
char lbl_803DE800[11] = "mv1019.sfd";
char lbl_803DE80C[11] = "mv1020.sfd";
char lbl_803DE818[11] = "mv1021.sfd";
char lbl_803DE824[11] = "mv1022.sfd";
char lbl_803DE830[11] = "mv1023.sfd";
char lbl_803DE83C[11] = "mv1024.sfd";
char lbl_803DE848[11] = "mv1025.sfd";
char lbl_803DE854[11] = "mv1026.sfd";
char lbl_803DE860[11] = "mv1100.sfd";
char lbl_803DE86C[11] = "mv1108.sfd";
char lbl_803DE878[11] = "mv1109.sfd";
char lbl_803DE884[11] = "mv1110.sfd";
char lbl_803DE890[11] = "mv1111.sfd";
char lbl_803DE89C[11] = "mv1112.sfd";
char lbl_803DE8A8[11] = "mv1113.sfd";
char lbl_803DE8B4[11] = "mv1114.sfd";
char lbl_803DE8C0[11] = "mv1116.sfd";
char lbl_803DE8CC[11] = "mv1117.sfd";
char lbl_803DE8D8[11] = "mv1119.sfd";
char lbl_803DE8E4[11] = "mv1120.sfd";
char lbl_803DE8F0[11] = "mv1121.sfd";
char lbl_803DE8FC[11] = "mv1122.sfd";
char lbl_803DE908[11] = "mv1124.sfd";
char lbl_803DE914[11] = "mv1125.sfd";
char lbl_803DE920[11] = "mv1126.sfd";
char lbl_803DE92C[11] = "mv1127.sfd";
char lbl_803DE938[11] = "mv2000.sfd";
char lbl_803DE944[11] = "mv2001.sfd";
char lbl_803DE950[11] = "mv2020.sfd";
char lbl_803DE95C[11] = "mv2021.sfd";
char lbl_803DE968[11] = "mv2040.sfd";
char lbl_803DE974[11] = "mv2041.sfd";
char lbl_803DE980[11] = "mv2060.sfd";
char lbl_803DE98C[11] = "mv2061.sfd";
char lbl_803DE998[11] = "mv2080.sfd";
char lbl_803DE9A4[11] = "mv2081.sfd";
char lbl_803DE9B0[11] = "mv2100.sfd";
char lbl_803DE9BC[11] = "mv2101.sfd";
char lbl_803DE9C8[11] = "mv2200.sfd";
char lbl_803DE9D4[11] = "mv2220.sfd";
char lbl_803DE9E0[11] = "mv2240.sfd";
char lbl_803DE9EC[11] = "mv2260.sfd";
char lbl_803DE9F8[11] = "mv2280.sfd";
char lbl_803DEA04[11] = "mv2300.sfd";
char lbl_803DEA10[11] = "mv2320.sfd";
char lbl_803DEA1C[11] = "mv2340.sfd";
char lbl_803DEA28[11] = "mv2360.sfd";
char lbl_803DEA34[11] = "mv2380.sfd";
char lbl_803DEA40[11] = "mv2400.sfd";
char lbl_803DEA4C[11] = "mv2420.sfd";
char lbl_803DEA58[11] = "mv2440.sfd";
char lbl_803DEA64[11] = "mv2450.sfd";
char lbl_803DEA70[11] = "mv2500.sfd";
char lbl_803DEA7C[11] = "mv2501.sfd";
char lbl_803DEA88[11] = "mv2502.sfd";
char lbl_803DEA94[11] = "mv2503.sfd";
char lbl_803DEAA0[11] = "mv2504.sfd";
char lbl_803DEAAC[11] = "mv2505.sfd";
char lbl_803DEAB8[11] = "mv2506.sfd";
char lbl_803DEAC4[11] = "mv2507.sfd";
char lbl_803DEAD0[11] = "mv2600.sfd";
char lbl_803DEADC[11] = "mv2601.sfd";
char lbl_803DEAE8[11] = "mv2602.sfd";
char lbl_803DEAF4[11] = "mv2603.sfd";
char lbl_803DEB00[11] = "mv2604.sfd";
char lbl_803DEB0C[11] = "mv2605.sfd";
char lbl_803DEB18[11] = "mv2606.sfd";
char lbl_803DEB24[11] = "mv2607.sfd";
char lbl_803DEB30[11] = "mv2608.sfd";
char lbl_803DEB3C[11] = "mv2609.sfd";
char lbl_803DEB48[11] = "mv2610.sfd";
char lbl_803DEB54[11] = "mv2611.sfd";
char lbl_803DEB60[11] = "mv2612.sfd";
char lbl_803DEB6C[11] = "mv2613.sfd";
char lbl_803DEB78[11] = "mv2614.sfd";
char lbl_803DEB84[11] = "mv2615.sfd";
char lbl_803DEB90[11] = "mv2616.sfd";
char lbl_803DEB9C[11] = "mv2617.sfd";
char lbl_803DEBA8[11] = "mv2618.sfd";
char lbl_803DEBB4[11] = "mv2619.sfd";
char lbl_803DEBC0[11] = "mv2620.sfd";
char lbl_803DEBCC[11] = "mv2621.sfd";
char lbl_803DEBD8[11] = "mv2622.sfd";
char lbl_803DEBE4[11] = "mv3000.sfd";
char lbl_803DEBF0[11] = "mv3001.sfd";
char lbl_803DEBFC[11] = "mv3020.sfd";
char lbl_803DEC08[11] = "mv3021.sfd";
char lbl_803DEC14[11] = "mv3040.sfd";
char lbl_803DEC20[11] = "mv3041.sfd";
char lbl_803DEC2C[11] = "mv3060.sfd";
char lbl_803DEC38[11] = "mv3061.sfd";
char lbl_803DEC44[11] = "mv3080.sfd";
char lbl_803DEC50[11] = "mv3081.sfd";
char lbl_803DEC5C[11] = "mv3100.sfd";
char lbl_803DEC68[11] = "mv3101.sfd";
char lbl_803DEC74[11] = "mv3200.sfd";
char lbl_803DEC80[11] = "mv3220.sfd";
char lbl_803DEC8C[11] = "mv3240.sfd";
char lbl_803DEC98[11] = "mv3260.sfd";
char lbl_803DECA4[11] = "mv3280.sfd";
char lbl_803DECB0[11] = "mv3300.sfd";
char lbl_803DECBC[11] = "mv3320.sfd";
void *SysMovieTable[442] = {
    0, lbl_803DE5F0, (void *)0x006ACFC0, (void *)2,
    lbl_803DE5FC, (void *)0x0070EA40, (void *)3, lbl_803DE608,
    (void *)0x0070EA40, (void *)4, lbl_803DE614, (void *)0x0070EA40,
    (void *)5, lbl_803DE620, (void *)0x0070EA40, (void *)6,
    lbl_803DE62C, (void *)0x0070EA40, (void *)7, lbl_803DE638,
    (void *)0x0070EA40, (void *)8, lbl_803DE644, (void *)0x0070EA40,
    (void *)9, lbl_803DE650, (void *)0x00ADF340, (void *)0x0000000A,
    lbl_803DE65C, (void *)0x00ADF340, (void *)0x0000000B, lbl_803DE668,
    (void *)0x00ADF340, (void *)0x0000000C, lbl_803DE674, (void *)0x00ADF340,
    (void *)0x0000000D, lbl_803DE680, (void *)0x00ADF340, (void *)0x0000000E,
    lbl_803DE68C, (void *)0x00ADF340, (void *)0x0000000F, lbl_803DE698,
    (void *)0x003D0900, (void *)0x00000064, lbl_803DE6A4, (void *)0x005B8D80,
    (void *)0x00000065, lbl_803DE6B0, (void *)0x005B8D80, (void *)0x00000066,
    lbl_803DE6BC, (void *)0x005B8D80, (void *)0x00000067, lbl_803DE6C8,
    (void *)0x005B8D80, (void *)0x00000068, lbl_803DE6D4, (void *)0x005B8D80,
    (void *)0x00000069, lbl_803DE6E0, (void *)0x005B8D80, (void *)0x0000006A,
    lbl_803DE6EC, (void *)0x005B8D80, (void *)0x0000006B, lbl_803DE6F8,
    (void *)0x005B8D80, (void *)0x0000006C, lbl_803DE704, (void *)0x005B8D80,
    (void *)0x0000006D, lbl_803DE710, (void *)0x005B8D80, (void *)0x000003E8,
    lbl_803DE71C, (void *)0x005B8D80, (void *)0x000003E9, lbl_803DE728,
    (void *)0x005B8D80, (void *)0x000003EA, lbl_803DE734, (void *)0x005B8D80,
    (void *)0x000003EB, lbl_803DE740, (void *)0x005B8D80, (void *)0x000003EC,
    lbl_803DE74C, (void *)0x005B8D80, (void *)0x000003ED, lbl_803DE758,
    (void *)0x005B8D80, (void *)0x000003EE, lbl_803DE764, (void *)0x005B8D80,
    (void *)0x000003EF, lbl_803DE770, (void *)0x005B8D80, (void *)0x000003F0,
    lbl_803DE77C, (void *)0x005B8D80, (void *)0x000003F1, lbl_803DE788,
    (void *)0x005B8D80, (void *)0x000003F2, lbl_803DE794, (void *)0x005B8D80,
    (void *)0x000003F3, lbl_803DE7A0, (void *)0x005B8D80, (void *)0x000003F4,
    lbl_803DE7AC, (void *)0x006ACFC0, (void *)0x000003F5, lbl_803DE7B8,
    (void *)0x005B8D80, (void *)0x000003F6, lbl_803DE7C4, (void *)0x006ACFC0,
    (void *)0x000003F7, lbl_803DE7D0, (void *)0x005B8D80, (void *)0x000003F8,
    lbl_803DE7DC, (void *)0x006ACFC0, (void *)0x000003F9, lbl_803DE7E8,
    (void *)0x006ACFC0, (void *)0x000003FA, lbl_803DE7F4, (void *)0x005B8D80,
    (void *)0x000003FB, lbl_803DE800, (void *)0x005B8D80, (void *)0x000003FC,
    lbl_803DE80C, (void *)0x005B8D80, (void *)0x000003FD, lbl_803DE818,
    (void *)0x005B8D80, (void *)0x000003FE, lbl_803DE824, (void *)0x005B8D80,
    (void *)0x000003FF, lbl_803DE830, (void *)0x005B8D80, (void *)0x00000400,
    lbl_803DE83C, (void *)0x005B8D80, (void *)0x00000401, lbl_803DE848,
    (void *)0x006ACFC0, (void *)0x00000402, lbl_803DE854, (void *)0x005B8D80,
    (void *)0x0000044C, lbl_803DE860, (void *)0x006ACFC0, (void *)0x00000454,
    lbl_803DE86C, (void *)0x006ACFC0, (void *)0x00000455, lbl_803DE878,
    (void *)0x006ACFC0, (void *)0x00000456, lbl_803DE884, (void *)0x006ACFC0,
    (void *)0x00000457, lbl_803DE890, (void *)0x005B8D80, (void *)0x00000458,
    lbl_803DE89C, (void *)0x005B8D80, (void *)0x00000459, lbl_803DE8A8,
    (void *)0x005B8D80, (void *)0x0000045A, lbl_803DE8B4, (void *)0x005B8D80,
    (void *)0x0000045C, lbl_803DE8C0, (void *)0x005B8D80, (void *)0x0000045D,
    lbl_803DE8CC, (void *)0x005B8D80, (void *)0x0000045F, lbl_803DE8D8,
    (void *)0x006ACFC0, (void *)0x00000460, lbl_803DE8E4, (void *)0x006ACFC0,
    (void *)0x00000461, lbl_803DE8F0, (void *)0x006ACFC0, (void *)0x00000462,
    lbl_803DE8FC, (void *)0x006ACFC0, (void *)0x00000464, lbl_803DE908,
    (void *)0x006ACFC0, (void *)0x00000465, lbl_803DE914, (void *)0x006ACFC0,
    (void *)0x00000466, lbl_803DE920, (void *)0x006ACFC0, (void *)0x00000467,
    lbl_803DE92C, (void *)0x006ACFC0, (void *)0x000007D0, lbl_803DE938,
    (void *)0x005B8D80, (void *)0x000007D1, lbl_803DE944, (void *)0x005B8D80,
    (void *)0x000007E4, lbl_803DE950, (void *)0x005B8D80, (void *)0x000007E5,
    lbl_803DE95C, (void *)0x005B8D80, (void *)0x000007F8, lbl_803DE968,
    (void *)0x005B8D80, (void *)0x000007F9, lbl_803DE974, (void *)0x005B8D80,
    (void *)0x0000080C, lbl_803DE980, (void *)0x005B8D80, (void *)0x0000080D,
    lbl_803DE98C, (void *)0x005B8D80, (void *)0x00000820, lbl_803DE998,
    (void *)0x005B8D80, (void *)0x00000821, lbl_803DE9A4, (void *)0x005B8D80,
    (void *)0x00000834, lbl_803DE9B0, (void *)0x005B8D80, (void *)0x00000835,
    lbl_803DE9BC, (void *)0x005B8D80, (void *)0x00000898, lbl_803DE9C8,
    (void *)0x005B8D80, (void *)0x000008AC, lbl_803DE9D4, (void *)0x005B8D80,
    (void *)0x000008C0, lbl_803DE9E0, (void *)0x005B8D80, (void *)0x000008D4,
    lbl_803DE9EC, (void *)0x005B8D80, (void *)0x000008E8, lbl_803DE9F8,
    (void *)0x005B8D80, (void *)0x000008FC, lbl_803DEA04, (void *)0x005B8D80,
    (void *)0x00000910, lbl_803DEA10, (void *)0x005B8D80, (void *)0x00000924,
    lbl_803DEA1C, (void *)0x005B8D80, (void *)0x00000938, lbl_803DEA28,
    (void *)0x005B8D80, (void *)0x0000094C, lbl_803DEA34, (void *)0x005B8D80,
    (void *)0x00000960, lbl_803DEA40, (void *)0x005B8D80, (void *)0x00000974,
    lbl_803DEA4C, (void *)0x005B8D80, (void *)0x00000988, lbl_803DEA58,
    (void *)0x005B8D80, (void *)0x00000992, lbl_803DEA64, (void *)0x005B8D80,
    (void *)0x000009C4, lbl_803DEA70, (void *)0x005B8D80, (void *)0x000009C5,
    lbl_803DEA7C, (void *)0x005B8D80, (void *)0x000009C6, lbl_803DEA88,
    (void *)0x005B8D80, (void *)0x000009C7, lbl_803DEA94, (void *)0x005B8D80,
    (void *)0x000009C8, lbl_803DEAA0, (void *)0x005B8D80, (void *)0x000009C9,
    lbl_803DEAAC, (void *)0x005B8D80, (void *)0x000009CA, lbl_803DEAB8,
    (void *)0x005B8D80, (void *)0x000009CB, lbl_803DEAC4, (void *)0x005B8D80,
    (void *)0x00000A28, lbl_803DEAD0, (void *)0x005B8D80, (void *)0x00000A29,
    lbl_803DEADC, (void *)0x005B8D80, (void *)0x00000A2A, lbl_803DEAE8,
    (void *)0x005B8D80, (void *)0x00000A2B, lbl_803DEAF4, (void *)0x005B8D80,
    (void *)0x00000A2C, lbl_803DEB00, (void *)0x005B8D80, (void *)0x00000A2D,
    lbl_803DEB0C, (void *)0x005B8D80, (void *)0x00000A2E, lbl_803DEB18,
    (void *)0x005B8D80, (void *)0x00000A2F, lbl_803DEB24, (void *)0x005B8D80,
    (void *)0x00000A30, lbl_803DEB30, (void *)0x005B8D80, (void *)0x00000A31,
    lbl_803DEB3C, (void *)0x005B8D80, (void *)0x00000A32, lbl_803DEB48,
    (void *)0x005B8D80, (void *)0x00000A33, lbl_803DEB54, (void *)0x005B8D80,
    (void *)0x00000A34, lbl_803DEB60, (void *)0x005B8D80, (void *)0x00000A35,
    lbl_803DEB6C, (void *)0x005B8D80, (void *)0x00000A36, lbl_803DEB78,
    (void *)0x005B8D80, (void *)0x00000A37, lbl_803DEB84, (void *)0x005B8D80,
    (void *)0x00000A38, lbl_803DEB90, (void *)0x005B8D80, (void *)0x00000A39,
    lbl_803DEB9C, (void *)0x005B8D80, (void *)0x00000A3A, lbl_803DEBA8,
    (void *)0x005B8D80, (void *)0x00000A3B, lbl_803DEBB4, (void *)0x005B8D80,
    (void *)0x00000A3C, lbl_803DEBC0, (void *)0x005B8D80, (void *)0x00000A3D,
    lbl_803DEBCC, (void *)0x005B8D80, (void *)0x00000A3E, lbl_803DEBD8,
    (void *)0x005B8D80, (void *)0x00000BB8, lbl_803DEBE4, (void *)0x005B8D80,
    (void *)0x00000BB9, lbl_803DEBF0, (void *)0x005B8D80, (void *)0x00000BCC,
    lbl_803DEBFC, (void *)0x005B8D80, (void *)0x00000BCD, lbl_803DEC08,
    (void *)0x005B8D80, (void *)0x00000BE0, lbl_803DEC14, (void *)0x005B8D80,
    (void *)0x00000BE1, lbl_803DEC20, (void *)0x005B8D80, (void *)0x00000BF4,
    lbl_803DEC2C, (void *)0x005B8D80, (void *)0x00000BF5, lbl_803DEC38,
    (void *)0x005B8D80, (void *)0x00000C08, lbl_803DEC44, (void *)0x005B8D80,
    (void *)0x00000C09, lbl_803DEC50, (void *)0x005B8D80, (void *)0x00000C1C,
    lbl_803DEC5C, (void *)0x005B8D80, (void *)0x00000C1D, lbl_803DEC68,
    (void *)0x005B8D80, (void *)0x00000C80, lbl_803DEC74, (void *)0x005B8D80,
    (void *)0x00000C94, lbl_803DEC80, (void *)0x006ACFC0, (void *)0x00000CA8,
    lbl_803DEC8C, (void *)0x005B8D80, (void *)0x00000CBC, lbl_803DEC98,
    (void *)0x00A7D8C0, (void *)0x00000CD0, lbl_803DECA4, (void *)0x005B8D80,
    (void *)0x00000CE4, lbl_803DECB0, (void *)0x00A7D8C0, (void *)0x00000CF8,
    lbl_803DECBC, (void *)0x00A7D8C0, (void *)0xFFFFFFFF, 0,
    0, 0
};
struct Pool_lbl_803DF3B0 {
    char s0[2];
    char s2[20];
    char s16[16];
    char s26[34];
    char s48[16];
    char s58[16];
};
struct Pool_lbl_803DF3B0 lbl_803DF3B0 = {
    "\\",
    "../../../GOZIRA_ROM",
    "C:/RTMON_GOZIRA",
    "../../../GOZIRA_ROM/DISK1/MODULE/",
    "cdrom0:\\MODULE\\",
    "itinenmotanai\0\0"
};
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

void *SysSoundGroupLoader_ctor(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    void SysSoundGroupLoader_Init(SysSoundGroupLoader *);
    s32 GnkMsGetBankGroup(s32);

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *)arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->unk10 = (u8 *)SysSoundGroupLoader_vtbl;
    SysSoundGroupLoader_Init((SysSoundGroupLoader *)arg0);
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = arg2;
    arg0->unk40 = arg3;
    arg0->unk64 = 0;
    memset(&arg0->unk58, 0, sizeof(Unk8000D224Sub));
    arg0->unk58.unk0 = GnkMsGetBankGroup(arg3);
    arg0->unk58.unk4 = 0x80000;
    arg0->unk4 = arg0->unk4 | 0x80000000;
    return arg0;
}

void SysSoundGroupLoader_Init(SysSoundGroupLoader *arg0) {
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
}

void GnkBufferHeapFree(s32);
s32 GnkMsLoadGroup(s32,s32);
s32 OSGetIdleThread();
void DVDCancelAll();
s32 OSSetIdleFunction(s32,s32,s32,s32);
void OSReport(const char *,...);
void *SysSoundGroupLoader_dtor(SysSoundGroupLoader *arg0,s32 arg1) {
extern void *gSysSoundGroupLoaderActive;
DelObjC *child;
if(arg0 != NULL) {
arg0->f10=(u8 *)SysSoundGroupLoader_vtbl;
child=arg0->f44;
if(child != NULL) {
SWV_VDELETE(child);
#ifdef TARGET_PC
arg0->f44 = 0;
#else
arg0->f44 = (s32)NULL;
#endif
}
if(arg0->f38==0 && arg0->f4C!=0) {
GnkBufferHeapFree(arg0->f4C);
arg0->f4C=0;
}
if(gSysSoundGroupLoaderActive==arg0) {
if(arg0->f34==2) {
if(OSGetIdleThread()!=0) { DVDCancelAll(); OSSetIdleFunction(0,0,0,0); }
GnkMsLoadGroup(arg0->f58,0);
OSReport(lbl_803DE080.s0,arg0->f58);
arg0->f34=5;
}
gSysSoundGroupLoaderActive=NULL;
}
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void SysSoundGroupLoader_Phase2Pre(Unk8000D224 *arg0) {
    SysSoundGroupLoader *self = (SysSoundGroupLoader *)arg0;
    void SysSoundGroupLoader_IdleLoad(S8000D544 *);
    switch ((u32)arg0->unk34) {
    case 0:
        if (gSysSoundGroupLoaderActive == 0) {
            gSysSoundGroupLoaderActive = arg0;
            if (OSGetIdleThread() != 0) OSSetIdleFunction(0, 0, 0, 0);
            arg0->unk64 = OSSetIdleFunction((s32)SysSoundGroupLoader_IdleLoad, (s32)&arg0->unk58, (s32)(lbl_8043A210 + sizeof(lbl_8043A210)), sizeof(lbl_8043A210));
            arg0->unk34 = 2;
        }
        break;
    case 2:
        if (OSGetIdleThread() == 0) {
            if (self->f60 != 0) {
                OSReport(lbl_803DE080.s2E, arg0->unk58.unk0);
                arg0->unk34 = 5;
                gSysSoundGroupLoaderActive = 0;
                arg0->unk64 = 0;
                arg0->unk4 &= 0x7FFFFFFF;
                return;
            }
            OSReport(lbl_803DE080.s4B, arg0->unk58.unk0);
            arg0->unk34 = 5;
            gSysSoundGroupLoaderActive = 0;
            arg0->unk64 = 0;
            arg0->unk4 &= 0x7FFFFFFF;
        }
        break;
    }
}

void SysSoundGroupLoader_IdleLoad(S8000D544 *arg0) {
    void GnkMsSetupSoundArchive(void);
    s32 GnkMsLoadGroup(s32, s32);

    GnkMsSetupSoundArchive();
    arg0->f8 = GnkMsLoadGroup(arg0->f0, 0) != 0;
}

void *SysGetBgmTable(void) {

    return &SysBgmTable;
}

void *SysGetMovieTable(void) {

    return &SysMovieTable;
}

s32 fn_8000D5A4(void) {
    return 1;
}

s32 fn_8000D5AC(void) {
    return 0;
}

s32 fn_8000D5B4(void) {
    return 0;
}

s32 fn_8000D5BC(void) {
    return 0;
}

s32 fn_8000D5C4(void) {
    return 1;
}

s32 fn_8000D5CC(void) {
    return 1;
}

s32 fn_8000D5D4(void) {
    return 2;
}

s32 fn_8000D5DC(void) {
    return 0;
}

s32 fn_8000D5E4(void) {
    return 1;
}

f32 GnkGetDefaultFrameRate(void) {
    return 60.0f;
}

s32 fn_8000D5F4(void) {
    return 0;
}

s32 fn_8000D5FC(void) {
    return 1;
}

s32 fn_8000D604(void) {
    return 8;
}

s32 fn_8000D60C(void) {
    return 2;
}

s32 fn_8000D614(void) {
    return 0x960;
}

typedef struct V_fn_8000D61C_fn_800119B4 {
    u8 p0[0x8];
    char* f8;
} V_fn_8000D61C_fn_800119B4;
char *SysGetRootDir(s32 arg0, s32 arg1) {
    s32 GnkGetArgc(void);
    V_fn_8000D61C_fn_800119B4 *GnkGetArgv(void);
    char *var_r31;

    var_r31 = (char *)NULL;
    if (GnkGetArgc() > 2) {
        var_r31 = GnkGetArgv()->f8;
    } else {
        switch ((u32) fn_8000D5C4()) {
        case 2:
            var_r31 = lbl_803DF3B0.s0;
            break;
        case 1:
            var_r31 = lbl_803DF3B0.s2;
            break;
        case 3:
            var_r31 = lbl_803DF3B0.s16;
            break;
        }
    }
    return var_r31;
}
void *SysGetHostModuleDir(void) {
    return lbl_803DF3B0.s26;
}

void *SysGetCdModuleDir(void) {
    return lbl_803DF3B0.s48;
}

void *fn_8000D6C8(void) {
    return lbl_803DF3B0.s58;
}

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

void GnkLogInit(void);

void GnkLogSetCallback(s32 arg0);

M2C_UNK GnkLogPuts(M2C_UNK arg0, s32 arg1);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkGetArgc(void);

struct V_fn_8000D61C_fn_800119B4 *GnkGetArgv(void);

void GnkMsSetupSoundArchive(void);

s32 GnkMsGetBankGroup(s32 arg0);

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, void *arg1);
#else
M2C_UNK GnkTask_ctor2(void *arg0);
#endif

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

u8 lbl_8043A210[4096] = {0};
T_lbl_8043B210 gGnkSequenceParam = {0};

extern const u32 lbl_803B3948[30];
extern const u8 lbl_803B3A98[40];

/* .sbss of this file */
void *gSysSoundGroupLoaderActive = 0;

} /* extern "C" */
