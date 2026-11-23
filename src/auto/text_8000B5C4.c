/* Functions from 0x8000B5C4 to 0x8000CD24, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803DF4A0.h"
#include "cls/Obj803DF4D0.h"
#include "cls/Obj803ED438.h"
#include "cls/IzLockable.h"
/* structs of this unit (struct conversion, hgen) */
/* SaveEntry8000B5C4: one 0x11CC-byte slot of the save data (48 of them at 0xD3C4) */
typedef struct SaveEntry8000B5C4 {
    u16 f0; /* id */
    u8 p2[0x2];
    u8 f4; /* used */
    u8 f5;
    s8 f6;
    u8 f7;
    s32 f8;
    u8 fC[0x11C0]; /* body */
} SaveEntry8000B5C4;
/* SaveTail8000B5C4: the record at the end of the save data (0x42A04) */
typedef struct SaveTail8000B5C4 {
    u16 f0;
    u8 p2[0x2];
    u8 f4; /* used */
    s8 f5;
    s8 f6;
    u8 f7; /* kind: 0 one 0x106E0-byte block, else three blocks */
    s32 f8;
    s32 fC;
    union {
        u8 all[0x106E0];
        struct { u8 a[0x11C0]; u8 b[0x11C0]; u8 c[0xE360]; } part;
    } f10;
} SaveTail8000B5C4;
/* SaveHead8000B5C4: the save data's key block (0x10) */
typedef struct SaveHead8000B5C4 {
    u16 f0;
    u8 p2[0x2];
    u8 f4[0x10]; /* random key */
    u8 f14[0xD3A0];
} SaveHead8000B5C4;
/* S8000C4E0: the save data (fn_8000C4E0 .. SysMemCardCheckGameFile) */
typedef struct S8000C4E0 {
    u16 f0; /* 27 */
    u16 f2; /* 6 */
    u8 p4[0x8];
    u32 fC; /* checksum (fn_8000C480) */
    SaveHead8000B5C4 f10;
    SaveEntry8000B5C4 fD3C4[48];
    SaveTail8000B5C4 f42A04;
    u8 f530F4;
} S8000C4E0;
typedef S8000C4E0 S8000C684;
/* S8000C6F4: fn_8000C6F4's view of the save data (global_optimizer off: the typed entry pointer gets another register) */
typedef struct S8000C6F4 { u8 p0[0x10000]; u8 f10000[0x430F4]; s8 f530F4; } S8000C6F4;
typedef S8000C4E0 S8000CB44;
/* S8000D544: first parameter of SysSoundGroupLoader_IdleLoad */
#define S8000D544_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s8 f8;
typedef struct S8000D544 { S8000D544_MEMBERS } S8000D544;
/* SysSoundManager: vtable SysSoundManager_vtbl (auto/text_8000B5C4.c); ctor/dtor SysSoundManager_ctor, SysSoundManager_dtor; alloc size 0x4C; base Obj803DFE00 */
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
/* Obj803DF4C4: vtable lbl_803DF4C4 (auto/text_8000B5C4.c); ctor/dtor fn_8000D9F0, fn_8000DA24; alloc size 0x24; base Obj803DF4E0 */
#define Obj803DF4C4_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803DF4C4 { Obj803DF4C4_MEMBERS } Obj803DF4C4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_8000B7A4_temp_r31 T_fn_8000B7A4_temp_r31;
typedef struct T_fn_8000B914_temp_r31 T_fn_8000B914_temp_r31;
typedef struct T_fn_8000C3FC_arg0 T_fn_8000C3FC_arg0;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_8000B7A4_temp_r31_MEMBERS \
    u8 p0[0x1F4]; \
    s32 f1F4;
struct T_fn_8000B7A4_temp_r31 { T_fn_8000B7A4_temp_r31_MEMBERS };
#define T_fn_8000B914_temp_r31_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x1EC]; \
    s32 f1F4;
struct T_fn_8000B914_temp_r31 { T_fn_8000B914_temp_r31_MEMBERS };
#define T_fn_8000C3FC_arg0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_8000C3FC_arg0 { T_fn_8000C3FC_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern s32 lbl_8056FDA0;

extern void *lbl_8056FC40;
extern u8 lbl_8043A210[4096];

