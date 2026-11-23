/* Functions from 0x801BE824 to 0x801C1D1C, a part of text_801BE388.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/S801A54EC.h"
#include "cls/S801A67E0.h"
#include "cls/S801BE6E0.h"
#include "cls/S801BECA8.h"
#include "cls/S801C0370.h"
#include "cls/S801C0EEC.h"
#include "cls/S801C19C8.h"
#include "cls/S801C1BB8.h"
#include "cls/SlgUnitChar10007.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801A64EC.h"
#include "cpp/Sub34.hpp"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_MotionRes_801BE824: first parameter of Actor_MotionRes, Actor_MotionResSecond (merged: same object) */
/* S_Body801C4808_801BE824: first parameter of Body801C4808 */
typedef struct S_Body801C4808_801BE824 {
    u8 p0[0x34];
    u8 f34[0x14];
    struct T_801BE824_44 *f48;
} S_Body801C4808_801BE824;
/* S801BF10C: first parameter of fn_801BF10C */
#define S801BF10C_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A;
typedef struct S801BF10C { S801BF10C_MEMBERS } S801BF10C;
/* S801C0A04: first parameter of fn_801C0A04, fn_801C12AC, fn_801C13A8 (merged: same object) */
#define S801C0A04_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S801C0A04 { S801C0A04_MEMBERS } S801C0A04;
/* S801C0CC0: first parameter of fn_801C0CC0 */
typedef struct S801C0CC0 {
    u8 p0[0xB0];
    u32 fB0;
    u8 pB4[0x100];
    s32 f1B4;
    u8 p1B8[0x28];
    s32 f1E0;
    u8 p1E4[0x38];
    struct T_fn_801C0CC0_table *f21C;
    u8 p220[0x18];
    struct S801A67E0_f238 *f238;
    u8 p23C[0x1BC];
    s32 f3F8;
} S801C0CC0;
/* S801C1A50: first parameter of SlgUnit_LoadWreckModel */
#define S801C1A50_MEMBERS \
    u8 p0[0x21C]; \
    s32 f21C;
typedef struct S801C1A50 { S801C1A50_MEMBERS } S801C1A50;
#include "cls/GnuMdlInfo.h"
/* Str803C4630: this unit's string pool */
typedef struct Str803C4630 { char f0[0xD]; char fD[0x33]; } Str803C4630;
struct Quat {
    s32 v[4];
};
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8044AF00 T_lbl_8044AF00;
typedef struct GnuMdlInfo_f20 GnuMdlInfo_f20;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;

typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct S801C1BB8_f468_f50 S801C1BB8_f468_f50;
typedef struct S801C1BB8_f468_f50_f2C S801C1BB8_f468_f50_f2C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct Entry801BE824 { s32 f0; s32 f4; s32 f8; s32 fC; } Entry801BE824;
/* UnitRec801BE824: one of the three 0x24-byte records inside a unit's data (fn_801C1198) */
typedef struct UnitRec801BE824 { u8 p0[0x20]; f32 f20; } UnitRec801BE824;
/* UnitData801BE824: a unit's 0x17C-byte data record (gSlgWork->f50->f20[index], SlgUnit_GetTeamData) */
typedef struct UnitData801BE824 {
    s32 f0;
    UnitRec801BE824 f4[3];
    u8 p70[0x10];
    f32 f80;
    f32 f84;
    u8 p88[0x8];
    f32 f90[4];
    u8 pA0[0xDC];
} UnitData801BE824;
typedef struct T_Actor_MotionRes_entry T_Actor_MotionRes_entry;
typedef struct T_Actor_MotionResSecond_entry T_Actor_MotionResSecond_entry;
typedef struct T_fn_801BE824_obj T_fn_801BE824_obj;
typedef struct T_fn_801BFC14_p T_fn_801BFC14_p;
typedef struct T_fn_801C01AC_arg0 T_fn_801C01AC_arg0;
typedef struct T_fn_801C03C4_arg0 T_fn_801C03C4_arg0;
typedef struct T_fn_801C04AC_p T_fn_801C04AC_p;
typedef struct T_fn_801C0774_arg0 T_fn_801C0774_arg0;
typedef struct T_fn_801C0774_p T_fn_801C0774_p;
typedef struct T_fn_801C0CC0_table T_fn_801C0CC0_table;
typedef struct T_fn_801C0CC0_entry T_fn_801C0CC0_entry;
typedef struct T_fn_801C1074_arg1 T_fn_801C1074_arg1;
typedef struct T_fn_801C173C_arg0 T_fn_801C173C_arg0;
typedef struct T_fn_801C1B48_arg0 T_fn_801C1B48_arg0;
typedef struct T_Body801C4808_b T_Body801C4808_b;
typedef struct T_801BE824_44 T_801BE824_44;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x10]; \
    struct T_fn_801C04AC_p *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8044AF00_MEMBERS \
    u8 p0[0x630]; \
    s32 f630; \
    u8 p634[0x4];
struct T_lbl_8044AF00 { T_lbl_8044AF00_MEMBERS };
#define GnuMdlInfo_f20_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct GnuMdlInfo_f20 { GnuMdlInfo_f20_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0xC]; \
    s32 f60; \
    struct T_lbl_8056FFBC_f64 *f64; \
    void *f68; \
    u8 p6C[0x1BC]; \
    struct SlgUnit *f228[1]; /* the unit list, f3B4 entries */ \
    u8 p22C[0x188]; \
    u32 f3B4; \
    u8 p3B8[0x988]; \
    s32 fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };

#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define S801C1BB8_f468_f50_MEMBERS \
    u8 p0[0x2C]; \
    struct S801C1BB8_f468_f50_f2C *f2C;
struct S801C1BB8_f468_f50 { S801C1BB8_f468_f50_MEMBERS };
#define S801C1BB8_f468_f50_f2C_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct S801C1BB8_f468_f50_f2C { S801C1BB8_f468_f50_f2C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct UnitData801BE824 *f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x6C]; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    u8 pAC[0x128]; \
    s32 f1D4; \
    u8 p1D8[0x4]; \
    s32 f1DC; \
    u8 p1E0[0x44]; \
    struct Entry801BE824 f224[1]; /* per-unit {f0, f4, f8} rows indexed by fn_801C0B18 (count unknown) */
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_Actor_MotionRes_entry_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_Actor_MotionRes_entry { T_Actor_MotionRes_entry_MEMBERS };
#define T_Actor_MotionResSecond_entry_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_Actor_MotionResSecond_entry { T_Actor_MotionResSecond_entry_MEMBERS };
#define T_fn_801BE824_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801BE824_obj { T_fn_801BE824_obj_MEMBERS };
#define T_fn_801BFC14_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801BFC14_p { T_fn_801BFC14_p_MEMBERS };
typedef struct T_fn_801C01AC_arg0 {
    u8 p0[0xB4];
    s32 fB4;
    u8 pB8[0x228];
    u8 f2E0[0x70];
    s32 f350;
    u8 p354[0x100];
    s32 f454;
} T_fn_801C01AC_arg0;
#define T_fn_801C03C4_arg0_MEMBERS \
    u8 p0[0x454]; \
    s32 f454;
struct T_fn_801C03C4_arg0 { T_fn_801C03C4_arg0_MEMBERS };
#define T_fn_801C04AC_p_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u32 f4C;
struct T_fn_801C04AC_p { T_fn_801C04AC_p_MEMBERS };
#define T_fn_801C0774_arg0_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x2]; \
    s16 f72; \
    s16 f74; \
    u8 p76[0x1E]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x330]; \
    f32 f3D8; \
    f32 f3DC; \
    u8 p3E0[0x84]; \
    void *f464;
struct T_fn_801C0774_arg0 { T_fn_801C0774_arg0_MEMBERS };
#define T_fn_801C0774_p_MEMBERS \
    u8 p0[0x72]; \
    s16 f72; \
    s16 f74;
struct T_fn_801C0774_p { T_fn_801C0774_p_MEMBERS };
#define T_fn_801C0CC0_table_MEMBERS \
    u8 p0[0x18]; \
    struct GnuMdlInfo_f18 *f18; \
    u8 *f1C;
struct T_fn_801C0CC0_table { T_fn_801C0CC0_table_MEMBERS };
#define T_fn_801C0CC0_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_801C0CC0_entry { T_fn_801C0CC0_entry_MEMBERS };
typedef struct T_fn_801C1074_arg1 {
    u8 p0[0xBC];
    u8 fBC[0x1A8];
    f32 f264;
    u8 p268[0x1EC];
    u32 f454;
} T_fn_801C1074_arg1;
#define T_fn_801C173C_arg0_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x24]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct S801A67E0_f238 *f238;
struct T_fn_801C173C_arg0 { T_fn_801C173C_arg0_MEMBERS };
#define T_fn_801C1B48_arg0_MEMBERS \
    u8 p0[0x184]; \
    void *f184;
