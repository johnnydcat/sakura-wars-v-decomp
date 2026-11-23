/* Functions from 0x8010C708 to 0x8010EDAC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FBA68.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cls/S801C1BB8.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_GetActorResourceA9B8_8010C708: first parameter of GetActorResourceA9B8 */
#define S_GetActorResourceA9B8_8010C708_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_GetActorResourceA9B8_8010C708 { S_GetActorResourceA9B8_8010C708_MEMBERS } S_GetActorResourceA9B8_8010C708;
/* S8010C890: first parameter of fn_8010C890 */
#define S8010C890_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x16C]; \
    s32 f238; \
    u8 p23C[0x218]; \
    s32 f454; \
    u8 p458[0x4]; \
    s32 f45C;
typedef struct S8010C890 { S8010C890_MEMBERS } S8010C890;
/* Obj803FBAF0: vtable lbl_803FBAF0 (auto/text_8010C708.c); ctor/dtor fn_8010E414 */
#define Obj803FBAF0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    u8 *f10; \
    u8 *f14; \
    u8 p18[0x14]; \
    Obj80406E20V *f2C; \
    u8 p30[0x4]; \
    s32 f34; \
    f32 f38;
typedef struct Obj803FBAF0 { Obj803FBAF0_MEMBERS } Obj803FBAF0;
/* Obj803FBB1C: vtable lbl_803FBB1C (auto/text_8010C708.c); ctor/dtor fn_8010DC0C */
#define Obj803FBB1C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    Obj803FE6D0 *f4C; \
    u8 p50[0x54]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC;
typedef struct Obj803FBB1C { Obj803FBB1C_MEMBERS } Obj803FBB1C;
#include "cls/Obj803EC3F8.h"
#include "cls/Obj804070A8.h"
#include "cls/S8019C7D0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803FBC00_f8C Obj803FBC00_f8C;
typedef struct Obj803FBBA0_f4C Obj803FBBA0_f4C;
typedef struct T_lbl_803C4918 T_lbl_803C4918;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj80406808_f238 Obj80406808_f238;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct Obj803FBC00_f21C_f18 Obj803FBC00_f21C_f18;
typedef struct T_lbl_8056FFBC_f6C T_lbl_8056FFBC_f6C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct Obj803FBBA0_f4C_f21C Obj803FBBA0_f4C_f21C;
typedef struct Obj803FBBA0_f4C_f21C_f18 Obj803FBBA0_f4C_f21C_f18;
typedef struct T_lbl_8056FFBC_fD40 T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_f5C T_lbl_8056FFBC_f5C;
typedef struct T_fn_8010C708_obj2 T_fn_8010C708_obj2;
typedef struct T_fn_8010C9A0_entry T_fn_8010C9A0_entry;
typedef struct T_fn_8010C9A0_value T_fn_8010C9A0_value;
typedef struct T_fn_8010CC1C_ent T_fn_8010CC1C_ent;
typedef struct T_fn_8010CC1C_eff T_fn_8010CC1C_eff;
typedef struct T_fn_8010CFC8_obj T_fn_8010CFC8_obj;
typedef struct T_fn_8010D304_entry T_fn_8010D304_entry;
typedef struct T_fn_8010D838_table T_fn_8010D838_table;
typedef struct T_fn_8010D838_table_f18 T_fn_8010D838_table_f18;
typedef struct T_fn_8010D838_entry T_fn_8010D838_entry;
typedef struct T_fn_8010D838_actor T_fn_8010D838_actor;
typedef struct T_fn_8010DA84_entry T_fn_8010DA84_entry;
typedef struct T_fn_8010DC68_temp_r28 T_fn_8010DC68_temp_r28;
typedef struct T_fn_8010DD08_obj T_fn_8010DD08_obj;
typedef struct T_fn_8010DEF8_temp_r3 T_fn_8010DEF8_temp_r3;
typedef struct T_fn_8010DFFC_actor T_fn_8010DFFC_actor;
typedef struct T_fn_8010E650_entry T_fn_8010E650_entry;
typedef struct T_fn_8010E650_entry_f0 T_fn_8010E650_entry_f0;
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x30]; \
    s32 f44; \
    u8 p48[0x8]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFBC_f5C *f5C; \
    u8 p60[0x8]; \
    struct S801C1BB8 *f68; \
    struct T_lbl_8056FFBC_f6C *f6C; \
    u8 p70[0x344]; \
    u32 f3B4; \
    u8 p3B8[0x7F8]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    struct T_lbl_8056FFBC_fD40 *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x234]; \
    s32 f240; \
    s32 f244;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803FBC00_f21C_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9; \
    u8 pA[0xE]; \
    struct Obj803FBC00_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803FBC00_f21C_2 { Obj803FBC00_f21C_2_MEMBERS };
#define Obj803FBC00_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FBC00_f8C { Obj803FBC00_f8C_MEMBERS };
#define Obj803FBBA0_f4C_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x130]; \
    struct Obj803FBBA0_f4C_f21C *f21C; \
    u8 p220[0x194]; \
    s32 f3B4; \
    u8 p3B8[0xB4]; \
    void *f46C;
struct Obj803FBBA0_f4C { Obj803FBBA0_f4C_MEMBERS };
#define T_lbl_803C4918_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_lbl_803C4918 { T_lbl_803C4918_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj80406808_f238_MEMBERS \
    u8 p0[0x5E4]; \
    s32 f5E4; \
    f32 f5E8;
struct Obj80406808_f238 { Obj80406808_f238_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define Obj803FBC00_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FBC00_f21C_f18 { Obj803FBC00_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_f6C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f6C { T_lbl_8056FFBC_f6C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1C]; \
    s32 fB4; \
    u8 pB8[0x3B4]; \
    struct T_lbl_8056FFBC_fBB4_f46C *f46C;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FFBC_fBB4_f46C_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x14]; \
    f32 fC8;
struct T_lbl_8056FFBC_fBB4_f46C { T_lbl_8056FFBC_fBB4_f46C_MEMBERS };
#define Obj803FBBA0_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FBBA0_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803FBBA0_f4C_f21C { Obj803FBBA0_f4C_f21C_MEMBERS };
#define Obj803FBBA0_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FBBA0_f4C_f21C_f18 { Obj803FBBA0_f4C_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_fD40_MEMBERS \
    void *f0;
struct T_lbl_8056FFBC_fD40 { T_lbl_8056FFBC_fD40_MEMBERS };
#define T_lbl_8056FFBC_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFBC_f5C { T_lbl_8056FFBC_f5C_MEMBERS };
#define T_fn_8010C708_obj2_MEMBERS \
    u8 p0[0x94]; \
    f32 f94;
struct T_fn_8010C708_obj2 { T_fn_8010C708_obj2_MEMBERS };
#define T_fn_8010C9A0_entry_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_8010C9A0_entry { T_fn_8010C9A0_entry_MEMBERS };
#define T_fn_8010C9A0_value_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC;
struct T_fn_8010C9A0_value { T_fn_8010C9A0_value_MEMBERS };
#define T_fn_8010CC1C_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8010CC1C_ent { T_fn_8010CC1C_ent_MEMBERS };
#define T_fn_8010CC1C_eff_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_8010CC1C_eff { T_fn_8010CC1C_eff_MEMBERS };
#define T_fn_8010CFC8_obj_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_8010CFC8_obj { T_fn_8010CFC8_obj_MEMBERS };
#define T_fn_8010D304_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8010D304_entry { T_fn_8010D304_entry_MEMBERS };
#define T_fn_8010D838_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8010D838_table_f18 *f18; \
    void *f1C;
struct T_fn_8010D838_table { T_fn_8010D838_table_MEMBERS };
#define T_fn_8010D838_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8010D838_table_f18 { T_fn_8010D838_table_f18_MEMBERS };
#define T_fn_8010D838_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8010D838_entry { T_fn_8010D838_entry_MEMBERS };
#define T_fn_8010D838_actor_MEMBERS \
    u8 p0[0x238]; \
    void *f238;
struct T_fn_8010D838_actor { T_fn_8010D838_actor_MEMBERS };
#define T_fn_8010DA84_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8010DA84_entry { T_fn_8010DA84_entry_MEMBERS };
#define T_fn_8010DC68_temp_r28_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    s32 fB0;
struct T_fn_8010DC68_temp_r28 { T_fn_8010DC68_temp_r28_MEMBERS };
#define T_fn_8010DD08_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    u32 fB0;
struct T_fn_8010DD08_obj { T_fn_8010DD08_obj_MEMBERS };
#define T_fn_8010DEF8_temp_r3_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0; \
    u8 pB4[0x34]; \
    s32 fE8; \
    u8 pEC[0x18]; \
    s32 f104;
struct T_fn_8010DEF8_temp_r3 { T_fn_8010DEF8_temp_r3_MEMBERS };
#define T_fn_8010DFFC_actor_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct T_fn_8010DFFC_actor { T_fn_8010DFFC_actor_MEMBERS };
#define T_fn_8010E650_entry_MEMBERS \
    struct T_fn_8010E650_entry_f0 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_8010E650_entry { T_fn_8010E650_entry_MEMBERS };
#define T_fn_8010E650_entry_f0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8010E650_entry_f0 { T_fn_8010E650_entry_f0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
typedef struct Obj803FBC00_f21C_2 Obj803FBC00_f21C_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    u8 p54[0x18]; \
    struct T_lbl_8056FFBC_f6C *f6C;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern const f32 lbl_80572780;
extern const f32 lbl_80572784;
extern const f32 lbl_80572788;
extern const f32 lbl_8057278C;
extern const f32 lbl_80572790;
extern const f32 lbl_80572794;
extern const f32 lbl_80572798;
extern const f32 lbl_8057279C;
extern const f32 lbl_805727A0;
extern const f32 lbl_805727A4;
extern const f32 lbl_805727A8;
extern const f32 lbl_805727AC;
extern const f32 lbl_805727B0;

typedef struct Data803BCB88 {
    s32 v[6];
} Data803BCB88;

extern s32 lbl_8056FFBC;

static inline f32 ActorAddOffsetD63C(f32 base, f32 offset) {
    return base + offset;
}

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *lbl_8056FF40;
extern T_lbl_8056FFBC *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

typedef struct UnkOffsetEntry {
    s32 id;
    f32 y;
} UnkOffsetEntry;

extern const UnkOffsetEntry lbl_803BCB28[12];

u32 fn_801B2D10(void *, s32);

typedef struct UnkVec3 {
    f32 x;
    f32 y;
    f32 z;
} UnkVec3;

static inline void UnkVec3_Set(UnkVec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};
static inline void SelectionSet(UnkSelectionOwner *obj, s32 value) {
    obj->selection.v03(value, 1);
}

struct Unk4CC {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg); virtual void v07();
    virtual void v08(s32 arg);
};