void *memset(void *, int, unsigned long);
s32 fn_800160C8(void);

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

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void IzTask_Kill(void *);
void IzTask_Phase1Pre(); void IzTask_Phase1Post(); void IzTask_Phase2Post(); void IzTask_Phase3Pre(); void IzTask_Phase3Post();
void IzTask_Phase4Pre(); void IzTask_Phase4Post(); void IzTask_CanDelete(); void IzTask_Slot30();
void IzLockable_Lock(); void IzLockable_Unlock(); void IzThread_Register(); void IzThread_Unregister();
void *SysMemCard_dtor(void *arg0, s32 arg1);
s32 SysMemCard_CanDelete(void);
void fn_8000B7A4(S8000B7A4 *arg0);
void fn_8000B860(S8000B7A4 *arg0);
void fn_8000B914(S8000B7A4 *arg0);
void fn_8000BA20(Obj803DDC78 *arg0);
void fn_8000BB3C(Obj803DDC78 *arg0);
void fn_8000BC50(Obj803DDC78 *arg0);
void fn_8000C3FC(T_fn_8000C3FC_arg0 *arg0);
void fn_8000C40C(T_fn_8000C3FC_arg0 *arg0);
void fn_8000C41C(void *arg0);
void fn_8000C47C(void);
void *SysSoundManager_dtor(SysSoundManager *arg0, s32 arg1);
void SysSoundManager_Phase2Pre(SysSoundManager *arg0);
void *SysSoundGroupLoader_dtor(SysSoundGroupLoader *arg0, s32 arg1);
void SysSoundGroupLoader_Phase2Pre(Unk8000D224 *arg0);
void *IzBase_dtor(Obj803DF4E0 *arg0, s32 arg1);
M2C_UNK GnkBatch_dtor(Obj803DF4D0 *arg0, s32 arg1);
void *fn_8000DA24(Obj803DF4C4 *arg0, s32 arg1);
void *GnkBatchManager_dtor(void *arg0, s32 arg1);
void fn_8000DFBC(void);
void fn_8000DFC0(Obj803DF4A0 *arg0);
void *GnkBatchEncrypt_dtor(void *arg0, s32 arg1);
void GnkBatchEncrypt_Run(Obj803DFB00 *arg0);
void *GnkBatchDecrypt_dtor(void *arg0, s32 arg1);
void GnkBatchDecrypt_Run(Obj803DFAF0 *arg0);
extern char lbl_803DDBD8[];

typedef struct {
    s32 x;
    s32 y;
    void *z;
} S;

void *lbl_803DDBE8[18] = {
    0, (void *)2, 0, (void *)0x00053100,
    lbl_803DDBD8, (void *)1, 0, (void *)0x000072A0,
    0, 0, (void *)3, 0,
    0, 0, 0, 0,
    0, 0
};
S lbl_803DDC30 = { 0, -1, fn_8000B7A4 };
S lbl_803DDC3C = { 0, -1, fn_8000B860 };
S lbl_803DDC48 = { 0, -1, fn_8000B914 };
S lbl_803DDC54 = { 0, -1, fn_8000BA20 };
S lbl_803DDC60 = { 0, -1, fn_8000BB3C };
S lbl_803DDC6C = { 0, -1, fn_8000BC50 };
void *SysMemCard_vtbl[14] = {
    0, 0, SysMemCard_dtor, fn_8000C47C,
    IzTask_Phase1Post, fn_8000C41C, IzTask_Phase2Post, fn_8000C40C,
    IzTask_Phase3Post, fn_8000C3FC, IzTask_Phase4Post, SysMemCard_CanDelete,
    IzTask_Slot30, IzTask_Kill
};
typedef struct Str803DDCB0 {
    /* 0x000 */ char s0[0xD]; /* "BISLPM-67003" */
    /* 0x00D */ char sD[0xD]; /* "BISLPM-65900" */
    /* 0x01A */ char s1A[0xD]; /* "BISLPM-65531" */
    /* 0x027 */ char s27[0x1D]; /* "[SYS] GnuMcManager not exist" */
    /* 0x044 */ char s44[0x12]; /* "[SYS] MemCardInfo" */
    /* 0x056 */ char s56[0x15]; /* " Data Size : %d byte" */
    /* 0x06B */ u8 pad6B[0x5];
} Str803DDCB0;
Str803DDCB0 lbl_803DDCB0 = {
    "BISLPM-67003",
    "BISLPM-65900",
    "BISLPM-65531",
    "[SYS] GnuMcManager not exist",
    "[SYS] MemCardInfo",
    " Data Size : %d byte"
};
typedef struct Str803DDD20 {
    /* 0x000 */ char s0[0x1E]; /* "SystemFile Info\n version : %x" */
    /* 0x01E */ char s1E[0x20]; /* "PlayFile[%d] Info\n version : %x" */
    /* 0x03E */ char s3E[0x1F]; /* "SuspendFile Info\n version : %x" */
    /* 0x05D */ char s5D[0x20]; /* "GameFile Info\n version : %x.x%x" */
    /* 0x07D */ char s7D[0x17]; /* "GameFile Version Error" */
    /* 0x094 */ char s94[0xF]; /* "GameFile Error" */
    /* 0x0A3 */ char sA3[0x11]; /* "SystemFile Error" */
    /* 0x0B4 */ char sB4[0xF]; /* "PlayFile Error" */
    /* 0x0C3 */ char sC3[0x16]; /* "Adv SuspendFile Error" */
    /* 0x0D9 */ char sD9[0x16]; /* "Slg SuspendFile Error" */
    /* 0x0EF */ u8 padEF[0x1];
} Str803DDD20;
Str803DDD20 lbl_803DDD20 = {
    "SystemFile Info\n version : %x",
    "PlayFile[%d] Info\n version : %x",
    "SuspendFile Info\n version : %x",
    "GameFile Info\n version : %x.x%x",
    "GameFile Version Error",
    "GameFile Error",
    "SystemFile Error",
    "PlayFile Error",
    "Adv SuspendFile Error",
    "Slg SuspendFile Error"
};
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
extern char *lbl_803DDF6C[29];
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
extern void *GnkBatchManager_vtbl[9];
extern void *lbl_803DF4C4[3];
extern void *GnkBatch_vtbl[4];
extern void *IzBase_vtbl[4];
extern u8 GnkEncryptTable[0x300];
extern u8 GnkDecryptTable[3][256];
extern void *GnkBatchDecrypt_vtbl[4];
extern void *GnkBatchEncrypt_vtbl[4];
extern f32 lbl_803DFB10[4];

