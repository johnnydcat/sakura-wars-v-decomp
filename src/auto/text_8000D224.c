/* Functions from 0x8000D224 to 0x8000D6D8, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8000B7A4.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803DF4A0.h"
#include "cls/Obj803DF4D0.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj80439724.h"
/* structs of this unit (struct conversion, hgen) */
/* S8000C4E0: first parameter of fn_8000C4E0, fn_8000C5EC, fn_8000CB78 */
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
extern "C" { static inline void CallObjV01(Obj *p) { p->v01(); } }
extern "C" { static inline void CallVTask11(VTask *p) { p->v11(); } }
extern "C" { static inline void CallVTask03(VTask *p) { p->v03(); } }
extern "C" { static inline void CallVTask12(VTask *p) { p->v12(); } }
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

extern void *lbl_803DDBE8[18];
extern S lbl_803DDC30;
extern S lbl_803DDC3C;
extern S lbl_803DDC48;
extern S lbl_803DDC54;
extern S lbl_803DDC60;
extern S lbl_803DDC6C;
extern void *lbl_803DDC78[14];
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
extern char *lbl_803DDF6C[29];
extern void *lbl_803DDFE0[14];
extern char lbl_803DE018[0x30];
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
extern u8 lbl_803DF418[0x88];
extern void *lbl_803DF4A0[9];
extern void *lbl_803DF4C4[3];
extern void *lbl_803DF4D0[4];
extern void *lbl_803DF4E0[4];
extern u8 lbl_803DF4F0[0x300];
extern u8 lbl_803DF7F0[3][256];
extern void *lbl_803DFAF0[4];
extern void *lbl_803DFB00[4];
extern f32 lbl_803DFB10[4];

void * fn_8000B5C4(Obj803DDC78 *arg0, s32 arg1);

void * fn_8000B634(void *arg0, s32 arg1);

void * fn_8000B690(void *arg0, s32 arg1);

void * fn_8000B6E8(void *arg0, s32 arg1);

s32 fn_8000B764(void);

void fn_8000B7A4(S8000B7A4 *arg0);

void fn_8000B860(S8000B7A4 *arg0);

void fn_8000B914(S8000B7A4 *arg0);

void fn_8000BA20(Obj803DDC78 *arg0);

void fn_8000BB3C(Obj803DDC78 *arg0);

void fn_8000BC50(Obj803DDC78 *arg0);

void fn_8000BDBC(s32 arg0);

M2C_UNK fn_800D8064(s32, S *, s32, s32, s32, S *);

void fn_8000BE78(void);

M2C_UNK fn_8000BECC(void);

void fn_8000BF20(void);

void fn_8000BF74(s32 a, s32 b, s32 *c, s32 *d);

void fn_8000C054(s32 arg0,s32 arg1);

void fn_8000C0B8(void);

s32 fn_8000C10C(void);

s32 fn_8000C118(void);

s32 fn_8000C150(void);

s32 fn_8000C190(void);

s32 fn_8000C1C8(void);

s32 fn_8000C21C(void);

s32 fn_8000C270(void);

s32 fn_8000C2C4(void);

#pragma push
s32 fn_8000C308(void);
s32 fn_8000C358(void);
s32 fn_8000C3A8(void);

s64 fn_8000C3EC(void);

void fn_8000C3FC(void *arg0);

void fn_8000C40C(void *arg0);

void fn_8000C41C(void *arg0);

void fn_8000C47C(void);

#pragma opt_unroll_loops off
s32 fn_8000C480(void *arg0);

s32 fn_8000C4E0(void *arg0);

s32 fn_8000C5EC(S8000C4E0 *arg0);

s32 fn_8000C684(S8000C684 *arg0);

#pragma global_optimizer off
s32 fn_8000C6F4(S8000C6F4 *arg0,s32 arg1);
#pragma global_optimizer reset
s32 fn_8000C7EC(void *arg0, s32 arg1);