struct T_fn_801C1B48_arg0 { T_fn_801C1B48_arg0_MEMBERS };
#define T_Body801C4808_b_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct T_Body801C4808_b { T_Body801C4808_b_MEMBERS };
#define T_801BE824_44_MEMBERS \
    u8 p0[0x354]; \
    s32 f354; \
    u8 p358[0x188]; \
    s32 f4E0;
struct T_801BE824_44 { T_801BE824_44_MEMBERS };

typedef const void *Arg801A64EC;

typedef void Ret801C8D28;
typedef void Ret801C3E70;

typedef void Ret801C548C;
typedef const void *Arg801C548C;

void fn_801C319C(void *);
void fn_801C4808(void *);
void SlgUnitSys_SetActive(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern T_lbl_8056FF68 *gSlgFlag;
 if (!lbl_8056FF6C) gSlgFlag->w[slot]=0;
}

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

void *IzMalloc(s32, s32);
M2C_UNK IzMemCopy(s32, s32, s32);

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

S801A67E0 *SlgUnits_FindById(void *, s32);
void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

s32 fn_801CC724(s32);

M2C_UNK SlgUnit_CheckMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(SlgUnitTn2 *);

M2C_UNK SlgCollisionObj_RemoveFromAllCells(void *);

void *GnkTask_New(s32);

f32 IzItoF(s32);

static inline BOOL Actor_IsOne(SlgUnitTn2 *p) { s32 fn_801C113C(SlgUnitTn2 *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgUnitTn2 *p) { s32 fn_801C113C(SlgUnitTn2 *); return fn_801C113C(p)==0; }

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_MotionRes(SlgUnitTn2 *p, s32 id) {
    T_fn_801C0CC0_table *table;
    T_Actor_MotionRes_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = (T_fn_801C0CC0_table *)(p->f21C);
        if (index >= table->f18->f8) entry = (T_Actor_MotionRes_entry *)NULL;
        else entry = (T_Actor_MotionRes_entry *)(table->f1C + index * 12);
        if (entry) {
            if (entry->f8 == 0) result = NULL;
            else result = entry->f0;
        } else result = NULL;
    }
    return result;
}
static inline void *Actor_MotionResSecond(SlgUnitTn2 *p, s32 id) {
    void *result; T_Actor_MotionResSecond_entry *entry; T_fn_801C0CC0_table *table;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = (T_fn_801C0CC0_table *)(p->f21C);
        if (index >= table->f18->f8) entry = (T_Actor_MotionResSecond_entry *)NULL;
        else entry = (T_Actor_MotionResSecond_entry *)(table->f1C + index * 12);
        if (entry) {
            if (entry->f8 <= 1) result = NULL;
            else result = entry->f0 + 0x28;
        } else result = NULL;
    }
    return result;
}

M2C_UNK HyObject_SetFrame(void *, f32);
M2C_UNK HyObject_SetMorphFrame(void *, f32);
M2C_UNK HyObject_SetBlendWeight(void *, f32);

UnitData801BE824 *SlgUnit_GetTeamData(SlgUnitTn2 *);

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);
M2C_UNK fn_801BF154(SlgUnit *);
void SlgUnit_ReleaseAreaMoveRes(void *);

M2C_UNK fn_801BFED8(S801A67E0 *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 SlgGetCharCategory(s32); return SlgGetCharCategory(arg0) == 3; }

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

M2C_UNK fn_801B43D8(void *, s32);

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline V4Words V4_Sub(const struct V4 *a, const void *b) { return ((V4Words (*)(const void *, const void *))IzVec_Sub)(a, b); }
 static inline f32 AngleToDeg801BEDF0(s32 a) { return 0.00549316406f * IzItoF(a); }