void *SysMemCard_ctor(Obj803DDC78 *arg0, s32 arg1) {
    M2C_UNK SysSaveLoadBase_ctor(void *, s32);
    extern Obj803DDC78 *gSysMemCard;

    SysSaveLoadBase_ctor(arg0, arg1);
    arg0->f10 = SysMemCard_vtbl;
    arg0->f0 = 0x20434D53;
    arg0->f70 = 0;
    arg0->f74 = -10;
    arg0->f78 = -10;
    arg0->fDC = -10;
    arg0->fD8 = -1;
    arg0->fE0 = 0;
    gSysMemCard = arg0;
    return arg0;
}

void *fn_8000B634(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_8000B690(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SysMemCard_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    extern Obj803DDC78 *gSysMemCard;

    if (arg0 != NULL) {
        if (gSysMemCard == arg0) {
            gSysMemCard = 0;
        }
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 SysMemCard_CanDelete(void) {
    s32 GnuNand_IsBusy();
    s32 GnuNand_Get();
    if ((GnuNand_Get() != 0) && (GnuNand_IsBusy() != 0)) {
        return 0;
    }
    return 1;
}

void fn_8000B7A4(S8000B7A4 *arg0) {
    s32 GnuNand_Get();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 GnuNand_IsBusy(s32);
    s32 fn_800B1950(s32);
    s32 GnuNand_GetCheckResult(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    T_fn_8000B7A4_temp_r31 *temp_r31;

    temp_r31 = (T_fn_8000B7A4_temp_r31 *)GnuNand_Get();
    switch (arg0->f6C) {
    case 0:
        fn_8001741C();
        fn_800D8148(arg0, 1);
        arg0->f6C += 1;
        break;
    case 1:
        if (GnuNand_IsBusy((long)temp_r31) == 0) {
            arg0->f70 = 0;
            arg0->f74 = fn_800B1950((long)temp_r31);
            arg0->f78 = GnuNand_GetCheckResult((long)temp_r31);
            arg0->fD8 = temp_r31->f1F4;
            fn_800173EC();
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_8000B860(S8000B7A4 *arg0) {
    s32 GnuNand_Get();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 GnuNand_IsBusy(s32);
    s32 fn_800B1950(s32);
    s32 GnuNand_GetCheckResult(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    T_fn_8000B7A4_temp_r31 *temp_r31;

    temp_r31 = (T_fn_8000B7A4_temp_r31 *)GnuNand_Get();
    switch (arg0->f6C) {
    case 0:
        fn_8001741C();
        fn_800D8148(arg0, 1);
        arg0->f6C += 1;
        break;
    case 1:
        if (GnuNand_IsBusy((long)temp_r31) == 0) {
            arg0->f74 = fn_800B1950((long)temp_r31);
            arg0->f78 = GnuNand_GetCheckResult((long)temp_r31);
            arg0->fD8 = temp_r31->f1F4;
            fn_800173EC();
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_8000B914(S8000B7A4 *arg0) {
    s32 GnuNand_Get();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 GnuNand_IsBusy(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 GnuNand_GetCheckResult(s32);
    M2C_UNK GnuNand_RequestCheckFile(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    T_fn_8000B914_temp_r31 *temp_r31;
    temp_r31=(T_fn_8000B914_temp_r31 *)GnuNand_Get();
    switch(arg0->f6C) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    arg0->f6C++; break;
    case 1:
    if(GnuNand_IsBusy((long)temp_r31)==0) {
    GnuNand_RequestCheckFile((long)temp_r31); arg0->f6C++;
    } break;
    case 2:
    if(GnuNand_IsBusy((long)temp_r31)==0) {
    if(temp_r31->f4&0x40000000) arg0->f64=1;
    if(fn_800B1948((long)temp_r31)) arg0->f70=1;
    arg0->f74=fn_800B1950((long)temp_r31);
    arg0->f78=GnuNand_GetCheckResult((long)temp_r31);
    arg0->fD8=temp_r31->f1F4;
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BA20(Obj803DDC78 *arg0) {
    s32 GnuNand_Get();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 GnuNand_IsBusy(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 GnuNand_GetCheckResult(s32);
    M2C_UNK GnuNand_RequestSave(s32, s32, s32, void *, void *);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    T_fn_8000B914_temp_r31 *temp_r31;
    s32 value;
    temp_r31=(T_fn_8000B914_temp_r31 *)GnuNand_Get();
    switch(arg0->f6C) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    arg0->f6C++; break;
    case 1:
    if(GnuNand_IsBusy((long)temp_r31)==0) {
    GnuNand_RequestSave((long)temp_r31,arg0->f84,arg0->f88,arg0->f8C,arg0->fB0); arg0->f6C++;
    } break;
    case 2:
    if(GnuNand_IsBusy((long)temp_r31)==0) {
    if(temp_r31->f4&0x40000000) arg0->f64=1;
    if(fn_800B1948((long)temp_r31)) arg0->f70=1;
    arg0->f74=fn_800B1950((long)temp_r31);
    arg0->f78=GnuNand_GetCheckResult((long)temp_r31);
    value=temp_r31->f1F4;
    arg0->fDC=value;
    arg0->fD8=value>>31;
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BB3C(Obj803DDC78 *arg0) {
    s32 GnuNand_Get();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 GnuNand_IsBusy(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 GnuNand_GetCheckResult(s32);
    M2C_UNK GnuNand_RequestLoad(s32, s32, s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    T_fn_8000B914_temp_r31 *temp_r31;
    s32 value;
    temp_r31=(T_fn_8000B914_temp_r31 *)GnuNand_Get();
    switch(arg0->f6C) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    arg0->f6C++; break;
    case 1:
    if(GnuNand_IsBusy((long)temp_r31)==0) {
    GnuNand_RequestLoad((long)temp_r31,arg0->f7C,arg0->f80); arg0->f6C++;
    } break;
    case 2:
    if(GnuNand_IsBusy((long)temp_r31)==0) {
    if(temp_r31->f4&0x40000000) arg0->f64=1;
    if(fn_800B1948((long)temp_r31)) arg0->f70=1;
    arg0->f74=fn_800B1950((long)temp_r31);
    arg0->f78=GnuNand_GetCheckResult((long)temp_r31);
    value=temp_r31->f1F4;
    arg0->fDC=value;
    arg0->fD8=value>>31;
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BC50(Obj803DDC78 *arg0) {
s32 GnuNand_Get();
void fn_800173EC(void);
void fn_8001741C(void);
s32 GnuNand_IsBusy(s32);
s32 fn_800B1948(s32);
s32 fn_800B1950(s32);
s32 GnuNand_GetCheckResult(s32);
M2C_UNK GnuNand_RequestCheckFile(s32);
M2C_UNK GnuNand_RequestDelete(s32);
M2C_UNK fn_800D80E4(void*,s32);
M2C_UNK fn_800D8148(void*,s32);
T_fn_8000B914_temp_r31 *p; s32 value;
p=(T_fn_8000B914_temp_r31 *)GnuNand_Get();
switch(arg0->f6C) {
case 0:
fn_8001741C();fn_800D8148(arg0,1); arg0->f6C++;
break;
case 1:
if(!GnuNand_IsBusy((long)p)) {GnuNand_RequestDelete((long)p);arg0->f6C++;}
break;
case 2:
if(!GnuNand_IsBusy((long)p)) {
if(p->f4&0x40000000) arg0->f64=1;
value=p->f1F4;
arg0->fDC=value; arg0->fD8=value>>31;
GnuNand_RequestCheckFile((long)p);arg0->f6C++;
}
break;
case 3:
if(!GnuNand_IsBusy((long)p)) {
if(p->f4&0x40000000) arg0->f64=1;
if(fn_800B1948((long)p)) arg0->f70=1;
arg0->f74=fn_800B1950((long)p);
arg0->f78=GnuNand_GetCheckResult((long)p);
if(arg0->fD8_64==0) {
value=p->f1F4;
arg0->fDC=value;arg0->fD8=value>>31;
}
fn_800173EC();fn_800D80E4(arg0,0);
}
}
}

void SysMemCard_Create(s32 arg0) {
    s32 GnuNand_Get();
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK GnkErrorf(void *, ...);
    void *GnkTask_New(s32);
    M2C_UNK GnuNand_SetFileInfo(s32, void *);
    M2C_UNK GnuNand_ResetCheckResult(s32, s32, s32);
    extern s32 lbl_8056F4A0;
    s32 temp_r3;
    void *temp;

    temp_r3 = GnuNand_Get();
    if (temp_r3 == 0) {
        GnkErrorf(lbl_803DDCB0.s27);
        return;
    }
    lbl_8056F4A0 = 0;
    GnuNand_SetFileInfo(temp_r3, lbl_803DDBE8);
    GnuNand_ResetCheckResult(temp_r3, 0, 0);
    GnkPrintf(lbl_803DDCB0.s44);
    GnkPrintf(lbl_803DDCB0.s56, 0x53100);
    temp = GnkTask_New(0xE8);
    if (temp != NULL) {
        SysMemCard_ctor(temp, arg0);
    }
}

M2C_UNK fn_800D8064(void *, S *, s32, s32, s32, S *);

void fn_8000BE78(void) {
 extern Obj803DDC78 *gSysMemCard;
 S sp8[2];
 sp8[1]=lbl_803DDC30;
 sp8[0]=sp8[1];
 fn_800D8064(gSysMemCard,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC30);
}

M2C_UNK fn_8000BECC(void) {
 extern Obj803DDC78 *gSysMemCard;
 S sp8[2];
 sp8[1]=lbl_803DDC3C;
 sp8[0]=sp8[1];
 fn_800D8064(gSysMemCard,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC3C);
}

void fn_8000BF20(void) {
 extern Obj803DDC78 *gSysMemCard;
 S sp8[2];
 sp8[1]=lbl_803DDC48;
 sp8[0]=sp8[1];
 fn_800D8064(gSysMemCard,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC48);
}

void fn_8000BF74(s32 a, s32 b, s32 *c, s32 *d) {
extern Obj803DDC78 *gSysMemCard;
S tmp[2];
int i;
gSysMemCard->f84=a;
gSysMemCard->f88=b;
for(i=0;i<9;i++) {
gSysMemCard->f8C[i]=c[i];
gSysMemCard->fB0[i]=d[i];
}
tmp[1]=lbl_803DDC54;
tmp[0]=tmp[1];
fn_800D8064(gSysMemCard,&tmp[0],0,tmp[1].y,tmp[1].x,&lbl_803DDC54);
}

void fn_8000C054(s32 arg0,s32 arg1) {
 extern Obj803DDC78 *gSysMemCard;
 S tmp[2];
 gSysMemCard->f7C=arg0;
 gSysMemCard->f80=arg1;
 tmp[1]=lbl_803DDC60;
 tmp[0]=tmp[1];
 fn_800D8064(gSysMemCard,&tmp[0],0,tmp[1].y,tmp[1].x,&lbl_803DDC60);
}

void fn_8000C0B8(void) {
 extern Obj803DDC78 *gSysMemCard;
 S sp8[2];
 sp8[1]=lbl_803DDC6C;
 sp8[0]=sp8[1];
 fn_800D8064(gSysMemCard,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC6C);
}

s32 fn_8000C10C(void) {
    s32 __ptmf_test(s32);
    extern Obj803DDC78 *gSysMemCard;
    return __ptmf_test((s32)&gSysMemCard->f50);
}

s32 fn_8000C118(void) {
    s32 fn_8000C10C(void);
    extern Obj803DDC78 *gSysMemCard;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return gSysMemCard->f64;
}

s32 fn_8000C150(void) {
    s32 fn_8000C10C(void);
    extern Obj803DDC78 *gSysMemCard;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return gSysMemCard->f64 == 0;
}

s32 fn_8000C190(void) {
    s32 fn_8000C10C(void);
    extern Obj803DDC78 *gSysMemCard;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return gSysMemCard->f70;
}

s32 fn_8000C1C8(void) {
    s32 fn_8000C10C(void);
    extern Obj803DDC78 *gSysMemCard;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = gSysMemCard->f74;
    if (temp_r0 == 0 || temp_r0 == 2) {
        return 1;
    }
    return 0;
}

s32 fn_8000C21C(void) {
    s32 fn_8000C10C(void);
    extern Obj803DDC78 *gSysMemCard;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = gSysMemCard->f78;
    if (temp_r0 == 0 || temp_r0 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_8000C270(void) {
    s32 fn_8000C10C(void);
    extern Obj803DDC78 *gSysMemCard;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = gSysMemCard->f78;
    if ((u32) temp_r0 <= 1 || temp_r0 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_8000C2C4(void) {
    s32 fn_8000C10C(void);
    extern Obj803DDC78 *gSysMemCard;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return gSysMemCard->f78 == 3;
}

#pragma push
s32 fn_8000C308(void) {
    s32 fn_8000C10C(void);
    s32 fn_8000C190(void);
    s32 fn_8000C1C8(void);
    M2C_UNK fn_8000BECC();

    if (fn_8000C10C() == 0) {
        if (fn_8000C1C8() == 0 || fn_8000C190() != 0) {
            return 1;
        }
        fn_8000BECC();
    }
    return 0;
}
s32 fn_8000C358(void) {
    s32 fn_8000C10C(void);
    s32 fn_8000C190(void);
    s32 fn_8000C1C8(void);
    M2C_UNK fn_8000BECC();

    if (fn_8000C10C() == 0) {
        if (fn_8000C1C8() != 0 || fn_8000C190() != 0) {
            return 1;
        }
        fn_8000BECC();
    }
    return 0;
}
s32 fn_8000C3A8(void) {
    s32 fn_8000C10C(void);
    s32 fn_8000C190(void);
    M2C_UNK fn_8000BECC();

    if (fn_8000C10C() == 0) {
        if (fn_8000C190() != 0) {
            return 1;
        }
        fn_8000BECC();
    }
    return 0;
}

s64 fn_8000C3EC(void) {
    extern Obj803DDC78 *gSysMemCard;
    return gSysMemCard->fD8_64;
}

void fn_8000C3FC(T_fn_8000C3FC_arg0 *arg0) {
    arg0->f18 = (s32) (arg0->f18 | 0x02000000);
}

void fn_8000C40C(T_fn_8000C3FC_arg0 *arg0) {
    arg0->f18 = (s32) (arg0->f18 | 0x8000);
}

void fn_8000C41C(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    extern T_lbl_8043B210 lbl_8043B210;

    fn_800D7EF0(arg0, &lbl_8043B210, (f32) lbl_8043B210.f0 * lbl_8043B210.f44);
    SysTaskBase_RunState(arg0);
}

void fn_8000C47C(void) {
    M2C_UNK fn_800D8150();
    fn_800D8150();
}

#pragma opt_unroll_loops off
s32 fn_8000C480(S8000C4E0 *arg0) {
    u8 *p = (u8 *) &arg0->f10;
    s32 sum = 0;
    s32 i;

    for (i = 0; i < 0x530F0; i++) {
        sum += *p++;
    }
    return sum;
}

s32 fn_8000C4E0(S8000C4E0 *arg0) {
struct Entry { u16 id; u8 pad2[2]; u8 used; u8 pad5[3]; s32 val; u8 body[0x11CC - 0xC]; };
s32 fn_8000C5EC(S8000C4E0 *);
s32 i;
u8 *p;
if(!arg0) return 0;
arg0->f0=27;
arg0->f2=6;
if(!fn_8000C5EC(arg0)) return 0;
p=(unsigned char *)arg0;
for(i=0;i<6;i++) {
((struct Entry *)(p+0xD3C4))[0].used=0;
((struct Entry *)(p+0xD3C4))[1].used=0;
((struct Entry *)(p+0xD3C4))[2].used=0;
((struct Entry *)(p+0xD3C4))[3].used=0;
((struct Entry *)(p+0xD3C4))[4].used=0;
((struct Entry *)(p+0xD3C4))[5].used=0;
((struct Entry *)(p+0xD3C4))[6].used=0;
((struct Entry *)(p+0xD3C4))[7].used=0;
p+=0x8E60;
}
arg0->f42A04.f4=0;
arg0->f530F4=0;
return 1;
}

s32 fn_8000C5EC(S8000C4E0 *arg0) {
    s32 fn_80213EF4(void *, u32);
    u32 fn_802140F0(void);
    s32 IzIRand(s32);
    SaveHead8000B5C4 *base;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    arg0->f10.f0 = 1;
    base = &arg0->f10;
    for (i = 0; i < 0x10; i++) {
        base->f4[i] = IzIRand(0xFF);
    }
    if (fn_802140F0() > 0xD3A0) {
        return 0;
    }
    return fn_80213EF4(base->f14, 0xD3A0) != 0;
}

s32 SysMemCardPrintSystemFileInfo(S8000C684 *arg0) {
    M2C_UNK fn_8000905C(s32);
    M2C_UNK GnkPrintf(const void *, ...);
    s32 fn_80214040(void *);

    if (arg0 == NULL) {
        return 0;
    }
    GnkPrintf(lbl_803DDD20.s0, arg0->f10.f0);
    if (fn_80214040(arg0->f10.f14) == 0) {
        return 0;
    }
    fn_8000905C(0);
    return 1;
}

#pragma global_optimizer off
s32 fn_8000C6F4(S8000C6F4 *arg0,s32 arg1) {
 s32 fn_80008090();
 s32 fn_80008058();
 s32 fn_800081D0();
 s8 fn_800083A4();
 s32 fn_800D9CCC();
 s32 fn_80213CA4(void*,s32);
 u32 fn_80213EA0();
 s32 flag;
 s32 value;
 void *p;
 if(arg0==0 || arg1<0 || arg1>0x30) return 0;
 p=arg0->f10000+arg1*0x11CC;
 M2C_FIELD(p,u16*,-0x2C3C)=1;
 M2C_FIELD(p,u8*,-0x2C38)=1;
 flag=fn_80008090()!=0;
 value=fn_80008058();
 M2C_FIELD(p,u8*,-0x2C37)=value+flag;
 M2C_FIELD(p,u8*,-0x2C36)=fn_800083A4();
 M2C_FIELD(p,s32*,-0x2C34)=fn_800D9CCC();
 M2C_FIELD(p,u8*,-0x2C35)=fn_800081D0()!=0;
 if(fn_80213EA0()>0x11C0U) return 0;
 if(fn_80213CA4((char*)p-0x2C30,0x11C0)==0) return 0;
 arg0->f530F4=arg1;
 return 1;
}
#pragma global_optimizer reset
s32 SysMemCardPrintPlayFileInfo(S8000C4E0 *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK fn_800D9CB4(s32);
    s32 fn_80213DF0(void *);
    SaveEntry8000B5C4 *entry;

    if (arg0 == NULL || arg1 < 0 || 0x30 < arg1) {
        return 0;
    }
    entry = &arg0->fD3C4[arg1];
    GnkPrintf(lbl_803DDD20.s1E, arg1, entry->f0);
    if (entry->f4 == 0) {
        return 0;
    }
    fn_800D9CB4(entry->f8);
    return fn_80213DF0(entry->fC) != 0;
}

#pragma opt_lifetimes off
s32 fn_8000C884(S8000C4E0 *arg0, s32 arg1) {
 s32 fn_80008058();
 s8 fn_800084E8();
 void *fn_800D9724();
 u32 fn_800D9760();
 void *fn_800D9798();
 u32 fn_800D97D4();
 void *fn_800D980C();
 u32 fn_800D9848();
 s32 fn_800D9CCC();
 s32 fn_80213CA4(void*,s32);
 u32 fn_80213EA0();
 M2C_UNK IzMemCopy(void *, void *, s32);
 SaveTail8000B5C4 *p;
 if (arg0 == NULL) return 0;
 p = &arg0->f42A04;
 p->f0 = 0x11;
 p->f4 = 1;
 p->f5 = fn_80008058();
 p->f6 = fn_800084E8();
 p->fC = fn_800160C8();
 p->f8 = fn_800D9CCC();
 p->f7 = arg1;
 if ((u8)arg1 == 0) {
  void *src;
  u32 size;
  u8 *dst;
  src = fn_800D9724();
  size = fn_800D9760();
  dst = p->f10.all;
  if (size < 0x106E0) return 0;
  IzMemCopy(dst, src, size);
 } else {
  void *src;
  u32 size;
  u8 *dst;
  src = fn_800D980C();
  size = fn_800D9848();
  dst = p->f10.part.a;
  if (size > 0x11C0) return 0;
  IzMemCopy(dst, src, size);
  size = fn_80213EA0();
  dst = p->f10.part.b;
  if (size > 0x11C0) return 0;
  if (fn_80213CA4(dst, 0x11C0) == 0) return 0;
  src = fn_800D9798();
  size = fn_800D97D4();
  dst = p->f10.part.c;
  if (size > 0xE360) return 0;
  IzMemCopy(dst, src, size);
 }
 return 1;
}

s32 SysMemCardPrintSuspendFileInfo(S8000C4E0 *arg0) {
M2C_UNK GnkPrintf(const void *, ...);
u32 fn_800D9760();
u32 fn_800D9848();
u32 fn_80213EA0();
s32 fn_80213DF0(void *);
u32 fn_800D97D4();
void GnkSetNextSequence(s32);
void fn_80008580(void);
M2C_UNK IzMemCopy(void *, void *, s32);
void *fn_800D9724();
void *fn_800D9798();
void *fn_800D980C();
M2C_UNK fn_800D9CB4(s32);
SaveTail8000B5C4 *p;
s32 value;
if (arg0 == NULL) return 0;
p = &arg0->f42A04;
GnkPrintf(lbl_803DDD20.s3E, p->f0);
if (p->f4 == 0) return 0;
fn_800D9CB4(p->f8);
if (p->f7 == 0) {
void *dst;
void *src;
u32 size;
dst = p->f10.all;
src = fn_800D9724();
size = fn_800D9760();
if (size > 0x106E0) return 0;
IzMemCopy(src, dst, 0x106E0);
} else {
void *dst;
void *src;
u32 size;
dst = p->f10.part.a;
src = fn_800D980C();
size = fn_800D9848();
if (size > 0x11C0) return 0;
IzMemCopy(src, dst, 0x11C0);
dst = p->f10.part.b;
if (fn_80213EA0() > 0x11C0) return 0;
if (fn_80213DF0(dst) == 0) return 0;
dst = p->f10.part.c;
src = fn_800D9798();
size = fn_800D97D4();
if (size > 0xE360) return 0;
IzMemCopy(src, dst, 0xE360);
fn_80008580();
}
if (p->f7 != 0) value = p->fC;
else value = 0x76C;
GnkSetNextSequence(value);
return 1;
}

#pragma pop

s32 fn_8000CB44(S8000CB44 *arg0) {
    s32 fn_8000C480();
    arg0->fC = fn_8000C480();
    return 1;
}

s32 SysMemCardCheckGameFile(S8000C4E0 *arg0) {
 M2C_UNK GnkPrintf(const void *,...);
 s32 fn_80214144(void *);
 s32 fn_8021419C(void *);
 s32 fn_802141F4(void *);
 SaveEntry8000B5C4 *entry;
 s32 i;
 SaveTail8000B5C4 *tail;
 if(!arg0) return 0;
 GnkPrintf(lbl_803DDD20.s5D,arg0->f0,arg0->f2);
 if(arg0->f0!=0x1B) {
 GnkPrintf(lbl_803DDD20.s7D); return 0;
 }
 if(arg0->fC!=(u32)fn_8000C480(arg0)) {
 GnkPrintf(lbl_803DDD20.s94); return 0;
 }
 if(!fn_8021419C(arg0->f10.f14)) {
 GnkPrintf(lbl_803DDD20.sA3); return 0;
 }
 entry=arg0->fD3C4;
 for(i=0;i<48;i++,entry++) {
 if(entry->f4 && !fn_80214144(entry->fC)) {
 GnkPrintf(lbl_803DDD20.sB4); return 0;
 }
 }
 tail=&arg0->f42A04;
 if(tail->f4) {
 if(!tail->f7) {
 if(!fn_802141F4(tail->f10.all)) {
 GnkPrintf(lbl_803DDD20.sC3); return 0;
 }
 } else if(!fn_80214144(tail->f10.part.a) || !fn_80214144(tail->f10.part.b)) {
 GnkPrintf(lbl_803DDD20.sD9); return 0;
 }
 }
 return 1;
}

s32 fn_8000CD24(void);

void SysRequestAdvSE(s32 arg0, s32 arg1, s32 arg2);

void fn_8000CD50(s32 arg0);

void SysSoundManager_Create(s32 arg0);

s32 SysSoundManager_ctor(SysSoundManager *arg0, s32 arg1);

s32 fn_8000CE9C(void);

void *GnkTask_New(s32);

M2C_UNK SysSoundManager_RequestAdvSE(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8000D204(s32 arg0, s32 arg1);

void * SysSoundGroupLoader_ctor(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8000D2C8(void *arg0);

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

f32 fn_8000D5EC(void);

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
M2C_UNK GnkBatch_ctor(Obj803DF4D0 *arg0, s32 arg1);
#pragma global_optimizer reset

void * IzBase_dtor(Obj803DF4E0 *arg0, s32 arg1);

M2C_UNK GnkBatch_dtor(Obj803DF4D0 *arg0, s32 arg1);

void * fn_8000D9F0(Obj803DF4C4 *arg0);

void * fn_8000DA24(Obj803DF4C4 *arg0, s32 arg1);

M2C_UNK GnkBatchManager_ctor(s32 arg0, s32 arg1, s32 arg2);

void * GnkBatchManager_dtor(void *arg0, s32 arg1);

void fn_8000DC98(Obj803DF4D0 *arg0);

void fn_8000DD0C(s32 arg0, void *arg1);

void GnkBatchManager_ctor2(s32 arg0, void *arg1);

void GnkBatchInit(s32 arg0, s32 arg1);

void GnkBatchUpdate(void);

void fn_8000DFBC(void);

M2C_UNK GnkDecrypt(u8 arg0, s32 arg1, s32 arg2);

void GnkDecryptChunk(u8 arg0, void *arg1);

void * GnkBatchEncrypt_Create(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * GnkBatchEncrypt_dtor(void *arg0, s32 arg1);

void GnkBatchEncrypt_Run(Obj803DFB00 *arg0);

void * GnkBatchDecrypt_Create(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * GnkBatchDecrypt_dtor(void *arg0, s32 arg1);

void GnkBatchDecrypt_Run(Obj803DFAF0 *arg0);

void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8000E96C(void);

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

extern T_lbl_8043B210 lbl_8043B210;

s32 IzIRand(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

extern const u32 lbl_803B3948[30];
extern const u8 lbl_803B3A98[40];

/* .sbss of this file */
Obj803DDC78 *gSysMemCard = 0;