M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_8000ECA8(const void *, ...);
M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B28A4(s32);
M2C_UNK fn_801A2FA0(s32, s32);

M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);

M2C_UNK fn_8036BD48(s32, s32, s32);
s32 fn_8010DA0C(void);
M2C_UNK fn_801B4214(s32, s32);
M2C_UNK fn_801B41DC(s32, s32);
static inline void *GetActorResourceA9B8(S_GetActorResourceA9B8_8010C708 *owner,s32 id) {
if(!owner->f21C) return 0;
u32 index=fn_801B2D10(owner,id);
Obj803EC3F8 *data = (Obj803EC3F8 *)(owner->f21C);
if(index>=((Obj803EC3F8_f18 *)data->f18)->f8) return 0;
return (u8*)((void*)data->f1C)+index*12;
}

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8(void*,s32,s32);
    return (void *) fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), id, 0);
}

extern M2C_UNK lbl_8056FF88;

static inline s32 GetFieldA8(void) {
    return (void *) lbl_8056FF88 != NULL ? ((s32)((S8019C7D0 *)((void *) lbl_8056FF88))->fA8) : 0;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern void *lbl_803FBAF0[];

extern const u8 lbl_803BCBA0[];

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_800F6B98(void);

void fn_800F6E6C(s32 arg0);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void fn_80104200(void);

void fn_80104204(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104210(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

static inline u8 *GetSlot_8010C708(u32 n) {
    extern s32 lbl_8056FFBC;
    return (u8 *) ((T_lbl_8056FFBC_f50 *)((T_lbl_8056FFBC_2 *)((void *) lbl_8056FFBC))->f50)->f20 + n * 0x17C;
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8010C708(void *arg0) {
    s32 fn_801CC49C(void *, void *);
    void fn_801C16CC(void *, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_801CBE8C(s32);
    void fn_8010C890(S8010C890 *);
    extern const f32 lbl_80572780;
    extern const f32 lbl_80572784;
    struct {
        void *items[8];
        s32 spec[8];
    } buf;
    f32 f31, f30, x, z, y, f3, xs;
    T_fn_8010C708_obj2 *obj2;
    T_fn_8010C708_obj2 *obj1;
    u32 count;
    unsigned i;
    Obj80406808 *p;
    u32 state, t;
    s32 neg, zero;

    zero = 0;
    neg = -1;
    buf.spec[0] = zero;
    buf.spec[1] = zero;
    buf.spec[3] = 8;
    buf.spec[4] = neg;
    buf.spec[5] = zero;
    buf.spec[6] = neg;
    buf.spec[7] = 4;
    buf.spec[2] = zero;
    count = fn_801CC49C(buf.items, buf.spec);
    f30 = lbl_80572780;
    f31 = lbl_80572784;
    for (i = 0; i < count; i++) {
        p = (Obj80406808 *)buf.items[i];
        state = ((s32)p->f454);
        switch (state) { case 0: t=1; break; case 1: t=2; break; default: continue; }
        obj1 = (T_fn_8010C708_obj2 *)GetSlot_8010C708(state);
        obj2 = (T_fn_8010C708_obj2 *)GetSlot_8010C708(t);
        fn_801C16CC(p, t);
        f3 = obj2->f94;
        y = obj1->f94;
        f3 -= y;
        x = p->fBC;
        y = p->fC0;
        z = p->fC4;
        xs = x + f30;
        p->fBC = xs;
        y += f3;
        p->fC0 = y;
        p->fC4 = z + f30;
        p->fC8 = f31;
        p->fA4 |= 0x02000000;
        p->fB0 |= 0x40;
        fn_801C8D28(p);
        fn_801CAC58(p);
        p->fA4 |= 0x02000000;
        p->fB0 |= 0x40;
        fn_8010C890((S8010C890 *)p);
        fn_801C8D28(p);
        fn_801CBE8C((s32) p);
    }
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8010C890(S8010C890 *arg0) {
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8019C7D0(void*,u32,s32);
    M2C_UNK fn_801CAC58(void *);
    extern M2C_UNK lbl_8056FF88;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    f32 sp8[4];
    s32 ret;
    u32 saved;

    ret = fn_801866F0((void *) (lbl_8056FF88 != 0 ? ((s32)((S8019C7D0 *)((void *) lbl_8056FF88))->f80) : 0), arg0->f454);
    if (ret != 0) {
        saved = lbl_8056FF68->f8;
        if (saved != (u32) arg0->f454) {
            fn_8019C7D0((void *) lbl_8056FF88, arg0->f454, 0);
        }
        ret = ((s32 (*)(s32, f32 *, s32, Vec4 *, s32, s32, f32)) fn_80142D94)(ret, sp8, arg0->f238 + 0x294, (Vec4 *) (&arg0->fBC), 0, arg0->f45C, lbl_80572788);
        if (saved != (u32) arg0->f454) {
            fn_8019C7D0((void *) lbl_8056FF88, saved, 0);
        }
        if (ret != 0) {
            arg0->fBC = sp8[0];
            arg0->fC0 = sp8[1];
            arg0->fC4 = sp8[2];
            arg0->fC8 = sp8[3];
            arg0->fA4 |= 0x02000000;
            arg0->fB0 |= 0x40;
            fn_801CAC58(arg0);
        }
    }
}
#pragma global_optimizer reset

/* Obj803FBC00Ex: Obj803FBC00 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803FBC00Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    void *f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s16 f6C; \
    s16 f6E; \
    s16 f70; \
    s16 f72; \
    s16 f74; \
    s16 f76; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    s16 f80; \
    s16 f82; \
    s16 f84; \
    s16 f86; \
    s16 f88; \
    s16 f8A; \
    Obj803FBC00_f8C *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    u32 f9C; \
    s32 fA0; \
    u32 fA4; \
    s32 fA8; \
    s32 fAC; \
    u32 fB0; \
    s32 fB4; \
    u32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x8]; \
    u16 *f114; \
    u8 p118[0x4]; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    u8 p13C[0x10]; \
    s32 f14C; \
    u8 p150[0x30]; \
    s32 f180; \
    struct Obj80405D28 *f184; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    f32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    s32 f1A8; \
    u8 *f1AC; \
    u32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    u8 p1D4[0x4]; \
    f32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    u8 p1E4[0x8]; \
    void *f1EC; \
    u8 p1F0[0x8]; \
    s32 f1F8; \
    s32 f1FC; \
    u8 p200[0x18]; \
    s32 f218; \
    void *f21C; \
    void *f220; \
    s32 f224; \
    s32 f228; \
    s32 f22C; \
    s32 f230; \
    s32 f234; \
    void *f238; \
    s32 f23C; \
    void *f240; \
    u8 p244[0x20]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x4]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    u8 p29C[0xB4]; \
    s32 f350; \
    u8 p354[0x4]; \
    s32 f358; \
    u8 p35C[0x4]; \
    s16 f360; \
    s16 f362; \
    u8 p364[0x34]; \
    s32 f398; \
    s32 f39C; \
    f32 f3A0; \
    f32 f3A4; \
    f32 f3A8; \
    f32 f3AC; \
    s32 f3B0; \
    s32 f3B4; \
    s32 f3B8; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x4]; \
    f32 f3D0; \
    s32 f3D4; \
    f32 f3D8; \
    f32 f3DC; \
    s32 f3E0; \
    s32 f3E4; \
    void *f3E8; \
    s32 f3EC; \
    void *f3F0; \
    void *f3F4; \
    s32 f3F8; \
    s32 f3FC; \
    void *f400; \
    u8 p404[0x30]; \
    f32 f434; \
    f32 f438; \
    f32 f43C; \
    f32 f440; \
    f32 f444; \
    f32 f448; \
    f32 f44C; \
    f32 f450; \
    s32 f454; \
    s32 f458; \
    s32 f45C; \
    s32 f460; \
    s32 f464; \
    s32 f468; \
    void *f46C; \
    s32 f470; \
    u8 p474[0x30]; \
    s32 f4A4; \
    s32 f4A8; \
    u8 p4AC[0x10]; \
    void *f4BC; \
    s32 f4C0; \
    s32 f4C4; \
    s32 f4C8; \
    s32 f4CC; \
    f32 f4D0; \
    s32 f4D4; \
    s32 f4D8; \
    f32 f4DC; \
    s32 f4E0; \
    s32 f4E4; \
    s32 f4E8; \
    s32 f4EC; \
    s32 f4F0; \
    s32 f4F4; \
    s32 f4F8; \
    s32 f4FC; \
    s32 f500; \
    s32 f504; \
    s32 f508; \
    u8 p50C[0x80]; \
    s32 f58C; \
    s32 f590; \
    u8 p594[0x29C8]; \
    s32 f2F5C; \
    s32 f2F60;
typedef struct Obj803FBC00Ex { Obj803FBC00Ex_MEMBERS } Obj803FBC00Ex;
s32 fn_8010C9A0(Obj803FBC00Ex *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK fn_801A3E10(void *a); u32 fn_801B2D10(void *,s32);
s32 fn_8000D760(s32); s32 fn_8036A918(s32,s32,s32);
extern void *lbl_803FBC00[];Obj803FBC00_f21C_2 *table; u32 index; T_fn_8010C9A0_entry *entry; T_fn_8010C9A0_value *value; void *obj;
fn_801A3E10(arg0);
arg0->f10=lbl_803FBC00;
arg0->f34=((u8 *)lbl_803FBC00)+0x38;
arg0->f4CC=0;
arg0->f4D0=lbl_8057278C;
arg0->f4D4=0;
arg0->f4D8=0;
if(arg0->f21C==NULL) value=0;
else {
index=fn_801B2D10(arg0,1);
table=(Obj803FBC00_f21C_2 *)arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=(T_fn_8010C9A0_entry *)((u8 *)table->f1C+index*12);
if(entry!=NULL) {
if(entry->f8<=1) value=0;
else value=(T_fn_8010C9A0_value *)(entry->f0+0x28);
} else value=0;
}
obj=(void *)fn_8000D760(0x150);
if(obj!=NULL) obj=(void *)fn_8036A918((s32)obj,value->f0,value->fC);
arg0->f4CC=(s32)obj;
return (s32)arg0;
}

void fn_8010CA98(Obj80406E20 *arg0) {
    Obj80406E20V *child;

    fn_801B3A84((s32) arg0, 0x186A3);
    fn_801B3A84((s32) arg0, 0x186A0);
    child = (Obj80406E20V *)arg0->f4CC;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f4CC = 0;
    }
    fn_801A47CC((s32) arg0);
}

void fn_8010CB0C(Obj803FBC00Ex *arg0) {
    extern T_lbl_8056FFBC *lbl_8056FFC8;
    f32 dec;
    T_lbl_8056FFBC *p;

    fn_803ABC68(arg0);
    if (!(arg0->f4 & 0x40000000)) {
        if (arg0->f4D0 >= lbl_80572780) {
            p = lbl_8056FFC8;
            if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                dec = lbl_80572780;
            } else {
                dec = p->f50;
            }
            arg0->f4D0 = arg0->f4D0 - dec;
            if (arg0->f4D0 <= lbl_80572780) {
                arg0->f4D0 = lbl_8057278C;
                if (arg0->f4CC != 0) {
                    fn_8036BD48(arg0->f4CC, arg0->f4D4, 1);
                    fn_8036BD48(arg0->f4CC, arg0->f4D8, 0);
                }
            }
        }
        if (((s32 (*)(void *)) fn_8010DA0C)(arg0) != 0) {
            fn_801B4214((s32) arg0, 0x186A0);
            fn_801B4214((s32) arg0, 0x1ADB2);
        } else {
            fn_801B41DC((s32) arg0, 0x186A0);
            fn_801B41DC((s32) arg0, 0x1ADB2);
        }
    }
}

void *fn_8010DA84(Obj803FBBA0 *);
void *fn_8010DC0C(Obj803FBB1C *);
s32 fn_8010CC1C(Obj803FBC00Ex *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    void *p;
    T_fn_8010CC1C_eff *eff;
    Obj803FBC00_f21C_2 *tbl;
    T_fn_8010CC1C_ent *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg0->f8C->f4 == arg0 &&
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A3) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = (Obj803FBC00_f21C_2 *)arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = (T_fn_8010CC1C_ent *)NULL;
                    } else {
                        ent = (T_fn_8010CC1C_ent *)(tbl->f1C + idx * 0xC);
                    }
                    if (ent != NULL) {
                        if (ent->f9 <= 2) {
                            val = 0;
                        } else {
                            val = ent->f4 + 0x18;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = (T_fn_8010CC1C_eff *)fn_801B3700(arg0, val, 0x186A3, 1);
                if (eff != NULL) {
                    p = arg0->f46C;
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *)arg0 + 0x150;
                    }
                    fn_8039E270((u8 *)((void *)eff) + 0x114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A3);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A3);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = ((CtorFn)fn_8010DA84)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 15:
        p = fn_8001787C(0xB0);
        if (p) p = ((CtorFn)fn_8010DC0C)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

void *fn_8010CE14(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_803FBA68[];
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = lbl_803FBA68;
        temp_r3->f34 = ((u8 *)lbl_803FBA68) + 0x38;
    }
    return temp_r3;
}

void fn_8010CE78(Obj803FBC00Ex *arg0) {
    s32 fn_800AA4B4(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_801B2934(void *, s32);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_8036B730(s32);
    extern s32 lbl_805709A0;
    s32 temp_r3;

    if ((s32) arg0->f4CC != 0) {
        temp_r3 = fn_800AA4B4(arg0->f3EC, 1, 0);
        if (temp_r3 != 0) {
            fn_801B2934(arg0, arg0->f4CC);
            fn_80362950(lbl_805709A0);
            fn_8036298C(lbl_805709A0, temp_r3);
            fn_8036B730(arg0->f4CC);
            fn_80362968(lbl_805709A0);
        }
    }
}

void fn_8010CF00(Obj803FBC00Ex *arg0, s32 arg1) {
    void fn_8010CFC8(Obj803FBC00Ex *);
    void fn_8010D25C(void *);
    void fn_8010D304(Obj803FBC00Ex *);
    void fn_8010D5E4(s32);
    void fn_8010D63C(void *arg0);
    void fn_8010D6E4(void *);
    M2C_UNK fn_801BC2B8(void *, s32);

    switch (arg1) {
    case 0x0:
        fn_8010CFC8(arg0);
        break;
    case 0x10:
        fn_801B3A84((s32) arg0, 100000);
        if (arg0->f8C->f4 == arg0) {
            return;
        }
        break;
    case 0x11:
        fn_8010D6E4(arg0);
        break;
    case 0x43:
        fn_8010D25C(arg0);
        break;
    case 0x14:
        fn_8010D304(arg0);
        break;
    case 0x15:
        fn_8010D5E4((s32) arg0);
        break;
    }
    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0x10) {
        fn_8010D63C(arg0);
    }
}

void fn_8010CFC8(Obj803FBC00Ex *arg0) {
    M2C_UNK fn_8019F2E8(void*,s32,s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3A84(s32, s32);
    void fn_8010D6E4(void *);
    extern M2C_UNK lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    Obj803FBC00_f21C_2 *entry;
    T_fn_8010CFC8_obj *obj;
    s32 value;
    u32 index;

    if (arg0->f4CC != 0) {
        if (fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), 0x1B5F, 0) != 0) {
            fn_8036BD48(arg0->f4CC, 6, 1);
            fn_8036BD48(arg0->f4CC, 5, 0);
        } else {
            fn_8036BD48(arg0->f4CC, 5, 1);
            fn_8036BD48(arg0->f4CC, 6, 0);
        }
        if (fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), 0x1B60, 0) != 0) {
            fn_8036BD48(arg0->f4CC, 8, 1);
            fn_8036BD48(arg0->f4CC, 7, 0);
        } else {
            fn_8036BD48(arg0->f4CC, 7, 1);
            fn_8036BD48(arg0->f4CC, 8, 0);
        }
        if (fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), 0x1B61, 0) != 0) {
            fn_8036BD48(arg0->f4CC, 4, 1);
            fn_8036BD48(arg0->f4CC, 3, 0);
        } else {
            fn_8036BD48(arg0->f4CC, 3, 1);
            fn_8036BD48(arg0->f4CC, 4, 0);
        }
        if (fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), 0x1B62, 0) != 0) {
            fn_8036BD48(arg0->f4CC, 2, 1);
            fn_8036BD48(arg0->f4CC, 1, 0);
        } else {
            fn_8036BD48(arg0->f4CC, 1, 1);
            fn_8036BD48(arg0->f4CC, 2, 0);
        }
    }
    if (lbl_8056FF68->f244 != 0) {
        if (arg0->f21C == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(arg0, 0x47);
            entry = (Obj803FBC00_f21C_2 *)arg0->f21C;
            if (index >= entry->f18->f8) {
                entry = 0;
            } else {
                entry = (Obj803FBC00_f21C_2 *)((u8 *)entry->f1C + index * 0xC);
            }
            if (entry != NULL) {
                if (entry->f9 == 0) {
                    value = 0;
                } else {
                    value = entry->f4;
                }
            } else {
                value = 0;
            }
        }
        obj = (T_fn_8010CFC8_obj *)fn_801B3700(arg0, value, 0x1ADB2, 0);
        if (obj != NULL) {
            fn_801C8D28(arg0);
            fn_8039E270((u8 *)((void *)obj) + 0x114, (u8 *)arg0 + 0x150);
            obj->fE8 |= 2;
        }
    }
    fn_801B3A84((s32)arg0, 0x186A0);
    fn_8010D6E4(arg0);
}

typedef struct T_fn_8010D25C_arg0 {
    u8 pad0[0x4D0];
    f32 f4D0;
    s32 f4D4;
    s32 f4D8;
} T_fn_8010D25C_arg0;
void fn_8010D25C(T_fn_8010D25C_arg0 *arg0) {
    extern s32 lbl_8056FFBC;
    T_lbl_8056FFBC_f6C *other;

    other = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f6C;
    if (other != NULL) {
        switch (other->f94) {
        case 0x1B5F:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 5;
            arg0->f4D8 = 6;
            break;
        case 0x1B60:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 7;
            arg0->f4D8 = 8;
            break;
        case 0x1B61:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 3;
            arg0->f4D8 = 4;
            break;
        case 0x1B62:
            arg0->f4D0 = lbl_80572790;
            arg0->f4D4 = 1;
            arg0->f4D8 = 2;
            break;
        }
    }
}

typedef struct T_lbl_8056FFBC_6 {
    u8 pad0[0x6C];
    void* f6C;
} T_lbl_8056FFBC_6;
void fn_8010D304(Obj803FBC00Ex *arg0) {
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_8019F2E8(void*,s32,s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
extern s32 lbl_8056FFBC;
T_fn_8010D304_entry *entry; S801B3040 *effect; Obj803FBC00_f21C_2 *table;
u32 index;
s32 value;
if (((T_lbl_8056FFBC_6 *)lbl_8056FFBC)->f6C == arg0) {
if (!arg0->f21C) value = 0;
else {
index = fn_801B2D10(arg0,0x43);
table = (Obj803FBC00_f21C_2 *)arg0->f21C;
if (index >= table->f18->f8) entry = 0;
else entry = (T_fn_8010D304_entry *)((u8*)table->f1C + index*12);
if (entry) { if (entry->f9 == 0) value = 0; else value = entry->f4; }
else value = 0;
}
effect = (S801B3040 *)fn_801B3700(arg0,value,0x186A2,1);
fn_801C8D28(arg0);
fn_8039E270((u8*)((void *)effect)+0x114,(u8*)arg0+0x150);
effect->fE8 |= 2;
if (!arg0->f21C) value = 0;
else {
index = fn_801B2D10(arg0,0x44);
table = (Obj803FBC00_f21C_2 *)arg0->f21C;
if (index >= table->f18->f8) entry = 0;
else entry = (T_fn_8010D304_entry *)((u8*)table->f1C + index*12);
if (entry) { if (entry->f9 == 0) value = 0; else value = entry->f4; }
else value = 0;
}
effect = (S801B3040 *)fn_801B3700(arg0,value,0x186A1,0);
fn_801B3040(effect,arg0->f90,-1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b5f,0)) ((V4*)((u8*)((void *)effect)+0x14))->v03(0x1450,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b60,0)) ((V4*)((u8*)((void *)effect)+0x14))->v03(0x13ec,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b61,0)) ((V4*)((u8*)((void *)effect)+0x14))->v03(0x1518,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b62,0)) ((V4*)((u8*)((void *)effect)+0x14))->v03(0x14b4,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b63,0)) ((V4*)((u8*)((void *)effect)+0x14))->v03(0x15e0,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b64,0)) ((V4*)((u8*)((void *)effect)+0x14))->v03(0x157c,1);
fn_801A1818(0x4f,0,1,-1,lbl_80572780);
}
}

void fn_8010D5E4(s32 arg0) {
    extern s32 lbl_8056FFBC;

    if ((u32) ((s32)((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f6C) == (u32) arg0) {
        fn_801B3A84(arg0, 0x186A2);
        fn_801B3A84(arg0, 0x186A1);
    }
}

typedef struct T_fn_8010D63C_f68 {
    u8 pad0[0x3B4];
    s32 f3B4;
} T_fn_8010D63C_f68;
void fn_8010D63C(void *arg0) {
    extern s32 lbl_8056FFBC;
    const UnkOffsetEntry *entry;
    T_lbl_8056FFBC_fBB4 *other;
    T_lbl_8056FFBC_fBB4_f46C *obj;
    UnkVec3 *pos;
    f32 y;
    s32 i;

    if (((T_fn_8010D63C_f68 *)((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f68)->f3B4 == 0) {
        entry = lbl_803BCB28;
        other = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4;
        for (i = 0; i < 12; i++, entry++) {
            if (entry->id == other->f94) {
                obj = other->f46C;
                obj = (T_lbl_8056FFBC_fBB4_f46C *)(obj != NULL ? ((void *)obj) : other);
                pos = (UnkVec3 *) ((u8 *) ((void *)obj) + 0xBC);
                y = ActorAddOffsetD63C(pos->y, entry->y);
                UnkVec3_Set(pos, pos->x + lbl_80572780, y, pos->z + lbl_80572780);
                obj->fC8 = lbl_80572784;
                obj->fA4 |= 0x02000000;
                obj->fB0 |= 0x40;
                return;
            }
        }
    }
}

void fn_8010D6E4(s32 arg0) {
    s32 fn_8010D838(Obj803FBC00Ex *, s32);
    s32 fn_801B4334(s32, s32);
    extern const Data803BCB88 lbl_803BCB88;
    Data803BCB88 tbl = lbl_803BCB88;
    s32 count;
    UnkSelectionOwner *obj;
    s32 idx;

    count = 0;
    if (fn_8010D838(((Obj803FBC00Ex *)arg0), 0x1B5F) != 0) {
        count = 1;
    }
    if (fn_8010D838(((Obj803FBC00Ex *)arg0), 0x1B60) != 0) {
        count++;
    }
    if (fn_8010D838(((Obj803FBC00Ex *)arg0), 0x1B61) != 0) {
        count++;
    }
    if (fn_8010D838(((Obj803FBC00Ex *)arg0), 0x1B62) != 0) {
        count++;
    }
    if (fn_8010D838(((Obj803FBC00Ex *)arg0), 0x1B63) != 0) {
        count++;
    }
    if (fn_8010D838(((Obj803FBC00Ex *)arg0), 0x1B64) != 0) {
        count++;
    }
    obj = (UnkSelectionOwner *) fn_801B4334(arg0, 0x186A0);
    if (obj != NULL) {
        if (count != 0) {
            idx = count - 1;
            obj->selection.v03(tbl.v[idx], 1);
        } else {
            fn_801B3A84(arg0, 0x186A0);
        }
    }
}

s32 fn_8010D838(Obj803FBC00Ex *arg0,s32 arg1) {
s32 fn_8010D9A0(s32,s32);
s32 fn_8019F2E8(void*,s32,s32);
s32 fn_801B4334(s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
u32 fn_800B4718(void *);
extern s32 lbl_8056FFBC;
void *p; T_fn_8010D838_entry *entry; T_fn_8010D838_actor *actor; T_fn_8010D838_table *table;
u32 index;
s32 value;
if((u32)fn_8010D9A0((s32)arg0,arg1)>5) return 0;
actor=(T_fn_8010D838_actor *)fn_8019F2E8((void *)(lbl_8056FFBC+0x64), arg1, 0);
if(!actor) return 0;
p=(void*)fn_801B4334((s32)arg0,0x186A0);
if(!p) {
if(!arg0->f21C) value=0;
else {
index=fn_801B2D10(arg0,0x44);
table=(T_fn_8010D838_table *)(arg0->f21C);
if(index>=table->f18->f8) entry=0;
else entry=(T_fn_8010D838_entry *)((u8*)table->f1C+index*12);
if(entry) {
if(entry->f9<=1U) value=0;
else value=entry->f4+12;
} else value=0;
}
p=fn_801B3700(arg0,value,0x186A0,0);
fn_801B3040(p,arg0->f90,-1);
}
if(!p) return 0;
SelectionSet((UnkSelectionOwner *)p,fn_800B4718((u8*)actor->f238+0x7AC));
return 1;
}

s32 fn_8010D9A0(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x1B5F:
        return 0;
    case 0x1B60:
        return 1;
    case 0x1B61:
        return 2;
    case 0x1B62:
        return 3;
    case 0x1B63:
        return 4;
    case 0x1B64:
        return 5;
    default:
        return -1;
    }
}

s32 fn_8010DA0C(void) {
    s32 fn_801C1BB8(void *);
    extern s32 lbl_8056FFBC;
    S801C1BB8 *p;

    if (((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f44 != 0) {
        return 0;
    }
    p = (S801C1BB8 *)((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f68;
    if (p != NULL && p->f94 == 0x1B66) {
        if (p->f3F8 == 0x1A) {
            return 0;
        }
        if (fn_801C1BB8(p) == 0xA) {
            return 0;
        }
    }
    return 1;
}

void *fn_8010DA84(Obj803FBBA0 *arg0) {
    M2C_UNK fn_801963BC(void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern void *lbl_803FBBA0[];
    Obj803FBBA0_f4C_f21C *table;
    u32 index;
    s32 value;
    T_fn_8010DA84_entry *entry;
    Obj803FBBA0_f4C *obj;
    Obj803FBBA0_f4C *actor;
    void *owner;
    void *pos;

    fn_801963BC(arg0);
    arg0->f10 = lbl_803FBBA0;
    arg0->f34 = ((u8 *)lbl_803FBBA0) + 0x38;
    obj = (Obj803FBBA0_f4C *)arg0->f4C;
    if (obj->f3B4 != 3) {
        return arg0;
    }
    fn_801B3A84((s32) obj, 0x2B);
    obj = (Obj803FBBA0_f4C *)arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2B);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = 0;
        } else {
            entry = (T_fn_8010DA84_entry *)((u8 *) table->f1C + index * 12);
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    obj = (Obj803FBBA0_f4C *)fn_801B3700(arg0->f4C, value, 0x1ADB1, 0);
    actor = (Obj803FBBA0_f4C *)arg0->f4C;
    owner = actor->f46C;
    if (owner != NULL) {
        fn_801C8D28(owner);
        pos = (u8 *) owner + 0x150;
    } else {
        fn_801C8D28(actor);
        pos = (u8 *) ((void *)actor) + 0x150;
    }
    fn_8039E270((u8 *) ((void *)obj) + 0x114, pos);
    obj->fE8 |= 2;
    return arg0;
}

void fn_8010DBCC(Obj80405B68 *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80196500(void *);

    fn_801B3A84((s32)arg0->f4C, 0x1ADB1);
    fn_80196500(arg0);
}

void *fn_8010DC0C(Obj803FBB1C *arg0) {
    M2C_UNK fn_8018D934();
    extern void *lbl_803FBB1C[];

    fn_8018D934();
    arg0->f10 = lbl_803FBB1C;
    arg0->f34 = ((u8 *)lbl_803FBB1C) + 0x38;
    arg0->fA4 = 0;
    arg0->fA8 = lbl_80572780;
    arg0->fAC = lbl_8057278C;
    return arg0;
}

void fn_8010DC68(void) {
    M2C_UNK fn_8018DC50(void *);
    s32 fn_801CC724(s32);
    extern s32 lbl_8056FFBC;
    void **var_r31;
    u32 temp_r30;
    u32 var_r29;
    T_fn_8010DC68_temp_r28 *temp_r28;
    T_lbl_8056FFBC_fBB4 *temp_r3;

    ((M2C_UNK (*)(void))fn_8018DC50)();
    var_r29 = 0;
    temp_r30 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f3B4;
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r29 < temp_r30) {
        temp_r28 = (T_fn_8010DC68_temp_r28 *)(*var_r31);
        if (fn_801CC724(temp_r28->f94) == 6) {
            temp_r28->fB0 &= ~4;
        }
        var_r31++;
        var_r29++;
    }
    temp_r3 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4;
    if (temp_r3 != NULL) {
        temp_r3->fB4 &= ~2;
    }
}

void fn_8010DD08(Obj803FBB1C *arg0) {
    void fn_8018DF0C(void);
    void fn_8010DFFC(Obj803FBB1C *);
    s32 fn_801CC724(s32);
    void fn_80186400(s32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern T_lbl_8056FFBC *lbl_8056FFC8;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572780;
    extern const f32 lbl_8057278C;
    extern const f32 lbl_80572794;
    extern const f32 lbl_80572798;
    extern const f32 lbl_8057279C;
    extern const f32 lbl_805727A0;
    u32 count;
    void **base;
    f32 f1, f2;

    fn_8018DF0C();
    if (!(arg0->f4 & 0x40000000)) {
        if (arg0->fA4 == 1) {
            f1 = arg0->fA8;
            count = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f3B4;
            base = (void **) (lbl_8056FFBC + 0x228);
            if (f1 >= lbl_80572794) {
                u32 i;
                for (i = 0; i < count; i++) {
                    T_fn_8010DD08_obj *obj = (T_fn_8010DD08_obj *)base[i];
                    if (fn_801CC724(obj->f94) == 6) {
                        obj->fB0 &= ~4;
                    }
                }
            } else if (f1 >= lbl_80572798) {
                T_fn_8010DD08_obj *obj;
                u32 i;
                for (i = 0; i < count; i++) {
                    obj = (T_fn_8010DD08_obj *)base[i];
                    if (fn_801CC724(obj->f94) == 6) {
                        obj->fB0 |= 4;
                    }
                }
            }
            if (!(arg0->fA8 < lbl_8057279C)) {
                fn_8010DFFC(arg0);
                arg0->fA4++;
            }
        }
        if (lbl_8057278C != arg0->fAC) {
            if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                f2 = lbl_80572780;
            } else {
                f2 = lbl_8056FFC8->f50;
            }
            f1 = arg0->fAC - f2;
            arg0->fAC = f1;
            if (f1 < lbl_80572780) {
                arg0->fAC = lbl_8057278C;
                fn_80186400((void *) lbl_8056FF88 != NULL ? ((s32)((S8019C7D0 *)((void *) lbl_8056FF88))->f80) : 0, lbl_80572780, lbl_805727A0);
            }
        }
    }
}

void fn_8010DE98(Obj803FBB1C *arg0) {
    M2C_UNK fn_8018E600(void *);
    extern T_lbl_8056FFBC *lbl_8056FFC8;
    f32 v;
    T_lbl_8056FFBC *p;

    fn_8018E600(arg0);
    p = lbl_8056FFC8;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572780;
    } else {
        v = p->f50;
    }
    arg0->fA8 = arg0->fA8 + v;
}

typedef struct T_fn_8010DEF8_deref_var_r30 {
    u8 pad0[0x94];
    s32 f94;
} T_fn_8010DEF8_deref_var_r30;
void fn_8010DEF8(Obj803FBB1C *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    extern s32 lbl_8056FFBC;
    void **var_r30;
    u32 temp_r29;
    u32 var_r28;
    s32 flag;
    T_fn_8010DEF8_temp_r3 *temp_r3;

    var_r28 = 0;
    temp_r29 = ((s32)((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f3B4);
    var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r28 < temp_r29) {
        flag = fn_801CC084(((T_fn_8010DEF8_deref_var_r30 *)(*var_r30))->f94) == 0;
        if (flag || ((T_fn_8010DEF8_deref_var_r30 *)(*var_r30))->f94 == 0x271A) {
            temp_r3 = (T_fn_8010DEF8_temp_r3 *)(*var_r30);
            temp_r3->fB0 |= 1;
        }
        var_r30++;
        var_r28++;
    }
    temp_r3 = (T_fn_8010DEF8_temp_r3 *)fn_801B4334((s32)arg0->f4C, 0x21);
    if (temp_r3 != NULL) {
        if (temp_r3->f104 == 1) {
            temp_r3->fE8 |= 0x80;
        } else {
            temp_r3 = (T_fn_8010DEF8_temp_r3 *)fn_801B437C((s32)arg0->f4C);
            if (temp_r3->f104 == 1) {
                temp_r3->fE8 |= 0x80;
            }
        }
    }
    arg0->fA8 = lbl_80572780;
    arg0->fA4 = 1;
    arg0->fAC = lbl_805727A4;
}

void fn_8010DFFC(Obj803FBB1C *arg0) {
    M2C_UNK fn_801C8D28(void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572780;
    extern const f32 lbl_80572784;
    extern const u8 lbl_803C4918[];
    Obj803FE6D0 *q;
    T_lbl_8056FFBC_fD40 *t;
    void *cur;
    T_fn_8010DFFC_actor *actor;
    u32 count;
    void **p;
    u32 i;
    f32 c3, c2, c1, c0;

    if (!(arg0->f4 & 1)) {
        q = arg0->f4C;
        ((volatile Obj803FBB1C *)arg0)->f4 |= 1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        q->fB0 |= 4;
        q = arg0->f4C;
        q->fB0 |= 0x80000000;
        q = arg0->f4C;
        q->fBC = lbl_80572780;
        q->fC0 = lbl_80572780;
        q->fC4 = lbl_80572780;
        q->fC8 = lbl_80572784;
        q->fA4 |= 0x2000000;
        q->fB0 |= 0x40;
        fn_801C8D28(arg0->f4C);
        count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
        p = (void **) (lbl_8056FFBC + 0xBB4);
        c0 = ((T_lbl_803C4918 *)((void *) lbl_803C4918))->f0;
        c1 = ((T_lbl_803C4918 *)((void *) lbl_803C4918))->f4;
        c2 = ((T_lbl_803C4918 *)((void *) lbl_803C4918))->f8;
        c3 = ((T_lbl_803C4918 *)((void *) lbl_803C4918))->fC;
        for (i = 0; i < count; p++, i++) {
            t = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;
            if (t != NULL) {
                cur = t->f0;
            } else {
                cur = NULL;
            }
            actor = (T_fn_8010DFFC_actor *)(*p);
            if (cur != actor) {
                actor->fB0 |= 1;
            } else {
                actor->fB0 &= ~1;
                actor = (T_fn_8010DFFC_actor *)(*p);
                actor->fB4 |= 2;
                actor = (T_fn_8010DFFC_actor *)(*p);
                actor->fBC = c0;
                actor->fC0 = c1;
                actor->fC4 = c2;
                actor->fC8 = c3;
                actor->fA4 |= 0x2000000;
                actor->fB0 |= 0x40;
                actor = (T_fn_8010DFFC_actor *)(*p);
                actor->fEC = 0;
                actor->fF0 = 0x8000;
                actor->fF4 = 0;
                actor->fF8 = count;
                actor->fA4 |= 0x2000000;
                actor->fB0 |= 0x40;
                fn_801C8D28(*p);
            }
        }
    }
}

s32 fn_8010E1D8(Obj803FBA68 *arg0, s32 arg1) {
    s32 fn_801B4334(s32, s32);
    s32 fn_801C8110(void *, s32);

    switch (arg1) {
    case 10:
        if (fn_801B4334(arg0->f4C, 0x1ADB2) != 0) {
            return 0;
        }
        return arg0->f8C == 0;
    case 11:
        if (fn_801B4334(arg0->f4C, 0x1ADB2) == 0) {
            return 0;
        }
        return arg0->f88 == 0;
    default:
        return fn_801C8110(arg0, arg1);
    }
}

#pragma push
/* fn_8010E278 is a C++ constructor (compiled as __ct__12Task8010E278FPvl, aliased to fn_8010E278 in ldscript.tpl;
   fn_8010EAA8 creates it with `new`): base constructor fn_801474CC, then the compiler's two vtable stores
   (lbl_803FBAF0 at 0x10, +0xC at 0x14), then the body. */
struct TaskA801474CC {
    u8 pad00[0x10];
    virtual void a00();
};
struct TaskB801474CC {
    virtual ~TaskB801474CC();
};
struct Task801474CC : TaskA801474CC, TaskB801474CC {
    u8 pad18[0x2C - 0x18];
    void *unk2C;
    u8 pad30[0x34 - 0x30];
    Task801474CC(void *arg1, s32 kind, s32 arg2);
};
struct Task8010E278 : Task801474CC {
    s32 unk34;
    f32 unk38;
    Task8010E278(void *arg1, s32 arg2);
    virtual void a00();
};
extern T_lbl_8056FF68 *lbl_8056FF68;
typedef struct T_Task8010E278__Task8010E278_obj {
    u8 pad0[0x7E];
    s16 f7E;
    u8 pad80[0x19C];
    void * f21C;
} T_Task8010E278__Task8010E278_obj;

typedef struct T_Task8010E278__Task8010E278_table {
    u8 pad0[0x18];
    struct T_Task8010E278__Task8010E278_f18 *f18;
    void * f1C;
} T_Task8010E278__Task8010E278_table;

typedef struct T_Task8010E278__Task8010E278_entry {
    u8 pad0[0x4];
    s32 f4;
    u8 pad8[0x1];
    u8 f9;
} T_Task8010E278__Task8010E278_entry;

typedef struct T_Task8010E278__Task8010E278_p {
    u8 pad0[0xE8];
    u32 fE8;
} T_Task8010E278__Task8010E278_p;

typedef struct T_Task8010E278__Task8010E278_f18 {
    u8 pad0[0x8];
    u32 f8;
} T_Task8010E278__Task8010E278_f18;
Task8010E278::Task8010E278(void *arg1, s32 arg2) : Task801474CC(arg1, 0xA, arg2) {
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *p;
    void *actor;

    unk34 = 0;
    unk38 = lbl_80572780;
    fn_801B3A84((s32) unk2C, 0x1ADB2);
    obj = unk2C;
    if (((T_Task8010E278__Task8010E278_obj *)obj)->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x47);
        table = ((T_Task8010E278__Task8010E278_obj *)obj)->f21C;
        if (index >= ((T_Task8010E278__Task8010E278_table *)table)->f18->f8) {
            entry = NULL;
        } else {
            entry = (u8 *) ((T_Task8010E278__Task8010E278_table *)table)->f1C + index * 12;
        }
        if (entry != NULL) {
            if (((T_Task8010E278__Task8010E278_entry *)entry)->f9 == 0) {
                value = 0;
            } else {
                value = ((T_Task8010E278__Task8010E278_entry *)entry)->f4;
            }
        } else {
            value = 0;
        }
    }
    p = fn_801B3700(unk2C, value, 0x1ADB2, 0);
    ((V4 *)((u8 *) p + 0x14))->v03(0x7D0, 1);
    actor = unk2C;
    fn_801C8D28(actor);
    fn_8039E270((u8 *) p + 0x114, (u8 *) actor + 0x150);
    ((T_Task8010E278__Task8010E278_p *)p)->fE8 |= 2;
    obj = unk2C;
    fn_801BFED8(obj, ((T_Task8010E278__Task8010E278_obj *)obj)->f7E);
    ((Obj80406E20V *) unk2C)->m801BE074(0x19, 1, -1);
    if (lbl_8056FF6C == 0) {
        lbl_8056FF68->f244 = 1;
    }
    fn_8000ECA8(((u8 *)lbl_803BCBA0));
}
#pragma pop

M2C_UNK fn_8010E414(Obj803FBAF0 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_80147574(void *, s32);
    M2C_UNK fn_8000D810(void *);
    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_803FBAF0);
        arg0->f14 = ((u8 *)lbl_803FBAF0) + 0xC;
        fn_8000ECA8(((u8 *)lbl_803BCBA0) + 0x20, lbl_803BCBA0, lbl_803FBAF0);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8010E498(Obj803FBAF0 *arg0) {
    extern s32 lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern const f32 lbl_80572780;
    extern const f32 lbl_805727A0;
    extern const f32 lbl_805727A8;
    f32 dt;
    s32 flag;
    T_lbl_8056FFBC *p;
    void *obj;

    switch (arg0->f34) {
    case 0:
        if (lbl_805727A0 <= arg0->f38) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                flag = 0;
            } else {
                flag = (lbl_8056FF40->f80 & 0x200020) != 0;
            }
            if (flag) {
                obj = (void *) fn_801B4334((s32) arg0->f2C, 0x1ADB2);
                ((Unk4CC *) ((u8 *) obj + 0x14))->v06(0x7D0);
                arg0->f34++;
                break;
            }
        }
        if (arg0->f38 < lbl_805727A8) {
            break;
        }
        arg0->f34++;
    case 1:
        arg0->f2C->m801BE0F0(0x19);
        if (lbl_8056FF6C == 0) {
            lbl_8056FF68->f240 = 1;
        }
        arg0->f34++;
        break;
    case 2:
        if (lbl_8056FF6C == 0) {
            lbl_8056FF68->f240 = 0;
        }
        p = (T_lbl_8056FFBC *)lbl_8056FFBC;
        flag = 0;
        if (p->f4 != 0
            || p->f8 != 0) {
            flag = 1;
        }
        if (flag == 0) {
            arg0->f4 |= 0x08000000;
        }
        break;
    }
    p = lbl_8056FFC8;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_80572780;
    } else {
        dt = p->f50;
    }
    arg0->f38 += dt;
}

/* Obj803FBAC4Ex: Obj803FBAC4 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803FBAC4Ex_MEMBERS \
    s32 f0; \
    volatile u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    Obj80406808 *f2C; \
    s32 f30; \
    s32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803FBAC4Ex { Obj803FBAC4Ex_MEMBERS } Obj803FBAC4Ex;
s32 fn_8010E650(Obj803FBAC4Ex *self, void *arg1, s32 arg2) {
    extern void *lbl_803FBAC4[];
    extern T_lbl_8056FF68 *lbl_8056FF68;
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801A2CF0(s32, s32, s32, f32);
    T_fn_8010E650_entry *entry;
    T_fn_8010E650_entry_f0 *p;
    void *res;
    s32 obj;

    fn_801474CC(self, (s32) arg1, 0xB, arg2);
    obj = (s32)self->f2C;
    self->f10 = lbl_803FBAC4;
    self->f14 = ((u8 *)lbl_803FBAC4) + 0xC;
    self->f34 = 0;
    self->f38 = lbl_80572780;
    fn_801B1148(obj, 0x45, 0, -1);
    res = FindObject(0x1B65);
    if (res != NULL) {
        entry = (T_fn_8010E650_entry *)GetActorResourceA9B8((S_GetActorResourceA9B8_8010C708 *)self->f2C, 0x46);
        if (entry->f8 == 0) {
            p = 0;
        } else {
            p = entry->f0;
        }
        fn_801B27DC(res, p->f4);
    }
    fn_801B3A84((s32)self->f2C, 0x1ADB2);
    fn_801B41DC((s32)self->f2C, 0x186A0);
    ((Obj80406E20V *)self->f2C)->m801BE074(0x1A, 1, -1);
    fn_801A2CF0(GetFieldA8(),
                ((Obj80406808_f238 *)((void *)self->f2C->f238))->f5E4, 0,
                ((Obj80406808_f238 *)((void *)self->f2C->f238))->f5E8);
    if (lbl_8056FF6C == 0) {
        lbl_8056FF68->f244 = 0;
    }
    fn_8000ECA8(((u8 *)lbl_803BCBA0) + 0x3E);
    return (s32) self;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
M2C_UNK fn_8010E7F8(Obj803FBAC4Ex *arg0, s32 arg1) {
    extern void *lbl_803FBAC4[];
    extern const u8 lbl_803BCBA0[];
    S8019C7D0 *g;
    s32 p;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803FBAC4;
        arg0->f14 = ((u8 *)lbl_803FBAC4) + 0xC;
        p = (s32) FindObject(0x1B65);
        if (p != 0) {
            fn_801B28A4(p);
        }
        fn_801B4214((s32)arg0->f2C, 0x186A0);
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1A);
        g = (S8019C7D0 *)lbl_8056FF88;
        if ((g ? ((s32)g->fA8) : 0) != 0) {
            fn_801A2FA0(g ? ((s32)((S8019C7D0 *)((void *) lbl_8056FF88))->fA8) : 0,
                        ((Obj80406808_f238 *)((void *)arg0->f2C->f238))->f5E4);
        }
        fn_8000ECA8(((u8 *)((u8 *)lbl_803BCBA0)) + 0x60);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8010E90C(Obj803FBAC4Ex *arg0) {
void fn_8010EA5C(Obj803FBAC4Ex *);
extern const f32 lbl_80572780;
extern const f32 lbl_805727A0;
extern const f32 lbl_805727AC;
extern const f32 lbl_805727B0;
f32 dt; s32 flag; Obj80406808 *p;
switch(arg0->f34){
case 0:
p=arg0->f2C;
fn_801BFED8(p,p->f7E);
arg0->f38=lbl_80572780;
arg0->f34++;
case 1:
if(lbl_805727A0<=arg0->f38){
if(!lbl_8056FF40 || !fn_80188764()) flag=0;
else flag=(lbl_8056FF40->f80&0x200020)!=0;
if(flag){
fn_8010EA5C(arg0);
arg0->f34++;
break;
}}
if(arg0->f38>=lbl_805727AC) fn_8010EA5C(arg0);
if(arg0->f38<lbl_805727B0) break;
arg0->f34++;
case 2:
arg0->f4|=0x08000000;
break;
}
if((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000U) dt=lbl_80572780;
else dt=lbl_8056FFC8->f50;
arg0->f38+=dt;
}
void fn_8010EA5C(Obj803FBAC4Ex *arg0) {
    if (arg0->f4 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    arg0->f4 |= 1;
    fn_8010C708(arg0);
}

s32 fn_8010EA7C(void *arg0, s32 arg1) {
    s32 fn_801C8284(void *, s32);

    switch (arg1) {
    case 10:
        return 0;
    case 11:
        return 0;
    default:
        return fn_801C8284(arg0, arg1);
    }
}

s32 fn_8010EAA8(Obj803FBA68 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8010E278(s32, void *, s32);
    s32 p;
    void *q;

    switch (arg1) {
    case 10:
        p = fn_8000D760(0x3C);
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = (u8 *) arg0 + 0x34;
            }
            p = fn_8010E278(p, q, arg0->f4C);
        }
        return p;
    case 11:
        p = fn_8000D760(0x3C);
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = (u8 *) arg0 + 0x34;
            }
            p = fn_8010E650((Obj803FBAC4Ex *)p, q, arg0->f4C);
        }
        return p;
    }
    return 0;
}

M2C_UNK fn_8010EB40(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8010EBB8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8010EC28(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8010EC98(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_8010ED04(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010EB40(void *, s32);
    fn_8010EB40((void *)(arg0 - 0x34), arg1);
}

void fn_8010ED0C(s32 arg0) {
    void fn_8010CF00(Obj803FBC00Ex *arg0, s32 arg1);
    ((void (*)(s32))fn_8010CF00)(arg0 - 0x34);
}

void fn_8010ED14(s32 arg0) {
    M2C_UNK fn_8010EBB8(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8010EBB8)(arg0 - 0x34);
}

void fn_8010ED1C(s32 arg0) {
    M2C_UNK fn_8010EC28(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8010EC28)(arg0 - 0x34);
}

void fn_8010ED24(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010E414(Obj803FBAF0 *, s32);
    fn_8010E414((Obj803FBAF0 *)(arg0 - 0x14), arg1);
}

void fn_8010ED2C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010E7F8(Obj803FBAC4Ex *, s32);
    fn_8010E7F8((Obj803FBAC4Ex *)(arg0 - 0x14), arg1);
}

void fn_8010ED34(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010EC98(s32, s32);
    fn_8010EC98(arg0 - 0x34, arg1);
}

void fn_8010ED3C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010EEB8(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_8010EEB8)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010EEB8(void *arg0);

M2C_UNK fn_801A2CF0(s32, s32, s32, f32);

void *fn_801B437C(s32 a);

M2C_UNK fn_801B7410(void *);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* data (moved from auto_data/data_803FBA68.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_801C6308();
extern void fn_803ABC6C();
extern void fn_801C6584();
extern void fn_803ABC74();
extern void fn_801C659C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801C6278();
extern void fn_8019A3D0();
extern void fn_801C7CC8();

extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_8019667C();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_801965AC();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_801A54E8();
extern void fn_801A54EC();

extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();

extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_803FBA68[23] = {
    0, 0, &fn_8010EC98, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8010ED34, &fn_8019A3D0, &fn_800F0240, &fn_8010EAA8,
    &fn_8010E1D8, &fn_8010EA7C, &fn_801C7CC8
};
void *lbl_803FBAC4[11] = {
    0, 0, &fn_8010E7F8, 0,
    0, &fn_8010ED2C, &fn_8019A3D0, &fn_800F0240,
    &fn_8010E90C, &fn_800F02D8, &fn_800F02D4
};
void *lbl_803FBAF0[11] = {
    0, 0, &fn_8010E414, 0,
    0, &fn_8010ED24, &fn_8019A3D0, &fn_800F0240,
    &fn_8010E498, &fn_800F02D8, &fn_800F02D4
};
void *lbl_803FBB1C[33] = {
    0, 0, &fn_8010EC28, &fn_8010DD08,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018E5D4,
    &fn_803ABC74, &fn_8010DE98, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018DBE0, 0, 0,
    &fn_8010ED1C, &fn_8019A3D0, &fn_800F0240, &fn_8010DC68,
    &fn_800F02DC, &fn_80104224, &fn_80104220, &fn_8010421C,
    &fn_80104218, &fn_80104214, &fn_80104210, &fn_8010420C,
    &fn_80104208, &fn_80104204, &fn_8010DEF8, &fn_80104200,
    &fn_8018E66C
};
void *lbl_803FBBA0[24] = {
    0, 0, &fn_8010EBB8, &fn_803ABC60,
    &fn_803ABC64, &fn_8019667C, &fn_803ABC6C, &fn_80196964,
    &fn_803ABC74, &fn_80196A94, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8010DBCC, 0, 0,
    &fn_8010ED14, &fn_8019A3D0, &fn_800F6E6C, &fn_801965AC,
    &fn_800F02DC, &fn_80197718, &fn_800F6B98, &fn_8019773C
};
void *lbl_803FBC00[58] = {
    0, 0, &fn_8010EB40, &fn_801A54E8,
    &fn_801A54EC, &fn_8010CB0C, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8010CA98, 0, 0,
    &fn_8010ED04, &fn_800F0478, &fn_8010ED0C, &fn_8010CF00,
    &fn_801BC388, &fn_801B2B30, &fn_8010CE78, &fn_8010CC1C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8010CE14, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572780 = 0.0f;  /* 0x80572780 */
extern const f32 lbl_80572784 = 1.0f;  /* 0x80572784 */
extern const f32 lbl_80572788 = 1.10000002f;  /* 0x80572788 */
extern const f32 lbl_8057278C = -1.0f;  /* 0x8057278C */
extern const f32 lbl_80572790 = 88.0f;  /* 0x80572790 */
extern const f32 lbl_80572794 = 210.0f;  /* 0x80572794 */
extern const f32 lbl_80572798 = 120.0f;  /* 0x80572798 */
extern const f32 lbl_8057279C = 350.0f;  /* 0x8057279C */
extern const f32 lbl_805727A0 = 10.0f;  /* 0x805727A0 */
extern const f32 lbl_805727A4 = 40.0f;  /* 0x805727A4 */
extern const f32 lbl_805727A8 = 130.0f;  /* 0x805727A8 */
extern const f32 lbl_805727AC = 300.0f;  /* 0x805727AC */
extern const f32 lbl_805727B0 = 400.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const UnkOffsetEntry lbl_803BCB28[12] = { { 7000, 400.0f }, { 7009, 400.0f }, { 7010, 400.0f }, { 7011, 1700.0f }, { 7012, 1700.0f }, { 7001, 700.0f }, { 7004, 700.0f }, { 7002, 700.0f }, { 7005, 700.0f }, { 7003, 700.0f }, { 7006, 700.0f }, { 7013, 1700.0f } };
extern const Data803BCB88 lbl_803BCB88 = { { 1100, 1200, 1300, 1400, 1500, 1600 } };
extern const u8 lbl_803BCBA0[128] = "[SLG][Think] Start Tn2 zugazen.\000[SLG][Think] End Tn2 zugazen.\000[SLG][Think] Start Tn2 zugatakai.\000[SLG][Think] End Tn2 zugatakai.";

} /* extern "C" */