static inline s32 WrapAngle801BEDF0(s32 v) {
    s32 lo = v & 0xFFFF;
    s32 a = (v >= 0) ? lo : (s32)(lo | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

s32 SlgGetBattleIndex(void *);

M2C_UNK SlgCollision_RemoveObject(s32, u8 *, s32);

Ret801C8D28 SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Identity(s32);

void SlgUnit_Vibrate(S801C19C8 *,s32);
void SlgUnit_SaveTurnStartPos(void *);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

typedef void ActorDeltaReturn;

static inline void ActorUpdate22(Obj80406E20V *p) { p->m801BF250(); } 
static inline void ActorUpdate23(Obj80406E20V *p) { p->m801BFB38(); } 

static inline s16 RoundUpToMultiple(s16 value, s16 unit) {
    s16 rem = value % unit;

    return value + (unit - (rem != 0 ? rem : unit));
}

struct ClipObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
};

M2C_UNK SlgCollision_AddObject(s32, void *, s32, s32);
M2C_UNK SlgGrid_UpdateCollisionObj(void *, void *, s32, s32, s32);
s32 SlgMapSys_GetFieldGrid(void *, s32);

s32 IzFtoI(f32);

M2C_UNK SlgUnit_StopVibration(s32);

static inline struct T_fn_801C04AC_p *GetUnk9C(void) {
    extern T_lbl_8056FF88 *gSlgMain;

    return gSlgMain != NULL ? gSlgMain->f9C : 0;
}

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

void *SlgUnits_FindByCharId(void *, s32, s32);

s32 SlgGetCharCategory(s32);

#include "cls/Variant.h"

s32 SlgPadSys_IsStickInput(void);

extern s32 gSlgVibration;

M2C_UNK SlgVibration_Stop(void *);

typedef struct T_fn_801C04AC_created {
    u8 p0[0x14];
    u8 f14;
} T_fn_801C04AC_created;
void fn_801C04AC(SlgUnitTn2 *arg0, s32 arg1, s32 arg2);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

void fn_801BD2D4(void *);

s32 GnuValue_GetInt(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

void fn_801B8538(s32);
void fn_801B7C8C(s32);

void fn_8019F588(s32 arg0, s32 arg1);

void SlgFade_Start(s32 arg0, s32 arg1, f32 farg0);

extern const char lbl_803C2BB0[];
M2C_UNK SlgSound_Release(s32 arg0);

void fn_801A23DC(s32 arg0,s32 arg1);

void fn_801A24E0(s32 arg0,s32 arg1);

void SlgVibration_Request(void *arg0, s32 arg1, f32 farg0);

Ret801C3E70 fn_801C3E70(void *);

M2C_UNK GnkErrorf(char *, ...);

f32 IzFRand(f32);

s32 fn_801699B4(s32);

#pragma push

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void SlgUnit_DeleteAbkByOwner(void *arg0, void *arg1);

void * SlgUnitStatusGauge_ctor(void *arg0, void *arg1);

void SlgUnitStatusGauge_SetHpDelta(void *arg0, s32 arg1, s32 arg2);

void SlgUnitStatusGauge_SetSpiritDelta(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SlgMyTurnNc_ReleaseResource(void *);

s32 fn_80007BA4(s32);

void fn_801BD9C4(void *arg0);

#pragma push

void fn_801BE824(SlgUnitTn2 *arg0, s32 arg1) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    void fn_8019F588(s32, s32);
    void SlgFade_Start(s32, s32, f32);
    void fn_801C04AC(SlgUnitTn2 *, s32, s32);
    s32 fn_801C128C(SlgUnitTn2 *);
    M2C_UNK fn_801C6614(void *);
    extern s32 lbl_805738F8;
    
    extern T_lbl_8044AF00 lbl_8044AF00;
    Variant v;
    T_fn_801BE824_obj *obj;
    s32 result;
    s32 count;
    s16 temp;

    if ((arg0->fAC & 0x20) && !(arg0->fAC & 0x100)) {
        SlgFade_Start(lbl_805738F8, 1, 0.0f);
        return;
    }
    ScrReadFlag(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = (T_fn_801BE824_obj *)v.obj;
        if (obj) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (!count) IzFree(obj, 0);
        }
    }
    if (result == 0 || result == 2) {
        if (arg0->f84 != 0) {
            count = arg0->f98;
            if (count >= 0) {
                fn_8019F588(((s32)arg0->f8C), -count);
            }
        }
        fn_801BF154((SlgUnit *)(arg0));
        temp = arg0->f78;
        arg0->f7A = temp;
        arg0->f7C = temp;
        fn_801C04AC(arg0, 0, 0);
    }
    if (arg1 == 0 && fn_801C128C(arg0) != 0) {
        lbl_8044AF00.f630 = 0;
        fn_801C6614(arg0);
    }
}

s32 fn_801BEBE8(S801A67E0 *);
void fn_801BE980(S801A67E0 *arg0) {
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
GnuMdlInfo_f18 *header; GnuMdlInfo *table; GnuMdlInfo_f20 *data; Obj803DFE00V *p; void *value; s32 id;
p=(Obj80406E20V *)arg0->f460;
if(p) { p->f4&=~1; SlgMyTurnNc_ReleaseResource(arg0->f460); }
p=(Obj80406E20V *)arg0->f468;
if(p) { p->m800074F8(); arg0->f468=0; }
SlgUnit_DeleteAbk(arg0,0x27D8);
SlgUnit_DeleteAbk(arg0,0x29CC);
SlgUnit_CheckMdlNumber((s32)arg0,2,0,-1);
table=(GnuMdlInfo *)arg0->f21C; data=(GnuMdlInfo_f20 *)table->f20;
if(!((void *)data) || !(header=table->f18) || header->fC<=2) value=0;
else value=data->f8;
if(value) SlgUnit_DeleteAbkByOwner(arg0,value);
GnuMdlInfo_DetachGro3(arg0->f21C,2);
GnuMdlInfo_DetachData(arg0->f21C,2);
p=(Obj80406E20V *)arg0->f224;
if(p) { delete p; arg0->f224=0; }
p=(Obj80406E20V *)arg0->f228;
if(p) { delete p; arg0->f228=0; }
p=(Obj80406E20V *)arg0->f230;
if(p) { delete (DelObj4*)p; arg0->f230=0; }
p=(Obj80406E20V *)arg0->f234;
if(p) { delete (DelObj4*)p; arg0->f234=0; }
SlgUnit_ReleaseAreaMoveRes(arg0); fn_801BD2D4(arg0);
p=(Obj80406E20V *)arg0->f4BC;
if(p) { p->m800074F8(); arg0->f4BC=0; }
SlgSound_Release(GetUnk9C()->f4C);
fn_801BFED8(arg0,0); SlgUnit_SaveTurnStartPos(arg0);
arg0->f398=0;
if(!(arg0->fAC&0x10)) { arg0->f98=fn_801BEBE8(arg0); arg0->fA0=0; }
id=arg0->f90;
if(lbl_8056FF6C==0) gSlgFlag->f20=id;
((Obj80406E20V*)arg0)->m8019A3D0(9);
}

#pragma pop

s32 fn_801BEBE8(S801A67E0 *arg0) {
    s32 fn_80169618(s32, s32);
    s32 fn_801C0C48(S801A67E0 *);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 offset;
    s32 base;
    s32 total;
    T_lbl_8056FFBC_f50 *cfg;
    s16 width;
    s16 rem;
    s32 pad;

    offset = arg0->f8A + fn_80169618(((s32)gSlgWork->f50), arg0->f94);
    base = arg0->f84;
    total = fn_801C0C48(arg0) + (base + offset);
    cfg = gSlgWork->f50;
    total = cfg->f1D4 - total;
    width = arg0->f7E;
    rem = arg0->f7C % width;
    pad = rem != 0 ? rem : width;
    return (total + arg0->fA0) - (s16) ((s16) (arg0->f7C + (width - pad)) / width) / cfg->f1DC;
}

s32 fn_801BECA8(S801BECA8 *arg0) {
    extern s32 SlgGetBattleIndex(void *);
    extern T_lbl_8056FFBC *gSlgWork;

    if (arg0->f84 <= 0
        || (arg0->fAC & 0x200)
        || (arg0->fAC & 8)) {
        return 0;
    }
    if (SlgGetBattleIndex(arg0->f34) == 0x15) {
        if ((arg0->f94 == 2
                && ((void *(*)(void *, s32, s32, void *)) SlgUnits_FindByCharId)(&gSlgWork->f64, 0xC352, 0, gSlgWork) == 0)
            || (arg0->f94 == 3
                && ((void *(*)(void *, s32, s32, void *)) SlgUnits_FindByCharId)(&gSlgWork->f64, 0xC353, 0, gSlgWork) == 0)
            || (arg0->f94 == 4
                && ((void *(*)(void *, s32, s32, void *)) SlgUnits_FindByCharId)(&gSlgWork->f64, 0xC354, 0, gSlgWork) == 0)
            || (arg0->f94 == 5
                && ((void *(*)(void *, s32, s32, void *)) SlgUnits_FindByCharId)(&gSlgWork->f64, 0xC355, 0, gSlgWork) == 0)
            || (arg0->f94 == 6
                && ((void *(*)(void *, s32, s32, void *)) SlgUnits_FindByCharId)(&gSlgWork->f64, 0xC356, 0, gSlgWork) == 0)) {
            return 0;
        }
    }
    return 1;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

s16 fn_801BEDF0(SlgUnitTn2 *arg0,V4 *arg1) {
    UnitData801BE824 *SlgUnit_GetTeamData(SlgUnitTn2 *);
    UnitRec801BE824 *fn_801C1198(SlgUnitTn2 *);
    f32 IzVec2_Length(f32, f32);
    f32 IzFAbs(f32);
    M2C_UNK IzVec_Normalize(struct Quat *, struct Quat *);
    f32 IzVec_Dot(f32 *, void *);
    f64 acos(f64);
    f32 IzItoF(s32);
    s32 IzFtoI(f32);
    
    f32 angle;

    switch (SlgUnit_GetTeamData(arg0)->f0) {
    case 0:
        angle = IzVec2_Length(arg1->x - arg0->fCC, arg1->z - arg0->fD4);
        break;
    case 1:
    case 2: {
        struct V4 a, b, t1, t2;
        f32 *m;
        UnitData801BE824 *p;
        f32 d;
        f32 x;
        s32 ang;
        m = SlgUnit_GetTeamData(arg0)->f90;
        *(V4Words *)&t1 = V4_Sub(arg1, m);
        a.x = t1.x; a.y = t1.y; a.z = t1.z; a.w = t1.w;
        *(V4Words *)&t2 = V4_Sub((struct V4 *)&arg0->fCC, m);
        b.x = t2.x; b.y = t2.y; b.z = t2.z; b.w = t2.w;
        p = SlgUnit_GetTeamData(arg0);
        if (IzFAbs(p->f80) > 0.00100000005f) {
            a.x = 0.0f;
            x = arg1->x;
            b.x = 0.0f;
            d = x - arg0->fCC;
        } else if (IzFAbs(p->f84) > 0.00100000005f) {
            a.y = 0.0f;
            x = arg1->y;
            b.y = 0.0f;
            d = x - arg0->fD0;
        } else {
            a.z = 0.0f;
            x = arg1->z;
            b.z = 0.0f;
            d = x - arg0->fD4;
        }
        IzVec_Normalize((struct Quat *)&a, (struct Quat *)&a);
        IzVec_Normalize((struct Quat *)&b, (struct Quat *)&b);
        ang = (s32)(10430.3779f * (f32)acos(IzVec_Dot((f32 *)&a, &b)));
        ang = (WrapAngle801BEDF0(ang) >= 0) ? WrapAngle801BEDF0(ang) : -WrapAngle801BEDF0(ang);
        angle = IzVec2_Length(6.28318548f * fn_801C1198(arg0)->f20 * AngleToDeg801BEDF0(ang) / 360.0f, d);
        break;
    }
    }
    return IzFtoI(angle / arg0->f3D0);
}
#pragma pop

s32 fn_801BF10C(S801BF10C *arg0) {
    s16 fn_801BEDF0(SlgUnitTn2 *arg0, V4 *arg1);
    return ((s16 (*)(void))fn_801BEDF0)() < arg0->f7A;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

M2C_UNK fn_801BF154(SlgUnit *arg0) {
s32 SlgGetCharCategory(s32);
s32 fn_80169784(s32,s32);
s16 fn_801697F4(s32,s32);
s16 fn_80169864(s32,s32);
s16 fn_801698D4(s32,s32);
s16 fn_80169944(s32,s32);
void fn_801B8538(s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
s32 stage;
u32 flag;
    SlgUnit *obj = arg0;
stage=((s32)gSlgWork->f50);
flag=SlgGetCharCategory(obj->f94)==0;
if(flag && !(((u32)arg0->f54)&0x100) &&
(obj->f94!=7 || gSlgFlag->f0!=10)) {
obj->f6C=fn_801697F4(stage,obj->f94);
obj->f70=fn_801698D4(stage,obj->f94);
obj->f72=fn_80169864(stage,obj->f94);
obj->f76=fn_80169944(stage,obj->f94);
obj->f78=obj->f7E*fn_80169784(stage,obj->f94);
}
ActorUpdate22((Obj80406E20V *)arg0);
fn_801B8538((s32)arg0);
ActorUpdate23((Obj80406E20V *)arg0);
}
#pragma opt_common_subs reset
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801BF250(SlgUnitTn2 *arg0) {
    SlgUnitTn2 *arg0_t = (SlgUnitTn2 *)arg0;
    SlgUnitTn2 *arg0T = arg0;
    SlgUnitTn2 *q = arg0;
    SlgUnitTn2 *p = arg0;
    M2C_UNK SlgUnit_RemapResId(void *, s32);
    
    S801A67E0_f238 *obj;
    S8019F284 *e;
    void *res;
    s32 st;
    s32 t, v;
    s32 f0, f1, f2, f3, f4;
    u32 bits;
    Obj80406E20V *self = (Obj80406E20V *)arg0;

    obj = arg0->f238_p;
    st = arg0->f3B4;
    bits = obj->f40;

    switch (st) {
    case 0:
        arg0->f3B8 = 0;
        f0 = bits & 1;
        f1 = bits & 2;
        arg0->f3A0 = obj->f2F0;
        f2 = bits & 4;
        f3 = bits & 8;
        f4 = bits & 0x10;
        arg0->f3A4 = obj->f2F4;
        bits = bits & 0x20;
        arg0->f3A8 = obj->f2F8;
        arg0->f3AC = obj->f2FC;
        arg0->f398 = (s32)(Actor_MotionRes(arg0,0x29));
        arg0->f39C = (s32)(Actor_MotionRes(arg0,0x28));
        arg0->f3B0 = arg0->f238_p->f4C & 0xF;
        arg0->f8C->f4E8 = (struct Quat *)arg0->f238_p->f98;
        break;
    case 3:
        if (self->m801A86D4(1,1,0) != 0) {
            arg0->f3B8 = 2;
        } else if (self->m801A82DC(1,1,0) != 0) {
            arg0->f3B8 = 3;
        } else if (self->m801A8AB8(1,1,0) != 0) {
            arg0->f3B8 = 2;
        } else {
            arg0->f3B8 = 1;
        }
        if (arg0->f3B8 == 2) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            arg0->f3A0 = 0.0f;
            arg0->f3A4 = 150.0f;
            arg0->f3A8 = -1.0f;
            arg0->f3AC = -1.0f;
            arg0->f398 = (s32)(SlgUnit_GetTeamData(arg0)->f0 != 2 ? Actor_MotionRes(arg0,0x2F) : Actor_MotionResSecond(arg0,0x2F));
            arg0->f39C = (s32)(Actor_MotionRes(arg0,0x2E));
            arg0->f3B0 = (arg0->f238_p->f4C >> 8) & 0xF;
            arg0->f8C->f4E8 = 0;
        } else if (arg0->f3B8 == 3) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            arg0->f3A0 = 0.0f;
            arg0->f3A4 = 100000.0f;
            arg0->f3A8 = -1.0f;
            arg0->f3AC = -1.0f;
            res = Actor_MotionResSecond(arg0,0x2C);
            arg0->f398 = (s32)(res);
            arg0->f39C = 0;
            arg0->f3B0 = 4;
            arg0->f8C->f4E8 = 0;
        } else {
            f0 = bits & 0x40; f1 = bits & 0x80; f2 = bits & 0x100;
            f3 = bits & 0x200; f4 = bits & 0x400; bits = bits & 0x800;
            arg0->f3A0 = obj->f300;
            arg0->f3A4 = obj->f304;
            arg0->f3A8 = obj->f308;
            arg0->f3AC = obj->f30C;
            arg0->f398 = (s32)(Actor_MotionRes(arg0,0x2C));
            arg0->f39C = (s32)(Actor_MotionRes(arg0,0x2B));
            arg0->f3B0 = (arg0->f238_p->f4C >> 4) & 0xF;
            arg0->f8C->f4E8 = (struct Quat *)arg0->f238_p->f188;
        }
        break;
    case 2:
        arg0->f3B8 = 4;
        f0 = 0; f1 = 1; f2 = 0; f3 = 0; f4 = 0; bits = 0;
        arg0->f3A0 = obj->f310;
        arg0->f3A4 = obj->f314;
        arg0->f3A8 = obj->f318;
        arg0->f3AC = obj->f31C;
        arg0->f398 = (s32)(Actor_MotionRes(arg0,0x31));
        arg0->f39C = (s32)(Actor_MotionRes(arg0,0x30));
        arg0->f3B0 = (arg0->f238_p->f4C >> 0x10) & 0xF;
        arg0->f8C->f4E8 = 0;
        break;
    case 1:
        f0 = 1; f1 = 0; f2 = 1; f3 = 0; f4 = 0; bits = 0;
        arg0->f3B8 = 5;
        arg0->f398 = 0;
        arg0->f39C = 0;
        arg0->f3B0 = (arg0->f238_p->f4C >> 0x14) & 0xF;
        arg0->f8C->f4E8 = 0;
        break;
    }

    if (f0 != 0) arg0->fA4 |= 0x20000000;
    else arg0->fA4 &= 0xDFFFFFFF;
    if (f1 != 0) arg0->fA4 |= 0x40000000;
    else arg0->fA4 &= 0xBFFFFFFF;
    if (f2 != 0) arg0->fA4 |= 0x80000000;
    else arg0->fA4 &= 0x7FFFFFFF;
    if (f3 != 0) arg0->fA4 |= 0x10000000;
    else arg0->fA4 &= 0xEFFFFFFF;
    if (f4 != 0) arg0->fA4 |= 0x08000000;
    else arg0->fA4 &= 0xF7FFFFFF;
    if (bits != 0) arg0->fA4 |= 0x04000000;
    else arg0->fA4 &= 0xFBFFFFFF;

    if (((u32)arg0->fAC) & 4) {
        v = arg0->f3B0;
        if (v & 2) arg0->f3B0 = (v & ~2) | 4;
        else if (v & 4) arg0->f3B0 = (v & ~4) | 2;
    }
    e=arg0->f8C;
    volatile SlgUnitTn2 *varg0 = arg0;
    if(e->f4==arg0)
        varg0->f8C->f4E4=arg0->f238_p->f70[arg0->f3B8]; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
}
#pragma opt_common_subs reset

typedef struct V_fn_801BFB38_arg0 {
    u8 p0[0x78];
    s16 f78;
    s16 f7A;
    u8 p7C[0x2];
    s16 f7E;
    u8 p80[0x1B8];
    S801A67E0_f238 *f238;
    u8 p23C[0x190];
    f32 f3CC;
    f32 f3D0;
} V_fn_801BFB38_arg0;
void fn_801BFB38(SlgUnitTn2 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 SlgGetCharCategory(s32);
    s32 fn_801699D8(s32, s32);
    f32 IzItoF(s32);
    s32 fn_801C113C(SlgUnitTn2 *);
    s32 fn_801A64EC(Arg801A64EC, s32);
    f32 GnuValue_GetFloat(s32);
    s32 check;
    f32 speed;
    V_fn_801BFB38_arg0 *obj = (V_fn_801BFB38_arg0 *)arg0;

    check = SlgGetCharCategory(arg0->f94) == 0;
    if (check) {
        speed = IzItoF(obj->f7E * fn_801699D8(((s32)gSlgWork->f50), arg0->f94));
    } else {
        speed = IzItoF(obj->f78);
    }
    check = fn_801C113C(arg0) == 0;
    obj->f3D0 = obj->f238->f78C / speed;
    obj->f3CC = GnuValue_GetFloat(fn_801A64EC(arg0, check == 0)) + obj->f3D0 * (f32) obj->f7A;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801BFC14(SlgUnitTn2 *arg0) {
    s32 fn_801C113C(SlgUnitTn2 *);
    s32 SlgPadSys_IsStickInput(void);
    s32 fn_801C128C(SlgUnitTn2 *);
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
    s32 IzCollCapsuleCapsule(void *, void *);
    s32 IzCollBoxCapsule(void *, void *);
    void fn_801B7C8C(s32);
    void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    SlgUnitTn2 *self;
    T_fn_801BFC14_p *p;
    S8019F284 *obj;
    u32 count;
    s32 state;
    BOOL is0;

    self = arg0;
    state = self->f3B4;
    if ((u32) (state - 2) <= 1 || state == 0) {
        ((Obj80406E20V *) self)->m801B7410();
    }
    if (fn_801C128C(self)) {
        p = (T_fn_801BFC14_p *)(self->f400);
        if (p != NULL) {
            p->f4 |= 0x08000000;
        }
    } else {
        if (SlgPadSys_IsStickInput() == 0) {
            goto after_v27;
        }
        if (((Obj80406E20V *) self)->m801A789C() == 0) {
            goto after_v27;
        }
        SlgUnit_RequestState(self, 7, 0, 0, 1, 0.0f);
        return;
    after_v27:
        if (((Obj80406E20V *) self)->m801A7C78() == 0) {
            SlgUnit_RequestState(self, 6, 0, 0, 1, 0.0f);
            return;
        }
        switch (self->f3B4) {
        case 0:
        case 2:
        case 3:
            fn_801B7C8C((s32)arg0);
            count = gSlgWork->fD40;
            if (count != 0) {
                SlgUnit_RequestState(self, 9, 0, count, 1, 0.0f);
                return;
            }
            break;
        case 1:
            obj = self->f8C;
            if (obj->f2F20 != 0) {
                is0 = fn_801C113C(self) == 0;
                if (is0) {
                    SlgUnit **list;
                    u32 k;
                    SlgUnit *f;
                    list = gSlgWork->f228;
                    count = gSlgWork->f3B4;
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
                        if (((Obj80406E20V *) self)->m801A7E28(f) != 0) {
                            SlgUnit_UpdateTransform(f);
                            if (IzCollCapsuleCapsule(self->f8C->f2F24, &f->f278) != 0) {
                                obj = self->f8C;
                                SlgUnit_RequestState(self, 9, obj->f2F10, obj->f2F14, 1, 0.0f);
                                return;
                            }
                        }
                    }
                } else {
                    f32 (*q)[4];
                    u32 k;
                    SlgUnit **list;
                    SlgUnit *f;
                    list = gSlgWork->f228;
                    count = gSlgWork->f3B4;
                    obj = self->f8C;
                    q = obj->f2F64;
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
                        if (((Obj80406E20V *) self)->m801A7E28(f) != 0) {
                            SlgUnit_UpdateTransform(f);
                            if (IzCollBoxCapsule(q, &f->f278) != 0) {
                                obj = self->f8C;
                                SlgUnit_RequestState(self, 9, obj->f2F10, obj->f2F14, 1, 0.0f);
                                return;
                            }
                        }
                    }
                }
            }
            break;
        }
        SlgUnit_RequestState(self, 6, 0, 0, 1, 0.0f);
    }
}
#pragma opt_propagation reset

#pragma push
M2C_UNK fn_801BFED8(S801A67E0 *arg0, s32 arg1) {
    Obj80406E20V *self;
    s16 unit;
    s16 limit;

    self = (Obj80406E20V *) arg0;
    unit = self->f7E;
    limit = RoundUpToMultiple(self->f7C, unit);
    if (arg1 >= limit) {
        self->f7A = 0;
    } else {
        self->f7A = RoundUpToMultiple(limit - arg1, unit);
    }
    self->f7C = self->f7A;
    self->m8019A3D0(0x54);
}
#pragma pop

s32 fn_801BFF68(Obj80406E20V *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 flags;
    SlgUnitYubirobo *obj = (SlgUnitYubirobo *)arg0;

    if (gSlgWork->f60 == 0) {
        return 0;
    }
    flags = obj->f54;
    if (!(flags & 0x10000)) {
        return 0;
    }
    if ((obj->fAC & 1) && !(flags & 0x1000)) {
        return 0;
    }
    if (arg1 != 0 && arg0->m801C03C4() == 0) {
        return 0;
    }
    return 1;
}

void SlgUnit_EnableCollision(SlgUnitChar10007 *arg0) {
 extern T_lbl_8056FF88 *gSlgMain;
 s32 ready;
 void *other;
 void *mgr;
 Obj80406E20V *obj = (Obj80406E20V *)arg0;
 if(!(arg0->fB4&1)) {
 ready=SlgCollision_AddObject(gSlgWork->f60,&arg0->f2E0,0,arg0->f454);
 if(ready) arg0->fB4|=1;
 } else ready=1;
 mgr=gSlgMain?gSlgMain->f80:0;
 if(mgr) {
 other=(void*)SlgMapSys_GetFieldGrid(mgr,arg0->f454);
 if(other) {
 if(ready) {
 if(!Actor_IsOne((SlgUnitTn2 *)arg0)||!Actor_IsType3(arg0->f94)||(arg0->fA4&0x300000)) {
 if(!(arg0->fB4&0x20)) {
 if(obj->m800F02F4()) {
 s32 result=SlgGrid_UpdateCollisionObj(other,&arg0->f2E0,1,0,0);
 arg0->f350=(s32)other;
 if(result) arg0->fB4|=0x20;
 }
 } else if(!obj->m800F02F4()) {
 SlgCollisionObj_RemoveFromAllCells(&arg0->f2E0);
 arg0->f350=0;
 arg0->fB4&=~0x20;
 }
 }
 } else if(arg0->fB4&0x20) {
 SlgCollisionObj_RemoveFromAllCells(&arg0->f2E0);
 arg0->f350=0;
 arg0->fB4&=~0x20;
 }
 }
 }
}

void SlgUnit_DisableCollision(T_fn_801C01AC_arg0 *arg0) {
    M2C_UNK SlgCollision_RemoveObject(s32, u8 *, s32);
    M2C_UNK SlgCollisionObj_RemoveFromAllCells(void *);
    s32 SlgMapSys_GetFieldGrid(void *, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    void *p;

    if (arg0->fB4 & 1) {
        SlgCollision_RemoveObject(gSlgWork->f60, arg0->f2E0, 0);
        arg0->fB4 = arg0->fB4 & 0xFFFFFFFE;
    }
    if (arg0->fB4 & 0x20) {
        p = gSlgMain != NULL ? gSlgMain->f80 : NULL;
        if (p != NULL && SlgMapSys_GetFieldGrid(p, arg0->f454) != 0) {
            SlgCollisionObj_RemoveFromAllCells((char *)&arg0->f2E0);
            arg0->f350 = 0;
            arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
        }
    }
}

void fn_801C0258(SlgUnitTn2 *arg0) {
    s32 fn_801C113C(SlgUnitTn2 *);
    void fn_801BD9C4(void *);
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    s32 check;

    switch (arg0->f3B4) {
    case 0:
        IzMemCopy((s32)arg0->f8C->f4EC, (s32)arg0->f238_p->f98, sizeof(arg0->f8C->f4EC));
        break;
    case 3:
        IzMemCopy((s32)arg0->f8C->f4EC, (s32)arg0->f238_p->f188, sizeof(arg0->f8C->f4EC));
        break;
    case 1:
        check = fn_801C113C(arg0) == 0;
        if (check) {
            fn_801BD9C4(arg0);
        }
        break;
    }
}

f32 IzUtoF(u32);
typedef struct V_fn_801C02F0_self_unk1A8 {
    u8 p0[0x40];
    u32 f40;
} V_fn_801C02F0_self_unk1A8;
void fn_801C02F0(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0xB0];
        s32 unkB0;
        u8 pad1[0x1A8 - 0xB4];
        V_fn_801C02F0_self_unk1A8 *unk1A8;
        u8 pad2[0x1D4 - 0x1AC];
        f32 unk1D4;
        f32 unk1D8;
        u32 unk1DC;
    } Timer;
    
    Timer *self;

    self = (Timer *) arg0;
    if (self->unk1DC == self->unk1A8->f40) {
        if (arg1 == 0) {
            self->unk1D4 = 1.0f;
        } else {
            self->unk1D4 = 1.0f / IzUtoF(arg1);
        }
        self->unk1D8 = self->unk1D4;
        HyObject_SetBlendWeight(self->unk1A8, self->unk1D4);
        self->unkB0 |= 0x10000000;
    }
}

