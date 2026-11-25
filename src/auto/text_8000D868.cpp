/* Functions from 0x8000D868 to 0x8000E97C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/IzBase.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnkBatchThread.h"
#include "cls/GnkBatch.h"
#include "cls/SysTaskBase.h"
#include "cls/IzLockable.h"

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
/* S8000DD0C: first parameter of GnkBatchQueue_Push */
/* S8000DD0C_f14: what S8000DD0C.f14 points to */
typedef struct S8000DD0C_f14 { u8 p0[0x4]; s32 f4; } S8000DD0C_f14;
typedef struct S8000DD0C {
    u8 p0[0x14];
    S8000DD0C_f14 *f14;
} S8000DD0C;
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
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DF4C4_f18 Obj803DF4C4_f18;
typedef struct Obj8043978C_fB4 Obj8043978C_fB4;
typedef struct Obj803DF4A0_fB4 Obj803DF4A0_fB4;
typedef struct T_fn_8000DD0C_node T_fn_8000DD0C_node;
typedef struct T_fn_8000E67C_arg1 T_fn_8000E67C_arg1;
typedef struct Obj803DF4C4_f18 { u8 p0[0xB4]; union { struct Obj8043978C_fB4 *fB4; s32 fB4_1; }; } Obj803DF4C4_f18;
#define Obj8043978C_fB4_MEMBERS \
    u8 p0[0x1C]; \
    u16 f1C;
struct Obj8043978C_fB4 { Obj8043978C_fB4_MEMBERS };
#define Obj803DF4A0_fB4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj803DF4A0_fB4 { Obj803DF4A0_fB4_MEMBERS };
typedef struct T_fn_8000DD0C_node {
    u8 p0[0x4];
    union { struct T_fn_8000DD0C_node *f4; s32 *f4_1; s32 f4_2; };
} T_fn_8000DD0C_node;
#define T_fn_8000E67C_arg1_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u16 fC;
struct T_fn_8000E67C_arg1 { T_fn_8000E67C_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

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

M2C_UNK IzThread_Finish(void *);

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
#endif
};

struct DelObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
};

