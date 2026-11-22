/* Functions from 0x8000B5C4 to 0x8000EEEC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803DF4A0.h"
#include "cls/Obj803DF4D0.h"
#include "cls/Obj803ED438.h"
/* structs of this unit (struct conversion, hgen) */
/* S8000C4E0: first parameter of fn_8000C4E0, fn_8000C5EC */
#define S8000C4E0_MEMBERS \
    u16 f0; \
    u16 f2; \
    u8 p4[0xC]; \
    u16 f10; \
    u8 p12[0x429F6]; \
    u8 f42A08; \
    u8 p42A09[0x106EB]; \
    u8 f530F4;
typedef struct S8000C4E0 { S8000C4E0_MEMBERS } S8000C4E0;
/* S8000C684: first parameter of fn_8000C684 */
#define S8000C684_MEMBERS \
    u8 p0[0x10]; \
    u16 f10;
typedef struct S8000C684 { S8000C684_MEMBERS } S8000C684;
/* S8000C6F4: first parameter of fn_8000C6F4 */
#define S8000C6F4_MEMBERS \
    u8 p0[0x530F4]; \
    s8 f530F4;
typedef struct S8000C6F4 { S8000C6F4_MEMBERS } S8000C6F4;
/* S8000CB44: first parameter of fn_8000CB44 */
#define S8000CB44_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S8000CB44 { S8000CB44_MEMBERS } S8000CB44;
/* S8000CB78: first parameter of fn_8000CB78 */
#define S8000CB78_MEMBERS \
    u16 f0; \
    u16 f2; \
    u8 p4[0x8]; \
    u32 fC;
typedef struct S8000CB78 { S8000CB78_MEMBERS } S8000CB78;
/* S8000D544: first parameter of fn_8000D544 */
#define S8000D544_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s8 f8;
typedef struct S8000D544 { S8000D544_MEMBERS } S8000D544;
/* S8000DD0C: first parameter of fn_8000DD0C */
#define S8000DD0C_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S8000DD0C { S8000DD0C_MEMBERS } S8000DD0C;
/* Obj803DDFE0: vtable lbl_803DDFE0 (auto/text_8000B5C4.c); ctor/dtor fn_8000CDA0, fn_8000CDFC; alloc size 0x4C; base Obj803DFE00 */
#define Obj803DDFE0_MEMBERS \
    Obj803DFE00_MEMBERS \
    u32 f34; \
    u32 f38; \
    void *f3C; \
    void *f40; \
    s32 f44; \
    s32 f48;
typedef struct Obj803DDFE0 { Obj803DDFE0_MEMBERS } Obj803DDFE0;
/* Obj803DE048: vtable lbl_803DE048 (auto/text_8000B5C4.c); ctor/dtor fn_8000D2F0 */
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
typedef struct Obj803DE048 { Obj803DE048_MEMBERS } Obj803DE048;
/* Obj803DF4C4: vtable lbl_803DF4C4 (auto/text_8000B5C4.c); ctor/dtor fn_8000D9F0, fn_8000DA24; alloc size 0x24; base Obj803DF4E0 */
#define Obj803DF4C4_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803DF4C4 { Obj803DF4C4_MEMBERS } Obj803DF4C4;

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

#pragma cplusplus on
extern "C" M2C_UNK fn_8038283C(void *);

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void fn_800121F0(s32);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

#pragma cplusplus reset

void fn_800074F8(void *);
void fn_803ABC60(); void fn_803ABC64(); void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74();
void fn_803ABC78(); void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88();
void fn_80381EE8(); void fn_80381EFC(); void fn_8038256C(); void fn_803825F4();
void *fn_8000B6E8(void *arg0, s32 arg1);
s32 fn_8000B764(void);
void fn_8000B7A4(S8000B7A4 *arg0);
void fn_8000B860(S8000B7A4 *arg0);
void fn_8000B914(S8000B7A4 *arg0);
void fn_8000BA20(Obj803DDC78 *arg0);
void fn_8000BB3C(Obj803DDC78 *arg0);
void fn_8000BC50(Obj803DDC78 *arg0);
void fn_8000C3FC(void *arg0);
void fn_8000C40C(void *arg0);
void fn_8000C41C(void *arg0);
void fn_8000C47C(void);
void *fn_8000CDFC(Obj803DDFE0 *arg0, s32 arg1);
void fn_8000CEE8(Obj803DDFE0 *arg0);
void *fn_8000D2F0(Obj803DE048 *arg0, s32 arg1);
void fn_8000D418(Unk8000D224 *arg0);
void *fn_8000D904(Obj803DF4E0 *arg0, s32 arg1);
M2C_UNK fn_8000D95C(Obj803DF4D0 *arg0, s32 arg1);
void *fn_8000DA24(Obj803DF4C4 *arg0, s32 arg1);
void *fn_8000DC40(void *arg0, s32 arg1);
void fn_8000DFBC(void);
void fn_8000DFC0(Obj803DF4A0 *arg0);
void *fn_8000E790(void *arg0, s32 arg1);
void fn_8000E7E8(Obj803DFB00 *arg0);
void *fn_8000E8B4(void *arg0, s32 arg1);
void fn_8000E90C(Obj803DFAF0 *arg0);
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
void *lbl_803DDC78[14] = {
    0, 0, fn_8000B6E8, fn_8000C47C,
    fn_803ABC64, fn_8000C41C, fn_803ABC6C, fn_8000C40C,
    fn_803ABC74, fn_8000C3FC, fn_803ABC7C, fn_8000B764,
    fn_803ABC88, fn_800074F8
};
u8 lbl_803DDCB0[0x70] =
    "BISLPM-67003\0"
    "BISLPM-65900\0"
    "BISLPM-65531\0"
    "[SYS] GnuMcManager not exist\0"
    "[SYS] MemCardInfo\0"
    " Data Size : %d byte";
u8 lbl_803DDD20[0xF0] =
    "SystemFile Info\n version : %x\0"
    "PlayFile[%d] Info\n version : %x\0"
    "SuspendFile Info\n version : %x\0"
    "GameFile Info\n version : %x.x%x\0"
    "GameFile Version Error\0"
    "GameFile Error\0"
    "SystemFile Error\0"
    "PlayFile Error\0"
    "Adv SuspendFile Error\0"
    "Slg SuspendFile Error";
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
void *lbl_803DDFE0[14] = {
    0, 0, fn_8000CDFC, fn_803ABC60,
    fn_803ABC64, fn_8000CEE8, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};
char lbl_803DE018[0x30] =
    "def+SOUND/SE\0"
    "s2a_01.sdb\0"
    "ADV SE Request %d\n";
void *lbl_803DE048[14] = {
    0, 0, fn_8000D2F0, fn_803ABC60,
    fn_803ABC64, fn_8000D418, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};