#pragma opt_lifetimes off
s32 fn_8000C884(void *arg0, s32 arg1);

s32 fn_8000C9CC(void *arg0);

#pragma pop

s32 fn_8000CB44(S8000CB44 *arg0);

s32 fn_8000CB78(S8000C4E0 *arg0);

s32 fn_8000CD24(void);

void fn_8000CD34(s32 arg0, s32 arg1, s32 arg2);

void fn_8000CD50(s32 arg0);

void fn_8000CD5C(s32 arg0);

s32 fn_8000CDA0(Obj803DDFE0 *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_8000CDFC(Obj803DDFE0 *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_8000CE9C(void);

#pragma cplusplus on
extern "C" void *fn_8000D224(Unk8000D224 *, s32, s32, s32);
extern "C" void fn_800121E8(void);
extern "C" void *fn_8001787C(s32);
extern "C" void fn_8000CEE8(Obj803DDFE0 *arg0);
#pragma cplusplus reset

M2C_UNK fn_8000D0AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8000D204(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_8000D224(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8000D2C8(void *arg0);
#pragma cplusplus reset
void fn_8000D2C8(void *arg0) {
    ((Obj803DE048 *)arg0)->f34 = 0;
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
child=((DelObjC*)arg0->f44);
if(child != NULL) {
delete child;
arg0->f44 = (s32)NULL;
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
#pragma cplusplus off
void fn_8000D418(Unk8000D224 *arg0);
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

#pragma cplusplus off
void fn_8000D544(S8000D544 *arg0);
#pragma cplusplus reset
void fn_8000D544(S8000D544 *arg0) {
    void fn_80011C4C(void);
    s32 fn_80011F48(s32, s32);

    fn_80011C4C();
    arg0->f8 = fn_80011F48(arg0->f0, 0) != 0;
}

#pragma cplusplus off
void * fn_8000D58C(void);
#pragma cplusplus reset
void *fn_8000D58C(void) {

    return &lbl_803DE320;
}

#pragma cplusplus off
void * fn_8000D598(void);
#pragma cplusplus reset
void *fn_8000D598(void) {

    return &lbl_803DECC8;
}

#pragma cplusplus off
s32 fn_8000D5A4(void);
#pragma cplusplus reset
s32 fn_8000D5A4(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_8000D5AC(void);
#pragma cplusplus reset
s32 fn_8000D5AC(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8000D5B4(void);
#pragma cplusplus reset
s32 fn_8000D5B4(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8000D5BC(void);
#pragma cplusplus reset
s32 fn_8000D5BC(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8000D5C4(void);
#pragma cplusplus reset
s32 fn_8000D5C4(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_8000D5CC(void);
#pragma cplusplus reset
s32 fn_8000D5CC(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_8000D5D4(void);
#pragma cplusplus reset
s32 fn_8000D5D4(void) {
    return 2;
}

#pragma cplusplus off
s32 fn_8000D5DC(void);
#pragma cplusplus reset
s32 fn_8000D5DC(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8000D5E4(void);
#pragma cplusplus reset
s32 fn_8000D5E4(void) {
    return 1;
}

#pragma cplusplus off
f32 fn_8000D5EC(void);
#pragma cplusplus reset
f32 fn_8000D5EC(void) {
    return 60.0f;
}

#pragma cplusplus off
s32 fn_8000D5F4(void);
#pragma cplusplus reset
s32 fn_8000D5F4(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8000D5FC(void);
#pragma cplusplus reset
s32 fn_8000D5FC(void) {
    return 1;
}

#pragma cplusplus off
s32 fn_8000D604(void);
#pragma cplusplus reset
s32 fn_8000D604(void) {
    return 8;
}

#pragma cplusplus off
s32 fn_8000D60C(void);
#pragma cplusplus reset
s32 fn_8000D60C(void) {
    return 2;
}

#pragma cplusplus off
s32 fn_8000D614(void);
#pragma cplusplus reset
s32 fn_8000D614(void) {
    return 0x960;
}

#pragma cplusplus off
char * fn_8000D61C(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_8000D6A8(void);
#pragma cplusplus reset
void *fn_8000D6A8(void) {
    return lbl_803DF3B0 + 0x26;
}

#pragma cplusplus off
void * fn_8000D6B8(void);
#pragma cplusplus reset
void *fn_8000D6B8(void) {
    return lbl_803DF3B0 + 0x48;
}

#pragma cplusplus off
void * fn_8000D6C8(void);
#pragma cplusplus reset
void *fn_8000D6C8(void) {
    return lbl_803DF3B0 + 0x58;
}

void fn_8000D6D8(void);

s32 fn_8000D6E4(u32 arg0);

void fn_8000D744(s32 arg0);

s32 fn_8000D760(s32 arg0);

s32 fn_8000D7B8(s32 arg0);

s32 fn_8000D810(void *arg0);

void fn_8000D82C(s32 arg0);

s32 fn_8000D848(void);

s32 fn_8000D850(void);

s32 fn_8000D858(void);

s32 fn_8000D860(void);

#pragma global_optimizer off
M2C_UNK fn_8000D868(Obj803DF4D0 *arg0, s32 arg1);
#pragma global_optimizer reset

void * fn_8000D904(Obj803DF4E0 *arg0, s32 arg1);

M2C_UNK fn_8000D95C(Obj803DF4D0 *arg0, s32 arg1);

void * fn_8000D9F0(Obj803DF4C4 *arg0);

void * fn_8000DA24(Obj803DF4C4 *arg0, s32 arg1);

M2C_UNK fn_8000DAA4(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" void fn_8000DB98(Obj803DF4C4 *arg0);
#pragma cplusplus reset

void * fn_8000DC40(void *arg0, s32 arg1);

void fn_8000DC98(Obj803DF4D0 *arg0);

void fn_8000DD0C(s32 arg0, void *arg1);

void fn_8000DDB4(s32 arg0, void *arg1);

void fn_8000DF08(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8000DF60(void);
#pragma cplusplus reset
void fn_8000DFA8(void);

void fn_8000DFBC(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_803827BC(void *);
extern "C" void fn_8000DFC0(Obj803DF4A0 *arg0);

extern "C" void fn_8000E018(u8 arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset
M2C_UNK fn_8000E39C(u8 arg0, s32 arg1, s32 arg2);

void fn_8000E67C(u8 arg0, void *arg1);

void * fn_8000E708(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * fn_8000E790(void *arg0, s32 arg1);

void fn_8000E7E8(Obj803DFB00 *arg0);

void * fn_8000E82C(void *arg0, s8 arg1, s32 arg2, s32 arg3);

void * fn_8000E8B4(void *arg0, s32 arg1);

void fn_8000E90C(Obj803DFAF0 *arg0);

void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8000E96C(void);

void fn_8000E978(void);

void fn_8000E97C(void);

void fn_8000E998(void);

void fn_8000EA84(s32 arg0);

void fn_8000EA88(void);

s32 fn_8000EA8C(s32 arg0,s32 arg1);

s32 fn_8000EB9C(void);

void fn_8000EBA4(s32 arg0);

void fn_8000EBB0(void);

void fn_8000EBFC(s32 arg0);

M2C_UNK fn_8000EC04(M2C_UNK arg0, s32 arg1);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000EDF0(s32 arg0, s32 arg1, void *arg2, void *arg3);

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
extern s32 lbl_8043B210[24];

extern const u8 lbl_803B3A98[];
extern s32 lbl_8056EC5C;

#pragma cplusplus off
extern const u32 lbl_803B3948[30];
extern const u8 lbl_803B3A98[40];

/* .sbss of this file */
void *lbl_8056FC40 = 0;