static inline void DeleteObj10(DelObj10 *p) { SWV_VDELETE(p); } 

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
void *GnkBatchEncrypt_dtor(GnkBatch *arg0, s32 arg1);
void GnkBatchEncrypt_Run(GnkBatchEncrypt *arg0);
void *GnkBatchDecrypt_dtor(GnkBatch *arg0, s32 arg1);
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
void *GnkBatchThread_vtbl[9] = {
    0, 0, GnkBatchThread_dtor, IzLockable_Lock,
    IzLockable_Unlock, IzThread_Register, IzThread_Unregister, GnkBatchThread_Run,
    IzThread_Slot20
};
void *GnkBatchQueue_vtbl[3] = {
    0, 0, GnkBatchQueue_dtor
};
void *GnkBatch_vtbl[4] = {
    0, 0, GnkBatch_dtor, 0
};
void *IzBase_vtbl[4] = {
    0, 0, IzBase_dtor, 0
};
u8 GnkEncryptTable[0x300] = {
        0x12, 0x9D, 0x1E, 0x5E, 0x96, 0x92, 0x5A, 0xEE, 0x71, 0x28, 0xE8, 0x39, 0x02, 0x66, 0xA1, 0x5F,
        0xE6, 0x15, 0x2C, 0x81, 0x77, 0x25, 0xA9, 0xF2, 0x16, 0xEA, 0x9A, 0xC7, 0x89, 0x3A, 0x74, 0x2F,
        0xCD, 0x72, 0xD5, 0x78, 0x7B, 0x88, 0x04, 0xFD, 0xB1, 0x0D, 0x4E, 0xC6, 0xCC, 0x60, 0xAF, 0xA4,
        0x9C, 0x11, 0x14, 0x0A, 0x10, 0x6B, 0x2D, 0x0C, 0x33, 0x38, 0x8E, 0x26, 0xE1, 0xA3, 0xC0, 0x06,
        0xF1, 0x53, 0x59, 0x7F, 0xB7, 0x8D, 0x70, 0x99, 0xEB, 0xBE, 0x57, 0xD0, 0xAB, 0x4B, 0xEC, 0x75,
        0xD2, 0x5B, 0x56, 0x4F, 0x20, 0x0B, 0xDF, 0x8C, 0xFC, 0x67, 0x5D, 0x64, 0xFE, 0xE0, 0xFF, 0xF6,
        0xDC, 0x80, 0x23, 0x85, 0xC4, 0x79, 0x49, 0xDA, 0x83, 0xD4, 0x34, 0x94, 0x61, 0x3B, 0xAA, 0x45,
        0xF0, 0xC8, 0xEF, 0x00, 0xA0, 0xBB, 0x8A, 0xDD, 0x2A, 0xCA, 0x27, 0x84, 0x6C, 0x4D, 0x29, 0x4C,
        0x76, 0x8B, 0xF7, 0x6A, 0x9F, 0x6F, 0x7D, 0xE5, 0xC2, 0xA7, 0x3C, 0x98, 0x54, 0xD7, 0x22, 0x21,
        0x43, 0x52, 0xC5, 0x13, 0xF8, 0x68, 0xE3, 0x1D, 0x30, 0xA2, 0xB0, 0x7C, 0x31, 0xBC, 0x32, 0x0E,
        0xA6, 0x18, 0x2B, 0x42, 0x5C, 0x58, 0x4A, 0xDB, 0xBD, 0x65, 0x6E, 0x8F, 0x3D, 0x87, 0x0F, 0xFB,
        0xCB, 0xD8, 0x48, 0x37, 0x09, 0x35, 0x03, 0x50, 0x24, 0xB9, 0xC1, 0x90, 0xB4, 0x46, 0xF5, 0x08,
        0xB3, 0xD6, 0xE2, 0xFA, 0x1C, 0x40, 0xDE, 0x6D, 0xBA, 0x93, 0x3E, 0xD3, 0xD1, 0xCE, 0x62, 0xB2,
        0x9B, 0x82, 0x55, 0x05, 0x51, 0xD9, 0xE4, 0xC9, 0xB6, 0x1A, 0xBF, 0x07, 0x7E, 0xB5, 0xA5, 0xAD,
        0x41, 0x17, 0x47, 0x3F, 0x9E, 0x01, 0x19, 0x2E, 0x86, 0xAE, 0xC3, 0xF4, 0xAC, 0x1B, 0x91, 0xA8,
        0xE9, 0x73, 0x63, 0xB8, 0x69, 0x36, 0xCF, 0x44, 0xE7, 0x95, 0x97, 0xF3, 0xF9, 0x1F, 0xED, 0x7A,
        0x58, 0x2D, 0x3E, 0x05, 0x27, 0x34, 0xB2, 0x79, 0x46, 0x47, 0x50, 0x87, 0xA5, 0x88, 0xBB, 0x3D,
        0x12, 0xF6, 0xA2, 0xD1, 0x5D, 0xED, 0x68, 0x89, 0x33, 0x11, 0xAA, 0x51, 0x97, 0xDD, 0x76, 0x72,
        0x8D, 0x18, 0x06, 0x0E, 0x08, 0xE3, 0x17, 0xE8, 0x9D, 0xEC, 0xBA, 0x4A, 0xE2, 0xD3, 0xC5, 0xCC,
        0x82, 0x36, 0xE0, 0x10, 0x91, 0x21, 0xB1, 0x54, 0xAB, 0x4D, 0x9A, 0x9E, 0x03, 0x2E, 0x0C, 0xD4,
        0xF5, 0xDF, 0xC4, 0x1D, 0xB0, 0x15, 0xA4, 0x2C, 0x4E, 0x5E, 0xD7, 0x7D, 0x0F, 0x00, 0x92, 0xDE,
        0xA0, 0x99, 0x14, 0x2A, 0xD2, 0x96, 0x0A, 0x44, 0x4B, 0x32, 0x55, 0xFE, 0x7E, 0x3B, 0xDB, 0x48,
        0x5C, 0xBF, 0x8E, 0xB9, 0xFB, 0x70, 0xB8, 0xD0, 0x78, 0x9F, 0x95, 0xA3, 0xBD, 0x7F, 0x52, 0xB6,
        0x20, 0xF4, 0x64, 0x9C, 0x80, 0x1A, 0x85, 0xE6, 0xE1, 0x29, 0x02, 0x26, 0x3C, 0x45, 0x98, 0x35,
        0x8F, 0x16, 0x1F, 0x6F, 0xAC, 0xAF, 0xB3, 0xC9, 0x49, 0xEE, 0xD6, 0x01, 0x8C, 0xBC, 0xF2, 0x61,
        0xF7, 0x6A, 0x57, 0xEB, 0x65, 0x84, 0x4F, 0x5B, 0xC1, 0x73, 0x59, 0x77, 0xA6, 0x90, 0x3F, 0x8A,
        0x30, 0xA9, 0x5A, 0xAE, 0x83, 0xF1, 0x94, 0x2B, 0x41, 0xA8, 0x28, 0x81, 0xB7, 0x75, 0x63, 0xDA,
        0x39, 0x6C, 0xEF, 0x74, 0x40, 0xB4, 0x6E, 0x37, 0x43, 0xE9, 0xC3, 0x8B, 0x4C, 0xEA, 0xCF, 0x0B,
        0x19, 0xD8, 0x66, 0xD9, 0xCA, 0xCE, 0x0D, 0x3A, 0x69, 0x23, 0x1E, 0x25, 0xF3, 0xC8, 0x93, 0xE5,
        0xE7, 0xF9, 0x62, 0x31, 0xCD, 0x24, 0x9B, 0x60, 0xE4, 0x71, 0xAD, 0xC6, 0x6B, 0x1B, 0x5F, 0xC0,
        0xC7, 0x86, 0x53, 0xFD, 0x04, 0x56, 0xD5, 0x7B, 0xFA, 0x07, 0xDC, 0x2F, 0xF0, 0xC2, 0x13, 0xA1,
        0xBE, 0xCB, 0x6D, 0xB5, 0x7A, 0xA7, 0x38, 0x67, 0x42, 0x7C, 0xF8, 0x22, 0xFC, 0x1C, 0x09, 0xFF,
        0x60, 0x4A, 0x85, 0xC1, 0xA9, 0x1A, 0xD5, 0xFF, 0x74, 0xF2, 0x7F, 0x3F, 0xDA, 0xEB, 0x30, 0x2E,
        0x20, 0xBE, 0x26, 0x82, 0x1B, 0x87, 0xEE, 0x04, 0x9E, 0xA6, 0xF4, 0x4D, 0x29, 0xB7, 0x78, 0x5F,
        0xB9, 0xF6, 0x00, 0x97, 0x5A, 0x90, 0xB2, 0x93, 0xB0, 0xD7, 0xAB, 0x59, 0xBB, 0x1E, 0x5D, 0xA5,
        0x51, 0x9B, 0x43, 0xE7, 0x13, 0xE4, 0x9D, 0x66, 0x12, 0xD9, 0x53, 0x25, 0x3B, 0x89, 0x57, 0xDE,
        0xED, 0x52, 0x0F, 0xF0, 0x0C, 0x09, 0xDB, 0x76, 0xE1, 0x9A, 0xBC, 0x80, 0xC0, 0x4C, 0x7C, 0x41,
        0xFE, 0x83, 0xAE, 0xA3, 0x91, 0x2A, 0x8F, 0x88, 0x0A, 0x81, 0x98, 0x2B, 0x3E, 0x45, 0xC7, 0x24,
        0xD4, 0x9C, 0x01, 0xC5, 0x7A, 0xC9, 0x7E, 0x23, 0x54, 0xC2, 0xD6, 0x1D, 0xA0, 0x1F, 0xCF, 0x72,
        0xD1, 0xB1, 0x22, 0x48, 0x71, 0x2C, 0xC6, 0x70, 0xBF, 0x32, 0x07, 0x17, 0x6B, 0xDC, 0xFD, 0xBD,
        0xE8, 0xB8, 0x0B, 0xCA, 0xEC, 0x36, 0xE2, 0x06, 0x77, 0xE0, 0x31, 0xBA, 0x75, 0xDD, 0x61, 0xCB,
        0xA7, 0x4F, 0xDF, 0x05, 0xE6, 0xB4, 0x9F, 0x34, 0xD2, 0x37, 0xEA, 0x35, 0x08, 0xAD, 0x69, 0x27,
        0xA1, 0xE5, 0x58, 0xA4, 0x16, 0x03, 0xF7, 0x84, 0x92, 0x42, 0x94, 0x6C, 0xC3, 0x49, 0x28, 0x64,
        0xB5, 0x4E, 0x11, 0xF3, 0x8C, 0xF9, 0x33, 0x63, 0xD0, 0x95, 0x14, 0x4B, 0x8A, 0xD3, 0x6F, 0x10,
        0x19, 0x21, 0xCD, 0x1C, 0x38, 0x7D, 0x55, 0xEF, 0x3A, 0xA8, 0xF5, 0xFA, 0x5E, 0x68, 0xA2, 0xC4,
        0x99, 0x44, 0xB3, 0xB6, 0x47, 0xAA, 0xFB, 0x6A, 0xAF, 0xE3, 0x7B, 0x67, 0xD8, 0x8B, 0xFC, 0x2F,
        0x8D, 0xC8, 0xF8, 0xCC, 0x6D, 0x0D, 0x73, 0x6E, 0x65, 0x39, 0x3D, 0x02, 0x2D, 0x5C, 0x8E, 0x96,
        0x86, 0x40, 0x62, 0xE9, 0x3C, 0xF1, 0x0E, 0x79, 0x50, 0x15, 0x56, 0x18, 0xAC, 0xCE, 0x5B, 0x46,
};
u8 GnkDecryptTable[3][256] = {
    {
        0x73, 0xE5, 0x0C, 0xB6, 0x26, 0xD3, 0x3F, 0xDB, 0xBF, 0xB4, 0x33, 0x55, 0x37, 0x29, 0x9F, 0xAE,
        0x34, 0x31, 0x00, 0x93, 0x32, 0x11, 0x18, 0xE1, 0xA1, 0xE6, 0xD9, 0xED, 0xC4, 0x97, 0x02, 0xFD,
        0x54, 0x8F, 0x8E, 0x62, 0xB8, 0x15, 0x3B, 0x7A, 0x09, 0x7E, 0x78, 0xA2, 0x12, 0x36, 0xE7, 0x1F,
        0x98, 0x9C, 0x9E, 0x38, 0x6A, 0xB5, 0xF5, 0xB3, 0x39, 0x0B, 0x1D, 0x6D, 0x8A, 0xAC, 0xCA, 0xE3,
        0xC5, 0xE0, 0xA3, 0x90, 0xF7, 0x6F, 0xBD, 0xE2, 0xB2, 0x66, 0xA6, 0x4D, 0x7F, 0x7D, 0x2A, 0x53,
        0xB7, 0xD4, 0x91, 0x41, 0x8C, 0xD2, 0x52, 0x4A, 0xA5, 0x42, 0x06, 0x51, 0xA4, 0x5A, 0x03, 0x0F,
        0x2D, 0x6C, 0xCE, 0xF2, 0x5B, 0xA9, 0x0D, 0x59, 0x95, 0xF4, 0x83, 0x35, 0x7C, 0xC7, 0xAA, 0x85,
        0x46, 0x08, 0x21, 0xF1, 0x1E, 0x4F, 0x80, 0x14, 0x23, 0x65, 0xFF, 0x24, 0x9B, 0x86, 0xDC, 0x43,
        0x61, 0x13, 0xD1, 0x68, 0x7B, 0x63, 0xE8, 0xAD, 0x25, 0x1C, 0x76, 0x81, 0x57, 0x45, 0x3A, 0xAB,
        0xBB, 0xEE, 0x05, 0xC9, 0x6B, 0xF9, 0x04, 0xFA, 0x8B, 0x47, 0x1A, 0xD0, 0x30, 0x01, 0xE4, 0x84,
        0x74, 0x0E, 0x99, 0x3D, 0x2F, 0xDE, 0xA0, 0x89, 0xEF, 0x16, 0x6E, 0x4C, 0xEC, 0xDF, 0xE9, 0x2E,
        0x9A, 0x28, 0xCF, 0xC0, 0xBC, 0xDD, 0xD8, 0x44, 0xF3, 0xB9, 0xC8, 0x75, 0x9D, 0xA8, 0x49, 0xDA,
        0x3E, 0xBA, 0x88, 0xEA, 0x64, 0x92, 0x2B, 0x1B, 0x71, 0xD7, 0x79, 0xB0, 0x2C, 0x20, 0xCD, 0xF6,
        0x4B, 0xCC, 0x50, 0xCB, 0x69, 0x22, 0xC1, 0x8D, 0xB1, 0xD5, 0x67, 0xA7, 0x60, 0x77, 0xC6, 0x56,
        0x5D, 0x3C, 0xC2, 0x96, 0xD6, 0x87, 0x10, 0xF8, 0x0A, 0xF0, 0x19, 0x48, 0x4E, 0xFE, 0x07, 0x72,
        0x70, 0x40, 0x17, 0xFB, 0xEB, 0xBE, 0x5F, 0x82, 0x94, 0xFC, 0xC3, 0xAF, 0x58, 0x27, 0x5C, 0x5E,
    },
    {
        0x4D, 0x8B, 0x7A, 0x3C, 0xE4, 0x03, 0x22, 0xE9, 0x24, 0xFE, 0x56, 0xBF, 0x3E, 0xC6, 0x23, 0x4C,
        0x33, 0x19, 0x10, 0xEE, 0x52, 0x45, 0x81, 0x26, 0x21, 0xC0, 0x75, 0xDD, 0xFD, 0x43, 0xCA, 0x82,
        0x70, 0x35, 0xFB, 0xC9, 0xD5, 0xCB, 0x7B, 0x04, 0xAA, 0x79, 0x53, 0xA7, 0x47, 0x01, 0x3D, 0xEB,
        0xA0, 0xD3, 0x59, 0x18, 0x05, 0x7F, 0x31, 0xB7, 0xF6, 0xB0, 0xC7, 0x5D, 0x7C, 0x0F, 0x02, 0x9E,
        0xB4, 0xA8, 0xF8, 0xB8, 0x57, 0x7D, 0x08, 0x09, 0x5F, 0x88, 0x2B, 0x58, 0xBC, 0x39, 0x48, 0x96,
        0x0A, 0x1B, 0x6E, 0xE2, 0x37, 0x5A, 0xE5, 0x92, 0x00, 0x9A, 0xA2, 0x97, 0x60, 0x14, 0x49, 0xDE,
        0xD7, 0x8F, 0xD2, 0xAE, 0x72, 0x94, 0xC2, 0xF7, 0x16, 0xC8, 0x91, 0xDC, 0xB1, 0xF2, 0xB6, 0x83,
        0x65, 0xD9, 0x1F, 0x99, 0xB3, 0xAD, 0x1E, 0x9B, 0x68, 0x07, 0xF4, 0xE7, 0xF9, 0x4B, 0x5C, 0x6D,
        0x74, 0xAB, 0x30, 0xA4, 0x95, 0x76, 0xE1, 0x0B, 0x0D, 0x17, 0x9F, 0xBB, 0x8C, 0x20, 0x62, 0x80,
        0x9D, 0x34, 0x4E, 0xCE, 0xA6, 0x6A, 0x55, 0x1C, 0x7E, 0x51, 0x3A, 0xD6, 0x73, 0x28, 0x3B, 0x69,
        0x50, 0xEF, 0x12, 0x6B, 0x46, 0x0C, 0x9C, 0xF5, 0xA9, 0xA1, 0x1A, 0x38, 0x84, 0xDA, 0xA3, 0x85,
        0x44, 0x36, 0x06, 0x86, 0xB5, 0xF3, 0x6F, 0xAC, 0x66, 0x63, 0x2A, 0x0E, 0x8D, 0x6C, 0xF0, 0x61,
        0xDF, 0x98, 0xED, 0xBA, 0x42, 0x2E, 0xDB, 0xE0, 0xCD, 0x87, 0xC4, 0xF1, 0x2F, 0xD4, 0xC5, 0xBE,
        0x67, 0x13, 0x54, 0x2D, 0x3F, 0xE6, 0x8A, 0x4A, 0xC1, 0xC3, 0xAF, 0x5E, 0xEA, 0x1D, 0x4F, 0x41,
        0x32, 0x78, 0x2C, 0x25, 0xD8, 0xCF, 0x77, 0xD0, 0x27, 0xB9, 0xBD, 0x93, 0x29, 0x15, 0x89, 0xB2,
        0xEC, 0xA5, 0x8E, 0xCC, 0x71, 0x40, 0x11, 0x90, 0xFA, 0xD1, 0xE8, 0x64, 0xFC, 0xE3, 0x5B, 0xFF,
    },
    {
        0x22, 0x62, 0xEB, 0xA5, 0x17, 0x93, 0x87, 0x7A, 0x9C, 0x45, 0x58, 0x82, 0x44, 0xE5, 0xF6, 0x42,
        0xBF, 0xB2, 0x38, 0x34, 0xBA, 0xF9, 0xA4, 0x7B, 0xFB, 0xC0, 0x05, 0x14, 0xC3, 0x6B, 0x2D, 0x6D,
        0x10, 0xC1, 0x72, 0x67, 0x5F, 0x3B, 0x12, 0x9F, 0xAE, 0x1C, 0x55, 0x5B, 0x75, 0xEC, 0x0F, 0xDF,
        0x0E, 0x8A, 0x79, 0xB6, 0x97, 0x9B, 0x85, 0x99, 0xC4, 0xE9, 0xC8, 0x3C, 0xF4, 0xEA, 0x5C, 0x0B,
        0xF1, 0x4F, 0xA9, 0x32, 0xD1, 0x5D, 0xFF, 0xD4, 0x73, 0xAD, 0x01, 0xBB, 0x4D, 0x1B, 0xB1, 0x91,
        0xF8, 0x30, 0x41, 0x3A, 0x68, 0xC6, 0xFA, 0x3E, 0xA2, 0x2B, 0x24, 0xFE, 0xED, 0x2E, 0xCC, 0x1F,
        0x00, 0x8E, 0xF2, 0xB7, 0xAF, 0xE8, 0x37, 0xDB, 0xCD, 0x9E, 0xD7, 0x7C, 0xAB, 0xE4, 0xE7, 0xBE,
        0x77, 0x74, 0x6F, 0xE6, 0x08, 0x8C, 0x47, 0x88, 0x1E, 0xF7, 0x64, 0xDA, 0x4E, 0xC5, 0x66, 0x0A,
        0x4B, 0x59, 0x13, 0x51, 0xA7, 0x02, 0xF0, 0x15, 0x57, 0x3D, 0xBC, 0xDD, 0xB4, 0xE0, 0xEE, 0x56,
        0x25, 0x54, 0xA8, 0x27, 0xAA, 0xB9, 0xEF, 0x23, 0x5A, 0xD0, 0x49, 0x31, 0x61, 0x36, 0x18, 0x96,
        0x6C, 0xA0, 0xCE, 0x53, 0xA3, 0x2F, 0x19, 0x90, 0xC9, 0x04, 0xD5, 0x2A, 0xFC, 0x9D, 0x52, 0xD8,
        0x28, 0x71, 0x26, 0xD2, 0x95, 0xB0, 0xD3, 0x1D, 0x81, 0x20, 0x8B, 0x2C, 0x4A, 0x7F, 0x11, 0x78,
        0x4C, 0x03, 0x69, 0xAC, 0xCF, 0x63, 0x76, 0x5E, 0xE1, 0x65, 0x83, 0x8F, 0xE3, 0xC2, 0xFD, 0x6E,
        0xB8, 0x70, 0x98, 0xBD, 0x60, 0x06, 0x6A, 0x29, 0xDC, 0x39, 0x0C, 0x46, 0x7D, 0x8D, 0x3F, 0x92,
        0x89, 0x48, 0x86, 0xD9, 0x35, 0xA1, 0x94, 0x33, 0x80, 0xF3, 0x9A, 0x0D, 0x84, 0x40, 0x16, 0xC7,
        0x43, 0xF5, 0x09, 0xB3, 0x1A, 0xCA, 0x21, 0xA6, 0xE2, 0xB5, 0xCB, 0xD6, 0xDE, 0x7E, 0x50, 0x07,
    }
};
void *GnkBatchDecrypt_vtbl[4] = {
    0, 0, GnkBatchDecrypt_dtor, GnkBatchDecrypt_Run
};
void *GnkBatchEncrypt_vtbl[4] = {
    0, 0, GnkBatchEncrypt_dtor, GnkBatchEncrypt_Run
};
f32 gGnkClearColor[4] = { 0.0f, 0.0f, 0.0f, 1.0f };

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
M2C_UNK GnkBatch_ctor(GnkBatch *arg0, S8000DD0C *arg1) {
    void GnkBatchQueue_Push(S8000DD0C *, GnkBatch *);
    extern s32 gGnkBatchQueue;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (void *)GnkBatch_vtbl;
    arg0->f0 = 0x54414247;
    if (arg1 != 0) {
        arg1 = arg1;
    } else {
        arg1 = (S8000DD0C *)gGnkBatchQueue;
    }
    arg0->f14 = (void *)arg1;
    arg0->f18 = 0;
    arg0->f1C_1 = 0;
    if (arg1 == 0) {
        arg0->f4 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    GnkBatchQueue_Push(arg1, arg0);
    return (M2C_UNK) arg0;
}
#pragma global_optimizer reset

void *IzBase_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->f10 = (void *)IzBase_vtbl;
        arg0->f0 = 0x44414544;
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK GnkBatch_dtor(GnkBatch *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    void GnkBatchQueue_Cancel(GnkBatchQueue *, GnkBatch *);
    GnkBatchQueue *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (GnkBatchQueue *)(((s32)arg0->f14));
        arg0->f10 = (void *)GnkBatch_vtbl;
        if (temp_r0 != 0) {
            GnkBatchQueue_Cancel(temp_r0, arg0);
        }
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *GnkBatchQueue_ctor(GnkBatchQueue *arg0) {

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (void *)GnkBatchQueue_vtbl;
    arg0->f14 = 0;
    arg0->f18 = 0;
    return arg0;
}

void *GnkBatchQueue_dtor(GnkBatchQueue *arg0, s32 arg1) {
    void GnkBatchQueue_Clear(GnkBatchQueue *);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->f10 = (void *)GnkBatchQueue_vtbl;
        GnkBatchQueue_Clear(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK GnkBatchQueue_Init(GnkBatchQueue *arg0, s32 arg1, s32 arg2) {
M2C_UNK IzThread_ctor(void *,s32,s32,s32);
M2C_UNK IzThread_Start(void *);
extern char lbl_803B39C0[];
M2C_UNK GnkErrorf(void *,...);
IzThread *p;
void *old = arg0->f18;
arg0->f1C=arg1;
arg0->f20=arg2;
if(old) {
GnkErrorf(lbl_803B39C0);
arg0->f4|=0x40000000;
return;
}
p=(IzThread *)GnkNew(0xB8);
if(p) {
IzThread_ctor(p,arg1,arg2,16);
p->f10=GnkBatchThread_vtbl;
p->f0=0x54425547;
p->fB4=0;
}
arg0->f18=p;
if(!p) {
GnkErrorf(lbl_803B39C0);
arg0->f4|=0x40000000;
return;
}
IzThread_Start(p);
}

void GnkBatchQueue_Clear(GnkBatchQueue *arg0) {
    GnkBatchQueue *node;
    Obj8043978C_fB4 *entry;
    Obj803DF4C4_f18 *child;
    DelObj10 *obj;

    child = (Obj803DF4C4_f18 *)arg0->f18;
    if (child != NULL) {
        entry = child->fB4;
        if (entry != NULL) {
            entry->f1C |= 0x8000;
        }
        IzThread_Finish(arg0->f18);
        obj = ((DelObj10*)arg0->f18);
        SWV_VDELETE(obj);
        arg0->f18 = NULL;
    }
    node = (GnkBatchQueue *)arg0->f14;
    while (node != NULL) {
        GnkBatchQueue *next;

        entry = (Obj8043978C_fB4 *)(((void *)node->f0));
        next = ((GnkBatchQueue *)node->f4);
        entry->f1C |= 0x8000;
        GnkDelete(node);
        node = next;
    }
}

void *GnkBatchThread_dtor(void *arg0, s32 arg1) {
    M2C_UNK IzThread_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        IzThread_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void GnkBatchQueue_Update(GnkBatch *arg0) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzThread_Resume(void *);
    void *temp_r31;
    Obj803DF4C4_f18 *temp_r4;
    GnkBatchQueue *temp_r5;

    temp_r4 = arg0->f18;
    if (temp_r4 != NULL) {
        if (((s32)temp_r4->fB4) == 0) {
            temp_r5 = (GnkBatchQueue *)arg0->f14;
            if (temp_r5 != NULL) {
                temp_r31 = ((void*)temp_r5->f4);
                temp_r4->fB4_1 = temp_r5->f0;
                GnkDelete(arg0->f14);
                arg0->f14 = temp_r31;
            }
        }
        IzThread_Resume(arg0->f18);
    }
}

void GnkBatchQueue_Push(S8000DD0C *arg0, GnkBatch *arg1) {
    s32 GnkNew(s32);
    T_fn_8000DD0C_node *node;
    T_fn_8000DD0C_node *next;
    s32 *temp_r3;

    node = (T_fn_8000DD0C_node *)(arg0->f14);
    if (node == NULL) {
        temp_r3 = (s32 *) GnkNew(8);
        arg0->f14 = (S8000DD0C_f14 *)temp_r3;
        if (temp_r3 != NULL) {
            *temp_r3 = (s32) arg1;
            arg0->f14->f4 = 0;
        }
    } else {
        for (; (next = node->f4) != NULL; node = next) {
        }
        temp_r3 = (s32 *) GnkNew(8);
        node->f4_1 = temp_r3;
        if (temp_r3 != NULL) {
            *temp_r3 = (s32) arg1;
            node->f4->f4_2 = 0;
        }
    }
}

void GnkBatchQueue_Cancel(GnkBatchQueue *arg0, GnkBatch *arg1) {
 M2C_UNK IzThread_ctor(void *,s32,s32,s32);
 M2C_UNK IzThread_Start(void *);
 IzThread *prev;
 IzThread *node;
 IzThread *child =(IzThread *)(arg0->f18);
 if(child && child->fB4==arg1) {
 Obj8043978C_fB4 *entry =(Obj8043978C_fB4 *)child->fB4;
 entry->f1C|=0x8000;
 IzThread_Finish(arg0->f18);
 DeleteObj10((DelObj10 *)arg0->f18);
 prev=(IzThread *)GnkNew(0xB8);
 if(prev) {
 IzThread_ctor(prev,arg0->f1C,arg0->f20,0x10);
 prev->f10=GnkBatchThread_vtbl;
 prev->f0=0x54425547;
 prev->fB4=0;
 }
 arg0->f18=prev;
 IzThread_Start(prev);
 return;
 }
 node=(IzThread *)(arg0->f14);
 prev=0;
 while(node) {
 if(((void *)node->f0)==arg1) {
 if(!prev) {
 arg0->f14=((void *)node->f4);
 Obj8043978C_fB4 *vObj8043978C_fB4 = (Obj8043978C_fB4 *)node->f0;
 vObj8043978C_fB4->f1C|=0x8000;
 GnkDelete(node);
 node=(IzThread *)(arg0->f14);
 } else {
 prev->f4=(u32)((void *)node->f4);
 Obj8043978C_fB4 *vObj8043978C_fB42 = (Obj8043978C_fB4 *)node->f0;
 vObj8043978C_fB42->f1C|=0x8000;
 GnkDelete(node);
 node=(IzThread *)prev->f4;
 }
 } else {
 prev=node; node=(IzThread *)(((void *)node->f4));
 }
 }
}

void GnkBatchInit(s32 arg0, s32 arg1) {
    s32 GnkNew(s32);
    M2C_UNK GnkBatchQueue_Init(GnkBatchQueue *, s32, s32);
    extern s32 gGnkBatchQueue;
    GnkBatchQueue *var_r3;

    var_r3 = (GnkBatchQueue *)GnkNew(0x24);
    if (var_r3 != 0) {
        var_r3 = (GnkBatchQueue *)((s32) GnkBatchQueue_ctor(var_r3));
    }
    gGnkBatchQueue = (s32)var_r3;
    GnkBatchQueue_Init(var_r3, arg0, arg1);
}

void GnkBatchRelease(void) {
 extern s32 gGnkBatchQueue;
 if(gGnkBatchQueue) { SWV_VDELETE((DelObj10 *)gGnkBatchQueue); gGnkBatchQueue=0; }
}
void GnkBatchUpdate(void) {
    void GnkBatchQueue_Update(GnkBatch *);
    extern s32 gGnkBatchQueue;

    if (gGnkBatchQueue != 0) {
        GnkBatchQueue_Update((GnkBatch *)gGnkBatchQueue);
    }
}

void IzThread_Slot20(void) {

}

M2C_UNK IzThread_Suspend(void *);
void GnkBatchThread_Run(GnkBatchThread *arg0) {
    Obj *temp_r3;

    for (;;) {
        temp_r3 = (Obj *)arg0->fB4;
        if (temp_r3 != NULL) {
            temp_r3->v01();
            Obj803DF4A0_fB4 *vObj803DF4A0_fB4 = (Obj803DF4A0_fB4 *)arg0->fB4;
            vObj803DF4A0_fB4->f4 |= 0x08000000;
            arg0->fB4 = 0;
        }
        IzThread_Suspend(arg0);
    }
}

void GnkEncrypt(u8 arg0, s32 arg1, s32 arg2) {
    u8 *buf;
    u32 i;
    u32 n;

    buf = (u8 *) arg1;
    n = (u32) arg2;
    for (i = 1; i < n; i++) {
        buf[i] += (u8)(arg0 - (-(s32)buf[i-1] - (u8)i));
    }
    for (i = 0; i < n; i++) {
        buf[i] = GnkEncryptTable[(i % 3) * 0x100 + buf[i]];
    }
}

M2C_UNK GnkDecrypt(u8 arg0, s32 arg1, s32 arg2) {
 u32 i; u8 *p=(u8*)arg1;
 for(i=0;i<(u32)arg2;i++) p[i]=GnkDecryptTable[i%3][p[i]];
 for(i=arg2-1;i!=0;i--) p[i]-=(u8)(arg0+(u8)i+p[i-1]);
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void GnkDecryptChunk(u8 arg0, T_fn_8000E67C_arg1 *arg1) {
    M2C_UNK GnkDecrypt(u8, s32, s32);
    u16 flags;
    u32 offset;
    u32 size;

    flags = arg1->fC;
    if ((u16)SWV_SWAP16(flags, ((flags >> 8) | (flags << 8))) & 0x200) {
        offset = arg1->f8;
        size = arg1->f4;
        GnkDecrypt(arg0, (s32)arg1 + SWV_SWAP32(offset, (((offset << 24) & 0xFF000000) | ((offset << 8) & 0xFF0000) | ((offset >> 8) & 0xFF00) | ((offset >> 24) & 0xFF))),
                    SWV_SWAP32(size, ((size << 24) & 0xFF000000) | ((size << 8) & 0xFF0000) | ((size >> 8) & 0xFF00) | ((size >> 24) & 0xFF)));
        flags = arg1->fC;
        arg1->fC = (u16)SWV_SWAP16(flags, ((flags >> 8) | (flags << 8))) & ~0x200;
    }
}

void *GnkBatchEncrypt_ctor(GnkBatchEncrypt *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkBatch_ctor(GnkBatch *, S8000DD0C *);

    GnkBatch_ctor((GnkBatch *)arg0, 0);
    arg0->f2C_1 = arg1;
    arg0->f10 = GnkBatchEncrypt_vtbl;
    arg0->f24 = arg2;
    arg0->f28 = arg3;
    arg0->f0 = 0x43454E47;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *GnkBatchEncrypt_dtor(GnkBatch *arg0, s32 arg1) {
    M2C_UNK GnkBatch_dtor(GnkBatch *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        GnkBatch_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void GnkBatchEncrypt_Run(GnkBatchEncrypt *arg0) {
    void GnkEncrypt(u8, s32, s32);
    GnkEncrypt(arg0->f2C_2, arg0->f24, arg0->f28);
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0x7FFFFFFF);
}

void *GnkBatchDecrypt_ctor(GnkBatchDecrypt *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkBatch_ctor(GnkBatch *, S8000DD0C *);

    GnkBatch_ctor((GnkBatch *)arg0, 0);
    arg0->f2C_1 = arg1;
    arg0->f10 = GnkBatchDecrypt_vtbl;
    arg0->f24 = arg2;
    arg0->f28 = arg3;
    arg0->f0 = 0x43444E47;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *GnkBatchDecrypt_dtor(GnkBatch *arg0, s32 arg1) {
    M2C_UNK GnkBatch_dtor(GnkBatch *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        GnkBatch_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void GnkBatchDecrypt_Run(GnkBatchDecrypt *arg0) {
    M2C_UNK GnkDecrypt(u8, s32, s32);
    GnkDecrypt(arg0->f2C_2, arg0->f24, arg0->f28);
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0x7FFFFFFF);
}

void GnkSetClearColor(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {

    gGnkClearColor[0] = farg1;
    gGnkClearColor[3] = farg0;
    gGnkClearColor[1] = farg2;
    gGnkClearColor[2] = farg3;
}

void GnkApplyClearColor(void) {
    M2C_UNK HySystem_SetClearColor(s32);

    HySystem_SetClearColor((s32) &gGnkClearColor);
}

void fn_8000E978(void) {

}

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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

extern const u32 lbl_803B3948[30];
__declspec(section ".rodata") char lbl_803B39C0[30] = "_gnkBatchManager : Init Twice";
extern const u8 lbl_803B3A98[40];

/* .sbss of this file */
s32 gGnkBatchQueue = 0;

} /* extern "C" */