char lbl_803DE080[0x98] =
    "Warning!! : Sound Group [%d] is loading yet!\n\0"
    "Sound Group [%d] is loaded.\n\0"
    "Sound Group [%d] can not load.\n\0"
    "[Goz][War] %s File Read Error...Retrying.";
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
void *lbl_803DE320[180] = {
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
void *lbl_803DECC8[442] = {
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
u8 lbl_803DF3B0[0x68] =
    "\\\0"
    "../../../GOZIRA_ROM\0"
    "C:/RTMON_GOZIRA\0"
    "../../../GOZIRA_ROM/DISK1/MODULE/\0"
    "cdrom0:\\MODULE\\\0"
    "itinenmotanai";
u8 lbl_803DF418[0x88] =
    "[Gnk][Err] malloc() Failed. No Heap Memory.\0"
    "[Gnk][Err] calloc() Failed. No Heap Memory.\0"
    "[Gnk][Err] new() Failed. No Heap Memory.";
void *lbl_803DF4A0[9] = {
    0, 0, fn_8000DC40, fn_80381EE8,
    fn_80381EFC, fn_8038256C, fn_803825F4, fn_8000DFC0,
    fn_8000DFBC
};
void *lbl_803DF4C4[3] = {
    0, 0, fn_8000DA24
};
void *lbl_803DF4D0[4] = {
    0, 0, fn_8000D95C, 0
};
void *lbl_803DF4E0[4] = {
    0, 0, fn_8000D904, 0
};
u8 lbl_803DF4F0[0x300] = {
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
u8 lbl_803DF7F0[3][256] = {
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
void *lbl_803DFAF0[4] = {
    0, 0, fn_8000E8B4, fn_8000E90C
};
void *lbl_803DFB00[4] = {
    0, 0, fn_8000E790, fn_8000E7E8
};
f32 lbl_803DFB10[4] = { 0.0f, 0.0f, 0.0f, 1.0f };

void *fn_8000B5C4(Obj803DDC78 *arg0, s32 arg1) {
    M2C_UNK fn_800D7FE8(void *, s32);
    extern s32 lbl_8056FC30;

    fn_800D7FE8(arg0, arg1);
    arg0->f10 = lbl_803DDC78;
    arg0->f0 = 0x20434D53;
    arg0->f70 = 0;
    arg0->f74 = -10;
    arg0->f78 = -10;
    arg0->fDC = -10;
    arg0->fD8 = -1;
    arg0->fE0 = 0;
    lbl_8056FC30 = (s32) arg0;
    return arg0;
}

void *fn_8000B634(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000B690(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000B6E8(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FC30;

    if (arg0 != NULL) {
        if ((u32) lbl_8056FC30 == (u32) arg0) {
            lbl_8056FC30 = 0;
        }
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_8000B764(void) {
    s32 fn_800B193C();
    s32 fn_800B35FC();
    if ((fn_800B35FC() != 0) && (fn_800B193C() != 0)) {
        return 0;
    }
    return 1;
}

void fn_8000B7A4(S8000B7A4 *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;

    temp_r31 = fn_800B35FC();
    switch (arg0->f6C) {
    case 0:
        fn_8001741C();
        fn_800D8148(arg0, 1);
        arg0->f6C += 1;
        break;
    case 1:
        if (fn_800B193C(temp_r31) == 0) {
            arg0->f70 = 0;
            arg0->f74 = fn_800B1950(temp_r31);
            arg0->f78 = fn_800B1958(temp_r31);
            arg0->fD8 = M2C_FIELD(temp_r31, s32 *, 0x1F4);
            fn_800173EC();
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_8000B860(S8000B7A4 *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;

    temp_r31 = fn_800B35FC();
    switch (arg0->f6C) {
    case 0:
        fn_8001741C();
        fn_800D8148(arg0, 1);
        arg0->f6C += 1;
        break;
    case 1:
        if (fn_800B193C(temp_r31) == 0) {
            arg0->f74 = fn_800B1950(temp_r31);
            arg0->f78 = fn_800B1958(temp_r31);
            arg0->fD8 = M2C_FIELD(temp_r31, s32 *, 0x1F4);
            fn_800173EC();
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_8000B914(S8000B7A4 *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800B19A8(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;
    temp_r31=fn_800B35FC();
    switch(arg0->f6C) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    arg0->f6C++; break;
    case 1:
    if(fn_800B193C(temp_r31)==0) {
    fn_800B19A8(temp_r31); arg0->f6C++;
    } break;
    case 2:
    if(fn_800B193C(temp_r31)==0) {
    if(M2C_FIELD(temp_r31,u32 *,4)&0x40000000) arg0->f64=1;
    if(fn_800B1948(temp_r31)) arg0->f70=1;
    arg0->f74=fn_800B1950(temp_r31);
    arg0->f78=fn_800B1958(temp_r31);
    arg0->fD8=M2C_FIELD(temp_r31,s32 *,0x1F4);
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BA20(Obj803DDC78 *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800B19B0(s32, s32, s32, void *, void *);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;
    s32 value;
    temp_r31=fn_800B35FC();
    switch(arg0->f6C) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    arg0->f6C++; break;
    case 1:
    if(fn_800B193C(temp_r31)==0) {
    fn_800B19B0(temp_r31,arg0->f84,arg0->f88,(u8 *)arg0+0x8C,(u8 *)arg0+0xB0); arg0->f6C++;
    } break;
    case 2:
    if(fn_800B193C(temp_r31)==0) {
    if(M2C_FIELD(temp_r31,u32 *,4)&0x40000000) arg0->f64=1;
    if(fn_800B1948(temp_r31)) arg0->f70=1;
    arg0->f74=fn_800B1950(temp_r31);
    arg0->f78=fn_800B1958(temp_r31);
    value=M2C_FIELD(temp_r31,s32 *,0x1F4);
    arg0->fDC=value;
    arg0->fD8=value>>31;
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BB3C(Obj803DDC78 *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800B1A98(s32, s32, s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;
    s32 value;
    temp_r31=fn_800B35FC();
    switch(arg0->f6C) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    arg0->f6C++; break;
    case 1:
    if(fn_800B193C(temp_r31)==0) {
    fn_800B1A98(temp_r31,arg0->f7C,arg0->f80); arg0->f6C++;
    } break;
    case 2:
    if(fn_800B193C(temp_r31)==0) {
    if(M2C_FIELD(temp_r31,u32 *,4)&0x40000000) arg0->f64=1;
    if(fn_800B1948(temp_r31)) arg0->f70=1;
    arg0->f74=fn_800B1950(temp_r31);
    arg0->f78=fn_800B1958(temp_r31);
    value=M2C_FIELD(temp_r31,s32 *,0x1F4);
    arg0->fDC=value;
    arg0->fD8=value>>31;
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BC50(Obj803DDC78 *arg0) {
s32 fn_800B35FC();
void fn_800173EC(void);
void fn_8001741C(void);
s32 fn_800B193C(s32);
s32 fn_800B1948(s32);
s32 fn_800B1950(s32);
s32 fn_800B1958(s32);
M2C_UNK fn_800B19A8(s32);
M2C_UNK fn_800B1AF0(s32);
M2C_UNK fn_800D80E4(void*,s32);
M2C_UNK fn_800D8148(void*,s32);
s32 p,value;
p=fn_800B35FC();
switch(arg0->f6C) {
case 0:
fn_8001741C();fn_800D8148(arg0,1); arg0->f6C++;
break;
case 1:
if(!fn_800B193C(p)) {fn_800B1AF0(p);arg0->f6C++;}
break;
case 2:
if(!fn_800B193C(p)) {
if(M2C_FIELD(p,u32*,4)&0x40000000) arg0->f64=1;
value=M2C_FIELD(p,s32*,0x1F4);
arg0->fDC=value; arg0->fD8=value>>31;
fn_800B19A8(p);arg0->f6C++;
}
break;
case 3:
if(!fn_800B193C(p)) {
if(M2C_FIELD(p,u32*,4)&0x40000000) arg0->f64=1;
if(fn_800B1948(p)) arg0->f70=1;
arg0->f74=fn_800B1950(p);
arg0->f78=fn_800B1958(p);
if(M2C_FIELD(arg0,s64*,0xD8)==0) {
value=M2C_FIELD(p,s32*,0x1F4);
arg0->fDC=value;arg0->fD8=value>>31;
}
fn_800173EC();fn_800D80E4(arg0,0);
}
}
}

void fn_8000BDBC(s32 arg0) {
    s32 fn_800B35FC();
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_8000ED4C(void *, ...);
    void *fn_8001787C(s32);
    M2C_UNK fn_800B1874(s32, void *);
    M2C_UNK fn_800B187C(s32, s32, s32);
    extern s32 lbl_8056F4A0;
    s32 temp_r3;
    void *temp;

    temp_r3 = fn_800B35FC();
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DDCB0 + 0x27);
        return;
    }
    lbl_8056F4A0 = 0;
    fn_800B1874(temp_r3, lbl_803DDBE8);
    fn_800B187C(temp_r3, 0, 0);
    fn_8000ECA8(lbl_803DDCB0 + 0x44);
    fn_8000ECA8(lbl_803DDCB0 + 0x56, 0x53100);
    temp = fn_8001787C(0xE8);
    if (temp != NULL) {
        fn_8000B5C4(temp, arg0);
    }
}

M2C_UNK fn_800D8064(s32, S *, s32, s32, s32, S *);

void fn_8000BE78(void) {
 extern s32 lbl_8056FC30;
 S sp8[2];
 sp8[1]=lbl_803DDC30;
 sp8[0]=sp8[1];
 fn_800D8064(lbl_8056FC30,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC30);
}

M2C_UNK fn_8000BECC(void) {
 extern s32 lbl_8056FC30;
 S sp8[2];
 sp8[1]=lbl_803DDC3C;
 sp8[0]=sp8[1];
 fn_800D8064(lbl_8056FC30,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC3C);
}

void fn_8000BF20(void) {
 extern s32 lbl_8056FC30;
 S sp8[2];
 sp8[1]=lbl_803DDC48;
 sp8[0]=sp8[1];
 fn_800D8064(lbl_8056FC30,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC48);
}

void fn_8000BF74(s32 a, s32 b, s32 *c, s32 *d) {
extern s32 lbl_8056FC30;
S tmp[2];
int i;
M2C_FIELD(lbl_8056FC30,s32 *,0x84)=a;
M2C_FIELD(lbl_8056FC30,s32 *,0x88)=b;
for(i=0;i<9;i++) {
((s32 *)(lbl_8056FC30+0x8C))[i]=c[i];
((s32 *)(lbl_8056FC30+0xB0))[i]=d[i];
}
tmp[1]=lbl_803DDC54;
tmp[0]=tmp[1];
fn_800D8064(lbl_8056FC30,&tmp[0],0,tmp[1].y,tmp[1].x,&lbl_803DDC54);
}

void fn_8000C054(s32 arg0,s32 arg1) {
 extern s32 lbl_8056FC30;
 S tmp[2];
 M2C_FIELD(lbl_8056FC30,s32*,0x7C)=arg0;
 M2C_FIELD(lbl_8056FC30,s32*,0x80)=arg1;
 tmp[1]=lbl_803DDC60;
 tmp[0]=tmp[1];
 fn_800D8064(lbl_8056FC30,&tmp[0],0,tmp[1].y,tmp[1].x,&lbl_803DDC60);
}

void fn_8000C0B8(void) {
 extern s32 lbl_8056FC30;
 S sp8[2];
 sp8[1]=lbl_803DDC6C;
 sp8[0]=sp8[1];
 fn_800D8064(lbl_8056FC30,&sp8[0],0,sp8[1].y,sp8[1].x,&lbl_803DDC6C);
}

s32 fn_8000C10C(void) {
    s32 __ptmf_test(s32);
    extern s32 lbl_8056FC30;
    return __ptmf_test(lbl_8056FC30 + 0x50);
}

s32 fn_8000C118(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x64);
}

s32 fn_8000C150(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x64) == 0;
}

s32 fn_8000C190(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x70);
}

s32 fn_8000C1C8(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x74);
    if (temp_r0 == 0 || temp_r0 == 2) {
        return 1;
    }
    return 0;
}

s32 fn_8000C21C(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x78);
    if (temp_r0 == 0 || temp_r0 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_8000C270(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x78);
    if ((u32) temp_r0 <= 1 || temp_r0 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_8000C2C4(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x78) == 3;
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
    extern s32 lbl_8056FC30;
    return M2C_FIELD((void *) lbl_8056FC30, s64 *, 0xD8);
}

void fn_8000C3FC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x02000000);
}

void fn_8000C40C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x8000);
}

void fn_8000C41C(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

void fn_8000C47C(void) {
    M2C_UNK fn_800D8150();
    fn_800D8150();
}

#pragma opt_unroll_loops off
s32 fn_8000C480(void *arg0) {
    u8 *p = (u8 *) arg0 + 0x10;
    s32 sum = 0;
    s32 i;

    for (i = 0; i < 0x530F0; i++) {
        sum += *p++;
    }
    return sum;
}

s32 fn_8000C4E0(void *arg0) {
struct Entry { u16 id; u8 pad2[2]; u8 used; u8 pad5[3]; s32 val; u8 body[0x11CC - 0xC]; };
s32 fn_8000C5EC(S8000C4E0 *);
s32 i;
u8 *p;
if(!arg0) return 0;
((S8000C4E0 *)arg0)->f0=27;
((S8000C4E0 *)arg0)->f2=6;
if(!fn_8000C5EC(arg0)) return 0;
p=arg0;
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
((S8000C4E0 *)arg0)->f42A08=0;
((S8000C4E0 *)arg0)->f530F4=0;
return 1;
}

s32 fn_8000C5EC(S8000C4E0 *arg0) {
    s32 fn_80213EF4(void *, u32);
    u32 fn_802140F0(void);
    s32 fn_8039E1C8(s32);
    u8 *base;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    arg0->f10 = 1;
    base = (u8 *) arg0 + 0x10;
    for (i = 0; i < 0x10; i++) {
        base[i + 4] = fn_8039E1C8(0xFF);
    }
    if (fn_802140F0() > 0xD3A0) {
        return 0;
    }
    return fn_80213EF4(base + 0x14, 0xD3A0) != 0;
}

s32 fn_8000C684(S8000C684 *arg0) {
    M2C_UNK fn_8000905C(s32);
    M2C_UNK fn_8000ECA8(const void *, ...);
    s32 fn_80214040(void *);

    if (arg0 == NULL) {
        return 0;
    }
    fn_8000ECA8(lbl_803DDD20, arg0->f10);
    if (fn_80214040((u8 *) arg0 + 0x24) == 0) {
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
 p=(char*)arg0+0x10000+arg1*0x11CC;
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
s32 fn_8000C7EC(void *arg0, s32 arg1) {
    struct Entry { u16 id; u8 pad2[2]; u8 used; u8 pad5[3]; s32 val; u8 body[0x11CC - 0xC]; };
    struct Big { u8 pad[0xD3C4]; struct Entry e[0x31]; };
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_800D9CB4(s32);
    s32 fn_80213DF0(void *);
    struct Entry *entry;

    if (arg0 == NULL || arg1 < 0 || 0x30 < arg1) {
        return 0;
    }
    entry = &((struct Big *) arg0)->e[arg1];
    fn_8000ECA8(lbl_803DDD20 + 0x1E, arg1, entry->id);
    if (entry->used == 0) {
        return 0;
    }
    fn_800D9CB4(entry->val);
    return fn_80213DF0(entry->body) != 0;
}

#pragma opt_lifetimes off
s32 fn_8000C884(void *arg0, s32 arg1) {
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
 M2C_UNK fn_8037EDD0(void *, void *, s32);
 u8 *p;
 if (arg0 == NULL) return 0;
 p = (u8*)arg0 + 0x40000;
 M2C_FIELD(p, s16*, 0x2A04) = 0x11;
 M2C_FIELD(p, u8*, 0x2A08) = 1;
 M2C_FIELD(p, s8*, 0x2A09) = fn_80008058();
 M2C_FIELD(p, s8*, 0x2A0A) = fn_800084E8();
 M2C_FIELD(p, s32*, 0x2A10) = fn_800160C8();
 M2C_FIELD(p, s32*, 0x2A0C) = fn_800D9CCC();
 M2C_FIELD(p, u8*, 0x2A0B) = arg1;
 if ((u8)arg1 == 0) {
  void *src;
  u32 size;
  u8 *dst;
  src = fn_800D9724();
  size = fn_800D9760();
  dst = p + 0x2A14;
  if (size < 0x106E0) return 0;
  fn_8037EDD0(dst, src, size);
 } else {
  void *src;
  u32 size;
  u8 *dst;
  src = fn_800D980C();
  size = fn_800D9848();
  dst = p + 0x2A14;
  if (size > 0x11C0) return 0;
  fn_8037EDD0(dst, src, size);
  size = fn_80213EA0();
  dst = p + 0x3BD4;
  if (size > 0x11C0) return 0;
  if (fn_80213CA4(dst, 0x11C0) == 0) return 0;
  src = fn_800D9798();
  size = fn_800D97D4();
  dst = p + 0x4D94;
  if (size > 0xE360) return 0;
  fn_8037EDD0(dst, src, size);
 }
 return 1;
}

s32 fn_8000C9CC(void *arg0) {
M2C_UNK fn_8000ECA8(const void *, ...);
u32 fn_800D9760();
u32 fn_800D9848();
u32 fn_80213EA0();
s32 fn_80213DF0(void *);
u32 fn_800D97D4();
void fn_800160A8(s32);
void fn_80008580(void);
M2C_UNK fn_8037EDD0(void *, void *, s32);
void *fn_800D9724();
void *fn_800D9798();
void *fn_800D980C();
M2C_UNK fn_800D9CB4(s32);
u8 *p;
s32 value;
if (arg0 == NULL) return 0;
p = (u8 *)arg0 + 0x40000;
fn_8000ECA8(lbl_803DDD20 + 0x3E, M2C_FIELD(p, u16 *, 0x2A04));
if (M2C_FIELD(p, u8 *, 0x2A08) == 0) return 0;
fn_800D9CB4(M2C_FIELD(p, s32 *, 0x2A0C));
if (M2C_FIELD(p, u8 *, 0x2A0B) == 0) {
void *dst;
void *src;
u32 size;
dst = p + 0x2A14;
src = fn_800D9724();
size = fn_800D9760();
if (size > 0x106E0) return 0;
fn_8037EDD0(src, dst, 0x106E0);
} else {
void *dst;
void *src;
u32 size;
dst = p + 0x2A14;
src = fn_800D980C();
size = fn_800D9848();
if (size > 0x11C0) return 0;
fn_8037EDD0(src, dst, 0x11C0);
dst = p + 0x3BD4;
if (fn_80213EA0() > 0x11C0) return 0;
if (fn_80213DF0(dst) == 0) return 0;
dst = p + 0x4D94;
src = fn_800D9798();
size = fn_800D97D4();
if (size > 0xE360) return 0;
fn_8037EDD0(src, dst, 0xE360);
fn_80008580();
}
if (M2C_FIELD(p, u8 *, 0x2A0B) != 0) value = M2C_FIELD(p, s32 *, 0x2A10);
else value = 0x76C;
fn_800160A8(value);
return 1;
}

#pragma pop

s32 fn_8000CB44(S8000CB44 *arg0) {
    s32 fn_8000C480();
    arg0->fC = fn_8000C480();
    return 1;
}

s32 fn_8000CB78(S8000CB78 *arg0) {
 M2C_UNK fn_8000ECA8(const void *,...);
 s32 fn_80214144(void *);
 s32 fn_8021419C(void *);
 s32 fn_802141F4(void *);
 u8 *entry;
 s32 i;
 u8 *tail;
 if(!arg0) return 0;
 fn_8000ECA8(lbl_803DDD20+0x5D,arg0->f0,arg0->f2);
 if(arg0->f0!=0x1B) {
 fn_8000ECA8(lbl_803DDD20+0x7D); return 0;
 }
 if(arg0->fC!=(u32)fn_8000C480(arg0)) {
 fn_8000ECA8(lbl_803DDD20+0x94); return 0;
 }
 if(!fn_8021419C((u8*)arg0+0x24)) {
 fn_8000ECA8(lbl_803DDD20+0xA3); return 0;
 }
 entry=(u8*)arg0+0xD3C4;
 for(i=0;i<48;i++,entry+=0x11CC) {
 if(M2C_FIELD(entry,u8*,4) && !fn_80214144(entry+0xC)) {
 fn_8000ECA8(lbl_803DDD20+0xB4); return 0;
 }
 }
 tail=(u8*)arg0+0x40000;
 if(M2C_FIELD(tail,u8*,0x2A08)) {
 if(!M2C_FIELD(tail,u8*,0x2A0B)) {
 if(!fn_802141F4(tail+0x2A14)) {
 fn_8000ECA8(lbl_803DDD20+0xC3); return 0;
 }
 } else if(!fn_80214144(tail+0x2A14) || !fn_80214144(tail+0x3BD4)) {
 fn_8000ECA8(lbl_803DDD20+0xD9); return 0;
 }
 }
 return 1;
}

s32 fn_8000CD24(void) {
    extern s32 lbl_8056FC38;

    return M2C_FIELD(lbl_8056FC38, s32 *, 4) & 0x20000000;
}

void fn_8000CD34(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D0AC(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FC38;
    fn_8000D0AC(lbl_8056FC38, arg0, arg1, arg2, arg0);
}

void fn_8000CD50(s32 arg0) {
    void fn_8000D204(s32, s32);
    extern s32 lbl_8056FC38;
    fn_8000D204(lbl_8056FC38, arg0);
}

void fn_8000CD5C(s32 arg0) {
    void *fn_8001787C(s32);
    s32 fn_8000CDA0(Obj803DDFE0 *, s32);
    extern s32 lbl_8056FC38;
    void *var_r3;

    var_r3 = fn_8001787C(0x4C);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_8000CDA0(var_r3, arg0);
    }
    lbl_8056FC38 = (s32) var_r3;
}

s32 fn_8000CDA0(Obj803DDFE0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);

    fn_800177E8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DDFE0;
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    M2C_FIELD(arg0, void **, 0x38) = NULL;
    arg0->f3C = NULL;
    arg0->f40 = NULL;
    arg0->f44 = -1;
    arg0->f48 = -1;
    return (s32) arg0;
}

#pragma cplusplus on
extern "C" void *fn_8000CDFC(Obj803DDFE0 *arg0, s32 arg1) {
    VTask *child;
    s32 handle;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x40);
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DDFE0;
        if (child != NULL) {
            child->v11();
            arg0->f40 = NULL;
        }
        handle = arg0->f48;
        if (handle != -1) {
            fn_800121F0(handle);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_8000CE9C(void) {
    s32 temp_r3;
    s32 var_r31;

    var_r31 = 0;
    temp_r3 = fn_800160C8();
    if ((u32) (temp_r3 - 0x3E8) <= 0x3E7U) {
        var_r31 = 1;
    }
    if (temp_r3 == 0xFA0) {
        var_r31 = 1;
    }
    return var_r31;
}

#pragma cplusplus on
extern "C" void *fn_8000D224(Unk8000D224 *, s32, s32, s32);
extern "C" void fn_800121E8(void);
extern "C" void *fn_8001787C(s32);
extern "C" void fn_8000CEE8(Obj803DDFE0 *arg0) {
VTask *p;
u32 flags;
switch (arg0->f34) {
case 0:
arg0->f4 = (arg0->f4 | 0x80000000) & ~0x20000000;
if (fn_8000CE9C()) {
arg0->f48 = ((s32 (*)(void))fn_800121E8)();
p = (VTask *)fn_8001787C(0x68);
if (p != 0) {
p = (VTask *)fn_8000D224((Unk8000D224 *)p, (s32)arg0, (s32)lbl_803DE018, (s32)(lbl_803DE018 + 0xD));
}
M2C_FIELD(arg0, VTask **, 0x40) = p;
arg0->f34 = 1;
} else {
arg0->f34 = 3;
}
break;
case 1:
p = M2C_FIELD(arg0, VTask **, 0x40);
if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
p->v11();
M2C_FIELD(arg0, VTask **, 0x40) = 0;
arg0->f34 = 3;
}
break;
case 2:
p = M2C_FIELD(arg0, VTask **, 0x40);
if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
p->v11();
M2C_FIELD(arg0, VTask **, 0x40) = 0;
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
p = (VTask *)fn_8001787C(0x68);
if (p != 0) {
p = (VTask *)fn_8000D224((Unk8000D224 *)p, (s32)arg0, (s32)lbl_803DE018, (s32)lbl_803DDF6C[arg0->f44]);
}
M2C_FIELD(arg0, VTask **, 0x40) = p;
arg0->f38 = 2;
case 2:
p = M2C_FIELD(arg0, VTask **, 0x40);
if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
p->v11();
M2C_FIELD(arg0, VTask **, 0x40) = 0;
arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
arg0->f38 = 0;
}
break;
}
}
#pragma cplusplus reset

M2C_UNK fn_8000D0AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
void OSReport(const char *,...);
void fn_80011F5C(s32,s32,s32);
s32 fn_80012194(u32);
extern const u32 lbl_803B3948[];
u32 id=arg1;
if(id<1000U) {
id+=fn_80012194(10);
fn_80011F5C(arg2,id,arg3);
} else if(id-20000U<=9999U) {
id%=20000U;
id+=fn_80012194(1);
fn_80011F5C(arg2,id,arg3);
} else if(id-1000U<=7999U) {
OSReport(lbl_803DE018+0x18);
id=id-(id/1000U)*1000U;
id+=fn_80012194(lbl_803B3948[M2C_FIELD((void *)arg0,u32 *,0x44)]);
fn_80011F5C(arg2,id,arg3);
} else if(id-41000U>998U && id>9000U) {
id-=8950U;
id+=fn_80012194(lbl_803B3948[M2C_FIELD((void *)arg0,u32 *,0x44)]);
fn_80011F5C(arg2,id,arg3);
}
}

void fn_8000D204(s32 arg0, s32 arg1) {
    s32 temp_r5 = M2C_FIELD(arg0, s32 *, 4);

    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r5 | 0x80000000) & 0xDFFFFFFF);
    ((Obj803DDFE0 *)arg0)->f44 = arg1;
}

void *fn_8000D224(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *);
    void fn_8000D2C8(void *);
    s32 fn_80012054(s32);

    fn_800177E8(arg0);
    arg0->unk10 = (u8 *)lbl_803DE048;
    fn_8000D2C8(arg0);
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = arg2;
    arg0->unk40 = arg3;
    arg0->unk64 = 0;
    memset(&arg0->unk58, 0, sizeof(Unk8000D224Sub));
    arg0->unk58.unk0 = fn_80012054(arg3);
    arg0->unk58.unk4 = 0x80000;
    arg0->unk4 = arg0->unk4 | 0x80000000;
    return arg0;
}

void fn_8000D2C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    ((Obj803DE048 *)arg0)->f38 = 0;
    ((Obj803DE048 *)arg0)->f3C = 0;
    ((Obj803DE048 *)arg0)->f40 = 0;
    ((Obj803DE048 *)arg0)->f44 = 0;
    ((Obj803DE048 *)arg0)->f48 = 0;
    ((Obj803DE048 *)arg0)->f4C = 0;
    ((Obj803DE048 *)arg0)->f50 = 0;
}

#pragma cplusplus on
extern "C" void fn_8001169C(s32);
extern "C" s32 fn_80011F48(s32,s32);
extern "C" s32 fn_80354860();
extern "C" void fn_80308CE0();
extern "C" s32 fn_803547C0(s32,s32,s32,s32);
extern "C" void OSReport(const char *,...);
extern "C" void *fn_8000D2F0(Obj803DE048 *arg0,s32 arg1) {
extern void *lbl_8056FC40;
DelObjC *child;
if(arg0 != NULL) {
arg0->f10=(u8 *)lbl_803DE048;
child=M2C_FIELD(arg0,DelObjC **,0x44);
if(child != NULL) {
delete child;
M2C_FIELD(arg0,void **,0x44)=NULL;
}
if(arg0->f38==0 && arg0->f4C!=0) {
fn_8001169C(arg0->f4C);
arg0->f4C=0;
}
if(lbl_8056FC40==arg0) {
if(arg0->f34==2) {
if(fn_80354860()!=0) { fn_80308CE0(); fn_803547C0(0,0,0,0); }
fn_80011F48(arg0->f58,0);
OSReport(lbl_803DE080,arg0->f58);
arg0->f34=5;
}
lbl_8056FC40=NULL;
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset
void fn_8000D418(Unk8000D224 *arg0) {
    void fn_8000D544(S8000D544 *);
    switch ((u32)arg0->unk34) {
    case 0:
        if (lbl_8056FC40 == 0) {
            lbl_8056FC40 = arg0;
            if (fn_80354860() != 0) fn_803547C0(0, 0, 0, 0);
            arg0->unk64 = fn_803547C0((s32)fn_8000D544, (s32)&arg0->unk58, (s32)(lbl_8043A210 + 0x1000), 0x1000);
            arg0->unk34 = 2;
        }
        break;
    case 2:
        if (fn_80354860() == 0) {
            if (((Obj803DE048 *)arg0)->f60 != 0) {
                OSReport(lbl_803DE080 + 0x2E, arg0->unk58.unk0);
                arg0->unk34 = 5;
                lbl_8056FC40 = 0;
                arg0->unk64 = 0;
                arg0->unk4 &= 0x7FFFFFFF;
                return;
            }
            OSReport(lbl_803DE080 + 0x4B, arg0->unk58.unk0);
            arg0->unk34 = 5;
            lbl_8056FC40 = 0;
            arg0->unk64 = 0;
            arg0->unk4 &= 0x7FFFFFFF;
        }
        break;
    }
}

void fn_8000D544(S8000D544 *arg0) {
    void fn_80011C4C(void);
    s32 fn_80011F48(s32, s32);

    fn_80011C4C();
    arg0->f8 = fn_80011F48(arg0->f0, 0) != 0;
}

void *fn_8000D58C(void) {

    return &lbl_803DE320;
}

void *fn_8000D598(void) {

    return &lbl_803DECC8;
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

f32 fn_8000D5EC(void) {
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

char *fn_8000D61C(s32 arg0, s32 arg1) {
    s32 fn_800119AC(void);
    s32 fn_800119B4(void);
    char *var_r31;

    var_r31 = NULL;
    if (fn_800119AC() > 2) {
        var_r31 = M2C_FIELD(fn_800119B4(), char **, 8);
    } else {
        switch ((u32) fn_8000D5C4()) {
        case 2:
            var_r31 = (char *) lbl_803DF3B0;
            break;
        case 1:
            var_r31 = (char *) lbl_803DF3B0 + 2;
            break;
        case 3:
            var_r31 = (char *) lbl_803DF3B0 + 0x16;
            break;
        }
    }
    return var_r31;
}
void *fn_8000D6A8(void) {
    return lbl_803DF3B0 + 0x26;
}

void *fn_8000D6B8(void) {
    return lbl_803DF3B0 + 0x48;
}

void *fn_8000D6C8(void) {
    return lbl_803DF3B0 + 0x58;
}

void fn_8000D6D8(void) {
    extern s32 lbl_8056FC48;
    lbl_8056FC48 = 1;
}

s32 fn_8000D6E4(u32 arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    s32 temp_r3;

    if (arg0 < 1U) {
        arg0 = 1U;
    }
    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, 0);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DF418);
    }
    return temp_r3;
}

void fn_8000D744(s32 arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCA8;

    if (arg0 == 0) {
        return;
    }
    fn_8037D388(lbl_8056FCA8, arg0, 0);
}

s32 fn_8000D760(s32 arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    s32 temp_r3;

    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, 0);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DF418 + 0x58);
    }
    return temp_r3;
}

s32 fn_8000D7B8(s32 arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    s32 temp_r3;

    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, 0);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DF418 + 0x58);
    }
    return temp_r3;
}

s32 fn_8000D810(void *arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCA8;

    if (arg0 != NULL) {
        return fn_8037D388(lbl_8056FCA8, (s32) arg0, 0);
    }
}

void fn_8000D82C(s32 arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCA8;

    if (arg0 == 0) {
        return;
    }
    fn_8037D388(lbl_8056FCA8, arg0, 0);
}

s32 fn_8000D848(void) {
    return -1;
}

s32 fn_8000D850(void) {
    return 0;
}

s32 fn_8000D858(void) {
    return -1;
}

s32 fn_8000D860(void) {
    return -1;
}

#pragma global_optimizer off
M2C_UNK fn_8000D868(Obj803DF4D0 *arg0, s32 arg1) {
    void fn_8000DD0C(s32, void *);
    extern s32 lbl_8056FC50;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DF4D0;
    arg0->f0 = 0x54414247;
    if (arg1 != 0) {
        arg1 = arg1;
    } else {
        arg1 = lbl_8056FC50;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    fn_8000DD0C(arg1, arg0);
    return (M2C_UNK) arg0;
}
#pragma global_optimizer reset

void *fn_8000D904(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DF4E0;
        arg0->f0 = 0x44414544;
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8000D95C(Obj803DF4D0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_8000DDB4(s32, void *);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DF4D0;
        if (temp_r0 != 0) {
            fn_8000DDB4(temp_r0, arg0);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *fn_8000D9F0(Obj803DF4C4 *arg0) {

    arg0->f0 = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DF4C4;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}

void *fn_8000DA24(Obj803DF4C4 *arg0, s32 arg1) {
    void fn_8000DB98(Obj803DF4C4 *);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DF4C4;
        fn_8000DB98(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8000DAA4(s32 arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_8038215C(void *,s32,s32,s32);
M2C_UNK fn_80382880(void *);
extern char lbl_803B39C0[];
M2C_UNK fn_8000ED4C(void *,...);
void *p;
void *old = ((Obj803DF4C4 *)arg0)->f18;
((Obj803DF4C4 *)arg0)->f1C=arg1;
((Obj803DF4C4 *)arg0)->f20=arg2;
if(old) {
fn_8000ED4C(lbl_803B39C0);
((Obj803DF4C4 *)arg0)->f4|=0x40000000;
return;
}
p=(void *)fn_8000D760(0xB8);
if(p) {
fn_8038215C(p,arg1,arg2,16);
M2C_FIELD(p,void **,0x10)=lbl_803DF4A0;
M2C_FIELD(p,u32 *,0)=0x54425547;
M2C_FIELD(p,s32 *,0xB4)=0;
}
((Obj803DF4C4 *)arg0)->f18=p;
if(!p) {
fn_8000ED4C(lbl_803B39C0);
((Obj803DF4C4 *)arg0)->f4|=0x40000000;
return;
}
fn_80382880(p);
}

#pragma cplusplus on
extern "C" void fn_8000DB98(Obj803DF4C4 *arg0) {
    void *node;
    void *entry;
    void *child;
    DelObj10 *obj;

    child = arg0->f18;
    if (child != NULL) {
        entry = M2C_FIELD(child, void **, 0xB4);
        if (entry != NULL) {
            M2C_FIELD(entry, u16 *, 0x1C) |= 0x8000;
        }
        fn_8038283C(arg0->f18);
        obj = M2C_FIELD(arg0, DelObj10 **, 0x18);
        delete obj;
        arg0->f18 = NULL;
    }
    node = arg0->f14;
    while (node != NULL) {
        void *next;

        entry = M2C_FIELD(node, void **, 0);
        next = M2C_FIELD(node, void **, 4);
        M2C_FIELD(entry, u16 *, 0x1C) |= 0x8000;
        fn_8000D810(node);
        node = next;
    }
}
#pragma cplusplus reset

void *fn_8000DC40(void *arg0, s32 arg1) {
    M2C_UNK fn_8038224C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8038224C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8000DC98(Obj803DF4D0 *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_803827C4(void *);
    void *temp_r31;
    void *temp_r4;
    void *temp_r5;

    temp_r4 = arg0->f18;
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, s32 *, 0xB4) == 0) {
            temp_r5 = arg0->f14;
            if (temp_r5 != NULL) {
                temp_r31 = M2C_FIELD(temp_r5, void **, 4);
                M2C_FIELD(temp_r4, s32 *, 0xB4) = M2C_FIELD(temp_r5, s32 *, 0);
                fn_8000D810(arg0->f14);
                arg0->f14 = temp_r31;
            }
        }
        fn_803827C4(arg0->f18);
    }
}

void fn_8000DD0C(s32 arg0, void *arg1) {
    s32 fn_8000D760(s32);
    void *node;
    void *next;
    s32 *temp_r3;

    node = ((S8000DD0C *)arg0)->f14;
    if (node == NULL) {
        temp_r3 = (s32 *) fn_8000D760(8);
        M2C_FIELD(arg0, s32 **, 0x14) = temp_r3;
        if (temp_r3 != NULL) {
            *temp_r3 = (s32) arg1;
            M2C_FIELD(((S8000DD0C *)arg0)->f14, s32 *, 4) = 0;
        }
    } else {
        for (; (next = M2C_FIELD(node, void **, 4)) != NULL; node = next) {
        }
        temp_r3 = (s32 *) fn_8000D760(8);
        M2C_FIELD(node, s32 **, 4) = temp_r3;
        if (temp_r3 != NULL) {
            *temp_r3 = (s32) arg1;
            M2C_FIELD(M2C_FIELD(node, void **, 4), s32 *, 4) = 0;
        }
    }
}

void fn_8000DDB4(s32 arg0, void *arg1) {
 M2C_UNK fn_8038215C(void *,s32,s32,s32);
 M2C_UNK fn_80382880(void *);
 void *prev;
 void *node;
 void *child=((Obj803DF4C4 *)arg0)->f18;
 if(child && M2C_FIELD(child,void **,0xB4)==arg1) {
 void *entry=M2C_FIELD(child,void **,0xB4);
 M2C_FIELD(entry,u16 *,0x1C)|=0x8000;
 fn_8038283C(((Obj803DF4C4 *)arg0)->f18);
 DeleteObj10(((Obj803DF4C4 *)arg0)->f18);
 prev=(void *)fn_8000D760(0xB8);
 if(prev) {
 fn_8038215C(prev,((Obj803DF4C4 *)arg0)->f1C,((Obj803DF4C4 *)arg0)->f20,0x10);
 M2C_FIELD(prev,void **,0x10)=lbl_803DF4A0;
 M2C_FIELD(prev,u32 *,0)=0x54425547;
 M2C_FIELD(prev,s32 *,0xB4)=0;
 }
 ((Obj803DF4C4 *)arg0)->f18=prev;
 fn_80382880(prev);
 return;
 }
 node=((Obj803DF4C4 *)arg0)->f14;
 prev=0;
 while(node) {
 if(M2C_FIELD(node,void **,0)==arg1) {
 if(!prev) {
 ((Obj803DF4C4 *)arg0)->f14=M2C_FIELD(node,void **,4);
 M2C_FIELD(M2C_FIELD(node,void **,0),u16 *,0x1C)|=0x8000;
 fn_8000D810(node);
 node=((Obj803DF4C4 *)arg0)->f14;
 } else {
 M2C_FIELD(prev,void **,4)=M2C_FIELD(node,void **,4);
 M2C_FIELD(M2C_FIELD(node,void **,0),u16 *,0x1C)|=0x8000;
 fn_8000D810(node);
 node=M2C_FIELD(prev,void **,4);
 }
 } else {
 prev=node; node=M2C_FIELD(node,void **,4);
 }
 }
}

void fn_8000DF08(s32 arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_8000DAA4(s32, s32, s32);
    extern s32 lbl_8056FC50;
    s32 var_r3;

    var_r3 = fn_8000D760(0x24);
    if (var_r3 != 0) {
        var_r3 = (s32) fn_8000D9F0((void *) var_r3);
    }
    lbl_8056FC50 = var_r3;
    fn_8000DAA4(var_r3, arg0, arg1);
}

#pragma cplusplus on
extern "C" void fn_8000DF60(void) {
 extern s32 lbl_8056FC50;
 if(lbl_8056FC50) { delete (DelObj10 *)lbl_8056FC50; lbl_8056FC50=0; }
}
#pragma cplusplus reset
void fn_8000DFA8(void) {
    void fn_8000DC98(Obj803DF4D0 *);
    extern s32 lbl_8056FC50;

    if (lbl_8056FC50 != 0) {
        fn_8000DC98((void *) lbl_8056FC50);
    }
}

void fn_8000DFBC(void) {

}

#pragma cplusplus on
extern "C" M2C_UNK fn_803827BC(void *);
extern "C" void fn_8000DFC0(Obj803DF4A0 *arg0) {
    Obj *temp_r3;

    for (;;) {
        temp_r3 = M2C_FIELD(arg0, Obj **, 0xB4);
        if (temp_r3 != NULL) {
            temp_r3->v01();
            M2C_FIELD(arg0->fB4, s32 *, 4) |= 0x08000000;
            arg0->fB4 = NULL;
        }
        fn_803827BC(arg0);
    }
}

extern "C" void fn_8000E018(u8 arg0, s32 arg1, s32 arg2) {
    u8 *buf;
    u32 i;
    u32 n;

    buf = (u8 *) arg1;
    n = (u32) arg2;
    for (i = 1; i < n; i++) {
        buf[i] += (u8)(arg0 - (-(s32)buf[i-1] - (u8)i));
    }
    for (i = 0; i < n; i++) {
        buf[i] = lbl_803DF4F0[(i % 3) * 0x100 + buf[i]];
    }
}

#pragma cplusplus reset
M2C_UNK fn_8000E39C(u8 arg0, s32 arg1, s32 arg2) {
 u32 i; u8 *p=(u8*)arg1;
 for(i=0;i<(u32)arg2;i++) p[i]=lbl_803DF7F0[i%3][p[i]];
 for(i=arg2-1;i!=0;i--) p[i]-=(u8)(arg0+(u8)i+p[i-1]);
}

void fn_8000E67C(u8 arg0, void *arg1) {
    M2C_UNK fn_8000E39C(u8, s32, s32);
    u16 flags;
    u32 offset;
    u32 size;

    flags = M2C_FIELD(arg1, u16 *, 0xC);
    if ((u16)((flags >> 8) | (flags << 8)) & 0x200) {
        offset = M2C_FIELD(arg1, u32 *, 8);
        size = M2C_FIELD(arg1, u32 *, 4);
        fn_8000E39C(arg0, (s32)arg1 + (((offset << 24) & 0xFF000000) | ((offset << 8) & 0xFF0000) | ((offset >> 8) & 0xFF00) | ((offset >> 24) & 0xFF)),
                    ((size << 24) & 0xFF000000) | ((size << 8) & 0xFF0000) | ((size >> 8) & 0xFF00) | ((size >> 24) & 0xFF));
        flags = M2C_FIELD(arg1, u16 *, 0xC);
        M2C_FIELD(arg1, u16 *, 0xC) = (u16)((flags >> 8) | (flags << 8)) & ~0x200;
    }
}

void *fn_8000E708(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(Obj803DF4D0 *, s32);

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    ((Obj803DFB00 *)arg0)->f10 = lbl_803DFB00;
    ((Obj803DFB00 *)arg0)->f24 = arg2;
    ((Obj803DFB00 *)arg0)->f28 = arg3;
    ((Obj803DFB00 *)arg0)->f0 = 0x43454E47;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_8000E790(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(Obj803DF4D0 *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8000E7E8(Obj803DFB00 *arg0) {
    void fn_8000E018(u8, s32, s32);
    fn_8000E018(M2C_FIELD(arg0, u8 *, 0x2C), arg0->f24, arg0->f28);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF);
}

void *fn_8000E82C(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(Obj803DF4D0 *, s32);

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    ((Obj803DFAF0 *)arg0)->f10 = lbl_803DFAF0;
    ((Obj803DFAF0 *)arg0)->f24 = arg2;
    ((Obj803DFAF0 *)arg0)->f28 = arg3;
    ((Obj803DFAF0 *)arg0)->f0 = 0x43444E47;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_8000E8B4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(Obj803DF4D0 *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8000E90C(Obj803DFAF0 *arg0) {
    M2C_UNK fn_8000E39C(u8, s32, s32);
    fn_8000E39C(M2C_FIELD(arg0, u8 *, 0x2C), arg0->f24, arg0->f28);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF);
}

void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {

    lbl_803DFB10[0] = farg1;
    lbl_803DFB10[3] = farg0;
    lbl_803DFB10[1] = farg2;
    lbl_803DFB10[2] = farg3;
}

void fn_8000E96C(void) {
    M2C_UNK fn_80372EEC(s32);

    fn_80372EEC((s32) &lbl_803DFB10);
}

void fn_8000E978(void) {

}

void fn_8000E97C(void) {
    extern s32 lbl_8056FC58;
    extern s32 lbl_8056FC5C;
    extern s32 lbl_8056FC60;
    extern s32 lbl_8056FC64;
    lbl_8056FC58 = 0;
    lbl_8056FC5C = 0;
    lbl_8056FC60 = 0;
    lbl_8056FC64 = 3;
}

void fn_8000E998(void) {
 extern void *lbl_8043B948[4];
 extern s32 lbl_8056FC58;
 extern s32 lbl_8056FC64;
 s32 fn_8000F1B8(void);
 void fn_8000EA84(s32);
 void fn_8000EA88(void);
 void fn_8000E978(void);
 s32 active=0;
 s32 timer;
 void *p;
 if(fn_8000F1B8()) {
 if(lbl_8043B948[1]) {
 if(lbl_8056FC58==0 && (M2C_FIELD(lbl_8043B948[1],u32 *,0x4C)&0x41000LL)) {
 timer=lbl_8056FC64;
 if(timer>0) lbl_8056FC64=--timer;
 if(timer==0) fn_8000EA84(1);
 else { fn_8000EA84(0); active=1; }
 } else if(lbl_8056FC58!=0 && (M2C_FIELD(lbl_8043B948[1],u32 *,0x54)&0x82000LL)) {
 fn_8000EA88(); lbl_8056FC64=3;
 } else lbl_8056FC64=3;
 }
 if(active || lbl_8056FC58) fn_8000E978();
 }
}

void fn_8000EA84(s32 arg0) {

}

void fn_8000EA88(void) {

}

s32 fn_8000EA8C(s32 arg0,s32 arg1) {
 M2C_UNK fn_80248F80(void);
 M2C_UNK fn_80248F84(void);
 s32 sprintf(char *,const char *,...);
 s32 DVDOpen(void *,void *);
 M2C_UNK DVDClose(void *);
 s32 DVDReadPrio(void *,s32,u32,s32,s32);
 M2C_UNK fn_8000ED4C(void *,...);
 extern char lbl_803B39E0[];
 char path[512];
 u32 file[16];
 s32 ok=1;
 path[511]=0;
 fn_80248F80();
 sprintf(path,lbl_803B39E0,arg0);
 if(!DVDOpen(path,file)) {
 fn_8000ED4C(lbl_803B39E0+3,path);
 ok=0;
 } else {
 u32 size=file[13];
 if(!arg1) {fn_8000ED4C(lbl_803B39E0+0x31,path);ok=0;}
 else if(DVDReadPrio(file,arg1,(size+31)&~31U,0,2)<0) {
 fn_8000ED4C(lbl_803B39E0+0x64,path);ok=0;
 }
 }
 DVDClose(file);
 fn_80248F84();
 return ok;
}

s32 fn_8000EB9C(void) {
    return -1;
}

void fn_8000EBA4(s32 arg0) {
    M2C_UNK fn_8000EC04(M2C_UNK, s32);
    fn_8000EC04(2, arg0);
}

void fn_8000EBB0(void) {
    M2C_UNK fn_80379B74(s32);
    M2C_UNK fn_80379B84(s32);
    M2C_UNK fn_80379B90(void *);
    extern const u8 lbl_803B3A98[];
    extern const u8 *lbl_8056EC58;
    extern s32 lbl_8056EC5C;

    lbl_8056EC58 = lbl_803B3A98;
    lbl_8056EC5C = 5;
    fn_80379B84(0x31);
    fn_80379B74(2);
    fn_80379B90(fn_8000EBA4);
}

void fn_8000EBFC(s32 arg0) {
    extern s32 lbl_8056FC68;
    lbl_8056FC68 = arg0;
}

M2C_UNK fn_8000EC04(M2C_UNK arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern char lbl_803B3AC0[];
    extern const u8 *lbl_8056EC58;
    extern s32 lbl_8056EC5C;
    extern s32 lbl_8056FC68;
    s32 var_r4;

    var_r4 = 1;
    if (lbl_8056EC58 != NULL && arg0 >= 0 && arg0 < lbl_8056EC5C && *(s32 *)(lbl_8056EC58 + arg0 * 8) == 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        OSReport(lbl_803B3AC0, arg1);
    }
    if (lbl_8056FC68 != 0) {
        ((void (*)(s32, s32)) lbl_8056FC68)(arg0, arg1);
    }
}

M2C_UNK fn_8000ECA8(const void *arg0, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    M2C_UNK fn_8000EDF0(s32, s32, void *, void *);
    va_list_t list;

    __builtin_va_info(&list);
    fn_8000EDF0(1, 0, (void *) arg0, list);
}

M2C_UNK fn_8000ED4C(void *arg0, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    M2C_UNK fn_8000EDF0(s32, s32, void *, void *);
    va_list_t list;

    __builtin_va_info(&list);
    fn_8000EDF0(0, 0, arg0, list);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000EDF0(s32 arg0, s32 arg1, void *arg2, void *arg3) {
extern const u8 *lbl_8056EC58;
extern s32 lbl_8056EC5C;
extern char lbl_803B3AC0[];
s32 fn_8021AD08(char *, u32, const char *, ...);
M2C_UNK vsnprintf(char *, M2C_UNK, const char *, void *);
u32 strlen(const char *);
char buffer[512];
char *end;
u32 len=0;
s32 prefix=1;
if(lbl_8056EC58 && arg0>=0 && arg0<lbl_8056EC5C && *(s32*)(lbl_8056EC58+arg0*8+4)==0) prefix=0;
if(prefix) {
fn_8021AD08(buffer,511,lbl_803B3AC0+3,arg1);
buffer[511]=0;
len=strlen(buffer);
}
vsnprintf(buffer+len,(M2C_UNK)(510-len),(const char *)arg2,arg3);
len=strlen(buffer);
buffer[len]='\n';
end=buffer+(len+1);
*end=0;
fn_8000EC04(arg0,(s32)buffer);
}

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

s32 fn_8000F1B8(void);

extern "C" s32 lbl_8056FCA8;

s32 fn_800119AC(void);

s32 fn_800119B4(void);

void fn_80011C4C(void);

void fn_80011F5C(s32 arg0, s32 arg1, s32 arg2);

extern "C" s32 fn_80012054(s32 arg0);

s32 fn_80012194(u32 arg0);

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

void fn_800160A8(s32 arg0);

extern s32 lbl_8043B210[24];
extern void *lbl_8043B948[4];

void fn_800173EC(void);

void fn_8001741C(void);

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

M2C_UNK fn_800177E8(void *arg0);

extern "C" s32 fn_8037D2CC(s32, s32, s32);

s32 fn_8039E1C8(s32 n);

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

#pragma cplusplus on

void fn_800643CC(void *arg0);

void fn_80372EEC(void *);

u8 lbl_8043A210[4096] = {0};
s32 lbl_8043B210[24] = {0};

extern const u8 lbl_803B3A98[];
__declspec(section ".sdata") const u8 *lbl_8056EC58 = lbl_803B3A98;
s32 lbl_8056EC5C = 5;

#pragma cplusplus off
const u32 lbl_803B3948[30] = { 0xFFFFFFFF, 2, 3, 4, 5, 6, 7, 8, 9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 3, 4, 5, 6, 7, 8, 9, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 7, 8, 0xFFFFFFFF, 0 };
__declspec(section ".rodata") char lbl_803B39C0[30] = "_gnkBatchManager : Init Twice";
__declspec(section ".rodata") char lbl_803B39E0[184] = 
    "%s\0"
    "[Gnk][Err]GnkDebugHstFileLoad Open Error. %s\n\0"
    "[Gnk][Err]GnkDebugHstFileLoad Buff Addr Error. %s\n\0"
    "[Gnk][Err]GnkDebugHstFileLoad Read Error. %s\n\0\0"
    "[Gnk][Err]Read Buf Alloc Error.\0\0\0\0\0";
const u8 lbl_803B3A98[40] = { 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") char lbl_803B3AC0[16] = 
    "%s\0"
    "%08x/\0\0\0\0\0\0\0";
