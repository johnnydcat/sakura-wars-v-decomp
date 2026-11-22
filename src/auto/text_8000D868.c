/* Functions from 0x8000D868 to 0x8000E97C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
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
extern void *lbl_803DE048[14];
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
extern void *lbl_803DE320[180];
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
extern void *lbl_803DECC8[442];
extern u8 lbl_803DF3B0[0x68];
extern u8 lbl_803DF418[0x88];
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

void * fn_8000D224(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8000D2C8(void *arg0);

#pragma cplusplus on
extern "C" void fn_8001169C(s32);
extern "C" s32 fn_80011F48(s32,s32);
extern "C" s32 fn_80354860();
extern "C" void fn_80308CE0();
extern "C" s32 fn_803547C0(s32,s32,s32,s32);
extern "C" void OSReport(const char *,...);
extern "C" void * fn_8000D2F0(Obj803DE048 *arg0,s32 arg1);

#pragma cplusplus reset
void fn_8000D418(Unk8000D224 *arg0);

void fn_8000D544(S8000D544 *arg0);

void * fn_8000D58C(void);

void * fn_8000D598(void);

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

char * fn_8000D61C(s32 arg0, s32 arg1);
void * fn_8000D6A8(void);

void * fn_8000D6B8(void);

void * fn_8000D6C8(void);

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
#pragma cplusplus off
M2C_UNK fn_8000D868(Obj803DF4D0 *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8000D868(Obj803DF4D0 *arg0, s32 arg1) {
    void fn_8000DD0C(s32, void *);
    extern s32 lbl_8056FC50;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (void *)(u8 *)lbl_803DF4D0;
    arg0->f0 = 0x54414247;
    if (arg1 != 0) {
        arg1 = arg1;
    } else {
        arg1 = lbl_8056FC50;
    }
    arg0->f14 = (void *)arg1;
    arg0->f18 = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    if (arg1 == 0) {
        arg0->f4 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    fn_8000DD0C(arg1, arg0);
    return (M2C_UNK) arg0;
}
#pragma global_optimizer reset

#pragma cplusplus off
void * fn_8000D904(Obj803DF4E0 *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8000D904(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->f10 = (void *)(u8 *)lbl_803DF4E0;
        arg0->f0 = 0x44414544;
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_8000D95C(Obj803DF4D0 *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8000D95C(Obj803DF4D0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_8000DDB4(s32, void *);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = ((s32)arg0->f14);
        arg0->f10 = (void *)(u8 *)lbl_803DF4D0;
        if (temp_r0 != 0) {
            fn_8000DDB4(temp_r0, arg0);
        }
        if (arg0 != NULL) {
            arg0->f10 = (void *)(u8 *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus off
void * fn_8000D9F0(Obj803DF4C4 *arg0);
#pragma cplusplus reset
void *fn_8000D9F0(Obj803DF4C4 *arg0) {

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = (void *)(u8 *)lbl_803DF4C4;
    arg0->f14 = 0;
    arg0->f18 = 0;
    return arg0;
}

#pragma cplusplus off
void * fn_8000DA24(Obj803DF4C4 *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8000DA24(Obj803DF4C4 *arg0, s32 arg1) {
    void fn_8000DB98(Obj803DF4C4 *);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->f10 = (void *)(u8 *)lbl_803DF4C4;
        fn_8000DB98(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)(u8 *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_8000DAA4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8000DAA4(s32 arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_8038215C(void *,s32,s32,s32);
M2C_UNK fn_80382880(void *);
extern char lbl_803B39C0[];
M2C_UNK fn_8000ED4C(void *,...);
Obj8043978C *p;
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
p->f10=lbl_803DF4A0;
p->f0=0x54425547;
p->fB4=0;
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
        obj = ((DelObj10*)arg0->f18);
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

#pragma cplusplus off
void * fn_8000DC40(void *arg0, s32 arg1);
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

#pragma cplusplus off
void fn_8000DC98(Obj803DF4D0 *arg0);
#pragma cplusplus reset
void fn_8000DC98(Obj803DF4D0 *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_803827C4(void *);
    void *temp_r31;
    void *temp_r4;
    Obj803DF4C4 *temp_r5;

    temp_r4 = arg0->f18;
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, s32 *, 0xB4) == 0) {
            temp_r5 = arg0->f14;
            if (temp_r5 != NULL) {
                temp_r31 = ((void*)temp_r5->f4);
                M2C_FIELD(temp_r4, s32 *, 0xB4) = temp_r5->f0;
                fn_8000D810(arg0->f14);
                arg0->f14 = temp_r31;
            }
        }
        fn_803827C4(arg0->f18);
    }
}

#pragma cplusplus off
void fn_8000DD0C(s32 arg0, void *arg1);
#pragma cplusplus reset
void fn_8000DD0C(s32 arg0, void *arg1) {
    s32 fn_8000D760(s32);
    void *node;
    void *next;
    s32 *temp_r3;

    node = ((S8000DD0C *)arg0)->f14;
    if (node == NULL) {
        temp_r3 = (s32 *) fn_8000D760(8);
        ((S8000DD0C *)arg0)->f14 = (void *)temp_r3;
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

#pragma cplusplus off
void fn_8000DDB4(s32 arg0, void *arg1);
#pragma cplusplus reset
void fn_8000DDB4(s32 arg0, void *arg1) {
 M2C_UNK fn_8038215C(void *,s32,s32,s32);
 M2C_UNK fn_80382880(void *);
 Obj8043978C *prev;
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
 prev->f10=lbl_803DF4A0;
 prev->f0=0x54425547;
 prev->fB4=0;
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
 prev->f4=(u32)M2C_FIELD(node,void **,4);
 M2C_FIELD(M2C_FIELD(node,void **,0),u16 *,0x1C)|=0x8000;
 fn_8000D810(node);
 node=(void *)prev->f4;
 }
 } else {
 prev=node; node=M2C_FIELD(node,void **,4);
 }
 }
}

#pragma cplusplus off
void fn_8000DF08(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_8000DFA8(void);
#pragma cplusplus reset
void fn_8000DFA8(void) {
    void fn_8000DC98(Obj803DF4D0 *);
    extern s32 lbl_8056FC50;

    if (lbl_8056FC50 != 0) {
        fn_8000DC98((void *) lbl_8056FC50);
    }
}

#pragma cplusplus off
void fn_8000DFBC(void);
#pragma cplusplus reset
void fn_8000DFBC(void) {

}

#pragma cplusplus on
extern "C" M2C_UNK fn_803827BC(void *);
extern "C" void fn_8000DFC0(Obj803DF4A0 *arg0) {
    Obj *temp_r3;

    for (;;) {
        temp_r3 = ((Obj*)arg0->fB4);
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
#pragma cplusplus off
M2C_UNK fn_8000E39C(u8 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8000E39C(u8 arg0, s32 arg1, s32 arg2) {
 u32 i; u8 *p=(u8*)arg1;
 for(i=0;i<(u32)arg2;i++) p[i]=lbl_803DF7F0[i%3][p[i]];
 for(i=arg2-1;i!=0;i--) p[i]-=(u8)(arg0+(u8)i+p[i-1]);
}

#pragma cplusplus off
void fn_8000E67C(u8 arg0, void *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_8000E708(void *arg0, s8 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void *fn_8000E708(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(Obj803DF4D0 *, s32);

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    ((Obj803DFB00 *)arg0)->f10 = lbl_803DFB00;
    ((Obj803DFB00 *)arg0)->f24 = arg2;
    ((Obj803DFB00 *)arg0)->f28 = arg3;
    ((Obj803DFB00 *)arg0)->f0 = 0x43454E47;
    ((Obj803DFB00 *)arg0)->f4 |= 0x80000000;
    return arg0;
}

#pragma cplusplus off
void * fn_8000E790(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8000E7E8(Obj803DFB00 *arg0);
#pragma cplusplus reset
void fn_8000E7E8(Obj803DFB00 *arg0) {
    void fn_8000E018(u8, s32, s32);
    fn_8000E018(M2C_FIELD(arg0, u8 *, 0x2C), arg0->f24, arg0->f28);
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0x7FFFFFFF);
}

#pragma cplusplus off
void * fn_8000E82C(void *arg0, s8 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void *fn_8000E82C(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(Obj803DF4D0 *, s32);

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    ((Obj803DFAF0 *)arg0)->f10 = lbl_803DFAF0;
    ((Obj803DFAF0 *)arg0)->f24 = arg2;
    ((Obj803DFAF0 *)arg0)->f28 = arg3;
    ((Obj803DFAF0 *)arg0)->f0 = 0x43444E47;
    ((Obj803DFAF0 *)arg0)->f4 |= 0x80000000;
    return arg0;
}

#pragma cplusplus off
void * fn_8000E8B4(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8000E90C(Obj803DFAF0 *arg0);
#pragma cplusplus reset
void fn_8000E90C(Obj803DFAF0 *arg0) {
    M2C_UNK fn_8000E39C(u8, s32, s32);
    fn_8000E39C(M2C_FIELD(arg0, u8 *, 0x2C), arg0->f24, arg0->f28);
    arg0->f4 = (u32)(s32) (((s32)arg0->f4) & 0x7FFFFFFF);
}

#pragma cplusplus off
void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma cplusplus reset
void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {

    lbl_803DFB10[0] = farg1;
    lbl_803DFB10[3] = farg0;
    lbl_803DFB10[1] = farg2;
    lbl_803DFB10[2] = farg3;
}

#pragma cplusplus off
void fn_8000E96C(void);
#pragma cplusplus reset
void fn_8000E96C(void) {
    M2C_UNK fn_80372EEC(s32);

    fn_80372EEC((s32) &lbl_803DFB10);
}

#pragma cplusplus off
void fn_8000E978(void);
#pragma cplusplus reset
void fn_8000E978(void) {

}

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

extern u8 lbl_8043A210[4096];
extern s32 lbl_8043B210[24];

extern const u8 lbl_803B3A98[];
extern s32 lbl_8056EC5C;

#pragma cplusplus off
extern const u32 lbl_803B3948[30];
__declspec(section ".rodata") char lbl_803B39C0[30] = "_gnkBatchManager : Init Twice";
extern const u8 lbl_803B3A98[40];

/* .sbss of this file */
s32 lbl_8056FC50 = 0;