void SlgUnit_ResetMotionFrame(S801C0370 *arg0) {
    M2C_UNK HyObject_SetFrame(void *, f32);
    M2C_UNK HyObject_SetMorphFrame(void *, f32);

    arg0->f1C8 = 0.0f;
    HyObject_SetFrame(arg0->f1A8, 0.0f);
    arg0->f1D0 = 0.0f;
    HyObject_SetMorphFrame(arg0->f1A8, 0.0f);
    arg0->fB0 |= 0x80;
}

s32 fn_801C03C4(T_fn_801C03C4_arg0 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 var_r3;
    u32 a;
    u32 lo;

    if (((Obj80406E20V *) arg0)->m800F02F4() != 0) {
        return 1;
    }
    var_r3 = 0;
    s32 ia = gSlgFlag->f8 + 0xB0; s32 ib = arg0->f454 + 0xB0; a = gSlgFlag->uw[ia];
    lo = a & 0xF;
    a = (a >> 4) & 0xF;
    if (lo == (gSlgFlag->uw[ib] & 0xF) && a == ((gSlgFlag->uw[ib] >> 4) & 0xF)) {
        var_r3 = 1;
    }
    return var_r3;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

#pragma opt_propagation off

s32 fn_801C0458(SlgFreeCursorUnit *arg0, T_fn_801C03C4_arg0 *arg1) {
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 ia;
    s32 ib;
    s32 ret;
    u32 a;
    u32 b;
    u32 bf;
    u32 *tbl;
    ret = 0;
    ib = arg1->f454 + 0xB0;
    ia = ((s32)arg0->f454) + 0xB0;
    tbl = gSlgFlag->uw;
    b = tbl[ib];
    a = tbl[ia];
    bf = b & 0xF;
    if ((a & 0xF) == bf) {
        b = (b >> 4) & 0xF;
        if (((a >> 4) & 0xF) == b) ret = 1;
    }
    return ret;
}
#pragma opt_lifetimes reset

#pragma push

void fn_801C04AC(SlgUnitTn2 *arg0, s32 arg1, s32 arg2) {
T_fn_801C04AC_p *p;
T_fn_801C04AC_created *created;
 s32 zero;
  Ret801C548C fn_801C548C(Arg801C548C);
void *SlgUnit_AddAbk(void *,s32,s32,s32,s32);
void SlgUnitAbk_AttachToUnit(void *,s32,s32);
void fn_801B8538(s32);
void fn_801B7C8C(s32);
    Obj80406E20V *obj = (Obj80406E20V *)arg0;

if (arg0->f3B4==1) {
p=(T_fn_801C04AC_p *)(gSlgMain ? gSlgMain->f80:NULL);
if(p) p->f4C&=~4;
}
arg0->f3B4=arg1;
if(arg1==1) {
arg0->f8C->f2F14=0;
arg0->f8C->f2F58=0;
arg0->f8C->f2F10=0;
fn_801C548C(gSlgMain ? gSlgMain->f88:NULL);
}
if(arg1==3) {
if(!Actor_IsType3(arg0->f94)) {
zero=Actor_IsZero(arg0);
created=(T_fn_801C04AC_created *)(SlgUnit_AddAbk(arg0,gSlgWork->f64->f70,zero ? 12:13,0x27D8,0));
if(created) {
SlgUnitAbk_AttachToUnit(created,arg0->f90,-1);
((ClipObj*)(&created->f14))->v03(6,1);
}
}
if(arg2) {
p=gSlgMain ? gSlgMain->f9C:0;
SlgSound_Play(p->f48,9,0,1,-1,0.0f);
}
} else {
fn_801B43D8(arg0,0x258);
if(arg2) {
p=gSlgMain ? gSlgMain->f9C:0;
SlgSound_Play(p->f48,10,0,1,-1,0.0f);
}
}
obj->m801BF250();
fn_801B8538((s32)arg0);
obj->m801B7410();
fn_801B7C8C((s32)arg0);
obj->m8019A3D0(30);
}

#pragma pop
Ret801C548C fn_801C548C(Arg801C548C);
void fn_801C06D0(Obj80406E20V *arg0, s32 arg1) {
    extern T_lbl_8056FF88 *gSlgMain;
    SlgUnit *obj = (SlgUnit *)arg0;

    obj->f3B4 = arg1;
    if (arg1 == 1) {
        obj->f8C->f2F14 = 0;
        obj->f8C->f2F58 = 0;
        obj->f8C->f2F10 = 0;
        fn_801C548C(gSlgMain != NULL ? gSlgMain->f88 : NULL);
    }
    arg0->m801BF250();
    fn_801B8538((s32) arg0);
    arg0->m801B7410();
    fn_801B7C8C((s32) arg0);
}

M2C_UNK fn_801CC50C(void *,s32,s32 *);
ActorDeltaReturn SlgUnit_ApplyDamage(T_fn_801C0774_arg0 *actor) {
    T_lbl_8056FFBC_f50 *settings;
    void *list[99];
    s32 filter[8];
    s16 limit;
    s16 dy, next, first;
    T_fn_801C0774_arg0 *arg0 =actor;
    s16 dx, value, low;
    s32 flag;
    f32 f, scale;
    u32 kind, count, n;
    s16 cap;
    void **it;
    T_fn_801C0774_p *p;
    void *linked;
    settings = gSlgWork->f50;
    
    f64 floor(f32);
    s32 SlgGetCharCategory(s32);
    s32 fn_801CC724(s32);
    if (arg0->f3D8 < 0.0f) {
        flag=SlgGetCharCategory(arg0->f94) == 0;
        if (flag)
            scale = (arg0->fA4&4) ? settings->f9C : settings->f98;
        else
            scale = (arg0->fA4&4) ? settings->fA4 : settings->fA0;
        arg0->f3DC -= arg0->f3D8*scale;
    }
    f=arg0->f3D8;
    f=f<0.0f ? -(f32)floor(-f) : (f32)floor(f);
    dx=IzFtoI(f);
    first=arg0->f6E+dx;
    limit=arg0->f6C;
    low=first<limit?first:limit;
    value=low>-1?(s16)(first<limit?first:limit):-1;
    arg0->f6E=value;
    f=arg0->f3DC;
    arg0->f3D8=0.0f;
    f=f<0.0f ? -(f32)floor(-f) : (f32)floor(f);
    dy=IzFtoI(f);
    next=arg0->f74+dy;
    limit=arg0->f72;
    low=next<limit?next:limit;
    value=low>-1?(s16)(next<limit?next:limit):-1;
    arg0->f74=value;
    arg0->f3DC=0.0f;
    kind=fn_801CC724(arg0->f94);
    if(kind<=4 || (s32)kind==6) {
        filter[3]=kind;
        filter[0]=0; filter[1]=0; filter[2]=-1; filter[4]=-1; filter[5]=0; filter[6]=-1; filter[7]=4;
        count=fn_801CC50C(list,99,filter);
        it=list;
        for(n=0;n<count;n++) {
            p=(T_fn_801C0774_p *)(*it);
            if((void *)p!=arg0) {
                cap=p->f72;
                low=next<cap?next:cap;
                value=low>-1?(s16)(next<cap?next:cap):-1;
                p->f74=value;
            }
            it++;
        }
    }
    linked=arg0->f464;
    if(linked) {
        SlgUnitStatusGauge_SetHpDelta(linked,arg0->f6E,dx);
        SlgUnitStatusGauge_SetSpiritDelta(arg0->f464,arg0->f74,dy);
    }
}

void fn_801CC49C(void *, s32 *);
extern s32 lbl_8056FF6C;
void fn_801C0A04(S801C0A04 *arg0, s32 arg1) {
    SlgUnit *list[8];
    u32 count;
    SlgUnit **p;
    SlgUnitTn2 *actor;
    s32 team;
    u32 i;
    BOOL unset = SlgGetCharCategory(arg0->f94) == 0;
    if (unset) {
        actor = (SlgUnitTn2 *)(gSlgWork->f68);
        team = actor->f3B4;
        count = ((u32 (*)(void *, s32 *))fn_801CC49C)(list, 0);
        p = list;
        for (i = 0; i < count; p++, i++) {
            switch (arg1) {
            case 0:
                if (((u32)actor->f90) == (u32)(*p)->f90 && team == 2)
                    fn_801C04AC(actor, 0, 1);
                break;
            case 2:
                if (((u32)actor->f90) == (u32)(*p)->f90 && team == 3)
                    fn_801C04AC(actor, 0, 1);
                break;
            }
        }
        if (lbl_8056FF6C == 0) gSlgFlag->f18 = arg1;
        fn_801C3E70(gSlgMain != NULL ? gSlgMain->f88 : 0);
    }
}

s32 fn_801C0B18(const S801A67E0 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;

    if (isUnset(arg0->f94)) {
        return gSlgFlag->f18;
    }
    return 1;
}

s32 fn_801C0B58(S801A67E0 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 index;

    if (SlgGetBattleIndex(&arg0->f34) <= 2) {
        return 0;
    }
    if (isUnset(arg0->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return gSlgWork->f50->f224[index].f0;
}

s32 fn_801C0BD0(S801A67E0 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 index;

    if (SlgGetBattleIndex(&arg0->f34) <= 2) {
        return 0;
    }
    if (isUnset(arg0->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return gSlgWork->f50->f224[index].f4;
}
s32 fn_801C0C48(S801A67E0 *arg0);

s32 fn_801C0C48(S801A67E0 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 index;

    if (SlgGetBattleIndex(&arg0->f34) <= 2) {
        return 0;
    }
    if (isUnset(arg0->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return gSlgWork->f50->f224[index].f8;
}

void fn_801C0CC0(S801C0CC0 *arg0) {

extern T_lbl_8056FFC8 *gSlgRoot;
f32 temp_f1, var_f31, temp_f30;
s32 flags, value;
u32 index;
S801A67E0_f238 *p; T_fn_801C0CC0_entry *entry; T_fn_801C0CC0_table *table;
if (arg0->f1E0==0) {
 if(arg0->f3F8==3) {
  if(!arg0->f21C) value=0;
  else {
   index=SlgUnit_RemapResId(arg0,6);
   table=arg0->f21C;
   if(index>=table->f18->f8) entry=0;
   else entry=(T_fn_801C0CC0_entry *)(table->f1C+index*12);
   if(entry) { if(entry->f8==0) value=0; else value=entry->f0; }
   else value=0;
  }
  if(value) { if(arg0->f1B4!=6) SlgUnit_CheckMdlNumber((s32)arg0,6,0,-1); }
  else goto normal;
 } else {
normal:
  if(arg0->f1B4!=2 && arg0->f1B4!=SlgUnit_RemapResId(arg0,2)) SlgUnit_CheckMdlNumber((s32)arg0,2,0,-1);
 }
 temp_f1=arg0->f238->f794;
 if(1.0f==temp_f1) arg0->fB0|=0x08000000;
 else if(0.0f!=temp_f1) arg0->fB0|=0x20000000;
 if(Actor_IsOne((SlgUnitTn2 *)arg0)) arg0->fB0|=0x08000000;
 p=arg0->f238;
 if(1.0f==p->f794||gSlgWork->f10!=1) {
 flags=((s32)arg0->fB0); temp_f30=p->f794;
 if((flags&0x20000000)&&!(flags&0x40000000)&&temp_f30<1.0f) {
 var_f31=0.0f;
 if(temp_f30>var_f31) {
 var_f31=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) ? 0.0f : gSlgRoot->f50;
 if(temp_f30*var_f31>=((f32(*)(f32))IzFRand)(1.0f)) arg0->fB0|=0x40000000;
 }
 }
 }
}
}

s32 fn_801C0EEC(S801C0EEC *arg0, s32 arg1) {
s32 fn_801699B4(s32);
s32 SlgUnit_RemapResId(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
GnuMdlInfo_entry *entry; GnuMdlInfo *table;
GnuMdlInfo_item *item;
u32 index, choice;
s32 mode;
if(!arg0->f21C) return 0;
item=0;
switch(arg1) {
case 0:
if(!arg0->f21C) item=0;
else {
index=SlgUnit_RemapResId(arg0,0x2A);
table=(GnuMdlInfo *)arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if(!entry->f8) item=0;
else item=entry->f0;
} else item=0;
}
break;
case 3:
choice=0;
if(arg0->f94==1) {
mode=fn_801699B4(((s32)gSlgWork->f50));
if(mode==1) choice=1;
else if(mode==2) choice=2;
}
if(!arg0->f21C) item=0;
else {
index=SlgUnit_RemapResId(arg0,0x2D);
table=(GnuMdlInfo *)arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {
if(choice>=entry->f8) item=0;
else item=&entry->f0[choice];
} else item=0;
}
break;
}
if(item) return item->f0;
return 0;
}

s32 fn_801C1074(SlgUnitTn2 *arg0, T_fn_801C1074_arg1 *arg1) {
    s32 fn_801C113C(SlgUnitTn2 *);
    f32 IzVecDistance(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    f32 limit;
    f32 dist;
    f32 r0;
    f32 r1;
    BOOL flag;

    if (arg1 == NULL) {
        return 0;
    }
    if (((u32)arg0->f454) != arg1->f454) {
        return 0;
    }
    flag = fn_801C113C(arg0) == 0;
    if (flag) {
        limit = gSlgWork->f50->f24;
    } else {
        limit = gSlgWork->f50->f28;
    }
    dist = IzVecDistance(&arg0->fBC, arg1->fBC);
    r0 = arg0->f264;
    r1 = arg1->f264;
    dist = dist - r0 - r1;
    if (dist > limit) {
        return 0;
    }
    return 1;
}

s32 fn_801C113C(SlgUnitTn2 *arg0);

s32 fn_801C113C(SlgUnitTn2 *arg0) {
    UnitData801BE824 *SlgUnit_GetTeamData(SlgUnitTn2 *);
    return SlgUnit_GetTeamData(arg0)->f0 != 0;
}

UnitData801BE824 *SlgUnit_GetTeamData(SlgUnitTn2 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 index;
    T_lbl_8056FFBC_f50 *temp_r3;

    index = arg0->f454;
    temp_r3 = gSlgWork->f50;
    if (temp_r3 != NULL) {
        return &temp_r3->f20[index];
    }
    return 0;
}

UnitRec801BE824 *fn_801C1198(SlgUnitTn2 *arg0);

UnitRec801BE824 *fn_801C1198(SlgUnitTn2 *arg0) {
    if (((u32)arg0->f45C) <= 2U) {
        return &SlgUnit_GetTeamData(arg0)->f4[arg0->f45C];
    }
    return 0;
}

s32 SlgUnit_CreateStatusGauge(S801A54EC *arg0) {
    void *GnkTask_New(s32);
    void *SlgUnitStatusGauge_ctor(void *, void *);
    void *var_r3;

    if (arg0->f464 == NULL) {
        var_r3 = GnkTask_New(0xB4);
        if (var_r3 != NULL) {
            var_r3 = SlgUnitStatusGauge_ctor(var_r3, arg0);
        }
        arg0->f464 = var_r3;
    }
    return ((s32)arg0->f464);
}

M2C_UNK SlgUnit_DeleteStatusGauge(S801A54EC *arg0) {
    Obj80406E20V *child;

    child = ((Obj80406E20V *)arg0->f464);
    if (child != NULL) {
        child->m800074F8();
        arg0->f464 = NULL;
    }
}

s32 fn_801C128C(SlgUnitTn2 *arg0) {
    if (((s32)arg0->fAC) & 4) {
        return 1;
    }
    return ((u32) arg0->f54 >> 8U) & 1;
}

void fn_801C12AC(S801C0A04 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    void fn_801A23DC(s32, s32);

    s32 SlgGetCharCategory(s32);
    s32 fn_801CC724(s32);
    s32 id = arg0->f94;
    BOOL flag;

    switch (gSlgFlag->f3C) {
    case 3:
        fn_801A23DC(0x32, 1);
        break;
    case 1:
        flag = SlgGetCharCategory(id) == 0;
        if (flag) {
            flag = ((s32 (*)(void *)) fn_801C113C)(arg0) == 0;
            if (flag) {
                fn_801A23DC(0x30, id);
            } else {
                fn_801A23DC(0x31, id);
            }
        } else {
            flag = SlgGetCharCategory(arg0->f94) == 3;
            if (flag) {
                fn_801A23DC(0xA0, fn_801CC724(id));
            }
        }
        break;
    case 2:
        fn_801A23DC(0x32, gSlgFlag->f30);
        fn_801A24E0(0x15, gSlgFlag->f30);
        break;
    }
}

s32 fn_801C13A8(S801C0A04 *arg0) {
M2C_UNK ScrReadFlag(void*,s32,s32);
M2C_UNK IzFree(void*,s32);
s32 SlgGetCharCategory(s32);s32 fn_801CC724(s32);
Variant a,b,c,d,e;
s32 value,index,check,count;
s32 id=arg0->f94;
T_fn_801BE824_obj *obj;
s32 mode=gSlgFlag->f3C;
switch (mode) {
default: goto fallback;
case 3:
ScrReadFlag(&a,0,50);
if(a.type==0) id=a.value.i; else if(a.type==1)id=(s32)a.value.f;else id=0;
if((s32)&a.obj!=0){obj=(T_fn_801BE824_obj *)a.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
return id&2;
case 1:
check=SlgGetCharCategory(id)==0;
if(check){
check=((s32(*)(void*))fn_801C113C)(arg0)==0;
if(check){ScrReadFlag(&b,0,48);
if(b.type==0) value=b.value.i; else if(b.type==1)value=(s32)b.value.f;else value=0;
if((s32)&b.obj!=0){obj=(T_fn_801BE824_obj *)b.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}return value&(1<<id);}
ScrReadFlag(&c,0,49);
if(c.type==0) value=c.value.i; else if(c.type==1)value=(s32)c.value.f;else value=0;
if((s32)&c.obj!=0){obj=(T_fn_801BE824_obj *)c.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}return value&(1<<id);
}
check=SlgGetCharCategory(arg0->f94)==3;
if(check){id=fn_801CC724(id);ScrReadFlag(&d,0,160);
if(d.type==0) value=d.value.i; else if(d.type==1)value=(s32)d.value.f;else value=0;
if((s32)&d.obj!=0){obj=(T_fn_801BE824_obj *)d.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}return value&(1<<id);}
goto fallback;
case 2:
index=gSlgFlag->f30;
ScrReadFlag(&e,0,50);
if(e.type==0) id=e.value.i; else if(e.type==1)id=(s32)e.value.f;else id=0;
if((s32)&e.obj!=0){obj=(T_fn_801BE824_obj *)e.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
return id&(1<<index);
fallback:return 1;
}
}

void fn_801C16CC(Obj80406E20V *arg0, s32 arg1) { S801BE6E0 *obj = (S801BE6E0 *)arg0;
    obj->f458 = ((s32)obj->f454);
    obj->f454 = arg1;
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->m801BFFF8();
    } else {
        arg0->m801C01AC();
    }
}

s32 fn_801C173C(T_fn_801C173C_arg0 *object) {
s16 value;
T_fn_801C173C_arg0 *arg0 =object;

s32 fn_80007BA4(s32);
s16 n; s32 check; s32 result;
n = arg0->f6C;
if(n < 1) check=0;
else { value=arg0->f6E; f32 max=IzItoF(n); f32 ratio=IzItoF(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=gSlgWork->f50->fA8; }
if(check) {result=arg0->f238->f28; if(result>=0)return result;}
result=arg0->f238->f24; if(result>=0)return result;
if(isUnset(arg0->f94)) {
n = arg0->f6C;
if(n < 1) check=0;
else { value=arg0->f6E; f32 max=IzItoF(n); f32 ratio=IzItoF(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=gSlgWork->f50->fA8; }
if(check) return 1;
result=arg0->f94;
if(result==1) {
if(((Obj80406E20V*)arg0)->m801A86D4(0,1,1)||((Obj80406E20V*)arg0)->m801A8AB8(0,1,1)) return 2;

return 0;}
result=fn_80007BA4(result); return ((s32)~((result-2)|(2-result))>>31)&2;
}
if(Actor_IsType3(arg0->f94)) {
n = arg0->f6C;
if(n < 1) check=0;
else { value=arg0->f6E; f32 max=IzItoF(n); f32 ratio=IzItoF(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=gSlgWork->f50->fA8; }
if(check)return 1; return 0;
}
return 0;
}

void SlgUnit_Vibrate(S801C19C8 *arg0, s32 arg1) {
    extern s32 gSlgVibration;
    void SlgVibration_Request(void *arg0, s32 arg1, f32 farg0);
    s32 v;
    S801C19C8_f238 *data = arg0->f238;
    S801C19C8_f238_snd *entry;

    v = gSlgVibration;
    entry = &data->f60C[arg1];
    if (v != 0 && entry->f0 >= 0) {
        SlgVibration_Request((void *) v, entry->f0, entry->f4);
    }
}

M2C_UNK SlgUnit_StopVibration(s32 arg0) {
    extern s32 gSlgVibration;
    s32 v;

    v = gSlgVibration;
    if (v != 0) {
        return SlgVibration_Stop((void *) v);
    }
    return v;
}

s32 fn_801C1A10(SlgUnitTn2 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 var_r3;

    var_r3 = SlgUnit_GetTeamData(arg0)->f0;
    if (gSlgFlag->f0 == 9 && var_r3 == 2) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 SlgUnit_LoadWreckModel(S801C1A50 *arg0, s32 arg1) {
    s32 GnkGetBufferHeap();
    void *GnkTask_New(s32);
    void *SlgFile_ctor(void *, void *, const char *, s32);
    void SlgFile_Read(void *, s32, s32);
    void SlgFile_ReadSync(void *, s32, s32);
    s32 SlgMakeUnitResPath(Arg801CD344, s32);
    M2C_UNK GnkErrorf(char *, ...);
    extern const Str803C4630 lbl_803C4630;
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) SlgMakeUnitResPath((Arg801CD344)arg0->f21C, 6);
    if (temp_r30 == NULL || *(s8 *) temp_r30 == 0) {
        return 0;
    }
    var_r31 = GnkTask_New(0x58);
    if (var_r31 != NULL) {
        var_r31 = SlgFile_ctor(var_r31, arg0, lbl_803C4630.f0, (s32) temp_r30);
    }
    if (var_r31 != NULL) {
        if (arg1 != 0) {
            SlgFile_ReadSync(var_r31, GnkGetBufferHeap(), 0);
        } else {
            SlgFile_Read(var_r31, GnkGetBufferHeap(), 0);
        }
        return (s32) var_r31;
    }
    GnkErrorf((char *) lbl_803C4630.fD);
    return 0;
}

s32 fn_801C1B48(T_fn_801C1B48_arg0 *arg0) {
    M2C_UNK IzFree(void *, s32);
    void *IzMalloc(s32, s32);
    M2C_UNK IzMtx_Identity(s32);
    void *temp;
    void *buf;

    temp = arg0->f184;
    if (temp != NULL) {
        IzFree(temp, 0);
        arg0->f184 = NULL;
    }
    buf = IzMalloc(0x30, 0);
    arg0->f184 = buf;
    if (buf == NULL) {
        return 0;
    }
    IzMtx_Identity((s32) buf);
    return 1;
}

s32 fn_801C1BB8(S801C1BB8 *arg0) {
    S801C1BB8_f468_f50_f2C *temp_r3;
    S801C1BB8_f468 *temp_r3_2;
    S801C1BB8_f468_f50 *temp_r3_3;

    temp_r3_2 = arg0->f468;
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3_3 = temp_r3_2->f50;
    if (temp_r3_3 == NULL) {
        return 0;
    }
    temp_r3 = temp_r3_3->f2C;
    if (temp_r3 != NULL) {
        return temp_r3->f30;
    }
    return 0;
}

f32 fn_801C1BFC(void *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    
    u32 fn_801C1CD4(SlgUnit *, SlgUnit *);
    f32 IzVecDistance(void *, void *);
    SlgUnit **list;
    u32 count;
    u32 i;
    SlgUnit *other;
    SlgUnit *self;
    f32 radius;
    f32 best;
    f32 dist;
    s32 ge;

    self = (SlgUnit *)arg0;
    best = 100000.0f;
    i = 0;
    count = gSlgWork->f3B4;
    list = gSlgWork->f228;
    for (; i < count; list++, i++) {
        other = *list;
        if (other != self && (u32)self->f454 == (u32)other->f454 && fn_801C1CD4(self, other) != 0) {
            radius = other->f264;
            dist = IzVecDistance(&self->fBC, &other->fBC) - radius;
            ge = dist >= best;
            if (!ge) {
                best = dist;
            }
        }
    }
    return best;
}

u32 fn_801C1CD4(SlgUnit *arg0, SlgUnit *arg1);

u32 fn_801C1CD4(SlgUnit *arg0, SlgUnit *arg1) {
    s32 temp_r4;

    temp_r4 = arg1->f48;
    if ((u32) (temp_r4 - 2) <= 1U) {
        return 0U;
    }
    if ((s32) arg0->f48 == 0) {
        return (temp_r4 - 1) == 0;
    }
    return (u32) ((1 - temp_r4) | (temp_r4 - 1)) >> 0x1FU;
}

M2C_UNK ScrReadFlag(void *,s32,s32);

M2C_UNK fn_801C6614(void *);

#pragma pop

static inline void Body801C4808(S_Body801C4808_801BE824 *arg0) {
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 fn_801C0C48(S801A67E0 *);
    s32 GnuValue_GetInt(void *);
    s32 fn_801C128C(SlgUnitTn2 *);
    s32 fn_801A64EC(void *, s32);
    s32 fn_801C6614(void *);
    void SlgUnitSys_SetActive(void *, s32, s32);
    void fn_801C319C(void *);
    s32 SlgGetBattleIndex(void *);
    S801A67E0 *SlgUnits_FindById(void *, s32);
    void *SlgUnits_FindByCharId(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    T_Body801C4808_b *b;
    u32 i;
    s32 * base;
    u32 count;
    s32 k;
    s32 v;
    u32 j;
    s32 height;
    s32 x;
    s32 min;
    s32 * walk;
    SlgUnitTn2 *a;
    s32 total;
    S801A67E0 *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    T_lbl_8056FFBC_f50 *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = &arg0->f48->f354;
    min = gSlgWork->f50->f1D4;
    count = ((u32)arg0->f48->f4E0);
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = SlgUnits_FindById(&gSlgWork->f64, *walk);
        offset = obj->f8A + fn_80169618(((s32)gSlgWork->f50), obj->f94);
        height = obj->f84;
        total = fn_801C0C48(obj) + (height + offset);
        cfg = gSlgWork->f50;
        t = fn_801A64EC(obj, 3);
        cur = (cfg->f1D4 - total) - GnuValue_GetInt((void *) t);
        obj->f98 = cur;
        if (cur < min) min = cur;
    }
    while ((v = gSlgFlag->f10) <= min) {
        min -= v;
        ((Sub34V *) arg0->f34)->m8019A3D0(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = SlgUnits_FindById(&gSlgWork->f64, *base);
        obj->f98 -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) gSlgFlag->f10 -= x;
    a = (SlgUnitTn2 *)NULL;
    b = (T_Body801C4808_b *)NULL;
    st = SlgGetBattleIndex((u8 *)&arg0->f34);
    if (st == 13) {
        if (arg0->f48->f4E0 != 0) {
            a = (SlgUnitTn2 *)(SlgUnits_FindByCharId(&gSlgWork->f64, 0x1388, 0));
            b = (T_Body801C4808_b *)(SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0));
        }
    } else if (st == 3) {
        a = (SlgUnitTn2 *)(SlgUnits_FindByCharId(&gSlgWork->f64, 0x7530, 0));
        b = (T_Body801C4808_b *)(SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0));
    } else if (st == 16) {
        a = (SlgUnitTn2 *)(SlgUnits_FindByCharId(&gSlgWork->f64, 0x4E39, 0));
        b = (T_Body801C4808_b *)(SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0));
    } else if (st == 21) {
        if (arg0->f48->f4E0 != 0) {
            a = (SlgUnitTn2 *)SlgUnits_FindById(&gSlgWork->f64, arg0->f48->f354);
        }
    } else if (st == 22) {
        a = (SlgUnitTn2 *)(SlgUnits_FindByCharId(&gSlgWork->f64, 0xC351, 0));
    } else if (st == 23) {
        a = (SlgUnitTn2 *)(SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0));
    } else if (st == 25) {
        a = (SlgUnitTn2 *)(SlgUnits_FindByCharId(&gSlgWork->f64, 0x2729, 0));
        b = (T_Body801C4808_b *)(SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0));
    } else {
        a = (SlgUnitTn2 *)(SlgUnits_FindByCharId(&gSlgWork->f64, 1, 0));
    }
    if (a) a->f98 = 0;
    if (b) b->f98 = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        SlgUnitSys_SetActive(arg0, a->f90, 0);
    }
}

void fn_801C4808(void *arg0);

s32 IzCollCapsuleCapsule(void *,void *);
s32 IzCollBoxCapsule(void *,void *);

void SlgFile_ReadSync(void *arg0,s32 arg1,s32 arg2);

extern const Str803C4630 lbl_803C4630 = {
    "def+SLG/UNIT",
    "[Error][SLG][Unit] Fail to read wreck model."
};

T_lbl_8044AF00 lbl_8044AF00 = {0};

} /* extern "C" */
